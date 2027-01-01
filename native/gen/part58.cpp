#include "game.hpp"
// function 9588
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_8983 = truthy(c.fn->held_()[0]); const Value b_8982 = c.fn->held_()[1]; const Value a2_8981 = c.fn->held_()[2];  Value i_8984 = c[0]; 
return ({ const Value t627 = ({ const Value t619 = G.HARD_308; ({ const Value t620[] = {get(i_8984, NM(83), SITE(289))}; invoke(t619, NM(84), SITE(290), t620, uint32_t(1)); }); }); !truthy(t627) ? t627 : (all6_8983 ? Value((({ Value t621 = get(i_8984, NM(7), SITE(291)); less(t621, add(b_8982, Value(260.0)), 0); }) && ({ Value t624 = ({ Value t623 = get(i_8984, NM(7), SITE(292)); add(t623, ({ const Value t622 = get(i_8984, NM(85), SITE(293)); truthy(t622) ? t622 : Value(0.0); })); }); less(t624, Value((num(a2_8981) - 260.0)), 1); }))) : ({ const Value t625 = listed({a2_8981, b_8982}); ({ const Value t626[] = {Value(function(w48, "", 1, {i_8984}, 2))}; invoke(t625, NM(73), SITE(294), t626, uint32_t(1)); }); })); });
}
// function 13546
Value w123(const Call& c) { (void)c;     Value v_9410 = c[0]; 
return add(v_9410, Value(((255.0 - num(v_9410)) * 0.28)));
}
// function 19878
Value w202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10042 = c.fn->held_()[0]; const double e_10043 = num(c.fn->held_()[1]);  Value v_10045 = c[0]; Value i_10046 = c[1]; 
Value a2_10047 = element(q2_10042, Jmax(0.0, (num(i_10046) - 1.0))); Value b_10048 = element(q2_10042, Jmin(e_10043, num(add(i_10046, Value(1.0))))); Value t_10049 = ({ const Value t2812[] = {listed({Value(({ Value t2813 = element(b_10048, 0.0); (num(t2813) - num(element(a2_10047, 0.0))); })), Value(({ Value t2814 = element(b_10048, 1.0); (num(t2814) - num(element(a2_10047, 1.0))); })), Value(({ Value t2815 = element(b_10048, 2.0); (num(t2815) - num(element(a2_10047, 2.0))); }))})}; call(G.unit2_630, undefined, t2812, uint32_t(1)); });
Value w_10050 = ({ const Value t2816[] = {listed({Value(0.0), Value(0.0), Value(1.0)}), t_10049, Value((-num(element(t_10049, 2.0))))}; call(G.add_626, undefined, t2816, uint32_t(3)); });
(void)(w_10050 = (less(({ const Value t2820[] = {w_10050}; call(G.len_629, undefined, t2820, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t2817[] = {({ const Value t2818[] = {listed({Value(1.0), Value(0.0), Value(0.0)}), t_10049, Value((-num(element(t_10049, 0.0))))}; call(G.add_626, undefined, t2818, uint32_t(3)); })}; call(G.unit2_630, undefined, t2817, uint32_t(1)); }) : ({ const Value t2819[] = {w_10050}; call(G.unit2_630, undefined, t2819, uint32_t(1)); })));
return made(SHAPE(26), {v_10045, t_10049, w_10050, ({ const Value t2821[] = {t_10049, w_10050}; call(G.cross_631, undefined, t2821, uint32_t(2)); })});
}
// at19 19907
Value f207(double a2_10105, double e_10106, double b_10107, Value up6_10102, Value c2_10096, Value r4_10097, Value ax2_10103) { Globals& G = *now_; 
Value o_10108 = ({ const Value t2861[] = {({ const Value t2862[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), up6_10102, Value(std::cos(a2_10105))}; call(G.add_626, undefined, t2862, uint32_t(3)); }), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(std::sin(a2_10105))}; call(G.add_626, undefined, t2861, uint32_t(3)); });
return listed({({ const Value t2863[] = {({ const Value t2864[] = {c2_10096, o_10108, add(r4_10097, Value((1.5 * std::cos(b_10107))))}; call(G.add_626, undefined, t2864, uint32_t(3)); }), ax2_10103, Value((1.5 * std::sin(b_10107)))}; call(G.add_626, undefined, t2863, uint32_t(3)); }), ({ const Value t2865[] = {({ const Value t2866[] = {({ const Value t2867[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), o_10108, Value(std::cos(b_10107))}; call(G.add_626, undefined, t2867, uint32_t(3)); }), ax2_10103, Value(std::sin(b_10107))}; call(G.add_626, undefined, t2866, uint32_t(3)); })}; call(G.unit2_630, undefined, t2865, uint32_t(1)); })});
}
// f3 23555
Value f253(Value s2_10453, Value r4_10454, Value w_10455) { 
double c2_10456 = std::cos(num(get(s2_10453, NM(174), SITE(1812)))); double d_10457 = std::sin(num(get(s2_10453, NM(174), SITE(1813))));
return listed({Value(({ double t3517 = (num(r4_10454) * c2_10456); (t3517 - (num(w_10455) * d_10457)); })), Value(({ double t3518 = (num(r4_10454) * d_10457); (t3518 + (num(w_10455) * c2_10456)); }))});
}
// meet2 23559
double f256(Value P15_10462, Value Q6_10463, Value U2_10464, Value V5_10465) { 
double ux_10466 = ({ Value t3526 = element(Q6_10463, 0.0); (num(t3526) - num(element(P15_10462, 0.0))); }); double uy_10467 = ({ Value t3527 = element(Q6_10463, 1.0); (num(t3527) - num(element(P15_10462, 1.0))); }); double vx_10468 = ({ Value t3528 = element(V5_10465, 0.0); (num(t3528) - num(element(U2_10464, 0.0))); }); double vy_10469 = ({ Value t3529 = element(V5_10465, 1.0); (num(t3529) - num(element(U2_10464, 1.0))); });
return (({ double t3532 = (({ Value t3530 = element(U2_10464, 0.0); (num(t3530) - num(element(P15_10462, 0.0))); }) * vy_10469); (t3532 - (({ Value t3531 = element(U2_10464, 1.0); (num(t3531) - num(element(P15_10462, 1.0))); }) * vx_10468)); }) / ((ux_10466 * vy_10469) - (uy_10467 * vx_10468)));
}
// function 24163
Value w317(const Call& c) { (void)c;   const Value p_10727 = c.fn->held_()[0]; const Value tone3_10737 = c.fn->held_()[1]; const Value ctx_10719 = c.fn->held_()[2]; const Value d_10726 = c.fn->held_()[3];  Value c2_10845 = c[0]; Value n3_10846 = c[1]; 
return ({ const Value t4548 = element(p_10727, add(TX(369), n3_10846)); !truthy(t4548) ? t4548 : ({ ({ const Value t4544 = ({ const Value t4543[] = {c2_10845}; call(tone3_10737, undefined, t4543, uint32_t(1)); }); set(ctx_10719, NM(289), t4544, SITE(2578)); t4544; }); ({ const double t4545 = (truthy(get(d_10726, NM(189), SITE(2579))) ? 0.8 : 1.5); set(ctx_10719, NM(290), Value(t4545), SITE(2580)); t4545; }); (({ const Value t4546 = ctx_10719; ({ const Value t4547[] = {element(p_10727, add(TX(369), n3_10846))}; invoke(t4546, NM(291), SITE(2581), t4547, uint32_t(1)); }); })); }); });
}
// wheel6 24960
Value f351(Value w_11059, Value n3_11060, Value o_10724, Value ctx_10719, Value roll5_10746, Value dir_10728, Value p_10727, Value lv_10732, double W9_10744, double u_10745, Value base11_10747, Value P15_10736, Value rubber2_10759, Value ink2_10738, Value tone3_10737, double fin2_10734, Value a2_10725, bool bare6_10735, bool tiny_10743) { Globals& G = *now_; 
if (truthy(({ const bool t5419 = (less(n3_11060, Value(0.0), 1) && equal(n3_11060, get(o_10724, NM(441), SITE(3238)))); t5419 ? Value(t5419) : ({ Value t5416; t5416 = ({ const Value t5417 = get(o_10724, NM(442), SITE(3239)); if (t5417.none()) goto L5415; ({ const Value t5418[] = {n3_11060}; invoke(t5417, NM(443), SITE(3240), t5418, uint32_t(1)); }); }); L5415: t5416; }); }))) {
return undefined;
}
bool burst_11061 = equal(n3_11060, get(o_10724, NM(212), SITE(3241))); double low9_11062 = (burst_11061 ? (Jmax(0.0, (({ Value t5420 = get(w_11059, NM(61), SITE(3242)); (num(t5420) - num(get(w_11059, NM(68), SITE(3243)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t5421 = ctx_10719; invoke(t5421, NM(35), SITE(3244), nullptr, uint32_t(0)); });
(void)({ const Value t5422 = ctx_10719; ({ const Value t5423[] = {Value((num(get(w_11059, NM(7), SITE(3245))) * 100.0)), Value(((num(get(w_11059, NM(61), SITE(3246))) * 100.0) - low9_11062))}; invoke(t5422, NM(187), SITE(3247), t5423, uint32_t(2)); }); });
double R6_11063 = (num(get(w_11059, NM(61), SITE(3248))) * 100.0); double r4_11064 = (num(get(w_11059, NM(68), SITE(3249))) * 100.0);
(void)({ const Value t5424 = ctx_10719; invoke(t5424, NM(119), SITE(3250), nullptr, uint32_t(0)); });
if (burst_11061) {
{
double N8_11075 = 26.0; double q2_11076 = (num((truthy(n3_11060) ? ({ const Value t5425 = get(o_10724, NM(444), SITE(3251)); !t5425.none() ? t5425 : roll5_10746; }) : roll5_10746)) * num(dir_10728)); double floor9_11077 = (low9_11062 - R6_11063);
{ double m3_11081 = 0.0;
for (; (m3_11081 < N8_11075); (m3_11081 = (m3_11081 + 1.0))) {
{
double e_11082 = ((-q2_11076) + (({ double t5427 = m3_11081; (t5427 * G.TAU6_678); }) / N8_11075)); double l2_11083 = (r4_11064 + ((R6_11063 - r4_11064) * ((Jmod(m3_11081, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f352(m3_11081))))));
(void)({ const Value t5428 = ctx_10719; ({ const Value t5429[] = {Value((std::cos(e_11082) * l2_11083)), Value(Jmax(floor9_11077, (std::sin(e_11082) * l2_11083)))}; invoke(t5428, NM(276), SITE(3252), t5429, uint32_t(2)); }); });
}
} }
(void)({ const Value t5430 = ctx_10719; invoke(t5430, NM(277), SITE(3253), nullptr, uint32_t(0)); });
(void)({ const Value t5431 = ctx_10719; ({ const Value t5432[] = {Value(((-r4_11064) * 1.02)), Value(floor9_11077)}; invoke(t5431, NM(326), SITE(3254), t5432, uint32_t(2)); }); });
(void)({ const Value t5433 = ctx_10719; ({ const Value t5434[] = {Value(((-r4_11064) * 1.06)), Value((floor9_11077 + 5.5)), Value(((-r4_11064) * 0.7)), Value((floor9_11077 + 6.0))}; invoke(t5433, NM(327), SITE(3255), t5434, uint32_t(4)); }); });
(void)({ const Value t5435 = ctx_10719; ({ const Value t5436[] = {Value((r4_11064 * 0.7)), Value((floor9_11077 + 6.0))}; invoke(t5435, NM(276), SITE(3256), t5436, uint32_t(2)); }); });
(void)({ const Value t5437 = ctx_10719; ({ const Value t5438[] = {Value((r4_11064 * 1.06)), Value((floor9_11077 + 5.5)), Value((r4_11064 * 1.02)), Value(floor9_11077)}; invoke(t5437, NM(327), SITE(3257), t5438, uint32_t(4)); }); });
(void)({ const Value t5439 = ctx_10719; invoke(t5439, NM(277), SITE(3258), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t5441 = ({ const Value t5440 = get(element(get(p_10727, NM(367), SITE(3259)), n3_11060), NM(346), SITE(3260)); !truthy(t5440) ? t5440 : Value(equal(get(w_11059, NM(83), SITE(3261)), TX(442))); }); !truthy(t5441) ? t5441 : lv_10732; }))) {
{
(void)({ const Value t5442 = ctx_10719; invoke(t5442, NM(35), SITE(3262), nullptr, uint32_t(0)); });
(void)({ const Value t5443 = ctx_10719; ({ const Value t5444[] = {Value(((-num(roll5_10746)) * num(dir_10728)))}; invoke(t5443, NM(279), SITE(3263), t5444, uint32_t(1)); }); });
(void)({ const Value t5445[] = {ctx_10719, Value(R6_11063)}; call(G.knobs_705, undefined, t5445, uint32_t(2)); });
(void)({ const Value t5446 = ctx_10719; invoke(t5446, NM(40), SITE(3264), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5447 = ctx_10719; ({ const Value t5448[] = {Value(0.0), Value(0.0), Value(Jmax(r4_11064, (R6_11063 - ((W9_10744 / u_10745) / 2.0)))), Value(0.0), Value(G.TAU6_678)}; invoke(t5447, NM(275), SITE(3265), t5448, uint32_t(5)); }); });
}
}
Value see3_11065 = get(element(get(p_10727, NM(367), SITE(3266)), n3_11060), NM(346), SITE(3267));
if (truthy(see3_11065)) {
{
(void)({ const Value t5449 = ctx_10719; ({ const Value t5450[] = {Value((r4_11064 - 0.4)), Value(0.0)}; invoke(t5449, NM(326), SITE(3268), t5450, uint32_t(2)); }); });
(void)({ const Value t5451 = ctx_10719; ({ const Value t5452[] = {Value(0.0), Value(0.0), Value((r4_11064 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5451, NM(275), SITE(3269), t5452, uint32_t(5)); }); });
}
}
(void)({ const Value t5453 = G.TYRE_682; set(ctx_10719, NM(27), t5453, SITE(3270)); t5453; });
(void)({ const Value t5454 = base11_10747; set(ctx_10719, NM(30), t5454, SITE(3271)); t5454; });
(void)({ const Value t5455 = ctx_10719; ({ const Value t5456[] = {(truthy(see3_11065) ? TX(194) : TX(443))}; invoke(t5455, NM(204), SITE(3272), t5456, uint32_t(1)); }); });
(void)({ const Value t5458 = (truthy(P15_10736) ? ({ const Value t5457[] = {Value(R6_11063)}; call(rubber2_10759, undefined, t5457, uint32_t(1)); }) : ink2_10738); set(ctx_10719, NM(289), t5458, SITE(3273)); t5458; });
(void)f303(Value((W9_10744 * 0.85)), Value(0.8), u_10745, ctx_10719, base11_10747);
(void)({ const Value t5459 = ctx_10719; invoke(t5459, NM(291), SITE(3274), nullptr, uint32_t(0)); });
(void)({ const Value t5462 = (truthy(P15_10736) ? ({ const Value t5460[] = {({ const Value t5461[] = {get(P15_10736, NM(68), SITE(3275)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5461, uint32_t(3)); })}; call(tone3_10737, undefined, t5460, uint32_t(1)); }) : ink2_10738); set(ctx_10719, NM(289), t5462, SITE(3276)); t5462; });
if (truthy(({ const Value t5465 = ({ const Value t5464 = ({ const Value t5463 = P15_10736; !truthy(t5463) ? t5463 : lv_10732; }); !truthy(t5464) ? t5464 : Value(!burst_11061); }); !truthy(t5465) ? t5465 : Value(((R6_11063 - r4_11064) > 2.0)); }))) {
{
Value g_11084 = ({ const Value t5466 = ctx_10719; ({ const Value t5467[] = {Value(0.0), Value(0.0), Value(r4_11064), Value(0.0), Value(0.0), Value(R6_11063)}; invoke(t5466, NM(44), SITE(3277), t5467, uint32_t(6)); }); });
for (Walk t5468(listed({listed({Value(0.0), TX(444)}), listed({Value(0.12), TX(414)}), listed({Value(0.42), TX(445)}), listed({Value(0.66), TX(446)}), listed({Value(0.8), TX(447)}), listed({Value(0.9), TX(448)}), listed({Value(1.0), TX(404)})})); t5468.next();) { const Value t5469 = listOf(t5468.now()); Value t_11085 = element(t5469, 0.0); Value h4_11086 = element(t5469, 1.0);
(void)({ const Value t5470 = g_11084; ({ const Value t5471[] = {t_11085, ({ const Value t5472[] = {h4_11086}; call(tone3_10737, undefined, t5472, uint32_t(1)); })}; invoke(t5470, NM(45), SITE(3278), t5471, uint32_t(2)); }); });
}
(void)({ const Value t5473 = ctx_10719; invoke(t5473, NM(119), SITE(3279), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = ctx_10719; ({ const Value t5475[] = {Value(0.0), Value(0.0), Value((R6_11063 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5474, NM(275), SITE(3280), t5475, uint32_t(5)); }); });
(void)({ const Value t5476 = ctx_10719; ({ const Value t5477[] = {Value(r4_11064), Value(0.0)}; invoke(t5476, NM(326), SITE(3281), t5477, uint32_t(2)); }); });
(void)({ const Value t5478 = ctx_10719; ({ const Value t5479[] = {Value(0.0), Value(0.0), Value(r4_11064), Value(0.0), Value(G.TAU6_678)}; invoke(t5478, NM(275), SITE(3282), t5479, uint32_t(5)); }); });
(void)({ const double t5481 = ({ double t5480 = (num(base11_10747) * (equal(lv_10732, Value(2.0)) ? 1.0 : 0.8)); (t5480 * (truthy(see3_11065) ? 0.8 : 1.0)); }); set(ctx_10719, NM(30), Value(t5481), SITE(3283)); t5481; });
(void)({ const Value t5482 = g_11084; set(ctx_10719, NM(27), t5482, SITE(3284)); t5482; });
(void)({ const Value t5483 = ctx_10719; ({ const Value t5484[] = {TX(194)}; invoke(t5483, NM(204), SITE(3285), t5484, uint32_t(1)); }); });
if (equal(lv_10732, Value(2.0))) {
{
(void)({ const Value t5485 = ctx_10719; invoke(t5485, NM(119), SITE(3286), nullptr, uint32_t(0)); });
(void)({ const Value t5486 = ctx_10719; ({ const Value t5487[] = {Value(0.0), Value(0.0), Value((r4_11064 + ((R6_11063 - r4_11064) * 0.72))), Value(0.0), Value(G.TAU6_678)}; invoke(t5486, NM(275), SITE(3287), t5487, uint32_t(5)); }); });
(void)f303(Value(0.7), Value((0.3 * fin2_10734)), u_10745, ctx_10719, base11_10747);
(void)({ const Value t5489 = ({ const Value t5488[] = {TX(449)}; call(tone3_10737, undefined, t5488, uint32_t(1)); }); set(ctx_10719, NM(289), t5489, SITE(3288)); t5489; });
(void)({ const Value t5490 = ctx_10719; invoke(t5490, NM(291), SITE(3289), nullptr, uint32_t(0)); });
(void)({ const Value t5493 = ({ const Value t5491[] = {({ const Value t5492[] = {get(P15_10736, NM(68), SITE(3290)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5492, uint32_t(3)); })}; call(tone3_10737, undefined, t5491, uint32_t(1)); }); set(ctx_10719, NM(289), t5493, SITE(3291)); t5493; });
}
}
}
}
if (truthy(({ const Value t5495 = ({ const bool t5494 = equal(get(w_11059, NM(83), SITE(3292)), TX(92)); !t5494 ? Value(t5494) : P15_10736; }); !truthy(t5495) ? t5495 : Value(!burst_11061); }))) {
{
(void)({ const Value t5496 = ctx_10719; invoke(t5496, NM(119), SITE(3293), nullptr, uint32_t(0)); });
(void)({ const Value t5497 = ctx_10719; ({ const Value t5498[] = {Value(0.0), Value(0.0), Value((((R6_11063 * 0.86) + r4_11064) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5497, NM(275), SITE(3294), t5498, uint32_t(5)); }); });
(void)({ const double t5499 = ((R6_11063 * 0.86) - r4_11064); set(ctx_10719, NM(290), Value(t5499), SITE(3295)); t5499; });
(void)({ const Value t5500 = base11_10747; set(ctx_10719, NM(30), t5500, SITE(3296)); t5500; });
(void)({ const Value t5502 = ({ const Value t5501[] = {TX(450)}; call(tone3_10737, undefined, t5501, uint32_t(1)); }); set(ctx_10719, NM(289), t5502, SITE(3297)); t5502; });
(void)({ const Value t5503 = ctx_10719; invoke(t5503, NM(291), SITE(3298), nullptr, uint32_t(0)); });
(void)({ const Value t5506 = ({ const Value t5504[] = {({ const Value t5505[] = {get(P15_10736, NM(68), SITE(3299)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5505, uint32_t(3)); })}; call(tone3_10737, undefined, t5504, uint32_t(1)); }); set(ctx_10719, NM(289), t5506, SITE(3300)); t5506; });
}
} else {
if (truthy(({ const Value t5508 = ({ const bool t5507 = equal(get(w_11059, NM(83), SITE(3301)), TX(92)); !t5507 ? Value(t5507) : lv_10732; }); !truthy(t5508) ? t5508 : Value(!burst_11061); }))) {
{
(void)({ const Value t5509 = ctx_10719; invoke(t5509, NM(119), SITE(3302), nullptr, uint32_t(0)); });
(void)({ const Value t5510 = ctx_10719; ({ const Value t5511[] = {Value(0.0), Value(0.0), Value((((R6_11063 * 0.86) + r4_11064) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5510, NM(275), SITE(3303), t5511, uint32_t(5)); }); });
(void)({ const double t5512 = ((R6_11063 * 0.86) - r4_11064); set(ctx_10719, NM(290), Value(t5512), SITE(3304)); t5512; });
(void)({ const double t5513 = (num(base11_10747) * 0.2); set(ctx_10719, NM(30), Value(t5513), SITE(3305)); t5513; });
(void)({ const Value t5514 = ctx_10719; invoke(t5514, NM(291), SITE(3306), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t5517 = ({ const Value t5516 = ({ const bool t5515 = equal(get(w_11059, NM(83), SITE(3307)), TX(442)); !t5515 ? Value(t5515) : lv_10732; }); !truthy(t5516) ? t5516 : Value(!burst_11061); }); !truthy(t5517) ? t5517 : Value(!truthy(see3_11065)); }))) {
{
(void)({ const Value t5518 = ctx_10719; invoke(t5518, NM(35), SITE(3308), nullptr, uint32_t(0)); });
(void)({ const Value t5519 = ctx_10719; ({ const Value t5520[] = {Value(((-num(roll5_10746)) * num(dir_10728)))}; invoke(t5519, NM(279), SITE(3309), t5520, uint32_t(1)); }); });
(void)({ const Value t5521 = ctx_10719; invoke(t5521, NM(119), SITE(3310), nullptr, uint32_t(0)); });
(void)({ const Value t5522 = ctx_10719; ({ const Value t5523[] = {Value(0.0), Value(0.0), Value((R6_11063 - 1.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5522, NM(275), SITE(3311), t5523, uint32_t(5)); }); });
(void)({ const Value t5524 = ctx_10719; ({ const Value t5525[] = {listed({Value(2.2), Value(3.4)})}; invoke(t5524, NM(445), SITE(3312), t5525, uint32_t(1)); }); });
(void)({ const double t5526 = 2.6; set(ctx_10719, NM(290), Value(t5526), SITE(3313)); t5526; });
(void)({ const Value t5527 = TX(241); set(ctx_10719, NM(325), t5527, SITE(3314)); t5527; });
(void)({ const double t5528 = (num(base11_10747) * 0.45); set(ctx_10719, NM(30), Value(t5528), SITE(3315)); t5528; });
(void)({ const Value t5529 = ctx_10719; invoke(t5529, NM(291), SITE(3316), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = ctx_10719; invoke(t5530, NM(40), SITE(3317), nullptr, uint32_t(0)); });
}
}
bool lead_11066 = (less(n3_11060, Value(0.0), 1) && equal(n3_11060, Value((num(lengthOf(get(a2_10725, NM(236), SITE(3318)), SITE(3319))) - 1.0)))); Value angle_11067 = ((lead_11066 && ({ Value t5532 = get(o_10724, NM(444), SITE(3324)); !equal(t5532, ({ 0.0; undefined; })); })) ? get(o_10724, NM(444), SITE(3320)) : Value(({ double t5531 = (num(roll5_10746) * num(get(element(get(a2_10725, NM(236), SITE(3321)), 0.0), NM(61), SITE(3322)))); (t5531 / num(get(w_11059, NM(61), SITE(3323)))); })));
(void)({ Value t5534; t5534 = ({ const Value t5535 = G.drawCar_7297; const Value t5536 = get(t5535, NM(446), SITE(3325)); if (t5536.none()) goto L5533; ({ const Value t5537[] = {n3_11060, angle_11067, (lead_11066 ? ({ const Value t5538 = get(o_10724, NM(447), SITE(3326)); !t5538.none() ? t5538 : get(o_10724, NM(448), SITE(3327)); }) : get(o_10724, NM(448), SITE(3328)))}; call(t5536, t5535, t5537, uint32_t(3)); }); }); L5533: t5534; });
(void)({ const Value t5539 = ctx_10719; ({ const Value t5540[] = {Value(((-num(angle_11067)) * num(dir_10728)))}; invoke(t5539, NM(279), SITE(3329), t5540, uint32_t(1)); }); });
if (truthy(({ const Value t5541 = see3_11065; !truthy(t5541) ? t5541 : P15_10736; }))) {
{
(void)({ Value t5544 = element(get(p_10727, NM(367), SITE(3330)), n3_11060); Value t5545 = ({ const Value t5543 = (lead_11066 ? ({ const Value t5542 = get(o_10724, NM(447), SITE(3331)); !t5542.none() ? t5542 : get(o_10724, NM(448), SITE(3332)); }) : get(o_10724, NM(448), SITE(3333))); truthy(t5543) ? t5543 : Value(0.0); }); f338(t5544, r4_11064, t5545, (num(angle_11067) * num(dir_10728)), ctx_10719, tone3_10737, u_10745, base11_10747, lv_10732, fin2_10734, P15_10736); });
(void)({ const Value t5546 = ctx_10719; invoke(t5546, NM(40), SITE(3334), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5547 = ctx_10719; ({ const Value t5548[] = {Value(r4_11064), Value(r4_11064)}; invoke(t5547, NM(188), SITE(3335), t5548, uint32_t(2)); }); });
double l_11068 = (1.0 / (u_10745 * r4_11064)); Value metal_11069 = ({ const Value t5549 = P15_10736; !truthy(t5549) ? t5549 : (truthy(get(P15_10736, NM(110), SITE(3338))) ? get(P15_10736, NM(68), SITE(3336)) : get(P15_10736, NM(68), SITE(3337))); });
if (((r4_11064 * u_10745) > 1.6)) {
{
(void)({ const Value t5550 = ctx_10719; invoke(t5550, NM(119), SITE(3339), nullptr, uint32_t(0)); });
(void)({ const Value t5551 = ctx_10719; ({ const Value t5552[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5551, NM(275), SITE(3340), t5552, uint32_t(5)); }); });
(void)({ const double t5553 = ((equal(lv_10732, Value(2.0)) ? 0.9 : 0.8) * l_11068); set(ctx_10719, NM(290), Value(t5553), SITE(3341)); t5553; });
(void)({ const double t5554 = (num(base11_10747) * 0.7); set(ctx_10719, NM(30), Value(t5554), SITE(3342)); t5554; });
(void)({ const Value t5555 = ctx_10719; invoke(t5555, NM(291), SITE(3343), nullptr, uint32_t(0)); });
}
}
Value sp_11070 = element(get(p_10727, NM(367), SITE(3344)), n3_11060); bool fine2_11071 = (equal(lv_10732, Value(2.0)) || ((r4_11064 * u_10745) > G.NEAR_677));
if (truthy(({ const Value t5557 = ({ const Value t5556 = P15_10736; !truthy(t5556) ? t5556 : element(sp_11070, 2.0); }); !truthy(t5557) ? t5557 : Value(fine2_11071); }))) {
(void)f334(sp_11070, metal_11069, roll5_10746, dir_10728, base11_10747, ctx_10719, o_10724, tone3_10737, lv_10732, fin2_10734, P15_10736);
} else {
if (truthy(({ const Value t5559 = ({ const Value t5558 = P15_10736; !truthy(t5558) ? t5558 : Value(fine2_11071); }); !truthy(t5559) ? t5559 : get(sp_11070, NM(345), SITE(3345)); }))) {
(void)f331(sp_11070, metal_11069, l_11068, ({ const Value t5561 = (lead_11066 ? ({ const Value t5560 = get(o_10724, NM(447), SITE(3346)); !t5560.none() ? t5560 : get(o_10724, NM(448), SITE(3347)); }) : get(o_10724, NM(448), SITE(3348))); truthy(t5561) ? t5561 : Value(0.0); }), ctx_10719, tone3_10737, base11_10747, o_10724, roll5_10746, dir_10728);
} else {
if (truthy(({ const Value t5562 = P15_10736; !truthy(t5562) ? t5562 : Value(fine2_11071); }))) {
{
(void)({ const Value t5563 = ctx_10719; invoke(t5563, NM(119), SITE(3349), nullptr, uint32_t(0)); });
(void)({ const Value t5564 = ctx_10719; ({ const Value t5565[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5564, NM(275), SITE(3350), t5565, uint32_t(5)); }); });
(void)({ const Value t5568 = ({ const Value t5566[] = {({ const Value t5567[] = {TX(451), metal_11069, Value(0.16)}; call(G.mix4_712, undefined, t5567, uint32_t(3)); })}; call(tone3_10737, undefined, t5566, uint32_t(1)); }); set(ctx_10719, NM(27), t5568, SITE(3351)); t5568; });
(void)({ const Value t5569 = base11_10747; set(ctx_10719, NM(30), t5569, SITE(3352)); t5569; });
(void)({ const Value t5570 = ctx_10719; invoke(t5570, NM(204), SITE(3353), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5572 = ({ const Value t5571 = P15_10736; !truthy(t5571) ? t5571 : element(sp_11070, 2.0); }); !truthy(t5572) ? t5572 : Value(fine2_11071); }))) {
} else {
if (truthy(({ const Value t5573 = element(sp_11070, 2.0); !truthy(t5573) ? t5573 : Value(fine2_11071); }))) {
{
(void)({ const Value t5574 = ctx_10719; invoke(t5574, NM(119), SITE(3354), nullptr, uint32_t(0)); });
(void)({ const Value t5575 = ctx_10719; ({ const Value t5576[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5575, NM(275), SITE(3355), t5576, uint32_t(5)); }); });
(void)({ const Value t5577 = base11_10747; set(ctx_10719, NM(30), t5577, SITE(3356)); t5577; });
(void)({ const Value t5578 = (bare6_10735 ? TX(308) : G.RIM_684); set(ctx_10719, NM(27), t5578, SITE(3357)); t5578; });
(void)({ const Value t5579 = ctx_10719; invoke(t5579, NM(204), SITE(3358), nullptr, uint32_t(0)); });
if ((!bare6_10735 && less(element(sp_11070, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t5580 = G.VOID_683; set(ctx_10719, NM(27), t5580, SITE(3359)); t5580; });
(void)({ const Value t5581 = ctx_10719; ({ const Value t5582[] = {element(sp_11070, 0.0)}; invoke(t5581, NM(204), SITE(3360), t5582, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t5586 = ({ const Value t5584 = ({ const Value t5583 = P15_10736; !truthy(t5583) ? t5583 : element(sp_11070, 2.0); }); !truthy(t5584) ? t5584 : Value(fine2_11071); }); !truthy(t5586) ? t5586 : Value(!truthy((lead_11066 ? ({ const Value t5585 = get(o_10724, NM(447), SITE(3361)); !t5585.none() ? t5585 : get(o_10724, NM(448), SITE(3362)); }) : get(o_10724, NM(448), SITE(3363))))); }))) {
(void)({ const Value t5587 = TX(397); set(ctx_10719, NM(289), t5587, SITE(3364)); t5587; });
}
(void)({ const double t5588 = ((equal(lv_10732, Value(2.0)) ? 0.8 : 0.75) * l_11068); set(ctx_10719, NM(290), Value(t5588), SITE(3365)); t5588; });
double strong_11072 = (num(base11_10747) * (truthy(lv_10732) ? (truthy(element(sp_11070, 2.0)) ? 0.8 : 0.7) : (tiny_10743 ? 0.4 : 0.55))); Value blur3_11073 = ({ const Value t5590 = (lead_11066 ? ({ const Value t5589 = get(o_10724, NM(447), SITE(3366)); !t5589.none() ? t5589 : get(o_10724, NM(448), SITE(3367)); }) : get(o_10724, NM(448), SITE(3368))); truthy(t5590) ? t5590 : Value(0.0); });
double small11_11074 = (truthy(({ const Value t5594 = ({ const Value t5593 = P15_10736; !truthy(t5593) ? t5593 : Value(!fine2_11071); }); !truthy(t5594) ? t5594 : Value(((r4_11064 * u_10745) > 1.6)); })) ? (truthy(({ const Value t5591 = regex(TX(453), ""); ({ const Value t5592[] = {get(w_11059, NM(83), SITE(3371))}; invoke(t5591, NM(72), SITE(3372), t5592, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_11059, NM(83), SITE(3370)), TX(452)) ? 2.0 : (truthy(get(sp_11070, NM(345), SITE(3369))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t5596 = ({ const Value t5595 = P15_10736; !truthy(t5595) ? t5595 : Value(fine2_11071); }); !truthy(t5596) ? t5596 : get(sp_11070, NM(345), SITE(3373)); }))) {
} else {
if (truthy(blur3_11073)) {
{
(void)({ const Value t5597 = ctx_10719; invoke(t5597, NM(119), SITE(3374), nullptr, uint32_t(0)); });
(void)({ const Value t5598 = ctx_10719; ({ const Value t5599[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU6_678)}; invoke(t5598, NM(275), SITE(3375), t5599, uint32_t(5)); }); });
(void)({ const Value t5600 = ink2_10738; set(ctx_10719, NM(27), t5600, SITE(3376)); t5600; });
(void)({ const double t5601 = ((num(base11_10747) * 0.13) * num(blur3_11073)); set(ctx_10719, NM(30), Value(t5601), SITE(3377)); t5601; });
(void)({ const Value t5602 = ctx_10719; invoke(t5602, NM(204), SITE(3378), nullptr, uint32_t(0)); });
(void)({ const Value t5603 = ctx_10719; invoke(t5603, NM(119), SITE(3379), nullptr, uint32_t(0)); });
for (Walk t5604(listed({Value(0.34), Value(0.66)})); t5604.next();) { Value q2_11087 = t5604.now();
{
(void)({ const Value t5605 = ctx_10719; ({ const Value t5606[] = {q2_11087, Value(0.0)}; invoke(t5605, NM(326), SITE(3380), t5606, uint32_t(2)); }); });
(void)({ const Value t5607 = ctx_10719; ({ const Value t5608[] = {Value(0.0), Value(0.0), q2_11087, Value(0.0), Value(G.TAU6_678)}; invoke(t5607, NM(275), SITE(3381), t5608, uint32_t(5)); }); });
}
}
(void)({ const double t5609 = ((strong_11072 * 0.34) * num(blur3_11073)); set(ctx_10719, NM(30), Value(t5609), SITE(3382)); t5609; });
(void)({ const Value t5610 = ctx_10719; invoke(t5610, NM(291), SITE(3383), nullptr, uint32_t(0)); });
if (less(blur3_11073, Value(0.99), 0)) {
for (Walk t5611(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t5611.next();) { const Value t5612 = listOf(t5611.now()); Value a3_11088 = element(t5612, 0.0); Value q2_11089 = element(t5612, 1.0);
{
(void)({ const Value t5613 = ctx_10719; invoke(t5613, NM(35), SITE(3384), nullptr, uint32_t(0)); });
(void)({ const Value t5614 = ctx_10719; ({ const Value t5615[] = {Value(((num(a3_11088) * num(dir_10728)) * num(blur3_11073)))}; invoke(t5614, NM(279), SITE(3385), t5615, uint32_t(1)); }); });
(void)({ const double t5617 = ({ double t5616 = (strong_11072 * (1.0 - num(blur3_11073))); (t5616 * num((truthy(a3_11088) ? q2_11089 : Value((1.0 - (0.4 * num(blur3_11073))))))); }); set(ctx_10719, NM(30), Value(t5617), SITE(3386)); t5617; });
(void)({ const Value t5618 = ctx_10719; ({ const Value t5619[] = {element(sp_11070, (fine2_11071 ? 0.0 : 1.0))}; invoke(t5618, NM(291), SITE(3387), t5619, uint32_t(1)); }); });
(void)({ const Value t5620 = ctx_10719; invoke(t5620, NM(40), SITE(3388), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t5623 = P15_10736; !truthy(t5623) ? t5623 : ({ const Value t5622 = ({ const Value t5621 = element(sp_11070, 4.0); !truthy(t5621) ? t5621 : Value(fine2_11071); }); truthy(t5622) ? t5622 : Value(small11_11074); }); }))) {
{
(void)({ const double t5624 = strong_11072; set(ctx_10719, NM(30), Value(t5624), SITE(3389)); t5624; });
(void)({ const Value t5625 = ctx_10719; ({ const Value t5626[] = {element(sp_11070, (fine2_11071 ? 0.0 : 1.0))}; invoke(t5625, NM(291), SITE(3390), t5626, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_11074)) {
{
bool L5_11090 = (small11_11074 == 1.0);
for (Walk t5627((L5_11090 ? listed({listed({Value(0.93), TX(454)}), listed({Value(0.62), TX(421)}), listed({Value(0.5), TX(455)}), listed({Value(0.2), TX(456)})}) : ((small11_11074 == 3.0) ? listed({listed({Value(0.98), TX(457)}), listed({Value(0.8), TX(421)}), listed({Value(0.2), TX(457)})}) : listed({listed({Value(0.95), TX(395)}), listed({Value(0.6), TX(454)})})))); t5627.next();) { const Value t5628 = listOf(t5627.now()); Value q2_11091 = element(t5628, 0.0); Value h4_11092 = element(t5628, 1.0);
{
(void)({ const Value t5629 = ctx_10719; invoke(t5629, NM(119), SITE(3391), nullptr, uint32_t(0)); });
(void)({ const Value t5630 = ctx_10719; ({ const Value t5631[] = {Value(0.0), Value(0.0), q2_11091, Value(0.0), Value(G.TAU6_678)}; invoke(t5630, NM(275), SITE(3392), t5631, uint32_t(5)); }); });
(void)({ const Value t5633 = ({ const Value t5632[] = {h4_11092}; call(tone3_10737, undefined, t5632, uint32_t(1)); }); set(ctx_10719, NM(27), t5633, SITE(3393)); t5633; });
(void)({ const Value t5634 = base11_10747; set(ctx_10719, NM(30), t5634, SITE(3394)); t5634; });
(void)({ const Value t5635 = ctx_10719; invoke(t5635, NM(204), SITE(3395), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5639 = ({ const Value t5638 = ({ const Value t5636 = regex(TX(453), ""); ({ const Value t5637[] = {get(w_11059, NM(83), SITE(3396))}; invoke(t5636, NM(72), SITE(3397), t5637, uint32_t(1)); }); }); !truthy(t5638) ? t5638 : P15_10736; }); !truthy(t5639) ? t5639 : Value(fine2_11071); }))) {
(void)({ bool t5640 = equal(get(w_11059, NM(83), SITE(3398)), TX(458)); f346(t5640, l_11068, (num(angle_11067) * num(dir_10728)), blur3_11073, ctx_10719, tone3_10737, base11_10747); });
}
if (truthy(({ const Value t5642 = ({ const bool t5641 = equal(get(w_11059, NM(83), SITE(3399)), TX(452)); !t5641 ? Value(t5641) : P15_10736; }); !truthy(t5642) ? t5642 : Value(fine2_11071); }))) {
{
Value g_11093 = ({ const Value t5643 = ctx_10719; ({ const Value t5644[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t5643, NM(44), SITE(3400), t5644, uint32_t(6)); }); });
(void)({ const Value t5645 = g_11093; ({ const Value t5646[] = {Value(0.0), ({ const Value t5647[] = {TX(459)}; call(tone3_10737, undefined, t5647, uint32_t(1)); })}; invoke(t5645, NM(45), SITE(3401), t5646, uint32_t(2)); }); });
(void)({ const Value t5648 = g_11093; ({ const Value t5649[] = {Value(0.42), ({ const Value t5650[] = {TX(460)}; call(tone3_10737, undefined, t5650, uint32_t(1)); })}; invoke(t5648, NM(45), SITE(3402), t5649, uint32_t(2)); }); });
(void)({ const Value t5651 = g_11093; ({ const Value t5652[] = {Value(0.8), ({ const Value t5653[] = {TX(461)}; call(tone3_10737, undefined, t5653, uint32_t(1)); })}; invoke(t5651, NM(45), SITE(3403), t5652, uint32_t(2)); }); });
(void)({ const Value t5654 = g_11093; ({ const Value t5655[] = {Value(1.0), ({ const Value t5656[] = {TX(455)}; call(tone3_10737, undefined, t5656, uint32_t(1)); })}; invoke(t5654, NM(45), SITE(3404), t5655, uint32_t(2)); }); });
(void)({ const Value t5657 = base11_10747; set(ctx_10719, NM(30), t5657, SITE(3405)); t5657; });
(void)({ const Value t5658 = g_11093; set(ctx_10719, NM(27), t5658, SITE(3406)); t5658; });
(void)({ const Value t5659 = ctx_10719; invoke(t5659, NM(119), SITE(3407), nullptr, uint32_t(0)); });
(void)({ const Value t5660 = ctx_10719; ({ const Value t5661[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU6_678)}; invoke(t5660, NM(275), SITE(3408), t5661, uint32_t(5)); }); });
(void)({ const Value t5662 = ctx_10719; invoke(t5662, NM(204), SITE(3409), nullptr, uint32_t(0)); });
(void)({ const Value t5663 = TX(430); set(ctx_10719, NM(289), t5663, SITE(3410)); t5663; });
(void)({ const double t5664 = (0.8 * l_11068); set(ctx_10719, NM(290), Value(t5664), SITE(3411)); t5664; });
(void)({ const Value t5665 = ctx_10719; invoke(t5665, NM(291), SITE(3412), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5666 = ctx_10719; invoke(t5666, NM(40), SITE(3413), nullptr, uint32_t(0)); });
return undefined;
}
Value w351(const Call& c) { (void)c; const Value o_10724 = c.fn->held_()[0]; const Value ctx_10719 = c.fn->held_()[1]; const Value roll5_10746 = c.fn->held_()[2]; const Value dir_10728 = c.fn->held_()[3]; const Value p_10727 = c.fn->held_()[4]; const Value lv_10732 = c.fn->held_()[5]; const double W9_10744 = num(c.fn->held_()[6]); const double u_10745 = num(c.fn->held_()[7]); const Value base11_10747 = c.fn->held_()[8]; const Value P15_10736 = c.fn->held_()[9]; const Value rubber2_10759 = c.fn->held_()[10]; const Value ink2_10738 = c.fn->held_()[11]; const Value tone3_10737 = c.fn->held_()[12]; const double fin2_10734 = num(c.fn->held_()[13]); const Value a2_10725 = c.fn->held_()[14]; const bool bare6_10735 = truthy(c.fn->held_()[15]); const bool tiny_10743 = truthy(c.fn->held_()[16]); return Value(f351(c[0], c[1], o_10724, ctx_10719, roll5_10746, dir_10728, p_10727, lv_10732, W9_10744, u_10745, base11_10747, P15_10736, rubber2_10759, ink2_10738, tone3_10737, fin2_10734, a2_10725, bare6_10735, tiny_10743)); }
// function 38404
Value w414(const Call& c) { (void)c;     Value v_11511 = c[0]; 
return Value(double(i32(num(v_11511)) | i32(0.0)));
}
// plant 39444
Value w455(const Call& c) { (void)c;   Box* M7_11745 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11742 = c.fn->held_()[1]; const Value out10_11743 = c.fn->held_()[2]; const Value X_11740 = c.fn->held_()[3]; const Value Y_11741 = c.fn->held_()[4];  Value c2_11764 = c[0]; Value a2_11765 = c[1]; Value b_11766 = c[2]; Value d_11767 = c[3]; Value e_11768 = c[4]; 
(void)(M7_11745->v = null);
Value p_11769 = f453(c2_11764, a2_11765, b_11766, M7_11745); Value q2_11770 = f453(c2_11764, d_11767, e_11768, M7_11745);
if ((!truthy(only2_11742) || equal(c2_11764, only2_11742))) {
(void)({ const Value t6564 = ({ const Value t6563 = out10_11743; Value t6562 = get(t6563, NM(552), SITE(4119)); if (!truthy(t6562)) { t6562 = Value(array()); set(t6563, NM(552), t6562, SITE(4120)); } t6562; }); ({ const Value t6565[] = {listed({({ const Value t6566[] = {element(p_11769, 0.0)}; call(X_11740, undefined, t6566, uint32_t(1)); }), ({ const Value t6567[] = {element(q2_11770, 0.0)}; call(X_11740, undefined, t6567, uint32_t(1)); }), ({ const Value t6568[] = {element(q2_11770, 1.0)}; call(Y_11741, undefined, t6568, uint32_t(1)); }), ({ const Value t6569[] = {element(p_11769, 1.0)}; call(Y_11741, undefined, t6569, uint32_t(1)); })})}; invoke(t6564, NM(2), SITE(4121), t6565, uint32_t(1)); }); });
}
return undefined;
}
// X 42683
Value f585(Value a2_12834, Value x_12799, Value m3_12801) { 
return add(x_12799, Value((num(a2_12834) * num(m3_12801))));
}
// shopfront 46574
Value f643(Value K2_13302, Value P15_13303, double w_13304, double sign4_13305, Value r4_13306) { Globals& G = *now_; 
const Value t9713 = K2_13302; needObject(t9713); Value L5_13307 = get(t9713, NM(207), SITE(6031)); Value css12_13308 = get(t9713, NM(555), SITE(6032)); Value mixc18_13309 = get(t9713, NM(556), SITE(6033)); Value t_13310 = element(G.STREET_1418, Jmod((Jmod(sign4_13305, 15.0) + 15.0), 15.0)); double open__13311 = ({ Value t9719 = ({ const Value t9714 = L5_13307; ({ const Value t9715[] = {({ const Value t9716[] = {Value(14.0)}; call(r4_13306, undefined, t9716, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9714, NM(220), SITE(6034), t9715, uint32_t(4)); }); }); (num(t9719) * ((({ Value t9718 = get(K2_13302, NM(488), SITE(6035)); less(t9718, add(Value(21.0), ({ const Value t9717[] = {Value(15.0)}; call(r4_13306, undefined, t9717, uint32_t(1)); })), 1); }) || less(get(K2_13302, NM(488), SITE(6036)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_13312 = ({ Value t9721 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t9721, double(i32((num(({ const Value t9720[] = {Value(16.0)}; call(r4_13306, undefined, t9720, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9722 = P15_13303; ({ const Value t9723[] = {Value(0.3), Value(0.3), Value((w_13304 - 0.6)), Value(2.7), ({ const Value t9724[] = {({ const Value t9725[] = {({ const Value t9726 = L5_13307; ({ const Value t9727[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t9726, NM(193), SITE(6037), t9727, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__13311))}; call(mixc18_13309, undefined, t9725, uint32_t(3)); })}; call(css12_13308, undefined, t9724, uint32_t(1)); })}; invoke(t9722, NM(476), SITE(6038), t9723, uint32_t(5)); }); });
(void)({ const Value t9728[] = {K2_13302, P15_13303, Value(0.3), Value(0.3), Value(((w_13304 * 0.7) - 0.3)), Value(2.7), made(SHAPE(91), {t_13310, Value(((sign4_13305 * 13.0) + 5.0)), Value(open__13311)})}; call(G.goods_7366, undefined, t9728, uint32_t(7)); });
(void)({ const Value t9729[] = {K2_13302, P15_13303, Value(((w_13304 * 0.7) + 1.1)), Value(0.3), Value(((w_13304 * 0.3) - 1.4)), Value(2.7), made(SHAPE(91), {t_13310, Value(((sign4_13305 * 13.0) + 6.0)), Value(open__13311)})}; call(G.goods_7366, undefined, t9729, uint32_t(7)); });
(void)({ const Value t9730 = P15_13303; ({ const Value t9731[] = {listed({listed({listed({Value((w_13304 * 0.34)), Value(0.3)}), listed({Value((w_13304 * 0.34)), Value(3.0)})}), listed({listed({Value((w_13304 * 0.7)), Value(0.3)}), listed({Value((w_13304 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9730, NM(210), SITE(6039), t9731, uint32_t(3)); }); });
(void)({ const Value t9732 = P15_13303; ({ const Value t9733[] = {Value(((w_13304 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t9732, NM(476), SITE(6040), t9733, uint32_t(5)); }); });
(void)({ const Value t9734 = P15_13303; ({ const Value t9735[] = {Value((-0.1)), Value(3.0), Value((w_13304 + 0.2)), Value(1.25), q2_13312}; invoke(t9734, NM(476), SITE(6041), t9735, uint32_t(5)); }); });
(void)({ const Value t9736 = P15_13303; ({ const Value t9737[] = {t_13310, Value((w_13304 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_13304 * 0.9) / num(lengthOf(t_13310, SITE(6042)))) * 1.9))), (less(get(L5_13307, NM(65), SITE(6043)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t9736, NM(39), SITE(6044), t9737, uint32_t(5)); }); });
(void)({ const Value t9738 = P15_13303; ({ const Value t9739[] = {Value((w_13304 / 2.0)), Value(1.6), Value((w_13304 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__13311))}; invoke(t9738, NM(572), SITE(6045), t9739, uint32_t(5)); }); });
return undefined;
}
// even 48583
Value f757(Value q2_13904, Box* REG_13433) { 
return ({ const Value t10793 = f740(q2_13904, TX(492), REG_13433); truthy(t10793) ? t10793 : f740(q2_13904, TX(645), REG_13433); });
}
// fuelStop 49242
Value w830(const Call& c) { Globals& G = *now_; (void)c;     Value world_14155 = c[0]; Value a2_14156 = c[1]; Value b_14157 = c[2]; Value dt_14158 = c[3]; Value t11066 = c[4]; if (t11066.undef()) t11066 = Value(object()); const Value t11067 = t11066; needObject(t11067); Value t11068 = get(t11067, NM(774), SITE(6955)); if (t11068.undef()) t11068 = Value(false); Value ask2_14159 = t11068; Value t11069 = get(t11067, NM(673), SITE(6956)); if (t11069.undef()) t11069 = Value(1000000000.0); Value room9_14160 = t11069; Value t11070 = get(t11067, NM(775), SITE(6957)); if (t11070.undef()) t11070 = Value(60.0); Value tank3_14161 = t11070; 
double v_14162 = (less(dt_14158, Value(0.0), 1) ? ((num(b_14157) - num(a2_14156)) / num(dt_14158)) : 0.0); Value hit3_14163 = ({ const Value t11073 = ({ const Value t11071 = world_14155; ({ const Value t11072[] = {Value((num(a2_14156) - num(get(G.FUEL_1487, NM(776), SITE(6958))))), add(b_14157, get(G.FUEL_1487, NM(653), SITE(6959))), TX(54)}; invoke(t11071, NM(100), SITE(6960), t11072, uint32_t(3)); }); }); ({ const Value t11074[] = {Value(function(w831, "", 1, {a2_14156}, 2))}; invoke(t11073, NM(208), SITE(6961), t11074, uint32_t(1)); }); });
if (!truthy(hit3_14163)) {
return made(SHAPE(127), {TX(305), Value(0.0), null, Value(0.0)});
}
double from4_14164 = ({ Value t11075 = get(hit3_14163, NM(103), SITE(6962)); (num(t11075) - num(get(G.FUEL_1487, NM(776), SITE(6963)))); }); Value to2_14165 = ({ Value t11076 = get(hit3_14163, NM(103), SITE(6964)); add(t11076, get(G.FUEL_1487, NM(776), SITE(6965))); }); double left_14166 = (num(get(hit3_14163, NM(103), SITE(6966))) - num(b_14157)); bool still13_14167 = ((less(Value(std::fabs(v_14162)), get(G.FUEL_1487, NM(780), SITE(6967)), 0) && less(b_14157, Value(from4_14164), 3)) && less(b_14157, to2_14165, 2));
Value state4_14168 = (still13_14167 ? TX(650) : (less(b_14157, to2_14165, 1) ? TX(305) : (less(b_14157, Value(from4_14164), 3) ? TX(40) : (less(Value(left_14166), get(G.FUEL_1487, NM(137), SITE(6968)), 2) ? TX(265) : TX(63)))));
double litres2_14169 = 0.0;
if (still13_14167) {
(void)(litres2_14169 = (truthy(ask2_14159) ? ((num(tank3_14161) / num(get(G.FUEL_1487, NM(280), SITE(6969)))) * num(dt_14158)) : 0.0));
}
(void)(litres2_14169 = Jmin(Jmax(0.0, num(room9_14160)), litres2_14169));
return made(SHAPE(128), {state4_14168, Value(litres2_14169), hit3_14163, Value(left_14166), Value(({ double t11077 = litres2_14169; (t11077 * num(get(hit3_14163, NM(743), SITE(6970)))); })), Value(((v_14162 > 0.0) ? (Jmax(0.0, (num(to2_14165) - num(b_14157))) / v_14162) : INFINITY))});
}
// bowl 57382
Value w981(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3];   
return ({ const Value t13952[] = {listed({listed({Value((num(x_15335) - 0.08)), add(y_15336, Value(0.03))}), listed({add(x_15335, Value(0.1)), add(y_15336, Value(0.03))}), listed({add(x_15335, Value(0.06)), Value((num(y_15336) - 0.05))}), listed({Value((num(x_15335) - 0.04)), Value((num(y_15336) - 0.05))})}), ({ const Value t13953[] = {TX(814)}; call(tint4_15327, undefined, t13953, uint32_t(1)); })}; call(area6_15330, undefined, t13952, uint32_t(2)); });
}
// ratchet 57519
Value w1020(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value disc2_15331 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6];   
(void)({ Value t14100 = listed({listed({Value((num(x_15335) - 0.05)), Value((num(y_15336) - 0.012))}), listed({add(x_15335, Value(0.06)), add(y_15336, Value(0.008))})}); f964(t14100, 0.034, ({ const Value t14099[] = {TX(514)}; call(tint4_15327, undefined, t14099, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ Value t14102 = listed({listed({add(x_15335, Value(0.05)), add(y_15336, Value(0.006))}), listed({add(x_15335, Value(0.17)), add(y_15336, Value(0.028))})}); f964(t14102, 0.02, ({ const Value t14101[] = {TX(852)}; call(tint4_15327, undefined, t14101, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t14103[] = {add(x_15335, Value(0.185)), add(y_15336, Value(0.032)), Value(0.026), ({ const Value t14104[] = {TX(851)}; call(tint4_15327, undefined, t14104, uint32_t(1)); })}; call(disc2_15331, undefined, t14103, uint32_t(4)); });
return undefined;
}
// mic 57546
Value w1027(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value disc2_15331 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6];   
(void)({ Value t14131 = listed({listed({x_15335, Value((num(y_15336) - 0.06))}), listed({add(x_15335, Value(0.02)), add(y_15336, Value(0.05))})}); f964(t14131, 0.03, ({ const Value t14130[] = {TX(514)}; call(tint4_15327, undefined, t14130, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t14132[] = {add(x_15335, Value(0.02)), add(y_15336, Value(0.08)), Value(0.035), ({ const Value t14133[] = {TX(520)}; call(tint4_15327, undefined, t14133, uint32_t(1)); })}; call(disc2_15331, undefined, t14132, uint32_t(4)); });
return undefined;
}
// flute 57583
Value w1035(const Call& c) { (void)c;   const Value S44_15332 = c.fn->held_()[0]; const Value tint4_15327 = c.fn->held_()[1]; const Value line10_15328 = c.fn->held_()[2]; const Value c2_15324 = c.fn->held_()[3]; const Value w_15325 = c.fn->held_()[4];   
return ({ Value t14188 = listed({listed({add(element(S44_15332, 0.0), Value(0.13)), add(element(S44_15332, 1.0), Value(0.17))}), listed({add(element(S44_15332, 0.0), Value(0.55)), add(element(S44_15332, 1.0), Value(0.02))})}); f964(t14188, 0.025, ({ const Value t14187[] = {TX(874)}; call(tint4_15327, undefined, t14187, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
}
// g 60296
Value w1144(const Call& c) { (void)c;   const Value c2_16158 = c.fn->held_()[0];  Value i_16234 = c[0]; Value p_16235 = restArgs(c, 1); 
return ({ const Value t17563 = c2_16158; const Value t17564 = element(t17563, i_16234); ({ Arr* t17565 = array(1); spread(t17565, ({ const Value t17566 = p_16235; invoke(t17566, NM(212), SITE(11050), nullptr, uint32_t(0)); })); const Value t17565r = call(t17564, t17563, t17565->a, uint32_t(t17565->n)); keep(t17565); t17565r; }); });
}
// set8 61141
Value f1166(Value q2_16434, Value me_16436, Value mid6_16427) { Globals& G = *now_; 
(void)({ const Value t18124 = get(q2_16434, NM(103), SITE(11500)); set(me_16436, NM(7), t18124, SITE(11501)); t18124; });
(void)({ const Value t18126 = ({ const Value t18125[] = {Value((num(get(q2_16434, NM(103), SITE(11502))) - num(mid6_16427))), get(q2_16434, NM(125), SITE(11503))}; call(G.lat_2008, undefined, t18125, uint32_t(2)); }); set(me_16436, NM(8), t18126, SITE(11504)); t18126; });
Value a2_16443 = ({ Value t18130 = get(q2_16434, NM(847), SITE(11505)); add(t18130, (({ Value t18129 = ({ const Value t18128[] = {Value((num(get(q2_16434, NM(103), SITE(11508))) - num(mid6_16427)))}; call(G.abs5_1992, undefined, t18128, uint32_t(1)); }); less(t18129, Value((num(get(G.STOP_1480, NM(428), SITE(11509))) - 2.0)), 1); }) ? ({ const Value t18127[] = {Value((num(get(q2_16434, NM(103), SITE(11506))) - num(mid6_16427))), get(q2_16434, NM(125), SITE(11507))}; call(G.slope_2013, undefined, t18127, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t18132 = ({ const Value t18131[] = {a2_16443}; call(G.cos5_1994, undefined, t18131, uint32_t(1)); }); set(me_16436, NM(186), t18132, SITE(11510)); t18132; });
(void)({ const Value t18134 = ({ const Value t18133[] = {a2_16443}; call(G.sin6_1993, undefined, t18133, uint32_t(1)); }); set(me_16436, NM(103), t18134, SITE(11511)); t18134; });
return undefined;
}
// tint4 63216
Value f1265(Value q2_17038, Value K2_17013) { Globals& G = *now_; 
return ({ const Value t19507 = K2_17013; ({ const Value t19508[] = {({ const Value t19509 = K2_17013; ({ const Value t19510[] = {({ const Value t19511 = K2_17013; ({ const Value t19512[] = {({ const Value t19513 = get(K2_17013, NM(207), SITE(12407)); ({ const Value t19514[] = {({ const Value t19515[] = {q2_17038}; call(G.hx3_2078, undefined, t19515, uint32_t(1)); })}; invoke(t19513, NM(193), SITE(12408), t19514, uint32_t(1)); }); }), get(get(K2_17013, NM(207), SITE(12409)), NM(104), SITE(12410)), Value((0.25 * num(get(get(K2_17013, NM(207), SITE(12411)), NM(65), SITE(12412)))))}; invoke(t19511, NM(556), SITE(12413), t19512, uint32_t(3)); }); }), ({ const Value t19516[] = {({ const Value t19517[] = {q2_17038}; call(G.hx3_2078, undefined, t19517, uint32_t(1)); })}; call(G.lampOn_2081, undefined, t19516, uint32_t(1)); }), Value((0.8 * num(get(get(K2_17013, NM(207), SITE(12414)), NM(65), SITE(12415)))))}; invoke(t19509, NM(556), SITE(12416), t19510, uint32_t(3)); }); })}; invoke(t19507, NM(555), SITE(12417), t19508, uint32_t(1)); }); });
}
Value w1265(const Call& c) { (void)c; const Value K2_17013 = c.fn->held_()[0]; return Value(f1265(c[0], K2_17013)); }
// function 64509
Value w1442(const Call& c) { (void)c;     Value q2_17576 = c[0]; 
return Value(({ const bool t21813 = true; set(q2_17576, NM(1135), Value(t21813), SITE(13842)); t21813; }));
}
// moonhop 64795
static Sleeper g1496(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17683 = c[0]; Value a2_17684 = c[1]; Value x_17685 = c[2]; 
double d_17686 = (less(x_17685, get(a2_17684, NM(7), SITE(14284)), 1) ? 1.0 : (-1.0));
(void)({ const double t22450 = d_17686; set(a2_17684, NM(370), Value(t22450), SITE(14285)); t22450; });
while ((((num(x_17685) - num(get(a2_17684, NM(7), SITE(14286)))) * d_17686) > 0.0)) {
{
{ double n3_17688 = 0.0;
for (; truthy(({ const bool t22454 = (n3_17688 < 600.0); !t22454 ? Value(t22454) : ({ const Value t22452 = get(S44_17683, NM(1083), SITE(14287)); ({ const Value t22453[] = {add(get(a2_17684, NM(7), SITE(14288)), Value((d_17686 * 1.7))), get(a2_17684, NM(493), SITE(14289)), get(a2_17684, NM(7), SITE(14290)), get(a2_17684, NM(493), SITE(14291))}; invoke(t22452, NM(1147), SITE(14292), t22453, uint32_t(4)); }); }); })); (n3_17688 = (n3_17688 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_17687 = 0.0;
(void)({ const Value t22455 = TX(1404); set(a2_17684, NM(361), t22455, SITE(14293)); t22455; });
while ((t_17687 < 1.0)) {
{
Value dt_17689 = (co_await Rest{undefined});
(void)(t_17687 = ({ double t22456 = t_17687; (t22456 + (num(dt_17689) / 1.5)); }));
(void)({ const Value t22457 = a2_17684; const Value t22459 = get(t22457, NM(7), SITE(14294)); const Value t22460 = add(t22459, Value(((d_17686 * 0.9) * num(dt_17689)))); set(t22457, NM(7), t22460, SITE(14295)); t22460; });
(void)({ const double t22462 = ({ double t22461 = (3.0 * t_17687); (t22461 * (1.0 - t_17687)); }); set(a2_17684, NM(145), Value(t22462), SITE(14296)); t22462; });
}
}
(void)({ const double t22463 = 0.0; set(a2_17684, NM(145), Value(t22463), SITE(14297)); t22463; });
(void)({ const Value t22464 = TX(500); set(a2_17684, NM(361), t22464, SITE(14298)); t22464; });
(void)(co_await Each{({ const Value t22465 = S44_17683; ({ const Value t22466[] = {Value(0.25)}; invoke(t22465, NM(1069), SITE(14299), t22466, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64895
static Sleeper g1515(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17724 = c[0]; 
const Value t22716 = listOf(({ const Value t22713[] = {S44_17724, ({ const Value t22714 = S44_17724; ({ const Value t22715[] = {TX(53), TX(1342), TX(1119)}; invoke(t22714, NM(1128), SITE(14442), t22715, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_2133, undefined, t22713, uint32_t(3)); })); Value a2_17725 = element(t22716, 0.0); Value b_17726 = element(t22716, 1.0);
(void)(co_await Each{({ const Value t22717 = S44_17724; ({ const Value t22718[] = {({ const Value t22719 = a2_17725; ({ const Value t22720[] = {add(get(S44_17724, NM(7), SITE(14443)), Value(0.5)), get(S44_17724, NM(493), SITE(14444))}; invoke(t22719, NM(1127), SITE(14445), t22720, uint32_t(2)); }); }), ({ const Value t22721 = b_17726; ({ const Value t22722[] = {Value((num(get(S44_17724, NM(7), SITE(14446))) - 0.5)), get(S44_17724, NM(493), SITE(14447))}; invoke(t22721, NM(1127), SITE(14448), t22722, uint32_t(2)); }); })}; invoke(t22717, NM(292), SITE(14449), t22718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22723 = a2_17725; ({ const Value t22724[] = {TX(925), Value(2.4)}; invoke(t22723, NM(1131), SITE(14450), t22724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22725 = S44_17724; ({ const Value t22726[] = {({ const Value t22727 = a2_17725; ({ const Value t22728[] = {TX(1071), Value(5.0)}; invoke(t22727, NM(1131), SITE(14451), t22728, uint32_t(2)); }); }), ({ const Value t22729 = b_17726; ({ const Value t22730[] = {TX(499), Value(5.0)}; invoke(t22729, NM(1131), SITE(14452), t22730, uint32_t(2)); }); })}; invoke(t22725, NM(292), SITE(14453), t22726, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22731 = S44_17724; ({ const Value t22732[] = {({ const Value t22733 = a2_17725; ({ const Value t22734[] = {TX(499), Value(2.0)}; invoke(t22733, NM(1131), SITE(14454), t22734, uint32_t(2)); }); }), ({ const Value t22735 = b_17726; ({ const Value t22736[] = {TX(1364), Value(1.7)}; invoke(t22735, NM(1131), SITE(14455), t22736, uint32_t(2)); }); })}; invoke(t22731, NM(292), SITE(14456), t22732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22737[] = {S44_17724, a2_17725, b_17726, Value(10.0)}; call(G.chat_7505, undefined, t22737, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22738 = S44_17724; ({ const Value t22739[] = {({ const Value t22740 = a2_17725; ({ const Value t22741[] = {Value(1.0)}; invoke(t22740, NM(143), SITE(14457), t22741, uint32_t(1)); }); }), ({ const Value t22742 = b_17726; ({ const Value t22743[] = {Value(1.0)}; invoke(t22742, NM(143), SITE(14458), t22743, uint32_t(1)); }); })}; invoke(t22738, NM(292), SITE(14459), t22739, uint32_t(2)); }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64919
static Sleeper g1518(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17731 = c[0]; 
Value a2_17732 = ({ const Value t22765 = S44_17731; ({ const Value t22766[] = {TX(1119), TX(13)}; invoke(t22765, NM(1129), SITE(14476), t22766, uint32_t(2)); }); });
(void)({ const Value t22767 = TX(1467); set(a2_17732, NM(84), t22767, SITE(14477)); t22767; });
(void)(co_await Each{({ const Value t22768 = a2_17732; ({ const Value t22769[] = {get(S44_17731, NM(7), SITE(14478)), get(S44_17731, NM(493), SITE(14479)), made(SHAPE(270), {Value(0.8)})}; invoke(t22768, NM(1127), SITE(14480), t22769, uint32_t(3)); }); })});
(void)({ const double t22770 = 1.0; set(a2_17732, NM(370), Value(t22770), SITE(14481)); t22770; });
Value b_17733 = ({ const Value t22771 = S44_17731; ({ const Value t22772[] = {TX(1400), add(get(S44_17731, NM(7), SITE(14482)), Value(0.6)), get(S44_17731, NM(493), SITE(14483))}; invoke(t22771, NM(411), SITE(14484), t22772, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22773 = a2_17732; ({ const Value t22774[] = {TX(1468), Value(2.4)}; invoke(t22773, NM(1131), SITE(14485), t22774, uint32_t(2)); }); })});
double t_17734 = 0.0;
while ((t_17734 < 1.0)) {
{
(void)(t_17734 = ({ double t22775 = t_17734; (t22775 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t22776 = b_17733; const Value t22778 = get(t22776, NM(7), SITE(14486)); const Value t22779 = add(t22778, Value(0.06)); set(t22776, NM(7), t22779, SITE(14487)); t22779; });
(void)({ const double t22780 = (9.0 * t_17734); set(b_17733, NM(145), Value(t22780), SITE(14488)); t22780; });
}
}
(void)({ const bool t22781 = true; set(b_17733, NM(1135), Value(t22781), SITE(14489)); t22781; });
(void)(co_await Each{({ const Value t22782 = a2_17732; ({ const Value t22783[] = {TX(1129), Value(4.0)}; invoke(t22782, NM(1131), SITE(14490), t22783, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22784 = a2_17732; ({ const Value t22785[] = {TX(1236), Value(2.0)}; invoke(t22784, NM(1131), SITE(14491), t22785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22786 = a2_17732; ({ const Value t22787[] = {Value((-1.0)), made(SHAPE(270), {Value(0.8)})}; invoke(t22786, NM(143), SITE(14492), t22787, uint32_t(2)); }); })});
co_return undefined;
}
Value w1518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65333
Value w1564(const Call& c) { (void)c;   const Value S44_17847 = c.fn->held_()[0];  Value a2_17851 = c[0]; Value i_17852 = c[1]; 
return ({ const Value t23720 = a2_17851; ({ const Value t23721[] = {Value(({ double t23722 = (num(get(S44_17847, NM(7), SITE(15091))) - 0.9); (t23722 + (num(i_17852) * 0.9)); })), get(S44_17847, NM(493), SITE(15092))}; invoke(t23720, NM(1127), SITE(15093), t23721, uint32_t(2)); }); });
}
// function 65472
Value w1593(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17883 = c.fn->held_()[0]; const Value n3_17887 = c.fn->held_()[1];  Value a2_17907 = c[0]; Value i_17908 = c[1]; 
(void)({ const bool t24089 = false; set(a2_17907, NM(1158), Value(t24089), SITE(15360)); t24089; });
(void)({ const double t24090 = (num(D11_17883) - (num(i_17908) * 0.6)); set(a2_17907, NM(7), Value(t24090), SITE(15361)); t24090; });
(void)({ const Value t24091 = get(G.Z_2151, NM(496), SITE(15362)); set(a2_17907, NM(493), t24091, SITE(15363)); t24091; });
(void)({ const Value t24093 = (truthy(({ const Value t24092 = i_17908; truthy(t24092) ? t24092 : Value(equal(n3_17887, Value(1.0))); })) ? TX(1595) : TX(1591)); set(a2_17907, NM(84), t24093, SITE(15364)); t24093; });
(void)({ const double t24094 = (-1.0); set(a2_17907, NM(370), Value(t24094), SITE(15365)); t24094; });
return undefined;
}
// function 68862
static Sleeper g1837(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18625 = c[0]; 
Value r4_18626 = ({ const Value t28867 = S44_18625; ({ const Value t28868[] = {TX(1727), Value((num(element(get(S44_18625, NM(603), SITE(18500)), 0.0)) - 2.0)), get(S44_18625, NM(493), SITE(18501)), made(SHAPE(272), {Value(1.0)})}; invoke(t28867, NM(411), SITE(18502), t28868, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28869 = S44_18625; ({ const Value t28870[] = {r4_18626, get(S44_18625, NM(7), SITE(18503)), Value(0.9)}; invoke(t28869, NM(1175), SITE(18504), t28870, uint32_t(3)); }); })});
Box* t_18627 = box(Value(0.0));
(void)({ const Value t28871 = S44_18625; ({ const Value t28872[] = {({ const Value t28873 = Value(function(w1838, "", 0, {r4_18626, Value(reinterpret_cast<uint64_t>(t_18627), 0), S44_18625}, 0)); call(t28873, undefined, nullptr, uint32_t(0)); })}; invoke(t28871, NM(453), SITE(18505), t28872, uint32_t(1)); }); });
Value a2_18628 = ({ const Value t28874 = S44_18625; ({ const Value t28875[] = {TX(1126), TX(9)}; invoke(t28874, NM(1129), SITE(18506), t28875, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28876 = a2_18628; ({ const Value t28877[] = {add(get(S44_18625, NM(7), SITE(18507)), Value(0.9)), get(S44_18625, NM(493), SITE(18508)), G.slow3_2163}; invoke(t28876, NM(1127), SITE(18509), t28877, uint32_t(3)); }); })});
(void)({ const double t28878 = (-1.0); set(a2_18628, NM(370), Value(t28878), SITE(18510)); t28878; });
(void)(co_await Each{({ const Value t28879 = a2_18628; ({ const Value t28880[] = {TX(1209), Value(2.5)}; invoke(t28879, NM(1131), SITE(18511), t28880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28881 = a2_18628; ({ const Value t28882[] = {TX(1568), Value(5.0)}; invoke(t28881, NM(1131), SITE(18512), t28882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28883 = a2_18628; ({ const Value t28884[] = {TX(1442), Value(2.0)}; invoke(t28883, NM(1131), SITE(18513), t28884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28885 = a2_18628; ({ const Value t28886[] = {TX(1600), Value(1.6)}; invoke(t28885, NM(1131), SITE(18514), t28886, uint32_t(2)); }); })});
(void)({ const bool t28887 = true; set(r4_18626, NM(735), Value(t28887), SITE(18515)); t28887; });
(void)(co_await Each{({ const Value t28888 = S44_18625; ({ const Value t28889[] = {({ const Value t28890 = S44_18625; ({ const Value t28891[] = {r4_18626, add(element(get(S44_18625, NM(603), SITE(18516)), 1.0), Value(2.0)), Value(1.5)}; invoke(t28890, NM(1175), SITE(18517), t28891, uint32_t(3)); }); }), ({ const Value t28892 = Value(function(w1839, "", 0, {a2_18628}, 0)); call(t28892, undefined, nullptr, uint32_t(0)); })}; invoke(t28888, NM(292), SITE(18518), t28889, uint32_t(2)); }); })});
(void)({ const bool t28893 = true; set(r4_18626, NM(1135), Value(t28893), SITE(18519)); t28893; });
co_return undefined;
}
Value w1837(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1837(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68880
static Sleeper g1839(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18628 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t28897 = a2_18628; ({ const Value t28898[] = {TX(1413), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28897, NM(1131), SITE(18523), t28898, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28899 = a2_18628; ({ const Value t28900[] = {Value((-1.0)), G.slow3_2163}; invoke(t28899, NM(143), SITE(18524), t28900, uint32_t(2)); }); })});
co_return undefined;
}
Value w1839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 71883
Value w1937(const Call& c) { (void)c;   const double W9_19064 = num(c.fn->held_()[0]); const Value c2_18978 = c.fn->held_()[1]; const Value q2_18984 = c.fn->held_()[2]; const Value o_18983 = c.fn->held_()[3]; const Value wag_18990 = c.fn->held_()[4]; const bool moving_18991 = truthy(c.fn->held_()[5]); const double ph_18995 = num(c.fn->held_()[6]);   
(void)({ const double t30299 = W9_19064; set(c2_18978, NM(290), Value(t30299), SITE(19621)); t30299; });
(void)({ const Value t30300 = c2_18978; ({ const Value t30301[] = {get(q2_18984, NM(140), SITE(19622))}; invoke(t30300, NM(291), SITE(19623), t30301, uint32_t(1)); }); });
if (truthy(get(q2_18984, NM(52), SITE(19624)))) {
{
(void)f1932(0.0, q2_18984, o_18983, wag_18990, moving_18991, ph_18995, c2_18978);
(void)({ const double t30302 = W9_19064; set(c2_18978, NM(290), Value(t30302), SITE(19625)); t30302; });
(void)({ const Value t30303 = c2_18978; invoke(t30303, NM(291), SITE(19626), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_18984, NM(1208), SITE(19627)))) {
(void)({ const Value t30304 = c2_18978; ({ const Value t30305[] = {get(q2_18984, NM(1208), SITE(19628))}; invoke(t30304, NM(291), SITE(19629), t30305, uint32_t(1)); }); });
}
if (truthy(({ const Value t30306 = get(q2_18984, NM(1209), SITE(19630)); !truthy(t30306) ? t30306 : get(o_18983, NM(1210), SITE(19631)); }))) {
(void)({ const Value t30307 = c2_18978; ({ const Value t30308[] = {get(q2_18984, NM(1209), SITE(19632))}; invoke(t30307, NM(291), SITE(19633), t30308, uint32_t(1)); }); });
}
return undefined;
}
// shape5 73326
static Sleeper g1966(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_19467 = c[0]; Value w_19468 = c[1]; Value h4_19469 = c[2]; Value seed2_19470 = c[3]; Value t31143 = c[4]; if (t31143.undef()) t31143 = Value(0.0); Value ph_19471 = t31143; Value t31144 = c[5]; if (t31144.undef()) t31144 = Value(object()); Value p_19472 = t31144; Value t31145 = c[6]; if (t31145.undef()) t31145 = ({ const Value t31146[] = {Value(((num(w_19468) * num(h4_19469)) * 4.0))}; construct(global(NM(77), SITE(20150)), t31146, uint32_t(1)); }); Value out10_19473 = t31145; 
(void)(co_await Each{call(G.tiles_7532, undefined, nullptr, uint32_t(0))});
double W9_19474 = (num(w_19468) / num(h4_19469)); Value z_19475 = ({ const Value t31147[] = {Value((num(w_19468) * num(h4_19469)))}; construct(global(NM(205), SITE(20151)), t31147, uint32_t(1)); }); Value flat12_19476 = (truthy(element(G.BILL_2277, kind3_19467)) ? ({ const Value t31148[] = {Value((num(w_19468) * num(h4_19469)))}; construct(global(NM(205), SITE(20152)), t31148, uint32_t(1)); }) : null); Value plane2_19477 = element(G.PLANE2_2279, kind3_19467);
Value f3_19478 = undefined;
(void)(G.F__2269 = Value(1.0));
if (truthy(element(G.BILL_2277, kind3_19467))) {
{
const Value t31153 = listOf(({ const Value t31149 = G.BILL_2277; const Value t31150 = element(t31149, kind3_19467); ({ const Value t31151[] = {Value(W9_19474), seed2_19470, ({ const Value t31152[] = {seed2_19470, Value(30.0)}; call(G.dice3_2270, undefined, t31152, uint32_t(2)); }), p_19472}; call(t31150, t31149, t31151, uint32_t(4)); }); })); Value l_19480 = element(t31153, 0.0); Value how_19481 = element(t31153, 1.0); Value look7_19482 = element(t31153, 2.0); Value skin__19483 = ({ const Value t31154[] = {(co_await Each{({ const Value t31155[] = {w_19468, h4_19469, seed2_19470, ph_19471, l_19480, how_19481}; call(G.billow_7534, undefined, t31155, uint32_t(6)); })}), seed2_19470, ph_19471, look7_19482}; call(G.skin2_2272, undefined, t31154, uint32_t(4)); }); Value q2_19484 = (equal(kind3_19467, TX(1797)) ? ({ const Value t31156[] = {skin__19483, Value(W9_19474), seed2_19470, ph_19471, p_19472, look7_19482}; call(G.anvil_7537, undefined, t31156, uint32_t(6)); }) : skin__19483); double e_19485 = (equal(kind3_19467, TX(1797)) ? 0.03 : (0.05 * Jmin(1.0, W9_19474)));
(void)(f3_19478 = Value(function(w1967, "f3", 3, {q2_19484, Value(W9_19474), Value(e_19485)}, 2)));
}
} else {
if (truthy(plane2_19477)) {
{
Value q2_19489 = ({ const Value t31157[] = {seed2_19470, ph_19471, ({ const Value t31158[] = {seed2_19470, Value(23.0)}; call(G.dice3_2270, undefined, t31158, uint32_t(2)); }), p_19472}; call(plane2_19477, undefined, t31157, uint32_t(4)); }); const Value t31159 = p_19472; needObject(t31159); Value t31160 = get(t31159, NM(1237), SITE(20153)); if (t31160.undef()) t31160 = Value(0.05); Value t0_19490 = t31160; Value t31161 = get(t31159, NM(1238), SITE(20154)); if (t31161.undef()) t31161 = Value(0.8); Value t1_19491 = t31161; Value t31162 = get(t31159, NM(62), SITE(20155)); if (t31162.undef()) t31162 = Value(1.0); Value wide4_19492 = t31162; Value t31163 = get(t31159, NM(111), SITE(20156)); if (t31163.undef()) t31163 = Value(1.0); Value size2_19493 = t31163; Value t31164 = get(t31159, NM(225), SITE(20157)); if (t31164.undef()) t31164 = Value(0.22); Value ends4_19494 = t31164;
(void)(f3_19478 = Value(function(w1968, "f3", 2, {t0_19490, t1_19491, Value(W9_19474), size2_19493, q2_19489, wide4_19492, seed2_19470, ends4_19494, p_19472}, 2)));
}
} else {
{
Value q2_19503 = ({ const Value t31165 = G.KIND10_2278; const Value t31166 = element(t31165, kind3_19467); ({ const Value t31167[] = {Value(W9_19474), seed2_19470, ph_19471, p_19472}; call(t31166, t31165, t31167, uint32_t(4)); }); }); double e_19504 = (equal(kind3_19467, TX(1797)) ? 0.04 : (0.09 * Jmin(1.0, (W9_19474 / 2.0))));
(void)(f3_19478 = Value(function(w1969, "f3", 2, {q2_19503, Value(W9_19474), Value(e_19504), kind3_19467}, 2)));
}
}
}
{ double j_19507 = 0.0;
for (; less(Value(j_19507), h4_19469, 0); (j_19507 = (j_19507 + 1.0))) {
{
double y_19508 = (1.0 - ((j_19507 + 0.5) / num(h4_19469))); double o_19509 = (j_19507 * num(w_19468));
{ double i_19510 = 0.0;
for (; less(Value(i_19510), w_19468, 0); (i_19510 = (i_19510 + 1.0))) {
{
(void)({ const Value t31170[] = {Value(((i_19510 + 0.5) / num(h4_19469))), Value(y_19508), Value((o_19509 + i_19510))}; call(f3_19478, undefined, t31170, uint32_t(3)); });
double q2_19511 = ((o_19509 + i_19510) * 4.0); Value n3_19512 = ({ Value t31172 = G.GRAIN_271; element(t31172, double(i32(({ double t31171 = ((o_19509 + i_19510) * 7.0); (t31171 + (j_19507 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t31174 = add(Value((num(({ const Value t31173[] = {G.A_2266}; call(G.clamp4_264, undefined, t31173, uint32_t(1)); })) * 254.9)), n3_19512); put(out10_19473, Value(q2_19511), t31174); t31174; });
(void)({ const Value t31179 = ({ double t31178 = (num(({ const Value t31175[] = {G.O_2268}; call(G.clamp4_264, undefined, t31175, uint32_t(1)); })) * 254.9); add(Value(t31178), ({ Value t31177 = G.GRAIN_271; element(t31177, double(i32((({ double t31176 = ((o_19509 + i_19510) * 7.0); (t31176 + (j_19507 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_19473, Value((q2_19511 + 3.0)), t31179); t31179; });
(void)({ double t31181 = (o_19509 + i_19510); ({ const Value t31180 = G.H3_2267; put(z_19475, Value(t31181), t31180); t31180; }); });
if (truthy(flat12_19476)) {
(void)({ double t31183 = (o_19509 + i_19510); ({ const Value t31182 = G.F__2269; put(flat12_19476, Value(t31183), t31182); t31182; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_2277, kind3_19467)) ? Value((num(w_19468) * 0.6)) : w_19468)});
}
} }
double k_19479 = (num(h4_19469) * num(({ const Value t31184 = get(p_19472, NM(1239), SITE(20158)); !t31184.none() ? t31184 : Value(0.3); })));
{ double j_19513 = 0.0;
for (; less(Value(j_19513), h4_19469, 0); (j_19513 = (j_19513 + 1.0))) {
{
double o_19514 = (j_19513 * num(w_19468)); double a2_19515 = (truthy(j_19513) ? (-num(w_19468)) : 0.0); Value b_19516 = (({ double t31186 = j_19513; (t31186 < (num(h4_19469) - 1.0)); }) ? w_19468 : Value(0.0));
{ double i_19517 = 0.0;
for (; less(Value(i_19517), w_19468, 0); (i_19517 = (i_19517 + 1.0))) {
{
double q2_19518 = (o_19514 + i_19517); double K2_19519 = (truthy(flat12_19476) ? (k_19479 * num(element(flat12_19476, q2_19518))) : k_19479); double dx_19520 = (({ Value t31189 = element(z_19475, (q2_19518 + (({ double t31188 = i_19517; (t31188 < (num(w_19468) - 1.0)); }) ? 1.0 : 0.0))); (num(t31189) - num(element(z_19475, (q2_19518 - (truthy(i_19517) ? 1.0 : 0.0))))); }) * K2_19519); double dy_19521 = (({ Value t31190 = element(z_19475, (q2_19518 + a2_19515)); (num(t31190) - num(element(z_19475, add(Value(q2_19518), b_19516)))); }) * K2_19519); double l_19522 = (1.0 / std::sqrt(((1.0 + (dx_19520 * dx_19520)) + (dy_19521 * dy_19521))));
(void)({ const double t31191 = (128.0 - ((dx_19520 * l_19522) * 127.0)); put(out10_19473, Value(((q2_19518 * 4.0) + 1.0)), Value(t31191)); t31191; });
(void)({ const double t31192 = (128.0 - ((dy_19521 * l_19522) * 127.0)); put(out10_19473, Value(((q2_19518 * 4.0) + 2.0)), Value(t31192)); t31192; });
}
} }
(void)(co_await Rest{Value((num(w_19468) * 0.25))});
}
} }
co_return out10_19473;
}
Value w1966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// e1 79854
Value f2140(Value X_21111, Value world_21086, Value noise4_21095, Value sd_21099, Value calm2_21105) { Globals& G = *now_; 
return ({ Value t34256 = ({ Value t34254 = add(({ const Value t34250[] = {({ const Value t34251 = world_21086; ({ const Value t34252[] = {X_21111}; invoke(t34251, NM(497), SITE(22070), t34252, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34250, uint32_t(1)); }), Value(0.3)); add(t34254, Value((0.6 * num(({ const Value t34253[] = {sd_21099, Value(1743.0), Value((num(X_21111) / 8.0))}; call(noise4_21095, undefined, t34253, uint32_t(3)); }))))); }); add(t34256, Value(((0.3 * num(({ const Value t34255[] = {sd_21099, Value(1744.0), Value((num(X_21111) / 2.1))}; call(noise4_21095, undefined, t34255, uint32_t(3)); }))) * num(calm2_21105)))); });
}
Value w2140(const Call& c) { (void)c; const Value world_21086 = c.fn->held_()[0]; const Value noise4_21095 = c.fn->held_()[1]; const Value sd_21099 = c.fn->held_()[2]; const Value calm2_21105 = c.fn->held_()[3]; return Value(f2140(c[0], world_21086, noise4_21095, sd_21099, calm2_21105)); }
// function 80071
Value w2202(const Call& c) { (void)c;     Value q2_21333 = c[0]; 
return Value((f2191(q2_21333) + 0.6));
}
// shimmer 83472
Value f2342(double n3_22980, Value z_22981, double N8_22982, Value x02_22983, Box* here3_22047, Box* sunEl_22059, Box* L5_22077, Box* c2_22019, Box* s2_22042, Value world_22021, Box* PX_22055, Box* SP_22122, Box* Y_22187, Box* time_22034, Box* yh_22052, Box* carX_22050, Box* f3_22040, Box* dz_22032) { Globals& G = *now_; 
double hot4_22984 = ({ double t38630 = ({ Value t38629 = ({ const Value t38627[] = {get(here3_22047->v, NM(490), SITE(24591)), Value(17.0), Value(27.0)}; call(G.ease_267, undefined, t38627, uint32_t(3)); }); (num(t38629) * num(({ const Value t38628[] = {sunEl_22059->v, Value(12.0), Value(30.0)}; call(G.ease_267, undefined, t38628, uint32_t(3)); }))); }); (t38630 * (1.0 - num(get(here3_22047->v, NM(533), SITE(24592))))); });
if ((hot4_22984 < 0.05)) {
return undefined;
}
(void)({ Value t38634 = c2_22019->v; ({ const Value t38633 = ({ const Value t38631[] = {({ const Value t38632[] = {get(L5_22077->v, NM(579), SITE(24593)), G.WHITE10_2631, Value(0.15)}; call(G.mixc3_2555, undefined, t38632, uint32_t(3)); }), Value((0.75 * hot4_22984))}; call(G.css2_2554, undefined, t38631, uint32_t(2)); }); set(t38634, NM(27), t38633, SITE(24594)); t38633; }); });
(void)({ const Value t38635 = c2_22019->v; invoke(t38635, NM(119), SITE(24595), nullptr, uint32_t(0)); });
{ double i_22985 = 0.0;
for (; (i_22985 < 9.0); (i_22985 = (i_22985 + 1.0))) {
{
double gap3_22986 = ((330.0 * num(z_22981)) / 1800.0); double j_22987 = (({ double t38637 = std::floor((num(s2_22042->v) / gap3_22986)); (t38637 + i_22985); }) - 4.0);
if (less(({ const Value t38638[] = {get(world_22021, NM(492), SITE(24596)), Value(875.0), Value(j_22987), Value(n3_22980)}; call(G.hash_268, undefined, t38638, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_22988 = f2571(Value((num(add(Value(j_22987), ({ const Value t38639[] = {get(world_22021, NM(492), SITE(24597)), Value(876.0), Value(j_22987), Value(n3_22980)}; call(G.hash_268, undefined, t38639, uint32_t(4)); }))) * gap3_22986)), z_22981, carX_22050, s2_22042, f3_22040, dz_22032); double q2_22989 = Jround(({ double t38640 = (num(x_22988) - num(x02_22983)); (t38640 / num(SP_22122->v)); }));
if (((q2_22989 < 1.0) || (q2_22989 > (N8_22982 - 2.0)))) {
continue;
}
double W9_22990 = (26.0 + (50.0 * num(({ const Value t38641[] = {get(world_22021, NM(492), SITE(24598)), Value(877.0), Value(j_22987)}; call(G.hash_268, undefined, t38641, uint32_t(3)); })))); Value y_22991 = add(element(Y_22187->v, q2_22989), Value(2.2)); double u_22992 = ((num(time_22034->v) * 5.0) + j_22987);
if (less(y_22991, Value((num(yh_22052->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t38642 = c2_22019->v; ({ const Value t38643[] = {Value((num(x_22988) - W9_22990)), y_22991}; invoke(t38642, NM(326), SITE(24599), t38643, uint32_t(2)); }); });
{ double e_22993 = 1.0;
for (; (e_22993 <= 12.0); (e_22993 = (e_22993 + 1.0))) {
(void)({ const Value t38645 = c2_22019->v; ({ const Value t38646[] = {Value(({ double t38647 = (num(x_22988) - W9_22990); (t38647 + ((W9_22990 * e_22993) / 6.0)); })), Value((num(y_22991) - ({ double t38648 = std::sin(((e_22993 / 12.0) * M_PI)); (t38648 * (1.3 + (0.5 * std::sin((u_22992 + (e_22993 * 1.9)))))); })))}; invoke(t38645, NM(276), SITE(24600), t38646, uint32_t(2)); }); });
} }
{ double e_22994 = 11.0;
for (; (e_22994 >= 0.0); (e_22994 = (e_22994 - 1.0))) {
(void)({ const Value t38650 = c2_22019->v; ({ const Value t38651[] = {Value(({ double t38652 = (num(x_22988) - W9_22990); (t38652 + ((W9_22990 * e_22994) / 6.0)); })), add(y_22991, Value(({ double t38653 = std::sin(((e_22994 / 12.0) * M_PI)); (t38653 * (0.9 + (0.4 * std::sin(((u_22992 * 1.3) + (e_22994 * 2.3)))))); })))}; invoke(t38650, NM(276), SITE(24601), t38651, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t38654 = c2_22019->v; invoke(t38654, NM(204), SITE(24602), nullptr, uint32_t(0)); });
return undefined;
}
// blinkOn 85001
bool f2457(Value p_23874, Box* time_22034) { 
return ({ double t41084 = Jmod(num(time_22034->v), num(p_23874)); (t41084 < (num(p_23874) / 2.0)); });
}
Value w2457(const Call& c) { (void)c; Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2457(c[0], time_22034)); }
// function 86004
Value w2534(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24343 = num(c.fn->held_()[0]); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24339 = c.fn->held_()[2]; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24338 = c.fn->held_()[4]; const double lit__24344 = num(c.fn->held_()[5]); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22022 = c.fn->held_()[8]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24363 = c[0]; 
return ({ const Value t42457[] = {f2531(h5_24363, kin6_24343, tone3_22120, z_24339, L5_22077, o_24338, lit__24344, ground8_22113, airy2_22118, st6_22022, here3_22047)}; call(G.css2_2554, undefined, t42457, uint32_t(1)); });
}
// thing 82591
Value w2643(const Call& c) { (void)c;   Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22021 = c.fn->held_()[4]; Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_22107 = c.fn->held_()[8]; const Value line__22117 = c.fn->held_()[9]; Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22020 = c.fn->held_()[18]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22022 = c.fn->held_()[24]; Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__22035 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_24878 = c[0]; 
return f2415(q2_24878, f3_22040, dz_22032, PX_22055, PY_22056, world_22021, airy2_22118, tone3_22120, L5_22077, MATS_22107, line__22117, win3_22099, c2_22019, time_22034, bot_22053, big4_22124, here3_22047, land2_22037, turn8_22036, box11_22020, right2_22054, hour_22095, k_22039, carX_22050, s2_22042, st6_22022, yh_22052, H0_22049, ground8_22113, gone__22035, keep4_22131, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, X0_22155, X1_22156, line10_22116, pale2_22115, white2_22071, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127);
}
// function 86624
Value w2713(const Call& c) { (void)c;   const Value q2_25277 = c.fn->held_()[0]; const double own9_25229 = num(c.fn->held_()[1]); const double past_25230 = num(c.fn->held_()[2]); const double per_25218 = num(c.fn->held_()[3]);  Value o_25278 = c[0]; 
return Value(((equal(o_25278, q2_25277) || !truthy(({ Value t43953; t43953 = ({ const Value t43954 = get(o_25278, NM(174), SITE(27868)); if (t43954.none()) goto L43952; get(t43954, NM(220), SITE(27869)); }); L43952: t43953; }))) || !(({ Value t43955 = get(o_25278, NM(103), SITE(27870)); less(t43955, get(q2_25277, NM(103), SITE(27871)), 0); }) ? f2710(o_25278, q2_25277, own9_25229, past_25230, per_25218) : f2710(q2_25277, o_25278, own9_25229, past_25230, per_25218))));
}
// chimney2 89877
Value f2761(Value K2_25519, Value x_25520, Value y_25521, double w_25522, double h4_25523, Value o_25524) { Globals& G = *now_; 
const Value t44465 = K2_25519; needObject(t44465); Value c2_25525 = get(t44465, NM(186), SITE(28216)); Value L5_25526 = get(t44465, NM(207), SITE(28217)); Value css12_25527 = get(t44465, NM(555), SITE(28218)); Value mixc18_25528 = get(t44465, NM(556), SITE(28219)); Value l_25530 = ({ Value t44466 = G.PROFILE_2853; element(t44466, get(o_25524, NM(83), SITE(28220))); }); Value z_25531 = get(o_25524, NM(493), SITE(28221)); Value face7_25532 = get(o_25524, NM(169), SITE(28222)); Value glowK_25534 = get(o_25524, NM(524), SITE(28223)); Value Q6_25537 = ({ const Value t44467 = l_25530; ({ const Value t44468[] = {Value(function(w2766, "", 2, {x_25520, Value(w_25522), y_25521, Value(h4_25523), o_25524}, 2))}; invoke(t44467, NM(16), SITE(28224), t44468, uint32_t(1)); }); });

(void)({ const Value t44469 = c2_25525; invoke(t44469, NM(35), SITE(28225), nullptr, uint32_t(0)); });
(void)f2767(c2_25525, Q6_25537, o_25524, y_25521);
(void)({ const Value t44471 = ({ const Value t44470[] = {f2764(face7_25532, mixc18_25528, L5_25526, glowK_25534, K2_25519, z_25531)}; call(css12_25527, undefined, t44470, uint32_t(1)); }); set(c2_25525, NM(27), t44471, SITE(28226)); t44471; });
(void)({ const Value t44472 = c2_25525; invoke(t44472, NM(204), SITE(28227), nullptr, uint32_t(0)); });
(void)({ const Value t44473 = c2_25525; invoke(t44473, NM(121), SITE(28228), nullptr, uint32_t(0)); });
Value X0_25539 = element(element(Q6_25537, 0.0), 0.0); double W9_25540 = (num(element(({ const Value t44474 = Q6_25537; ({ const Value t44475[] = {Value((-1.0))}; invoke(t44474, NM(81), SITE(28229), t44475, uint32_t(1)); }); }), 0.0)) - num(X0_25539)); double foot8_25541 = (equal(get(o_25524, NM(83), SITE(28230)), TX(2081)) ? 0.48 : 0.44);
(void)({ const Value t44477 = ({ const Value t44476[] = {f2764(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc18_25528, L5_25526, glowK_25534, K2_25519, z_25531)}; call(css12_25527, undefined, t44476, uint32_t(1)); }); set(c2_25525, NM(27), t44477, SITE(28231)); t44477; });
(void)({ const Value t44478 = c2_25525; invoke(t44478, NM(119), SITE(28232), nullptr, uint32_t(0)); });
(void)({ const Value t44479 = c2_25525; ({ const Value t44480[] = {X0_25539, add(y_25521, Value(6.0))}; invoke(t44479, NM(326), SITE(28233), t44480, uint32_t(2)); }); });
(void)({ const Value t44481 = c2_25525; ({ const Value t44482[] = {X0_25539, Value((num(y_25521) - ((h4_25523 * foot8_25541) * 0.9)))}; invoke(t44481, NM(276), SITE(28234), t44482, uint32_t(2)); }); });
double n3_25542 = 14.0;
{ double i_25555 = 0.0;
for (; (i_25555 <= n3_25542); (i_25555 = (i_25555 + 1.0))) {
(void)({ const Value t44484 = c2_25525; ({ const Value t44485[] = {add(X0_25539, Value(((W9_25540 * i_25555) / n3_25542))), Value((num(y_25521) - (h4_25523 * ((foot8_25541 - 0.03) + (0.07 * num(({ const Value t44486[] = {get(o_25524, NM(492), SITE(28235)), Value((60.0 + i_25555))}; call(G.hash_268, undefined, t44486, uint32_t(2)); })))))))}; invoke(t44484, NM(276), SITE(28236), t44485, uint32_t(2)); }); });
} }
(void)({ const Value t44487 = c2_25525; ({ const Value t44488[] = {add(X0_25539, Value(W9_25540)), add(y_25521, Value(6.0))}; invoke(t44487, NM(276), SITE(28237), t44488, uint32_t(2)); }); });
(void)({ const Value t44489 = c2_25525; invoke(t44489, NM(204), SITE(28238), nullptr, uint32_t(0)); });
(void)({ const Value t44490 = c2_25525; invoke(t44490, NM(119), SITE(28239), nullptr, uint32_t(0)); });
{ double i_25556 = 0.0;
for (; (i_25556 < 4.0); (i_25556 = (i_25556 + 1.0))) {
{
double b_25557 = (foot8_25541 * ({ double t44492 = (0.2 + (0.2 * i_25556)); (t44492 + (0.06 * num(f2762((70.0 + i_25556), o_25524)))); }));
(void)({ const Value t44493 = c2_25525; ({ const Value t44494[] = {X0_25539, Value((num(y_25521) - (h4_25523 * b_25557)))}; invoke(t44493, NM(326), SITE(28240), t44494, uint32_t(2)); }); });
{ double e_25558 = 1.0;
for (; (e_25558 <= 9.0); (e_25558 = (e_25558 + 1.0))) {
(void)({ const Value t44496 = c2_25525; ({ const Value t44497[] = {add(X0_25539, Value(((W9_25540 * e_25558) / 9.0))), Value((num(y_25521) - (h4_25523 * (b_25557 + (0.016 * (num(({ const Value t44498[] = {get(o_25524, NM(492), SITE(28241)), Value((80.0 + i_25556)), Value(e_25558)}; call(G.hash_268, undefined, t44498, uint32_t(3)); })) - 0.5))))))}; invoke(t44496, NM(276), SITE(28242), t44497, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t44500 = ({ const Value t44499[] = {f2764(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc18_25528, L5_25526, glowK_25534, K2_25519, z_25531), Value(0.55)}; call(css12_25527, undefined, t44499, uint32_t(2)); }); set(c2_25525, NM(289), t44500, SITE(28243)); t44500; });
(void)({ const double t44501 = Jmax(0.7, (h4_25523 * 0.016)); set(c2_25525, NM(290), Value(t44501), SITE(28244)); t44501; });
(void)({ const Value t44502 = c2_25525; invoke(t44502, NM(291), SITE(28245), nullptr, uint32_t(0)); });
(void)({ const Value t44503 = c2_25525; invoke(t44503, NM(119), SITE(28246), nullptr, uint32_t(0)); });
{ double i_25559 = 0.0;
for (; (i_25559 < 3.0); (i_25559 = (i_25559 + 1.0))) {
(void)({ const Value t44505 = c2_25525; ({ const Value t44506[] = {X0_25539, Value((num(y_25521) - (h4_25523 * ({ double t44507 = (0.6 + (0.13 * i_25559)); (t44507 + (0.05 * num(f2762((90.0 + i_25559), o_25524)))); })))), Value(W9_25540), Value(Jmax(0.6, (h4_25523 * 0.018)))}; invoke(t44505, NM(120), SITE(28247), t44506, uint32_t(4)); }); });
} }
(void)({ const Value t44508 = c2_25525; ({ const Value t44509[] = {X0_25539, Value((num(y_25521) - (h4_25523 * 1.02))), Value(W9_25540), Value((h4_25523 * 0.075))}; invoke(t44508, NM(120), SITE(28248), t44509, uint32_t(4)); }); });
(void)({ const Value t44511 = ({ const Value t44510[] = {f2764(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc18_25528, L5_25526, glowK_25534, K2_25519, z_25531), Value(0.5)}; call(css12_25527, undefined, t44510, uint32_t(2)); }); set(c2_25525, NM(27), t44511, SITE(28249)); t44511; });
(void)({ const Value t44512 = c2_25525; invoke(t44512, NM(204), SITE(28250), nullptr, uint32_t(0)); });
Value shade10_25543 = f2764(({ const Value t44513[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face7_25532, Value(0.18)}; call(mixc18_25528, undefined, t44513, uint32_t(3)); }), mixc18_25528, L5_25526, glowK_25534, K2_25519, z_25531); double hard_25544 = ({ double t44515 = ({ double t44514 = (0.24 + (0.66 * num(get(L5_25526, NM(575), SITE(28251))))); (t44514 * (0.3 + (0.7 * num(get(L5_25526, NM(576), SITE(28252)))))); }); double t44516 = (0.7 * num(glowK_25534)); Jmax(Jmax(t44515, t44516), (0.5 * num(get(L5_25526, NM(576), SITE(28253))))); });
(void)({ const Value t44517[] = {Value((-num(get(o_25524, NM(575), SITE(28254))))), Value(function(w2769, "", 2, {c2_25525, x_25520, Value(w_25522), y_25521, Value(h4_25523), Value(foot8_25541), css12_25527, shade10_25543, Value(hard_25544), o_25524}, 2))}; call(G.halves_1154, undefined, t44517, uint32_t(2)); });
(void)({ const Value t44518[] = {Value((-num(get(o_25524, NM(575), SITE(28255))))), Value(function(w2770, "", 2, {c2_25525, Value(w_25522), x_25520, y_25521, Value(h4_25523), Value(foot8_25541), css12_25527, shade10_25543, Value(hard_25544), o_25524}, 2))}; call(G.halves_1154, undefined, t44518, uint32_t(2)); });
(void)({ const Value t44519 = c2_25525; invoke(t44519, NM(119), SITE(28256), nullptr, uint32_t(0)); });
{ double i_25572 = 0.0;
for (; (i_25572 < 7.0); (i_25572 = (i_25572 + 1.0))) {
{
double a2_25573 = ((-1.0) + ((2.0 * num(({ double t44521 = i_25572; add(Value(t44521), f2762((190.0 + i_25572), o_25524)); }))) / 7.0)); Value xx_25574 = add(x_25520, Value(((a2_25573 * w_25522) * 0.5))); double y02_25575 = (num(y_25521) - ((h4_25523 * foot8_25541) * (1.0 - (0.5 * std::fabs(a2_25573)))));
(void)({ const Value t44522 = c2_25525; ({ const Value t44523[] = {xx_25574, Value(y02_25575)}; invoke(t44522, NM(326), SITE(28257), t44523, uint32_t(2)); }); });
(void)({ const Value t44524 = c2_25525; ({ const Value t44525[] = {add(xx_25574, Value(((a2_25573 * w_25522) * 0.09))), Value((y02_25575 + (h4_25523 * 0.14)))}; invoke(t44524, NM(276), SITE(28258), t44525, uint32_t(2)); }); });
(void)({ const Value t44526 = c2_25525; ({ const Value t44527[] = {add(add(xx_25574, Value(((a2_25573 * w_25522) * 0.2))), Value(2.0)), Value((y02_25575 + (h4_25523 * 0.34)))}; invoke(t44526, NM(276), SITE(28259), t44527, uint32_t(2)); }); });
(void)({ const Value t44528 = c2_25525; ({ const Value t44529[] = {add(xx_25574, Value(((a2_25573 * w_25522) * 0.1))), Value((y02_25575 + (h4_25523 * 0.2)))}; invoke(t44528, NM(276), SITE(28260), t44529, uint32_t(2)); }); });
(void)({ const Value t44530 = c2_25525; invoke(t44530, NM(277), SITE(28261), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44532 = ({ const Value t44531[] = {shade10_25543, Value((0.42 * hard_25544))}; call(css12_25527, undefined, t44531, uint32_t(2)); }); set(c2_25525, NM(27), t44532, SITE(28262)); t44532; });
(void)({ const Value t44533 = c2_25525; invoke(t44533, NM(204), SITE(28263), nullptr, uint32_t(0)); });
if (truthy(({ const bool t44534 = less(get(K2_25519, NM(613), SITE(28264)), Value(0.15), 1); t44534 ? Value(t44534) : get(o_25524, NM(561), SITE(28265)); }))) {
{
(void)({ const Value t44535 = c2_25525; invoke(t44535, NM(119), SITE(28266), nullptr, uint32_t(0)); });
{ double i_25576 = 0.0;
for (; (i_25576 < 9.0); (i_25576 = (i_25576 + 1.0))) {
{
Value xx_25577 = add(X0_25539, Value(((W9_25540 * num(({ double t44537 = i_25576; add(Value(t44537), f2762((210.0 + i_25576), o_25524)); }))) / 9.0)));
(void)({ const Value t44538 = c2_25525; ({ const Value t44539[] = {xx_25577, Value((num(y_25521) - (h4_25523 * (foot8_25541 * num(f2762((220.0 + i_25576), o_25524)))))), Value((W9_25540 * 0.09)), Value(1.0)}; invoke(t44538, NM(120), SITE(28267), t44539, uint32_t(4)); }); });
}
} }
(void)({ const Value t44540 = c2_25525; ({ const Value t44541[] = {X0_25539, Value((num(y_25521) - (h4_25523 * 1.02))), Value(W9_25540), Value((h4_25523 * 0.05))}; invoke(t44540, NM(120), SITE(28268), t44541, uint32_t(4)); }); });
(void)({ const Value t44544 = ({ const Value t44542[] = {({ const Value t44543[] = {get(L5_25526, NM(104), SITE(28269)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L5_25526, NM(576), SITE(28270))))))}; call(mixc18_25528, undefined, t44543, uint32_t(3)); }), Value(0.85)}; call(css12_25527, undefined, t44542, uint32_t(2)); }); set(c2_25525, NM(27), t44544, SITE(28271)); t44544; });
(void)({ const Value t44545 = c2_25525; invoke(t44545, NM(204), SITE(28272), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44546 = c2_25525; invoke(t44546, NM(40), SITE(28273), nullptr, uint32_t(0)); });
(void)f2767(c2_25525, Q6_25537, o_25524, y_25521);
(void)({ const Value t44551 = ({ const Value t44547[] = {({ const Value t44548[] = {get(K2_25519, NM(49), SITE(28274)), get(L5_25526, NM(579), SITE(28275)), Value(((num(({ const Value t44549 = K2_25519; ({ const Value t44550[] = {z_25531}; invoke(t44549, NM(589), SITE(28276), t44550, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc18_25528, undefined, t44548, uint32_t(3)); }), Value(0.7)}; call(css12_25527, undefined, t44547, uint32_t(2)); }); set(c2_25525, NM(289), t44551, SITE(28277)); t44551; });
(void)({ const double t44552 = 0.9; set(c2_25525, NM(290), Value(t44552), SITE(28278)); t44552; });
(void)({ const Value t44553 = c2_25525; invoke(t44553, NM(291), SITE(28279), nullptr, uint32_t(0)); });
return undefined;
}
// at19 91637
Value f2833(double e_26020, double j_26021, Value z_26022, Value sd_26013, Value zs_26014) { Globals& G = *now_; 
double G22_26023 = (5.6 + (num(z_26022) * 0.034));
return listed({Value((((j_26021 + (0.5 * double(i32(e_26020) & i32(1.0)))) + (0.5 * (num(({ const Value t45562[] = {sd_26013, Value(1790.0), Value(e_26020), Value(j_26021)}; call(G.hash_268, undefined, t45562, uint32_t(4)); })) - 0.5))) * G22_26023)), add(z_26022, Value(({ double t45564 = ((num(element(zs_26014, Jmin(13.0, (e_26020 + 1.0)))) - num(z_26022)) * 0.4); (t45564 * (num(({ const Value t45563[] = {sd_26013, Value(1791.0), Value(e_26020), Value(j_26021)}; call(G.hash_268, undefined, t45563, uint32_t(4)); })) - 0.5)); })))});
}
// dumps 91770
Value f2849(Value K2_26183, Value n3_26184, Value z_26185, Value i0_26186, Value N8_26187, Value x02_26188, Value dx_26189) { Globals& G = *now_; 
const Value t45778 = K2_26183; needObject(t45778); Value c2_26190 = get(t45778, NM(186), SITE(29011)); Value css12_26191 = get(t45778, NM(555), SITE(29012)); Value L5_26192 = get(t45778, NM(207), SITE(29013)); Value mixc18_26193 = get(t45778, NM(556), SITE(29014)); Value sd_26194 = get(get(K2_26183, NM(500), SITE(29015)), NM(492), SITE(29016)); double G22_26195 = (num(z_26185) * 1.3); double m3_26196 = ({ Value t45779 = get(K2_26183, NM(116), SITE(29017)); (num(t45779) / num(add(z_26185, get(K2_26183, NM(587), SITE(29018))))); }); Value on14_26197 = ({ const Value t45780[] = {K2_26183, TX(2102)}; call(G.share3_2893, undefined, t45780, uint32_t(2)); });
{ Box* g_26198 = box(Value((std::floor(((num(i0_26186) * num(dx_26189)) / G22_26195)) - 1.0)));
for (bool t45781 = false;; t45781 = true) { if (t45781) { g_26198 = box(g_26198->v); (g_26198->v = Value((num(g_26198->v) + 1.0)));
 } if (!({ Value t45782 = g_26198->v; less(t45782, Value(std::ceil(((num(add(i0_26186, N8_26187)) * num(dx_26189)) / G22_26195))), 2); })) break;
{
double X_26200 = (num(({ Value t45783 = add(g_26198->v, Value(0.3)); add(t45783, Value((0.4 * num(f2850(1.0, sd_26194, g_26198, n3_26184))))); })) * G22_26195);
if ((less(f2850(0.0, sd_26194, g_26198, n3_26184), Value(0.62), 1) || less(({ const Value t45784[] = {Value(X_26200)}; call(on14_26197, undefined, t45784, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_26201 = (num(z_26185) * (0.24 + (0.2 * num(f2850(2.0, sd_26194, g_26198, n3_26184))))); Value x_26202 = ({ const Value t45785 = K2_26183; ({ const Value t45786[] = {Value(X_26200), z_26185}; invoke(t45785, NM(592), SITE(29019), t45786, uint32_t(2)); }); }); Value y_26203 = ({ const Value t45787 = K2_26183; ({ const Value t45788[] = {({ const Value t45789 = get(K2_26183, NM(104), SITE(29020)); ({ const Value t45790[] = {Value(X_26200), z_26185}; invoke(t45789, NM(81), SITE(29021), t45790, uint32_t(2)); }); }), z_26185}; invoke(t45787, NM(593), SITE(29022), t45788, uint32_t(2)); }); }); double h4_26204 = ({ double t45791 = (less(z_26185, Value(1000.0), 1) ? 66.0 : 34.0); (t45791 * (0.7 + (0.6 * num(f2850(3.0, sd_26194, g_26198, n3_26184))))); }); double k_26205 = 3.0; Value q2_26206 = ({ Value t45792 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t45792, double(i32((num(f2850(4.0, sd_26194, g_26198, n3_26184)) * 4.0)) | i32(0.0))); });
if ((({ Value t45793 = add(x_26202, Value((w_26201 * m3_26196))); less(t45793, get(get(K2_26183, NM(476), SITE(29023)), NM(7), SITE(29024)), 0); }) || ({ double t45794 = (num(x_26202) - (w_26201 * m3_26196)); less(Value(t45794), get(K2_26183, NM(595), SITE(29025)), 1); }))) {
continue;
}
{ Box* e_26208 = box(Value(0.0));
for (bool t45795 = false;; t45795 = true) { if (t45795) { e_26208 = box(e_26208->v); (e_26208->v = Value((num(e_26208->v) + 1.0)));
 } if (!less(e_26208->v, Value(k_26205), 0)) break;
{
double a2_26209 = (w_26201 * (1.0 - (0.16 * num(e_26208->v)))); double b0_26210 = ((h4_26204 * num(e_26208->v)) / k_26205); double b1_26211 = ((h4_26204 * num(add(e_26208->v, Value(1.0)))) / k_26205); double s2_26212 = ((b1_26211 - b0_26210) * 1.35);
(void)({ const Value t45796 = c2_26190; invoke(t45796, NM(119), SITE(29026), nullptr, uint32_t(0)); });
for (Walk t45797(listed({listed({Value(((-a2_26209) - (truthy(e_26208->v) ? 0.0 : 60.0))), Value((truthy(e_26208->v) ? b0_26210 : (-60.0)))}), listed({Value((-a2_26209)), Value(b0_26210)}), listed({Value(((-a2_26209) + s2_26212)), Value(b1_26211)}), listed({Value((a2_26209 - s2_26212)), Value(b1_26211)}), listed({Value(a2_26209), Value(b0_26210)}), listed({Value((a2_26209 + (truthy(e_26208->v) ? 0.0 : 60.0))), Value((truthy(e_26208->v) ? b0_26210 : (-60.0)))})})); t45797.next();) { const Value t45798 = listOf(t45797.now()); Value u_26214 = element(t45798, 0.0); Value v_26215 = element(t45798, 1.0);
(void)({ const Value t45799 = c2_26190; ({ const Value t45800[] = {add(x_26202, Value((num(u_26214) * m3_26196))), Value((num(y_26203) - (num(v_26215) * m3_26196)))}; invoke(t45799, NM(276), SITE(29027), t45800, uint32_t(2)); }); });
}
(void)({ const Value t45801 = c2_26190; invoke(t45801, NM(277), SITE(29028), nullptr, uint32_t(0)); });
Value col_26213 = ({ const Value t45802 = K2_26183; ({ const Value t45803[] = {z_26185, ({ const Value t45804 = K2_26183; ({ const Value t45805[] = {({ const Value t45806 = L5_26192; ({ const Value t45807[] = {({ const Value t45808 = q2_26206; ({ const Value t45809[] = {Value(function(w2851, "", 1, {Value(reinterpret_cast<uint64_t>(e_26208), 0)}, 2))}; invoke(t45808, NM(16), SITE(29029), t45809, uint32_t(1)); }); })}; invoke(t45806, NM(193), SITE(29030), t45807, uint32_t(1)); }); }), Value(0.7)}; invoke(t45804, NM(584), SITE(29031), t45805, uint32_t(2)); }); })}; invoke(t45802, NM(372), SITE(29032), t45803, uint32_t(2)); }); });
(void)({ const Value t45811 = ({ const Value t45810[] = {col_26213}; call(css12_26191, undefined, t45810, uint32_t(1)); }); set(c2_26190, NM(27), t45811, SITE(29033)); t45811; });
(void)({ const Value t45812 = c2_26190; invoke(t45812, NM(204), SITE(29034), nullptr, uint32_t(0)); });
(void)({ const Value t45813 = c2_26190; invoke(t45813, NM(119), SITE(29035), nullptr, uint32_t(0)); });
(void)({ const Value t45814 = c2_26190; ({ const Value t45815[] = {add(x_26202, Value((((-a2_26209) + s2_26212) * m3_26196))), Value((num(y_26203) - (b1_26211 * m3_26196)))}; invoke(t45814, NM(326), SITE(29036), t45815, uint32_t(2)); }); });
(void)({ const Value t45816 = c2_26190; ({ const Value t45817[] = {add(x_26202, Value(((a2_26209 - s2_26212) * m3_26196))), Value((num(y_26203) - (b1_26211 * m3_26196)))}; invoke(t45816, NM(276), SITE(29037), t45817, uint32_t(2)); }); });
(void)({ const Value t45820 = ({ const Value t45818[] = {({ const Value t45819[] = {col_26213, get(L5_26192, NM(104), SITE(29038)), Value(0.4)}; call(mixc18_26193, undefined, t45819, uint32_t(3)); }), Value(0.7)}; call(css12_26191, undefined, t45818, uint32_t(2)); }); set(c2_26190, NM(289), t45820, SITE(29039)); t45820; });
(void)({ const double t45821 = 0.8; set(c2_26190, NM(290), Value(t45821), SITE(29040)); t45821; });
(void)({ const Value t45822 = c2_26190; invoke(t45822, NM(291), SITE(29041), nullptr, uint32_t(0)); });
if (((h4_26204 * m3_26196) > 24.0)) {
{
(void)({ const Value t45823 = c2_26190; invoke(t45823, NM(119), SITE(29042), nullptr, uint32_t(0)); });
{ double j_26217 = 0.0;
for (; (j_26217 < 9.0); (j_26217 = (j_26217 + 1.0))) {
{
double u_26218 = (((-a2_26209) + s2_26212) + (((num(({ double t45826 = j_26217; add(Value(t45826), ({ const Value t45825[] = {sd_26194, g_26198->v, Value(j_26217)}; call(G.hash_268, undefined, t45825, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_26209 - s2_26212)));
(void)({ const Value t45827 = c2_26190; ({ const Value t45828[] = {add(x_26202, Value((u_26218 * m3_26196))), Value((num(y_26203) - (b1_26211 * m3_26196)))}; invoke(t45827, NM(326), SITE(29043), t45828, uint32_t(2)); }); });
(void)({ const Value t45829 = c2_26190; ({ const Value t45830[] = {add(x_26202, Value(((u_26218 + 4.0) * m3_26196))), Value((num(y_26203) - ((b0_26210 + 2.0) * m3_26196)))}; invoke(t45829, NM(276), SITE(29044), t45830, uint32_t(2)); }); });
}
} }
(void)({ const Value t45833 = ({ const Value t45831[] = {({ const Value t45832[] = {col_26213, get(L5_26192, NM(104), SITE(29045)), Value(0.45)}; call(mixc18_26193, undefined, t45832, uint32_t(3)); }), Value(0.3)}; call(css12_26191, undefined, t45831, uint32_t(2)); }); set(c2_26190, NM(289), t45833, SITE(29046)); t45833; });
(void)({ const Value t45834 = c2_26190; invoke(t45834, NM(291), SITE(29047), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 99366
Value w3004(const Call& c) { (void)c;   const double W9_27180 = num(c.fn->held_()[0]);  Value __27201 = c[0]; Value e_27202 = c[1]; 
return listed({listed({Value(((W9_27180 * num(e_27202)) / 12.0)), Value(3.3)}), listed({Value(((W9_27180 * num(e_27202)) / 12.0)), Value(4.2)})});
}
// function 99978
Value w3054(const Call& c) { (void)c;   const Value n3_27624 = c.fn->held_()[0];  Value q2_27634 = c[0]; 
return ({ const double t48886 = Jmod(num(n3_27624), num(q2_27634)); truthy(t48886) ? Value(t48886) : Value(equal(q2_27634, Value(1.0))); });
}
// function 100939
Value w3078(const Call& c) { (void)c;     Value q2_27772 = c[0]; 
return Value((truthy(get(q2_27772, NM(1668), SITE(31072))) ? 1.0 : 0.0));
}
// function 101335
Value w3111(const Call& c) { (void)c;   const Value tall2_28050 = c.fn->held_()[0];  Value q2_28072 = c[0]; 
return Value(({ Value t49912 = element(q2_28072, 2.0); less(t49912, Value((num(element(tall2_28050, 0.0)) * 0.5)), 1); }));
}
// function 101444
Value w3123(const Call& c) { (void)c;   const Value c2_28150 = c.fn->held_()[0];  Value p_28175 = c[0]; Value i_28176 = c[1]; 
return ({ const Value t50061 = c2_28150; const Value t50062 = element(t50061, (truthy(i_28176) ? TX(257) : TX(258))); ({ const Value t50063[] = {element(p_28175, 0.0), element(p_28175, 1.0)}; call(t50062, t50061, t50063, uint32_t(2)); }); });
}
// function 103067
Value w3150(const Call& c) { (void)c;   const double w_28390 = num(c.fn->held_()[0]);  Value y_28402 = c[0]; 
return listed({listed({Value(0.3), y_28402}), listed({Value((w_28390 - 0.3)), y_28402})});
}
// at19 105167
Value f3216(double j_29024, Value i0_28991, Value dx_28994, Value sd_29002, Box* e_29018, Value z_28990, Value K2_28988, double H7_29019, Value Y_28996, double thick_29020, double m3_29005) { Globals& G = *now_; 
double X_29025 = (num(add(i0_28991, Value(j_29024))) * num(dx_28994)); Value on14_29026 = ({ const Value t51945[] = {({ Value t51948 = ({ const Value t51946[] = {sd_29002, add(Value(2572.0), e_29018->v), Value((X_29025 / (num(z_28990) * 0.06)))}; call(G.noise_269, undefined, t51946, uint32_t(3)); }); add(t51948, Value((0.35 * num(({ const Value t51947[] = {sd_29002, add(Value(2580.0), e_29018->v), Value((X_29025 / (num(z_28990) * 0.015)))}; call(G.noise_269, undefined, t51947, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_267, undefined, t51945, uint32_t(3)); }); Value y_29027 = ({ const Value t51949 = K2_28988; ({ const Value t51950[] = {Value((H7_29019 + (26.0 * num(({ const Value t51951[] = {sd_29002, add(Value(2590.0), e_29018->v), Value((X_29025 / (num(z_28990) * 0.05)))}; call(G.noise_269, undefined, t51951, uint32_t(3)); }))))), z_28990}; invoke(t51949, NM(593), SITE(32605), t51950, uint32_t(2)); }); }); double hi_29028 = Jmax(num(element(Y_28996, j_29024)), num(y_29027));
return listed({Value(hi_29028), Value(Jmax(hi_29028, num(add(y_29027, Value(((thick_29020 * num(on14_29026)) * m3_29005))))))});
}
// flyers 116674
Value f3410(Value K2_30778, Value Q6_30779, double z_30780) { Globals& G = *now_; 
const Value t55811 = K2_30778; needObject(t55811); Value c2_30781 = get(t55811, NM(186), SITE(34808)); Value time_30782 = get(t55811, NM(502), SITE(34809)); double m3_30783 = ({ Value t55812 = get(K2_30778, NM(116), SITE(34810)); (num(t55812) / num(add(Value(z_30780), get(K2_30778, NM(587), SITE(34811))))); });
{ double k_30784 = 0.0;
for (; (k_30784 < 2.0); (k_30784 = (k_30784 + 1.0))) {
{
double v_30785 = ((truthy(k_30784) ? (-1.0) : 1.0) * 6.5); double G_2_30786 = 240.0; double x02_30787 = ({ Value t55817 = get(K2_30778, NM(103), SITE(34812)); (num(t55817) - (({ Value t55816 = ({ const Value t55814 = K2_30778; ({ const Value t55815[] = {get(K2_30778, NM(103), SITE(34813)), Value(z_30780)}; invoke(t55814, NM(592), SITE(34814), t55815, uint32_t(2)); }); }); (num(t55816) - num(get(get(K2_30778, NM(476), SITE(34815)), NM(7), SITE(34816)))); }) / m3_30783)); }); double off3_30788 = ({ double t55818 = (v_30785 * num(time_30782)); (t55818 + (140.0 * k_30784)); }); double i_30789 = std::floor(((x02_30787 - off3_30788) / G_2_30786)); double X_30790 = (((i_30789 + 1.0) * G_2_30786) + off3_30788);
if (((less(Value(X_30790), add(({ const Value t55819 = Q6_30779; ({ const Value t55820[] = {Value(z_30780)}; invoke(t55819, NM(60), SITE(34817), t55820, uint32_t(1)); }); }), Value(40.0)), 0) || (X_30790 > (num(({ const Value t55821 = Q6_30779; ({ const Value t55822[] = {Value(z_30780)}; invoke(t55821, NM(129), SITE(34818), t55822, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t55823[] = {get(Q6_30779, NM(492), SITE(34819)), Value(7970.0), Value(i_30789), Value(k_30784)}; call(G.hash_268, undefined, t55823, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_30791 = ({ const Value t55824 = K2_30778; ({ const Value t55825[] = {Value(X_30790), Value(z_30780)}; invoke(t55824, NM(592), SITE(34820), t55825, uint32_t(2)); }); }); double H7_30792 = ({ double t55828 = (21.0 + (9.0 * num(({ const Value t55826[] = {Value(i_30789), Value(k_30784)}; call(G.hash_268, undefined, t55826, uint32_t(2)); })))); (t55828 + (3.0 * std::sin(({ double t55827 = (num(time_30782) * 0.4); (t55827 + k_30784); })))); }); Value y_30793 = ({ const Value t55829 = K2_30778; ({ const Value t55830[] = {add(({ const Value t55831 = Q6_30779; ({ const Value t55832[] = {Value(X_30790)}; invoke(t55831, NM(640), SITE(34821), t55832, uint32_t(1)); }); }), Value(H7_30792)), Value(z_30780)}; invoke(t55829, NM(593), SITE(34822), t55830, uint32_t(2)); }); }); double d_30794 = Jsign(v_30785); double f3_30795 = std::sin(({ double t55833 = (num(time_30782) * 3.1); (t55833 + k_30784); })); double glide2_30796 = ((std::sin(({ double t55834 = (num(time_30782) * 0.5); (t55834 + (k_30784 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_30797 = (3.1 * m3_30783); Value q2_30798 = ({ Value t55835 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t55835, k_30784); });
if (truthy(({ const Value t55838 = get(Q6_30779, NM(1306), SITE(34823)); !truthy(t55838) ? t55838 : Value(less(({ const Value t55836 = Q6_30779; ({ const Value t55837[] = {Value(X_30790), Value(z_30780)}; invoke(t55836, NM(1306), SITE(34824), t55837, uint32_t(2)); }); }), Value((H7_30792 + 8.0)), 0)); }))) {
continue;
}
Value day17_30799 = get(get(K2_30778, NM(207), SITE(34825)), NM(65), SITE(34826));
for (Walk t55839(listed({Value((-1.0)), Value(1.0)})); t55839.next();) { Value s2_30800 = t55839.now();
{
double tip2_30801 = (((-(0.25 + ((0.8 * f3_30795) * glide2_30796))) * w_30797) * 0.55);
(void)({ const Value t55840 = c2_30781; invoke(t55840, NM(119), SITE(34827), nullptr, uint32_t(0)); });
(void)({ const Value t55841 = c2_30781; ({ const Value t55842[] = {add(x_30791, Value(((0.5 * m3_30783) * d_30794))), y_30793}; invoke(t55841, NM(326), SITE(34828), t55842, uint32_t(2)); }); });
(void)({ const Value t55843 = c2_30781; ({ const Value t55844[] = {add(x_30791, Value(((0.2 * m3_30783) * d_30794))), Value((num(add(y_30793, Value((tip2_30801 * 0.6)))) - (0.3 * m3_30783))), Value((num(x_30791) - (((0.4 + (less(s2_30800, Value(0.0), 0) ? 0.5 : 0.0)) * m3_30783) * d_30794))), add(y_30793, Value((tip2_30801 * (less(s2_30800, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t55843, NM(327), SITE(34829), t55844, uint32_t(4)); }); });
(void)({ const Value t55845 = c2_30781; ({ const Value t55846[] = {Value((num(x_30791) - ((1.0 * m3_30783) * d_30794))), add(y_30793, Value((tip2_30801 * 0.35))), Value((num(x_30791) - ((0.9 * m3_30783) * d_30794))), add(y_30793, Value((0.1 * m3_30783)))}; invoke(t55845, NM(327), SITE(34830), t55846, uint32_t(4)); }); });
(void)({ const Value t55847 = c2_30781; invoke(t55847, NM(277), SITE(34831), nullptr, uint32_t(0)); });
(void)({ const Value t55858 = ({ const Value t55848 = K2_30778; ({ const Value t55849[] = {({ const Value t55850 = K2_30778; ({ const Value t55851[] = {({ const Value t55852 = get(K2_30778, NM(207), SITE(34832)); ({ const Value t55853[] = {(less(s2_30800, Value(0.0), 0) ? ({ const Value t55854 = q2_30798; ({ const Value t55855[] = {Value(function(w3411, "", 1, {}, 2))}; invoke(t55854, NM(16), SITE(34833), t55855, uint32_t(1)); }); }) : q2_30798)}; invoke(t55852, NM(193), SITE(34834), t55853, uint32_t(1)); }); }), ({ const Value t55856 = q2_30798; ({ const Value t55857[] = {Value(function(w3412, "", 1, {}, 2))}; invoke(t55856, NM(16), SITE(34835), t55857, uint32_t(1)); }); }), Value((0.5 * num(day17_30799)))}; invoke(t55850, NM(556), SITE(34836), t55851, uint32_t(3)); }); })}; invoke(t55848, NM(555), SITE(34837), t55849, uint32_t(1)); }); }); set(c2_30781, NM(27), t55858, SITE(34838)); t55858; });
(void)({ const Value t55859 = c2_30781; invoke(t55859, NM(204), SITE(34839), nullptr, uint32_t(0)); });
(void)({ const Value t55862 = ({ const Value t55860 = K2_30778; ({ const Value t55861[] = {G.INK6_3645, Value(0.5)}; invoke(t55860, NM(555), SITE(34840), t55861, uint32_t(2)); }); }); set(c2_30781, NM(289), t55862, SITE(34841)); t55862; });
(void)({ const double t55863 = 0.8; set(c2_30781, NM(290), Value(t55863), SITE(34842)); t55863; });
(void)({ const Value t55864 = c2_30781; invoke(t55864, NM(291), SITE(34843), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55871 = ({ const Value t55865 = K2_30778; ({ const Value t55866[] = {({ const Value t55867 = K2_30778; ({ const Value t55868[] = {({ const Value t55869 = get(K2_30778, NM(207), SITE(34844)); ({ const Value t55870[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t55869, NM(193), SITE(34845), t55870, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_30799)))}; invoke(t55867, NM(556), SITE(34846), t55868, uint32_t(3)); }); })}; invoke(t55865, NM(555), SITE(34847), t55866, uint32_t(1)); }); }); set(c2_30781, NM(289), t55871, SITE(34848)); t55871; });
(void)({ const double t55872 = Jmax(1.4, (0.3 * m3_30783)); set(c2_30781, NM(290), Value(t55872), SITE(34849)); t55872; });
(void)({ const Value t55873 = TX(225); set(c2_30781, NM(325), t55873, SITE(34850)); t55873; });
(void)({ const Value t55874 = c2_30781; invoke(t55874, NM(119), SITE(34851), nullptr, uint32_t(0)); });
(void)({ const Value t55875 = c2_30781; ({ const Value t55876[] = {add(x_30791, Value(((0.5 * m3_30783) * d_30794))), y_30793}; invoke(t55875, NM(326), SITE(34852), t55876, uint32_t(2)); }); });
(void)({ const Value t55877 = c2_30781; ({ const Value t55878[] = {Value((num(x_30791) - ((1.1 * m3_30783) * d_30794))), add(y_30793, Value((0.16 * m3_30783)))}; invoke(t55877, NM(276), SITE(34853), t55878, uint32_t(2)); }); });
(void)({ const Value t55879 = c2_30781; invoke(t55879, NM(291), SITE(34854), nullptr, uint32_t(0)); });
(void)({ const Value t55880 = TX(241); set(c2_30781, NM(325), t55880, SITE(34855)); t55880; });
(void)({ const Value t55885 = ({ const Value t55881 = K2_30778; ({ const Value t55882[] = {({ const Value t55883 = get(K2_30778, NM(207), SITE(34856)); ({ const Value t55884[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t55883, NM(193), SITE(34857), t55884, uint32_t(1)); }); })}; invoke(t55881, NM(555), SITE(34858), t55882, uint32_t(1)); }); }); set(c2_30781, NM(27), t55885, SITE(34859)); t55885; });
(void)({ const Value t55886 = c2_30781; invoke(t55886, NM(119), SITE(34860), nullptr, uint32_t(0)); });
(void)({ const Value t55887 = c2_30781; ({ const Value t55888[] = {add(x_30791, Value(((0.72 * m3_30783) * d_30794))), Value((num(y_30793) - (0.04 * m3_30783))), Value(Jmax(1.0, (0.15 * m3_30783))), Value(0.0), Value(G.TAU48_3642)}; invoke(t55887, NM(275), SITE(34861), t55888, uint32_t(5)); }); });
(void)({ const Value t55889 = c2_30781; invoke(t55889, NM(204), SITE(34862), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 117473
Value w3503(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_31319 = c.fn->held_()[0]; const double X_31324 = num(c.fn->held_()[1]); const Value r4_31323 = c.fn->held_()[2];   
return ({ const Value t57083 = U2_31319; ({ const Value t57084[] = {TX(2326), Value(X_31324), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t57085[] = {Value(1.0)}; call(r4_31323, undefined, t57085, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_3641, NM(1741), SITE(35618))}; invoke(t57083, NM(1143), SITE(35619), t57084, uint32_t(7)); }); });
}
// function 117674
Value w3528(const Call& c) { (void)c;   const double T6_31486 = num(c.fn->held_()[0]); const Value h4_31459 = c.fn->held_()[1]; const double v_31491 = num(c.fn->held_()[2]);  Value B14_31493 = c[0]; 
return ({ Value t57584 = get(h4_31459, NM(83), SITE(35874)); f3554(B14_31493, T6_31486, t57584, add(get(h4_31459, NM(492), SITE(35875)), Value(v_31491))); });
}
// function 120735
Value w3717(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32932 = c.fn->held_()[0]; const Value o_32933 = c.fn->held_()[1];  Value c2_32941 = c[0]; Value dim15_32942 = c[1]; 
Value lw_32943 = get(c2_32941, NM(290), SITE(37830));
for (Walk t60698(listed({Value((-1.14)), Value(1.14)})); t60698.next();) { Value x_32944 = t60698.now();
{
(void)({ const Value t60699 = c2_32941; invoke(t60699, NM(119), SITE(37831), nullptr, uint32_t(0)); });
(void)({ const Value t60700 = c2_32941; ({ const Value t60701[] = {x_32944, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3826)}; invoke(t60700, NM(275), SITE(37832), t60701, uint32_t(5)); }); });
(void)({ const Value t60704 = ({ const Value t60702 = K2_32932; ({ const Value t60703[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t60702, NM(555), SITE(37833), t60703, uint32_t(2)); }); }); set(c2_32941, NM(27), t60704, SITE(37834)); t60704; });
(void)({ const Value t60705 = c2_32941; invoke(t60705, NM(204), SITE(37835), nullptr, uint32_t(0)); });
(void)({ const Value t60707 = ({ const Value t60706[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_32942, undefined, t60706, uint32_t(1)); }); set(c2_32941, NM(289), t60707, SITE(37836)); t60707; });
(void)({ const double t60708 = 0.09; set(c2_32941, NM(290), Value(t60708), SITE(37837)); t60708; });
(void)({ const Value t60709 = c2_32941; invoke(t60709, NM(291), SITE(37838), nullptr, uint32_t(0)); });
(void)({ const double t60710 = Jmax(0.025, num(lw_32943)); set(c2_32941, NM(290), Value(t60710), SITE(37839)); t60710; });
(void)({ const Value t60711 = c2_32941; invoke(t60711, NM(119), SITE(37840), nullptr, uint32_t(0)); });
{ double e_32945 = 0.0;
for (; (e_32945 < 8.0); (e_32945 = (e_32945 + 1.0))) {
{
double a2_32946 = ({ double t60715 = ({ double t60713 = (e_32945 / 8.0); (t60713 * G.TAU53_3826); }); (t60715 - (num(({ const Value t60714 = get(o_32933, NM(374), SITE(37841)); truthy(t60714) ? t60714 : Value(0.0); })) / 0.41)); });
(void)({ const Value t60716 = c2_32941; ({ const Value t60717[] = {add(x_32944, Value((0.1 * std::cos(a2_32946)))), Value((0.41 + (0.1 * std::sin(a2_32946))))}; invoke(t60716, NM(326), SITE(37842), t60717, uint32_t(2)); }); });
(void)({ const Value t60718 = c2_32941; ({ const Value t60719[] = {add(x_32944, Value((0.33 * std::cos(a2_32946)))), Value((0.41 + (0.33 * std::sin(a2_32946))))}; invoke(t60718, NM(276), SITE(37843), t60719, uint32_t(2)); }); });
}
} }
(void)({ const Value t60720 = c2_32941; invoke(t60720, NM(291), SITE(37844), nullptr, uint32_t(0)); });
(void)({ const Value t60721 = c2_32941; invoke(t60721, NM(119), SITE(37845), nullptr, uint32_t(0)); });
(void)({ const Value t60722 = c2_32941; ({ const Value t60723[] = {x_32944, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3826)}; invoke(t60722, NM(275), SITE(37846), t60723, uint32_t(5)); }); });
(void)({ const Value t60725 = ({ const Value t60724[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_32942, undefined, t60724, uint32_t(1)); }); set(c2_32941, NM(27), t60725, SITE(37847)); t60725; });
(void)({ const Value t60726 = c2_32941; invoke(t60726, NM(204), SITE(37848), nullptr, uint32_t(0)); });
}
}
(void)({ const double t60727 = (num(lw_32943) * 0.9); set(c2_32941, NM(290), Value(t60727), SITE(37849)); t60727; });
(void)({ const Value t60730 = ({ const Value t60728 = K2_32932; ({ const Value t60729[] = {get(K2_32932, NM(49), SITE(37850)), Value(0.85)}; invoke(t60728, NM(555), SITE(37851), t60729, uint32_t(2)); }); }); set(c2_32941, NM(289), t60730, SITE(37852)); t60730; });
(void)({ const Value t60732 = ({ const Value t60731[] = {G.GOLD5_3836}; call(dim15_32942, undefined, t60731, uint32_t(1)); }); set(c2_32941, NM(27), t60732, SITE(37853)); t60732; });
(void)({ const Value t60733 = c2_32941; invoke(t60733, NM(119), SITE(37854), nullptr, uint32_t(0)); });
(void)({ const Value t60734 = c2_32941; ({ const Value t60735[] = {Value((-1.52)), Value(2.62)}; invoke(t60734, NM(326), SITE(37855), t60735, uint32_t(2)); }); });
(void)({ const Value t60736 = c2_32941; ({ const Value t60737[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t60736, NM(327), SITE(37856), t60737, uint32_t(4)); }); });
(void)({ const Value t60738 = c2_32941; invoke(t60738, NM(277), SITE(37857), nullptr, uint32_t(0)); });
(void)({ const Value t60739 = c2_32941; invoke(t60739, NM(204), SITE(37858), nullptr, uint32_t(0)); });
(void)({ const Value t60740 = c2_32941; invoke(t60740, NM(291), SITE(37859), nullptr, uint32_t(0)); });
(void)({ const Value t60741 = c2_32941; invoke(t60741, NM(119), SITE(37860), nullptr, uint32_t(0)); });
(void)({ const Value t60742 = c2_32941; ({ const Value t60743[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t60742, NM(120), SITE(37861), t60743, uint32_t(4)); }); });
(void)({ const Value t60745 = ({ const Value t60744[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_32942, undefined, t60744, uint32_t(1)); }); set(c2_32941, NM(27), t60745, SITE(37862)); t60745; });
(void)({ const Value t60746 = c2_32941; invoke(t60746, NM(204), SITE(37863), nullptr, uint32_t(0)); });
(void)({ const Value t60747 = c2_32941; invoke(t60747, NM(291), SITE(37864), nullptr, uint32_t(0)); });
return undefined;
}
// function 122832
Value w3805(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33589 = c.fn->held_()[0]; const Value mixc18_33590 = c.fn->held_()[1]; const Value tone3_33591 = c.fn->held_()[2]; const Value z_33579 = c.fn->held_()[3]; const Value L5_33588 = c.fn->held_()[4]; const double dim15_33597 = num(c.fn->held_()[5]); const Value shone_33600 = c.fn->held_()[6]; const Value d_33611 = c.fn->held_()[7]; const double sun_33599 = num(c.fn->held_()[8]);  Value q2_33612 = c[0]; Value j_33613 = c[1]; 
return ({ const Value t62121[] = {({ const Value t62122[] = {({ const Value t62123[] = {({ const Value t62124[] = {({ const Value t62125[] = {z_33579, ({ const Value t62126 = L5_33588; ({ const Value t62127[] = {q2_33612}; invoke(t62126, NM(193), SITE(38716), t62127, uint32_t(1)); }); })}; call(tone3_33591, undefined, t62125, uint32_t(2)); }), get(L5_33588, NM(104), SITE(38717)), Value(dim15_33597)}; call(mixc18_33590, undefined, t62124, uint32_t(3)); }), get(L5_33588, NM(104), SITE(38718)), Value(0.32)}; call(mixc18_33590, undefined, t62123, uint32_t(3)); }), ({ const Value t62128[] = {({ const Value t62129[] = {z_33579, ({ const Value t62130 = L5_33588; ({ const Value t62131[] = {({ Value t62132 = G.BODY3_3974; element(t62132, Jmod(num(add(j_33613, Value(5.0))), 7.0)); })}; invoke(t62130, NM(193), SITE(38719), t62131, uint32_t(1)); }); })}; call(tone3_33591, undefined, t62129, uint32_t(2)); }), get(L5_33588, NM(104), SITE(38720)), Value(dim15_33597)}; call(mixc18_33590, undefined, t62128, uint32_t(3)); }), Value((num(shone_33600) * num(({ const Value t62133[] = {Value((num(d_33611) * sun_33599)), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t62133, uint32_t(3)); }))))}; call(mixc18_33590, undefined, t62122, uint32_t(3)); })}; call(css12_33589, undefined, t62121, uint32_t(1)); });
}
// function 123056
Value w3823(const Call& c) { (void)c;   const Value K2_33743 = c.fn->held_()[0];  Value __33774 = c[0]; Value e_33775 = c[1]; 
return Value(Jmod(num(add(e_33775, Value(std::floor((num(get(K2_33743, NM(502), SITE(38916))) * 3.0))))), 3.0));
}
// function 123534
Value w3882(const Call& c) { (void)c;   const double G22_34121 = num(c.fn->held_()[0]);  Value e_34141 = c[0]; 
return listed({listed({Value(0.0), e_34141}), listed({Value(G22_34121), e_34141})});
}
// pagoda 123937
Value f3919(Value K2_34379, Value P15_34380, double x_34381, double H7_34382, double n3_34383, Value o_34384) { Globals& G = *now_; if (missing(H7_34382)) H7_34382 = 32.0; if (missing(n3_34383)) n3_34383 = 5.0; if (missing(o_34384)) o_34384 = Value(object()); 
Value f3_34385 = ({ const Value t64052[] = {K2_34379}; call(G.near6_3171, undefined, t64052, uint32_t(1)); }); Value red_34386 = get(o_34384, NM(24), SITE(39634)); Value s2_34387 = ({ const Value t64053 = get(o_34384, NM(103), SITE(39635)); truthy(t64053) ? t64053 : Value(1.0); }); Value tile2_34388 = ({ const Value t64054[] = {({ const Value t64057 = get(o_34384, NM(1771), SITE(39636)); truthy(t64057) ? t64057 : ({ Value t64056 = G.TILE5_4000; element(t64056, ({ const Value t64055[] = {s2_34387, Value(3.0)}; call(G.mod2_3958, undefined, t64055, uint32_t(2)); })); }); })}; call(f3_34385, undefined, t64054, uint32_t(1)); }); double body3_34389 = (H7_34382 * 0.7); double sh4_34390 = (body3_34389 / (n3_34383 + 0.2));
Box* y_34391 = box(Value(1.0));
(void)({ const Value t64058 = P15_34380; ({ const Value t64059[] = {Value((x_34381 - (H7_34382 * 0.15))), Value(0.0), Value((H7_34382 * 0.3)), Value(1.0), ({ const Value t64060[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34385, undefined, t64060, uint32_t(1)); })}; invoke(t64058, NM(476), SITE(39637), t64059, uint32_t(5)); }); });
{ double e_34395 = 0.0;
for (; (e_34395 < n3_34383); (e_34395 = (e_34395 + 1.0))) {
{
double k_34396 = (1.0 - (e_34395 * 0.085)); double w_34397 = ((H7_34382 * 0.19) * k_34396); double h4_34398 = (sh4_34390 * (truthy(e_34395) ? 0.5 : 0.62));
(void)({ const Value t64062 = P15_34380; ({ const Value t64063[] = {Value((x_34381 - (w_34397 / 2.0))), y_34391->v, Value(w_34397), Value(h4_34398), ({ const Value t64064[] = {G.PLASTER4_4002}; call(f3_34385, undefined, t64064, uint32_t(1)); })}; invoke(t64062, NM(476), SITE(39638), t64063, uint32_t(5)); }); });
Value wood5_34399 = ({ const Value t64065[] = {(truthy(red_34386) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_34385, undefined, t64065, uint32_t(1)); });
(void)({ const Value t64066 = P15_34380; ({ const Value t64067[] = {({ const Value t64068 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t64069[] = {Value(function(w3920, "", 1, {Value(x_34381), Value(w_34397), Value(reinterpret_cast<uint64_t>(y_34391), 0), Value(h4_34398)}, 2))}; invoke(t64068, NM(16), SITE(39639), t64069, uint32_t(1)); }); }), wood5_34399, Value(Jmax(1.0, (0.3 * num(get(P15_34380, NM(302), SITE(39640))))))}; invoke(t64066, NM(210), SITE(39641), t64067, uint32_t(3)); }); });
(void)({ const Value t64070 = P15_34380; ({ const Value t64071[] = {Value((x_34381 - (w_34397 * 0.16))), y_34391->v, Value((w_34397 * 0.32)), Value((h4_34398 * 0.74)), ({ const Value t64072 = K2_34379; ({ const Value t64073[] = {({ const Value t64074 = K2_34379; ({ const Value t64075[] = {({ const Value t64076 = get(K2_34379, NM(207), SITE(39642)); ({ const Value t64077[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t64076, NM(193), SITE(39643), t64077, uint32_t(1)); }); }), G.WARM25_3885, Value(({ double t64079 = (0.6 * num(({ const Value t64078[] = {K2_34379}; call(G.eve3_3904, undefined, t64078, uint32_t(1)); }))); (t64079 * (truthy(e_34395) ? 0.3 : 1.0)); }))}; invoke(t64074, NM(556), SITE(39644), t64075, uint32_t(3)); }); })}; invoke(t64072, NM(555), SITE(39645), t64073, uint32_t(1)); }); }), Value(false)}; invoke(t64070, NM(476), SITE(39646), t64071, uint32_t(6)); }); });
if (truthy(e_34395)) {
{
(void)({ const Value t64080 = P15_34380; ({ const Value t64081[] = {Value((x_34381 - (w_34397 * 0.66))), Value((num(y_34391->v) - 0.1)), Value((w_34397 * 1.32)), Value(0.24), wood5_34399, Value(false)}; invoke(t64080, NM(476), SITE(39647), t64081, uint32_t(6)); }); });
(void)({ const Value t64082 = P15_34380; ({ const Value t64083[] = {listed({listed({listed({Value((x_34381 - (w_34397 * 0.66))), add(y_34391->v, Value(0.8))}), listed({Value((x_34381 + (w_34397 * 0.66))), add(y_34391->v, Value(0.8))})})}), wood5_34399, Value(1.0)}; invoke(t64082, NM(210), SITE(39648), t64083, uint32_t(3)); }); });
}
}
(void)({ const Value t64084[] = {K2_34379, P15_34380, Value(x_34381), Value((w_34397 * 1.06)), Value((num(add(y_34391->v, Value(h4_34398))) - 0.1)), Value((sh4_34390 * 0.16)), red_34386}; call(G.brackets_4009, undefined, t64084, uint32_t(7)); });
(void)(y_34391->v = add(y_34391->v, Value((h4_34398 + (sh4_34390 * 0.08)))));
(void)({ const Value t64085[] = {K2_34379, P15_34380, Value(x_34381), Value(w_34397), y_34391->v, Value((sh4_34390 * ((e_34395 == (n3_34383 - 1.0)) ? 0.5 : 0.34))), tile2_34388, made(SHAPE(628), {TX(607), Value(((H7_34382 * 0.1) * k_34396)), Value((H7_34382 * 0.013)), Value(0.7), (truthy(red_34386) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof4_3913, undefined, t64085, uint32_t(8)); });
(void)(y_34391->v = ({ Value t64086 = y_34391->v; add(t64086, Value((sh4_34390 * ((e_34395 == (n3_34383 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_34392 = ({ const Value t64087[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_34385, undefined, t64087, uint32_t(1)); }); double top3_34393 = H7_34382; Value l_34394 = Value(array());
(void)({ const Value t64088 = P15_34380; ({ const Value t64089[] = {listed({listed({listed({Value(x_34381), y_34391->v}), listed({Value(x_34381), Value(top3_34393)})})}), q2_34392, Value(Jmax(1.2, (0.22 * num(get(P15_34380, NM(302), SITE(39649))))))}; invoke(t64088, NM(210), SITE(39650), t64089, uint32_t(3)); }); });
{ double e_34401 = 0.0;
for (; (e_34401 < 9.0); (e_34401 = (e_34401 + 1.0))) {
(void)({ const Value t64091 = l_34394; ({ const Value t64092[] = {listed({listed({Value((x_34381 - ((H7_34382 * 0.017) * (1.0 - (e_34401 * 0.05))))), ({ Value t64094 = add(y_34391->v, Value(1.0)); add(t64094, Value((({ double t64093 = ((top3_34393 - num(y_34391->v)) - 3.0); (t64093 * e_34401); }) / 9.0))); })}), listed({Value((x_34381 + ((H7_34382 * 0.017) * (1.0 - (e_34401 * 0.05))))), ({ Value t64096 = add(y_34391->v, Value(1.0)); add(t64096, Value((({ double t64095 = ((top3_34393 - num(y_34391->v)) - 3.0); (t64095 * e_34401); }) / 9.0))); })})})}; invoke(t64091, NM(2), SITE(39651), t64092, uint32_t(1)); }); });
} }
(void)({ const Value t64097 = P15_34380; ({ const Value t64098[] = {l_34394, q2_34392, Value(Jmax(1.0, (0.24 * num(get(P15_34380, NM(302), SITE(39652))))))}; invoke(t64097, NM(210), SITE(39653), t64098, uint32_t(3)); }); });
(void)({ const Value t64099 = P15_34380; ({ const Value t64100[] = {Value(x_34381), Value(top3_34393), Value((H7_34382 * 0.008)), q2_34392, Value(false)}; invoke(t64099, NM(349), SITE(39654), t64100, uint32_t(5)); }); });
return undefined;
}
// either3 127312
Value f4019(Value k_35272, Value A3_35269, Value B14_35270) { 
return ({ const Value t66579 = element(A3_35269, k_35272); truthy(t66579) ? t66579 : element(B14_35270, k_35272); });
}
// h4 129253
Value f4064(double e_35637, Value sd_35594, double k_35608) { Globals& G = *now_; 
return ({ const Value t67057[] = {sd_35594, Value((763.0 + e_35637)), Value(k_35608)}; call(G.hash_268, undefined, t67057, uint32_t(3)); });
}
// function 129756
Value w4140(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0];  Value e_36138 = c[0]; 
return ({ const Value t68005[] = {sc_36108, get(e_36138, NM(1195), SITE(41830))}; call(G.G__4210, undefined, t68005, uint32_t(2)); });
}
// function 129819
Value w4162(const Call& c) { (void)c;     Value e_36186 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_36186, NM(1195), SITE(41914)), NM(61), SITE(41915)))));
}
// lookOf6 129882
Value f4186(Value sc_36252, Value cut3_36253) { Globals& G = *now_; 
Value id_36254 = get(get(get(sc_36252, NM(4), SITE(42029)), NM(104), SITE(42030)), NM(80), SITE(42031));
if (truthy(({ const Value t68140 = ({ const bool t68138 = equal(id_36254, TX(560)); !t68138 ? Value(t68138) : get(cut3_36253, NM(1392), SITE(42032)); }); !truthy(t68140) ? t68140 : Value(!truthy(({ Value t68139 = get(G.TYPE_4218, NM(1425), SITE(42033)); element(t68139, get(cut3_36253, NM(83), SITE(42034))); }))); }))) {
return get(G.LOOKS4_4217, NM(1800), SITE(42035));
}
if (({ Value t68142 = ({ const Value t68141[] = {id_36254, get(cut3_36253, NM(83), SITE(42036))}; call(G.soilOf2_2518, undefined, t68141, uint32_t(2)); }); !equal(t68142, ({ 0.0; undefined; })); })) {
return get(G.LOOKS4_4217, NM(86), SITE(42037));
}
return ({ const Value t68148 = ({ Value t68147 = G.LOOKS4_4217; element(t68147, ({ const Value t68146 = ({ Value t68144; t68144 = ({ const Value t68145 = element(G.TYPE_4218, id_36254); if (t68145.none()) goto L68143; element(t68145, get(cut3_36253, NM(83), SITE(42038))); }); L68143: t68144; }); truthy(t68146) ? t68146 : (equal(id_36254, TX(560)) ? TX(615) : element(G.BASE_4219, id_36254)); })); }); truthy(t68148) ? t68148 : get(G.LOOKS4_4217, NM(627), SITE(42039)); });
}
// rod3 130981
Value f4327(Value L5_37423, Value a2_37424, Value s2_37425, double o_37426, double r0_37427, double y02_37428, double y12_37429, Value c2_37430, double k_37431, Value lid6_37432, double r12_37433) { Globals& G = *now_; if (missing(r12_37433)) r12_37433 = r0_37427; 

{ double e_37438 = 0.0;
for (; (e_37438 < 8.0); (e_37438 = (e_37438 + 1.0))) {
(void)({ const Value t70027 = L5_37423; ({ const Value t70028[] = {f4328(Value((e_37438 + 1.0)), y02_37428, y02_37428, r12_37433, r0_37427, a2_37424, s2_37425, o_37426), f4328(Value(e_37438), y02_37428, y02_37428, r12_37433, r0_37427, a2_37424, s2_37425, o_37426), f4328(Value(e_37438), y12_37429, y02_37428, r12_37433, r0_37427, a2_37424, s2_37425, o_37426), f4328(Value((e_37438 + 1.0)), y12_37429, y02_37428, r12_37433, r0_37427, a2_37424, s2_37425, o_37426), ((k_37431 == G.UNDER3_4273) ? c2_37430 : ({ const Value t70029[] = {c2_37430, ({ Value t70030 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t70030, e_37438); })}; call(G.dim6_4271, undefined, t70029, uint32_t(2)); })), Value(k_37431)}; invoke(t70027, NM(1749), SITE(43299), t70028, uint32_t(6)); }); });
} }
if (truthy(lid6_37432)) {
for (Walk t70031(listed({Value(0.0), Value(2.0), Value(4.0)})); t70031.next();) { Value e_37439 = t70031.now();
(void)({ const Value t70032 = L5_37423; ({ const Value t70033[] = {f4328(Value(7.0), y12_37429, y02_37428, r12_37433, r0_37427, a2_37424, s2_37425, o_37426), f4328(add(e_37439, Value(2.0)), y12_37429, y02_37428, r12_37433, r0_37427, a2_37424, s2_37425, o_37426), f4328(add(e_37439, Value(1.0)), y12_37429, y02_37428, r12_37433, r0_37427, a2_37424, s2_37425, o_37426), f4328(e_37439, y12_37429, y02_37428, r12_37433, r0_37427, a2_37424, s2_37425, o_37426), ((k_37431 == G.UNDER3_4273) ? c2_37430 : ({ const Value t70034[] = {c2_37430, Value(1.05)}; call(G.dim6_4271, undefined, t70034, uint32_t(2)); })), Value(k_37431)}; invoke(t70032, NM(1749), SITE(43300), t70033, uint32_t(6)); }); });
}
}
return undefined;
}
// poly2 132370
Value f4430(Value p_38316, Value col_38317, Value L5_38280) { 
return ({ const Value t71473 = L5_38280; ({ const Value t71474[] = {listed({Value(2.0), p_38316, Value(0.0), col_38317})}; invoke(t71473, NM(2), SITE(44013), t71474, uint32_t(1)); }); });
}
// function 138071
Value w4715(const Call& c) { (void)c;     Value s2_40204 = c[0]; 
return get(s2_40204, NM(129), SITE(46248));
}
// lamp8 138542
Value f4777(Value px3_40591, Value py2_40592, Value lit8_40593, Value c2_40594, double k_40595, Value x_40574, double r4_40581) { Globals& G = *now_; if (missing(k_40595)) k_40595 = 1.0; 
if (truthy(lit8_40593)) {
{
Value g_40596 = ({ const Value t75195 = x_40574; ({ const Value t75196[] = {px3_40591, py2_40592, Value(0.0), px3_40591, py2_40592, Value(((r4_40581 * 2.1) * k_40595))}; invoke(t75195, NM(44), SITE(46753), t75196, uint32_t(6)); }); });
(void)({ const Value t75197 = g_40596; ({ const Value t75198[] = {Value(0.0), add(c2_40594, TX(2630))}; invoke(t75197, NM(45), SITE(46754), t75198, uint32_t(2)); }); });
(void)({ const Value t75199 = g_40596; ({ const Value t75200[] = {Value(1.0), add(c2_40594, TX(2631))}; invoke(t75199, NM(45), SITE(46755), t75200, uint32_t(2)); }); });
(void)({ const Value t75201 = g_40596; set(x_40574, NM(27), t75201, SITE(46756)); t75201; });
(void)({ const Value t75202 = x_40574; invoke(t75202, NM(119), SITE(46757), nullptr, uint32_t(0)); });
(void)({ const Value t75203 = x_40574; ({ const Value t75204[] = {px3_40591, py2_40592, Value(((r4_40581 * 2.1) * k_40595)), Value(0.0), Value(G.TAU57_4543)}; invoke(t75203, NM(275), SITE(46758), t75204, uint32_t(5)); }); });
(void)({ const Value t75205 = x_40574; invoke(t75205, NM(204), SITE(46759), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75206 = x_40574; invoke(t75206, NM(119), SITE(46760), nullptr, uint32_t(0)); });
(void)({ const Value t75207 = x_40574; ({ const Value t75208[] = {px3_40591, py2_40592, Value((r4_40581 * k_40595)), Value(0.0), Value(G.TAU57_4543)}; invoke(t75207, NM(275), SITE(46761), t75208, uint32_t(5)); }); });
(void)({ const Value t75209 = (truthy(lit8_40593) ? c2_40594 : TX(688)); set(x_40574, NM(27), t75209, SITE(46762)); t75209; });
(void)({ const Value t75210 = x_40574; invoke(t75210, NM(204), SITE(46763), nullptr, uint32_t(0)); });
(void)({ const Value t75211 = (truthy(lit8_40593) ? TX(200) : TX(2632)); set(x_40574, NM(289), t75211, SITE(46764)); t75211; });
(void)({ const double t75212 = (truthy(lit8_40593) ? 0.8 : 1.1); set(x_40574, NM(290), Value(t75212), SITE(46765)); t75212; });
(void)({ const Value t75213 = x_40574; invoke(t75213, NM(291), SITE(46766), nullptr, uint32_t(0)); });
return undefined;
}
// function 138875
Value w4789(const Call& c) { Globals& G = *now_; (void)c;   const double j_40694 = num(c.fn->held_()[0]); const double m3_40695 = num(c.fn->held_()[1]);  Value e_40699 = c[0]; 
return Value(double(i32(num(({ Value t75442 = element(element(G.HEAT_4581, j_40694), e_40699); add(t75442, Value((({ Value t75441 = element(element(G.HEAT_4581, (j_40694 + 1.0)), e_40699); (num(t75441) - num(element(element(G.HEAT_4581, j_40694), e_40699))); }) * m3_40695))); }))) | i32(0.0)));
}
// tone3 139906
Value f4870(Value q2_41205, Value K2_41199, Value L5_41200) { Globals& G = *now_; 
return ({ const Value t76456 = K2_41199; ({ const Value t76457[] = {({ const Value t76458 = K2_41199; ({ const Value t76459[] = {({ const Value t76460 = L5_41200; ({ const Value t76461[] = {({ const Value t76462[] = {q2_41205}; call(G.hex5_2553, undefined, t76462, uint32_t(1)); })}; invoke(t76460, NM(193), SITE(47485), t76461, uint32_t(1)); }); }), get(L5_41200, NM(104), SITE(47486)), Value((0.3 * num(get(L5_41200, NM(65), SITE(47487)))))}; invoke(t76458, NM(556), SITE(47488), t76459, uint32_t(3)); }); })}; invoke(t76456, NM(555), SITE(47489), t76457, uint32_t(1)); }); });
}
Value w4870(const Call& c) { (void)c; const Value K2_41199 = c.fn->held_()[0]; const Value L5_41200 = c.fn->held_()[1]; return Value(f4870(c[0], K2_41199, L5_41200)); }
// pt 140337
Value f4927(double t_41582, Value a2_41576, Value b_41577, Value sag_41578) { 
return listed({({ Value t77095 = element(a2_41576, 0.0); add(t77095, Value((({ Value t77094 = element(b_41577, 0.0); (num(t77094) - num(element(a2_41576, 0.0))); }) * t_41582))); }), Value(({ Value t77098 = ({ Value t77097 = element(a2_41576, 1.0); add(t77097, Value((({ Value t77096 = element(b_41577, 1.0); (num(t77096) - num(element(a2_41576, 1.0))); }) * t_41582))); }); (num(t77098) - (((4.0 * num(sag_41578)) * t_41582) * (1.0 - t_41582))); })), ({ Value t77100 = element(a2_41576, 2.0); add(t77100, Value((({ Value t77099 = element(b_41577, 2.0); (num(t77099) - num(element(a2_41576, 2.0))); }) * t_41582))); })});
}
// P15 143840
Value f5018(Value y_42140, Value trim__42126, Value two11_42111, Value body__42125) { 
return (truthy(({ const Value t77930 = trim__42126; !truthy(t77930) ? t77930 : Value(less(y_42140, two11_42111, 1)); })) ? trim__42126 : body__42125);
}
// function 144062
Value w5062(const Call& c) { (void)c;      
return Value(0.0);
}
// function 144201
Value w5086(const Call& c) { (void)c;   const Value c2_42463 = c.fn->held_()[0]; const double x_42515 = num(c.fn->held_()[1]); const double tw_42460 = num(c.fn->held_()[2]); const double kE_42462 = num(c.fn->held_()[3]); const double y_42516 = num(c.fn->held_()[4]); const double th2_42461 = num(c.fn->held_()[5]);  const Value t79172 = listOf(c[0]); Value a2_42528 = element(t79172, 0.0); Value b_42529 = element(t79172, 1.0); Value i_42530 = c[1]; 
return ({ const Value t79173 = c2_42463; const Value t79174 = element(t79173, (truthy(i_42530) ? TX(257) : TX(258))); ({ const Value t79175[] = {Value(f5083(a2_42528, x_42515, tw_42460, kE_42462)), Value(f5084(b_42529, y_42516, th2_42461, kE_42462))}; call(t79174, t79173, t79175, uint32_t(2)); }); });
}
// function 144225
Value w5087(const Call& c) { (void)c;   const Value l_42534 = c.fn->held_()[0]; const Value o_42533 = c.fn->held_()[1];  Value a2_42535 = restArgs(c, 0); 
(void)({ const Value t79176 = l_42534; ({ const Value t79177[] = {a2_42535}; invoke(t79176, NM(2), SITE(49181), t79177, uint32_t(1)); }); });
(void)({ Arr* t79178 = array(1); spread(t79178, a2_42535); const Value t79178r = call(o_42533, undefined, t79178->a, uint32_t(t79178->n)); keep(t79178); t79178r; });
return undefined;
}
// uS 144402
Value f5106(Value x_42658, Value y_42659, double kS_42458, double S44_42450, double sideY_42459, double TT_42452) { 
return listed({Value((((3.0 * kS_42458) + (num(x_42658) * kS_42458)) / S44_42450)), Value((((sideY_42459 - 3.0) - (num(y_42659) * kS_42458)) / TT_42452))});
}
// tex3 144713
Value f5191(Value v_43067, double kS_42458, double S44_42450, double sideY_42459, double TT_42452) { 
return ({ Value t79654 = element(v_43067, 2.0); f5106(t79654, element(v_43067, 1.0), kS_42458, S44_42450, sideY_42459, TT_42452); });
}
Value w5191(const Call& c) { (void)c; const double kS_42458 = num(c.fn->held_()[0]); const double S44_42450 = num(c.fn->held_()[1]); const double sideY_42459 = num(c.fn->held_()[2]); const double TT_42452 = num(c.fn->held_()[3]); return Value(f5191(c[0], kS_42458, S44_42450, sideY_42459, TT_42452)); }
// out10 145836
Value f5274(Value l_43588, Value all6_43589, Value span7_43590) { 
return made(SHAPE(782), {l_43588, glue({TX(2760), all6_43589, TX(2761)}), Value(function(w5275, "of", 1, {span7_43590}, 2))});
}
// function 155598
Value w5396(const Call& c) { (void)c;     Value g2_44551 = c[0]; 
return lengthOf(get(g2_44551, NM(1508), SITE(50999)), SITE(51000));
}
// function 164675
Value w5488(const Call& c) { (void)c;   const Value y_45156 = c.fn->held_()[0]; const Value dy_45157 = c.fn->held_()[1]; const Value fz_45159 = c.fn->held_()[2]; const Value e_45155 = c.fn->held_()[3]; const Value l_45154 = c.fn->held_()[4]; const Value x_45152 = c.fn->held_()[5]; const Value grey2_45158 = c.fn->held_()[6];  Value L5_45167 = c[0]; Value k_45168 = c[1]; 
Value Y_45169 = add(y_45156, Value((num(k_45168) * num(dy_45157))));
Box* z_45170 = box(fz_45159); Box* short2_45171 = box(Value(0.0)); Box* T6_45172 = box(undefined);
for (Walk t83103(listed({listed({fz_45159, Value(0.0)}), listed({Value((num(fz_45159) - 1.0)), Value(0.0)}), listed({Value((num(fz_45159) - 2.0)), Value(0.0)}), listed({Value((num(fz_45159) - 1.0)), Value(1.0)}), listed({Value((num(fz_45159) - 2.5)), Value(1.0)})})); t83103.next();) { Value t_45173 = t83103.now();
{
(void)({ const Value t83104 = t_45173; const Value t83105 = listOf(t83104); z_45170->v = element(t83105, 0.0); short2_45171->v = element(t83105, 1.0); t83104; });
(void)(T6_45172->v = ({ const Value t83106 = L5_45167; ({ const Value t83107[] = {Value(function(w5489, "", 1, {Value(reinterpret_cast<uint64_t>(z_45170), 0), Value(reinterpret_cast<uint64_t>(short2_45171), 0), x_45152}, 2))}; invoke(t83106, NM(16), SITE(51787), t83107, uint32_t(1)); }); }));
if (({ Value t83111 = ({ Value t83110 = ({ const Value t83108 = T6_45172->v; ({ const Value t83109[] = {Value(function(w5490, "", 2, {}, 2)), Value(0.0)}; invoke(t83108, NM(132), SITE(51788), t83109, uint32_t(2)); }); }); add(t83110, Value((9.0 * (num(lengthOf(L5_45167, SITE(51789))) - 1.0)))); }); less(t83111, Value((num(e_45155) - num(l_45154))), 2); })) {
break;
}
}
}
(void)({ const Value t83112 = L5_45167; ({ const Value t83113[] = {Value(function(w5491, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45172), 0), L5_45167, e_45155, l_45154, x_45152, Value(reinterpret_cast<uint64_t>(short2_45171), 0), Y_45169, Value(reinterpret_cast<uint64_t>(z_45170), 0), grey2_45158}, 2))}; invoke(t83112, NM(21), SITE(51790), t83113, uint32_t(1)); }); });
return undefined;
}
// put7 172147
Value f5682(Value ok2_45969, Value t_45970, Value l_45965) { 
if (truthy(ok2_45969)) {
(void)({ const Value t84869 = l_45965; ({ const Value t84870[] = {t_45970}; invoke(t84869, NM(2), SITE(53559), t84870, uint32_t(1)); }); });
}
return undefined;
}
// function 172542
Value w5755(const Call& c) { (void)c;     Value d_46210 = c[0]; 
return get(d_46210, NM(2022), SITE(54159));
}
// atThePump 173030
Value f5792(Value s2_46364, Value car3_46365) { Globals& G = *now_; 
Value now4_46366 = ({ const Value t85873[] = {s2_46364}; call(G.stamp2_5821, undefined, t85873, uint32_t(1)); }); Value about2_46367 = ({ const Value t85876 = ({ const Value t85874 = global(NM(50), SITE(54450)); ({ const Value t85875[] = {G.RIVALS_5771}; invoke(t85874, NM(112), SITE(54451), t85875, uint32_t(1)); }); }); ({ const Value t85877[] = {Value(function(w5793, "", 1, {s2_46364, now4_46366}, 2))}; invoke(t85876, NM(70), SITE(54452), t85877, uint32_t(1)); }); }); Value l_46368 = Value(array());
if ((((!truthy(get(car3_46365, NM(2167), SITE(54453))) && !truthy(get(s2_46364, NM(2269), SITE(54454)))) && !truthy(get(s2_46364, NM(2270), SITE(54455)))) && less(get(s2_46364, NM(2173), SITE(54456)), Value(0.0), 1))) {
{
Value id_46372 = ({ const Value t85878[] = {s2_46364, ({ const Value t85879 = about2_46367; ({ const Value t85880[] = {Value(function(w5794, "", 1, {s2_46364, now4_46366, car3_46365}, 2))}; invoke(t85879, NM(70), SITE(54457), t85880, uint32_t(1)); }); })}; call(G.pick4_5712, undefined, t85878, uint32_t(2)); });
if (truthy(id_46372)) {
(void)({ const Value t85881 = l_46368; ({ const Value t85882[] = {made(SHAPE(922), {TX(3369), id_46372, f5833(s2_46364, id_46372, car3_46365)})}; invoke(t85881, NM(2), SITE(54458), t85882, uint32_t(1)); }); });
}
}
}
{
Value id_46375 = ({ const Value t85883[] = {s2_46364, ({ const Value t85884 = about2_46367; ({ const Value t85885[] = {Value(function(w5796, "", 1, {s2_46364}, 2))}; invoke(t85884, NM(70), SITE(54459), t85885, uint32_t(1)); }); })}; call(G.pick4_5712, undefined, t85883, uint32_t(2)); });
if (truthy(id_46375)) {
(void)({ const Value t85886 = l_46368; ({ const Value t85887[] = {made(SHAPE(923), {TX(3370), id_46375})}; invoke(t85886, NM(2), SITE(54460), t85887, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_46364, NM(695), SITE(54461)), SITE(54462)), Value(2.0), 0)) {
{
Value j_46377 = f5786(s2_46364, undefined);
if (truthy(j_46377)) {
(void)({ const Value t85888 = l_46368; ({ const Value t85889[] = {made(SHAPE(924), {TX(3371), j_46377})}; invoke(t85888, NM(2), SITE(54463), t85889, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_46364, NM(1310), SITE(54464)), SITE(54465)), Value(7.0), 0)) {
{
Value i_46378 = ({ const Value t85890[] = {s2_46364, ({ const Value t85895 = ({ const Value t85893 = ({ const Value t85891 = global(NM(50), SITE(54466)); ({ const Value t85892[] = {G.CARS6_5718}; invoke(t85891, NM(112), SITE(54467), t85892, uint32_t(1)); }); }); ({ const Value t85894[] = {global(NM(305), SITE(54468))}; invoke(t85893, NM(16), SITE(54469), t85894, uint32_t(1)); }); }); ({ const Value t85896[] = {Value(function(w5797, "", 1, {s2_46364}, 2))}; invoke(t85895, NM(70), SITE(54470), t85896, uint32_t(1)); }); })}; call(G.pick4_5712, undefined, t85890, uint32_t(2)); }); Value c2_46379 = f5813(s2_46364, i_46378, undefined);
(void)({ const Value t85899 = ({ const Value t85897[] = {Value(({ double t85898 = (f5767(get(c2_46379, NM(1137), SITE(54471))) * 0.97); Jmax(t85898, (num(get(c2_46379, NM(774), SITE(54472))) * 0.9)); }))}; call(G.round52_5708, undefined, t85897, uint32_t(1)); }); set(c2_46379, NM(774), t85899, SITE(54473)); t85899; });
(void)({ const Value t85900 = TX(3372); set(c2_46379, NM(2282), t85900, SITE(54474)); t85900; });
(void)({ const Value t85901 = TX(3373); set(c2_46379, NM(123), t85901, SITE(54475)); t85901; });
(void)({ const Value t85902 = add(now4_46366, Value(1.0)); set(c2_46379, NM(1081), t85902, SITE(54476)); t85902; });
(void)({ const Value t85903 = l_46368; ({ const Value t85904[] = {made(SHAPE(887), {TX(3374), c2_46379})}; invoke(t85903, NM(2), SITE(54477), t85904, uint32_t(1)); }); });
}
}
if (less(({ const Value t85905 = get(car3_46365, NM(2186), SITE(54478)); truthy(t85905) ? t85905 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t85906 = l_46368; ({ const Value t85907[] = {made(SHAPE(229), {TX(3375)})}; invoke(t85906, NM(2), SITE(54479), t85907, uint32_t(1)); }); });
}
if (truthy(({ const Value t85912 = ({ const Value t85910 = ({ const Value t85908[] = {car3_46365}; call(G.hornOf_5835, undefined, t85908, uint32_t(1)); }); !truthy(t85910) ? t85910 : Value(less(get(({ const Value t85909[] = {get(car3_46365, NM(1012), SITE(54480))}; call(G.hornAt_5834, undefined, t85909, uint32_t(1)); }), NM(743), SITE(54481)), Value(60.0), 3)); }); !truthy(t85912) ? t85912 : Value(!truthy(({ Value t85911 = get(s2_46364, NM(2143), SITE(54482)); element(t85911, add(TX(774), get(s2_46364, NM(678), SITE(54483)))); }))); }))) {
(void)({ const Value t85913 = l_46368; ({ const Value t85914[] = {made(SHAPE(229), {TX(3376)}), made(SHAPE(229), {TX(3376)})}; invoke(t85913, NM(2), SITE(54484), t85914, uint32_t(2)); }); });
}
Value q2_46369 = ({ const Value t85915[] = {s2_46364, l_46368}; call(G.pick4_5712, undefined, t85915, uint32_t(2)); });
if (!truthy(q2_46369)) {
return undefined;
}
Value r4_46370 = ({ Value t85916 = G.RIVALS_5771; element(t85916, get(q2_46369, NM(80), SITE(54485))); });
(void)({ const Value t85931 = ({ Obj* t85917 = object(6); copyInto(t85917, q2_46369); t85917->put(NM(80), ({ const Value t85918 = get(q2_46369, NM(80), SITE(54486)); truthy(t85918) ? t85918 : null; })); t85917->put(NM(107), ({ Value t85922 = made(SHAPE(925), {glue({({ Value t85920; t85920 = ({ const Value t85921 = r4_46370; if (t85921.none()) goto L85919; get(t85921, NM(126), SITE(54487)); }); L85919: t85920; }), TX(3377)}), TX(3378), TX(3379), TX(3380), TX(3381), TX(3382)}); element(t85922, get(q2_46369, NM(152), SITE(54488))); })); t85917->put(NM(39), ({ const Value t85923 = made(SHAPE(925), {Value(function(w5798, "prace", 0, {r4_46370, car3_46365, q2_46369}, 2)), Value(function(w5799, "ptip", 0, {r4_46370}, 2)), Value(function(w5800, "pjob", 0, {q2_46369}, 2)), Value(function(w5801, "pcar", 0, {q2_46369}, 2)), Value(function(w5802, "phood", 0, {}, 2)), Value(function(w5803, "phorn", 0, {car3_46365}, 2))}); const Value t85924 = element(t85923, get(q2_46369, NM(152), SITE(54489))); call(t85924, t85923, nullptr, uint32_t(0)); })); t85917->put(NM(60), ({ Value t85929 = made(SHAPE(925), {listed({TX(3383), TX(3384)}), listed({TX(3385), glue({TX(3386), ({ const Value t85925[] = {({ Value t85927; t85927 = ({ const Value t85928 = r4_46370; if (t85928.none()) goto L85926; get(t85928, NM(126), SITE(54490)); }); L85926: t85927; })}; call(G.short_5867, undefined, t85925, uint32_t(1)); }), TX(3387)})}), listed({TX(3388), TX(3389)}), listed({TX(3390), TX(3391)}), listed({TX(3392), TX(3393)}), listed({TX(3394), TX(3395)})}); element(t85929, get(q2_46369, NM(152), SITE(54491))); })); t85917->put(NM(129), ({ Value t85930 = made(SHAPE(925), {listed({TX(3396), TX(3397)}), listed({TX(3398), TX(3397)}), listed({TX(3399), TX(3397)}), listed({TX(3400), TX(3397)}), listed({TX(3400), TX(3401)}), listed({TX(3402), TX(3397)})}); element(t85930, get(q2_46369, NM(152), SITE(54492))); })); Value{t85917}; }); set(s2_46364, NM(244), t85931, SITE(54493)); t85931; });
return undefined;
}
// function 175416
Value w5965(const Call& c) { (void)c;     Value x_46989 = c[0]; 
return Value(!truthy(get(x_46989, NM(442), SITE(57119))));
}
// rick 176391
Value f6019(Value p_47168, double g_47169, bool out10_47170, Value dim15_47171) { Globals& G = *now_; 
double k_47172 = 0.13; double x_47173 = ((out10_47170 ? 0.17 : 0.05) - (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57446))) * k_47172)); double y_47174 = (g_47169 * 0.55); double tail4_47175 = (x_47173 + (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57447))) * k_47172));
(void)({ const Value t89016 = p_47168; ({ const Value t89017[] = {Value(22.0), Value(x_47173), Value(y_47174), Value(k_47172), made(SHAPE(984), {Value(0.0), Value(1.0)})}; invoke(t89016, NM(1137), SITE(57448), t89017, uint32_t(5)); }); });
if (!out10_47170) {
return undefined;
}
(void)({ const Value t89018 = p_47168; ({ const Value t89019[] = {listed({listed({Value((tail4_47175 - 0.002)), Value((y_47174 + 0.034))}), listed({Value((tail4_47175 + 0.012)), Value((y_47174 + 0.034))}), listed({Value((tail4_47175 + 0.01)), Value((y_47174 + 0.088))}), listed({Value((tail4_47175 + 0.002)), Value((y_47174 + 0.092))})}), TX(404), Value(0.0)}; invoke(t89018, NM(124), SITE(57449), t89019, uint32_t(3)); }); });
(void)({ const Value t89020 = p_47168; ({ const Value t89021[] = {listed({listed({Value((tail4_47175 + 0.003)), Value((y_47174 + 0.092))}), listed({Value((tail4_47175 - 0.05)), Value((y_47174 + 0.112))})}), ({ const Value t89022[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_47171, undefined, t89022, uint32_t(1)); }), Value(0.008)}; invoke(t89020, NM(117), SITE(57450), t89021, uint32_t(3)); }); });
(void)({ const Value t89023 = p_47168; ({ const Value t89024[] = {listed({listed({Value((tail4_47175 + 0.012)), Value((y_47174 + 0.088))}), listed({Value((tail4_47175 - 0.03)), Value((y_47174 + 0.105))})}), TX(420), Value(0.003)}; invoke(t89023, NM(117), SITE(57451), t89024, uint32_t(3)); }); });
(void)({ const Value t89025 = p_47168; ({ const Value t89026[] = {Value((tail4_47175 - 0.115)), Value((y_47174 - 0.004)), Value(0.085), Value(0.012), ({ const Value t89027[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_47171, undefined, t89027, uint32_t(1)); }), Value(0.0)}; invoke(t89025, NM(61), SITE(57452), t89026, uint32_t(6)); }); });
(void)({ const Value t89028 = p_47168; ({ const Value t89029[] = {Value((tail4_47175 - 0.073)), Value((y_47174 + 0.008)), Value(function(w6020, "", 1, {}, 2)), Value(0.0), Value(k_47172)}; invoke(t89028, NM(664), SITE(57453), t89029, uint32_t(5)); }); });
return undefined;
}
// function 176590
Value w6062(const Call& c) { (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p2_47288 = c[0]; 
return ({ const Value t89258 = p2_47288; ({ const Value t89259[] = {Value(0.04), Value(0.0), Value(function(w6063, "", 1, {s2_47212}, 2))}; invoke(t89258, NM(664), SITE(57595), t89259, uint32_t(3)); }); });
}
// function 177130
Value w6095(const Call& c) { (void)c;   const Value s2_47415 = c.fn->held_()[0];  Value p2_47431 = c[0]; 
(void)({ const Value t89553 = p2_47431; ({ const Value t89554[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2780), Value(1.0), Value(0.02)}; invoke(t89553, NM(61), SITE(57819), t89554, uint32_t(7)); }); });
(void)({ const Value t89555 = p2_47431; ({ const Value t89556[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(4218), Value(1.0), Value(0.02)}; invoke(t89555, NM(61), SITE(57820), t89556, uint32_t(7)); }); });
(void)({ const Value t89557 = p2_47431; ({ const Value t89558[] = {TX(4219), Value(0.31), Value(0.335), Value(0.066), TX(309)}; invoke(t89557, NM(174), SITE(57821), t89558, uint32_t(5)); }); });
(void)({ const Value t89559 = p2_47431; ({ const Value t89560[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2783), Value(1.0), Value(0.01)}; invoke(t89559, NM(61), SITE(57822), t89560, uint32_t(7)); }); });
(void)({ const Value t89561 = p2_47431; ({ const Value t89562[] = {Value(toStr(({ const Value t89563 = get(s2_47415, NM(1982), SITE(57823)); !t89563.none() ? t89563 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(4220)}; invoke(t89561, NM(174), SITE(57824), t89562, uint32_t(5)); }); });
return undefined;
}
// function 179622
Value w6301(const Call& c) { (void)c;   const double L5_48134 = num(c.fn->held_()[0]);  Value p3_48137 = c[0]; 
return ({ const Value t91556 = p3_48137; ({ const Value t91557[] = {Value(0.16), Value(function(w6302, "", 0, {p3_48137, Value(L5_48134)}, 2))}; invoke(t91556, NM(1191), SITE(58869), t91557, uint32_t(2)); }); });
}
// function 180166
Value w6340(const Call& c) { Globals& G = *now_; (void)c;     Value i_48234 = c[0]; 
return listed({Value((std::cos(((num(i_48234) * num(G.TAU76_6191)) / 6.0)) * 0.007)), Value((std::sin(((num(i_48234) * num(G.TAU76_6191)) / 6.0)) * 0.007))});
}
// function 180977
Value w6424(const Call& c) { (void)c;   const Value G22_48475 = c.fn->held_()[0];  Value q2_48492 = c[0]; 
return Value(function(w6425, "", 1, {G22_48475}, 2));
}
// function 181006
Value w6439(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48532 = c.fn->held_()[0]; const Value G22_48522 = c.fn->held_()[1]; const double x02_48527 = num(c.fn->held_()[2]); const double f3_48533 = num(c.fn->held_()[3]); const bool run9_48531 = truthy(c.fn->held_()[4]); const Value t_48530 = c.fn->held_()[5]; const double j_48536 = num(c.fn->held_()[6]);  Value p_48539 = c[0]; 
if (less(u_48532, Value(1.0), 0)) {
(void)({ const Value t92450 = p_48539; ({ const Value t92451[] = {({ const Value t92452[] = {Value((num(get(G22_48522, NM(394), SITE(59385))) - 0.2)), Value(x02_48527), Value(f3_48533)}; call(G.mix24_6188, undefined, t92452, uint32_t(3)); }), Value((num(({ const Value t92453[] = {Value(0.39), Value(0.0), Value(f3_48533)}; call(G.mix24_6188, undefined, t92453, uint32_t(3)); })) - 0.03)), Value(function(w6440, "", 1, {Value(run9_48531), t_48530}, 2)), Value(0.035)}; invoke(t92450, NM(664), SITE(59386), t92451, uint32_t(4)); }); });
} else {
(void)({ const Value t92454[] = {p_48539, Value(x02_48527), made(SHAPE(1071), {Value(run9_48531), t_48530}), Value((j_48536 * 0.6))}; call(G.dropped_6220, undefined, t92454, uint32_t(4)); });
}
return undefined;
}
// drop2 181622
Value f6586(Value c2_49071, Value what_49072) { Globals& G = *now_; 
const Value t93452 = c2_49071; needObject(t93452); Value G22_49073 = get(t93452, NM(703), SITE(60035)); bool lift6_49074 = equal(get(c2_49071, NM(425), SITE(60036)), TX(3160)); double up6_49075 = (lift6_49074 ? 1.62 : 0.0); double F6_49076 = (lift6_49074 ? 0.0 : (-G.DEEP5_5999)); bool engine3_49077 = equal(what_49072, TX(1563)); Value X_49078 = (engine3_49077 ? get(G22_49073, NM(2134), SITE(60037)) : ({ const Value t93453[] = {get(G22_49073, NM(476), SITE(60038)), Value((num(get(G22_49073, NM(186), SITE(60039))) - 1.3)), add(get(G22_49073, NM(186), SITE(60040)), Value(1.3))}; call(G.clamp51_6248, undefined, t93453, uint32_t(3)); })); double y02_49079 = (up6_49075 + (engine3_49077 ? 0.22 : (num(get(G22_49073, NM(796), SITE(60041))) - 0.03))); double y12_49080 = (F6_49076 + (engine3_49077 ? 0.98 : 1.0)); Value mx_49081 = add(X_49078, Value((({ Value t93454 = (engine3_49077 ? X_49078 : get(G22_49073, NM(476), SITE(60042))); less(t93454, get(G22_49073, NM(186), SITE(60043)), 1); }) ? (-0.62) : 0.62))); double dir_49082 = Jsign((num(X_49078) - num(mx_49081))); double k_49083 = (engine3_49077 ? 0.5 : 1.0);
return made(SHAPE(1003), {what_49072, listed({X_49078, Value((lift6_49074 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_49072, TX(3006)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_49071, NM(425), SITE(60044)), (equal(what_49072, TX(3006)) ? TX(3006) : (equal(what_49072, TX(1563)) ? (equal(get(c2_49071, NM(425), SITE(60045)), TX(3158)) ? TX(4814) : TX(1563)) : TX(3005)))})}), ({ Arr* t93455 = array(3); t93455->push(listed({Value(0.02), TX(4241)})); t93455->push(listed({Value(0.86), TX(4242), Value(0.0), Value(0.5), Value(1.85)})); spread(t93455, (engine3_49077 ? Value(array()) : listed({listed({Value(3.36), TX(650)}), listed({Value(3.8), TX(650)}), listed({Value(4.22), TX(4241)})}))); Value{t93455}; }), Value(function(w6587, "at", 1, {Value(engine3_49077), Value(y02_49079), Value(y12_49080), what_49072, c2_49071, mx_49081, Value(dir_49082), Value(F6_49076), X_49078, Value(up6_49075), Value(lift6_49074), G22_49073}, 0))});
}
// function 181637
Value w6590(const Call& c) { (void)c;   const bool engine3_49077 = truthy(c.fn->held_()[0]); const Value G22_49073 = c.fn->held_()[1]; const double down5_49085 = num(c.fn->held_()[2]);  Value p2_49093 = c[0]; 
return (engine3_49077 ? ({ Value t93477 = get(G22_49073, NM(495), SITE(60051)); f2035(p2_49093, t93477, made(SHAPE(990), {Value(0.0)})); }) : ({ const Value t93478 = p2_49093; ({ const Value t93479[] = {Value(0.0), Value(0.0), Value(function(w6591, "", 1, {G22_49073, Value(down5_49085)}, 2)), Value(0.0), get(G22_49073, NM(2405), SITE(60052)), Value(1.0)}; invoke(t93478, NM(664), SITE(60053), t93479, uint32_t(6)); }); }));
}
// function 184536
Value w6744(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49711 = c.fn->held_()[0]; const double B14_49707 = num(c.fn->held_()[1]); const Value d_49700 = c.fn->held_()[2];  Value p2_49730 = c[0]; 
(void)({ const Value t94546 = p2_49730; ({ const Value t94547[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t94546, NM(239), SITE(60797), t94547, uint32_t(3)); }); });
(void)({ const Value t94548 = p2_49730; ({ const Value t94549[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4916), G.INK16_6362, Value(0.012)}; invoke(t94548, NM(61), SITE(60798), t94549, uint32_t(7)); }); });
for (Walk t94550(listed({Value(0.12), Value(0.26), Value(0.4)})); t94550.next();) { Value y_49731 = t94550.now();
(void)({ const Value t94551 = p2_49730; ({ const Value t94552[] = {listed({listed({Value((-0.24)), y_49731}), listed({Value(0.24), y_49731})}), TX(4917), Value(0.012)}; invoke(t94551, NM(117), SITE(60799), t94552, uint32_t(3)); }); });
}
(void)({ const Value t94553 = p2_49730; ({ const Value t94554[] = {TX(4918), Value(0.0), Value(0.3), Value(0.07), TX(4919)}; invoke(t94553, NM(174), SITE(60800), t94554, uint32_t(5)); }); });
(void)({ const Value t94555 = p2_49730; ({ const Value t94556[] = {Value(0.0), Value(0.5), Value(function(w6745, "", 1, {t_49711, Value(B14_49707), d_49700}, 2))}; invoke(t94555, NM(664), SITE(60801), t94556, uint32_t(3)); }); });
if (less(t_49711, Value(B14_49707), 1)) {
(void)({ const Value t94557 = p2_49730; ({ const Value t94558[] = {Value(0.02), Value(0.0), Value(function(w6746, "", 1, {t_49711}, 2))}; invoke(t94557, NM(664), SITE(60802), t94558, uint32_t(3)); }); });
}
return undefined;
}
// set8 194137
Value f6842(Value v_50124, Value key7_50119, Value el2_50118) { Globals& G = *now_; 
(void)({ const Value t95739 = v_50124; put(G.S43_6761, key7_50119, t95739); t95739; });
(void)({ const Value t95740 = get(el2_50118, NM(18), SITE(61930)); ({ const Value t95741[] = {TX(3232), Value(less(v_50124, Value(0.0), 1))}; invoke(t95740, NM(19), SITE(61931), t95741, uint32_t(2)); }); });
(void)({ Value t95743 = get(get(el2_50118, NM(2562), SITE(61932)), NM(22), SITE(61933)); ({ const Value t95742 = add(Value((num(v_50124) * 100.0)), TX(5113)); set(t95743, NM(42), t95742, SITE(61934)); t95742; }); });
(void)({ const Value t95744 = el2_50118; ({ const Value t95745[] = {TX(5114), Value(Jround((num(v_50124) * 100.0)))}; invoke(t95744, NM(106), SITE(61935), t95745, uint32_t(2)); }); });
(void)call(G.pedals_6816, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6842(const Call& c) { (void)c; const Value key7_50119 = c.fn->held_()[0]; const Value el2_50118 = c.fn->held_()[1]; return Value(f6842(c[0], key7_50119, el2_50118)); }
// function 196256
Value w6879(const Call& c) { (void)c;   const Value h4_50203 = c.fn->held_()[0];  Value c3_50208 = c[0]; Value k_50209 = c[1]; 
if (truthy(c3_50208)) {
{
(void)({ const Value t96325 = c3_50208; put(get(h4_50203, NM(984), SITE(62538)), k_50209, t96325); t96325; });
(void)({ const Value t96326 = global(NM(50), SITE(62539)); ({ const Value t96327[] = {({ Value t96328 = get(get(h4_50203, NM(219), SITE(62540)), NM(1558), SITE(62541)); element(t96328, add(k_50209, Value(1.0))); }), made(SHAPE(1235), {c3_50208, get(c3_50208, NM(186), SITE(62542))})}; invoke(t96326, NM(55), SITE(62543), t96327, uint32_t(2)); }); });
}
}
return undefined;
}
// clock7 196944
Value f6897(Value t_50276) { Globals& G = *now_; 
Value time_50277 = ({ const Value t96646 = ({ const Value t96645 = get(get(G.S43_6761, NM(617), SITE(62899)), NM(2090), SITE(62900)); !t96645.none() ? t96645 : get(t_50276, NM(2614), SITE(62901)); }); ({ const Value t96647[] = {Value((truthy(get(get(G.S43_6761, NM(617), SITE(62902)), NM(2090), SITE(62903))) ? 3.0 : 2.0))}; invoke(t96646, NM(437), SITE(62904), t96647, uint32_t(1)); }); }); Value r4_50278 = call(G.rivalData_6794, undefined, nullptr, uint32_t(0)); Value R6_50279 = get(G.HUD_71, NM(617), SITE(62905)); Value up__50280 = call(G.band_82, undefined, nullptr, uint32_t(0));
Value s2_50281 = TX(2);
(void)({ const Value t96648[] = {r4_50278}; call(G.beside7_7162, undefined, t96648, uint32_t(1)); });
if (truthy(({ const Value t96652 = ({ const Value t96650 = ({ const Value t96649 = r4_50278; !truthy(t96649) ? t96649 : Value(less(get(t_50276, NM(1912), SITE(62906)), Value(2.0), 3)); }); !truthy(t96650) ? t96650 : Value(less(get(t_50276, NM(1911), SITE(62907)), Value(1.0), 1)); }); !truthy(t96652) ? t96652 : Value(!truthy(({ const Value t96651 = get(r4_50278, NM(1015), SITE(62908)); !truthy(t96651) ? t96651 : Value(less(lengthOf(get(r4_50278, NM(1911), SITE(62909)), SITE(62910)), Value(2.0), 0)); }))); }))) {
{
Value g_50282 = get(r4_50278, NM(1911), SITE(62911)); Value FIN_50283 = get(get(get(G.S43_6761, NM(1137), SITE(62912)), NM(1556), SITE(62913)), NM(1852), SITE(62914)); double p_50284 = Jmin(num(get(t_50276, NM(1911), SITE(62915))), num(FIN_50283));
if ((looseEqual(get(get(G.S43_6761, NM(617), SITE(62916)), NM(359), SITE(62917)), null) || less(get(t_50276, NM(1911), SITE(62918)), FIN_50283, 0))) {
{
double k_50286 = 1.0;
while ((({ double t96653 = k_50286; (t96653 < (num(lengthOf(g_50282, SITE(62919))) - 1.0)); }) && less(element(g_50282, k_50286), Value(p_50284), 0))) {
(k_50286 = (k_50286 + 1.0));
}
(void)({ Value t96661 = get(G.S43_6761, NM(617), SITE(62922)); ({ const double t96660 = ({ double t96659 = ({ Value t96655 = get(t_50276, NM(97), SITE(62920)); (num(t96655) - num(({ const Value t96654 = get(r4_50278, NM(1069), SITE(62921)); truthy(t96654) ? t96654 : Value(0.0); }))); }); (t96659 - (({ double t96658 = (k_50286 - 1.0); (t96658 + ({ double t96657 = (p_50284 - num(element(g_50282, (k_50286 - 1.0)))); (t96657 / Jmax(0.01, ({ Value t96656 = element(g_50282, k_50286); (num(t96656) - num(element(g_50282, (k_50286 - 1.0)))); }))); })); }) / 10.0)); }); set(t96661, NM(359), Value(t96660), SITE(62923)); t96660; }); });
}
}
Value d_50285 = get(get(G.S43_6761, NM(617), SITE(62924)), NM(359), SITE(62925));
(void)(s2_50281 = glue({(truthy(({ const Value t96664 = get(r4_50278, NM(1015), SITE(62927)); !truthy(t96664) ? t96664 : Value(less(d_50285, Value((-9.99)), 0)); })) ? TX(5246) : glue({({ const Value t96662 = Value(std::fabs(num(d_50285))); ({ const Value t96663[] = {Value(2.0)}; invoke(t96662, NM(437), SITE(62926), t96663, uint32_t(1)); }); }), TX(5075), (less(d_50285, Value(0.0), 0) ? TX(5247) : TX(2906))})), TX(67), ({ const Value t96666 = get(G.S43_6761, NM(617), SITE(62930)); Value t96665 = get(t96666, NM(425), SITE(62928)); if (!truthy(t96665)) { t96665 = (equal(get(r4_50278, NM(91), SITE(62934)), TX(5055)) ? TX(5248) : (truthy(({ const Value t96667 = get(G.S43_6761, NM(680), SITE(62932)); truthy(t96667) ? t96667 : get(r4_50278, NM(1015), SITE(62933)); })) ? get(r4_50278, NM(91), SITE(62931)) : TX(5249))); set(t96666, NM(425), t96665, SITE(62929)); } t96665; })}));
}
}
(void)({ Value t96669 = G.ck_7160; ({ const Value t96668 = (equal(get(t_50276, NM(1912), SITE(62935)), Value(1.0)) ? TX(5250) : (truthy(up__50280) ? TX(2) : time_50277)); set(t96669, NM(109), t96668, SITE(62936)); t96668; }); });
(void)({ Value t96671 = G.cs_7161; ({ const Value t96670 = (truthy(up__50280) ? TX(2) : s2_50281); set(t96671, NM(109), t96670, SITE(62937)); t96670; }); });
(void)({ const Value t96672 = get(G.cs_7161, NM(18), SITE(62938)); ({ const Value t96673[] = {TX(272), Value((!equal(s2_50281, TX(2)) && less(get(get(G.S43_6761, NM(617), SITE(62939)), NM(359), SITE(62940)), Value(0.0), 3)))}; invoke(t96672, NM(19), SITE(62941), t96673, uint32_t(2)); }); });
(void)({ const Value t96674 = time_50277; set(R6_50279, NM(502), t96674, SITE(62942)); t96674; });
(void)({ const Value t96677 = (truthy(s2_50281) ? ({ const Value t96675 = Value(std::fabs(num(get(get(G.S43_6761, NM(617), SITE(62943)), NM(359), SITE(62944))))); ({ const Value t96676[] = {Value(2.0)}; invoke(t96675, NM(437), SITE(62945), t96676, uint32_t(1)); }); }) : TX(2)); set(R6_50279, NM(359), t96677, SITE(62946)); t96677; });
(void)({ const bool t96678 = (!equal(s2_50281, TX(2)) && less(get(get(G.S43_6761, NM(617), SITE(62947)), NM(359), SITE(62948)), Value(0.0), 3)); set(R6_50279, NM(1499), Value(t96678), SITE(62949)); t96678; });
return undefined;
}
// getElementById 11
Value w6927(const Call& c) { (void)c;      
return null;
}
// large 26
Value w6936(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_227;
}
// constructor 550
Value w6995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50552 = c[0]; 
(void)({ const Value t98141 = ({ const Value t98140[] = {el2_50552}; construct(G.Surface_53, t98140, uint32_t(1)); }); set(self, NM(103), t98141, SITE(64537)); t98141; });
(void)({ const Value t98142 = Value(object()); set(self, NM(2692), t98142, SITE(64538)); t98142; });
(void)({ const Value t98143 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t98143, SITE(64539)); t98143; });
return self;
}
// there 676
Value w7008(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(64629)), NM(6), SITE(64630)), NM(105), SITE(64631)), NM(603), SITE(64632)), TX(2385)));
}
// keys 713
Value w7013(const Call& c) { (void)c;      
return Value((truthy(({ const Value t98281 = get(get(global(NM(5), SITE(64681)), NM(6), SITE(64682)), NM(18), SITE(64683)); ({ const Value t98282[] = {TX(5058)}; invoke(t98281, NM(2082), SITE(64684), t98282, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// X 1458
double f7144(double v_51190, double vmax_51183, Value w_51177) { 
return ((v_51190 / vmax_51183) * num(w_51177));
}
// at19 1514
Value f7153(Value v_51248, Value km_51249, Value clamp64_51201, Value U2_51210) { 
return ({ const Value t99560[] = {Value(({ double t99562 = ({ Value t99561 = get(v_51248, NM(1991), SITE(65815)); (num(t99561) / (f7151(U2_51210) ? 1.609 : 1.0)); }); (t99562 / num(f7152(km_51249, U2_51210))); })), Value(0.0), Value(1.03)}; call(clamp64_51201, undefined, t99560, uint32_t(3)); });
}
// live 1741
Value w7176(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51203 = c.fn->held_()[0]; const Value water5_51204 = c.fn->held_()[1]; const Value fuel2_51205 = c.fn->held_()[2]; const Value oilP2_51202 = c.fn->held_()[3]; const Value volt2_51207 = c.fn->held_()[4]; const Value ITAL_51216 = c.fn->held_()[5];  Value p_51389 = c[0]; Value S44_51390 = c[1]; Value D11_51391 = c[2]; Value v_51392 = c[3]; 
Value t_51393 = get(v_51392, NM(174), SITE(66005));
(void)({ const Value t99893 = listed({({ const Value t99888[] = {t_51393}; call(oilT2_51203, undefined, t99888, uint32_t(1)); }), ({ const Value t99889[] = {t_51393}; call(water5_51204, undefined, t99889, uint32_t(1)); }), ({ const Value t99890[] = {t_51393, D11_51391}; call(fuel2_51205, undefined, t99890, uint32_t(2)); }), ({ const Value t99891[] = {t_51393}; call(oilP2_51202, undefined, t99891, uint32_t(1)); }), ({ const Value t99892[] = {t_51393}; call(volt2_51207, undefined, t99892, uint32_t(1)); })}); ({ const Value t99894[] = {Value(function(w7177, "", 2, {p_51389, self}, 2))}; invoke(t99893, NM(21), SITE(66006), t99894, uint32_t(1)); }); });
(void)({ const Value t99895 = p_51389; ({ const Value t99896[] = {get(v_51392, NM(38), SITE(66007)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t99897 = v_51392; ({ const Value t99898[] = {TX(5599), TX(5612)}; invoke(t99897, NM(190), SITE(66008), t99898, uint32_t(2)); }); }), ({ Obj* t99899 = object(2); copyInto(t99899, ITAL_51216); t99899->put(NM(1960), Value(17.0)); Value{t99899}; })}; invoke(t99895, NM(2732), SITE(66009), t99896, uint32_t(6)); }); });
(void)({ const Value t99900 = p_51389; ({ const Value t99901[] = {get(v_51392, NM(1110), SITE(66010)), Value((-28.0)), Value(54.0), Value(14.5), TX(5599), ({ Obj* t99902 = object(2); copyInto(t99902, ITAL_51216); t99902->put(NM(1960), Value(36.0)); Value{t99902}; })}; invoke(t99900, NM(2732), SITE(66011), t99901, uint32_t(6)); }); });
(void)({ const Value t99903 = p_51389; ({ const Value t99904[] = {get(v_51392, NM(2740), SITE(66012)), Value((-28.0)), Value(66.6), Value(6.8), TX(5600), made(SHAPE(1301), {Value(1.0), Value(36.0)})}; invoke(t99903, NM(39), SITE(66013), t99904, uint32_t(6)); }); });
(void)({ const Value t99905 = p_51389; ({ const Value t99906[] = {Value((-40.0)), Value(0.0), ({ const Value t99907 = p_51389; ({ const Value t99908[] = {S44_51390, get(v_51392, NM(0), SITE(66014))}; invoke(t99907, NM(1502), SITE(66015), t99908, uint32_t(2)); }); }), TX(5613), Value(82.0), Value(5.4), TX(5599), Value(18.0)}; invoke(t99905, NM(1512), SITE(66016), t99906, uint32_t(8)); }); });
(void)({ const Value t99909 = p_51389; ({ const Value t99910[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5614)}; invoke(t99909, NM(349), SITE(66017), t99910, uint32_t(4)); }); });
(void)({ const Value t99911 = p_51389; ({ const Value t99912[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5615)}; invoke(t99911, NM(48), SITE(66018), t99912, uint32_t(5)); }); });
return undefined;
}
// max 3690
Value w7335(const Call& c) { (void)c;      
return Value(20000.0);
}
// back 6315
Value w7541(const Call& c) { Globals& G = *now_; (void)c;     Value p_53648 = c[0]; Value S44_53649 = c[1]; Value D11_53650 = c[2]; 
(void)({ const Value t105726 = p_53648; ({ const Value t105727[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6546)}; invoke(t105726, NM(48), SITE(69590), t105727, uint32_t(5)); }); });
(void)({ const Value t105728 = p_53648; ({ const Value t105729[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6547)}; invoke(t105728, NM(48), SITE(69591), t105729, uint32_t(5)); }); });
(void)({ const Value t105730 = p_53648; ({ const Value t105731[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6548)}; invoke(t105730, NM(48), SITE(69592), t105731, uint32_t(5)); }); });
{ double i_53651 = 0.0;
for (; (i_53651 < 40.0); (i_53651 = (i_53651 + 1.0))) {
{
double a2_53652 = (({ double t105733 = i_53651; (t105733 * G.TAU2_135); }) / 40.0);
(void)({ const Value t105734 = p_53648; ({ const Value t105735[] = {TX(6549), Value(1.0), Value((std::cos(a2_53652) * 89.0)), Value((std::sin(a2_53652) * 89.0)), Value((std::cos(a2_53652) * 99.0)), Value((std::sin(a2_53652) * 99.0))}; invoke(t105734, NM(49), SITE(69593), t105735, uint32_t(6)); }); });
}
} }
for (Walk t105736(listed({Value((-1.0)), Value(1.0)})); t105736.next();) { Value m3_53653 = t105736.now();
(void)({ const Value t105737 = p_53648; ({ const Value t105738[] = {listed({Value((num(m3_53653) * 70.0)), Value((-9.0)), Value((num(m3_53653) * 90.0)), Value((-7.0)), Value((num(m3_53653) * 90.0)), Value(7.0), Value((num(m3_53653) * 70.0)), Value(9.0)}), Value(0.0), TX(6144)}; invoke(t105737, NM(581), SITE(69594), t105738, uint32_t(3)); }); });
}
(void)({ const Value t105739 = p_53648; ({ const Value t105740[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t105741 = p_53648; ({ const Value t105742[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t105741, NM(1847), SITE(69595), t105742, uint32_t(3)); }); })}; invoke(t105739, NM(349), SITE(69596), t105740, uint32_t(4)); }); });
(void)({ const Value t105743 = p_53648; ({ const Value t105744[] = {Value(0.0), Value(0.0), Value(82.5), TX(1913)}; invoke(t105743, NM(349), SITE(69597), t105744, uint32_t(4)); }); });
(void)({ const Value t105745 = p_53648; ({ const Value t105746[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t105747 = p_53648; ({ const Value t105748[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t105747, NM(312), SITE(69598), t105748, uint32_t(3)); }); })}; invoke(t105745, NM(349), SITE(69599), t105746, uint32_t(4)); }); });
(void)({ const Value t105749 = p_53648; ({ const Value t105750[] = {Value(0.0), Value(4.0), Value(52.0), TX(5544)}; invoke(t105749, NM(349), SITE(69600), t105750, uint32_t(4)); }); });
(void)({ const Value t105751 = p_53648; ({ const Value t105752[] = {S44_53649, Value(51.0), made(SHAPE(1341), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(6017), TX(6017), Value(0.0)}), TX(6550)})}; invoke(t105751, NM(2733), SITE(69601), t105752, uint32_t(3)); }); });
(void)({ const Value t105753 = p_53648; ({ const Value t105754[] = {S44_53649, get(S44_53649, NM(24), SITE(69602)), get(S44_53649, NM(130), SITE(69603)), Value(50.6), Value(2.0), TX(6550)}; invoke(t105753, NM(1112), SITE(69604), t105754, uint32_t(6)); }); });
(void)({ const Value t105755 = p_53648; ({ const Value t105756[] = {S44_53649, Value(35.0), Value(11.5), TX(6017), made(SHAPE(1296), {G.SANS_166, TX(6551)})}; invoke(t105755, NM(2734), SITE(69605), t105756, uint32_t(5)); }); });
{ double i_53654 = 0.0;
for (; (i_53654 < 5.0); (i_53654 = (i_53654 + 1.0))) {
{
Value a2_53655 = ({ const Value t105758[] = {Value(((-76.0) + (i_53654 * 38.0)))}; call(G.clk_137, undefined, t105758, uint32_t(1)); });
(void)({ const Value t105759 = p_53648; ({ const Value t105760[] = {Value((std::cos(num(a2_53655)) * 68.0)), Value((4.0 + (std::sin(num(a2_53655)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1369), {Value(4.0), TX(5734), Value(1.0)})}; invoke(t105759, NM(461), SITE(69606), t105760, uint32_t(6)); }); });
}
} }
(void)({ const Value t105761 = p_53648; ({ const Value t105762[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t105761, NM(476), SITE(69607), t105762, uint32_t(7)); }); });
(void)({ const Value t105763 = p_53648; ({ const Value t105764[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t105763, NM(476), SITE(69608), t105764, uint32_t(7)); }); });
return undefined;
}
// pos 6774
Value w7598(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53867 = c[0]; Value r4_53868 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t106407[] = {Value((num(r4_53868) / num(get(S44_53867, NM(130), SITE(70047)))))}; call(G.clamp2_136, undefined, t106407, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// place 7006
Value w7621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_53962 = c[0]; 
if (truthy(({ const bool t106704 = !truthy(get(self, NM(34), SITE(70277))); !t106704 ? Value(t106704) : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t106705 = self; invoke(t106705, NM(461), SITE(70278), nullptr, uint32_t(0)); });
}
const Value t106706 = get(self, NM(103), SITE(70279)); needObject(t106706); Value w_53963 = get(t106706, NM(4), SITE(70280)); double h4_53964 = ({ Value t106708 = get(get(self, NM(103), SITE(70281)), NM(140), SITE(70282)); (num(t106708) - num(({ const Value t106707 = get(self, NM(34), SITE(70283)); truthy(t106707) ? t106707 : Value(0.0); }))); }); Value D11_53965 = get(self, NM(550), SITE(70284)); Value S44_53966 = get(self, NM(846), SITE(70285)); const Value t106710 = listOf((truthy(get(self, NM(34), SITE(70286))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t106709[] = {w_53963}; call(G.berth_111, undefined, t106709, uint32_t(1)); }))); Value sl_53967 = element(t106710, 0.0); Value sr_53968 = element(t106710, 1.0); Value eight_53969 = (truthy(get(self, NM(34), SITE(70287))) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); double tight2_53970 = ((((!truthy(get(self, NM(34), SITE(70288))) && less(get(G.HUD_71, NM(551), SITE(70289)), Value(0.0), 1)) && less(global(NM(9), SITE(70290)), Value(760.0), 2)) && less(global(NM(10), SITE(70291)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_53963) * 0.185)))) + 8.0) : 0.0); double W9_53971 = (({ double t106712 = ((num(w_53963) - num(sl_53967)) - num(sr_53968)); (t106712 - (truthy(eight_53969) ? 0.0 : (truthy(({ const Value t106711 = get(self, NM(34), SITE(70292)); truthy(t106711) ? t106711 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_53967) ? 16.0 : 8.0) : 0.0))); }) - tight2_53970); double small11_53972 = (truthy(({ const Value t106715 = ({ const Value t106714 = sl_53967; !truthy(t106714) ? t106714 : Value(less(w_53963, Value(380.0), 0)); }); !truthy(t106715) ? t106715 : Value((h4_53964 < 220.0)); })) ? (truthy(({ const Value t106713 = get(G.EYE_113, NM(680), SITE(70294)); !truthy(t106713) ? t106713 : Value(less(get(G.HUD_71, NM(452), SITE(70295)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_71, NM(452), SITE(70293))) / 2.0)) : 80.0) : 118.0); double T6_53973 = 17.0; double B14_53974 = 16.0; Value ar_53975 = get(D11_53965, NM(2728), SITE(70296)); Value bar4_53976 = ({ const Value t106716 = get(D11_53965, NM(259), SITE(70297)); !t106716.none() ? t106716 : Value((less(ar_53975, Value(1.02), 2) ? 62.0 : (num(ar_53975) * 100.0))); });
double H7_53977 = Jmin((((h4_53964 - T6_53973) - B14_53974) - 2.0), (W9_53971 / num(ar_53975)));
Value edge7_53978 = ({ const Value t106718 = ({ const Value t106717 = get(G.EYE_113, NM(680), SITE(70298)); !truthy(t106717) ? t106717 : Value(less(get(G.HUD_71, NM(452), SITE(70299)), Value(0.0), 1)); }); !truthy(t106718) ? t106718 : Value(!truthy(get(self, NM(34), SITE(70300)))); });
if (truthy(edge7_53978)) {
(void)(H7_53977 = ({ double t106719 = H7_53977; Jmin(t106719, (num(get(G.HUD_71, NM(452), SITE(70301))) / num(ar_53975))); }));
}
double up6_53980 = 0.0;
if ((((!truthy(row9_53962) && !truthy(get(self, NM(991), SITE(70302)))) && !truthy(({ const Value t106720 = edge7_53978; !truthy(t106720) ? t106720 : Value(less(get(G.HUD_71, NM(452), SITE(70303)), Value(W9_53971), 0)); }))) && ({ double t106721 = H7_53977; (t106721 < (W9_53971 / num(ar_53975))); }))) {
{
double G22_53988 = Jmin(((h4_53964 - B14_53974) - 3.0), (W9_53971 / num(ar_53975)));
if (({ double t106722 = (((num(bar4_53976) * G22_53988) / 200.0) + 48.0); (t106722 < Jmin(((W9_53971 / 2.0) + 2.0), Jmax(((G22_53988 * num(ar_53975)) / 2.0), small11_53972))); })) {
{
(void)(up6_53980 = 1.0);
(void)(H7_53977 = G22_53988);
}
}
}
}
if (((!truthy(get(D11_53965, NM(1911), SITE(70304))) && !truthy(get(D11_53965, NM(2170), SITE(70305)))) && !truthy(get(D11_53965, NM(80), SITE(70306))))) {
{
Value i_53989 = ({ const Value t106723[] = {get(get(self, NM(1137), SITE(70307)), NM(495), SITE(70308))}; call(G.bodyOf_127, undefined, t106723, uint32_t(1)); }); Value P15_53990 = element(G.PAIR_181, i_53989); Value R6_53991 = (truthy(P15_53990) ? element(P15_53990, 2.0) : Value(({ double t106725 = (num(get(S44_53966, NM(61), SITE(70309))) * 1.17); (t106725 * num(({ const Value t106724 = element(G.CLEAN_180, i_53989); truthy(t106724) ? t106724 : Value(1.0); }))); }))); Value least_53992 = ({ Value t106726 = G.LEAST_183; element(t106726, (less(global(NM(10), SITE(70310)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room9_53993 = std::floor(Jmin(Jmin((((h4_53964 - T6_53973) - B14_53974) - 2.0), W9_53971), num((truthy(edge7_53978) ? get(G.HUD_71, NM(452), SITE(70311)) : Value(W9_53971))))); Value both2_53994 = (less(global(NM(10), SITE(70312)), Value(520.0), 2) ? Value(120.0) : least_53992); double two11_53995 = (truthy(P15_53990) ? Jmin(room9_53993, std::floor(((W9_53971 - 6.0) / 2.0))) : 0.0); double was_53996 = (({ double t106727 = (2.0 * num(R6_53991)); (t106727 * std::floor(H7_53977)); }) / 200.0); Value small__53997 = add(least_53992, Value((less(least_53992, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_53996), small__53997, 0) || (less(Value(two11_53995), both2_53994, 3) && (two11_53995 > (was_53996 * 1.12))))) {
{
double d_53998 = Jmax(24.0, ({ double t106736 = Jmin(210.0, (less(Value(two11_53995), both2_53994, 3) ? two11_53995 : room9_53993)); (t106736 - (truthy(({ const Value t106735 = ({ const Value t106732 = ({ const Value t106728 = get(G.EYE_113, NM(680), SITE(70313)); !truthy(t106728) ? t106728 : Value(less(global(NM(9), SITE(70314)), Value(380.0), 0)); }); !truthy(t106732) ? t106732 : ({ Value t106730; t106730 = ({ const Value t106731 = get(self, NM(2753), SITE(70315)); if (t106731.none()) goto L106729; element(t106731, 1.0); }); L106729: t106730; }); }); !truthy(t106735) ? t106735 : ({ const Value t106733 = get(get(global(NM(5), SITE(70316)), NM(6), SITE(70317)), NM(18), SITE(70318)); ({ const Value t106734[] = {TX(1949)}; invoke(t106733, NM(2082), SITE(70319), t106734, uint32_t(1)); }); }); })) ? 18.0 : 0.0)); })); double n3_53999 = (less(Value(two11_53995), both2_53994, 3) ? 2.0 : 1.0); double wide4_54000 = ((d_53998 * n3_53999) + ((n3_53999 - 1.0) * 6.0)); double half7_54001 = ({ double t106737 = (truthy(eight_53969) ? 80.0 : ((W9_53971 / 2.0) + 2.0)); Jmin(t106737, (truthy(get(self, NM(991), SITE(70320))) ? small11_53972 : Jmax((wide4_54000 / 2.0), small11_53972))); }); double cx2_54002 = f7622(half7_54001, edge7_53978, sl_53967, w_53963, sr_53968); double top4_54003 = Jmax(0.0, Jround(((((h4_53964 - d_53998) - T6_53973) - B14_53974) / 2.0))); double cy2_54004 = ((top4_54003 + T6_53973) + (d_53998 / 2.0)); Value faces3_54005 = Value(array()); Value q2_54006 = ({ const Value t106738 = P15_53990; truthy(t106738) ? t106738 : listed({get(S44_53966, NM(7), SITE(70321)), get(S44_53966, NM(8), SITE(70322)), R6_53991}); });
{ double f3_54007 = 0.0;
for (; (f3_54007 < n3_53999); (f3_54007 = (f3_54007 + 1.0))) {
{
const Value t106742 = listOf(({ const Value t106740 = q2_54006; ({ const Value t106741[] = {Value((f3_54007 * 3.0))}; invoke(t106740, NM(74), SITE(70323), t106741, uint32_t(1)); }); })); Value a2_54008 = element(t106742, 0.0); Value b_54009 = element(t106742, 1.0); Value r4_54010 = element(t106742, 2.0); double k2_54011 = ((d_53998 / 2.0) / num(r4_54010)); double m3_54012 = (cx2_54002 + ((n3_53999 < 2.0) ? 0.0 : (((({ bool t106744 = ({ Value t106743 = element(q2_54006, 0.0); less(t106743, element(q2_54006, 3.0), 0); }); (t106744 == (f3_54007 == 0.0)); }) ? (-1.0) : 1.0) * (d_53998 + 6.0)) / 2.0)));
(void)({ const Value t106745 = faces3_54005; ({ const Value t106746[] = {made(SHAPE(1380), {Value((m3_54012 - (num(a2_54008) * k2_54011))), Value((cy2_54004 - (num(b_54009) * k2_54011))), Value(k2_54011), Value(m3_54012), Value(cy2_54004), Value((d_53998 / 2.0))})}; invoke(t106745, NM(2), SITE(70324), t106746, uint32_t(1)); }); });
}
} }
return made(SHAPE(1381), {Value(cx2_54002), Value(cy2_54004), get(element(faces3_54005, 0.0), NM(152), SITE(70325)), faces3_54005, Value(d_53998), Value(half7_54001), Value((truthy(get(self, NM(991), SITE(70326))) ? 0.0 : top4_54003)), Value((truthy(eight_53969) ? h4_53964 : (((top4_54003 + T6_53973) + d_53998) + B14_53974))), Value(W9_53971)});
}
}
}
}
(void)(H7_53977 = std::floor(H7_53977));
double all6_53981 = ({ double t106747 = (H7_53977 + B14_53974); (t106747 + (truthy(up6_53980) ? 1.0 : T6_53973)); }); double top3_53982 = Jmax(0.0, Jround(((h4_53964 - all6_53981) / 2.0))); double k_53983 = (H7_53977 / 200.0); double half6_53984 = ({ double t106748 = (truthy(eight_53969) ? 80.0 : ((W9_53971 / 2.0) + 2.0)); Jmin(t106748, (truthy(get(self, NM(991), SITE(70327))) ? small11_53972 : Jmax(((H7_53977 * num(ar_53975)) / 2.0), small11_53972))); });
double cx_53985 = f7622(half6_53984, edge7_53978, sl_53967, w_53963, sr_53968); double cy_53986 = ({ double t106749 = (top3_53982 + (truthy(up6_53980) ? 1.0 : T6_53973)); (t106749 + (H7_53977 / 2.0)); });
return made(SHAPE(1381), {Value(cx_53985), Value(cy_53986), Value(k_53983), listed({made(SHAPE(1379), {Value(cx_53985), Value(cy_53986), Value(k_53983)})}), Value(H7_53977), Value(half6_53984), Value((truthy(get(self, NM(991), SITE(70328))) ? 0.0 : (truthy(up6_53980) ? Jmax(0.0, top3_53982) : top3_53982))), Value((truthy(eight_53969) ? h4_53964 : (({ double t106750 = (top3_53982 + (truthy(up6_53980) ? 1.0 : T6_53973)); (t106750 + H7_53977); }) + B14_53974))), Value(W9_53971)});
}
// function 7038
Value w7624(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_54013 = c.fn->held_()[0]; const Value f3_54015 = c.fn->held_()[1];  Value q2_54016 = c[0]; Value i_54017 = c[1]; 
(void)({ const Value t106764 = (truthy(get(q2_54016, NM(61), SITE(70348))) ? listed({Value(({ double t106756 = ({ Value t106755 = get(q2_54016, NM(302), SITE(70331)); (num(t106755) - num(get(q2_54016, NM(7), SITE(70332)))); }); (t106756 / num(get(q2_54016, NM(152), SITE(70333)))); })), Value(({ double t106758 = ({ Value t106757 = get(q2_54016, NM(186), SITE(70334)); (num(t106757) - num(get(q2_54016, NM(8), SITE(70335)))); }); (t106758 / num(get(q2_54016, NM(152), SITE(70336)))); })), Value(({ Value t106759 = get(q2_54016, NM(61), SITE(70337)); (num(t106759) / num(get(q2_54016, NM(152), SITE(70338)))); }))}) : (truthy(get(self, NM(15), SITE(70347))) ? listed({get(get(self, NM(846), SITE(70339)), NM(7), SITE(70340)), get(get(self, NM(846), SITE(70341)), NM(8), SITE(70342)), Value(({ double t106763 = (num(get(get(self, NM(846), SITE(70343)), NM(61), SITE(70344))) * 1.17); (t106763 * num(({ const Value t106762 = ({ Value t106761 = G.CLEAN_180; element(t106761, ({ const Value t106760[] = {get(get(self, NM(1137), SITE(70345)), NM(495), SITE(70346))}; call(G.bodyOf_127, undefined, t106760, uint32_t(1)); })); }); truthy(t106762) ? t106762 : Value(1.0); }))); }))}) : null)); set(self, NM(219), t106764, SITE(70349)); t106764; });
(void)({ const Value t106765 = x_54013; invoke(t106765, NM(35), SITE(70350), nullptr, uint32_t(0)); });
if (truthy(get(q2_54016, NM(61), SITE(70351)))) {
{
(void)({ const Value t106766 = x_54013; invoke(t106766, NM(119), SITE(70352), nullptr, uint32_t(0)); });
(void)({ const Value t106767 = x_54013; ({ const Value t106768[] = {get(q2_54016, NM(302), SITE(70353)), get(q2_54016, NM(186), SITE(70354)), get(q2_54016, NM(61), SITE(70355)), Value(0.0), Value(G.TAU2_135)}; invoke(t106767, NM(275), SITE(70356), t106768, uint32_t(5)); }); });
(void)({ const Value t106769 = x_54013; invoke(t106769, NM(121), SITE(70357), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106770 = x_54013; ({ const Value t106771[] = {get(q2_54016, NM(7), SITE(70358)), get(q2_54016, NM(8), SITE(70359))}; invoke(t106770, NM(187), SITE(70360), t106771, uint32_t(2)); }); });
(void)({ const Value t106772 = x_54013; ({ const Value t106773[] = {get(q2_54016, NM(152), SITE(70361)), get(q2_54016, NM(152), SITE(70362))}; invoke(t106772, NM(188), SITE(70363), t106773, uint32_t(2)); }); });
(void)({ const Value t106774[] = {get(q2_54016, NM(152), SITE(70364)), i_54017}; call(f3_54015, undefined, t106774, uint32_t(2)); });
(void)({ const Value t106775 = x_54013; invoke(t106775, NM(40), SITE(70365), nullptr, uint32_t(0)); });
return undefined;
}
// lamp8 7410
Value f7653(Value px3_54229, double r4_54230, Value c2_54231, Value lit9_54232, Value x_54208, Value y_54222) { Globals& G = *now_; 
if (truthy(lit9_54232)) {
{
(void)({ const double t107346 = 0.22; set(x_54208, NM(30), Value(t107346), SITE(71028)); t107346; });
(void)({ const Value t107347 = c2_54231; set(x_54208, NM(27), t107347, SITE(71029)); t107347; });
(void)({ const Value t107348 = x_54208; invoke(t107348, NM(119), SITE(71030), nullptr, uint32_t(0)); });
(void)({ const Value t107349 = x_54208; ({ const Value t107350[] = {px3_54229, y_54222, Value((r4_54230 * 1.5)), Value(0.0), Value(G.TAU2_135)}; invoke(t107349, NM(275), SITE(71031), t107350, uint32_t(5)); }); });
(void)({ const Value t107351 = x_54208; invoke(t107351, NM(204), SITE(71032), nullptr, uint32_t(0)); });
(void)({ const double t107352 = 1.0; set(x_54208, NM(30), Value(t107352), SITE(71033)); t107352; });
}
}
(void)({ const Value t107353 = (truthy(lit9_54232) ? c2_54231 : TX(674)); set(x_54208, NM(27), t107353, SITE(71034)); t107353; });
(void)({ const Value t107354 = x_54208; invoke(t107354, NM(119), SITE(71035), nullptr, uint32_t(0)); });
(void)({ const Value t107355 = x_54208; ({ const Value t107356[] = {px3_54229, y_54222, Value(r4_54230), Value(0.0), Value(G.TAU2_135)}; invoke(t107355, NM(275), SITE(71036), t107356, uint32_t(5)); }); });
(void)({ const Value t107357 = x_54208; invoke(t107357, NM(204), SITE(71037), nullptr, uint32_t(0)); });
(void)({ const Value t107358 = (truthy(lit9_54232) ? c2_54231 : TX(5637)); set(x_54208, NM(289), t107358, SITE(71038)); t107358; });
(void)({ const double t107359 = 1.0; set(x_54208, NM(290), Value(t107359), SITE(71039)); t107359; });
(void)({ const Value t107360 = x_54208; invoke(t107360, NM(291), SITE(71040), nullptr, uint32_t(0)); });
return undefined;
}
// S 7520
Value w7676(const Call& c) { (void)c;     Value k_54283 = c[0]; Value x_54284 = c[1]; Value y_54285 = c[2]; Value r4_54286 = c[3]; Value o_54287 = c[4]; 
return ({ Obj* t107425 = object(5); t107425->put(NM(152), k_54283); t107425->put(NM(7), x_54284); t107425->put(NM(8), y_54285); t107425->put(NM(61), r4_54286); copyInto(t107425, o_54287); Value{t107425}; });
}
// function 8002
Value w7715(const Call& c) { (void)c;     Value c2_54471 = c[0]; 
return ({ const Value t107755 = ({ const Value t107754 = get(c2_54471, NM(2176), SITE(71342)); truthy(t107754) ? t107754 : get(c2_54471, NM(1090), SITE(71343)); }); !truthy(t107755) ? t107755 : Value(!truthy(get(c2_54471, NM(150), SITE(71344)))); });
}
// say 8937
Value w7849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_55001 = c[0]; 
(void)({ const Value t109182 = self; invoke(t109182, NM(442), SITE(72766), nullptr, uint32_t(0)); });
(void)({ const Value t109183 = words2_55001; set(self, NM(2854), t109183, SITE(72767)); t109183; });
(void)({ const double t109184 = 6.0; set(self, NM(12), Value(t109184), SITE(72768)); t109184; });
return undefined;
}
// function 8954
Value w7852(const Call& c) { (void)c;     Value a2_55010 = c[0]; const Value t109234 = listOf(c[1]); Value g_55011 = element(t109234, 2.0); 
return add(a2_55010, g_55011);
}
// round 9078
Value w7872(const Call& c) { Globals& G = *now_; (void)c;     Value l_55095 = c[0]; 
double p_55096 = 0.0;
{ double i_55097 = 0.0; double j_55098 = (num(lengthOf(l_55095, SITE(72885))) - 1.0);
for (; ({ double t109397 = i_55097; less(Value(t109397), lengthOf(l_55095, SITE(72886)), 0); }); (void)(j_55098 = ({ const double t109395 = i_55097; i_55097 = (t109395 + 1.0); t109395; }))) {
(void)(p_55096 = ({ double t109401 = p_55096; (t109401 + ({ double t109400 = ({ Value t109398 = element(element(l_55095, i_55097), 0.0); (num(t109398) - num(element(element(l_55095, j_55098), 0.0))); }); Jhypot(t109400, ({ Value t109399 = element(element(l_55095, i_55097), 1.0); (num(t109399) - num(element(element(l_55095, j_55098), 1.0))); })); })); }));
} }
return Value(({ Value t109405 = ({ const Value t109402[] = {l_55095}; call(G.area_275, undefined, t109402, uint32_t(1)); }); (num(t109405) / ({ const double t109404 = ({ double t109403 = p_55096; (t109403 * p_55096); }); truthy(t109404) ? t109404 : 1.0; })); }));
}
// draw 10520
Value w7964(const Call& c) { Globals& G = *now_; (void)c;     Value x_55710 = c[0]; Value w_55711 = c[1]; Value h4_55712 = c[2]; Value r4_55713 = c[3]; 
(void)({ const Value t110535 = TX(6884); set(x_55710, NM(27), t110535, SITE(73732)); t110535; });
(void)({ const Value t110536 = x_55710; ({ const Value t110537[] = {Value(0.0), Value(0.0), w_55711, h4_55712}; invoke(t110536, NM(46), SITE(73733), t110537, uint32_t(4)); }); });
(void)({ const Value t110538[] = {x_55710, w_55711, h4_55712, r4_55713, listed({TX(6885), TX(6886), TX(6887)}), Value(46.0), Value(0.14)}; call(G.cloudy_373, undefined, t110538, uint32_t(7)); });
{ double i_55714 = 0.0;
for (; (i_55714 < 300.0); (i_55714 = (i_55714 + 1.0))) {
{
(void)({ const Value t110541 = ({ Value t110540 = listed({TX(6888), TX(6889), TX(6890)}); element(t110540, Jmod(i_55714, 3.0)); }); set(x_55710, NM(27), t110541, SITE(73734)); t110541; });
(void)({ const double t110542 = 0.55; set(x_55710, NM(30), Value(t110542), SITE(73735)); t110542; });
(void)({ const Value t110543 = x_55710; invoke(t110543, NM(119), SITE(73736), nullptr, uint32_t(0)); });
(void)({ const Value t110544 = x_55710; ({ const Value t110545[] = {Value((num(call(r4_55713, undefined, nullptr, uint32_t(0))) * num(w_55711))), Value((num(h4_55712) * (1.0 - Jpow(num(call(r4_55713, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r4_55713, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t110544, NM(275), SITE(73737), t110545, uint32_t(5)); }); });
(void)({ const Value t110546 = x_55710; invoke(t110546, NM(204), SITE(73738), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110547 = 1.0; set(x_55710, NM(30), Value(t110547), SITE(73739)); t110547; });
return undefined;
}
// draw 10559
Value w7966(const Call& c) { (void)c;     Value x_55722 = c[0]; Value w_55723 = c[1]; Value h4_55724 = c[2]; 
double s2_55725 = (num(h4_55724) * 0.075);
{ double j_55726 = (std::ceil(((num(h4_55724) / s2_55725) / 0.55)) + 1.0);
for (; (j_55726 >= (-1.0)); (j_55726 = (j_55726 - 1.0))) {
{ double i_55727 = (-1.0);
for (; ({ double t110583 = i_55727; (t110583 < ((num(w_55723) / s2_55725) + 1.0)); }); (i_55727 = (i_55727 + 1.0))) {
{
double X_55728 = ({ double t110584 = (i_55727 * s2_55725); (t110584 + (truthy(Jmod(j_55726, 2.0)) ? (s2_55725 / 2.0) : 0.0)); }); double Y_55729 = ((j_55726 * s2_55725) * 0.55); double t_55730 = (X_55728 / num(w_55723)); Value g_55731 = ({ const Value t110585 = x_55722; ({ const Value t110586[] = {Value((X_55728 - (s2_55725 / 2.0))), Value(0.0), Value((X_55728 + (s2_55725 / 2.0))), Value(0.0)}; invoke(t110585, NM(301), SITE(73759), t110586, uint32_t(4)); }); });
(void)({ const Value t110587 = g_55731; ({ const Value t110588[] = {Value(0.0), glue({TX(6895), Value((165.0 - (60.0 * t_55730))), TX(6896)})}; invoke(t110587, NM(45), SITE(73760), t110588, uint32_t(2)); }); });
(void)({ const Value t110589 = g_55731; ({ const Value t110590[] = {Value(0.6), glue({TX(6895), Value((155.0 - (60.0 * t_55730))), TX(6897)})}; invoke(t110589, NM(45), SITE(73761), t110590, uint32_t(2)); }); });
(void)({ const Value t110591 = g_55731; ({ const Value t110592[] = {Value(1.0), glue({TX(6895), Value((150.0 - (60.0 * t_55730))), TX(6898)})}; invoke(t110591, NM(45), SITE(73762), t110592, uint32_t(2)); }); });
(void)({ const Value t110593 = g_55731; set(x_55722, NM(27), t110593, SITE(73763)); t110593; });
(void)({ const Value t110594 = x_55722; invoke(t110594, NM(119), SITE(73764), nullptr, uint32_t(0)); });
(void)({ const Value t110595 = x_55722; ({ const Value t110596[] = {Value(X_55728), Value(Y_55729), Value((s2_55725 * 0.56)), Value(0.0), Value(7.0)}; invoke(t110595, NM(275), SITE(73765), t110596, uint32_t(5)); }); });
(void)({ const Value t110597 = x_55722; invoke(t110597, NM(204), SITE(73766), nullptr, uint32_t(0)); });
(void)({ const Value t110598 = TX(6899); set(x_55722, NM(289), t110598, SITE(73767)); t110598; });
(void)({ const double t110599 = 1.0; set(x_55722, NM(290), Value(t110599), SITE(73768)); t110599; });
(void)({ const Value t110600 = x_55722; invoke(t110600, NM(291), SITE(73769), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// ruby 10635
Value w7978(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55762 = c[0]; Value b_55763 = c[1]; Value lamp8_55764 = c[2]; 
Value r4_55765 = element(q2_55762, 0.0);
if (((((less(r4_55765, Value(40.0), 2) || (less(r4_55765, Value(190.0), 3) && !truthy(lamp8_55764))) || less(r4_55765, Value((num(element(q2_55762, 1.0)) * 2.4)), 0)) || less(r4_55765, Value((num(element(q2_55762, 2.0)) * 2.0)), 0)) || (less(element(q2_55762, 1.0), Value(58.0), 1) && ({ Value t110649 = element(q2_55762, 1.0); less(t110649, Value((num(element(q2_55762, 2.0)) * 1.8)), 1); })))) {
return q2_55762;
}
bool red_55766 = (({ Value t110650 = element(b_55763, 0.0); less(t110650, Value((num(element(b_55763, 1.0)) * 1.8)), 1); }) && ({ Value t110651 = element(b_55763, 0.0); less(t110651, Value((num(element(b_55763, 2.0)) * 1.4)), 1); })); double low9_55767 = (red_55766 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_55763, 0.0))) / 34.0))) : 0.0); double to2_55768 = (truthy(({ const Value t110652[] = {b_55763}; call(G.darkRed_389, undefined, t110652, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r4_55765) * 0.92))) : Jmin(Jmin(num(r4_55765), (97.0 - (low9_55767 * 14.0))), ((38.0 - (low9_55767 * 10.0)) + (num(r4_55765) * (0.37 - (low9_55767 * 0.09)))))); double k_55769 = (to2_55768 / num(r4_55765));
return listed({Value(to2_55768), Value((num(element(q2_55762, 1.0)) * k_55769)), Value((num(element(q2_55762, 2.0)) * k_55769))});
}
// rod 10755
Value w8005(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55860 = c[0]; Value w_55861 = c[1]; Value h4_55862 = c[2]; 
(void)({ const Value t110807 = P15_55860; ({ const Value t110808[] = {({ const Value t110809[] = {Value((-9.0)), Value((-9.0)), add(w_55861, Value(9.0)), add(h4_55862, Value(9.0))}; call(G.bx_400, undefined, t110809, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t110807, NM(116), SITE(73835), t110808, uint32_t(2)); }); });
return undefined;
}
// over25 10944
Value f8017(double dx2_55918, double dy2_55919, double r5_55920, double n3_55921, Value ax2_55887, Value ay2_55888, Value am_55890, Value aw_55889) { if (missing(n3_55921)) n3_55921 = 6.0; 
return ({ const Value t110853 = global(NM(122), SITE(73862)); ({ const Value t110854[] = {made(SHAPE(6), {Value((n3_55921 + 1.0))}), Value(function(w8018, "", 2, {Value(n3_55921), ax2_55887, Value(dx2_55918), ay2_55888, am_55890, Value(dy2_55919), aw_55889, Value(r5_55920)}, 2))}; invoke(t110853, NM(123), SITE(73863), t110854, uint32_t(2)); }); });
}
// nose 12316
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56334 = c[0]; 
(void)({ const Value t112106 = P15_56334; ({ const Value t112107[] = {({ const Value t112108[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx3_445, undefined, t112108, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t112106, NM(116), SITE(74220), t112107, uint32_t(3)); }); });
Value c2_56335 = ({ const Value t112109[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112109, uint32_t(8)); });
(void)({ const Value t112110 = P15_56334; ({ const Value t112111[] = {c2_56335, TX(120)}; invoke(t112110, NM(116), SITE(74221), t112111, uint32_t(2)); }); });
(void)({ const Value t112112 = P15_56334; ({ const Value t112113[] = {c2_56335, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112112, NM(127), SITE(74222), t112113, uint32_t(4)); }); });
(void)({ const Value t112114 = P15_56334; ({ const Value t112115[] = {c2_56335, Value(0.6), TX(123), Value(0.6)}; invoke(t112114, NM(117), SITE(74223), t112115, uint32_t(4)); }); });
Value a2_56336 = ({ const Value t112116[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t112116, uint32_t(7)); });
(void)({ const Value t112117 = P15_56334; ({ const Value t112118[] = {a2_56336, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.14), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112117, NM(127), SITE(74224), t112118, uint32_t(4)); }); });
(void)({ const Value t112119 = P15_56334; ({ const Value t112120[] = {({ const Value t112121[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_447, undefined, t112121, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.25)})})}; invoke(t112119, NM(127), SITE(74225), t112120, uint32_t(4)); }); });
(void)({ const Value t112122 = P15_56334; ({ const Value t112123[] = {a2_56336, Value(0.5), TX(123), Value(0.5)}; invoke(t112122, NM(117), SITE(74226), t112123, uint32_t(4)); }); });
(void)({ const Value t112124[] = {P15_56334, ({ const Value t112125[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx3_445, undefined, t112125, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one_488, undefined, t112124, uint32_t(5)); });
(void)f115(P15_56334, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t112126 = P15_56334; ({ const Value t112127[] = {({ const Value t112128[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112128, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112126, NM(127), SITE(74227), t112127, uint32_t(4)); }); });
(void)({ const Value t112129[] = {P15_56334, Value(90.0)}; call(G.vanface_498, undefined, t112129, uint32_t(2)); });
(void)({ const Value t112130[] = {P15_56334, ({ const Value t112131[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112131, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112130, uint32_t(4)); });
(void)({ const Value t112132[] = {P15_56334, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112132, uint32_t(9)); });
(void)({ const Value t112133[] = {P15_56334, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7233, undefined, t112133, uint32_t(7)); });
(void)({ const Value t112134[] = {P15_56334, Value(56.0), TX(121)}; call(G.plate_7234, undefined, t112134, uint32_t(3)); });
(void)({ const Value t112135 = P15_56334; ({ const Value t112136[] = {({ const Value t112137[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx3_445, undefined, t112137, uint32_t(5)); }), TX(149)}; invoke(t112135, NM(129), SITE(74228), t112136, uint32_t(2)); }); });
return undefined;
}
// face 12751
Value w8176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56402 = c[0]; 
(void)({ const Value t112646 = P15_56402; ({ const Value t112647[] = {({ const Value t112648[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx3_445, undefined, t112648, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112646, NM(116), SITE(74366), t112647, uint32_t(3)); }); });
return undefined;
}
// back 13393
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56503 = c[0]; 
(void)({ const Value t113396[] = {P15_56503, TX(7070)}; call(G.line_468, undefined, t113396, uint32_t(2)); });
(void)({ const Value t113397 = P15_56503; ({ const Value t113398[] = {({ const Value t113399[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113399, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113397, NM(116), SITE(74578), t113398, uint32_t(3)); }); });
(void)({ const Value t113400 = P15_56503; ({ const Value t113401[] = {({ const Value t113402[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx3_445, undefined, t113402, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t113400, NM(116), SITE(74579), t113401, uint32_t(3)); }); });
(void)({ const Value t113403[] = {P15_56503, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(7071), Value(true), Value(3.0), TX(6947)}; call(G.lam_7230, undefined, t113403, uint32_t(6)); });
(void)({ const Value t113404 = P15_56503; ({ const Value t113405[] = {TX(287), ({ const Value t113406[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx3_445, undefined, t113406, uint32_t(5)); })}; invoke(t113404, NM(133), SITE(74580), t113405, uint32_t(2)); }); });
(void)({ const Value t113407 = P15_56503; ({ const Value t113408[] = {({ const Value t113409[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx3_445, undefined, t113409, uint32_t(5)); }), TX(6947)}; invoke(t113407, NM(129), SITE(74581), t113408, uint32_t(2)); }); });
return undefined;
}
// sheets 13502
Value w8232(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56509 = c[0]; Value y_56510 = c[1]; Value t113459 = c[2]; if (t113459.undef()) t113459 = Value(88.0); Value x_56511 = t113459; Value t113460 = c[3]; if (t113460.undef()) t113460 = Value(46.0); Value w_56512 = t113460; 
Value d_56513 = ({ const Value t113461[] = {Value((num(x_56511) - (num(w_56512) / 2.0))), y_56510, add(x_56511, Value((num(w_56512) / 2.0))), add(y_56510, Value(17.0)), Value(1.0)}; call(G.bx3_445, undefined, t113461, uint32_t(5)); });
(void)({ const Value t113462 = P15_56509; ({ const Value t113463[] = {d_56513, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t113462, NM(129), SITE(74593), t113463, uint32_t(2)); }); });
(void)({ const Value t113464 = P15_56509; ({ const Value t113465[] = {({ const Value t113466[] = {Value(((num(x_56511) - (num(w_56512) / 2.0)) + 1.4)), add(y_56510, Value(1.4)), Value((num(add(x_56511, Value((num(w_56512) / 2.0)))) - 1.4)), add(y_56510, Value(15.6)), Value(1.0)}; call(G.bx3_445, undefined, t113466, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t113464, NM(128), SITE(74594), t113465, uint32_t(4)); }); });
(void)({ const Value t113467 = P15_56509; ({ const Value t113468[] = {d_56513, y_56510, add(y_56510, Value(17.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113467, NM(135), SITE(74595), t113468, uint32_t(4)); }); });
return undefined;
}
// lid 14107
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56630 = c[0]; 
(void)({ const Value t114001 = P15_56630; ({ const Value t114002[] = {({ const Value t114003[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx3_445, undefined, t114003, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114001, NM(116), SITE(74759), t114002, uint32_t(3)); }); });
return undefined;
}
// face 14766
Value w8333(const Call& c) { (void)c;     Value P15_56766 = c[0]; 
(void)({ const Value t114714 = P15_56766; ({ const Value t114715[] = {TX(7148), TX(165), Value(0.92)}; invoke(t114714, NM(116), SITE(74984), t114715, uint32_t(3)); }); });
(void)({ const Value t114716 = P15_56766; ({ const Value t114717[] = {TX(7149), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t114716, NM(116), SITE(74985), t114717, uint32_t(3)); }); });
return undefined;
}
// back 15825
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56988 = c[0]; 
for (Walk t116016(listed({Value((-34.0)), Value(34.0)})); t116016.next();) { Value x_56990 = t116016.now();
{
(void)f142(P15_56988, x_56990, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t116017 = P15_56988; ({ const Value t116018[] = {({ const Value t116019[] = {Value((num(x_56990) - 25.0)), Value(72.0), add(x_56990, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116019, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t116017, NM(116), SITE(75468), t116018, uint32_t(2)); }); });
{ double i_56991 = 0.0;
for (; (i_56991 < 5.0); (i_56991 = (i_56991 + 1.0))) {
(void)({ const Value t116021 = P15_56988; ({ const Value t116022[] = {glue({TX(89), Value((num(x_56990) - 23.0)), TX(1), Value((80.0 + (i_56991 * 9.0))), TX(69), add(x_56990, Value(23.0)), TX(1), Value((80.0 + (i_56991 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t116021, NM(117), SITE(75469), t116022, uint32_t(4)); }); });
} }
(void)({ const Value t116023 = P15_56988; ({ const Value t116024[] = {({ const Value t116025[] = {Value((num(x_56990) - 25.0)), Value(72.0), add(x_56990, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116025, uint32_t(5)); }), Value(2.2), TX(152), Value(1.0)}; invoke(t116023, NM(117), SITE(75470), t116024, uint32_t(4)); }); });
}
}
Value t_56989 = ({ const Value t116026[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t116026, uint32_t(5)); });
(void)({ const Value t116027 = P15_56988; ({ const Value t116028[] = {t_56989, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t116027, NM(116), SITE(75471), t116028, uint32_t(2)); }); });
(void)({ const Value t116029 = P15_56988; ({ const Value t116030[] = {t_56989, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116029, NM(127), SITE(75472), t116030, uint32_t(4)); }); });
for (Walk t116031(listed({Value((-20.0)), Value(18.0)})); t116031.next();) { Value x_56992 = t116031.now();
(void)({ const Value t116032 = P15_56988; ({ const Value t116033[] = {glue({TX(89), x_56992, TX(7234), add(x_56992, Value(3.0)), TX(7235)}), Value(0.6), TX(70), Value(0.4)}; invoke(t116032, NM(117), SITE(75473), t116033, uint32_t(4)); }); });
}
(void)({ const Value t116034 = P15_56988; ({ const Value t116035[] = {t_56989, Value(0.6), TX(70), Value(0.7)}; invoke(t116034, NM(117), SITE(75474), t116035, uint32_t(4)); }); });
(void)({ const Value t116036[] = {P15_56988, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(7137), Value(false), Value(2.0)}; call(G.lam_7230, undefined, t116036, uint32_t(5)); });
(void)({ const Value t116037 = P15_56988; ({ const Value t116038[] = {({ const Value t116039[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t116039, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116037, NM(116), SITE(75475), t116038, uint32_t(3)); }); });
return undefined;
}
// back 15905
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57000 = c[0]; 
Value d_57001 = ({ const Value t116100[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t116100, uint32_t(7)); });
(void)({ const Value t116101 = P15_57000; ({ const Value t116102[] = {d_57001, Value(0.8), TX(123), Value(0.8)}; invoke(t116101, NM(117), SITE(75490), t116102, uint32_t(4)); }); });
(void)({ const Value t116103 = P15_57000; ({ const Value t116104[] = {d_57001, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116103, NM(127), SITE(75491), t116104, uint32_t(4)); }); });
for (Walk t116105(listed({Value(100.0), Value(136.0)})); t116105.next();) { Value y_57003 = t116105.now();
(void)({ const Value t116106 = P15_57000; ({ const Value t116107[] = {glue({TX(7237), y_57003, TX(7238), y_57003}), Value(1.2), TX(123), Value(0.7)}; invoke(t116106, NM(117), SITE(75492), t116107, uint32_t(4)); }); });
}
(void)({ const Value t116108 = P15_57000; ({ const Value t116109[] = {({ const Value t116110[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t116110, uint32_t(5)); }), TX(119)}; invoke(t116108, NM(116), SITE(75493), t116109, uint32_t(2)); }); });
(void)({ const Value t116111 = P15_57000; ({ const Value t116112[] = {({ const Value t116113[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx3_445, undefined, t116113, uint32_t(5)); }), TX(165)}; invoke(t116111, NM(129), SITE(75494), t116112, uint32_t(2)); }); });
Value h4_57002 = TX(7239);
(void)({ const Value t116114 = P15_57000; ({ const Value t116115[] = {h4_57002, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t116114, NM(117), SITE(75495), t116115, uint32_t(4)); }); });
(void)({ const Value t116116 = P15_57000; ({ const Value t116117[] = {h4_57002, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t116116, NM(117), SITE(75496), t116117, uint32_t(4)); }); });
(void)({ const Value t116118[] = {P15_57000, TX(60), ({ const Value t116119[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t116119, uint32_t(5)); })}; call(G.strip_564, undefined, t116118, uint32_t(3)); });
(void)({ const Value t116120[] = {P15_57000, TX(143), ({ const Value t116121[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx3_445, undefined, t116121, uint32_t(5)); })}; call(G.strip_564, undefined, t116120, uint32_t(3)); });
(void)({ const Value t116122[] = {P15_57000, ({ const Value t116123[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx3_445, undefined, t116123, uint32_t(4)); }), Value(function(w8414, "", 0, {P15_57000}, 2))}; call(G.inside3_452, undefined, t116122, uint32_t(3)); });
(void)({ const Value t116124 = P15_57000; ({ const Value t116125[] = {({ const Value t116126[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_447, undefined, t116126, uint32_t(5)); }), TX(119)}; invoke(t116124, NM(116), SITE(75497), t116125, uint32_t(2)); }); });
(void)({ const Value t116127[] = {P15_57000, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_508, undefined, t116127, uint32_t(6)); });
(void)f147(P15_57000);
return undefined;
}
// function 20217
Value w8618(const Call& c) { (void)c;     Value q2_57904 = c[0]; 
return ({ const Value t121430 = q2_57904; ({ const Value t121431[] = {TX(243)}; invoke(t121430, NM(20), SITE(77452), t121431, uint32_t(1)); }); });
}
// function 24004
Value w8660(const Call& c) { (void)c;   const Value c2_58038 = c.fn->held_()[0];  Value n3_58039 = c[0]; 
return ({ const Value t121709[] = {({ const Value t121710 = c2_58038; ({ const Value t121711[] = {n3_58039, add(n3_58039, Value(2.0))}; invoke(t121710, NM(74), SITE(77629), t121711, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77628)), undefined, t121709, uint32_t(2)); });
}
// front 26089
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58354 = c[0]; 
(void)({ const Value t123285 = P15_58354; ({ const Value t123286[] = {({ const Value t123287[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t123287, uint32_t(4)); }), TX(70)}; invoke(t123285, NM(116), SITE(78161), t123286, uint32_t(2)); }); });
(void)({ const Value t123288 = P15_58354; ({ const Value t123289[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t123288, NM(150), SITE(78162), t123289, uint32_t(3)); }); });
(void)({ const Value t123290 = P15_58354; ({ const Value t123291[] = {({ const Value t123292[] = {G.E56f_762}; call(G.half_737, undefined, t123292, uint32_t(1)); }), TX(120)}; invoke(t123290, NM(116), SITE(78163), t123291, uint32_t(2)); }); });
(void)({ const Value t123293[] = {P15_58354, ({ const Value t123294[] = {TX(8405)}; call(G.half_737, undefined, t123294, uint32_t(1)); }), ({ const Value t123295[] = {TX(8406)}; call(G.half_737, undefined, t123295, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane2_746, undefined, t123293, uint32_t(5)); });
(void)({ const Value t123296 = P15_58354; ({ const Value t123297[] = {({ const Value t123298[] = {TX(8407)}; call(G.shut_739, undefined, t123298, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t123296, NM(129), SITE(78164), t123297, uint32_t(3)); }); });
(void)({ const Value t123299 = P15_58354; ({ const Value t123300[] = {({ const Value t123301[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box4_742, undefined, t123301, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t123299, NM(116), SITE(78165), t123300, uint32_t(3)); }); });
Value b_58355 = ({ const Value t123302[] = {TX(8408)}; call(G.half_737, undefined, t123302, uint32_t(1)); });
(void)({ const Value t123303 = P15_58354; ({ const Value t123304[] = {b_58355}; invoke(t123303, NM(116), SITE(78166), t123304, uint32_t(1)); }); });
(void)({ const Value t123305 = P15_58354; ({ const Value t123306[] = {b_58355, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.18), TX(1971), Value(0.42)}), listed({Value(0.4), TX(1971), Value(0.04)}), listed({Value(0.62), TX(113), Value(0.05)}), listed({Value(0.66), TX(113), Value(0.4)}), listed({Value(0.86), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123305, NM(127), SITE(78167), t123306, uint32_t(4)); }); });
(void)({ const Value t123307 = P15_58354; ({ const Value t123308[] = {b_58355, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.09), TX(1971), Value(0.2)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.91), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t123307, NM(131), SITE(78168), t123308, uint32_t(4)); }); });
(void)({ const Value t123309 = P15_58354; ({ const Value t123310[] = {({ const Value t123311[] = {TX(8409)}; call(G.half_737, undefined, t123311, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123309, NM(116), SITE(78169), t123310, uint32_t(3)); }); });
(void)({ const Value t123312 = P15_58354; ({ const Value t123313[] = {({ const Value t123314[] = {TX(8410)}; call(G.run2_740, undefined, t123314, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t123312, NM(128), SITE(78170), t123313, uint32_t(4)); }); });
(void)({ const Value t123315 = P15_58354; ({ const Value t123316[] = {({ const Value t123317[] = {TX(8411)}; call(G.arch_738, undefined, t123317, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123315, NM(117), SITE(78171), t123316, uint32_t(4)); }); });
(void)({ const Value t123318 = P15_58354; ({ const Value t123319[] = {({ const Value t123320[] = {TX(8412)}; call(G.run2_740, undefined, t123320, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t123318, NM(128), SITE(78172), t123319, uint32_t(4)); }); });
(void)({ const Value t123321 = P15_58354; ({ const Value t123322[] = {({ const Value t123323[] = {TX(8413)}; call(G.run2_740, undefined, t123323, uint32_t(1)); }), Value(0.4), TX(123), Value(0.28)}; invoke(t123321, NM(128), SITE(78173), t123322, uint32_t(4)); }); });
(void)({ const Value t123324 = P15_58354; ({ const Value t123325[] = {({ const Value t123326[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov4_741, undefined, t123326, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123324, NM(127), SITE(78174), t123325, uint32_t(4)); }); });
Value lid6_58356 = ({ const Value t123327[] = {TX(8414)}; call(G.shut_739, undefined, t123327, uint32_t(1)); });
(void)({ const Value t123328 = P15_58354; ({ const Value t123329[] = {lid6_58356, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123328, NM(135), SITE(78175), t123329, uint32_t(4)); }); });
(void)({ const Value t123330 = P15_58354; ({ const Value t123331[] = {lid6_58356, Value(0.5), TX(123), Value(0.75)}; invoke(t123330, NM(128), SITE(78176), t123331, uint32_t(4)); }); });
if (truthy(({ const Value t123332[] = {P15_58354}; call(G.LIT2_752, undefined, t123332, uint32_t(1)); }))) {
{
(void)({ const Value t123333 = P15_58354; ({ const Value t123334[] = {({ const Value t123335[] = {TX(8415)}; call(G.shut_739, undefined, t123335, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123333, NM(135), SITE(78177), t123334, uint32_t(4)); }); });
(void)({ const Value t123336 = P15_58354; ({ const Value t123337[] = {({ const Value t123338[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov4_741, undefined, t123338, uint32_t(3)); }), TX(70)}; invoke(t123336, NM(129), SITE(78178), t123337, uint32_t(2)); }); });
(void)({ const Value t123339 = P15_58354; ({ const Value t123340[] = {TX(117), ({ const Value t123341[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov4_741, undefined, t123341, uint32_t(3)); })}; invoke(t123339, NM(133), SITE(78179), t123340, uint32_t(2)); }); });
}
} else {
(void)({ Value t123343; t123343 = ({ const Value t123344 = get(get(P15_58354, NM(171), SITE(78180)), NM(742), SITE(78181)); if (t123344.none()) goto L123342; ({ const Value t123345[] = {made(SHAPE(1461), {TX(117), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t123344, NM(2), SITE(78182), t123345, uint32_t(1)); }); }); L123342: t123343; });
}
(void)({ const Value t123346 = P15_58354; ({ const Value t123347[] = {({ const Value t123348[] = {TX(8416)}; call(G.arch_738, undefined, t123348, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t123346, NM(117), SITE(78183), t123347, uint32_t(4)); }); });
(void)({ const Value t123349 = P15_58354; ({ const Value t123350[] = {({ const Value t123351[] = {TX(8417)}; call(G.half_737, undefined, t123351, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123349, NM(127), SITE(78184), t123350, uint32_t(4)); }); });
Value lamp8_58357 = TX(8418);
(void)({ const Value t123352 = P15_58354; ({ const Value t123353[] = {({ const Value t123354[] = {TX(8419)}; call(G.shut_739, undefined, t123354, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123352, NM(129), SITE(78185), t123353, uint32_t(3)); }); });
(void)({ const Value t123355 = P15_58354; ({ const Value t123356[] = {TX(143), ({ const Value t123357[] = {lamp8_58357}; call(G.shut_739, undefined, t123357, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t123355, NM(133), SITE(78186), t123356, uint32_t(3)); }); });
(void)({ const Value t123358 = P15_58354; ({ const Value t123359[] = {TX(7020), ({ const Value t123360[] = {TX(8420)}; call(G.shut_739, undefined, t123360, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t123358, NM(133), SITE(78187), t123359, uint32_t(3)); }); });
for (Walk t123361(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t123361.next();) { Value x_58358 = t123361.now();
(void)({ const Value t123362 = P15_58354; ({ const Value t123363[] = {glue({TX(89), x_58358, TX(8421)}), Value(0.3), TX(129), Value(0.5)}; invoke(t123362, NM(128), SITE(78188), t123363, uint32_t(4)); }); });
}
(void)({ const Value t123364 = P15_58354; ({ const Value t123365[] = {({ const Value t123366[] = {TX(8422)}; call(G.half_737, undefined, t123366, uint32_t(1)); }), TX(70)}; invoke(t123364, NM(116), SITE(78189), t123365, uint32_t(2)); }); });
(void)({ const Value t123367 = P15_58354; ({ const Value t123368[] = {({ const Value t123369[] = {TX(8423)}; call(G.half_737, undefined, t123369, uint32_t(1)); }), TX(119)}; invoke(t123367, NM(116), SITE(78190), t123368, uint32_t(2)); }); });
(void)({ const Value t123370 = P15_58354; ({ const Value t123371[] = {({ const Value t123372[] = {TX(8424)}; call(G.arch_738, undefined, t123372, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123370, NM(117), SITE(78191), t123371, uint32_t(4)); }); });
(void)({ const Value t123373 = P15_58354; ({ const Value t123374[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t123373, NM(136), SITE(78192), t123374, uint32_t(4)); }); });
(void)({ const Value t123375 = P15_58354; ({ const Value t123376[] = {({ const Value t123377[] = {TX(8425)}; call(G.shut_739, undefined, t123377, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t123375, NM(129), SITE(78193), t123376, uint32_t(2)); }); });
(void)({ const Value t123378 = P15_58354; ({ const Value t123379[] = {({ const Value t123380[] = {TX(8426)}; call(G.run2_740, undefined, t123380, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123378, NM(128), SITE(78194), t123379, uint32_t(4)); }); });
return undefined;
}
// rear 30619
Value w8958(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59393 = c[0]; 
(void)({ const Value t130630 = P15_59393; ({ const Value t130631[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t130630, NM(150), SITE(80888), t130631, uint32_t(3)); }); });
(void)({ const Value t130632 = P15_59393; ({ const Value t130633[] = {TX(9819), TX(70)}; invoke(t130632, NM(116), SITE(80889), t130633, uint32_t(2)); }); });
(void)({ const Value t130634 = P15_59393; ({ const Value t130635[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t130634, NM(117), SITE(80890), t130635, uint32_t(4)); }); });
(void)({ const Value t130636 = P15_59393; ({ const Value t130637[] = {TX(9821), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t130636, NM(117), SITE(80891), t130637, uint32_t(4)); }); });
(void)({ const Value t130638[] = {P15_59393, ({ const Value t130639[] = {G.S29_858}; call(G.hull2_835, undefined, t130639, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1472), {Value(0.3), Value(0.45)})}; call(G.shell2_839, undefined, t130638, uint32_t(5)); });
Value W9_59394 = ({ const Value t130640[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull2_835, undefined, t130640, uint32_t(1)); });
(void)({ const Value t130641 = P15_59393; ({ const Value t130642[] = {W9_59394, TX(70)}; invoke(t130641, NM(116), SITE(80892), t130642, uint32_t(2)); }); });
(void)({ const Value t130643 = P15_59393; ({ const Value t130644[] = {W9_59394, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t130643, NM(127), SITE(80893), t130644, uint32_t(4)); }); });
for (Walk t130645(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t130645.next();) { const Value t130646 = listOf(t130645.now()); Value y_59396 = element(t130646, 0.0); Value a2_59397 = element(t130646, 1.0); Value b_59398 = element(t130646, 2.0);
{
Value d_59399 = glue({TX(89), Value((-num(a2_59397))), TX(1), y_59396, TX(69), a2_59397, TX(1), y_59396, TX(69), b_59398, TX(1), add(y_59396, Value(2.9)), TX(69), Value((-num(b_59398))), TX(1), add(y_59396, Value(2.9)), TX(91)});
(void)({ const Value t130647 = P15_59393; ({ const Value t130648[] = {d_59399, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130647, NM(116), SITE(80894), t130648, uint32_t(2)); }); });
(void)({ const Value t130649 = P15_59393; ({ const Value t130650[] = {d_59399, y_59396, add(y_59396, Value(2.9)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t130649, NM(127), SITE(80895), t130650, uint32_t(4)); }); });
}
}
(void)({ const Value t130651 = P15_59393; ({ const Value t130652[] = {TX(9822), Value(0.5), TX(70), Value(0.7)}; invoke(t130651, NM(128), SITE(80896), t130652, uint32_t(4)); }); });
(void)({ const Value t130653 = P15_59393; ({ const Value t130654[] = {W9_59394, Value(0.5), TX(123), Value(0.7)}; invoke(t130653, NM(117), SITE(80897), t130654, uint32_t(4)); }); });
(void)({ const Value t130655 = P15_59393; ({ const Value t130656[] = {TX(9823), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130655, NM(135), SITE(80898), t130656, uint32_t(4)); }); });
(void)({ const Value t130657 = P15_59393; ({ const Value t130658[] = {({ const Value t130659[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t130659, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t130657, NM(127), SITE(80899), t130658, uint32_t(4)); }); });
(void)({ const Value t130660 = P15_59393; ({ const Value t130661[] = {TX(9824), TX(281), Value(0.8)}; invoke(t130660, NM(116), SITE(80900), t130661, uint32_t(3)); }); });
(void)({ const Value t130662 = P15_59393; ({ const Value t130663[] = {TX(9824), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t130662, NM(127), SITE(80901), t130663, uint32_t(4)); }); });
(void)({ const Value t130664 = P15_59393; ({ const Value t130665[] = {TX(9825), Value(0.4), TX(123), Value(0.6)}; invoke(t130664, NM(117), SITE(80902), t130665, uint32_t(4)); }); });
(void)({ const Value t130666 = P15_59393; ({ const Value t130667[] = {({ const Value t130668[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull2_835, undefined, t130668, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(1.0), TX(1971), Value(0.25)})})}; invoke(t130666, NM(127), SITE(80903), t130667, uint32_t(4)); }); });
(void)({ const Value t130669 = P15_59393; ({ const Value t130670[] = {TX(9826), Value(0.4), TX(123), Value(0.5)}; invoke(t130669, NM(128), SITE(80904), t130670, uint32_t(4)); }); });
(void)({ const Value t130671 = P15_59393; ({ const Value t130672[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t130671, NM(136), SITE(80905), t130672, uint32_t(4)); }); });
(void)({ const Value t130673 = P15_59393; ({ const Value t130674[] = {({ const Value t130675[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t130675, uint32_t(5)); }), TX(70)}; invoke(t130673, NM(116), SITE(80906), t130674, uint32_t(2)); }); });
(void)({ const Value t130676 = P15_59393; ({ const Value t130677[] = {({ const Value t130678[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t130678, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(129), Value(0.6)})})}; invoke(t130676, NM(127), SITE(80907), t130677, uint32_t(4)); }); });
Value lip_59395 = TX(9827);
(void)({ const Value t130679 = P15_59393; ({ const Value t130680[] = {lip_59395, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130679, NM(116), SITE(80908), t130680, uint32_t(2)); }); });
(void)({ const Value t130681 = P15_59393; ({ const Value t130682[] = {lip_59395, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t130681, NM(127), SITE(80909), t130682, uint32_t(4)); }); });
(void)({ const Value t130683 = P15_59393; ({ const Value t130684[] = {lip_59395, Value(0.4), TX(70), Value(0.8)}; invoke(t130683, NM(117), SITE(80910), t130684, uint32_t(4)); }); });
(void)({ const Value t130685 = P15_59393; ({ const Value t130686[] = {({ const Value t130687[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_838, undefined, t130687, uint32_t(3)); }), TX(70)}; invoke(t130685, NM(129), SITE(80911), t130686, uint32_t(2)); }); });
(void)({ const Value t130688 = P15_59393; ({ const Value t130689[] = {({ const Value t130690[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_838, undefined, t130690, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t130688, NM(135), SITE(80912), t130689, uint32_t(4)); }); });
(void)({ const Value t130691 = P15_59393; ({ const Value t130692[] = {({ const Value t130693[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_838, undefined, t130693, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t130691, NM(128), SITE(80913), t130692, uint32_t(4)); }); });
(void)({ const Value t130694 = P15_59393; ({ const Value t130695[] = {({ const Value t130696[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_838, undefined, t130696, uint32_t(3)); }), TX(70)}; invoke(t130694, NM(129), SITE(80914), t130695, uint32_t(2)); }); });
(void)({ const Value t130697 = P15_59393; ({ const Value t130698[] = {TX(143), TX(9828)}; invoke(t130697, NM(133), SITE(80915), t130698, uint32_t(2)); }); });
(void)({ const Value t130699 = P15_59393; ({ const Value t130700[] = {TX(60), TX(9829)}; invoke(t130699, NM(133), SITE(80916), t130700, uint32_t(2)); }); });
if (!truthy(({ const Value t130701[] = {P15_59393, TX(279)}; call(G.on_841, undefined, t130701, uint32_t(2)); }))) {
{
(void)({ const Value t130702 = P15_59393; ({ const Value t130703[] = {({ const Value t130704[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t130704, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t130702, NM(129), SITE(80917), t130703, uint32_t(2)); }); });
(void)({ const Value t130705 = P15_59393; ({ const Value t130706[] = {({ const Value t130707[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t130707, uint32_t(5)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t130705, NM(128), SITE(80918), t130706, uint32_t(4)); }); });
}
}
(void)({ const Value t130708 = P15_59393; ({ const Value t130709[] = {TX(9830), TX(92), Value(0.4)}; invoke(t130708, NM(129), SITE(80919), t130709, uint32_t(3)); }); });
(void)({ const Value t130710 = P15_59393; ({ const Value t130711[] = {({ const Value t130712[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_837, undefined, t130712, uint32_t(5)); }), TX(70)}; invoke(t130710, NM(129), SITE(80920), t130711, uint32_t(2)); }); });
(void)({ const Value t130713 = P15_59393; ({ const Value t130714[] = {TX(144), ({ const Value t130715[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_837, undefined, t130715, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t130713, NM(133), SITE(80921), t130714, uint32_t(3)); }); });
{ double i_59400 = 0.0;
for (; (i_59400 < 6.0); (i_59400 = (i_59400 + 1.0))) {
(void)({ const Value t130717 = P15_59393; ({ const Value t130718[] = {glue({TX(89), Value((39.6 + (i_59400 * 1.8))), TX(9831), Value((39.6 + (i_59400 * 1.8))), TX(9832)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130717, NM(128), SITE(80922), t130718, uint32_t(4)); }); });
} }
for (Walk t130719(listed({Value(64.0), Value(65.6), Value(67.2)})); t130719.next();) { Value y_59401 = t130719.now();
(void)({ const Value t130720 = P15_59393; ({ const Value t130721[] = {glue({TX(9833), y_59401, TX(9834), y_59401}), Value(0.22), TX(70), Value(0.3)}; invoke(t130720, NM(128), SITE(80923), t130721, uint32_t(4)); }); });
}
(void)({ const Value t130722 = P15_59393; ({ const Value t130723[] = {TX(9835), listed({Value(104.0), Value(88.0), Value(76.0)})}; invoke(t130722, NM(116), SITE(80924), t130723, uint32_t(2)); }); });
(void)({ const Value t130724 = P15_59393; ({ const Value t130725[] = {TX(9836), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t130724, NM(127), SITE(80925), t130725, uint32_t(4)); }); });
(void)({ const Value t130726 = P15_59393; ({ const Value t130727[] = {TX(9837), listed({Value(148.0), Value(152.0), Value(158.0)})}; invoke(t130726, NM(116), SITE(80926), t130727, uint32_t(2)); }); });
(void)({ const Value t130728 = P15_59393; ({ const Value t130729[] = {TX(9837), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.45), listed({Value(186.0), Value(190.0), Value(196.0)}), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t130728, NM(127), SITE(80927), t130729, uint32_t(4)); }); });
(void)({ const Value t130730 = P15_59393; ({ const Value t130731[] = {TX(9838), Value(0.5), TX(70), Value(0.8)}; invoke(t130730, NM(117), SITE(80928), t130731, uint32_t(4)); }); });
(void)({ const Value t130732 = P15_59393; ({ const Value t130733[] = {TX(9839), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t130732, NM(128), SITE(80929), t130733, uint32_t(4)); }); });
(void)({ const Value t130734 = P15_59393; ({ const Value t130735[] = {Value(40.4), Value(27.0), Value(4.2)}; invoke(t130734, NM(153), SITE(80930), t130735, uint32_t(3)); }); });
return undefined;
}
// draw 31491
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59599 = c[0]; 
Value s2_59600 = TX(10116);
(void)({ const Value t132124 = P15_59599; ({ const Value t132125[] = {s2_59600, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t132124, NM(129), SITE(81479), t132125, uint32_t(2)); }); });
(void)({ const Value t132126 = P15_59599; ({ const Value t132127[] = {s2_59600, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t132126, NM(135), SITE(81480), t132127, uint32_t(4)); }); });
(void)({ const Value t132128 = P15_59599; ({ const Value t132129[] = {s2_59600, Value(0.35), TX(70), Value(0.8)}; invoke(t132128, NM(128), SITE(81481), t132129, uint32_t(4)); }); });
for (Walk t132130(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t132130.next();) { Value y_59603 = t132130.now();
(void)({ const Value t132131 = P15_59599; ({ const Value t132132[] = {({ const Value t132133[] = {Value(11.0), y_59603, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_837, undefined, t132133, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132131, NM(116), SITE(81482), t132132, uint32_t(2)); }); });
}
Value l_59601 = TX(10117);
(void)({ const Value t132134 = P15_59599; ({ const Value t132135[] = {l_59601, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132134, NM(116), SITE(81483), t132135, uint32_t(2)); }); });
(void)({ const Value t132136 = P15_59599; ({ const Value t132137[] = {l_59601, Value(0.4), TX(70), Value(0.8)}; invoke(t132136, NM(117), SITE(81484), t132137, uint32_t(4)); }); });
(void)({ const Value t132138[] = {P15_59599, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim2_848, undefined, t132138, uint32_t(5)); });
Value b_59602 = TX(10118);
(void)({ const Value t132139 = P15_59599; ({ const Value t132140[] = {b_59602, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132139, NM(116), SITE(81485), t132140, uint32_t(2)); }); });
(void)({ const Value t132141 = P15_59599; ({ const Value t132142[] = {b_59602, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t132141, NM(127), SITE(81486), t132142, uint32_t(4)); }); });
(void)({ const Value t132143 = P15_59599; ({ const Value t132144[] = {b_59602, Value(0.45), TX(70), Value(0.85)}; invoke(t132143, NM(117), SITE(81487), t132144, uint32_t(4)); }); });
(void)({ const Value t132145 = P15_59599; ({ const Value t132146[] = {({ const Value t132147[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_838, undefined, t132147, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t132145, NM(117), SITE(81488), t132146, uint32_t(4)); }); });
return undefined;
}
// bonnet 32162
Value w9020(const Call& c) { (void)c;     Value P15_59818 = c[0]; 
Value N8_59819 = TX(10341); Value T6_59820 = ({ const Value t133187 = N8_59819; ({ const Value t133188[] = {Value(0.0), Value((-2.0))}; invoke(t133187, NM(74), SITE(81900), t133188, uint32_t(2)); }); });
(void)({ const Value t133189 = P15_59818; ({ const Value t133190[] = {N8_59819, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133189, NM(127), SITE(81901), t133190, uint32_t(4)); }); });
(void)({ const Value t133191 = P15_59818; ({ const Value t133192[] = {T6_59820, Value(0.4), TX(123), Value(0.6)}; invoke(t133191, NM(117), SITE(81902), t133192, uint32_t(4)); }); });
(void)({ const Value t133193 = P15_59818; ({ const Value t133194[] = {TX(10342), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133193, NM(127), SITE(81903), t133194, uint32_t(4)); }); });
(void)({ const Value t133195 = P15_59818; ({ const Value t133196[] = {TX(10343), Value(0.8), TX(281), Value(0.4)}; invoke(t133195, NM(117), SITE(81904), t133196, uint32_t(4)); }); });
for (Walk t133197(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t133197.next();) { const Value t133198 = listOf(t133197.now()); Value a2_59821 = element(t133198, 0.0); Value b_59822 = element(t133198, 1.0);
{ double i_59823 = 0.0;
for (; (i_59823 < 5.0); (i_59823 = (i_59823 + 1.0))) {
(void)({ const Value t133200 = P15_59818; ({ const Value t133201[] = {glue({TX(89), Value((num(a2_59821) - (6.0 * num(b_59822)))), TX(1), Value(((-12.4) - (i_59823 * 0.7))), TX(69), add(a2_59821, Value((9.0 * num(b_59822)))), TX(1), Value(((-12.6) - (i_59823 * 0.7)))}), Value(0.35), TX(281), Value(0.85)}; invoke(t133200, NM(117), SITE(81905), t133201, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 35672
Value w9221(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61047 = c.fn->held_()[0];  const Value t139633 = listOf(c[0]); Value b_61049 = element(t139633, 0.0); Value h4_61050 = element(t139633, 1.0); 
return element(({ const Value t139634 = self; ({ const Value t139635[] = {b_61049, h4_61050, o_61047}; invoke(t139634, NM(81), SITE(84071), t139635, uint32_t(3)); }); }), 1.0);
}
// constructor 37483
Value w9348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61551 = c[0]; const Value t141855 = listOf(c[1]); Value B14_61552 = element(t141855, 0.0); Value T6_61553 = element(t141855, 1.0); Value G22_61554 = element(t141855, 2.0); Value steep3_61555 = element(t141855, 3.0); Value W9_61556 = element(t141855, 4.0); 
Value C7_61557 = get(element(G.ENDS_940, i_61551), NM(1573), SITE(85164)); Value S44_61558 = element(G.SIDES_971, i_61551); double s2_61559 = (equal(get(C7_61557, NM(271), SITE(85165)), TX(9)) ? 1.0 : (-1.0)); Value n3_61560 = get(S44_61558, NM(450), SITE(85166)); Value f3_61561 = ((!truthy(get(S44_61558, NM(57), SITE(85169))) || equal(get(S44_61558, NM(57), SITE(85170)), TX(472))) ? (truthy(get(S44_61558, NM(57), SITE(85167))) ? n3_61560 : made(SHAPE(1504), {listed({Value(71.0), Value((-22.0))}), listed({Value(98.0), Value(24.0)})})) : get(S44_61558, NM(57), SITE(85168)));
(void)({ const Value t141856 = i_61551; set(self, NM(1137), t141856, SITE(85171)); t141856; });
(void)({ const double t141857 = s2_61559; set(self, NM(103), Value(t141857), SITE(85172)); t141857; });
(void)({ const Value t141858 = B14_61552; set(self, NM(365), t141858, SITE(85173)); t141858; });
(void)({ const Value t141859 = T6_61553; set(self, NM(790), t141859, SITE(85174)); t141859; });
(void)({ const Value t141860 = G22_61554; set(self, NM(703), t141860, SITE(85175)); t141860; });
(void)({ const double t141861 = std::sin((num(steep3_61555) * G.RAD2_974)); set(self, NM(2895), Value(t141861), SITE(85176)); t141861; });
(void)({ const double t141862 = std::cos((num(steep3_61555) * G.RAD2_974)); set(self, NM(2896), Value(t141862), SITE(85177)); t141862; });
Value edge7_61562 = Value(function(w9349, "edge7", 2, {}, 2)); double y02_61563 = (num(({ Value t141863 = element(get(n3_61560, NM(191), SITE(85178)), 1.0); add(t141863, element(get(f3_61561, NM(191), SITE(85179)), 1.0)); })) / 2.0);
(void)({ const double t141864 = y02_61563; set(self, NM(368), Value(t141864), SITE(85180)); t141864; });
(void)({ const Value t141865 = Value(function(w9350, "", 1, {Value(s2_61559), edge7_61562, n3_61560}, 2)); set(self, NM(450), t141865, SITE(85181)); t141865; });
(void)({ const Value t141866 = Value(function(w9351, "", 1, {Value(s2_61559), edge7_61562, f3_61561}, 2)); set(self, NM(57), t141866, SITE(85182)); t141866; });
Value P15_61564 = listed({listed({Value(((-num(B14_61552)) / 2.0)), Value(0.0)}), listed({Value((num(B14_61552) / 2.0)), Value(0.0)}), listed({Value((num(T6_61553) / 2.0)), G22_61554}), listed({Value(((-num(T6_61553)) / 2.0)), G22_61554})}); Value Q6_61565 = listed({listed({({ const Value t141867 = self; ({ const Value t141868[] = {Value(y02_61563)}; invoke(t141867, NM(450), SITE(85183), t141868, uint32_t(1)); }); }), Value(y02_61563)}), listed({({ const Value t141869 = self; ({ const Value t141870[] = {Value(y02_61563)}; invoke(t141869, NM(57), SITE(85184), t141870, uint32_t(1)); }); }), Value(y02_61563)}), listed({({ const Value t141871 = self; ({ const Value t141872[] = {Value(G.HEAD_975)}; invoke(t141871, NM(57), SITE(85185), t141872, uint32_t(1)); }); }), Value(G.HEAD_975)}), listed({({ const Value t141873 = self; ({ const Value t141874[] = {Value(G.HEAD_975)}; invoke(t141873, NM(450), SITE(85186), t141874, uint32_t(1)); }); }), Value(G.HEAD_975)})});
(void)({ const Value t141876 = ({ const Value t141875[] = {P15_61564, Q6_61565}; call(G.lay_979, undefined, t141875, uint32_t(2)); }); set(self, NM(542), t141876, SITE(85187)); t141876; });
(void)({ const Value t141878 = ({ const Value t141877[] = {Q6_61565, P15_61564}; call(G.lay_979, undefined, t141877, uint32_t(2)); }); set(self, NM(1294), t141878, SITE(85188)); t141878; });
(void)({ const double t141880 = ({ const double t141879 = 1.0; set(self, NM(2897), Value(t141879), SITE(85189)); t141879; }); set(self, NM(2898), Value(t141880), SITE(85190)); t141880; });
(void)({ const double t141882 = ({ const double t141881 = 0.0; set(self, NM(560), Value(t141881), SITE(85191)); t141881; }); set(self, NM(477), Value(t141882), SITE(85192)); t141882; });
Value X_61566 = Value(array()); double lo_61567 = ({ Value t141883 = element(element(Q6_61565, 0.0), 0.0); Jmin(num(t141883), num(element(element(Q6_61565, 1.0), 0.0))); }); double hi_61568 = ({ Value t141884 = element(element(Q6_61565, 0.0), 0.0); Jmax(num(t141884), num(element(element(Q6_61565, 1.0), 0.0))); });
{ double x_61576 = lo_61567;
for (; (x_61576 < hi_61568); (void)(x_61576 = (x_61576 + 2.0))) {
(void)({ const Value t141886 = X_61566; ({ const Value t141887[] = {listed({Value(x_61576), ({ const Value t141888 = self; ({ const Value t141889[] = {Value(x_61576)}; invoke(t141888, NM(796), SITE(85193), t141889, uint32_t(1)); }); })})}; invoke(t141886, NM(2), SITE(85194), t141887, uint32_t(1)); }); });
} }
(void)({ const Value t141890 = X_61566; ({ const Value t141891[] = {listed({Value(hi_61568), ({ const Value t141892 = self; ({ const Value t141893[] = {Value(hi_61568)}; invoke(t141892, NM(796), SITE(85195), t141893, uint32_t(1)); }); })})}; invoke(t141890, NM(2), SITE(85196), t141891, uint32_t(1)); }); });
(void)({ const Value t141895 = ({ Arr* t141894 = array(2); spread(t141894, X_61566); spread(t141894, ((s2_61559 < 0.0) ? listed({element(Q6_61565, 2.0), element(Q6_61565, 3.0)}) : listed({element(Q6_61565, 3.0), element(Q6_61565, 2.0)}))); Value{t141894}; }); set(self, NM(192), t141895, SITE(85197)); t141895; });
(void)({ const Value t141898 = ({ const Value t141896 = self; ({ const Value t141897[] = {W9_61556}; invoke(t141896, NM(1960), SITE(85198), t141897, uint32_t(1)); }); }); set(self, NM(257), t141898, SITE(85199)); t141898; });
return self;
}
// lookOf 37812
Value w9395(const Call& c) { Globals& G = *now_; (void)c;     Value w_61700 = c[0]; Value X_61701 = c[1]; 
Value M7_61702 = ({ const Value t142091 = w_61700; Value t142090 = get(t142091, NM(783), SITE(85311)); if (!truthy(t142090)) { t142090 = construct(global(NM(679), SITE(85313)), nullptr, uint32_t(0)); set(t142091, NM(783), t142090, SITE(85312)); } t142090; }); Value q2_61703 = ({ const Value t142092 = w_61700; ({ const Value t142093[] = {X_61701}; invoke(t142092, NM(480), SITE(85314), t142093, uint32_t(1)); }); }); Value key7_61704 = get(q2_61703, NM(486), SITE(85315));
Value e_61705 = ({ const Value t142094 = M7_61702; ({ const Value t142095[] = {key7_61704}; invoke(t142094, NM(75), SITE(85316), t142095, uint32_t(1)); }); });
if (!truthy(e_61705)) {
{
Value a2_61706 = get(({ const Value t142096 = w_61700; ({ const Value t142097[] = {Value((num(get(q2_61703, NM(486), SITE(85317))) - 5.0))}; invoke(t142096, NM(480), SITE(85318), t142097, uint32_t(1)); }); }), NM(329), SITE(85319)); Value b_61707 = get(({ const Value t142098 = w_61700; ({ const Value t142099[] = {add(get(q2_61703, NM(101), SITE(85320)), Value(5.0))}; invoke(t142098, NM(480), SITE(85321), t142099, uint32_t(1)); }); }), NM(329), SITE(85322));
(void)({ const Value t142100 = M7_61702; ({ const Value t142101[] = {key7_61704, (e_61705 = made(SHAPE(1508), {get(get(q2_61703, NM(329), SITE(85323)), NM(256), SITE(85324)), ({ Value t142102 = get(q2_61703, NM(486), SITE(85325)); add(t142102, Value((truthy(get(a2_61706, NM(256), SITE(85326))) ? 0.0 : G.OPEN_1024))); }), Value(({ Value t142103 = get(q2_61703, NM(101), SITE(85327)); (num(t142103) - (truthy(get(b_61707, NM(256), SITE(85328))) ? 0.0 : G.OPEN_1024)); })), get(q2_61703, NM(486), SITE(85329)), get(q2_61703, NM(101), SITE(85330)), Value((num(({ Value t142104 = get(q2_61703, NM(486), SITE(85331)); add(t142104, get(q2_61703, NM(101), SITE(85332))); })) / 2.0)), get(q2_61703, NM(329), SITE(85333)), get(get(q2_61703, NM(329), SITE(85334)), NM(1244), SITE(85335)), Value(!!truthy(get(a2_61706, NM(256), SITE(85336)))), Value(!!truthy(get(b_61707, NM(256), SITE(85337))))}))}; invoke(t142100, NM(76), SITE(85338), t142101, uint32_t(2)); }); });
if (less(get(M7_61702, NM(111), SITE(85339)), Value(60.0), 1)) {
(void)({ const Value t142105 = M7_61702; ({ const Value t142106[] = {get(({ const Value t142108 = ({ const Value t142107 = M7_61702; invoke(t142107, NM(112), SITE(85340), nullptr, uint32_t(0)); }); invoke(t142108, NM(113), SITE(85341), nullptr, uint32_t(0)); }), NM(114), SITE(85342))}; invoke(t142105, NM(115), SITE(85343), t142106, uint32_t(1)); }); });
}
}
}
return ((less(X_61701, get(e_61705, NM(60), SITE(85344)), 1) && less(X_61701, get(e_61705, NM(129), SITE(85345)), 0)) ? e_61705 : null);
}
// stroke 38309
Value w9422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_61784 = c[0]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
if (equal(q2_61784, ({ 0.0; undefined; }))) { (void)({ const Value t142209 = get(G.P_1053, NM(291), SITE(85424)); ({ const Value t142210[] = {self}; invoke(t142209, NM(516), SITE(85425), t142210, uint32_t(1)); }); });
 } else { (void)({ const Value t142211 = get(G.P_1053, NM(291), SITE(85426)); ({ const Value t142212[] = {self, q2_61784}; invoke(t142211, NM(516), SITE(85427), t142212, uint32_t(2)); }); });
 }
return undefined;
}
// blob3 38510
Value f9442(Value P15_61832, double cx_61833, double cy2_61834, double rx_61835, double ry2_61836, double low9_61837, double N8_61823, Value round14_61818, bool crown3_61821, bool stone3_61822, Value n3_61820, Value kind3_61817) { 
{ double e_61838 = 0.0;
for (; (e_61838 < N8_61823); (e_61838 = (e_61838 + 1.0))) {
{
double g_61839 = (((e_61838 / N8_61823) * M_PI) * 2.0);
(void)({ const Value t142282 = P15_61832; const Value t142283 = element(t142282, (truthy(e_61838) ? TX(257) : TX(258))); ({ const Value t142284[] = {Value((cx_61833 + ((std::cos(g_61839) * f9441(e_61838, round14_61818, crown3_61821, stone3_61822, n3_61820, kind3_61817)) * rx_61835))), Value((cy2_61834 + (Jmin(low9_61837, (std::sin(g_61839) * f9441(e_61838, round14_61818, crown3_61821, stone3_61822, n3_61820, kind3_61817))) * ry2_61836)))}; call(t142283, t142282, t142284, uint32_t(2)); }); });
}
} }
(void)({ const Value t142285 = P15_61832; invoke(t142285, NM(277), SITE(85495), nullptr, uint32_t(0)); });
return undefined;
}
// function 38557
Value w9448(const Call& c) { (void)c;     Value i_61876 = c[0]; 
return Value(equal(get(i_61876, NM(83), SITE(85577)), TX(644)));
}
// mirror3 40015
Value w9549(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62347 = c[0]; Value P15_62348 = c[1]; Value a2_62349 = c[2]; Value b_62350 = c[3]; Value h4_62351 = c[4]; Value t143094 = c[5]; if (t143094.undef()) t143094 = Value(0.0); Value y_62352 = t143094; 
return ({ const Value t143095[] = {K2_62347, Value(({ Value t143100 = ({ const Value t143096 = P15_62348; ({ const Value t143097[] = {a2_62349}; invoke(t143096, NM(477), SITE(86093), t143097, uint32_t(1)); }); }); Jmin(num(t143100), num(({ const Value t143098 = P15_62348; ({ const Value t143099[] = {b_62350}; invoke(t143098, NM(477), SITE(86094), t143099, uint32_t(1)); }); }))); })), Value(({ Value t143105 = ({ const Value t143101 = P15_62348; ({ const Value t143102[] = {a2_62349}; invoke(t143101, NM(477), SITE(86095), t143102, uint32_t(1)); }); }); Jmax(num(t143105), num(({ const Value t143103 = P15_62348; ({ const Value t143104[] = {b_62350}; invoke(t143103, NM(477), SITE(86096), t143104, uint32_t(1)); }); }))); })), ({ const Value t143106 = P15_62348; ({ const Value t143107[] = {y_62352}; invoke(t143106, NM(560), SITE(86097), t143107, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_62351) * num(get(P15_62348, NM(302), SITE(86098)))))), get(P15_62348, NM(302), SITE(86099))}; call(G.mirrorPx_1167, undefined, t143095, uint32_t(6)); });
}
// at 40194
Value w9570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62468 = c[0]; Value z_62469 = c[1]; 
if (((({ Value t143328 = get(self, NM(60), SITE(86314)); equal(t143328, ({ 0.0; undefined; })); }) || less(X_62468, get(self, NM(60), SITE(86315)), 0)) || less(X_62468, get(self, NM(129), SITE(86316)), 1))) {
(void)({ const Value t143329 = self; ({ const Value t143330[] = {X_62468, X_62468}; invoke(t143329, NM(100), SITE(86317), t143330, uint32_t(2)); }); });
}
for (Walk t143331(get(self, NM(117), SITE(86318))); t143331.next();) { Value b_62470 = t143331.now();
{
Value S44_62471 = ({ const Value t143332 = self; ({ const Value t143333[] = {b_62470, X_62468}; invoke(t143332, NM(625), SITE(86319), t143333, uint32_t(2)); }); });
if (truthy(({ const Value t143335 = ({ const Value t143334 = S44_62471; !truthy(t143334) ? t143334 : Value(less(z_62469, element(S44_62471, 0.0), 3)); }); !truthy(t143335) ? t143335 : Value(less(z_62469, element(S44_62471, 1.0), 2)); }))) {
return get(b_62470, NM(207), SITE(86320));
}
}
}
return null;
}
// function 40872
Value w9625(const Call& c) { (void)c;     Value q2_62831 = c[0]; 
return element(q2_62831, 1.0);
}
// cab 41675
Value w9694(const Call& c) { (void)c;     Value K2_63163 = c[0]; Value X_63164 = c[1]; Value z_63165 = c[2]; Value t145074 = c[3]; if (t145074.undef()) t145074 = TX(187); Value k_63166 = t145074; Value t145075 = c[4]; if (t145075.undef()) t145075 = TX(11615); Value paint4_63167 = t145075; 
return ({ const Value t145076 = K2_63163; ({ const Value t145077[] = {made(SHAPE(520), {k_63166, X_63164, Value(1.0), Value(0.0), Value(4.6), paint4_63167, Value(0.0), Value(1.0), Value(true)}), z_63165, Value(function(w9695, "", 1, {K2_63163, z_63165}, 2))}; invoke(t145076, NM(1596), SITE(87421), t145077, uint32_t(3)); }); });
}
// stadium 41896
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63338 = c[0]; Value i_63339 = c[1]; Value T6_63340 = c[2]; 
Value P15_63341 = f477(K2_63338, T6_63340, made(SHAPE(1529), {Value(1.0)})); double W9_63342 = 104.0; bool day62_63343 = (Jmod(num(({ Value t145519 = get(get(K2_63338, NM(500), SITE(87680)), NM(629), SITE(87681)); add(t145519, Value(double(i32((num(get(get(K2_63338, NM(268), SITE(87682)), NM(174), SITE(87683))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_63344 = (((day62_63343 && less(get(K2_63338, NM(488), SITE(87684)), Value(13.0), 1)) && less(get(K2_63338, NM(488), SITE(87685)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K2_63338, NM(500), SITE(87686)), NM(629), SITE(87687)))) | i32(0.0)), 7.0) == 2.0) && less(get(K2_63338, NM(488), SITE(87688)), Value(18.0), 1)) && less(get(K2_63338, NM(488), SITE(87689)), Value(23.0), 0))); double on14_63345 = ({ double t145522 = (0.5 * num(get(get(K2_63338, NM(207), SITE(87690)), NM(65), SITE(87691)))); Jmax(t145522, num((game_63344 ? ({ const Value t145520 = get(K2_63338, NM(207), SITE(87692)); ({ const Value t145521[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t145520, NM(220), SITE(87693), t145521, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t145523(listed({Value(((-W9_63342) + 14.0)), Value((W9_63342 - 14.0))})); t145523.next();) { Value a2_63347 = t145523.now();
(void)f575(K2_63338, P15_63341, a2_63347, 66.0, (on14_63345 * 0.9));
}
(void)({ const Value t145524 = P15_63341; ({ const Value t145525[] = {Value((-W9_63342)), Value((-2.0)), Value((2.0 * W9_63342)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t145524, NM(476), SITE(87694), t145525, uint32_t(5)); }); });
(void)({ const Value t145526 = P15_63341; ({ const Value t145527[] = {listed({listed({Value((-W9_63342)), Value(12.0)}), listed({Value(((-W9_63342) - 3.0)), Value(27.0)}), listed({Value((W9_63342 + 3.0)), Value(27.0)}), listed({Value(W9_63342), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t145526, NM(562), SITE(87695), t145527, uint32_t(2)); }); });
(void)({ const Value t145528 = P15_63341; ({ const Value t145529[] = {listed({listed({Value((-W9_63342)), Value(12.0)}), listed({Value(((-W9_63342) - 3.0)), Value(27.0)}), listed({Value((W9_63342 + 3.0)), Value(27.0)}), listed({Value(W9_63342), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t145528, NM(567), SITE(87696), t145529, uint32_t(3)); }); });
Value l_63346 = Value(array());
{ double e_63348 = 1.0;
for (; (e_63348 < 26.0); (e_63348 = (e_63348 + 1.0))) {
(void)({ const Value t145531 = l_63346; ({ const Value t145532[] = {listed({listed({Value(((-W9_63342) + (e_63348 * 8.0))), Value(0.0)}), listed({({ Value t145534 = ({ const Value t145533[] = {Value((-W9_63342)), Value(((-W9_63342) - 3.0)), Value(0.9)}; call(G.mix3_265, undefined, t145533, uint32_t(3)); }); add(t145534, Value((e_63348 * 8.24))); }), Value(26.0)})})}; invoke(t145531, NM(2), SITE(87697), t145532, uint32_t(1)); }); });
} }
(void)({ const Value t145535 = P15_63341; ({ const Value t145536[] = {l_63346, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_63340, NM(302), SITE(87698))))))}; invoke(t145535, NM(210), SITE(87699), t145536, uint32_t(3)); }); });
(void)({ const Value t145537 = P15_63341; ({ const Value t145538[] = {Value(((-W9_63342) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_63339, NM(492), SITE(87700)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t145537, NM(569), SITE(87701), t145538, uint32_t(10)); }); });
(void)({ const Value t145539 = P15_63341; ({ const Value t145540[] = {listed({listed({Value(((-W9_63342) - 9.0)), Value(27.0)}), listed({Value(((-W9_63342) - 7.0)), Value(30.6)}), listed({Value((W9_63342 + 7.0)), Value(30.6)}), listed({Value((W9_63342 + 9.0)), Value(27.0)})}), ({ const Value t145541 = P15_63341; ({ const Value t145542[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t145541, NM(565), SITE(87702), t145542, uint32_t(1)); }); })}; invoke(t145539, NM(562), SITE(87703), t145540, uint32_t(2)); }); });
(void)({ const Value t145543 = P15_63341; ({ const Value t145544[] = {Value(((-W9_63342) - 9.0)), Value(26.2), Value(((2.0 * W9_63342) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t145543, NM(476), SITE(87704), t145544, uint32_t(6)); }); });
for (Walk t145545(listed({Value(((-W9_63342) - 4.0)), Value((W9_63342 + 4.0))})); t145545.next();) { Value a2_63349 = t145545.now();
(void)f575(K2_63338, P15_63341, a2_63349, 72.0, on14_63345);
}
if ((on14_63345 > 0.02)) {
(void)({ const Value t145546 = P15_63341; ({ const Value t145547[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on14_63345))}; invoke(t145546, NM(572), SITE(87705), t145547, uint32_t(5)); }); });
}
{ double e_63350 = 0.0;
for (; (e_63350 < 7.0); (e_63350 = (e_63350 + 1.0))) {
{
double a2_63351 = ((-84.0) + (e_63350 * 28.0)); double u_63352 = std::sin(({ double t145549 = (num(get(K2_63338, NM(502), SITE(87706))) * 2.4); (t145549 + e_63350); }));
(void)({ const Value t145550 = P15_63341; ({ const Value t145551[] = {listed({listed({listed({Value(a2_63351), Value(30.6)}), listed({Value(a2_63351), Value(39.0)})})}), get(P15_63341, NM(190), SITE(87707)), Value(0.9)}; invoke(t145550, NM(210), SITE(87708), t145551, uint32_t(3)); }); });
(void)({ const Value t145552 = P15_63341; ({ const Value t145553[] = {listed({listed({Value(a2_63351), Value(38.8)}), listed({Value((a2_63351 + 2.6)), Value((38.6 + (0.3 * u_63352)))}), listed({Value((a2_63351 + 5.0)), Value((38.8 - (0.3 * u_63352)))}), listed({Value((a2_63351 + 5.0)), Value((35.8 - (0.3 * u_63352)))}), listed({Value((a2_63351 + 2.6)), Value((35.6 + (0.3 * u_63352)))}), listed({Value(a2_63351), Value(35.8)})}), (truthy(double(i32(e_63350) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t145552, NM(562), SITE(87709), t145553, uint32_t(2)); }); });
}
} }
(void)({ const Value t145554 = P15_63341; ({ const Value t145555[] = {TX(11623), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t145554, NM(39), SITE(87710), t145555, uint32_t(5)); }); });
if ((game_63344 || day62_63343)) {
{ double e_63353 = 0.0;
for (; (e_63353 < 30.0); (e_63353 = (e_63353 + 1.0))) {
(void)({ const Value t145557 = K2_63338; ({ const Value t145558[] = {Value(({ double t145560 = ({ double t145559 = (num(get(i_63339, NM(103), SITE(87711))) - 80.0); (t145559 + (e_63353 * 5.4)); }); (t145560 + (3.0 * std::sin((e_63353 * 7.0)))); })), Value(({ double t145561 = (num(get(i_63339, NM(493), SITE(87712))) - 5.0); (t145561 - (Jmod(e_63353, 4.0) * 2.0)); })), ({ Obj* t145562 = object(4); copyInto(t145562, ({ const Value t145563 = K2_63338; ({ const Value t145564[] = {Value(double(i32(num(({ Value t145565 = get(i_63339, NM(492), SITE(87713)); add(t145565, Value(e_63353)); }))) & i32(4095.0)))}; invoke(t145563, NM(631), SITE(87714), t145564, uint32_t(1)); }); })); t145562->put(NM(460), (truthy(Jmod(e_63353, 3.0)) ? TX(11624) : TX(2285))); t145562->put(NM(370), Value((truthy(double(i32(e_63353) & i32(1.0))) ? 1.0 : (-1.0)))); t145562->put(NM(496), Value(({ double t145566 = (num(get(K2_63338, NM(502), SITE(87715))) * 4.6); (t145566 + e_63353); }))); Value{t145562}; })}; invoke(t145557, NM(505), SITE(87716), t145558, uint32_t(3)); }); });
} }
}
for (Walk t145567(listed({Value(((-W9_63342) - 22.0)), Value(((-W9_63342) - 32.0)), Value((W9_63342 + 24.0)), Value((W9_63342 + 34.0))})); t145567.next();) { Value a2_63354 = t145567.now();
(void)({ const Value t145568 = P15_63341; ({ const Value t145569[] = {a2_63354, Value(0.0), Value((13.0 + double(i32(num(a2_63354)) & i32(3.0)))), TX(225), Value(double(i32(num(a2_63354)) & i32(7.0)))}; invoke(t145568, NM(574), SITE(87717), t145569, uint32_t(5)); }); });
}
return undefined;
}
// regions 41977
Value w9716(const Call& c) { Globals& G = *now_; (void)c;     Value town2_63374 = c[0]; 
return made(SHAPE(1534), {made(SHAPE(1535), {TX(11639), Value(true), Value((G.LEVEL_1238 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(41)}), Value(70.0), Value(18.0), TX(492), Value((G.LEVEL_1238 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1224), {Value(G.LEVEL_1238)}), G.bank_1242, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(11640), Value(3.0)}), listed({TX(11641), Value(2.0)}), listed({TX(11642), Value(1.6)}), listed({TX(11643), Value(1.4)}), listed({TX(2029), Value(1.0)})}), Value(array()), listed({listed({TX(11644), Value(242.0), Value(246.0)}), listed({TX(11645), Value(130.0), Value(165.0)}), listed({TX(11646), Value(79.0), Value(80.0)}), listed({TX(11647), Value(120.0), Value(150.0)}), listed({TX(11645), Value(140.0), Value(170.0)}), listed({TX(11644), Value(242.0), Value(246.0)}), listed({TX(11646), Value(79.0), Value(80.0)}), listed({TX(11648), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape4_1243, Value(0.0), Value(0.0), Value(0.0), Value(function(w9717, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(11649), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2015), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2018), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(1071), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(11650), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(189), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11652), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11653), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11654), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1522), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261}), listed({TX(11655), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261}), listed({TX(11656), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261})})}), ({ const Value t145662[] = {made(SHAPE(1536), {TX(11657), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(545), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(11658), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11617), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(11659), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11616), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(11658), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(2001), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(11650), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11653), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11652), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11654), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(189), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11660), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11661), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11655), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11662), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(11656), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1522), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2312), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1151), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_63374, undefined, t145662, uint32_t(1)); })});
}
// lamp2 42646
Value w9832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63774 = c[0]; Value off3_63775 = c[1]; Value a2_63776 = c[2]; Value t146774 = c[3]; if (t146774.undef()) t146774 = G.WARM7_1340; Value col_63777 = t146774; 
return ({ const Value t146775 = K2_63774; ({ const Value t146776[] = {({ const Value t146777 = get(K2_63774, NM(207), SITE(88487)); ({ const Value t146778[] = {off3_63775}; invoke(t146777, NM(193), SITE(88488), t146778, uint32_t(1)); }); }), col_63777, a2_63776}; invoke(t146775, NM(556), SITE(88489), t146776, uint32_t(3)); }); });
}
// chamois 43573
Value w9903(const Call& c) { (void)c;     Value K2_64200 = c[0]; Value q2_64201 = c[1]; 
(void)({ const Value t147798 = K2_64200; ({ const Value t147799[] = {q2_64201, TX(2026), made(SHAPE(1543), {Value(12.0), (less(get(K2_64200, NM(613), SITE(89203)), Value(0.4), 1) ? listed({listed({TX(11693)})}) : listed({listed({TX(11694)})}))})}; invoke(t147798, NM(1570), SITE(89204), t147799, uint32_t(3)); }); });
return undefined;
}
// sledge 43828
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64312 = c[0]; Value q2_64313 = c[1]; Value T6_64314 = c[2]; 
const Value t148211 = K2_64312; needObject(t148211); Value c2_64315 = get(t148211, NM(186), SITE(89538)); const Value t148212 = T6_64314; needObject(t148212); Value m3_64316 = get(t148212, NM(302), SITE(89539));
{ double j_64317 = 0.0;
for (; (j_64317 < 4.0); (j_64317 = (j_64317 + 1.0))) {
{
double u_64318 = Jmod(num(({ double t148216 = (num(get(K2_64312, NM(502), SITE(89540))) / 17.0); add(Value(t148216), ({ const Value t148214 = T6_64314; ({ const Value t148215[] = {Value(j_64317)}; invoke(t148214, NM(61), SITE(89541), t148215, uint32_t(1)); }); })); })), 1.0); double d_64319 = (less(({ const Value t148217 = T6_64314; ({ const Value t148218[] = {Value(9.0)}; invoke(t148217, NM(61), SITE(89542), t148218, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_64318 < 0.3)) {
{
double g_64320 = (u_64318 / 0.3); Value X_64321 = ({ Value t148220 = get(q2_64313, NM(103), SITE(89543)); add(t148220, Value((d_64319 * num(({ const Value t148219[] = {Value((-13.0)), Value(13.0), Value((g_64320 * g_64320))}; call(G.mix3_265, undefined, t148219, uint32_t(3)); }))))); }); const Value t148223 = listOf(({ const Value t148221 = T6_64314; ({ const Value t148222[] = {X_64321}; invoke(t148221, NM(81), SITE(89544), t148222, uint32_t(1)); }); })); Value x_64322 = element(t148223, 0.0); Value y_64323 = element(t148223, 1.0);
(void)({ const Value t148226 = ({ const Value t148224 = T6_64314; ({ const Value t148225[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t148224, NM(204), SITE(89545), t148225, uint32_t(1)); }); }); set(c2_64315, NM(289), t148226, SITE(89546)); t148226; });
(void)({ const double t148227 = Jmax(1.0, (0.1 * num(m3_64316))); set(c2_64315, NM(290), Value(t148227), SITE(89547)); t148227; });
(void)({ const Value t148228 = c2_64315; invoke(t148228, NM(119), SITE(89548), nullptr, uint32_t(0)); });
(void)({ const Value t148229 = c2_64315; ({ const Value t148230[] = {Value((num(x_64322) - (0.6 * num(m3_64316)))), Value((num(y_64323) - (0.3 * num(m3_64316))))}; invoke(t148229, NM(326), SITE(89549), t148230, uint32_t(2)); }); });
(void)({ const Value t148231 = c2_64315; ({ const Value t148232[] = {add(x_64322, Value((0.6 * num(m3_64316)))), Value((num(y_64323) - (0.3 * num(m3_64316))))}; invoke(t148231, NM(276), SITE(89550), t148232, uint32_t(2)); }); });
(void)({ const Value t148233 = c2_64315; ({ const Value t148234[] = {Value((num(x_64322) - (0.6 * num(m3_64316)))), y_64323}; invoke(t148233, NM(326), SITE(89551), t148234, uint32_t(2)); }); });
(void)({ const Value t148235 = c2_64315; ({ const Value t148236[] = {add(x_64322, Value(((d_64319 * 0.6) * num(m3_64316)))), y_64323}; invoke(t148235, NM(276), SITE(89552), t148236, uint32_t(2)); }); });
(void)({ const Value t148237 = c2_64315; ({ const Value t148238[] = {add(x_64322, Value(((d_64319 * 0.8) * num(m3_64316)))), Value((num(y_64323) - (0.3 * num(m3_64316))))}; invoke(t148237, NM(276), SITE(89553), t148238, uint32_t(2)); }); });
(void)({ const Value t148239 = c2_64315; invoke(t148239, NM(291), SITE(89554), nullptr, uint32_t(0)); });
(void)({ const Value t148240 = K2_64312; ({ const Value t148241[] = {X_64321, get(q2_64313, NM(493), SITE(89555)), ({ const Value t148242[] = {K2_64312, ({ Value t148243 = get(q2_64313, NM(495), SITE(89556)); add(t148243, Value(j_64317)); }), made(SHAPE(56), {TX(1320), Value(d_64319)})}; call(G.kid_1356, undefined, t148242, uint32_t(3)); })}; invoke(t148240, NM(505), SITE(89557), t148241, uint32_t(3)); }); });
}
} else {
{
double g_64324 = ((u_64318 - 0.3) / 0.7); Value X_64325 = ({ Value t148245 = get(q2_64313, NM(103), SITE(89558)); add(t148245, Value((d_64319 * num(({ const Value t148244[] = {Value(13.0), Value((-13.0)), Value(g_64324)}; call(G.mix3_265, undefined, t148244, uint32_t(3)); }))))); });
(void)({ const Value t148246 = K2_64312; ({ const Value t148247[] = {X_64325, get(q2_64313, NM(493), SITE(89559)), ({ const Value t148248[] = {K2_64312, ({ Value t148249 = get(q2_64313, NM(495), SITE(89560)); add(t148249, Value(j_64317)); }), made(SHAPE(1548), {Value((((g_64324 * 26.0) / 0.46) * M_PI)), Value((-d_64319))})}; call(G.kid_1356, undefined, t148248, uint32_t(3)); })}; invoke(t148246, NM(505), SITE(89561), t148247, uint32_t(3)); }); });
const Value t148252 = listOf(({ const Value t148250 = T6_64314; ({ const Value t148251[] = {add(X_64325, Value((d_64319 * 1.3)))}; invoke(t148250, NM(81), SITE(89562), t148251, uint32_t(1)); }); })); Value x_64326 = element(t148252, 0.0); Value y_64327 = element(t148252, 1.0);
(void)({ const Value t148255 = ({ const Value t148253 = T6_64314; ({ const Value t148254[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t148253, NM(204), SITE(89563), t148254, uint32_t(1)); }); }); set(c2_64315, NM(289), t148255, SITE(89564)); t148255; });
(void)({ const double t148256 = 1.0; set(c2_64315, NM(290), Value(t148256), SITE(89565)); t148256; });
(void)({ const Value t148257 = c2_64315; invoke(t148257, NM(119), SITE(89566), nullptr, uint32_t(0)); });
(void)({ const Value t148258 = c2_64315; ({ const Value t148259[] = {Value((num(x_64326) - (0.6 * num(m3_64316)))), Value((num(y_64327) - (0.3 * num(m3_64316))))}; invoke(t148258, NM(326), SITE(89567), t148259, uint32_t(2)); }); });
(void)({ const Value t148260 = c2_64315; ({ const Value t148261[] = {add(x_64326, Value((0.6 * num(m3_64316)))), Value((num(y_64327) - (0.3 * num(m3_64316))))}; invoke(t148260, NM(276), SITE(89568), t148261, uint32_t(2)); }); });
(void)({ const Value t148262 = c2_64315; ({ const Value t148263[] = {Value((num(x_64326) - (0.6 * num(m3_64316)))), Value((num(y_64327) - 1.0))}; invoke(t148262, NM(326), SITE(89569), t148263, uint32_t(2)); }); });
(void)({ const Value t148264 = c2_64315; ({ const Value t148265[] = {add(x_64326, Value((0.6 * num(m3_64316)))), Value((num(y_64327) - 1.0))}; invoke(t148264, NM(276), SITE(89570), t148265, uint32_t(2)); }); });
(void)({ const Value t148266 = c2_64315; ({ const Value t148267[] = {Value((num(x_64326) - ((d_64319 * 0.6) * num(m3_64316)))), Value((num(y_64327) - (0.3 * num(m3_64316))))}; invoke(t148266, NM(326), SITE(89571), t148267, uint32_t(2)); }); });
(void)({ const Value t148268 = c2_64315; ({ const Value t148269[] = {Value((num(x_64326) - ((d_64319 * 1.2) * num(m3_64316)))), Value((num(y_64327) - (0.6 * num(m3_64316))))}; invoke(t148268, NM(276), SITE(89572), t148269, uint32_t(2)); }); });
(void)({ const Value t148270 = c2_64315; invoke(t148270, NM(291), SITE(89573), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// sandstone 45922
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value X_65375 = c[0]; Value z_65376 = c[1]; Value base11_65377 = c[2]; Value k_65378 = c[3]; Value sd_65379 = c[4]; Value w_65380 = c[5]; 
Value V5_65381 = get(G.LEVEL2_1385, NM(2921), SITE(91729)); Value B14_65382 = ({ const Value t151631[] = {w_65380, X_65375}; call(G.far3_1205, undefined, t151631, uint32_t(2)); }); Value R6_65383 = ({ const Value t151632[] = {sd_65379, add(Value(1430.0), k_65378), Value((num(X_65375) / ((num(z_65376) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151632, uint32_t(3)); }); Value q2_65384 = ({ const Value t151633[] = {sd_65379, add(Value(1440.0), k_65378), Value((num(X_65375) / ((num(z_65376) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t151633, uint32_t(3)); });
if (less(z_65376, Value(62.0), 0)) {
return Value(({ double t151635 = ({ Value t151634 = add(V5_65381, Value(2.0)); Jmax(num(t151634), (num(base11_65377) - 5.0)); }); (t151635 + (0.4 * num(q2_65384))); }));
}
if (less(z_65376, Value(80.0), 0)) {
return Value(({ double t151637 = ({ Value t151636 = add(V5_65381, Value(1.6)); Jmax(num(t151636), (num(base11_65377) - 7.0)); }); (t151637 + (0.4 * num(q2_65384))); }));
}
if ((less(z_65376, Value(262.0), 0) && less(z_65376, B14_65382, 0))) {
return Value((num(V5_65381) - 4.0));
}
if (less(z_65376, Value(400.0), 0)) {
return ({ Value t151638 = add(V5_65381, Value(4.0)); add(t151638, Value((2.0 * num(q2_65384)))); });
}
if (less(z_65376, Value(700.0), 0)) {
return ({ Value t151640 = ({ Value t151639 = add(V5_65381, Value(15.0)); add(t151639, Value((9.0 * num(add(R6_65383, Value(0.5)))))); }); add(t151640, Value((3.0 * num(q2_65384)))); });
}
Value M7_65385 = ({ const Value t151641[] = {sd_65379, X_65375, z_65376}; call(G.mesa_1388, undefined, t151641, uint32_t(3)); });
if (less(z_65376, Value(1200.0), 0)) {
return ({ Value t151644 = ({ Value t151643 = ({ Value t151642 = add(V5_65381, Value(44.0)); add(t151642, Value((18.0 * num(R6_65383)))); }); add(t151643, Value((116.0 * num(M7_65385)))); }); add(t151644, Value((7.0 * num(q2_65384)))); });
}
if (less(z_65376, Value(2400.0), 0)) {
return ({ Value t151647 = ({ Value t151646 = ({ Value t151645 = add(V5_65381, Value(105.0)); add(t151645, Value((26.0 * num(R6_65383)))); }); add(t151646, Value((100.0 * num(M7_65385)))); }); add(t151647, Value((6.0 * num(q2_65384)))); });
}
return ({ Value t151650 = ({ Value t151649 = ({ Value t151648 = add(V5_65381, Value(190.0)); add(t151648, Value((30.0 * num(R6_65383)))); }); add(t151649, Value((((less(z_65376, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_65385)) * num(M7_65385)))); }); add(t151650, Value((7.0 * num(q2_65384)))); });
}
// shrubsAt 49362
Value w10262(const Call& c) { Globals& G = *now_; (void)c;     Value w_66424 = c[0]; Value X_66425 = c[1]; 
Value T6_66426 = ({ Value t153988 = G.SHRUBS_1501; element(t153988, get(get(w_66424, NM(104), SITE(93214)), NM(80), SITE(93215))); });
if (truthy(({ const bool t153989 = !truthy(T6_66426); t153989 ? Value(t153989) : get(w_66424, NM(482), SITE(93216)); }))) {
return null;
}
const Value t153992 = listOf(({ const Value t153990 = w_66424; ({ const Value t153991[] = {X_66425}; invoke(t153990, NM(684), SITE(93217), t153991, uint32_t(1)); }); })); Value a2_66427 = element(t153992, 0.0); Value b_66428 = element(t153992, 1.0); Value t_66429 = element(t153992, 2.0);
return ({ const Value t153993 = element(T6_66426, (less(t_66429, Value(0.5), 0) ? a2_66427 : b_66428)); truthy(t153993) ? t153993 : null; });
}
// tuk 49778
Value w10295(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t154155[] = {TX(175)}; call(G.posed_1573, undefined, t154155, uint32_t(1)); }), NM(800), SITE(93277)), Value(0.0), Value(1.0)}), listed({({ const Value t154156[] = {get(({ const Value t154157[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154157, uint32_t(2)); }), NM(800), SITE(93278)), Value((-1.42)), Value(1.5)}; call(G.placed2_1558, undefined, t154156, uint32_t(3)); }), Value((-24.0)), Value(2.0)}), listed({({ const Value t154158[] = {get(({ const Value t154159[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154159, uint32_t(2)); }), NM(800), SITE(93279)), Value((-0.72)), Value(1.48)}; call(G.placed2_1558, undefined, t154158, uint32_t(3)); }), Value(22.0), Value(3.0)})});
}
// on14 49849
Value f10306(double e_66567, Value px3_66562, Value pl_66564, double t_66561, Value py2_66563) { Globals& G = *now_; 
return listed({add(px3_66562, Value((num(pl_66564) * num(({ const Value t154196[] = {Value((t_66561 + e_66567))}; call(G.cos_1540, undefined, t154196, uint32_t(1)); }))))), add(add(py2_66563, Value((num(pl_66564) * num(({ const Value t154197[] = {Value((t_66561 + e_66567))}; call(G.sin_1539, undefined, t154197, uint32_t(1)); }))))), Value(2.0)), Value((truthy(e_66567) ? (-11.0) : 11.0))});
}
// put7 51439
Value f10403(Value k_66922, Value x_66923, Value prep_66924, Value T6_66898, double dir_66910, Value moto2_66906, Value st6_66897, Value L5_66915, Value V5_66909) { 
Value o_66925 = ({ const Value t155124 = T6_66898; ({ const Value t155125[] = {x_66923, Value(dir_66910), ({ const Value t155126 = get(T6_66898, NM(4), SITE(94144)); ({ const Value t155127[] = {x_66923, Value(0.0)}; invoke(t155126, NM(81), SITE(94145), t155127, uint32_t(2)); }); }), Value((truthy(moto2_66906) ? 1.0 : 0.0)), get(st6_66897, NM(1510), SITE(94146)), listed({k_66922, Value(1.0), Value(1.0)}), Value(function(w10404, "", 1, {prep_66924, L5_66915, V5_66909, moto2_66906}, 2))}; invoke(t155124, NM(307), SITE(94147), t155125, uint32_t(7)); }); });
if (truthy(o_66925)) {
(void)({ const Value t155128 = L5_66915; ({ const Value t155129[] = {o_66925}; invoke(t155128, NM(2), SITE(94148), t155129, uint32_t(1)); }); });
}
return o_66925;
}
// function 55024
Value w10711(const Call& c) { (void)c;     Value o_68650 = c[0]; 
return ({ const Value t160532 = get(o_68650, NM(3093), SITE(100134)); !truthy(t160532) ? t160532 : Value(!truthy(get(o_68650, NM(780), SITE(100135)))); });
}
// lanes 55360
Value w10714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68745 = c[0]; Value dt_68746 = c[1]; Value s2_68747 = c[2]; Value v_68748 = c[3]; const Value t160548 = c[4]; needObject(t160548); Value want_68749 = get(t160548, NM(2526), SITE(100157)); Value lead_68750 = get(t160548, NM(1134), SITE(100158)); Value lv_68751 = get(t160548, NM(429), SITE(100159)); Value odd3_68752 = get(t160548, NM(2947), SITE(100160)); Value gap3_68753 = get(t160548, NM(359), SITE(100161)); Value idler_68754 = get(t160548, NM(2948), SITE(100162)); Value inLane2_68755 = get(t160548, NM(3097), SITE(100163)); Value hold4_68756 = get(t160548, NM(761), SITE(100164)); Value m3_68757 = get(t160548, NM(302), SITE(100165)); Value me_68758 = get(t160548, NM(1062), SITE(100166)); Value q2_68759 = get(t160548, NM(806), SITE(100167)); Value N8_68760 = get(t160548, NM(529), SITE(100168)); Value whoLead_68761 = get(t160548, NM(3098), SITE(100169)); 
if (truthy(get(o_68745, NM(2994), SITE(100170)))) {
{
if (({ Value t160549 = get(o_68745, NM(2207), SITE(100171)); !equal(t160549, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S44_68764 = ({ const Value t160550 = self; ({ const Value t160551[] = {o_68745, Value((-num(get(q2_68759, NM(302), SITE(100172))))), G.F25_1766}; invoke(t160550, NM(256), SITE(100173), t160551, uint32_t(3)); }); });
if ((less(get(S44_68764, NM(149), SITE(100174)), Value(45.0), 1) && less(get(S44_68764, NM(158), SITE(100175)), Value(4.0), 1))) {
{
(void)({ const double t160552 = 0.0; set(o_68745, NM(2994), Value(t160552), SITE(100176)); t160552; });
(void)({ const double t160553 = 0.0; set(o_68745, NM(776), Value(t160553), SITE(100177)); t160553; });
(void)({ const Value t160554 = ({ 0.0; undefined; }); set(o_68745, NM(2993), t160554, SITE(100178)); t160554; });
}
}
return undefined;
}
}
if ((less(get(o_68745, NM(370), SITE(100179)), Value(0.0), 0) && !truthy(m3_68757))) {
{
(void)({ const double t160555 = 0.0; set(o_68745, NM(776), Value(t160555), SITE(100180)); t160555; });
return undefined;
}
}
if (!equal(get(o_68745, NM(3005), SITE(100181)), N8_68760)) {
{
(void)({ const Value t160556 = N8_68760; set(o_68745, NM(3005), t160556, SITE(100182)); t160556; });
if (({ Value t160557 = get(o_68745, NM(776), SITE(100183)); less(t160557, Value((num(N8_68760) - 1.0)), 1); })) {
{
(void)({ const double t160558 = Jmax(0.0, (num(N8_68760) - 1.0)); set(o_68745, NM(776), Value(t160558), SITE(100184)); t160558; });
(void)({ const double t160559 = 0.0; set(o_68745, NM(2517), Value(t160559), SITE(100185)); t160559; });
}
}
}
}
if (truthy(get(o_68745, NM(225), SITE(100186)))) {
{
if (((({ Value t160560 = get(o_68745, NM(776), SITE(100187)); less(t160560, get(o_68745, NM(1286), SITE(100188)), 1); }) && ({ Value t160566 = get(({ const Value t160561 = self; ({ const Value t160562[] = {o_68745, ({ const Value t160563 = self; ({ const Value t160564[] = {o_68745, Value((num(get(o_68745, NM(776), SITE(100189))) - 1.0)), q2_68759}; invoke(t160563, NM(715), SITE(100190), t160564, uint32_t(3)); }); }), G.F25_1766}; invoke(t160561, NM(256), SITE(100191), t160562, uint32_t(3)); }); }), NM(149), SITE(100192)); less(t160566, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t160565 = get(o_68745, NM(296), SITE(100193)); (num(t160565) - num(get(G.F25_1766, NM(3069), SITE(100194)))); })), 2.0) / 5.0))), 1); })) && ({ Value t160568 = get(G.F25_1766, NM(158), SITE(100195)); less(t160568, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t160567 = get(G.F25_1766, NM(3074), SITE(100196)); (num(t160567) - num(get(o_68745, NM(296), SITE(100197)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t160569 = o_68745; const Value t160571 = get(t160569, NM(776), SITE(100198)); const double t160572 = (num(t160571) - 1.0); set(t160569, NM(776), Value(t160572), SITE(100199)); t160572; });
(void)({ const double t160573 = 0.0; set(o_68745, NM(2517), Value(t160573), SITE(100200)); t160573; });
}
}
if (({ Value t160574 = get(o_68745, NM(776), SITE(100201)); less(t160574, get(o_68745, NM(1286), SITE(100202)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const Value t160577 = ({ const bool t160576 = ({ Value t160575 = get(o_68745, NM(2987), SITE(100203)); !equal(t160575, ({ 0.0; undefined; })); }); t160576 ? Value(t160576) : get(o_68745, NM(15), SITE(100204)); }); truthy(t160577) ? t160577 : Value(less(get(o_68745, NM(2986), SITE(100205)), Value(1.0), 1)); }))) {
return undefined;
}
double dv3_68762 = (num(get(o_68745, NM(296), SITE(100206))) - num(lv_68751)); bool ours3_68763 = less(get(o_68745, NM(370), SITE(100207)), Value(0.0), 1);
if (truthy(({ const Value t160585 = ({ const Value t160583 = ({ const Value t160582 = ({ const bool t160578 = !ours3_68763; !t160578 ? Value(t160578) : m3_68757; }); !truthy(t160582) ? t160582 : Value(({ Value t160581 = ({ const Value t160579 = self; ({ const Value t160580[] = {get(self, NM(143), SITE(100208))}; invoke(t160579, NM(159), SITE(100209), t160580, uint32_t(1)); }); }); less(t160581, Value((num(get(q2_68759, NM(126), SITE(100210))) - 0.6)), 1); })); }); !truthy(t160583) ? t160583 : Value(less(get(o_68745, NM(103), SITE(100211)), s2_68747, 1)); }); !truthy(t160585) ? t160585 : Value(({ double t160584 = (num(get(o_68745, NM(103), SITE(100212))) - num(s2_68747)); (t160584 < (60.0 + (num(add(get(o_68745, NM(296), SITE(100213)), Value(Jmax(0.0, num(v_68748))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const bool t160587 = ((ours3_68763 && !truthy(m3_68757)) && equal(get(o_68745, NM(776), SITE(100214)), Value(0.0))); !t160587 ? Value(t160587) : ({ const Value t160586 = get(o_68745, NM(2986), SITE(100215)); truthy(t160586) ? t160586 : Value(equal(whoLead_68761, self)); }); }))) {
return undefined;
}
(void)({ const Value t160590 = ((((((ours3_68763 && equal(whoLead_68761, self)) && (std::fabs(num(v_68748)) < 12.0)) && ({ Value t160589 = get(o_68745, NM(296), SITE(100217)); less(t160589, Value(Jmax(3.0, num(add(v_68748, Value(1.5))))), 0); })) && less(want_68749, add(v_68748, Value(2.0)), 1)) && less(lead_68750, Value((14.0 + (num(v_68748) * 2.0))), 0)) ? add(({ const Value t160588 = get(o_68745, NM(3077), SITE(100216)); truthy(t160588) ? t160588 : Value(0.0); }), dt_68746) : Value(0.0)); set(o_68745, NM(3077), t160590, SITE(100218)); t160590; });
if (less(get(o_68745, NM(3077), SITE(100219)), Value(3.0), 1)) {
(void)({ const Value t160591 = get(self, NM(502), SITE(100220)); set(self, NM(3095), t160591, SITE(100221)); t160591; });
}
if (((({ Value t160592 = get(o_68745, NM(776), SITE(100222)); less(t160592, Value((num(N8_68760) - 1.0)), 0); }) && (equal(get(o_68745, NM(776), SITE(100223)), Value(0.0)) || (((equal(get(o_68745, NM(776), SITE(100224)), Value(1.0)) && !truthy(get(o_68745, NM(834), SITE(100225)))) && less(get(o_68745, NM(2517), SITE(100226)), Value(2.0), 1)) && (std::fabs(({ Value t160595 = get(o_68745, NM(81), SITE(100227)); (num(t160595) - num(({ const Value t160593 = self; ({ const Value t160594[] = {o_68745, Value(1.0), q2_68759}; invoke(t160593, NM(715), SITE(100228), t160594, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_68757) && equal(get(o_68745, NM(776), SITE(100229)), Value(0.0))))) {
{
Value L5_68765 = add(get(o_68745, NM(776), SITE(100230)), Value(1.0));
if (truthy(({ const Value t160598 = lengthOf(get(self, NM(2985), SITE(100231)), SITE(100232)); !truthy(t160598) ? t160598 : ({ const Value t160596 = get(self, NM(2985), SITE(100233)); ({ const Value t160597[] = {Value(function(w10715, "", 1, {m3_68757, o_68745}, 2))}; invoke(t160596, NM(73), SITE(100234), t160597, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t160605 = ({ const Value t160604 = ({ const bool t160603 = (!truthy(({ const bool t160599 = less(want_68749, add(lv_68751, Value(1.5)), 1); t160599 ? Value(t160599) : odd3_68752; })) || less(lead_68750, Value(((24.0 + (({ Value t160600 = get(o_68745, NM(296), SITE(100235)); (num(t160600) * num(get(o_68745, NM(359), SITE(100236)))); }) * 1.35)) + (Jmax(0.0, dv3_68762) * 7.0))), 1)); t160603 ? Value(t160603) : ({ const Value t160602 = ({ const Value t160601 = hold4_68756; !truthy(t160601) ? t160601 : Value(!truthy(odd3_68752)); }); !truthy(t160602) ? t160602 : Value(!truthy(get(o_68745, NM(2976), SITE(100237)))); }); }); truthy(t160604) ? t160604 : Value(less(get(o_68745, NM(2517), SITE(100238)), Value(1.5), 0)); }); truthy(t160605) ? t160605 : Value((less(get(o_68745, NM(2958), SITE(100239)), Value(0.0), 1) && !truthy(odd3_68752))); }))) {
{
if (less(L5_68765, Value(1.0), 1)) {
(void)({ const Value t160606 = self; ({ const Value t160607[] = {o_68745, dt_68746, s2_68747, v_68748, made(SHAPE(1672), {want_68749, odd3_68752, idler_68754, inLane2_68755, m3_68757, me_68758, q2_68759})}; invoke(t160606, NM(993), SITE(100240), t160607, uint32_t(5)); }); });
}
return undefined;
}
}
Value B14_68766 = ({ const Value t160608 = self; ({ const Value t160609[] = {o_68745, (truthy(m3_68757) ? ({ const Value t160610 = self; ({ const Value t160611[] = {o_68745, L5_68765, q2_68759}; invoke(t160610, NM(715), SITE(100241), t160611, uint32_t(3)); }); }) : Value(1.0)), G.F25_1766}; invoke(t160608, NM(256), SITE(100242), t160609, uint32_t(3)); }); }); double dl_68767 = Jmax(1.5, (num(want_68749) - num(lv_68751))); double td_68768 = ((num(add(add(Value(Jmin(num(lead_68750), 60.0)), get(o_68745, NM(85), SITE(100243))), Value(25.0))) / dl_68767) + 3.0);
if (truthy(({ const Value t160613 = ({ const bool t160612 = ours3_68763; !t160612 ? Value(t160612) : inLane2_68755; }); !truthy(t160613) ? t160613 : Value(!truthy(odd3_68752)); }))) {
{
double ds_68770 = ({ double t160614 = ((num(get(o_68745, NM(103), SITE(100244))) - num(s2_68747)) - num(me_68758)); (t160614 - (num(get(o_68745, NM(85), SITE(100245))) / 2.0)); });
if ((((ds_68770 > (-2.0)) && less(v_68748, add(get(o_68745, NM(296), SITE(100246)), Value(0.5)), 1)) && ((ds_68770 / (num(v_68748) - num(get(o_68745, NM(296), SITE(100247))))) < (td_68768 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_68757)) {
{
if (truthy(({ const bool t160619 = ((!ours3_68763 && less(get(q2_68759, NM(126), SITE(100248)), Value(2.0), 0)) && less(({ const Value t160615 = self; ({ const Value t160616[] = {o_68745, L5_68765, q2_68759}; invoke(t160615, NM(715), SITE(100249), t160616, uint32_t(3)); }); }), Value((-1.5)), 1)); !t160619 ? Value(t160619) : ({ const Value t160617 = get(self, NM(117), SITE(100250)); ({ const Value t160618[] = {Value(function(w10716, "", 1, {o_68745}, 2))}; invoke(t160617, NM(73), SITE(100251), t160618, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t160622 = get(B14_68766, NM(149), SITE(100252)); less(t160622, Value(({ double t160621 = (6.0 + (0.3 * num(get(o_68745, NM(296), SITE(100253))))); (t160621 + (Jmax(0.0, ({ Value t160620 = get(o_68745, NM(296), SITE(100254)); (num(t160620) - num(get(B14_68766, NM(3069), SITE(100255)))); })) * 5.0)); })), 0); }) || (({ Value t160623 = get(B14_68766, NM(3069), SITE(100256)); less(t160623, add(lv_68751, Value(0.8)), 0); }) && ({ Value t160624 = get(B14_68766, NM(149), SITE(100257)); less(t160624, add(lead_68750, Value(60.0)), 0); }))) || ({ Value t160634 = get(B14_68766, NM(158), SITE(100258)); less(t160634, Value(((less(get(o_68745, NM(3077), SITE(100271)), Value(3.0), 1) && less(get(B14_68766, NM(3074), SITE(100272)), Value(15.0), 0)) ? ({ double t160628 = ({ double t160626 = (3.5 + (num(get(o_68745, NM(296), SITE(100259))) * 0.15)); (t160626 + (Jmax(0.0, ({ Value t160625 = get(B14_68766, NM(3074), SITE(100260)); (num(t160625) - num(get(o_68745, NM(296), SITE(100261)))); })) * 0.4)); }); (t160628 + (Jpow(Jmax(0.0, ({ Value t160627 = get(B14_68766, NM(3074), SITE(100262)); (num(t160627) - num(get(o_68745, NM(296), SITE(100263)))); })), 2.0) / 6.0)); }) : ({ double t160633 = (5.0 + (0.25 * num(get(o_68745, NM(296), SITE(100264))))); (t160633 + (({ Value t160632 = get(B14_68766, NM(3074), SITE(100269)); less(t160632, get(o_68745, NM(296), SITE(100270)), 1); }) ? ({ double t160631 = (({ Value t160629 = get(B14_68766, NM(3074), SITE(100265)); (num(t160629) - num(get(o_68745, NM(296), SITE(100266)))); }) * 1.4); (t160631 + (Jpow(({ Value t160630 = get(B14_68766, NM(3074), SITE(100267)); (num(t160630) - num(get(o_68745, NM(296), SITE(100268)))); }), 2.0) / 3.6)); }) : 0.0)); }))), 0); }))) {
{
if (less(L5_68765, Value(1.0), 1)) {
(void)({ const Value t160635 = self; ({ const Value t160636[] = {o_68745, dt_68746, s2_68747, v_68748, made(SHAPE(1672), {want_68749, odd3_68752, idler_68754, inLane2_68755, m3_68757, me_68758, q2_68759})}; invoke(t160635, NM(993), SITE(100273), t160636, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t160638 = (!ours3_68763 || less(get(self, NM(143), SITE(100274)), Value(0.3), 1)); t160638 ? Value(t160638) : ({ const Value t160637 = get(get(self, NM(845), SITE(100275)), NM(2973), SITE(100276)); !truthy(t160637) ? t160637 : Value(!truthy(get(o_68745, NM(2976), SITE(100277)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t160642 = ({ const Value t160639 = odd3_68752; !truthy(t160639) ? t160639 : Value(less(v_68748, Value((-0.3)), 1)); }); !truthy(t160642) ? t160642 : ({ const Value t160640 = get(self, NM(117), SITE(100278)); ({ const Value t160641[] = {Value(function(w10717, "", 1, {o_68745, s2_68747, me_68758}, 2))}; invoke(t160640, NM(73), SITE(100279), t160641, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_68772 = (truthy(odd3_68752) ? (({ double t160645 = ({ double t160643 = Jmax(0.0, (num(gap3_68753) - 40.0)); (t160643 / Jmax(3.0, (num(get(o_68745, NM(296), SITE(100280))) - num(v_68748)))); }); (t160645 + (num(add(({ Value t160644 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_68753)))), get(self, NM(85), SITE(100281))); add(t160644, get(o_68745, NM(85), SITE(100282))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_68748))))); }) + 1.0) : 0.0); Value need3_68773 = (truthy(odd3_68752) ? ({ Value t160646 = add(Value((30.0 + Jmax(0.0, num(gap3_68753)))), get(self, NM(85), SITE(100283))); add(t160646, get(o_68745, NM(85), SITE(100284))); }) : Value(({ double t160647 = (num(add(add(get(o_68745, NM(296), SITE(100285)), Value(dl_68767)), Value(25.0))) * Jmin(12.0, td_68768)); (t160647 + (truthy(get(o_68745, NM(2976), SITE(100286))) ? 0.0 : 40.0)); })));
const Value t160651 = listOf(({ const Value t160648 = self; ({ const Value t160649[] = {o_68745, add(({ Value t160650 = add(Value(Jmin(num(lead_68750), 60.0)), get(o_68745, NM(85), SITE(100287))); add(t160650, get(self, NM(85), SITE(100288))); }), Value(12.0)), Value(dl_68767), Value(dv3_68762)}; invoke(t160648, NM(3102), SITE(100289), t160649, uint32_t(4)); }); })); Value T_2_68774 = element(t160651, 0.0); Value S_3_68775 = element(t160651, 1.0); double L__68776 = ((num(({ const Value t160654 = get(({ const Value t160652 = get(self, NM(474), SITE(100290)); ({ const Value t160653[] = {add(get(o_68745, NM(103), SITE(100291)), Value(150.0))}; invoke(t160652, NM(81), SITE(100292), t160653, uint32_t(1)); }); }), NM(733), SITE(100293)); truthy(t160654) ? t160654 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_68752) && !truthy(get(o_68745, NM(2976), SITE(100294)))) && ({ double t160657 = ({ Value t160655 = add(T_2_68774, S_3_68775); (num(t160655) * num(add(add(Value(L__68776), lv_68751), Value(dl_68767)))); }); (t160657 > (({ Value t160656 = get(self, NM(57), SITE(100295)); (num(t160656) - (num(get(o_68745, NM(103), SITE(100296))) - num(s2_68747))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t160661 = ({ const Value t160658 = odd3_68752; !truthy(t160658) ? t160658 : Value(less(v_68748, Value((-0.3)), 1)); }); !truthy(t160661) ? t160661 : Value(({ Value t160660 = add(Value((past_68772 * L__68776)), need3_68773); less(t160660, Value(({ Value t160659 = get(self, NM(57), SITE(100297)); (num(t160659) - (num(get(o_68745, NM(103), SITE(100298))) - num(s2_68747))); })), 1); })); }))) {
return undefined;
}
for (Walk t160662(get(self, NM(117), SITE(100299))); t160662.next();) { Value q3_68779 = t160662.now();
if (((!equal(q3_68779, o_68745) && !truthy(get(q3_68779, NM(780), SITE(100300)))) && (less(get(q3_68779, NM(370), SITE(100313)), Value(0.0), 0) ? (({ Value t160663 = get(q3_68779, NM(103), SITE(100301)); less(t160663, Value((num(get(o_68745, NM(103), SITE(100302))) - 8.0)), 1); }) && ({ double t160672 = ({ Value t160664 = get(q3_68779, NM(103), SITE(100303)); (num(t160664) - num(get(o_68745, NM(103), SITE(100304)))); }); less(Value(t160672), add(need3_68773, Value(({ double t160671 = Jmax(past_68772, num((truthy(({ const Value t160670 = ({ const Value t160669 = odd3_68752; !truthy(t160669) ? t160669 : Value(less(v_68748, Value((-0.3)), 1)); }); !truthy(t160670) ? t160670 : Value(less(gap3_68753, Value(25.0), 0)); })) ? ({ const Value t160665 = self; ({ const Value t160666[] = {o_68745, Value(Jmax(0.0, num(gap3_68753))), ({ const Value t160667 = self; ({ const Value t160668[] = {o_68745}; invoke(t160667, NM(2454), SITE(100305), t160668, uint32_t(1)); }); })}; invoke(t160665, NM(3080), SITE(100306), t160666, uint32_t(3)); }); }) : Value(0.0)))); (t160671 * Jmax(8.0, num(get(q3_68779, NM(296), SITE(100307))))); }))), 0); })) : ((less(get(q3_68779, NM(81), SITE(100308)), Value(0.3), 1) && (std::fabs(({ Value t160673 = get(q3_68779, NM(103), SITE(100309)); (num(t160673) - num(get(o_68745, NM(103), SITE(100310)))); })) < 40.0)) && !truthy(({ const Value t160674 = get(o_68745, NM(2976), SITE(100311)); !truthy(t160674) ? t160674 : get(q3_68779, NM(2976), SITE(100312)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_68752) && less(get(o_68745, NM(103), SITE(100314)), s2_68747, 0)) && ((num(s2_68747) - num(get(o_68745, NM(103), SITE(100315)))) > (60.0 + (dv3_68762 * 9.0))))) {
return undefined;
}
Value c2_68777 = ({ const Value t160675 = get(self, NM(474), SITE(100316)); ({ const Value t160676[] = {add(get(o_68745, NM(103), SITE(100317)), Value(120.0))}; invoke(t160675, NM(81), SITE(100318), t160676, uint32_t(1)); }); });
if (truthy(({ const bool t160681 = (!truthy(odd3_68752) && !truthy(get(o_68745, NM(2976), SITE(100319)))); !t160681 ? Value(t160681) : ({ const Value t160680 = ({ const Value t160679 = ({ const Value t160678 = ({ const bool t160677 = less(get(c2_68777, NM(747), SITE(100320)), Value((1.0 / 350.0)), 1); t160677 ? Value(t160677) : get(c2_68777, NM(687), SITE(100321)); }); truthy(t160678) ? t160678 : get(c2_68777, NM(720), SITE(100322)); }); truthy(t160679) ? t160679 : get(c2_68777, NM(487), SITE(100323)); }); truthy(t160680) ? t160680 : Value(less(get(c2_68777, NM(2017), SITE(100324)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t160682 = L5_68765; set(o_68745, NM(776), t160682, SITE(100325)); t160682; });
(void)({ const double t160683 = 0.0; set(o_68745, NM(2517), Value(t160683), SITE(100326)); t160683; });
(void)({ const double t160689 = (truthy(({ const Value t160688 = ({ const Value t160686 = ({ const Value t160685 = m3_68757; !truthy(t160685) ? t160685 : Value(!truthy(get(o_68745, NM(834), SITE(100328)))); }); !truthy(t160686) ? t160686 : Value(!truthy(get(o_68745, NM(845), SITE(100329)))); }); !truthy(t160688) ? t160688 : Value(less(({ const Value t160687 = self; invoke(t160687, NM(1383), SITE(100330), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t160684 = self; invoke(t160684, NM(1383), SITE(100327), nullptr, uint32_t(0)); })))) : 0.0); set(o_68745, NM(2959), Value(t160689), SITE(100331)); t160689; });
}
} else {
if (truthy(get(o_68745, NM(776), SITE(100332)))) {
(void)({ const Value t160690 = self; ({ const Value t160691[] = {o_68745, dt_68746, s2_68747, v_68748, made(SHAPE(1672), {want_68749, odd3_68752, idler_68754, inLane2_68755, m3_68757, me_68758, q2_68759})}; invoke(t160690, NM(993), SITE(100333), t160691, uint32_t(5)); }); });
}
}
return undefined;
}
// pits 56494
Value w10847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69397 = c[0]; Value b_69398 = c[1]; 
Value out10_69399 = Value(array());
{ Value j_69400 = ({ const Value t161886[] = {Value(({ double t161887 = (num(a2_69397) - 14.0); (t161887 / G.CELL6_1813); }))}; call(G.floor_1820, undefined, t161886, uint32_t(1)); });
for (; ({ double t161889 = ({ Value t161888 = j_69400; (num(t161888) * G.CELL6_1813); }); less(Value(t161889), add(b_69398, Value(14.0)), 0); }); (j_69400 = Value((num(j_69400) + 1.0)))) {
for (Walk t161890(({ const Value t161891 = self; ({ const Value t161892[] = {j_69400}; invoke(t161891, NM(1215), SITE(100986), t161892, uint32_t(1)); }); })); t161890.next();) { Value m3_69401 = t161890.now();
if (truthy(({ const Value t161896 = ({ const Value t161894 = get(m3_69401, NM(648), SITE(100987)); !truthy(t161894) ? t161894 : Value(less(({ Value t161893 = get(get(m3_69401, NM(648), SITE(100988)), NM(103), SITE(100989)); add(t161893, get(get(m3_69401, NM(648), SITE(100990)), NM(85), SITE(100991))); }), a2_69397, 1)); }); !truthy(t161896) ? t161896 : Value(less(Value(({ Value t161895 = get(get(m3_69401, NM(648), SITE(100992)), NM(103), SITE(100993)); (num(t161895) - num(get(get(m3_69401, NM(648), SITE(100994)), NM(85), SITE(100995)))); })), b_69398, 0)); }))) {
(void)({ const Value t161897 = out10_69399; ({ const Value t161898[] = {get(m3_69401, NM(648), SITE(100996))}; invoke(t161897, NM(2), SITE(100997), t161898, uint32_t(1)); }); });
}
}
} }
return out10_69399;
}
// lim 56535
Value w10855(const Call& c) { (void)c;     Value x_69426 = c[0]; Value t161949 = c[1]; if (t161949.undef()) t161949 = Value(0.0); Value a2_69427 = t161949; Value t161950 = c[2]; if (t161950.undef()) t161950 = Value(1.0); Value b_69428 = t161950; 
return (less(x_69426, a2_69427, 0) ? a2_69427 : (less(x_69426, b_69428, 1) ? b_69428 : x_69426));
}
// sitsip 56619
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value t_69489 = c[0]; 
Value u_69490 = ({ const Value t162042[] = {t_69489, Value(5.0), Value(2.4)}; call(G.tog_1853, undefined, t162042, uint32_t(3)); });
return made(SHAPE(1704), {Value(0.47), Value(0.03), ({ const Value t162043[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_69490}; call(G.mid2_1854, undefined, t162043, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_69490)))});
}
// shrug 56672
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value t_69526 = c[0]; 
Value a2_69527 = ({ const Value t162120[] = {t_69526, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1853, undefined, t162120, uint32_t(4)); });
return made(SHAPE(1697), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_69527))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_69527))))}), Value(0.05)});
}
// blend3 57700
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69613 = c[0]; Value b_69614 = c[1]; Value k_69615 = c[2]; 
Value l_69616 = ({ const Value t162265 = G.MIX_1877; ({ const Value t162266[] = {a2_69613}; invoke(t162265, NM(75), SITE(101043), t162266, uint32_t(1)); }); });
if (!truthy(l_69616)) {
{
if (less(get(G.MIX_1877, NM(111), SITE(101044)), Value(500.0), 1)) {
(void)({ const Value t162267 = G.MIX_1877; invoke(t162267, NM(530), SITE(101045), nullptr, uint32_t(0)); });
}
(void)({ const Value t162268 = G.MIX_1877; ({ const Value t162269[] = {a2_69613, (l_69616 = construct(global(NM(679), SITE(101046)), nullptr, uint32_t(0)))}; invoke(t162268, NM(76), SITE(101047), t162269, uint32_t(2)); }); });
}
}
Value e_69617 = add(b_69614, Value(double(i32((num(k_69615) * 1000.0)) | i32(0.0)))); Value r4_69618 = ({ const Value t162270 = l_69616; ({ const Value t162271[] = {e_69617}; invoke(t162270, NM(75), SITE(101048), t162271, uint32_t(1)); }); });
if (truthy(r4_69618)) {
return r4_69618;
}
Value p_69619 = ({ const Value t162272[] = {a2_69613}; call(G.rgb6_1876, undefined, t162272, uint32_t(1)); }); Value q2_69620 = ({ const Value t162273[] = {b_69614}; call(G.rgb6_1876, undefined, t162273, uint32_t(1)); }); Value s2_69621 = glue({TX(470), ({ const Value t162276 = ({ const Value t162274 = p_69619; ({ const Value t162275[] = {Value(function(w10992, "", 2, {q2_69620, k_69615}, 2))}; invoke(t162274, NM(16), SITE(101049), t162275, uint32_t(1)); }); }); invoke(t162276, NM(17), SITE(101050), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_69616, NM(111), SITE(101051)), Value(90.0), 1)) {
(void)({ const Value t162277 = l_69616; invoke(t162277, NM(530), SITE(101052), nullptr, uint32_t(0)); });
}
(void)({ const Value t162278 = l_69616; ({ const Value t162279[] = {e_69617, s2_69621}; invoke(t162278, NM(76), SITE(101053), t162279, uint32_t(2)); }); });
return s2_69621;
}
// wet 60832
Value w11059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69906 = c[0]; Value side8_69907 = c[1]; Value t162735 = c[2]; if (t162735.undef()) t162735 = Value(54.0); Value z_69908 = t162735; 
if (less(side8_69907, Value(0.0), 1)) {
return Value(false);
}
Value w_69909 = get(self, NM(4), SITE(101301)); Value l_69910 = get(self, NM(104), SITE(101302)); const Value t162738 = listOf(({ const Value t162736 = w_69909; ({ const Value t162737[] = {X_69906}; invoke(t162736, NM(684), SITE(101303), t162737, uint32_t(1)); }); })); Value a2_69911 = element(t162738, 0.0); Value b_69912 = element(t162738, 1.0); Value t_69913 = element(t162738, 2.0); Value A3_69914 = element(get(l_69910, NM(646), SITE(101304)), a2_69911); Value B14_69915 = element(get(l_69910, NM(646), SITE(101305)), b_69912); Value h4_69916 = ({ const Value t162739 = l_69910; ({ const Value t162740[] = {X_69906, z_69908}; invoke(t162739, NM(81), SITE(101306), t162740, uint32_t(2)); }); }); Value rv_69917 = ({ const Value t162741 = get(A3_69914, NM(701), SITE(101307)); truthy(t162741) ? t162741 : get(B14_69915, NM(701), SITE(101308)); });
return Value(!!truthy(({ const Value t162750 = ({ const Value t162744 = ({ const Value t162742 = rv_69917; !truthy(t162742) ? t162742 : Value(less(h4_69916, get(rv_69917, NM(702), SITE(101309)), 0)); }); truthy(t162744) ? t162744 : Value((less(({ double t162743 = (truthy(get(A3_69914, NM(724), SITE(101310))) ? (1.0 - num(t_69913)) : 0.0); add(Value(t162743), (truthy(get(B14_69915, NM(724), SITE(101311))) ? t_69913 : Value(0.0))); }), Value(0.4), 1) && less(h4_69916, Value(0.2), 0))); }); truthy(t162750) ? t162750 : ({ Value t162746; t162746 = ({ const Value t162747 = get(l_69910, NM(615), SITE(101312)); const Value t162748 = get(t162747, NM(754), SITE(101313)); if (t162748.none()) goto L162745; ({ const Value t162749[] = {X_69906, z_69908}; call(t162748, t162747, t162749, uint32_t(2)); }); }); L162745: t162746; }); })));
}
// shop 62814
Value w11241(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_70698 = c.fn->held_()[0];  Value K2_70699 = c[0]; Value i_70700 = c[1]; Value B14_70701 = c[2]; Value T6_70702 = c[3]; 
(void)({ const Value t165008[] = {K2_70699, i_70700, B14_70701, T6_70702}; call(shop2_70698, undefined, t165008, uint32_t(4)); });
(void)({ const Value t165009[] = {B14_70701, T6_70702, listed({listed({TX(5115), Value((-8.8))}), listed({TX(1090), Value(5.1)}), listed({TX(1734), Value(7.95)}), listed({TX(11909), Value(12.9)})})}; call(G.front2_2085, undefined, t165009, uint32_t(3)); });
return undefined;
}
// function 62919
Value w11255(const Call& c) { (void)c;   const Value but_70741 = c.fn->held_()[0]; const Value lane3_70738 = c.fn->held_()[1];  Value g_70751 = c[0]; 
return Value(((!equal(g_70751, but_70741) && equal(get(g_70751, NM(776), SITE(102951)), lane3_70738)) && !truthy(get(g_70751, NM(1135), SITE(102952)))));
}
// function 63572
static Sleeper g11300(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_70935 = c.fn->held_()[0]; const Value o_70937 = c.fn->held_()[1]; const Value list5_70936 = c.fn->held_()[2]; Value S44_70938 = c[0]; 
Value a2_70939 = ({ const Value t165831 = S44_70938; ({ const Value t165832[] = {(equal(Value(kindOf(who3_70935)), TX(543)) ? ({ const Value t165833[] = {S44_70938}; call(who3_70935, undefined, t165833, uint32_t(1)); }) : (truthy(({ const Value t165836 = global(NM(122), SITE(103620)); ({ const Value t165837[] = {who3_70935}; invoke(t165836, NM(785), SITE(103621), t165837, uint32_t(1)); }); })) ? ({ const Value t165834 = S44_70938; ({ const Value t165835[] = {who3_70935}; invoke(t165834, NM(1128), SITE(103619), t165835, uint32_t(1)); }); }) : who3_70935)), get(o_70937, NM(123), SITE(103622))}; invoke(t165831, NM(1129), SITE(103623), t165832, uint32_t(2)); }); });
if (truthy(get(o_70937, NM(84), SITE(103624)))) {
(void)({ const Value t165840 = (equal(Value(kindOf(get(o_70937, NM(84), SITE(103627)))), TX(543)) ? ({ const Value t165838 = o_70937; ({ const Value t165839[] = {S44_70938}; invoke(t165838, NM(84), SITE(103625), t165839, uint32_t(1)); }); }) : get(o_70937, NM(84), SITE(103626))); set(a2_70939, NM(84), t165840, SITE(103628)); t165840; });
}
Value t_70940 = ({ const Value t165848 = get(o_70937, NM(411), SITE(103629)); !truthy(t165848) ? t165848 : ({ const Value t165841 = S44_70938; ({ const Value t165842[] = {element(get(o_70937, NM(411), SITE(103630)), 0.0), ({ Value t165844 = get(S44_70938, NM(7), SITE(103631)); add(t165844, ({ const Value t165843 = element(get(o_70937, NM(411), SITE(103632)), 1.0); !t165843.none() ? t165843 : Value(0.8); })); }), ({ Value t165846 = get(S44_70938, NM(493), SITE(103633)); add(t165846, ({ const Value t165845 = element(get(o_70937, NM(411), SITE(103634)), 2.0); !t165845.none() ? t165845 : Value((-0.05)); })); }), ({ const Value t165847 = element(get(o_70937, NM(411), SITE(103635)), 3.0); truthy(t165847) ? t165847 : Value(object()); })}; invoke(t165841, NM(411), SITE(103636), t165842, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t165849 = a2_70939; ({ const Value t165850[] = {get(S44_70938, NM(7), SITE(103637)), get(S44_70938, NM(493), SITE(103638)), get(o_70937, NM(1127), SITE(103639))}; invoke(t165849, NM(1127), SITE(103640), t165850, uint32_t(3)); }); })});
for (Walk t165851(list5_70936); t165851.next();) { const Value t165852 = listOf(t165851.now()); Value pose4_70941 = element(t165852, 0.0); Value p_70942 = element(t165852, 1.0); Value q2_70943 = element(t165852, 2.0); Value t165853 = element(t165852, 3.0); if (t165853.undef()) t165853 = Value(object()); Value m3_70944 = t165853;
{
if (truthy(({ const Value t165856 = get(m3_70944, NM(1125), SITE(103641)); !truthy(t165856) ? t165856 : Value(!truthy(({ const Value t165854 = S44_70938; ({ const Value t165855[] = {get(m3_70944, NM(1125), SITE(103642))}; invoke(t165854, NM(124), SITE(103643), t165855, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t165857 = m3_70944; needObject(t165857); Value snd_70945 = get(t165857, NM(1113), SITE(103644)); Value t165858 = get(t165857, NM(1114), SITE(103645)); if (t165858.undef()) t165858 = Value((-20.0)); Value dB_70946 = t165858; Value chance_70947 = get(t165857, NM(1125), SITE(103646)); Value rest5_70948 = restOf(t165857, {NM(1113), NM(1114), NM(1125)});
if (truthy(snd_70945)) {
(void)({ const Value t165859 = S44_70938; ({ const Value t165860[] = {snd_70945, dB_70946, a2_70939, Value(0.3)}; invoke(t165859, NM(1113), SITE(103647), t165860, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t165861 = a2_70939; ({ const Value t165862[] = {pose4_70941, ({ const Value t165863 = S44_70938; ({ const Value t165864[] = {p_70942, q2_70943}; invoke(t165863, NM(126), SITE(103648), t165864, uint32_t(2)); }); }), ({ Obj* t165865 = object(2); copyInto(t165865, ((isIn(TX(11912), rest5_70948) || !truthy(get(o_70937, NM(84), SITE(103650)))) ? Value(object()) : made(SHAPE(181), {get(a2_70939, NM(84), SITE(103649))}))); copyInto(t165865, rest5_70948); Value{t165865}; })}; invoke(t165861, NM(1131), SITE(103651), t165862, uint32_t(3)); }); })});
}
}
if (truthy(t_70940)) {
(void)({ const bool t165866 = true; set(t_70940, NM(1135), Value(t165866), SITE(103652)); t165866; });
}
if (truthy(get(o_70937, NM(1122), SITE(103653)))) {
(void)({ const Value t165867 = ({ 0.0; undefined; }); set(a2_70939, NM(84), t165867, SITE(103654)); t165867; });
}
(void)(co_await Each{({ const Value t165868 = a2_70939; ({ const Value t165869[] = {({ const Value t165870 = get(o_70937, NM(428), SITE(103655)); truthy(t165870) ? t165870 : Value(0.0); }), get(o_70937, NM(1127), SITE(103656))}; invoke(t165868, NM(143), SITE(103657), t165869, uint32_t(2)); }); })});
co_return undefined;
}
Value w11300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66300
Value w11348(const Call& c) { (void)c;     Value q2_71079 = c[0]; 
return Value(({ const bool t166548 = true; set(q2_71079, NM(1135), Value(t166548), SITE(104140)); t166548; }));
}
// function 66935
Value w11356(const Call& c) { (void)c;   const Value S44_71087 = c.fn->held_()[0]; const Value who3_71088 = c.fn->held_()[1]; const Value from4_71090 = c.fn->held_()[2]; const Value gap3_71091 = c.fn->held_()[3];  Value __71092 = c[0]; Value i_71093 = c[1]; 
Value a2_71094 = ({ const Value t166565 = S44_71087; ({ const Value t166566[] = {(truthy(({ const Value t166569 = global(NM(122), SITE(104166)); ({ const Value t166570[] = {who3_71088}; invoke(t166569, NM(785), SITE(104167), t166570, uint32_t(1)); }); })) ? ({ const Value t166567 = S44_71087; ({ const Value t166568[] = {who3_71088}; invoke(t166567, NM(1128), SITE(104165), t166568, uint32_t(1)); }); }) : who3_71088), from4_71090}; invoke(t166565, NM(1129), SITE(104168), t166566, uint32_t(2)); }); });
(void)({ const Value t166571 = ({ 0.0; undefined; }); set(a2_71094, NM(84), t166571, SITE(104169)); t166571; });
(void)({ const Value t166572 = a2_71094; const Value t166574 = get(t166572, NM(7), SITE(104170)); const double t166575 = (num(t166574) - ((num(get(a2_71094, NM(370), SITE(104171))) * num(i_71093)) * num(gap3_71091))); set(t166572, NM(7), Value(t166575), SITE(104172)); t166575; });
return a2_71094;
}
// function 68584
static Sleeper g11441(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71342 = c[0]; 
Value v_71343 = (co_await Each{({ const Value t168331 = S44_71342; ({ const Value t168332[] = {made(SHAPE(278), {TX(1387), (equal(get(get(S44_71342, NM(219), SITE(105419)), NM(104), SITE(105420)), TX(493)) ? TX(1735) : (equal(get(get(S44_71342, NM(219), SITE(105417)), NM(104), SITE(105418)), TX(509)) ? TX(2190) : TX(768))), Value((num(get(get(S44_71342, NM(1136), SITE(105421)), NM(1073), SITE(105422))) - 4.0))})}; invoke(t168331, NM(1137), SITE(105423), t168332, uint32_t(1)); }); })});
if (!truthy(v_71343)) {
co_return undefined;
}
Value a2_71344 = ({ const Value t168333 = v_71343; ({ const Value t168334[] = {TX(1126)}; invoke(t168333, NM(143), SITE(105424), t168334, uint32_t(1)); }); });
(void)({ const Value t168335 = S44_71342; ({ const Value t168336[] = {TX(1505), Value((-16.0)), a2_71344}; invoke(t168335, NM(1113), SITE(105425), t168336, uint32_t(3)); }); });
{ double i_71345 = 0.0;
for (; ({ double t168340 = i_71345; less(Value(t168340), ({ const Value t168338 = S44_71342; ({ const Value t168339[] = {Value(2.0), Value(3.0)}; invoke(t168338, NM(1128), SITE(105426), t168339, uint32_t(2)); }); }), 0); }); (i_71345 = (i_71345 + 1.0))) {
{
(void)(co_await Each{({ const Value t168341 = a2_71344; ({ const Value t168342[] = {Value((num(get(v_71343, NM(158), SITE(105427))) - 0.4)), get(v_71343, NM(271), SITE(105428))}; invoke(t168341, NM(1127), SITE(105429), t168342, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168343 = a2_71344; ({ const Value t168344[] = {TX(117), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t168343, NM(1131), SITE(105430), t168344, uint32_t(3)); }); })});
(void)({ const Value t168347 = ({ const Value t168345 = S44_71342; ({ const Value t168346[] = {TX(178), TX(1384), TX(11936)}; invoke(t168345, NM(1128), SITE(105431), t168346, uint32_t(3)); }); }); set(a2_71344, NM(84), t168347, SITE(105432)); t168347; });
(void)({ const Value t168349 = ({ const Value t168348 = (equal(get(a2_71344, NM(84), SITE(105433)), TX(11936)) ? TX(2329) : TX(1385)); set(a2_71344, NM(361), t168348, SITE(105434)); t168348; }); set(a2_71344, NM(723), t168349, SITE(105435)); t168349; });
(void)(co_await Each{({ const Value t168350 = a2_71344; ({ const Value t168351[] = {get(get(S44_71342, NM(1136), SITE(105436)), NM(1073), SITE(105437)), get(G.Z_2151, NM(621), SITE(105438)), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t168350, NM(1127), SITE(105439), t168351, uint32_t(3)); }); })});
(void)({ const Value t168352 = ({ 0.0; undefined; }); set(a2_71344, NM(84), t168352, SITE(105440)); t168352; });
(void)({ const double t168353 = 0.0; set(a2_71344, NM(723), Value(t168353), SITE(105441)); t168353; });
(void)(co_await Each{({ const Value t168354 = a2_71344; ({ const Value t168355[] = {({ const Value t168356 = S44_71342; ({ const Value t168357[] = {Value(5.0), Value(9.0)}; invoke(t168356, NM(126), SITE(105442), t168357, uint32_t(2)); }); })}; invoke(t168354, NM(636), SITE(105443), t168355, uint32_t(1)); }); })});
if (truthy(({ const Value t168358 = S44_71342; ({ const Value t168359[] = {Value(0.3)}; invoke(t168358, NM(124), SITE(105444), t168359, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168360 = a2_71344; ({ const Value t168361[] = {TX(1129), Value(2.4)}; invoke(t168360, NM(1131), SITE(105445), t168361, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t168362 = a2_71344; ({ const Value t168363[] = {TX(1376), Value(3.0), made(SHAPE(181), {TX(1139)})}; invoke(t168362, NM(1131), SITE(105446), t168363, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168364 = v_71343; ({ const Value t168365[] = {a2_71344}; invoke(t168364, NM(1138), SITE(105447), t168365, uint32_t(1)); }); })});
(void)({ const Value t168366 = v_71343; invoke(t168366, NM(1139), SITE(105448), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t168367 = S44_71342; ({ const Value t168368[] = {Value(1.5)}; invoke(t168367, NM(1069), SITE(105449), t168368, uint32_t(1)); }); })});
(void)({ const Value t168369 = v_71343; invoke(t168369, NM(1140), SITE(105450), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 69625
Value w11483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71495 = c[0]; Value t168936 = c[1]; if (t168936.undef()) t168936 = Value((-14.0)); Value dB_71496 = t168936; 
(void)({ const Value t168937 = get(self, NM(846), SITE(105914)); ({ const Value t168938[] = {k_71495, dB_71496, self}; invoke(t168937, NM(1113), SITE(105915), t168938, uint32_t(3)); }); });
return self;
}
// r 69704
Value w11487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105987)), NM(1383), SITE(105988));
}
// place 69713
Value w11490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105993)), NM(1136), SITE(105994));
}
// function 70117
Value w11543(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_71691 = c.fn->held_()[0];  Value g_71694 = c[0]; 
return ({ const Value t169703 = ({ const bool t169699 = less(get(g_71694, NM(174), SITE(106591)), Value(0.0), 0); t169699 ? Value(t169699) : get(g_71694, NM(1135), SITE(106592)); }); !truthy(t169703) ? t169703 : ({ const Value t169700[] = {g_71694, ({ Value t169701 = get(a2_71691, NM(7), SITE(106593)); add(t169701, get(get(self, NM(1136), SITE(106594)), NM(103), SITE(106595))); }), get(a2_71691, NM(493), SITE(106596)), Value(((num(({ const Value t169702[] = {g_71694}; call(G.width_2015, undefined, t169702, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_2206, undefined, t169700, uint32_t(5)); }); });
}
// Pen 72570
Value w11779(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_2405;
}
// bottles 72575
Value w11784(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_2436;
}
// heavenOf 74383
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value w_73700 = c[0]; 
Value h4_73701 = ({ const Value t173728 = G.heavens2_2334; ({ const Value t173729[] = {w_73700}; invoke(t173728, NM(75), SITE(109327), t173729, uint32_t(1)); }); });
if (!truthy(h4_73701)) {
(void)({ const Value t173730 = G.heavens2_2334; ({ const Value t173731[] = {w_73700, (h4_73701 = ({ const Value t173732[] = {w_73700}; construct(G.Heaven_2333, t173732, uint32_t(1)); }))}; invoke(t173730, NM(76), SITE(109328), t173731, uint32_t(2)); }); });
}
return h4_73701;
}
// function 76511
Value w12089(const Call& c) { (void)c;   const Value c2_74353 = c.fn->held_()[0];  Value p_74425 = c[0]; Value i_74426 = c[1]; 
return ({ const Value t176301 = c2_74353; const Value t176302 = element(t176301, (truthy(i_74426) ? TX(257) : TX(258))); ({ const Value t176303[] = {element(p_74425, 0.0), element(p_74425, 1.0)}; call(t176302, t176301, t176303, uint32_t(2)); }); });
}
// function 76761
Value w12110(const Call& c) { (void)c;     Value v_74559 = c[0]; 
return Value((num(v_74559) / 100.0));
}
// ink 77570
Value w12163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75342 = c[0]; Value lw_75343 = c[1]; 
if (!truthy(s2_75342)) {
return undefined;
}
Value x_75344 = get(self, NM(7), SITE(112800));
(void)({ const Value t177858 = (equal(s2_75342, Value(1.0)) ? G.INK4_2401 : s2_75342); set(x_75344, NM(289), t177858, SITE(112801)); t177858; });
(void)({ const Value t177861 = ({ const Value t177859 = self; ({ const Value t177860[] = {lw_75343}; invoke(t177859, NM(4), SITE(112802), t177860, uint32_t(1)); }); }); set(x_75344, NM(290), t177861, SITE(112803)); t177861; });
(void)({ const Value t177862 = x_75344; invoke(t177862, NM(291), SITE(112804), nullptr, uint32_t(0)); });
return undefined;
}
// plant2 78282
Value w12246(const Call& c) { (void)c;     Value p_75670 = c[0]; Value t178769 = c[1]; if (t178769.undef()) t178769 = Value(object()); Value s2_75671 = t178769; 
Value g_75672 = ({ const Value t178770 = get(s2_75671, NM(2480), SITE(113322)); !t178770.none() ? t178770 : Value(0.5); }); double n3_75673 = (4.0 + Jround((6.0 * num(g_75672))));
(void)({ const Value t178771 = p_75670; ({ const Value t178772[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t178771, NM(239), SITE(113323), t178772, uint32_t(3)); }); });
(void)({ const Value t178773 = p_75670; ({ const Value t178774[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(12221)}; invoke(t178773, NM(124), SITE(113324), t178774, uint32_t(2)); }); });
{ double i_75674 = 0.0;
for (; (i_75674 < n3_75673); (i_75674 = (i_75674 + 1.0))) {
{
double a2_75675 = (((i_75674 / (n3_75673 - 1.0)) - 0.5) * 2.1); double L5_75676 = ({ double t178776 = ((0.35 + (0.55 * num(g_75672))) * (1.0 - (0.25 * std::fabs(a2_75675)))); (t178776 + (0.05 * Jmod(i_75674, 3.0))); }); double sw_75677 = (std::sin(({ double t178778 = (num(({ const Value t178777 = get(s2_75671, NM(174), SITE(113325)); truthy(t178777) ? t178777 : Value(0.0); })) * 0.9); (t178778 + i_75674); })) * 0.01); double x_75678 = ((std::sin(a2_75675) * L5_75676) + sw_75677); double y_75679 = (0.25 + (std::cos(a2_75675) * L5_75676));
(void)({ const Value t178779 = p_75670; ({ const Value t178780[] = {glue({TX(12222), ({ const Value t178781 = Value((x_75678 * 0.35)); ({ const Value t178782[] = {Value(3.0)}; invoke(t178781, NM(437), SITE(113326), t178782, uint32_t(1)); }); }), TX(67), ({ const Value t178783 = Value((y_75679 * 0.9)); ({ const Value t178784[] = {Value(3.0)}; invoke(t178783, NM(437), SITE(113327), t178784, uint32_t(1)); }); }), TX(67), ({ const Value t178785 = Value(x_75678); ({ const Value t178786[] = {Value(3.0)}; invoke(t178785, NM(437), SITE(113328), t178786, uint32_t(1)); }); }), TX(67), ({ const Value t178787 = Value(y_75679); ({ const Value t178788[] = {Value(3.0)}; invoke(t178787, NM(437), SITE(113329), t178788, uint32_t(1)); }); }), TX(393), ({ const Value t178789 = Value((x_75678 * 0.7)); ({ const Value t178790[] = {Value(3.0)}; invoke(t178789, NM(437), SITE(113330), t178790, uint32_t(1)); }); }), TX(67), ({ const Value t178791 = Value((y_75679 * 0.62)); ({ const Value t178792[] = {Value(3.0)}; invoke(t178791, NM(437), SITE(113331), t178792, uint32_t(1)); }); }), TX(12223)}), (truthy(double(i32(i_75674) & i32(1.0))) ? TX(12224) : TX(12225)), TX(12226), Value(0.006)}; invoke(t178779, NM(550), SITE(113332), t178780, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 78516
Value w12277(const Call& c) { (void)c;   const Value hx7_75730 = c.fn->held_()[0]; const Value G22_75726 = c.fn->held_()[1]; const Value hy2_75731 = c.fn->held_()[2]; const Value f3_75734 = c.fn->held_()[3];  Value p2_75735 = c[0]; 
return ({ const Value t178919 = p2_75735; ({ const Value t178920[] = {Value((-num(hx7_75730))), Value((num(get(G22_75726, NM(61), SITE(113396))) - num(hy2_75731))), f3_75734}; invoke(t178919, NM(664), SITE(113397), t178920, uint32_t(3)); }); });
}
// function 78548
Value w12286(const Call& c) { Globals& G = *now_; (void)c;   const Value o_75759 = c.fn->held_()[0];  Value p3_75762 = c[0]; 
(void)({ const Value t178972 = p3_75762; ({ const Value t178973[] = {TX(12272), ({ const Value t178974 = get(o_75759, NM(1223), SITE(113426)); truthy(t178974) ? t178974 : TX(12273); }), G.INK5_2470, Value(0.012)}; invoke(t178972, NM(550), SITE(113427), t178973, uint32_t(4)); }); });
for (Walk t178975(listed({Value((-0.3)), Value(0.3)})); t178975.next();) { Value a2_75763 = t178975.now();
(void)({ const Value t178976 = p3_75762; ({ const Value t178977[] = {listed({listed({a2_75763, Value((-0.02))}), listed({a2_75763, Value(0.085)})}), TX(1877), Value(0.012)}; invoke(t178976, NM(117), SITE(113428), t178977, uint32_t(3)); }); });
}
return undefined;
}
// function 80403
Value w12411(const Call& c) { (void)c;     Value v_76396 = c[0]; 
return Value(std::exp((-Jpow((num(v_76396) / 62.0), 1.9))));
}
// function 81392
Value w12461(const Call& c) { (void)c;     Value i_76644 = c[0]; 
return Value((((!equal(get(i_76644, NM(478), SITE(114499)), TX(1983)) && !equal(get(i_76644, NM(478), SITE(114500)), TX(1986))) && !equal(get(i_76644, NM(478), SITE(114501)), TX(1995))) && !equal(get(i_76644, NM(478), SITE(114502)), TX(1987))));
}
// tan 81519
Value w12471(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_76719 = c.fn->held_()[0]; const Value H7_76734 = c.fn->held_()[1];  Value q2_76738 = c[0]; 
return Value(((num(({ const Value t180935 = self; ({ const Value t180936[] = {get(i_76719, NM(103), SITE(114687)), q2_76738}; invoke(t180935, NM(81), SITE(114688), t180936, uint32_t(2)); }); })) - num(H7_76734)) / num(q2_76738)));
}
// topOf 81751
Value w12500(const Call& c) { Globals& G = *now_; (void)c;     Value l_76917 = c[0]; 
Value y_76918 = ({ const Value t181192 = G.TOPS3_2658; ({ const Value t181193[] = {l_76917}; invoke(t181192, NM(75), SITE(114815), t181193, uint32_t(1)); }); });
if (({ Value t181194 = y_76918; equal(t181194, ({ 0.0; undefined; })); })) {
{
(void)(y_76918 = Value(1.0));
for (Walk t181195(({ const Value t181196 = get(l_76917, NM(51), SITE(114816)); truthy(t181196) ? t181196 : Value(array()); })); t181195.next();) { Value q2_76919 = t181195.now();
if (less(lengthOf(q2_76919, SITE(114817)), Value(5.0), 1)) {
{ double i_76920 = 0.0;
for (; ({ double t181198 = i_76920; less(Value(t181198), lengthOf(q2_76919, SITE(114818)), 0); }); (i_76920 = (i_76920 + 1.0))) {
{
Value a2_76921 = element(q2_76919, i_76920); Value b_76922 = element(q2_76919, ({ double t181199 = (i_76920 + 1.0); Jmod(t181199, num(lengthOf(q2_76919, SITE(114819)))); }));
if (({ bool t181200 = less(element(a2_76921, 0.0), Value(0.0), 2); !(t181200 == less(element(b_76922, 0.0), Value(0.0), 2)); })) {
{
Value v_76923 = ({ Value t181205 = element(a2_76921, 1.0); add(t181205, Value(({ double t181204 = ({ double t181202 = ({ Value t181201 = element(b_76922, 1.0); (num(t181201) - num(element(a2_76921, 1.0))); }); (t181202 * (0.0 - num(element(a2_76921, 0.0)))); }); (t181204 / ({ Value t181203 = element(b_76922, 0.0); (num(t181203) - num(element(a2_76921, 0.0))); })); }))); });
if (less(v_76923, Value(0.1), 1)) {
(void)(y_76918 = Value(Jmin(num(y_76918), num(v_76923))));
}
}
}
}
} }
}
}
(void)({ const Value t181206 = G.TOPS3_2658; ({ const Value t181207[] = {l_76917, (y_76918 = (less(y_76918, Value(1.0), 0) ? add(y_76918, Value(0.015)) : Value(0.42)))}; invoke(t181206, NM(76), SITE(114820), t181207, uint32_t(2)); }); });
}
}
return y_76918;
}
// poly 81844
Value w12514(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76965 = c[0]; Value l_76966 = c[1]; Value X_76967 = c[2]; Value Y_76968 = c[3]; Value m3_76969 = c[4]; Value t181319 = c[5]; if (t181319.undef()) t181319 = Value(1.0); Value wide4_76970 = t181319; 
if (truthy(({ const bool t181322 = (equal(get(c2_76965, NM(522), SITE(114886)), Value(true)) && less(m3_76969, Value(2.0), 1)); !t181322 ? Value(t181322) : ({ const Value t181321 = ({ const Value t181320 = G.BEND_2670; truthy(t181320) ? t181320 : Value(!truthy(get(l_76966, NM(211), SITE(114887)))); }); truthy(t181321) ? t181321 : Value(less(m3_76969, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_76966, NM(51), SITE(114888)))) {
for (Walk t181323(get(l_76966, NM(51), SITE(114889))); t181323.next();) { Value q2_76971 = t181323.now();
(void)({ const Value t181324 = c2_76965; ({ const Value t181325[] = {q2_76971, X_76967, Y_76968, m3_76969, wide4_76970, G.BEND_2670}; invoke(t181324, NM(1455), SITE(114890), t181325, uint32_t(6)); }); });
}
} else {
(void)({ const Value t181326 = c2_76965; ({ const Value t181327[] = {l_76966, X_76967, Y_76968, m3_76969, wide4_76970, G.BEND_2670}; invoke(t181326, NM(1455), SITE(114891), t181327, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2670)) {
{
Value l1_76972 = ({ const Value t181328 = get(l_76966, NM(51), SITE(114892)); truthy(t181328) ? t181328 : listed({l_76966}); });
for (Walk t181329(l1_76972); t181329.next();) { Value l2_76973 = t181329.now();
{
(void)({ const Value t181330 = c2_76965; ({ const Value t181331[] = {add(X_76967, Value((({ double t181334 = (num(element(element(l2_76973, 0.0), 0.0)) * num(wide4_76970)); (t181334 + ({ double t181333 = ({ Value t181332 = G.BEND_2670; (num(t181332) * num(element(element(l2_76973, 0.0), 1.0))); }); (t181333 * num(element(element(l2_76973, 0.0), 1.0))); })); }) * num(m3_76969)))), Value((num(Y_76968) - (num(element(element(l2_76973, 0.0), 1.0)) * num(m3_76969))))}; invoke(t181330, NM(326), SITE(114893), t181331, uint32_t(2)); }); });
{ double i_76974 = 1.0;
for (; ({ double t181336 = i_76974; less(Value(t181336), lengthOf(l2_76973, SITE(114894)), 0); }); (i_76974 = (i_76974 + 1.0))) {
{
Value y_76975 = element(element(l2_76973, i_76974), 1.0);
(void)({ const Value t181337 = c2_76965; ({ const Value t181338[] = {add(X_76967, Value((({ double t181339 = (num(element(element(l2_76973, i_76974), 0.0)) * num(wide4_76970)); (t181339 + ((num(G.BEND_2670) * num(y_76975)) * num(y_76975))); }) * num(m3_76969)))), Value((num(Y_76968) - (num(y_76975) * num(m3_76969))))}; invoke(t181337, NM(276), SITE(114895), t181338, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_76966, NM(51), SITE(114896)))) {
{
for (Walk t181340(get(l_76966, NM(51), SITE(114897))); t181340.next();) { Value q2_76976 = t181340.now();
(void)({ const Value t181341[] = {c2_76965, q2_76976, X_76967, Y_76968, m3_76969, wide4_76970}; call(G.poly_2672, undefined, t181341, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t181342 = get(l_76966, NM(211), SITE(114898)); !truthy(t181342) ? t181342 : Value(less(m3_76969, Value(26.0), 1)); }))) {
{
(void)({ const Value t181343 = c2_76965; ({ const Value t181344[] = {add(X_76967, Value(((num(element(element(l_76966, 0.0), 0.0)) * num(m3_76969)) * num(wide4_76970)))), Value((num(Y_76968) - (num(element(element(l_76966, 0.0), 1.0)) * num(m3_76969))))}; invoke(t181343, NM(326), SITE(114899), t181344, uint32_t(2)); }); });
{ double i_76977 = 1.0;
for (; ({ double t181346 = i_76977; (t181346 < (num(lengthOf(l_76966, SITE(114900))) - 1.0)); }); (i_76977 = (i_76977 + 1.0))) {
{
Value a2_76978 = element(l_76966, i_76977); Value b_76979 = element(l_76966, (i_76977 + 1.0));
(void)({ const Value t181347 = c2_76965; ({ const Value t181348[] = {add(X_76967, Value(((num(element(a2_76978, 0.0)) * num(m3_76969)) * num(wide4_76970)))), Value((num(Y_76968) - (num(element(a2_76978, 1.0)) * num(m3_76969)))), add(X_76967, Value((((num(({ Value t181349 = element(a2_76978, 0.0); add(t181349, element(b_76979, 0.0)); })) / 2.0) * num(m3_76969)) * num(wide4_76970)))), Value((num(Y_76968) - ((num(({ Value t181350 = element(a2_76978, 1.0); add(t181350, element(b_76979, 1.0)); })) / 2.0) * num(m3_76969))))}; invoke(t181347, NM(327), SITE(114901), t181348, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t181351 = c2_76965; ({ const Value t181352[] = {add(X_76967, Value(((num(element(element(l_76966, 0.0), 0.0)) * num(m3_76969)) * num(wide4_76970)))), Value((num(Y_76968) - (num(element(element(l_76966, 0.0), 1.0)) * num(m3_76969))))}; invoke(t181351, NM(326), SITE(114902), t181352, uint32_t(2)); }); });
{ double i_76980 = 1.0;
for (; ({ double t181354 = i_76980; less(Value(t181354), lengthOf(l_76966, SITE(114903)), 0); }); (i_76980 = (i_76980 + 1.0))) {
(void)({ const Value t181355 = c2_76965; ({ const Value t181356[] = {add(X_76967, Value(((num(element(element(l_76966, i_76980), 0.0)) * num(m3_76969)) * num(wide4_76970)))), Value((num(Y_76968) - (num(element(element(l_76966, i_76980), 1.0)) * num(m3_76969))))}; invoke(t181355, NM(276), SITE(114904), t181356, uint32_t(2)); }); });
} }
return undefined;
}
// function 87306
Value w12565(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_77377 = c.fn->held_()[0]; const Value i_77372 = c.fn->held_()[1]; const Value ups_77376 = c.fn->held_()[2];  const Value t182425 = listOf(c[0]); Value a2_77379 = element(t182425, 0.0); Value b_77380 = element(t182425, 1.0); Value e_77381 = c[1]; 
(void)({ const Value t182426 = hill2_77377; ({ const Value t182427[] = {listed({a2_77379, add(b_77380, Value((6.0 * (num(({ const Value t182428[] = {get(i_77372, NM(492), SITE(115519)), add(Value(30.0), e_77381)}; call(G.hash_268, undefined, t182428, uint32_t(2)); })) - 0.5))))})}; invoke(t182426, NM(2), SITE(115520), t182427, uint32_t(1)); }); });
Value n3_77382 = element(ups_77376, add(e_77381, Value(1.0)));
if (truthy(n3_77382)) {
for (Walk t182429(listed({Value(0.33), Value(0.67)})); t182429.next();) { Value u_77383 = t182429.now();
(void)({ const Value t182430 = hill2_77377; ({ const Value t182431[] = {listed({({ const Value t182432[] = {a2_77379, element(n3_77382, 0.0), u_77383}; call(G.mix3_265, undefined, t182432, uint32_t(3)); }), ({ Value t182436 = ({ const Value t182433[] = {b_77380, element(n3_77382, 1.0), u_77383}; call(G.mix3_265, undefined, t182433, uint32_t(3)); }); add(t182436, Value(({ double t182435 = (less(e_77381, Value(3.0), 1) ? 16.0 : 5.0); (t182435 * (num(({ const Value t182434[] = {get(i_77372, NM(492), SITE(115521)), add(Value(50.0), e_77381), Value(double(i32((num(u_77383) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t182434, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t182430, NM(2), SITE(115522), t182431, uint32_t(1)); }); });
}
}
return undefined;
}
// at7 87641
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77581 = c[0]; Value X_77582 = c[1]; Value z_77583 = c[2]; Value t182994 = c[3]; if (t182994.undef()) t182994 = Value(0.0); Value seed2_77584 = t182994; 
return f477(K2_77581, made(SHAPE(88), {({ const Value t182995 = K2_77581; ({ const Value t182996[] = {X_77582, z_77583}; invoke(t182995, NM(592), SITE(115889), t182996, uint32_t(2)); }); }), add(({ const Value t182997 = K2_77581; ({ const Value t182998[] = {({ const Value t182999 = get(K2_77581, NM(104), SITE(115890)); ({ const Value t183000[] = {X_77582, z_77583}; invoke(t182999, NM(81), SITE(115891), t183000, uint32_t(2)); }); }), z_77583}; invoke(t182997, NM(593), SITE(115892), t182998, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t183001 = get(K2_77581, NM(116), SITE(115893)); (num(t183001) / num(add(z_77583, get(K2_77581, NM(587), SITE(115894))))); })), ({ const Value t183002[] = {K2_77581, z_77583}; call(G.matAt2_2716, undefined, t183002, uint32_t(2)); }), ({ const Value t183003 = K2_77581; ({ const Value t183004[] = {({ const Value t183005 = K2_77581; ({ const Value t183006[] = {get(K2_77581, NM(49), SITE(115895)), get(get(K2_77581, NM(207), SITE(115896)), NM(579), SITE(115897)), ({ const Value t183007 = K2_77581; ({ const Value t183008[] = {z_77583}; invoke(t183007, NM(589), SITE(115898), t183008, uint32_t(1)); }); })}; invoke(t183005, NM(556), SITE(115899), t183006, uint32_t(3)); }); }), Value(0.55)}; invoke(t183003, NM(555), SITE(115900), t183004, uint32_t(2)); }); }), Value(function(w12592, "r", 1, {seed2_77584}, 2))}), undefined);
}
// r 87641
Value w12592(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_77584 = c.fn->held_()[0];  Value n3_77585 = c[0]; 
return ({ const Value t183009[] = {seed2_77584, n3_77585}; call(G.hash_268, undefined, t183009, uint32_t(2)); });
}
// function 88201
Value w12679(const Call& c) { (void)c;   const Value c2_77915 = c.fn->held_()[0];   
return ({ const Value t183901 = c2_77915; invoke(t183901, NM(204), SITE(116433), nullptr, uint32_t(0)); });
}
// sign2 88273
Value w12682(const Call& c) { (void)c;     Value K2_77991 = c[0]; Value P15_77992 = c[1]; Value t_77993 = c[2]; Value w_77994 = c[3]; Value b_77995 = c[4]; Value t183914 = c[5]; if (t183914.undef()) t183914 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_77996 = t183914; 
const Value t183915 = K2_77991; needObject(t183915); Value c2_77997 = get(t183915, NM(186), SITE(116444));
(void)({ const Value t183918 = ({ const Value t183916 = K2_77991; ({ const Value t183917[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_77992, NM(302), SITE(116445))))))), Value(700.0)}; invoke(t183916, NM(586), SITE(116446), t183917, uint32_t(2)); }); }); set(c2_77997, NM(26), t183918, SITE(116447)); t183918; });
Value W9_77998 = add(get(({ const Value t183919 = c2_77997; ({ const Value t183920[] = {t_77993}; invoke(t183919, NM(28), SITE(116448), t183920, uint32_t(1)); }); }), NM(29), SITE(116449)), Value(6.0));
if (less(W9_77998, Value((num(w_77994) * num(get(P15_77992, NM(302), SITE(116450))))), 1)) {
return undefined;
}
(void)({ const Value t183921 = P15_77992; ({ const Value t183922[] = {Value(({ double t183923 = (num(w_77994) / 2.0); (t183923 - ((num(W9_77998) / num(get(P15_77992, NM(302), SITE(116451)))) / 2.0)); })), b_77995, Value((num(W9_77998) / num(get(P15_77992, NM(302), SITE(116452))))), Value(Jmax(0.95, (9.0 / num(get(P15_77992, NM(302), SITE(116453)))))), q2_77996, Value(false)}; invoke(t183921, NM(476), SITE(116454), t183922, uint32_t(6)); }); });
(void)({ const Value t183927 = ({ const Value t183924 = K2_77991; ({ const Value t183925[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t183926 = (0.55 + (0.4 * num(get(get(K2_77991, NM(207), SITE(116455)), NM(576), SITE(116456))))); (t183926 + (0.3 * num(get(get(K2_77991, NM(207), SITE(116457)), NM(65), SITE(116458))))); }))}; invoke(t183924, NM(555), SITE(116459), t183925, uint32_t(2)); }); }); set(c2_77997, NM(27), t183927, SITE(116460)); t183927; });
(void)({ const Value t183928 = TX(11); set(c2_77997, NM(31), t183928, SITE(116461)); t183928; });
(void)({ const Value t183929 = c2_77997; ({ const Value t183930[] = {t_77993, ({ const Value t183931 = P15_77992; ({ const Value t183932[] = {Value((num(w_77994) / 2.0))}; invoke(t183931, NM(477), SITE(116462), t183932, uint32_t(1)); }); }), ({ const Value t183933 = P15_77992; ({ const Value t183934[] = {add(b_77995, Value(0.16))}; invoke(t183933, NM(560), SITE(116463), t183934, uint32_t(1)); }); })}; invoke(t183929, NM(33), SITE(116464), t183930, uint32_t(3)); }); });
(void)({ const Value t183935 = TX(13); set(c2_77997, NM(31), t183935, SITE(116465)); t183935; });
return undefined;
}
// species 88643
Value w12714(const Call& c) { (void)c;     Value r4_78087 = c[0]; Value d_78088 = c[1]; Value H7_78089 = c[2]; 
return (less(H7_78089, Value(1650.0), 1) ? (less(r4_78087, Value(0.2), 0) ? listed({TX(1982), Value(6.0), Value(13.0)}) : (less(r4_78087, Value(0.4), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(3.2)}))) : (less(r4_78087, Value(0.5), 0) ? listed({TX(537), Value(10.0), Value(22.0)}) : (less(r4_78087, Value(0.7), 0) ? listed({TX(1982), Value(10.0), Value(20.0)}) : listed({TX(542), Value(0.8), Value(3.0)}))));
}
// scooters 88753
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78156 = c[0]; Value q2_78157 = c[1]; Value T6_78158 = c[2]; 
Value P15_78159 = f477(K2_78156, T6_78158, undefined);
{ double e_78160 = 0.0;
for (; (e_78160 < 4.0); (e_78160 = (e_78160 + 1.0))) {
{
double a2_78161 = ((-4.0) + (e_78160 * 1.9)); Value c2_78162 = ({ Value t184172 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t184172, double(i32(num(({ double t184171 = e_78160; add(Value(t184171), get(q2_78157, NM(495), SITE(116648))); }))) & i32(3.0))); });
for (Walk t184173(listed({Value((-0.55)), Value(0.6)})); t184173.next();) { Value b_78163 = t184173.now();
(void)({ const Value t184174 = P15_78159; ({ const Value t184175[] = {add(Value(a2_78161), b_78163), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t184174, NM(349), SITE(116649), t184175, uint32_t(4)); }); });
}
(void)({ const Value t184176 = P15_78159; ({ const Value t184177[] = {listed({listed({Value((a2_78161 - 0.9)), Value(0.4)}), listed({Value((a2_78161 - 0.75)), Value(0.85)}), listed({Value((a2_78161 - 0.1)), Value(0.8)}), listed({Value((a2_78161 + 0.05)), Value(0.38)}), listed({Value((a2_78161 + 0.35)), Value(0.36)}), listed({Value((a2_78161 + 0.5)), Value(1.02)}), listed({Value((a2_78161 + 0.64)), Value(0.98)}), listed({Value((a2_78161 + 0.55)), Value(0.24)}), listed({Value((a2_78161 - 0.3)), Value(0.22)})}), c2_78162}; invoke(t184176, NM(562), SITE(116650), t184177, uint32_t(2)); }); });
(void)({ const Value t184178 = P15_78159; ({ const Value t184179[] = {listed({listed({Value((a2_78161 - 0.75)), Value(0.85)}), listed({Value((a2_78161 - 0.7)), Value(0.98)}), listed({Value((a2_78161 - 0.05)), Value(0.95)}), listed({Value((a2_78161 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t184178, NM(562), SITE(116651), t184179, uint32_t(2)); }); });
(void)({ const Value t184180 = P15_78159; ({ const Value t184181[] = {listed({listed({listed({Value((a2_78161 + 0.5)), Value(1.02)}), listed({Value((a2_78161 + 0.36)), Value(1.12)})})}), get(P15_78159, NM(190), SITE(116652)), Value(1.1)}; invoke(t184180, NM(210), SITE(116653), t184181, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t184182[] = {K2_78156}; call(G.out4_2789, undefined, t184182, uint32_t(1)); }))) {
{
(void)({ const Value t184183[] = {K2_78156, q2_78157, Value(4.0), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one6_2792, undefined, t184183, uint32_t(4)); });
(void)({ const Value t184184[] = {K2_78156, q2_78157, Value(4.9), made(SHAPE(1579), {Value((-1.0)), TX(1413)}), Value(1.0)}; call(G.one6_2792, undefined, t184184, uint32_t(5)); });
}
}
return undefined;
}
// oldstation 90329
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78785 = c[0]; Value i_78786 = c[1]; Value T6_78787 = c[2]; 
const Value t185504 = T6_78787; needObject(t185504); Value r4_78788 = get(t185504, NM(61), SITE(117385)); double dir_78789 = (less(({ const Value t185505[] = {Value(1.0)}; call(r4_78788, undefined, t185505, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_78790 = ({ const Value t185506[] = {K2_78785, get(T6_78787, NM(477), SITE(117386)), add(get(T6_78787, NM(8), SITE(117387)), Value(1.0)), get(T6_78787, NM(302), SITE(117388)), get(T6_78787, NM(49), SITE(117389)), Value(dir_78789)}; call(G.pen4_2825, undefined, t185506, uint32_t(6)); }); Value mat5_78791 = ({ const Value t185507[] = {K2_78785}; call(G.near5_2823, undefined, t185507, uint32_t(1)); }); Value wall6_78792 = ({ const Value t185508[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_78791, undefined, t185508, uint32_t(1)); }); Value rust2_78793 = ({ const Value t185509[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_78791, undefined, t185509, uint32_t(1)); }); Value dark5_78794 = ({ const Value t185510[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_78791, undefined, t185510, uint32_t(1)); }); const Value t185511 = K2_78785; needObject(t185511); Value c2_78795 = get(t185511, NM(186), SITE(117390));
(void)({ const double t185512 = 1.0; set(c2_78795, NM(290), Value(t185512), SITE(117391)); t185512; });
(void)({ const Value t185513 = P15_78790; ({ const Value t185514[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall6_78792}; invoke(t185513, NM(476), SITE(117392), t185514, uint32_t(5)); }); });
(void)({ const Value t185515 = P15_78790; ({ const Value t185516[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t185517[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_78791, undefined, t185517, uint32_t(1)); })}; invoke(t185515, NM(562), SITE(117393), t185516, uint32_t(2)); }); });
(void)({ const Value t185518 = P15_78790; ({ const Value t185519[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_78794}; invoke(t185518, NM(476), SITE(117394), t185519, uint32_t(5)); }); });
(void)({ const Value t185520 = P15_78790; ({ const Value t185521[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_78794}; invoke(t185520, NM(476), SITE(117395), t185521, uint32_t(5)); }); });
(void)({ const Value t185522 = P15_78790; ({ const Value t185523[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t185524[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_78791, undefined, t185524, uint32_t(1)); }), Value(1.6)}; invoke(t185522, NM(210), SITE(117396), t185523, uint32_t(3)); }); });
(void)({ const Value t185525 = P15_78790; ({ const Value t185526[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_78794}; invoke(t185525, NM(476), SITE(117397), t185526, uint32_t(5)); }); });
if (less(get(T6_78787, NM(302), SITE(117398)), Value(3.4), 1)) {
{
(void)({ const Value t185527 = P15_78790; ({ const Value t185528[] = {TX(548), Value(6.2), Value(3.35), Value(0.72), ({ const Value t185529 = K2_78785; ({ const Value t185530[] = {G.WHITE11_2818, Value(0.42)}; invoke(t185529, NM(555), SITE(117399), t185530, uint32_t(2)); }); })}; invoke(t185527, NM(39), SITE(117400), t185528, uint32_t(5)); }); });
(void)({ const Value t185531 = P15_78790; ({ const Value t185532[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t185533 = K2_78785; ({ const Value t185534[] = {G.BLACK9_2820, Value(0.35)}; invoke(t185533, NM(555), SITE(117401), t185534, uint32_t(2)); }); }), Value(0.8)}; invoke(t185531, NM(210), SITE(117402), t185532, uint32_t(3)); }); });
}
}
(void)({ const Value t185535 = P15_78790; ({ const Value t185536[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_78793}; invoke(t185535, NM(562), SITE(117403), t185536, uint32_t(2)); }); });
(void)({ const Value t185537 = P15_78790; ({ const Value t185538[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t185539[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_78791, undefined, t185539, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T6_78787, NM(302), SITE(117404))))))}; invoke(t185537, NM(210), SITE(117405), t185538, uint32_t(3)); }); });
for (Walk t185540(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t185540.next();) { const Value t185541 = listOf(t185540.now()); Value a2_78797 = element(t185541, 0.0); Value col_78798 = element(t185541, 1.0);
{
(void)({ const Value t185542 = P15_78790; ({ const Value t185543[] = {Value((num(a2_78797) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t185544[] = {col_78798}; call(mat5_78791, undefined, t185544, uint32_t(1)); })}; invoke(t185542, NM(476), SITE(117406), t185543, uint32_t(5)); }); });
(void)({ const Value t185545 = P15_78790; ({ const Value t185546[] = {Value((num(a2_78797) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t185547[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_78791, undefined, t185547, uint32_t(1)); })}; invoke(t185545, NM(476), SITE(117407), t185546, uint32_t(5)); }); });
(void)({ const Value t185548 = P15_78790; ({ const Value t185549[] = {a2_78797, Value(2.22), Value(0.28), ({ const Value t185550[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78791, undefined, t185550, uint32_t(1)); }), Value(true)}; invoke(t185548, NM(349), SITE(117408), t185549, uint32_t(5)); }); });
(void)({ const Value t185551 = P15_78790; ({ const Value t185552[] = {listed({listed({listed({add(a2_78797, Value(0.3)), Value(1.3)}), listed({add(a2_78797, Value(0.62)), Value(0.8)}), listed({add(a2_78797, Value(0.5)), Value(0.25)})})}), dark5_78794, Value(1.0)}; invoke(t185551, NM(210), SITE(117409), t185552, uint32_t(3)); }); });
}
}
Value Q6_78796 = ({ const Value t185553[] = {K2_78785, ({ const Value t185554 = P15_78790; ({ const Value t185555[] = {Value((-13.5))}; invoke(t185554, NM(477), SITE(117410), t185555, uint32_t(1)); }); }), ({ const Value t185556 = P15_78790; ({ const Value t185557[] = {Value(0.0)}; invoke(t185556, NM(560), SITE(117411), t185557, uint32_t(1)); }); }), get(T6_78787, NM(302), SITE(117412)), get(T6_78787, NM(49), SITE(117413)), Value(dir_78789)}; call(G.pen4_2825, undefined, t185553, uint32_t(6)); });
(void)({ const Value t185558 = Q6_78796; ({ const Value t185559[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_78793}; invoke(t185558, NM(562), SITE(117414), t185559, uint32_t(2)); }); });
(void)({ const Value t185560 = Q6_78796; ({ const Value t185561[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_78794}; invoke(t185560, NM(562), SITE(117415), t185561, uint32_t(2)); }); });
(void)({ const Value t185562 = Q6_78796; ({ const Value t185563[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t185564[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_78791, undefined, t185564, uint32_t(1)); })}; invoke(t185562, NM(476), SITE(117416), t185563, uint32_t(5)); }); });
(void)({ const Value t185565 = Q6_78796; ({ const Value t185566[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t185567[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_78791, undefined, t185567, uint32_t(1)); })}; invoke(t185565, NM(476), SITE(117417), t185566, uint32_t(5)); }); });
(void)({ const Value t185568 = P15_78790; ({ const Value t185569[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t185570[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_78791, undefined, t185570, uint32_t(1)); })}; invoke(t185568, NM(476), SITE(117418), t185569, uint32_t(5)); }); });
(void)({ const Value t185571 = P15_78790; ({ const Value t185572[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t185573[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_78791, undefined, t185573, uint32_t(1)); })}; invoke(t185571, NM(562), SITE(117419), t185572, uint32_t(2)); }); });
return undefined;
}
// pinnacle 90743
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79022 = c[0]; Value i_79023 = c[1]; Value T6_79024 = c[2]; 
double w_79025 = (200.0 * num(get(T6_79024, NM(302), SITE(117959)))); double h4_79026 = (105.0 * num(get(T6_79024, NM(302), SITE(117960))));
(void)({ Value t186484 = get(T6_79024, NM(477), SITE(117961)); Value t186485 = add(get(T6_79024, NM(8), SITE(117962)), Value((h4_79026 * 0.22))); f2761(K2_79022, t186484, t186485, (w_79025 * 1.7), (h4_79026 * 1.25), made(SHAPE(1929), {get(i_79023, NM(492), SITE(117963)), Value((h4_79026 * 0.9)), (less(({ const Value t186480 = T6_79024; ({ const Value t186481[] = {Value(1.0)}; invoke(t186480, NM(61), SITE(117964), t186481, uint32_t(1)); }); }), Value(0.5), 0) ? TX(2083) : TX(1995)), get(i_79023, NM(493), SITE(117965)), ({ const Value t186482[] = {K2_79022}; call(G.sunSide_1153, undefined, t186482, uint32_t(1)); }), Value((num(({ const Value t186483[] = {K2_79022}; call(G.dusk2_2854, undefined, t186483, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// share 91813
Value w13019(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79605 = c.fn->held_()[0]; const Value K2_79596 = c.fn->held_()[1];  Value X_79606 = c[0]; Value zz_79607 = c[1]; 
return Value(({ Value t187884 = ({ const Value t187880[] = {sd_79605, X_79606, zz_79607}; call(G.mesa2_2888, undefined, t187880, uint32_t(3)); }); (num(t187884) * num(({ const Value t187882 = ({ const Value t187881[] = {K2_79596, TX(12355)}; call(G.share3_2893, undefined, t187881, uint32_t(2)); }); ({ const Value t187883[] = {X_79606}; call(t187882, undefined, t187883, uint32_t(1)); }); }))); }));
}
// school 93950
Value w13170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80294 = c[0]; Value i_80295 = c[1]; Value T6_80296 = c[2]; 
Value P15_80297 = ({ const Value t189312[] = {K2_80294, T6_80296}; call(G.kit3_2978, undefined, t189312, uint32_t(2)); }); Value W9_80298 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t189313 = P15_80297; ({ const Value t189314[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_80298}; invoke(t189313, NM(476), SITE(119721), t189314, uint32_t(5)); }); });
(void)({ const Value t189315 = P15_80297; ({ const Value t189316[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_80295, NM(492), SITE(119722))}; invoke(t189315, NM(569), SITE(119723), t189316, uint32_t(9)); }); });
(void)({ const Value t189317 = P15_80297; ({ const Value t189318[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t189317, NM(476), SITE(119724), t189318, uint32_t(5)); }); });
(void)({ const Value t189319 = P15_80297; ({ const Value t189320[] = {TX(12854), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t189319, NM(39), SITE(119725), t189320, uint32_t(5)); }); });
(void)({ const Value t189321 = P15_80297; ({ const Value t189322[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t189321, NM(210), SITE(119726), t189322, uint32_t(3)); }); });
(void)({ const Value t189323 = P15_80297; ({ const Value t189324[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K2_80294, NM(502), SITE(119727))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t189323, NM(562), SITE(119728), t189324, uint32_t(2)); }); });
(void)({ const Value t189325 = P15_80297; ({ const Value t189326[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t189327 = K2_80294; ({ const Value t189328[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t189327, NM(584), SITE(119729), t189328, uint32_t(2)); }); })}; invoke(t189325, NM(562), SITE(119730), t189326, uint32_t(2)); }); });
(void)({ const Value t189329 = P15_80297; ({ const Value t189330[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t189329, NM(210), SITE(119731), t189330, uint32_t(3)); }); });
for (Walk t189331(listed({Value(9.0), Value(53.0)})); t189331.next();) { Value a2_80299 = t189331.now();
{
(void)({ const Value t189332 = P15_80297; ({ const Value t189333[] = {listed({listed({listed({a2_80299, Value(0.0)}), listed({a2_80299, Value(21.0)})})}), get(P15_80297, NM(190), SITE(119732)), Value(1.3)}; invoke(t189332, NM(210), SITE(119733), t189333, uint32_t(3)); }); });
(void)({ const Value t189334 = P15_80297; ({ const Value t189335[] = {Value((num(a2_80299) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t189334, NM(476), SITE(119734), t189335, uint32_t(5)); }); });
{ double e_80300 = 0.0;
for (; (e_80300 < 4.0); (e_80300 = (e_80300 + 1.0))) {
(void)({ const Value t189337 = P15_80297; ({ const Value t189338[] = {Value(({ double t189339 = (num(a2_80299) - 1.5); (t189339 + e_80300); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t189337, NM(133), SITE(119735), t189338, uint32_t(6)); }); });
} }
(void)({ const Value t189340 = P15_80297; ({ const Value t189341[] = {a2_80299, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t189340, NM(572), SITE(119736), t189341, uint32_t(6)); }); });
}
}
(void)({ const Value t189342 = P15_80297; ({ const Value t189343[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t189342, NM(476), SITE(119737), t189343, uint32_t(5)); }); });
(void)({ const Value t189344 = P15_80297; ({ const Value t189345[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t189344, NM(476), SITE(119738), t189345, uint32_t(5)); }); });
(void)({ const Value t189346 = P15_80297; ({ const Value t189347[] = {TX(12855), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t189346, NM(39), SITE(119739), t189347, uint32_t(5)); }); });
(void)({ const Value t189348 = K2_80294; ({ const Value t189349[] = {made(SHAPE(520), {TX(12856), Value((num(get(i_80295, NM(103), SITE(119740))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80295, NM(493), SITE(119741))) - 1.0)), Value(function(w13171, "", 1, {K2_80294, i_80295}, 2))}; invoke(t189348, NM(1596), SITE(119742), t189349, uint32_t(3)); }); });
(void)({ const Value t189350[] = {K2_80294, i_80295, Value((num(get(i_80295, NM(493), SITE(119743))) - 1.0)), listed({listed({Value((num(get(P15_80297, NM(370), SITE(119744))) * 24.0)), made(SHAPE(1951), {Value(1.0), Value(1.0), Value((num(get(K2_80294, NM(502), SITE(119745))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_80297, NM(370), SITE(119746))) * 31.0)), made(SHAPE(1951), {Value(1.0), Value((-1.0)), Value(((num(get(K2_80294, NM(502), SITE(119747))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1952), {Value(1.0), TX(511), Value(0.84)})})})}; call(G.people3_2984, undefined, t189350, uint32_t(4)); });
return undefined;
}
// function 93999
Value w13174(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80314 = c.fn->held_()[0]; const Value T6_80316 = c.fn->held_()[1]; const Value i_80315 = c.fn->held_()[2];   
Value P15_80317 = ({ const Value t189388[] = {K2_80314, T6_80316}; call(G.kit3_2978, undefined, t189388, uint32_t(2)); }); Value Q6_80318 = ({ const Value t189389[] = {K2_80314, get(T6_80316, NM(477), SITE(119771)), get(T6_80316, NM(8), SITE(119772)), get(T6_80316, NM(302), SITE(119773)), get(T6_80316, NM(49), SITE(119774))}; call(G.pen4_2825, undefined, t189389, uint32_t(5)); }); Value C7_80319 = ({ Value t189391 = G.NEON2_2822; element(t189391, ({ Value t189390 = listed({TX(2255), TX(2180), TX(2253)}); element(t189390, Jmod(num(get(i_80315, NM(492), SITE(119775))), 3.0)); })); }); Value q2_80320 = ({ Value t189392 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t189392, Jmod(num(get(i_80315, NM(492), SITE(119776))), 3.0)); });
(void)({ const Value t189393 = P15_80317; ({ const Value t189394[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_80320}; invoke(t189393, NM(476), SITE(119777), t189394, uint32_t(5)); }); });
(void)({ const Value t189395 = P15_80317; ({ const Value t189396[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t189395, NM(476), SITE(119778), t189396, uint32_t(5)); }); });
(void)({ const Value t189397 = P15_80317; ({ const Value t189398[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_80320}; invoke(t189397, NM(476), SITE(119779), t189398, uint32_t(5)); }); });
(void)({ const Value t189399 = P15_80317; ({ const Value t189400[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t189399, NM(566), SITE(119780), t189400, uint32_t(5)); }); });
(void)({ const Value t189401 = P15_80317; ({ const Value t189402[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_80315, NM(492), SITE(119781))}; invoke(t189401, NM(569), SITE(119782), t189402, uint32_t(9)); }); });
(void)({ const Value t189403 = P15_80317; ({ const Value t189404[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t189403, NM(476), SITE(119783), t189404, uint32_t(5)); }); });
(void)({ const Value t189405 = P15_80317; ({ const Value t189406[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t189405, NM(476), SITE(119784), t189406, uint32_t(5)); }); });
(void)({ const Value t189407[] = {K2_80314, Q6_80318, ({ Value t189408 = listed({TX(12861), TX(12862), TX(12863)}); element(t189408, Jmod(num(get(i_80315, NM(492), SITE(119785))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C7_80319, Value(1.0)}; call(G.neonText_2828, undefined, t189407, uint32_t(8)); });
(void)({ const Value t189409 = P15_80317; ({ const Value t189410[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t189411 = K2_80314; ({ const Value t189412[] = {({ const Value t189413 = K2_80314; ({ const Value t189414[] = {({ const Value t189415 = get(K2_80314, NM(207), SITE(119786)); ({ const Value t189416[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t189415, NM(193), SITE(119787), t189416, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t189417 = get(K2_80314, NM(207), SITE(119788)); ({ const Value t189418[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189417, NM(220), SITE(119789), t189418, uint32_t(4)); }); }))))}; invoke(t189413, NM(556), SITE(119790), t189414, uint32_t(3)); }); })}; invoke(t189411, NM(555), SITE(119791), t189412, uint32_t(1)); }); })}; invoke(t189409, NM(476), SITE(119792), t189410, uint32_t(5)); }); });
{ double e_80321 = 0.0;
for (; (e_80321 < 12.0); (e_80321 = (e_80321 + 1.0))) {
(void)({ const Value t189420 = P15_80317; ({ const Value t189421[] = {Value(((-9.4) + (e_80321 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t189422 = (num(get(K2_80314, NM(502), SITE(119793))) * 2.0); (t189422 - e_80321); })))))}; invoke(t189420, NM(133), SITE(119794), t189421, uint32_t(5)); }); });
} }
for (Walk t189423(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t189423.next();) { Value a2_80322 = t189423.now();
(void)({ const Value t189424[] = {P15_80317, a2_80322, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_80322)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189424, uint32_t(5)); });
}
(void)({ const Value t189425 = P15_80317; ({ const Value t189426[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80317, NM(190), SITE(119795))}; invoke(t189425, NM(476), SITE(119796), t189426, uint32_t(5)); }); });
(void)({ const Value t189427 = P15_80317; ({ const Value t189428[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80317, NM(190), SITE(119797))}; invoke(t189427, NM(476), SITE(119798), t189428, uint32_t(5)); }); });
(void)({ const Value t189429 = P15_80317; ({ const Value t189430[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t189429, NM(476), SITE(119799), t189430, uint32_t(5)); }); });
(void)({ const Value t189431[] = {K2_80314, Q6_80318, TX(12864), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2822, NM(1107), SITE(119800))}; call(G.neonText_2828, undefined, t189431, uint32_t(7)); });
(void)({ const Value t189432[] = {K2_80314, Q6_80318, TX(12865), Value(47.2), Value(14.6), Value(2.4), C7_80319, ({ const Value t189433[] = {K2_80314, get(i_80315, NM(492), SITE(119801))}; call(G.flick2_2829, undefined, t189433, uint32_t(2)); })}; call(G.neonText_2828, undefined, t189432, uint32_t(8)); });
return undefined;
}
// function 94785
Value w13249(const Call& c) { (void)c;     Value a2_80786 = c[0]; 
return listed({listed({a2_80786, Value(0.0)}), listed({a2_80786, Value(2.7)})});
}
// gasruin 96051
Value w13401(const Call& c) { (void)c;     Value K2_81613 = c[0]; Value q2_81614 = c[1]; Value T6_81615 = c[2]; 
Value P15_81616 = f477(K2_81613, T6_81615, made(SHAPE(272), {Value((less(({ const Value t192804 = T6_81615; ({ const Value t192805[] = {Value(1.0)}; invoke(t192804, NM(61), SITE(121904), t192805, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_81617 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t192806 = P15_81616; ({ const Value t192807[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_81617}; invoke(t192806, NM(562), SITE(121905), t192807, uint32_t(2)); }); });
(void)({ const Value t192808 = P15_81616; ({ const Value t192809[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t192810 = K2_81613; ({ const Value t192811[] = {({ const Value t192812 = get(K2_81613, NM(207), SITE(121906)); ({ const Value t192813[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t192812, NM(193), SITE(121907), t192813, uint32_t(1)); }); })}; invoke(t192810, NM(555), SITE(121908), t192811, uint32_t(1)); }); })}; invoke(t192808, NM(562), SITE(121909), t192809, uint32_t(2)); }); });
(void)({ const Value t192814 = P15_81616; ({ const Value t192815[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t192816 = K2_81613; ({ const Value t192817[] = {({ const Value t192818 = get(K2_81613, NM(207), SITE(121910)); ({ const Value t192819[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t192818, NM(193), SITE(121911), t192819, uint32_t(1)); }); })}; invoke(t192816, NM(555), SITE(121912), t192817, uint32_t(1)); }); })}; invoke(t192814, NM(562), SITE(121913), t192815, uint32_t(2)); }); });
(void)({ const Value t192820 = P15_81616; ({ const Value t192821[] = {TX(548), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t192820, NM(39), SITE(121914), t192821, uint32_t(7)); }); });
(void)({ const Value t192822 = P15_81616; ({ const Value t192823[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t192822, NM(476), SITE(121915), t192823, uint32_t(5)); }); });
(void)({ const Value t192824 = P15_81616; ({ const Value t192825[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t192824, NM(562), SITE(121916), t192825, uint32_t(2)); }); });
(void)({ const Value t192826 = P15_81616; ({ const Value t192827[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_81616, NM(190), SITE(121917)), Value(1.6)}; invoke(t192826, NM(210), SITE(121918), t192827, uint32_t(3)); }); });
(void)({ const Value t192828 = P15_81616; ({ const Value t192829[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t192828, NM(349), SITE(121919), t192829, uint32_t(4)); }); });
{ double e_81618 = 0.0;
for (; (e_81618 < 5.0); (e_81618 = (e_81618 + 1.0))) {
(void)({ const Value t192831 = P15_81616; ({ const Value t192832[] = {listed({listed({Value((1.0 + (e_81618 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_81618 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_81618 * 0.5))), Value(0.0)})}), w_81617, Value(false)}; invoke(t192831, NM(562), SITE(121920), t192832, uint32_t(3)); }); });
} }
return undefined;
}
// function 96147
Value w13415(const Call& c) { (void)c;   const Value n3_81678 = c.fn->held_()[0]; const Value a2_81674 = c.fn->held_()[1]; const Value d_81676 = c.fn->held_()[2]; const Value b_81675 = c.fn->held_()[3]; const Value e_81677 = c.fn->held_()[4]; const Value v_81681 = c.fn->held_()[5]; const Value r4_81680 = c.fn->held_()[6]; const Value q2_81679 = c.fn->held_()[7];  Value K3_81682 = c[0]; Value P16_81683 = c[1]; 
return ({ const Value t192937 = P16_81683; ({ const Value t192938[] = {n3_81678, Value(function(w13416, "", 1, {n3_81678, a2_81674, d_81676, b_81675, e_81677, K3_81682, v_81681}, 2)), Value(Jmax(1.0, num(r4_81680))), q2_81679}; invoke(t192937, NM(197), SITE(122002), t192938, uint32_t(4)); }); });
}
// rimpoint 96594
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81957 = c[0]; Value i_81958 = c[1]; Value T6_81959 = c[2]; 
Value P15_81960 = ({ const Value t193754[] = {K2_81957, ({ const Value t193755[] = {K2_81957, i_81958, T6_81959}; call(G.atRoad_3022, undefined, t193755, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193754, uint32_t(2)); });
for (Walk t193756(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t193756.next();) { const Value t193757 = listOf(t193756.now()); Value a2_81961 = element(t193757, 0.0); Value h4_81962 = element(t193757, 1.0); Value n3_81963 = element(t193757, 2.0);
(void)({ const Value t193758 = P15_81960; ({ const Value t193759[] = {a2_81961, Value((-0.2)), h4_81962, TX(541), n3_81963}; invoke(t193758, NM(574), SITE(122470), t193759, uint32_t(5)); }); });
}
(void)({ const Value t193760 = P15_81960; ({ const Value t193761[] = {({ Arr* t193762 = array(5); t193762->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t193762->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t193762->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t193762->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t193762, ({ const Value t193763 = global(NM(122), SITE(122471)); ({ const Value t193764[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13452, "", 2, {}, 2))}; invoke(t193763, NM(123), SITE(122472), t193764, uint32_t(2)); }); })); Value{t193762}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_81960, NM(302), SITE(122473))))))}; invoke(t193760, NM(210), SITE(122474), t193761, uint32_t(3)); }); });
(void)({ const Value t193765 = P15_81960; ({ const Value t193766[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t193765, NM(210), SITE(122475), t193766, uint32_t(3)); }); });
(void)({ const Value t193767 = P15_81960; ({ const Value t193768[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t193767, NM(562), SITE(122476), t193768, uint32_t(2)); }); });
(void)({ const Value t193769 = P15_81960; ({ const Value t193770[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t193769, NM(562), SITE(122477), t193770, uint32_t(2)); }); });
(void)({ const Value t193771 = P15_81960; ({ const Value t193772[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_81960, NM(190), SITE(122478)), Value(1.2)}; invoke(t193771, NM(210), SITE(122479), t193772, uint32_t(3)); }); });
(void)({ const Value t193773[] = {K2_81957, i_81958, Value((num(get(i_81958, NM(493), SITE(122480))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-2.4)), made(SHAPE(1579), {Value(1.0), TX(500)})}), listed({Value(0.6), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}), listed({Value(4.6), made(SHAPE(1579), {Value(1.0), TX(1076)})}), listed({Value(7.4), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(12955)})}), listed({Value(8.3), made(SHAPE(1949), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_3023, undefined, t193773, uint32_t(4)); });
return undefined;
}
// dryDay 97016
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value e_82087 = c[0]; 
return ({ const Value t194093 = ({ const Value t194092[] = {e_82087}; call(G.day9_3040, undefined, t194092, uint32_t(1)); }); !truthy(t194093) ? t194093 : Value(less(get(get(e_82087, NM(501), SITE(122708)), NM(489), SITE(122709)), Value(0.1), 0)); });
}
// tuft 97654
Value w13548(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194443[] = {({ const Value t194444[] = {Value(8.0), G.tuft2_3071}; call(G.set6_3053, undefined, t194444, uint32_t(2)); })}; call(G.bare3_3077, undefined, t194443, uint32_t(1)); });
}
// bikeman 98182
Value w13628(const Call& c) { (void)c;     Value K2_82733 = c[0]; Value q2_82734 = c[1]; Value T6_82735 = c[2]; 
double far8_82736 = 90.0; double v_82737 = 4.2; double u_82738 = Jmod(num(({ double t194991 = ((num(get(K2_82733, NM(502), SITE(123097))) * v_82737) / far8_82736); add(Value(t194991), ({ const Value t194989 = T6_82735; ({ const Value t194990[] = {Value(1.0)}; invoke(t194989, NM(61), SITE(123098), t194990, uint32_t(1)); }); })); })), 2.0); double dir_82739 = ((u_82738 < 1.0) ? 1.0 : (-1.0)); double a2_82740 = (((u_82738 < 1.0) ? u_82738 : (2.0 - u_82738)) * far8_82736); Value k_82741 = ({ const Value t194992 = T6_82735; ({ const Value t194993[] = {Value(2.0)}; invoke(t194992, NM(61), SITE(123099), t194993, uint32_t(1)); }); });
(void)({ double t194994 = (num(add(get(q2_82734, NM(103), SITE(123100)), Value(a2_82740))) - (far8_82736 / 2.0)); Value t194995 = get(q2_82734, NM(493), SITE(123101)); Value t194996 = Value(function(w13629, "", 1, {k_82741, T6_82735}, 2)); f2986(K2_82733, t194994, t194995, dir_82739, a2_82740, t194996, get(q2_82734, NM(495), SITE(123102))); });
return undefined;
}
// camp 98441
Value w13663(const Call& c) { (void)c;     Value K2_82914 = c[0]; Value q2_82915 = c[1]; Value T6_82916 = c[2]; 
(void)({ Value t195688 = get(q2_82915, NM(103), SITE(123535)); Value t195689 = get(q2_82915, NM(493), SITE(123536)); f2992(K2_82914, t195688, t195689, get(q2_82915, NM(495), SITE(123537)), T6_82916); });
return undefined;
}
// domes 98866
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83195 = c[0]; Value i_83196 = c[1]; Value T6_83197 = c[2]; 
Value P15_83198 = ({ const Value t196485[] = {K2_83195, i_83196, T6_83197}; call(G.at9_3117, undefined, t196485, uint32_t(3)); }); double n3_83199 = (3.0 + double(i32((num(({ const Value t196486 = T6_83197; ({ const Value t196487[] = {Value(1.0)}; invoke(t196486, NM(61), SITE(124085), t196487, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_83200 = 1.5;
{ double e_83201 = 0.0;
for (; (e_83201 < n3_83199); (e_83201 = (e_83201 + 1.0))) {
{
double x_83202 = ({ double t196491 = ((e_83201 - (n3_83199 / 2.0)) * 34.0); (t196491 + (10.0 * num(({ const Value t196489 = T6_83197; ({ const Value t196490[] = {Value((e_83201 + 4.0))}; invoke(t196489, NM(61), SITE(124086), t196490, uint32_t(1)); }); })))); }); double R6_83203 = ((6.0 + (5.0 * num(({ const Value t196492 = T6_83197; ({ const Value t196493[] = {Value((e_83201 + 9.0))}; invoke(t196492, NM(61), SITE(124087), t196493, uint32_t(1)); }); })))) * k_83200); Value l_83204 = Value(array());
{ double q2_83205 = 0.0;
for (; (q2_83205 <= 10.0); (q2_83205 = (q2_83205 + 1.0))) {
{
double a2_83206 = (M_PI * (1.0 - (q2_83205 / 10.0)));
(void)({ const Value t196495 = l_83204; ({ const Value t196496[] = {listed({Value((x_83202 + (std::cos(a2_83206) * R6_83203))), Value(((R6_83203 * 0.7) + (std::sin(a2_83206) * R6_83203)))})}; invoke(t196495, NM(2), SITE(124088), t196496, uint32_t(1)); }); });
}
} }
(void)({ const Value t196497 = P15_83198; ({ const Value t196498[] = {Value((x_83202 - (R6_83203 * 0.96))), Value((-4.0)), Value((R6_83203 * 1.92)), Value(((R6_83203 * 0.7) + 4.0)), ({ const Value t196499 = T6_83197; ({ const Value t196500[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t196499, NM(559), SITE(124089), t196500, uint32_t(1)); }); }), Value(false)}; invoke(t196497, NM(476), SITE(124090), t196498, uint32_t(6)); }); });
(void)({ const Value t196501 = P15_83198; ({ const Value t196502[] = {l_83204, ({ const Value t196503 = T6_83197; ({ const Value t196504[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t196503, NM(559), SITE(124091), t196504, uint32_t(1)); }); }), Value(false)}; invoke(t196501, NM(562), SITE(124092), t196502, uint32_t(3)); }); });
(void)({ const Value t196505 = P15_83198; ({ const Value t196506[] = {({ Arr* t196507 = array(4); t196507->push(listed({Value((x_83202 + (R6_83203 * 0.3))), Value((-4.0))})); t196507->push(listed({Value((x_83202 + (R6_83203 * 0.3))), Value((R6_83203 * 0.7))})); spread(t196507, ({ const Value t196508 = l_83204; ({ const Value t196509[] = {Value(function(w13716, "", 1, {Value(x_83202), Value(R6_83203)}, 2))}; invoke(t196508, NM(70), SITE(124093), t196509, uint32_t(1)); }); })); t196507->push(listed({Value((x_83202 + (R6_83203 * 0.96))), Value((-4.0))})); Value{t196507}; }), ({ const Value t196510[] = {K2_83195}; call(G.SKIRT_3114, undefined, t196510, uint32_t(1)); }), Value(false)}; invoke(t196505, NM(562), SITE(124094), t196506, uint32_t(3)); }); });
(void)({ const Value t196511 = P15_83198; ({ const Value t196512[] = {listed({listed({listed({Value(x_83202), Value((R6_83203 * 0.75))}), listed({Value(x_83202), Value((R6_83203 * 1.7))})})}), ({ const Value t196513[] = {K2_83195}; call(G.SKIRT_3114, undefined, t196513, uint32_t(1)); }), Value(0.8)}; invoke(t196511, NM(210), SITE(124095), t196512, uint32_t(3)); }); });
(void)({ const Value t196514[] = {K2_83195, ({ const Value t196515 = get(K2_83195, NM(207), SITE(124096)); ({ const Value t196516[] = {({ const Value t196517 = T6_83197; ({ const Value t196518[] = {Value((e_83201 + 30.0))}; invoke(t196517, NM(61), SITE(124097), t196518, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t196515, NM(220), SITE(124098), t196516, uint32_t(4)); }); }), Value(function(w13717, "", 0, {P15_83198, Value(x_83202), Value(R6_83203), K2_83195}, 2))}; call(G.show_3082, undefined, t196514, uint32_t(3)); });
}
} }
return undefined;
}
// shoreline 99404
Value w13759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83500 = c[0]; Value i_83501 = c[1]; Value T6_83502 = c[2]; Value d_83503 = c[3]; 
Value z_83504 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t197479[] = {get(get(K2_83500, NM(500), SITE(124765)), NM(492), SITE(124766)), Value(620.0), Value((num(get(i_83501, NM(103), SITE(124767))) / 900.0))}; call(G.noise_269, undefined, t197479, uint32_t(3)); })))))), d_83503); double m3_83505 = ({ Value t197480 = get(K2_83500, NM(116), SITE(124768)); (num(t197480) / num(add(z_83504, get(K2_83500, NM(587), SITE(124769))))); });
return ({ Obj* t197481 = object(4); copyInto(t197481, T6_83502); t197481->put(NM(493), z_83504); t197481->put(NM(302), Value(m3_83505)); t197481->put(NM(477), ({ const Value t197482 = K2_83500; ({ const Value t197483[] = {get(i_83501, NM(103), SITE(124770)), z_83504}; invoke(t197482, NM(592), SITE(124771), t197483, uint32_t(2)); }); })); Value{t197481}; });
}
// function 99699
Value w13765(const Call& c) { (void)c;     Value __83523 = c[0]; Value e_83524 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_83524) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_83524) * 0.73))), Value(7.1)})});
}
// cloth 100067
Value w13818(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83703 = c[0]; 
const Value t198059 = S44_83703; needObject(t198059); Value P15_83704 = get(t198059, NM(876), SITE(125117));
(void)({ const Value t198060 = P15_83704; ({ const Value t198061[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S44_83703, NM(53), SITE(125118)), get(S44_83703, NM(407), SITE(125119))}; invoke(t198060, NM(210), SITE(125120), t198061, uint32_t(3)); }); });
(void)({ const Value t198062 = S44_83703; ({ const Value t198063[] = {Value(function(w13819, "", 0, {S44_83703}, 2))}; invoke(t198062, NM(233), SITE(125121), t198063, uint32_t(1)); }); });
(void)({ const Value t198064[] = {S44_83703, Value(2.6)}; call(G.seller_3152, undefined, t198064, uint32_t(2)); });
(void)({ const Value t198065[] = {S44_83703, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_3153, undefined, t198065, uint32_t(2)); });
(void)({ const Value t198066 = S44_83703; ({ const Value t198067[] = {Value(0.0), Value(2.3)}; invoke(t198066, NM(1664), SITE(125122), t198067, uint32_t(2)); }); });
return undefined;
}
// foot4 101570
Value w13956(const Call& c) { (void)c;     Value K2_84259 = c[0]; Value X_84260 = c[1]; Value z_84261 = c[2]; 
return listed({({ const Value t199301 = K2_84259; ({ const Value t199302[] = {X_84260, z_84261}; invoke(t199301, NM(592), SITE(125761), t199302, uint32_t(2)); }); }), ({ Value t199309 = ({ const Value t199303 = K2_84259; ({ const Value t199304[] = {(less(z_84261, Value(52.0), 0) ? ({ const Value t199305 = get(K2_84259, NM(500), SITE(125762)); ({ const Value t199306[] = {X_84260}; invoke(t199305, NM(42), SITE(125763), t199306, uint32_t(1)); }); }) : ({ const Value t199307 = get(K2_84259, NM(104), SITE(125764)); ({ const Value t199308[] = {X_84260, z_84261}; invoke(t199307, NM(81), SITE(125765), t199308, uint32_t(2)); }); })), z_84261}; invoke(t199303, NM(593), SITE(125766), t199304, uint32_t(2)); }); }); add(t199309, Value((less(z_84261, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t199310 = get(K2_84259, NM(116), SITE(125767)); (num(t199310) / num(add(z_84261, get(K2_84259, NM(587), SITE(125768))))); }))});
}
// waterfall 101659
Value w13968(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84334 = c[0]; Value i_84335 = c[1]; Value T6_84336 = c[2]; 
const Value t199438 = T6_84336; needObject(t199438); Value r4_84337 = get(t199438, NM(61), SITE(125862)); Value P15_84338 = ({ const Value t199439[] = {K2_84334, get(T6_84336, NM(477), SITE(125863)), add(get(T6_84336, NM(8), SITE(125864)), Value(1.0)), get(T6_84336, NM(302), SITE(125865)), get(T6_84336, NM(49), SITE(125866))}; call(G.pen5_3174, undefined, t199439, uint32_t(5)); }); const Value t199440 = K2_84334; needObject(t199440); Value c2_84339 = get(t199440, NM(186), SITE(125867)); Value css12_84340 = get(t199440, NM(555), SITE(125868)); Value L5_84341 = get(t199440, NM(207), SITE(125869)); Value time_84342 = get(t199440, NM(502), SITE(125870)); double H7_84343 = (26.0 + (14.0 * num(({ const Value t199441[] = {Value(1.0)}; call(r4_84337, undefined, t199441, uint32_t(1)); })))); double W9_84344 = (118.0 + (46.0 * num(({ const Value t199442[] = {Value(4.0)}; call(r4_84337, undefined, t199442, uint32_t(1)); })))); double full_84345 = (0.6 + (0.4 * num(get(get(K2_84334, NM(501), SITE(125871)), NM(754), SITE(125872))))); double n3_84347 = (truthy(G.FINE2_3185) ? 44.0 : 24.0); Value wood5_84348 = ({ const Value t199443 = T6_84336; ({ const Value t199444[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t199443, NM(559), SITE(125873), t199444, uint32_t(1)); }); }); Value wood22_84349 = ({ const Value t199445 = T6_84336; ({ const Value t199446[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t199445, NM(559), SITE(125874), t199446, uint32_t(1)); }); }); Value deep4_84350 = ({ const Value t199447 = T6_84336; ({ const Value t199448[] = {listed({Value(58.0), Value(72.0), Value(46.0)})}; invoke(t199447, NM(559), SITE(125875), t199448, uint32_t(1)); }); }); Value face7_84351 = ({ const Value t199449 = T6_84336; ({ const Value t199450[] = {listed({Value(118.0), Value(110.0), Value(96.0)})}; invoke(t199449, NM(559), SITE(125876), t199450, uint32_t(1)); }); }); Value white2_84352 = ({ const Value t199451[] = {({ const Value t199452 = K2_84334; ({ const Value t199453[] = {get(L5_84341, NM(579), SITE(125877)), G.WHITE14_3164, Value((0.3 + (0.5 * num(get(L5_84341, NM(576), SITE(125878))))))}; invoke(t199452, NM(556), SITE(125879), t199453, uint32_t(3)); }); }), Value(0.94)}; call(css12_84340, undefined, t199451, uint32_t(2)); });
double side8_84353 = (less(({ const Value t199454[] = {Value(5.0)}; call(r4_84337, undefined, t199454, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value hill2_84355 = Value(array());
{ double e_84367 = 0.0;
for (; (e_84367 <= n3_84347); (e_84367 = (e_84367 + 1.0))) {
{
double u_84368 = (((e_84367 / n3_84347) * 2.0) - 1.0); Value k_84369 = ({ const Value t199456[] = {Value((1.0 - std::fabs(u_84368))), Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t199456, uint32_t(3)); });
(void)({ const Value t199457 = hill2_84355; ({ const Value t199458[] = {listed({Value(((u_84368 * W9_84344) + ((num(({ const Value t199459[] = {Value((100.0 + e_84367))}; call(r4_84337, undefined, t199459, uint32_t(1)); })) - 0.5) * 1.6))), Value(({ double t199463 = ({ double t199460 = f13969((u_84368 * W9_84344), K2_84334, i_84335); (t199460 + f13970(u_84368, H7_84343, side8_84353, i_84335)); }); (t199463 + (num(k_84369) * (2.4 + ({ double t199462 = (truthy(double(i32(e_84367) & i32(1.0))) ? 2.6 : 0.4); (t199462 * num(({ const Value t199461[] = {Value((140.0 + e_84367))}; call(r4_84337, undefined, t199461, uint32_t(1)); }))); })))); }))})}; invoke(t199457, NM(2), SITE(125880), t199458, uint32_t(1)); }); });
}
} }
{ double e_84370 = n3_84347;
for (; (e_84370 >= 0.0); (void)(e_84370 = (e_84370 - 3.0))) {
{
double a2_84371 = ((((e_84370 / n3_84347) * 2.0) - 1.0) * W9_84344);
(void)({ const Value t199465 = hill2_84355; ({ const Value t199466[] = {listed({Value(a2_84371), Value((f13969(a2_84371, K2_84334, i_84335) - 1.0))})}; invoke(t199465, NM(2), SITE(125881), t199466, uint32_t(1)); }); });
}
} }
(void)({ const double t199467 = 0.8; set(get(K2_84334, NM(186), SITE(125882)), NM(290), Value(t199467), SITE(125883)); t199467; });
(void)({ const Value t199468 = P15_84338; ({ const Value t199469[] = {hill2_84355, wood5_84348}; invoke(t199468, NM(562), SITE(125884), t199469, uint32_t(2)); }); });
{ double e_84372 = 0.0;
for (; (e_84372 < 18.0); (e_84372 = (e_84372 + 1.0))) {
{
double u_84373 = (((num(({ double t199472 = e_84372; add(Value(t199472), ({ const Value t199471[] = {Value((200.0 + e_84372))}; call(r4_84337, undefined, t199471, uint32_t(1)); })); })) / 18.0) * 1.3) - 0.65); double a2_84374 = (u_84373 * W9_84344);
if ((std::fabs(a2_84374) < 15.0)) {
continue;
}
(void)({ const Value t199473 = P15_84338; ({ const Value t199474[] = {({ const Value t199475[] = {({ Value t199476 = get(i_84335, NM(492), SITE(125885)); add(t199476, Value(e_84372)); }), Value(a2_84374), Value((({ double t199479 = f13969(a2_84374, K2_84334, i_84335); (t199479 + ({ double t199478 = f13970(u_84373, H7_84343, side8_84353, i_84335); (t199478 * (0.12 + (0.74 * num(({ const Value t199477[] = {Value((220.0 + e_84372))}; call(r4_84337, undefined, t199477, uint32_t(1)); }))))); })); }) + 1.0)), Value((4.0 + (4.0 * num(({ const Value t199480[] = {Value((240.0 + e_84372))}; call(r4_84337, undefined, t199480, uint32_t(1)); }))))), Value((2.0 + (1.6 * num(({ const Value t199481[] = {Value((260.0 + e_84372))}; call(r4_84337, undefined, t199481, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t199475, uint32_t(7)); }), (truthy(Jmod(e_84372, 3.0)) ? wood22_84349 : deep4_84350), Value(false)}; invoke(t199473, NM(562), SITE(125886), t199474, uint32_t(3)); }); });
}
} }
double top3_84356 = f13970(0.0, H7_84343, side8_84353, i_84335); Value rock3_84358 = Value(array()); double R6_84359 = (8.0 + (5.0 * num(({ const Value t199482[] = {Value(6.0)}; call(r4_84337, undefined, t199482, uint32_t(1)); }))));
{ double e_84376 = 0.0;
for (; (e_84376 <= 7.0); (e_84376 = (e_84376 + 1.0))) {
{
double v_84377 = (e_84376 / 7.0);
(void)({ const Value t199484 = rock3_84358; ({ const Value t199485[] = {listed({Value((-((R6_84359 * (0.62 + (0.8 * v_84377))) + (2.4 * (num(({ const Value t199486[] = {Value((20.0 + e_84376))}; call(r4_84337, undefined, t199486, uint32_t(1)); })) - 0.5))))), Value(((top3_84356 * (1.0 - v_84377)) - 0.4))})}; invoke(t199484, NM(2), SITE(125887), t199485, uint32_t(1)); }); });
}
} }
{ double e_84378 = 7.0;
for (; (e_84378 >= 0.0); (e_84378 = (e_84378 - 1.0))) {
{
double v_84379 = (e_84378 / 7.0);
(void)({ const Value t199488 = rock3_84358; ({ const Value t199489[] = {listed({Value(((R6_84359 * (0.56 + (0.9 * v_84379))) + (2.4 * (num(({ const Value t199490[] = {Value((30.0 + e_84378))}; call(r4_84337, undefined, t199490, uint32_t(1)); })) - 0.5)))), Value(((top3_84356 * (1.0 - v_84379)) - 0.4))})}; invoke(t199488, NM(2), SITE(125888), t199489, uint32_t(1)); }); });
}
} }
(void)({ const Value t199491 = P15_84338; ({ const Value t199492[] = {rock3_84358, face7_84351}; invoke(t199491, NM(562), SITE(125889), t199492, uint32_t(2)); }); });
Value l_84360 = Value(array());
{ double e_84380 = 0.0;
for (; (e_84380 < 10.0); (e_84380 = (e_84380 + 1.0))) {
{
double v_84381 = (0.1 + (0.085 * e_84380)); double d_84382 = (truthy(double(i32(e_84380) & i32(1.0))) ? 1.0 : (-1.0)); double a2_84383 = (d_84382 * (3.0 + ((R6_84359 - 3.0) * num(({ const Value t199494[] = {Value((40.0 + e_84380))}; call(r4_84337, undefined, t199494, uint32_t(1)); }))))); double b_84384 = (top3_84356 * (1.0 - v_84381));
(void)({ const Value t199495 = l_84360; ({ const Value t199496[] = {(truthy(Jmod(e_84380, 3.0)) ? listed({listed({Value(a2_84383), Value(b_84384)}), listed({Value((a2_84383 + (d_84382 * (3.0 + (3.0 * num(({ const Value t199497[] = {Value((50.0 + e_84380))}; call(r4_84337, undefined, t199497, uint32_t(1)); }))))))), Value((b_84384 - (0.7 * num(({ const Value t199498[] = {Value((60.0 + e_84380))}; call(r4_84337, undefined, t199498, uint32_t(1)); })))))})}) : listed({listed({Value(a2_84383), Value(b_84384)}), listed({Value((a2_84383 + (1.4 * (num(({ const Value t199499[] = {Value((50.0 + e_84380))}; call(r4_84337, undefined, t199499, uint32_t(1)); })) - 0.5)))), Value((b_84384 - (top3_84356 * 0.2)))})}))}; invoke(t199495, NM(2), SITE(125890), t199496, uint32_t(1)); }); });
}
} }
(void)({ const Value t199500 = P15_84338; ({ const Value t199501[] = {l_84360, ({ const Value t199502[] = {G.BLACK12_3166, Value(0.3)}; call(css12_84340, undefined, t199502, uint32_t(2)); }), Value(1.0)}; invoke(t199500, NM(210), SITE(125891), t199501, uint32_t(3)); }); });
Value L__84362 = Value(array()); Value R_2_84363 = Value(array());
for (Walk t199503(row({0.0, 0.12, 0.35, 0.38, 0.55, 0.69, 0.72, 0.88, 1.0})); t199503.next();) { Value v_84386 = t199503.now();
{
(void)({ const Value t199504 = L__84362; ({ const Value t199505[] = {listed({Value(({ double t199506 = f13971(v_84386, i_84335); (t199506 - f13972(v_84386, full_84345)); })), Value(((top3_84356 * (1.0 - num(v_84386))) + 0.2))})}; invoke(t199504, NM(2), SITE(125892), t199505, uint32_t(1)); }); });
(void)({ const Value t199507 = R_2_84363; ({ const Value t199508[] = {listed({Value(({ double t199509 = f13971(v_84386, i_84335); (t199509 + (f13972(v_84386, full_84345) * 1.08)); })), Value(((top3_84356 * (1.0 - num(v_84386))) + 0.2))})}; invoke(t199507, NM(1181), SITE(125893), t199508, uint32_t(1)); }); });
}
}
(void)({ const Value t199510 = P15_84338; ({ const Value t199511[] = {({ const Value t199512 = L__84362; ({ const Value t199513[] = {R_2_84363}; invoke(t199512, NM(358), SITE(125894), t199513, uint32_t(1)); }); }), white2_84352, Value(false)}; invoke(t199510, NM(562), SITE(125895), t199511, uint32_t(3)); }); });
Value s2_84364 = Value(array());
{ double g_84387 = 0.0;
for (; (g_84387 < 9.0); (g_84387 = (g_84387 + 1.0))) {
{
double u_84388 = ((((g_84387 + 0.5) / 9.0) * 2.0) - 1.0); double v_84389 = Jmod(num(({ double t199516 = (num(time_84342) * 0.3); add(Value(t199516), ({ const Value t199515[] = {Value(g_84387), Value(3.0)}; call(G.hash_268, undefined, t199515, uint32_t(2)); })); })), 1.0); double z_84390 = Jmin(1.0, (v_84389 + 0.1));
(void)({ const Value t199517 = s2_84364; ({ const Value t199518[] = {listed({listed({Value(({ double t199519 = f13971(Value(v_84389), i_84335); (t199519 + ((u_84388 * f13972(Value(v_84389), full_84345)) * 0.85)); })), Value((top3_84356 * (1.0 - v_84389)))}), listed({Value(({ double t199520 = f13971(Value(z_84390), i_84335); (t199520 + ((u_84388 * f13972(Value(z_84390), full_84345)) * 0.85)); })), Value((top3_84356 * (1.0 - z_84390)))})})}; invoke(t199517, NM(2), SITE(125896), t199518, uint32_t(1)); }); });
}
} }
(void)({ const Value t199521 = P15_84338; ({ const Value t199522[] = {s2_84364, ({ const Value t199523[] = {({ const Value t199524 = K2_84334; ({ const Value t199525[] = {get(L5_84341, NM(579), SITE(125897)), get(L5_84341, NM(104), SITE(125898)), Value(0.3)}; invoke(t199524, NM(556), SITE(125899), t199525, uint32_t(3)); }); }), Value(0.4)}; call(css12_84340, undefined, t199523, uint32_t(2)); }), Value(0.8)}; invoke(t199521, NM(210), SITE(125900), t199522, uint32_t(3)); }); });
(void)({ const Value t199526 = P15_84338; ({ const Value t199527[] = {({ const Value t199528[] = {get(i_84335, NM(492), SITE(125901)), Value(0.6), Value(0.2), Value((7.0 * full_84345)), Value(0.9), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t199528, uint32_t(7)); }), white2_84352, Value(false)}; invoke(t199526, NM(562), SITE(125902), t199527, uint32_t(3)); }); });
{ double e_84391 = 0.0;
for (; (e_84391 < 4.0); (e_84391 = (e_84391 + 1.0))) {
{
Value u_84392 = f417(time_84342, 0.07, e_84391, Value(4.0), undefined);
(void)({ const Value t199533 = ({ const Value t199530[] = {({ const Value t199531 = K2_84334; ({ const Value t199532[] = {get(L5_84341, NM(579), SITE(125903)), G.WHITE14_3164, Value((0.5 * num(get(L5_84341, NM(576), SITE(125904)))))}; invoke(t199531, NM(556), SITE(125905), t199532, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_84392) * M_PI))))}; call(css12_84340, undefined, t199530, uint32_t(2)); }); set(c2_84339, NM(27), t199533, SITE(125906)); t199533; });
(void)({ const Value t199534 = c2_84339; invoke(t199534, NM(119), SITE(125907), nullptr, uint32_t(0)); });
(void)({ const Value t199535 = c2_84339; ({ const Value t199536[] = {({ const Value t199537 = P15_84338; ({ const Value t199538[] = {Value(({ double t199539 = ((e_84391 - 1.5) * 3.4); (t199539 + (num(u_84392) * 3.0)); }))}; invoke(t199537, NM(477), SITE(125908), t199538, uint32_t(1)); }); }), ({ const Value t199540 = P15_84338; ({ const Value t199541[] = {Value((1.2 + (num(u_84392) * 5.0)))}; invoke(t199540, NM(560), SITE(125909), t199541, uint32_t(1)); }); }), Value(({ double t199542 = (3.0 + (num(u_84392) * 5.0)); (t199542 * num(get(T6_84336, NM(302), SITE(125910)))); })), Value(({ double t199543 = (1.4 + (num(u_84392) * 2.4)); (t199543 * num(get(T6_84336, NM(302), SITE(125911)))); })), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t199535, NM(324), SITE(125912), t199536, uint32_t(7)); }); });
(void)({ const Value t199544 = c2_84339; invoke(t199544, NM(204), SITE(125913), nullptr, uint32_t(0)); });
}
} }
{ double e_84393 = 0.0;
for (; (e_84393 < 8.0); (e_84393 = (e_84393 + 1.0))) {
{
double d_84394 = (truthy(double(i32(e_84393) & i32(1.0))) ? 1.0 : (-1.0)); double v_84395 = (double(i32(e_84393) >> (u32(1.0) & 31)) / 3.0);
(void)({ const Value t199546 = P15_84338; ({ const Value t199547[] = {({ const Value t199548[] = {({ Value t199549 = add(get(i_84335, NM(492), SITE(125914)), Value(40.0)); add(t199549, Value(e_84393)); }), Value((d_84394 * ((R6_84359 * (0.7 + (0.85 * v_84395))) + 2.0))), Value((((top3_84356 * (1.0 - v_84395)) * 0.96) + 1.0)), Value((3.4 + (1.8 * num(({ const Value t199550[] = {Value((80.0 + e_84393))}; call(r4_84337, undefined, t199550, uint32_t(1)); }))))), add(Value(2.0), ({ const Value t199551[] = {Value((90.0 + e_84393))}; call(r4_84337, undefined, t199551, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t199548, uint32_t(7)); }), (truthy(Jmod(e_84393, 3.0)) ? wood22_84349 : wood5_84348), Value(false)}; invoke(t199546, NM(562), SITE(125915), t199547, uint32_t(3)); }); });
}
} }
return undefined;
}
// bay 102054
Value w13993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84625 = c[0]; Value i_84626 = c[1]; Value T6_84627 = c[2]; 
const Value t200375 = K2_84625; needObject(t200375); Value c2_84628 = get(t200375, NM(186), SITE(126461)); Value css12_84629 = get(t200375, NM(555), SITE(126462)); Value mixc18_84630 = get(t200375, NM(556), SITE(126463)); Value L5_84631 = get(t200375, NM(207), SITE(126464)); const Value t200376 = T6_84627; needObject(t200376); Value r4_84632 = get(t200376, NM(61), SITE(126465)); double m3_84633 = Jmax(num(get(T6_84627, NM(302), SITE(126466))), 0.1); double y_84634 = ({ Value t200379 = add(get(K2_84625, NM(856), SITE(126467)), Value(1.2)); Jmax(num(t200379), num(({ const Value t200377 = K2_84625; ({ const Value t200378[] = {Value(4.0), get(i_84626, NM(493), SITE(126468))}; invoke(t200377, NM(593), SITE(126469), t200378, uint32_t(2)); }); }))); }); Value P15_84635 = ({ const Value t200380[] = {K2_84625, get(T6_84627, NM(477), SITE(126470)), Value(y_84634), Value(m3_84633), get(T6_84627, NM(49), SITE(126471))}; call(G.pen5_3174, undefined, t200380, uint32_t(5)); }); Value n3_84636 = get(L5_84631, NM(65), SITE(126472)); Value body3_84637 = ({ const Value t200381[] = {({ const Value t200382[] = {({ const Value t200383[] = {({ const Value t200384 = K2_84625; ({ const Value t200385[] = {get(i_84626, NM(493), SITE(126473))}; invoke(t200384, NM(372), SITE(126474), t200385, uint32_t(1)); }); }), get(L5_84631, NM(579), SITE(126475)), Value(0.35)}; call(mixc18_84630, undefined, t200383, uint32_t(3)); }), (less(get(L5_84631, NM(576), SITE(126477)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L5_84631, NM(104), SITE(126476))), Value(0.4)}; call(mixc18_84630, undefined, t200382, uint32_t(3)); })}; call(css12_84629, undefined, t200381, uint32_t(1)); });
(void)({ const double t200386 = 0.7; set(c2_84628, NM(290), Value(t200386), SITE(126478)); t200386; });
if (less(n3_84636, Value(0.05), 1)) {
{
(void)({ const Value t200387 = c2_84628; invoke(t200387, NM(35), SITE(126479), nullptr, uint32_t(0)); });
(void)({ const Value t200388 = c2_84628; ({ const Value t200389[] = {get(T6_84627, NM(477), SITE(126480)), Value(y_84634)}; invoke(t200388, NM(187), SITE(126481), t200389, uint32_t(2)); }); });
(void)({ const Value t200390 = c2_84628; ({ const Value t200391[] = {Value(1.0), Value(0.25)}; invoke(t200390, NM(188), SITE(126482), t200391, uint32_t(2)); }); });
(void)({ const Value t200392[] = {K2_84625, Value(0.0), Value(0.0), Value((1500.0 * m3_84633)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_84636)))}; call(G.glow3_3175, undefined, t200392, uint32_t(6)); });
(void)({ const Value t200393 = c2_84628; invoke(t200393, NM(40), SITE(126483), nullptr, uint32_t(0)); });
}
}
Value win3_84638 = Value(array());
{ double j_84639 = 0.0;
for (; (j_84639 < 34.0); (j_84639 = (j_84639 + 1.0))) {
{
double a2_84640 = ({ double t200396 = ((j_84639 - 17.0) * 42.0); (t200396 + (24.0 * num(({ const Value t200395[] = {Value(1.0), Value(j_84639)}; call(r4_84632, undefined, t200395, uint32_t(2)); })))); }); double mid6_84641 = Jmax(0.0, (1.0 - (std::fabs((j_84639 - 20.0)) / 12.0))); double h4_84642 = ({ double t200399 = (14.0 + (24.0 * num(({ const Value t200397[] = {Value(2.0), Value(j_84639)}; call(r4_84632, undefined, t200397, uint32_t(2)); })))); (t200399 + ((90.0 * mid6_84641) * Jpow(num(({ const Value t200398[] = {Value(3.0), Value(j_84639)}; call(r4_84632, undefined, t200398, uint32_t(2)); })), 2.0))); }); double w_84643 = (20.0 + (22.0 * num(({ const Value t200400[] = {Value(4.0), Value(j_84639)}; call(r4_84632, undefined, t200400, uint32_t(2)); }))));
(void)({ const Value t200401 = P15_84635; ({ const Value t200402[] = {Value(a2_84640), Value((-8.0)), Value(w_84643), Value((h4_84642 + 8.0)), body3_84637, Value((m3_84633 > 0.14))}; invoke(t200401, NM(476), SITE(126484), t200402, uint32_t(6)); }); });
{ double e_84644 = 0.0;
for (; (e_84644 < 3.0); (e_84644 = (e_84644 + 1.0))) {
(void)({ const Value t200404 = win3_84638; ({ const Value t200405[] = {listed({Value((a2_84640 + (w_84643 * num(({ const Value t200406[] = {Value((20.0 + e_84644)), Value(j_84639)}; call(r4_84632, undefined, t200406, uint32_t(2)); }))))), Value((h4_84642 * num(({ const Value t200407[] = {Value((30.0 + e_84644)), Value(j_84639)}; call(r4_84632, undefined, t200407, uint32_t(2)); })))), ({ const Value t200408[] = {Value((40.0 + e_84644)), Value(j_84639)}; call(r4_84632, undefined, t200408, uint32_t(2)); })})}; invoke(t200404, NM(2), SITE(126485), t200405, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t200409 = c2_84628; invoke(t200409, NM(119), SITE(126486), nullptr, uint32_t(0)); });
(void)({ const Value t200410 = c2_84628; ({ const Value t200411[] = {({ const Value t200412 = P15_84635; ({ const Value t200413[] = {Value((-560.0))}; invoke(t200412, NM(477), SITE(126487), t200413, uint32_t(1)); }); }), ({ const Value t200414 = P15_84635; ({ const Value t200415[] = {Value(58.0)}; invoke(t200414, NM(560), SITE(126488), t200415, uint32_t(1)); }); }), Value((56.0 * m3_84633)), Value(0.0), Value(G.TAU41_3163)}; invoke(t200410, NM(275), SITE(126489), t200411, uint32_t(5)); }); });
(void)({ const Value t200419 = (less(n3_84636, Value(0.2), 1) ? ({ const Value t200416[] = {({ Value t200418 = G.NEON3_3169; element(t200418, ({ Value t200417 = G.COLS3_3170; element(t200417, Jmod(std::floor((num(get(K2_84625, NM(502), SITE(126490))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_84636)))}; call(css12_84629, undefined, t200416, uint32_t(2)); }) : get(T6_84627, NM(49), SITE(126491))); set(c2_84628, NM(289), t200419, SITE(126492)); t200419; });
(void)({ const Value t200420 = c2_84628; invoke(t200420, NM(291), SITE(126493), nullptr, uint32_t(0)); });
if (less(n3_84636, Value(0.1), 1)) {
{
for (Walk t200421(win3_84638); t200421.next();) { const Value t200422 = listOf(t200421.now()); Value a2_84645 = element(t200422, 0.0); Value b_84646 = element(t200422, 1.0); Value q2_84647 = element(t200422, 2.0);
{
(void)({ const Value t200427 = ({ const Value t200423[] = {(less(q2_84647, Value(0.16), 0) ? ({ const Value t200426 = ({ Value t200425 = G.NEON3_3169; element(t200425, ({ Value t200424 = G.COLS3_3170; element(t200424, double(i32((num(q2_84647) * 40.0)) | i32(0.0))); })); }); truthy(t200426) ? t200426 : G.WARM15_3165; }) : G.WARM15_3165), Value((0.85 * num(n3_84636)))}; call(css12_84629, undefined, t200423, uint32_t(2)); }); set(c2_84628, NM(27), t200427, SITE(126494)); t200427; });
(void)({ const Value t200428 = c2_84628; ({ const Value t200429[] = {({ const Value t200430 = P15_84635; ({ const Value t200431[] = {a2_84645}; invoke(t200430, NM(477), SITE(126495), t200431, uint32_t(1)); }); }), ({ const Value t200432 = P15_84635; ({ const Value t200433[] = {b_84646}; invoke(t200432, NM(560), SITE(126496), t200433, uint32_t(1)); }); }), Value((less(q2_84647, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t200428, NM(46), SITE(126497), t200429, uint32_t(4)); }); });
}
}
{ double j_84648 = 0.0;
for (; (j_84648 < 26.0); (j_84648 = (j_84648 + 1.0))) {
{
Value x_84649 = ({ const Value t200435 = P15_84635; ({ const Value t200436[] = {Value(({ double t200438 = ((j_84648 - 13.0) * 56.0); (t200438 + (20.0 * num(({ const Value t200437[] = {Value(50.0), Value(j_84648)}; call(r4_84632, undefined, t200437, uint32_t(2)); })))); }))}; invoke(t200435, NM(477), SITE(126498), t200436, uint32_t(1)); }); }); double l_84650 = (5.0 + (12.0 * num(({ const Value t200439[] = {Value(51.0), Value(j_84648)}; call(r4_84632, undefined, t200439, uint32_t(2)); }))));
(void)({ const Value t200445 = ({ const Value t200440[] = {(less(({ const Value t200444[] = {Value(52.0), Value(j_84648)}; call(r4_84632, undefined, t200444, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t200443 = G.NEON3_3169; element(t200443, ({ Value t200442 = G.COLS3_3170; element(t200442, double(i32((num(({ const Value t200441[] = {Value(53.0), Value(j_84648)}; call(r4_84632, undefined, t200441, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM15_3165), Value((0.28 * num(n3_84636)))}; call(css12_84629, undefined, t200440, uint32_t(2)); }); set(c2_84628, NM(27), t200445, SITE(126499)); t200445; });
(void)({ const Value t200446 = c2_84628; ({ const Value t200447[] = {add(x_84649, Value((std::sin(({ double t200448 = (num(get(K2_84625, NM(502), SITE(126500))) * 1.3); (t200448 + j_84648); })) * 0.6))), Value((y_84634 + 1.0)), Value(1.2), Value(l_84650)}; invoke(t200446, NM(46), SITE(126501), t200447, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// spirit 102454
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84915 = c[0]; Value q2_84916 = c[1]; Value T6_84917 = c[2]; 
const Value t201305 = T6_84917; needObject(t201305); Value m3_84918 = get(t201305, NM(302), SITE(127052)); Value P15_84919 = ({ const Value t201306[] = {K2_84915, get(T6_84917, NM(7), SITE(127053)), get(T6_84917, NM(8), SITE(127054)), m3_84918, get(T6_84917, NM(190), SITE(127055))}; call(G.pen5_3174, undefined, t201306, uint32_t(5)); }); Value f3_84920 = get(T6_84917, NM(204), SITE(127056)); const Value t201307 = K2_84915; needObject(t201307); Value c2_84921 = get(t201307, NM(186), SITE(127057)); Value time_84922 = get(t201307, NM(502), SITE(127058));
(void)({ const Value t201308 = T6_84917; ({ const Value t201309[] = {get(T6_84917, NM(7), SITE(127059)), get(T6_84917, NM(8), SITE(127060)), Value(0.7)}; invoke(t201308, NM(239), SITE(127061), t201309, uint32_t(3)); }); });
(void)({ const double t201310 = 0.9; set(c2_84921, NM(290), Value(t201310), SITE(127062)); t201310; });
(void)({ const Value t201311 = P15_84919; ({ const Value t201312[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t201313[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_84920, undefined, t201313, uint32_t(1)); })}; invoke(t201311, NM(476), SITE(127063), t201312, uint32_t(5)); }); });
(void)({ const Value t201314 = P15_84919; ({ const Value t201315[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t201316[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_84920, undefined, t201316, uint32_t(1)); })}; invoke(t201314, NM(476), SITE(127064), t201315, uint32_t(5)); }); });
(void)({ const Value t201317 = P15_84919; ({ const Value t201318[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t201319[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_84920, undefined, t201319, uint32_t(1)); })}; invoke(t201317, NM(476), SITE(127065), t201318, uint32_t(5)); }); });
(void)({ const Value t201320 = P15_84919; ({ const Value t201321[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t201322 = K2_84915; ({ const Value t201323[] = {({ const Value t201324 = K2_84915; ({ const Value t201325[] = {({ const Value t201326 = get(K2_84915, NM(207), SITE(127066)); ({ const Value t201327[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t201326, NM(193), SITE(127067), t201327, uint32_t(1)); }); }), G.WARM15_3165, Value((0.8 * num(get(get(K2_84915, NM(207), SITE(127068)), NM(65), SITE(127069)))))}; invoke(t201324, NM(556), SITE(127070), t201325, uint32_t(3)); }); })}; invoke(t201322, NM(555), SITE(127071), t201323, uint32_t(1)); }); })}; invoke(t201320, NM(476), SITE(127072), t201321, uint32_t(5)); }); });
(void)({ const Value t201328 = P15_84919; ({ const Value t201329[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t201330[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_84920, undefined, t201330, uint32_t(1)); })}; invoke(t201328, NM(747), SITE(127073), t201329, uint32_t(2)); }); });
(void)({ const Value t201331 = P15_84919; ({ const Value t201332[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t201333[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_84920, undefined, t201333, uint32_t(1)); })}; invoke(t201331, NM(747), SITE(127074), t201332, uint32_t(3)); }); });
(void)({ const Value t201334 = P15_84919; ({ const Value t201335[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t201336[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_84920, undefined, t201336, uint32_t(1)); }), Value(false)}; invoke(t201334, NM(349), SITE(127075), t201335, uint32_t(5)); }); });
if (less(get(get(K2_84915, NM(207), SITE(127076)), NM(65), SITE(127077)), Value(0.01), 1)) {
(void)({ const Value t201337[] = {K2_84915, ({ const Value t201338 = P15_84919; ({ const Value t201339[] = {Value(0.0)}; invoke(t201338, NM(477), SITE(127078), t201339, uint32_t(1)); }); }), ({ const Value t201340 = P15_84919; ({ const Value t201341[] = {Value(1.6)}; invoke(t201340, NM(560), SITE(127079), t201341, uint32_t(1)); }); }), Value((1.6 * num(m3_84918))), G.WARM15_3165, Value((0.4 * num(get(get(K2_84915, NM(207), SITE(127080)), NM(65), SITE(127081)))))}; call(G.glow3_3175, undefined, t201337, uint32_t(6)); });
}
{ double e_84923 = 0.0;
for (; (e_84923 < 3.0); (e_84923 = (e_84923 + 1.0))) {
{
Value u_84924 = f417(time_84922, 0.2, e_84923, Value(3.0), undefined);
(void)({ Value t201350 = ({ const Value t201343 = P15_84919; ({ const Value t201344[] = {Value((0.55 + (std::sin(({ double t201345 = (num(u_84924) * 6.0); (t201345 + e_84923); })) * 0.1)))}; invoke(t201343, NM(477), SITE(127082), t201344, uint32_t(1)); }); }); Value t201351 = ({ const Value t201346 = P15_84919; ({ const Value t201347[] = {Value((1.4 + (num(u_84924) * 1.5)))}; invoke(t201346, NM(560), SITE(127083), t201347, uint32_t(1)); }); }); double t201352 = ((0.05 + (num(u_84924) * 0.18)) * num(m3_84918)); Value t201353 = ({ const Value t201348 = K2_84915; ({ const Value t201349[] = {get(get(K2_84915, NM(207), SITE(127084)), NM(579), SITE(127085)), G.WHITE14_3164, Value(0.3)}; invoke(t201348, NM(556), SITE(127086), t201349, uint32_t(3)); }); }); double t201354 = (0.3 * (1.0 - num(u_84924))); f425(c2_84921, t201350, t201351, t201352, t201353, Value(t201354), Value(e_84923)); });
}
} }
return undefined;
}
// buffalo 102547
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85000 = c[0]; Value q2_85001 = c[1]; Value T6_85002 = c[2]; 
const Value t201510 = T6_85002; needObject(t201510); Value r4_85003 = get(t201510, NM(61), SITE(127206)); double n3_85004 = (1.0 + double(i32((num(({ const Value t201511[] = {Value(1.0)}; call(r4_85003, undefined, t201511, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_85005 = 0.0;
for (; (j_85005 < 3.0); (j_85005 = (j_85005 + 1.0))) {
if (less(({ const Value t201513[] = {Value((12.0 + j_85005))}; call(r4_85003, undefined, t201513, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t201514 = K2_85000; ({ const Value t201515[] = {TX(13142), ({ double t201518 = ({ double t201516 = (num(get(q2_85001, NM(103), SITE(127207))) - 6.0); (t201516 + (j_85005 * 4.0)); }); add(Value(t201518), ({ const Value t201517[] = {Value((15.0 + j_85005))}; call(r4_85003, undefined, t201517, uint32_t(1)); })); }), add(get(q2_85001, NM(493), SITE(127208)), Value(1.0)), made(SHAPE(1931), {Value((truthy(double(i32(j_85005) & i32(1.0))) ? 1.0 : (-1.0))), TX(13143)})}; invoke(t201514, NM(1152), SITE(127209), t201515, uint32_t(4)); }); });
}
} }
{ double j_85006 = 0.0;
for (; (j_85006 < n3_85004); (j_85006 = (j_85006 + 1.0))) {
{
Value X_85007 = ({ Value t201522 = ({ Value t201520 = get(q2_85001, NM(103), SITE(127210)); add(t201520, Value(((j_85006 - (n3_85004 / 2.0)) * 4.4))); }); add(t201522, Value((2.0 * num(({ const Value t201521[] = {Value((3.0 + j_85006))}; call(r4_85003, undefined, t201521, uint32_t(1)); }))))); }); double dir_85008 = (less(({ const Value t201523[] = {Value((6.0 + j_85006))}; call(r4_85003, undefined, t201523, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t201524 = K2_85000; ({ const Value t201525[] = {TX(1559), X_85007, get(q2_85001, NM(493), SITE(127211)), made(SHAPE(2081), {Value(dir_85008), ({ const Value t201526[] = {Value(std::sin(({ double t201529 = ({ double t201527 = (num(get(K2_85000, NM(502), SITE(127212))) * 0.13); (t201527 + (j_85006 * 2.0)); }); (t201529 + (num(({ const Value t201528[] = {Value(2.0)}; call(r4_85003, undefined, t201528, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_267, undefined, t201526, uint32_t(3)); }), ((Jmod(j_85006, 3.0) == 2.0) ? TX(13144) : TX(12548)), Value(({ double t201530 = (num(get(K2_85000, NM(502), SITE(127213))) * 1.4); (t201530 + j_85006); })), TX(13145)})}; invoke(t201524, NM(1152), SITE(127214), t201525, uint32_t(4)); }); });
if ((!truthy(j_85006) && less(({ const Value t201531[] = {Value(9.0)}; call(r4_85003, undefined, t201531, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t201533 = listOf(({ const Value t201532[] = {K2_85000, X_85007, get(q2_85001, NM(493), SITE(127215))}; call(G.foot4_3225, undefined, t201532, uint32_t(3)); })); Value x_85009 = element(t201533, 0.0); Value y_85010 = element(t201533, 1.0); Value m3_85011 = element(t201533, 2.0); Value P15_85012 = ({ const Value t201534[] = {K2_85000, x_85009, y_85010, m3_85011, get(T6_85002, NM(190), SITE(127216)), Value(dir_85008)}; call(G.pen5_3174, undefined, t201534, uint32_t(6)); });
if (less(m3_85011, Value(3.0), 1)) {
{
(void)({ const Value t201535 = P15_85012; ({ const Value t201536[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t201537 = T6_85002; ({ const Value t201538[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t201537, NM(204), SITE(127217), t201538, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_85011))))}; invoke(t201535, NM(210), SITE(127218), t201536, uint32_t(3)); }); });
(void)({ const Value t201539 = P15_85012; ({ const Value t201540[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t201541 = T6_85002; ({ const Value t201542[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t201541, NM(204), SITE(127219), t201542, uint32_t(1)); }); })}; invoke(t201539, NM(562), SITE(127220), t201540, uint32_t(2)); }); });
(void)({ const Value t201543 = P15_85012; ({ const Value t201544[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t201545 = T6_85002; ({ const Value t201546[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t201545, NM(204), SITE(127221), t201546, uint32_t(1)); }); })}; invoke(t201543, NM(349), SITE(127222), t201544, uint32_t(4)); }); });
(void)({ const Value t201547[] = {K2_85000, ({ const Value t201548 = P15_85012; ({ const Value t201549[] = {Value((-0.1))}; invoke(t201548, NM(477), SITE(127223), t201549, uint32_t(1)); }); }), y_85010, m3_85011, Value(2.2), Value(0.24), get(q2_85001, NM(493), SITE(127224))}; call(G.cone4_3223, undefined, t201547, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// lookout 102772
Value w14050(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85176 = c[0]; Value q2_85177 = c[1]; Value T6_85178 = c[2]; 
Value P15_85179 = ({ const Value t201989[] = {K2_85176, get(T6_85178, NM(7), SITE(127564)), get(T6_85178, NM(8), SITE(127565)), get(T6_85178, NM(302), SITE(127566)), get(T6_85178, NM(190), SITE(127567))}; call(G.pen5_3174, undefined, t201989, uint32_t(5)); }); Value f3_85180 = get(T6_85178, NM(204), SITE(127568)); const Value t201990 = T6_85178; needObject(t201990); Value r4_85181 = get(t201990, NM(61), SITE(127569)); Value l_85182 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t201991 = 0.9; set(get(K2_85176, NM(186), SITE(127570)), NM(290), Value(t201991), SITE(127571)); t201991; });
{ double a2_85183 = (-7.0);
for (; (a2_85183 <= 7.0); (void)(a2_85183 = (a2_85183 + 2.0))) {
(void)({ const Value t201993 = l_85182; ({ const Value t201994[] = {listed({listed({Value(a2_85183), Value(0.0)}), listed({Value(a2_85183), Value(0.95)})})}; invoke(t201993, NM(2), SITE(127572), t201994, uint32_t(1)); }); });
} }
(void)({ const Value t201995 = K2_85176; ({ const Value t201996[] = {Value((num(get(q2_85177, NM(103), SITE(127573))) - 5.0)), add(get(q2_85177, NM(493), SITE(127574)), Value(0.2)), ({ Obj* t201997 = object(3); copyInto(t201997, ({ const Value t201998 = K2_85176; ({ const Value t201999[] = {add(get(q2_85177, NM(495), SITE(127575)), Value(1.0))}; invoke(t201998, NM(631), SITE(127576), t201999, uint32_t(1)); }); })); t201997->put(NM(361), TX(1413)); t201997->put(NM(370), Value(1.0)); Value{t201997}; })}; invoke(t201995, NM(505), SITE(127577), t201996, uint32_t(3)); }); });
(void)({ const Value t202000 = K2_85176; ({ const Value t202001[] = {Value((num(get(q2_85177, NM(103), SITE(127578))) - 5.8)), add(get(q2_85177, NM(493), SITE(127579)), Value(0.2)), ({ Obj* t202002 = object(3); copyInto(t202002, ({ const Value t202003 = K2_85176; ({ const Value t202004[] = {add(get(q2_85177, NM(495), SITE(127580)), Value(2.0))}; invoke(t202003, NM(631), SITE(127581), t202004, uint32_t(1)); }); })); t202002->put(NM(361), TX(500)); t202002->put(NM(370), Value(1.0)); Value{t202002}; })}; invoke(t202000, NM(505), SITE(127582), t202001, uint32_t(3)); }); });
(void)({ const Value t202005 = P15_85179; ({ const Value t202006[] = {l_85182, ({ const Value t202007[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_85180, undefined, t202007, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T6_85178, NM(302), SITE(127583))))))}; invoke(t202005, NM(210), SITE(127584), t202006, uint32_t(3)); }); });
(void)({ const Value t202008 = K2_85176; ({ const Value t202009[] = {Value((num(get(q2_85177, NM(103), SITE(127585))) - 3.0)), Value((num(get(q2_85177, NM(493), SITE(127586))) - 0.4)), ({ Obj* t202010 = object(3); copyInto(t202010, ({ const Value t202011 = K2_85176; ({ const Value t202012[] = {get(q2_85177, NM(495), SITE(127587))}; invoke(t202011, NM(631), SITE(127588), t202012, uint32_t(1)); }); })); t202010->put(NM(84), TX(1075)); t202010->put(NM(370), Value((-1.0))); Value{t202010}; })}; invoke(t202008, NM(505), SITE(127589), t202009, uint32_t(3)); }); });
{ double e_85184 = 0.0;
for (; (e_85184 < 3.0); (e_85184 = (e_85184 + 1.0))) {
(void)({ const Value t202014[] = {K2_85176, ({ Value t202015 = add(get(q2_85177, NM(103), SITE(127590)), Value(1.0)); add(t202015, Value((e_85184 * 1.1))); }), Value((num(get(q2_85177, NM(493), SITE(127591))) - 0.6)), Value(({ double t202017 = double(i32((num(({ const Value t202016[] = {Value(3.0)}; call(r4_85181, undefined, t202016, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t202017 + e_85184); }))}; call(G.scoot_3241, undefined, t202014, uint32_t(4)); });
} }
if (less(({ const Value t202018[] = {Value(1.0)}; call(r4_85181, undefined, t202018, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t202019 = P15_85179; ({ const Value t202020[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t202021[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_85180, undefined, t202021, uint32_t(1)); })}; invoke(t202019, NM(476), SITE(127592), t202020, uint32_t(5)); }); });
(void)({ const Value t202022 = P15_85179; ({ const Value t202023[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T6_85178, NM(190), SITE(127593)), Value(1.2)}; invoke(t202022, NM(210), SITE(127594), t202023, uint32_t(3)); }); });
(void)({ const Value t202024 = P15_85179; ({ const Value t202025[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t202026[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_85180, undefined, t202026, uint32_t(1)); })}; invoke(t202024, NM(562), SITE(127595), t202025, uint32_t(2)); }); });
(void)({ const Value t202027 = K2_85176; ({ const Value t202028[] = {add(get(q2_85177, NM(103), SITE(127596)), Value(7.2)), get(q2_85177, NM(493), SITE(127597)), ({ Obj* t202029 = object(3); copyInto(t202029, ({ const Value t202030 = K2_85176; ({ const Value t202031[] = {add(get(q2_85177, NM(495), SITE(127598)), Value(5.0))}; invoke(t202030, NM(631), SITE(127599), t202031, uint32_t(1)); }); })); t202029->put(NM(361), TX(500)); t202029->put(NM(370), Value((-1.0))); Value{t202029}; })}; invoke(t202027, NM(505), SITE(127600), t202028, uint32_t(3)); }); });
}
}
return undefined;
}
// caverock 104002
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85472 = c[0]; Value i_85473 = c[1]; Value T6_85474 = c[2]; 
const Value t202781 = T6_85474; needObject(t202781); Value r4_85475 = get(t202781, NM(61), SITE(128078)); Value P15_85476 = ({ const Value t202782[] = {K2_85472, T6_85474, Value((less(({ const Value t202783[] = {Value(1.0)}; call(r4_85475, undefined, t202783, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3254, undefined, t202782, uint32_t(4)); }); const Value t202784 = K2_85472; needObject(t202784); Value c2_85477 = get(t202784, NM(186), SITE(128079)); double W9_85478 = (17.0 + (5.0 * num(({ const Value t202785[] = {Value(2.0)}; call(r4_85475, undefined, t202785, uint32_t(1)); })))); double H7_85479 = (20.0 + (9.0 * num(({ const Value t202786[] = {Value(3.0)}; call(r4_85475, undefined, t202786, uint32_t(1)); })))); Value st6_85480 = ({ const Value t202787 = T6_85474; ({ const Value t202788[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t202787, NM(559), SITE(128080), t202788, uint32_t(1)); }); }); Value dk_85481 = ({ const Value t202789 = T6_85474; ({ const Value t202790[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t202789, NM(559), SITE(128081), t202790, uint32_t(1)); }); }); Value leaf4_85482 = ({ const Value t202791 = T6_85474; ({ const Value t202792[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t202791, NM(559), SITE(128082), t202792, uint32_t(1)); }); }); Value leaf22_85483 = ({ const Value t202793 = T6_85474; ({ const Value t202794[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t202793, NM(559), SITE(128083), t202794, uint32_t(1)); }); }); Value l_85484 = listed({listed({Value(((-W9_85478) - 2.0)), Value((-1.0))})});
{ double e_85488 = 0.0;
for (; (e_85488 <= 14.0); (e_85488 = (e_85488 + 1.0))) {
{
double u_85489 = (((e_85488 / 14.0) * 2.0) - 1.0); double h4_85490 = ((H7_85479 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85489), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t202796[] = {Value((20.0 + e_85488))}; call(r4_85475, undefined, t202796, uint32_t(1)); })) - 0.5))));
(void)({ const Value t202797 = l_85484; ({ const Value t202798[] = {listed({Value((u_85489 * W9_85478)), Value(Jmax(0.4, h4_85490))})}; invoke(t202797, NM(2), SITE(128084), t202798, uint32_t(1)); }); });
}
} }
(void)({ const Value t202799 = l_85484; ({ const Value t202800[] = {listed({Value((W9_85478 + 2.0)), Value((-1.0))})}; invoke(t202799, NM(2), SITE(128085), t202800, uint32_t(1)); }); });
(void)({ const Value t202801 = P15_85476; ({ const Value t202802[] = {l_85484, st6_85480}; invoke(t202801, NM(562), SITE(128086), t202802, uint32_t(2)); }); });
{ double e_85491 = 0.0;
for (; (e_85491 < 7.0); (e_85491 = (e_85491 + 1.0))) {
{
double a2_85492 = (((num(({ const Value t202804[] = {Value((40.0 + e_85491))}; call(r4_85475, undefined, t202804, uint32_t(1)); })) - 0.5) * 1.6) * W9_85478); double b_85493 = (H7_85479 * (0.35 + (0.5 * num(({ const Value t202805[] = {Value((50.0 + e_85491))}; call(r4_85475, undefined, t202805, uint32_t(1)); })))));
(void)({ const Value t202806 = P15_85476; ({ const Value t202807[] = {listed({listed({Value(a2_85492), Value(b_85493)}), listed({Value((a2_85492 + 1.4)), Value((b_85493 + 1.0))}), listed({Value((a2_85492 + 2.0)), Value((b_85493 - 3.0))}), listed({Value((a2_85492 + 1.2)), Value((b_85493 - 6.4))}), listed({Value((a2_85492 + 0.3)), Value((b_85493 - 4.0))})}), dk_85481, Value(false)}; invoke(t202806, NM(562), SITE(128087), t202807, uint32_t(3)); }); });
}
} }
(void)({ const Value t202808 = P15_85476; ({ const Value t202809[] = {({ const Value t202810 = global(NM(122), SITE(128088)); ({ const Value t202811[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14101, "", 2, {r4_85475, Value(W9_85478), Value(H7_85479)}, 2))}; invoke(t202810, NM(123), SITE(128089), t202811, uint32_t(2)); }); }), ({ const Value t202812[] = {K2_85472, Value(0.32)}; call(G.shade7_3255, undefined, t202812, uint32_t(2)); }), Value(0.9)}; invoke(t202808, NM(210), SITE(128090), t202809, uint32_t(3)); }); });
{ double e_85498 = 0.0;
for (; (e_85498 < 11.0); (e_85498 = (e_85498 + 1.0))) {
{
double u_85499 = (((e_85498 / 10.0) * 2.0) - 1.0); double h4_85500 = (H7_85479 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85499), 3.4))), 0.6));
(void)({ const Value t202814 = P15_85476; ({ const Value t202815[] = {({ const Value t202816[] = {({ Value t202817 = get(i_85473, NM(492), SITE(128091)); add(t202817, Value(e_85498)); }), Value((u_85499 * W9_85478)), Value(Jmax(1.4, (h4_85500 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t202818[] = {Value((100.0 + e_85498))}; call(r4_85475, undefined, t202818, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t202819[] = {Value((112.0 + e_85498))}; call(r4_85475, undefined, t202819, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t202816, uint32_t(7)); }), (truthy(double(i32(e_85498) & i32(1.0))) ? leaf4_85482 : leaf22_85483)}; invoke(t202814, NM(562), SITE(128092), t202815, uint32_t(2)); }); });
}
} }
double cy_85485 = 5.4;
(void)({ const Value t202820 = P15_85476; ({ const Value t202821[] = {listed({listed({Value((-4.4)), Value(cy_85485)}), listed({Value((-5.0)), Value((cy_85485 + 4.6)), Value((-1.6)), Value((cy_85485 + 6.0))}), listed({Value(1.4), Value((cy_85485 + 6.8)), Value(3.6), Value((cy_85485 + 4.0))}), listed({Value(4.6), Value((cy_85485 + 2.0)), Value(3.8), Value(cy_85485)})}), ({ const Value t202822 = K2_85472; ({ const Value t202823[] = {({ const Value t202824 = K2_85472; ({ const Value t202825[] = {G.BLACK13_3252, get(get(K2_85472, NM(207), SITE(128093)), NM(104), SITE(128094)), Value(0.4)}; invoke(t202824, NM(556), SITE(128095), t202825, uint32_t(3)); }); }), Value(0.92)}; invoke(t202822, NM(555), SITE(128096), t202823, uint32_t(2)); }); })}; invoke(t202820, NM(747), SITE(128097), t202821, uint32_t(2)); }); });
{ double e_85501 = 0.0;
for (; (e_85501 < 5.0); (e_85501 = (e_85501 + 1.0))) {
(void)({ const Value t202827 = P15_85476; ({ const Value t202828[] = {listed({listed({Value(((-3.0) + (e_85501 * 1.4))), Value(((cy_85485 + 5.6) - (0.3 * std::fabs((e_85501 - 2.0)))))}), listed({Value(((-2.7) + (e_85501 * 1.4))), add(Value((cy_85485 + 3.8)), ({ const Value t202829[] = {Value((130.0 + e_85501))}; call(r4_85475, undefined, t202829, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_85501 * 1.4))), Value(((cy_85485 + 5.6) - (0.3 * std::fabs((e_85501 - 2.0)))))})}), st6_85480, Value(false)}; invoke(t202827, NM(562), SITE(128098), t202828, uint32_t(3)); }); });
} }
Value gold2_85486 = ({ const Value t202830 = T6_85474; ({ const Value t202831[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t202830, NM(559), SITE(128099), t202831, uint32_t(1)); }); });
(void)({ const Value t202832 = P15_85476; ({ const Value t202833[] = {listed({listed({Value((-1.4)), Value(cy_85485)}), listed({Value((-1.5)), Value((cy_85485 + 0.6)), Value((-0.6)), Value((cy_85485 + 0.7))}), listed({Value((-0.8)), Value((cy_85485 + 1.7)), Value((-0.3)), Value((cy_85485 + 1.9))}), listed({Value((-0.4)), Value((cy_85485 + 2.5)), Value(0.0), Value((cy_85485 + 2.8))}), listed({Value(0.4), Value((cy_85485 + 2.5)), Value(0.3), Value((cy_85485 + 1.9))}), listed({Value(0.8), Value((cy_85485 + 1.7)), Value(0.6), Value((cy_85485 + 0.7))}), listed({Value(1.5), Value((cy_85485 + 0.6)), Value(1.4), Value(cy_85485)})}), gold2_85486}; invoke(t202832, NM(747), SITE(128100), t202833, uint32_t(2)); }); });
if (less(get(get(K2_85472, NM(207), SITE(128101)), NM(65), SITE(128102)), Value(0.01), 1)) {
{
(void)({ const Value t202834[] = {K2_85472, ({ const Value t202835 = P15_85476; ({ const Value t202836[] = {Value(0.0)}; invoke(t202835, NM(477), SITE(128103), t202836, uint32_t(1)); }); }), ({ const Value t202837 = P15_85476; ({ const Value t202838[] = {Value((cy_85485 + 1.6))}; invoke(t202837, NM(560), SITE(128104), t202838, uint32_t(1)); }); }), Value((5.0 * num(get(T6_85474, NM(302), SITE(128105))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K2_85472, NM(207), SITE(128106)), NM(65), SITE(128107)))))}; call(G.glow3_3175, undefined, t202834, uint32_t(6)); });
(void)({ const Value t202839[] = {K2_85472, P15_85476, listed({listed({Value((-3.0)), Value((cy_85485 + 0.5))}), listed({Value(3.0), Value((cy_85485 + 0.5))})}), G.WARM16_3251, Value(1.0), Value(1.2)}; call(G.lampRow_3234, undefined, t202839, uint32_t(6)); });
}
}
(void)({ const Value t202840 = P15_85476; ({ const Value t202841[] = {listed({listed({Value(3.6), Value((cy_85485 + 0.1))}), listed({Value((-4.6)), Value((cy_85485 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t202842 = T6_85474; ({ const Value t202843[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t202842, NM(559), SITE(128108), t202843, uint32_t(1)); }); })}; invoke(t202840, NM(562), SITE(128109), t202841, uint32_t(2)); }); });
(void)({ const Value t202844 = P15_85476; ({ const Value t202845[] = {({ Arr* t202846 = array(2); t202846->push(listed({listed({Value((-4.6)), Value((cy_85485 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t202846, ({ const Value t202847 = global(NM(122), SITE(128110)); ({ const Value t202848[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14102, "", 2, {Value(cy_85485)}, 2))}; invoke(t202847, NM(123), SITE(128111), t202848, uint32_t(2)); }); })); Value{t202846}; }), ({ const Value t202849 = T6_85474; ({ const Value t202850[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t202849, NM(559), SITE(128112), t202850, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_85474, NM(302), SITE(128113))))))}; invoke(t202844, NM(210), SITE(128114), t202845, uint32_t(3)); }); });
Value f3_85487 = Value(array());
{ double e_85504 = 0.0;
for (; (e_85504 <= 8.0); (e_85504 = (e_85504 + 1.0))) {
(void)({ const Value t202852 = f3_85487; ({ const Value t202853[] = {listed({Value((4.0 + (e_85504 * 1.1))), Value(({ double t202854 = ((cy_85485 + 4.0) - (e_85504 * 0.55)); (t202854 - (0.7 * std::sin(((e_85504 / 8.0) * M_PI)))); }))})}; invoke(t202852, NM(2), SITE(128115), t202853, uint32_t(1)); }); });
} }
(void)({ const Value t202855 = P15_85476; ({ const Value t202856[] = {listed({f3_85487}), get(T6_85474, NM(49), SITE(128116)), Value(0.7)}; invoke(t202855, NM(210), SITE(128117), t202856, uint32_t(3)); }); });
(void)({ const Value t202857 = f3_85487; ({ const Value t202858[] = {Value(function(w14103, "", 2, {P15_85476, K2_85472, T6_85474}, 2))}; invoke(t202857, NM(21), SITE(128118), t202858, uint32_t(1)); }); });
if ((less(get(T6_85474, NM(302), SITE(128119)), Value(3.0), 1) && less(get(get(K2_85472, NM(207), SITE(128120)), NM(65), SITE(128121)), Value(0.7), 0))) {
{
(void)({ const Value t202859 = K2_85472; ({ const Value t202860[] = {Value(({ Value t202861 = get(i_85473, NM(103), SITE(128122)); (num(t202861) - (num(get(P15_85476, NM(370), SITE(128123))) * 13.5)); })), Value((num(get(i_85473, NM(493), SITE(128124))) - 1.6)), ({ Obj* t202862 = object(3); copyInto(t202862, ({ const Value t202863 = K2_85472; ({ const Value t202864[] = {get(i_85473, NM(492), SITE(128125))}; invoke(t202863, NM(631), SITE(128126), t202864, uint32_t(1)); }); })); t202862->put(NM(370), get(P15_85476, NM(370), SITE(128127))); t202862->put(NM(84), TX(1075)); Value{t202862}; })}; invoke(t202859, NM(505), SITE(128128), t202860, uint32_t(3)); }); });
(void)({ const Value t202865 = K2_85472; ({ const Value t202866[] = {Value(({ Value t202867 = get(i_85473, NM(103), SITE(128129)); (num(t202867) - (num(get(P15_85476, NM(370), SITE(128130))) * 14.6)); })), Value((num(get(i_85473, NM(493), SITE(128131))) - 1.6)), ({ Obj* t202868 = object(3); copyInto(t202868, ({ const Value t202869 = K2_85472; ({ const Value t202870[] = {add(get(i_85473, NM(492), SITE(128132)), Value(3.0))}; invoke(t202869, NM(631), SITE(128133), t202870, uint32_t(1)); }); })); t202868->put(NM(370), get(P15_85476, NM(370), SITE(128134))); t202868->put(NM(152), Value(0.64)); Value{t202868}; })}; invoke(t202865, NM(505), SITE(128135), t202866, uint32_t(3)); }); });
}
}
(void)({ c2_85477; undefined; });
return undefined;
}
// villagemosque 104538
Value w14151(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85888 = c[0]; Value i_85889 = c[1]; Value T6_85890 = c[2]; 
const Value t204079 = T6_85890; needObject(t204079); Value r4_85891 = get(t204079, NM(61), SITE(128819)); Value P15_85892 = ({ const Value t204080[] = {K2_85888, T6_85890, Value((less(({ const Value t204081[] = {Value(1.0)}; call(r4_85891, undefined, t204081, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3254, undefined, t204080, uint32_t(4)); }); Value wall6_85893 = ({ const Value t204082 = T6_85890; ({ const Value t204083[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t204082, NM(559), SITE(128820), t204083, uint32_t(1)); }); }); Value green5_85894 = ({ const Value t204084 = T6_85890; ({ const Value t204085[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t204084, NM(559), SITE(128821), t204085, uint32_t(1)); }); }); Value gold2_85895 = ({ const Value t204086 = T6_85890; ({ const Value t204087[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t204086, NM(559), SITE(128822), t204087, uint32_t(1)); }); }); bool old3_85896 = less(({ const Value t204088[] = {Value(2.0)}; call(r4_85891, undefined, t204088, uint32_t(1)); }), Value(0.5), 0); const Value t204089 = K2_85888; needObject(t204089); Value L5_85897 = get(t204089, NM(207), SITE(128823));
(void)({ const Value t204090 = P15_85892; ({ const Value t204091[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t204092 = T6_85890; ({ const Value t204093[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t204092, NM(559), SITE(128824), t204093, uint32_t(1)); }); })}; invoke(t204090, NM(476), SITE(128825), t204091, uint32_t(5)); }); });
(void)({ const Value t204094 = P15_85892; ({ const Value t204095[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall6_85893}; invoke(t204094, NM(476), SITE(128826), t204095, uint32_t(5)); }); });
{ double e_85899 = 0.0;
for (; (e_85899 < 5.0); (e_85899 = (e_85899 + 1.0))) {
{
double a3_85900 = ((-7.0) + (e_85899 * 3.5));
(void)({ const Value t204097 = P15_85892; ({ const Value t204098[] = {listed({listed({Value((a3_85900 - 1.0)), Value(0.6)}), listed({Value((a3_85900 - 1.0)), Value(2.6)}), listed({Value((a3_85900 - 0.9)), Value(3.6), Value(a3_85900), Value(4.0)}), listed({Value((a3_85900 + 0.9)), Value(3.6), Value((a3_85900 + 1.0)), Value(2.6)}), listed({Value((a3_85900 + 1.0)), Value(0.6)})}), ((e_85899 == 2.0) ? ({ const Value t204099 = T6_85890; ({ const Value t204100[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t204099, NM(559), SITE(128827), t204100, uint32_t(1)); }); }) : ({ const Value t204101[] = {K2_85888, Value((0.1 + (0.1 * e_85899)))}; call(G.pane7_3173, undefined, t204101, uint32_t(2)); }))}; invoke(t204097, NM(747), SITE(128828), t204098, uint32_t(2)); }); });
}
} }
(void)({ const Value t204102 = P15_85892; ({ const Value t204103[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green5_85894}; invoke(t204102, NM(476), SITE(128829), t204103, uint32_t(5)); }); });
if (old3_85896) {
for (Walk t204104(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t204104.next();) { const Value t204105 = listOf(t204104.now()); Value w_85901 = element(t204105, 0.0); Value y_85902 = element(t204105, 1.0); Value h4_85903 = element(t204105, 2.0);
{
(void)({ const Value t204106 = P15_85892; ({ const Value t204107[] = {listed({listed({Value((-num(w_85901))), y_85902}), listed({Value(((-num(w_85901)) * 0.4)), add(y_85902, h4_85903)}), listed({Value((num(w_85901) * 0.4)), add(y_85902, h4_85903)}), listed({w_85901, y_85902})}), green5_85894}; invoke(t204106, NM(562), SITE(128830), t204107, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t204108 = P15_85892; ({ const Value t204109[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall6_85893}; invoke(t204108, NM(476), SITE(128831), t204109, uint32_t(5)); }); });
(void)({ const Value t204110 = P15_85892; ({ const Value t204111[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_85895}; invoke(t204110, NM(747), SITE(128832), t204111, uint32_t(2)); }); });
}
}
(void)({ const Value t204112 = P15_85892; ({ const Value t204113[] = {listed({listed({listed({Value(0.0), Value((old3_85896 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_85896 ? 14.0 : 13.4))})})}), gold2_85895, Value(1.3)}; invoke(t204112, NM(210), SITE(128833), t204113, uint32_t(3)); }); });
double a2_85898 = 13.0;
(void)({ const Value t204114 = P15_85892; ({ const Value t204115[] = {Value((a2_85898 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall6_85893}; invoke(t204114, NM(476), SITE(128834), t204115, uint32_t(5)); }); });
(void)({ const Value t204116 = P15_85892; ({ const Value t204117[] = {Value((a2_85898 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green5_85894}; invoke(t204116, NM(476), SITE(128835), t204117, uint32_t(5)); }); });
(void)({ const Value t204118 = P15_85892; ({ const Value t204119[] = {Value((a2_85898 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall6_85893}; invoke(t204118, NM(476), SITE(128836), t204119, uint32_t(5)); }); });
(void)({ const Value t204120 = P15_85892; ({ const Value t204121[] = {listed({listed({Value((a2_85898 - 1.1)), Value(15.6)}), listed({Value((a2_85898 - 1.2)), Value(17.2), Value(a2_85898), Value(18.4)}), listed({Value((a2_85898 + 1.2)), Value(17.2), Value((a2_85898 + 1.1)), Value(15.6)})}), (old3_85896 ? green5_85894 : gold2_85895)}; invoke(t204120, NM(747), SITE(128837), t204121, uint32_t(2)); }); });
(void)({ const Value t204122[] = {K2_85888, P15_85892, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t204123 = T6_85890; ({ const Value t204124[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204123, NM(559), SITE(128838), t204124, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t204122, uint32_t(6)); });
if (less(get(L5_85897, NM(65), SITE(128839)), Value(0.01), 1)) {
{
(void)({ const Value t204125[] = {K2_85888, ({ const Value t204126 = P15_85892; ({ const Value t204127[] = {Value(0.0)}; invoke(t204126, NM(477), SITE(128840), t204127, uint32_t(1)); }); }), ({ const Value t204128 = P15_85892; ({ const Value t204129[] = {Value(5.0)}; invoke(t204128, NM(560), SITE(128841), t204129, uint32_t(1)); }); }), Value((14.0 * num(get(T6_85890, NM(302), SITE(128842))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L5_85897, NM(65), SITE(128843)))))}; call(G.glow3_3175, undefined, t204125, uint32_t(6)); });
(void)({ const Value t204130[] = {K2_85888, P15_85892, listed({listed({listed({Value((a2_85898 - 1.7)), Value(12.9)}), listed({Value((a2_85898 + 1.7)), Value(12.9)})})}), get(G.NEON3_3169, NM(97), SITE(128844)), Value(1.2)}; call(G.tube6_3176, undefined, t204130, uint32_t(5)); });
(void)({ const Value t204131[] = {K2_85888, P15_85892, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM16_3251, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t204131, uint32_t(6)); });
}
}
return undefined;
}
// function 105082
Value w14204(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86276 = c.fn->held_()[0];  Value j_86280 = c[0]; 
return Value(less(({ const Value t205113[] = {sd_86276, Value(2510.0), j_86280}; call(G.hash_268, undefined, t205113, uint32_t(3)); }), Value(0.9), 0));
}
// function 105409
Value w14213(const Call& c) { (void)c;   const Value raw_86336 = c.fn->held_()[0]; const Value j_86342 = c.fn->held_()[1];  Value q2_86343 = c[0]; 
return Value(less(({ const Value t205188[] = {j_86342}; call(raw_86336, undefined, t205188, uint32_t(1)); }), q2_86343, 0));
}
// function 106557
Value w14337(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87164 = c.fn->held_()[0]; const Value b_87165 = c.fn->held_()[1]; const Value most2_87166 = c.fn->held_()[2];  Value d_87167 = c[0]; 
return ({ const Value t207516[] = {a2_87164, b_87165, Value((num(({ const Value t207517[] = {d_87167}; call(G.capeGreen_3344, undefined, t207517, uint32_t(1)); })) * num(most2_87166)))}; call(G.rgb8_3325, undefined, t207516, uint32_t(3)); });
}
// dry 106999
Value w14355(const Call& c) { Globals& G = *now_; (void)c;     Value d_87188 = c[0]; 
return Value(((0.2 * num(({ const Value t207529[] = {d_87188}; call(G.rainNorth_3345, undefined, t207529, uint32_t(1)); }))) - 0.4));
}
// to2 107754
Value f14380(Value n3_87220, Value dry6_87221, double u_87222, Value l_87218, Value g_87217) { Globals& G = *now_; if (missing(u_87222)) u_87222 = 1.0; 
if (truthy(element(l_87218, n3_87220))) {
(void)({ const Value t207551 = ({ const Value t207550[] = {element(l_87218, n3_87220), dry6_87221, Value(((1.0 - num(g_87217)) * u_87222))}; call(G.rgb8_3325, undefined, t207550, uint32_t(3)); }); put(l_87218, n3_87220, t207551); t207551; });
}
return undefined;
}
// function 108170
Value w14440(const Call& c) { (void)c;   const double x_87410 = num(c.fn->held_()[0]);  Value __87411 = c[0]; Value k_87412 = c[1]; 
return listed({listed({Value((x_87410 + 0.1)), Value((4.0 + (num(k_87412) * 0.5)))}), listed({Value((x_87410 + 2.1)), Value((4.0 + (num(k_87412) * 0.5)))})});
}
// gullflock 110712
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88466 = c[0]; Value q2_88467 = c[1]; Value T6_88468 = c[2]; 
double n3_88469 = (9.0 + double(i32((num(({ const Value t211068 = T6_88468; ({ const Value t211069[] = {Value(1.0)}; invoke(t211068, NM(61), SITE(132896), t211069, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_88470 = ((((std::fabs(({ Value t211070 = get(K2_88466, NM(103), SITE(132897)); (num(t211070) - num(get(q2_88467, NM(103), SITE(132898)))); })) < 26.0) && less(get(K2_88466, NM(296), SITE(132899)), Value(14.0), 1)) && less(get(q2_88467, NM(493), SITE(132900)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_88470; undefined; });
{ double j_88471 = 0.0;
for (; (j_88471 < n3_88469); (j_88471 = (j_88471 + 1.0))) {
{
Value X_88472 = ({ Value t211077 = ({ Value t211074 = get(q2_88467, NM(103), SITE(132901)); add(t211074, Value(((num(({ const Value t211072 = T6_88468; ({ const Value t211073[] = {Value((3.0 + j_88471))}; invoke(t211072, NM(61), SITE(132902), t211073, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t211077, Value(((std::sin(({ double t211076 = (num(get(K2_88466, NM(502), SITE(132904))) * 0.5); (t211076 + (j_88471 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t211075 = (num(get(K2_88466, NM(502), SITE(132903))) * 3.0); (t211075 + j_88471); }))) : 0.0))); }); double z_88473 = ({ Value t211080 = get(q2_88467, NM(493), SITE(132905)); (num(t211080) - (4.0 * num(({ const Value t211078 = T6_88468; ({ const Value t211079[] = {Value((30.0 + j_88471))}; invoke(t211078, NM(61), SITE(132906), t211079, uint32_t(1)); }); })))); }); const Value t211082 = listOf(({ const Value t211081[] = {K2_88466, X_88472, Value(z_88473)}; call(G.foot4_3225, undefined, t211081, uint32_t(3)); })); Value x_88474 = element(t211082, 0.0); Value y_88475 = element(t211082, 1.0); Value m3_88476 = element(t211082, 2.0); Value P15_88477 = ({ const Value t211083[] = {K2_88466, x_88474, y_88475, m3_88476, get(T6_88468, NM(190), SITE(132907)), Value((less(({ const Value t211084 = T6_88468; ({ const Value t211085[] = {Value((50.0 + j_88471))}; invoke(t211084, NM(61), SITE(132908), t211085, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t211083, uint32_t(6)); });
(void)({ const Value t211086 = P15_88477; ({ const Value t211087[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t211088 = T6_88468; ({ const Value t211089[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211088, NM(204), SITE(132909), t211089, uint32_t(1)); }); }), Value(less(m3_88476, Value(7.0), 1))}; invoke(t211086, NM(747), SITE(132910), t211087, uint32_t(3)); }); });
(void)({ const Value t211090 = P15_88477; ({ const Value t211091[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t211092 = T6_88468; ({ const Value t211093[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t211092, NM(204), SITE(132911), t211093, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_88476))))}; invoke(t211090, NM(210), SITE(132912), t211091, uint32_t(3)); }); });
}
} }
return undefined;
}
// skater 110752
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88499 = c[0]; Value q2_88500 = c[1]; Value T6_88501 = c[2]; 
const Value t211157 = T6_88501; needObject(t211157); Value r4_88502 = get(t211157, NM(61), SITE(132952)); Value m3_88503 = get(t211157, NM(302), SITE(132953)); const Value t211161 = listOf(({ const Value t211158[] = {({ Value t211160 = get(K2_88499, NM(502), SITE(132954)); add(t211160, Value((num(({ const Value t211159[] = {Value(2.0)}; call(r4_88502, undefined, t211159, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_3453, undefined, t211158, uint32_t(3)); })); Value at19_88504 = element(t211161, 0.0); Value dir_88505 = element(t211161, 1.0); Value X_88506 = add(get(q2_88500, NM(103), SITE(132955)), at19_88504); const Value t211163 = listOf(({ const Value t211162[] = {K2_88499, X_88506, get(q2_88500, NM(493), SITE(132956))}; call(G.foot4_3225, undefined, t211162, uint32_t(3)); })); Value x_88507 = element(t211163, 0.0); Value y_88508 = element(t211163, 1.0); Value P15_88509 = ({ const Value t211164[] = {K2_88499, x_88507, y_88508, m3_88503, get(T6_88501, NM(190), SITE(132957)), dir_88505}; call(G.pen5_3174, undefined, t211164, uint32_t(6)); }); double s2_88510 = std::sin(num(({ double t211165 = (num(get(K2_88499, NM(502), SITE(132958))) * 3.4); add(Value(t211165), get(q2_88500, NM(495), SITE(132959))); }))); double k_88511 = double(i32(double(u32(num(get(q2_88500, NM(495), SITE(132960)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_88512 = (Jmax(0.0, s2_88510) * 0.1);
if ((less(x_88507, Value((num(get(get(K2_88499, NM(476), SITE(132961)), NM(7), SITE(132962))) - 40.0)), 0) || less(x_88507, add(get(K2_88499, NM(595), SITE(132963)), Value(40.0)), 1))) {
return undefined;
}
Value F6_88513 = listed({listed({Value((0.12 + (0.3 * s2_88510))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_88510))), Value(up6_88512)})});
(void)({ const Value t211166[] = {K2_88499, X_88506, get(q2_88500, NM(493), SITE(132964)), Value(k_88511), made(SHAPE(2119), {dir_88505, Value(0.0), Value(1.0), element(listed({TX(13400), TX(13401), TX(13402), TX(13148), TX(13403), TX(13404), TX(13401), TX(13405)}), k_88511), TX(13406), TX(11785), Value(4.0), (truthy(double(i32(k_88511) & i32(1.0))) ? TX(2285) : TX(13406)), Value(0.1), made(SHAPE(1731), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_88510))), Value(((-0.34) + (0.1 * std::fabs(s2_88510))))}), listed({Value((0.06 + (0.3 * s2_88510))), Value(((-0.36) + (0.1 * std::fabs(s2_88510))))}), F6_88513})})}; call(G.swim_3428, undefined, t211166, uint32_t(5)); });
for (Walk t211167(F6_88513); t211167.next();) { const Value t211168 = listOf(t211167.now()); Value a2_88514 = element(t211168, 0.0); Value b_88515 = element(t211168, 1.0);
{
(void)({ const Value t211169 = P15_88509; ({ const Value t211170[] = {Value((num(a2_88514) - 0.07)), add(Value(0.05), b_88515), Value(0.26), Value(0.05), ({ const Value t211171 = T6_88501; ({ const Value t211172[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t211171, NM(204), SITE(132965), t211172, uint32_t(1)); }); })}; invoke(t211169, NM(476), SITE(132966), t211170, uint32_t(5)); }); });
for (Walk t211173(listed({Value(0.0), Value(0.13)})); t211173.next();) { Value w_88516 = t211173.now();
(void)({ const Value t211174 = P15_88509; ({ const Value t211175[] = {add(a2_88514, w_88516), add(Value(0.05), b_88515), Value(0.045), ({ const Value t211176 = T6_88501; ({ const Value t211177[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t211176, NM(204), SITE(132967), t211177, uint32_t(1)); }); }), Value(false)}; invoke(t211174, NM(349), SITE(132968), t211175, uint32_t(5)); }); });
}
}
}
return undefined;
}
// park4 113779
bool f14885(Value q2_90152, Value sd_90148) { Globals& G = *now_; 
return less(({ const Value t216090[] = {sd_90148, Value(2700.0), q2_90152}; call(G.hash_268, undefined, t216090, uint32_t(3)); }), Value(0.74), 1);
}
// function 114180
Value w14933(const Call& c) { (void)c;     Value e_90310 = c[0]; 
return Value(less(get(get(e_90310, NM(501), SITE(135981)), NM(489), SITE(135982)), Value(0.3), 0));
}
// function 114993
Value w14984(const Call& c) { (void)c;   const Value x_90380 = c.fn->held_()[0]; const Value d_90382 = c.fn->held_()[1];  Value __90383 = c[0]; Value i_90384 = c[1]; 
return add(x_90380, Value((num(i_90384) * num(d_90382))));
}
// ground 116756
Value w15194(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91324 = c.fn->held_()[0]; const Value d_91325 = c.fn->held_()[1];  Value X_91330 = c[0]; 
return Value((num(({ const Value t218414 = w_91324; ({ const Value t218415[] = {({ const Value t218416[] = {X_91330, get(d_91325, NM(103), SITE(137147)), get(d_91325, NM(101), SITE(137148))}; call(G.clamp4_264, undefined, t218416, uint32_t(3)); })}; invoke(t218414, NM(42), SITE(137149), t218415, uint32_t(1)); }); })) - 0.35));
}
// function 118875
Value w15261(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91499 = c.fn->held_()[0];  Value q2_91500 = c[0]; 
return ({ const Value t218711[] = {K2_91499, Value((num(get(q2_91500, NM(60), SITE(137374))) - 3.0)), add(get(q2_91500, NM(129), SITE(137375)), Value(3.0))}; call(G.spanIn_3760, undefined, t218711, uint32_t(3)); });
}
// F 119512
Value w15291(const Call& c) { (void)c;     Value h4_91652 = c[0]; Value t219093 = c[1]; if (t219093.undef()) t219093 = Value(700.0); Value w2_91653 = t219093; 
return glue({w2_91653, TX(67), h4_91652, TX(5377)});
}
// paint 119540
Value w15300(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91668 = c.fn->held_()[0];  Value B14_91670 = c[0]; 
return ({ const Value t219113[] = {B14_91670, Value(function(w15301, "", 1, {w_91668}, 2))}; call(G.onto3_3778, undefined, t219113, uint32_t(2)); });
}
// L_ 121065
Value f15409(Value u_92345, Value A3_92340, Value B14_92341) { Globals& G = *now_; 
return listed({({ const Value t221097[] = {element(A3_92340, 0.0), element(B14_92341, 0.0), u_92345}; call(G.mix3_265, undefined, t221097, uint32_t(3)); }), Value(({ Value t221100 = add(({ const Value t221098[] = {element(A3_92340, 1.0), element(B14_92341, 1.0), u_92345}; call(G.mix3_265, undefined, t221098, uint32_t(3)); }), Value(1.0)); (num(t221100) - ({ double t221099 = (20.0 * num(u_92345)); (t221099 * (1.0 - num(u_92345))); })); }))});
}
// drill 121269
Value w15428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92492 = c[0]; Value q2_92493 = c[1]; Value T6_92494 = c[2]; 
Value P15_92495 = ({ const Value t221448[] = {K2_92492, T6_92494}; call(G.small8_3839, undefined, t221448, uint32_t(2)); }); Value f3_92496 = get(T6_92494, NM(204), SITE(138956)); double a2_92497 = (num(get(K2_92492, NM(502), SITE(138957))) * 6.0);
(void)({ const Value t221449 = T6_92494; ({ const Value t221450[] = {get(T6_92494, NM(7), SITE(138958)), get(T6_92494, NM(8), SITE(138959)), Value(3.0)}; invoke(t221449, NM(239), SITE(138960), t221450, uint32_t(3)); }); });
(void)({ const Value t221451 = P15_92495; ({ const Value t221452[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t221451, NM(210), SITE(138961), t221452, uint32_t(3)); }); });
(void)({ const Value t221453 = P15_92495; ({ const Value t221454[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t221453, NM(210), SITE(138962), t221454, uint32_t(3)); }); });
(void)({ const Value t221455 = P15_92495; ({ const Value t221456[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K2_92492, NM(502), SITE(138963))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t221457[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_92496, undefined, t221457, uint32_t(1)); })}; invoke(t221455, NM(476), SITE(138964), t221456, uint32_t(5)); }); });
(void)({ const Value t221458 = P15_92495; ({ const Value t221459[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_92497))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_92497))), Value(1.3)})})}), null, Value(1.2)}; invoke(t221458, NM(210), SITE(138965), t221459, uint32_t(3)); }); });
(void)({ const Value t221460 = P15_92495; ({ const Value t221461[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t221462[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_92496, undefined, t221462, uint32_t(1)); })}; invoke(t221460, NM(747), SITE(138966), t221461, uint32_t(2)); }); });
(void)({ const Value t221463[] = {K2_92492, Value((num(get(q2_92493, NM(103), SITE(138967))) - 3.2)), get(q2_92493, NM(493), SITE(138968)), made(SHAPE(2183), {Value(1.0), TX(1076), element(G.HUE2_3847, 2.0)})}; call(G.who_3848, undefined, t221463, uint32_t(4)); });
return undefined;
}
// oldshop 123225
Value w15576(const Call& c) { Globals& G = *now_; (void)c;     Value l_93245 = restArgs(c, 0); 
return ({ Arr* t222750 = array(3); t222750->push(TX(13675)); t222750->push(G.oldshop__7904); spread(t222750, l_93245); const Value t222750r = call(G.whole_3962, undefined, t222750->a, uint32_t(t222750->n)); keep(t222750); t222750r; });
}
// factoryhall 125087
Value w15652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93679 = c[0]; Value i_93680 = c[1]; Value T6_93681 = c[2]; 
Value P15_93682 = ({ const Value t223690[] = {K2_93679, T6_93681}; call(G.at10_4012, undefined, t223690, uint32_t(2)); }); Value q2_93683 = get(T6_93681, NM(559), SITE(140056)); Value s2_93684 = get(i_93680, NM(492), SITE(140057));
(void)({ const Value t223691 = P15_93682; ({ const Value t223692[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t223693[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_93683, undefined, t223693, uint32_t(1)); })}; invoke(t223691, NM(476), SITE(140058), t223692, uint32_t(5)); }); });
(void)({ const Value t223694 = P15_93682; ({ const Value t223695[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t223696[] = {({ Value t223698 = G.BAND_3891; element(t223698, ({ const Value t223697[] = {s2_93684, Value(7.0)}; call(G.mod2_3958, undefined, t223697, uint32_t(2)); })); })}; call(q2_93683, undefined, t223696, uint32_t(1)); }), Value(false)}; invoke(t223694, NM(476), SITE(140059), t223695, uint32_t(6)); }); });
(void)({ const Value t223699 = P15_93682; ({ const Value t223700[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t223701[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_93683, undefined, t223701, uint32_t(1)); })}; invoke(t223699, NM(476), SITE(140060), t223700, uint32_t(5)); }); });
(void)({ const Value t223702 = P15_93682; ({ const Value t223703[] = {({ Value t223705 = listed({TX(13694), TX(13695), TX(13696)}); element(t223705, ({ const Value t223704[] = {s2_93684, Value(3.0)}; call(G.mod2_3958, undefined, t223704, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t223706[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_93683, undefined, t223706, uint32_t(1)); })}; invoke(t223702, NM(39), SITE(140061), t223703, uint32_t(5)); }); });
(void)({ const Value t223707[] = {K2_93679, P15_93682, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_93684, made(SHAPE(2215), {Value(0.9)})}; call(G.panes4_3911, undefined, t223707, uint32_t(10)); });
(void)({ const Value t223708 = P15_93682; ({ const Value t223709[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t223710[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_93683, undefined, t223710, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_93682, NM(302), SITE(140062))))))}; invoke(t223708, NM(210), SITE(140063), t223709, uint32_t(3)); }); });
(void)({ const Value t223711[] = {K2_93679, P15_93682, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_93684}; call(G.steam_3953, undefined, t223711, uint32_t(8)); });
(void)({ const Value t223712[] = {K2_93679, P15_93682, ({ const Value t223713 = global(NM(122), SITE(140064)); ({ const Value t223714[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15653, "", 2, {}, 2))}; invoke(t223713, NM(123), SITE(140065), t223714, uint32_t(2)); }); }), s2_93684}; call(G.trees_4017, undefined, t223712, uint32_t(4)); });
return undefined;
}
// g 125116
Value f15656(Value u_93707, double dir_93705) { 
return listed({Value((dir_93705 * ({ double t223775 = ((-15.0) + (33.0 * num(u_93707))); (t223775 - ((7.0 * std::sin((num(u_93707) * 3.2))) * num(u_93707))); }))), Value(({ double t223776 = ((9.4 * num(u_93707)) * num(u_93707)); (t223776 + (1.2 * num(u_93707))); }))});
}
// function 125482
Value w15686(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93966 = c.fn->held_()[0]; const double R6_93967 = num(c.fn->held_()[1]);  Value __93968 = c[0]; Value e_93969 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_93966, Value(((num(e_93969) * G.TAU54_3883) / 10.0))))) * R6_93967) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_93966, Value(((num(e_93969) * G.TAU54_3883) / 10.0))))) * R6_93967) * 1.08)))})});
}
// function 128897
Value w16014(const Call& c) { (void)c;   const Value S44_95720 = c.fn->held_()[0]; const Value W9_95721 = c.fn->held_()[1];  Value o_95731 = c[0]; 
return f16010(({ const Value t228943[] = {o_95731}; call(S44_95720, undefined, t228943, uint32_t(1)); }), W9_95721);
}
// spot4 130321
Value w16071(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95905 = c[0]; Value out10_95906 = c[1]; Value X_95907 = c[2]; Value d_95908 = c[3]; Value side8_95909 = c[4]; 
Value p_95910 = ({ const Value t229160 = sc_95905; ({ const Value t229161[] = {X_95907, out10_95906}; invoke(t229160, NM(178), SITE(143245), t229161, uint32_t(2)); }); }); Value o_95911 = add((less(side8_95909, Value(0.0), 0) ? get(p_95910, NM(1784), SITE(143246)) : get(p_95910, NM(1785), SITE(143247))), d_95908); Value h4_95912 = ({ const Value t229162 = sc_95905; ({ const Value t229163[] = {p_95910, side8_95909, o_95911, X_95907}; invoke(t229162, NM(1264), SITE(143248), t229163, uint32_t(4)); }); }); Value v_95913 = ({ const Value t229164[] = {p_95910, Value((num(side8_95909) * num(o_95911)))}; call(G.lay3_4147, undefined, t229164, uint32_t(2)); });
return made(SHAPE(2243), {h4_95912, Value(function(w16072, "at", 2, {p_95910, v_95913, h4_95912, out10_95906}, 2)), ({ const Value t229165 = sc_95905; ({ const Value t229166[] = {p_95910, Value((num(side8_95909) * num(o_95911)))}; invoke(t229165, NM(1807), SITE(143249), t229166, uint32_t(2)); }); })});
}
// h4 130915
Value f16120(Value x2_96283, Value y_96266, Value W9_96260) { 
return add(y_96266, ({ const Value t229743 = W9_96260; ({ const Value t229744[] = {x2_96283}; invoke(t229743, NM(1205), SITE(143530), t229744, uint32_t(1)); }); }));
}
// styleOf 131871
Value w16208(const Call& c) { Globals& G = *now_; (void)c;     Value w_96786 = c[0]; Value t_96787 = c[1]; 
Value id_96788 = get(get(w_96786, NM(104), SITE(143905)), NM(80), SITE(143906)); bool big4_96789 = less(get(({ const Value t230348 = w_96786; ({ const Value t230349[] = {get(t_96787, NM(103), SITE(143907))}; invoke(t230348, NM(497), SITE(143908), t230349, uint32_t(1)); }); }), NM(763), SITE(143909)), Value(0.5), 1);
return (equal(id_96788, TX(560)) ? get(G.BUILD3_4347, NM(1425), SITE(143910)) : (equal(id_96788, TX(48)) ? get(G.BUILD3_4347, NM(3392), SITE(143911)) : (equal(id_96788, TX(493)) ? get(G.BUILD3_4347, NM(3113), SITE(143912)) : (equal(id_96788, TX(509)) ? get(G.BUILD3_4347, NM(3393), SITE(143913)) : (big4_96789 ? get(G.BUILD3_4347, NM(3393), SITE(143914)) : (equal(id_96788, TX(56)) ? (less(({ const Value t230350[] = {get(w_96786, NM(492), SITE(143917)), Value(1210.0), Value(double(i32(num(get(t_96787, NM(103), SITE(143918)))) | i32(0.0)))}; call(G.hash_268, undefined, t230350, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD3_4347, NM(3295), SITE(143915)) : get(G.BUILD3_4347, NM(3393), SITE(143916))) : (less(({ const Value t230351[] = {get(w_96786, NM(492), SITE(143921)), Value(1210.0), Value(double(i32(num(get(t_96787, NM(103), SITE(143922)))) | i32(0.0)))}; call(G.hash_268, undefined, t230351, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD3_4347, NM(2921), SITE(143919)) : get(G.BUILD3_4347, NM(3393), SITE(143920)))))))));
}
// function 132633
Value w16216(const Call& c) { (void)c;     Value e_96806 = c[0]; 
return listed({Value(num(element(e_96806, 0.0))), Value(num(element(e_96806, 1.0)))});
}
// lettersWide 132635
Value w16217(const Call& c) { (void)c;     Value t_96807 = c[0]; Value h4_96808 = c[1]; 
return Value(((num(({ const Value t230375 = ({ Arr* t230374 = array(1); spread(t230374, t_96807); Value{t230374}; }); ({ const Value t230376[] = {Value(function(w16218, "", 2, {}, 2)), Value((-1.4))}; invoke(t230375, NM(132), SITE(143932), t230376, uint32_t(2)); }); })) * num(h4_96808)) / 6.0));
}
// perch 133260
Value w16285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97306 = c[0]; Value w_97307 = c[1]; Value d_97308 = c[2]; Value rows6_97309 = c[3]; 
(void)({ const Value t231360 = self; ({ const Value t231361[] = {add(X_97306, Value((num(w_97307) / 2.0))), d_97308}; invoke(t231360, NM(81), SITE(144409), t231361, uint32_t(2)); }); });
Value bam_97310 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_97311 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r4_97314 = 0.0;
for (; less(Value(r4_97314), rows6_97309, 0); (r4_97314 = (r4_97314 + 1.0))) {
{
double y2_97315 = (0.5 + (r4_97314 * 0.44)); Value e2_97316 = add(d_97308, Value((r4_97314 * 0.85)));
double n3_97317 = std::ceil((num(w_97307) / 2.4));
{ double i_97318 = 0.0;
for (; (i_97318 <= n3_97317); (i_97318 = (i_97318 + 1.0))) {
{
Value q2_97319 = add(X_97306, Value(((i_97318 * num(w_97307)) / n3_97317)));
if ((r4_97314 < 2.0)) {
{ double j_97320 = 0.0;
for (; (j_97320 < Jround((y2_97315 / 0.11))); (j_97320 = (j_97320 + 1.0))) {
(void)({ const Value t231365 = self; ({ const Value t231366[] = {Value(({ double t231367 = (num(q2_97319) - 0.14); (t231367 + (0.02 * double(i32(j_97320) & i32(1.0)))); })), ({ Value t231368 = add(q2_97319, Value(0.14)); add(t231368, Value((0.02 * double(i32(j_97320) & i32(1.0))))); }), Value((j_97320 * 0.11)), Value(((j_97320 * 0.11) + 0.1)), add(e2_97316, Value(0.02)), ({ const Value t231369[] = {brick2_97311, Value((0.84 + (0.3 * num(({ const Value t231370 = self; invoke(t231370, NM(61), SITE(144410), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231369, uint32_t(2)); })}; invoke(t231365, NM(621), SITE(144411), t231366, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t231371 = self; ({ const Value t231372[] = {q2_97319, add(e2_97316, Value(0.1)), Value(0.0), Value((y2_97315 + 0.5)), Value(0.09), ({ const Value t231373[] = {bam_97310, Value((0.9 + (0.2 * num(({ const Value t231374 = self; invoke(t231374, NM(61), SITE(144412), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231373, uint32_t(2)); })}; invoke(t231371, NM(725), SITE(144413), t231372, uint32_t(6)); }); });
}
}
} }
{ double i_97321 = 0.0;
for (; (i_97321 < 3.0); (i_97321 = (i_97321 + 1.0))) {
{
Value a2_97322 = add(X_97306, Value(((num(w_97307) * i_97321) / 3.0))); Value b_97323 = ({ Value t231377 = add(X_97306, Value(((num(w_97307) * (i_97321 + 1.0)) / 3.0))); add(t231377, Value((0.25 * num(({ const Value t231376 = self; invoke(t231376, NM(61), SITE(144414), nullptr, uint32_t(0)); }))))); }); double g_97324 = (0.03 * (num(({ const Value t231378 = self; invoke(t231378, NM(61), SITE(144415), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t231379 = self; ({ const Value t231380[] = {listed({listed({a2_97322, Value((y2_97315 - 0.07)), e2_97316}), listed({b_97323, Value(((y2_97315 - 0.07) + g_97324)), e2_97316}), listed({b_97323, Value((y2_97315 + g_97324)), e2_97316}), listed({a2_97322, Value(y2_97315), e2_97316})}), ({ const Value t231381[] = {get(G.C2_4379, NM(53), SITE(144416)), Value((0.86 + (0.4 * num(({ const Value t231382 = self; invoke(t231382, NM(61), SITE(144417), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231381, uint32_t(2)); })}; invoke(t231379, NM(169), SITE(144418), t231380, uint32_t(2)); }); });
(void)({ const Value t231383 = self; ({ const Value t231384[] = {a2_97322, b_97323, e2_97316, add(e2_97316, Value(0.36)), Value(y2_97315), Value(y2_97315), ({ const Value t231385[] = {get(G.C2_4379, NM(53), SITE(144419)), Value((1.0 + (0.3 * num(({ const Value t231386 = self; invoke(t231386, NM(61), SITE(144420), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231385, uint32_t(2)); })}; invoke(t231383, NM(700), SITE(144421), t231384, uint32_t(7)); }); });
}
} }
(void)({ const Value t231387 = self; ({ const Value t231388[] = {add(X_97306, Value(0.2)), Value((num(add(X_97306, w_97307)) - 0.2)), add(e2_97316, Value(0.16)), Value(y2_97315)}; invoke(t231387, NM(3396), SITE(144422), t231388, uint32_t(4)); }); });
}
} }
double y_97312 = (0.5 + (num(rows6_97309) * 0.44)); Value e_97313 = add(d_97308, Value((num(rows6_97309) * 0.85)));
if (less(rows6_97309, Value(2.0), 1)) {
{
{ double i_97325 = 0.0;
for (; (i_97325 <= 3.0); (i_97325 = (i_97325 + 1.0))) {
(void)({ const Value t231390 = self; ({ const Value t231391[] = {add(X_97306, Value(((num(w_97307) * i_97325) / 3.0))), e_97313, Value(0.0), Value((y_97312 + 1.1)), Value(0.09), bam_97310}; invoke(t231390, NM(725), SITE(144423), t231391, uint32_t(6)); }); });
} }
(void)({ const Value t231392 = self; ({ const Value t231393[] = {X_97306, Value((y_97312 + 0.5)), e_97313, add(X_97306, w_97307), Value((y_97312 + 0.62)), e_97313, Value(0.07), bam_97310}; invoke(t231392, NM(146), SITE(144424), t231393, uint32_t(8)); }); });
(void)({ const Value t231394 = self; ({ const Value t231395[] = {X_97306, Value(0.4), e_97313, add(X_97306, Value((num(w_97307) * 0.33))), Value(y_97312), e_97313, Value(0.07), bam_97310}; invoke(t231394, NM(146), SITE(144425), t231395, uint32_t(8)); }); });
(void)({ const Value t231396 = self; ({ const Value t231397[] = {add(X_97306, Value((num(w_97307) * 0.66))), Value(y_97312), e_97313, add(X_97306, w_97307), Value(0.4), e_97313, Value(0.07), bam_97310}; invoke(t231396, NM(146), SITE(144426), t231397, uint32_t(8)); }); });
}
}
return undefined;
}
// put7 134034
Value f16354(double w_97764, Value fn_97765, Box* x_97747, Value g_97744) { 
while (!({ Value t232753 = x_97747->v; f16351(t232753, add(x_97747->v, Value(w_97764)), g_97744); })) {
(void)(x_97747->v = add(x_97747->v, Value(1.5)));
}
(void)({ const Value t232754[] = {x_97747->v}; call(fn_97765, undefined, t232754, uint32_t(1)); });
(void)(x_97747->v = add(x_97747->v, Value((w_97764 + 1.0))));
return undefined;
}
// closed 135897
Value w16467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98264 = c[0]; Value b_98265 = c[1]; 
return ({ const Value t233822 = ({ const Value t233821[] = {get(self, NM(4), SITE(145784)), a2_98264, b_98265}; call(G.locksNear_3590, undefined, t233821, uint32_t(3)); }); ({ const Value t233823[] = {Value(function(w16468, "", 1, {}, 2))}; invoke(t233822, NM(16), SITE(145785), t233823, uint32_t(1)); }); });
}
// q2 136044
Value w16499(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_98420 = c.fn->held_()[0];  Value p_98426 = c[0]; Value k_98427 = c[1]; 
return ({ const Value t234039 = get(self, NM(211), SITE(145983)); ({ const Value t234040[] = {element(p_98426, 0.0), element(p_98426, 1.0), element(p_98426, 2.0), Value(0.0), Value(0.0), Value((num(element(col_98420, 0.0)) / 255.0)), Value((num(element(col_98420, 1.0)) / 255.0)), Value((num(element(col_98420, 2.0)) / 255.0)), k_98427}; invoke(t234039, NM(2), SITE(145984), t234040, uint32_t(9)); }); });
}
// function 136096
Value w16520(const Call& c) { (void)c;   const Value fine2_98452 = c.fn->held_()[0];  Value f3_98492 = c[0]; 
return f16507(f3_98492, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98452);
}
// function 136273
Value w16558(const Call& c) { (void)c;     Value f3_98737 = c[0]; 
return add(get(f3_98737, NM(1788), SITE(146205)), Value(0.5));
}
// stopNear 136365
Value f16571(Value s2_98853, Value stops2_98840) { 
return ({ const Value t234752 = stops2_98840; ({ const Value t234753[] = {Value(function(w16572, "", 1, {s2_98853}, 2))}; invoke(t234752, NM(73), SITE(146281), t234753, uint32_t(1)); }); });
}
Value w16571(const Call& c) { (void)c; const Value stops2_98840 = c.fn->held_()[0]; return Value(f16571(c[0], stops2_98840)); }
// function 136556
Value w16644(const Call& c) { (void)c;   const Value o_99142 = c.fn->held_()[0]; const Value e_99150 = c.fn->held_()[1];  Value f3_99153 = c[0]; 
return add(({ const Value t235094[] = {f3_99153}; call(o_99142, undefined, t235094, uint32_t(1)); }), e_99150);
}
// bridge 136638
Value w16668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99283 = c[0]; Value h4_99284 = c[1]; Value Q6_99285 = c[2]; Value l_99286 = c[3]; const Value t235211 = c[4]; needObject(t235211); Value z_99287 = get(t235211, NM(493), SITE(146603)); Value a2_99288 = c[5]; Value b_99289 = c[6]; 
const Value t235212 = k_99283; needObject(t235212); Value L5_99290 = get(t235212, NM(207), SITE(146604)); Value F6_99291 = get(t235212, NM(586), SITE(146605)); Value pt_99292 = get(t235212, NM(3428), SITE(146606)); Value band7_99293 = get(t235212, NM(417), SITE(146607)); Value sc_99294 = get(t235212, NM(1245), SITE(146608)); Value fine2_99295 = get(t235212, NM(285), SITE(146609)); double H7_99296 = 13.0; double S44_99297 = 150.0; Value o_99298 = Value(function(w16669, "o", 1, {Q6_99285, z_99287, self}, 2)); Value st6_99299 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at19_99300 = Value(function(w16670, "at19", 3, {pt_99292}, 2)); Value m3_99301 = ({ const Value t235213 = l_99286; ({ const Value t235214[] = {Value(function(w16671, "", 1, {h4_99284}, 2))}; invoke(t235213, NM(70), SITE(146610), t235214, uint32_t(1)); }); });
if (less(lengthOf(m3_99301, SITE(146611)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235215(listed({Value((-3.4)), Value(3.4)})); t235215.next();) { Value e_99307 = t235215.now();
(void)({ const Value t235216[] = {m3_99301, Value(function(w16672, "", 1, {o_99298, e_99307}, 2)), Value((H7_99296 - 2.0)), Value(function(w16673, "", 1, {o_99298, e_99307}, 2)), Value(H7_99296), st6_99299, get(self, NM(3433), SITE(146612))}; call(band7_99293, undefined, t235216, uint32_t(7)); });
}
(void)({ const Value t235217[] = {m3_99301, Value(function(w16674, "", 1, {o_99298}, 2)), Value((H7_99296 - 2.0)), Value(function(w16675, "", 1, {o_99298}, 2)), Value((H7_99296 - 2.0)), ({ const Value t235218[] = {st6_99299, Value(0.5)}; call(G.dim12_4476, undefined, t235218, uint32_t(2)); }), get(self, NM(3433), SITE(146613))}; call(band7_99293, undefined, t235217, uint32_t(7)); });
{ double s2_99312 = (std::ceil((num(a2_99288) / S44_99297)) * S44_99297);
for (; less(Value(s2_99312), b_99289, 0); (void)(s2_99312 = (s2_99312 + S44_99297))) {
if ((({ double t235220 = s2_99312; less(Value(t235220), add(get(h4_99284, NM(60), SITE(146614)), Value(20.0)), 1); }) && ({ double t235221 = s2_99312; (t235221 < (num(get(h4_99284, NM(129), SITE(146615))) - 20.0)); }))) {
{
Value p_99313 = ({ const Value t235222[] = {Value(s2_99312)}; call(F6_99291, undefined, t235222, uint32_t(1)); });
for (Walk t235223(listed({Value((-3.8)), Value(3.8)})); t235223.next();) { Value e_99314 = t235223.now();
(void)({ const Value t235224 = sc_99294; ({ const Value t235225[] = {L5_99290, p_99313, at19_99300, add(({ const Value t235226[] = {p_99313}; call(o_99298, undefined, t235226, uint32_t(1)); }), e_99314), Value(1.3), Value(48.6), Value(2.0), st6_99299, Value((-2.6)), get(self, NM(3433), SITE(146616))}; invoke(t235224, NM(1097), SITE(146617), t235225, uint32_t(10)); }); });
}
(void)({ const Value t235227 = sc_99294; ({ const Value t235228[] = {L5_99290, p_99313, at19_99300, ({ const Value t235229[] = {p_99313}; call(o_99298, undefined, t235229, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st6_99299, Value(38.0), get(self, NM(3433), SITE(146618))}; invoke(t235227, NM(1097), SITE(146619), t235228, uint32_t(10)); }); });
{ double e_99315 = 1.0;
for (; (e_99315 < 8.0); (e_99315 = (e_99315 + 1.0))) {
for (Walk t235231(listed({Value((-1.0)), Value(1.0)})); t235231.next();) { Value d_99316 = t235231.now();
for (Walk t235232(listed({Value((-3.6)), Value(3.6)})); t235232.next();) { Value x_99317 = t235232.now();
{
Value s1_99318 = ({ const Value t235233[] = {Value(({ double t235234 = s2_99312; (t235234 + (((num(d_99316) * e_99315) * S44_99297) * 0.062)); })), add(get(h4_99284, NM(60), SITE(146620)), Value(10.0)), Value((num(get(h4_99284, NM(129), SITE(146621))) - 10.0))}; call(G.clamp4_264, undefined, t235233, uint32_t(3)); }); Value g_99319 = ({ const Value t235235[] = {s1_99318}; call(F6_99291, undefined, t235235, uint32_t(1)); }); double q2_99320 = (truthy(fine2_99295) ? 0.09 : 0.2);
(void)({ const Value t235236 = L5_99290; ({ const Value t235237[] = {({ const Value t235238[] = {p_99313, add(({ const Value t235239[] = {p_99313}; call(o_99298, undefined, t235239, uint32_t(1)); }), x_99317), Value((45.0 - (e_99315 * 3.0)))}; call(pt_99292, undefined, t235238, uint32_t(3)); }), ({ const Value t235240[] = {g_99319, add(({ const Value t235241[] = {g_99319}; call(o_99298, undefined, t235241, uint32_t(1)); }), x_99317), Value(H7_99296)}; call(pt_99292, undefined, t235240, uint32_t(3)); }), ({ const Value t235242[] = {g_99319, add(({ const Value t235243[] = {g_99319}; call(o_99298, undefined, t235243, uint32_t(1)); }), x_99317), Value((H7_99296 + (q2_99320 * 2.4)))}; call(pt_99292, undefined, t235242, uint32_t(3)); }), ({ const Value t235244[] = {p_99313, add(({ const Value t235245[] = {p_99313}; call(o_99298, undefined, t235245, uint32_t(1)); }), x_99317), Value(((45.0 - (e_99315 * 3.0)) + (q2_99320 * 2.4)))}; call(pt_99292, undefined, t235244, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3433), SITE(146622))}; invoke(t235236, NM(1749), SITE(146623), t235237, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine2_99295)) {
{
{ double s2_99321 = (std::ceil((num(a2_99288) / 18.0)) * 18.0);
for (; less(Value(s2_99321), b_99289, 0); (void)(s2_99321 = (s2_99321 + 18.0))) {
if ((({ double t235247 = s2_99321; less(Value(t235247), add(get(h4_99284, NM(60), SITE(146624)), Value(18.0)), 1); }) && ({ double t235248 = s2_99321; (t235248 < (num(get(h4_99284, NM(129), SITE(146625))) - 18.0)); }))) {
{
Value p_99322 = ({ const Value t235249[] = {Value(s2_99321)}; call(F6_99291, undefined, t235249, uint32_t(1)); });
(void)({ const Value t235250 = sc_99294; ({ const Value t235251[] = {L5_99290, p_99322, at19_99300, Value(({ Value t235253 = ({ const Value t235252[] = {p_99322}; call(o_99298, undefined, t235252, uint32_t(1)); }); (num(t235253) - (num(get(Q6_99285, NM(271), SITE(146626))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM21_3624, Value((H7_99296 + 2.6)), Value(2.0)}; invoke(t235250, NM(1097), SITE(146627), t235251, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// km 136720
Value w16685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99368 = c[0]; Value out10_99369 = c[1]; Value i_99370 = c[2]; 
(void)({ const bool t235331 = true; set(i_99370, NM(1072), Value(t235331), SITE(146706)); t235331; });
Value c2_99371 = get(self, NM(186), SITE(146707)); double w_99372 = 96.0; double h4_99373 = 48.0;
(void)({ const double t235332 = w_99372; set(get(c2_99371, NM(1618), SITE(146708)), NM(29), Value(t235332), SITE(146709)); t235332; });
(void)({ const double t235333 = h4_99373; set(get(c2_99371, NM(1618), SITE(146710)), NM(42), Value(t235333), SITE(146711)); t235333; });
(void)({ const Value t235334 = TX(13884); set(c2_99371, NM(27), t235334, SITE(146712)); t235334; });
(void)({ const Value t235335 = c2_99371; ({ const Value t235336[] = {Value(0.0), Value(0.0), Value(w_99372), Value(h4_99373)}; invoke(t235335, NM(46), SITE(146713), t235336, uint32_t(4)); }); });
(void)({ const Value t235337 = TX(13885); set(c2_99371, NM(289), t235337, SITE(146714)); t235337; });
(void)({ const double t235338 = 3.0; set(c2_99371, NM(290), Value(t235338), SITE(146715)); t235338; });
(void)({ const Value t235339 = c2_99371; ({ const Value t235340[] = {Value(2.0), Value(2.0), Value((w_99372 - 4.0)), Value((h4_99373 - 4.0))}; invoke(t235339, NM(637), SITE(146716), t235340, uint32_t(4)); }); });
(void)({ const Value t235341 = TX(13886); set(c2_99371, NM(27), t235341, SITE(146717)); t235341; });
(void)({ const Value t235342 = TX(13887); set(c2_99371, NM(26), t235342, SITE(146718)); t235342; });
(void)({ const Value t235343 = TX(11); set(c2_99371, NM(31), t235343, SITE(146719)); t235343; });
(void)({ const Value t235344 = TX(2625); set(c2_99371, NM(1896), t235344, SITE(146720)); t235344; });
(void)({ const Value t235345 = c2_99371; ({ const Value t235346[] = {get(i_99370, NM(39), SITE(146721)), Value((w_99372 / 2.0)), Value(((h4_99373 / 2.0) + 2.0))}; invoke(t235345, NM(33), SITE(146722), t235346, uint32_t(3)); }); });
Value t_99374 = ({ const Value t235347 = get(self, NM(522), SITE(146723)); ({ const Value t235348[] = {Value(w_99372), Value(h4_99373)}; invoke(t235347, NM(1434), SITE(146724), t235348, uint32_t(2)); }); });
(void)({ const Value t235349 = get(self, NM(522), SITE(146725)); ({ const Value t235350[] = {t_99374, get(c2_99371, NM(1618), SITE(146726))}; invoke(t235349, NM(204), SITE(146727), t235350, uint32_t(2)); }); });
(void)({ const Value t235351 = made(SHAPE(2291), {t_99374, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w16686, "free", 0, {t_99374, self}, 2))}); set(i_99370, NM(1820), t235351, SITE(146728)); t235351; });
Value p_99375 = ({ const Value t235352 = sc_99368; ({ const Value t235353[] = {Value((num(get(i_99370, NM(477), SITE(146729))) - 1.4)), out10_99369}; invoke(t235352, NM(178), SITE(146730), t235353, uint32_t(2)); }); });
(void)({ const Value t235354 = sc_99368; ({ const Value t235355[] = {i_99370, out10_99369, p_99375, Value((-7.15)), get(p_99375, NM(542), SITE(146731))}; invoke(t235354, NM(875), SITE(146732), t235355, uint32_t(5)); }); });
return undefined;
}
// inside10 137094
Value w16739(const Call& c) { (void)c;     Value p_99662 = c[0]; Value x_99663 = c[1]; Value y_99664 = c[2]; 
bool q2_99665 = false;
{ double i_99666 = 0.0; double j_99667 = (num(lengthOf(p_99662, SITE(147178))) - 1.0);
for (; ({ double t235787 = i_99666; less(Value(t235787), lengthOf(p_99662, SITE(147179)), 0); }); (void)(j_99667 = ({ const double t235785 = i_99666; i_99666 = (t235785 + 1.0); t235785; }))) {
if ((({ bool t235788 = less(element(element(p_99662, i_99666), 1.0), y_99664, 1); !(t235788 == less(element(element(p_99662, j_99667), 1.0), y_99664, 1)); }) && less(x_99663, ({ double t235793 = ({ double t235792 = ({ double t235790 = ({ Value t235789 = element(element(p_99662, j_99667), 0.0); (num(t235789) - num(element(element(p_99662, i_99666), 0.0))); }); (t235790 * (num(y_99664) - num(element(element(p_99662, i_99666), 1.0)))); }); (t235792 / ({ Value t235791 = element(element(p_99662, j_99667), 1.0); (num(t235791) - num(element(element(p_99662, i_99666), 1.0))); })); }); add(Value(t235793), element(element(p_99662, i_99666), 0.0)); }), 0))) {
(void)(q2_99665 = !q2_99665);
}
} }
return Value(q2_99665);
}
// flies 138170
bool f16780(Value s2_99807) { 
while (truthy(s2_99807)) {
{
if (truthy(get(s2_99807, NM(1882), SITE(147408)))) {
return true;
}
(void)(s2_99807 = get(s2_99807, NM(176), SITE(147409)));
}
}
return false;
}
// function 138177
Value w16781(const Call& c) { (void)c;     Value s2_99808 = c[0]; 
return Value(!f16780(s2_99808));
}
// function 141501
Value w16986(const Call& c) { (void)c;     Value i_100733 = c[0]; 
return Value((equal(get(i_100733, NM(83), SITE(149239)), TX(54)) || (equal(get(i_100733, NM(83), SITE(149240)), TX(55)) && ({ Value t238445 = get(i_100733, NM(492), SITE(149241)); !equal(t238445, ({ 0.0; undefined; })); }))));
}
// function 141708
Value w17024(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_100908 = c.fn->held_()[0]; const double f3_100909 = num(c.fn->held_()[1]);  Value v_100910 = c[0]; Value i2_100911 = c[1]; 
return ({ const Value t238640[] = {v_100910, element(get(B14_100908, NM(124), SITE(149446)), i2_100911), Value(f3_100909)}; call(G.mix3_265, undefined, t238640, uint32_t(3)); });
}
// function 141801
Value w17043(const Call& c) { (void)c;   const Value X2_100967 = c.fn->held_()[0]; const Value r4_100968 = c.fn->held_()[1];  Value q2_100970 = c[0]; 
return Value((less(X2_100967, Value(((num(get(q2_100970, NM(103), SITE(149482))) - num(r4_100968)) - 10.0)), 1) && less(X2_100967, add(add(get(q2_100970, NM(101), SITE(149483)), r4_100968), Value(10.0)), 0)));
}
// post 141992
Value w17081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101099 = c[0]; Value p_101100 = c[1]; Value at19_101101 = c[2]; Value o_101102 = c[3]; Value w_101103 = c[4]; Box* h4_101104 = box(c[5]); Value d_101105 = c[6]; Value col_101106 = c[7]; Value t238915 = c[8]; if (t238915.undef()) t238915 = Value(0.0); Value up6_101107 = t238915; Value t238916 = c[9]; if (t238916.undef()) t238916 = Value(3.0); Value kind3_101108 = t238916; 
if (less(up6_101107, Value(0.0), 2)) {
{
double u_101117 = ({ Value t238919 = up6_101107; Jmin(Jmin(num(t238919), (-0.3)), (num(({ const Value t238917 = self; ({ const Value t238918[] = {p_101100, o_101102}; invoke(t238917, NM(1933), SITE(149735), t238918, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_101104->v = ({ Value t238920 = h4_101104->v; add(t238920, Value((num(up6_101107) - u_101117))); }));
(void)(up6_101107 = Value(u_101117));
}
}
Value y_101109 = ({ Value t238921 = get(p_101100, NM(542), SITE(149736)); add(t238921, up6_101107); }); Value a2_101110 = ({ const Value t238922[] = {p_101100, Value((num(o_101102) - (num(w_101103) / 2.0))), y_101109}; call(at19_101101, undefined, t238922, uint32_t(3)); }); Value b_101111 = ({ const Value t238923[] = {p_101100, add(o_101102, Value((num(w_101103) / 2.0))), y_101109}; call(at19_101101, undefined, t238923, uint32_t(3)); }); double dx_101112 = (num(get(p_101100, NM(126), SITE(149737))) * num(d_101105)); double dz_101113 = ((-num(get(p_101100, NM(186), SITE(149738)))) * num(d_101105));
(void)({ const Value t238924 = L5_101099; ({ const Value t238925[] = {a2_101110, b_101111, f17082(b_101111, h4_101104), f17082(a2_101110, h4_101104), f17084(col_101106, (equal(kind3_101108, Value(2.0)) ? 1.0 : 0.86)), kind3_101108}; invoke(t238924, NM(1749), SITE(149739), t238925, uint32_t(6)); }); });
if (less(o_101102, Value(0.0), 1)) {
(void)({ const Value t238926 = L5_101099; ({ const Value t238927[] = {f17083(a2_101110, dx_101112, dz_101113), a2_101110, f17082(a2_101110, h4_101104), f17082(f17083(a2_101110, dx_101112, dz_101113), h4_101104), f17084(col_101106, (equal(kind3_101108, Value(2.0)) ? 1.0 : 0.72)), kind3_101108}; invoke(t238926, NM(1749), SITE(149740), t238927, uint32_t(6)); }); });
} else {
(void)({ const Value t238928 = L5_101099; ({ const Value t238929[] = {b_101111, f17083(b_101111, dx_101112, dz_101113), f17082(f17083(b_101111, dx_101112, dz_101113), h4_101104), f17082(b_101111, h4_101104), f17084(col_101106, (equal(kind3_101108, Value(2.0)) ? 1.0 : 0.72)), kind3_101108}; invoke(t238928, NM(1749), SITE(149741), t238929, uint32_t(6)); }); });
}
(void)({ const Value t238930 = L5_101099; ({ const Value t238931[] = {f17082(a2_101110, h4_101104), f17082(b_101111, h4_101104), f17082(f17083(b_101111, dx_101112, dz_101113), h4_101104), f17082(f17083(a2_101110, dx_101112, dz_101113), h4_101104), f17084(col_101106, 1.06), kind3_101108}; invoke(t238930, NM(1749), SITE(149742), t238931, uint32_t(6)); }); });
if (less(up6_101107, Value(0.0), 1)) {
(void)({ const Value t238932 = L5_101099; ({ const Value t238933[] = {f17083(a2_101110, dx_101112, dz_101113), f17083(b_101111, dx_101112, dz_101113), b_101111, a2_101110, f17084(col_101106, 0.5), kind3_101108}; invoke(t238932, NM(1749), SITE(149743), t238933, uint32_t(6)); }); });
}
return undefined;
}
// bare 143026
Value w17234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102190 = c[0]; Value t241020 = c[1]; if (t241020.undef()) t241020 = Value(0.0); Value lead_102191 = t241020; 
double B14_102192 = ((num(s2_102190) - 30.0) + Jmin(0.0, num(lead_102191))); Value E2_102193 = add(add(s2_102190, Value(300.0)), Value(Jmax(0.0, num(lead_102191))));
{ double k_102194 = std::floor((B14_102192 / G.PIECE_4679));
for (; ({ double t241022 = k_102194; (t241022 <= std::floor((num(E2_102193) / G.PIECE_4679))); }); (k_102194 = (k_102194 + 1.0))) {
if (!truthy(({ const Value t241023 = get(self, NM(450), SITE(151843)); ({ const Value t241024[] = {Value(k_102194)}; invoke(t241023, NM(84), SITE(151844), t241024, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_102195 = std::floor((B14_102192 / G.WOOD7_4683));
for (; ({ double t241026 = k_102195; (t241026 <= std::floor((num(E2_102193) / G.WOOD7_4683))); }); (k_102195 = (k_102195 + 1.0))) {
if (!truthy(({ const Value t241027 = get(self, NM(53), SITE(151845)); ({ const Value t241028[] = {Value(k_102195)}; invoke(t241027, NM(84), SITE(151846), t241028, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t241029(({ const Value t241030 = get(self, NM(450), SITE(151847)); invoke(t241030, NM(1411), SITE(151848), nullptr, uint32_t(0)); })); t241029.next();) { Value q2_102196 = t241029.now();
if ((less(get(q2_102196, NM(103), SITE(151849)), E2_102193, 0) && less(({ Value t241031 = get(q2_102196, NM(103), SITE(151850)); add(t241031, Value(G.PIECE_4679)); }), Value(B14_102192), 1))) {
{
for (Walk t241032(get(q2_102196, NM(663), SITE(151851))); t241032.next();) { Value i_102197 = t241032.now();
if ((((!truthy(get(i_102197, NM(1072), SITE(151852))) && !truthy(get(i_102197, NM(1890), SITE(151853)))) && less(get(i_102197, NM(477), SITE(151854)), E2_102193, 0)) && ((num(get(i_102197, NM(477), SITE(151855))) - num(s2_102190)) > Jmin((-50.0), num(lead_102191))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// show 143364
Value w17262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102325 = c[0]; 
(void)({ const Value t241476 = get(self, NM(167), SITE(152366)); set(q2_102325, NM(792), t241476, SITE(152367)); t241476; });
(void)({ const Value t241477 = self; ({ const Value t241478[] = {q2_102325}; invoke(t241477, NM(1570), SITE(152368), t241478, uint32_t(1)); }); });
(void)({ const Value t241481 = ({ const Value t241479 = get(self, NM(1434), SITE(152369)); ({ const Value t241480[] = {get(q2_102325, NM(2516), SITE(152370))}; invoke(t241479, NM(75), SITE(152371), t241480, uint32_t(1)); }); }); set(q2_102325, NM(140), t241481, SITE(152372)); t241481; });
(void)({ const double t241482 = 0.0; set(self, NM(2967), Value(t241482), SITE(152373)); t241482; });
if (truthy(get(self, NM(3534), SITE(152374)))) {
{
(void)({ const bool t241483 = false; set(self, NM(3534), Value(t241483), SITE(152375)); t241483; });
(void)({ const bool t241484 = true; set(self, NM(3524), Value(t241484), SITE(152376)); t241484; });
}
}
if (!truthy(element(get(self, NM(152), SITE(152377)), 0.0))) {
{
(void)({ const Value t241485 = q2_102325; put(get(self, NM(152), SITE(152378)), Value(0.0), t241485); t241485; });
(void)({ const double t241486 = 1.0; set(self, NM(174), Value(t241486), SITE(152379)); t241486; });
}
} else {
{
(void)({ const Value t241487 = q2_102325; put(get(self, NM(152), SITE(152380)), Value(1.0), t241487); t241487; });
(void)({ const double t241488 = 0.0; set(self, NM(174), Value(t241488), SITE(152381)); t241488; });
}
}
(void)({ const double t241489 = 0.0; set(self, NM(1236), Value(t241489), SITE(152382)); t241489; });
return undefined;
}
// function 146232
Value w17505(const Call& c) { (void)c;     Value i_103302 = c[0]; 
return Value(equal(({ Value t243724; t243724 = ({ const Value t243726 = ({ const Value t243725 = i_103302; if (t243725.none()) goto L243723; get(t243725, NM(302), SITE(154335)); }); if (t243726.none()) goto L243723; get(t243726, NM(83), SITE(154336)); }); L243723: t243724; }), TX(13615)));
}
// drop 146519
Value w17532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(154649)))) {
(void)({ const Value t244183 = get(self, NM(522), SITE(154650)); ({ const Value t244184[] = {get(self, NM(174), SITE(154651))}; invoke(t244183, NM(1135), SITE(154652), t244184, uint32_t(1)); }); });
}
(void)({ const Value t244185 = null; set(self, NM(174), t244185, SITE(154653)); t244185; });
(void)({ const Value t244186 = TX(2); set(self, NM(221), t244186, SITE(154654)); t244186; });
(void)({ const Value t244187 = null; set(self, NM(186), t244187, SITE(154655)); t244187; });
return undefined;
}
// function 147199
Value w17564(const Call& c) { (void)c;     Value i_103788 = c[0]; 
return Value(equal(get(i_103788, NM(83), SITE(155390)), TX(495)));
}
// put 147291
Value w17570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103804 = c[0]; Value s2_103805 = c[1]; Value o_103806 = c[2]; Value d_103807 = c[3]; 
Value i_103808 = get(self, NM(126), SITE(155415)); double j_103809 = (num(i_103808) * G.RP_4852); Value P15_103810 = get(self, NM(876), SITE(155416));
(void)({ const double t245031 = ({ Value t245030 = add(i_103808, Value(1.0)); Jmod(num(t245030), G.NR2_4851); }); set(self, NM(126), Value(t245031), SITE(155417)); t245031; });
{ double e_103811 = 0.0;
for (; (e_103811 < 2.0); (e_103811 = (e_103811 + 1.0))) {
if (equal(({ Value t245033 = get(self, NM(220), SITE(155418)); element(t245033, e_103811); }), i_103808)) {
(void)({ Value t245035 = get(self, NM(220), SITE(155419)); ({ const double t245034 = (-1.0); put(t245035, Value(e_103811), Value(t245034)); t245034; }); });
}
} }
(void)({ const Value t245037 = ({ const Value t245036 = s2_103805; put(P15_103810, Value((j_103809 + 3.0)), t245036); t245036; }); put(P15_103810, Value(j_103809), t245037); t245037; });
(void)({ const Value t245039 = ({ const Value t245038 = o_103806; put(P15_103810, Value((j_103809 + 4.0)), t245038); t245038; }); put(P15_103810, Value((j_103809 + 1.0)), t245039); t245039; });
(void)({ const Value t245041 = ({ const Value t245040 = d_103807; put(P15_103810, Value((j_103809 + 5.0)), t245040); t245040; }); put(P15_103810, Value((j_103809 + 2.0)), t245041); t245041; });
(void)({ const Value t245042 = a2_103804; put(P15_103810, Value((j_103809 + 6.0)), t245042); t245042; });
(void)({ const Value t245043 = get(self, NM(502), SITE(155420)); put(P15_103810, Value((j_103809 + 7.0)), t245043); t245043; });
(void)({ Value t245049 = get(self, NM(789), SITE(155423)); ({ const double t245048 = ({ const Value t245044 = self; const Value t245046 = get(t245044, NM(1455), SITE(155421)); const double t245047 = (num(t245046) + 1.0); set(t245044, NM(1455), Value(t245047), SITE(155422)); t245047; }); put(t245049, i_103808, Value(t245048)); t245048; }); });
({ const Value t245050 = self; const Value t245052 = get(t245050, NM(1972), SITE(155424)); const double t245053 = (num(t245052) + 1.0); set(t245050, NM(1972), Value(t245053), SITE(155425)); t245053; });
return i_103808;
}
// solids 147842
Value w17606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104003 = c[0]; Value K2_104004 = c[1]; Value L5_104005 = c[2]; 
Value beam2_104006 = Value(function(w17607, "beam2", 1, {A3_104003, K2_104004, L5_104005, self}, 2));
for (Walk t245701((truthy(({ const Value t245703 = get(self, NM(1062), SITE(156024)); !truthy(t245703) ? t245703 : Value(!truthy(get(A3_104003, NM(3613), SITE(156025)))); })) ? ({ Arr* t245702 = array(2); spread(t245702, get(self, NM(117), SITE(156021))); t245702->push(get(self, NM(1062), SITE(156022))); Value{t245702}; }) : get(self, NM(117), SITE(156023)))); t245701.next();) { Value q2_104008 = t245701.now();
{
Value o_104009 = get(q2_104008, NM(171), SITE(156026)); Value lit8_104010 = ({ const Value t245705 = (truthy(o_104009) ? ({ const Value t245704[] = {o_104009}; call(beam2_104006, undefined, t245704, uint32_t(1)); }) : get(q2_104008, NM(66), SITE(156027))); set(q2_104008, NM(563), t245705, SITE(156028)); t245705; }); Value brake_104011 = (truthy(({ const Value t245706[] = {get(q2_104008, NM(124), SITE(156031)), lit8_104010}; call(G.dumb_4895, undefined, t245706, uint32_t(2)); })) ? Value(0.0) : (truthy(o_104009) ? Value((less(get(o_104009, NM(392), SITE(156029)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_104008, NM(392), SITE(156030))));
double back6_104012 = (truthy(({ const Value t245707[] = {q2_104008, A3_104003}; call(G.shows2_4904, undefined, t245707, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t245708 = A3_104003; ({ const Value t245709[] = {({ Value t245710 = get(K2_104004, NM(103), SITE(156032)); add(t245710, get(q2_104008, NM(550), SITE(156033))); }), K2_104004, get(q2_104008, NM(7), SITE(156034)), get(q2_104008, NM(493), SITE(156035))}; invoke(t245708, NM(2421), SITE(156036), t245709, uint32_t(4)); }); });
(void)({ const Value t245711 = A3_104003; ({ const Value t245712[] = {get(q2_104008, NM(124), SITE(156037)), listed({get(q2_104008, NM(7), SITE(156038)), get(q2_104008, NM(8), SITE(156039)), get(q2_104008, NM(493), SITE(156040))}), get(q2_104008, NM(60), SITE(156041)), get(q2_104008, NM(380), SITE(156042)), get(q2_104008, NM(374), SITE(156043)), listed({Value((less(lit8_104010, Value(0.1), 1) ? back6_104012 : 0.0)), Value((num(brake_104011) * back6_104012)), lit8_104010}), K2_104004, L5_104005, Value(less(get(q2_104008, NM(550), SITE(156044)), Value(260.0), 1)), get(q2_104008, NM(3382), SITE(156045)), get(q2_104008, NM(171), SITE(156046))}; invoke(t245711, NM(6), SITE(156047), t245712, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t245713 = get(A3_104003, NM(3613), SITE(156048)); !truthy(t245713) ? t245713 : get(self, NM(1062), SITE(156049)); }))) {
{
Value q2_104013 = get(self, NM(1062), SITE(156050));
(void)({ const Value t245714 = A3_104003; ({ const Value t245715[] = {get(K2_104004, NM(103), SITE(156051)), K2_104004, get(q2_104013, NM(7), SITE(156052)), get(q2_104013, NM(493), SITE(156053))}; invoke(t245714, NM(2421), SITE(156054), t245715, uint32_t(4)); }); });
(void)({ const Value t245716 = A3_104003; ({ const Value t245717[] = {get(q2_104013, NM(124), SITE(156055)), listed({get(q2_104013, NM(7), SITE(156056)), get(q2_104013, NM(8), SITE(156057)), get(q2_104013, NM(493), SITE(156058))}), get(q2_104013, NM(60), SITE(156059)), get(q2_104013, NM(380), SITE(156060)), get(q2_104013, NM(374), SITE(156061)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_104004, L5_104005, Value(3.0)}; invoke(t245716, NM(6), SITE(156062), t245717, uint32_t(9)); }); });
}
}
return undefined;
}
// function 148698
Value w17676(const Call& c) { (void)c;   const double q2_104393 = num(c.fn->held_()[0]);  Value k_104395 = c[0]; 
return Value((num(k_104395) * q2_104393));
}
// function 149503
Value w17753(const Call& c) { (void)c;     Value l2_104899 = c[0]; 
return Value(equal(get(l2_104899, NM(83), SITE(158281)), TX(117)));
}
// after 152320
Value w17977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106186 = c[0]; Value t251277 = c[1]; if (t251277.undef()) t251277 = get(self, NM(219), SITE(160748)); Value t_106187 = t251277; Value t251278 = c[2]; if (t251278.undef()) t251278 = Value(false); Value hot3_106188 = t251278; 
Value g_106189 = get(self, NM(3448), SITE(160749)); Value c2_106190 = get(self, NM(2195), SITE(160750)); Value X_106191 = (truthy(c2_106190) ? Value(({ double t251281 = ({ Value t251280 = ({ Value t251279 = get(self, NM(166), SITE(160751)); add(t251279, get(c2_106190, NM(292), SITE(160752))); }); (num(t251280) - num(get(c2_106190, NM(158), SITE(160753)))); }); (t251281 - num(get(g_106189, NM(166), SITE(160754)))); })) : get(self, NM(321), SITE(160755))); double nose2_106192 = ({ Value t251282 = add(X_106191, get(g_106189, NM(166), SITE(160756))); (num(t251282) - num((truthy(c2_106190) ? get(c2_106190, NM(1990), SITE(160757)) : Value(0.0)))); }); bool sober_106193 = less(get(self, NM(702), SITE(160758)), Value(2.0), 0); double home2_106194 = (num(add(X_106191, get(g_106189, NM(394), SITE(160759)))) - 60.0); Value eng_106195 = add(X_106191, get(get(self, NM(186), SITE(160760)), NM(2134), SITE(160761))); bool front7_106196 = (({ Value t251283 = get(get(self, NM(186), SITE(160762)), NM(2134), SITE(160763)); less(t251283, Value((num(get(self, NM(435), SITE(160764))) * 0.45)), 1); }) && !equal(get(self, NM(83), SITE(160765)), TX(558))); bool modern2_106197 = ({ Value t251284 = get(self, NM(678), SITE(160766)); less(t251284, Value(G.PHONE_5024), 3); }); Value off3_106198 = (truthy(get(self, NM(1082), SITE(160769))) ? listed({({ const Value t251285[] = {({ const Value t251286 = get(self, NM(3447), SITE(160767)); !t251286.none() ? t251286 : Value((num(add(X_106191, get(g_106189, NM(394), SITE(160768)))) - 1.2)); })}; call(G.walk3_5063, undefined, t251285, uint32_t(1)); }), ({ const Value t251287[] = {TX(14035), Value(0.9)}; call(G.act_5067, undefined, t251287, uint32_t(2)); }), ({ const Value t251288[] = {TX(1074)}; call(G.has6_5070, undefined, t251288, uint32_t(1)); }), ({ const Value t251289[] = {Value(20.0), Value(0.5)}; call(G.turn5_5066, undefined, t251289, uint32_t(2)); }), ({ const Value t251290[] = {TX(1072), Value(10000.0)}; call(G.act_5067, undefined, t251290, uint32_t(2)); })}) : listed({({ const Value t251291[] = {Value(home2_106194)}; call(G.walk3_5063, undefined, t251291, uint32_t(1)); })})); bool plane2_106200 = equal(get(self, NM(83), SITE(160770)), TX(558));
Value helm_106201 = listed({({ const Value t251292[] = {TX(14036), Value(1.3)}; call(G.act_5067, undefined, t251292, uint32_t(2)); }), ({ const Value t251293[] = {Value(function(w17979, "", 1, {}, 2))}; call(G.call2_5068, undefined, t251293, uint32_t(1)); })}); Value bye_106202 = listed({f17978(90.0), (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t251294[] = {TX(14037), Value(2.2)}; call(G.act_5067, undefined, t251294, uint32_t(2)); }) : ({ const Value t251295[] = {TX(1413), Value(2.4)}; call(G.act_5067, undefined, t251295, uint32_t(2)); })), f17978(180.0)}); Value kick_106204 = listed({({ const Value t251296[] = {Value(((num(X_106191) - num(get(g_106189, NM(61), SITE(160771)))) - 0.42))}; call(G.walk3_5063, undefined, t251296, uint32_t(1)); }), f17978(0.0)});
if (truthy(({ const Value t251299 = ({ const Value t251298 = ({ const bool t251297 = equal(get(self, NM(83), SITE(160772)), TX(772)); !t251297 ? Value(t251297) : c2_106190; }); !truthy(t251298) ? t251298 : get(c2_106190, NM(2163), SITE(160773)); }); !truthy(t251299) ? t251299 : Value(!truthy(hot3_106188)); }))) {
{
Value head6_106208 = listed({({ const Value t251300[] = {add(X_106191, Value(1.1))}; call(G.walk3_5063, undefined, t251300, uint32_t(1)); })}); Value n3_106209 = (sober_106193 ? TX(625) : ({ const Value t251301 = self; ({ const Value t251302[] = {TX(1398), listed({listed({Value(4.0), TX(625)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(14038)}), listed({Value(2.0), TX(2774)}), listed({Value(1.0), TX(1364)}), listed({Value((modern2_106197 ? 1.5 : 0.0)), TX(498)})})}; invoke(t251301, NM(1128), SITE(160774), t251302, uint32_t(2)); }); }));
return ({ const Value t251319 = element(made(SHAPE(2465), {({ Arr* t251303 = array(4); spread(t251303, head6_106208); t251303->push(({ const Value t251304[] = {TX(625), Value(2.0)}; call(G.act_5067, undefined, t251304, uint32_t(2)); })); t251303->push(({ const Value t251305[] = {TX(1442), Value(1.6)}; call(G.act_5067, undefined, t251305, uint32_t(2)); })); spread(t251303, bye_106202); Value{t251303}; }), ({ Arr* t251306 = array(5); spread(t251306, head6_106208); t251306->push(({ const Value t251307[] = {TX(625), Value(1.4)}; call(G.act_5067, undefined, t251307, uint32_t(2)); })); t251306->push(f17978(90.0)); t251306->push(({ const Value t251308[] = {TX(1237), Value(1.3)}; call(G.act_5067, undefined, t251308, uint32_t(2)); })); t251306->push(f17978(180.0)); Value{t251306}; }), ({ Arr* t251309 = array(4); spread(t251309, head6_106208); t251309->push(({ const Value t251310[] = {TX(1568), Value(1.8)}; call(G.act_5067, undefined, t251310, uint32_t(2)); })); t251309->push(({ const Value t251311[] = {TX(500), Value(0.5)}; call(G.act_5067, undefined, t251311, uint32_t(2)); })); spread(t251309, bye_106202); Value{t251309}; }), ({ Arr* t251312 = array(6); spread(t251312, head6_106208); spread(t251312, helm_106201); t251312->push(({ const Value t251313[] = {TX(500), Value(1.0)}; call(G.act_5067, undefined, t251313, uint32_t(2)); })); t251312->push(f17978(90.0)); t251312->push(({ const Value t251314[] = {TX(1413), Value(2.0)}; call(G.act_5067, undefined, t251314, uint32_t(2)); })); t251312->push(f17978(180.0)); Value{t251312}; }), listed({f17978(90.0), ({ const Value t251315[] = {TX(14037), Value(1.8)}; call(G.act_5067, undefined, t251315, uint32_t(2)); }), ({ const Value t251316[] = {TX(1364), Value(1.9)}; call(G.act_5067, undefined, t251316, uint32_t(2)); }), f17978(180.0)}), ({ Arr* t251317 = array(3); spread(t251317, head6_106208); t251317->push(({ const Value t251318[] = {TX(625), Value(1.4)}; call(G.act_5067, undefined, t251318, uint32_t(2)); })); spread(t251317, f17980(5.0)); Value{t251317}; })}), n3_106209); ({ const Value t251320[] = {off3_106198}; invoke(t251319, NM(358), SITE(160775), t251320, uint32_t(1)); }); });
}
}
if (truthy(hot3_106188)) {
{
Value n3_106210 = (sober_106193 ? TX(14039) : ({ const Value t251321 = self; ({ const Value t251322[] = {TX(5322), listed({listed({Value(3.0), TX(14039)}), listed({Value(2.0), TX(14040)}), listed({Value(2.0), TX(14041)}), listed({Value(1.0), TX(1428)})})}; invoke(t251321, NM(1128), SITE(160776), t251322, uint32_t(2)); }); }));
return ({ Arr* t251323 = array(5); t251323->push(({ const Value t251324[] = {Value((truthy(get(self, NM(1082), SITE(160779))) ? (num(add(X_106191, get(g_106189, NM(394), SITE(160777)))) - 1.5) : ({ Value t251326 = add(X_106191, get(g_106189, NM(394), SITE(160778))); (num(t251326) - num(({ const Value t251325[] = {Value(5.5), Value(7.5)}; call(G.between4_4565, undefined, t251325, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_5065, undefined, t251324, uint32_t(2)); })); t251323->push(({ const Value t251327[] = {Value(0.0), Value(0.5)}; call(G.turn5_5066, undefined, t251327, uint32_t(2)); })); spread(t251323, element(made(SHAPE(2466), {listed({({ const Value t251328[] = {TX(625), Value(3.0)}; call(G.act_5067, undefined, t251328, uint32_t(2)); }), ({ const Value t251329[] = {TX(1442), Value(2.0)}; call(G.act_5067, undefined, t251329, uint32_t(2)); }), ({ const Value t251330[] = {TX(14042), Value(6.0)}; call(G.act_5067, undefined, t251330, uint32_t(2)); })}), listed({({ const Value t251331[] = {TX(14040), Value(4.0)}; call(G.act_5067, undefined, t251331, uint32_t(2)); }), ({ const Value t251332[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251332, uint32_t(2)); }), ({ const Value t251333[] = {TX(14042), Value(4.0)}; call(G.act_5067, undefined, t251333, uint32_t(2)); })}), listed({({ const Value t251334[] = {TX(14041), Value(3.4)}; call(G.act_5067, undefined, t251334, uint32_t(2)); }), ({ const Value t251335[] = {TX(625), Value(5.0)}; call(G.act_5067, undefined, t251335, uint32_t(2)); })}), listed({({ const Value t251336[] = {TX(625), Value(8.0)}; call(G.act_5067, undefined, t251336, uint32_t(2)); }), ({ const Value t251337[] = {TX(1428), Value(2.4)}; call(G.act_5067, undefined, t251337, uint32_t(2)); }), ({ const Value t251338[] = {TX(500), Value(1.0)}; call(G.act_5067, undefined, t251338, uint32_t(2)); })})}), n3_106210)); spread(t251323, bye_106202); spread(t251323, off3_106198); Value{t251323}; });
}
}
if (truthy(c2_106190)) {
{
Value n3_106211 = (sober_106193 ? TX(14043) : ({ const Value t251339 = self; ({ const Value t251340[] = {add(TX(13564), get(c2_106190, NM(2163), SITE(160780))), (truthy(get(c2_106190, NM(2163), SITE(160783))) ? listed({listed({Value(4.0), TX(14043)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(1568)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(2774)}), listed({Value(1.0), TX(14038)}), listed({Value(1.4), TX(14040)}), listed({Value((modern2_106197 ? 2.0 : 0.0)), TX(498)}), listed({Value(0.6), TX(1364)}), listed({Value(((less(get(c2_106190, NM(203), SITE(160781)), Value(0.35), 1) && equal(get(self, NM(83), SITE(160782)), TX(2743))) ? 2.5 : 0.0)), TX(267)})}) : listed({listed({Value(3.0), TX(14044)}), listed({Value(3.0), TX(14043)}), listed({Value(1.0), TX(14038)}), listed({Value(2.0), TX(1237)}), listed({Value(1.0), TX(1364)})}))}; invoke(t251339, NM(1128), SITE(160784), t251340, uint32_t(2)); }); })); Value to2_106212 = ({ const Value t251341[] = {Value((nose2_106192 - (plane2_106200 ? 1.9 : 0.75)))}; call(G.walk3_5063, undefined, t251341, uint32_t(1)); });
return ({ const Value t251373 = element(made(SHAPE(2467), {({ Arr* t251342 = array(4); t251342->push(to2_106212); t251342->push(({ const Value t251343[] = {TX(625), Value(2.0)}; call(G.act_5067, undefined, t251343, uint32_t(2)); })); t251342->push(({ const Value t251344[] = {TX(1442), Value(1.8)}; call(G.act_5067, undefined, t251344, uint32_t(2)); })); spread(t251342, bye_106202); Value{t251342}; }), listed({to2_106212, ({ const Value t251345[] = {TX(1568), Value(1.8)}; call(G.act_5067, undefined, t251345, uint32_t(2)); }), ({ const Value t251346[] = {TX(500), Value(0.4)}; call(G.act_5067, undefined, t251346, uint32_t(2)); }), f17978(90.0), ({ const Value t251347[] = {TX(1261), Value(1.4)}; call(G.act_5067, undefined, t251347, uint32_t(2)); }), f17978(180.0)}), listed({to2_106212, ({ const Value t251348[] = {TX(625), Value(1.5)}; call(G.act_5067, undefined, t251348, uint32_t(2)); }), f17978(90.0), ({ const Value t251349[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251349, uint32_t(2)); }), f17978(180.0)}), ({ Arr* t251350 = array(4); t251350->push(to2_106212); t251350->push(({ const Value t251351[] = {TX(1568), Value(2.2)}; call(G.act_5067, undefined, t251351, uint32_t(2)); })); t251350->push(({ const Value t251352[] = {TX(14034), Value(2.0)}; call(G.act_5067, undefined, t251352, uint32_t(2)); })); spread(t251350, bye_106202); Value{t251350}; }), ({ Arr* t251353 = array(5); spread(t251353, kick_106204); t251353->push(({ const Value t251354[] = {TX(625), Value(1.2)}; call(G.act_5067, undefined, t251354, uint32_t(2)); })); t251353->push(({ const Value t251355[] = {TX(1212), Value(1.05)}; call(G.act_5067, undefined, t251355, uint32_t(2)); })); t251353->push((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t251356[] = {TX(1741), Value(1.6)}; call(G.act_5067, undefined, t251356, uint32_t(2)); }) : ({ const Value t251357[] = {TX(14042), Value(1.6)}; call(G.act_5067, undefined, t251357, uint32_t(2)); }))); t251353->push(f17978(180.0)); Value{t251353}; }), ({ Arr* t251358 = array(6); t251358->push(to2_106212); spread(t251358, helm_106201); t251358->push(({ const Value t251359[] = {TX(500), Value(1.4)}; call(G.act_5067, undefined, t251359, uint32_t(2)); })); t251358->push(f17978(90.0)); t251358->push(({ const Value t251360[] = {TX(1413), Value(1.8)}; call(G.act_5067, undefined, t251360, uint32_t(2)); })); t251358->push(f17978(180.0)); Value{t251358}; }), ({ Arr* t251361 = array(4); t251361->push(to2_106212); t251361->push(({ const Value t251362[] = {TX(14038), Value(2.4)}; call(G.act_5067, undefined, t251362, uint32_t(2)); })); t251361->push(({ const Value t251363[] = {TX(500), Value(0.4)}; call(G.act_5067, undefined, t251363, uint32_t(2)); })); spread(t251361, bye_106202); Value{t251361}; }), listed({to2_106212, ({ const Value t251364[] = {TX(14040), Value(2.6)}; call(G.act_5067, undefined, t251364, uint32_t(2)); }), ({ const Value t251365[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251365, uint32_t(2)); }), f17978(180.0)}), ({ Arr* t251366 = array(5); t251366->push(to2_106212); t251366->push(({ const Value t251367[] = {TX(625), Value(1.4)}; call(G.act_5067, undefined, t251367, uint32_t(2)); })); t251366->push(f17978(180.0)); t251366->push(({ const Value t251368[] = {Value((-1.6))}; call(G.stroll_5064, undefined, t251368, uint32_t(1)); })); spread(t251366, f17980(6.0)); Value{t251366}; }), listed({f17978(90.0), ({ const Value t251369[] = {TX(14037), Value(2.0)}; call(G.act_5067, undefined, t251369, uint32_t(2)); }), ({ const Value t251370[] = {TX(1364), Value(2.0)}; call(G.act_5067, undefined, t251370, uint32_t(2)); }), f17978(180.0)}), listed({to2_106212, ({ const Value t251371[] = {TX(625), Value(1.6)}; call(G.act_5067, undefined, t251371, uint32_t(2)); }), ({ const Value t251372[] = {Value(function(w17981, "", 1, {self}, 2))}; call(G.call2_5068, undefined, t251372, uint32_t(1)); })})}), n3_106211); ({ const Value t251374[] = {off3_106198}; invoke(t251373, NM(358), SITE(160785), t251374, uint32_t(1)); }); });
}
}
if (equal(why_106186, TX(14045))) {
{
Value n3_106214 = (sober_106193 ? TX(1140) : ({ const Value t251375 = self; ({ const Value t251376[] = {TX(14045), listed({listed({Value(3.0), TX(1140)}), listed({Value(2.0), TX(1564)}), listed({Value(2.0), TX(1212)}), listed({Value((modern2_106197 ? 1.0 : 0.0)), TX(498)})})}; invoke(t251375, NM(1128), SITE(160786), t251376, uint32_t(2)); }); })); Value take3_106215 = listed({({ const Value t251377[] = {Value((num(add(X_106191, get(g_106189, NM(394), SITE(160787)))) - 0.35))}; call(G.walk3_5063, undefined, t251377, uint32_t(1)); }), f17978(0.0), ({ const Value t251378[] = {TX(1735), Value(1.3)}; call(G.act_5067, undefined, t251378, uint32_t(2)); }), ({ const Value t251379[] = {TX(1140)}; call(G.has6_5070, undefined, t251379, uint32_t(1)); })});
return ({ const Value t251392 = element(made(SHAPE(2468), {({ Arr* t251380 = array(2); spread(t251380, take3_106215); t251380->push(({ const Value t251381[] = {TX(500), Value(0.5)}; call(G.act_5067, undefined, t251381, uint32_t(2)); })); Value{t251380}; }), ({ Arr* t251382 = array(5); spread(t251382, take3_106215); t251382->push(({ const Value t251383[] = {TX(1140), Value(1.8)}; call(G.act_5067, undefined, t251383, uint32_t(2)); })); t251382->push(f17978(90.0)); t251382->push(({ const Value t251384[] = {TX(1237), Value(1.3)}; call(G.act_5067, undefined, t251384, uint32_t(2)); })); t251382->push(f17978(180.0)); Value{t251382}; }), ({ Arr* t251385 = array(4); spread(t251385, kick_106204); t251385->push(({ const Value t251386[] = {TX(1212), Value(1.05)}; call(G.act_5067, undefined, t251386, uint32_t(2)); })); t251385->push(({ const Value t251387[] = {TX(1442), Value(1.5)}; call(G.act_5067, undefined, t251387, uint32_t(2)); })); spread(t251385, take3_106215); Value{t251385}; }), ({ Arr* t251388 = array(4); spread(t251388, take3_106215); t251388->push(({ const Value t251389[] = {TX(498)}; call(G.has6_5070, undefined, t251389, uint32_t(1)); })); t251388->push(({ const Value t251390[] = {TX(498), Value(4.0)}; call(G.act_5067, undefined, t251390, uint32_t(2)); })); t251388->push(({ const Value t251391[] = {TX(1140)}; call(G.has6_5070, undefined, t251391, uint32_t(1)); })); Value{t251388}; })}), n3_106214); ({ const Value t251393[] = {off3_106198}; invoke(t251392, NM(358), SITE(160788), t251393, uint32_t(1)); }); });
}
}
if (equal(why_106186, TX(1563))) {
{
bool lid6_106216 = (front7_106196 && (equal(get(self, NM(83), SITE(160789)), TX(2743)) || equal(get(self, NM(83), SITE(160790)), TX(766)))); Value at19_106217 = ({ const Value t251394[] = {Value((front7_106196 ? (num(eng_106195) - 0.75) : (num(eng_106195) - 0.2)))}; call(G.walk3_5063, undefined, t251394, uint32_t(1)); }); Value open11_106218 = listed({at19_106217, f17978(0.0), ({ const Value t251395[] = {TX(1735), Value(0.9)}; call(G.act_5067, undefined, t251395, uint32_t(2)); }), ({ const Value t251396[] = {Value(function(w17982, "", 0, {Value(lid6_106216), self}, 2))}; call(G.call2_5068, undefined, t251396, uint32_t(1)); })}); Value n3_106219 = (sober_106193 ? TX(625) : ({ const Value t251397 = self; ({ const Value t251398[] = {TX(1563), listed({listed({Value(3.0), TX(625)}), listed({Value(2.0), TX(5322)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(14040)}), listed({Value(1.0), TX(14038)}), listed({Value(((lid6_106216 && less(get(self, NM(678), SITE(160791)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(8151)}), listed({Value((modern2_106197 ? 1.5 : 0.0)), TX(498)})})}; invoke(t251397, NM(1128), SITE(160792), t251398, uint32_t(2)); }); }));
return ({ const Value t251422 = element(made(SHAPE(2469), {({ Arr* t251399 = array(8); spread(t251399, open11_106218); t251399->push(({ const Value t251400[] = {TX(625), Value(1.6)}; call(G.act_5067, undefined, t251400, uint32_t(2)); })); t251399->push(({ const Value t251401[] = {Value(function(w17983, "", 0, {self}, 2))}; call(G.call2_5068, undefined, t251401, uint32_t(1)); })); t251399->push(({ const Value t251402[] = {TX(625), Value(0.25)}; call(G.act_5067, undefined, t251402, uint32_t(2)); })); t251399->push(({ const Value t251403[] = {Value(function(w17984, "", 0, {self}, 2))}; call(G.call2_5068, undefined, t251403, uint32_t(1)); })); t251399->push(({ const Value t251404[] = {TX(14040), Value(1.5)}; call(G.act_5067, undefined, t251404, uint32_t(2)); })); t251399->push(({ const Value t251405[] = {TX(1741), Value(1.3)}; call(G.act_5067, undefined, t251405, uint32_t(2)); })); spread(t251399, bye_106202); Value{t251399}; }), ({ Arr* t251406 = array(4); spread(t251406, open11_106218); t251406->push(({ const Value t251407[] = {TX(625), Value(2.2)}; call(G.act_5067, undefined, t251407, uint32_t(2)); })); t251406->push(({ const Value t251408[] = {TX(1442), Value(1.8)}; call(G.act_5067, undefined, t251408, uint32_t(2)); })); spread(t251406, bye_106202); Value{t251406}; }), ({ Arr* t251409 = array(4); spread(t251409, open11_106218); t251409->push(({ const Value t251410[] = {TX(5322), Value(2.4)}; call(G.act_5067, undefined, t251410, uint32_t(2)); })); t251409->push(({ const Value t251411[] = {TX(625), Value(1.4)}; call(G.act_5067, undefined, t251411, uint32_t(2)); })); t251409->push(f17978(180.0)); Value{t251409}; }), ({ Arr* t251412 = array(5); spread(t251412, open11_106218); t251412->push(({ const Value t251413[] = {TX(625), Value(1.4)}; call(G.act_5067, undefined, t251413, uint32_t(2)); })); t251412->push(f17978(90.0)); t251412->push(({ const Value t251414[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251414, uint32_t(2)); })); t251412->push(f17978(180.0)); Value{t251412}; }), ({ Arr* t251415 = array(4); t251415->push(at19_106217); t251415->push(f17978(0.0)); t251415->push(({ const Value t251416[] = {TX(14040), Value(2.4)}; call(G.act_5067, undefined, t251416, uint32_t(2)); })); spread(t251415, bye_106202); Value{t251415}; }), listed({at19_106217, f17978(0.0), ({ const Value t251417[] = {TX(625), Value(1.5)}; call(G.act_5067, undefined, t251417, uint32_t(2)); }), ({ const Value t251418[] = {TX(14038), Value(2.4)}; call(G.act_5067, undefined, t251418, uint32_t(2)); }), f17978(180.0)}), ({ Arr* t251419 = array(5); spread(t251419, open11_106218); t251419->push(({ const Value t251420[] = {TX(5322), Value(1.4)}; call(G.act_5067, undefined, t251420, uint32_t(2)); })); t251419->push(f17978(180.0)); t251419->push(({ const Value t251421[] = {Value((-1.5))}; call(G.stroll_5064, undefined, t251421, uint32_t(1)); })); spread(t251419, f17980(6.0)); Value{t251419}; })}), n3_106219); ({ const Value t251423[] = {off3_106198}; invoke(t251422, NM(358), SITE(160793), t251423, uint32_t(1)); }); });
}
}
if (equal(why_106186, TX(178))) {
{
Value m3_106220 = ({ const Value t251424[] = {Value((num(add(X_106191, Value((num(get(self, NM(435), SITE(160794))) * 0.45)))) - 0.4))}; call(G.walk3_5063, undefined, t251424, uint32_t(1)); }); Value n3_106221 = (sober_106193 ? TX(1568) : ({ const Value t251425 = self; ({ const Value t251426[] = {TX(178), listed({listed({Value((truthy(({ const Value t251427 = get(self, NM(476), SITE(160795)); !truthy(t251427) ? t251427 : Value(equal(get(get(self, NM(476), SITE(160796)), NM(1221), SITE(160797)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2784)}), listed({Value(3.0), TX(1568)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(1237)}), listed({Value(1.0), TX(14042)})})}; invoke(t251425, NM(1128), SITE(160798), t251426, uint32_t(2)); }); }));
return ({ const Value t251442 = element(made(SHAPE(2470), {listed({({ const Value t251428[] = {TX(625), Value(0.8)}; call(G.act_5067, undefined, t251428, uint32_t(2)); }), ({ const Value t251429[] = {Value(function(w17985, "", 1, {self}, 2))}; call(G.call2_5068, undefined, t251429, uint32_t(1)); })}), ({ Arr* t251430 = array(6); t251430->push(m3_106220); t251430->push(f17978(0.0)); t251430->push(({ const Value t251431[] = {TX(1568), Value(2.6)}; call(G.act_5067, undefined, t251431, uint32_t(2)); })); t251430->push(({ const Value t251432[] = {TX(500), Value(0.4)}; call(G.act_5067, undefined, t251432, uint32_t(2)); })); t251430->push(({ const Value t251433[] = {TX(1442), Value(1.5)}; call(G.act_5067, undefined, t251433, uint32_t(2)); })); spread(t251430, bye_106202); Value{t251430}; }), ({ Arr* t251434 = array(4); spread(t251434, kick_106204); t251434->push(({ const Value t251435[] = {TX(1212), Value(1.05)}; call(G.act_5067, undefined, t251435, uint32_t(2)); })); t251434->push(({ const Value t251436[] = {TX(1741), Value(1.3)}; call(G.act_5067, undefined, t251436, uint32_t(2)); })); t251434->push(f17978(180.0)); Value{t251434}; }), listed({m3_106220, f17978(0.0), ({ const Value t251437[] = {TX(1568), Value(1.6)}; call(G.act_5067, undefined, t251437, uint32_t(2)); }), f17978(90.0), ({ const Value t251438[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251438, uint32_t(2)); }), f17978(180.0)}), listed({({ const Value t251439[] = {Value((num(add(X_106191, get(g_106189, NM(394), SITE(160799)))) - 0.6))}; call(G.walk3_5063, undefined, t251439, uint32_t(1)); }), f17978(0.0), ({ const Value t251440[] = {TX(14042), Value(3.0)}; call(G.act_5067, undefined, t251440, uint32_t(2)); }), ({ const Value t251441[] = {TX(625), Value(1.5)}; call(G.act_5067, undefined, t251441, uint32_t(2)); }), f17978(180.0)})}), n3_106221); ({ const Value t251443[] = {off3_106198}; invoke(t251442, NM(358), SITE(160800), t251443, uint32_t(1)); }); });
}
}
if (equal(why_106186, TX(11934))) {
{
Value b_106223 = ({ const Value t251444 = get(self, NM(2245), SITE(160801)); !truthy(t251444) ? t251444 : get(get(self, NM(2245), SITE(160802)), NM(81), SITE(160803)); }); Value wx_106224 = listed({({ const Value t251445[] = {Value((num(add(X_106191, Value((truthy(b_106223) ? ({ Value t251446 = get(g_106189, NM(149), SITE(160804)); (num(t251446) - num(get(g_106189, NM(3452), SITE(160805)))); }) : ({ Value t251447 = get(g_106189, NM(148), SITE(160806)); (num(t251447) - num(get(g_106189, NM(61), SITE(160807)))); }))))) - 0.42))}; call(G.walk3_5063, undefined, t251445, uint32_t(1)); }), f17978(0.0)}); Value n3_106225 = (sober_106193 ? TX(625) : ({ const Value t251448 = self; ({ const Value t251449[] = {TX(11934), listed({listed({Value(3.0), TX(625)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(1568)}), listed({Value(1.0), TX(1237)})})}; invoke(t251448, NM(1128), SITE(160808), t251449, uint32_t(2)); }); }));
return ({ const Value t251463 = element(made(SHAPE(2471), {({ Arr* t251450 = array(4); spread(t251450, wx_106224); t251450->push(({ const Value t251451[] = {TX(625), Value(2.0)}; call(G.act_5067, undefined, t251451, uint32_t(2)); })); t251450->push(({ const Value t251452[] = {TX(1442), Value(1.5)}; call(G.act_5067, undefined, t251452, uint32_t(2)); })); spread(t251450, bye_106202); Value{t251450}; }), ({ Arr* t251453 = array(4); spread(t251453, wx_106224); t251453->push(({ const Value t251454[] = {TX(1212), Value(1.05)}; call(G.act_5067, undefined, t251454, uint32_t(2)); })); t251453->push(({ const Value t251455[] = {TX(625), Value(1.6)}; call(G.act_5067, undefined, t251455, uint32_t(2)); })); t251453->push(f17978(180.0)); Value{t251453}; }), ({ Arr* t251456 = array(4); spread(t251456, wx_106224); t251456->push(({ const Value t251457[] = {TX(1568), Value(2.4)}; call(G.act_5067, undefined, t251457, uint32_t(2)); })); t251456->push(({ const Value t251458[] = {TX(14034), Value(1.6)}; call(G.act_5067, undefined, t251458, uint32_t(2)); })); t251456->push(f17978(180.0)); Value{t251456}; }), ({ Arr* t251459 = array(6); spread(t251459, wx_106224); t251459->push(({ const Value t251460[] = {TX(625), Value(1.0)}; call(G.act_5067, undefined, t251460, uint32_t(2)); })); t251459->push(f17978(90.0)); t251459->push(({ const Value t251461[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251461, uint32_t(2)); })); t251459->push(({ const Value t251462[] = {TX(1413), Value(1.6)}; call(G.act_5067, undefined, t251462, uint32_t(2)); })); t251459->push(f17978(180.0)); Value{t251459}; })}), n3_106225); ({ const Value t251464[] = {off3_106198}; invoke(t251463, NM(358), SITE(160809), t251464, uint32_t(1)); }); });
}
}
if (equal(why_106186, TX(5330))) {
return ({ Arr* t251465 = array(7); t251465->push(({ const Value t251466[] = {Value((num(get(self, NM(101), SITE(160810))) - 0.55))}; call(G.walk3_5063, undefined, t251466, uint32_t(1)); })); t251465->push(({ const Value t251467[] = {TX(625), Value(1.4)}; call(G.act_5067, undefined, t251467, uint32_t(2)); })); t251465->push(f17978(90.0)); t251465->push(({ const Value t251468[] = {TX(296), Value(2.6)}; call(G.act_5067, undefined, t251468, uint32_t(2)); })); t251465->push(({ const Value t251469[] = {TX(1413), Value(2.0)}; call(G.act_5067, undefined, t251469, uint32_t(2)); })); t251465->push(f17978(180.0)); spread(t251465, off3_106198); Value{t251465}; });
}
return ({ Arr* t251470 = array(2); spread(t251470, bye_106202); spread(t251470, off3_106198); Value{t251470}; });
}
// step 152410
Value w17992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106246 = c[0]; Value dt_106247 = c[1]; Value t251557 = c[2]; if (t251557.undef()) t251557 = ({ const Value t251558 = get(t_106246, NM(1911), SITE(160878)); truthy(t251558) ? t251558 : Value(0.0); }); Value nose2_106248 = t251557; 
(void)({ const Value t251559 = t_106246; set(self, NM(219), t251559, SITE(160879)); t251559; });
if (!truthy(get(self, NM(3448), SITE(160880)))) {
return undefined;
}
(void)(dt_106247 = Value(Jmin(num(dt_106247), 0.05)));
if (!less(dt_106247, Value(0.0), 1)) {
return undefined;
}
Value g_106249 = get(self, NM(3448), SITE(160881)); Value ps_106250 = get(self, NM(2039), SITE(160882)); double v_106251 = (num(({ const Value t251560 = get(t_106246, NM(1991), SITE(160883)); truthy(t251560) ? t251560 : Value(0.0); })) / 3.6);
if (truthy(get(g_106249, NM(244), SITE(160884)))) {
(void)({ const Value t251561 = self; const Value t251563 = get(t251561, NM(381), SITE(160885)); const Value t251564 = add(t251563, Value(({ double t251567 = ({ Value t251566 = ({ const Value t251565[] = {Value(((v_106251 - 14.0) / 12.0))}; call(G.ease10_5015, undefined, t251565, uint32_t(1)); }); (num(t251566) - num(get(self, NM(381), SITE(160886)))); }); (t251567 * Jmin(1.0, (num(dt_106247) * 3.0))); }))); set(t251561, NM(381), t251564, SITE(160887)); t251564; });
}
double w_106252 = (num(({ const Value t251568 = get(t_106246, NM(2774), SITE(160888)); truthy(t251568) ? t251568 : Value(0.0); })) / 3.6); Value ph_106253 = ({ const Value t251569 = get(t_106246, NM(1912), SITE(160889)); truthy(t251569) ? t251569 : Value(0.0); });
(void)({ const double t251570 = v_106251; set(self, NM(296), Value(t251570), SITE(160890)); t251570; });
if ((!equal(get(self, NM(3736), SITE(160891)), null) && (less(nose2_106248, Value((num(get(self, NM(3736), SITE(160892))) - 4.0)), 0) || (less(ph_106253, get(self, NM(3737), SITE(160893)), 0) && less(ph_106253, Value(2.0), 0))))) {
{
(void)({ const Value t251571 = nose2_106248; set(self, NM(166), t251571, SITE(160894)); t251571; });
(void)({ const Value t251572 = self; invoke(t251572, NM(1757), SITE(160895), nullptr, uint32_t(0)); });
}
}
bool hurt_106254 = (((less(get(t_106246, NM(2000), SITE(160896)), Value(0.0), 2) || less(get(t_106246, NM(2007), SITE(160897)), Value(0.0), 2)) || less(get(t_106246, NM(2245), SITE(160898)), Value(0.0), 1)) || less(get(t_106246, NM(2585), SITE(160899)), Value(0.0), 2));
if (truthy(({ const Value t251575 = ({ const Value t251574 = ({ const Value t251573 = get(self, NM(3786), SITE(160900)); !truthy(t251573) ? t251573 : Value(!hurt_106254); }); !truthy(t251574) ? t251574 : Value((v_106251 < 1.0)); }); !truthy(t251575) ? t251575 : Value(!truthy(get(self, NM(2195), SITE(160901)))); }))) {
{
(void)({ const Value t251576 = nose2_106248; set(self, NM(166), t251576, SITE(160902)); t251576; });
(void)({ const Value t251577 = self; invoke(t251577, NM(1757), SITE(160903), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t251578 = hurt_106254; set(self, NM(3786), Value(t251578), SITE(160904)); t251578; });
if (truthy(({ const Value t251580 = ({ const Value t251579 = get(self, NM(2245), SITE(160905)); !truthy(t251579) ? t251579 : Value(!less(get(t_106246, NM(2245), SITE(160906)), Value(0.0), 1)); }); !truthy(t251580) ? t251580 : Value(less(get(get(self, NM(2245), SITE(160907)), NM(174), SITE(160908)), Value(0.4), 1)); }))) {
{
(void)({ const Value t251581 = null; set(self, NM(2245), t251581, SITE(160909)); t251581; });
(void)({ const Value t251582 = get(self, NM(1195), SITE(160910)); ({ const Value t251583[] = {Value(0.0)}; invoke(t251582, NM(204), SITE(160911), t251583, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t251585 = ({ const Value t251584 = get(self, NM(476), SITE(160912)); !truthy(t251584) ? t251584 : Value(less(get(t_106246, NM(2007), SITE(160913)), Value(0.0), 1)); }); !truthy(t251585) ? t251585 : Value(less(get(get(self, NM(476), SITE(160914)), NM(174), SITE(160915)), Value(0.4), 1)); }))) {
{
(void)({ const Value t251586 = null; set(self, NM(476), t251586, SITE(160916)); t251586; });
(void)({ const Value t251587 = get(self, NM(1195), SITE(160917)); ({ const Value t251588[] = {Value(0.0)}; invoke(t251587, NM(204), SITE(160918), t251588, uint32_t(1)); }); });
}
}
(void)({ const Value t251589 = nose2_106248; set(self, NM(3736), t251589, SITE(160919)); t251589; });
(void)({ const Value t251590 = ph_106253; set(self, NM(3737), t251590, SITE(160920)); t251590; });
(void)({ const Value t251591 = nose2_106248; set(self, NM(166), t251591, SITE(160921)); t251591; });
(void)({ const Value t251592 = self; const Value t251594 = get(t251592, NM(502), SITE(160922)); const Value t251595 = add(t251594, dt_106247); set(t251592, NM(502), t251595, SITE(160923)); t251595; });
Value R6_106255 = ({ const Value t251596 = get(self, NM(3765), SITE(160924)); truthy(t251596) ? t251596 : Value(0.0); });
(void)({ const Value t251597 = ps_106250; const Value t251599 = get(t251597, NM(374), SITE(160925)); const Value t251600 = add(t251599, Value(({ double t251602 = ({ Value t251601 = (equal(get(self, NM(2008), SITE(160926)), Value(1.0)) ? Value(v_106251) : add(Value(w_106252), R6_106255)); (num(t251601) * num(dt_106247)); }); (t251602 / num(get(g_106249, NM(61), SITE(160927)))); }))); set(t251597, NM(374), t251600, SITE(160928)); t251600; });
(void)({ const Value t251603 = ps_106250; const Value t251605 = get(t251603, NM(735), SITE(160929)); const Value t251606 = add(t251605, Value(({ double t251608 = ({ Value t251607 = (truthy(get(self, NM(2008), SITE(160930))) ? add(Value(w_106252), R6_106255) : Value(v_106251)); (num(t251607) * num(dt_106247)); }); (t251608 / num(get(g_106249, NM(3452), SITE(160931)))); }))); set(t251603, NM(735), t251606, SITE(160932)); t251606; });
if ((equal(get(self, NM(83), SITE(160933)), TX(558)) && !truthy(get(self, NM(2195), SITE(160934))))) {
(void)({ const Value t251609 = ps_106250; const Value t251611 = get(t251609, NM(411), SITE(160935)); const Value t251612 = add(t251611, Value(({ double t251615 = (({ double t251614 = (num(({ const Value t251613 = get(t_106246, NM(0), SITE(160936)); truthy(t251613) ? t251613 : Value(0.0); })) * 0.45); (t251614 * G.TAU63_5008); }) / 60.0); (t251615 * num(dt_106247)); }))); set(t251609, NM(411), t251612, SITE(160937)); t251612; });
}
if (!truthy(get(self, NM(702), SITE(160938)))) {
{
Value c2_106256 = get(self, NM(1456), SITE(160939));
(void)({ const double t251616 = 1.0; set(c2_106256, NM(1453), Value(t251616), SITE(160940)); t251616; });
(void)({ const Value t251617 = nose2_106248; set(c2_106256, NM(3733), t251617, SITE(160941)); t251617; });
(void)({ const double t251618 = 0.36; set(c2_106256, NM(81), Value(t251618), SITE(160942)); t251618; });
(void)({ const double t251619 = 0.0; set(c2_106256, NM(226), Value(t251619), SITE(160943)); t251619; });
return undefined;
}
}
(void)({ const double t251621 = ({ double t251620 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(502), SITE(160944))) * 0.31)))); (t251620 + (0.2 * std::sin((num(get(self, NM(502), SITE(160945))) * 0.83)))); }); set(self, NM(578), Value(t251621), SITE(160946)); t251621; });
if (truthy(get(self, NM(2195), SITE(160947)))) {
(void)({ const Value t251622 = self; ({ const Value t251623[] = {dt_106247, t_106246}; invoke(t251622, NM(3787), SITE(160948), t251623, uint32_t(2)); }); });
} else {
(void)({ const double t251624 = 0.0; set(self, NM(557), Value(t251624), SITE(160949)); t251624; });
}
if (less(get(self, NM(702), SITE(160950)), Value(1.0), 1)) {
(void)({ const Value t251625 = get(self, NM(2529), SITE(160951)); ({ const Value t251626[] = {t_106246, dt_106247, add(Value(std::fabs(v_106251)), ({ const Value t251627 = get(self, NM(3788), SITE(160952)); truthy(t251627) ? t251627 : Value(0.0); }))}; invoke(t251625, NM(681), SITE(160953), t251626, uint32_t(3)); }); });
}
(void)({ const Value t251628 = self; ({ const Value t251629[] = {t_106246, dt_106247, Value(v_106251), Value(w_106252)}; invoke(t251628, NM(6), SITE(160954), t251629, uint32_t(4)); }); });
(void)({ const Value t251630 = self; ({ const Value t251631[] = {t_106246, dt_106247, Value(v_106251), Value(w_106252)}; invoke(t251630, NM(1844), SITE(160955), t251631, uint32_t(4)); }); });
(void)({ const Value t251632 = self; ({ const Value t251633[] = {t_106246, dt_106247, Value(v_106251), Value(w_106252)}; invoke(t251632, NM(3789), SITE(160956), t251633, uint32_t(4)); }); });
(void)({ const Value t251634 = self; ({ const Value t251635[] = {t_106246, dt_106247, Value(v_106251)}; invoke(t251634, NM(3217), SITE(160957), t251635, uint32_t(3)); }); });
(void)({ const Value t251636 = self; ({ const Value t251637[] = {t_106246, dt_106247, Value(v_106251)}; invoke(t251636, NM(730), SITE(160958), t251637, uint32_t(3)); }); });
(void)({ const Value t251638 = self; ({ const Value t251639[] = {dt_106247}; invoke(t251638, NM(2729), SITE(160959), t251639, uint32_t(1)); }); });
(void)({ const Value t251640 = self; ({ const Value t251641[] = {t_106246, dt_106247, Value(v_106251)}; invoke(t251640, NM(1106), SITE(160960), t251641, uint32_t(3)); }); });
(void)({ const Value t251642 = self; const Value t251644 = get(t251642, NM(3746), SITE(160961)); const Value t251645 = add(t251644, Value(({ double t251647 = ({ Value t251646 = get(self, NM(3745), SITE(160962)); (num(t251646) - num(get(self, NM(3746), SITE(160963)))); }); (t251647 * Jmin(1.0, (num(dt_106247) * 5.0))); }))); set(t251642, NM(3746), t251645, SITE(160964)); t251645; });
if (truthy(({ const Value t251648 = get(self, NM(1530), SITE(160965)); !truthy(t251648) ? t251648 : Value(less(get(self, NM(3746), SITE(160966)), Value(0.985), 1)); }))) {
{
Value was_106257 = get(self, NM(1151), SITE(160967));
(void)({ const Value t251649 = self; const Value t251651 = get(t251649, NM(1151), SITE(160968)); const Value t251652 = add(t251651, dt_106247); set(t251649, NM(1151), t251652, SITE(160969)); t251652; });
if ((less(was_106257, Value(0.5), 0) && less(get(self, NM(1151), SITE(160970)), Value(0.5), 3))) {
{
{ double n3_106258 = 0.0;
for (; (n3_106258 < 7.0); (n3_106258 = (n3_106258 + 1.0))) {
(void)({ const Value t251654 = self; ({ const Value t251655[] = {Value(5.0), Value(({ Value t251657 = ({ Value t251656 = get(self, NM(321), SITE(160971)); add(t251656, get(get(self, NM(1067), SITE(160972)), NM(1989), SITE(160973))); }); (num(t251657) - (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t251654, NM(1018), SITE(160974), t251655, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t251658 = self; const Value t251660 = get(t251658, NM(164), SITE(160975)); const Value t251661 = add(t251660, Value(({ double t251663 = ({ Value t251662 = get(self, NM(3744), SITE(160976)); (num(t251662) - num(get(self, NM(164), SITE(160977)))); }); (t251663 * Jmin(1.0, (num(dt_106247) * 4.0))); }))); set(t251658, NM(164), t251661, SITE(160978)); t251661; });
(void)({ const double t251664 = 0.0; set(self, NM(1800), Value(t251664), SITE(160979)); t251664; });
{ Value i_106259 = lengthOf(get(self, NM(200), SITE(160980)), SITE(160981));
for (; truthy(({ const double t251666 = num(i_106259); i_106259 = Value((t251666 - 1.0)); t251666; })); ) {
{
Value a2_106260 = ({ Value t251667 = get(self, NM(200), SITE(160982)); element(t251667, i_106259); }); Value u_106261 = get(a2_106260, NM(174), SITE(160983));
(void)({ const Value t251668 = a2_106260; const Value t251670 = get(t251668, NM(1236), SITE(160984)); const Value t251671 = add(t251670, dt_106247); set(t251668, NM(1236), t251671, SITE(160985)); t251671; });
(void)({ const Value t251672 = a2_106260; ({ const Value t251673[] = {dt_106247}; invoke(t251672, NM(681), SITE(160986), t251673, uint32_t(1)); }); });
Value n3_106262 = ({ const Value t251674 = get(a2_106260, NM(124), SITE(160987)); !truthy(t251674) ? t251674 : get(get(a2_106260, NM(124), SITE(160988)), NM(126), SITE(160989)); });
if (equal(n3_106262, TX(1213))) {
(void)({ const Value t251675 = self; ({ const Value t251676[] = {a2_106260, dt_106247}; invoke(t251675, NM(3790), SITE(160990), t251676, uint32_t(2)); }); });
}
if (((equal(n3_106262, TX(1212)) && less(u_106261, Value(0.5), 2)) && less(get(a2_106260, NM(174), SITE(160991)), Value(0.5), 1))) {
{
(void)({ const Value t251677 = ps_106250; const Value t251679 = get(t251677, NM(3760), SITE(160992)); const Value t251680 = add(t251679, Value(0.22)); set(t251677, NM(3760), t251680, SITE(160993)); t251680; });
(void)({ const Value t251681 = ps_106250; const Value t251683 = get(t251681, NM(3759), SITE(160994)); const double t251684 = (num(t251683) - 0.15); set(t251681, NM(3759), Value(t251684), SITE(160995)); t251684; });
(void)({ const Value t251685 = self; ({ const Value t251686[] = {a2_106260}; invoke(t251685, NM(2491), SITE(160996), t251686, uint32_t(1)); }); });
}
}
if (truthy(get(a2_106260, NM(1072), SITE(160997)))) {
(void)({ const Value t251687 = get(self, NM(200), SITE(160998)); ({ const Value t251688[] = {i_106259, Value(1.0)}; invoke(t251687, NM(526), SITE(160999), t251688, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_106253, Value(4.0), 3) || (((less(ph_106253, Value(2.0), 3) || !truthy(get(self, NM(101), SITE(161000)))) && (v_106251 < 0.3)) && (((less(get(t_106246, NM(2000), SITE(161001)), Value(0.0), 2) || less(get(t_106246, NM(2007), SITE(161002)), Value(0.0), 2)) || less(get(t_106246, NM(2585), SITE(161003)), Value(0.0), 2)) || ((less(get(t_106246, NM(2245), SITE(161004)), Value(0.0), 1) && !truthy(get(self, NM(101), SITE(161005)))) && !less(({ const Value t251690 = ({ const Value t251689 = get(t_106246, NM(803), SITE(161006)); !t251689.none() ? t251689 : get(t_106246, NM(2862), SITE(161007)); }); !t251690.none() ? t251690 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2195), SITE(161008)))) && !truthy(get(self, NM(2236), SITE(161009)))) && !truthy(get(self, NM(1567), SITE(161010)))) && less(({ const Value t251691 = self; const Value t251693 = get(t251691, NM(3743), SITE(161011)); const Value t251694 = add(t251693, dt_106247); set(t251691, NM(3743), t251694, SITE(161012)); t251694; }), Value(0.7), 1))) {
{
(void)({ const bool t251695 = true; set(self, NM(2236), Value(t251695), SITE(161013)); t251695; });
(void)({ const Value t251696 = self; ({ const Value t251697[] = {t_106246}; invoke(t251696, NM(723), SITE(161014), t251697, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t251702 = get(self, NM(404), SITE(161015)); !truthy(t251702) ? t251702 : Value(less(({ const Value t251698 = get(self, NM(404), SITE(161016)); const Value t251700 = get(t251698, NM(174), SITE(161017)); const Value t251701 = add(t251700, dt_106247); set(t251698, NM(174), t251701, SITE(161018)); t251701; }), Value(4.2), 1)); }))) {
(void)({ const Value t251703 = null; set(self, NM(404), t251703, SITE(161019)); t251703; });
}
if (truthy(({ const Value t251712 = ({ const Value t251709 = ({ const Value t251708 = ({ const Value t251707 = ({ const Value t251706 = ({ const Value t251705 = ({ const Value t251704 = get(self, NM(1778), SITE(161020)); !truthy(t251704) ? t251704 : Value(!truthy(get(self, NM(2195), SITE(161021)))); }); !truthy(t251705) ? t251705 : Value(!truthy(get(self, NM(101), SITE(161022)))); }); !truthy(t251706) ? t251706 : Value(less(get(t_106246, NM(2245), SITE(161023)), Value(0.0), 1)); }); !truthy(t251707) ? t251707 : Value(less(get(t_106246, NM(2000), SITE(161024)), Value(0.0), 1)); }); !truthy(t251708) ? t251708 : Value(less(get(t_106246, NM(2007), SITE(161025)), Value(0.0), 1)); }); !truthy(t251709) ? t251709 : Value(less(get(t_106246, NM(2585), SITE(161026)), Value(0.0), 1)); }); !truthy(t251712) ? t251712 : Value(less(({ const Value t251711 = ({ const Value t251710 = get(t_106246, NM(803), SITE(161027)); !t251710.none() ? t251710 : get(t_106246, NM(2862), SITE(161028)); }); !t251711.none() ? t251711 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t251713 = 0.0; set(get(self, NM(200), SITE(161029)), NM(82), Value(t251713), SITE(161030)); t251713; });
(void)({ const Value t251714 = null; set(self, NM(1778), t251714, SITE(161031)); t251714; });
(void)({ const bool t251715 = true; set(ps_106250, NM(362), Value(t251715), SITE(161032)); t251715; });
(void)({ const double t251717 = ({ const double t251716 = 0.0; set(self, NM(3746), Value(t251716), SITE(161033)); t251716; }); set(self, NM(3745), Value(t251717), SITE(161034)); t251717; });
(void)({ const bool t251718 = false; set(self, NM(2236), Value(t251718), SITE(161035)); t251718; });
(void)({ const double t251719 = 0.0; set(self, NM(3743), Value(t251719), SITE(161036)); t251719; });
}
}
if (truthy(({ const Value t251725 = ({ const Value t251721 = ({ const bool t251720 = less(get(self, NM(702), SITE(161037)), Value(1.0), 1); !t251720 ? Value(t251720) : get(self, NM(1778), SITE(161038)); }); !truthy(t251721) ? t251721 : Value(!truthy(get(self, NM(1082), SITE(161039)))); }); !truthy(t251725) ? t251725 : ({ const Value t251724 = get(self, NM(2255), SITE(161040)); truthy(t251724) ? t251724 : ({ const Value t251722 = self; ({ const Value t251723[] = {t_106246}; invoke(t251722, NM(1876), SITE(161041), t251723, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t251726 = self; ({ const Value t251727[] = {dt_106247}; invoke(t251726, NM(3791), SITE(161042), t251727, uint32_t(1)); }); });
}
(void)({ const Value t251728 = self; ({ const Value t251729[] = {t_106246, dt_106247}; invoke(t251728, NM(918), SITE(161043), t251729, uint32_t(2)); }); });
return undefined;
}
// function 154616
Value w18130(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107401 = c.fn->held_()[0]; const Value r4_107402 = c.fn->held_()[1];  Value v_107403 = c[0]; const Value t254786 = listOf(c[1]); Value x_107404 = element(t254786, 0.0); Value y_107405 = element(t254786, 1.0); Value q2_107406 = element(t254786, 2.0); 
double d_107407 = std::fabs((num(({ const Value t254787[] = {x_107404, l_107401, r4_107402}; call(G.clamp21_5101, undefined, t254787, uint32_t(3)); })) - num(x_107404)));
return (less(Value(d_107407), q2_107406, 0) ? Value(Jmin(num(v_107403), (num(y_107405) - std::sqrt(((num(q2_107406) * num(q2_107406)) - (d_107407 * d_107407)))))) : v_107403);
}
// line 155297
Value w18183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107753 = c[0]; Value e_107754 = c[1]; Value y_107755 = c[2]; Value m3_107756 = c[3]; 
Value cab3_107757 = ({ const Value t256171 = ({ const Value t256169 = get(get(global(NM(5), SITE(165283)), NM(6), SITE(165284)), NM(18), SITE(165285)); ({ const Value t256170[] = {TX(5117)}; invoke(t256169, NM(2082), SITE(165286), t256170, uint32_t(1)); }); }); !truthy(t256171) ? t256171 : get(self, NM(1595), SITE(165287)); }); Value x_107758 = (truthy(cab3_107757) ? Value(({ double t256174 = (num(e_107754) - 210.0); Jmin(t256174, num(({ const Value t256172 = get(self, NM(1595), SITE(165288)); ({ const Value t256173[] = {l_107753, Value((num(y_107755) - 17.0)), e_107754, y_107755, Value(1.0)}; invoke(t256172, NM(735), SITE(165289), t256173, uint32_t(5)); }); }))); })) : l_107753);
return made(SHAPE(2511), {x_107758, Value((num(e_107754) - num(x_107758))), y_107755, Value((num(e_107754) - num((truthy(m3_107756) ? (truthy(cab3_107757) ? Value(Jmin(num(x_107758), num(({ const Value t256175 = get(self, NM(1595), SITE(165290)); ({ const Value t256176[] = {m3_107756, Value((num(y_107755) - 17.0)), x_107758, y_107755, Value(1.0)}; invoke(t256175, NM(735), SITE(165291), t256176, uint32_t(5)); }); })))) : m3_107756) : x_107758))))});
}
// list 155634
Value w18225(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256499 = get(G.D8_5143, NM(100), SITE(165592)); ({ const Value t256500[] = {Value(function(w18226, "", 1, {}, 2))}; invoke(t256499, NM(16), SITE(165593), t256500, uint32_t(1)); }); });
}
// bears2 156146
Value w18299(const Call& c) { Globals& G = *now_; (void)c;     Value i_108063 = c[0]; 
Value r4_108064 = ({ const Value t257157 = element(G.REAR2_5160, i_108063); !t257157.none() ? t257157 : Value(0.56); }); Value l_108065 = ({ const Value t257158 = element(G.LIFT3_5161, i_108063); !t257158.none() ? t257158 : Value(0.2); });
return Value((less(r4_108064, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r4_108064, Value((num(l_108065) * 0.15)))))));
}
// halfWide 156379
Value w18321(const Call& c) { (void)c;     Value o_108122 = c[0]; 
double a2_108123 = Jmin(0.5, std::fabs(num(({ const Value t257252 = get(o_108122, NM(847), SITE(166344)); truthy(t257252) ? t257252 : Value(0.0); }))));
return Value(({ double t257253 = ((num(get(o_108122, NM(4), SITE(166345))) / 2.0) * std::cos(a2_108123)); (t257253 + ((Jmin(num(get(o_108122, NM(85), SITE(166346))), 5.0) / 2.0) * std::sin(a2_108123))); }));
}
// slotted 157447
Value w18397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((num(({ const Value t258251 = get(self, NM(1747), SITE(167261)); truthy(t258251) ? t258251 : Value(0.0); })) * 2.1));
}
// soon 157592
Value w18405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108507 = c[0]; Value b_108508 = c[1]; Value gap3_108509 = c[2]; 
Value X_108510 = get(self, NM(1556), SITE(167496));
if (truthy(get(b_108508, NM(143), SITE(167497)))) {
return Value(Jmax(0.0, (num(get(b_108508, NM(296), SITE(167498))) - 4.0)));
}
double u_108511 = ({ Value t258481 = get(b_108508, NM(296), SITE(167499)); Jmin(num(t258481), num(({ const Value t258477 = X_108510; ({ const Value t258478[] = {get(b_108508, NM(142), SITE(167500)), Value(({ double t258480 = ({ Value t258479 = get(b_108508, NM(103), SITE(167501)); (num(t258479) - num(get(X_108510, NM(486), SITE(167502)))); }); (t258480 + (num(get(b_108508, NM(296), SITE(167503))) * 0.7)); }))}; invoke(t258477, NM(267), SITE(167504), t258478, uint32_t(2)); }); }))); });
if (less(gap3_108509, Value(70.0), 1)) {
return Value(u_108511);
}
{ double i_108512 = 0.0;
for (; ({ double t258483 = i_108512; less(Value(t258483), get(H7_108507, NM(126), SITE(167505)), 0); }); (i_108512 = (i_108512 + 1.0))) {
{
Value o_108513 = ({ Value t258484 = get(H7_108507, NM(292), SITE(167506)); element(t258484, i_108512); });
if ((equal(o_108513, self) || equal(o_108513, b_108508))) {
continue;
}
double g_108514 = ({ double t258487 = ({ Value t258485 = get(o_108513, NM(103), SITE(167507)); (num(t258485) - num(get(b_108508, NM(103), SITE(167508)))); }); (t258487 - (num(({ Value t258486 = get(o_108513, NM(85), SITE(167509)); add(t258486, get(b_108508, NM(85), SITE(167510))); })) / 2.0)); });
if (((((g_108514 < (-1.0)) || (g_108514 > 150.0)) || ({ Value t258488 = get(o_108513, NM(296), SITE(167511)); less(t258488, Value(u_108511), 3); })) || ({ double t258491 = std::fabs(({ Value t258489 = get(o_108513, NM(8), SITE(167512)); (num(t258489) - num(get(b_108508, NM(8), SITE(167513)))); })); (t258491 > ((num(({ Value t258490 = get(o_108513, NM(4), SITE(167514)); add(t258490, get(b_108508, NM(4), SITE(167515))); })) / 2.0) + 0.1)); }))) {
continue;
}
(void)(u_108511 = ({ double t258493 = u_108511; Jmin(t258493, num(({ Value t258492 = get(o_108513, NM(296), SITE(167516)); add(t258492, Value(std::sqrt(((2.0 * 6.5) * Jmax(0.0, ((g_108514 - 3.0) - (0.15 * num(get(b_108508, NM(296), SITE(167517)))))))))); }))); }));
}
} }
return Value(u_108511);
}
// love 158539
Value w18499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259580 = ({ Value t259579 = G.LOVE_5306; element(t259579, ({ const Value t259578[] = {get(self, NM(1137), SITE(168788))}; call(G.bodyOf_127, undefined, t259578, uint32_t(1)); })); }); !t259580.none() ? t259580 : Value(0.5); });
}
// function 158719
Value w18509(const Call& c) { (void)c;     Value q2_108931 = c[0]; 
return Value(equal(get(q2_108931, NM(4007), SITE(168937)), Value(0.0)));
}
// function 159551
Value w18649(const Call& c) { (void)c;     Value e_109285 = c[0]; 
return Value((({ double t261427 = ({ Value t261424 = ({ Value t261421 = ({ const Value t261417 = e_109285; ({ const Value t261418[] = {TX(492)}; invoke(t261417, NM(81), SITE(170361), t261418, uint32_t(1)); }); }); add(t261421, Value((0.4 * num(({ const Value t261419 = e_109285; ({ const Value t261420[] = {Value(600.0)}; invoke(t261419, NM(450), SITE(170362), t261420, uint32_t(1)); }); }))))); }); (num(t261424) * num(({ const Value t261422 = e_109285; ({ const Value t261423[] = {Value((-1.0)), Value(4.0)}; invoke(t261422, NM(651), SITE(170363), t261423, uint32_t(2)); }); }))); }); (t261427 * num(add(Value(0.35), ({ const Value t261425 = e_109285; ({ const Value t261426[] = {Value(45.0), Value(215.0)}; invoke(t261425, NM(678), SITE(170364), t261426, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159557
Value w18653(const Call& c) { Globals& G = *now_; (void)c;     Value e_109289 = c[0]; 
return Value(({ double t261453 = ({ double t261451 = ({ Value t261448 = ({ const Value t261444 = e_109289; ({ const Value t261445[] = {TX(14446)}; invoke(t261444, NM(81), SITE(170374), t261445, uint32_t(1)); }); }); (num(t261448) * num(({ Value t261447 = ({ Value t261446 = get(e_109289, NM(607), SITE(170375)); add(t261446, Value((0.7 * num(get(e_109289, NM(426), SITE(170376)))))); }); add(t261447, Value((0.15 * num(get(e_109289, NM(576), SITE(170377)))))); }))); }); (t261451 * num(({ const Value t261449 = e_109289; ({ const Value t261450[] = {Value(62.0), Value(270.0)}; invoke(t261449, NM(678), SITE(170378), t261450, uint32_t(2)); }); }))); }); (t261453 * num(({ const Value t261452[] = {get(e_109289, NM(490), SITE(170379)), Value(16.0), Value(21.0)}; call(G.up3_5322, undefined, t261452, uint32_t(3)); }))); }));
}
// function 159567
Value w18663(const Call& c) { (void)c;     Value e_109299 = c[0]; 
return Value((({ double t261521 = ({ Value t261518 = ({ const Value t261515 = e_109299; ({ const Value t261516[] = {TX(2238), TX(14446), TX(492)}; invoke(t261515, NM(81), SITE(170408), t261516, uint32_t(3)); }); }); (num(t261518) * num(({ Value t261517 = get(e_109299, NM(607), SITE(170409)); add(t261517, Value((0.3 * num(get(e_109299, NM(426), SITE(170410)))))); }))); }); (t261521 * num(add(Value(0.4), ({ const Value t261519 = e_109299; ({ const Value t261520[] = {Value(30.0), Value(260.0)}; invoke(t261519, NM(678), SITE(170411), t261520, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159630
Value w18721(const Call& c) { Globals& G = *now_; (void)c;     Value e_109357 = c[0]; 
return Value((({ double t261890 = ({ double t261887 = ({ Value t261884 = ({ const Value t261881 = e_109357; ({ const Value t261882[] = {TX(2054), TX(3653)}; invoke(t261881, NM(81), SITE(170587), t261882, uint32_t(2)); }); }); (num(t261884) * (truthy(({ const Value t261883[] = {e_109357, TX(2537), TX(14462), TX(2213)}; call(G.at16_5324, undefined, t261883, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t261887 * num(({ const Value t261885 = e_109357; ({ const Value t261886[] = {Value((-2.0)), Value(3.0)}; invoke(t261885, NM(651), SITE(170588), t261886, uint32_t(2)); }); }))); }); (t261890 * num(add(Value(0.15), ({ const Value t261888 = e_109357; ({ const Value t261889[] = {Value(62.0), Value(205.0)}; invoke(t261888, NM(678), SITE(170589), t261889, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159631
Value w18722(const Call& c) { (void)c;     Value e_109358 = c[0]; 
return Value((({ double t261898 = ({ Value t261895 = ({ const Value t261891 = e_109358; ({ const Value t261892[] = {TX(2054), TX(492), TX(628)}; invoke(t261891, NM(81), SITE(170590), t261892, uint32_t(3)); }); }); (num(t261895) * num(({ const Value t261893 = e_109358; ({ const Value t261894[] = {Value((-1.0)), Value(3.0)}; invoke(t261893, NM(651), SITE(170591), t261894, uint32_t(2)); }); }))); }); (t261898 * num(add(Value(0.35), ({ const Value t261896 = e_109358; ({ const Value t261897[] = {Value(25.0), Value(195.0)}; invoke(t261896, NM(678), SITE(170592), t261897, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159728
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value e_109445 = c[0]; 
return Value(({ Value t262462 = get(e_109445, NM(1063), SITE(170852)); (num(t262462) * num(({ const Value t262460 = ({ const Value t262459[] = {Value(8.6), Value(16.4)}; call(G.run6_5341, undefined, t262459, uint32_t(2)); }); ({ const Value t262461[] = {e_109445}; call(t262460, undefined, t262461, uint32_t(1)); }); }))); }));
}
// function 159799
Value w18828(const Call& c) { (void)c;     Value e_109472 = c[0]; 
return Value(({ double t262513 = ({ double t262512 = ({ Value t262509 = ({ const Value t262505 = e_109472; ({ const Value t262506[] = {TX(2054), TX(179), TX(14438)}; invoke(t262505, NM(81), SITE(170863), t262506, uint32_t(3)); }); }); (num(t262509) * num(({ const Value t262507 = e_109472; ({ const Value t262508[] = {Value((-6.0)), Value(0.0)}; invoke(t262507, NM(651), SITE(170864), t262508, uint32_t(2)); }); }))); }); (t262512 * num(({ const Value t262510 = e_109472; ({ const Value t262511[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t262510, NM(678), SITE(170865), t262511, uint32_t(3)); }); }))); }); (t262513 * (truthy(get(e_109472, NM(1885), SITE(170866))) ? 0.5 : 1.2)); }));
}
// function 159826
Value w18855(const Call& c) { (void)c;     Value e_109499 = c[0]; 
return Value(({ double t262730 = ({ double t262729 = ({ Value t262726 = ({ const Value t262722 = e_109499; ({ const Value t262723[] = {TX(14439), TX(179)}; invoke(t262722, NM(81), SITE(170973), t262723, uint32_t(2)); }); }); (num(t262726) * num(({ const Value t262724 = e_109499; ({ const Value t262725[] = {Value(1.0), Value(8.0)}; invoke(t262724, NM(651), SITE(170974), t262725, uint32_t(2)); }); }))); }); (t262729 * num(({ const Value t262727 = e_109499; ({ const Value t262728[] = {Value(150.0), Value(270.0)}; invoke(t262727, NM(678), SITE(170975), t262728, uint32_t(2)); }); }))); }); (t262730 * (truthy(get(e_109499, NM(1885), SITE(170976))) ? 0.02 : 0.09)); }));
}
// function 159834
Value w18862(const Call& c) { (void)c;     Value e_109506 = c[0]; 
return Value(({ double t262785 = ({ double t262784 = ({ double t262781 = ({ Value t262780 = ({ const Value t262776 = e_109506; ({ const Value t262777[] = {TX(14440), TX(636)}; invoke(t262776, NM(81), SITE(171006), t262777, uint32_t(2)); }); }); (num(t262780) * num(({ const Value t262778 = e_109506; ({ const Value t262779[] = {Value(0.0), Value(5.0)}; invoke(t262778, NM(651), SITE(171007), t262779, uint32_t(2)); }); }))); }); (t262781 * (equal(get(e_109506, NM(650), SITE(171008)), TX(11894)) ? 1.5 : 0.5)); }); (t262784 * num(add(Value(0.5), ({ const Value t262782 = e_109506; ({ const Value t262783[] = {Value(50.0), Value(210.0)}; invoke(t262782, NM(678), SITE(171009), t262783, uint32_t(2)); }); })))); }); (t262785 * (truthy(get(e_109506, NM(1885), SITE(171010))) ? 0.5 : 1.0)); }));
}
// shape 161282
Value w19129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_110198 = ({ Value t265757 = G.HORN_5364; element(t265757, ({ const Value t265756 = get(self, NM(104), SITE(173571)); truthy(t265756) ? t265756 : TX(49); })); }); double n3_110199 = 1025.0; Value w_110200 = ({ const Value t265758[] = {Value(n3_110199)}; construct(global(NM(205), SITE(173572)), t265758, uint32_t(1)); });
(void)({ const Value t265759 = get(self, NM(104), SITE(173573)); set(self, NM(4119), t265759, SITE(173574)); t265759; });
{ double i_110201 = 0.0;
for (; (i_110201 < n3_110199); (i_110201 = (i_110201 + 1.0))) {
{
double x_110202 = (((i_110201 / (n3_110199 - 1.0)) * 2.0) - 1.0);
(void)({ double t265763 = i_110201; ({ const double t265762 = ({ double t265761 = std::tanh((num(get(h4_110198, NM(2008), SITE(173575))) * (x_110202 + ((0.12 * x_110202) * x_110202)))); (t265761 / std::tanh(num(get(h4_110198, NM(2008), SITE(173576))))); }); put(w_110200, Value(t265763), Value(t265762)); t265762; }); });
}
} }
(void)({ const Value t265764 = w_110200; set(get(self, NM(203), SITE(173577)), NM(747), t265764, SITE(173578)); t265764; });
(void)({ Value t265766 = get(get(self, NM(4124), SITE(173580)), NM(4043), SITE(173581)); ({ const Value t265765 = get(h4_110198, NM(319), SITE(173579)); set(t265766, NM(114), t265765, SITE(173582)); t265765; }); });
(void)({ Value t265768 = get(get(self, NM(4125), SITE(173584)), NM(4043), SITE(173585)); ({ const double t265767 = (num(get(h4_110198, NM(319), SITE(173583))) * 0.8); set(t265768, NM(114), Value(t265767), SITE(173586)); t265767; }); });
(void)({ Value t265770 = get(get(self, NM(4120), SITE(173588)), NM(4043), SITE(173589)); ({ const double t265769 = (num(get(h4_110198, NM(319), SITE(173587))) * 1.3); set(t265770, NM(114), Value(t265769), SITE(173590)); t265769; }); });
(void)({ Value t265772 = get(get(self, NM(4127), SITE(173592)), NM(4043), SITE(173593)); ({ const Value t265771 = element(get(h4_110198, NM(58), SITE(173591)), 0.0); set(t265772, NM(114), t265771, SITE(173594)); t265771; }); });
(void)({ Value t265774 = get(get(self, NM(4127), SITE(173596)), NM(870), SITE(173597)); ({ const Value t265773 = element(get(h4_110198, NM(58), SITE(173595)), 1.0); set(t265774, NM(114), t265773, SITE(173598)); t265773; }); });
(void)({ Value t265776 = get(get(self, NM(4128), SITE(173600)), NM(4043), SITE(173601)); ({ const Value t265775 = get(h4_110198, NM(320), SITE(173599)); set(t265776, NM(114), t265775, SITE(173602)); t265775; }); });
(void)({ Value t265778 = get(get(self, NM(4129), SITE(173604)), NM(4043), SITE(173605)); ({ const double t265777 = (num(get(h4_110198, NM(320), SITE(173603))) * 1.15); set(t265778, NM(114), Value(t265777), SITE(173606)); t265777; }); });
(void)({ Value t265780 = get(get(self, NM(4073), SITE(173608)), NM(870), SITE(173609)); ({ const double t265779 = (num(get(h4_110198, NM(4073), SITE(173607))) * 2.0); set(t265780, NM(114), Value(t265779), SITE(173610)); t265779; }); });
return undefined;
}
// wipe 162276
Value w19280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t267403(({ const Value t267404 = get(self, NM(2412), SITE(174984)); truthy(t267404) ? t267404 : Value(array()); })); t267403.next();) { Value t_110739 = t267403.now();
(void)({ const Value t267405[] = {t_110739}; call(global(NM(1327), SITE(174985)), undefined, t267405, uint32_t(1)); });
}
(void)({ const Value t267406 = Value(array()); set(self, NM(2412), t267406, SITE(174986)); t267406; });
(void)({ Value t267408; t267408 = ({ const Value t267409 = self; const Value t267410 = get(t267409, NM(4154), SITE(174987)); if (t267410.none()) goto L267407; ({ const Value t267411[] = {TX(2), Value(0.0), TX(2)}; call(t267410, t267409, t267411, uint32_t(3)); }); }); L267407: t267408; });
return undefined;
}
// hush 162319
Value w19294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t267515 = get(self, NM(140), SITE(175075)); ({ const Value t267516[] = {TX(3243)}; invoke(t267515, NM(2528), SITE(175076), t267516, uint32_t(1)); }); });
(void)({ const double t267517 = 0.0; set(self, NM(1142), Value(t267517), SITE(175077)); t267517; });
(void)({ const Value t267518 = self; invoke(t267518, NM(180), SITE(175078), nullptr, uint32_t(0)); });
return undefined;
}
// roofed 163673
Value w19385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t269279; t269279 = ({ const Value t269280 = get(self, NM(3086), SITE(176573)); if (t269280.none()) goto L269278; get(t269280, NM(565), SITE(176574)); }); L269278: t269279; })));
}
// function 164076
Value w19451(const Call& c) { (void)c;     Value q2_111664 = c[0]; 
return get(q2_111664, NM(220), SITE(177307));
}
// edge 165207
Value w19562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112197 = c[0]; Value d_112198 = c[1]; 
double z_112199 = (30.0 - num(get(self, NM(442), SITE(178330)))); double D11_112200 = std::fabs(num(d_112198)); double hi_112201 = (((D11_112200 > 74.0) && less(Value(D11_112200), get(G.STOP_1480, NM(123), SITE(178332)), 0)) ? (31.75 - ({ Value t271190 = ({ const Value t271189[] = {d_112198}; call(G.slip_1485, undefined, t271189, uint32_t(1)); }); (num(t271190) * num(get(G.YARD_2000, NM(794), SITE(178331)))); })) : 40.0); Value near15_112202 = ({ const Value t271191[] = {({ const Value t271192 = get(self, NM(4), SITE(178333)); ({ const Value t271193[] = {s2_112197}; invoke(t271192, NM(497), SITE(178334), t271193, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t271191, uint32_t(1)); }); double out10_112203 = (less(get(self, NM(442), SITE(178335)), Value(0.5), 0) ? 0.0 : ({ double t271195 = Jmin(((z_112199 + 0.85) - hi_112201), ((num(near15_112202) - z_112199) + 0.85)); Jmax(t271195, ((num(({ const Value t271194[] = {d_112198}; call(G.tarmac_2010, undefined, t271194, uint32_t(1)); })) - z_112199) + 0.85)); }));
(void)({ const Value t271197 = ({ const Value t271196[] = {Value((out10_112203 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp28_5459, undefined, t271196, uint32_t(3)); }); set(self, NM(1405), t271197, SITE(178336)); t271197; });
return undefined;
}
// say 166012
Value w19621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_112503 = c[0]; Value v_112504 = c[1]; Value t272194 = c[2]; if (t272194.undef()) t272194 = Value(0.0); Value near15_112505 = t272194; 
Value w_112506 = element(get(self, NM(2238), SITE(179288)), k_112503);
if ((equal(w_112506, ({ 0.0; undefined; })) ? !equal(v_112504, Value(0.0)) : (less(Value(std::fabs((num(w_112506) - num(v_112504)))), near15_112505, 1) || (equal(v_112504, Value(0.0)) && !equal(w_112506, Value(0.0)))))) {
{
(void)({ const Value t272195 = v_112504; put(get(self, NM(2238), SITE(179289)), k_112503, t272195); t272195; });
(void)({ const Value t272196 = get(get(self, NM(3843), SITE(179290)), NM(3849), SITE(179291)); ({ const Value t272197[] = {TX(3009), made(SHAPE(1209), {k_112503, v_112504})}; invoke(t272196, NM(2528), SITE(179292), t272197, uint32_t(2)); }); });
}
}
return undefined;
}
// function 166203
Value w19636(const Call& c) { (void)c;   const Value here3_112579 = c.fn->held_()[0];  const Value t272739 = listOf(c[0]); Value k_112603 = element(t272739, 0.0); 
return ({ const Value t272740 = here3_112579; ({ const Value t272741[] = {k_112603}; invoke(t272740, NM(443), SITE(179825), t272741, uint32_t(1)); }); });
}
// id 166673
Value w19669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t273206 = G.LANDS2_4129; element(t273206, get(get(self, NM(76), SITE(180227)), NM(104), SITE(180228))); }), NM(80), SITE(180229));
}
// function 167237
Value w19724(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_112911 = c[0]; 
return ({ const Value t274094 = get(get(self, NM(3849), SITE(181319)), NM(1637), SITE(181320)); ({ const Value t274095[] = {TX(14530), h4_112911}; invoke(t274094, NM(76), SITE(181321), t274095, uint32_t(2)); }); });
}
// function 167875
Value w19796(const Call& c) { (void)c;   const Value x_113094 = c.fn->held_()[0];  Value s2_113309 = c[0]; Value q3_113310 = c[1]; 
return add(add(s2_113309, f19792(q3_113310, x_113094)), Value(7.0));
}
// function 168215
Value w19824(const Call& c) { (void)c;   const Value b_113390 = c.fn->held_()[0]; Box* i_113403 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_113419 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_113422 = c[0]; 
return Value(({ Value t275687 = get(q2_113422, NM(80), SITE(183210)); equal(t275687, element(b_113390, ({ Value t275686 = add(i_113403->v, Value(1.0)); add(t275686, Value((num(k_113419->v) * 2.0))); }))); }));
}
// take 168267
Value w19829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113432 = c[0]; 
if (!truthy(k_113432)) {
return Value(0.0);
}
if (less(get(self, NM(126), SITE(183244)), k_113432, 0)) {
(void)({ const Value t275727 = self; invoke(t275727, NM(147), SITE(183245), nullptr, uint32_t(0)); });
}
(void)({ const Value t275728 = self; const Value t275730 = get(t275728, NM(126), SITE(183246)); const double t275731 = (num(t275730) - num(k_113432)); set(t275728, NM(126), Value(t275731), SITE(183247)); t275731; });
double v_113433 = ({ double t275733 = ({ Value t275732 = get(self, NM(3241), SITE(183248)); double(i32(num(t275732)) >> (u32(num(get(self, NM(126), SITE(183249)))) & 31)); }); double(i32(t275733) & i32((double(int32_t(u32(1.0) << (u32(num(k_113432)) & 31))) - 1.0))); });
return Value(((v_113433 < double(int32_t(u32(1.0) << (u32((num(k_113432) - 1.0)) & 31)))) ? ((v_113433 - double(int32_t(u32(1.0) << (u32(num(k_113432)) & 31)))) + 1.0) : v_113433));
}
// gauge 168830
Value w19889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113722 = c[0]; Value cx_113723 = c[1]; Value cy_113724 = c[2]; Value R6_113725 = c[3]; Value turn8_113726 = c[4]; Value flat12_113727 = c[5]; 
bool live3_113729 = equal(get(self, NM(1221), SITE(183862)), TX(5130)); bool out10_113730 = (std::fabs(num(turn8_113726)) > G.MARK2_5571); double side8_113731 = Jsign(num(turn8_113726)); double T6_113732 = 45.0;
(void)({ const Value t276405 = x_113722; invoke(t276405, NM(35), SITE(183863), nullptr, uint32_t(0)); });
(void)({ const Value t276406 = x_113722; ({ const Value t276407[] = {cx_113723, cy_113724}; invoke(t276406, NM(187), SITE(183864), t276407, uint32_t(2)); }); });
(void)({ const Value t276408 = TX(225); set(x_113722, NM(325), t276408, SITE(183865)); t276408; });
(void)({ const Value t276409 = TX(14855); set(x_113722, NM(27), t276409, SITE(183866)); t276409; });
(void)({ const Value t276410 = x_113722; invoke(t276410, NM(119), SITE(183867), nullptr, uint32_t(0)); });
(void)({ const Value t276411 = x_113722; ({ const Value t276412[] = {Value(0.0), Value(0.0), Value((num(R6_113725) * 1.02)), Value(0.0), Value(G.TAU69_5565)}; invoke(t276411, NM(275), SITE(183868), t276412, uint32_t(5)); }); });
(void)({ const Value t276413 = x_113722; invoke(t276413, NM(204), SITE(183869), nullptr, uint32_t(0)); });
(void)({ const double t276414 = (num(R6_113725) * 0.085); set(x_113722, NM(290), Value(t276414), SITE(183870)); t276414; });
(void)({ const Value t276415 = TX(14856); set(x_113722, NM(289), t276415, SITE(183871)); t276415; });
(void)({ const Value t276416 = x_113722; invoke(t276416, NM(119), SITE(183872), nullptr, uint32_t(0)); });
(void)({ const Value t276417 = x_113722; ({ const Value t276418[] = {Value(0.0), Value(0.0), R6_113725, Value(f19890((-T6_113732))), Value(f19890(T6_113732))}; invoke(t276417, NM(275), SITE(183873), t276418, uint32_t(5)); }); });
(void)({ const Value t276419 = x_113722; invoke(t276419, NM(291), SITE(183874), nullptr, uint32_t(0)); });
for (Walk t276420(listed({Value((-1.0)), Value(1.0)})); t276420.next();) { Value s2_113744 = t276420.now();
{
(void)({ const Value t276421 = ((out10_113730 && equal(Value(side8_113731), s2_113744)) ? TX(1938) : TX(14857)); set(x_113722, NM(289), t276421, SITE(183875)); t276421; });
(void)({ const Value t276422 = x_113722; invoke(t276422, NM(119), SITE(183876), nullptr, uint32_t(0)); });
(void)({ const Value t276423 = x_113722; ({ const Value t276424[] = {Value(0.0), Value(0.0), R6_113725, Value(f19890((less(s2_113744, Value(0.0), 0) ? (-T6_113732) : (G.MARK2_5571 + 3.0)))), Value(f19890((less(s2_113744, Value(0.0), 0) ? ((-G.MARK2_5571) - 3.0) : T6_113732)))}; invoke(t276423, NM(275), SITE(183877), t276424, uint32_t(5)); }); });
(void)({ const Value t276425 = x_113722; invoke(t276425, NM(291), SITE(183878), nullptr, uint32_t(0)); });
double e_113745 = f19890((num(s2_113744) * (T6_113732 + 13.0))); double px3_113746 = (std::cos(e_113745) * num(R6_113725)); double py2_113747 = (std::sin(e_113745) * num(R6_113725)); double u_113748 = (num(R6_113725) * 0.11);
(void)({ const Value t276426 = x_113722; invoke(t276426, NM(35), SITE(183879), nullptr, uint32_t(0)); });
(void)({ const Value t276427 = x_113722; ({ const Value t276428[] = {Value(px3_113746), Value(py2_113747)}; invoke(t276427, NM(187), SITE(183880), t276428, uint32_t(2)); }); });
(void)({ const Value t276429 = x_113722; ({ const Value t276430[] = {Value((e_113745 + (less(s2_113744, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t276429, NM(279), SITE(183881), t276430, uint32_t(1)); }); });
(void)({ const Value t276431 = ((out10_113730 && equal(Value(side8_113731), s2_113744)) ? TX(438) : TX(2924)); set(x_113722, NM(289), t276431, SITE(183882)); t276431; });
(void)({ const double t276432 = (num(R6_113725) * 0.05); set(x_113722, NM(290), Value(t276432), SITE(183883)); t276432; });
(void)({ const Value t276433 = TX(225); set(x_113722, NM(303), t276433, SITE(183884)); t276433; });
(void)({ const Value t276434 = x_113722; invoke(t276434, NM(119), SITE(183885), nullptr, uint32_t(0)); });
(void)({ const Value t276435 = x_113722; ({ const Value t276436[] = {Value(((-u_113748) * 0.5)), Value((-u_113748))}; invoke(t276435, NM(326), SITE(183886), t276436, uint32_t(2)); }); });
(void)({ const Value t276437 = x_113722; ({ const Value t276438[] = {Value((u_113748 * 0.5)), Value(0.0)}; invoke(t276437, NM(276), SITE(183887), t276438, uint32_t(2)); }); });
(void)({ const Value t276439 = x_113722; ({ const Value t276440[] = {Value(((-u_113748) * 0.5)), Value(u_113748)}; invoke(t276439, NM(276), SITE(183888), t276440, uint32_t(2)); }); });
(void)({ const Value t276441 = x_113722; invoke(t276441, NM(291), SITE(183889), nullptr, uint32_t(0)); });
(void)({ const Value t276442 = x_113722; invoke(t276442, NM(40), SITE(183890), nullptr, uint32_t(0)); });
}
}
Value a2_113733 = ({ const Value t276443[] = {turn8_113726, Value((-T6_113732)), Value(T6_113732)}; call(G.clamp36_5566, undefined, t276443, uint32_t(3)); });
(void)({ const Value t276444 = x_113722; invoke(t276444, NM(35), SITE(183891), nullptr, uint32_t(0)); });
(void)({ const Value t276445 = x_113722; ({ const Value t276446[] = {Value(((num(a2_113733) * M_PI) / 180.0))}; invoke(t276445, NM(279), SITE(183892), t276446, uint32_t(1)); }); });
(void)({ const Value t276447 = (out10_113730 ? TX(309) : (live3_113729 ? TX(6169) : TX(438))); set(x_113722, NM(27), t276447, SITE(183893)); t276447; });
(void)({ const Value t276448 = x_113722; invoke(t276448, NM(119), SITE(183894), nullptr, uint32_t(0)); });
(void)({ const Value t276449 = x_113722; ({ const Value t276450[] = {Value(0.0), Value(((-num(R6_113725)) * 0.95))}; invoke(t276449, NM(326), SITE(183895), t276450, uint32_t(2)); }); });
(void)({ const Value t276451 = x_113722; ({ const Value t276452[] = {Value(((-num(R6_113725)) * 0.075)), Value(((-num(R6_113725)) * 0.8))}; invoke(t276451, NM(276), SITE(183896), t276452, uint32_t(2)); }); });
(void)({ const Value t276453 = x_113722; ({ const Value t276454[] = {Value((num(R6_113725) * 0.075)), Value(((-num(R6_113725)) * 0.8))}; invoke(t276453, NM(276), SITE(183897), t276454, uint32_t(2)); }); });
(void)({ const Value t276455 = x_113722; invoke(t276455, NM(204), SITE(183898), nullptr, uint32_t(0)); });
double pw_113734 = (num(R6_113725) * 0.62); double ph_113735 = (num(R6_113725) * 1.26); const Value t276456 = listOf((truthy(flat12_113727) ? listed({Value(ph_113735), Value(pw_113734)}) : listed({Value(pw_113734), Value(ph_113735)}))); Value a0_113736 = element(t276456, 0.0); Value b0_113737 = element(t276456, 1.0); double r4_113738 = (num(R6_113725) * 0.11);
(void)({ const Value t276457 = TX(14858); set(x_113722, NM(27), t276457, SITE(183899)); t276457; });
(void)({ const Value t276458 = TX(438); set(x_113722, NM(289), t276458, SITE(183900)); t276458; });
(void)({ const double t276459 = (num(R6_113725) * 0.035); set(x_113722, NM(290), Value(t276459), SITE(183901)); t276459; });
(void)({ const Value t276460 = x_113722; invoke(t276460, NM(119), SITE(183902), nullptr, uint32_t(0)); });
(void)({ const Value t276461 = x_113722; ({ const Value t276462[] = {Value(((-num(a0_113736)) / 2.0)), Value(((-num(b0_113737)) / 2.0)), a0_113736, b0_113737, Value(r4_113738)}; invoke(t276461, NM(1626), SITE(183903), t276462, uint32_t(5)); }); });
(void)({ const Value t276463 = x_113722; invoke(t276463, NM(204), SITE(183904), nullptr, uint32_t(0)); });
(void)({ const Value t276464 = x_113722; invoke(t276464, NM(291), SITE(183905), nullptr, uint32_t(0)); });
(void)({ const Value t276465 = TX(438); set(x_113722, NM(27), t276465, SITE(183906)); t276465; });
(void)({ const Value t276466 = x_113722; invoke(t276466, NM(119), SITE(183907), nullptr, uint32_t(0)); });
if (truthy(flat12_113727)) { (void)({ const Value t276467 = x_113722; ({ const Value t276468[] = {Value(({ double t276469 = ((-num(a0_113736)) / 2.0); (t276469 + (num(R6_113725) * 0.07)); })), Value(((-num(R6_113725)) * 0.1)), Value((num(R6_113725) * 0.055)), Value((num(R6_113725) * 0.2)), Value((num(R6_113725) * 0.027))}; invoke(t276467, NM(1626), SITE(183908), t276468, uint32_t(5)); }); });
 } else { (void)({ const Value t276470 = x_113722; ({ const Value t276471[] = {Value(((-num(R6_113725)) * 0.1)), Value(({ double t276472 = ((-num(b0_113737)) / 2.0); (t276472 + (num(R6_113725) * 0.07)); })), Value((num(R6_113725) * 0.2)), Value((num(R6_113725) * 0.055)), Value((num(R6_113725) * 0.027))}; invoke(t276470, NM(1626), SITE(183909), t276471, uint32_t(5)); }); });
 }
(void)({ const Value t276473 = x_113722; invoke(t276473, NM(204), SITE(183910), nullptr, uint32_t(0)); });
(void)({ const Value t276474 = TX(411); set(x_113722, NM(27), t276474, SITE(183911)); t276474; });
(void)({ const Value t276475 = x_113722; invoke(t276475, NM(119), SITE(183912), nullptr, uint32_t(0)); });
double rw_113739 = (truthy(flat12_113727) ? (num(R6_113725) * 0.46) : (num(R6_113725) * 0.26)); double t0_113740 = ((-num(b0_113737)) * 0.1); double t1_113741 = (num(b0_113737) * 0.42);
(void)({ const Value t276476 = x_113722; ({ const Value t276477[] = {Value(((-num(R6_113725)) * 0.03)), Value(t0_113740)}; invoke(t276476, NM(326), SITE(183913), t276477, uint32_t(2)); }); });
(void)({ const Value t276478 = x_113722; ({ const Value t276479[] = {Value((num(R6_113725) * 0.03)), Value(t0_113740)}; invoke(t276478, NM(276), SITE(183914), t276479, uint32_t(2)); }); });
(void)({ const Value t276480 = x_113722; ({ const Value t276481[] = {Value(rw_113739), Value(t1_113741)}; invoke(t276480, NM(276), SITE(183915), t276481, uint32_t(2)); }); });
(void)({ const Value t276482 = x_113722; ({ const Value t276483[] = {Value((-rw_113739)), Value(t1_113741)}; invoke(t276482, NM(276), SITE(183916), t276483, uint32_t(2)); }); });
(void)({ const Value t276484 = x_113722; invoke(t276484, NM(204), SITE(183917), nullptr, uint32_t(0)); });
(void)({ const Value t276485 = TX(14859); set(x_113722, NM(27), t276485, SITE(183918)); t276485; });
double q2_113742 = ((num(({ const Value t276486[] = {Value((num(get(self, NM(7), SITE(183919))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp36_5566, undefined, t276486, uint32_t(3)); })) * rw_113739) * 0.5);
(void)({ const Value t276487 = x_113722; invoke(t276487, NM(119), SITE(183920), nullptr, uint32_t(0)); });
(void)({ const Value t276488 = x_113722; ({ const Value t276489[] = {Value((q2_113742 - (num(R6_113725) * 0.085))), Value((t1_113741 - (num(R6_113725) * 0.2))), Value((num(R6_113725) * 0.17)), Value((num(R6_113725) * 0.12)), Value((num(R6_113725) * 0.03))}; invoke(t276488, NM(1626), SITE(183921), t276489, uint32_t(5)); }); });
(void)({ const Value t276490 = x_113722; invoke(t276490, NM(204), SITE(183922), nullptr, uint32_t(0)); });
(void)({ const Value t276491 = x_113722; invoke(t276491, NM(40), SITE(183923), nullptr, uint32_t(0)); });
(void)({ const Value t276492 = x_113722; invoke(t276492, NM(40), SITE(183924), nullptr, uint32_t(0)); });
return undefined;
}
// function 169001
Value w19910(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113794 = c[0]; 
return ({ const Value t276596 = self; ({ const Value t276597[] = {c2_113794}; invoke(t276596, NM(91), SITE(183986), t276597, uint32_t(1)); }); });
}
// add 169947
Value w19978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114112 = c[0]; Value q2_114113 = c[1]; 
if (truthy(({ const Value t277684 = ({ const Value t277683 = get(self, NM(3991), SITE(185032)); truthy(t277683) ? t277683 : ({ const Value t277681 = get(self, NM(1625), SITE(185033)); ({ const Value t277682[] = {no_114112}; invoke(t277681, NM(84), SITE(185034), t277682, uint32_t(1)); }); }); }); truthy(t277684) ? t277684 : Value(less(lengthOf(get(self, NM(117), SITE(185035)), SITE(185036)), Value(60.0), 3)); }))) {
return null;
}
Value T6_114114 = get(self, NM(790), SITE(185037)); Value k_114115 = (truthy(({ const Value t277689 = ({ const Value t277685[] = {get(q2_114113, NM(152), SITE(185039))}; call(G.isCar_1596, undefined, t277685, uint32_t(1)); }); !truthy(t277689) ? t277689 : ({ const bool t277688 = (!equal(get(q2_114113, NM(152), SITE(185040)), TX(176)) && !equal(get(q2_114113, NM(152), SITE(185041)), TX(185))); t277688 ? Value(t277688) : ({ const Value t277686 = G.REAR3_5628; ({ const Value t277687[] = {get(q2_114113, NM(148), SITE(185042))}; invoke(t277686, NM(72), SITE(185043), t277687, uint32_t(1)); }); }); }); })) ? get(q2_114113, NM(152), SITE(185038)) : TX(139)); Value rear2_114116 = ((equal(k_114115, TX(176)) || equal(k_114115, TX(185))) ? get(q2_114113, NM(148), SITE(185044)) : TX(2));
(void)({ const Value t277690 = Value(array()); set(T6_114114, NM(117), t277690, SITE(185045)); t277690; });
Value s2_114117 = ({ const Value t277691[] = {get(q2_114113, NM(103), SITE(185046)), Value((num(get(get(self, NM(1556), SITE(185047)), NM(486), SITE(185048))) - 500.0)), add(({ Value t277692 = get(get(self, NM(1556), SITE(185049)), NM(486), SITE(185050)); add(t277692, get(get(self, NM(1556), SITE(185051)), NM(85), SITE(185052))); }), Value(4000.0))}; call(G.clamp4_264, undefined, t277691, uint32_t(3)); }); Value o_114118 = ({ const Value t277693 = T6_114114; ({ const Value t277694[] = {s2_114117, Value(1.0), ({ const Value t277695 = get(T6_114114, NM(4), SITE(185053)); ({ const Value t277696[] = {s2_114117, Value(12.0)}; invoke(t277695, NM(81), SITE(185054), t277696, uint32_t(2)); }); }), Value(0.0), null, listed({k_114115, Value(1.0), Value(1.0), null}), Value(function(w19979, "", 1, {rear2_114116, k_114115, q2_114113}, 2))}; invoke(t277693, NM(307), SITE(185055), t277694, uint32_t(7)); }); });
if (!truthy(o_114118)) {
return null;
}
(void)({ const Value t277699 = (truthy(({ const Value t277697 = G.LOAD_5629; ({ const Value t277698[] = {get(q2_114113, NM(818), SITE(185057))}; invoke(t277697, NM(72), SITE(185058), t277698, uint32_t(1)); }); })) ? get(q2_114113, NM(818), SITE(185056)) : null); set(o_114118, NM(818), t277699, SITE(185059)); t277699; });
(void)({ const Value t277700 = no_114112; set(o_114118, NM(80), t277700, SITE(185060)); t277700; });
(void)({ const Value t277701 = global(NM(50), SITE(185061)); ({ const Value t277702[] = {o_114118, made(SHAPE(2781), {no_114112, Value(true), get(q2_114113, NM(8), SITE(185062)), Value(0.0), get(q2_114113, NM(4), SITE(185063)), get(q2_114113, NM(2010), SITE(185064)), Value(0.0), s2_114117, get(q2_114113, NM(8), SITE(185065)), Value((({ Value t277704 = get(q2_114113, NM(8), SITE(185067)); less(t277704, Value((G.LANE_288 / 2.0)), 1); }) ? Jround(({ Value t277703 = get(q2_114113, NM(8), SITE(185066)); (num(t277703) / G.LANE_288); })) : 0.0)), get(q2_114113, NM(8), SITE(185068)), get(q2_114113, NM(296), SITE(185069)), Value(0.0), get(q2_114113, NM(296), SITE(185070)), Value(0.0), Value(0.0), Value(0.0), Value(30.0), get(q2_114113, NM(296), SITE(185071)), get(self, NM(502), SITE(185072))})}; invoke(t277701, NM(55), SITE(185073), t277702, uint32_t(2)); }); });
(void)({ const Value t277705[] = {o_114118, s2_114117, get(q2_114113, NM(8), SITE(185074)), get(q2_114113, NM(296), SITE(185075))}; call(G.blank3_5624, undefined, t277705, uint32_t(4)); });
(void)({ const Value t277706 = get(self, NM(1625), SITE(185076)); ({ const Value t277707[] = {no_114112, o_114118}; invoke(t277706, NM(76), SITE(185077), t277707, uint32_t(2)); }); });
(void)({ const Value t277708 = get(self, NM(117), SITE(185078)); ({ const Value t277709[] = {o_114118}; invoke(t277708, NM(2), SITE(185079), t277709, uint32_t(1)); }); });
return o_114118;
}
// function 170071
Value w19989(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value X_114144 = c.fn->held_()[0];  Value p2_114160 = c[0]; 
return ({ const Value t277920[] = {p2_114160, X_114144, get(self, NM(702), SITE(185296)), get(self, NM(61), SITE(185297))}; construct(G.Rival_5276, t277920, uint32_t(4)); });
}
// tick 170299
Value w20010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114231 = c[0]; Value me_114232 = c[1]; 
Value W9_114233 = get(self, NM(219), SITE(185609)); Value m3_114234 = get(self, NM(1062), SITE(185610)); Value X_114235 = get(self, NM(1556), SITE(185611)); Value R6_114236 = get(self, NM(2166), SITE(185612));
if (truthy(({ const Value t278148 = get(self, NM(2597), SITE(185613)); !truthy(t278148) ? t278148 : Value((equal(get(W9_114233, NM(1912), SITE(185614)), TX(2396)) || equal(get(W9_114233, NM(1912), SITE(185615)), TX(644)))); }))) {
(void)({ const Value t278149 = self; ({ const Value t278150[] = {dt_114231}; invoke(t278149, NM(4298), SITE(185616), t278150, uint32_t(1)); }); });
} else {
if (equal(get(W9_114233, NM(1912), SITE(185617)), TX(2396))) {
{
(void)({ const Value t278151 = ((!truthy(get(W9_114233, NM(1567), SITE(185619))) && (std::fabs(num(get(m3_114234, NM(296), SITE(185620)))) < 0.3)) ? add(get(self, NM(780), SITE(185618)), dt_114231) : Value(0.0)); set(self, NM(780), t278151, SITE(185621)); t278151; });
if (({ Value t278152 = get(self, NM(780), SITE(185622)); less(t278152, Value(G.SHOWN2_5638), 1); })) {
(void)({ const Value t278153 = self; invoke(t278153, NM(2098), SITE(185623), nullptr, uint32_t(0)); });
}
}
} else {
if (equal(get(W9_114233, NM(1912), SITE(185624)), TX(644))) {
{
(void)({ const Value t278154 = self; const Value t278156 = get(t278154, NM(2212), SITE(185625)); const Value t278157 = add(t278156, dt_114231); set(t278154, NM(2212), t278157, SITE(185626)); t278157; });
(void)({ const double t278159 = ({ double t278158 = G.LAMPS8_5636; Jmin(t278158, double(i32((num(get(self, NM(2212), SITE(185627))) / 0.9)) | i32(0.0))); }); set(W9_114233, NM(197), Value(t278159), SITE(185628)); t278159; });
if ((!truthy(get(W9_114233, NM(2253), SITE(185629))) && (({ Value t278160 = get(m3_114234, NM(103), SITE(185630)); (num(t278160) - num(get(self, NM(123), SITE(185631)))); }) > 0.4))) {
(void)({ const bool t278161 = true; set(W9_114233, NM(2253), Value(t278161), SITE(185632)); t278161; });
}
if (({ Value t278163 = get(self, NM(2212), SITE(185633)); less(t278163, ({ double t278162 = (G.LAMPS8_5636 * 0.9); add(Value(t278162), get(self, NM(761), SITE(185634))); }), 1); })) {
{
(void)({ const Value t278164 = TX(2896); set(W9_114233, NM(1912), t278164, SITE(185635)); t278164; });
(void)({ const double t278165 = 0.0; set(W9_114233, NM(197), Value(t278165), SITE(185636)); t278165; });
(void)({ const double t278166 = 0.0; set(W9_114233, NM(174), Value(t278166), SITE(185637)); t278166; });
(void)({ const bool t278167 = true; set(self, NM(1127), Value(t278167), SITE(185638)); t278167; });
}
}
}
} else {
(void)({ const Value t278168 = W9_114233; const Value t278170 = get(t278168, NM(174), SITE(185639)); const Value t278171 = add(t278170, dt_114231); set(t278168, NM(174), t278171, SITE(185640)); t278171; });
}
}
}
for (Walk t278172(get(self, NM(3900), SITE(185641))); t278172.next();) { Value b_114242 = t278172.now();
{
(void)({ const Value t278173 = b_114242; const Value t278175 = get(t278173, NM(1154), SITE(185642)); const Value t278176 = add(t278175, Value(({ double t278180 = ({ Value t278179 = ({ const Value t278177[] = {Value((({ Value t278178 = get(b_114242, NM(1305), SITE(185643)); (num(t278178) - num(get(b_114242, NM(296), SITE(185644)))); }) / num(dt_114231))), Value(0.0), Value(25.0)}; call(G.clamp4_264, undefined, t278177, uint32_t(3)); }); (num(t278179) - num(get(b_114242, NM(1154), SITE(185645)))); }); (t278180 * Jmin(1.0, (num(dt_114231) * 12.0))); }))); set(t278173, NM(1154), t278176, SITE(185646)); t278176; });
double up6_114243 = (({ Value t278181 = get(b_114242, NM(296), SITE(185647)); (num(t278181) - num(get(b_114242, NM(1305), SITE(185648)))); }) / num(dt_114231));
(void)({ const Value t278182 = get(b_114242, NM(296), SITE(185649)); set(b_114242, NM(1305), t278182, SITE(185650)); t278182; });
(void)({ const Value t278189 = ({ Value t278188 = ({ const Value t278183 = get(b_114242, NM(654), SITE(185651)); truthy(t278183) ? t278183 : Value(0.0); }); add(t278188, Value(({ double t278187 = ({ Value t278186 = ({ const Value t278184[] = {Value(up6_114243), Value((-5.0)), Value(10.0)}; call(G.clamp4_264, undefined, t278184, uint32_t(3)); }); (num(t278186) - num(({ const Value t278185 = get(b_114242, NM(654), SITE(185652)); truthy(t278185) ? t278185 : Value(0.0); }))); }); (t278187 * Jmin(1.0, (num(dt_114231) * 4.0))); }))); }); set(b_114242, NM(654), t278189, SITE(185653)); t278189; });
(void)({ const Value t278197 = (truthy(({ const Value t278196 = ({ const Value t278195 = get(self, NM(1127), SITE(185655)); !truthy(t278195) ? t278195 : Value(({ Value t278194 = get(b_114242, NM(296), SITE(185656)); less(t278194, Value((0.5 * Jmin(26.0, num((truthy(get(b_114242, NM(142), SITE(185661))) ? ({ const Value t278191 = X_114235; ({ const Value t278192[] = {get(b_114242, NM(142), SITE(185657)), Value(({ Value t278193 = get(b_114242, NM(103), SITE(185658)); (num(t278193) - num(get(X_114235, NM(486), SITE(185659)))); }))}; invoke(t278191, NM(267), SITE(185660), t278192, uint32_t(2)); }); }) : Value(26.0)))))), 0); })); }); !truthy(t278196) ? t278196 : Value(less(get(b_114242, NM(654), SITE(185662)), Value(1.0), 0)); })) ? add(({ const Value t278190 = get(b_114242, NM(2024), SITE(185654)); truthy(t278190) ? t278190 : Value(0.0); }), dt_114231) : Value(0.0)); set(b_114242, NM(2024), t278197, SITE(185663)); t278197; });
}
}
Value A3_114237 = get(self, NM(292), SITE(185664));
double n3_114238 = 0.0; double front7_114239 = (-1000000000000.0); double back6_114240 = 1000000000000.0;
for (Walk t278198(get(self, NM(3900), SITE(185665))); t278198.next();) { Value b_114244 = t278198.now();
{
if (!truthy(get(b_114244, NM(1062), SITE(185666)))) {
{
(void)({ const Value t278199 = get(b_114244, NM(103), SITE(185667)); set(b_114244, NM(2039), t278199, SITE(185668)); t278199; });
(void)({ const Value t278200 = get(b_114244, NM(8), SITE(185669)); set(b_114244, NM(865), t278200, SITE(185670)); t278200; });
}
}
if ((equal(get(b_114244, NM(502), SITE(185671)), null) && !truthy(get(b_114244, NM(143), SITE(185672))))) {
{
(void)(front7_114239 = ({ double t278201 = front7_114239; Jmax(t278201, num(get(b_114244, NM(103), SITE(185673)))); }));
(void)(back6_114240 = ({ double t278202 = back6_114240; Jmin(t278202, num(get(b_114244, NM(103), SITE(185674)))); }));
}
}
}
}
(void)(back6_114240 = ({ double t278203 = back6_114240; Jmin(t278203, num(get(m3_114234, NM(103), SITE(185675)))); }));
if (({ double t278204 = front7_114239; (t278204 < back6_114240); })) {
(void)(front7_114239 = back6_114240);
}
if (truthy(({ const Value t278205 = get(m3_114234, NM(143), SITE(185676)); truthy(t278205) ? t278205 : Value(!equal(get(m3_114234, NM(502), SITE(185677)), null)); }))) {
(void)(front7_114239 = ({ double t278206 = front7_114239; Jmax(t278206, num(get(m3_114234, NM(103), SITE(185678)))); }));
}
Value L5_114241 = get(get(self, NM(1186), SITE(185679)), NM(117), SITE(185680));
for (Walk t278207(get(self, NM(3900), SITE(185681))); t278207.next();) { Value b_114245 = t278207.now();
(void)({ const Value t278209 = b_114245; put(A3_114237, Value(({ const double t278208 = n3_114238; n3_114238 = (t278208 + 1.0); t278208; })), t278209); t278209; });
}
for (Walk t278210(L5_114241); t278210.next();) { Value o_114246 = t278210.now();
{
(void)({ const Value t278211 = get(o_114246, NM(103), SITE(185682)); set(o_114246, NM(2039), t278211, SITE(185683)); t278211; });
(void)({ const Value t278212 = get(o_114246, NM(8), SITE(185684)); set(o_114246, NM(865), t278212, SITE(185685)); t278212; });
(void)({ const Value t278214 = o_114246; put(A3_114237, Value(({ const double t278213 = n3_114238; n3_114238 = (t278213 + 1.0); t278213; })), t278214); t278214; });
}
}
(void)({ const double t278215 = n3_114238; set(self, NM(126), Value(t278215), SITE(185686)); t278215; });
{ double i_114247 = 1.0;
for (; ({ double t278217 = i_114247; (t278217 < n3_114238); }); (i_114247 = (i_114247 + 1.0))) {
{
Value o_114248 = element(A3_114237, i_114247);
double j_114249 = (i_114247 - 1.0);
while (((j_114249 >= 0.0) && ({ Value t278218 = get(element(A3_114237, j_114249), NM(103), SITE(185687)); less(t278218, get(o_114248, NM(103), SITE(185688)), 1); }))) {
{
(void)({ double t278220 = (j_114249 + 1.0); ({ const Value t278219 = element(A3_114237, j_114249); put(A3_114237, Value(t278220), t278219); t278219; }); });
(j_114249 = (j_114249 - 1.0));
}
}
(void)({ const Value t278221 = o_114248; put(A3_114237, Value((j_114249 + 1.0)), t278221); t278221; });
}
} }
for (Walk t278222(get(self, NM(200), SITE(185689))); t278222.next();) { Value b_114250 = t278222.now();
(void)({ const Value t278223 = b_114250; ({ const Value t278224[] = {dt_114231, self}; invoke(t278223, NM(681), SITE(185690), t278224, uint32_t(2)); }); });
}
for (Walk t278225(R6_114236); t278225.next();) { Value b_114251 = t278225.now();
(void)({ const Value t278226 = b_114251; ({ const Value t278227[] = {dt_114231, self}; invoke(t278226, NM(681), SITE(185691), t278227, uint32_t(2)); }); });
}
(void)({ const Value t278228 = get(self, NM(1186), SITE(185692)); ({ const Value t278229[] = {dt_114231, self, Value(front7_114239), Value(back6_114240)}; invoke(t278228, NM(681), SITE(185693), t278229, uint32_t(4)); }); });
(void)(n3_114238 = 0.0);
for (Walk t278230(get(self, NM(3900), SITE(185694))); t278230.next();) { Value b_114252 = t278230.now();
(void)({ const Value t278232 = b_114252; put(A3_114237, Value(({ const double t278231 = n3_114238; n3_114238 = (t278231 + 1.0); t278231; })), t278232); t278232; });
}
for (Walk t278233(L5_114241); t278233.next();) { Value o_114253 = t278233.now();
{
if (({ Value t278234 = get(o_114253, NM(2039), SITE(185695)); equal(t278234, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t278235 = get(o_114253, NM(103), SITE(185696)); set(o_114253, NM(2039), t278235, SITE(185697)); t278235; });
(void)({ const Value t278236 = get(o_114253, NM(8), SITE(185698)); set(o_114253, NM(865), t278236, SITE(185699)); t278236; });
}
}
(void)({ const Value t278238 = o_114253; put(A3_114237, Value(({ const double t278237 = n3_114238; n3_114238 = (t278237 + 1.0); t278237; })), t278238); t278238; });
}
}
(void)({ const double t278240 = ({ const double t278239 = n3_114238; set(self, NM(126), Value(t278239), SITE(185700)); t278239; }); set(A3_114237, NM(82), Value(t278240), SITE(185701)); t278240; });
(void)({ const Value t278241 = self; const Value t278243 = get(t278241, NM(1164), SITE(185702)); const Value t278244 = add(t278243, Value(({ Value t278247 = ({ const Value t278245[] = {Value(({ Value t278246 = get(m3_114234, NM(8), SITE(185703)); (num(t278246) - num(get(self, NM(1164), SITE(185704)))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t278245, uint32_t(3)); }); (num(t278247) * Jmin(1.0, (num(dt_114231) * 1.1))); }))); set(t278241, NM(1164), t278244, SITE(185705)); t278244; });
(void)({ double t278249 = n3_114238; Value t278250 = (truthy(get(self, NM(1127), SITE(185707))) ? get(self, NM(3877), SITE(185706)) : Value(0.0)); Value t278251 = get(self, NM(4294), SITE(185708)); f5431(A3_114237, t278249, dt_114231, X_114235, t278250, t278251, ({ const double t278248 = (less(get(get(self, NM(219), SITE(185709)), NM(174), SITE(185710)), Value(3.0), 0) ? G.START4_5641 : G.NUDGE_5640); set(self, NM(735), Value(t278248), SITE(185711)); t278248; })); });
(void)({ const Value t278252 = self; ({ const Value t278253[] = {m3_114234}; invoke(t278252, NM(2057), SITE(185712), t278253, uint32_t(1)); }); });
if (truthy(get(self, NM(1127), SITE(185713)))) {
{
Value T6_114254 = get(self, NM(1579), SITE(185714)); Value F6_114255 = get(self, NM(3900), SITE(185715));
{ double i_114256 = 0.0;
for (; ({ double t278255 = i_114256; less(Value(t278255), lengthOf(F6_114255, SITE(185716)), 0); }); (i_114256 = (i_114256 + 1.0))) {
while ((({ Value t278256 = get(self, NM(986), SITE(185717)); less(t278256, lengthOf(T6_114254, SITE(185718)), 0); }) && ({ double t278260 = ({ Value t278257 = get(element(F6_114255, i_114256), NM(103), SITE(185719)); (num(t278257) - num(get(X_114235, NM(486), SITE(185720)))); }); (t278260 >= ({ double t278259 = ({ Value t278258 = get(self, NM(986), SITE(185721)); (num(t278258) * G.MARK3_5637); }); Jmin(t278259, num(get(X_114235, NM(85), SITE(185722)))); })); }))) {
(void)({ double t278266 = ({ const Value t278261 = self; const double t278263 = num(get(t278261, NM(986), SITE(185724))); const double t278264 = (t278263 + 1.0); set(t278261, NM(986), Value(t278264), SITE(185725)); t278263; }); ({ const Value t278265 = get(W9_114233, NM(174), SITE(185723)); put(T6_114254, Value(t278266), t278265); t278265; }); });
}
} }
}
}
if (truthy(get(self, NM(1127), SITE(185726)))) {
for (Walk t278267(get(self, NM(3900), SITE(185727))); t278267.next();) { Value b_114257 = t278267.now();
{
double v_114258 = (num(get(b_114257, NM(296), SITE(185728))) * 3.6);
if ((equal(get(b_114257, NM(502), SITE(185729)), null) && !truthy(get(b_114257, NM(143), SITE(185730))))) {
{
if (!less(get(b_114257, NM(13), SITE(185731)), Value(v_114258), 1)) {
(void)({ const double t278268 = v_114258; set(b_114257, NM(13), Value(t278268), SITE(185732)); t278268; });
}
if (truthy(get(b_114257, NM(2038), SITE(185733)))) {
continue;
}
double x_114259 = ({ Value t278269 = get(b_114257, NM(103), SITE(185734)); (num(t278269) - num(get(X_114235, NM(486), SITE(185735)))); }); double x02_114260 = ({ Value t278270 = get(b_114257, NM(2039), SITE(185736)); (num(t278270) - num(get(X_114235, NM(486), SITE(185737)))); });
if (less(Value(x_114259), get(X_114235, NM(85), SITE(185738)), 3)) {
{
(void)({ const double t278274 = ({ double t278273 = ({ Value t278271 = get(W9_114233, NM(174), SITE(185739)); (num(t278271) - (((x_114259 - num(get(X_114235, NM(85), SITE(185740)))) / Jmax(1.0, (x_114259 - x02_114260))) * num(dt_114231))); }); (t278273 + (truthy(({ const Value t278272 = get(b_114257, NM(1062), SITE(185741)); !truthy(t278272) ? t278272 : get(W9_114233, NM(2253), SITE(185742)); })) ? G.PENALTY_5639 : 0.0)); }); set(b_114257, NM(502), Value(t278274), SITE(185743)); t278274; });
(void)({ const Value t278275 = get(W9_114233, NM(174), SITE(185744)); set(b_114257, NM(732), t278275, SITE(185745)); t278275; });
if (truthy(get(self, NM(2597), SITE(185746)))) {
(void)({ const double t278276 = (Jround((num(get(b_114257, NM(502), SITE(185747))) * 10000.0)) / 10000.0); set(b_114257, NM(502), Value(t278276), SITE(185748)); t278276; });
}
}
} else {
if (less(get(b_114257, NM(2033), SITE(185749)), Value(0.0), 2)) {
{
(void)({ const Value t278278 = ((less(get(b_114257, NM(1286), SITE(185750)), Value(11.0), 1) || less(({ const Value t278277 = self; invoke(t278277, NM(61), SITE(185751), nullptr, uint32_t(0)); }), Value(0.3), 0)) ? TX(2935) : TX(1210)); set(b_114257, NM(143), t278278, SITE(185752)); t278278; });
(void)({ const Value t278279 = get(W9_114233, NM(174), SITE(185753)); set(b_114257, NM(3750), t278279, SITE(185754)); t278279; });
}
}
}
}
}
}
}
}
return undefined;
}
// monthOf 170504
Value w20024(const Call& c) { Globals& G = *now_; (void)c;     Value week2_114315 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t278413[] = {week2_114315}; call(G.yearDay_5649, undefined, t278413, uint32_t(1)); })) - 1.0) / 30.44))));
}
// lines 171138
Value w20055(const Call& c) { Globals& G = *now_; (void)c;     Value x_114350 = c[0]; 
return ({ Arr* t278446 = array(6); t278446->push(listed({TX(2), TX(14981)})); t278446->push(listed({TX(2), TX(14982)})); t278446->push(listed({TX(248), TX(14983)})); t278446->push(listed({TX(2651), TX(14984), TX(606)})); spread(t278446, (truthy(get(x_114350, NM(2071), SITE(185997))) ? listed({listed({TX(2), glue({TX(14985), ({ const Value t278447[] = {get(x_114350, NM(2071), SITE(185995))}; call(G.sec4_5662, undefined, t278447, uint32_t(1)); }), TX(2883)})}), listed({TX(2651), TX(14986), TX(606)}), listed({TX(2), glue({({ const Value t278448[] = {add(get(x_114350, NM(2071), SITE(185996)), Value(0.04))}; call(G.sec4_5662, undefined, t278448, uint32_t(1)); }), TX(14987)})})}) : listed({listed({TX(2), TX(14988)}), listed({TX(2651), TX(14989), TX(606)}), listed({TX(2), TX(14990)})}))); t278446->push(listed({TX(2651), TX(14991), TX(606)})); Value{t278446}; });
}
// none 171597
Value w20202(const Call& c) { (void)c;     Value x_114480 = c[0]; 
(void)({ const Value t278524 = TX(3058); set(get(x_114480, NM(116), SITE(186113)), NM(142), t278524, SITE(186114)); t278524; });
return TX(15565);
}
// none 171725
Value w20227(const Call& c) { (void)c;     Value x_114508 = c[0]; Value D11_114509 = c[1]; 
(void)({ const Value t278552 = TX(2593); set(get(get(x_114508, NM(103), SITE(186164)), NM(2197), SITE(186165)), NM(101), t278552, SITE(186166)); t278552; });
(void)({ const double t278553 = 1.0; set(get(x_114508, NM(116), SITE(186167)), NM(2215), Value(t278553), SITE(186168)); t278553; });
(void)({ const Value t278554 = D11_114509; ({ const Value t278555[] = {get(x_114508, NM(103), SITE(186169))}; invoke(t278554, NM(2729), SITE(186170), t278555, uint32_t(1)); }); });
return TX(15676);
}
// function 171964
Value w20310(const Call& c) { (void)c;     Value x_114590 = c[0]; 
return Value(equal(get(x_114590, NM(1450), SITE(186338)), Value(1.0)));
}
// lineId 172180
Value w20318(const Call& c) { (void)c;     Value scene3_114598 = c[0]; Value who3_114599 = c[1]; Value text2_114600 = c[2]; 
double h4_114601 = 7.0;
for (Walk t278634(add(who3_114599, text2_114600)); t278634.next();) { Value c2_114602 = t278634.now();
(void)(h4_114601 = double(u32(num(({ double t278637 = (h4_114601 * 31.0); add(Value(t278637), ({ const Value t278635 = c2_114602; ({ const Value t278636[] = {Value(0.0)}; invoke(t278635, NM(513), SITE(186352), t278636, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_114598, TX(2883), who3_114599, TX(2883), ({ const Value t278638 = Value(h4_114601); ({ const Value t278639[] = {Value(36.0)}; invoke(t278638, NM(1193), SITE(186353), t278639, uint32_t(1)); }); })});
}
// whose 172609
Value w20361(const Call& c) { Globals& G = *now_; (void)c;     Value i_114679 = c[0]; Value f3_114680 = c[1]; 
return (truthy(({ const Value t278717 = listed({TX(3027), TX(3028)}); ({ const Value t278718[] = {get(element(G.FAULTS_5740, f3_114680), NM(1945), SITE(186389))}; invoke(t278717, NM(443), SITE(186390), t278718, uint32_t(1)); }); })) ? ({ const Value t278715[] = {i_114679}; call(G.engineOf_128, undefined, t278715, uint32_t(1)); }) : ({ const Value t278716[] = {i_114679}; call(G.bodyOf_127, undefined, t278716, uint32_t(1)); }));
}
// function 172718
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     const Value t278786 = listOf(c[0]); Value k_114713 = element(t278786, 0.0); Value v_114714 = element(t278786, 1.0); 
return glue({({ const Value t278787[] = {k_114713}; call(G.cap3_5781, undefined, t278787, uint32_t(1)); }), TX(67), ({ const Value t278788[] = {v_114714}; call(G.plus_5786, undefined, t278788, uint32_t(1)); })});
}
// baseOf2 172755
Value w20389(const Call& c) { Globals& G = *now_; (void)c;     Value i_114724 = c[0]; 
Value c2_114725 = element(G.CARS6_5718, i_114724);
return made(SHAPE(2811), {get(c2_114725, NM(2134), SITE(186448)), get(c2_114725, NM(476), SITE(186449)), get(c2_114725, NM(2264), SITE(186450)), get(c2_114725, NM(2136), SITE(186451)), get(c2_114725, NM(2246), SITE(186452))});
}
// advertise 173670
Value w20625(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115080 = c[0]; Value id_115081 = c[1]; 
(void)({ const Value t279581[] = {s2_115080}; call(G.free2_5895, undefined, t279581, uint32_t(1)); });
Value c2_115082 = ({ const Value t279582[] = {s2_115080, id_115081}; call(G.own8_5822, undefined, t279582, uint32_t(2)); });
(void)({ const Value t279583[] = {Value(!truthy(({ Value t279585; t279585 = ({ const Value t279586 = c2_115082; if (t279586.none()) goto L279584; get(t279586, NM(2146), SITE(187038)); }); L279584: t279585; }))), TX(16041)}; call(G.need2_5894, undefined, t279583, uint32_t(2)); });
(void)({ const Value t279587[] = {({ const Value t279592 = ({ const Value t279591 = ({ const Value t279588 = c2_115082; !truthy(t279588) ? t279588 : Value(!truthy(get(c2_115082, NM(2133), SITE(187039)))); }); !truthy(t279591) ? t279591 : Value(({ Value t279590 = get(c2_115082, NM(143), SITE(187040)); less(t279590, ({ const Value t279589[] = {s2_115080}; call(G.stamp2_5821, undefined, t279589, uint32_t(1)); }), 2); })); }); !truthy(t279592) ? t279592 : Value(!truthy(get(c2_115082, NM(2174), SITE(187041)))); }), TX(16047)}; call(G.need2_5894, undefined, t279587, uint32_t(2)); });
(void)({ const Value t279593[] = {Value(!truthy(get(c2_115082, NM(2322), SITE(187042)))), ({ const Value t279594[] = {c2_115082}; call(G.NOTYOURS_5943, undefined, t279594, uint32_t(1)); })}; call(G.need2_5894, undefined, t279593, uint32_t(2)); });
(void)({ const Value t279595[] = {s2_115080, Value(40.0)}; call(G.cash_5897, undefined, t279595, uint32_t(2)); });
(void)f5763(s2_115080, Value((-40.0)), TX(3572));
(void)({ const Value t279597 = add(({ const Value t279596[] = {s2_115080}; call(G.stamp2_5821, undefined, t279596, uint32_t(1)); }), Value(1.0)); set(c2_115082, NM(2174), t279597, SITE(187043)); t279597; });
return undefined;
}
// dyno 173767
Value w20632(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115113 = c[0]; Value id_115114 = c[1]; 
(void)({ const Value t279734[] = {s2_115113}; call(G.free2_5895, undefined, t279734, uint32_t(1)); });
Value c2_115115 = ({ const Value t279735[] = {s2_115113, id_115114}; call(G.own8_5822, undefined, t279735, uint32_t(2)); });
(void)({ const Value t279736[] = {({ const Value t279738 = c2_115115; !truthy(t279738) ? t279738 : ({ const Value t279737[] = {s2_115113, c2_115115}; call(G.ready6_5819, undefined, t279737, uint32_t(2)); }); }), TX(3421)}; call(G.need2_5894, undefined, t279736, uint32_t(2)); });
(void)({ const Value t279739[] = {s2_115113, Value(200.0)}; call(G.cash_5897, undefined, t279739, uint32_t(2)); });
(void)({ const Value t279740[] = {s2_115113}; call(G.evening_5896, undefined, t279740, uint32_t(1)); });
(void)f5763(s2_115113, Value((-200.0)), TX(3205));
(void)({ const Value t279741[] = {s2_115113, TX(3010), get(c2_115115, NM(495), SITE(187151)), TX(3176), listed({TX(16063), TX(1127)}), Value(6.0), Value(false)}; call(G.show3_5891, undefined, t279741, uint32_t(7)); });
if (truthy(get(c2_115115, NM(2146), SITE(187152)))) {
{
(void)({ const Value t279742 = G.W8_5973; ({ const Value t279743[] = {s2_115113, c2_115115, TX(3010)}; invoke(t279742, NM(2124), SITE(187153), t279743, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t279744 = G.W8_5973; ({ const Value t279745[] = {s2_115113, c2_115115}; invoke(t279744, NM(446), SITE(187154), t279745, uint32_t(2)); }); });
for (Walk t279746(get(c2_115115, NM(2132), SITE(187155))); t279746.next();) { Value x_115117 = t279746.now();
if (truthy(({ const Value t279747 = listed({TX(3027), TX(3028), TX(3182)}); ({ const Value t279748[] = {get(({ Value t279749 = G.FAULTS_5740; element(t279749, get(x_115117, NM(116), SITE(187156))); }), NM(1945), SITE(187157))}; invoke(t279747, NM(443), SITE(187158), t279748, uint32_t(1)); }); }))) {
(void)({ const bool t279751 = ({ const bool t279750 = true; set(x_115117, NM(2116), Value(t279750), SITE(187159)); t279750; }); set(x_115117, NM(817), Value(t279751), SITE(187160)); t279751; });
}
}
(void)({ const Value t279753 = ({ const Value t279752[] = {s2_115113}; call(G.stamp2_5821, undefined, t279752, uint32_t(1)); }); set(c2_115115, NM(2050), t279753, SITE(187161)); t279753; });
if (truthy(get(c2_115115, NM(829), SITE(187162)))) {
(void)({ const bool t279754 = true; set(get(c2_115115, NM(829), SITE(187163)), NM(1328), Value(t279754), SITE(187164)); t279754; });
}
Value k_115116 = ({ Value t279755 = G.CARS6_5718; element(t279755, get(c2_115115, NM(495), SITE(187165))); });
(void)({ const Value t279756[] = {s2_115113, glue({TX(16064), ({ const Value t279757[] = {get(c2_115115, NM(495), SITE(187166))}; call(G.the_5728, undefined, t279757, uint32_t(1)); }), TX(3038), ((less(get(k_115116, NM(870), SITE(187170)), Value(0.02), 1) && ({ Value t279761 = get(c2_115115, NM(2140), SITE(187171)); !equal(t279761, get(k_115116, NM(2140), SITE(187172))); })) ? glue({TX(16065), ({ const Value t279758[] = {({ const Value t279759[] = {get(c2_115115, NM(495), SITE(187167)), get(k_115116, NM(2140), SITE(187168))}; call(G.finalName_5903, undefined, t279759, uint32_t(2)); })}; call(G.low6_5782, undefined, t279758, uint32_t(1)); }), TX(16066), ({ const Value t279760[] = {get(k_115116, NM(870), SITE(187169))}; call(G.sec5_5709, undefined, t279760, uint32_t(1)); }), TX(16067)}) : TX(16068))})}; call(G.note_5784, undefined, t279756, uint32_t(2)); });
return undefined;
}
// next 174292
Value w20682(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115275 = c[0]; 
Value e_115276 = get(s2_115275, NM(2240), SITE(187720));
(void)({ const Value t280485[] = {Value(equal(({ Value t280487; t280487 = ({ const Value t280488 = e_115276; if (t280488.none()) goto L280486; get(t280488, NM(1912), SITE(187721)); }); L280486: t280487; }), TX(3306))), TX(16047)}; call(G.need2_5894, undefined, t280485, uint32_t(2)); });
(void)f5885(s2_115275);
return undefined;
}
// premiumOf 174399
Value w20717(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115335 = c[0]; Value car3_115336 = c[1]; 
return ({ const Value t280597[] = {Value(Jmax(35.0, ({ double t280598 = (f5767(car3_115336) * 0.006); (t280598 * Jpow(1.45, num(get(s2_115335, NM(2271), SITE(187820))))); })))}; call(G.round52_5708, undefined, t280597, uint32_t(1)); });
}
// function 175613
Value w20848(const Call& c) { (void)c;     Value x_115616 = c[0]; 
return Value(!truthy(({ const Value t281834 = regex(TX(16577), ""); ({ const Value t281835[] = {get(get(x_115616, NM(806), SITE(189047)), NM(442), SITE(189048))}; invoke(t281834, NM(72), SITE(189049), t281835, uint32_t(1)); }); })));
}
// function 175614
Value w20851(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115594 = c.fn->held_()[0]; const Value j_115613 = c.fn->held_()[1];  const Value t281836 = c[0]; needObject(t281836); Value h4_115619 = get(t281836, NM(140), SITE(189054)); Value q2_115620 = get(t281836, NM(806), SITE(189055)); 
return ({ const Value t281837[] = {get(element(G.HANDS_5752, h4_115619), NM(91), SITE(189056)), listed({TX(1076), get(c2_115594, NM(80), SITE(189057)), j_115613, h4_115619}), made(SHAPE(857), {get(q2_115620, NM(781), SITE(189058)), get(q2_115620, NM(2173), SITE(189059)), Value(1.0), get(q2_115620, NM(442), SITE(189060)), (equal(h4_115619, TX(3154)) ? glue({get(q2_115620, NM(2173), SITE(189061)), TX(3222), (less(get(q2_115620, NM(2173), SITE(189062)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3038), ({ const Value t281838[] = {get(q2_115620, NM(1125), SITE(189063))}; call(G.oneIn_5935, undefined, t281838, uint32_t(1)); }), TX(16578)}) : glue({get(element(G.HANDS_5752, h4_115619), NM(49), SITE(189064)), (less(get(q2_115620, NM(2177), SITE(189065)), Value(1.0), 1) ? TX(16579) : TX(2))}))})}; call(G.ch_5964, undefined, t281837, uint32_t(3)); });
}
// scene 175742
Value w20928(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115750 = c[0]; Value id_115751 = c[1]; 
return ({ const Value t282222 = G.TALE_5976; ({ const Value t282223[] = {s2_115750, id_115751}; invoke(t282222, NM(2202), SITE(189484), t282223, uint32_t(2)); }); });
}
// tick 175933
Value w20968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282532 = get(self, NM(3849), SITE(189872)); needObject(t282532); Value S44_115850 = get(t282532, NM(846), SITE(189873)); Value host5_115851 = get(t282532, NM(2415), SITE(189874)); Value r4_115852 = get(S44_115850, NM(680), SITE(189875)); Value t_115853 = get(host5_115851, NM(219), SITE(189876));
if ((!truthy(r4_115852) || ({ Value t282533 = get(t_115853, NM(2585), SITE(189877)); equal(t282533, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t282534 = self; ({ const Value t282535[] = {r4_115852, t_115853}; invoke(t282534, NM(1972), SITE(189878), t282535, uint32_t(2)); }); });
if (truthy(get(r4_115852, NM(474), SITE(189879)))) {
return ({ const Value t282536 = self; ({ const Value t282537[] = {r4_115852, t_115853}; invoke(t282536, NM(4341), SITE(189880), t282537, uint32_t(2)); }); });
}
if ((less(get(t_115853, NM(2532), SITE(189881)), Value(0.0), 1) && less(get(t_115853, NM(1991), SITE(189882)), Value(5.0), 1))) {
{
({ const Value t282538 = r4_115852; const Value t282540 = get(t282538, NM(126), SITE(189883)); const double t282541 = (num(t282540) + 1.0); set(t282538, NM(126), Value(t282541), SITE(189884)); t282541; });
if (({ Value t282542 = get(t_115853, NM(0), SITE(189885)); less(t282542, Value((num(get(t_115853, NM(2005), SITE(189886))) * 0.82)), 1); })) {
({ const Value t282543 = r4_115852; const Value t282545 = get(t282543, NM(203), SITE(189887)); const double t282546 = (num(t282545) + 1.0); set(t282543, NM(203), Value(t282546), SITE(189888)); t282546; });
}
}
}
if (truthy(({ const bool t282549 = ((!truthy(get(r4_115852, NM(2615), SITE(189889))) && !truthy(get(r4_115852, NM(2236), SITE(189890)))) && less(get(t_115853, NM(1912), SITE(189891)), Value(1.0), 0)); !t282549 ? Value(t282549) : ({ const Value t282547 = self; ({ const Value t282548[] = {r4_115852, t_115853}; invoke(t282547, NM(159), SITE(189892), t282548, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t282550 = true; set(r4_115852, NM(2615), Value(t282550), SITE(189893)); t282550; });
(void)({ const Value t282551 = get(self, NM(3849), SITE(189894)); ({ const Value t282552[] = {TX(16727), TX(5301), Value(9000.0)}; invoke(t282551, NM(1173), SITE(189895), t282552, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r4_115852, NM(695), SITE(189896))) && !truthy(get(r4_115852, NM(3182), SITE(189897)))) && !truthy(get(r4_115852, NM(2236), SITE(189898)))) && less(get(t_115853, NM(1912), SITE(189899)), Value(1.0), 3)) && (({ Value t282554 = ({ const Value t282553 = global(NM(218), SITE(189900)); invoke(t282553, NM(219), SITE(189901), nullptr, uint32_t(0)); }); (num(t282554) - num(get(S44_115850, NM(2535), SITE(189902)))); }) > 600.0))) {
{
(void)({ const bool t282555 = true; set(r4_115852, NM(3182), Value(t282555), SITE(189903)); t282555; });
(void)({ Value t282557; t282557 = ({ const Value t282558 = r4_115852; const Value t282559 = get(t282558, NM(3056), SITE(189904)); if (t282559.none()) goto L282556; call(t282559, t282558, nullptr, uint32_t(0)); }); L282556: t282557; });
}
}
if (truthy(({ const Value t282562 = get(r4_115852, NM(2123), SITE(189905)); !truthy(t282562) ? t282562 : Value((({ Value t282561 = ({ const Value t282560 = global(NM(218), SITE(189906)); invoke(t282560, NM(219), SITE(189907), nullptr, uint32_t(0)); }); (num(t282561) - num(get(S44_115850, NM(2535), SITE(189908)))); }) > 1500.0)); }))) {
(void)({ const Value t282563 = self; ({ const Value t282564[] = {r4_115852, t_115853}; invoke(t282563, NM(2186), SITE(189909), t282564, uint32_t(2)); }); });
}
return undefined;
}
// row9 176099
Value f20995(Value n3_115947, Value a2_115948, Value b_115949, Value th2_115940) { 
return glue({TX(2854), n3_115947, TX(2855), a2_115948, TX(16757), (truthy(th2_115940) ? glue({TX(16758), b_115949, TX(16757)}) : TX(2)), TX(16753)});
}
// line10 177009
Value f21084(Value P15_116158, Value u2_116159, Value dk_116151, Value x_116140) { Globals& G = *now_; 
if (less(u2_116159, Value(0.0), 2)) {
return undefined;
}
for (Walk t283410(listed({listed({({ const Value t283412 = dk_116151; truthy(t283412) ? t283412 : TX(451); }), Value(6.4)}), listed({({ const Value t283413 = dk_116151; truthy(t283413) ? t283413 : TX(16796); }), Value(4.0)})})); t283410.next();) { const Value t283411 = listOf(t283410.now()); Value c2_116160 = element(t283411, 0.0); Value w_116161 = element(t283411, 1.0);
{
(void)({ const Value t283414 = c2_116160; set(x_116140, NM(289), t283414, SITE(190874)); t283414; });
(void)({ const Value t283415 = w_116161; set(x_116140, NM(290), t283415, SITE(190875)); t283415; });
(void)({ const Value t283416 = x_116140; invoke(t283416, NM(119), SITE(190876), nullptr, uint32_t(0)); });
(void)({ const Value t283417 = x_116140; ({ Arr* t283418 = array(1); spread(t283418, element(P15_116158, 0.0)); const Value t283418r = invoke(t283417, NM(326), SITE(190877), t283418->a, uint32_t(t283418->n)); keep(t283418); t283418r; }); });
(void)({ const Value t283419 = x_116140; ({ const Value t283420[] = {({ const Value t283421[] = {element(element(P15_116158, 0.0), 0.0), element(element(P15_116158, 1.0), 0.0), u2_116159}; call(G.mix17_6008, undefined, t283421, uint32_t(3)); }), ({ const Value t283422[] = {element(element(P15_116158, 0.0), 1.0), element(element(P15_116158, 1.0), 1.0), u2_116159}; call(G.mix17_6008, undefined, t283422, uint32_t(3)); })}; invoke(t283419, NM(276), SITE(190878), t283420, uint32_t(2)); }); });
(void)({ const Value t283423 = x_116140; invoke(t283423, NM(291), SITE(190879), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sparks2 177061
Value w21085(const Call& c) { (void)c;     Value x_116162 = c[0]; Value X_116163 = c[1]; Value Y_116164 = c[2]; Value k_116165 = c[3]; Value t_116166 = c[4]; Value n3_116167 = c[5]; Value t283424 = c[6]; if (t283424.undef()) t283424 = Value(0.9); Value reach9_116168 = t283424; 
(void)({ const Value t283425 = TX(225); set(x_116162, NM(325), t283425, SITE(190880)); t283425; });
{ double i_116169 = 0.0;
for (; less(Value(i_116169), n3_116167, 0); (i_116169 = (i_116169 + 1.0))) {
{
const Value t283427 = listOf(f418(t_116166, Value(2.3), Value(i_116169), Value(5.0))); Value u_116170 = element(t283427, 0.0); Value r4_116171 = element(t283427, 1.0); double vx_116172 = (((num(({ const Value t283428[] = {Value(1.0)}; call(r4_116171, undefined, t283428, uint32_t(1)); })) - 0.5) * 2.4) * num(reach9_116168)); double vy_116173 = (num(({ const Value t283429[] = {Value(2.0)}; call(r4_116171, undefined, t283429, uint32_t(1)); })) * 1.6); double a2_116174 = (vx_116172 * num(u_116170)); double b_116175 = ({ double t283430 = (vy_116173 * num(u_116170)); (t283430 - ((2.6 * num(u_116170)) * num(u_116170))); }); double d_116176 = 0.03;
(void)({ const Value t283431 = glue({TX(348), Value(double(i32((200.0 - (90.0 * num(u_116170)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_116170)))) | i32(0.0))), TX(1), Value((1.0 - num(u_116170))), TX(22)}); set(x_116162, NM(289), t283431, SITE(190881)); t283431; });
(void)({ const double t283432 = Jmax(1.0, (0.014 * num(k_116165))); set(x_116162, NM(290), Value(t283432), SITE(190882)); t283432; });
(void)({ const Value t283433 = x_116162; invoke(t283433, NM(119), SITE(190883), nullptr, uint32_t(0)); });
(void)({ const Value t283434 = x_116162; ({ const Value t283435[] = {add(X_116163, Value((a2_116174 * num(k_116165)))), Value((num(Y_116164) - (b_116175 * num(k_116165))))}; invoke(t283434, NM(326), SITE(190884), t283435, uint32_t(2)); }); });
(void)({ const Value t283436 = x_116162; ({ const Value t283437[] = {add(X_116163, Value(((a2_116174 + (vx_116172 * d_116176)) * num(k_116165)))), Value((num(Y_116164) - ((b_116175 + ((vy_116173 - (5.2 * num(u_116170))) * d_116176)) * num(k_116165))))}; invoke(t283436, NM(276), SITE(190885), t283437, uint32_t(2)); }); });
(void)({ const Value t283438 = x_116162; invoke(t283438, NM(291), SITE(190886), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 177236
Value w21109(const Call& c) { (void)c;     Value c2_116222 = c[0]; 
if (truthy(({ Value t283539; t283539 = ({ const Value t283540 = get(get(c2_116222, NM(103), SITE(191027)), NM(1568), SITE(191028)); if (t283540.none()) goto L283538; ({ const Value t283541[] = {TX(4215)}; invoke(t283540, NM(443), SITE(191029), t283541, uint32_t(1)); }); }); L283538: t283539; }))) {
return undefined;
}
(void)({ const Value t283542 = get(c2_116222, NM(1613), SITE(191030)); ({ const Value t283543[] = {get(c2_116222, NM(7), SITE(191031)), made(SHAPE(2925), {Value((1200.0 + (900.0 * std::sin((num(get(c2_116222, NM(174), SITE(191032))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t283542, NM(4161), SITE(191033), t283543, uint32_t(2)); }); });
return undefined;
}
// HALF 177376
Value w21139(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_6062);
}
// extras 177387
Value w21150(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_8339;
}
// star2 177672
Value w21192(const Call& c) { Globals& G = *now_; (void)c;     Value p_116351 = c[0]; Value t283829 = c[1]; if (t283829.undef()) t283829 = Value(0.0); Value a2_116352 = t283829; 
double R6_116353 = 0.55;
(void)({ const Value t283830 = p_116351; ({ const Value t283831[] = {Value(0.0), Value(0.0), Value(0.3), TX(658)}; invoke(t283830, NM(171), SITE(191231), t283831, uint32_t(4)); }); });
{ double n3_116354 = 0.0;
for (; (n3_116354 < 9.0); (n3_116354 = (n3_116354 + 1.0))) {
(void)({ const Value t283833 = p_116351; ({ const Value t283834[] = {Value(0.0), Value(0.0), Value(function(w21193, "", 1, {Value(R6_116353)}, 2)), add(Value((({ double t283835 = n3_116354; (t283835 * num(G.TAU73_6050)); }) / 9.0)), a2_116352)}; invoke(t283833, NM(664), SITE(191232), t283834, uint32_t(4)); }); });
} }
(void)({ const Value t283836 = p_116351; ({ const Value t283837[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t283838 = p_116351; ({ const Value t283839[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(12081)}), listed({Value(0.5), TX(6465)}), listed({Value(1.0), TX(1846)})}; invoke(t283838, NM(127), SITE(191233), t283839, uint32_t(7)); }); })}; invoke(t283836, NM(171), SITE(191234), t283837, uint32_t(4)); }); });
{ double n3_116358 = 0.0;
for (; (n3_116358 < 9.0); (n3_116358 = (n3_116358 + 1.0))) {
(void)({ const Value t283841 = p_116351; ({ const Value t283842[] = {Value((std::cos((({ double t283843 = n3_116358; (t283843 * num(G.TAU73_6050)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t283844 = n3_116358; (t283844 * num(G.TAU73_6050)); }) / 9.0)) * 0.16)), Value(0.011), TX(12086), Value(0.0)}; invoke(t283841, NM(171), SITE(191235), t283842, uint32_t(5)); }); });
} }
(void)({ const Value t283845 = p_116351; ({ const Value t283846[] = {Value(0.0), Value(0.0), Value(0.09), TX(1830)}; invoke(t283845, NM(171), SITE(191236), t283846, uint32_t(4)); }); });
(void)({ const Value t283847 = p_116351; ({ const Value t283848[] = {Value(0.0), Value(0.0), Value(0.035), TX(12078)}; invoke(t283847, NM(171), SITE(191237), t283848, uint32_t(4)); }); });
return undefined;
}
// function 178563
Value w21322(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116715 = c[0]; 
const Value t284774 = c2_116715; needObject(t284774); Value P15_116716 = get(t284774, NM(876), SITE(191900)); Value w_116717 = ({ const Value t284775[] = {TX(3159), get(P15_116716, NM(715), SITE(191901))}; construct(G.Way2_6034, t284775, uint32_t(2)); });
(void)({ const Value t284786 = ({ const Value t284784 = ({ const Value t284782 = ({ const Value t284780 = ({ const Value t284778 = ({ const Value t284776 = w_116717; ({ const Value t284777[] = {Value(1.0)}; invoke(t284776, NM(169), SITE(191902), t284777, uint32_t(1)); }); }); ({ const Value t284779[] = {TX(1381), Value(4.2), made(SHAPE(181), {TX(1139)})}; invoke(t284778, NM(1131), SITE(191903), t284779, uint32_t(3)); }); }); ({ const Value t284781[] = {TX(1442), Value(2.0)}; invoke(t284780, NM(1131), SITE(191904), t284781, uint32_t(2)); }); }); ({ const Value t284783[] = {TX(1376), Value(2.4), made(SHAPE(184), {TX(4620), TX(4377)})}; invoke(t284782, NM(1131), SITE(191905), t284783, uint32_t(3)); }); }); ({ const Value t284785[] = {TX(1261), Value(1.4)}; invoke(t284784, NM(1131), SITE(191906), t284785, uint32_t(2)); }); }); invoke(t284786, NM(101), SITE(191907), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116717, NM(174), SITE(191908)), listed({listed({Value(5.6), TX(3159), TX(16949)})}), Value(array()), Value(function(w21323, "at", 1, {w_116717}, 2))});
}
// plan 178634
Value w21371(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_8344;
}
// function 179023
Value w21392(const Call& c) { (void)c;   const Value s2_116761 = c.fn->held_()[0]; const Value p_116760 = c.fn->held_()[1]; const double j_116764 = num(c.fn->held_()[2]);  const Value t284905 = listOf(c[0]); Value q2_116765 = element(t284905, 0.0); Value a2_116766 = element(t284905, 1.0); Value n3_116767 = c[1]; 
return ((equal(n3_116767, Value(2.0)) && less(get(s2_116761, NM(2460), SITE(192023)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t284906 = p_116760; ({ const Value t284907[] = {({ Value t284909 = add(a2_116766, Value((truthy(get(s2_116761, NM(496), SITE(192018))) ? Jmin(0.14, ({ double t284908 = (num(get(s2_116761, NM(496), SITE(192017))) * 0.01); (t284908 * (1.0 + Jmod(num(n3_116767), 3.0))); })) : 0.0))); add(t284909, Value((j_116764 * (truthy(double(i32(num(n3_116767)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_116767, Value(2.0)) && less(get(s2_116761, NM(2460), SITE(192021)), Value(0.0), 1)) ? ({ double t284910 = (4.9 * num(get(s2_116761, NM(2460), SITE(192019)))); (t284910 * num(get(s2_116761, NM(2460), SITE(192020)))); }) : 0.0))), Value(function(w21393, "", 1, {q2_116765}, 2))}; invoke(t284906, NM(664), SITE(192022), t284907, uint32_t(3)); }); }));
}
// function 180028
Value w21516(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117095 = c[0]; 
const Value t285862 = c2_117095; needObject(t285862); Value P15_117096 = get(t285862, NM(876), SITE(192733)); Value w_117097 = ({ const Value t285863[] = {TX(3154), get(P15_117096, NM(715), SITE(192734)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t285863, uint32_t(3)); }); double x_117098 = (num(get(get(get(P15_117096, NM(81), SITE(192735)), NM(4378), SITE(192736)), NM(7), SITE(192737))) - 0.22);
(void)({ const Value t285866 = ({ const Value t285864 = w_117097; ({ const Value t285865[] = {Value(x_117098), Value(1.1)}; invoke(t285864, NM(1127), SITE(192738), t285865, uint32_t(2)); }); }); ({ const Value t285867[] = {Value(1.0)}; invoke(t285866, NM(169), SITE(192739), t285867, uint32_t(1)); }); });
Value t0_117099 = get(w_117097, NM(174), SITE(192740));
(void)({ const Value t285876 = ({ const Value t285874 = ({ const Value t285872 = ({ const Value t285870 = ({ const Value t285868 = w_117097; ({ const Value t285869[] = {TX(117), Value(3.6)}; invoke(t285868, NM(1131), SITE(192741), t285869, uint32_t(2)); }); }); ({ const Value t285871[] = {TX(1209), Value(1.2)}; invoke(t285870, NM(1131), SITE(192742), t285871, uint32_t(2)); }); }); ({ const Value t285873[] = {TX(1121), Value(2.6), made(SHAPE(184), {TX(1074), TX(17003)})}; invoke(t285872, NM(1131), SITE(192743), t285873, uint32_t(3)); }); }); ({ const Value t285875[] = {get(P15_117096, NM(715), SITE(192744)), Value(1.1)}; invoke(t285874, NM(1127), SITE(192745), t285875, uint32_t(2)); }); }); invoke(t285876, NM(101), SITE(192746), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117097, NM(174), SITE(192747)), Value(array()), listed({listed({add(t0_117099, Value(0.2)), TX(1386), Value(2.0), Value(0.9)}), listed({add(t0_117099, Value(3.5)), TX(16929), Value(2.0), Value(0.9)})}), Value(function(w21517, "at", 1, {w_117097, t0_117099}, 2))});
}
// nutAt 181450
Value w21695(const Call& c) { Globals& G = *now_; (void)c;     Value n3_117574 = c[0]; Value t287086 = c[1]; if (t287086.undef()) t287086 = Value(0.054); Value r4_117575 = t287086; 
return listed({Value((std::cos((((num(n3_117574) * num(G.TAU78_6250)) / 5.0) + 0.3)) * num(r4_117575))), Value((std::sin((((num(n3_117574) * num(G.TAU78_6250)) / 5.0) + 0.3)) * num(r4_117575)))});
}
// ctx 182964
Value w21889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_118066 = get(self, NM(268), SITE(194454));
return (truthy(({ Value t288277; t288277 = ({ const Value t288278 = s2_118066; if (t288278.none()) goto L288276; const Value t288279 = get(t288278, NM(1015), SITE(194457)); if (t288279.none()) goto L288276; call(t288279, t288278, nullptr, uint32_t(0)); }); L288276: t288277; })) ? get(get(s2_118066, NM(140), SITE(194455)), NM(2205), SITE(194456)) : null);
}
// w 183501
Value w21964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t289137 = ({ const Value t289136 = ({ Value t289131; t289131 = ({ const Value t289132 = get(self, NM(103), SITE(195303)); if (t289132.none()) goto L289130; get(t289132, NM(4), SITE(195304)); }); L289130: t289131; }); truthy(t289136) ? t289136 : ({ Value t289134; t289134 = ({ const Value t289135 = get(self, NM(111), SITE(195305)); if (t289135.none()) goto L289133; element(t289135, 0.0); }); L289133: t289134; }); }); truthy(t289137) ? t289137 : Value(0.0); });
}
// S41 184073
Value w22080(const Call& c) { Globals& G = *now_; (void)c;     Value t_118618 = c[0]; Value a2_118619 = c[1]; Value b_118620 = c[2]; 
return ({ const Value t290294[] = {Value(({ double t290295 = (num(t_118618) - num(a2_118619)); (t290295 / (num(b_118620) - num(a2_118619))); }))}; call(G.ease25_6335, undefined, t290294, uint32_t(1)); });
}
// back 184200
Value w22099(const Call& c) { (void)c;     Value p_118673 = c[0]; Value P15_118674 = c[1]; 
return ({ const Value t290382 = p_118673; ({ const Value t290383[] = {Value((num(get(P15_118674, NM(595), SITE(196532))) - 0.42)), Value(0.02), Value(function(w22100, "", 1, {}, 2)), Value(0.18)}; invoke(t290382, NM(664), SITE(196533), t290383, uint32_t(4)); }); });
}
// buy 184376
Value w22131(const Call& c) { Globals& G = *now_; (void)c;     Value d_118747 = c[0]; 
return made(SHAPE(2964), {TX(15826), listed({({ const Value t290491[] = {d_118747, Value(function(w22132, "", 1, {d_118747}, 2)), Value(16.2)}; call(G.scene2_6350, undefined, t290491, uint32_t(3)); })})});
}
// planks2 184842
Value w22207(const Call& c) { (void)c;     Value p_118925 = c[0]; Value a2_118926 = c[1]; Value b_118927 = c[2]; Value w_118928 = c[3]; Value h4_118929 = c[4]; Value step5_118930 = c[5]; Value col_118931 = c[6]; Value R6_118932 = c[7]; Value t290964 = c[8]; if (t290964.undef()) t290964 = Value(0.22); Value dark5_118933 = t290964; 
(void)({ const Value t290965 = p_118925; ({ const Value t290966[] = {a2_118926, b_118927, w_118928, h4_118929, col_118931, Value(0.0)}; invoke(t290965, NM(61), SITE(196998), t290966, uint32_t(6)); }); });
{ Value q2_118934 = a2_118926;
for (; ({ Value t290968 = q2_118934; less(t290968, Value((num(add(a2_118926, w_118928)) - 0.01)), 0); }); (void)(q2_118934 = add(q2_118934, step5_118930))) {
{
double e_118935 = Jmin(num(step5_118930), ({ Value t290969 = add(a2_118926, w_118928); (num(t290969) - num(q2_118934)); }));
(void)({ const Value t290970 = p_118925; ({ const Value t290971[] = {q2_118934, b_118927, Value(e_118935), h4_118929, glue({TX(17405), ({ const Value t290972 = Value((num(call(R6_118932, undefined, nullptr, uint32_t(0))) * num(dark5_118933))); ({ const Value t290973[] = {Value(3.0)}; invoke(t290972, NM(437), SITE(196999), t290973, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t290970, NM(61), SITE(197000), t290971, uint32_t(6)); }); });
(void)({ const Value t290974 = p_118925; ({ const Value t290975[] = {listed({listed({q2_118934, b_118927}), listed({q2_118934, add(b_118927, h4_118929)})}), TX(17406), Value(0.014)}; invoke(t290974, NM(117), SITE(197001), t290975, uint32_t(3)); }); });
if (less(call(R6_118932, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t290976 = p_118925; ({ const Value t290977[] = {listed({listed({add(q2_118934, Value((e_118935 * 0.5))), add(b_118927, Value((num(h4_118929) * num(call(R6_118932, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t290978 = q2_118934; add(t290978, Value((e_118935 * (0.45 + (0.1 * num(call(R6_118932, undefined, nullptr, uint32_t(0)))))))); }), add(b_118927, Value((num(h4_118929) * num(call(R6_118932, undefined, nullptr, uint32_t(0))))))})}), TX(17407), Value(0.01)}; invoke(t290976, NM(117), SITE(197002), t290977, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// live 185286
Value w22264(const Call& c) { (void)c;      
return undefined;
}
// function 185589
Value w22305(const Call& c) { (void)c;     Value u_119381 = c[0]; 
return listed({Value((0.032 - (num(u_119381) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_119381) * 5.0)))))});
}
// n0 186374
Value f22384(double s2_119804) { Globals& G = *now_; 
return (truthy(s2_119804) ? add(element(G.LOTTIME_6441, (s2_119804 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 186421
Value w22400(const Call& c) { (void)c;   const double w_119798 = num(c.fn->held_()[0]);  Value p_119837 = c[0]; 
(void)({ const Value t293375 = p_119837; ({ const Value t293376[] = {Value((((-w_119798) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17701), Value(0.0062)}; invoke(t293375, NM(549), SITE(198765), t293376, uint32_t(7)); }); });
(void)({ const Value t293377 = p_119837; ({ const Value t293378[] = {Value((((-w_119798) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17702), Value(0.004)}; invoke(t293377, NM(549), SITE(198766), t293378, uint32_t(7)); }); });
return undefined;
}
// sheets 186666
Value w22437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_119947 = c[0]; Value low9_119948 = c[1]; 
double d_119949 = Jmin(2.0, num(({ const Value t293587 = get(self, NM(2811), SITE(198926)); truthy(t293587) ? t293587 : Value(1.0); }))); Value w_119950 = get(self, NM(4), SITE(198927)); double h4_119951 = Jround((num(w_119950) * num(high4_119947)));
(void)({ Value t293589 = get(self, NM(186), SITE(198928)); ({ const double t293588 = Jround((num(w_119950) * d_119949)); set(t293589, NM(29), Value(t293588), SITE(198929)); t293588; }); });
(void)({ const double t293590 = Jround((h4_119951 * d_119949)); set(get(self, NM(186), SITE(198930)), NM(42), Value(t293590), SITE(198931)); t293590; });
(void)({ const double t293591 = (num(w_119950) * d_119949); set(self, NM(152), Value(t293591), SITE(198932)); t293591; });
(void)({ const double t293593 = ({ Value t293592 = get(get(self, NM(186), SITE(198933)), NM(42), SITE(198934)); (num(t293592) - (num(low9_119948) * num(get(self, NM(152), SITE(198935))))); }); set(self, NM(368), Value(t293593), SITE(198936)); t293593; });
(void)({ const Value t293594 = f22438(w_119950, d_119949, h4_119951); set(self, NM(481), t293594, SITE(198937)); t293594; });
(void)({ const Value t293595 = f22438(w_119950, d_119949, h4_119951); set(self, NM(189), t293595, SITE(198938)); t293595; });
return listed({get(self, NM(481), SITE(198939)), get(self, NM(189), SITE(198940)), Value(d_119949)});
}
// function 186904
Value w22473(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120085 = num(c.fn->held_()[0]); const Value tip2_120084 = c.fn->held_()[1]; const double H7_120086 = num(c.fn->held_()[2]); const double r4_120087 = num(c.fn->held_()[3]); const Value q2_120077 = c.fn->held_()[4]; const Value arm3_120078 = c.fn->held_()[5];  Value p2_120090 = c[0]; 
return ({ const Value t293990 = p2_120090; ({ const Value t293991[] = {Value(((-W9_120085) * num(tip2_120084))), Value(0.0), Value(function(w22474, "", 1, {Value(W9_120085), Value(H7_120086), Value(r4_120087), q2_120077, tip2_120084, arm3_120078, self}, 2))}; invoke(t293990, NM(664), SITE(199220), t293991, uint32_t(3)); }); });
}
// back 187556
Value w22557(const Call& c) { Globals& G = *now_; (void)c;     Value p_120508 = c[0]; Value w_120509 = c[1]; Value h4_120510 = c[2]; 
(void)({ const Value t294917[] = {p_120508, w_120509, h4_120510, TX(17874), TX(17875)}; call(G.night10_6537, undefined, t294917, uint32_t(5)); });
{ double i_120511 = 0.0;
for (; (i_120511 < 16.0); (i_120511 = (i_120511 + 1.0))) {
(void)({ const Value t294919 = p_120508; ({ const Value t294920[] = {Value((i_120511 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t294921[] = {Value(1.0), Value(i_120511)}; call(G.hash_268, undefined, t294921, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t294922[] = {Value(2.0), Value(i_120511)}; call(G.hash_268, undefined, t294922, uint32_t(2)); }))))), TX(17876), Value(0.0)}; invoke(t294919, NM(171), SITE(199746), t294920, uint32_t(5)); }); });
} }
{ double i_120512 = 0.0;
for (; (i_120512 < 9.0); (i_120512 = (i_120512 + 1.0))) {
(void)({ const Value t294924 = p_120508; ({ const Value t294925[] = {Value(({ double t294927 = (0.6 + (i_120512 * 1.2)); (t294927 + (0.5 * num(({ const Value t294926[] = {Value(3.0), Value(i_120512)}; call(G.hash_268, undefined, t294926, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t294928[] = {Value(4.0), Value(i_120512)}; call(G.hash_268, undefined, t294928, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_120512, 3.0)) ? TX(4418) : TX(17877)), Value(0.0)}; invoke(t294924, NM(61), SITE(199747), t294925, uint32_t(6)); }); });
} }
(void)({ const Value t294929 = p_120508; ({ const Value t294930[] = {Value((-0.1)), Value(0.3), add(w_120509, Value(0.2)), Value(0.32), TX(17878), Value(0.0)}; invoke(t294929, NM(61), SITE(199748), t294930, uint32_t(6)); }); });
(void)({ const Value t294931[] = {p_120508, w_120509, TX(17879), Value(0.34)}; call(G.tarmac2_6539, undefined, t294931, uint32_t(4)); });
(void)({ const Value t294932 = p_120508; ({ const Value t294933[] = {Value((-0.1)), Value(0.3), add(w_120509, Value(0.2)), Value(0.025), TX(2715), Value(0.0)}; invoke(t294932, NM(61), SITE(199749), t294933, uint32_t(6)); }); });
{ double a2_120513 = 0.3;
for (; less(Value(a2_120513), w_120509, 0); (void)(a2_120513 = (a2_120513 + 1.35))) {
(void)({ const Value t294935 = p_120508; ({ const Value t294936[] = {Value(a2_120513), Value(0.34), Value(0.07), Value(0.44), TX(5023)}; invoke(t294935, NM(61), SITE(199750), t294936, uint32_t(5)); }); });
} }
(void)({ const Value t294937 = p_120508; ({ const Value t294938[] = {Value((-0.1)), Value(0.62), add(w_120509, Value(0.2)), Value(0.17), ({ const Value t294939 = p_120508; ({ const Value t294940[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(5023)}), listed({Value(0.5), TX(4612)}), listed({Value(1.0), TX(1829)})}; invoke(t294939, NM(127), SITE(199751), t294940, uint32_t(7)); }); })}; invoke(t294937, NM(61), SITE(199752), t294938, uint32_t(5)); }); });
(void)({ const Value t294941 = p_120508; ({ const Value t294942[] = {Value((-0.1)), Value(0.695), add(w_120509, Value(0.2)), Value(0.02), TX(1840), Value(0.0)}; invoke(t294941, NM(61), SITE(199753), t294942, uint32_t(6)); }); });
(void)({ const Value t294943 = p_120508; ({ const Value t294944[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4470)}; invoke(t294943, NM(61), SITE(199754), t294944, uint32_t(5)); }); });
(void)({ const Value t294945 = p_120508; ({ const Value t294946[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4470)}; invoke(t294945, NM(61), SITE(199755), t294946, uint32_t(5)); }); });
(void)({ const Value t294947 = p_120508; ({ const Value t294948[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17830), G.INK21_6518, Value(0.04)}; invoke(t294947, NM(61), SITE(199756), t294948, uint32_t(7)); }); });
(void)({ const Value t294949 = p_120508; ({ const Value t294950[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4473), Value(0.03), Value(0.02)}; invoke(t294949, NM(61), SITE(199757), t294950, uint32_t(8)); }); });
(void)({ const Value t294951 = p_120508; ({ const Value t294952[] = {TX(17880), Value(0.8), Value(1.6), Value(0.3), TX(17881)}; invoke(t294951, NM(174), SITE(199758), t294952, uint32_t(5)); }); });
return undefined;
}
// function 187806
Value w22593(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120587 = c.fn->held_()[0];  Value p2_120597 = c[0]; 
(void)({ const Value t295220[] = {p2_120597}; call(G.bench_2437, undefined, t295220, uint32_t(1)); });
(void)({ const Value t295221 = p2_120597; ({ const Value t295222[] = {Value(0.5), Value(0.88), Value(function(w22594, "", 1, {q2_120587}, 2)), Value(0.0), Value(0.72)}; invoke(t295221, NM(664), SITE(199864), t295222, uint32_t(5)); }); });
(void)({ const Value t295223 = p2_120597; ({ const Value t295224[] = {Value(1.2), Value(0.88), Value(function(w22595, "", 1, {}, 2))}; invoke(t295223, NM(664), SITE(199865), t295224, uint32_t(3)); }); });
return undefined;
}
// function 187809
Value w22595(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120599 = c[0]; 
return ({ const Value t295226[] = {p3_120599, made(SHAPE(1033), {TX(1941)})}; call(G.mug_2441, undefined, t295226, uint32_t(2)); });
}
// back 187904
Value w22613(const Call& c) { Globals& G = *now_; (void)c;     Value p_120648 = c[0]; Value w_120649 = c[1]; Value h4_120650 = c[2]; 
return ({ const Value t295301[] = {p_120648, w_120649, Value(0.6), Value(2.1)}; call(G.counter_6546, undefined, t295301, uint32_t(4)); });
}
// function 188443
Value w22702(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120872 = c.fn->held_()[0];  Value p2_120881 = c[0]; 
(void)({ const Value t296034 = p2_120881; ({ const Value t296035[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1941), G.INK21_6518, Value(0.012)}; invoke(t296034, NM(61), SITE(200170), t296035, uint32_t(7)); }); });
(void)({ const Value t296036 = p2_120881; ({ const Value t296037[] = {Value((less(t_120872, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16955), Value(0.0)}; invoke(t296036, NM(61), SITE(200171), t296037, uint32_t(6)); }); });
for (Walk t296038(listed({Value((-0.055)), Value(0.055)})); t296038.next();) { Value a2_120882 = t296038.now();
(void)({ const Value t296039 = p2_120881; ({ const Value t296040[] = {a2_120882, Value(0.018), Value(0.018), TX(1913)}; invoke(t296039, NM(171), SITE(200172), t296040, uint32_t(4)); }); });
}
return undefined;
}
// constructor 188665
Value w22738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120967 = c[0]; 
(void)({ const Value t296299[] = {app_120967, TX(18072), Value(array())}; superCall(self, c.fn, t296299, uint32_t(3), fresh); });
(void)({ const Value t296300 = get(self, NM(476), SITE(200276)); ({ const Value t296301[] = {TX(17595), TX(17792)}; invoke(t296300, NM(106), SITE(200277), t296301, uint32_t(2)); }); });
(void)({ const Value t296302 = self; invoke(t296302, NM(1972), SITE(200278), nullptr, uint32_t(0)); });
return self;
}
// function 188726
Value w22753(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_121017 = c[0]; 
Value a2_121018 = ({ const Value t296409 = self; invoke(t296409, NM(270), SITE(200414), nullptr, uint32_t(0)); });
if (truthy(a2_121018)) {
(void)({ const Value t296410 = self; ({ const Value t296411[] = {p2_121017, a2_121018}; invoke(t296410, NM(214), SITE(200415), t296411, uint32_t(2)); }); });
}
return undefined;
}
// curve7 188758
Value w22756(const Call& c) { (void)c;     Value p_121024 = c[0]; Value a2_121025 = c[1]; Value b_121026 = c[2]; Value c2_121027 = c[3]; Value d_121028 = c[4]; Value u_121029 = c[5]; Value v_121030 = c[6]; Value col_121031 = c[7]; Value w_121032 = c[8]; 
Value x_121033 = get(p_121024, NM(7), SITE(200418));
(void)({ const Value t296416 = x_121033; invoke(t296416, NM(119), SITE(200419), nullptr, uint32_t(0)); });
(void)({ const Value t296417 = x_121033; ({ const Value t296418[] = {a2_121025, b_121026}; invoke(t296417, NM(326), SITE(200420), t296418, uint32_t(2)); }); });
(void)({ const Value t296419 = x_121033; ({ const Value t296420[] = {c2_121027, d_121028, u_121029, v_121030}; invoke(t296419, NM(327), SITE(200421), t296420, uint32_t(4)); }); });
(void)({ const Value t296421 = col_121031; set(x_121033, NM(289), t296421, SITE(200422)); t296421; });
(void)({ const Value t296424 = ({ const Value t296422 = p_121024; ({ const Value t296423[] = {w_121032}; invoke(t296422, NM(4), SITE(200423), t296423, uint32_t(1)); }); }); set(x_121033, NM(290), t296424, SITE(200424)); t296424; });
(void)({ const Value t296425 = x_121033; invoke(t296425, NM(291), SITE(200425), nullptr, uint32_t(0)); });
return undefined;
}
// martas 189660
Value w22880(const Call& c) { (void)c;      
return made(SHAPE(1197), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4708), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(18168), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w22881, "back", 3, {}, 2)), Value(function(w22883, "live", 3, {}, 2))});
}
// back 189825
Value w22904(const Call& c) { Globals& G = *now_; (void)c;     Value p_121489 = c[0]; Value w_121490 = c[1]; Value h4_121491 = c[2]; 
(void)({ const Value t297663[] = {p_121489, w_121490, h4_121491, TX(18313), TX(18314)}; call(G.night10_6537, undefined, t297663, uint32_t(5)); });
(void)({ const Value t297664[] = {p_121489, w_121490, h4_121491, Value(2.4), Value(16.0)}; call(G.stars_6585, undefined, t297664, uint32_t(5)); });
(void)({ const Value t297665[] = {p_121489, Value(3.6), Value(3.2), Value(3.2), TX(18306)}; call(G.block7_6540, undefined, t297665, uint32_t(5)); });
(void)({ const Value t297666 = p_121489; ({ const Value t297667[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5879)}; invoke(t297666, NM(124), SITE(200986), t297667, uint32_t(2)); }); });
(void)({ const Value t297668 = p_121489; ({ const Value t297669[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4541)}; invoke(t297668, NM(61), SITE(200987), t297669, uint32_t(5)); }); });
(void)({ const Value t297670 = p_121489; ({ const Value t297671[] = {TX(304), Value(5.5), Value(2.46), Value(0.4), TX(4785)}; invoke(t297670, NM(174), SITE(200988), t297671, uint32_t(5)); }); });
(void)({ const Value t297672 = p_121489; ({ const Value t297673[] = {TX(18248), Value(5.5), Value(2.0), Value(0.22), TX(17896)}; invoke(t297672, NM(174), SITE(200989), t297673, uint32_t(5)); }); });
(void)({ const Value t297674[] = {p_121489, w_121490, TX(18315), Value(0.2)}; call(G.tarmac2_6539, undefined, t297674, uint32_t(4)); });
return undefined;
}
// back 190153
Value w22961(const Call& c) { Globals& G = *now_; (void)c;     Value p_121625 = c[0]; Value w_121626 = c[1]; Value h4_121627 = c[2]; 
(void)({ const Value t298082[] = {p_121625, w_121626, h4_121627, TX(18379), TX(18380)}; call(G.night10_6537, undefined, t298082, uint32_t(5)); });
(void)({ const Value t298083[] = {p_121625, w_121626, h4_121627, Value(2.0), Value(30.0)}; call(G.stars_6585, undefined, t298083, uint32_t(5)); });
(void)({ const Value t298084 = p_121625; ({ const Value t298085[] = {Value((-0.1)), Value(0.3), add(w_121626, Value(0.2)), Value(0.5), TX(18381), Value(0.0)}; invoke(t298084, NM(61), SITE(201162), t298085, uint32_t(6)); }); });
{ double i_121628 = 0.0;
for (; (i_121628 < 26.0); (i_121628 = (i_121628 + 1.0))) {
(void)({ const Value t298087 = p_121625; ({ const Value t298088[] = {Value((num(({ const Value t298089[] = {Value(i_121628), Value(1.0)}; call(G.hash_268, undefined, t298089, uint32_t(2)); })) * num(w_121626))), Value((0.34 + (0.4 * num(({ const Value t298090[] = {Value(i_121628), Value(2.0)}; call(G.hash_268, undefined, t298090, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18382), Value(0.0)}; invoke(t298087, NM(61), SITE(201163), t298088, uint32_t(6)); }); });
} }
(void)({ const Value t298091 = p_121625; ({ const Value t298092[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(18186)}; invoke(t298091, NM(124), SITE(201164), t298092, uint32_t(2)); }); });
{ double i_121629 = 0.0;
for (; (i_121629 < 9.0); (i_121629 = (i_121629 + 1.0))) {
(void)({ const Value t298094 = p_121625; ({ const Value t298095[] = {Value((5.7 + (Jmod(i_121629, 5.0) * 0.5))), Value((1.5 + (double(i32((i_121629 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t298096 = listed({TX(17834), TX(4469), TX(18153), TX(18383)}); element(t298096, Jmod(i_121629, 4.0)); })}; invoke(t298094, NM(61), SITE(201165), t298095, uint32_t(5)); }); });
} }
(void)({ const Value t298097 = p_121625; ({ const Value t298098[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4381), Value(0.12)}; invoke(t298097, NM(570), SITE(201166), t298098, uint32_t(3)); }); });
(void)({ const Value t298099 = p_121625; ({ const Value t298100[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4381), Value(0.12)}; invoke(t298099, NM(570), SITE(201167), t298100, uint32_t(3)); }); });
(void)({ const Value t298101 = p_121625; ({ const Value t298102[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4381), Value(0.14)}; invoke(t298101, NM(570), SITE(201168), t298102, uint32_t(3)); }); });
(void)({ const Value t298103 = p_121625; ({ const Value t298104[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18384), Value(0.05)}; invoke(t298103, NM(570), SITE(201169), t298104, uint32_t(3)); }); });
(void)({ const Value t298105 = p_121625; ({ const Value t298106[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(18043), G.INK22_6573, Value(0.02)}; invoke(t298105, NM(61), SITE(201170), t298106, uint32_t(7)); }); });
(void)({ const Value t298107[] = {p_121625, w_121626, TX(18385), Value(0.36)}; call(G.tarmac2_6539, undefined, t298107, uint32_t(4)); });
(void)({ const Value t298108 = p_121625; ({ const Value t298109[] = {Value((-0.1)), Value(0.36), add(w_121626, Value(0.2)), Value(0.1), TX(4541)}; invoke(t298108, NM(61), SITE(201171), t298109, uint32_t(5)); }); });
{ double a2_121630 = 0.0;
for (; less(Value(a2_121630), w_121626, 0); (void)(a2_121630 = (a2_121630 + 0.5))) {
(void)({ const Value t298111 = p_121625; ({ const Value t298112[] = {Value(a2_121630), Value(0.36), Value(0.25), Value(0.1), TX(4785), Value(0.0)}; invoke(t298111, NM(61), SITE(201172), t298112, uint32_t(6)); }); });
} }
(void)({ const Value t298113[] = {p_121625, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_6588, undefined, t298113, uint32_t(4)); });
for (Walk t298114(listed({Value(0.6), Value(7.2)})); t298114.next();) { Value a2_121631 = t298114.now();
{
(void)({ const Value t298115 = p_121625; ({ const Value t298116[] = {Value((num(a2_121631) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5932)}; invoke(t298115, NM(61), SITE(201173), t298116, uint32_t(5)); }); });
(void)({ const Value t298117 = p_121625; ({ const Value t298118[] = {Value((num(a2_121631) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5932)}; invoke(t298117, NM(61), SITE(201174), t298118, uint32_t(5)); }); });
}
}
return undefined;
}
// glass 190528
Value w23028(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121845 = c[0]; 
return ({ const Value t298592[] = {Value(0.98), Value(0.0), Value(function(w23029, "", 4, {}, 2)), made(SHAPE(3176), {(less(({ Value t298594; t298594 = ({ const Value t298595 = get(q2_121845, NM(267), SITE(201402)); if (t298595.none()) goto L298593; get(t298595, NM(126), SITE(201403)); }); L298593: t298594; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t298597; t298597 = ({ const Value t298598 = get(q2_121845, NM(267), SITE(201404)); if (t298598.none()) goto L298596; get(t298598, NM(126), SITE(201405)); }); L298596: t298597; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4713), Value((-18.0)), Value(0.5)})}), Value(function(w23030, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298592, uint32_t(4)); });
}
// function 191016
Value w23133(const Call& c) { Globals& G = *now_; (void)c;     Value p_122174 = c[0]; Value w_122175 = c[1]; Value h4_122176 = c[2]; 
(void)({ const Value t299394[] = {p_122174, w_122175, h4_122176, TX(5033), TX(18591)}; call(G.night10_6537, undefined, t299394, uint32_t(5)); });
(void)({ const Value t299395 = p_122174; ({ const Value t299396[] = {Value((-0.1)), Value((-0.1)), add(w_122175, Value(0.2)), Value((num(h4_122176) * 0.3)), TX(18369), Value(0.0)}; invoke(t299395, NM(61), SITE(201769), t299396, uint32_t(6)); }); });
return undefined;
}
// constructor 191167
Value w23166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_122274 = c[0]; Value name_122275 = c[1]; Value t299609 = c[2]; if (t299609.undef()) t299609 = Value(0.62); Value high4_122276 = t299609; 
(void)({ const Value t299610[] = {app_122274, name_122275, Value(array())}; superCall(self, c.fn, t299610, uint32_t(3), fresh); });
(void)({ const Value t299611 = high4_122276; set(self, NM(227), t299611, SITE(201880)); t299611; });
(void)({ const Value t299612 = made(SHAPE(3212), {Value(0.0), Value(array())}); set(self, NM(876), t299612, SITE(201881)); t299612; });
(void)({ const double t299613 = 0.0; set(self, NM(174), Value(t299613), SITE(201882)); t299613; });
return self;
}
// heard 191420
Value w23198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_122375 = c[0]; 
Value h4_122376 = get(self, NM(140), SITE(202247));
(void)({ Value t299969; t299969 = ({ const Value t299970 = get(get(self, NM(3849), SITE(202248)), NM(2385), SITE(202249)); if (t299970.none()) goto L299968; ({ const Value t299971[] = {q2_122375}; invoke(t299970, NM(159), SITE(202250), t299971, uint32_t(1)); }); }); L299968: t299969; });
return glue({TX(18631), ({ const Value t299972[] = {get(q2_122375, NM(2222), SITE(202251))}; call(h4_122376, undefined, t299972, uint32_t(1)); }), TX(2964), ({ const Value t299975 = ({ const Value t299973 = get(q2_122375, NM(210), SITE(202252)); ({ const Value t299974[] = {Value(function(w23199, "", 1, {h4_122376}, 2))}; invoke(t299973, NM(16), SITE(202253), t299974, uint32_t(1)); }); }); ({ const Value t299976[] = {TX(2)}; invoke(t299975, NM(17), SITE(202254), t299976, uint32_t(1)); }); }), TX(2848)});
}
// constructor 191599
Value w23226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_122425 = c[0]; 
(void)({ const Value t300206 = view10_122425; set(self, NM(296), t300206, SITE(202499)); t300206; });
(void)({ const Value t300207 = construct(global(NM(679), SITE(202500)), nullptr, uint32_t(0)); set(self, NM(817), t300207, SITE(202501)); t300207; });
(void)({ const Value t300208 = get(view10_122425, NM(554), SITE(202502)); set(self, NM(140), t300208, SITE(202503)); t300208; });
return self;
}
// function 191642
Value w23241(const Call& c) { (void)c;   const Value z_122460 = c.fn->held_()[0];  Value i_122477 = c[0]; 
return ({ const Value t300320 = ({ const Value t300318 = listed({Value(0.0), Value(1.0)}); ({ const Value t300319[] = {Value(function(w23242, "", 1, {z_122460, i_122477}, 2))}; invoke(t300318, NM(16), SITE(202622), t300319, uint32_t(1)); }); }); ({ const Value t300321[] = {TX(2)}; invoke(t300320, NM(17), SITE(202623), t300321, uint32_t(1)); }); });
}
// card 191655
Value w23248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_122490 = c[0]; 
double n3_122491 = (num(({ const Value t300358 = get(get(self, NM(296), SITE(202640)), NM(100), SITE(202641)); ({ const Value t300359[] = {made(SHAPE(3221), {listed({TX(3297)})})}; invoke(t300358, NM(2), SITE(202642), t300359, uint32_t(1)); }); })) - 1.0); Value h4_122492 = get(self, NM(140), SITE(202643));
return glue({TX(18668), ({ const Value t300360 = get(g_122490, NM(4453), SITE(202644)); truthy(t300360) ? t300360 : TX(2); }), TX(18669), Value(n3_122491), TX(18625), ({ const Value t300361[] = {get(g_122490, NM(107), SITE(202645))}; call(h4_122492, undefined, t300361, uint32_t(1)); }), TX(17597), (truthy(get(g_122490, NM(2233), SITE(202647))) ? glue({TX(16110), ({ const Value t300362[] = {get(g_122490, NM(2233), SITE(202646))}; call(G.___6647, undefined, t300362, uint32_t(1)); })}) : TX(2)), TX(18670), ({ const Value t300363[] = {get(g_122490, NM(39), SITE(202648))}; call(h4_122492, undefined, t300363, uint32_t(1)); }), TX(67), ({ const Value t300364[] = {get(g_122490, NM(680), SITE(202649))}; call(h4_122492, undefined, t300364, uint32_t(1)); }), TX(18671), get(g_122490, NM(576), SITE(202650)), TX(18672)});
}
// palm6 191755
Value w23269(const Call& c) { Globals& G = *now_; (void)c;     Value p_122587 = c[0]; Value a2_122588 = c[1]; Value y_122589 = c[2]; Value s2_122590 = c[3]; Value t300590 = c[4]; if (t300590.undef()) t300590 = Value(0.0); Value t_122591 = t300590; 
(void)({ const Value t300591 = p_122587; ({ const Value t300592[] = {listed({listed({a2_122588, y_122589}), listed({add(a2_122588, Value((0.05 * num(s2_122590)))), add(y_122589, Value((0.9 * num(s2_122590))))}), listed({add(a2_122588, Value((0.16 * num(s2_122590)))), add(y_122589, Value((1.9 * num(s2_122590))))})}), TX(18154), Value((0.075 * num(s2_122590)))}; invoke(t300591, NM(570), SITE(202877), t300592, uint32_t(3)); }); });
{ double i_122592 = 0.0;
for (; (i_122592 < 8.0); (i_122592 = (i_122592 + 1.0))) {
{
double q2_122593 = ((-0.5) + (i_122592 * 0.58)); double l_122594 = (0.78 * num(s2_122590)); Value x_122595 = add(a2_122588, Value((0.16 * num(s2_122590)))); Value b_122596 = add(y_122589, Value((1.9 * num(s2_122590)))); double dx_122597 = (num(({ const Value t300594[] = {Value(q2_122593)}; call(G.cos12_6660, undefined, t300594, uint32_t(1)); })) * l_122594); double up6_122598 = ((num(({ const Value t300595[] = {Value(q2_122593)}; call(G.sin13_6659, undefined, t300595, uint32_t(1)); })) * l_122594) * 0.5);
(void)({ const Value t300596 = p_122587; ({ const Value t300597[] = {listed({listed({x_122595, b_122596}), listed({add(x_122595, Value((dx_122597 * 0.5))), ({ Value t300598 = add(b_122596, Value((up6_122598 * 0.9))); add(t300598, Value((0.16 * num(s2_122590)))); })}), listed({add(x_122595, Value(dx_122597)), Value(({ double t300601 = ({ Value t300599 = add(b_122596, Value((up6_122598 * 0.5))); (num(t300599) - (0.2 * num(s2_122590))); }); (t300601 + (0.02 * num(({ const Value t300600[] = {add(t_122591, Value(i_122592))}; call(G.sin13_6659, undefined, t300600, uint32_t(1)); })))); }))}), listed({add(x_122595, Value((dx_122597 * 0.5))), ({ Value t300602 = add(b_122596, Value((up6_122598 * 0.9))); add(t300602, Value((0.02 * num(s2_122590)))); })})}), (truthy(Jmod(i_122592, 2.0)) ? TX(18731) : TX(18732)), TX(18733), Value(0.008)}; invoke(t300596, NM(124), SITE(202878), t300597, uint32_t(4)); }); });
}
} }
(void)({ const Value t300603 = p_122587; ({ const Value t300604[] = {add(a2_122588, Value((0.16 * num(s2_122590)))), add(y_122589, Value((1.86 * num(s2_122590)))), Value((0.05 * num(s2_122590))), TX(18734), Value(0.0)}; invoke(t300603, NM(171), SITE(202879), t300604, uint32_t(5)); }); });
return undefined;
}
// steps 193072
Value w23550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_123286 = c[0]; 
Value c2_123287 = ({ const Value t302785 = ({ Value t302782; t302782 = ({ const Value t302783 = get(self, NM(3849), SITE(204683)); const Value t302784 = get(t302783, NM(4431), SITE(204684)); if (t302784.none()) goto L302781; call(t302784, t302783, nullptr, uint32_t(0)); }); L302781: t302782; }); truthy(t302785) ? t302785 : Value(object()); }); Value it_123288 = ({ const Value t302786[] = {get(get(r4_123286, NM(1137), SITE(204685)), NM(495), SITE(204686))}; call(G.ride5_5733, undefined, t302786, uint32_t(1)); }); bool foot8_123289 = equal(get(c2_123287, NM(476), SITE(204687)), Value(2.0)); Value keys4_123290 = get(c2_123287, NM(112), SITE(204688)); Value k_123291 = (truthy(keys4_123290) ? Value(function(w23551, "", 1, {keys4_123290}, 2)) : Value(function(w23552, "", 0, {}, 2))); bool pro2_123292 = equal(get(r4_123286, NM(574), SITE(204689)), TX(3654)); bool shift_123293 = less(get(c2_123287, NM(476), SITE(204690)), Value(0.0), 1); Value live3_123294 = ({ Value t302788; t302788 = get(({ const Value t302790 = ({ Value t302789 = G.LEVELS3_4795; element(t302789, get(r4_123286, NM(702), SITE(204691))); }); if (t302790.none()) goto L302787; get(t302790, NM(76), SITE(204692)); }), NM(1015), SITE(204693)); L302787: t302788; }); Value l_123295 = ({ Arr* t302791 = array(6); spread(t302791, (truthy(live3_123294) ? listed({listed({TX(4878), glue({TX(19028), (equal(get(c2_123287, NM(476), SITE(204694)), Value(2.0)) ? glue({TX(19029), ({ const Value t302792[] = {TX(286)}; call(k_123291, undefined, t302792, uint32_t(1)); }), TX(19030)}) : TX(2))})})}) : Value(array()))); t302791->push(listed({TX(14423), glue({TX(19031), ({ const Value t302793[] = {TX(14423)}; call(k_123291, undefined, t302793, uint32_t(1)); }), TX(19032)})})); spread(t302791, (truthy(get(c2_123287, NM(49), SITE(204696))) ? listed({listed({TX(2004), glue({TX(19033), (foot8_123289 ? glue({TX(19034), ({ const Value t302794[] = {TX(286)}; call(k_123291, undefined, t302794, uint32_t(1)); }), TX(19035)}) : glue({TX(19036), ({ const Value t302795[] = {TX(5115)}; call(k_123291, undefined, t302795, uint32_t(1)); }), TX(19037)})), (equal(get(c2_123287, NM(1574), SITE(204695)), Value(2.0)) ? glue({TX(19038), it_123288, TX(19039)}) : glue({TX(19040), (equal(it_123288, TX(772)) ? TX(13900) : TX(11814)), TX(2883)}))})})}) : Value(array()))); t302791->push(listed({TX(60), glue({TX(19041), ({ const Value t302796[] = {TX(5217)}; call(k_123291, undefined, t302796, uint32_t(1)); }), TX(19042), ({ const Value t302797[] = {TX(5115)}; call(k_123291, undefined, t302797, uint32_t(1)); }), TX(19043), it_123288, TX(67), (truthy(get(c2_123287, NM(49), SITE(204697))) ? TX(19044) : TX(19045)), TX(19046), (foot8_123289 ? (truthy(get(c2_123287, NM(49), SITE(204698))) ? TX(19047) : glue({TX(19048), ({ const Value t302798[] = {TX(286)}; call(k_123291, undefined, t302798, uint32_t(1)); }), TX(19049)})) : TX(2))})})); t302791->push(listed({TX(2896), glue({TX(19050), (pro2_123292 ? TX(19051) : TX(19052)), TX(19053), (foot8_123289 ? glue({TX(19054)}) : TX(2))})})); t302791->push(listed({TX(2645), glue({(shift_123293 ? glue({TX(19055), ({ const Value t302799[] = {TX(286)}; call(k_123291, undefined, t302799, uint32_t(1)); }), TX(19056), (foot8_123289 ? TX(19057) : TX(2)), TX(3038)}) : TX(2)), TX(19058), (!truthy(({ const Value t302800[] = {get(r4_123286, NM(702), SITE(204699))}; call(G.stopsFor_4798, undefined, t302800, uint32_t(1)); })) ? TX(2) : glue({TX(19059), it_123288, TX(19060)})), TX(2883)})})); Value{t302791}; });
return glue({TX(19061), ({ const Value t302803 = ({ const Value t302801 = l_123295; ({ const Value t302802[] = {Value(function(w23553, "", 1, {keys4_123290, c2_123287, Value(shift_123293), self}, 2))}; invoke(t302801, NM(16), SITE(204700), t302802, uint32_t(1)); }); }); ({ const Value t302804[] = {TX(2)}; invoke(t302803, NM(17), SITE(204701), t302804, uint32_t(1)); }); }), TX(2848)});
}
// function 193183
Value w23607(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_123408 = c.fn->held_()[0];   
return ({ const Value t303215 = ({ const Value t303213 = l_123408; ({ const Value t303214[] = {Value(function(w23608, "", 1, {self}, 2))}; invoke(t303213, NM(16), SITE(205126), t303214, uint32_t(1)); }); }); ({ const Value t303216[] = {TX(2)}; invoke(t303215, NM(17), SITE(205127), t303216, uint32_t(1)); }); });
}
// function 193581
Value w23664(const Call& c) { Globals& G = *now_; (void)c;     Value h4_123495 = c[0]; 
return ({ const Value t303473 = G.store4_5144; ({ const Value t303474[] = {TX(19166), h4_123495}; invoke(t303473, NM(76), SITE(205394), t303474, uint32_t(2)); }); });
}
// mutedHere 193594
Value w23665(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6761, NM(603), SITE(205395)), TX(637)) && !truthy(get(G.S43_6761, NM(2546), SITE(205396)))));
}
// ended 193982
Value w23685(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((!!truthy(call(G.overHeat_6806, undefined, nullptr, uint32_t(0))) && equal(get(G.S43_6761, NM(603), SITE(205624)), TX(3062))) || ((equal(get(G.S43_6761, NM(603), SITE(205625)), TX(52)) && equal(get(G.S43_6761, NM(1221), SITE(205626)), TX(52))) && !!truthy(({ Value t303759; t303759 = ({ const Value t303760 = get(G.S43_6761, NM(617), SITE(205627)); if (t303760.none()) goto L303758; get(t303760, NM(610), SITE(205628)); }); L303758: t303759; })))));
}
// function 193984
Value w23687(const Call& c) { Globals& G = *now_; (void)c;     Value e_123535 = c[0]; 
if (!truthy(call(G.ended_6809, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_123536 = !truthy(get(({ const Value t303761[] = {TX(5065)}; call(G.__6734, undefined, t303761, uint32_t(1)); }), NM(1158), SITE(205629)));
if (truthy(({ const bool t303764 = up6_123536; !t303764 ? Value(t303764) : ({ const Value t303762 = get(e_123535, NM(3868), SITE(205630)); ({ const Value t303763[] = {TX(19228)}; invoke(t303762, NM(2603), SITE(205631), t303763, uint32_t(1)); }); }); }))) {
{
(void)f6833(false, undefined);
(void)(G.swallow_6811 = ({ const Value t303765 = global(NM(218), SITE(205632)); invoke(t303765, NM(219), SITE(205633), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t303766 = get(e_123535, NM(3868), SITE(205634)); ({ const Value t303767[] = {TX(19229)}; invoke(t303766, NM(2603), SITE(205635), t303767, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_123537 = ({ const Value t303768 = get(e_123535, NM(3868), SITE(205636)); ({ const Value t303769[] = {TX(19230)}; invoke(t303768, NM(2603), SITE(205637), t303769, uint32_t(1)); }); });
if (truthy(({ const Value t303772 = pedal2_123537; !truthy(t303772) ? t303772 : Value((!up6_123536 || (({ Value t303771 = ({ const Value t303770 = global(NM(218), SITE(205638)); invoke(t303770, NM(219), SITE(205639), nullptr, uint32_t(0)); }); (num(t303771) - num(G.cardAt_6807)); }) < 1500.0))); }))) {
return undefined;
}
(void)f6833(!up6_123536, Value(true));
(void)({ const Value t303773 = e_123535; invoke(t303773, NM(2563), SITE(205640), nullptr, uint32_t(0)); });
if (truthy(pedal2_123537)) {
(void)({ const Value t303774 = e_123535; invoke(t303774, NM(3890), SITE(205641), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6810 = ({ const Value t303775 = global(NM(218), SITE(205642)); invoke(t303775, NM(219), SITE(205643), nullptr, uint32_t(0)); }));
}
return undefined;
}
// pro 194357
Value w23719(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S43_6761, NM(1137), SITE(205936)), NM(411), SITE(205937)))));
}
// atLine 194841
Value w23814(const Call& c) { Globals& G = *now_; (void)c;     Value e_123665 = c[0]; 
Value r4_123666 = (((equal(get(G.S43_6761, NM(603), SITE(206308)), TX(3062)) || equal(get(G.S43_6761, NM(603), SITE(206309)), TX(52))) && !truthy(({ const Value t304469 = e_123665; ({ const Value t304470[] = {TX(19260)}; invoke(t304469, NM(2603), SITE(206310), t304470, uint32_t(1)); }); }))) ? ({ const Value t304468 = ({ const Value t304467[] = {TX(5057)}; call(G.__6734, undefined, t304467, uint32_t(1)); }); invoke(t304468, NM(11), SITE(206307), nullptr, uint32_t(0)); }) : null);
(void)({ Value t304474 = get(e_123665, NM(22), SITE(206314)); ({ const Value t304473 = ({ const Value t304471 = get(get(e_123665, NM(22), SITE(206311)), NM(4490), SITE(206312)); ({ const Value t304472[] = {regex(TX(19261), "g"), TX(2)}; invoke(t304471, NM(1654), SITE(206313), t304472, uint32_t(2)); }); }); set(t304474, NM(4490), t304473, SITE(206315)); t304473; }); });
if (truthy(({ Value t304476; t304476 = ({ const Value t304477 = r4_123666; if (t304477.none()) goto L304475; get(t304477, NM(29), SITE(206316)); }); L304475: t304476; }))) {
{
(void)({ Value t304480 = get(e_123665, NM(22), SITE(206319)); ({ const Value t304479 = add(Value(Jround(num(({ Value t304478 = get(r4_123666, NM(12), SITE(206317)); add(t304478, Value((num(get(r4_123666, NM(29), SITE(206318))) / 2.0))); })))), TX(8)); set(t304480, NM(12), t304479, SITE(206320)); t304479; }); });
(void)({ const Value t304481 = TX(307); set(get(e_123665, NM(22), SITE(206321)), NM(13), t304481, SITE(206322)); t304481; });
(void)({ Value t304484 = get(e_123665, NM(22), SITE(206325)); ({ const Value t304483 = add(Value(Jround((({ Value t304482 = global(NM(10), SITE(206323)); (num(t304482) - num(get(r4_123666, NM(2081), SITE(206324)))); }) + 1.0))), TX(8)); set(t304484, NM(2081), t304483, SITE(206326)); t304483; }); });
}
}
return undefined;
}
// unfold 195248
Value w23864(const Call& c) { Globals& G = *now_; (void)c;     Value k_123741 = c[0]; Value name_123742 = c[1]; 
return glue({TX(19313), name_123742, TX(19312), ({ const Value t304755[] = {TX(18638), k_123741, TX(2), name_123742}; call(G.hit2_7006, undefined, t304755, uint32_t(4)); }), TX(2848)});
}
// function 195313
Value w23904(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123805 = c.fn->held_()[0];  Value v_123813 = c[0]; 
return glue({TX(19002), (truthy(({ const Value t304966[] = {v_123813, get(o_123805, NM(220), SITE(206750))}; call(G.isOn_7001, undefined, t304966, uint32_t(2)); })) ? TX(2612) : TX(2)), TX(19306), G.openK_6990, TX(19302), v_123813, TX(5097), element(({ const Value t304967 = get(o_123805, NM(117), SITE(206751)); ({ const Value t304968[] = {Value(function(w23905, "", 1, {v_123813}, 2))}; invoke(t304967, NM(208), SITE(206752), t304968, uint32_t(1)); }); }), 1.0), TX(5149)});
}
// function 196669
Value w24193(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6761, NM(1221), SITE(208021)), TX(2385)) && !truthy(({ const Value t306504 = get(G.body2_6735, NM(18), SITE(208022)); ({ const Value t306505[] = {TX(5260)}; invoke(t306504, NM(2082), SITE(208023), t306505, uint32_t(1)); }); })))) {
return call(G.togDemo_6970, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t306506[] = {G.againT_7142}; call(global(NM(1327), SITE(208024)), undefined, t306506, uint32_t(1)); });
if (((equal(get(G.S43_6761, NM(1221), SITE(208025)), TX(52)) && less(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_7142 = ({ const Value t306507[] = {G.again3_7148, Value(600.0)}; call(global(NM(223), SITE(208026)), undefined, t306507, uint32_t(2)); }));
} else {
(void)call(G.again3_7148, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// what 197808
Value w24258(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.pick6_7089, NM(478), SITE(208415)), TX(5140)) ? TX(5140) : TX(3355));
}
// send 197851
Value w24274(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_7196, SITE(208437)))) {
{
(void)({ const Value t306931[] = {G.buf_7196, G.move2_7197}; call(global(NM(2805), SITE(208438)), undefined, t306931, uint32_t(2)); });
(void)(G.buf_7196 = Value(array()));
(void)(G.move2_7197 = Value(array()));
}
}
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w47, "roadshape.js:46 function"},
{(const void*)w123, "traffic.js:350 function"},
{(const void*)w202, "bones.js:72 function"},
{(const void*)f207, "bones.js:80 at19"},
{(const void*)f253, "carart.js:1380 f3"},
{(const void*)f256, "carart.js:1381 meet2"},
{(const void*)w317, "carart.js:1529 function"},
{(const void*)f351, "carart.js:1609 wheel6"}, {(const void*)w351, "carart.js:1609 wheel6"},
{(const void*)w414, "form.js:50 function"},
{(const void*)w455, "mould.js:31 plant"},
{(const void*)f585, "alpsview.js:14 X"},
{(const void*)f643, "germanyland.js:136 shopfront"},
{(const void*)f757, "road.js:36 even"},
{(const void*)w830, "road.js:263 fuelStop"},
{(const void*)w981, "figure.js:207 bowl"},
{(const void*)w1020, "figure.js:212 ratchet"},
{(const void*)w1027, "figure.js:212 mic"},
{(const void*)w1035, "figure.js:213 flute"},
{(const void*)w1144, "wildkin.js:132 g"},
{(const void*)f1166, "roadyard.js:53 set8"},
{(const void*)f1265, "roadstop.js:197 tint4"}, {(const void*)w1265, "roadstop.js:197 tint4"},
{(const void*)w1442, "stationlocal.js:124 function"},
{(const void*)g1496, "stationlocal.js:154 moonhop"}, {(const void*)w1496, "stationlocal.js:154 moonhop"},
{(const void*)g1515, "stationlocal.js:168 function"}, {(const void*)w1515, "stationlocal.js:168 function"},
{(const void*)g1518, "stationlocal.js:171 function"}, {(const void*)w1518, "stationlocal.js:171 function"},
{(const void*)w1564, "stationwild.js:30 function"},
{(const void*)w1593, "stationwild.js:40 function"},
{(const void*)g1837, "stationmoon.js:19 function"}, {(const void*)w1837, "stationmoon.js:19 function"},
{(const void*)g1839, "stationmoon.js:19 function"}, {(const void*)w1839, "stationmoon.js:19 function"},
{(const void*)w1937, "africabeasts.js:102 function"},
{(const void*)g1966, "cloudpaint.js:207 shape5"}, {(const void*)w1966, "cloudpaint.js:207 shape5"},
{(const void*)f2140, "roadpaint.js:48 e1"}, {(const void*)w2140, "roadpaint.js:48 e1"},
{(const void*)w2202, "roadpaint.js:88 function"},
{(const void*)f2342, "roadview.js:471 shimmer"},
{(const void*)f2457, "roadview.js:665 blinkOn"}, {(const void*)w2457, "roadview.js:665 blinkOn"},
{(const void*)w2534, "roadview.js:827 function"},
{(const void*)w2643, "roadview.js:329 thing"},
{(const void*)w2713, "roadview.js:950 function"},
{(const void*)f2761, "nevadaview.js:80 chimney2"},
{(const void*)f2833, "nevadaland.js:51 at19"},
{(const void*)f2849, "nevadaland.js:70 dumps"},
{(const void*)w3004, "africaview.js:91 function"},
{(const void*)w3054, "stalls.js:55 function"},
{(const void*)w3078, "asiaview.js:101 function"},
{(const void*)w3111, "asiaview.js:172 function"},
{(const void*)w3123, "asiaview.js:190 function"},
{(const void*)w3150, "asiaview.js:445 function"},
{(const void*)f3216, "africaplaces.js:45 at19"},
{(const void*)f3410, "moontown.js:149 flyers"},
{(const void*)w3503, "mooncity.js:128 function"},
{(const void*)w3528, "mooncity.js:150 function"},
{(const void*)w3717, "dreamview.js:78 function"},
{(const void*)w3805, "japantokyo.js:58 function"},
{(const void*)w3823, "japantokyo.js:101 function"},
{(const void*)w3882, "japantokyo.js:193 function"},
{(const void*)f3919, "japantowns.js:19 pagoda"},
{(const void*)f4019, "japanview.js:11 either3"},
{(const void*)f4064, "coarse.js:92 h4"},
{(const void*)w4140, "earth.js:75 function"},
{(const void*)w4162, "earth.js:85 function"},
{(const void*)f4186, "earth.js:110 lookOf6"},
{(const void*)f4327, "roofs.js:95 rod3"},
{(const void*)f4430, "fans.js:32 poly2"},
{(const void*)w4715, "form3.js:202 function"},
{(const void*)f4777, "lineup.js:13 lamp8"},
{(const void*)w4789, "loose.js:35 function"},
{(const void*)f4870, "meet.js:98 tone3"}, {(const void*)w4870, "meet.js:98 tone3"},
{(const void*)f4927, "lines.js:17 pt"},
{(const void*)f5018, "skin.js:18 P15"},
{(const void*)w5062, "solid.js:13 function"},
{(const void*)w5086, "solid.js:39 function"},
{(const void*)w5087, "solid.js:39 function"},
{(const void*)f5106, "solid.js:59 uS"},
{(const void*)f5191, "solid.js:100 tex3"}, {(const void*)w5191, "solid.js:100 tex3"},
{(const void*)f5274, "rows.js:7 out10"},
{(const void*)w5396, "order.js:12 function"},
{(const void*)w5488, "board.js:69 function"},
{(const void*)f5682, "story.js:578 put7"},
{(const void*)w5755, "career.js:75 function"},
{(const void*)f5792, "career.js:359 atThePump"},
{(const void*)w5965, "career.js:929 function"},
{(const void*)f6019, "shopyard.js:23 rick"},
{(const void*)w6062, "shoprudy.js:40 function"},
{(const void*)w6095, "shopmarta.js:20 function"},
{(const void*)w6301, "shophome.js:64 function"},
{(const void*)w6340, "shopshed.js:17 function"},
{(const void*)w6424, "shopshed.js:219 function"},
{(const void*)w6439, "shopshed.js:233 function"},
{(const void*)f6586, "shopacts.js:71 drop2"},
{(const void*)w6590, "shopacts.js:76 function"},
{(const void*)w6744, "shopbig.js:54 function"},
{(const void*)f6842, "main.js:223 set8"}, {(const void*)w6842, "main.js:223 set8"},
{(const void*)w6879, "main.js:570 function"},
{(const void*)f6897, "main.js:671 clock7"},
{(const void*)w6927, "shim.js:2 getElementById"},
{(const void*)w6936, "clocks.js:1 large"},
{(const void*)w6995, "draw.js:121 constructor"},
{(const void*)w7008, "draw.js:170 there"},
{(const void*)w7013, "draw.js:179 keys"},
{(const void*)f7144, "draw.js:378 X"},
{(const void*)f7153, "dials2.js:12 at19"},
{(const void*)w7176, "dials2.js:57 live"},
{(const void*)w7335, "dials2.js:464 max"},
{(const void*)w7541, "dials.js:392 back"},
{(const void*)w7598, "dials.js:451 pos"},
{(const void*)w7621, "dials.js:509 place"},
{(const void*)w7624, "dials.js:526 function"},
{(const void*)f7653, "dials.js:604 lamp8"},
{(const void*)w7676, "clocks.js:27 S"},
{(const void*)w7715, "clocks.js:210 function"},
{(const void*)w7849, "ready.js:17 say"},
{(const void*)w7852, "ready.js:21 function"},
{(const void*)w7872, "leafwork.js:10 round"},
{(const void*)w7964, "paint.js:86 draw"},
{(const void*)w7966, "paint.js:88 draw"},
{(const void*)w7978, "paint.js:112 ruby"},
{(const void*)w8005, "loads.js:31 rod"},
{(const void*)f8017, "stands.js:18 over25"},
{(const void*)w8149, "traffic.js:187 nose"},
{(const void*)w8176, "traffic.js:248 face"},
{(const void*)w8228, "traffic.js:320 back"},
{(const void*)w8232, "traffic.js:341 sheets"},
{(const void*)w8277, "traffic.js:424 lid"},
{(const void*)w8333, "traffic.js:510 face"},
{(const void*)w8406, "traffic.js:641 back"},
{(const void*)w8413, "traffic.js:650 back"},
{(const void*)w8618, "carpipes.js:18 function"},
{(const void*)w8660, "carart.js:1486 function"},
{(const void*)w8737, "young.js:243 front"},
{(const void*)w8958, "icons.js:380 rear"},
{(const void*)w8986, "icons.js:715 draw"},
{(const void*)w9020, "cars3.js:199 bonnet"},
{(const void*)w9221, "room.js:27 function"},
{(const void*)w9348, "blades.js:29 constructor"},
{(const void*)w9395, "built.js:11 lookOf"},
{(const void*)w9422, "form.js:42 stroke"},
{(const void*)f9442, "townside.js:19 blob3"},
{(const void*)w9448, "townside.js:29 function"},
{(const void*)w9549, "germanykit.js:69 mirror3"},
{(const void*)w9570, "water.js:83 at"},
{(const void*)w9625, "germanyview.js:99 function"},
{(const void*)w9694, "germanydom.js:56 cab"},
{(const void*)w9712, "germanydom.js:90 stadium"},
{(const void*)w9716, "germanydom.js:102 regions"},
{(const void*)w9832, "alpsview.js:7 lamp2"},
{(const void*)w9903, "alpsview.js:131 chamois"},
{(const void*)w9917, "alpsview.js:144 sledge"},
{(const void*)w10046, "germanyland.js:17 sandstone"},
{(const void*)w10262, "groves.js:56 shrubsAt"},
{(const void*)w10295, "roadfine.js:47 tuk"},
{(const void*)f10306, "roadfine.js:74 on14"},
{(const void*)f10403, "roadfast.js:49 put7"},
{(const void*)w10711, "traffic.js:185 function"},
{(const void*)w10714, "traffic.js:237 lanes"},
{(const void*)w10847, "roadage.js:171 pits"},
{(const void*)w10855, "figure.js:5 lim"},
{(const void*)w10892, "figure.js:44 sitsip"},
{(const void*)w10921, "figure.js:73 shrug"},
{(const void*)w10991, "fauna.js:11 blend3"},
{(const void*)w11059, "roadside.js:33 wet"},
{(const void*)w11241, "roadstop.js:101 shop"},
{(const void*)w11255, "roadstop.js:132 function"},
{(const void*)g11300, "stationlocal.js:6 function"}, {(const void*)w11300, "stationlocal.js:6 function"},
{(const void*)w11348, "stationrest.js:32 function"},
{(const void*)w11356, "stationmoonrest.js:7 function"},
{(const void*)g11441, "stationplays.js:122 function"}, {(const void*)w11441, "stationplays.js:122 function"},
{(const void*)w11483, "stationlife.js:56 say"},
{(const void*)w11487, "stationlife.js:72 r"},
{(const void*)w11490, "stationlife.js:72 place"},
{(const void*)w11543, "stationlife.js:137 function"},
{(const void*)w11779, "shopthings.js:1 Pen"},
{(const void*)w11784, "shopthings.js:1 bottles"},
{(const void*)w11946, "clouds.js:209 heavenOf"},
{(const void*)w12089, "wild.js:152 function"},
{(const void*)w12110, "weatherview.js:69 function"},
{(const void*)w12163, "shopthings.js:24 ink"},
{(const void*)w12246, "shopthings.js:132 plant2"},
{(const void*)w12277, "shopwrecks.js:67 function"},
{(const void*)w12286, "shopwrecks.js:77 function"},
{(const void*)w12411, "light.js:47 function"},
{(const void*)w12461, "roadview.js:83 function"},
{(const void*)w12471, "roadview.js:118 tan"},
{(const void*)w12500, "roadview.js:157 topOf"},
{(const void*)w12514, "roadview.js:178 poly"},
{(const void*)w12565, "alpssights.js:71 function"},
{(const void*)w12591, "alpsvillage.js:6 at7"},
{(const void*)w12592, "alpsvillage.js:6 r"},
{(const void*)w12679, "alpsland.js:42 function"},
{(const void*)w12682, "alpsland.js:68 sign2"},
{(const void*)w12714, "alpsregions.js:40 species"},
{(const void*)w12735, "alpslittles.js:21 scooters"},
{(const void*)w12874, "nevadaview.js:175 oldstation"},
{(const void*)w12903, "nevadaview.js:237 pinnacle"},
{(const void*)w13019, "nevadaland.js:75 share"},
{(const void*)w13170, "nevadasights.js:75 school"},
{(const void*)w13174, "nevadasights.js:79 function"},
{(const void*)w13249, "nevadasights.js:161 function"},
{(const void*)w13401, "nevadalittles.js:184 gasruin"},
{(const void*)w13415, "nevadacity.js:11 function"},
{(const void*)w13451, "nevadacity.js:88 rimpoint"},
{(const void*)w13475, "nevada.js:4 dryDay"},
{(const void*)w13548, "africaplants.js:35 tuft"},
{(const void*)w13628, "africalittles.js:60 bikeman"},
{(const void*)w13663, "africalittles.js:91 camp"},
{(const void*)w13715, "africaview.js:45 domes"},
{(const void*)w13759, "africaview.js:104 shoreline"},
{(const void*)w13765, "africaview.js:154 function"},
{(const void*)w13818, "africamarket.js:17 cloth"},
{(const void*)w13956, "asiaview.js:216 foot4"},
{(const void*)w13968, "asiaview.js:240 waterfall"},
{(const void*)w13993, "asiaview.js:308 bay"},
{(const void*)w14024, "asiaview.js:356 spirit"},
{(const void*)w14032, "asiaview.js:368 buffalo"},
{(const void*)w14050, "asiaview.js:399 lookout"},
{(const void*)w14100, "asiaplaces.js:155 caverock"},
{(const void*)w14151, "asiaplaces.js:208 villagemosque"},
{(const void*)w14204, "africaplaces.js:24 function"},
{(const void*)w14213, "africaplaces.js:94 function"},
{(const void*)w14337, "africa.js:32 function"},
{(const void*)w14355, "africa.js:89 dry"},
{(const void*)f14380, "africa.js:193 to2"},
{(const void*)w14440, "asiabazaar.js:66 function"},
{(const void*)w14629, "floridaview.js:234 gullflock"},
{(const void*)w14632, "floridaview.js:237 skater"},
{(const void*)f14885, "floridacity.js:7 park4"},
{(const void*)w14933, "florida.js:36 function"},
{(const void*)w14984, "moonlock.js:12 function"},
{(const void*)w15194, "mooncity.js:16 ground"},
{(const void*)w15261, "moonlockview.js:13 function"},
{(const void*)w15291, "moonlockview.js:118 F"},
{(const void*)w15300, "moonlockview.js:123 paint"},
{(const void*)f15409, "dreamview.js:122 L_"},
{(const void*)w15428, "dreamview.js:156 drill"},
{(const void*)w15576, "japantokyo.js:141 oldshop"},
{(const void*)w15652, "japanplaces.js:37 factoryhall"},
{(const void*)f15656, "japanplaces.js:40 g"},
{(const void*)w15686, "japanplaces.js:69 function"},
{(const void*)w16014, "stamps.js:57 function"},
{(const void*)w16071, "sown.js:5 spot4"},
{(const void*)f16120, "roofs.js:75 h4"},
{(const void*)w16208, "portal.js:28 styleOf"},
{(const void*)w16216, "sites.js:15 function"},
{(const void*)w16217, "sites.js:16 lettersWide"},
{(const void*)w16285, "sites.js:111 perch"},
{(const void*)f16354, "sites.js:219 put7"},
{(const void*)w16467, "moon.js:25 closed"},
{(const void*)w16499, "moon.js:62 q2"},
{(const void*)w16520, "moon.js:74 function"},
{(const void*)w16558, "moon.js:112 function"},
{(const void*)f16571, "moon.js:126 stopNear"}, {(const void*)w16571, "moon.js:126 stopNear"},
{(const void*)w16644, "moon.js:158 function"},
{(const void*)w16668, "moon.js:167 bridge"},
{(const void*)w16685, "moon.js:182 km"},
{(const void*)w16739, "form3.js:10 inside10"},
{(const void*)f16780, "houses.js:8 flies"},
{(const void*)w16781, "houses.js:8 function"},
{(const void*)w16986, "scene.js:185 function"},
{(const void*)w17024, "scene.js:207 function"},
{(const void*)w17043, "scene.js:226 function"},
{(const void*)w17081, "scene.js:264 post"},
{(const void*)w17234, "scene.js:454 bare"},
{(const void*)w17262, "sky.js:45 show"},
{(const void*)w17505, "moonview.js:51 function"},
{(const void*)w17532, "folk.js:7 drop"},
{(const void*)w17564, "sunmap.js:25 function"},
{(const void*)w17570, "rubber.js:11 put"},
{(const void*)w17606, "others.js:60 solids"},
{(const void*)w17676, "view.js:27 function"},
{(const void*)w17753, "view.js:167 function"},
{(const void*)w17977, "scene.js:383 after"},
{(const void*)w17992, "scene.js:412 step"},
{(const void*)w18130, "ride.js:51 function"},
{(const void*)w18183, "strip.js:93 line"},
{(const void*)w18225, "profile.js:11 list"},
{(const void*)w18299, "ground.js:20 bears2"},
{(const void*)w18321, "body.js:8 halfWide"},
{(const void*)w18397, "rivals.js:73 slotted"},
{(const void*)w18405, "rivals.js:102 soon"},
{(const void*)w18499, "crowd.js:55 love"},
{(const void*)w18509, "crowd.js:99 function"},
{(const void*)w18649, "surroundlife.js:58 function"},
{(const void*)w18653, "surroundlife.js:63 function"},
{(const void*)w18663, "surroundlife.js:73 function"},
{(const void*)w18721, "surroundlife.js:134 function"},
{(const void*)w18722, "surroundlife.js:135 function"},
{(const void*)w18806, "surroundlife.js:210 function"},
{(const void*)w18828, "surround.js:37 function"},
{(const void*)w18855, "surround.js:64 function"},
{(const void*)w18862, "surround.js:72 function"},
{(const void*)w19129, "station.js:169 shape"},
{(const void*)w19280, "announcer.js:108 wipe"},
{(const void*)w19294, "announcer.js:118 hush"},
{(const void*)w19385, "venue.js:36 roofed"},
{(const void*)w19451, "venue.js:127 function"},
{(const void*)w19562, "roaddock.js:64 edge"},
{(const void*)w19621, "reins.js:17 say"},
{(const void*)w19636, "reins.js:42 function"},
{(const void*)w19669, "tour.js:23 id"},
{(const void*)w19724, "tour.js:131 function"},
{(const void*)w19796, "tour.js:292 function"},
{(const void*)w19824, "jpg.js:20 function"},
{(const void*)w19829, "jpg.js:33 take"},
{(const void*)w19889, "hello.js:91 gauge"},
{(const void*)w19910, "pad.js:36 function"},
{(const void*)w19978, "fed.js:36 add"},
{(const void*)w19989, "heat.js:34 function"},
{(const void*)w20010, "heat.js:70 tick"},
{(const void*)w20024, "yearday.js:4 monthOf"},
{(const void*)w20055, "story.js:62 lines"},
{(const void*)w20202, "story.js:322 none"},
{(const void*)w20227, "story.js:363 none"},
{(const void*)w20310, "story.js:511 function"},
{(const void*)w20318, "story.js:592 lineId"},
{(const void*)w20361, "career.js:113 whose"},
{(const void*)w20383, "career.js:192 function"},
{(const void*)w20389, "career.js:205 baseOf2"},
{(const void*)w20625, "career.js:565 advertise"},
{(const void*)w20632, "career.js:573 dyno"},
{(const void*)w20682, "career.js:634 next"},
{(const void*)w20717, "career.js:676 premiumOf"},
{(const void*)w20848, "career.js:1024 function"},
{(const void*)w20851, "career.js:1024 function"},
{(const void*)w20928, "career.js:1075 scene"},
{(const void*)w20968, "careerrun.js:68 tick"},
{(const void*)f20995, "careerrun.js:119 row9"},
{(const void*)f21084, "shopcar.js:41 line10"},
{(const void*)w21085, "shopcar.js:55 sparks2"},
{(const void*)w21109, "shopmarta.js:43 function"},
{(const void*)w21139, "shopollie.js:1 HALF"},
{(const void*)w21150, "shopollie.js:1 extras"},
{(const void*)w21192, "shopollie.js:33 star2"},
{(const void*)w21322, "shopollie.js:187 function"},
{(const void*)w21371, "shopdrive.js:1 plan"},
{(const void*)w21392, "shopdrive.js:60 function"},
{(const void*)w21516, "shophome.js:133 function"},
{(const void*)w21695, "shopacts.js:9 nutAt"},
{(const void*)w21889, "shopsound.js:21 ctx"},
{(const void*)w21964, "shop.js:56 w"},
{(const void*)w22080, "shopdeal.js:6 S41"},
{(const void*)w22099, "shopdeal.js:47 back"},
{(const void*)w22131, "shopdeal.js:106 buy"},
{(const void*)w22207, "firstplaces.js:14 planks2"},
{(const void*)w22264, "firstplaces.js:118 live"},
{(const void*)w22305, "firstevening.js:29 function"},
{(const void*)f22384, "firstevening.js:175 n0"},
{(const void*)w22400, "firstevening.js:181 function"},
{(const void*)w22437, "tin.js:54 sheets"},
{(const void*)w22473, "tin.js:109 function"},
{(const void*)w22557, "weekcard.js:65 back"},
{(const void*)w22593, "weekcard.js:102 function"},
{(const void*)w22595, "weekcard.js:102 function"},
{(const void*)w22613, "weekcard.js:115 back"},
{(const void*)w22702, "weekcard.js:175 function"},
{(const void*)w22738, "weekcard.js:199 constructor"},
{(const void*)w22753, "weekcard.js:214 function"},
{(const void*)w22756, "storynear.js:23 curve7"},
{(const void*)w22880, "storyart.js:107 martas"},
{(const void*)w22904, "storyart.js:121 back"},
{(const void*)w22961, "storyart.js:144 back"},
{(const void*)w23028, "storyart.js:188 glass"},
{(const void*)w23133, "storyart.js:222 function"},
{(const void*)w23166, "storyart.js:244 constructor"},
{(const void*)w23198, "storyview.js:40 heard"},
{(const void*)w23226, "roadpages.js:21 constructor"},
{(const void*)w23241, "roadpages.js:32 function"},
{(const void*)w23248, "roadpages.js:39 card"},
{(const void*)w23269, "roadcards.js:27 palm6"},
{(const void*)w23550, "careerview.js:229 steps"},
{(const void*)w23607, "careerview.js:283 function"},
{(const void*)w23664, "main.js:95 function"},
{(const void*)w23665, "main.js:99 mutedHere"},
{(const void*)w23685, "main.js:181 ended"},
{(const void*)w23687, "main.js:183 function"},
{(const void*)w23719, "main.js:260 pro"},
{(const void*)w23814, "main.js:320 atLine"},
{(const void*)w23864, "main.js:392 unfold"},
{(const void*)w23904, "main.js:419 function"},
{(const void*)w24193, "main.js:639 function"},
{(const void*)w24258, "main.js:835 what"},
{(const void*)w24274, "makerwork.js:3 send"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
