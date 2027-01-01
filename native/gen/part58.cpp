#include "game.hpp"
// function 19937
Value w219(const Call& c) { (void)c;     Value v_10203 = c[0]; 
return Value((-num(v_10203)));
}
// pipesOf 20215
Value f224(Value i_10248, Value d_10249) { Globals& G = *now_; 
Value out10_10250 = Value(object()); Value tips_10251 = Value(array()); Value tubes2_10252 = Value(array()); Value P15_10253 = element(G.PIPES_672, i_10248);
for (Walk t3061(({ const Value t3067 = ({ Value t3063; t3063 = ({ const Value t3065 = ({ const Value t3064 = P15_10253; if (t3064.none()) goto L3062; get(t3064, NM(304), SITE(1475)); }); if (t3065.none()) goto L3062; ({ const Value t3066[] = {TX(67)}; invoke(t3065, NM(20), SITE(1476), t3066, uint32_t(1)); }); }); L3062: t3063; }); truthy(t3067) ? t3067 : Value(array()); })); t3061.next();) { Value ref_10254 = t3061.now();
{
const Value t3070 = listOf(({ const Value t3068 = ref_10254; ({ const Value t3069[] = {TX(115)}; invoke(t3068, NM(20), SITE(1477), t3069, uint32_t(1)); }); })); Value k_10255 = element(t3070, 0.0); Value r4_10256 = element(t3070, 1.0); const Value t3075 = listOf(({ const Value t3073 = ({ const Value t3071 = r4_10256; ({ const Value t3072[] = {TX(114)}; invoke(t3071, NM(20), SITE(1478), t3072, uint32_t(1)); }); }); ({ const Value t3074[] = {global(NM(305), SITE(1479))}; invoke(t3073, NM(16), SITE(1480), t3074, uint32_t(1)); }); })); Value a2_10257 = element(t3075, 0.0); Value t3076 = element(t3075, 1.0); if (t3076.undef()) t3076 = a2_10257; Value b_10258 = t3076;
(void)({ const Value t3077 = construct(global(NM(306), SITE(1481)), nullptr, uint32_t(0)); put(out10_10250, k_10255, t3077); t3077; });
{ Value n3_10259 = a2_10257;
for (; less(n3_10259, b_10258, 2); (n3_10259 = Value((num(n3_10259) + 1.0)))) {
(void)({ const Value t3079 = element(out10_10250, k_10255); ({ const Value t3080[] = {n3_10259}; invoke(t3079, NM(307), SITE(1482), t3080, uint32_t(1)); }); });
} }
}
}
for (Walk t3081(({ const Value t3085 = ({ Value t3083; t3083 = ({ const Value t3084 = P15_10253; if (t3084.none()) goto L3082; get(t3084, NM(308), SITE(1483)); }); L3082: t3083; }); truthy(t3085) ? t3085 : Value(array()); })); t3081.next();) { Value t_10260 = t3081.now();
{
Value m3_10261 = ({ const Value t3086 = t_10260; ({ const Value t3087[] = {regex(TX(228), "")}; invoke(t3086, NM(309), SITE(1484), t3087, uint32_t(1)); }); });
(void)({ const Value t3088 = tubes2_10252; ({ const Value t3089[] = {made(SHAPE(27), {Value(num(element(m3_10261, 1.0))), element(m3_10261, 2.0), ({ const Value t3090[] = {element(m3_10261, 3.0)}; call(G.nums_674, undefined, t3090, uint32_t(1)); })})}; invoke(t3088, NM(2), SITE(1485), t3089, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_10249, NM(189), SITE(1486))) && !truthy(get(d_10249, NM(310), SITE(1487)))) && !truthy(get(d_10249, NM(311), SITE(1488))))) {
(void)({ const Value t3092 = ({ const Value t3091[] = {get(d_10249, NM(312), SITE(1489))}; call(G.split2_673, undefined, t3091, uint32_t(1)); }); ({ const Value t3093[] = {Value(function(w225, "", 2, {out10_10250, d_10249, tubes2_10252, tips_10251}, 2))}; invoke(t3092, NM(21), SITE(1490), t3093, uint32_t(1)); }); });
}
return made(SHAPE(28), {out10_10250, tips_10251, tubes2_10252});
}
// function 23546
Value w252(const Call& c) { Globals& G = *now_; (void)c;     Value t_10480 = c[0]; 
const Value t3511 = listOf(({ const Value t3510[] = {t_10480}; call(G.num3_687, undefined, t3510, uint32_t(1)); })); Value at19_10481 = element(t3511, 0.0); Value wi_10482 = element(t3511, 1.0); Value wo2_10483 = element(t3511, 2.0); Value t3512 = element(t3511, 3.0); if (t3512.undef()) t3512 = Value(0.0); Value lean6_10484 = t3512; Value t3513 = element(t3511, 4.0); if (t3513.undef()) t3513 = Value(0.0); Value lin2_10485 = t3513; Value t3514 = element(t3511, 5.0); if (t3514.undef()) t3514 = Value(0.0); Value rk_10486 = t3514; Value t3515 = element(t3511, 6.0); if (t3515.undef()) t3515 = Value(0.0); Value mid6_10487 = t3515; Value t3516 = element(t3511, 7.0); if (t3516.undef()) t3516 = Value(0.0); Value wk_10488 = t3516;
return made(SHAPE(35), {at19_10481, wi_10482, wo2_10483, lean6_10484, lin2_10485, rk_10486, mid6_10487, wk_10488});
}
// edge8 23554
Value f254(Value s2_10496, double g_10497, Value r0_10469, Value r12_10470) { 
return listed({f253(s2_10496, r0_10469, ({ Value t3519 = get(s2_10496, NM(335), SITE(1814)); add(t3519, Value((g_10497 * num(get(s2_10496, NM(333), SITE(1815)))))); })), ({ double t3523 = std::sqrt(({ double t3521 = (num(r12_10470) * num(r12_10470)); (t3521 - Jpow(num(({ Value t3520 = get(s2_10496, NM(245), SITE(1816)); add(t3520, Value((g_10497 * num(get(s2_10496, NM(334), SITE(1817)))))); })), 2.0)); })); f253(s2_10496, Value(t3523), ({ Value t3522 = get(s2_10496, NM(245), SITE(1818)); add(t3522, Value((g_10497 * num(get(s2_10496, NM(334), SITE(1819)))))); })); })});
}
// function 23810
Value w276(const Call& c) { (void)c;     Value t_10664 = c[0]; 
return ({ const Value t3837 = t_10664; invoke(t3837, NM(328), SITE(1964), nullptr, uint32_t(0)); });
}
// function 24679
Value w337(const Call& c) { (void)c;   const Value z_11017 = c.fn->held_()[0]; const Value tone3_10775 = c.fn->held_()[1];  const Value t5219 = listOf(c[0]); Value t_11018 = element(t5219, 0.0); Value h4_11019 = element(t5219, 1.0); 
return ({ const Value t5220 = z_11017; ({ const Value t5221[] = {t_11018, ({ const Value t5222[] = {h4_11019}; call(tone3_10775, undefined, t5222, uint32_t(1)); })}; invoke(t5220, NM(45), SITE(3096), t5221, uint32_t(2)); }); });
}
// wheel6 24956
Value f351(Value w_11097, Value n3_11098, Value o_10762, Value ctx_10757, Value roll6_10784, Value dir_10766, Value p_10765, Value lv_10770, double W9_10782, double u_10783, Value base11_10785, Value P15_10774, Value rubber2_10797, Value ink2_10776, Value tone3_10775, double fin2_10772, Value a2_10763, bool bare6_10773, bool tiny_10781) { Globals& G = *now_; 
if (truthy(({ const bool t5419 = (less(n3_11098, Value(0.0), 1) && equal(n3_11098, get(o_10762, NM(441), SITE(3238)))); t5419 ? Value(t5419) : ({ Value t5416; t5416 = ({ const Value t5417 = get(o_10762, NM(442), SITE(3239)); if (t5417.none()) goto L5415; ({ const Value t5418[] = {n3_11098}; invoke(t5417, NM(443), SITE(3240), t5418, uint32_t(1)); }); }); L5415: t5416; }); }))) {
return undefined;
}
bool burst_11099 = equal(n3_11098, get(o_10762, NM(212), SITE(3241))); double low9_11100 = (burst_11099 ? (Jmax(0.0, (({ Value t5420 = get(w_11097, NM(61), SITE(3242)); (num(t5420) - num(get(w_11097, NM(68), SITE(3243)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t5421 = ctx_10757; invoke(t5421, NM(35), SITE(3244), nullptr, uint32_t(0)); });
(void)({ const Value t5422 = ctx_10757; ({ const Value t5423[] = {Value((num(get(w_11097, NM(7), SITE(3245))) * 100.0)), Value(((num(get(w_11097, NM(61), SITE(3246))) * 100.0) - low9_11100))}; invoke(t5422, NM(187), SITE(3247), t5423, uint32_t(2)); }); });
double R6_11101 = (num(get(w_11097, NM(61), SITE(3248))) * 100.0); double r4_11102 = (num(get(w_11097, NM(68), SITE(3249))) * 100.0);
(void)({ const Value t5424 = ctx_10757; invoke(t5424, NM(119), SITE(3250), nullptr, uint32_t(0)); });
if (burst_11099) {
{
double N8_11113 = 26.0; double q2_11114 = (num((truthy(n3_11098) ? ({ const Value t5425 = get(o_10762, NM(444), SITE(3251)); !t5425.none() ? t5425 : roll6_10784; }) : roll6_10784)) * num(dir_10766)); double floor9_11115 = (low9_11100 - R6_11101);
{ double m3_11119 = 0.0;
for (; (m3_11119 < N8_11113); (m3_11119 = (m3_11119 + 1.0))) {
{
double e_11120 = ((-q2_11114) + (({ double t5427 = m3_11119; (t5427 * G.TAU6_678); }) / N8_11113)); double l2_11121 = (r4_11102 + ((R6_11101 - r4_11102) * ((Jmod(m3_11119, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f352(m3_11119))))));
(void)({ const Value t5428 = ctx_10757; ({ const Value t5429[] = {Value((std::cos(e_11120) * l2_11121)), Value(Jmax(floor9_11115, (std::sin(e_11120) * l2_11121)))}; invoke(t5428, NM(276), SITE(3252), t5429, uint32_t(2)); }); });
}
} }
(void)({ const Value t5430 = ctx_10757; invoke(t5430, NM(277), SITE(3253), nullptr, uint32_t(0)); });
(void)({ const Value t5431 = ctx_10757; ({ const Value t5432[] = {Value(((-r4_11102) * 1.02)), Value(floor9_11115)}; invoke(t5431, NM(326), SITE(3254), t5432, uint32_t(2)); }); });
(void)({ const Value t5433 = ctx_10757; ({ const Value t5434[] = {Value(((-r4_11102) * 1.06)), Value((floor9_11115 + 5.5)), Value(((-r4_11102) * 0.7)), Value((floor9_11115 + 6.0))}; invoke(t5433, NM(327), SITE(3255), t5434, uint32_t(4)); }); });
(void)({ const Value t5435 = ctx_10757; ({ const Value t5436[] = {Value((r4_11102 * 0.7)), Value((floor9_11115 + 6.0))}; invoke(t5435, NM(276), SITE(3256), t5436, uint32_t(2)); }); });
(void)({ const Value t5437 = ctx_10757; ({ const Value t5438[] = {Value((r4_11102 * 1.06)), Value((floor9_11115 + 5.5)), Value((r4_11102 * 1.02)), Value(floor9_11115)}; invoke(t5437, NM(327), SITE(3257), t5438, uint32_t(4)); }); });
(void)({ const Value t5439 = ctx_10757; invoke(t5439, NM(277), SITE(3258), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t5441 = ({ const Value t5440 = get(element(get(p_10765, NM(367), SITE(3259)), n3_11098), NM(346), SITE(3260)); !truthy(t5440) ? t5440 : Value(equal(get(w_11097, NM(83), SITE(3261)), TX(442))); }); !truthy(t5441) ? t5441 : lv_10770; }))) {
{
(void)({ const Value t5442 = ctx_10757; invoke(t5442, NM(35), SITE(3262), nullptr, uint32_t(0)); });
(void)({ const Value t5443 = ctx_10757; ({ const Value t5444[] = {Value(((-num(roll6_10784)) * num(dir_10766)))}; invoke(t5443, NM(279), SITE(3263), t5444, uint32_t(1)); }); });
(void)({ const Value t5445[] = {ctx_10757, Value(R6_11101)}; call(G.knobs_705, undefined, t5445, uint32_t(2)); });
(void)({ const Value t5446 = ctx_10757; invoke(t5446, NM(40), SITE(3264), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5447 = ctx_10757; ({ const Value t5448[] = {Value(0.0), Value(0.0), Value(Jmax(r4_11102, (R6_11101 - ((W9_10782 / u_10783) / 2.0)))), Value(0.0), Value(G.TAU6_678)}; invoke(t5447, NM(275), SITE(3265), t5448, uint32_t(5)); }); });
}
}
Value see3_11103 = get(element(get(p_10765, NM(367), SITE(3266)), n3_11098), NM(346), SITE(3267));
if (truthy(see3_11103)) {
{
(void)({ const Value t5449 = ctx_10757; ({ const Value t5450[] = {Value((r4_11102 - 0.4)), Value(0.0)}; invoke(t5449, NM(326), SITE(3268), t5450, uint32_t(2)); }); });
(void)({ const Value t5451 = ctx_10757; ({ const Value t5452[] = {Value(0.0), Value(0.0), Value((r4_11102 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5451, NM(275), SITE(3269), t5452, uint32_t(5)); }); });
}
}
(void)({ const Value t5453 = G.TYRE_682; set(ctx_10757, NM(27), t5453, SITE(3270)); t5453; });
(void)({ const Value t5454 = base11_10785; set(ctx_10757, NM(30), t5454, SITE(3271)); t5454; });
(void)({ const Value t5455 = ctx_10757; ({ const Value t5456[] = {(truthy(see3_11103) ? TX(194) : TX(443))}; invoke(t5455, NM(204), SITE(3272), t5456, uint32_t(1)); }); });
(void)({ const Value t5458 = (truthy(P15_10774) ? ({ const Value t5457[] = {Value(R6_11101)}; call(rubber2_10797, undefined, t5457, uint32_t(1)); }) : ink2_10776); set(ctx_10757, NM(289), t5458, SITE(3273)); t5458; });
(void)f303(Value((W9_10782 * 0.85)), Value(0.8), u_10783, ctx_10757, base11_10785);
(void)({ const Value t5459 = ctx_10757; invoke(t5459, NM(291), SITE(3274), nullptr, uint32_t(0)); });
(void)({ const Value t5462 = (truthy(P15_10774) ? ({ const Value t5460[] = {({ const Value t5461[] = {get(P15_10774, NM(68), SITE(3275)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5461, uint32_t(3)); })}; call(tone3_10775, undefined, t5460, uint32_t(1)); }) : ink2_10776); set(ctx_10757, NM(289), t5462, SITE(3276)); t5462; });
if (truthy(({ const Value t5465 = ({ const Value t5464 = ({ const Value t5463 = P15_10774; !truthy(t5463) ? t5463 : lv_10770; }); !truthy(t5464) ? t5464 : Value(!burst_11099); }); !truthy(t5465) ? t5465 : Value(((R6_11101 - r4_11102) > 2.0)); }))) {
{
Value g_11122 = ({ const Value t5466 = ctx_10757; ({ const Value t5467[] = {Value(0.0), Value(0.0), Value(r4_11102), Value(0.0), Value(0.0), Value(R6_11101)}; invoke(t5466, NM(44), SITE(3277), t5467, uint32_t(6)); }); });
for (Walk t5468(listed({listed({Value(0.0), TX(444)}), listed({Value(0.12), TX(414)}), listed({Value(0.42), TX(445)}), listed({Value(0.66), TX(446)}), listed({Value(0.8), TX(447)}), listed({Value(0.9), TX(448)}), listed({Value(1.0), TX(404)})})); t5468.next();) { const Value t5469 = listOf(t5468.now()); Value t_11123 = element(t5469, 0.0); Value h4_11124 = element(t5469, 1.0);
(void)({ const Value t5470 = g_11122; ({ const Value t5471[] = {t_11123, ({ const Value t5472[] = {h4_11124}; call(tone3_10775, undefined, t5472, uint32_t(1)); })}; invoke(t5470, NM(45), SITE(3278), t5471, uint32_t(2)); }); });
}
(void)({ const Value t5473 = ctx_10757; invoke(t5473, NM(119), SITE(3279), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = ctx_10757; ({ const Value t5475[] = {Value(0.0), Value(0.0), Value((R6_11101 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5474, NM(275), SITE(3280), t5475, uint32_t(5)); }); });
(void)({ const Value t5476 = ctx_10757; ({ const Value t5477[] = {Value(r4_11102), Value(0.0)}; invoke(t5476, NM(326), SITE(3281), t5477, uint32_t(2)); }); });
(void)({ const Value t5478 = ctx_10757; ({ const Value t5479[] = {Value(0.0), Value(0.0), Value(r4_11102), Value(0.0), Value(G.TAU6_678)}; invoke(t5478, NM(275), SITE(3282), t5479, uint32_t(5)); }); });
(void)({ const double t5481 = ({ double t5480 = (num(base11_10785) * (equal(lv_10770, Value(2.0)) ? 1.0 : 0.8)); (t5480 * (truthy(see3_11103) ? 0.8 : 1.0)); }); set(ctx_10757, NM(30), Value(t5481), SITE(3283)); t5481; });
(void)({ const Value t5482 = g_11122; set(ctx_10757, NM(27), t5482, SITE(3284)); t5482; });
(void)({ const Value t5483 = ctx_10757; ({ const Value t5484[] = {TX(194)}; invoke(t5483, NM(204), SITE(3285), t5484, uint32_t(1)); }); });
if (equal(lv_10770, Value(2.0))) {
{
(void)({ const Value t5485 = ctx_10757; invoke(t5485, NM(119), SITE(3286), nullptr, uint32_t(0)); });
(void)({ const Value t5486 = ctx_10757; ({ const Value t5487[] = {Value(0.0), Value(0.0), Value((r4_11102 + ((R6_11101 - r4_11102) * 0.72))), Value(0.0), Value(G.TAU6_678)}; invoke(t5486, NM(275), SITE(3287), t5487, uint32_t(5)); }); });
(void)f303(Value(0.7), Value((0.3 * fin2_10772)), u_10783, ctx_10757, base11_10785);
(void)({ const Value t5489 = ({ const Value t5488[] = {TX(449)}; call(tone3_10775, undefined, t5488, uint32_t(1)); }); set(ctx_10757, NM(289), t5489, SITE(3288)); t5489; });
(void)({ const Value t5490 = ctx_10757; invoke(t5490, NM(291), SITE(3289), nullptr, uint32_t(0)); });
(void)({ const Value t5493 = ({ const Value t5491[] = {({ const Value t5492[] = {get(P15_10774, NM(68), SITE(3290)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5492, uint32_t(3)); })}; call(tone3_10775, undefined, t5491, uint32_t(1)); }); set(ctx_10757, NM(289), t5493, SITE(3291)); t5493; });
}
}
}
}
if (truthy(({ const Value t5495 = ({ const bool t5494 = equal(get(w_11097, NM(83), SITE(3292)), TX(92)); !t5494 ? Value(t5494) : P15_10774; }); !truthy(t5495) ? t5495 : Value(!burst_11099); }))) {
{
(void)({ const Value t5496 = ctx_10757; invoke(t5496, NM(119), SITE(3293), nullptr, uint32_t(0)); });
(void)({ const Value t5497 = ctx_10757; ({ const Value t5498[] = {Value(0.0), Value(0.0), Value((((R6_11101 * 0.86) + r4_11102) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5497, NM(275), SITE(3294), t5498, uint32_t(5)); }); });
(void)({ const double t5499 = ((R6_11101 * 0.86) - r4_11102); set(ctx_10757, NM(290), Value(t5499), SITE(3295)); t5499; });
(void)({ const Value t5500 = base11_10785; set(ctx_10757, NM(30), t5500, SITE(3296)); t5500; });
(void)({ const Value t5502 = ({ const Value t5501[] = {TX(450)}; call(tone3_10775, undefined, t5501, uint32_t(1)); }); set(ctx_10757, NM(289), t5502, SITE(3297)); t5502; });
(void)({ const Value t5503 = ctx_10757; invoke(t5503, NM(291), SITE(3298), nullptr, uint32_t(0)); });
(void)({ const Value t5506 = ({ const Value t5504[] = {({ const Value t5505[] = {get(P15_10774, NM(68), SITE(3299)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5505, uint32_t(3)); })}; call(tone3_10775, undefined, t5504, uint32_t(1)); }); set(ctx_10757, NM(289), t5506, SITE(3300)); t5506; });
}
} else {
if (truthy(({ const Value t5508 = ({ const bool t5507 = equal(get(w_11097, NM(83), SITE(3301)), TX(92)); !t5507 ? Value(t5507) : lv_10770; }); !truthy(t5508) ? t5508 : Value(!burst_11099); }))) {
{
(void)({ const Value t5509 = ctx_10757; invoke(t5509, NM(119), SITE(3302), nullptr, uint32_t(0)); });
(void)({ const Value t5510 = ctx_10757; ({ const Value t5511[] = {Value(0.0), Value(0.0), Value((((R6_11101 * 0.86) + r4_11102) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5510, NM(275), SITE(3303), t5511, uint32_t(5)); }); });
(void)({ const double t5512 = ((R6_11101 * 0.86) - r4_11102); set(ctx_10757, NM(290), Value(t5512), SITE(3304)); t5512; });
(void)({ const double t5513 = (num(base11_10785) * 0.2); set(ctx_10757, NM(30), Value(t5513), SITE(3305)); t5513; });
(void)({ const Value t5514 = ctx_10757; invoke(t5514, NM(291), SITE(3306), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t5517 = ({ const Value t5516 = ({ const bool t5515 = equal(get(w_11097, NM(83), SITE(3307)), TX(442)); !t5515 ? Value(t5515) : lv_10770; }); !truthy(t5516) ? t5516 : Value(!burst_11099); }); !truthy(t5517) ? t5517 : Value(!truthy(see3_11103)); }))) {
{
(void)({ const Value t5518 = ctx_10757; invoke(t5518, NM(35), SITE(3308), nullptr, uint32_t(0)); });
(void)({ const Value t5519 = ctx_10757; ({ const Value t5520[] = {Value(((-num(roll6_10784)) * num(dir_10766)))}; invoke(t5519, NM(279), SITE(3309), t5520, uint32_t(1)); }); });
(void)({ const Value t5521 = ctx_10757; invoke(t5521, NM(119), SITE(3310), nullptr, uint32_t(0)); });
(void)({ const Value t5522 = ctx_10757; ({ const Value t5523[] = {Value(0.0), Value(0.0), Value((R6_11101 - 1.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5522, NM(275), SITE(3311), t5523, uint32_t(5)); }); });
(void)({ const Value t5524 = ctx_10757; ({ const Value t5525[] = {listed({Value(2.2), Value(3.4)})}; invoke(t5524, NM(445), SITE(3312), t5525, uint32_t(1)); }); });
(void)({ const double t5526 = 2.6; set(ctx_10757, NM(290), Value(t5526), SITE(3313)); t5526; });
(void)({ const Value t5527 = TX(241); set(ctx_10757, NM(325), t5527, SITE(3314)); t5527; });
(void)({ const double t5528 = (num(base11_10785) * 0.45); set(ctx_10757, NM(30), Value(t5528), SITE(3315)); t5528; });
(void)({ const Value t5529 = ctx_10757; invoke(t5529, NM(291), SITE(3316), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = ctx_10757; invoke(t5530, NM(40), SITE(3317), nullptr, uint32_t(0)); });
}
}
bool lead_11104 = (less(n3_11098, Value(0.0), 1) && equal(n3_11098, Value((num(lengthOf(get(a2_10763, NM(236), SITE(3318)), SITE(3319))) - 1.0)))); Value angle_11105 = ((lead_11104 && ({ Value t5532 = get(o_10762, NM(444), SITE(3324)); !equal(t5532, ({ 0.0; undefined; })); })) ? get(o_10762, NM(444), SITE(3320)) : Value(({ double t5531 = (num(roll6_10784) * num(get(element(get(a2_10763, NM(236), SITE(3321)), 0.0), NM(61), SITE(3322)))); (t5531 / num(get(w_11097, NM(61), SITE(3323)))); })));
(void)({ Value t5534; t5534 = ({ const Value t5535 = G.drawCar_7330; const Value t5536 = get(t5535, NM(446), SITE(3325)); if (t5536.none()) goto L5533; ({ const Value t5537[] = {n3_11098, angle_11105, (lead_11104 ? ({ const Value t5538 = get(o_10762, NM(447), SITE(3326)); !t5538.none() ? t5538 : get(o_10762, NM(448), SITE(3327)); }) : get(o_10762, NM(448), SITE(3328)))}; call(t5536, t5535, t5537, uint32_t(3)); }); }); L5533: t5534; });
(void)({ const Value t5539 = ctx_10757; ({ const Value t5540[] = {Value(((-num(angle_11105)) * num(dir_10766)))}; invoke(t5539, NM(279), SITE(3329), t5540, uint32_t(1)); }); });
if (truthy(({ const Value t5541 = see3_11103; !truthy(t5541) ? t5541 : P15_10774; }))) {
{
(void)({ Value t5544 = element(get(p_10765, NM(367), SITE(3330)), n3_11098); Value t5545 = ({ const Value t5543 = (lead_11104 ? ({ const Value t5542 = get(o_10762, NM(447), SITE(3331)); !t5542.none() ? t5542 : get(o_10762, NM(448), SITE(3332)); }) : get(o_10762, NM(448), SITE(3333))); truthy(t5543) ? t5543 : Value(0.0); }); f338(t5544, r4_11102, t5545, (num(angle_11105) * num(dir_10766)), ctx_10757, tone3_10775, u_10783, base11_10785, lv_10770, fin2_10772, P15_10774); });
(void)({ const Value t5546 = ctx_10757; invoke(t5546, NM(40), SITE(3334), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5547 = ctx_10757; ({ const Value t5548[] = {Value(r4_11102), Value(r4_11102)}; invoke(t5547, NM(188), SITE(3335), t5548, uint32_t(2)); }); });
double l_11106 = (1.0 / (u_10783 * r4_11102)); Value metal_11107 = ({ const Value t5549 = P15_10774; !truthy(t5549) ? t5549 : (truthy(get(P15_10774, NM(110), SITE(3338))) ? get(P15_10774, NM(68), SITE(3336)) : get(P15_10774, NM(68), SITE(3337))); });
if (((r4_11102 * u_10783) > 1.6)) {
{
(void)({ const Value t5550 = ctx_10757; invoke(t5550, NM(119), SITE(3339), nullptr, uint32_t(0)); });
(void)({ const Value t5551 = ctx_10757; ({ const Value t5552[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5551, NM(275), SITE(3340), t5552, uint32_t(5)); }); });
(void)({ const double t5553 = ((equal(lv_10770, Value(2.0)) ? 0.9 : 0.8) * l_11106); set(ctx_10757, NM(290), Value(t5553), SITE(3341)); t5553; });
(void)({ const double t5554 = (num(base11_10785) * 0.7); set(ctx_10757, NM(30), Value(t5554), SITE(3342)); t5554; });
(void)({ const Value t5555 = ctx_10757; invoke(t5555, NM(291), SITE(3343), nullptr, uint32_t(0)); });
}
}
Value sp_11108 = element(get(p_10765, NM(367), SITE(3344)), n3_11098); bool fine2_11109 = (equal(lv_10770, Value(2.0)) || ((r4_11102 * u_10783) > G.NEAR_677));
if (truthy(({ const Value t5557 = ({ const Value t5556 = P15_10774; !truthy(t5556) ? t5556 : element(sp_11108, 2.0); }); !truthy(t5557) ? t5557 : Value(fine2_11109); }))) {
(void)f334(sp_11108, metal_11107, roll6_10784, dir_10766, base11_10785, ctx_10757, o_10762, tone3_10775, lv_10770, fin2_10772, P15_10774);
} else {
if (truthy(({ const Value t5559 = ({ const Value t5558 = P15_10774; !truthy(t5558) ? t5558 : Value(fine2_11109); }); !truthy(t5559) ? t5559 : get(sp_11108, NM(345), SITE(3345)); }))) {
(void)f331(sp_11108, metal_11107, l_11106, ({ const Value t5561 = (lead_11104 ? ({ const Value t5560 = get(o_10762, NM(447), SITE(3346)); !t5560.none() ? t5560 : get(o_10762, NM(448), SITE(3347)); }) : get(o_10762, NM(448), SITE(3348))); truthy(t5561) ? t5561 : Value(0.0); }), ctx_10757, tone3_10775, base11_10785, o_10762, roll6_10784, dir_10766);
} else {
if (truthy(({ const Value t5562 = P15_10774; !truthy(t5562) ? t5562 : Value(fine2_11109); }))) {
{
(void)({ const Value t5563 = ctx_10757; invoke(t5563, NM(119), SITE(3349), nullptr, uint32_t(0)); });
(void)({ const Value t5564 = ctx_10757; ({ const Value t5565[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5564, NM(275), SITE(3350), t5565, uint32_t(5)); }); });
(void)({ const Value t5568 = ({ const Value t5566[] = {({ const Value t5567[] = {TX(451), metal_11107, Value(0.16)}; call(G.mix4_712, undefined, t5567, uint32_t(3)); })}; call(tone3_10775, undefined, t5566, uint32_t(1)); }); set(ctx_10757, NM(27), t5568, SITE(3351)); t5568; });
(void)({ const Value t5569 = base11_10785; set(ctx_10757, NM(30), t5569, SITE(3352)); t5569; });
(void)({ const Value t5570 = ctx_10757; invoke(t5570, NM(204), SITE(3353), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5572 = ({ const Value t5571 = P15_10774; !truthy(t5571) ? t5571 : element(sp_11108, 2.0); }); !truthy(t5572) ? t5572 : Value(fine2_11109); }))) {
} else {
if (truthy(({ const Value t5573 = element(sp_11108, 2.0); !truthy(t5573) ? t5573 : Value(fine2_11109); }))) {
{
(void)({ const Value t5574 = ctx_10757; invoke(t5574, NM(119), SITE(3354), nullptr, uint32_t(0)); });
(void)({ const Value t5575 = ctx_10757; ({ const Value t5576[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5575, NM(275), SITE(3355), t5576, uint32_t(5)); }); });
(void)({ const Value t5577 = base11_10785; set(ctx_10757, NM(30), t5577, SITE(3356)); t5577; });
(void)({ const Value t5578 = (bare6_10773 ? TX(308) : G.RIM_684); set(ctx_10757, NM(27), t5578, SITE(3357)); t5578; });
(void)({ const Value t5579 = ctx_10757; invoke(t5579, NM(204), SITE(3358), nullptr, uint32_t(0)); });
if ((!bare6_10773 && less(element(sp_11108, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t5580 = G.VOID_683; set(ctx_10757, NM(27), t5580, SITE(3359)); t5580; });
(void)({ const Value t5581 = ctx_10757; ({ const Value t5582[] = {element(sp_11108, 0.0)}; invoke(t5581, NM(204), SITE(3360), t5582, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t5586 = ({ const Value t5584 = ({ const Value t5583 = P15_10774; !truthy(t5583) ? t5583 : element(sp_11108, 2.0); }); !truthy(t5584) ? t5584 : Value(fine2_11109); }); !truthy(t5586) ? t5586 : Value(!truthy((lead_11104 ? ({ const Value t5585 = get(o_10762, NM(447), SITE(3361)); !t5585.none() ? t5585 : get(o_10762, NM(448), SITE(3362)); }) : get(o_10762, NM(448), SITE(3363))))); }))) {
(void)({ const Value t5587 = TX(397); set(ctx_10757, NM(289), t5587, SITE(3364)); t5587; });
}
(void)({ const double t5588 = ((equal(lv_10770, Value(2.0)) ? 0.8 : 0.75) * l_11106); set(ctx_10757, NM(290), Value(t5588), SITE(3365)); t5588; });
double strong_11110 = (num(base11_10785) * (truthy(lv_10770) ? (truthy(element(sp_11108, 2.0)) ? 0.8 : 0.7) : (tiny_10781 ? 0.4 : 0.55))); Value blur3_11111 = ({ const Value t5590 = (lead_11104 ? ({ const Value t5589 = get(o_10762, NM(447), SITE(3366)); !t5589.none() ? t5589 : get(o_10762, NM(448), SITE(3367)); }) : get(o_10762, NM(448), SITE(3368))); truthy(t5590) ? t5590 : Value(0.0); });
double small11_11112 = (truthy(({ const Value t5594 = ({ const Value t5593 = P15_10774; !truthy(t5593) ? t5593 : Value(!fine2_11109); }); !truthy(t5594) ? t5594 : Value(((r4_11102 * u_10783) > 1.6)); })) ? (truthy(({ const Value t5591 = regex(TX(453), ""); ({ const Value t5592[] = {get(w_11097, NM(83), SITE(3371))}; invoke(t5591, NM(72), SITE(3372), t5592, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_11097, NM(83), SITE(3370)), TX(452)) ? 2.0 : (truthy(get(sp_11108, NM(345), SITE(3369))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t5596 = ({ const Value t5595 = P15_10774; !truthy(t5595) ? t5595 : Value(fine2_11109); }); !truthy(t5596) ? t5596 : get(sp_11108, NM(345), SITE(3373)); }))) {
} else {
if (truthy(blur3_11111)) {
{
(void)({ const Value t5597 = ctx_10757; invoke(t5597, NM(119), SITE(3374), nullptr, uint32_t(0)); });
(void)({ const Value t5598 = ctx_10757; ({ const Value t5599[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU6_678)}; invoke(t5598, NM(275), SITE(3375), t5599, uint32_t(5)); }); });
(void)({ const Value t5600 = ink2_10776; set(ctx_10757, NM(27), t5600, SITE(3376)); t5600; });
(void)({ const double t5601 = ((num(base11_10785) * 0.13) * num(blur3_11111)); set(ctx_10757, NM(30), Value(t5601), SITE(3377)); t5601; });
(void)({ const Value t5602 = ctx_10757; invoke(t5602, NM(204), SITE(3378), nullptr, uint32_t(0)); });
(void)({ const Value t5603 = ctx_10757; invoke(t5603, NM(119), SITE(3379), nullptr, uint32_t(0)); });
for (Walk t5604(listed({Value(0.34), Value(0.66)})); t5604.next();) { Value q2_11125 = t5604.now();
{
(void)({ const Value t5605 = ctx_10757; ({ const Value t5606[] = {q2_11125, Value(0.0)}; invoke(t5605, NM(326), SITE(3380), t5606, uint32_t(2)); }); });
(void)({ const Value t5607 = ctx_10757; ({ const Value t5608[] = {Value(0.0), Value(0.0), q2_11125, Value(0.0), Value(G.TAU6_678)}; invoke(t5607, NM(275), SITE(3381), t5608, uint32_t(5)); }); });
}
}
(void)({ const double t5609 = ((strong_11110 * 0.34) * num(blur3_11111)); set(ctx_10757, NM(30), Value(t5609), SITE(3382)); t5609; });
(void)({ const Value t5610 = ctx_10757; invoke(t5610, NM(291), SITE(3383), nullptr, uint32_t(0)); });
if (less(blur3_11111, Value(0.99), 0)) {
for (Walk t5611(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t5611.next();) { const Value t5612 = listOf(t5611.now()); Value a3_11126 = element(t5612, 0.0); Value q2_11127 = element(t5612, 1.0);
{
(void)({ const Value t5613 = ctx_10757; invoke(t5613, NM(35), SITE(3384), nullptr, uint32_t(0)); });
(void)({ const Value t5614 = ctx_10757; ({ const Value t5615[] = {Value(((num(a3_11126) * num(dir_10766)) * num(blur3_11111)))}; invoke(t5614, NM(279), SITE(3385), t5615, uint32_t(1)); }); });
(void)({ const double t5617 = ({ double t5616 = (strong_11110 * (1.0 - num(blur3_11111))); (t5616 * num((truthy(a3_11126) ? q2_11127 : Value((1.0 - (0.4 * num(blur3_11111))))))); }); set(ctx_10757, NM(30), Value(t5617), SITE(3386)); t5617; });
(void)({ const Value t5618 = ctx_10757; ({ const Value t5619[] = {element(sp_11108, (fine2_11109 ? 0.0 : 1.0))}; invoke(t5618, NM(291), SITE(3387), t5619, uint32_t(1)); }); });
(void)({ const Value t5620 = ctx_10757; invoke(t5620, NM(40), SITE(3388), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t5623 = P15_10774; !truthy(t5623) ? t5623 : ({ const Value t5622 = ({ const Value t5621 = element(sp_11108, 4.0); !truthy(t5621) ? t5621 : Value(fine2_11109); }); truthy(t5622) ? t5622 : Value(small11_11112); }); }))) {
{
(void)({ const double t5624 = strong_11110; set(ctx_10757, NM(30), Value(t5624), SITE(3389)); t5624; });
(void)({ const Value t5625 = ctx_10757; ({ const Value t5626[] = {element(sp_11108, (fine2_11109 ? 0.0 : 1.0))}; invoke(t5625, NM(291), SITE(3390), t5626, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_11112)) {
{
bool L5_11128 = (small11_11112 == 1.0);
for (Walk t5627((L5_11128 ? listed({listed({Value(0.93), TX(454)}), listed({Value(0.62), TX(421)}), listed({Value(0.5), TX(455)}), listed({Value(0.2), TX(456)})}) : ((small11_11112 == 3.0) ? listed({listed({Value(0.98), TX(457)}), listed({Value(0.8), TX(421)}), listed({Value(0.2), TX(457)})}) : listed({listed({Value(0.95), TX(395)}), listed({Value(0.6), TX(454)})})))); t5627.next();) { const Value t5628 = listOf(t5627.now()); Value q2_11129 = element(t5628, 0.0); Value h4_11130 = element(t5628, 1.0);
{
(void)({ const Value t5629 = ctx_10757; invoke(t5629, NM(119), SITE(3391), nullptr, uint32_t(0)); });
(void)({ const Value t5630 = ctx_10757; ({ const Value t5631[] = {Value(0.0), Value(0.0), q2_11129, Value(0.0), Value(G.TAU6_678)}; invoke(t5630, NM(275), SITE(3392), t5631, uint32_t(5)); }); });
(void)({ const Value t5633 = ({ const Value t5632[] = {h4_11130}; call(tone3_10775, undefined, t5632, uint32_t(1)); }); set(ctx_10757, NM(27), t5633, SITE(3393)); t5633; });
(void)({ const Value t5634 = base11_10785; set(ctx_10757, NM(30), t5634, SITE(3394)); t5634; });
(void)({ const Value t5635 = ctx_10757; invoke(t5635, NM(204), SITE(3395), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5639 = ({ const Value t5638 = ({ const Value t5636 = regex(TX(453), ""); ({ const Value t5637[] = {get(w_11097, NM(83), SITE(3396))}; invoke(t5636, NM(72), SITE(3397), t5637, uint32_t(1)); }); }); !truthy(t5638) ? t5638 : P15_10774; }); !truthy(t5639) ? t5639 : Value(fine2_11109); }))) {
(void)({ bool t5640 = equal(get(w_11097, NM(83), SITE(3398)), TX(458)); f346(t5640, l_11106, (num(angle_11105) * num(dir_10766)), blur3_11111, ctx_10757, tone3_10775, base11_10785); });
}
if (truthy(({ const Value t5642 = ({ const bool t5641 = equal(get(w_11097, NM(83), SITE(3399)), TX(452)); !t5641 ? Value(t5641) : P15_10774; }); !truthy(t5642) ? t5642 : Value(fine2_11109); }))) {
{
Value g_11131 = ({ const Value t5643 = ctx_10757; ({ const Value t5644[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t5643, NM(44), SITE(3400), t5644, uint32_t(6)); }); });
(void)({ const Value t5645 = g_11131; ({ const Value t5646[] = {Value(0.0), ({ const Value t5647[] = {TX(459)}; call(tone3_10775, undefined, t5647, uint32_t(1)); })}; invoke(t5645, NM(45), SITE(3401), t5646, uint32_t(2)); }); });
(void)({ const Value t5648 = g_11131; ({ const Value t5649[] = {Value(0.42), ({ const Value t5650[] = {TX(460)}; call(tone3_10775, undefined, t5650, uint32_t(1)); })}; invoke(t5648, NM(45), SITE(3402), t5649, uint32_t(2)); }); });
(void)({ const Value t5651 = g_11131; ({ const Value t5652[] = {Value(0.8), ({ const Value t5653[] = {TX(461)}; call(tone3_10775, undefined, t5653, uint32_t(1)); })}; invoke(t5651, NM(45), SITE(3403), t5652, uint32_t(2)); }); });
(void)({ const Value t5654 = g_11131; ({ const Value t5655[] = {Value(1.0), ({ const Value t5656[] = {TX(455)}; call(tone3_10775, undefined, t5656, uint32_t(1)); })}; invoke(t5654, NM(45), SITE(3404), t5655, uint32_t(2)); }); });
(void)({ const Value t5657 = base11_10785; set(ctx_10757, NM(30), t5657, SITE(3405)); t5657; });
(void)({ const Value t5658 = g_11131; set(ctx_10757, NM(27), t5658, SITE(3406)); t5658; });
(void)({ const Value t5659 = ctx_10757; invoke(t5659, NM(119), SITE(3407), nullptr, uint32_t(0)); });
(void)({ const Value t5660 = ctx_10757; ({ const Value t5661[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU6_678)}; invoke(t5660, NM(275), SITE(3408), t5661, uint32_t(5)); }); });
(void)({ const Value t5662 = ctx_10757; invoke(t5662, NM(204), SITE(3409), nullptr, uint32_t(0)); });
(void)({ const Value t5663 = TX(430); set(ctx_10757, NM(289), t5663, SITE(3410)); t5663; });
(void)({ const double t5664 = (0.8 * l_11106); set(ctx_10757, NM(290), Value(t5664), SITE(3411)); t5664; });
(void)({ const Value t5665 = ctx_10757; invoke(t5665, NM(291), SITE(3412), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5666 = ctx_10757; invoke(t5666, NM(40), SITE(3413), nullptr, uint32_t(0)); });
return undefined;
}
Value w351(const Call& c) { (void)c; const Value o_10762 = c.fn->held_()[0]; const Value ctx_10757 = c.fn->held_()[1]; const Value roll6_10784 = c.fn->held_()[2]; const Value dir_10766 = c.fn->held_()[3]; const Value p_10765 = c.fn->held_()[4]; const Value lv_10770 = c.fn->held_()[5]; const double W9_10782 = num(c.fn->held_()[6]); const double u_10783 = num(c.fn->held_()[7]); const Value base11_10785 = c.fn->held_()[8]; const Value P15_10774 = c.fn->held_()[9]; const Value rubber2_10797 = c.fn->held_()[10]; const Value ink2_10776 = c.fn->held_()[11]; const Value tone3_10775 = c.fn->held_()[12]; const double fin2_10772 = num(c.fn->held_()[13]); const Value a2_10763 = c.fn->held_()[14]; const bool bare6_10773 = truthy(c.fn->held_()[15]); const bool tiny_10781 = truthy(c.fn->held_()[16]); return Value(f351(c[0], c[1], o_10762, ctx_10757, roll6_10784, dir_10766, p_10765, lv_10770, W9_10782, u_10783, base11_10785, P15_10774, rubber2_10797, ink2_10776, tone3_10775, fin2_10772, a2_10763, bare6_10773, tiny_10781)); }
// function 39152
Value w475(const Call& c) { (void)c;   const Value k_12017 = c.fn->held_()[0]; const Value b_11996 = c.fn->held_()[1]; const Value W9_12016 = c.fn->held_()[2];   
Value l_12035 = Value(array()); double n3_12036 = (truthy(get(k_12017, NM(563), SITE(4386))) ? 110.0 : 64.0);
{ double e_12037 = (-n3_12036);
for (; (e_12037 <= n3_12036); (e_12037 = (e_12037 + 1.0))) {
{
Value X_12038 = ({ Value t7154 = get(b_11996, NM(103), SITE(4387)); add(t7154, Value((({ double t7153 = (e_12037 / n3_12036); (t7153 * num(get(b_11996, NM(295), SITE(4388)))); }) * 0.9999))); }); Value S44_12039 = ({ const Value t7155 = W9_12016; ({ const Value t7156[] = {b_11996, X_12038}; invoke(t7155, NM(572), SITE(4389), t7156, uint32_t(2)); }); });
if (truthy(S44_12039)) {
(void)({ const Value t7157 = l_12035; ({ const Value t7158[] = {listed({X_12038, element(S44_12039, 0.0), element(S44_12039, 1.0)})}; invoke(t7157, NM(2), SITE(4390), t7158, uint32_t(1)); }); });
}
}
} }
return l_12035;
}
// cut3 47975
Value f674(Value a2_13475, Value b_13476, double v_13477, Value zones_13261) { 
return ({ const Value t10185 = zones_13261; ({ const Value t10186[] = {listed({a2_13475, Value(v_13477), b_13476})}; invoke(t10185, NM(2), SITE(6220), t10186, uint32_t(1)); }); });
}
// free4 48007
Value f684(Value x_13511, double r4_13512, Value out10_13498, Value was_13506, Value what_13500) { 
return ({ const Value t10217 = ({ const bool t10214 = (less(x_13511, Value(4000.0), 1) && less(x_13511, Value((num(get(out10_13498, NM(207), SITE(6239))) - 4000.0)), 0)); !t10214 ? Value(t10214) : ({ const Value t10212 = was_13506; ({ const Value t10213[] = {Value(function(w685, "", 1, {x_13511}, 2))}; invoke(t10212, NM(529), SITE(6240), t10213, uint32_t(1)); }); }); }); !truthy(t10217) ? t10217 : Value(!truthy(({ const Value t10215 = get(out10_13498, NM(637), SITE(6241)); ({ const Value t10216[] = {Value(function(w686, "", 1, {x_13511, what_13500, Value(r4_13512)}, 2))}; invoke(t10215, NM(73), SITE(6242), t10216, uint32_t(1)); }); }))); });
}
// fuelStop 48283
Value w783(const Call& c) { Globals& G = *now_; (void)c;     Value world_13857 = c[0]; Value a2_13858 = c[1]; Value b_13859 = c[2]; Value dt_13860 = c[3]; Value t10627 = c[4]; if (t10627.undef()) t10627 = Value(object()); const Value t10628 = t10627; needObject(t10628); Value t10629 = get(t10628, NM(751), SITE(6585)); if (t10629.undef()) t10629 = Value(false); Value ask2_13861 = t10629; Value t10630 = get(t10628, NM(647), SITE(6586)); if (t10630.undef()) t10630 = Value(1000000000.0); Value room9_13862 = t10630; Value t10631 = get(t10628, NM(752), SITE(6587)); if (t10631.undef()) t10631 = Value(60.0); Value tank4_13863 = t10631; 
double v_13864 = (less(dt_13860, Value(0.0), 1) ? ((num(b_13859) - num(a2_13858)) / num(dt_13860)) : 0.0); Value hit3_13865 = ({ const Value t10634 = ({ const Value t10632 = world_13857; ({ const Value t10633[] = {Value((num(a2_13858) - num(get(G.FUEL_1430, NM(753), SITE(6588))))), add(b_13859, get(G.FUEL_1430, NM(626), SITE(6589))), TX(54)}; invoke(t10632, NM(100), SITE(6590), t10633, uint32_t(3)); }); }); ({ const Value t10635[] = {Value(function(w784, "", 1, {a2_13858}, 2))}; invoke(t10634, NM(208), SITE(6591), t10635, uint32_t(1)); }); });
if (!truthy(hit3_13865)) {
return made(SHAPE(115), {TX(305), Value(0.0), null, Value(0.0)});
}
double from4_13866 = ({ Value t10636 = get(hit3_13865, NM(103), SITE(6592)); (num(t10636) - num(get(G.FUEL_1430, NM(753), SITE(6593)))); }); Value to2_13867 = ({ Value t10637 = get(hit3_13865, NM(103), SITE(6594)); add(t10637, get(G.FUEL_1430, NM(753), SITE(6595))); }); double left_13868 = (num(get(hit3_13865, NM(103), SITE(6596))) - num(b_13859)); bool still13_13869 = ((less(Value(std::fabs(v_13864)), get(G.FUEL_1430, NM(757), SITE(6597)), 0) && less(b_13859, Value(from4_13866), 3)) && less(b_13859, to2_13867, 2));
Value state4_13870 = (still13_13869 ? TX(622) : (less(b_13859, to2_13867, 1) ? TX(305) : (less(b_13859, Value(from4_13866), 3) ? TX(40) : (less(Value(left_13868), get(G.FUEL_1430, NM(137), SITE(6598)), 2) ? TX(265) : TX(63)))));
double litres2_13871 = 0.0;
if (still13_13869) {
(void)(litres2_13871 = (truthy(ask2_13861) ? ((num(tank4_13863) / num(get(G.FUEL_1430, NM(280), SITE(6599)))) * num(dt_13860)) : 0.0));
}
(void)(litres2_13871 = Jmin(Jmax(0.0, num(room9_13862)), litres2_13871));
return made(SHAPE(116), {state4_13870, Value(litres2_13871), hit3_13865, Value(left_13868), Value(({ double t10638 = litres2_13871; (t10638 * num(get(hit3_13865, NM(718), SITE(6600)))); })), Value(((v_13864 > 0.0) ? (Jmax(0.0, (num(to2_13867) - num(b_13859))) / v_13864) : INFINITY))});
}
// r4 51213
double f903(double q2_14825, double t_14823) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_14823 + q2_14825) * G.TAU14_1667))), 2.0);
}
// y 56252
double f928(Value h4_15081, Value K2_15037, double g_15054) { 
return ({ Value t13109 = get(K2_15037, NM(867), SITE(8581)); (num(t13109) - ((num(h4_15081) - num(get(K2_15037, NM(868), SITE(8582)))) * g_15054)); });
}
// X 56252
Value f929(double i_15082, Value x02_15043, double SP_15044) { 
return add(x02_15043, Value((i_15082 * SP_15044)));
}
// function 57417
Value w952(const Call& c) { (void)c;     Value q2_15370 = c[0]; 
return q2_15370;
}
// put7 60379
Value f1143(Value l_16219, Box* c2_16147) { 
for (Walk t17115(l_16219); t17115.next();) { const Value t17116 = listOf(t17115.now()); Value p_16220 = element(t17116, 0.0); Value w_16221 = element(t17116, 1.0);
(void)f1080(c2_16147->v, p_16220, w_16221);
}
return undefined;
}
// bird 61315
Value f1169(Value c2_16454, Value x_16455, Value y_16456, Value r4_16457, Value f3_16458, Value up6_16459, Value bank7_16460, Value kind3_16461, Value way4_16462, Value neck_16463) { if (missing(up6_16459)) up6_16459 = Value(1.0); if (missing(bank7_16460)) bank7_16460 = Value(0.0); if (missing(kind3_16461)) kind3_16461 = Value(0.0); if (missing(way4_16462)) way4_16462 = Value(0.0); if (missing(neck_16463)) neck_16463 = Value(0.42); 
if (truthy(({ const Value t18031 = way4_16462; !truthy(t18031) ? t18031 : Value(less(r4_16457, Value(1.6), 1)); }))) {
{
double q2_16466 = std::fabs(num(way4_16462)); double g_16467 = Jsign(num(way4_16462)); double d_16468 = ((g_16467 * num(r4_16457)) * (0.35 + (0.65 * q2_16466))); double a3_16469 = (({ double t18032 = ((std::sin(num(f3_16458)) * 0.8) * num(up6_16459)); (t18032 - (0.26 * (1.0 - num(up6_16459)))); }) * num(r4_16457)); double t2_16470 = ((num(bank7_16460) * num(r4_16457)) * 0.3); double open11_16471 = (num(r4_16457) * (0.95 - (0.75 * q2_16466))); double root_16472 = (num(r4_16457) * 0.17); double bow4_16473 = ((-num(r4_16457)) * 0.16);
for (Walk t18033(listed({Value((-1.0)), Value(1.0)})); t18033.next();) { Value e_16477 = t18033.now();
{
double k2_16478 = (less(e_16477, Value(0.0), 1) ? 0.86 : 1.0); double tx_16479 = ({ double t18035 = ({ Value t18034 = add(x_16455, Value((num(e_16477) * open11_16471))); (num(t18034) - (((g_16467 * num(r4_16457)) * 0.3) * q2_16466)); }); (t18035 + (less(e_16477, Value(0.0), 1) ? (((g_16467 * num(r4_16457)) * 0.26) * q2_16466) : 0.0)); }); Value ty_16480 = ({ Value t18036 = add(y_16456, Value((a3_16469 * k2_16478))); add(t18036, Value((num(e_16477) * (-t2_16470)))); });
(void)({ const Value t18037 = c2_16454; ({ const Value t18038[] = {add(x_16455, Value(((g_16467 * root_16472) * 1.2))), y_16456}; invoke(t18037, NM(326), SITE(11440), t18038, uint32_t(2)); }); });
(void)({ const Value t18039 = c2_16454; ({ const Value t18040[] = {Value(({ double t18041 = (num(add(add(x_16455, Value((g_16467 * root_16472))), Value(tx_16479))) / 2.0); (t18041 + ((g_16467 * num(r4_16457)) * 0.1)); })), Value(((num(add(y_16456, ty_16480)) / 2.0) + bow4_16473)), Value(tx_16479), ty_16480}; invoke(t18039, NM(327), SITE(11441), t18040, uint32_t(4)); }); });
if (less(r4_16457, Value(3.0), 1)) {
(void)({ const Value t18042 = c2_16454; ({ const Value t18043[] = {Value(({ double t18044 = (((num(x_16455) - (g_16467 * root_16472)) + tx_16479) / 2.0); (t18044 - ((g_16467 * num(r4_16457)) * 0.04)); })), Value(((num(add(y_16456, ty_16480)) / 2.0) + (bow4_16473 * 0.3))), Value((num(x_16455) - ((g_16467 * root_16472) * 1.3))), y_16456}; invoke(t18042, NM(327), SITE(11442), t18043, uint32_t(4)); }); });
}
}
}
double n3_16474 = (d_16468 * num(neck_16463)); double l_16475 = (d_16468 * 0.5); double k_16476 = (num(r4_16457) * 0.1);
(void)({ const Value t18045 = c2_16454; ({ const Value t18046[] = {Value((num(x_16455) - l_16475)), add(y_16456, Value((num(r4_16457) * 0.04)))}; invoke(t18045, NM(326), SITE(11443), t18046, uint32_t(2)); }); });
(void)({ const Value t18047 = c2_16454; ({ const Value t18048[] = {x_16455, Value((num(y_16456) - (k_16476 * 0.6))), add(x_16455, Value(n3_16474)), Value((num(y_16456) - (num(r4_16457) * 0.05)))}; invoke(t18047, NM(327), SITE(11444), t18048, uint32_t(4)); }); });
if (less(r4_16457, Value(3.0), 1)) {
(void)({ const Value t18049 = c2_16454; ({ const Value t18050[] = {add(x_16455, Value((d_16468 * 0.05))), add(y_16456, Value((k_16476 * 1.5))), Value((num(x_16455) - l_16475)), add(y_16456, Value((num(r4_16457) * 0.04)))}; invoke(t18049, NM(327), SITE(11445), t18050, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_16464 = ({ double t18052 = (((std::sin(num(f3_16458)) * num(r4_16457)) * 0.6) * num(up6_16459)); (t18052 - ({ double t18051 = (num(r4_16457) * (equal(kind3_16461, Value(2.0)) ? 0.16 : 0.22)); (t18051 * (1.0 - num(up6_16459))); })); }); double t_16465 = ((num(bank7_16460) * num(r4_16457)) * 0.3);
(void)({ const Value t18053 = c2_16454; ({ const Value t18054[] = {Value((num(x_16455) - num(r4_16457))), add(add(y_16456, Value(a2_16464)), Value(t_16465))}; invoke(t18053, NM(326), SITE(11446), t18054, uint32_t(2)); }); });
(void)({ const Value t18055 = c2_16454; ({ const Value t18056[] = {Value((num(x_16455) - (num(r4_16457) * 0.45))), Value((({ double t18057 = (num(y_16456) - (num(r4_16457) * 0.3)); (t18057 - (truthy(up6_16459) ? ((std::sin(num(f3_16458)) * num(r4_16457)) * 0.12) : 0.0)); }) + (t_16465 * 0.4))), x_16455, y_16456}; invoke(t18055, NM(327), SITE(11447), t18056, uint32_t(4)); }); });
(void)({ const Value t18058 = c2_16454; ({ const Value t18059[] = {add(x_16455, Value((num(r4_16457) * 0.45))), Value((({ double t18060 = (num(y_16456) - (num(r4_16457) * 0.3)); (t18060 - (truthy(up6_16459) ? ((std::sin(num(f3_16458)) * num(r4_16457)) * 0.12) : 0.0)); }) - (t_16465 * 0.4))), add(x_16455, r4_16457), Value((num(add(y_16456, Value(a2_16464))) - t_16465))}; invoke(t18058, NM(327), SITE(11448), t18059, uint32_t(4)); }); });
if ((equal(kind3_16461, Value(2.0)) && less(r4_16457, Value(4.0), 1))) {
{
(void)({ const Value t18061 = c2_16454; ({ const Value t18062[] = {x_16455, Value((num(y_16456) - (num(r4_16457) * 0.05)))}; invoke(t18061, NM(326), SITE(11449), t18062, uint32_t(2)); }); });
(void)({ const Value t18063 = c2_16454; ({ const Value t18064[] = {add(x_16455, Value((num(r4_16457) * 0.02))), add(y_16456, Value((num(r4_16457) * 0.2)))}; invoke(t18063, NM(276), SITE(11450), t18064, uint32_t(2)); }); });
(void)({ const Value t18065 = c2_16454; ({ const Value t18066[] = {Value((num(x_16455) - num(r4_16457))), add(add(y_16456, Value(a2_16464)), Value(t_16465))}; invoke(t18065, NM(326), SITE(11451), t18066, uint32_t(2)); }); });
(void)({ const Value t18067 = c2_16454; ({ const Value t18068[] = {Value((num(x_16455) - (num(r4_16457) * 1.08))), Value(({ Value t18069 = add(add(y_16456, Value(a2_16464)), Value(t_16465)); (num(t18069) - (num(r4_16457) * 0.1)); }))}; invoke(t18067, NM(276), SITE(11452), t18068, uint32_t(2)); }); });
(void)({ const Value t18070 = c2_16454; ({ const Value t18071[] = {add(x_16455, r4_16457), Value((num(add(y_16456, Value(a2_16464))) - t_16465))}; invoke(t18070, NM(326), SITE(11453), t18071, uint32_t(2)); }); });
(void)({ const Value t18072 = c2_16454; ({ const Value t18073[] = {add(x_16455, Value((num(r4_16457) * 1.08))), Value(({ double t18074 = (num(add(y_16456, Value(a2_16464))) - t_16465); (t18074 - (num(r4_16457) * 0.1)); }))}; invoke(t18072, NM(276), SITE(11454), t18073, uint32_t(2)); }); });
}
}
return undefined;
}
Value w1169(const Call& c) { (void)c;  return Value(f1169(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// tamed 61369
Value f1171(Value q2_16504, bool dry6_16505) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_16504)), TX(505))) {
{
Box* day17_16506 = box(Value(NAN)); Box* was_16507 = box(null);
return Value(function(w1172, "", 1, {Value(reinterpret_cast<uint64_t>(day17_16506), 0), Value(reinterpret_cast<uint64_t>(was_16507), 0), q2_16504, Value(dry6_16505)}, 2));
}
}
return (truthy(({ const Value t18098[] = {q2_16504}; call(G.colour_2013, undefined, t18098, uint32_t(1)); })) ? f1170(q2_16504, Value(dry6_16505)) : q2_16504);
}
// lanes 62824
Value f1248(Value K2_16980, Value i_16981, Value slab4_16982, Value mark3_16983, Value lines7_16984, Value arrows2_16985, double reach9_16986) { if (missing(reach9_16986)) reach9_16986 = 46.0; 
const Value t19263 = K2_16980; needObject(t19263); Value c2_16987 = get(t19263, NM(186), SITE(12218)); Value world_16988 = get(t19263, NM(515), SITE(12219)); Value css12_16989 = get(t19263, NM(479), SITE(12220)); Value PX_16990 = get(t19263, NM(523), SITE(12221)); Value PY_16991 = get(t19263, NM(524), SITE(12222)); Value X0_16992 = get(t19263, NM(613), SITE(12223)); Value X1_16993 = get(t19263, NM(614), SITE(12224));
for (Walk t19264(lines7_16984); t19264.next();) { const Value t19265 = listOf(t19264.now()); Value z_16994 = element(t19265, 0.0); Value al_16995 = element(t19265, 1.0);
{ double X_16996 = (num(get(i_16981, NM(103), SITE(12225))) - reach9_16986);
for (; ({ double t19267 = X_16996; less(Value(t19267), add(get(i_16981, NM(103), SITE(12226)), Value(reach9_16986)), 0); }); (void)(X_16996 = (X_16996 + 4.5))) {
(void)({ const Value t19268[] = {Value(X_16996), Value((X_16996 + 2.4)), Value((num(z_16994) - 0.06)), add(z_16994, Value(0.06)), mark3_16983, Value((0.62 * num(al_16995)))}; call(slab4_16982, undefined, t19268, uint32_t(6)); });
} }
}
for (Walk t19269(arrows2_16985); t19269.next();) { Value z_16997 = t19269.now();
for (Walk t19270(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t19270.next();) { Value x_16998 = t19270.now();
{
Value X_16999 = add(get(i_16981, NM(103), SITE(12227)), x_16998);
if ((less(X_16999, Value((num(X0_16992) - 3.0)), 0) || less(X_16999, add(X1_16993, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t19271 = c2_16987; invoke(t19271, NM(119), SITE(12228), nullptr, uint32_t(0)); });
(void)({ const Value t19272 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t19273[] = {Value(function(w1250, "", 2, {c2_16987, PX_16990, X_16999, z_16997, PY_16991, world_16988}, 2))}; invoke(t19272, NM(21), SITE(12229), t19273, uint32_t(1)); }); });
(void)({ const Value t19274 = c2_16987; invoke(t19274, NM(277), SITE(12230), nullptr, uint32_t(0)); });
(void)({ const Value t19276 = ({ const Value t19275[] = {mark3_16983, Value(0.5)}; call(css12_16989, undefined, t19275, uint32_t(2)); }); set(c2_16987, NM(27), t19276, SITE(12231)); t19276; });
(void)({ const Value t19277 = c2_16987; invoke(t19277, NM(204), SITE(12232), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 63875
Value w1337(const Call& c) { (void)c;     Value v_17430 = c[0]; 
return Value((num(v_17430) * 0.75));
}
// function 64174
Value w1345(const Call& c) { (void)c;   const Value S44_17477 = c.fn->held_()[0]; const Value o_17478 = c.fn->held_()[1];  Value i_17482 = c[0]; 
return ({ const Value t20569 = S44_17477; ({ const Value t20570[] = {TX(1145), null, made(SHAPE(275), {Value(({ double t20571 = (num(get(o_17478, NM(7), SITE(12979))) - 1.7); (t20571 - (num(i_17482) * 0.8)); })), Value(({ double t20572 = (num(get(S44_17477, NM(522), SITE(12980))) - 0.1); (t20572 + (num(i_17482) * 0.3)); })), ({ const Value t20573 = S44_17477; ({ const Value t20574[] = {Value(0.48), Value(0.56)}; invoke(t20573, NM(126), SITE(12981), t20574, uint32_t(2)); }); })})}; invoke(t20569, NM(1139), SITE(12982), t20570, uint32_t(3)); }); });
}
// function 64309
Value w1365(const Call& c) { (void)c;     Value a2_17525 = c[0]; 
return ({ const Value t20851 = a2_17525; ({ const Value t20852[] = {Value(1.0)}; invoke(t20851, NM(143), SITE(13163), t20852, uint32_t(1)); }); });
}
// function 64385
Value w1384(const Call& c) { (void)c;   const Value S44_17558 = c.fn->held_()[0];  Value a2_17561 = c[0]; Value i_17562 = c[1]; 
return ({ const Value t21032 = a2_17561; ({ const Value t21033[] = {add(get(S44_17558, NM(7), SITE(13278)), i_17562), get(S44_17558, NM(522), SITE(13279))}; invoke(t21032, NM(1136), SITE(13280), t21033, uint32_t(2)); }); });
}
// function 64393
static Sleeper g1389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17567 = c[0]; 
Value a2_17568 = ({ const Value t21045 = S44_17567; ({ const Value t21046[] = {({ Obj* t21047 = object(7); copyInto(t21047, ({ const Value t21048 = S44_17567; ({ const Value t21049[] = {TX(53)}; invoke(t21048, NM(425), SITE(13286), t21049, uint32_t(1)); }); })); t21047->put(NM(297), Value(2.0)); t21047->put(NM(597), TX(1421)); t21047->put(NM(901), TX(779)); t21047->put(NM(590), Value(1.0)); t21047->put(NM(786), Value(2.0)); t21047->put(NM(84), ({ 0.0; undefined; })); Value{t21047}; }), TX(13)}; invoke(t21045, NM(1138), SITE(13287), t21046, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21050 = a2_17568; ({ const Value t21051[] = {Value((num(get(S44_17567, NM(7), SITE(13288))) - 1.5)), get(S44_17567, NM(522), SITE(13289))}; invoke(t21050, NM(1136), SITE(13290), t21051, uint32_t(2)); }); })});
(void)({ const double t21052 = 1.0; set(a2_17568, NM(370), Value(t21052), SITE(13291)); t21052; });
(void)({ const Value t21054 = ({ const Value t21053 = TX(1211); set(a2_17568, NM(361), t21053, SITE(13292)); t21053; }); set(a2_17568, NM(698), t21054, SITE(13293)); t21054; });
Value h4_17569 = ({ const Value t21055 = S44_17567; ({ const Value t21056[] = {TX(777), Value((num(get(S44_17567, NM(7), SITE(13294))) - 0.9)), get(S44_17567, NM(522), SITE(13295))}; invoke(t21055, NM(411), SITE(13296), t21056, uint32_t(3)); }); });
{ double i_17570 = 0.0;
for (; (i_17570 < 3.0); (i_17570 = (i_17570 + 1.0))) {
{
(void)({ const Value t21058 = S44_17567; ({ const Value t21059[] = {TX(1184), Value((-10.0)), a2_17568}; invoke(t21058, NM(1122), SITE(13297), t21059, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21060 = S44_17567; ({ const Value t21061[] = {({ const Value t21062 = S44_17567; ({ const Value t21063[] = {Value(9.0), Value(13.0)}; invoke(t21062, NM(126), SITE(13298), t21063, uint32_t(2)); }); })}; invoke(t21060, NM(1079), SITE(13299), t21061, uint32_t(1)); }); })});
}
} }
(void)({ const bool t21064 = true; set(h4_17569, NM(1144), Value(t21064), SITE(13300)); t21064; });
(void)({ const double t21065 = 0.0; set(a2_17568, NM(698), Value(t21065), SITE(13301)); t21065; });
(void)({ const Value t21066 = S44_17567; ({ const Value t21067[] = {TX(1422), Value((-18.0)), a2_17568}; invoke(t21066, NM(1122), SITE(13302), t21067, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21068 = a2_17568; ({ const Value t21069[] = {TX(1367), Value(2.4)}; invoke(t21068, NM(1140), SITE(13303), t21069, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21070 = a2_17568; ({ const Value t21071[] = {Value((-1.0))}; invoke(t21070, NM(143), SITE(13304), t21071, uint32_t(1)); }); })});
co_return undefined;
}
Value w1389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64451
Value w1401(const Call& c) { (void)c;     Value q2_17592 = c[0]; 
return get(q2_17592, NM(1082), SITE(13371));
}
// function 64645
static Sleeper g1430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17648 = c[0]; 
Value s2_17649 = ({ const Value t21574 = S44_17648; ({ const Value t21575[] = {TX(13), TX(9)}; invoke(t21574, NM(1137), SITE(13646), t21575, uint32_t(2)); }); }); Value a2_17650 = ({ const Value t21576 = S44_17648; ({ const Value t21577[] = {TX(1168), s2_17649}; invoke(t21576, NM(1138), SITE(13647), t21577, uint32_t(2)); }); }); Value b_17651 = ({ const Value t21578 = S44_17648; ({ const Value t21579[] = {TX(1460), get(a2_17650, NM(7), SITE(13648)), Value((num(get(S44_17648, NM(522), SITE(13649))) - 0.02))}; invoke(t21578, NM(411), SITE(13650), t21579, uint32_t(3)); }); }); double d_17652 = (equal(s2_17649, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t21581 = ({ const Value t21580 = TX(1461); set(a2_17650, NM(698), t21580, SITE(13651)); t21580; }); set(a2_17650, NM(361), t21581, SITE(13652)); t21581; });
(void)({ const double t21582 = 0.12; set(a2_17650, NM(145), Value(t21582), SITE(13653)); t21582; });
(void)({ const Value t21583 = S44_17648; ({ const Value t21584[] = {TX(1461), Value((-20.0)), a2_17650}; invoke(t21583, NM(1122), SITE(13654), t21584, uint32_t(3)); }); });
Value roll6_17653 = Value(function(w1431, "roll6", 1, {a2_17650, Value(d_17652), S44_17648, b_17651}, 0));
(void)(co_await Each{({ const Value t21585[] = {get(S44_17648, NM(7), SITE(13655))}; call(roll6_17653, undefined, t21585, uint32_t(1)); })});
double t_17654 = 0.0;
Value good2_17655 = ({ const Value t21586 = S44_17648; ({ const Value t21587[] = {Value(0.65)}; invoke(t21586, NM(124), SITE(13656), t21587, uint32_t(1)); }); });
while ((t_17654 < 1.0)) {
{
(void)(t_17654 = ({ double t21588 = t_17654; (t21588 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t21589 = a2_17650; const Value t21591 = get(t21589, NM(7), SITE(13657)); const Value t21592 = add(t21591, Value((d_17652 * 0.035))); set(t21589, NM(7), t21592, SITE(13658)); t21592; });
(void)({ const Value t21593 = get(a2_17650, NM(7), SITE(13659)); set(b_17651, NM(7), t21593, SITE(13660)); t21593; });
(void)({ const double t21595 = (0.12 + ({ double t21594 = (2.2 * t_17654); (t21594 * (1.0 - t_17654)); })); set(a2_17650, NM(145), Value(t21595), SITE(13661)); t21595; });
(void)({ const double t21597 = Jmax(0.0, ({ double t21596 = (1.9 * t_17654); (t21596 * (1.0 - t_17654)); })); set(b_17651, NM(145), Value(t21597), SITE(13662)); t21597; });
}
}
(void)({ const double t21598 = 0.0; set(b_17651, NM(145), Value(t21598), SITE(13663)); t21598; });
(void)({ const double t21599 = 0.12; set(a2_17650, NM(145), Value(t21599), SITE(13664)); t21599; });
if (!truthy(good2_17655)) {
{
(void)({ const double t21600 = 0.0; set(a2_17650, NM(145), Value(t21600), SITE(13665)); t21600; });
(void)({ const double t21601 = 0.0; set(a2_17650, NM(698), Value(t21601), SITE(13666)); t21601; });
(void)({ const Value t21602 = S44_17648; ({ const Value t21603[] = {TX(1424), Value((-14.0)), a2_17650}; invoke(t21602, NM(1122), SITE(13667), t21603, uint32_t(3)); }); });
(void)({ const Value t21604 = b_17651; const Value t21606 = get(t21604, NM(7), SITE(13668)); const Value t21607 = add(t21606, Value((d_17652 * 1.5))); set(t21604, NM(7), t21607, SITE(13669)); t21607; });
(void)(co_await Each{({ const Value t21608 = a2_17650; ({ const Value t21609[] = {TX(1462), Value(2.2)}; invoke(t21608, NM(1140), SITE(13670), t21609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21610 = a2_17650; ({ const Value t21611[] = {TX(1136), Value(2.0)}; invoke(t21610, NM(1140), SITE(13671), t21611, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21612 = a2_17650; ({ const Value t21613[] = {get(b_17651, NM(7), SITE(13672)), get(S44_17648, NM(522), SITE(13673))}; invoke(t21612, NM(1136), SITE(13674), t21613, uint32_t(2)); }); })});
(void)({ const double t21614 = 0.12; set(a2_17650, NM(145), Value(t21614), SITE(13675)); t21614; });
(void)({ const Value t21616 = ({ const Value t21615 = TX(1461); set(a2_17650, NM(698), t21615, SITE(13676)); t21615; }); set(a2_17650, NM(361), t21616, SITE(13677)); t21616; });
}
} else {
if (truthy(({ const Value t21617 = S44_17648; ({ const Value t21618[] = {Value(0.4)}; invoke(t21617, NM(124), SITE(13678), t21618, uint32_t(1)); }); }))) {
(void)({ const Value t21619 = S44_17648; ({ const Value t21620[] = {TX(1239), Value((-22.0)), a2_17650}; invoke(t21619, NM(1122), SITE(13679), t21620, uint32_t(3)); }); });
}
}
(void)({ const Value t21621 = S44_17648; ({ const Value t21622[] = {TX(1461), Value((-20.0)), a2_17650}; invoke(t21621, NM(1122), SITE(13680), t21622, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21623[] = {((d_17652 > 0.0) ? add(element(get(S44_17648, NM(545), SITE(13681)), 1.0), Value(2.0)) : Value((num(element(get(S44_17648, NM(545), SITE(13682)), 0.0)) - 2.0)))}; call(roll6_17653, undefined, t21623, uint32_t(1)); })});
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65079
Value w1507(const Call& c) { (void)c;     Value a2_17808 = c[0]; 
return ({ const Value t22511 = a2_17808; ({ const Value t22512[] = {TX(1124), Value(5.0), made(SHAPE(182), {TX(1262)})}; invoke(t22511, NM(1140), SITE(14325), t22512, uint32_t(3)); }); });
}
// function 65925
static Sleeper g1621(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18059 = c.fn->held_()[0]; const Value c2_18063 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24368 = a2_18059; ({ const Value t24369[] = {Value((num(get(c2_18063, NM(7), SITE(15549))) - 0.6)), get(c2_18063, NM(271), SITE(15550))}; invoke(t24368, NM(1136), SITE(15551), t24369, uint32_t(2)); }); })});
(void)({ const bool t24370 = true; set(a2_18059, NM(1144), Value(t24370), SITE(15552)); t24370; });
co_return undefined;
}
Value w1621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66872
Value w1724(const Call& c) { (void)c;   const Value p_18315 = c.fn->held_()[0];  Value a2_18316 = c[0]; Value i_18317 = c[1]; 
return ({ const Value t26286 = a2_18316; ({ const Value t26287[] = {p_18315, Value((3.6 + (num(i_18317) * 0.15))), made(SHAPE(273), {Value(1.0)})}; invoke(t26286, NM(1140), SITE(16824), t26287, uint32_t(3)); }); });
}
// function 67608
Value w1813(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18581 = c[0]; 
return ({ const Value t27946 = a2_18581; ({ const Value t27947[] = {Value((-1.0)), G.slow2_2167}; invoke(t27946, NM(143), SITE(17889), t27947, uint32_t(2)); }); });
}
// chat 67828
static Sleeper g1825(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18632 = c[0]; Value a2_18633 = c[1]; Value b_18634 = c[2]; Value secs2_18635 = c[3]; 
(void)({ const Value t28244 = a2_18633; ({ const Value t28245[] = {b_18634}; invoke(t28244, NM(256), SITE(18105), t28245, uint32_t(1)); }); });
(void)({ const Value t28246 = b_18634; ({ const Value t28247[] = {a2_18633}; invoke(t28246, NM(256), SITE(18106), t28247, uint32_t(1)); }); });
Value t_18636 = secs2_18635; Value who3_18637 = Value(0.0);
while (less(t_18636, Value(0.0), 1)) {
{
Value s2_18638 = ({ const Value t28248 = S44_18632; ({ const Value t28249[] = {Value(2.0), Value(5.0)}; invoke(t28248, NM(126), SITE(18107), t28249, uint32_t(2)); }); });
(void)(t_18636 = Value((num(t_18636) - num(s2_18638))));
const Value t28250 = listOf((truthy(who3_18637) ? listed({a2_18633, b_18634}) : listed({b_18634, a2_18633}))); Value p_18639 = element(t28250, 0.0); Value q2_18640 = element(t28250, 1.0);
(void)(who3_18637 = Value(!truthy(who3_18637)));
(void)({ const Value t28251 = TX(634); set(p_18639, NM(361), t28251, SITE(18108)); t28251; });
(void)({ const Value t28254 = ({ const Value t28252 = S44_18632; ({ const Value t28253[] = {TX(636), TX(1399), TX(1212), TX(509)}; invoke(t28252, NM(1137), SITE(18109), t28253, uint32_t(4)); }); }); set(q2_18640, NM(361), t28254, SITE(18110)); t28254; });
(void)({ const double t28256 = ({ const double t28255 = 0.0; set(q2_18640, NM(174), Value(t28255), SITE(18111)); t28255; }); set(p_18639, NM(174), Value(t28256), SITE(18112)); t28256; });
if (truthy(({ const Value t28257 = S44_18632; ({ const Value t28258[] = {Value(0.18)}; invoke(t28257, NM(124), SITE(18113), t28258, uint32_t(1)); }); }))) {
{
(void)({ const Value t28259 = TX(1182); set(q2_18640, NM(361), t28259, SITE(18114)); t28259; });
(void)({ const Value t28260 = S44_18632; ({ const Value t28261[] = {(truthy(get(q2_18640, NM(582), SITE(18115))) ? TX(1491) : TX(1183)), Value((-20.0)), q2_18640}; invoke(t28260, NM(1122), SITE(18116), t28261, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t28262 = S44_18632; ({ const Value t28263[] = {s2_18638}; invoke(t28262, NM(1079), SITE(18117), t28263, uint32_t(1)); }); })});
}
}
(void)({ const Value t28265 = ({ const Value t28264 = TX(509); set(b_18634, NM(361), t28264, SITE(18118)); t28264; }); set(a2_18633, NM(361), t28265, SITE(18119)); t28265; });
co_return undefined;
}
Value w1825(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1825(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// startAt 75815
Value w2039(const Call& c) { Globals& G = *now_; (void)c;     Value world_20415 = c[0]; Value kind3_20416 = c[1]; Value t32704 = c[2]; if (t32704.undef()) t32704 = Value(object()); const Value t32705 = t32704; needObject(t32705); Value t32706 = get(t32705, NM(1391), SITE(21191)); if (t32706.undef()) t32706 = get(global(NM(14), SITE(21192)), NM(1392), SITE(21193)); Value rnd5_20417 = t32706; Value t32707 = get(t32705, NM(219), SITE(21194)); if (t32707.undef()) t32707 = null; Value now4_20418 = t32707; 
const Value t32708 = listOf(f2036(world_20415, 0.0, 0.0)); Value up6_20419 = element(t32708, 0.0); Value down5_20420 = element(t32708, 1.0); Value a2_20421 = ({ const Value t32709 = up6_20419; !t32709.none() ? t32709 : Value(6.5); }); Value b_20422 = ({ const Value t32710 = down5_20420; !t32710.none() ? t32710 : Value(18.5); });
if (equal(kind3_20416, Value(7.0))) {
(void)(kind3_20416 = Value((1.0 + std::floor((num(call(rnd5_20417, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_20416, Value(1.0)) ? Value((num(a2_20421) - 0.35)) : (equal(kind3_20416, Value(2.0)) ? ({ const Value t32711[] = {a2_20421, Value(12.0), Value(0.42)}; call(G.mix3_265, undefined, t32711, uint32_t(3)); }) : (equal(kind3_20416, Value(3.0)) ? Value(12.4) : (equal(kind3_20416, Value(4.0)) ? ({ const Value t32712[] = {Value(12.4), b_20422, Value(0.6)}; call(G.mix3_265, undefined, t32712, uint32_t(3)); }) : (equal(kind3_20416, Value(5.0)) ? Value((num(b_20422) - 0.15)) : (equal(kind3_20416, Value(6.0)) ? Value(23.2) : ({ const Value t32715 = now4_20418; !t32715.none() ? t32715 : ({ const Value t32713 = Value(function(w2040, "", 1, {}, 2)); ({ const Value t32714[] = {construct(global(NM(745), SITE(21195)), nullptr, uint32_t(0))}; call(t32713, undefined, t32714, uint32_t(1)); }); }); })))))));
}
// function 79125
Value w2078(const Call& c) { (void)c;   Box* flag3_20634 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20648 = c[0]; 
return Value((truthy(element(q2_20648, flag3_20634->v)) ? 1.0 : 0.0));
}
// function 79281
Value w2088(const Call& c) { Globals& G = *now_; (void)c;   const double v_20724 = num(c.fn->held_()[0]); const Value sd_20699 = c.fn->held_()[1]; const Value m3_20689 = c.fn->held_()[2];  Value p_20727 = c[0]; 
return Value(({ Value t33663 = element(p_20727, 1.0); (num(t33663) - (((v_20724 + 1.7) + (0.5 * num(({ const Value t33662[] = {sd_20699, Value(1012.0), Value((num(element(p_20727, 3.0)) / 15.0))}; call(G.noise_269, undefined, t33662, uint32_t(3)); })))) * num(m3_20689))); }));
}
// e0 80182
double f2157(Value X_21249, Value world_21225, Value noise4_21234, Value sd_21238, Value calm2_21244) { Globals& G = *now_; 
return ({ double t34405 = ({ double t34403 = (num(({ const Value t34399[] = {({ const Value t34400 = world_21225; ({ const Value t34401[] = {X_21249}; invoke(t34400, NM(661), SITE(22169), t34401, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34399, uint32_t(1)); })) - 0.25); (t34403 - (0.55 * num(({ const Value t34402[] = {sd_21238, Value(1741.0), Value((num(X_21249) / 7.0))}; call(noise4_21234, undefined, t34402, uint32_t(3)); })))); }); (t34405 - ((0.3 * num(({ const Value t34404[] = {sd_21238, Value(1742.0), Value((num(X_21249) / 1.9))}; call(noise4_21234, undefined, t34404, uint32_t(3)); }))) * num(calm2_21244))); });
}
Value w2157(const Call& c) { (void)c; const Value world_21225 = c.fn->held_()[0]; const Value noise4_21234 = c.fn->held_()[1]; const Value sd_21238 = c.fn->held_()[2]; const Value calm2_21244 = c.fn->held_()[3]; return Value(f2157(c[0], world_21225, noise4_21234, sd_21238, calm2_21244)); }
// rimmed2 81459
Value f2274(Value K2_22131, Value ink2_22132, Value a2_22133) { Globals& G = *now_; 
const Value t35887 = K2_22131; needObject(t35887); Value c2_22134 = get(t35887, NM(186), SITE(22876)); Value L5_22135 = get(t35887, NM(207), SITE(22877)); Value css12_22136 = get(t35887, NM(479), SITE(22878)); Value mixc18_22137 = get(t35887, NM(480), SITE(22879)); Value box11_22138 = get(t35887, NM(488), SITE(22880)); Value right2_22139 = get(t35887, NM(526), SITE(22881));
if (less(get(L5_22135, NM(68), SITE(22882)), Value(0.02), 0)) {
return ({ const Value t35888[] = {ink2_22132, a2_22133}; call(css12_22136, undefined, t35888, uint32_t(2)); });
}
Value g_22140 = ({ const Value t35889 = c2_22134; ({ const Value t35890[] = {get(box11_22138, NM(7), SITE(22883)), Value(0.0), right2_22139, Value(0.0)}; invoke(t35889, NM(301), SITE(22884), t35890, uint32_t(4)); }); }); Value S44_22141 = get(L5_22135, NM(271), SITE(22885));
{ double i_22142 = 0.0;
for (; (i_22142 <= 2.0); (i_22142 = (i_22142 + 1.0))) {
(void)({ const Value t35892 = g_22140; ({ const Value t35893[] = {Value((i_22142 / 2.0)), ({ const Value t35894[] = {({ const Value t35895[] = {ink2_22132, get(L5_22135, NM(349), SITE(22886)), Value(({ Value t35898 = get(L5_22135, NM(68), SITE(22887)); (num(t35898) * num(({ const Value t35896[] = {Value((0.35 + ({ double t35897 = (0.45 * num(S44_22141)); (t35897 * (i_22142 - 1.0)); })))}; call(G.clamp4_264, undefined, t35896, uint32_t(1)); }))); }))}; call(mixc18_22137, undefined, t35895, uint32_t(3)); }), a2_22133}; call(css12_22136, undefined, t35894, uint32_t(2)); })}; invoke(t35892, NM(45), SITE(22888), t35893, uint32_t(2)); }); });
} }
return g_22140;
}
// at19 82644
Value f2291(double i_22555, double N8_22553, Value band7_22552) { Globals& G = *now_; 
double u_22556 = ((i_22555 / N8_22553) * 5.0); double k2_22557 = Jmin(4.0, double(i32(u_22556) | i32(0.0))); Value p_22558 = element(band7_22552, k2_22557); Value n3_22559 = element(band7_22552, (k2_22557 + 1.0));
return listed({({ Value t37603 = element(p_22558, 0.0); add(t37603, Value((({ Value t37602 = element(n3_22559, 0.0); (num(t37602) - num(element(p_22558, 0.0))); }) * (u_22556 - k2_22557)))); }), ({ const Value t37604[] = {({ const Value t37605[] = {element(p_22558, 1.0)}; call(G.hex5_2575, undefined, t37605, uint32_t(1)); }), ({ const Value t37606[] = {element(n3_22559, 1.0)}; call(G.hex5_2575, undefined, t37606, uint32_t(1)); }), Value((u_22556 - k2_22557))}; call(G.mixc3_2577, undefined, t37604, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_22555 + 0.5)) / (N8_22553 + 1.0))), 0.6))});
}
// function 82299
Value w2620(const Call& c) { (void)c;   const Value hold4_24833 = c.fn->held_()[0]; const Value q2_24845 = c.fn->held_()[1];  Value a2_24846 = restArgs(c, 0); 
(void)({ const Value t43305 = hold4_24833; ({ const Value t43306[] = {Value(function(w2621, "", 1, {q2_24845, a2_24846}, 2))}; invoke(t43305, NM(2), SITE(27357), t43306, uint32_t(1)); }); });
return undefined;
}
// function 82840
Value w2645(const Call& c) { (void)c;   Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24973 = c[0]; 
return Value((less(Value((num(get(i_24973, NM(103), SITE(27496))) - 420.0)), X1_22295->v, 0) && less(add(get(i_24973, NM(103), SITE(27497)), Value(420.0)), X0_22294->v, 1)));
}
// function 92098
Value w2866(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26293 = c.fn->held_()[0]; const Value x02_26289 = c.fn->held_()[1]; const Value SP_26291 = c.fn->held_()[2]; const Value Y_26292 = c.fn->held_()[3]; const Value d_26300 = c.fn->held_()[4]; const Value sd_26296 = c.fn->held_()[5]; const Value i0_26287 = c.fn->held_()[6]; const double m3_26297 = num(c.fn->held_()[7]); const Value z_26286 = c.fn->held_()[8];  Value a2_26305 = c[0]; Value b_26306 = c[1]; 
{ Value e_26307 = a2_26305;
for (; less(e_26307, b_26306, 2); (e_26307 = Value((num(e_26307) + 1.0)))) {
(void)({ const Value t45912 = c2_26293; const Value t45913 = element(t45912, (equal(e_26307, a2_26305) ? TX(258) : TX(257))); ({ const Value t45914[] = {add(x02_26289, Value((num(e_26307) * num(SP_26291)))), Value(({ double t45918 = ({ Value t45917 = element(Y_26292, e_26307); (num(t45917) - (({ double t45916 = Jmin(1.0, (num(element(d_26300, e_26307)) * 5.0)); (t45916 * (3.0 + (7.0 * num(({ const Value t45915[] = {sd_26296, Value(1816.0), add(i0_26287, e_26307)}; call(G.hash_268, undefined, t45915, uint32_t(3)); }))))); }) * m3_26297)); }); (t45918 + (((Jmin(1.0, num(element(d_26300, e_26307))) * num(z_26286)) * 0.02) * m3_26297)); }))}; call(t45913, t45912, t45914, uint32_t(2)); }); });
} }
{ Value e_26308 = b_26306;
for (; less(e_26308, a2_26305, 3); (e_26308 = Value((num(e_26308) - 1.0)))) {
(void)({ const Value t45920 = c2_26293; ({ const Value t45921[] = {add(x02_26289, Value((num(e_26308) * num(SP_26291)))), ({ Value t45922 = element(Y_26292, e_26308); add(t45922, Value((((Jmin(1.0, (num(element(d_26300, e_26308)) * 2.2)) * num(z_26286)) * 0.085) * m3_26297))); })}; invoke(t45920, NM(276), SITE(29113), t45921, uint32_t(2)); }); });
} }
(void)({ const Value t45923 = c2_26293; invoke(t45923, NM(277), SITE(29114), nullptr, uint32_t(0)); });
return undefined;
}
// bottom 93437
Value f2943(Value K2_26811, Value z_26812, Value i0_26813, Value N8_26814, Value x02_26815, Value dx_26816) { Globals& G = *now_; 
if ((!equal(z_26812, Value(15000.0)) || !(equal(get(({ Value t46990 = get(K2_26811, NM(619), SITE(29677)); element(t46990, get(K2_26811, NM(620), SITE(29678))); }), NM(1641), SITE(29679)), TX(2139)) || equal(get(({ Value t46991 = get(K2_26811, NM(619), SITE(29680)); element(t46991, get(K2_26811, NM(622), SITE(29681))); }), NM(1641), SITE(29682)), TX(2139))))) {
return undefined;
}
const Value t46992 = K2_26811; needObject(t46992); Value c2_26817 = get(t46992, NM(186), SITE(29683)); Value css12_26818 = get(t46992, NM(479), SITE(29684)); Value L5_26819 = get(t46992, NM(207), SITE(29685)); Value on14_26820 = ({ const Value t46993[] = {K2_26811, TX(1974)}; call(G.share4_2981, undefined, t46993, uint32_t(2)); }); Value al_26821 = ({ const Value t46994[] = {get(K2_26811, NM(103), SITE(29686))}; call(on14_26820, undefined, t46994, uint32_t(1)); });
if (less(al_26821, Value(0.02), 0)) {
return undefined;
}
Value y02_26822 = ({ const Value t46995 = K2_26811; ({ const Value t46996[] = {Value(1700.0), z_26812}; invoke(t46995, NM(524), SITE(29687), t46996, uint32_t(2)); }); }); Value y12_26823 = ({ const Value t46997 = K2_26811; ({ const Value t46998[] = {Value(G.RIVER_2972), z_26812}; invoke(t46997, NM(524), SITE(29688), t46998, uint32_t(2)); }); }); Value g_26824 = ({ const Value t46999 = c2_26817; ({ const Value t47000[] = {Value(0.0), y02_26822, Value(0.0), y12_26823}; invoke(t46999, NM(301), SITE(29689), t47000, uint32_t(4)); }); });
(void)({ const Value t47001 = g_26824; ({ const Value t47002[] = {Value(0.0), ({ const Value t47003[] = {get(L5_26819, NM(506), SITE(29690)), Value(0.0)}; call(css12_26818, undefined, t47003, uint32_t(2)); })}; invoke(t47001, NM(45), SITE(29691), t47002, uint32_t(2)); }); });
(void)({ const Value t47004 = g_26824; ({ const Value t47005[] = {Value(1.0), ({ const Value t47006[] = {({ const Value t47007 = K2_26811; ({ const Value t47008[] = {get(L5_26819, NM(506), SITE(29692)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L5_26819, NM(502), SITE(29693)))))}; invoke(t47007, NM(480), SITE(29694), t47008, uint32_t(3)); }); }), Value((0.34 * num(al_26821)))}; call(css12_26818, undefined, t47006, uint32_t(2)); })}; invoke(t47004, NM(45), SITE(29695), t47005, uint32_t(2)); }); });
(void)({ const Value t47009 = g_26824; set(c2_26817, NM(27), t47009, SITE(29696)); t47009; });
(void)({ const Value t47010 = c2_26817; ({ const Value t47011[] = {get(get(K2_26811, NM(488), SITE(29697)), NM(7), SITE(29698)), y02_26822, Value(({ Value t47012 = get(K2_26811, NM(526), SITE(29699)); (num(t47012) - num(get(get(K2_26811, NM(488), SITE(29700)), NM(7), SITE(29701)))); })), Value((num(get(K2_26811, NM(521), SITE(29702))) - num(y02_26822)))}; invoke(t47010, NM(46), SITE(29703), t47011, uint32_t(4)); }); });
double m3_26825 = ({ Value t47013 = get(K2_26811, NM(116), SITE(29704)); (num(t47013) / num(add(z_26812, get(K2_26811, NM(517), SITE(29705))))); }); Value sd_26826 = get(get(K2_26811, NM(515), SITE(29706)), NM(516), SITE(29707)); double G23_26827 = 900.0;
(void)({ const Value t47014 = c2_26817; invoke(t47014, NM(119), SITE(29708), nullptr, uint32_t(0)); });
{ Box* j_26828 = box(Value((std::floor(((num(i0_26813) * num(dx_26816)) / G23_26827)) - 1.0)));
for (bool t47015 = false;; t47015 = true) { if (t47015) { j_26828 = box(j_26828->v); (j_26828->v = Value((num(j_26828->v) + 1.0)));
 } if (!({ Value t47016 = j_26828->v; less(t47016, Value((((num(add(i0_26813, N8_26814)) * num(dx_26816)) / G23_26827) + 1.0)), 2); })) break;
{

if (less(f2944(0.0, sd_26826, j_26828), Value(0.42), 1)) {
continue;
}
double X_26830 = (num(({ Value t47017 = j_26828->v; add(t47017, f2944(1.0, sd_26826, j_26828)); })) * G23_26827); Value x_26831 = ({ const Value t47018 = K2_26811; ({ const Value t47019[] = {Value(X_26830), z_26812}; invoke(t47018, NM(523), SITE(29709), t47019, uint32_t(2)); }); }); double w_26832 = ((200.0 + (500.0 * num(f2944(2.0, sd_26826, j_26828)))) * m3_26825); Value y_26833 = ({ const Value t47020 = K2_26811; ({ const Value t47021[] = {Value(({ double t47022 = (G.RIVER_2972 - 40.0); (t47022 + (90.0 * num(f2944(3.0, sd_26826, j_26828)))); })), z_26812}; invoke(t47020, NM(524), SITE(29710), t47021, uint32_t(2)); }); });
(void)({ const Value t47023 = c2_26817; ({ const Value t47024[] = {Value((num(x_26831) - (w_26832 / 2.0))), y_26833}; invoke(t47023, NM(326), SITE(29711), t47024, uint32_t(2)); }); });
(void)({ const Value t47025 = c2_26817; ({ const Value t47026[] = {x_26831, Value((num(y_26833) - 1.3)), add(x_26831, Value((w_26832 / 2.0))), add(y_26833, Value(0.4))}; invoke(t47025, NM(327), SITE(29712), t47026, uint32_t(4)); }); });
(void)({ const Value t47027 = c2_26817; ({ const Value t47028[] = {x_26831, add(y_26833, Value(1.0)), Value((num(x_26831) - (w_26832 / 2.0))), y_26833}; invoke(t47027, NM(327), SITE(29713), t47028, uint32_t(4)); }); });
}
} }
(void)({ const Value t47032 = ({ const Value t47029[] = {({ const Value t47030 = K2_26811; ({ const Value t47031[] = {get(L5_26819, NM(506), SITE(29714)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L5_26819, NM(502), SITE(29715)))))}; invoke(t47030, NM(480), SITE(29716), t47031, uint32_t(3)); }); }), Value((0.6 * num(al_26821)))}; call(css12_26818, undefined, t47029, uint32_t(2)); }); set(c2_26817, NM(27), t47032, SITE(29717)); t47032; });
(void)({ const Value t47033 = c2_26817; invoke(t47033, NM(204), SITE(29718), nullptr, uint32_t(0)); });
return undefined;
}
// graze 98276
Value f3002(Value K2_27209, Value q2_27210, Value T6_27211, Value kind3_27212, Value n3_27213, double wide4_27214, Value o_27215) { Globals& G = *now_; if (missing(o_27215)) o_27215 = Value(object()); 
double dir_27216 = (less(({ const Value t47943 = T6_27211; ({ const Value t47944[] = {Value(31.0)}; invoke(t47943, NM(61), SITE(30291), t47944, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_27217 = box(Value(0.0));
for (bool t47945 = false;; t47945 = true) { if (t47945) { j_27217 = box(j_27217->v); (j_27217->v = Value((num(j_27217->v) + 1.0)));
 } if (!less(j_27217->v, n3_27213, 0)) break;
{
Value r4_27218 = Value(function(w3003, "r4", 1, {q2_27210, Value(reinterpret_cast<uint64_t>(j_27217), 0)}, 2)); Value k_27219 = (truthy(({ const Value t47947 = global(NM(122), SITE(30293)); ({ const Value t47948[] = {kind3_27212}; invoke(t47947, NM(773), SITE(30294), t47948, uint32_t(1)); }); })) ? element(kind3_27212, ({ Value t47946 = j_27217->v; Jmod(num(t47946), num(lengthOf(kind3_27212, SITE(30292)))); })) : kind3_27212); Value X0_27220 = ({ Value t47950 = ({ Value t47949 = get(q2_27210, NM(103), SITE(30295)); add(t47949, Value((((num(add(j_27217->v, Value(0.5))) / num(n3_27213)) - 0.5) * wide4_27214))); }); add(t47950, Value(((((num(f3003(Value(1.0), q2_27210, j_27217)) - 0.5) * wide4_27214) / num(n3_27213)) * 0.7))); }); Value z_27221 = ({ Value t47952 = get(q2_27210, NM(522), SITE(30296)); add(t47952, Value(({ double t47951 = (num(f3003(Value(2.0), q2_27210, j_27217)) - 0.5); (t47951 * (less(get(q2_27210, NM(522), SITE(30298)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_27210, NM(522), SITE(30297))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_27222 = (13.0 + (12.0 * num(f3003(Value(3.0), q2_27210, j_27217)))); Value u_27223 = ({ double t47953 = (num(get(K2_27209, NM(507), SITE(30299))) / P15_27222); add(Value(t47953), f3003(Value(4.0), q2_27210, j_27217)); }); double i_27224 = std::floor(num(u_27223)); double t_27225 = (num(u_27223) - i_27224); double W9_27226 = 0.34; Value st6_27227 = ({ const Value t47954 = get(o_27215, NM(655), SITE(30300)); !t47954.none() ? t47954 : Value(2.4); }); double dn_27228 = ((Jmod(i_27224, 8.0) < 4.0) ? 1.0 : (-1.0)); double base11_27229 = ({ double t47955 = (((Jmod(i_27224, 8.0) < 4.0) ? Jmod(i_27224, 8.0) : (8.0 - Jmod(i_27224, 8.0))) * num(st6_27227)); (t47955 - (2.0 * num(st6_27227))); }); Value go4_27230 = ({ const Value t47956[] = {Value(t_27225), Value(0.0), Value(W9_27226)}; call(G.ease_267, undefined, t47956, uint32_t(3)); }); Value X_27231 = add(X0_27220, Value((dir_27216 * (base11_27229 + ((dn_27228 * num(go4_27230)) * num(st6_27227)))))); bool on14_27232 = (t_27225 < W9_27226);
double d_27233 = ((dir_27216 * dn_27228) * ((less(f3003(Value(5.0), q2_27210, j_27217), Value(0.22), 0) && !truthy(get(o_27215, NM(1670), SITE(30301)))) ? (-1.0) : 1.0)); bool back6_27234 = !(d_27233 == (dir_27216 * dn_27228));
if (!truthy(({ const Value t47957[] = {K2_27209, X_27231, z_27221}; call(G.sees_3122, undefined, t47957, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t47958 = K2_27209; ({ const Value t47959[] = {k_27219, X_27231, z_27221, ({ Obj* t47960 = object(6); t47960->put(NM(370), Value(d_27233)); t47960->put(NM(784), (on14_27232 ? Value(((num(go4_27230) * num(st6_27227)) * (back6_27234 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t47960->put(NM(1001), Value((on14_27232 ? 0.12 : (truthy(get(o_27215, NM(145), SITE(30302))) ? 0.0 : (less(f3003(Value((6.0 + Jmod(i_27224, 5.0))), q2_27210, j_27217), Value(0.72), 0) ? ({ Value t47963 = ({ const Value t47961[] = {Value(t_27225), Value(W9_27226), Value((W9_27226 + 0.14))}; call(G.ease_267, undefined, t47961, uint32_t(3)); }); (num(t47963) * num(({ const Value t47962[] = {Value(t_27225), Value(1.0), Value(0.9)}; call(G.ease_267, undefined, t47962, uint32_t(3)); }))); }) : 0.06))))); t47960->put(NM(994), Value(({ double t47964 = (num(get(K2_27209, NM(507), SITE(30303))) * 1.3); (t47964 + (num(j_27217->v) * 2.0)); }))); t47960->put(NM(152), Value(({ Value t47968 = ({ const Value t47965 = get(o_27215, NM(152), SITE(30304)); truthy(t47965) ? t47965 : Value(1.0); }); (num(t47968) * (({ Value t47967 = f3003(Value(9.0), q2_27210, j_27217); less(t47967, ({ const Value t47966 = get(o_27215, NM(1060), SITE(30305)); !t47966.none() ? t47966 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f3003(Value(10.0), q2_27210, j_27217)))))); }))); copyInto(t47960, ({ const Value t47974 = ({ Value t47970; t47970 = ({ const Value t47971 = o_27215; const Value t47972 = get(t47971, NM(1179), SITE(30306)); if (t47972.none()) goto L47969; ({ const Value t47973[] = {j_27217->v, r4_27218}; call(t47972, t47971, t47973, uint32_t(2)); }); }); L47969: t47970; }); truthy(t47974) ? t47974 : Value(object()); })); Value{t47960}; })}; invoke(t47958, NM(1161), SITE(30307), t47959, uint32_t(4)); }); });
}
} }
return undefined;
}
// word5 100740
Value f3078(Value t_27804, double x_27805, double y_27806, double h4_27807, Value on14_27808, double ww_27809, Value P15_27785, Value K2_27784, Value L5_27792) { Globals& G = *now_; 
return ({ const Value t49201 = P15_27785; ({ const Value t49202[] = {t_27804, Value(x_27805), Value(y_27806), ({ const Value t49203[] = {t_27804, Value(ww_27809), Value(h4_27807)}; call(G.fitOf_1205, undefined, t49203, uint32_t(3)); }), ({ const Value t49204 = K2_27784; ({ const Value t49205[] = {(f3077(on14_27808) ? ({ const Value t49206 = K2_27784; ({ const Value t49207[] = {G.WHITE13_3157, G.WARM14_3156, Value((0.2 * num(get(L5_27792, NM(65), SITE(31063)))))}; invoke(t49206, NM(480), SITE(31064), t49207, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t49204, NM(479), SITE(31065), t49205, uint32_t(2)); }); })}; invoke(t49201, NM(39), SITE(31066), t49202, uint32_t(5)); }); });
}
// wave2 101802
double f3145(Value p_28327, Value K2_28290, Value sd_28307) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t50251 = ({ double t50249 = (num(get(K2_28290, NM(507), SITE(31702))) * 0.7); (t50249 + (num(element(p_28327, 2.0)) * 0.06)); }); (t50251 + (2.0 * num(({ const Value t50250[] = {sd_28307, Value(1970.0), Value((num(element(p_28327, 2.0)) / 40.0))}; call(G.noise_269, undefined, t50250, uint32_t(3)); })))); })))));
}
// capehouse 105646
Value f3247(Value K2_29277, Value P15_29278, Value mat5_29279, Value r4_29280, double w_29281, double kind3_29282) { Globals& G = *now_; 
Value white2_29283 = ({ const Value t52257[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_29279, undefined, t52257, uint32_t(1)); }); Value th2_29284 = ({ const Value t52258[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_29279, undefined, t52258, uint32_t(1)); }); Value sh4_29285 = ({ const Value t52259[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_29279, undefined, t52259, uint32_t(1)); }); bool big4_29286 = less(get(P15_29278, NM(302), SITE(32799)), Value(3.0), 1);
(void)({ const Value t52260 = P15_29278; ({ const Value t52261[] = {Value(((-w_29281) / 2.0)), Value(0.0), Value(w_29281), Value(3.2), white2_29283}; invoke(t52260, NM(488), SITE(32800), t52261, uint32_t(5)); }); });
(void)({ const Value t52262 = P15_29278; ({ const Value t52263[] = {listed({listed({Value((((-w_29281) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_29281) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_29281 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_29281 / 2.0) + 0.4)), Value(3.0)})}), th2_29284}; invoke(t52262, NM(487), SITE(32801), t52263, uint32_t(2)); }); });
Value G23_29287 = ((kind3_29282 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_29282 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t52264(listed({Value((-1.0)), Value(1.0)})); t52264.next();) { Value d_29289 = t52264.now();
(void)({ const Value t52265 = P15_29278; ({ const Value t52266[] = {listed({listed({Value(((num(d_29289) * w_29281) / 2.0)), Value(0.0)}), listed({Value(((num(d_29289) * w_29281) / 2.0)), Value(3.2)}), listed({Value((num(d_29289) * ((w_29281 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_29289) * ((w_29281 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_29289) * ((w_29281 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_29289) * ((w_29281 / 2.0) - 1.2))), Value(3.0)})}), white2_29283}; invoke(t52265, NM(487), SITE(32802), t52266, uint32_t(2)); }); });
}
(void)({ const Value t52267 = P15_29278; ({ const Value t52268[] = {G23_29287, white2_29283}; invoke(t52267, NM(487), SITE(32803), t52268, uint32_t(2)); }); });
(void)({ const Value t52269 = P15_29278; ({ const Value t52270[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t52271[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_29279, undefined, t52271, uint32_t(1)); })}; invoke(t52269, NM(488), SITE(32804), t52270, uint32_t(5)); }); });
(void)({ const Value t52272 = P15_29278; ({ const Value t52273[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t52274[] = {K2_29277, ({ const Value t52275[] = {Value(40.0)}; call(r4_29280, undefined, t52275, uint32_t(1)); })}; call(G.pane7_3195, undefined, t52274, uint32_t(2)); })}; invoke(t52272, NM(488), SITE(32805), t52273, uint32_t(5)); }); });
double nw_29288 = std::floor((((w_29281 / 2.0) - 3.4) / 2.4));
for (Walk t52276(listed({Value((-1.0)), Value(1.0)})); t52276.next();) { Value d_29290 = t52276.now();
{ double e_29291 = 0.0;
for (; (e_29291 < nw_29288); (e_29291 = (e_29291 + 1.0))) {
{
double x_29292 = (num(d_29290) * (4.0 + (e_29291 * 2.4)));
(void)({ const Value t52278 = P15_29278; ({ const Value t52279[] = {Value((x_29292 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t52280[] = {K2_29277, ({ const Value t52281[] = {Value(({ double t52282 = (41.0 + e_29291); (t52282 + (less(d_29290, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_29280, undefined, t52281, uint32_t(1)); })}; call(G.pane7_3195, undefined, t52280, uint32_t(2)); })}; invoke(t52278, NM(488), SITE(32806), t52279, uint32_t(5)); }); });
if (big4_29286) {
{
(void)({ const Value t52283 = P15_29278; ({ const Value t52284[] = {Value((x_29292 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh4_29285}; invoke(t52283, NM(488), SITE(32807), t52284, uint32_t(5)); }); });
(void)({ const Value t52285 = P15_29278; ({ const Value t52286[] = {Value((x_29292 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh4_29285}; invoke(t52285, NM(488), SITE(32808), t52286, uint32_t(5)); }); });
(void)({ const Value t52287 = P15_29278; ({ const Value t52288[] = {listed({listed({listed({Value(x_29292), Value(1.0)}), listed({Value(x_29292), Value(2.5)})}), listed({listed({Value((x_29292 - 0.5)), Value(1.75)}), listed({Value((x_29292 + 0.5)), Value(1.75)})})}), white2_29283, Value(0.7)}; invoke(t52287, NM(210), SITE(32809), t52288, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t52289 = P15_29278; ({ const Value t52290[] = {Value((((-w_29281) / 2.0) - 0.8)), Value(0.0), Value((w_29281 + 1.6)), Value(0.3), ({ const Value t52291[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_29279, undefined, t52291, uint32_t(1)); })}; invoke(t52289, NM(488), SITE(32810), t52290, uint32_t(5)); }); });
return undefined;
}
// pick7 105734
double f3255(Value u_29365, Value i_29351) { 
return ({ double t52492 = (double(i32((num(u_29365) * 2.0)) | i32(0.0)) * 2.0); (t52492 + double(i32(num(i_29351)) & i32(1.0))); });
}
// fronts11 111595
Value f3317(Value K2_29947) { Globals& G = *now_; 
const Value t53679 = K2_29947; needObject(t53679); Value world_29948 = get(t53679, NM(515), SITE(33618)); Value right2_29949 = get(t53679, NM(526), SITE(33619)); Value box11_29950 = get(t53679, NM(488), SITE(33620)); Value PX_29951 = get(t53679, NM(523), SITE(33621)); Value PY_29952 = get(t53679, NM(524), SITE(33622)); Value f3_29953 = get(t53679, NM(116), SITE(33623)); Value dz_29954 = get(t53679, NM(517), SITE(33624)); Value s2_29955 = get(t53679, NM(103), SITE(33625)); Value around2_29956 = get(t53679, NM(450), SITE(33626)); Value clearOf_29957 = get(t53679, NM(530), SITE(33627)); Value c2_29958 = get(t53679, NM(186), SITE(33628)); double z_29959 = 60.0; double m3_29960 = (num(f3_29953) / num(add(Value(z_29959), dz_29954))); Value mat5_29961 = ({ const Value t53680[] = {K2_29947}; call(G.near6_3193, undefined, t53680, uint32_t(1)); }); Value ink2_29962 = ({ const Value t53681 = K2_29947; ({ const Value t53682[] = {get(K2_29947, NM(49), SITE(33629)), Value(0.7)}; invoke(t53681, NM(479), SITE(33630), t53682, uint32_t(2)); }); }); Value wide4_29964 = made(SHAPE(538), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t53683[] = {K2_29947, TX(486)}; call(G.either_3466, undefined, t53683, uint32_t(2)); }))) {
{
if ((({ Value t53685 = ({ Value t53684 = get(K2_29947, NM(619), SITE(33631)); element(t53684, get(K2_29947, NM(620), SITE(33632))); }); equal(t53685, get(get(get(world_29948, NM(104), SITE(33633)), NM(649), SITE(33634)), NM(1716), SITE(33635))); }) || ({ Value t53687 = ({ Value t53686 = get(K2_29947, NM(619), SITE(33636)); element(t53686, get(K2_29947, NM(622), SITE(33637))); }); equal(t53687, get(get(get(world_29948, NM(104), SITE(33638)), NM(649), SITE(33639)), NM(1716), SITE(33640))); }))) {
(void)f3319(18.0, true, G.hotel2_7782, s2_29955, PX_29951, z_29959, box11_29950, m3_29960, right2_29949, world_29948, K2_29947, c2_29958, ink2_29962, clearOf_29957, around2_29956, wide4_29964, PY_29952, mat5_29961);
}
if ((({ Value t53689 = ({ Value t53688 = get(K2_29947, NM(619), SITE(33641)); element(t53688, get(K2_29947, NM(620), SITE(33642))); }); equal(t53689, get(get(get(world_29948, NM(104), SITE(33643)), NM(649), SITE(33644)), NM(462), SITE(33645))); }) || ({ Value t53691 = ({ Value t53690 = get(K2_29947, NM(619), SITE(33646)); element(t53690, get(K2_29947, NM(622), SITE(33647))); }); equal(t53691, get(get(get(world_29948, NM(104), SITE(33648)), NM(649), SITE(33649)), NM(462), SITE(33650))); }))) {
(void)f3319(12.5, false, G.conch_7783, s2_29955, PX_29951, z_29959, box11_29950, m3_29960, right2_29949, world_29948, K2_29947, c2_29958, ink2_29962, clearOf_29957, around2_29956, wide4_29964, PY_29952, mat5_29961);
}
}
}
return undefined;
}
Value w3317(const Call& c) { (void)c;  return Value(f3317(c[0])); }
// done2 112111
Value f3346(Box* l_30196, Value c2_30177, Value PX_30181, double z1_30189, Value PY_30182, Value K2_30176, double z0_30190, Value css12_30178, Value mixc18_30179, Value L5_30180, Value sky3_30195) { Globals& G = *now_; 
if (less(lengthOf(l_30196->v, SITE(33890)), Value(2.0), 0)) {
{
(void)(l_30196->v = Value(array()));
return undefined;
}
}
(void)({ const Value t54161 = c2_30177; invoke(t54161, NM(119), SITE(33891), nullptr, uint32_t(0)); });
(void)({ const Value t54162 = l_30196->v; ({ const Value t54163[] = {Value(function(w3347, "", 2, {c2_30177, PX_30181, Value(z1_30189), PY_30182, K2_30176}, 2))}; invoke(t54162, NM(21), SITE(33892), t54163, uint32_t(1)); }); });
for (Walk t54164(({ const Value t54166 = ({ const Value t54165 = l_30196->v; invoke(t54165, NM(74), SITE(33893), nullptr, uint32_t(0)); }); invoke(t54166, NM(59), SITE(33894), nullptr, uint32_t(0)); })); t54164.next();) { Value X_30202 = t54164.now();
(void)({ const Value t54167 = c2_30177; ({ const Value t54168[] = {({ const Value t54169[] = {X_30202, Value(z0_30190)}; call(PX_30181, undefined, t54169, uint32_t(2)); }), add(({ const Value t54170[] = {({ const Value t54171[] = {K2_30176, X_30202}; call(G.levOf_3535, undefined, t54171, uint32_t(2)); }), Value(z0_30190)}; call(PY_30182, undefined, t54170, uint32_t(2)); }), Value(1.0))}; invoke(t54167, NM(276), SITE(33895), t54168, uint32_t(2)); }); });
}
(void)({ const Value t54172 = c2_30177; invoke(t54172, NM(277), SITE(33896), nullptr, uint32_t(0)); });
Value g_30199 = ({ const Value t54173 = c2_30177; ({ const Value t54174[] = {Value(0.0), ({ const Value t54175[] = {({ const Value t54176[] = {K2_30176, element(l_30196->v, 0.0)}; call(G.levOf_3535, undefined, t54176, uint32_t(2)); }), Value(z1_30189)}; call(PY_30182, undefined, t54175, uint32_t(2)); }), Value(0.0), ({ const Value t54177[] = {({ const Value t54178[] = {K2_30176, element(l_30196->v, 0.0)}; call(G.levOf_3535, undefined, t54178, uint32_t(2)); }), Value(z0_30190)}; call(PY_30182, undefined, t54177, uint32_t(2)); })}; invoke(t54173, NM(301), SITE(33897), t54174, uint32_t(4)); }); });
(void)({ const Value t54179 = g_30199; ({ const Value t54180[] = {Value(0.0), ({ const Value t54181[] = {({ const Value t54182[] = {({ const Value t54183[] = {({ const Value t54184 = L5_30180; ({ const Value t54185[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t54184, NM(193), SITE(33898), t54185, uint32_t(1)); }); }), sky3_30195, Value(0.24)}; call(mixc18_30179, undefined, t54183, uint32_t(3)); }), get(L5_30180, NM(104), SITE(33899)), Value(0.25)}; call(mixc18_30179, undefined, t54182, uint32_t(3)); })}; call(css12_30178, undefined, t54181, uint32_t(1)); })}; invoke(t54179, NM(45), SITE(33900), t54180, uint32_t(2)); }); });
(void)({ const Value t54186 = g_30199; ({ const Value t54187[] = {Value(0.3), ({ const Value t54188[] = {({ const Value t54189[] = {({ const Value t54190 = L5_30180; ({ const Value t54191[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t54190, NM(193), SITE(33901), t54191, uint32_t(1)); }); }), sky3_30195, Value(0.16)}; call(mixc18_30179, undefined, t54189, uint32_t(3)); })}; call(css12_30178, undefined, t54188, uint32_t(1)); })}; invoke(t54186, NM(45), SITE(33902), t54187, uint32_t(2)); }); });
(void)({ const Value t54192 = g_30199; ({ const Value t54193[] = {Value(1.0), ({ const Value t54194[] = {({ const Value t54195[] = {({ const Value t54196 = L5_30180; ({ const Value t54197[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t54196, NM(193), SITE(33903), t54197, uint32_t(1)); }); }), sky3_30195, Value(0.12)}; call(mixc18_30179, undefined, t54195, uint32_t(3)); })}; call(css12_30178, undefined, t54194, uint32_t(1)); })}; invoke(t54192, NM(45), SITE(33904), t54193, uint32_t(2)); }); });
(void)({ const Value t54198 = g_30199; set(c2_30177, NM(27), t54198, SITE(33905)); t54198; });
(void)({ const Value t54199 = c2_30177; invoke(t54199, NM(204), SITE(33906), nullptr, uint32_t(0)); });
(void)(l_30196->v = Value(array()));
return undefined;
}
// since2 115488
double f3404(Value o_30746, Value W9_30697, Value now4_30698) { 
return (truthy(({ const Value t55766 = W9_30697; ({ const Value t55767[] = {o_30746}; invoke(t55766, NM(84), SITE(34765), t55767, uint32_t(1)); }); })) ? (num(now4_30698) - num(({ const Value t55764 = W9_30697; ({ const Value t55765[] = {o_30746}; invoke(t55764, NM(75), SITE(34764), t55765, uint32_t(1)); }); }))) : 0.0);
}
// r4 117374
Value f3461(double i_31193, Value id_31187) { Globals& G = *now_; 
return ({ const Value t56582[] = {id_31187, Value((7300.0 + i_31193))}; call(G.hash_268, undefined, t56582, uint32_t(2)); });
}
// P15 118016
Value f3547(Value q2_31630, Value mixc18_31611, Value L5_31609) { 
return ({ const Value t57765[] = {({ const Value t57766 = L5_31609; ({ const Value t57767[] = {q2_31630}; invoke(t57766, NM(193), SITE(35996), t57767, uint32_t(1)); }); }), get(L5_31609, NM(104), SITE(35997)), Value(0.12)}; call(mixc18_31611, undefined, t57765, uint32_t(3)); });
}
// overDome 118657
Value f3602(Value K2_32054, Value n3_32055, Value z_32056, Value z2_32057) { Globals& G = *now_; 
Value list5_32058 = ({ const Value t58767[] = {get(K2_32054, NM(515), SITE(36620)), Value((num(get(K2_32054, NM(103), SITE(36621))) - 3200.0)), add(get(K2_32054, NM(103), SITE(36622)), Value(3200.0))}; call(G.domesNear_3639, undefined, t58767, uint32_t(3)); });
if (!truthy(lengthOf(list5_32058, SITE(36623)))) {
return undefined;
}
const Value t58768 = K2_32054; needObject(t58768); Value L5_32059 = get(t58768, NM(207), SITE(36624)); Value P15_32060 = Value(function(w3603, "P15", 1, {K2_32054, L5_32059}, 2));
for (Walk t58769(list5_32058); t58769.next();) { Value d_32062 = t58769.now();
{
Value Q6_32063 = ({ const Value t58770[] = {get(K2_32054, NM(515), SITE(36625)), d_32062}; call(G.domePlace_3711, undefined, t58770, uint32_t(2)); }); const Value t58773 = listOf(({ const Value t58771[] = {K2_32054, Value(Jmin(num(z_32056), num(({ Value t58772 = get(d_32062, NM(1753), SITE(36626)); add(t58772, get(d_32062, NM(329), SITE(36627))); })))), Value(0.0)}; call(G.span3_3703, undefined, t58771, uint32_t(3)); })); Value x02_32064 = element(t58773, 0.0); Value x12_32065 = element(t58773, 1.0);
if ((({ Value t58775 = ({ Value t58774 = get(d_32062, NM(331), SITE(36628)); add(t58774, get(d_32062, NM(329), SITE(36629))); }); less(t58775, Value((num(x02_32064) - 200.0)), 0); }) || ({ double t58777 = ({ Value t58776 = get(d_32062, NM(331), SITE(36630)); (num(t58776) - num(get(d_32062, NM(329), SITE(36631)))); }); less(Value(t58777), add(x12_32065, Value(200.0)), 1); }))) {
continue;
}
Value far8_32066 = ({ Value t58778 = get(d_32062, NM(1753), SITE(36632)); add(t58778, get(d_32062, NM(329), SITE(36633))); });
if ((less(z_32056, far8_32066, 1) && less(z2_32057, far8_32066, 2))) {
(void)f3592(K2_32054, Q6_32063, TX(272));
}
(void)f3601(K2_32054, Q6_32063, far8_32066, z_32056, z2_32057, P15_32060);
}
}
return undefined;
}
// due 118811
Value f3636(Value seed2_32171, Value kind3_32172, Value time_32173) { Globals& G = *now_; 
Value q2_32174 = element(G.SKY3_3754, kind3_32172); Value k_32175 = element(G.NO_3755, kind3_32172); double n3_32176 = std::floor((num(time_32173) / num(get(q2_32174, NM(1755), SITE(36794))))); Value r4_32177 = Value(function(w3637, "r4", 1, {seed2_32171, k_32175, Value(n3_32176)}, 2));
if (({ Value t58979 = f3637(Value(0.0), seed2_32171, k_32175, n3_32176); less(t58979, get(q2_32174, NM(87), SITE(36795)), 1); })) {
return null;
}
Value last4_32178 = ({ Arr* t58980 = array(2); spread(t58980, get(q2_32174, NM(1294), SITE(36796))); t58980->push(f3637(Value(1.0), seed2_32171, k_32175, n3_32176)); const Value t58980r = call(G.mix3_265, undefined, t58980->a, uint32_t(t58980->n)); keep(t58980); t58980r; }); double t_32179 = ({ double t58982 = ((num(time_32173) - (n3_32176 * num(get(q2_32174, NM(1755), SITE(36797))))) - 4.0); (t58982 - ({ Value t58981 = f3637(Value(2.0), seed2_32171, k_32175, n3_32176); (num(t58981) * ((num(get(q2_32174, NM(1755), SITE(36798))) - num(last4_32178)) - 8.0)); })); });
return (((t_32179 < 0.0) || less(Value(t_32179), last4_32178, 1)) ? null : made(SHAPE(583), {Value(n3_32176), Value(t_32179), last4_32178, Value((t_32179 / num(last4_32178))), r4_32177}));
}
// paddies2 122659
Value f3775(Value K2_33328, Value n3_33329, Value z_33330, Value i0_33331, Value N8_33332, Value x02_33333, Value dx_33334, Value SP_33335, Value Y_33336) { Globals& G = *now_; 
const Value t61429 = K2_33328; needObject(t61429); Value c2_33337 = get(t61429, NM(186), SITE(38291)); Value L5_33338 = get(t61429, NM(207), SITE(38292)); Value css12_33339 = get(t61429, NM(479), SITE(38293)); Value mixc18_33340 = get(t61429, NM(480), SITE(38294)); Value world_33341 = get(t61429, NM(515), SITE(38295)); Value land2_33342 = get(t61429, NM(104), SITE(38296)); Value PX_33343 = get(t61429, NM(523), SITE(38297)); Value PY_33344 = get(t61429, NM(524), SITE(38298)); Value tone3_33345 = get(t61429, NM(372), SITE(38299)); Value W9_33346 = element(G.PLOT2_3972, z_33330); Value z2_33347 = ({ const Value t61432 = ({ Value t61430 = G.ROWS6_3912; element(t61430, add(n3_33329, Value(1.0))); }); !t61432.none() ? t61432 : add(({ const Value t61431[] = {get(K2_33328, NM(515), SITE(38300)), get(K2_33328, NM(103), SITE(38301)), Value((-1.0))}; call(G.tarAt_1495, undefined, t61431, uint32_t(3)); }), Value(4.5)); }); Value sd_33348 = get(world_33341, NM(516), SITE(38302)); Value d0_33349 = ({ const Value t61433[] = {K2_33328}; call(G.dayOf2_3914, undefined, t61433, uint32_t(1)); }); double dx2_33350 = ({ double t61434 = (num(get(K2_33328, NM(1598), SITE(38303))) * num(z2_33347)); (t61434 / num(get(K2_33328, NM(116), SITE(38304)))); }); Value bunds_33353 = Value(array()); Value rows6_33354 = Value(object()); double m3_33355 = ({ Value t61435 = get(K2_33328, NM(116), SITE(38305)); (num(t61435) / num(add(z2_33347, get(K2_33328, NM(517), SITE(38306))))); }); bool white2_33356 = less(get(K2_33328, NM(559), SITE(38307)), Value(0.35), 1);
{ Box* i_33361 = box(Value((std::floor(((num(i0_33331) * num(dx_33334)) / num(W9_33346))) - 1.0))); double b_33362 = (std::ceil(((num(add(i0_33331, N8_33332)) * num(dx_33334)) / num(W9_33346))) + 1.0);
for (bool t61436 = false;; t61436 = true) { if (t61436) { i_33361 = box(i_33361->v); (i_33361->v = Value((num(i_33361->v) + 1.0)));
 } if (!less(i_33361->v, Value(b_33362), 2)) break;
{
double X_33364 = (num(({ Value t61437 = i_33361->v; add(t61437, Value((0.1 * num(f3778(9.0, sd_33348, i_33361, n3_33329))))); })) * num(W9_33346)); double xb_33365 = (num(({ Value t61439 = add(i_33361->v, Value(1.0)); add(t61439, Value((0.1 * num(({ const Value t61438[] = {sd_33348, Value(3409.0), add(i_33361->v, Value(1.0)), n3_33329}; call(G.hash_268, undefined, t61438, uint32_t(4)); }))))); })) * num(W9_33346)); Value kind3_33366 = ({ const Value t61440 = world_33341; ({ const Value t61441[] = {Value(((X_33364 + xb_33365) / 2.0)), Value(function(w3779, "", 1, {}, 2))}; invoke(t61440, NM(267), SITE(38308), t61441, uint32_t(2)); }); });
if ((((less(kind3_33366, Value(0.75), 0) || less(f3778(0.0, sd_33348, i_33361, n3_33329), Value(0.9), 1)) || less(({ const Value t61442 = land2_33342; ({ const Value t61443[] = {Value(X_33364), z_33330}; invoke(t61442, NM(531), SITE(38309), t61443, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t61449 = ({ Value t61448 = ({ const Value t61444 = land2_33342; ({ const Value t61445[] = {Value(((X_33364 + xb_33365) / 2.0)), z_33330}; invoke(t61444, NM(81), SITE(38310), t61445, uint32_t(2)); }); }); (num(t61448) - num(({ const Value t61446 = world_33341; ({ const Value t61447[] = {Value(X_33364)}; invoke(t61446, NM(42), SITE(38311), t61447, uint32_t(1)); }); }))); }); (t61449 > (5.0 + (3.0 * num(f3778(8.0, sd_33348, i_33361, n3_33329))))); }))) {
continue;
}
Value l1_33367 = ({ const Value t61450[] = {Value(X_33364), z_33330}; call(PX_33343, undefined, t61450, uint32_t(2)); }); Value r12_33368 = ({ const Value t61451[] = {Value(xb_33365), z_33330}; call(PX_33343, undefined, t61451, uint32_t(2)); }); Value l2_33369 = ({ const Value t61452[] = {Value(X_33364), z2_33347}; call(PX_33343, undefined, t61452, uint32_t(2)); }); Value r22_33370 = ({ const Value t61453[] = {Value(xb_33365), z2_33347}; call(PX_33343, undefined, t61453, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_33368), num(r22_33370))), get(get(K2_33328, NM(488), SITE(38312)), NM(7), SITE(38313)), 0) || less(Value(Jmin(num(l1_33367), num(l2_33369))), get(K2_33328, NM(526), SITE(38314)), 1))) {
continue;
}
Value ya_33371 = f3776(X_33364, dx_33334, i0_33331, N8_33332, Y_33336); Value yb_33372 = f3776(xb_33365, dx_33334, i0_33331, N8_33332, Y_33336); Value yc_33373 = f3777(X_33364, PY_33344, n3_33329, land2_33342, K2_33328, dx2_33350, z2_33347); Value yd_33374 = f3777(xb_33365, PY_33344, n3_33329, land2_33342, K2_33328, dx2_33350, z2_33347);
if ((less(yc_33373, add(ya_33371, Value(0.8)), 0) && less(yd_33374, add(yb_33372, Value(0.8)), 0))) {
continue;
}

const Value t61455 = listOf(({ const Value t61454[] = {add(d0_33349, Value(((num(f3778(1.0, sd_33348, i_33361, n3_33329)) - 0.5) * 16.0)))}; call(G.crop2_3920, undefined, t61454, uint32_t(1)); })); Value k_33377 = element(t61455, 0.0); Value u_33378 = element(t61455, 1.0);
if (less(f3778(7.0, sd_33348, i_33361, n3_33329), Value(0.1), 0)) {
(void)(k_33377 = TX(2387));
}
bool wet7_33379 = ((equal(k_33377, TX(633)) || equal(k_33377, TX(50))) || ((equal(k_33377, TX(2182)) && less(get(get(K2_33328, NM(504), SITE(38315)), NM(729), SITE(38316)), Value(0.5), 1)) && less(f3778(2.0, sd_33348, i_33361, n3_33329), Value(0.4), 0)));
(void)f3781(c2_33337, l1_33367, r12_33368, l2_33369, r22_33370, ya_33371, yb_33372, yc_33373, yd_33374);
if ((wet7_33379 && !white2_33356)) {
{
(void)({ const Value t61457 = ({ const Value t61456[] = {K2_33328}; call(G.sheen_3230, undefined, t61456, uint32_t(1)); }); set(c2_33337, NM(27), t61457, SITE(38317)); t61457; });
(void)({ const Value t61458 = c2_33337; invoke(t61458, NM(204), SITE(38318), nullptr, uint32_t(0)); });
if (equal(k_33377, TX(50))) {
{
(void)({ const Value t61463 = ({ const Value t61459[] = {({ const Value t61460[] = {z_33330, ({ const Value t61461 = L5_33338; ({ const Value t61462[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t61461, NM(193), SITE(38319), t61462, uint32_t(1)); }); })}; call(tone3_33345, undefined, t61460, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_33378))))}; call(css12_33339, undefined, t61459, uint32_t(2)); }); set(c2_33337, NM(27), t61463, SITE(38320)); t61463; });
(void)({ const Value t61464 = c2_33337; invoke(t61464, NM(204), SITE(38321), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_33384 = (equal(k_33377, TX(2387)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_33377, TX(57)) ? ({ const Value t61465[] = {({ const Value t61466[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t61467[] = {u_33378, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t61467, uint32_t(3)); })}; call(mixc18_33340, undefined, t61466, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t61469 = (num(({ const Value t61468[] = {u_33378, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t61468, uint32_t(3)); })) * 0.7); (t61469 + (num(f3778(3.0, sd_33348, i_33361, n3_33329)) * 0.12)); }))}; call(mixc18_33340, undefined, t61465, uint32_t(3)); }) : (equal(k_33377, TX(2181)) ? ({ const Value t61470[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61471[] = {add(u_33378, Value((0.3 * (num(f3778(3.0, sd_33348, i_33361, n3_33329)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t61471, uint32_t(3)); })}; call(mixc18_33340, undefined, t61470, uint32_t(3)); }) : ({ const Value t61472[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3778(4.0, sd_33348, i_33361, n3_33329)}; call(mixc18_33340, undefined, t61472, uint32_t(3)); }))));
(void)({ const Value t61479 = ({ const Value t61473[] = {({ const Value t61474[] = {z_33330, ({ const Value t61475 = K2_33328; ({ const Value t61476[] = {({ const Value t61477 = L5_33338; ({ const Value t61478[] = {q2_33384}; invoke(t61477, NM(193), SITE(38322), t61478, uint32_t(1)); }); }), Value(1.0)}; invoke(t61475, NM(512), SITE(38323), t61476, uint32_t(2)); }); })}; call(tone3_33345, undefined, t61474, uint32_t(2)); })}; call(css12_33339, undefined, t61473, uint32_t(1)); }); set(c2_33337, NM(27), t61479, SITE(38324)); t61479; });
(void)({ const Value t61480 = c2_33337; invoke(t61480, NM(204), SITE(38325), nullptr, uint32_t(0)); });
}
}
if (((less(z_33330, Value(260.0), 2) && less(get(L5_33338, NM(502), SITE(38326)), Value(0.05), 1)) && !white2_33356)) {
{
Value e1_33385 = ({ const Value t61481[] = {Value(Jround(({ double t61482 = (num(r22_33370) - num(l2_33369)); (t61482 / (equal(k_33377, TX(50)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t61481, uint32_t(3)); }); Value G23_33386 = ({ const Value t61484 = rows6_33354; const Value t61485 = k_33377; Value t61483 = element(t61484, t61485); if (!truthy(t61483)) { t61483 = made(SHAPE(604), {({ Value t61486 = made(SHAPE(605), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t61486, k_33377); }), Value(array())}); put(t61484, t61485, t61483); } t61483; });
if (!equal(k_33377, TX(633))) {
{ double e_33387 = 1.0;
for (; less(Value(e_33387), e1_33385, 0); (e_33387 = (e_33387 + 1.0))) {
(void)({ const Value t61488 = get(G23_33386, NM(117), SITE(38327)); ({ const Value t61489[] = {listed({f3780((e_33387 / num(e1_33385)), 0.04, l1_33367, r12_33368, l2_33369, r22_33370, ya_33371, yb_33372, yc_33373, yd_33374), f3780(({ double t61490 = (e_33387 / num(e1_33385)); (t61490 + (0.004 * (num(f3778(6.0, sd_33348, i_33361, n3_33329)) - 0.5))); }), 0.97, l1_33367, r12_33368, l2_33369, r22_33370, ya_33371, yb_33372, yc_33373, yd_33374)})}; invoke(t61488, NM(2), SITE(38328), t61489, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t61491 = bunds_33353; ({ const Value t61492[] = {listed({f3780(0.0, 0.0, l1_33367, r12_33368, l2_33369, r22_33370, ya_33371, yb_33372, yc_33373, yd_33374), f3780(0.0, 1.0, l1_33367, r12_33368, l2_33369, r22_33370, ya_33371, yb_33372, yc_33373, yd_33374)}), listed({f3780(0.0, 1.0, l1_33367, r12_33368, l2_33369, r22_33370, ya_33371, yb_33372, yc_33373, yd_33374), f3780(1.0, 1.0, l1_33367, r12_33368, l2_33369, r22_33370, ya_33371, yb_33372, yc_33373, yd_33374)})}; invoke(t61491, NM(2), SITE(38329), t61492, uint32_t(2)); }); });
}
} }
for (Keys t61493(rows6_33354); t61493.next();) { Value k_33388 = t61493.now();
{
Value q2_33389 = element(rows6_33354, k_33388);
(void)({ const Value t61494 = c2_33337; invoke(t61494, NM(119), SITE(38330), nullptr, uint32_t(0)); });
for (Walk t61495(get(q2_33389, NM(117), SITE(38331))); t61495.next();) { const Value t61496 = listOf(t61495.now()); Value a2_33390 = element(t61496, 0.0); Value b_33391 = element(t61496, 1.0);
{
(void)({ const Value t61497 = c2_33337; ({ const Value t61498[] = {element(a2_33390, 0.0), element(a2_33390, 1.0)}; invoke(t61497, NM(326), SITE(38332), t61498, uint32_t(2)); }); });
(void)({ const Value t61499 = c2_33337; ({ const Value t61500[] = {element(b_33391, 0.0), element(b_33391, 1.0)}; invoke(t61499, NM(276), SITE(38333), t61500, uint32_t(2)); }); });
}
}
if (equal(k_33388, TX(50))) {
(void)({ const Value t61501 = c2_33337; ({ const Value t61502[] = {listed({Value(1.3), Value(2.4)})}; invoke(t61501, NM(445), SITE(38334), t61502, uint32_t(1)); }); });
}
if (equal(k_33388, TX(2182))) {
(void)({ const Value t61503 = c2_33337; ({ const Value t61504[] = {listed({Value(1.6), Value(1.8)})}; invoke(t61503, NM(445), SITE(38335), t61504, uint32_t(1)); }); });
}
(void)({ const Value t61508 = ({ const Value t61505[] = {({ const Value t61506 = L5_33338; ({ const Value t61507[] = {get(q2_33389, NM(780), SITE(38336))}; invoke(t61506, NM(193), SITE(38337), t61507, uint32_t(1)); }); }), Value((equal(k_33388, TX(50)) ? 0.8 : 0.28))}; call(css12_33339, undefined, t61505, uint32_t(2)); }); set(c2_33337, NM(289), t61508, SITE(38338)); t61508; });
(void)({ const double t61509 = (equal(k_33388, TX(50)) ? 1.1 : 0.7); set(c2_33337, NM(290), Value(t61509), SITE(38339)); t61509; });
(void)({ const Value t61510 = c2_33337; invoke(t61510, NM(291), SITE(38340), nullptr, uint32_t(0)); });
(void)({ const Value t61511 = c2_33337; ({ const Value t61512[] = {Value(array())}; invoke(t61511, NM(445), SITE(38341), t61512, uint32_t(1)); }); });
}
}
(void)({ const Value t61513 = c2_33337; invoke(t61513, NM(119), SITE(38342), nullptr, uint32_t(0)); });
for (Walk t61514(bunds_33353); t61514.next();) { const Value t61515 = listOf(t61514.now()); Value a2_33392 = element(t61515, 0.0); Value b_33393 = element(t61515, 1.0);
{
(void)({ const Value t61516 = c2_33337; ({ const Value t61517[] = {element(a2_33392, 0.0), element(a2_33392, 1.0)}; invoke(t61516, NM(326), SITE(38343), t61517, uint32_t(2)); }); });
(void)({ const Value t61518 = c2_33337; ({ const Value t61519[] = {element(b_33393, 0.0), element(b_33393, 1.0)}; invoke(t61518, NM(276), SITE(38344), t61519, uint32_t(2)); }); });
}
}
(void)({ const Value t61527 = ({ const Value t61520[] = {({ const Value t61521[] = {({ const Value t61522[] = {z_33330, ({ const Value t61523 = K2_33328; ({ const Value t61524[] = {({ const Value t61525 = L5_33338; ({ const Value t61526[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t61525, NM(193), SITE(38345), t61526, uint32_t(1)); }); }), Value(1.0)}; invoke(t61523, NM(512), SITE(38346), t61524, uint32_t(2)); }); })}; call(tone3_33345, undefined, t61522, uint32_t(2)); }), get(L5_33338, NM(104), SITE(38347)), Value(0.2)}; call(mixc18_33340, undefined, t61521, uint32_t(3)); }), Value(0.95)}; call(css12_33339, undefined, t61520, uint32_t(2)); }); set(c2_33337, NM(289), t61527, SITE(38348)); t61527; });
(void)({ const Value t61529 = ({ const Value t61528[] = {Value((0.42 * m3_33355)), Value(0.8), Value(3.0)}; call(G.clamp4_264, undefined, t61528, uint32_t(3)); }); set(c2_33337, NM(290), t61529, SITE(38349)); t61529; });
(void)({ const Value t61530 = c2_33337; invoke(t61530, NM(291), SITE(38350), nullptr, uint32_t(0)); });
return undefined;
}
// half6 123266
Value f3831(double h4_33816) { Globals& G = *now_; 
return ((h4_33816 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_33816 / 145.0)), 1.7)) + 11.0)) : ((h4_33816 < 250.0) ? ({ const Value t62377[] = {Value(9.0), Value(3.6), Value(((h4_33816 - 145.0) / 105.0))}; call(G.mix3_265, undefined, t62377, uint32_t(3)); }) : ({ const Value t62378[] = {Value(2.6), Value(0.8), Value(((h4_33816 - 250.0) / 83.0))}; call(G.mix3_265, undefined, t62378, uint32_t(3)); })));
}
// dome2 124105
Value f3920(Value K2_34436, Value on14_34437) { Globals& G = *now_; 
const Value t64018 = K2_34436; needObject(t64018); Value c2_34438 = get(t64018, NM(186), SITE(39592)); Value L5_34439 = get(t64018, NM(207), SITE(39593)); double a2_34440 = ({ double t64022 = ({ Value t64020 = get(L5_34439, NM(65), SITE(39594)); (num(t64020) * num(({ const Value t64019[] = {on14_34437}; call(G.clamp4_264, undefined, t64019, uint32_t(1)); }))); }); (t64022 * ({ double t64021 = (0.5 + (0.5 * num(get(get(K2_34436, NM(504), SITE(39595)), NM(551), SITE(39596))))); (t64021 + (0.3 * num(get(get(K2_34436, NM(504), SITE(39597)), NM(542), SITE(39598))))); })); });
if ((a2_34440 < 0.03)) {
return undefined;
}
Value y_34441 = add(get(K2_34436, NM(867), SITE(39599)), Value(10.0)); double h4_34442 = (num(get(get(K2_34436, NM(488), SITE(39600)), NM(140), SITE(39601))) * 0.44); Value g_34443 = ({ const Value t64023 = c2_34438; ({ const Value t64024[] = {Value(0.0), y_34441, Value(0.0), Value((num(y_34441) - h4_34442))}; invoke(t64023, NM(301), SITE(39602), t64024, uint32_t(4)); }); }); Value neon_34444 = ({ const Value t64025 = get(K2_34436, NM(515), SITE(39603)); ({ const Value t64026[] = {get(K2_34436, NM(103), SITE(39604)), Value(function(w3921, "", 1, {}, 2))}; invoke(t64025, NM(267), SITE(39605), t64026, uint32_t(2)); }); }); Value q2_34445 = ({ const Value t64027 = K2_34436; ({ const Value t64028[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_34444)))}; invoke(t64027, NM(480), SITE(39606), t64028, uint32_t(3)); }); });
(void)({ const Value t64029 = g_34443; ({ const Value t64030[] = {Value(0.0), ({ const Value t64031 = K2_34436; ({ const Value t64032[] = {q2_34445, Value((0.6 * a2_34440))}; invoke(t64031, NM(479), SITE(39607), t64032, uint32_t(2)); }); })}; invoke(t64029, NM(45), SITE(39608), t64030, uint32_t(2)); }); });
(void)({ const Value t64033 = g_34443; ({ const Value t64034[] = {Value(0.35), ({ const Value t64035 = K2_34436; ({ const Value t64036[] = {({ const Value t64037 = K2_34436; ({ const Value t64038[] = {q2_34445, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t64037, NM(480), SITE(39609), t64038, uint32_t(3)); }); }), Value((0.3 * a2_34440))}; invoke(t64035, NM(479), SITE(39610), t64036, uint32_t(2)); }); })}; invoke(t64033, NM(45), SITE(39611), t64034, uint32_t(2)); }); });
(void)({ const Value t64039 = g_34443; ({ const Value t64040[] = {Value(1.0), ({ const Value t64041 = K2_34436; ({ const Value t64042[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t64041, NM(479), SITE(39612), t64042, uint32_t(2)); }); })}; invoke(t64039, NM(45), SITE(39613), t64040, uint32_t(2)); }); });
(void)({ const Value t64043 = g_34443; set(c2_34438, NM(27), t64043, SITE(39614)); t64043; });
(void)({ const Value t64044 = c2_34438; ({ const Value t64045[] = {get(get(K2_34436, NM(488), SITE(39615)), NM(7), SITE(39616)), Value((num(y_34441) - h4_34442)), get(get(K2_34436, NM(488), SITE(39617)), NM(4), SITE(39618)), Value(h4_34442)}; invoke(t64044, NM(46), SITE(39619), t64045, uint32_t(4)); }); });
return undefined;
}
// has10 124152
Value w3927(const Call& c) { (void)c;   const Value l_34482 = c.fn->held_()[0];  Value q2_34485 = restArgs(c, 0); 
return ({ const Value t64134 = l_34482; ({ const Value t64135[] = {Value(function(w3928, "", 1, {q2_34485}, 2))}; invoke(t64134, NM(73), SITE(39672), t64135, uint32_t(1)); }); });
}
// nakamise 124812
Value f3979(Value K2_34838, Value i_34839, Value T6_34840) { Globals& G = *now_; 
Value P15_34841 = ({ const Value t65171[] = {K2_34838, T6_34840}; call(G.at10_4034, undefined, t65171, uint32_t(2)); }); Value f3_34842 = ({ const Value t65172[] = {K2_34838}; call(G.near6_3193, undefined, t65172, uint32_t(1)); }); const Value t65173 = K2_34838; needObject(t65173); Value L5_34843 = get(t65173, NM(207), SITE(40138)); Value s2_34844 = get(i_34839, NM(516), SITE(40139)); double n3_34845 = 6.0; double w_34846 = 3.6; Value GOODS4_34847 = listed({listed({TX(2502), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2503), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2504), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2505), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2506), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2507), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2508), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2509), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_34848 = ({ const Value t65174[] = {K2_34838}; call(G.hourOf_3915, undefined, t65174, uint32_t(1)); }); bool open11_34849 = (less(t_34848, Value(9.0), 1) && less(t_34848, Value(19.5), 0));
{ double e_34850 = 0.0;
for (; (e_34850 < n3_34845); (e_34850 = (e_34850 + 1.0))) {
{
double a2_34851 = ((e_34850 - (n3_34845 / 2.0)) * w_34846); const Value t65177 = listOf(element(GOODS4_34847, ({ const Value t65176[] = {add(s2_34844, Value(e_34850)), Value(8.0)}; call(G.mod2_3980, undefined, t65176, uint32_t(2)); }))); Value name_34852 = element(t65177, 0.0); Value q2_34853 = element(t65177, 1.0);
(void)({ const Value t65178 = P15_34841; ({ const Value t65179[] = {Value(a2_34851), Value(0.0), Value(w_34846), Value(4.4), ({ const Value t65180[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_34842, undefined, t65180, uint32_t(1)); })}; invoke(t65178, NM(488), SITE(40140), t65179, uint32_t(5)); }); });
if (open11_34849) {
{
(void)({ const Value t65181 = P15_34841; ({ const Value t65182[] = {Value((a2_34851 + 0.25)), Value(0.0), Value((w_34846 - 0.5)), Value(2.6), ({ const Value t65183 = K2_34838; ({ const Value t65184[] = {({ const Value t65185 = K2_34838; ({ const Value t65186[] = {({ const Value t65187 = L5_34843; ({ const Value t65188[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t65187, NM(193), SITE(40141), t65188, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t65189[] = {K2_34838}; call(G.eve3_3926, undefined, t65189, uint32_t(1)); })))))}; invoke(t65185, NM(480), SITE(40142), t65186, uint32_t(3)); }); })}; invoke(t65183, NM(479), SITE(40143), t65184, uint32_t(1)); }); })}; invoke(t65181, NM(488), SITE(40144), t65182, uint32_t(5)); }); });
{ double k_34854 = 0.0;
for (; (k_34854 < 10.0); (k_34854 = (k_34854 + 1.0))) {
(void)({ const Value t65191 = P15_34841; ({ const Value t65192[] = {Value(((a2_34851 + 0.35) + (Jmod(k_34854, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_34854 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t65193[] = {({ const Value t65194 = K2_34838; ({ const Value t65195[] = {q2_34853, ({ Value t65198 = G.BAND_3913; element(t65198, ({ const Value t65196[] = {Value(({ double t65197 = k_34854; (t65197 + e_34850); })), Value(8.0)}; call(G.mod2_3980, undefined, t65196, uint32_t(2)); })); }), Value(0.35)}; invoke(t65194, NM(480), SITE(40145), t65195, uint32_t(3)); }); })}; call(f3_34842, undefined, t65193, uint32_t(1)); }), Value(false)}; invoke(t65191, NM(488), SITE(40146), t65192, uint32_t(6)); }); });
} }
(void)({ const Value t65199 = P15_34841; ({ const Value t65200[] = {Value((a2_34851 + 0.2)), Value(0.1), Value((w_34846 - 0.4)), Value(0.5), ({ const Value t65201[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_34842, undefined, t65201, uint32_t(1)); })}; invoke(t65199, NM(488), SITE(40147), t65200, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t65202 = P15_34841; ({ const Value t65203[] = {Value((a2_34851 + 0.2)), Value(0.0), Value((w_34846 - 0.4)), Value(2.7), ({ const Value t65204[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34842, undefined, t65204, uint32_t(1)); })}; invoke(t65202, NM(488), SITE(40148), t65203, uint32_t(5)); }); });
(void)({ const Value t65205 = P15_34841; ({ const Value t65206[] = {({ const Value t65207 = global(NM(122), SITE(40149)); ({ const Value t65208[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3980, "", 2, {Value(a2_34851), Value(w_34846)}, 2))}; invoke(t65207, NM(123), SITE(40150), t65208, uint32_t(2)); }); }), ({ const Value t65209[] = {K2_34838, Value(0.2)}; call(G.shade9_3934, undefined, t65209, uint32_t(2)); }), Value(0.8)}; invoke(t65205, NM(210), SITE(40151), t65206, uint32_t(3)); }); });
}
}
(void)({ const Value t65210[] = {K2_34838, P15_34841, Value((a2_34851 + 0.2)), Value(2.8), Value((w_34846 - 0.4)), Value(0.8), name_34852, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(614), {Value((open11_34849 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate5_3932, undefined, t65210, uint32_t(9)); });
(void)({ const Value t65211 = P15_34841; ({ const Value t65212[] = {listed({listed({Value((a2_34851 - 0.1)), Value(4.3)}), listed({Value((a2_34851 + 0.2)), Value(5.1)}), listed({Value(((a2_34851 + w_34846) - 0.2)), Value(5.1)}), listed({Value(((a2_34851 + w_34846) + 0.1)), Value(4.3)})}), ({ const Value t65213[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_34842, undefined, t65213, uint32_t(1)); })}; invoke(t65211, NM(487), SITE(40152), t65212, uint32_t(2)); }); });
(void)({ const Value t65214[] = {K2_34838, P15_34841, Value((a2_34851 + (w_34846 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3939, undefined, t65214, uint32_t(7)); });
}
} }
if (open11_34849) {
{ double e_34857 = 0.0;
for (; (e_34857 < 5.0); (e_34857 = (e_34857 + 1.0))) {
(void)({ const Value t65216[] = {K2_34838, get(i_34839, NM(103), SITE(40153)), Value((num(get(i_34839, NM(522), SITE(40154))) - 0.7)), Value(({ double t65217 = (num(s2_34844) * 11.0); (t65217 + e_34857); })), Value(26.0), Value((0.6 + (0.1 * e_34857))), (truthy(Jmod(e_34857, 2.0)) ? Value(object()) : made(SHAPE(249), {({ Value t65218 = listed({TX(2510), TX(2511), TX(2512)}); element(t65218, Jmod(e_34857, 3.0)); }), ({ Value t65219 = listed({TX(2510), TX(2511), TX(2512)}); element(t65219, Jmod(e_34857, 3.0)); })}))}; call(G.goes_4038, undefined, t65216, uint32_t(7)); });
} }
}
return undefined;
}
Value w3979(const Call& c) { (void)c;  return Value(f3979(c[0], c[1], c[2])); }
// function 129427
Value w4052(const Call& c) { (void)c;     Value q2_35528 = c[0]; 
return ({ const Value t66921 = get(q2_35528, NM(1679), SITE(41048)); truthy(t66921) ? t66921 : Value(0.0); });
}
// inside9 130070
double f4144(Value F6_36240, Value e_36241) { Globals& G = *now_; 
Value n3_36242 = get(F6_36240, NM(1502), SITE(41788)); Value a2_36243 = ({ const Value t68044 = ({ Value t68043 = G.ROWS_3_4186; element(t68043, add(n3_36242, Value(1.0))); }); !t68044.none() ? t68044 : Value(0.0); }); Value b_36244 = element(G.ROWS_3_4186, n3_36242);
return ({ double t68047 = ({ Value t68045 = get(e_36241, NM(103), SITE(41789)); (num(t68045) - num(get(F6_36240, NM(117), SITE(41790)))); }); double t68048 = ({ Value t68046 = get(F6_36240, NM(61), SITE(41791)); (num(t68046) - num(get(e_36241, NM(103), SITE(41792)))); }); double t68049 = (num(get(e_36241, NM(522), SITE(41793))) - Jmax(57.0, num(a2_36243))); Jmin(Jmin(Jmin(t68047, t68048), t68049), (num(b_36244) - num(get(e_36241, NM(522), SITE(41794))))); });
}
// function 130093
Value w4151(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0];  Value e_36273 = c[0]; 
return ({ const Value t68171[] = {sc_36257, get(e_36273, NM(1204), SITE(41924))}; call(G.G__4232, undefined, t68171, uint32_t(2)); });
}
// beds2 130190
Value f4189(Value sc_36347, Value L5_36348, Value l_36349, Value o_36350, Value W9_36351, Value own9_36352) { Globals& G = *now_; 
Value Q6_36353 = (truthy(get(sc_36347, NM(548), SITE(42052))) ? null : ({ const Value t68260[] = {sc_36347, get(element(l_36349, 0.0), NM(103), SITE(42051))}; call(G.steep2_4242, undefined, t68260, uint32_t(2)); }));
(void)({ double t68263 = (truthy(({ const Value t68261 = Q6_36353; !truthy(t68261) ? t68261 : Value(equal(get(Q6_36353, NM(152), SITE(42060)), Value(21.0))); })) ? (truthy(get(Q6_36353, NM(1194), SITE(42059))) ? (equal(get(get(get(sc_36347, NM(4), SITE(42053)), NM(104), SITE(42054)), NM(80), SITE(42055)), TX(48)) ? 27.0 : 25.0) : (equal(get(get(get(sc_36347, NM(4), SITE(42056)), NM(104), SITE(42057)), NM(80), SITE(42058)), TX(48)) ? 26.0 : 24.0)) : 0.0); Value t68264 = ({ const Value t68262 = own9_36352; truthy(t68262) ? t68262 : Value(function(w4190, "", 1, {sc_36347}, 2)); }); Value t68265 = Value(function(w4191, "", 1, {sc_36347}, 2)); f4142(L5_36348, l_36349, t68263, t68264, W9_36351, t68265, Value(function(w4192, "", 1, {}, 2))); });
return undefined;
}
// function 130801
Value w4296(const Call& c) { (void)c;   const double H7_37216 = num(c.fn->held_()[0]); const Value sc_37204 = c.fn->held_()[1]; Box* X_37220 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __37232 = c[0]; Value j_37233 = c[1]; 
return Value((H7_37216 * (0.95 + (0.1 * num(f4295(j_37233, sc_37204, X_37220))))));
}
// vapour 131649
Value f4366(Value A3_37730, Value st6_37731, Value light5_37732) { Globals& G = *now_; 
Value l_37733 = Value(array()); Value e_37734 = get(A3_37730, NM(287), SITE(43563)); Value s2_37735 = get(st6_37731, NM(103), SITE(43564)); Value time_37736 = ({ const Value t70446 = get(st6_37731, NM(507), SITE(43565)); truthy(t70446) ? t70446 : Value(0.0); });
for (Walk t70447(({ const Value t70448 = get(get(A3_37730, NM(173), SITE(43566)), NM(450), SITE(43567)); invoke(t70448, NM(1419), SITE(43568), nullptr, uint32_t(0)); })); t70447.next();) { Value q2_37743 = t70447.now();
if ((({ Value t70449 = get(q2_37743, NM(103), SITE(43569)); less(t70449, Value((num(s2_37735) - 130.0)), 1); }) && ({ Value t70450 = get(q2_37743, NM(103), SITE(43570)); less(t70450, add(s2_37735, Value(1500.0)), 0); }))) {
{
for (Walk t70451(get(q2_37743, NM(637), SITE(43571))); t70451.next();) { Value i_37744 = t70451.now();
if (truthy(({ Value t70453; t70453 = ({ const Value t70454 = i_37744; if (t70454.none()) goto L70452; get(t70454, NM(1822), SITE(43572)); }); L70452: t70453; }))) {
for (Walk t70455(get(i_37744, NM(1822), SITE(43573))); t70455.next();) { Value p_37745 = t70455.now();
{
double x_37746 = ({ Value t70457 = ({ Value t70456 = element(p_37745, 0.0); add(t70456, get(q2_37743, NM(7), SITE(43574))); }); (num(t70457) - num(element(e_37734, 0.0))); }); double z_37747 = ({ Value t70459 = ({ Value t70458 = element(p_37745, 2.0); add(t70458, get(q2_37743, NM(522), SITE(43575))); }); (num(t70459) - num(element(e_37734, 2.0))); }); double d_37748 = Jhypot(x_37746, z_37747);
Value far8_37749 = ({ const Value t70460[] = {p_37745}; call(G.FAR7_4325, undefined, t70460, uint32_t(1)); });
if ((less(Value(d_37748), far8_37749, 0) && ({ double t70462 = ({ double t70461 = (x_37746 * num(element(get(A3_37730, NM(1823), SITE(43576)), 0.0))); (t70461 + (z_37747 * num(element(get(A3_37730, NM(1823), SITE(43577)), 2.0)))); }); (t70462 > (-num(element(p_37745, 7.0)))); }))) {
(void)({ const Value t70463 = l_37733; ({ const Value t70464[] = {listed({Value((d_37748 / num(far8_37749))), Value(x_37746), Value(({ Value t70466 = ({ Value t70465 = element(p_37745, 1.0); add(t70465, get(q2_37743, NM(8), SITE(43578))); }); (num(t70466) - num(element(e_37734, 1.0))); })), Value(z_37747), p_37745, get(i_37744, NM(66), SITE(43579)), Value(d_37748)})}; invoke(t70463, NM(2), SITE(43580), t70464, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t70467 = 0.0; set(A3_37730, NM(1824), Value(t70467), SITE(43581)); t70467; });
if (!truthy(lengthOf(l_37733, SITE(43582)))) {
return undefined;
}
(void)({ const Value t70468 = l_37733; ({ const Value t70469[] = {Value(function(w4367, "", 2, {}, 2))}; invoke(t70468, NM(78), SITE(43583), t70469, uint32_t(1)); }); });
double n3_37737 = 0.0; double k_37738 = 0.0;
{ for (; (({ double t70471 = k_37738; less(Value(t70471), lengthOf(l_37733, SITE(43584)), 0); }) && ({ double t70472 = n3_37737; (t70472 < G.MOST11_4324); })); (k_37738 = (k_37738 + 1.0))) {
(void)(n3_37737 = ({ double t70473 = n3_37737; (t70473 + (less(element(element(l_37733, k_37738), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t70474 = k_37738; set(l_37733, NM(82), Value(t70474), SITE(43585)); t70474; });
Value g_37739 = get(get(A3_37730, NM(537), SITE(43586)), NM(127), SITE(43587)); Value X_37740 = get(A3_37730, NM(1600), SITE(43588)); Value b_37741 = ({ const Value t70476 = A3_37730; Value t70475 = get(t70476, NM(1825), SITE(43589)); if (!truthy(t70475)) { t70475 = ({ const Value t70477[] = {Value(((9.0 * 6.0) * (G.MOST11_4324 + 8.0)))}; construct(global(NM(205), SITE(43591)), t70477, uint32_t(1)); }); set(t70476, NM(1825), t70475, SITE(43590)); } t70475; });
double j_37742 = 0.0;
{ Value i_37752 = lengthOf(l_37733, SITE(43592));
for (; truthy(({ const double t70479 = num(i_37752); i_37752 = Value((t70479 - 1.0)); t70479; })); ) {
{
const Value t70480 = listOf(element(l_37733, i_37752)); Value part3_37753 = element(t70480, 0.0); Value x_37754 = element(t70480, 1.0); Value y_37755 = element(t70480, 2.0); Value z_37756 = element(t70480, 3.0); Value p_37757 = element(t70480, 4.0); Value lit8_37758 = element(t70480, 5.0); Value d_37759 = element(t70480, 6.0); double N8_37760 = (less(d_37759, Value(90.0), 0) ? 8.0 : 5.0); double dx_37761 = ({ Value t70481 = element(p_37757, 3.0); (num(t70481) - num(element(p_37757, 0.0))); }); double dy_37762 = ({ Value t70482 = element(p_37757, 4.0); (num(t70482) - num(element(p_37757, 1.0))); }); double dz_37763 = ({ Value t70483 = element(p_37757, 5.0); (num(t70483) - num(element(p_37757, 2.0))); }); double long4_37764 = Jhypot({dx_37761, dy_37762, dz_37763}); double seed2_37765 = std::fabs(Jround(({ double t70484 = (num(element(p_37757, 0.0)) * 7.0); (t70484 + (num(element(p_37757, 2.0)) * 13.0)); }))); double rate_37766 = ((1.1 + (0.5 * num(({ const Value t70485[] = {Value(seed2_37765), Value(1.0)}; call(G.hash_268, undefined, t70485, uint32_t(2)); })))) / Jmax(2.2, long4_37764)); double near14_37767 = (1.0 - num(({ const Value t70486[] = {part3_37753, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t70486, uint32_t(3)); }))); Value was_37768 = (truthy(({ const Value t70489 = lit8_37758; !truthy(t70489) ? t70489 : Value(less(element(lit8_37758, 0.0), Value(0.0), 3)); })) ? ({ const Value t70487 = light5_37732; ({ const Value t70488[] = {Value(function(w4368, "", 2, {lit8_37758}, 2))}; invoke(t70487, NM(16), SITE(43593), t70488, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_37771 = 0.0;
for (; (o_37771 < N8_37760); (o_37771 = (o_37771 + 1.0))) {
{
double u_37772 = Jmod(num(({ double t70495 = ({ double t70493 = (num(time_37736) * rate_37766); (t70493 + (({ double t70492 = o_37771; (t70492 + (0.5 * num(({ const Value t70491[] = {Value(seed2_37765), Value(2.0), Value(o_37771)}; call(G.hash_268, undefined, t70491, uint32_t(3)); })))); }) / N8_37760)); }); add(Value(t70495), ({ const Value t70494[] = {Value(seed2_37765), Value(3.0)}; call(G.hash_268, undefined, t70494, uint32_t(2)); })); })), 1.0); Value r4_37773 = ({ const Value t70496[] = {element(p_37757, 6.0), element(p_37757, 7.0), Value(Jpow(u_37772, 0.8))}; call(G.mix3_265, undefined, t70496, uint32_t(3)); }); double a2_37774 = ({ double t70501 = (({ double t70499 = ((num(({ const Value t70497[] = {Value((num(element(p_37757, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t70497, uint32_t(3)); })) * Jpow((8.0 / N8_37760), 0.5)) * Jpow((1.0 - u_37772), 1.4)); (t70499 * num(({ const Value t70498[] = {Value(u_37772), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t70498, uint32_t(3)); }))); }) * near14_37767); (t70501 * num(({ const Value t70500[] = {d_37759, Value(0.8), Value(3.4)}; call(G.ease_267, undefined, t70500, uint32_t(3)); }))); });
if ((a2_37774 < 0.006)) {
continue;
}
double w_37775 = ((((0.22 * long4_37764) * u_37772) * std::sin((({ double t70502 = ((u_37772 * 4.0) + (num(time_37736) * 0.5)); (t70502 + (o_37771 * 2.4)); }) + seed2_37765))) * 0.4); Value cx_37776 = ({ Value t70503 = add(x_37754, Value((dx_37761 * Jpow(u_37772, 1.4)))); add(t70503, Value((num(element(X_37740, 0.0)) * w_37775))); }); Value cy_37777 = add(y_37755, Value((dy_37762 * u_37772))); Value cz_37778 = ({ Value t70504 = add(z_37756, Value((dz_37763 * Jpow(u_37772, 1.4)))); add(t70504, Value((num(element(X_37740, 2.0)) * w_37775))); });
for (Walk t70505(G.CORNER_4323); t70505.next();) { const Value t70506 = listOf(t70505.now()); Value U2_37779 = element(t70506, 0.0); Value V5_37780 = element(t70506, 1.0);
{
(void)({ double t70509 = ({ const double t70507 = j_37742; j_37742 = (t70507 + 1.0); t70507; }); ({ const Value t70508 = add(cx_37776, Value(((num(element(X_37740, 0.0)) * num(U2_37779)) * num(r4_37773)))); put(b_37741, Value(t70509), t70508); t70508; }); });
(void)({ double t70512 = ({ const double t70510 = j_37742; j_37742 = (t70510 + 1.0); t70510; }); ({ const Value t70511 = add(cy_37777, Value((num(V5_37780) * num(r4_37773)))); put(b_37741, Value(t70512), t70511); t70511; }); });
(void)({ double t70515 = ({ const double t70513 = j_37742; j_37742 = (t70513 + 1.0); t70513; }); ({ const Value t70514 = add(cz_37778, Value(((num(element(X_37740, 2.0)) * num(U2_37779)) * num(r4_37773)))); put(b_37741, Value(t70515), t70514); t70514; }); });
(void)({ const Value t70517 = U2_37779; put(b_37741, Value(({ const double t70516 = j_37742; j_37742 = (t70516 + 1.0); t70516; })), t70517); t70517; });
(void)({ const Value t70519 = V5_37780; put(b_37741, Value(({ const double t70518 = j_37742; j_37742 = (t70518 + 1.0); t70518; })), t70519); t70519; });
{ double c2_37781 = 0.0;
for (; (c2_37781 < 3.0); (c2_37781 = (c2_37781 + 1.0))) {
(void)({ double t70525 = ({ const double t70523 = j_37742; j_37742 = (t70523 + 1.0); t70523; }); ({ const double t70524 = Jmin(1.2, ({ double t70522 = (num(({ Value t70521 = element(p_37757, 8.0); element(t70521, c2_37781); })) / 255.0); (t70522 * num(element(was_37768, c2_37781))); })); put(b_37741, Value(t70525), Value(t70524)); t70524; }); });
} }
(void)({ const double t70527 = a2_37774; put(b_37741, Value(({ const double t70526 = j_37742; j_37742 = (t70526 + 1.0); t70526; })), Value(t70527)); t70527; });
}
}
}
} }
}
} }
(void)({ const double t70528 = (j_37742 / 54.0); set(A3_37730, NM(1824), Value(t70528), SITE(43594)); t70528; });
if (!truthy(j_37742)) {
return undefined;
}
(void)({ const Value t70529 = g_37739; ({ const Value t70530[] = {get(g_37739, NM(1826), SITE(43595))}; invoke(t70529, NM(1827), SITE(43596), t70530, uint32_t(1)); }); });
(void)({ const Value t70531 = g_37739; ({ const Value t70532[] = {Value(false)}; invoke(t70531, NM(1828), SITE(43597), t70532, uint32_t(1)); }); });
(void)({ const Value t70533 = get(A3_37730, NM(537), SITE(43598)); ({ const Value t70534[] = {TX(2576)}; invoke(t70533, NM(855), SITE(43599), t70534, uint32_t(1)); }); });
(void)({ const Value t70535 = g_37739; ({ const Value t70536[] = {element(get(get(get(get(get(A3_37730, NM(537), SITE(43600)), NM(124), SITE(43601)), NM(211), SITE(43602)), NM(125), SITE(43603)), NM(81), SITE(43604)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t70535, NM(1829), SITE(43605), t70536, uint32_t(4)); }); });
(void)({ const Value t70537 = get(A3_37730, NM(537), SITE(43606)); ({ const Value t70538[] = {TX(2577), Value(1.0)}; invoke(t70537, NM(76), SITE(43607), t70538, uint32_t(2)); }); });
(void)({ const Value t70539 = get(A3_37730, NM(537), SITE(43608)); ({ const Value t70540[] = {TX(2576), b_37741, Value(j_37742)}; invoke(t70539, NM(779), SITE(43609), t70540, uint32_t(3)); }); });
(void)({ const Value t70541 = get(A3_37730, NM(537), SITE(43610)); ({ const Value t70542[] = {TX(2577), Value(0.0)}; invoke(t70541, NM(76), SITE(43611), t70542, uint32_t(2)); }); });
(void)({ const Value t70543 = g_37739; ({ const Value t70544[] = {Value(true)}; invoke(t70543, NM(1828), SITE(43612), t70544, uint32_t(1)); }); });
return undefined;
}
// each4 134826
Value f4454(double d_38541, double e_38542, Value fn_38543, Value a2_38524, Value b_38525) { 
{ Box* i_38544 = box(Value((std::floor((num(a2_38524) / d_38541)) - 1.0)));
for (bool t71837 = false;; t71837 = true) { if (t71837) { i_38544 = box(i_38544->v); (i_38544->v = Value((num(i_38544->v) + 1.0)));
 } if (!less(Value((num(i_38544->v) * d_38541)), b_38525, 0)) break;
(void)({ const Value t71838[] = {i_38544->v, Value((num(i_38544->v) * d_38541)), Value(function(w4455, "", 0, {Value(reinterpret_cast<uint64_t>(i_38544), 0), Value(e_38542)}, 2))}; call(fn_38543, undefined, t71838, uint32_t(3)); });
} }
return undefined;
}
// at19 138577
Value f4743(Value x_40430, Value y_40431, Value b_40432, Value ex_40427, Value eb_40428) { 
return listed({Value(({ double t74924 = (num(element(ex_40427, 0.0)) * num(x_40430)); (t74924 + (num(element(eb_40428, 0.0)) * num(b_40432))); })), y_40431, Value(({ double t74925 = (num(element(ex_40427, 1.0)) * num(x_40430)); (t74925 + (num(element(eb_40428, 1.0)) * num(b_40432))); }))});
}
Value w4743(const Call& c) { (void)c; const Value ex_40427 = c.fn->held_()[0]; const Value eb_40428 = c.fn->held_()[1]; return Value(f4743(c[0], c[1], c[2], ex_40427, eb_40428)); }
// stand6 139395
Value f4796(Value K2_40775, Value l_40776) { Globals& G = *now_; 
if (less(get(K2_40775, NM(103), SITE(46989)), Value(0.0), 1)) {
{
if (equal(get(K2_40775, NM(126), SITE(46990)), Value((-1.0)))) {
(void)({ Value t75543 = get(K2_40775, NM(116), SITE(46993)); ({ const double t75542 = ({ const double t75541 = 0.0; set(get(K2_40775, NM(579), SITE(46991)), NM(82), Value(t75541), SITE(46992)); t75541; }); set(t75543, NM(82), Value(t75542), SITE(46994)); t75542; }); });
}
return undefined;
}
}
for (Walk t75544(l_40776); t75544.next();) { Value q2_40777 = t75544.now();
if (({ double t75546 = std::floor(({ Value t75545 = add(get(q2_40777, NM(481), SITE(46995)), Value(5.0)); (num(t75545) / G.G13_4388); })); equal(Value(t75546), get(K2_40775, NM(126), SITE(46996))); })) {
{
Value i0_40778 = lengthOf(get(K2_40775, NM(116), SITE(46997)), SITE(46998));
(void)({ const Value t75547 = q2_40777; ({ const Value t75548[] = {K2_40775, q2_40777}; invoke(t75547, NM(691), SITE(46999), t75548, uint32_t(2)); }); });
if (truthy(get(q2_40777, NM(610), SITE(47000)))) {
(void)({ Value t75549 = get(q2_40777, NM(481), SITE(47001)); f4797(K2_40775, i0_40778, t75549, get(q2_40777, NM(473), SITE(47002)), (-0.95)); });
}
}
}
}
return undefined;
}
// wires 139817
Value w4831(const Call& c) { (void)c;      
return null;
}
// h4 139903
Value f4861(double e_41127, Box* n3_41107, Value s2_41108, Box* r4_41123, Box* i_41124) { Globals& G = *now_; 
return ({ const Value t76369[] = {Value(({ double t76370 = (num(n3_41107->v) * 2.0); (t76370 + (less(s2_41108, Value(0.0), 1) ? 1.0 : 0.0)); })), r4_41123->v, i_41124->v, Value(e_41127)}; call(G.hash_268, undefined, t76369, uint32_t(4)); });
}
// at19 140427
Value f4904(Value X_41469, Value o_41470, Value h4_41471, Value out10_41444, Value cache2_41449, Value sc_41442) { 
Value p_41472 = f4903(X_41469, cache2_41449, sc_41442, out10_41444);
return listed({({ Value t77046 = get(p_41472, NM(7), SITE(47912)); add(t77046, Value((num(get(p_41472, NM(186), SITE(47913))) * num(o_41470)))); }), add(Value(({ Value t77047 = get(p_41472, NM(552), SITE(47914)); (num(t77047) - num(get(out10_41444, NM(8), SITE(47915)))); })), h4_41471), ({ Value t77048 = get(p_41472, NM(522), SITE(47916)); add(t77048, Value((num(get(p_41472, NM(126), SITE(47917))) * num(o_41470)))); })});
}
// ok2 140801
Value f4957(double X_41837, Value q2_41828, Value out10_41827) { Globals& G = *now_; 
return ({ const bool t77433 = (less(Value(X_41837), get(q2_41828, NM(60), SITE(48175)), 1) && less(Value(X_41837), get(q2_41828, NM(129), SITE(48176)), 0)); !t77433 ? Value(t77433) : ({ const Value t77432[] = {get(out10_41827, NM(100), SITE(48177)), Value(X_41837), Value(14.0)}; call(G.clear_999, undefined, t77432, uint32_t(3)); }); });
}
// r4 140805
Value f4959(double n4_41845, Value w_41830, Box* i_41839) { Globals& G = *now_; 
return ({ const Value t77434[] = {get(w_41830, NM(516), SITE(48179)), Value((4700.0 + n4_41845)), i_41839->v}; call(G.hash_268, undefined, t77434, uint32_t(3)); });
}
// G23 140899
Value f4977(double i2_41955, double y_41956, Value side8_41889, double s0_41883, Value l_41895, Value P15_41878) { 
return listed({Value(f4971(i2_41955, s0_41883, l_41895, P15_41878)), Value((num(side8_41889) * y_41956))});
}
// function 144300
Value w5049(const Call& c) { (void)c;   const Value q2_42381 = c.fn->held_()[0];  Value x_42384 = c[0]; 
return Value((Jround((num(x_42384) - num(element(get(q2_42381, NM(7), SITE(48497)), 0.0)))) * 4.0));
}
// function 144803
Value w5137(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42526 = c.fn->held_()[0]; const Value len3_42541 = c.fn->held_()[1];  Value a2_42880 = c[0]; 
return Value(less(({ const Value t79454[] = {get(E2_42526, NM(142), SITE(49337)), Value((num(get(a2_42880, NM(7), SITE(49338))) / num(len3_42541)))}; call(G.line6_4763, undefined, t79454, uint32_t(2)); }), Value(0.8), 0));
}
// function 144899
Value w5166(const Call& c) { (void)c;     Value p_42982 = c[0]; 
return element(get(p_42982, NM(124), SITE(49436)), 1.0);
}
// flip4 144970
Value f5185(Value p_43053) { 
return listed({Value((-num(element(p_43053, 0.0)))), element(p_43053, 1.0), element(p_43053, 2.0)});
}
Value w5185(const Call& c) { (void)c;  return Value(f5185(c[0])); }
// limb3 152020
Value f5362(Value c2_44347, double w_44348, Value x02_44349, Value y02_44350, Value x12_44351, Value y12_44352, Value x2_44353, Value y2_44354, Value tint4_44355, Value fill_44356) { Globals& G = *now_; 
bool thin4_44357 = less(G.Fk_5072, Value(14.0), 0);
(void)({ const Value t81442 = c2_44347; invoke(t81442, NM(119), SITE(50606), nullptr, uint32_t(0)); });
(void)({ const Value t81443 = c2_44347; ({ const Value t81444[] = {x02_44349, y02_44350}; invoke(t81443, NM(326), SITE(50607), t81444, uint32_t(2)); }); });
(void)({ const Value t81445 = c2_44347; ({ const Value t81446[] = {x12_44351, y12_44352}; invoke(t81445, NM(276), SITE(50608), t81446, uint32_t(2)); }); });
(void)({ const Value t81447 = c2_44347; ({ const Value t81448[] = {x2_44353, y2_44354}; invoke(t81447, NM(276), SITE(50609), t81448, uint32_t(2)); }); });
(void)({ const double t81449 = (less(G.Fk_5072, Value(11.0), 0) ? Jmax(1.1, ((w_44348 * num(G.Fk_5072)) + 0.5)) : Jmax((thin4_44357 ? 2.2 : 3.0), ((w_44348 * num(G.Fk_5072)) + 1.7))); set(c2_44347, NM(290), Value(t81449), SITE(50610)); t81449; });
(void)({ const Value t81450 = (less(G.Fk_5072, Value(11.0), 0) ? fill_44356 : tint4_44355); set(c2_44347, NM(289), t81450, SITE(50611)); t81450; });
(void)({ const Value t81451 = c2_44347; invoke(t81451, NM(291), SITE(50612), nullptr, uint32_t(0)); });
if (less(G.Fk_5072, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t81452 = Jmax((thin4_44357 ? 0.7 : 1.0), (w_44348 * num(G.Fk_5072))); set(c2_44347, NM(290), Value(t81452), SITE(50613)); t81452; });
(void)({ const Value t81453 = fill_44356; set(c2_44347, NM(289), t81453, SITE(50614)); t81453; });
(void)({ const Value t81454 = c2_44347; invoke(t81454, NM(291), SITE(50615), nullptr, uint32_t(0)); });
return undefined;
}
// shred 152152
Value f5366(Value x_44415, double a2_44416, double b_44417, Value turn8_44418, double seed2_44419, Value k_44420, Value T6_44421, Value indoor_44422) { 
Value body3_44424 = ({ const Value t81624[] = {TX(2778)}; call(T6_44421, undefined, t81624, uint32_t(1)); }); Value edge8_44425 = (truthy(indoor_44422) ? TX(362) : ({ const Value t81625[] = {TX(362)}; call(T6_44421, undefined, t81625, uint32_t(1)); })); Value light5_44426 = ({ const Value t81626[] = {TX(421)}; call(T6_44421, undefined, t81626, uint32_t(1)); });
(void)({ const Value t81627 = TX(225); set(x_44415, NM(303), t81627, SITE(50739)); t81627; });
(void)({ const Value t81628 = body3_44424; set(x_44415, NM(27), t81628, SITE(50740)); t81628; });
(void)({ const Value t81629 = edge8_44425; set(x_44415, NM(289), t81629, SITE(50741)); t81629; });
(void)({ const double t81630 = 0.6; set(x_44415, NM(290), Value(t81630), SITE(50742)); t81630; });
if ((a2_44416 < (0.15 * num(k_44420)))) {
{
double c2_44433 = Jmax(1.6, (a2_44416 * 0.5)); double d2_44434 = Jmax(1.1, (b_44417 * 0.55));
(void)({ const Value t81631 = x_44415; invoke(t81631, NM(119), SITE(50743), nullptr, uint32_t(0)); });
(void)({ const Value t81632 = x_44415; ({ const Value t81633[] = {Value((-c2_44433)), Value((d2_44434 * 0.6))}; invoke(t81632, NM(326), SITE(50744), t81633, uint32_t(2)); }); });
(void)({ const Value t81634 = x_44415; ({ const Value t81635[] = {Value(((-c2_44433) * 0.7)), Value(((-d2_44434) * (0.5 + (0.5 * f5367(1.0, seed2_44419)))))}; invoke(t81634, NM(276), SITE(50745), t81635, uint32_t(2)); }); });
(void)({ const Value t81636 = x_44415; ({ const Value t81637[] = {Value((c2_44433 * 0.2)), Value((-d2_44434))}; invoke(t81636, NM(276), SITE(50746), t81637, uint32_t(2)); }); });
(void)({ const Value t81638 = x_44415; ({ const Value t81639[] = {Value(c2_44433), Value((((-d2_44434) * 0.2) * f5367(2.0, seed2_44419)))}; invoke(t81638, NM(276), SITE(50747), t81639, uint32_t(2)); }); });
(void)({ const Value t81640 = x_44415; ({ const Value t81641[] = {Value((c2_44433 * (0.5 + (0.4 * f5367(3.0, seed2_44419))))), Value((d2_44434 * 0.6))}; invoke(t81640, NM(276), SITE(50748), t81641, uint32_t(2)); }); });
(void)({ const Value t81642 = x_44415; invoke(t81642, NM(277), SITE(50749), nullptr, uint32_t(0)); });
(void)({ const Value t81643 = x_44415; invoke(t81643, NM(204), SITE(50750), nullptr, uint32_t(0)); });
(void)({ const Value t81644 = x_44415; invoke(t81644, NM(291), SITE(50751), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_44427 = Jmax(1.5, (b_44417 * 0.5)); double bow4_44428 = Jmin((a2_44416 * 0.2), ((a2_44416 * a2_44416) / (2.6 * num(k_44420)))); double N8_44430 = Jmax(4.0, Jmin(12.0, Jround((a2_44416 / Jmax(3.2, (0.05 * num(k_44420)))))));
{
double l_44436 = ((bow4_44428 * (1.0 - std::cos(num(turn8_44418)))) * 0.5);
(void)({ const Value t81645 = x_44415; ({ const Value t81646[] = {Value((l_44436 * std::sin(num(turn8_44418)))), Value(((-l_44436) * std::cos(num(turn8_44418))))}; invoke(t81645, NM(187), SITE(50752), t81646, uint32_t(2)); }); });
}
(void)({ const Value t81648 = ({ const Value t81647[] = {TX(2779)}; call(T6_44421, undefined, t81647, uint32_t(1)); }); set(x_44415, NM(289), t81648, SITE(50753)); t81648; });
(void)({ const double t81649 = 0.6; set(x_44415, NM(290), Value(t81649), SITE(50754)); t81649; });
(void)({ const Value t81650 = x_44415; invoke(t81650, NM(119), SITE(50755), nullptr, uint32_t(0)); });
for (Walk t81651(listed({Value((-1.0)), Value(1.0)})); t81651.next();) { Value e_44437 = t81651.now();
{ double n3_44438 = 0.0;
for (; (n3_44438 < 3.0); (n3_44438 = (n3_44438 + 1.0))) {
{
double u_44439 = (num(e_44437) * 0.48); double l_44440 = ((0.04 + (0.05 * f5367(({ double t81653 = n3_44438; (t81653 + (num(e_44437) * 5.0)); }), seed2_44419))) * num(k_44420));
(void)({ const Value t81654 = x_44415; ({ const Value t81655[] = {Value((u_44439 * a2_44416)), Value(({ double t81656 = f5368(u_44439, bow4_44428); (t81656 + (((n3_44438 - 1.0) * d_44427) * 0.5)); }))}; invoke(t81654, NM(326), SITE(50756), t81655, uint32_t(2)); }); });
(void)({ const Value t81657 = x_44415; ({ const Value t81658[] = {Value(((u_44439 * a2_44416) + (num(e_44437) * l_44440))), Value(({ double t81660 = f5368(u_44439, bow4_44428); (t81660 + ({ double t81659 = ((n3_44438 - 1.0) * d_44427); (t81659 * (0.7 + f5367((n3_44438 + 9.0), seed2_44419))); })); }))}; invoke(t81657, NM(276), SITE(50757), t81658, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t81661 = x_44415; invoke(t81661, NM(291), SITE(50758), nullptr, uint32_t(0)); });
(void)({ const Value t81662 = x_44415; invoke(t81662, NM(119), SITE(50759), nullptr, uint32_t(0)); });
{ double n3_44441 = 0.0;
for (; (n3_44441 <= N8_44430); (n3_44441 = (n3_44441 + 1.0))) {
{
double u_44442 = ((n3_44441 / N8_44430) - 0.5);
(void)({ const Value t81664 = x_44415; ({ const Value t81665[] = {Value(((u_44442 * a2_44416) * (((n3_44441 == 0.0) || (n3_44441 == N8_44430)) ? (0.9 + (0.1 * f5367(4.0, seed2_44419))) : 1.0))), Value((f5368(u_44442, bow4_44428) - d_44427))}; invoke(t81664, NM(276), SITE(50760), t81665, uint32_t(2)); }); });
}
} }
(void)({ const Value t81666 = x_44415; ({ const Value t81667[] = {Value((a2_44416 * 0.5)), Value((f5368(0.5, bow4_44428) - (d_44427 * 0.1)))}; invoke(t81666, NM(276), SITE(50761), t81667, uint32_t(2)); }); });
(void)({ const Value t81668 = x_44415; ({ const Value t81669[] = {Value((a2_44416 * 0.455)), Value((f5368(0.455, bow4_44428) + (d_44427 * 0.3)))}; invoke(t81668, NM(276), SITE(50762), t81669, uint32_t(2)); }); });
(void)({ const Value t81670 = x_44415; ({ const Value t81671[] = {Value((a2_44416 * 0.485)), Value((f5368(0.485, bow4_44428) + (d_44427 * 0.8)))}; invoke(t81670, NM(276), SITE(50763), t81671, uint32_t(2)); }); });
{ double n3_44443 = N8_44430;
for (; (n3_44443 >= 0.0); (n3_44443 = (n3_44443 - 1.0))) {
{
double u_44444 = (((n3_44443 / N8_44430) - 0.5) * 0.94);
(void)({ const Value t81673 = x_44415; ({ const Value t81674[] = {Value((u_44444 * a2_44416)), Value((f5368(u_44444, bow4_44428) + (d_44427 * 0.85)))}; invoke(t81673, NM(276), SITE(50764), t81674, uint32_t(2)); }); });
}
} }
(void)({ const Value t81675 = x_44415; ({ const Value t81676[] = {Value(((-a2_44416) * 0.5)), Value((f5368(0.5, bow4_44428) + (d_44427 * 0.2)))}; invoke(t81675, NM(276), SITE(50765), t81676, uint32_t(2)); }); });
(void)({ const Value t81677 = x_44415; ({ const Value t81678[] = {Value(((-a2_44416) * 0.46)), Value((f5368(0.46, bow4_44428) - (d_44427 * 0.4)))}; invoke(t81677, NM(276), SITE(50766), t81678, uint32_t(2)); }); });
(void)({ const Value t81679 = x_44415; invoke(t81679, NM(277), SITE(50767), nullptr, uint32_t(0)); });
(void)({ const Value t81680 = x_44415; invoke(t81680, NM(204), SITE(50768), nullptr, uint32_t(0)); });
(void)({ const Value t81681 = edge8_44425; set(x_44415, NM(289), t81681, SITE(50769)); t81681; });
(void)({ const double t81682 = 0.7; set(x_44415, NM(290), Value(t81682), SITE(50770)); t81682; });
(void)({ const Value t81683 = x_44415; invoke(t81683, NM(291), SITE(50771), nullptr, uint32_t(0)); });
(void)({ const Value t81684 = light5_44426; set(x_44415, NM(289), t81684, SITE(50772)); t81684; });
(void)({ const double t81685 = Jmax(0.7, (d_44427 * 0.34)); set(x_44415, NM(290), Value(t81685), SITE(50773)); t81685; });
(void)({ const Value t81686 = TX(241); set(x_44415, NM(325), t81686, SITE(50774)); t81686; });
(void)({ const Value t81687 = x_44415; invoke(t81687, NM(119), SITE(50775), nullptr, uint32_t(0)); });
{ double n3_44445 = 0.0;
for (; (n3_44445 < N8_44430); (n3_44445 = (n3_44445 + 1.0))) {
{
double u_44446 = (((n3_44445 + 0.16) / N8_44430) - 0.5); double w_44447 = (((n3_44445 + 0.8) / N8_44430) - 0.5);
(void)({ const Value t81689 = x_44415; ({ const Value t81690[] = {Value((u_44446 * a2_44416)), Value((f5368(u_44446, bow4_44428) - (d_44427 * 0.8)))}; invoke(t81689, NM(326), SITE(50776), t81690, uint32_t(2)); }); });
(void)({ const Value t81691 = x_44415; ({ const Value t81692[] = {Value((w_44447 * a2_44416)), Value((f5368(w_44447, bow4_44428) - (d_44427 * 0.8)))}; invoke(t81691, NM(276), SITE(50777), t81692, uint32_t(2)); }); });
}
} }
(void)({ const Value t81693 = x_44415; invoke(t81693, NM(291), SITE(50778), nullptr, uint32_t(0)); });
return undefined;
}
// sprite 169796
Value f5536(Value j_45555) { 
Value w_45556 = get(j_45555, NM(4), SITE(52406)); double h4_45557 = double(i32(num(get(j_45555, NM(140), SITE(52407)))) >> (u32(1.0) & 31)); Value D11_45558 = get(j_45555, NM(235), SITE(52408)); Value o_45559 = ({ const Value t83869[] = {Value(((num(w_45556) * h4_45557) * 4.0))}; construct(global(NM(241), SITE(52409)), t83869, uint32_t(1)); });
Value a2_45560 = w_45556; double b_45561 = 0.0; double low9_45562 = 0.0;
{ double y_45564 = 0.0; double i_45565 = 0.0;
for (; (y_45564 < h4_45557); (y_45564 = (y_45564 + 1.0))) {
{ double x_45566 = 0.0;
for (; less(Value(x_45566), w_45556, 0); (x_45566 = (x_45566 + 1.0)), (void)(i_45565 = (i_45565 + 4.0))) {
{
Value s2_45567 = element(D11_45558, (({ double t83872 = i_45565; (t83872 + ((num(w_45556) * h4_45557) * 4.0)); }) + 1.0));
(void)({ double t83874 = i_45565; ({ const Value t83873 = element(D11_45558, i_45565); put(o_45559, Value(t83874), t83873); t83873; }); });
(void)({ double t83876 = (i_45565 + 1.0); ({ const Value t83875 = element(D11_45558, (i_45565 + 1.0)); put(o_45559, Value(t83876), t83875); t83875; }); });
(void)({ double t83878 = (i_45565 + 2.0); ({ const Value t83877 = element(D11_45558, (i_45565 + 2.0)); put(o_45559, Value(t83878), t83877); t83877; }); });
(void)({ double t83880 = (i_45565 + 3.0); ({ const Value t83879 = (less(s2_45567, Value(6.0), 0) ? Value(0.0) : s2_45567); put(o_45559, Value(t83880), t83879); t83879; }); });
if (less(s2_45567, Value(236.0), 1)) {
{
if (({ double t83881 = x_45566; less(Value(t83881), a2_45560, 0); })) {
(void)(a2_45560 = Value(x_45566));
}
if (({ double t83882 = x_45566; (t83882 > b_45561); })) {
(void)(b_45561 = x_45566);
}
(void)(low9_45562 = y_45564);
}
}
}
} }
} }
Value c2_45563 = ({ const Value t83883[] = {w_45556, Value(h4_45557)}; construct(global(NM(2095), SITE(52410)), t83883, uint32_t(2)); });
(void)({ const Value t83886 = ({ const Value t83884 = c2_45563; ({ const Value t83885[] = {TX(20)}; invoke(t83884, NM(43), SITE(52411), t83885, uint32_t(1)); }); }); ({ const Value t83887[] = {({ const Value t83888[] = {o_45559, w_45556, Value(h4_45557)}; construct(global(NM(232), SITE(52412)), t83888, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t83886, NM(243), SITE(52413), t83887, uint32_t(3)); }); });
return made(SHAPE(829), {c2_45563, w_45556, Value(h4_45557), Value(({ double t83889 = b_45561; (t83889 - num(a2_45560)); })), Value((num(({ Value t83890 = a2_45560; add(t83890, Value(b_45561)); })) / 2.0)), Value((low9_45562 - 2.0))});
}
// after 172931
Value f5705(Value s2_46180, Value id_46181, Value k_46182, Box* ctx_46057, Box* n3_46056, Value D11_46055) { Globals& G = *now_; 
Value c2_46183 = element(G.SCENES_5700, id_46181);
if (!truthy(get(c2_46183, NM(1340), SITE(53878)))) {
return Value(array());
}
Value s1_46184 = ({ const Value t85277[] = {s2_46180}; call(global(NM(2203), SITE(53879)), undefined, t85277, uint32_t(1)); });
(void)({ const Value t85278 = k_46182; put(get(get(s1_46184, NM(2212), SITE(53880)), NM(2138), SITE(53881)), id_46181, t85278); t85278; });
Value x_46185 = f5695(s1_46184, n3_46056, D11_46055);
if (equal(id_46181, TX(3235))) {
(void)({ Value t85280 = get(x_46185, NM(116), SITE(53885)); ({ const Value t85279 = get(get(get(s2_46180, NM(2212), SITE(53882)), NM(116), SITE(53883)), NM(100), SITE(53884)); set(t85280, NM(100), t85279, SITE(53886)); t85279; }); });
}
return ({ const Value t85281 = c2_46183; ({ const Value t85282[] = {x_46185, k_46182}; invoke(t85281, NM(1340), SITE(53887), t85282, uint32_t(2)); }); });
}
Value w5705(const Call& c) { (void)c; Box* ctx_46057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46055 = c.fn->held_()[2]; return Value(f5705(c[0], c[1], c[2], ctx_46057, n3_46056, D11_46055)); }
// function 173293
Value w5756(const Call& c) { (void)c;   const Value D11_46197 = c.fn->held_()[0]; const Value s2_46353 = c.fn->held_()[1];  Value v_46368 = c[0]; 
return ({ const Value t85712 = D11_46197; ({ const Value t85713[] = {s2_46353, v_46368}; invoke(t85712, NM(2273), SITE(54298), t85713, uint32_t(2)); }); });
}
// function 174129
Value w5834(const Call& c) { (void)c;   const Value now4_46642 = c.fn->held_()[0];  Value l_46648 = c[0]; 
return Value(less(get(l_46648, NM(1091), SITE(55138)), now4_46642, 3));
}
// function 176292
Value w5976(const Call& c) { (void)c;     Value x_47166 = c[0]; 
return Value(!truthy(get(x_47166, NM(442), SITE(57379))));
}
// firstRace 176322
Value f6000(Value s2_47196) { Globals& G = *now_; 
Value d_47197 = f5970(s2_47196); Value c2_47198 = get(d_47197, NM(1146), SITE(57421)); Value m3_47199 = ({ Value t88954 = element(get(get(element(get(d_47197, NM(2400), SITE(57422)), 1.0), NM(2086), SITE(57423)), NM(428), SITE(57424)), 1.0); f5879(s2_47196, t88954, (equal(get(s2_47196, NM(2103), SITE(57426)), c2_47198) ? TX(3615) : ({ Value t88952; t88952 = ({ const Value t88953 = c2_47198; if (t88953.none()) goto L88951; get(t88953, NM(80), SITE(57425)); }); L88951: t88952; }))); }); Value need3_47200 = (truthy(({ const Value t88955 = regex(TX(3969), ""); ({ const Value t88956[] = {get(m3_47199, NM(442), SITE(57428))}; invoke(t88955, NM(72), SITE(57429), t88956, uint32_t(1)); }); })) ? get(m3_47199, NM(2123), SITE(57427)) : Value(array())); Value it_47201 = glue({TX(3976), ({ const Value t88957[] = {({ Value t88959; t88959 = ({ const Value t88960 = c2_47198; if (t88960.none()) goto L88958; get(t88960, NM(532), SITE(57430)); }); L88958: t88959; })}; call(G.ride5_5764, undefined, t88957, uint32_t(1)); })});
return (truthy(lengthOf(need3_47200, SITE(57434))) ? glue({it_47201, TX(3977), ({ const Value t88963 = ({ const Value t88961 = need3_47200; ({ const Value t88962[] = {Value(function(w6001, "", 1, {}, 2))}; invoke(t88961, NM(16), SITE(57431), t88962, uint32_t(1)); }); }); ({ const Value t88964[] = {TX(3818)}; invoke(t88963, NM(17), SITE(57432), t88964, uint32_t(1)); }); }), TX(2835), ({ const Value t88965[] = {({ const Value t88966[] = {({ const Value t88967 = need3_47200; ({ const Value t88968[] = {Value(function(w6002, "", 1, {}, 2))}; invoke(t88967, NM(16), SITE(57433), t88968, uint32_t(1)); }); })}; call(G.sum3_5737, undefined, t88966, uint32_t(1)); })}; call(G.money_5738, undefined, t88965, uint32_t(1)); }), TX(2884)}) : glue({it_47201, TX(3978)}));
}
// plan5 177964
Value f6096(Value i_47564, Value V5_47565, Value stage2_47566) { Globals& G = *now_; 
Value A3_47567 = element(G.ART2_708, i_47564); double left_47568 = ({ double t89825 = (-num(get(V5_47565, NM(331), SITE(58014)))); (t89825 / num(get(V5_47565, NM(152), SITE(58015)))); }); Value n3_47570 = get(A3_47567, NM(166), SITE(58016)); Value W9_47571 = Value(array()); double cx_47573 = ({ double t89827 = ({ Value t89826 = element(get(stage2_47566, NM(254), SITE(58017)), 0.0); (num(t89826) - num(get(V5_47565, NM(331), SITE(58018)))); }); (t89827 / num(get(V5_47565, NM(152), SITE(58019)))); }); Value S44_47574 = made(SHAPE(1002), {TX(2356)});
(void)f6098(TX(4210), Value(cx_47573), 0.0, TX(2605), ({ Obj* t89828 = object(2); t89828->put(NM(111), listed({Value(0.98), Value(1.6)})); copyInto(t89828, S44_47574); Value{t89828}; }), W9_47571);
(void)f6098(TX(1092), Value((cx_47573 + 0.05)), 1.6, TX(4210), ({ Obj* t89829 = object(2); t89829->put(NM(111), listed({Value(0.29), Value(0.34)})); copyInto(t89829, S44_47574); Value{t89829}; }), W9_47571);
(void)f6098(TX(4211), Value((cx_47573 + 0.385)), 1.6, TX(4210), ({ Obj* t89830 = object(2); t89830->put(NM(111), listed({Value(0.29), Value(0.095)})); copyInto(t89830, S44_47574); Value{t89830}; }), W9_47571);
(void)f6098(TX(4092), Value((cx_47573 + 0.69)), 1.6, TX(4210), ({ Obj* t89831 = object(2); t89831->put(NM(111), listed({Value(0.27), Value(0.17)})); copyInto(t89831, S44_47574); Value{t89831}; }), W9_47571);
(void)f6098(TX(509), Value((cx_47573 + 1.1)), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.98), Value(1.2)})}), W9_47571);
double wl_47575 = ({ double t89833 = ({ Value t89832 = element(get(stage2_47566, NM(568), SITE(58020)), 0.0); (num(t89832) - num(get(V5_47565, NM(331), SITE(58021)))); }); (t89833 / num(get(V5_47565, NM(152), SITE(58022)))); }); double wr_47576 = ({ double t89836 = ({ Value t89835 = ({ Value t89834 = element(get(stage2_47566, NM(568), SITE(58023)), 0.0); add(t89834, element(get(stage2_47566, NM(568), SITE(58024)), 2.0)); }); (num(t89835) - num(get(V5_47565, NM(331), SITE(58025)))); }); (t89836 / num(get(V5_47565, NM(152), SITE(58026)))); }); double wx_47577 = (cx_47573 + 1.12); double room9_47578 = Jmax(0.42, Jmin(1.5, ((wl_47575 - 0.12) - wx_47577)));
(void)f6098(TX(4096), Value(wx_47577), 1.92, TX(1534), made(SHAPE(287), {listed({Value(room9_47578), Value(0.92)})}), W9_47571);
(void)f6098(TX(4212), Value(wx_47577), 1.87, TX(1534), made(SHAPE(287), {listed({Value(room9_47578), Value(0.05)})}), W9_47571);
(void)f6098(TX(1369), Value(((wx_47577 + (room9_47578 * 0.5)) - 0.18)), 1.92, TX(4212), made(SHAPE(287), {listed({Value(0.36), Value(0.32)})}), W9_47571);
(void)({ double t89843 = ({ double t89839 = ({ double t89838 = ({ Value t89837 = get(V5_47565, NM(456), SITE(58027)); (num(t89837) - num(element(get(stage2_47566, NM(568), SITE(58028)), 1.0))); }); (t89838 - num(element(get(stage2_47566, NM(568), SITE(58029)), 3.0))); }); (t89839 / num(get(V5_47565, NM(152), SITE(58030)))); }); f6098(TX(396), Value(wl_47575), t89843, TX(1534), ({ Obj* t89840 = object(2); t89840->put(NM(111), listed({Value(({ Value t89841 = element(get(stage2_47566, NM(568), SITE(58031)), 2.0); (num(t89841) / num(get(V5_47565, NM(152), SITE(58032)))); })), Value(({ Value t89842 = element(get(stage2_47566, NM(568), SITE(58033)), 3.0); (num(t89842) / num(get(V5_47565, NM(152), SITE(58034)))); }))})); copyInto(t89840, S44_47574); Value{t89840}; }), W9_47571); });
(void)({ double t89844 = Jmax((wr_47576 + 0.1), num(add(n3_47570, Value(0.28)))); f6098(TX(4213), Value(t89844), 2.3, TX(1534), made(SHAPE(287), {listed({Value(0.62), Value(0.42)})}), W9_47571); });
(void)({ double t89845 = (Jmax((wr_47576 + 0.1), num(add(n3_47570, Value(0.28)))) + 0.1); f6098(TX(4214), Value(t89845), 1.86, TX(1534), made(SHAPE(287), {listed({Value(0.3), Value(0.32)})}), W9_47571); });
(void)({ Value t89846 = add(n3_47570, Value(0.3)); f6098(TX(4215), t89846, 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.34), Value(0.8)})}), W9_47571); });
(void)({ Value t89848 = add(n3_47570, Value(0.7)); f6098(TX(1245), t89848, 0.0, TX(2605), ({ Obj* t89847 = object(3); t89847->put(NM(111), listed({Value(0.62), Value(1.13)})); t89847->put(NM(1502), Value(1.0)); copyInto(t89847, S44_47574); Value{t89847}; }), W9_47571); });
(void)({ Value t89850 = add(n3_47570, Value(1.52)); f6098(TX(629), t89850, 1.64, TX(1534), ({ Obj* t89849 = object(2); t89849->put(NM(111), listed({Value(0.34), Value(0.34)})); copyInto(t89849, S44_47574); Value{t89849}; }), W9_47571); });
(void)({ Value t89852 = add(n3_47570, Value(1.62)); f6098(TX(4216), t89852, 0.0, TX(2605), ({ Obj* t89851 = object(3); t89851->put(NM(111), listed({Value(0.64), Value(1.4)})); t89851->put(NM(1502), Value(1.0)); copyInto(t89851, S44_47574); Value{t89851}; }), W9_47571); });
(void)({ Value t89853 = add(n3_47570, Value(1.98)); f6098(TX(4217), t89853, 1.72, TX(1534), made(SHAPE(287), {listed({Value(0.42), Value(0.3)})}), W9_47571); });
(void)({ Value t89855 = add(n3_47570, Value(2.86)); f6098(TX(4110), t89855, 0.7, TX(1534), ({ Obj* t89854 = object(1); copyInto(t89854, S44_47574); Value{t89854}; }), W9_47571); });
(void)f6098(TX(568), Value((cx_47573 + 1.2)), 1.0, TX(305), made(SHAPE(287), {listed({Value(0.0), Value(0.0)})}), W9_47571);
return made(SHAPE(1003), {({ const Value t89856 = W9_47571; ({ const Value t89857[] = {Value(function(w6099, "", 1, {}, 2))}; invoke(t89856, NM(70), SITE(58035), t89857, uint32_t(1)); }); }), ({ const Value t89858 = global(NM(50), SITE(58036)); ({ const Value t89859[] = {({ const Value t89860 = W9_47571; ({ const Value t89861[] = {Value(function(w6100, "", 1, {}, 2))}; invoke(t89860, NM(16), SITE(58037), t89861, uint32_t(1)); }); })}; invoke(t89858, NM(1388), SITE(58038), t89859, uint32_t(1)); }); }), Value((num(get(A3_47567, NM(394), SITE(58039))) - 0.3)), add(n3_47570, Value(0.3)), Value((num(({ Value t89862 = get(A3_47567, NM(394), SITE(58040)); add(t89862, get(A3_47567, NM(166), SITE(58041))); })) / 2.0)), Value(left_47568), Value((left_47568 + ({ Value t89863 = get(V5_47565, NM(4), SITE(58042)); (num(t89863) / num(get(V5_47565, NM(152), SITE(58043)))); }))), add(n3_47570, Value(2.64)), Value(cx_47573)});
}
Value w6096(const Call& c) { (void)c;  return Value(f6096(c[0], c[1], c[2])); }
// man 178159
Value f6115(Value t_47629, Value who3_47630, Value keys4_47631, Value base11_47632) { Globals& G = *now_; if (missing(base11_47632)) base11_47632 = Value(object()); 
double n3_47633 = 0.0;
while ((({ double t89978 = (n3_47633 + 1.0); less(Value(t89978), lengthOf(keys4_47631, SITE(58119)), 0); }) && less(element(element(keys4_47631, (n3_47633 + 1.0)), 0.0), t_47629, 2))) {
(n3_47633 = (n3_47633 + 1.0));
}
const Value t89979 = listOf(element(keys4_47631, n3_47633)); Value t0_47634 = element(t89979, 0.0); Value x02_47635 = element(t89979, 1.0); Value pose4_47636 = element(t89979, 2.0); Value t89980 = element(t89979, 3.0); if (t89980.undef()) t89980 = Value(object()); Value o_47637 = t89980; Value nx_47638 = element(keys4_47631, (n3_47633 + 1.0)); Value m3_47639 = ({ Obj* t89981 = object(7); t89981->put(NM(425), who3_47630); t89981->put(NM(7), x02_47635); t89981->put(NM(361), pose4_47636); t89981->put(NM(174), Value((num(t_47629) - num(t0_47634)))); t89981->put(NM(370), Value(1.0)); copyInto(t89981, base11_47632); copyInto(t89981, o_47637); Value{t89981}; });
if (truthy(({ const Value t89982 = nx_47638; !truthy(t89982) ? t89982 : Value((std::fabs((num(element(nx_47638, 1.0)) - num(x02_47635))) > 0.02)); }))) {
{
Value u_47640 = (truthy(get(o_47637, NM(1184), SITE(58120))) ? ({ const Value t89983[] = {t_47629, t0_47634, element(nx_47638, 0.0)}; call(G.S23_6057, undefined, t89983, uint32_t(3)); }) : ({ const Value t89984[] = {Value(({ double t89985 = (num(t_47629) - num(t0_47634)); (t89985 / (num(element(nx_47638, 0.0)) - num(t0_47634))); }))}; call(G.clamp46_6055, undefined, t89984, uint32_t(1)); }));
(void)({ const Value t89987 = ({ const Value t89986[] = {x02_47635, element(nx_47638, 1.0), u_47640}; call(G.mix19_6054, undefined, t89986, uint32_t(3)); }); set(m3_47639, NM(7), t89987, SITE(58121)); t89987; });
if (!truthy(get(o_47637, NM(1184), SITE(58122)))) {
{
(void)({ const double t89989 = ({ double t89988 = ((num(get(m3_47639, NM(7), SITE(58123))) - num(x02_47635)) / 0.42); (t89988 * Jsign((num(element(nx_47638, 1.0)) - num(x02_47635)))); }); set(m3_47639, NM(784), Value(t89989), SITE(58124)); t89989; });
(void)({ const double t89990 = Jsign((num(element(nx_47638, 1.0)) - num(x02_47635))); set(m3_47639, NM(370), Value(t89990), SITE(58125)); t89990; });
if (truthy(get(o_47637, NM(158), SITE(58126)))) {
{
(void)({ const double t89991 = (-num(get(m3_47639, NM(370), SITE(58127)))); set(m3_47639, NM(370), Value(t89991), SITE(58128)); t89991; });
(void)({ const double t89992 = (-num(get(m3_47639, NM(784), SITE(58129)))); set(m3_47639, NM(784), Value(t89992), SITE(58130)); t89992; });
}
}
}
}
}
}
return m3_47639;
}
Value w6115(const Call& c) { (void)c;  return Value(f6115(c[0], c[1], c[2], c[3])); }
// function 178351
Value w6128(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47681 = c.fn->held_()[0];  Value p2_47690 = c[0]; 
return ({ const Value t90067[] = {p2_47690, made(SHAPE(1007), {get(G23_47681, NM(661), SITE(58178)), Value(1.0)})}; call(G.gearbox_2448, undefined, t90067, uint32_t(2)); });
}
// function 180567
Value w6330(const Call& c) { (void)c;     Value p2_48342 = c[0]; 
return ({ const Value t91995 = p2_48342; ({ const Value t91996[] = {Value(0.0), Value(0.0), Value(function(w6331, "", 1, {}, 2))}; invoke(t91995, NM(638), SITE(59174), t91996, uint32_t(3)); }); });
}
// function 181765
Value w6410(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48570 = c.fn->held_()[0]; const double x02_48566 = num(c.fn->held_()[1]);  Value p_48579 = c[0]; 
if (less(t_48570, Value(6.6), 1)) {
{
Value q2_48580 = ({ const Value t92635[] = {t_48570, Value(6.6), Value(9.6)}; call(G.S37_6224, undefined, t92635, uint32_t(3)); });
(void)({ const Value t92636[] = {p_48579, Value(x02_48566), q2_48580, t_48570}; call(G.glitter_6255, undefined, t92636, uint32_t(4)); });
double f3_48581 = Jmod((num(t_48570) * 1.1), 1.0);
if (less(t_48570, Value(12.0), 0)) {
(void)({ const Value t92637 = p_48579; ({ const Value t92638[] = {Value((x02_48566 + 0.01)), ({ const Value t92639[] = {Value(0.21), Value(0.015), Value((f3_48581 * f3_48581))}; call(G.mix24_6219, undefined, t92639, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4706), Value(0.0)}; invoke(t92637, NM(472), SITE(59520), t92638, uint32_t(6)); }); });
}
}
}
return undefined;
}
// x 181921
Value f6464(Value t_48762, double hit3_48756) { Globals& G = *now_; 
return (less(t_48762, Value(hit3_48756), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_48762) / hit3_48756)), 1.35)) + 0.5)) : ({ const Value t92884[] = {Value(0.5), Value(0.0), ({ const Value t92885[] = {t_48762, Value(hit3_48756), Value((hit3_48756 + 0.35))}; call(G.S37_6224, undefined, t92885, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92884, uint32_t(3)); }));
}
// at 182220
Value w6544(const Call& c) { Globals& G = *now_; (void)c;   const double B14_49013 = num(c.fn->held_()[0]); const Value way4_49014 = c.fn->held_()[1]; const Value base11_49016 = c.fn->held_()[2]; const double A3_49012 = num(c.fn->held_()[3]); const Value from4_49008 = c.fn->held_()[4]; const Value scene3_49021 = c.fn->held_()[5]; const Value host5_49020 = c.fn->held_()[6]; const Value G23_49010 = c.fn->held_()[7]; const Value col_49011 = c.fn->held_()[8]; const Value lx2_49019 = c.fn->held_()[9];  Value t_49030 = c[0]; 
if (less(t_49030, Value(B14_49013), 0)) {
{
Value q2_49037 = ({ Obj* t93354 = object(2); copyInto(t93354, ({ const Value t93355 = way4_49014; ({ const Value t93356[] = {t_49030}; invoke(t93355, NM(81), SITE(60060), t93356, uint32_t(1)); }); })); t93354->put(NM(174), t_49030); Value{t93354}; }); Value m4_49038 = f6531(TX(1533), q2_49037, t_49030, 0.0, base11_49016); Value go4_49039 = ({ const Value t93359 = ({ const Value t93357[] = {t_49030, Value(0.14), Value((A3_49012 - 0.02))}; call(G.on8_6270, undefined, t93357, uint32_t(3)); }); truthy(t93359) ? t93359 : ({ const Value t93358[] = {t_49030, Value((A3_49012 + 0.06)), Value((B14_49013 - 0.06))}; call(G.on8_6270, undefined, t93358, uint32_t(3)); }); });
return made(SHAPE(1116), {made(SHAPE(1103), {made(SHAPE(1104), {from4_49008, get(q2_49037, NM(1064), SITE(60061)), made(SHAPE(1117), {Value(2.0)})})}), scene3_49021, listed({host5_49020, m4_49038}), listed({({ const Value t93360[] = {m4_49038, Value((num(get(G23_49010, NM(394), SITE(60062))) - 2.4)), Value(1.1), TX(4285)}; call(G.hose_6277, undefined, t93360, uint32_t(4)); })}), (truthy(go4_49039) ? ({ const Value t93361[] = {q2_49037, col_49011, Value(true)}; call(G.mist4_6276, undefined, t93361, uint32_t(3)); }) : null)});
}
}
double u_49031 = (num(t_49030) - B14_49013); Value r4_49032 = ({ const Value t93362[] = {Value(u_49031), Value(0.1), Value(0.85)}; call(G.S38_6269, undefined, t93362, uint32_t(3)); }); Value hot3_49033 = ({ const Value t93363[] = {Value(u_49031), Value(0.95), Value(1.35)}; call(G.S38_6269, undefined, t93363, uint32_t(3)); }); Value X_49034 = ({ const Value t93364[] = {add(lx2_49019, Value(0.5)), lx2_49019, r4_49032}; call(G.mix25_6266, undefined, t93364, uint32_t(3)); }); double py2_49035 = (truthy(get(G23_49010, NM(589), SITE(60065))) ? ((num(get(G23_49010, NM(227), SITE(60063))) * 0.95) + 0.42) : Jmax(num(add(get(G23_49010, NM(2419), SITE(60064)), Value(0.55))), 1.35)); Value m3_49036 = ({ Value t93366 = listed({listed({Value(0.0), add(lx2_49019, Value(1.06)), TX(1386)}), listed({Value(0.9), add(lx2_49019, Value(0.56)), TX(1386)}), listed({Value(1.05), add(lx2_49019, Value(0.56)), TX(1212)})}); f6115(Value(u_49031), TX(1533), t93366, ({ Obj* t93365 = object(3); copyInto(t93365, base11_49016); t93365->put(NM(370), Value((-1.0))); t93365->put(NM(84), null); Value{t93365}; })); });
if ((u_49031 < 1.0)) {
{
(void)({ const double t93367 = (-1.0); set(m3_49036, NM(370), Value(t93367), SITE(60066)); t93367; });
(void)({ Value t93368 = add(X_49034, Value(0.06)); f6116(m3_49036, t93368, Value(1.05), made(SHAPE(1013), {Value(1.0)})); });
(void)({ const Value t93369 = ((u_49031 < 0.85) ? Value((num(get(m3_49036, NM(7), SITE(60067))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_49036, NM(784), t93369, SITE(60068)); t93369; });
if (({ Value t93370 = get(m3_49036, NM(784), SITE(60069)); !equal(t93370, ({ 0.0; undefined; })); })) {
(void)({ const double t93371 = 1.0; set(m3_49036, NM(400), Value(t93371), SITE(60070)); t93371; });
}
}
}
return made(SHAPE(1116), {made(SHAPE(1103), {made(SHAPE(1104), {from4_49008, null, made(SHAPE(1117), {Value(2.0)})})}), scene3_49021, listed({host5_49020, m3_49036}), listed({Value(function(w6545, "", 1, {X_49034, Value(py2_49035), hot3_49033, G23_49010}, 2))}), (less(hot3_49033, Value(0.02), 1) ? Value(function(w6546, "", 3, {X_49034, Value(py2_49035), hot3_49033}, 2)) : null)});
}
// make5 182709
Value f6650(Value id_49447, Value c2_49448) { Globals& G = *now_; 
if (truthy(({ const Value t94119 = ({ const bool t94117 = equal(id_49447, TX(4241)); !t94117 ? Value(t94117) : get(c2_49448, NM(780), SITE(60477)); }); !truthy(t94119) ? t94119 : ({ const Value t94118[] = {get(get(c2_49448, NM(780), SITE(60478)), NM(532), SITE(60479))}; call(G.stubs_2521, undefined, t94118, uint32_t(1)); }); }))) {
(void)(id_49447 = TX(4818));
}
Value G23_49449 = get(c2_49448, NM(678), SITE(60480)); Value own9_49450 = ({ Value t94121; t94121 = ({ const Value t94123 = ({ Value t94122 = G.OWN9_6263; element(t94122, get(c2_49448, NM(647), SITE(60481))); }); if (t94123.none()) goto L94120; const Value t94124 = get(t94123, NM(2205), SITE(60482)); if (t94124.none()) goto L94120; ({ const Value t94125[] = {id_49447, c2_49448, G.ACTS2_6299}; call(t94124, t94123, t94125, uint32_t(3)); }); }); L94120: t94121; });
if (truthy(own9_49450)) {
return own9_49450;
}
if (truthy(get(G23_49449, NM(589), SITE(60483)))) {
{
if (truthy(({ const Value t94126 = listed({TX(1566), TX(3006), TX(3007), TX(4240), TX(2876)}); ({ const Value t94127[] = {id_49447}; invoke(t94126, NM(443), SITE(60484), t94127, uint32_t(1)); }); }))) {
return f6582(c2_49448, id_49447);
}
if (truthy(({ const Value t94128 = listed({TX(4818), TX(2583), TX(2558), TX(4241), TX(4823)}); ({ const Value t94129[] = {id_49447}; invoke(t94128, NM(443), SITE(60485), t94129, uint32_t(1)); }); }))) {
return ({ Obj* t94130 = object(2); copyInto(t94130, f6582(c2_49448, TX(4240))); t94130->put(NM(210), listed({listed({Value(1.0), get(c2_49448, NM(425), SITE(60486)), ({ const Value t94132 = ({ Value t94131 = made(SHAPE(1150), {TX(2558), TX(2583), TX(4241), TX(4818)}); element(t94131, id_49447); }); truthy(t94132) ? t94132 : TX(4818); })})})); Value{t94130}; });
}
if (equal(id_49447, TX(3020))) {
{
Value a2_49451 = f6582(c2_49448, TX(1566));
return ({ Obj* t94133 = object(9); copyInto(t94133, a2_49451); t94133->put(NM(80), TX(3020)); t94133->put(NM(34), Value(1.0)); t94133->put(NM(85), Value(8.6)); t94133->put(NM(460), listed({Value(0.0), Value(8.6)})); t94133->put(NM(210), listed({listed({Value(0.8), get(c2_49448, NM(425), SITE(60487)), TX(3020)}), listed({Value(6.6), get(c2_49448, NM(425), SITE(60488)), TX(4394)})})); t94133->put(NM(1148), listed({Value(5.6), Value(6.2)})); t94133->put(NM(2425), ({ Arr* t94134 = array(1); spread(t94134, ({ const Value t94137 = ({ const Value t94135 = get(a2_49451, NM(2425), SITE(60489)); ({ const Value t94136[] = {Value(function(w6651, "", 1, {}, 2))}; invoke(t94135, NM(70), SITE(60490), t94136, uint32_t(1)); }); }); ({ const Value t94138[] = {Value(function(w6652, "", 1, {}, 2))}; invoke(t94137, NM(16), SITE(60491), t94138, uint32_t(1)); }); })); Value{t94134}; })); t94133->put(NM(81), Value(function(w6653, "at", 1, {a2_49451, c2_49448}, 2))); Value{t94133}; });
}
}
}
}
return ({ const Value t94141 = ({ const Value t94140 = ({ Value t94139 = G.ACTS2_6299; element(t94139, id_49447); }); truthy(t94140) ? t94140 : get(G.ACTS2_6299, NM(2430), SITE(60492)); }); ({ const Value t94142[] = {c2_49448}; call(t94141, undefined, t94142, uint32_t(1)); }); });
}
// choose2 183003
Value f6655(Value mem_49458, Value who3_49459, Value when2_49460, Value visit3_49461, Value rnd5_49462) { Globals& G = *now_; if (missing(rnd5_49462)) rnd5_49462 = get(global(NM(14), SITE(60500)), NM(1392), SITE(60501)); 
Value l_49463 = ({ const Value t94156[] = {who3_49459, when2_49460}; call(G.about_6304, undefined, t94156, uint32_t(2)); });
if (!truthy(lengthOf(l_49463, SITE(60502)))) {
return null;
}
Value fresh5_49464 = ({ const Value t94157 = l_49463; ({ const Value t94158[] = {Value(function(w6656, "", 1, {visit3_49461, mem_49458}, 2))}; invoke(t94157, NM(70), SITE(60503), t94158, uint32_t(1)); }); }); Value old3_49465 = ({ const Value t94160 = ({ Arr* t94159 = array(1); spread(t94159, l_49463); Value{t94159}; }); ({ const Value t94161[] = {Value(function(w6657, "", 2, {mem_49458}, 2))}; invoke(t94160, NM(78), SITE(60504), t94161, uint32_t(1)); }); });
Value id_49466 = (truthy(lengthOf(fresh5_49464, SITE(60506))) ? element(fresh5_49464, double(i32(({ Value t94162 = call(rnd5_49462, undefined, nullptr, uint32_t(0)); (num(t94162) * num(lengthOf(fresh5_49464, SITE(60505)))); })) | i32(0.0))) : null);
if (equal(id_49466, null)) {
return null;
}
(void)({ const Value t94163 = visit3_49461; put(mem_49458, id_49466, t94163); t94163; });
return ({ const Value t94164 = id_49466; truthy(t94164) ? t94164 : element(old3_49465, 0.0); });
}
// function 185266
Value w6718(const Call& c) { (void)c;     Value q2_49764 = c[0]; 
return get(q2_49764, NM(174), SITE(60957));
}
// party 185389
Value f6748(Value c2_49876, Value d_49877) { Globals& G = *now_; 
const Value t94859 = c2_49876; needObject(t94859); Value P15_49878 = get(t94859, NM(887), SITE(61034)); Value G23_49879 = get(t94859, NM(678), SITE(61035)); Value a2_49880 = ({ const Value t94860[] = {P15_49878, Value(2.2)}; call(G.spot6_6400, undefined, t94860, uint32_t(2)); }); double tall2_49881 = (((less(get(G23_49879, NM(2419), SITE(61036)), Value(1.3), 1) || less(get(G23_49879, NM(227), SITE(61037)), Value(1.6), 1)) || equal(get(G23_49879, NM(227), SITE(61038)), Value(true))) ? 0.0 : 1.0); double len3_49882 = 13.8; double A3_49883 = 5.3; double B14_49884 = 8.3; Value table11_49885 = add(a2_49880, Value(0.98)); Value view10_49886 = listed({Value((num(add(add(get(G23_49879, NM(394), SITE(61039)), a2_49880), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(1043), {Value(len3_49882), listed({Value(A3_49883), Value(B14_49884)}), Value(function(w6749, "view", 1, {Value(A3_49883), Value(B14_49884), P15_49878, view10_49886}, 2)), listed({listed({Value(0.6), TX(3159), TX(4903)}), listed({Value(2.2), TX(3161), TX(4910)}), listed({Value((B14_49884 + 0.8)), TX(3160), TX(4911)})}), listed({listed({Value(0.2), TX(4898), Value((-2.0))}), listed({Value((B14_49884 + 0.9)), TX(1660), Value(3.0), Value(0.7), Value((B14_49884 + 3.0))}), listed({Value(11.8), TX(1183), Value(0.0), Value(0.6)})}), Value(function(w6750, "at", 1, {Value(B14_49884), G23_49879, Value(tall2_49881), a2_49880, Value(A3_49883), table11_49885, P15_49878, d_49877}, 0))});
}
// function 194283
Value w6822(const Call& c) { (void)c;   const Value d_50173 = c.fn->held_()[0];  Value r4_50180 = c[0]; Value k_50181 = c[1]; 
return Value((((num(element(get(d_50173, NM(1), SITE(61608)), k_50181)) * num(r4_50180)) * M_PI) / 30000.0));
}
// LEAST 22
Value w6943(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_197);
}
// at 490
Value w6997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50687 = c[0]; Value v_50688 = c[1]; Value span7_50689 = c[2]; Value dec_50690 = c[3]; Value t98389 = c[4]; if (t98389.undef()) t98389 = ({ const Value t98390 = global(NM(218), SITE(64701)); invoke(t98390, NM(219), SITE(64702), nullptr, uint32_t(0)); }); Value now4_50691 = t98389; 
double unit5_50692 = Jpow(10.0, (-num(dec_50690)));
Value o_50693 = element(get(self, NM(302), SITE(64703)), k_50687);
if (((!truthy(o_50693) || ((num(now4_50691) - num(get(o_50693, NM(174), SITE(64704)))) > 400.0)) || less(now4_50691, get(o_50693, NM(174), SITE(64705)), 0))) {
(void)(o_50693 = ({ Value t98394 = get(self, NM(302), SITE(64707)); ({ const Value t98393 = made(SHAPE(1261), {v_50688, Value(0.0), Value(0.0), v_50688, now4_50691, Value(num(({ const Value t98391 = v_50688; ({ const Value t98392[] = {dec_50690}; invoke(t98391, NM(437), SITE(64706), t98392, uint32_t(1)); }); }))), Value(0.0)}); put(t98394, k_50687, t98393); t98393; }); }));
}
double dt_50694 = ((num(now4_50691) - num(get(o_50693, NM(174), SITE(64708)))) / 1000.0);
if ((dt_50694 > 0.0)) {
{
double step5_50696 = (num(v_50688) - num(get(o_50693, NM(1757), SITE(64709))));
(void)({ const Value t98395 = o_50693; const Value t98397 = get(t98395, NM(473), SITE(64710)); const Value t98398 = add(t98397, Value(({ double t98399 = ((step5_50696 / dt_50694) - num(get(o_50693, NM(473), SITE(64711)))); (t98399 * f6998(Value(2.2), dt_50694)); }))); set(t98395, NM(473), t98398, SITE(64712)); t98398; });
(void)({ const Value t98400 = o_50693; const Value t98402 = get(t98400, NM(126), SITE(64713)); const Value t98403 = add(t98402, Value(({ double t98406 = ({ double t98405 = ({ double t98404 = std::fabs((step5_50696 - (num(get(o_50693, NM(473), SITE(64714))) * dt_50694))); Jmin(t98404, (num(span7_50689) * 0.1)); }); (t98405 - num(get(o_50693, NM(126), SITE(64715)))); }); (t98406 * f6998(Value(0.6), dt_50694)); }))); set(t98400, NM(126), t98403, SITE(64716)); t98403; });
double real3_50697 = Jmax(0.0, ({ double t98407 = std::fabs(num(get(o_50693, NM(473), SITE(64717)))); (t98407 - ((num(get(o_50693, NM(126), SITE(64718))) * 0.25) / dt_50694)); }));
double go4_50698 = ((Jsign(num(get(o_50693, NM(473), SITE(64719)))) * real3_50697) * dt_50694); double left_50699 = (num(v_50688) - num(get(o_50693, NM(7), SITE(64720))));
if (((go4_50698 * left_50699) > 0.0)) {
(void)({ const Value t98408 = o_50693; const Value t98410 = get(t98408, NM(7), SITE(64721)); const Value t98411 = add(t98410, Value(((std::fabs(go4_50698) < std::fabs(left_50699)) ? go4_50698 : left_50699))); set(t98408, NM(7), t98411, SITE(64722)); t98411; });
}
(void)({ const Value t98412 = o_50693; const Value t98414 = get(t98412, NM(7), SITE(64723)); const Value t98415 = add(t98414, Value(({ double t98417 = (num(v_50688) - num(get(o_50693, NM(7), SITE(64724)))); (t98417 * f6998(({ Value t98416 = get(self, NM(2706), SITE(64725)); add(t98416, Value(((num(get(self, NM(2707), SITE(64726))) * real3_50697) / num(span7_50689)))); }), dt_50694)); }))); set(t98412, NM(7), t98415, SITE(64727)); t98415; });
(void)({ const Value t98418 = v_50688; set(o_50693, NM(1757), t98418, SITE(64728)); t98418; });
(void)({ const Value t98419 = now4_50691; set(o_50693, NM(174), t98419, SITE(64729)); t98419; });
}
}
if ((less(now4_50691, get(o_50693, NM(113), SITE(64730)), 3) && ({ double t98421 = std::fabs(({ Value t98420 = get(o_50693, NM(7), SITE(64731)); (num(t98420) - num(get(o_50693, NM(555), SITE(64732)))); })); (t98421 > Jmax((unit5_50692 * 0.7), (num(get(o_50693, NM(126), SITE(64733))) * 0.8))); }))) {
{
(void)({ Value t98425 = o_50693; ({ const double t98424 = num(({ const Value t98422 = get(o_50693, NM(7), SITE(64734)); ({ const Value t98423[] = {dec_50690}; invoke(t98422, NM(437), SITE(64735), t98423, uint32_t(1)); }); })); set(t98425, NM(555), Value(t98424), SITE(64736)); t98424; }); });
(void)({ Value t98427 = o_50693; ({ const Value t98426 = add(now4_50691, get(self, NM(529), SITE(64737))); set(t98427, NM(113), t98426, SITE(64738)); t98426; }); });
}
}
return get(o_50693, NM(555), SITE(64739));
}
// read 543
Value w7002(const Call& c) { Globals& G = *now_; (void)c;     const Value t98455 = listOf(c[0]); Value k_50711 = element(t98455, 0.0); Value name_50712 = element(t98455, 1.0); Value unit5_50713 = element(t98455, 2.0); Value dec_50714 = element(t98455, 3.0); Value top3_50715 = element(t98455, 4.0); Value t98456 = element(t98455, 5.0); if (t98456.undef()) t98456 = Value(0.0); Value warn_50716 = t98456; Value t98457 = element(t98455, 6.0); if (t98457.undef()) t98457 = Value(0.0); Value alarm_50717 = t98457; Value t98458 = element(t98455, 7.0); if (t98458.undef()) t98458 = Value(0.0); Value low9_50718 = t98458; Value t98459 = element(t98455, 8.0); if (t98459.undef()) t98459 = Value(1.0); Value mul3_50719 = t98459; 
if (!truthy(element(get(G.U_21, NM(780), SITE(64769)), unit5_50713))) {
return listed({k_50711, name_50712, unit5_50713, dec_50714, top3_50715, warn_50716, alarm_50717, low9_50718, mul3_50719, Value(0.0)});
}

return listed({k_50711, name_50712, ({ const Value t98460 = G.U_21; ({ const Value t98461[] = {unit5_50713}; invoke(t98460, NM(91), SITE(64770), t98461, uint32_t(1)); }); }), ({ const Value t98462 = G.U_21; ({ const Value t98463[] = {unit5_50713, dec_50714}; invoke(t98462, NM(2680), SITE(64771), t98463, uint32_t(2)); }); }), f7003(top3_50715, unit5_50713), ({ const Value t98464 = warn_50716; !truthy(t98464) ? t98464 : f7003(warn_50716, unit5_50713); }), ({ const Value t98465 = alarm_50717; !truthy(t98465) ? t98465 : f7003(alarm_50717, unit5_50713); }), (truthy(({ const Value t98466 = low9_50718; truthy(t98466) ? t98466 : element(element(get(G.U_21, NM(780), SITE(64772)), unit5_50713), 2.0); })) ? f7003(low9_50718, unit5_50713) : Value(0.0)), Value((num(mul3_50719) * num(element(element(get(G.U_21, NM(780), SITE(64773)), unit5_50713), 0.0)))), ({ const Value t98467 = element(element(get(G.U_21, NM(780), SITE(64774)), unit5_50713), 2.0); truthy(t98467) ? t98467 : Value(0.0); })});
}
// function 586
Value w7014(const Call& c) { (void)c;   const Value twice_50749 = c.fn->held_()[0];  Value i_50751 = c[0]; 
return Value(!truthy(({ const Value t98522 = twice_50749; ({ const Value t98523[] = {i_50751}; invoke(t98522, NM(443), SITE(64815), t98523, uint32_t(1)); }); })));
}
// still 932
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50969 = c[0]; 
return Value((equal(c2_50969, get(G.C_30, NM(211), SITE(65183))) ? (1.0 - (num(get(G.EYE_113, NM(220), SITE(65182))) * 0.3)) : 1.0));
}
// lines 1158
Value w7115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51150 = c[0]; Value t_51151 = c[1]; 
Value B14_51152 = get(self, NM(417), SITE(65565)); double up6_51153 = (truthy(({ const Value t99343 = ({ const bool t99342 = !truthy(B14_51152); !t99342 ? Value(t99342) : get(G.EYE_113, NM(654), SITE(65566)); }); !truthy(t99343) ? t99343 : get(G.low_68, NM(2579), SITE(65567)); })) ? 37.0 : 0.0); Value w_51154 = get(get(self, NM(103), SITE(65568)), NM(4), SITE(65569)); double h4_51155 = (num(get(get(self, NM(103), SITE(65570)), NM(140), SITE(65571))) - up6_51153); Value one11_51156 = ({ const Value t99345 = ({ const bool t99344 = !!truthy(B14_51152); !t99344 ? Value(t99344) : get(G.low_68, NM(2579), SITE(65572)); }); !truthy(t99345) ? t99345 : Value(less(w_51154, Value(300.0), 1)); }); Value bars7_51157 = ({ const Value t99353 = ({ const Value t99350 = ({ const bool t99349 = !!truthy(({ Value t99347; t99347 = ({ const Value t99348 = B14_51152; if (t99348.none()) goto L99346; get(t99348, NM(1146), SITE(65573)); }); L99346: t99347; })); !t99349 ? Value(t99349) : get(G.low_68, NM(2579), SITE(65574)); }); !truthy(t99350) ? t99350 : Value(less(global(NM(9), SITE(65575)), Value(700.0), 0)); }); !truthy(t99353) ? t99353 : ({ const Value t99351 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t99352[] = {get(get(self, NM(1146), SITE(65576)), NM(532), SITE(65577))}; invoke(t99351, NM(443), SITE(65578), t99352, uint32_t(1)); }); }); }); double cols3_51158 = (truthy(bars7_51157) ? (truthy(one11_51156) ? 4.0 : 2.0) : (truthy(one11_51156) ? 6.0 : (truthy(B14_51152) ? 3.0 : 4.0))); Value wB_51159 = (truthy(bars7_51157) ? Value(Jmin(num(w_51154), ({ double t99355 = (truthy(one11_51156) ? 236.0 : 234.0); (t99355 - Jround(num(get(({ const Value t99354 = get(get(self, NM(103), SITE(65579)), NM(547), SITE(65580)); invoke(t99354, NM(11), SITE(65581), nullptr, uint32_t(0)); }), NM(12), SITE(65582))))); }))) : w_51154); Value desk_51160 = ({ const Value t99356 = B14_51152; truthy(t99356) ? t99356 : Value(!truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))); }); Value two11_51161 = (truthy(B14_51152) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); Value tall2_51162 = ({ const bool t99357 = (!truthy(desk_51160) && !truthy(get(G.EYE_113, NM(654), SITE(65583)))); !t99357 ? Value(t99357) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); const Value t99360 = listOf((truthy(desk_51160) ? listed({Value(((num(wB_51159) - ((truthy(({ const Value t99358 = one11_51156; truthy(t99358) ? t99358 : bars7_51157; })) ? 11.0 : 14.0) * (cols3_51158 - 1.0))) / cols3_51158)), Value(1.0)}) : (truthy(two11_51161) ? listed({Value(G.COL_107), Value(G.COL_107)}) : ({ const Value t99359[] = {w_51154}; call(G.flanks_110, undefined, t99359, uint32_t(1)); })))); Value fw_51163 = element(t99360, 0.0); Value second4_51164 = element(t99360, 1.0); Value cw_51165 = fw_51163;
if (truthy(({ const double t99361 = up6_51153; !truthy(t99361) ? Value(t99361) : Value(!truthy(get(G.HUD_71, NM(2467), SITE(65584)))); }))) {
{
double l_51181 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (num(w_51154) - ({ Value t99363 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99363), ({ double t99362 = (num(global(NM(9), SITE(65585))) * 0.335); (t99362 - ((num(global(NM(9), SITE(65586))) - num(w_51154)) / 2.0)); })); })) : 0.0); double q2_51182 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_51183 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (((up6_51153 + h4_51155) - 93.5) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t99364 = x_51150; invoke(t99364, NM(35), SITE(65587), nullptr, uint32_t(0)); });
(void)({ const Value t99365 = TX(2072); set(x_51150, NM(37), t99365, SITE(65588)); t99365; });
(void)({ const double t99366 = (4.0 * num(get(get(self, NM(103), SITE(65589)), NM(473), SITE(65590)))); set(x_51150, NM(25), Value(t99366), SITE(65591)); t99366; });
if (less(get(t_51151, NM(2001), SITE(65592)), Value(99.5), 0)) {
(void)({ const Value t99367 = self; ({ const Value t99368[] = {x_51150, TX(5453), Value(l_51181), Value(y_51183), Value(q2_51182), get(t_51151, NM(2001), SITE(65593))}; invoke(t99367, NM(785), SITE(65594), t99368, uint32_t(6)); }); });
}
if (less(get(t_51151, NM(2008), SITE(65595)), Value(99.5), 0)) {
(void)({ const Value t99369 = self; ({ const Value t99370[] = {x_51150, TX(5454), Value(((l_51181 + q2_51182) + 8.0)), Value(y_51183), Value(q2_51182), get(t_51151, NM(2008), SITE(65596))}; invoke(t99369, NM(785), SITE(65597), t99370, uint32_t(6)); }); });
}
(void)({ const Value t99371 = x_51150; invoke(t99371, NM(40), SITE(65598), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_51165)) {
return undefined;
}
Value front7_51166 = ({ const Value t99372 = get(get(global(NM(5), SITE(65599)), NM(6), SITE(65600)), NM(18), SITE(65601)); ({ const Value t99373[] = {TX(2904)}; invoke(t99372, NM(2097), SITE(65602), t99373, uint32_t(1)); }); }); double B_2_51167 = (truthy(front7_51166) ? 33.0 : 31.0);
if (truthy(({ const Value t99374 = two11_51161; !truthy(t99374) ? t99374 : front7_51166; }))) {
{
double q2_51184 = ((num(cw_51165) - 8.0) / 2.0); double y_51185 = (((h4_51155 - 17.0) - (B_2_51167 * 4.0)) - 6.0);
(void)({ const Value t99375 = x_51150; invoke(t99375, NM(35), SITE(65603), nullptr, uint32_t(0)); });
(void)({ const Value t99376 = TX(2072); set(x_51150, NM(37), t99376, SITE(65604)); t99376; });
(void)({ const double t99377 = (4.0 * num(get(get(self, NM(103), SITE(65605)), NM(473), SITE(65606)))); set(x_51150, NM(25), Value(t99377), SITE(65607)); t99377; });
if (less(get(t_51151, NM(2001), SITE(65608)), Value(99.5), 0)) {
(void)({ const Value t99378 = self; ({ const Value t99379[] = {x_51150, TX(5453), Value(0.0), Value(y_51185), Value(q2_51184), get(t_51151, NM(2001), SITE(65609))}; invoke(t99378, NM(785), SITE(65610), t99379, uint32_t(6)); }); });
}
if (less(get(t_51151, NM(2008), SITE(65611)), Value(99.5), 0)) {
(void)({ const Value t99380 = self; ({ const Value t99381[] = {x_51150, TX(5454), Value((q2_51184 + 8.0)), Value(y_51185), Value(q2_51184), get(t_51151, NM(2008), SITE(65612))}; invoke(t99380, NM(785), SITE(65613), t99381, uint32_t(6)); }); });
}
(void)({ const Value t99382 = x_51150; invoke(t99382, NM(40), SITE(65614), nullptr, uint32_t(0)); });
}
}
double rows6_51168 = (truthy(one11_51156) ? 1.0 : (truthy(desk_51160) ? 2.0 : (truthy(({ const Value t99383 = two11_51161; truthy(t99383) ? t99383 : tall2_51162; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_51155 / 36.0))))))); double n0_51169 = (truthy(desk_51160) ? (cols3_51158 * rows6_51168) : (truthy(({ const Value t99384 = two11_51161; truthy(t99384) ? t99384 : second4_51164; })) ? (rows6_51168 * 2.0) : rows6_51168)); Value all6_51170 = (truthy(bars7_51157) ? ({ const Value t99385 = get(self, NM(2713), SITE(65615)); ({ const Value t99386[] = {Value(function(w7116, "", 1, {}, 2))}; invoke(t99385, NM(70), SITE(65616), t99386, uint32_t(1)); }); }) : ({ const Value t99387 = self; ({ const Value t99388[] = {Value(n0_51169), Value(!!truthy(B14_51152))}; invoke(t99387, NM(446), SITE(65617), t99388, uint32_t(2)); }); })); double n3_51171 = Jmin(n0_51169, num(lengthOf(all6_51170, SITE(65618)))); double L5_51172 = (truthy(second4_51164) ? std::ceil((n3_51171 / 2.0)) : n3_51171); double side8_51173 = (num(({ const Value t99389 = two11_51161; truthy(t99389) ? t99389 : w_51154; })) - num(cw_51165)); Value squat_51174 = ({ const bool t99391 = ((!truthy(B14_51152) && !truthy(desk_51160)) && !truthy(get(G.EYE_113, NM(654), SITE(65619)))); !t99391 ? Value(t99391) : ({ const bool t99390 = (rows6_51168 < 4.0); t99390 ? Value(t99390) : tall2_51162; }); }); double ch2_51175 = (truthy(two11_51161) ? B_2_51167 : (truthy(squat_51174) ? (truthy(tall2_51162) ? Jmin((truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_51155 / 4.0)) : ((h4_51155 + 16.0) / 4.0)) : ({ double t99394 = (truthy(B14_51152) ? (truthy(({ const Value t99392 = one11_51156; truthy(t99392) ? t99392 : Value(!truthy(get(G.low_68, NM(2579), SITE(65620)))); })) ? 54.0 : 46.0) : (truthy(desk_51160) ? 47.0 : (truthy(({ const double t99393 = up6_51153; !truthy(t99393) ? Value(t99393) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 30.6 : 32.5) : 39.0))); Jmin(t99394, ((h4_51155 - (truthy(one11_51156) ? 52.0 : (truthy(B14_51152) ? (truthy(get(G.low_68, NM(2579), SITE(65621))) ? 42.0 : 26.0) : 2.0))) / rows6_51168)); }))); Value fz_51176 = (truthy(one11_51156) ? Value(15.5) : (truthy(desk_51160) ? ({ const Value t99395[] = {Value((num(cw_51165) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t99395, uint32_t(3)); }) : Value(15.5))); double far8_51177 = (truthy(({ const Value t99399 = ({ const bool t99398 = !truthy(desk_51160); !t99398 ? Value(t99398) : get(G.EYE_113, NM(654), SITE(65624)); }); !truthy(t99399) ? t99399 : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (num(w_51154) - ({ Value t99397 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99397), ({ double t99396 = (num(global(NM(9), SITE(65622))) * 0.335); (t99396 - ((num(global(NM(9), SITE(65623))) - num(w_51154)) / 2.0)); })); })) : 0.0); double y02_51178 = (truthy(two11_51161) ? ((h4_51155 - 17.0) - (ch2_51175 * 4.0)) : (truthy(B14_51152) ? (truthy(get(G.HUD_71, NM(474), SITE(65626))) ? (h4_51155 - 2.0) : ((h4_51155 - (ch2_51175 * rows6_51168)) - (truthy(one11_51156) ? 38.0 : (truthy(get(G.low_68, NM(2579), SITE(65625))) ? 22.0 : 0.0)))) : (up6_51153 + (truthy(squat_51174) ? (h4_51155 - (ch2_51175 * (truthy(tall2_51162) ? Jmax(3.0, L5_51172) : 3.0))) : (truthy(({ const double t99400 = up6_51153; !truthy(t99400) ? Value(t99400) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (h4_51155 - (ch2_51175 * L5_51172)) : ((h4_51155 - (ch2_51175 * (truthy(desk_51160) ? 2.0 : L5_51172))) / 2.0)))))); Value at19_51179 = (truthy(desk_51160) ? Value(function(w7117, "", 1, {Value(cols3_51158), cw_51165, one11_51156, bars7_51157, Value(y02_51178), Value(ch2_51175)}, 2)) : Value(function(w7118, "", 1, {Value(far8_51177), Value(L5_51172), w_51154, cw_51165, Value(n3_51171), Value(up6_51153), Value(h4_51155), Value(side8_51173), Value(y02_51178), Value(ch2_51175)}, 2)));
Value grey2_51180 = (truthy(({ const Value t99401 = B14_51152; truthy(t99401) ? t99401 : desk_51160; })) ? TX(2923) : call(G.pastel_114, undefined, nullptr, uint32_t(0)));
(void)({ const Value t99402 = TX(2072); set(x_51150, NM(37), t99402, SITE(65627)); t99402; });
(void)({ const double t99405 = (truthy(({ const Value t99404 = B14_51152; !truthy(t99404) ? t99404 : Value(!truthy(({ const Value t99403 = get(G.EYE_113, NM(654), SITE(65630)); !truthy(t99403) ? t99403 : get(G.low_68, NM(2579), SITE(65631)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(65628)), NM(473), SITE(65629))))); set(x_51150, NM(25), Value(t99405), SITE(65632)); t99405; });
if (truthy(({ Value t99407; t99407 = ({ const Value t99408 = B14_51152; if (t99408.none()) goto L99406; get(t99408, NM(1146), SITE(65633)); }); L99406: t99407; }))) {
{
double top3_51189 = (truthy(({ const Value t99409 = get(G.low_68, NM(2579), SITE(65634)); !truthy(t99409) ? t99409 : Value(!truthy(get(G.HUD_71, NM(474), SITE(65635)))); })) ? (h4_51155 - 22.0) : (y02_51178 - 21.0));
(void)({ const bool t99410 = false; set(B14_51152, NM(1547), Value(t99410), SITE(65636)); t99410; });
bool full_51190 = ((less(get(G.EYE_113, NM(220), SITE(65637)), Value(0.5), 0) && !truthy(get(G.low_68, NM(2579), SITE(65638)))) && !truthy(get(G.HUD_71, NM(474), SITE(65639)))); Value apart4_51191 = ({ const Value t99411 = get(G.HUD_71, NM(1073), SITE(65640)); !truthy(t99411) ? t99411 : Value(!truthy(get(G.low_68, NM(2579), SITE(65641)))); });
bool worn4_51192 = ((full_51190 || less(get(t_51151, NM(2001), SITE(65642)), Value(99.5), 0)) || less(get(t_51151, NM(2008), SITE(65643)), Value(99.5), 0)); const Value t99413 = listOf((truthy(get(G.low_68, NM(2579), SITE(65645))) ? ({ const Value t99412[] = {get(x_51150, NM(1626), SITE(65644)), Value((top3_51189 + (worn4_51192 ? 17.0 : 22.0)))}; call(G.nook_73, undefined, t99412, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_51193 = element(t99413, 0.0); Value nr_51194 = element(t99413, 1.0);
if ((!truthy(apart4_51191) && (full_51190 || less(get(t_51151, NM(2001), SITE(65646)), Value(99.5), 0)))) {
(void)({ const Value t99414 = B14_51152; ({ const Value t99415[] = {x_51150, nl_51193, Value(top3_51189), TX(5453), ({ const Value t99416 = get(t_51151, NM(2001), SITE(65647)); !t99416.none() ? t99416 : Value(100.0); }), Value(0.0)}; invoke(t99414, NM(2034), SITE(65648), t99415, uint32_t(6)); }); });
}
if ((!truthy(apart4_51191) && (full_51190 || less(get(t_51151, NM(2008), SITE(65649)), Value(99.5), 0)))) {
(void)({ const Value t99417 = B14_51152; ({ const Value t99418[] = {x_51150, Value((num(wB_51159) - num(nr_51194))), Value(top3_51189), TX(5454), ({ const Value t99419 = get(t_51151, NM(2008), SITE(65650)); !t99419.none() ? t99419 : Value(100.0); }), Value(1.0)}; invoke(t99417, NM(2034), SITE(65651), t99418, uint32_t(6)); }); });
}
Value L6_51195 = made(SHAPE(1270), {Value(((num(add(wB_51159, nl_51193)) - num(nr_51194)) / 2.0)), Value((worn4_51192 ? ((((num(wB_51159) - num(nl_51193)) - num(nr_51194)) / 2.0) - 54.0) : (((num(wB_51159) - num(nl_51193)) - num(nr_51194)) / 2.0))), Value((top3_51189 + (worn4_51192 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_51191)) {
(void)({ const Value t99420 = B14_51152; ({ const Value t99421[] = {x_51150, t_51151, L6_51195, Value(less(get(B14_51152, NM(639), SITE(65652)), Value(0.0), 1))}; invoke(t99420, NM(197), SITE(65653), t99421, uint32_t(4)); }); });
}
if (truthy(get(G.low_68, NM(2579), SITE(65654)))) {
{
if (truthy(get(G.HUD_71, NM(474), SITE(65655)))) {
{
(void)({ const double t99422 = 0.0; set(B14_51152, NM(1427), Value(t99422), SITE(65656)); t99422; });
(void)({ const Value t99423 = w_51154; set(B14_51152, NM(2717), t99423, SITE(65657)); t99423; });
}
}
(void)({ const Value t99424 = B14_51152; ({ const Value t99425[] = {x_51150, t_51151, ({ Obj* t99426 = object(2); copyInto(t99426, L6_51195); t99426->put(NM(2096), Value((top3_51189 + (truthy(get(G.HUD_71, NM(474), SITE(65658))) ? (worn4_51192 ? (-2.0) : 8.0) : 22.0)))); Value{t99426}; })}; invoke(t99424, NM(754), SITE(65659), t99425, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_71, NM(474), SITE(65660)))) {
{
if (!truthy(apart4_51191)) {
(void)({ const Value t99427 = B14_51152; ({ const Value t99428[] = {x_51150, t_51151, L6_51195}; invoke(t99427, NM(754), SITE(65661), t99428, uint32_t(3)); }); });
}
}
} else {
{
double v_51196 = std::fabs(Jround(num(({ const Value t99429 = get(self, NM(1000), SITE(65662)); ({ const Value t99430[] = {TX(1813), Value(({ Value t99432 = ({ const Value t99431 = get(t_51151, NM(1992), SITE(65663)); truthy(t99431) ? t99431 : Value(0.0); }); (num(t99432) * num(get(G.U_21, NM(152), SITE(65664)))); })), Value(300.0), Value(0.0)}; invoke(t99429, NM(81), SITE(65665), t99430, uint32_t(4)); }); })))); double y_51197 = (top3_51189 + 15.0);
if ((less(get(t_51151, NM(449), SITE(65666)), Value(0.0), 1) && !truthy(({ const Value t99435 = get(G.HUD_71, NM(1073), SITE(65667)); !truthy(t99435) ? t99435 : ({ const Value t99433 = get(get(global(NM(5), SITE(65668)), NM(6), SITE(65669)), NM(18), SITE(65670)); ({ const Value t99434[] = {TX(3016)}; invoke(t99433, NM(2097), SITE(65671), t99434, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t99437 = ({ const Value t99436[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t99436, uint32_t(2)); }); set(x_51150, NM(26), t99437, SITE(65672)); t99437; });
Value u_51198 = get(({ const Value t99438 = x_51150; ({ const Value t99439[] = {get(G.U_21, NM(126), SITE(65673))}; invoke(t99438, NM(28), SITE(65674), t99439, uint32_t(1)); }); }), NM(29), SITE(65675));
double z__51199 = (less(w_51154, Value(380.0), 0) ? 25.0 : 29.0);
(void)({ const Value t99441 = ({ const Value t99440[] = {Value(z__51199), Value(600.0)}; call(G.F_31, undefined, t99440, uint32_t(2)); }); set(x_51150, NM(26), t99441, SITE(65676)); t99441; });
Value n4_51200 = get(({ const Value t99442 = x_51150; ({ const Value t99443[] = {TX(5442)}; invoke(t99442, NM(28), SITE(65677), t99443, uint32_t(1)); }); }), NM(29), SITE(65678)); double l_51201 = ({ double t99445 = ({ double t99444 = (num(w_51154) / 2.0); (t99444 - (num(add(add(n4_51200, u_51198), Value(36.0))) / 2.0)); }); (t99445 - (less(w_51154, Value(380.0), 0) ? 9.0 : 0.0)); });
(void)({ Value t99447 = (equal(get(t_51151, NM(38), SITE(65681)), Value((-1.0))) ? TX(17) : (!truthy(get(t_51151, NM(38), SITE(65680))) ? TX(18) : get(t_51151, NM(38), SITE(65679)))); Value t99448 = ({ const Value t99446[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t99446, uint32_t(2)); }); f4(x_51150, t99447, Value((l_51201 + 8.0)), Value(y_51197), t99448, get(G.C_30, NM(211), SITE(65682)), TX(11)); });
(void)({ Value t99450 = add(Value((l_51201 + 32.0)), n4_51200); Value t99451 = ({ const Value t99449[] = {Value(z__51199), Value(600.0)}; call(G.F_31, undefined, t99449, uint32_t(2)); }); f4(x_51150, Value(v_51196), t99450, Value(y_51197), t99451, get(G.C_30, NM(39), SITE(65683)), undefined); });
(void)({ const Value t99452[] = {x_51150, get(G.U_21, NM(126), SITE(65684)), add(Value((l_51201 + 36.0)), n4_51200), Value(y_51197), Value(12.5), get(G.C_30, NM(211), SITE(65685))}; call(G.label_60, undefined, t99452, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_71, NM(1073), SITE(65686)))) {
{
(void)({ const Value t99453 = TX(496); set(x_51150, NM(37), t99453, SITE(65687)); t99453; });
(void)({ const double t99454 = 0.0; set(x_51150, NM(25), Value(t99454), SITE(65688)); t99454; });
return undefined;
}
}
(void)({ const double t99455 = ((num(w_51154) / 2.0) - 90.0); set(B14_51152, NM(1427), Value(t99455), SITE(65689)); t99455; });
(void)({ const double t99456 = ((num(w_51154) / 2.0) + 90.0); set(B14_51152, NM(2717), Value(t99456), SITE(65690)); t99456; });
(void)({ const Value t99457 = B14_51152; ({ const Value t99458[] = {x_51150, t_51151, ({ Obj* t99459 = object(2); copyInto(t99459, L6_51195); t99459->put(NM(2096), Value((top3_51189 - 8.0))); Value{t99459}; })}; invoke(t99457, NM(754), SITE(65691), t99458, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_71, NM(474), SITE(65692))) && !truthy(({ const double t99460 = up6_51153; !truthy(t99460) ? Value(t99460) : Value(less(get(G.HUD_71, NM(452), SITE(65693)), Value(0.0), 1)); })))) {
(void)({ Value t99466 = G.HUD_71; ({ const Value t99465 = ({ const Value t99463 = ({ const Value t99461 = all6_51170; ({ const Value t99462[] = {Value(0.0), Value(n3_51171)}; invoke(t99461, NM(74), SITE(65694), t99462, uint32_t(2)); }); }); ({ const Value t99464[] = {Value(function(w7119, "", 1, {}, 2))}; invoke(t99463, NM(16), SITE(65695), t99464, uint32_t(1)); }); }); set(t99466, NM(2251), t99465, SITE(65696)); t99465; }); });
}
if (truthy(lengthOf(get(G.HUD_71, NM(2251), SITE(65697)), SITE(65698)))) {
(void)({ const Value t99469 = ({ const Value t99467 = all6_51170; ({ const Value t99468[] = {Value(0.0), Value(n3_51171)}; invoke(t99467, NM(74), SITE(65699), t99468, uint32_t(2)); }); }); ({ const Value t99470[] = {Value(function(w7120, "", 2, {at19_51179, Value(ch2_51175), t_51151, cw_51165, x_51150, B14_51152, fz_51176, desk_51160, grey2_51180, self}, 2))}; invoke(t99469, NM(21), SITE(65700), t99470, uint32_t(1)); }); });
}
(void)({ const double t99471 = 1.0; set(x_51150, NM(30), Value(t99471), SITE(65701)); t99471; });
(void)({ const Value t99472 = TX(496); set(x_51150, NM(37), t99472, SITE(65702)); t99472; });
(void)({ const double t99473 = 0.0; set(x_51150, NM(25), Value(t99473), SITE(65703)); t99473; });
return undefined;
}
// back 2567
Value w7250(const Call& c) { (void)c;   const Value LEAN4_51394 = c.fn->held_()[0];  Value p_52010 = c[0]; Value S44_52011 = c[1]; Value D11_52012 = c[2]; 
Value W9_52013 = TX(4381);
(void)({ const Value t101414 = p_52010; ({ const Value t101415[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t101416 = p_52010; ({ const Value t101417[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5875), TX(5876), TX(5756)}; invoke(t101416, NM(335), SITE(66940), t101417, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101414, NM(509), SITE(66941), t101415, uint32_t(5)); }); });
(void)({ const Value t101418 = p_52010; ({ const Value t101419[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(404), TX(5877), Value(1.2)}; invoke(t101418, NM(509), SITE(66942), t101419, uint32_t(5)); }); });
(void)({ const Value t101420 = p_52010; ({ const Value t101421[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5517)}; invoke(t101420, NM(349), SITE(66943), t101421, uint32_t(4)); }); });
(void)({ const Value t101422 = p_52010; ({ const Value t101423[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t101424 = p_52010; ({ const Value t101425[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t101424, NM(312), SITE(66944), t101425, uint32_t(3)); }); })}; invoke(t101422, NM(48), SITE(66945), t101423, uint32_t(5)); }); });
(void)({ const Value t101426 = p_52010; ({ const Value t101427[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5878)}; invoke(t101426, NM(48), SITE(66946), t101427, uint32_t(5)); }); });
(void)({ const Value t101428 = p_52010; ({ const Value t101429[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5879), TX(5849)}; invoke(t101428, NM(925), SITE(66947), t101429, uint32_t(5)); }); });
(void)({ const Value t101430 = p_52010; ({ const Value t101431[] = {S44_52011, get(S44_52011, NM(24), SITE(66948)), get(S44_52011, NM(130), SITE(66949)), Value(86.0), Value(7.0), TX(5880)}; invoke(t101430, NM(1121), SITE(66950), t101431, uint32_t(6)); }); });
(void)({ const Value t101432 = p_52010; ({ const Value t101433[] = {S44_52011, Value(86.0), made(SHAPE(1297), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_52013, TX(5881), W9_52013}), TX(5547)})}; invoke(t101432, NM(2748), SITE(66951), t101433, uint32_t(3)); }); });
(void)({ const Value t101434 = p_52010; ({ const Value t101435[] = {S44_52011, Value(64.0), Value(14.0), W9_52013, made(SHAPE(1298), {LEAN4_51394, TX(5531)})}; invoke(t101434, NM(2749), SITE(66952), t101435, uint32_t(5)); }); });
(void)({ const Value t101436 = p_52010; ({ const Value t101437[] = {add(add(TX(5534), get(S44_52011, NM(2750), SITE(66953))), TX(2829)), Value(0.0), Value((-44.0)), Value(7.0), TX(5881), made(SHAPE(1301), {Value(52.0)})}; invoke(t101436, NM(440), SITE(66954), t101437, uint32_t(6)); }); });
for (Walk t101438(listed({listed({Value((-122.0)), TX(5492)}), listed({Value(122.0), TX(5491)})})); t101438.next();) { const Value t101439 = listOf(t101438.now()); Value x_52014 = element(t101439, 0.0); Value n3_52015 = element(t101439, 1.0);
{
(void)({ const Value t101440 = p_52010; ({ const Value t101441[] = {Value((num(x_52014) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5853), TX(5882), Value(0.8)}; invoke(t101440, NM(488), SITE(66955), t101441, uint32_t(8)); }); });
(void)({ const Value t101442 = p_52010; ({ const Value t101443[] = {n3_52015, x_52014, Value(60.0), Value(6.6), TX(5881), made(SHAPE(1301), {Value(28.0)})}; invoke(t101442, NM(440), SITE(66956), t101443, uint32_t(6)); }); });
{ double i_52016 = 1.0;
for (; (i_52016 < 4.0); (i_52016 = (i_52016 + 1.0))) {
(void)({ const Value t101445 = p_52010; ({ const Value t101446[] = {TX(5882), Value(1.0), Value((num(x_52014) - 9.0)), Value(((-24.0) + (i_52016 * 18.5))), Value((num(x_52014) - 6.0)), Value(((-24.0) + (i_52016 * 18.5)))}; invoke(t101445, NM(49), SITE(66957), t101446, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// back 2951
Value w7280(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value SANS3_51392 = c.fn->held_()[1]; const Value U2_51389 = c.fn->held_()[2];  Value p_52242 = c[0]; Value S44_52243 = c[1]; Value D11_52244 = c[2]; 
Value W9_52245 = TX(5987);
(void)({ const Value t102011 = p_52242; ({ const Value t102012[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t102013 = p_52242; ({ const Value t102014[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5988), TX(5985), TX(5541)}; invoke(t102013, NM(335), SITE(67288), t102014, uint32_t(7)); }); }), TX(5989), Value(1.2)}; invoke(t102011, NM(488), SITE(67289), t102012, uint32_t(8)); }); });
(void)({ const Value t102015 = p_52242; ({ const Value t102016[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t102017 = p_52242; ({ const Value t102018[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5990), TX(5991), TX(5992)}; invoke(t102017, NM(335), SITE(67290), t102018, uint32_t(7)); }); }), TX(5993), Value(0.6)}; invoke(t102015, NM(488), SITE(67291), t102016, uint32_t(8)); }); });
{ double x_52251 = (-160.0);
for (; (x_52251 < 170.0); (void)(x_52251 = (x_52251 + 20.0))) {
{
(void)({ const Value t102020 = p_52242; ({ const Value t102021[] = {Value(x_52251), Value(89.0), Value(2.2), TX(4417)}; invoke(t102020, NM(349), SITE(67292), t102021, uint32_t(4)); }); });
(void)({ const Value t102022 = p_52242; ({ const Value t102023[] = {Value((x_52251 - 0.5)), Value(88.4), Value(1.1), TX(1837)}; invoke(t102022, NM(349), SITE(67293), t102023, uint32_t(4)); }); });
}
} }
for (Walk t102024(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t102024.next();) { const Value t102025 = listOf(t102024.now()); Value a2_52252 = element(t102025, 0.0); Value b_52253 = element(t102025, 1.0);
(void)({ const Value t102026 = p_52242; ({ const Value t102027[] = {a2_52252, b_52253, Value(3.8), Value((num(a2_52252) - num(b_52253)))}; invoke(t102026, NM(2759), SITE(67294), t102027, uint32_t(4)); }); });
}
(void)({ const Value t102028 = p_52242; ({ const Value t102029[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t102030 = p_52242; ({ const Value t102031[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5994), TX(417)}; invoke(t102030, NM(335), SITE(67295), t102031, uint32_t(6)); }); })}; invoke(t102028, NM(349), SITE(67296), t102029, uint32_t(4)); }); });
(void)({ const Value t102032 = p_52242; ({ const Value t102033[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5551)}; invoke(t102032, NM(349), SITE(67297), t102033, uint32_t(4)); }); });
(void)({ const Value t102034 = p_52242; ({ const Value t102035[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5995), TX(5849)}; invoke(t102034, NM(925), SITE(67298), t102035, uint32_t(5)); }); });
(void)({ const Value t102036 = p_52242; ({ const Value t102037[] = {S44_52243, get(S44_52243, NM(24), SITE(67299)), get(S44_52243, NM(130), SITE(67300)), Value(84.0), Value(5.0), TX(5964)}; invoke(t102036, NM(1121), SITE(67301), t102037, uint32_t(6)); }); });
(void)({ const Value t102038 = p_52242; ({ const Value t102039[] = {S44_52243, Value(84.0), made(SHAPE(1326), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_52245, W9_52245, TX(5996)}), Value(5.0), TX(5795)})}; invoke(t102038, NM(2748), SITE(67302), t102039, uint32_t(3)); }); });
(void)({ const Value t102040 = p_52242; ({ const Value t102041[] = {S44_52243, Value(57.0), Value(17.0), W9_52245, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.54), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t102040, NM(2749), SITE(67303), t102041, uint32_t(5)); }); });
(void)({ const Value t102042 = p_52242; ({ const Value t102043[] = {add(TX(5584), get(S44_52243, NM(2750), SITE(67304))), Value((-66.0)), Value(34.0), Value(7.0), TX(5996), made(SHAPE(1301), {Value(54.0)})}; invoke(t102042, NM(440), SITE(67305), t102043, uint32_t(6)); }); });
(void)({ const Value t102044 = p_52242; ({ const Value t102045[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t102046 = p_52242; ({ const Value t102047[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5994), TX(417)}; invoke(t102046, NM(335), SITE(67306), t102047, uint32_t(6)); }); })}; invoke(t102044, NM(349), SITE(67307), t102045, uint32_t(4)); }); });
(void)({ const Value t102048 = p_52242; ({ const Value t102049[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5551)}; invoke(t102048, NM(349), SITE(67308), t102049, uint32_t(4)); }); });
(void)({ const Value t102050 = p_52242; ({ const Value t102051[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5995), TX(5849)}; invoke(t102050, NM(925), SITE(67309), t102051, uint32_t(5)); }); });
{ double k_52254 = 0.0;
for (; (k_52254 <= 20.0); (k_52254 = (k_52254 + 1.0))) {
{
Value w_52255 = ({ const Value t102053[] = {Value(((-120.0) + (12.0 * k_52254)))}; call(clk2_51378, undefined, t102053, uint32_t(1)); }); double c2_52256 = std::cos(num(w_52255)); double s2_52257 = std::sin(num(w_52255)); bool b_52258 = (Jmod(k_52254, 5.0) == 0.0);
(void)({ const Value t102054 = p_52242; ({ const Value t102055[] = {((k_52254 > 12.0) ? TX(5964) : W9_52245), Value((b_52258 ? 2.8 : 1.2)), Value((98.0 + (c2_52256 * 48.0))), Value(((-22.0) + (s2_52257 * 48.0))), Value((98.0 + (c2_52256 * (b_52258 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_52257 * (b_52258 ? 39.0 : 43.0))))}; invoke(t102054, NM(49), SITE(67310), t102055, uint32_t(6)); }); });
if ((Jmod(k_52254, 10.0) == 0.0)) {
(void)({ const Value t102056 = p_52242; ({ const Value t102057[] = {Value(toStr(Value((k_52254 / 10.0)))), Value((98.0 + (c2_52256 * 26.0))), Value(((-22.0) + (s2_52257 * 26.0))), Value(13.0), W9_52245, ({ Obj* t102058 = object(2); copyInto(t102058, SANS3_51392); t102058->put(NM(1961), Value(20.0)); Value{t102058}; })}; invoke(t102056, NM(2747), SITE(67311), t102057, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102059 = p_52242; ({ const Value t102060[] = {TX(3365), Value(98.0), Value(6.0), Value(7.0), TX(5996)}; invoke(t102059, NM(440), SITE(67312), t102060, uint32_t(5)); }); });
(void)f7281(TX(5997), 7.0, (-86.0), 54.0, p_52242);
(void)f7281(TX(5491), 124.0, (-86.0), 30.0, p_52242);
(void)({ const Value t102061 = p_52242; ({ const Value t102062[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t102061, NM(488), SITE(67313), t102062, uint32_t(8)); }); });
(void)({ const Value t102063 = p_52242; ({ const Value t102064[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t102063, NM(488), SITE(67314), t102064, uint32_t(8)); }); });
(void)({ const Value t102065 = p_52242; ({ const Value t102066[] = {get(U2_51389, NM(126), SITE(67315)), Value(113.0), Value(66.0), Value(6.0), TX(6000), made(SHAPE(1311), {Value(5.0), Value(18.0)})}; invoke(t102065, NM(440), SITE(67316), t102066, uint32_t(6)); }); });
return undefined;
}
// crackle 4999
Value w7442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 6894
Value w7622(const Call& c) { (void)c;   const Value v_54102 = c.fn->held_()[0]; const Value S44_54100 = c.fn->held_()[1];  Value f3_54104 = c[0]; 
return (truthy(({ const Value t106933 = v_54102; ({ const Value t106934[] = {f3_54104}; invoke(t106933, NM(66), SITE(70412), t106934, uint32_t(1)); }); })) ? (less(f3_54104, get(S44_54100, NM(24), SITE(70411)), 3) ? TX(5856) : TX(6682)) : Value(0.0));
}
// state 7384
Value w7662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54375 = c[0]; Value t_54376 = c[1]; Value L5_54377 = c[2]; Value left_54378 = c[3]; 
bool slides_54379 = (std::fabs(num(get(t_54376, NM(2222), SITE(71185)))) > 0.3); double turns_54380 = std::fabs(num(get(t_54376, NM(2788), SITE(71186))));
Value s2_54381 = (!truthy(get(t_54376, NM(449), SITE(71210))) ? null : (truthy(get(t_54376, NM(2629), SITE(71209))) ? listed({TX(6699), get(G.C_30, NM(32), SITE(71187))}) : (!truthy(get(t_54376, NM(2543), SITE(71208))) ? listed({TX(6700), get(G.C_30, NM(32), SITE(71188))}) : (truthy(get(t_54376, NM(2260), SITE(71207))) ? listed({TX(6701), get(G.C_30, NM(24), SITE(71189))}) : (truthy(get(t_54376, NM(2154), SITE(71206))) ? listed({TX(6702), get(G.C_30, NM(24), SITE(71190))}) : (truthy(get(t_54376, NM(1803), SITE(71205))) ? listed({TX(6703), get(G.C_30, NM(32), SITE(71191))}) : (truthy(get(t_54376, NM(2563), SITE(71204))) ? listed({TX(6704), TX(6705)}) : (truthy(get(t_54376, NM(2007), SITE(71203))) ? listed({TX(6706), get(G.C_30, NM(24), SITE(71192))}) : (((slides_54379 && (turns_54380 > 6.0)) && (turns_54380 > std::fabs(num(get(t_54376, NM(1992), SITE(71202)))))) ? listed({TX(6707), get(G.C_30, NM(32), SITE(71193))}) : (((slides_54379 && (std::fabs(num(get(t_54376, NM(1992), SITE(71200)))) > 5.0)) && (turns_54380 < std::fabs(num(get(t_54376, NM(1992), SITE(71201)))))) ? listed({TX(6708), get(G.C_30, NM(32), SITE(71194))}) : (truthy(get(t_54376, NM(2051), SITE(71199))) ? listed({TX(6709), get(G.C_30, NM(211), SITE(71195))}) : (((less(get(t_54376, NM(1520), SITE(71197)), Value(0.05), 1) && less(get(t_54376, NM(1992), SITE(71198)), Value(3.0), 1)) && !truthy(left_54378)) ? listed({TX(6710), get(G.C_30, NM(24), SITE(71196))}) : null))))))))))));
if (!truthy(s2_54381)) {
return undefined;
}
double room9_54382 = (({ Value t107611 = get(self, NM(2717), SITE(71211)); (num(t107611) - num(get(self, NM(1427), SITE(71212)))); }) - 12.0);
double q2_54384 = f7663(element(s2_54381, 0.0), x_54375, room9_54382);
if ((q2_54384 < 9.9)) {
{
Value k_54386 = ({ Value t107612 = G.SHORT2_179; element(t107612, element(s2_54381, 0.0)); });
if ((!truthy(k_54386) || ((q2_54384 = f7663(k_54386, x_54375, room9_54382)) < 9.9))) {
return undefined;
}
(void)({ const Value t107613 = k_54386; put(s2_54381, Value(0.0), t107613); t107613; });
}
}
(void)({ const Value t107615 = ({ const Value t107614[] = {Value(q2_54384), Value(600.0)}; call(G.F_31, undefined, t107614, uint32_t(2)); }); set(x_54375, NM(26), t107615, SITE(71213)); t107615; });
(void)({ const Value t107616 = (truthy(left_54378) ? TX(13) : TX(11)); set(x_54375, NM(31), t107616, SITE(71214)); t107616; });
(void)({ const Value t107617 = TX(2630); set(x_54375, NM(1897), t107617, SITE(71215)); t107617; });
(void)({ const Value t107619 = ((({ Value t107618 = element(s2_54381, 1.0); equal(t107618, get(G.C_30, NM(24), SITE(71216))); }) && less(get(x_54375, NM(25), SITE(71217)), Value(0.0), 1)) ? G.BLUSH_56 : element(s2_54381, 1.0)); set(x_54375, NM(27), t107619, SITE(71218)); t107619; });
(void)({ const Value t107620[] = {x_54375, element(s2_54381, 0.0), (truthy(left_54378) ? add(get(self, NM(1427), SITE(71219)), Value(6.0)) : Value((num(({ Value t107621 = get(self, NM(1427), SITE(71220)); add(t107621, get(self, NM(2717), SITE(71221))); })) / 2.0))), Value((num(get(L5_54377, NM(2096), SITE(71222))) - 3.0)), Value(2.0)}; call(G.ink_55, undefined, t107620, uint32_t(5)); });
(void)({ const Value t107622 = TX(13); set(x_54375, NM(31), t107622, SITE(71223)); t107622; });
return undefined;
}
// function 8038
Value w7749(const Call& c) { (void)c;     Value c3_54709 = c[0]; 
return ({ const bool t108177 = equal(get(c3_54709, NM(152), SITE(71704)), TX(6760)); !t108177 ? Value(t108177) : get(c3_54709, NM(2191), SITE(71705)); });
}
// tint 8266
Value w7775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54818 = c[0]; Value b_54819 = c[1]; Value f3_54820 = c[2]; 
(void)({ const Value t108488 = get(self, NM(207), SITE(71994)); ({ const Value t108489[] = {Value(function(w7776, "", 2, {a2_54818, b_54819, f3_54820}, 2))}; invoke(t108488, NM(21), SITE(71995), t108489, uint32_t(1)); }); });
return undefined;
}
// open 8618
Value w7812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t109073 = c[0]; needObject(t109073); Value t109074 = get(t109073, NM(220), SITE(72583)); if (t109074.undef()) t109074 = Value(true); Value on14_55059 = t109074; Value state4_55060 = get(t109073, NM(754), SITE(72584)); Value chips_55061 = get(t109073, NM(2818), SITE(72585)); 
if (!truthy(on14_55059)) {
{ try {
(void)({ Value t109077; t109077 = ({ const Value t109078 = get(self, NM(288), SITE(72586)); if (t109078.none()) goto L109076; ({ const Value t109079[] = {made(SHAPE(613), {Value(false)})}; invoke(t109078, NM(2819), SITE(72587), t109079, uint32_t(1)); }); }); L109076: t109077; });
}
 catch (Thrown& t109075) { (void)t109075; 
} }
}
(void)({ const Value t109080 = state4_55060; set(self, NM(754), t109080, SITE(72588)); t109080; });
(void)({ const Value t109081 = chips_55061; set(self, NM(2818), t109081, SITE(72589)); t109081; });
if (truthy(get(self, NM(2113), SITE(72590)))) {
return undefined;
}
(void)({ const bool t109082 = true; set(self, NM(2113), Value(t109082), SITE(72591)); t109082; });
(void)({ const Value t109084 = ({ const Value t109083 = on14_55059; !truthy(t109083) ? t109083 : Value(!!truthy(get(self, NM(762), SITE(72592)))); }); set(self, NM(220), t109084, SITE(72593)); t109084; });

(void)f7813(TX(6803), Value(function(w7816, "", 1, {self}, 2)));
(void)f7813(TX(5299), Value(function(w7817, "", 1, {self}, 2)));
(void)({ const Value t109085[] = {TX(6803), Value(function(w7818, "", 1, {self}, 2))}; call(global(NM(2572), SITE(72594)), undefined, t109085, uint32_t(2)); });
(void)({ const Value t109086[] = {TX(6804), Value(function(w7819, "", 1, {self}, 2))}; call(global(NM(2572), SITE(72595)), undefined, t109086, uint32_t(2)); });
(void)({ const Value t109087 = global(NM(5), SITE(72596)); ({ const Value t109088[] = {TX(6805), Value(function(w7820, "", 0, {self}, 2)), Value(true)}; invoke(t109087, NM(2572), SITE(72597), t109088, uint32_t(3)); }); });
(void)({ const Value t109089 = global(NM(5), SITE(72598)); ({ const Value t109090[] = {TX(6806), Value(function(w7821, "", 0, {self}, 2))}; invoke(t109089, NM(2572), SITE(72599), t109090, uint32_t(2)); }); });
(void)({ const Value t109091[] = {TX(6807), Value(function(w7822, "", 0, {self}, 2))}; call(global(NM(2572), SITE(72600)), undefined, t109091, uint32_t(2)); });
Value gl_55063 = TX(2);
{ try {
Value g_55073 = ({ const Value t109095 = ({ const Value t109093 = global(NM(5), SITE(72601)); ({ const Value t109094[] = {TX(19)}; invoke(t109093, NM(41), SITE(72602), t109094, uint32_t(1)); }); }); ({ const Value t109096[] = {TX(6808)}; invoke(t109095, NM(43), SITE(72603), t109096, uint32_t(1)); }); }); Value e_55074 = ({ const Value t109097 = g_55073; ({ const Value t109098[] = {TX(6809)}; invoke(t109097, NM(2820), SITE(72604), t109098, uint32_t(1)); }); });
(void)(gl_55063 = ({ Value t109103 = add(Value(toStr(({ const Value t109099 = g_55073; ({ const Value t109100[] = {(truthy(e_55074) ? get(e_55074, NM(2821), SITE(72605)) : Value(7937.0))}; invoke(t109099, NM(2822), SITE(72606), t109100, uint32_t(1)); }); }))), TX(6810)); add(t109103, ({ const Value t109101 = g_55073; ({ const Value t109102[] = {Value(3379.0)}; invoke(t109101, NM(2822), SITE(72607), t109102, uint32_t(1)); }); })); }));
(void)({ Value t109105; t109105 = ({ const Value t109108 = ({ const Value t109106 = g_55073; ({ const Value t109107[] = {TX(6811)}; invoke(t109106, NM(2820), SITE(72608), t109107, uint32_t(1)); }); }); if (t109108.none()) goto L109104; invoke(t109108, NM(2823), SITE(72609), nullptr, uint32_t(0)); }); L109104: t109105; });
}
 catch (Thrown& t109092) { (void)t109092; 
(void)(gl_55063 = TX(305));
} }
(void)({ const Value t109109 = self; ({ const Value t109110[] = {TX(3027), made(SHAPE(1397), {get(global(NM(2667), SITE(72610)), NM(2827), SITE(72611)), global(NM(9), SITE(72612)), global(NM(10), SITE(72613)), global(NM(422), SITE(72614)), get(global(NM(2667), SITE(72615)), NM(2828), SITE(72616)), gl_55063, get(global(NM(2667), SITE(72617)), NM(2829), SITE(72618))})}; invoke(t109109, NM(2255), SITE(72619), t109110, uint32_t(2)); }); });
(void)({ const Value t109116 = ({ const Value t109114 = ({ const Value t109112 = ({ const Value t109111[] = {TX(6812)}; call(global(NM(1329), SITE(72620)), undefined, t109111, uint32_t(1)); }); ({ const Value t109113[] = {Value(function(w7823, "", 1, {}, 2))}; invoke(t109112, NM(1340), SITE(72621), t109113, uint32_t(1)); }); }); ({ const Value t109115[] = {Value(function(w7824, "", 1, {self}, 2))}; invoke(t109114, NM(1340), SITE(72622), t109115, uint32_t(1)); }); }); ({ const Value t109117[] = {Value(function(w7825, "", 0, {}, 2))}; invoke(t109116, NM(2830), SITE(72623), t109117, uint32_t(1)); }); });
return undefined;
}
// function 8640
Value w7818(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_55071 = c[0]; 
return ({ const Value t109143 = self; ({ const Value t109144[] = {TX(6813), ({ const Value t109148 = ({ Value t109146; t109146 = ({ const Value t109147 = get(e_55071, NM(2833), SITE(72636)); if (t109147.none()) goto L109145; get(t109147, NM(1620), SITE(72637)); }); L109145: t109146; }); truthy(t109148) ? t109148 : glue({get(e_55071, NM(2831), SITE(72638)), TX(67), get(e_55071, NM(2834), SITE(72639)), TX(115), get(e_55071, NM(2835), SITE(72640))}); })}; invoke(t109143, NM(2832), SITE(72641), t109144, uint32_t(2)); }); });
}
// function 8776
Value w7834(const Call& c) { (void)c;     Value a2_55109 = c[0]; Value b_55110 = c[1]; 
return Value(({ Value t109333 = element(b_55110, 1.0); (num(t109333) - num(element(a2_55109, 1.0))); }));
}
// lanesOf 9540
Value w7899(const Call& c) { (void)c;     Value q2_55339 = c[0]; Value dir_55340 = c[1]; 
return Value(std::floor(num(add((less(dir_55340, Value(0.0), 1) ? get(q2_55339, NM(126), SITE(73147)) : get(q2_55339, NM(302), SITE(73148))), Value(0.02)))));
}
// rnd 9720
Value w7915(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_340 = ({ double t109891 = G.dice_340; double(i32(t109891) ^ i32(double(int32_t(u32(G.dice_340) << (u32(13.0) & 31))))); }));
(void)(G.dice_340 = ({ double t109892 = G.dice_340; double(i32(t109892) ^ i32(double(u32(G.dice_340) >> (u32(17.0) & 31)))); }));
(void)(G.dice_340 = ({ double t109893 = G.dice_340; double(i32(t109893) ^ i32(double(int32_t(u32(G.dice_340) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_340) >> (u32(0.0) & 31)) / 4294967296.0));
}
// clear 10267
Value w7956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110625 = (truthy(get(self, NM(1892), SITE(73819))) ? G.OFF_357 : 0.0); set(self, NM(1230), Value(t110625), SITE(73820)); t110625; });
(void)({ const double t110631 = ({ const double t110630 = ({ const double t110629 = ({ const double t110628 = ({ const double t110627 = ({ const double t110626 = 0.0; set(self, NM(1804), Value(t110626), SITE(73821)); t110626; }); set(self, NM(729), Value(t110627), SITE(73822)); t110627; }); set(self, NM(698), Value(t110628), SITE(73823)); t110628; }); set(self, NM(1136), Value(t110629), SITE(73824)); t110629; }); set(self, NM(174), Value(t110630), SITE(73825)); t110630; }); set(self, NM(81), Value(t110631), SITE(73826)); t110631; });
return undefined;
}
// draw 10455
Value w7966(const Call& c) { (void)c;     Value x_55838 = c[0]; Value w_55839 = c[1]; Value h4_55840 = c[2]; 
Value g_55841 = ({ const Value t110778 = x_55838; ({ const Value t110779[] = {Value(0.0), Value(0.0), w_55839, Value((num(h4_55840) * 0.8))}; invoke(t110778, NM(301), SITE(73924), t110779, uint32_t(4)); }); });
(void)({ const Value t110780 = listed({listed({TX(6849), Value(0.0)}), listed({TX(6850), Value(0.28)}), listed({TX(6851), Value(0.5)}), listed({TX(6852), Value(0.68)}), listed({TX(6853), Value(0.86)}), listed({TX(6854), Value(1.0)})}); ({ const Value t110781[] = {Value(function(w7967, "", 1, {g_55841}, 2))}; invoke(t110780, NM(21), SITE(73925), t110781, uint32_t(1)); }); });
(void)({ const Value t110782 = g_55841; set(x_55838, NM(27), t110782, SITE(73926)); t110782; });
(void)({ const Value t110783 = x_55838; ({ const Value t110784[] = {Value(0.0), Value(0.0), w_55839, h4_55840}; invoke(t110783, NM(46), SITE(73927), t110784, uint32_t(4)); }); });
return undefined;
}
// top 10722
Value w8012(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56021 = c[0]; Value w_56022 = c[1]; Value h4_56023 = c[2]; 
(void)({ const Value t111089 = P15_56021; ({ const Value t111090[] = {({ const Value t111091[] = {Value((-9.0)), Value((-9.0)), add(w_56022, Value(9.0)), add(h4_56023, Value(9.0))}; call(G.bx_400, undefined, t111091, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t111089, NM(116), SITE(74051), t111090, uint32_t(2)); }); });
return undefined;
}
// both 11039
Value w8038(const Call& c) { (void)c;     Value f3_56142 = c[0]; 
(void)({ const Value t111199[] = {Value(1.0)}; call(f3_56142, undefined, t111199, uint32_t(1)); });
(void)({ const Value t111200[] = {Value((-1.0))}; call(f3_56142, undefined, t111200, uint32_t(1)); });
return undefined;
}
// cut3 11317
Value f8081(Value o_56278, Value q2_56273) { Globals& G = *now_; 
double l_56279 = ({ const double t111552 = ({ double t111551 = ({ Value t111549 = element(o_56278, 0.0); (num(t111549) - num(element(q2_56273, 0.0))); }); Jhypot(t111551, ({ Value t111550 = element(o_56278, 1.0); (num(t111550) - num(element(q2_56273, 1.0))); })); }); truthy(t111552) ? t111552 : 1.0; }); double k_56280 = (Jmin(num(({ const Value t111553 = element(q2_56273, 2.0); truthy(t111553) ? t111553 : Value(0.0); })), (l_56279 / 2.0)) / l_56279);
return glue({({ const Value t111554[] = {({ Value t111556 = element(q2_56273, 0.0); add(t111556, Value((({ Value t111555 = element(o_56278, 0.0); (num(t111555) - num(element(q2_56273, 0.0))); }) * k_56280))); })}; call(G.N2_442, undefined, t111554, uint32_t(1)); }), TX(1), ({ const Value t111557[] = {({ Value t111559 = element(q2_56273, 1.0); add(t111559, Value((({ Value t111558 = element(o_56278, 1.0); (num(t111558) - num(element(q2_56273, 1.0))); }) * k_56280))); })}; call(G.N2_442, undefined, t111557, uint32_t(1)); })});
}
// nose 12226
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56502 = c[0]; 
(void)({ const Value t112339 = P15_56502; ({ const Value t112340[] = {({ const Value t112341[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112341, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112339, NM(127), SITE(74429), t112340, uint32_t(4)); }); });
(void)({ const Value t112342[] = {P15_56502, TX(6995), TX(6996)}; call(G.line_468, undefined, t112342, uint32_t(3)); });
(void)f115(P15_56502, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112343[] = {P15_56502, Value(92.0)}; call(G.vanface_498, undefined, t112343, uint32_t(2)); });
Value d_56503 = ({ const Value t112344[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112344, uint32_t(7)); });
(void)({ const Value t112345[] = {P15_56502, d_56503, Value(74.0), Value(97.0)}; call(G.hole_470, undefined, t112345, uint32_t(4)); });
(void)({ const Value t112346[] = {P15_56502, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112346, uint32_t(9)); });
(void)({ const Value t112347[] = {P15_56502, Value(36.0), Value(70.0), TX(119), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7266, undefined, t112347, uint32_t(7)); });
(void)({ const Value t112348[] = {P15_56502, ({ const Value t112349[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112349, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole_470, undefined, t112348, uint32_t(4)); });
(void)({ const Value t112350 = P15_56502; ({ const Value t112351[] = {({ const Value t112352[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112352, uint32_t(4)); }), TX(70)}; invoke(t112350, NM(129), SITE(74430), t112351, uint32_t(2)); }); });
(void)({ const Value t112353[] = {P15_56502, Value(59.0), TX(121)}; call(G.plate_7267, undefined, t112353, uint32_t(3)); });
return undefined;
}
// back 12628
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56570 = c[0]; 
(void)({ const Value t112840 = P15_56570; ({ const Value t112841[] = {({ const Value t112842[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx3_445, undefined, t112842, uint32_t(5)); }), Value(0.7), TX(123), Value(0.4)}; invoke(t112840, NM(117), SITE(74565), t112841, uint32_t(4)); }); });
(void)({ const Value t112843[] = {P15_56570, Value((-30.0)), Value(176.0), Value(40.0), TX(129)}; call(G.spare_491, undefined, t112843, uint32_t(5)); });
(void)({ const Value t112844[] = {P15_56570, ({ const Value t112845[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx3_445, undefined, t112845, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one_488, undefined, t112844, uint32_t(5)); });
(void)({ const Value t112846 = P15_56570; ({ const Value t112847[] = {({ const Value t112848[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx3_445, undefined, t112848, uint32_t(4)); }), TX(165), Value(0.55)}; invoke(t112846, NM(116), SITE(74566), t112847, uint32_t(3)); }); });
(void)({ const Value t112849[] = {P15_56570, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_489, undefined, t112849, uint32_t(6)); });
(void)({ const Value t112850 = P15_56570; ({ const Value t112851[] = {({ const Value t112852[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112852, uint32_t(5)); }), TX(119)}; invoke(t112850, NM(116), SITE(74567), t112851, uint32_t(2)); }); });
(void)({ const Value t112853 = P15_56570; ({ const Value t112854[] = {({ const Value t112855[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112855, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112853, NM(127), SITE(74568), t112854, uint32_t(4)); }); });
(void)({ const Value t112856[] = {P15_56570, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(7023), Value(false), Value(1.2), TX(119)}; call(G.lam_7263, undefined, t112856, uint32_t(6)); });
(void)({ const Value t112857 = P15_56570; ({ const Value t112858[] = {({ const Value t112859[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112859, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112857, NM(129), SITE(74569), t112858, uint32_t(2)); }); });
(void)({ const Value t112860[] = {P15_56570, Value(73.0), TX(121)}; call(G.plate_7267, undefined, t112860, uint32_t(3)); });
(void)({ const Value t112861 = P15_56570; ({ const Value t112862[] = {({ const Value t112863[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx3_445, undefined, t112863, uint32_t(5)); }), TX(59)}; invoke(t112861, NM(129), SITE(74570), t112862, uint32_t(2)); }); });
(void)({ const Value t112864[] = {P15_56570, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t112864, uint32_t(4)); });
return undefined;
}
// back 13574
Value w8255(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56725 = c[0]; 
(void)({ const Value t113859 = P15_56725; ({ const Value t113860[] = {({ const Value t113861[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx3_445, undefined, t113861, uint32_t(5)); }), Value(3.0), TX(119), Value(0.9)}; invoke(t113859, NM(117), SITE(74843), t113860, uint32_t(4)); }); });
(void)f117(P15_56725, 119.0, 128.0, 386.0, made(SHAPE(1421), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t113862(listed({Value(368.0)})); t113862.next();) { Value y_56726 = t113862.now();
(void)({ const Value t113863 = P15_56725; ({ const Value t113864[] = {({ const Value t113865[] = {Value(30.0), y_56726, Value(90.0), add(y_56726, Value(8.0)), Value(1.5)}; call(G.bx3_445, undefined, t113865, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t113863, NM(129), SITE(74844), t113864, uint32_t(3)); }); });
}
(void)f118(P15_56725, 118.0, undefined);
(void)({ const Value t113866[] = {P15_56725, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_523, undefined, t113866, uint32_t(4)); });
(void)({ const Value t113867[] = {P15_56725, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_522, undefined, t113867, uint32_t(4)); });
(void)({ const Value t113868[] = {P15_56725, Value(120.0), Value(392.6)}; call(G.tops_524, undefined, t113868, uint32_t(3)); });
return undefined;
}
// back 13596
Value w8257(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56728 = c[0]; 
Value e_56729 = ({ const Value t113876[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113876, uint32_t(4)); });
(void)({ const Value t113877 = P15_56728; ({ const Value t113878[] = {e_56729, Value(0.9), TX(123), Value(0.6)}; invoke(t113877, NM(117), SITE(74848), t113878, uint32_t(4)); }); });
(void)({ const Value t113879 = P15_56728; ({ const Value t113880[] = {e_56729, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.75), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t113879, NM(127), SITE(74849), t113880, uint32_t(4)); }); });
(void)({ const Value t113881 = P15_56728; ({ const Value t113882[] = {({ const Value t113883[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx3_445, undefined, t113883, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t113881, NM(131), SITE(74850), t113882, uint32_t(4)); }); });
(void)({ const Value t113884[] = {P15_56728, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t113884, uint32_t(6)); });
(void)({ const Value t113885 = P15_56728; ({ const Value t113886[] = {({ const Value t113887[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113887, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t113885, NM(116), SITE(74851), t113886, uint32_t(2)); }); });
(void)({ const Value t113888 = P15_56728; ({ const Value t113889[] = {({ const Value t113890[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113890, uint32_t(5)); }), Value(1.6), TX(70), Value(0.9)}; invoke(t113888, NM(117), SITE(74852), t113889, uint32_t(4)); }); });
(void)({ const Value t113891 = P15_56728; ({ const Value t113892[] = {TX(7078), Value(1.6), TX(70), Value(0.9)}; invoke(t113891, NM(117), SITE(74853), t113892, uint32_t(4)); }); });
(void)({ const Value t113893 = P15_56728; ({ const Value t113894[] = {({ const Value t113895[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113895, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t113893, NM(116), SITE(74854), t113894, uint32_t(2)); }); });
(void)({ const Value t113896 = P15_56728; ({ const Value t113897[] = {({ const Value t113898[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113898, uint32_t(4)); }), Value(0.8), TX(92), Value(0.7)}; invoke(t113896, NM(117), SITE(74855), t113897, uint32_t(4)); }); });
(void)({ const Value t113899 = P15_56728; ({ const Value t113900[] = {({ const Value t113901[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov3_446, undefined, t113901, uint32_t(3)); }), TX(129)}; invoke(t113899, NM(129), SITE(74856), t113900, uint32_t(2)); }); });
(void)({ const Value t113902 = P15_56728; ({ const Value t113903[] = {({ const Value t113904[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov3_446, undefined, t113904, uint32_t(3)); }), TX(70)}; invoke(t113902, NM(129), SITE(74857), t113903, uint32_t(2)); }); });
(void)({ const Value t113905 = P15_56728; ({ const Value t113906[] = {({ const Value t113907[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113907, uint32_t(5)); }), TX(128)}; invoke(t113905, NM(116), SITE(74858), t113906, uint32_t(2)); }); });
(void)({ const Value t113908 = P15_56728; ({ const Value t113909[] = {({ const Value t113910[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113910, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t113908, NM(127), SITE(74859), t113909, uint32_t(4)); }); });
(void)({ const Value t113911 = P15_56728; ({ const Value t113912[] = {TX(7079), Value(0.7), TX(70), Value(0.7)}; invoke(t113911, NM(117), SITE(74860), t113912, uint32_t(4)); }); });
(void)({ const Value t113913 = P15_56728; ({ const Value t113914[] = {({ const Value t113915[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113915, uint32_t(3)); }), TX(129)}; invoke(t113913, NM(116), SITE(74861), t113914, uint32_t(2)); }); });
(void)({ const Value t113916 = P15_56728; ({ const Value t113917[] = {({ const Value t113918[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113918, uint32_t(3)); }), TX(129)}; invoke(t113916, NM(116), SITE(74862), t113917, uint32_t(2)); }); });
(void)f118(P15_56728, 118.0, undefined);
return undefined;
}
// lid 14155
Value w8294(const Call& c) { (void)c;     Value P15_56817 = c[0]; 
for (Walk t114369(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t114369.next();) { const Value t114370 = listOf(t114369.now()); Value a2_56818 = element(t114370, 0.0); Value b_56819 = element(t114370, 1.0);
{
(void)({ const Value t114371 = P15_56817; ({ const Value t114372[] = {glue({TX(7110), add(a2_56818, Value(9.0)), TX(7111), Value((num(a2_56818) - 6.0)), TX(7112), add(a2_56818, Value(20.0)), TX(7113), add(b_56819, Value(3.0))}), Value(6.0), TX(165), Value(0.85)}; invoke(t114371, NM(117), SITE(75004), t114372, uint32_t(4)); }); });
(void)({ const Value t114373 = P15_56817; ({ const Value t114374[] = {glue({TX(7110), add(a2_56818, Value(6.0)), TX(7111), Value((num(a2_56818) - 9.0)), TX(7112), add(a2_56818, Value(17.0)), TX(7113), b_56819}), Value(1.0), TX(70), Value(0.3)}; invoke(t114373, NM(117), SITE(75005), t114374, uint32_t(4)); }); });
}
}
return undefined;
}
// tyre 14926
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56969 = c[0]; Value r4_56970 = c[1]; Value w_56971 = c[2]; Value t115224 = c[3]; if (t115224.undef()) t115224 = Value(0.0); Value y_56972 = t115224; 
Value d_56973 = ({ const Value t115225[] = {Value(((-num(w_56971)) / 2.0)), y_56972, Value((num(w_56971) / 2.0)), add(y_56972, Value((2.0 * num(r4_56970)))), Value((num(w_56971) * 0.45))}; call(G.bx3_445, undefined, t115225, uint32_t(5)); });
(void)({ const Value t115226 = P15_56969; ({ const Value t115227[] = {d_56973, TX(154)}; invoke(t115226, NM(116), SITE(75278), t115227, uint32_t(2)); }); });
(void)({ const Value t115228 = P15_56969; ({ const Value t115229[] = {d_56973, Value(((-num(w_56971)) / 2.0)), Value((num(w_56971) / 2.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t115228, NM(131), SITE(75279), t115229, uint32_t(4)); }); });
if (less(w_56971, Value(8.0), 1)) {
{ double i_56974 = 1.0;
for (; (i_56974 < 9.0); (i_56974 = (i_56974 + 1.0))) {
(void)({ const Value t115231 = P15_56969; ({ const Value t115232[] = {glue({TX(89), Value((num(w_56971) * 0.12)), TX(1), add(y_56972, Value((({ double t115233 = (num(r4_56970) * 2.0); (t115233 * i_56974); }) / 9.0))), TX(69), Value((num(w_56971) * 0.42)), TX(1), add(add(y_56972, Value((({ double t115234 = (num(r4_56970) * 2.0); (t115234 * i_56974); }) / 9.0))), Value(4.0))}), Value(0.8), TX(70), Value(0.7)}; invoke(t115231, NM(128), SITE(75280), t115232, uint32_t(4)); }); });
} }
}
return undefined;
}
// back 16174
Value w8453(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57230 = c[0]; 
for (Walk t116711(listed({Value(0.0), Value(46.0), Value(92.0)})); t116711.next();) { Value x_57231 = t116711.now();
{
Value d_57232 = ({ const Value t116712[] = {listed({Value((num(x_57231) - (truthy(x_57231) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57231, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57231) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116713 = (num(x_57231) * 1.24); (t116713 - (truthy(x_57231) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116712, uint32_t(4)); });
(void)({ const Value t116714 = P15_57230; ({ const Value t116715[] = {d_57232, TX(281)}; invoke(t116714, NM(129), SITE(75803), t116715, uint32_t(2)); }); });
(void)({ const Value t116716 = P15_57230; ({ const Value t116717[] = {glue({TX(89), add(x_57231, Value(5.5)), TX(7095), ({ const Value t116718[] = {Value(((num(x_57231) * 1.24) + 5.5))}; call(G.N2_442, undefined, t116718, uint32_t(1)); }), TX(7250)}), Value(0.8), TX(70), Value(0.5)}; invoke(t116716, NM(128), SITE(75804), t116717, uint32_t(4)); }); });
}
}
(void)({ const Value t116719 = P15_57230; ({ const Value t116720[] = {({ const Value t116721[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116721, uint32_t(5)); }), TX(113)}; invoke(t116719, NM(116), SITE(75805), t116720, uint32_t(2)); }); });
(void)({ const Value t116722 = P15_57230; ({ const Value t116723[] = {({ const Value t116724[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116724, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t116722, NM(117), SITE(75806), t116723, uint32_t(4)); }); });
(void)({ const Value t116725 = P15_57230; ({ const Value t116726[] = {({ const Value t116727[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_447, undefined, t116727, uint32_t(5)); }), TX(281)}; invoke(t116725, NM(116), SITE(75807), t116726, uint32_t(2)); }); });
(void)({ const Value t116728[] = {P15_57230, ({ const Value t116729[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_444, undefined, t116729, uint32_t(4)); }), Value(function(w8454, "", 0, {P15_57230}, 2))}; call(G.inside3_452, undefined, t116728, uint32_t(3)); });
(void)({ const Value t116730[] = {P15_57230, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_569, undefined, t116730, uint32_t(5)); });
(void)({ const Value t116731[] = {P15_57230, Value(116.0), Value(92.0)}; call(G.moontail_567, undefined, t116731, uint32_t(3)); });
return undefined;
}
// front 16876
Value w8488(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57386 = c[0]; 
Value B14_57387 = ({ const Value t118070[] = {G.S3_586, TX(7560)}; call(G.hull_578, undefined, t118070, uint32_t(2)); });
(void)({ const Value t118071 = P15_57386; ({ const Value t118072[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t118071, NM(150), SITE(76271), t118072, uint32_t(3)); }); });
(void)({ const Value t118073 = P15_57386; ({ const Value t118074[] = {({ const Value t118075[] = {TX(7561)}; call(G.m_577, undefined, t118075, uint32_t(1)); }), TX(70)}; invoke(t118073, NM(116), SITE(76272), t118074, uint32_t(2)); }); });
(void)({ const Value t118076 = P15_57386; ({ const Value t118077[] = {B14_57387}; invoke(t118076, NM(116), SITE(76273), t118077, uint32_t(1)); }); });
(void)({ const Value t118078[] = {P15_57386, B14_57387, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round3_581, undefined, t118078, uint32_t(6)); });
(void)({ const Value t118079 = P15_57386; ({ const Value t118080[] = {({ const Value t118081[] = {TX(7562)}; call(G.m_577, undefined, t118081, uint32_t(1)); }), TX(70)}; invoke(t118079, NM(116), SITE(76274), t118080, uint32_t(2)); }); });
(void)({ const Value t118082 = P15_57386; ({ const Value t118083[] = {({ const Value t118084[] = {TX(7563)}; call(G.m_577, undefined, t118084, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118082, NM(127), SITE(76275), t118083, uint32_t(4)); }); });
(void)({ const Value t118085 = P15_57386; ({ const Value t118086[] = {({ const Value t118087[] = {TX(7564)}; call(G.s_576, undefined, t118087, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t118085, NM(117), SITE(76276), t118086, uint32_t(4)); }); });
(void)({ const Value t118088 = P15_57386; ({ const Value t118089[] = {({ const Value t118090[] = {TX(7565)}; call(G.s_576, undefined, t118090, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t118088, NM(128), SITE(76277), t118089, uint32_t(4)); }); });
Value K2_57388 = ({ const Value t118091[] = {TX(7566)}; call(G.m_577, undefined, t118091, uint32_t(1)); });
(void)({ const Value t118092 = P15_57386; ({ const Value t118093[] = {K2_57388, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t118092, NM(127), SITE(76278), t118093, uint32_t(4)); }); });
(void)({ const Value t118094 = P15_57386; ({ const Value t118095[] = {({ const Value t118096[] = {TX(7567)}; call(G.s_576, undefined, t118096, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t118094, NM(117), SITE(76279), t118095, uint32_t(4)); }); });
(void)({ const Value t118097 = P15_57386; ({ const Value t118098[] = {({ const Value t118099[] = {TX(7568)}; call(G.s_576, undefined, t118099, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t118097, NM(135), SITE(76280), t118098, uint32_t(4)); }); });
(void)({ const Value t118100 = P15_57386; ({ const Value t118101[] = {({ const Value t118102[] = {TX(7569)}; call(G.s_576, undefined, t118102, uint32_t(1)); }), Value(0.5), TX(113), Value(0.5)}; invoke(t118100, NM(128), SITE(76281), t118101, uint32_t(4)); }); });
(void)({ const Value t118103 = P15_57386; ({ const Value t118104[] = {({ const Value t118105[] = {TX(7570)}; call(G.s_576, undefined, t118105, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118103, NM(135), SITE(76282), t118104, uint32_t(4)); }); });
(void)({ const Value t118106 = P15_57386; ({ const Value t118107[] = {({ const Value t118108[] = {TX(7571)}; call(G.s_576, undefined, t118108, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118106, NM(128), SITE(76283), t118107, uint32_t(4)); }); });
Value L5_57389 = ({ const Value t118109[] = {TX(7572)}; call(G.s_576, undefined, t118109, uint32_t(1)); });
(void)({ const Value t118110 = P15_57386; ({ const Value t118111[] = {L5_57389, TX(70)}; invoke(t118110, NM(129), SITE(76284), t118111, uint32_t(2)); }); });
(void)({ const Value t118112 = P15_57386; ({ const Value t118113[] = {({ const Value t118114[] = {TX(7573)}; call(G.s_576, undefined, t118114, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t118112, NM(129), SITE(76285), t118113, uint32_t(2)); }); });
(void)({ const Value t118115 = P15_57386; ({ const Value t118116[] = {({ const Value t118117[] = {TX(7573)}; call(G.s_576, undefined, t118117, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t118115, NM(135), SITE(76286), t118116, uint32_t(4)); }); });
(void)({ const Value t118118 = P15_57386; ({ const Value t118119[] = {TX(117), ({ const Value t118120[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring_579, undefined, t118120, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t118118, NM(133), SITE(76287), t118119, uint32_t(3)); }); });
(void)({ const Value t118121 = P15_57386; ({ const Value t118122[] = {TX(117), ({ const Value t118123[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring_579, undefined, t118123, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t118121, NM(133), SITE(76288), t118122, uint32_t(3)); }); });
(void)({ const Value t118124 = P15_57386; ({ const Value t118125[] = {TX(7020), ({ const Value t118126[] = {TX(7574)}; call(G.s_576, undefined, t118126, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t118124, NM(133), SITE(76289), t118125, uint32_t(3)); }); });
(void)({ const Value t118127 = P15_57386; ({ const Value t118128[] = {TX(7020), ({ const Value t118129[] = {TX(7575)}; call(G.s_576, undefined, t118129, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t118127, NM(133), SITE(76290), t118128, uint32_t(3)); }); });
(void)({ const Value t118130 = P15_57386; ({ const Value t118131[] = {TX(143), ({ const Value t118132[] = {TX(7576)}; call(G.s_576, undefined, t118132, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t118130, NM(133), SITE(76291), t118131, uint32_t(3)); }); });
(void)({ const Value t118133[] = {P15_57386, B14_57387, Value(32.0), Value(44.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t118133, uint32_t(6)); });
(void)({ const Value t118134 = P15_57386; ({ const Value t118135[] = {({ const Value t118136[] = {TX(7577)}; call(G.m_577, undefined, t118136, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118134, NM(127), SITE(76292), t118135, uint32_t(4)); }); });
(void)({ const Value t118137 = P15_57386; ({ const Value t118138[] = {({ const Value t118139[] = {TX(7578)}; call(G.s_576, undefined, t118139, uint32_t(1)); }), Value(0.3), TX(113), Value(0.45)}; invoke(t118137, NM(117), SITE(76293), t118138, uint32_t(4)); }); });
Value M7_57390 = ({ const Value t118140[] = {TX(7579)}; call(G.m_577, undefined, t118140, uint32_t(1)); });
(void)({ const Value t118141 = P15_57386; ({ const Value t118142[] = {M7_57390, TX(70)}; invoke(t118141, NM(116), SITE(76294), t118142, uint32_t(2)); }); });
(void)({ const Value t118143 = P15_57386; ({ const Value t118144[] = {M7_57390, Value(0.4), TX(123), Value(0.8)}; invoke(t118143, NM(117), SITE(76295), t118144, uint32_t(4)); }); });
(void)({ const Value t118145 = P15_57386; ({ const Value t118146[] = {({ const Value t118147[] = {TX(7580)}; call(G.s_576, undefined, t118147, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t118145, NM(135), SITE(76296), t118146, uint32_t(4)); }); });
{ double r4_57392 = 0.0;
for (; (r4_57392 < 8.0); (r4_57392 = (r4_57392 + 1.0))) {
{ double q2_57393 = 0.0;
for (; (q2_57393 < 12.0); (q2_57393 = (q2_57393 + 1.0))) {
{
double x_57394 = (40.0 + (q2_57393 * 3.8)); double y_57395 = ({ double t118150 = (20.6 + (r4_57392 * 2.2)); (t118150 + (truthy(double(i32(q2_57393) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_57395 < (28.6 - ((x_57394 - 38.0) * 0.47))) || (y_57395 > (29.4 + ((x_57394 - 38.0) * 0.2)))) || (x_57394 > (83.4 - (Jmax(0.0, (y_57395 - 25.0)) * 0.86)))) || (y_57395 < 21.6))) {
continue;
}
(void)({ const Value t118151 = P15_57386; ({ const Value t118152[] = {glue({TX(89), Value((x_57394 - 1.4)), TX(1), Value((y_57395 + 1.1)), TX(69), Value((x_57394 + 1.4)), TX(1), Value((y_57395 + 1.1)), TX(69), Value((x_57394 + 2.4)), TX(1), Value(y_57395), TX(69), Value((x_57394 + 1.4)), TX(1), Value((y_57395 - 1.1)), TX(69), Value((x_57394 - 1.4)), TX(1), Value((y_57395 - 1.1)), TX(69), Value((x_57394 - 2.4)), TX(1), Value(y_57395), TX(91)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t118151, NM(128), SITE(76297), t118152, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t118153 = P15_57386; ({ const Value t118154[] = {({ const Value t118155[] = {TX(7581)}; call(G.m_577, undefined, t118155, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t118153, NM(116), SITE(76298), t118154, uint32_t(2)); }); });
{ double x_57396 = 2.0;
for (; (x_57396 < 32.0); (void)(x_57396 = (x_57396 + 3.0))) {
(void)({ const Value t118157 = P15_57386; ({ const Value t118158[] = {glue({TX(89), Value(x_57396), TX(7582)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t118157, NM(128), SITE(76299), t118158, uint32_t(4)); }); });
} }
(void)({ const Value t118159 = P15_57386; ({ const Value t118160[] = {({ const Value t118161[] = {TX(7583)}; call(G.s_576, undefined, t118161, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t118159, NM(128), SITE(76300), t118160, uint32_t(4)); }); });
{ double y_57397 = 17.0;
for (; (y_57397 < 24.6); (void)(y_57397 = (y_57397 + 2.2))) {
(void)({ const Value t118163 = P15_57386; ({ const Value t118164[] = {glue({TX(89), Value((-(48.0 - ((y_57397 - 14.0) * 1.5)))), TX(1), Value(y_57397), TX(7341), Value((48.0 - ((y_57397 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t118163, NM(117), SITE(76301), t118164, uint32_t(4)); }); });
} }
{ double x_57398 = 3.0;
for (; (x_57398 < 44.0); (void)(x_57398 = (x_57398 + 4.0))) {
(void)({ const Value t118166 = P15_57386; ({ const Value t118167[] = {glue({TX(89), Value(x_57398), TX(7584), Value(Jmin(24.4, (15.6 + ((46.0 - x_57398) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t118166, NM(128), SITE(76302), t118167, uint32_t(4)); }); });
} }
Value F6_57391 = ({ const Value t118168[] = {TX(7585)}; call(G.s_576, undefined, t118168, uint32_t(1)); });
(void)({ const Value t118169 = P15_57386; ({ const Value t118170[] = {F6_57391}; invoke(t118169, NM(129), SITE(76303), t118170, uint32_t(1)); }); });
(void)({ const Value t118171 = P15_57386; ({ const Value t118172[] = {F6_57391, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.35), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t118171, NM(135), SITE(76304), t118172, uint32_t(4)); }); });
(void)({ const Value t118173 = P15_57386; ({ const Value t118174[] = {({ const Value t118175[] = {TX(7586)}; call(G.s_576, undefined, t118175, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t118173, NM(128), SITE(76305), t118174, uint32_t(4)); }); });
(void)({ const Value t118176 = P15_57386; ({ const Value t118177[] = {({ const Value t118178[] = {TX(7587)}; call(G.s_576, undefined, t118178, uint32_t(1)); }), Value(0.35), TX(113), Value(0.5)}; invoke(t118176, NM(128), SITE(76306), t118177, uint32_t(4)); }); });
(void)({ const Value t118179 = P15_57386; ({ const Value t118180[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t118179, NM(136), SITE(76307), t118180, uint32_t(4)); }); });
(void)({ const Value t118181 = P15_57386; ({ const Value t118182[] = {({ const Value t118183[] = {TX(7588)}; call(G.m_577, undefined, t118183, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t118181, NM(116), SITE(76308), t118182, uint32_t(2)); }); });
(void)({ const Value t118184 = P15_57386; ({ const Value t118185[] = {({ const Value t118186[] = {TX(7589)}; call(G.s_576, undefined, t118186, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t118184, NM(117), SITE(76309), t118185, uint32_t(4)); }); });
return undefined;
}
// run 19338
Value w8551(const Call& c) { (void)c;     Value P15_57850 = c[0]; 
return Value(function(w8552, "", 1, {P15_57850}, 2));
}
// LIT2 25488
Value w8731(const Call& c) { (void)c;     Value P15_58410 = c[0]; 
return Value((equal(get(get(P15_58410, NM(171), SITE(77978)), NM(66), SITE(77979)), TX(8183)) || less(({ Value t122374; t122374 = ({ const Value t122375 = get(get(P15_58410, NM(171), SITE(77980)), NM(66), SITE(77981)); if (t122375.none()) goto L122373; get(t122375, NM(433), SITE(77982)); }); L122373: t122374; }), Value(0.25), 1)));
}
// fins 27453
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58814 = c[0]; Value x_58815 = c[1]; Value y02_58816 = c[2]; Value y12_58817 = c[3]; Value n3_58818 = c[4]; Value t126312 = c[5]; if (t126312.undef()) t126312 = Value(0.8); Value a2_58819 = t126312; 
{ double i_58820 = 0.0;
for (; less(Value(i_58820), n3_58818, 2); (i_58820 = (i_58820 + 1.0))) {
(void)({ const Value t126314 = P15_58814; ({ const Value t126315[] = {glue({TX(89), Value((-num(x_58815))), TX(1), ({ const Value t126316[] = {add(y02_58816, Value((({ double t126317 = (num(y12_58817) - num(y02_58816)); (t126317 * i_58820); }) / num(n3_58818))))}; call(G.R2_778, undefined, t126316, uint32_t(1)); }), TX(7341), x_58815}), Value(0.45), listed({Value(84.0), Value(91.0), Value(96.0)}), a2_58819}; invoke(t126314, NM(117), SITE(79326), t126315, uint32_t(4)); }); });
} }
return undefined;
}
// front 29005
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59144 = c[0]; 
Value D11_59145 = ({ const Value t128141[] = {G.F24_822}; call(G.sym_803, undefined, t128141, uint32_t(1)); });
(void)({ const Value t128142 = P15_59144; ({ const Value t128143[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t128142, NM(150), SITE(80025), t128143, uint32_t(3)); }); });
(void)({ const Value t128144[] = {P15_59144, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128144, uint32_t(4)); });
(void)({ const Value t128145 = P15_59144; ({ const Value t128146[] = {D11_59145}; invoke(t128145, NM(116), SITE(80026), t128146, uint32_t(1)); }); });
(void)({ const Value t128147[] = {P15_59144, D11_59145, Value(89.0), Value(35.0), Value(131.4)}; call(G.round6_807, undefined, t128147, uint32_t(5)); });
Value W9_59146 = TX(9262);
(void)({ const Value t128148[] = {P15_59144, W9_59146, TX(9263), Value(93.0), Value(125.0)}; call(G.pane3_810, undefined, t128148, uint32_t(5)); });
(void)({ const Value t128149 = P15_59144; ({ const Value t128150[] = {W9_59146, Value(1.0), TX(152), Value(0.95)}; invoke(t128149, NM(117), SITE(80027), t128150, uint32_t(4)); }); });
(void)({ const Value t128151 = P15_59144; ({ const Value t128152[] = {W9_59146, Value(0.3), TX(123), Value(0.4)}; invoke(t128151, NM(117), SITE(80028), t128152, uint32_t(4)); }); });
(void)({ const Value t128153 = P15_59144; ({ const Value t128154[] = {TX(9264), Value(0.8), TX(152), Value(0.9)}; invoke(t128153, NM(117), SITE(80029), t128154, uint32_t(4)); }); });
(void)({ const Value t128155 = P15_59144; ({ const Value t128156[] = {TX(9265), Value(0.8), TX(152), Value(0.9)}; invoke(t128155, NM(117), SITE(80030), t128156, uint32_t(4)); }); });
Value N8_59147 = TX(9266);
(void)({ const Value t128157 = P15_59144; ({ const Value t128158[] = {N8_59147, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t128157, NM(127), SITE(80031), t128158, uint32_t(4)); }); });
(void)({ const Value t128159 = P15_59144; ({ const Value t128160[] = {TX(9267), Value(0.5), TX(123), Value(0.85)}; invoke(t128159, NM(128), SITE(80032), t128160, uint32_t(4)); }); });
(void)({ const Value t128161 = P15_59144; ({ const Value t128162[] = {TX(9268), Value(0.6), TX(281), Value(0.4)}; invoke(t128161, NM(117), SITE(80033), t128162, uint32_t(4)); }); });
(void)({ const Value t128163 = P15_59144; ({ const Value t128164[] = {TX(9269), Value(1.4), TX(281), Value(0.22)}; invoke(t128163, NM(128), SITE(80034), t128164, uint32_t(4)); }); });

(void)({ const Value t128165 = P15_59144; ({ const Value t128166[] = {f8889((-0.2)), TX(116)}; invoke(t128165, NM(116), SITE(80035), t128166, uint32_t(2)); }); });
(void)({ const Value t128167 = P15_59144; ({ const Value t128168[] = {f8889((-0.3)), Value(0.4), TX(123), Value(0.8)}; invoke(t128167, NM(117), SITE(80036), t128168, uint32_t(4)); }); });
(void)({ const Value t128169 = P15_59144; ({ const Value t128170[] = {f8889(1.3), TX(120)}; invoke(t128169, NM(116), SITE(80037), t128170, uint32_t(2)); }); });
(void)({ const Value t128171 = P15_59144; ({ const Value t128172[] = {f8889(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t128171, NM(127), SITE(80038), t128172, uint32_t(4)); }); });
Value q2_59149 = ({ const Value t128173[] = {TX(9270)}; call(G.sym_803, undefined, t128173, uint32_t(1)); });
(void)({ const Value t128174 = P15_59144; ({ const Value t128175[] = {q2_59149, TX(70)}; invoke(t128174, NM(116), SITE(80039), t128175, uint32_t(2)); }); });
(void)({ const Value t128176 = P15_59144; ({ const Value t128177[] = {q2_59149, Value(0.5), TX(129), Value(0.8)}; invoke(t128176, NM(117), SITE(80040), t128177, uint32_t(4)); }); });
{ double x_59153 = 1.6;
for (; (x_59153 < 56.0); (void)(x_59153 = (x_59153 + 2.4))) {
(void)({ const Value t128179 = P15_59144; ({ const Value t128180[] = {glue({TX(89), Value(x_59153), TX(1), Value(((x_59153 > 47.0) ? (59.4 + ((x_59153 - 47.0) * 0.45)) : 58.9)), TX(69), Value(x_59153), TX(1), Value((76.6 - (x_59153 * 0.035)))}), Value(0.28), TX(129), Value(0.5)}; invoke(t128179, NM(128), SITE(80041), t128180, uint32_t(4)); }); });
} }
{ double y_59154 = 60.4;
for (; (y_59154 < 75.0); (void)(y_59154 = (y_59154 + 2.1))) {
(void)({ const Value t128182 = P15_59144; ({ const Value t128183[] = {glue({TX(89), Value((-(51.0 + ((y_59154 - 60.0) * 0.5)))), TX(1), Value(y_59154), TX(69), Value((51.0 + ((y_59154 - 60.0) * 0.5))), TX(1), Value(y_59154)}), Value(0.28), TX(129), Value(0.5)}; invoke(t128182, NM(117), SITE(80042), t128183, uint32_t(4)); }); });
} }
(void)({ const Value t128184 = P15_59144; ({ const Value t128185[] = {TX(9271), TX(152)}; invoke(t128184, NM(129), SITE(80043), t128185, uint32_t(2)); }); });
Value C7_59150 = ({ const Value t128186[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box5_806, undefined, t128186, uint32_t(5)); });
(void)({ const Value t128187 = P15_59144; ({ const Value t128188[] = {C7_59150, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t128187, NM(116), SITE(80044), t128188, uint32_t(2)); }); });
(void)({ const Value t128189 = P15_59144; ({ const Value t128190[] = {C7_59150, Value(0.8), TX(116), Value(0.95)}; invoke(t128189, NM(117), SITE(80045), t128190, uint32_t(4)); }); });
(void)({ const Value t128191 = P15_59144; ({ const Value t128192[] = {({ const Value t128193[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t128193, uint32_t(5)); }), TX(70)}; invoke(t128191, NM(116), SITE(80046), t128192, uint32_t(2)); }); });
(void)({ const Value t128194 = P15_59144; ({ const Value t128195[] = {({ const Value t128196[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t128196, uint32_t(5)); }), Value(0.4), TX(152), Value(0.8)}; invoke(t128194, NM(117), SITE(80047), t128195, uint32_t(4)); }); });
(void)({ const Value t128197 = P15_59144; ({ const Value t128198[] = {({ const Value t128199[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_805, undefined, t128199, uint32_t(3)); }), TX(70)}; invoke(t128197, NM(129), SITE(80048), t128198, uint32_t(2)); }); });
(void)({ const Value t128200 = P15_59144; ({ const Value t128201[] = {({ const Value t128202[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_805, undefined, t128202, uint32_t(3)); }), TX(116)}; invoke(t128200, NM(129), SITE(80049), t128201, uint32_t(2)); }); });
(void)({ const Value t128203 = P15_59144; ({ const Value t128204[] = {TX(7020), ({ const Value t128205[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_805, undefined, t128205, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t128203, NM(133), SITE(80050), t128204, uint32_t(3)); }); });
{ double x_59155 = 43.0;
for (; (x_59155 < 52.0); (void)(x_59155 = (x_59155 + 1.6))) {
(void)({ const Value t128207 = P15_59144; ({ const Value t128208[] = {glue({TX(89), Value(x_59155), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_59155 - 47.0), 2.0))))), TX(69), Value(x_59155), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_59155 - 47.0), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128207, NM(128), SITE(80051), t128208, uint32_t(4)); }); });
} }
(void)({ const Value t128209 = P15_59144; ({ const Value t128210[] = {({ const Value t128211[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_805, undefined, t128211, uint32_t(4)); }), TX(281), Value(0.6)}; invoke(t128209, NM(129), SITE(80052), t128210, uint32_t(3)); }); });
(void)({ const Value t128212 = P15_59144; ({ const Value t128213[] = {({ const Value t128214[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_805, undefined, t128214, uint32_t(4)); }), TX(70), Value(0.85)}; invoke(t128212, NM(129), SITE(80053), t128213, uint32_t(3)); }); });
(void)({ const Value t128215 = P15_59144; ({ const Value t128216[] = {({ const Value t128217[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t128217, uint32_t(3)); }), TX(116)}; invoke(t128215, NM(129), SITE(80054), t128216, uint32_t(2)); }); });
(void)({ const Value t128218 = P15_59144; ({ const Value t128219[] = {({ const Value t128220[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t128220, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t128218, NM(128), SITE(80055), t128219, uint32_t(4)); }); });
(void)({ const Value t128221 = P15_59144; ({ const Value t128222[] = {({ const Value t128223[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_805, undefined, t128223, uint32_t(3)); }), TX(129)}; invoke(t128221, NM(129), SITE(80056), t128222, uint32_t(2)); }); });
(void)({ const Value t128224 = P15_59144; ({ const Value t128225[] = {TX(117), ({ const Value t128226[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_805, undefined, t128226, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t128224, NM(133), SITE(80057), t128225, uint32_t(3)); }); });
{ double x_59156 = 70.6;
for (; (x_59156 < 83.0); (void)(x_59156 = (x_59156 + 2.0))) {
(void)({ const Value t128228 = P15_59144; ({ const Value t128229[] = {glue({TX(89), Value(x_59156), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_59156 - 76.2), 2.0))))), TX(69), Value(x_59156), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_59156 - 76.2), 2.0)))))}), Value(0.25), TX(129), Value(0.55)}; invoke(t128228, NM(128), SITE(80058), t128229, uint32_t(4)); }); });
} }
(void)({ const Value t128230 = P15_59144; ({ const Value t128231[] = {TX(9272), Value(0.5), TX(281), Value(0.5)}; invoke(t128230, NM(128), SITE(80059), t128231, uint32_t(4)); }); });
(void)({ const Value t128232 = P15_59144; ({ const Value t128233[] = {({ const Value t128234[] = {TX(9273)}; call(G.sym_803, undefined, t128234, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t128232, NM(127), SITE(80060), t128233, uint32_t(4)); }); });
(void)({ const Value t128235 = P15_59144; ({ const Value t128236[] = {({ const Value t128237[] = {TX(9274)}; call(G.sym_803, undefined, t128237, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t128235, NM(116), SITE(80061), t128236, uint32_t(3)); }); });
(void)({ const Value t128238 = P15_59144; ({ const Value t128239[] = {({ const Value t128240[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_805, undefined, t128240, uint32_t(4)); }), TX(70)}; invoke(t128238, NM(129), SITE(80062), t128239, uint32_t(2)); }); });
(void)({ const Value t128241 = P15_59144; ({ const Value t128242[] = {TX(143), ({ const Value t128243[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_805, undefined, t128243, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t128241, NM(133), SITE(80063), t128242, uint32_t(3)); }); });
(void)({ const Value t128244 = P15_59144; ({ const Value t128245[] = {TX(9275), TX(119)}; invoke(t128244, NM(129), SITE(80064), t128245, uint32_t(2)); }); });
(void)({ const Value t128246 = P15_59144; ({ const Value t128247[] = {TX(9276), Value(0.5), TX(129), Value(0.8)}; invoke(t128246, NM(128), SITE(80065), t128247, uint32_t(4)); }); });
Value M7_59151 = ({ const Value t128248[] = {TX(9277)}; call(G.sym_803, undefined, t128248, uint32_t(1)); });
(void)({ const Value t128249 = P15_59144; ({ const Value t128250[] = {M7_59151, TX(116)}; invoke(t128249, NM(116), SITE(80066), t128250, uint32_t(2)); }); });
(void)({ const Value t128251 = P15_59144; ({ const Value t128252[] = {M7_59151, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.14), TX(129), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.4)}), listed({Value(0.42), TX(123), Value(0.35)}), listed({Value(0.52), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t128251, NM(127), SITE(80067), t128252, uint32_t(4)); }); });
(void)({ const Value t128253 = P15_59144; ({ const Value t128254[] = {M7_59151, Value(0.4), TX(123), Value(0.8)}; invoke(t128253, NM(117), SITE(80068), t128254, uint32_t(4)); }); });
(void)({ const Value t128255 = P15_59144; ({ const Value t128256[] = {TX(9278), Value(0.4), TX(92), Value(0.8)}; invoke(t128255, NM(128), SITE(80069), t128256, uint32_t(4)); }); });
return undefined;
}
// p 29854
Value f8943(Value q2_59446, Value t_59447, Value x_59437, Value y_59438) { 
return glue({({ const Value t129611 = add(x_59437, Value((std::cos(((num(t_59447) * M_PI) / 180.0)) * num(q2_59446)))); ({ const Value t129612[] = {Value(2.0)}; invoke(t129611, NM(437), SITE(80613), t129612, uint32_t(1)); }); }), TX(1), ({ const Value t129613 = add(y_59438, Value((std::sin(((num(t_59447) * M_PI) / 180.0)) * num(q2_59446)))); ({ const Value t129614[] = {Value(2.0)}; invoke(t129613, NM(437), SITE(80614), t129614, uint32_t(1)); }); })});
}
// draw 32227
Value w9034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60017 = c[0]; 
(void)({ const Value t133653 = P15_60017; ({ const Value t133654[] = {({ const Value t133655[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t133655, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t133653, NM(117), SITE(82187), t133654, uint32_t(4)); }); });
(void)({ const Value t133656 = P15_60017; ({ const Value t133657[] = {({ const Value t133658[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_805, undefined, t133658, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t133656, NM(117), SITE(82188), t133657, uint32_t(4)); }); });
(void)({ const Value t133659 = P15_60017; ({ const Value t133660[] = {({ const Value t133661[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_805, undefined, t133661, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t133659, NM(117), SITE(82189), t133660, uint32_t(4)); }); });
(void)({ const Value t133662 = P15_60017; ({ const Value t133663[] = {({ const Value t133664[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t133664, uint32_t(3)); }), Value(0.2), TX(123), Value(0.6)}; invoke(t133662, NM(117), SITE(82190), t133663, uint32_t(4)); }); });
{ double i_60018 = 0.0;
for (; (i_60018 < 48.0); (i_60018 = (i_60018 + 1.0))) {
{
double a2_60019 = (i_60018 * 0.131); double r4_60020 = (18.9 + (Jmod(i_60018, 3.0) * 0.4));
(void)({ const Value t133666 = P15_60017; ({ const Value t133667[] = {glue({TX(89), ({ const Value t133668 = Value((r4_60020 * std::cos(a2_60019))); ({ const Value t133669[] = {Value(2.0)}; invoke(t133668, NM(437), SITE(82191), t133669, uint32_t(1)); }); }), TX(1), ({ const Value t133670 = Value((r4_60020 * std::sin(a2_60019))); ({ const Value t133671[] = {Value(2.0)}; invoke(t133670, NM(437), SITE(82192), t133671, uint32_t(1)); }); }), TX(69), ({ const Value t133672 = Value((r4_60020 * std::cos((a2_60019 + 0.1)))); ({ const Value t133673[] = {Value(2.0)}; invoke(t133672, NM(437), SITE(82193), t133673, uint32_t(1)); }); }), TX(1), ({ const Value t133674 = Value((r4_60020 * std::sin((a2_60019 + 0.1)))); ({ const Value t133675[] = {Value(2.0)}; invoke(t133674, NM(437), SITE(82194), t133675, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t133666, NM(117), SITE(82195), t133667, uint32_t(4)); }); });
}
} }
for (Walk t133676(listed({Value(3.0), Value(177.0), Value(270.0)})); t133676.next();) { Value a2_60021 = t133676.now();
{
double c2_60022 = std::cos(((num(a2_60021) * M_PI) / 180.0)); double s2_60023 = std::sin(((num(a2_60021) * M_PI) / 180.0)); Value S44_60025 = glue({TX(89), f9035(Value(4.0), 3.4, c2_60022, s2_60023), TX(69), f9035(Value(12.0), 2.0, c2_60022, s2_60023), TX(69), f9035(Value(16.4), 1.7, c2_60022, s2_60023), TX(69), f9035(Value(18.3), 3.0, c2_60022, s2_60023), TX(69), f9035(Value(18.3), (-3.0), c2_60022, s2_60023), TX(69), f9035(Value(16.4), (-1.7), c2_60022, s2_60023), TX(69), f9035(Value(12.0), (-2.0), c2_60022, s2_60023), TX(69), f9035(Value(4.0), (-3.4), c2_60022, s2_60023), TX(91)});
(void)({ const Value t133677 = P15_60017; ({ const Value t133678[] = {S44_60025, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t133677, NM(116), SITE(82196), t133678, uint32_t(2)); }); });
(void)({ const Value t133679 = P15_60017; ({ const Value t133680[] = {S44_60025, Value(0.3), TX(123), Value(0.6)}; invoke(t133679, NM(117), SITE(82197), t133680, uint32_t(4)); }); });
(void)({ const Value t133681 = P15_60017; ({ const Value t133682[] = {glue({TX(89), f9035(Value(6.0), 2.7, c2_60022, s2_60023), TX(69), f9035(Value(12.0), 1.65, c2_60022, s2_60023), TX(69), f9035(Value(16.4), 1.35, c2_60022, s2_60023)}), Value(0.3), TX(92), Value(0.8)}; invoke(t133681, NM(117), SITE(82198), t133682, uint32_t(4)); }); });
for (Walk t133683(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t133683.next();) { const Value t133684 = listOf(t133683.now()); Value r4_60028 = element(t133684, 0.0); Value q2_60029 = element(t133684, 1.0);
{
const Value t133689 = listOf(({ const Value t133687 = ({ const Value t133685 = f9035(r4_60028, 0.0, c2_60022, s2_60023); ({ const Value t133686[] = {TX(1)}; invoke(t133685, NM(20), SITE(82199), t133686, uint32_t(1)); }); }); ({ const Value t133688[] = {global(NM(305), SITE(82200))}; invoke(t133687, NM(16), SITE(82201), t133688, uint32_t(1)); }); })); Value x_60030 = element(t133689, 0.0); Value y_60031 = element(t133689, 1.0);
(void)({ const Value t133690 = P15_60017; ({ const Value t133691[] = {({ const Value t133692[] = {x_60030, y_60031, q2_60029}; call(G.ell_805, undefined, t133692, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t133690, NM(116), SITE(82202), t133691, uint32_t(2)); }); });
(void)({ const Value t133693 = P15_60017; ({ const Value t133694[] = {({ const Value t133695[] = {x_60030, y_60031, q2_60029}; call(G.ell_805, undefined, t133695, uint32_t(3)); }), Value(0.2), TX(123), Value(0.8)}; invoke(t133693, NM(117), SITE(82203), t133694, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t133696 = P15_60017; ({ const Value t133697[] = {({ const Value t133698[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133698, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t133696, NM(116), SITE(82204), t133697, uint32_t(2)); }); });
(void)({ const Value t133699 = P15_60017; ({ const Value t133700[] = {({ const Value t133701[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133701, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t133699, NM(127), SITE(82205), t133700, uint32_t(4)); }); });
(void)({ const Value t133702 = P15_60017; ({ const Value t133703[] = {({ const Value t133704[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133704, uint32_t(3)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t133702, NM(117), SITE(82206), t133703, uint32_t(4)); }); });
(void)({ const Value t133705 = P15_60017; ({ const Value t133706[] = {({ const Value t133707[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_805, undefined, t133707, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t133705, NM(116), SITE(82207), t133706, uint32_t(2)); }); });
(void)({ const Value t133708 = P15_60017; ({ const Value t133709[] = {({ const Value t133710[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_805, undefined, t133710, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t133708, NM(116), SITE(82208), t133709, uint32_t(2)); }); });
{ double i_60032 = (-2.0);
for (; (i_60032 < 2.0); (i_60032 = (i_60032 + 1.0))) {
{ double k_60033 = (-2.0);
for (; (k_60033 < 2.0); (k_60033 = (k_60033 + 1.0))) {
if (truthy(Jmod(({ double t133713 = i_60032; (t133713 + k_60033); }), 2.0))) {
(void)({ const Value t133714 = P15_60017; ({ const Value t133715[] = {glue({TX(89), Value(i_60032), TX(1), Value(k_60033), TX(10367)}), TX(92), Value(0.9)}; invoke(t133714, NM(116), SITE(82209), t133715, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t133716 = P15_60017; ({ const Value t133717[] = {({ const Value t133718[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_805, undefined, t133718, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t133716, NM(117), SITE(82210), t133717, uint32_t(4)); }); });
return undefined;
}
// rear 34261
Value w9101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60502 = c[0]; 
(void)({ const Value t137435 = P15_60502; ({ const Value t137436[] = {({ const Value t137437[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137437, uint32_t(4)); }), TX(70)}; invoke(t137435, NM(116), SITE(83558), t137436, uint32_t(2)); }); });
(void)({ const Value t137438 = P15_60502; ({ const Value t137439[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t137438, NM(150), SITE(83559), t137439, uint32_t(3)); }); });
(void)({ const Value t137440[] = {P15_60502, ({ const Value t137441[] = {G.E54r_900}; call(G.half_737, undefined, t137441, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint_744, undefined, t137440, uint32_t(6)); });
Value T6_60503 = ({ const Value t137442[] = {TX(11060)}; call(G.half_737, undefined, t137442, uint32_t(1)); });
(void)({ const Value t137443 = P15_60502; ({ const Value t137444[] = {T6_60503, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137443, NM(116), SITE(83560), t137444, uint32_t(2)); }); });
(void)({ const Value t137445 = P15_60502; ({ const Value t137446[] = {T6_60503, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t137445, NM(127), SITE(83561), t137446, uint32_t(4)); }); });
(void)({ const Value t137447[] = {P15_60502, ({ const Value t137448[] = {TX(11061)}; call(G.half_737, undefined, t137448, uint32_t(1)); }), ({ const Value t137449[] = {TX(11062)}; call(G.half_737, undefined, t137449, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane2_746, undefined, t137447, uint32_t(5)); });
for (Walk t137450(listed({Value(96.0), Value(101.0), Value(106.0)})); t137450.next();) { Value y_60507 = t137450.now();
(void)({ const Value t137451 = P15_60502; ({ const Value t137452[] = {({ const Value t137453[] = {glue({TX(8485), add(y_60507, Value(0.3)), TX(67), Value((66.0 - ((num(y_60507) - 80.0) * 0.74))), TX(1), y_60507})}; call(G.arch_738, undefined, t137453, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t137451, NM(117), SITE(83562), t137452, uint32_t(4)); }); });
}
Value H7_60504 = ({ const Value t137454[] = {TX(11063)}; call(G.half_737, undefined, t137454, uint32_t(1)); });
(void)({ const Value t137455 = P15_60502; ({ const Value t137456[] = {H7_60504, TX(1973)}; invoke(t137455, NM(116), SITE(83563), t137456, uint32_t(2)); }); });
(void)({ const Value t137457 = P15_60502; ({ const Value t137458[] = {({ const Value t137459[] = {TX(11064)}; call(G.half_737, undefined, t137459, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(120), Value(0.9)})})}; invoke(t137457, NM(127), SITE(83564), t137458, uint32_t(4)); }); });
(void)({ const Value t137460 = P15_60502; ({ const Value t137461[] = {H7_60504, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137460, NM(127), SITE(83565), t137461, uint32_t(4)); }); });
Value W9_60505 = ({ const Value t137462[] = {TX(11065)}; call(G.half_737, undefined, t137462, uint32_t(1)); });
(void)({ const Value t137463 = P15_60502; ({ const Value t137464[] = {W9_60505}; invoke(t137463, NM(116), SITE(83566), t137464, uint32_t(1)); }); });
(void)({ const Value t137465 = P15_60502; ({ const Value t137466[] = {W9_60505, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(1.0)})})}; invoke(t137465, NM(127), SITE(83567), t137466, uint32_t(4)); }); });
(void)({ const Value t137467 = P15_60502; ({ const Value t137468[] = {({ const Value t137469[] = {TX(11066)}; call(G.half_737, undefined, t137469, uint32_t(1)); }), Value(0.5), TX(70), Value(0.85)}; invoke(t137467, NM(117), SITE(83568), t137468, uint32_t(4)); }); });
(void)({ const Value t137470 = P15_60502; ({ const Value t137471[] = {({ const Value t137472[] = {TX(11067)}; call(G.arch_738, undefined, t137472, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137470, NM(117), SITE(83569), t137471, uint32_t(4)); }); });
Value B14_60506 = ({ const Value t137473[] = {TX(11068)}; call(G.half_737, undefined, t137473, uint32_t(1)); });
(void)({ const Value t137474 = P15_60502; ({ const Value t137475[] = {B14_60506, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t137474, NM(116), SITE(83570), t137475, uint32_t(2)); }); });
(void)({ const Value t137476 = P15_60502; ({ const Value t137477[] = {TX(279), ({ const Value t137478[] = {TX(11069)}; call(G.shut_739, undefined, t137478, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t137476, NM(133), SITE(83571), t137477, uint32_t(3)); }); });
(void)({ const Value t137479 = P15_60502; ({ const Value t137480[] = {TX(279), ({ const Value t137481[] = {TX(11070)}; call(G.shut_739, undefined, t137481, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t137479, NM(133), SITE(83572), t137480, uint32_t(3)); }); });
(void)({ const Value t137482 = P15_60502; ({ const Value t137483[] = {TX(60), ({ const Value t137484[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137484, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t137482, NM(133), SITE(83573), t137483, uint32_t(3)); }); });
(void)({ const Value t137485 = P15_60502; ({ const Value t137486[] = {TX(143), ({ const Value t137487[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137487, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t137485, NM(133), SITE(83574), t137486, uint32_t(3)); }); });
(void)({ const Value t137488 = P15_60502; ({ const Value t137489[] = {TX(144), ({ const Value t137490[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137490, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t137488, NM(133), SITE(83575), t137489, uint32_t(3)); }); });
(void)({ const Value t137491 = P15_60502; ({ const Value t137492[] = {({ const Value t137493[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137493, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t137491, NM(116), SITE(83576), t137492, uint32_t(2)); }); });
(void)({ const Value t137494 = P15_60502; ({ const Value t137495[] = {({ const Value t137496[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box4_742, undefined, t137496, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137494, NM(117), SITE(83577), t137495, uint32_t(4)); }); });
for (Walk t137497(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t137497.next();) { Value x_60508 = t137497.now();
(void)({ const Value t137498 = P15_60502; ({ const Value t137499[] = {glue({TX(89), x_60508, TX(11071)}), Value(0.6), TX(70), Value(0.85)}; invoke(t137498, NM(128), SITE(83578), t137499, uint32_t(4)); }); });
}
for (Walk t137500(listed({Value(71.0), Value(73.8), Value(76.6)})); t137500.next();) { Value y_60509 = t137500.now();
(void)({ const Value t137501 = P15_60502; ({ const Value t137502[] = {glue({TX(11072), y_60509, TX(10949)}), Value(0.22), TX(70), Value(0.45)}; invoke(t137501, NM(128), SITE(83579), t137502, uint32_t(4)); }); });
}
(void)({ const Value t137503 = P15_60502; ({ const Value t137504[] = {B14_60506, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(0.62), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137503, NM(127), SITE(83580), t137504, uint32_t(4)); }); });
(void)({ const Value t137505 = P15_60502; ({ const Value t137506[] = {({ const Value t137507[] = {TX(11073)}; call(G.half_737, undefined, t137507, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137505, NM(117), SITE(83581), t137506, uint32_t(4)); }); });
(void)({ const Value t137508 = P15_60502; ({ const Value t137509[] = {({ const Value t137510[] = {TX(11074)}; call(G.half_737, undefined, t137510, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137508, NM(127), SITE(83582), t137509, uint32_t(4)); }); });
(void)({ const Value t137511 = P15_60502; ({ const Value t137512[] = {({ const Value t137513[] = {TX(11075)}; call(G.arch_738, undefined, t137513, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t137511, NM(117), SITE(83583), t137512, uint32_t(4)); }); });
(void)({ const Value t137514 = P15_60502; ({ const Value t137515[] = {({ const Value t137516[] = {TX(11076)}; call(G.half_737, undefined, t137516, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137514, NM(127), SITE(83584), t137515, uint32_t(4)); }); });
(void)({ const Value t137517 = P15_60502; ({ const Value t137518[] = {({ const Value t137519[] = {TX(11077)}; call(G.half_737, undefined, t137519, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1973), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t137517, NM(127), SITE(83585), t137518, uint32_t(4)); }); });
(void)({ const Value t137520 = P15_60502; ({ const Value t137521[] = {({ const Value t137522[] = {TX(11078)}; call(G.half_737, undefined, t137522, uint32_t(1)); }), TX(70)}; invoke(t137520, NM(116), SITE(83586), t137521, uint32_t(2)); }); });
(void)({ const Value t137523 = P15_60502; ({ const Value t137524[] = {({ const Value t137525[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box4_742, undefined, t137525, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t137523, NM(127), SITE(83587), t137524, uint32_t(4)); }); });
(void)({ const Value t137526 = P15_60502; ({ const Value t137527[] = {({ const Value t137528[] = {TX(11079)}; call(G.arch_738, undefined, t137528, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137526, NM(117), SITE(83588), t137527, uint32_t(4)); }); });
(void)({ const Value t137529 = P15_60502; ({ const Value t137530[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t137529, NM(153), SITE(83589), t137530, uint32_t(4)); }); });
(void)({ const Value t137531 = P15_60502; ({ const Value t137532[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t137531, NM(136), SITE(83590), t137532, uint32_t(4)); }); });
(void)({ const Value t137533 = P15_60502; ({ const Value t137534[] = {({ const Value t137535[] = {TX(11080)}; call(G.run2_740, undefined, t137535, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137533, NM(128), SITE(83591), t137534, uint32_t(4)); }); });
return undefined;
}
// draw 35267
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60915 = c[0]; Value L5_60916 = c[1]; Value X_60917 = c[2]; 
const Value t139289 = listOf(({ const Value t139288[] = {P15_60915, L5_60916, X_60917, made(SHAPE(1479), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap_926, undefined, t139288, uint32_t(4)); })); Value x_60918 = element(t139289, 0.0); Value y_60919 = element(t139289, 1.0);
for (Walk t139290(listed({Value(0.24)})); t139290.next();) { Value s2_60920 = t139290.now();
{
(void)({ const Value t139291[] = {P15_60915, Value((num(x_60918) * num(add(s2_60920, Value(0.32))))), Value((num(x_60918) * num(add(s2_60920, Value(0.26))))), Value((num(y_60919) * 0.22)), Value((num(y_60919) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1491), {Value(8.0)})}; call(G.swell_923, undefined, t139291, uint32_t(8)); });
(void)({ const Value t139292[] = {P15_60915, Value((num(x_60918) * num(s2_60920))), Value((num(x_60918) * num(add(s2_60920, Value(0.02))))), Value((num(y_60919) * 0.22)), Value((num(y_60919) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1491), {Value(8.0)})}; call(G.swell_923, undefined, t139292, uint32_t(8)); });
if (!truthy(get(get(P15_60915, NM(171), SITE(84180)), NM(628), SITE(84181)))) {
(void)({ const Value t139293 = P15_60915; ({ const Value t139294[] = {glue({TX(89), ({ const Value t139295[] = {Value((num(x_60918) * num(s2_60920)))}; call(G.N3_922, undefined, t139295, uint32_t(1)); }), TX(1), ({ const Value t139296[] = {Value((num(y_60919) * 0.22))}; call(G.N3_922, undefined, t139296, uint32_t(1)); }), TX(69), ({ const Value t139297[] = {Value((num(x_60918) * num(add(s2_60920, Value(0.32)))))}; call(G.N3_922, undefined, t139297, uint32_t(1)); }), TX(1), ({ const Value t139298[] = {Value((num(y_60919) * 0.22))}; call(G.N3_922, undefined, t139298, uint32_t(1)); }), TX(69), ({ const Value t139299[] = {Value((num(x_60918) * num(add(s2_60920, Value(0.26)))))}; call(G.N3_922, undefined, t139299, uint32_t(1)); }), TX(1), ({ const Value t139300[] = {Value((num(y_60919) - 10.0))}; call(G.N3_922, undefined, t139300, uint32_t(1)); }), TX(69), ({ const Value t139301[] = {Value((num(x_60918) * num(add(s2_60920, Value(0.02)))))}; call(G.N3_922, undefined, t139301, uint32_t(1)); }), TX(1), ({ const Value t139302[] = {Value((num(y_60919) - 10.0))}; call(G.N3_922, undefined, t139302, uint32_t(1)); }), TX(91)}), TX(70), Value(0.16)}; invoke(t139293, NM(129), SITE(84182), t139294, uint32_t(3)); }); });
}
(void)({ const Value t139303[] = {P15_60915, glue({TX(89), ({ const Value t139304[] = {Value((num(x_60918) * num(add(s2_60920, Value(0.32)))))}; call(G.N3_922, undefined, t139304, uint32_t(1)); }), TX(1), ({ const Value t139305[] = {Value((num(y_60919) * 0.22))}; call(G.N3_922, undefined, t139305, uint32_t(1)); }), TX(69), ({ const Value t139306[] = {Value((num(x_60918) * num(add(s2_60920, Value(0.26)))))}; call(G.N3_922, undefined, t139306, uint32_t(1)); }), TX(1), ({ const Value t139307[] = {Value((num(y_60919) - 10.0))}; call(G.N3_922, undefined, t139307, uint32_t(1)); })}), Value(0.3)}; call(G.fold_928, undefined, t139303, uint32_t(3)); });
}
}
(void)({ const Value t139308[] = {P15_60915, Value(0.0), Value(0.0), Value(0.0), add(L5_60916, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_924, undefined, t139308, uint32_t(7)); });
if (!truthy(get(get(P15_60915, NM(171), SITE(84183)), NM(628), SITE(84184)))) {
(void)({ const Value t139309 = P15_60915; ({ const Value t139310[] = {glue({TX(11325), ({ const Value t139311[] = {add(y_60919, Value(4.0))}; call(G.N3_922, undefined, t139311, uint32_t(1)); })}), Value(1.6), TX(92), Value(0.28)}; invoke(t139309, NM(117), SITE(84185), t139310, uint32_t(4)); }); });
}
return undefined;
}
// draw 35278
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60921 = c[0]; Value L5_60922 = c[1]; Value X_60923 = c[2]; 
const Value t139313 = listOf(({ const Value t139312[] = {P15_60921, L5_60922, X_60923, made(SHAPE(1487), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain_938, undefined, t139312, uint32_t(4)); })); Value x_60924 = element(t139313, 0.0); Value y_60925 = element(t139313, 1.0);
(void)({ const Value t139314[] = {P15_60921, Value((num(x_60924) * 0.7)), Value((num(x_60924) * 0.5)), Value(0.0), Value((num(y_60925) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_923, undefined, t139314, uint32_t(7)); });
(void)({ const Value t139315[] = {P15_60921, ({ const Value t139316[] = {Value((num(x_60924) * 0.9)), Value(0.0), Value((num(x_60924) * 0.86)), Value((num(y_60925) - 12.0))}; call(G.two3_935, undefined, t139316, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t139315, uint32_t(3)); });
return undefined;
}
// draw 35284
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60926 = c[0]; Value L5_60927 = c[1]; Value X_60928 = c[2]; 
const Value t139318 = listOf(({ const Value t139317[] = {P15_60926, L5_60927, X_60928, made(SHAPE(1479), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139317, uint32_t(4)); })); Value x_60929 = element(t139318, 0.0); Value y_60930 = element(t139318, 1.0);
(void)({ const Value t139319[] = {P15_60926, ({ const Value t139320[] = {Value((num(x_60929) * 0.66)), Value(0.0), Value((num(x_60929) * 0.44)), y_60930}; call(G.between_937, undefined, t139320, uint32_t(4)); }), Value(0.0), y_60930, Value(0.07)}; call(G.raise_929, undefined, t139319, uint32_t(5)); });
(void)({ const Value t139321[] = {P15_60926, ({ const Value t139322[] = {Value((num(x_60929) * 0.66)), Value(0.0), Value((num(x_60929) * 0.44)), y_60930}; call(G.two3_935, undefined, t139322, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139321, uint32_t(3)); });
(void)({ const Value t139323[] = {P15_60926, Value((num(x_60929) * 0.34)), Value((num(L5_60927) * 0.38))}; call(G.jets_934, undefined, t139323, uint32_t(3)); });
return undefined;
}
// COLOUR 35600
Value w9216(const Call& c) { Globals& G = *now_; (void)c;     Value i_61161 = c[0]; Value v_61162 = c[1]; 
Value p_61163 = ({ const Value t139840 = ({ const Value t139839[] = {i_61161, v_61162}; call(G.paintOf_378, undefined, t139839, uint32_t(2)); }); truthy(t139840) ? t139840 : Value(object()); }); Value t_61164 = ({ const Value t139841[] = {p_61163, Value(!!truthy(({ Value t139843; t139843 = ({ const Value t139844 = element(G.ENDS_940, i_61161); if (t139844.none()) goto L139842; get(t139844, NM(212), SITE(84254)); }); L139842: t139843; })))}; call(G.second2_942, undefined, t139841, uint32_t(2)); });
return listed({({ const Value t139845[] = {(truthy(({ const Value t139846 = regex(TX(11337), ""); ({ const Value t139847[] = {({ const Value t139848 = get(p_61163, NM(186), SITE(84256)); truthy(t139848) ? t139848 : TX(2); })}; invoke(t139846, NM(72), SITE(84257), t139847, uint32_t(1)); }); })) ? get(p_61163, NM(186), SITE(84255)) : TX(11336))}; call(G.hex2_941, undefined, t139845, uint32_t(1)); }), (truthy(t_61164) ? ({ const Value t139849[] = {t_61164}; call(G.hex2_941, undefined, t139849, uint32_t(1)); }) : null)});
}
// sh4 35752
Value w9256(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61349 = c[0]; Value b_61350 = c[1]; 
return ({ const Value t140178[] = {({ Arr* t140179 = array(2); spread(t140179, ({ const Value t140180 = a2_61349; ({ const Value t140181[] = {Value(function(w9257, "", 2, {a2_61349, self}, 2))}; invoke(t140180, NM(16), SITE(84411), t140181, uint32_t(1)); }); })); spread(t140179, ({ const Value t140184 = ({ const Value t140183 = ({ Arr* t140182 = array(1); spread(t140182, b_61350); Value{t140182}; }); invoke(t140183, NM(59), SITE(84412), nullptr, uint32_t(0)); }); ({ const Value t140185[] = {Value(function(w9258, "", 2, {b_61350, self}, 2))}; invoke(t140184, NM(16), SITE(84413), t140185, uint32_t(1)); }); })); Value{t140179}; }), Value(true)}; call(G.curve2_949, undefined, t140178, uint32_t(2)); });
}
// function 36542
Value w9310(const Call& c) { (void)c;   const Value x_61552 = c.fn->held_()[0]; const double m3_61546 = num(c.fn->held_()[1]); const Value y_61553 = c.fn->held_()[2];  const Value t141189 = listOf(c[0]); Value a2_61554 = element(t141189, 0.0); Value b_61555 = element(t141189, 1.0); 
return listed({add(add(add(x_61552, Value(1.2)), Value(m3_61546)), a2_61554), add(y_61553, b_61555)});
}
// back 37518
Value w9367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61771 = c[0]; Value y_61772 = c[1]; 
return ({ const Value t142250[] = {get(self, NM(1302), SITE(85443)), x_61771, y_61772}; call(G.at3_980, undefined, t142250, uint32_t(3)); });
}
// resetTransform 38721
Value w9435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142646 = get(G.P2_1043, NM(2912), SITE(85761)); ({ const Value t142647[] = {self}; invoke(t142646, NM(467), SITE(85762), t142647, uint32_t(1)); }); });
return undefined;
}
// function 38975
Value w9457(const Call& c) { (void)c;   const Value n3_62118 = c.fn->held_()[0]; const Value q2_62117 = c.fn->held_()[1];  Value o_62119 = c[0]; Value m3_62120 = c[1]; 
return Value((((less(m3_62120, n3_62118, 0) && ({ double t142816 = std::fabs(({ Value t142814 = get(o_62119, NM(103), SITE(85922)); (num(t142814) - num(get(q2_62117, NM(103), SITE(85923)))); })); (t142816 < (num(({ Value t142815 = get(o_62119, NM(295), SITE(85924)); add(t142815, get(q2_62117, NM(295), SITE(85925))); })) * 1.1)); })) && ({ Value t142817 = get(o_62119, NM(450), SITE(85926)); less(t142817, Value((num(get(q2_62117, NM(57), SITE(85927))) * 1.25)), 0); })) && ({ Value t142818 = get(q2_62117, NM(450), SITE(85928)); less(t142818, Value((num(get(o_62119, NM(57), SITE(85929))) * 1.25)), 0); })));
}
// q2 40478
Value f9578(Value R6_62828) { 
return get(R6_62828, NM(2919), SITE(87070));
}
Value w9578(const Call& c) { (void)c;  return Value(f9578(c[0])); }
// at19 40669
Value f9603(Value x_62991, double y_62992, Value u_62993) { 
return listed({Value((num(x_62991) * (1.0 - num(u_62993)))), Value((3.1 + ((y_62992 - 3.1) * (1.0 - num(u_62993)))))});
}
// function 42227
Value w9809(const Call& c) { (void)c;   const Value c2_63791 = c.fn->held_()[0];  Value p_63807 = c[0]; Value e_63808 = c[1]; 
return ({ const Value t147072 = c2_63791; const Value t147073 = element(t147072, (truthy(e_63808) ? TX(257) : TX(258))); ({ const Value t147074[] = {Value(({ Value t147075 = element(p_63807, 0.0); (num(t147075) - (num(element(p_63807, 2.0)) / 2.0)); })), element(p_63807, 1.0)}; call(t147073, t147072, t147074, uint32_t(2)); }); });
}
// foot8 42276
double f9815(Value a2_63859, Value i_63833, Value K2_63832, double w_63843) { Globals& G = *now_; 
return (({ double t147260 = f9814(a2_63859, K2_63832, i_63833, w_63843); (t147260 + (1.5 * num(({ const Value t147259[] = {get(i_63833, NM(516), SITE(88795)), Value(7.0), Value((num(a2_63859) * 6.0))}; call(G.noise_269, undefined, t147259, uint32_t(3)); })))); }) - 1.0);
}
Value w9815(const Call& c) { (void)c; const Value i_63833 = c.fn->held_()[0]; const Value K2_63832 = c.fn->held_()[1]; const double w_63843 = num(c.fn->held_()[2]); return Value(f9815(c[0], i_63833, K2_63832, w_63843)); }
// ibex 42617
Value w9833(const Call& c) { (void)c;     Value K2_63964 = c[0]; Value q2_63965 = c[1]; 
(void)({ const Value t147454 = K2_63964; ({ const Value t147455[] = {q2_63965, TX(937), made(SHAPE(325), {Value(10.0)})}; invoke(t147454, NM(1579), SITE(88928), t147455, uint32_t(3)); }); });
return undefined;
}
// anglers 43372
Value w9874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64317 = c[0]; Value q2_64318 = c[1]; Value T6_64319 = c[2]; 
const Value t148788 = K2_64317; needObject(t148788); Value c2_64320 = get(t148788, NM(186), SITE(89972)); Value css12_64321 = get(t148788, NM(479), SITE(89973)); Value L5_64322 = get(t148788, NM(207), SITE(89974)); const Value t148789 = T6_64319; needObject(t148789); Value m3_64323 = get(t148789, NM(302), SITE(89975));
{
const Value t148792 = listOf(({ const Value t148790 = T6_64319; ({ const Value t148791[] = {add(get(q2_64318, NM(103), SITE(89976)), Value(6.0))}; invoke(t148790, NM(81), SITE(89977), t148791, uint32_t(1)); }); })); Value x_64324 = element(t148792, 0.0); Value y_64325 = element(t148792, 1.0);
(void)({ const Value t148793 = c2_64320; invoke(t148793, NM(119), SITE(89978), nullptr, uint32_t(0)); });
(void)({ const Value t148794 = c2_64320; ({ const Value t148795[] = {x_64324, add(y_64325, Value((0.25 * num(m3_64323)))), Value((9.0 * num(m3_64323))), Value((1.15 * num(m3_64323))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148794, NM(324), SITE(89979), t148795, uint32_t(7)); }); });
(void)({ const Value t148801 = ({ const Value t148796[] = {({ const Value t148797 = K2_64317; ({ const Value t148798[] = {get(L5_64322, NM(506), SITE(89980)), ({ const Value t148799 = L5_64322; ({ const Value t148800[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t148799, NM(193), SITE(89981), t148800, uint32_t(1)); }); }), Value(0.5)}; invoke(t148797, NM(480), SITE(89982), t148798, uint32_t(3)); }); })}; call(css12_64321, undefined, t148796, uint32_t(1)); }); set(c2_64320, NM(27), t148801, SITE(89983)); t148801; });
(void)({ const Value t148802 = c2_64320; invoke(t148802, NM(204), SITE(89984), nullptr, uint32_t(0)); });
(void)({ const Value t148806 = ({ const Value t148803[] = {({ const Value t148804 = K2_64317; ({ const Value t148805[] = {get(L5_64322, NM(506), SITE(89985)), G.WHITE6_1282, Value(0.3)}; invoke(t148804, NM(480), SITE(89986), t148805, uint32_t(3)); }); }), Value(0.5)}; call(css12_64321, undefined, t148803, uint32_t(2)); }); set(c2_64320, NM(289), t148806, SITE(89987)); t148806; });
(void)({ const double t148807 = 0.8; set(c2_64320, NM(290), Value(t148807), SITE(89988)); t148807; });
(void)({ const Value t148808 = c2_64320; invoke(t148808, NM(291), SITE(89989), nullptr, uint32_t(0)); });
}
for (Walk t148809(listed({Value(0.0), Value(5.0)})); t148809.next();) { Value e_64326 = t148809.now();
{
const Value t148812 = listOf(({ const Value t148810 = T6_64319; ({ const Value t148811[] = {add(get(q2_64318, NM(103), SITE(89990)), e_64326)}; invoke(t148810, NM(81), SITE(89991), t148811, uint32_t(1)); }); })); Value x_64327 = element(t148812, 0.0); Value y_64328 = element(t148812, 1.0);
(void)({ const Value t148813 = K2_64317; ({ const Value t148814[] = {add(get(q2_64318, NM(103), SITE(89992)), e_64326), get(q2_64318, NM(522), SITE(89993)), ({ Obj* t148815 = object(5); copyInto(t148815, ({ const Value t148816 = K2_64317; ({ const Value t148817[] = {add(get(q2_64318, NM(532), SITE(89994)), e_64326)}; invoke(t148816, NM(578), SITE(89995), t148817, uint32_t(1)); }); })); t148815->put(NM(361), TX(1323)); t148815->put(NM(818), TX(1500)); t148815->put(NM(297), Value(2.0)); t148815->put(NM(597), TX(11724)); Value{t148815}; })}; invoke(t148813, NM(579), SITE(89996), t148814, uint32_t(3)); }); });
(void)({ const Value t148818 = get(T6_64319, NM(190), SITE(89997)); set(c2_64320, NM(289), t148818, SITE(89998)); t148818; });
(void)({ const double t148819 = 0.8; set(c2_64320, NM(290), Value(t148819), SITE(89999)); t148819; });
(void)({ const Value t148820 = c2_64320; invoke(t148820, NM(119), SITE(90000), nullptr, uint32_t(0)); });
(void)({ const Value t148821 = c2_64320; ({ const Value t148822[] = {add(x_64327, Value((0.4 * num(m3_64323)))), Value((num(y_64328) - (0.8 * num(m3_64323))))}; invoke(t148821, NM(326), SITE(90001), t148822, uint32_t(2)); }); });
(void)({ const Value t148823 = c2_64320; ({ const Value t148824[] = {add(x_64327, Value((2.0 * num(m3_64323)))), Value((num(y_64328) - (2.2 * num(m3_64323)))), add(x_64327, Value((3.4 * num(m3_64323)))), Value((num(y_64328) - (2.0 * num(m3_64323))))}; invoke(t148823, NM(327), SITE(90002), t148824, uint32_t(4)); }); });
(void)({ const Value t148825 = c2_64320; ({ const Value t148826[] = {add(x_64327, Value((3.5 * num(m3_64323)))), y_64328}; invoke(t148825, NM(276), SITE(90003), t148826, uint32_t(2)); }); });
(void)({ const Value t148827 = c2_64320; invoke(t148827, NM(291), SITE(90004), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44412
Value w9929(const Call& c) { (void)c;   const double a2_64807 = num(c.fn->held_()[0]); const double w_64809 = num(c.fn->held_()[1]); const double h4_64808 = num(c.fn->held_()[2]);  Value q2_64813 = c[0]; 
return listed({listed({Value((a2_64807 - (w_64809 * 0.42))), Value(((h4_64808 * num(q2_64813)) / 6.0))}), listed({Value((a2_64807 + (w_64809 * 0.36))), Value((((h4_64808 * num(q2_64813)) / 6.0) + 1.0))})});
}
// interchange 44653
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64936 = c[0]; Value i_64937 = c[1]; Value T6_64938 = c[2]; 
Value P15_64939 = f419(K2_64936, T6_64938, undefined); double D11_64940 = 8.4; double W9_64941 = 230.0;
if (truthy(get(get(K2_64936, NM(268), SITE(91091)), NM(1463), SITE(91092)))) {
(void)({ const Value t150650 = P15_64939; ({ const Value t150651[] = {listed({listed({Value(((-W9_64941) - 136.0)), Value((-0.9))}), listed({Value((W9_64941 + 136.0)), Value((-0.9))}), listed({Value((W9_64941 + 136.0)), Value((-50.0))}), listed({Value(((-W9_64941) - 136.0)), Value((-50.0))})}), get(T6_64938, NM(1413), SITE(91093)), Value(false)}; invoke(t150650, NM(487), SITE(91094), t150651, uint32_t(3)); }); });
}
(void)({ const Value t150652 = P15_64939; ({ const Value t150653[] = {listed({listed({Value(((-W9_64941) - 130.0)), Value((-1.0))}), listed({Value((-W9_64941)), Value((D11_64940 - 1.6))}), listed({Value(W9_64941), Value((D11_64940 - 1.6))}), listed({Value((W9_64941 + 130.0)), Value((-1.0))})}), get(T6_64938, NM(1413), SITE(91095)), Value(false)}; invoke(t150652, NM(487), SITE(91096), t150653, uint32_t(3)); }); });
(void)({ const Value t150654 = P15_64939; ({ const Value t150655[] = {listed({listed({Value(((-W9_64941) - 130.0)), Value((-0.6))}), listed({Value((-W9_64941)), Value(D11_64940)}), listed({Value(W9_64941), Value(D11_64940)}), listed({Value((W9_64941 + 130.0)), Value((-0.6))}), listed({Value((W9_64941 + 130.0)), Value((-2.0))}), listed({Value(W9_64941), Value((D11_64940 - 1.7))}), listed({Value((-W9_64941)), Value((D11_64940 - 1.7))}), listed({Value(((-W9_64941) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t150654, NM(487), SITE(91097), t150655, uint32_t(2)); }); });
(void)({ const Value t150656 = P15_64939; ({ const Value t150657[] = {listed({listed({Value((-60.0)), Value((D11_64940 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D11_64940 - 1.6))})}), ({ const Value t150658 = K2_64936; ({ const Value t150659[] = {({ const Value t150660 = K2_64936; ({ const Value t150661[] = {({ const Value t150662 = K2_64936; ({ const Value t150663[] = {get(i_64937, NM(522), SITE(91098))}; invoke(t150662, NM(372), SITE(91099), t150663, uint32_t(1)); }); }), get(get(K2_64936, NM(207), SITE(91100)), NM(104), SITE(91101)), Value(0.45)}; invoke(t150660, NM(480), SITE(91102), t150661, uint32_t(3)); }); })}; invoke(t150658, NM(479), SITE(91103), t150659, uint32_t(1)); }); }), Value(false)}; invoke(t150656, NM(487), SITE(91104), t150657, uint32_t(3)); }); });
for (Walk t150664(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t150664.next();) { Value a2_64943 = t150664.now();
(void)({ const Value t150665 = P15_64939; ({ const Value t150666[] = {Value((num(a2_64943) - 1.0)), Value((-3.0)), Value(2.0), Value((D11_64940 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t150665, NM(488), SITE(91105), t150666, uint32_t(5)); }); });
}
(void)({ const Value t150667 = P15_64939; ({ const Value t150668[] = {listed({listed({listed({Value((-W9_64941)), Value((D11_64940 + 1.0))}), listed({Value(W9_64941), Value((D11_64940 + 1.0))})})}), get(P15_64939, NM(190), SITE(91106)), Value(0.8)}; invoke(t150667, NM(210), SITE(91107), t150668, uint32_t(3)); }); });

{ double e_64945 = 0.0;
for (; (e_64945 < 13.0); (e_64945 = (e_64945 + 1.0))) {
{
double d_64946 = (truthy(double(i32(e_64945) & i32(1.0))) ? 1.0 : (-1.0)); Value x_64947 = ({ const Value t150670[] = {K2_64936, Value(1300.0), Value(({ double t150672 = ((Jmod(e_64945, 4.0) == 1.0) ? 23.0 : 31.0); (t150672 + (2.0 * num(({ const Value t150671[] = {get(i_64937, NM(516), SITE(91108)), Value(e_64945)}; call(G.hash_268, undefined, t150671, uint32_t(2)); })))); })), ({ const Value t150673[] = {get(i_64937, NM(516), SITE(91109)), Value((e_64945 + 9.0))}; call(G.hash_268, undefined, t150673, uint32_t(2)); }), Value(d_64946)}; call(G.run3_1037, undefined, t150670, uint32_t(5)); });
if ((std::fabs(num(x_64947)) > (W9_64941 + 120.0))) {
continue;
}
bool lorry_64948 = (Jmod(e_64945, 4.0) == 1.0); double b_64949 = f9943(x_64947, D11_64940, W9_64941);
if (lorry_64948) {
{
(void)({ const Value t150674 = P15_64939; ({ const Value t150675[] = {Value((num(x_64947) - 6.0)), Value((b_64949 + 1.0)), Value(12.0), Value(2.9), ({ Value t150676 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t150676, Jmod(double(i32(e_64945) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t150674, NM(488), SITE(91110), t150675, uint32_t(5)); }); });
(void)({ const Value t150677 = P15_64939; ({ const Value t150678[] = {((d_64946 > 0.0) ? add(x_64947, Value(6.4)) : Value((num(x_64947) - 8.6))), Value((b_64949 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t150677, NM(488), SITE(91111), t150678, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t150679 = P15_64939; ({ const Value t150680[] = {listed({listed({Value((num(x_64947) - 2.2)), Value((b_64949 + 0.3))}), listed({Value((num(x_64947) - 2.1)), Value((b_64949 + 0.9))}), listed({Value((num(x_64947) - 1.2)), Value((b_64949 + 1.45))}), listed({add(x_64947, Value(0.8)), Value((b_64949 + 1.45))}), listed({add(x_64947, Value(1.6)), Value((b_64949 + 0.95))}), listed({add(x_64947, Value(2.2)), Value((b_64949 + 0.8))}), listed({add(x_64947, Value(2.2)), Value((b_64949 + 0.3))})}), ({ Value t150681 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t150681, Jmod(e_64945, 4.0)); }), Value(less(get(T6_64938, NM(302), SITE(91112)), Value(1.4), 1))}; invoke(t150679, NM(487), SITE(91113), t150680, uint32_t(3)); }); });
}
}
(void)({ const Value t150682 = P15_64939; ({ const Value t150683[] = {add(x_64947, Value((d_64946 * (lorry_64948 ? 8.4 : 2.2)))), Value((b_64949 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t150682, NM(133), SITE(91114), t150683, uint32_t(6)); }); });
(void)({ const Value t150684 = P15_64939; ({ const Value t150685[] = {Value((num(x_64947) - (d_64946 * (lorry_64948 ? 6.0 : 2.2)))), Value((b_64949 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t150684, NM(133), SITE(91115), t150685, uint32_t(6)); }); });
}
} }
(void)({ const Value t150686 = P15_64939; ({ const Value t150687[] = {Value((-128.0)), Value(D11_64940), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t150686, NM(488), SITE(91116), t150687, uint32_t(5)); }); });
(void)({ const Value t150688 = P15_64939; ({ const Value t150689[] = {Value((-128.0)), Value((D11_64940 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t150688, NM(488), SITE(91117), t150689, uint32_t(5)); }); });
if (less(get(T6_64938, NM(302), SITE(91118)), Value(1.0), 1)) {
(void)({ const Value t150690 = P15_64939; ({ const Value t150691[] = {listed({listed({listed({Value((-126.0)), Value((D11_64940 + 6.6))}), listed({Value((-119.0)), Value((D11_64940 + 6.6))})}), listed({listed({Value((-126.0)), Value((D11_64940 + 5.4))}), listed({Value((-121.0)), Value((D11_64940 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t150690, NM(210), SITE(91119), t150691, uint32_t(3)); }); });
}
return undefined;
}
// function 44684
Value w9945(const Call& c) { (void)c;   const double W9_64954 = num(c.fn->held_()[0]);  Value __64957 = c[0]; Value e_64958 = c[1]; 
return listed({listed({Value(((-W9_64954) + (num(e_64958) * 8.7))), Value(0.0)}), listed({Value(((-W9_64954) + (num(e_64958) * 8.7))), Value(10.4)})});
}
// mesa 44942
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65108 = c[0]; Value X_65109 = c[1]; Value z_65110 = c[2]; 
return ({ const Value t151253[] = {({ Value t151256 = ({ const Value t151254[] = {sd_65108, Value((1660.0 + double(i32((num(z_65110) / 700.0)) | i32(0.0)))), Value((num(X_65109) / ((num(z_65110) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t151254, uint32_t(3)); }); add(t151256, Value((0.12 * num(({ const Value t151255[] = {sd_65108, Value(1661.0), Value((num(X_65109) / ((num(z_65110) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t151255, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_267, undefined, t151253, uint32_t(3)); });
}
// shed 45233
Value w9996(const Call& c) { (void)c;     Value P15_65333 = c[0]; Value r4_65334 = c[1]; Value s2_65335 = c[2]; 
double w_65336 = (60.0 + (50.0 * num(({ const Value t151714[] = {Value(2.0)}; call(r4_65334, undefined, t151714, uint32_t(1)); })))); Value q2_65337 = ({ Value t151716 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t151716, double(i32((num(({ const Value t151715[] = {Value(3.0)}; call(r4_65334, undefined, t151715, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t151717 = P15_65333; ({ const Value t151718[] = {Value(((-w_65336) / 2.0)), Value((-1.0)), Value(w_65336), Value(10.0), Value(2.4), q2_65337, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t151717, NM(282), SITE(91709), t151718, uint32_t(8)); }); });
(void)({ const Value t151719 = P15_65333; ({ const Value t151720[] = {Value((((-w_65336) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_65336 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_65335, made(SHAPE(1564), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t151719, NM(495), SITE(91710), t151720, uint32_t(10)); }); });
if (less(({ const Value t151721[] = {Value(4.0)}; call(r4_65334, undefined, t151721, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t151722 = P15_65333; ({ const Value t151723[] = {Value(((w_65336 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t151722, NM(496), SITE(91711), t151723, uint32_t(6)); }); });
}
return undefined;
}
// court 45259
Value w10000(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65353 = c[0]; Value r4_65354 = c[1]; Value s2_65355 = c[2]; 
{ double e_65356 = 0.0;
for (; (e_65356 < 3.0); (e_65356 = (e_65356 + 1.0))) {
{
double a2_65357 = ((-36.0) + (e_65356 * 24.0)); double f3_65358 = (5.0 + double(i32((num(({ const Value t151757[] = {s2_65355, Value(e_65356)}; call(G.hash_268, undefined, t151757, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t151758 = P15_65353; ({ const Value t151759[] = {Value(a2_65357), Value((-1.0)), Value(23.4), Value(((f3_65358 * 3.5) + 2.0)), ({ Value t151761 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t151761, double(i32((num(({ const Value t151760[] = {s2_65355, Value(e_65356), Value(1.0)}; call(G.hash_268, undefined, t151760, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t151758, NM(488), SITE(91723), t151759, uint32_t(5)); }); });
(void)({ const Value t151762 = P15_65353; ({ const Value t151763[] = {Value((a2_65357 + 1.6)), Value(2.0), Value(7.0), Value(f3_65358), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_65355, Value(e_65356))}; invoke(t151762, NM(495), SITE(91724), t151763, uint32_t(9)); }); });
(void)({ const Value t151764 = P15_65353; ({ const Value t151765[] = {listed({listed({Value((a2_65357 - 0.3)), Value(((f3_65358 * 3.5) + 1.0))}), listed({Value((a2_65357 + 2.0)), Value(((f3_65358 * 3.5) + 4.0))}), listed({Value((a2_65357 + 21.4)), Value(((f3_65358 * 3.5) + 4.0))}), listed({Value((a2_65357 + 23.7)), Value(((f3_65358 * 3.5) + 1.0))})}), ({ const Value t151766 = P15_65353; ({ const Value t151767[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t151766, NM(491), SITE(91725), t151767, uint32_t(1)); }); })}; invoke(t151764, NM(487), SITE(91726), t151765, uint32_t(2)); }); });
}
} }
return undefined;
}
// has 45309
Value w10016(const Call& c) { (void)c;     Value R6_65415 = c[0]; 
return get(R6_65415, NM(2929), SITE(91842));
}
// function 45461
Value w10025(const Call& c) { (void)c;   const Value own9_65473 = c.fn->held_()[0];  Value q2_65476 = c[0]; 
return Value(!truthy(({ const Value t151954 = own9_65473; ({ const Value t151955[] = {q2_65476}; invoke(t151954, NM(443), SITE(91869), t151955, uint32_t(1)); }); })));
}
// function 45670
Value w10035(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65502 = c.fn->held_()[0]; const double G23_65504 = num(c.fn->held_()[1]);  Value g_65507 = c[0]; 
return ({ const bool t151998 = equal(({ const Value t151994[] = {world_65502, Value((num(add(g_65507, Value(0.5))) * G23_65504)), g_65507}; call(G.lookOf2_1351, undefined, t151994, uint32_t(3)); }), TX(53)); !t151998 ? Value(t151998) : ({ const Value t151995[] = {({ const Value t151996 = world_65502; ({ const Value t151997[] = {Value(((num(g_65507) * G23_65504) - 3000.0)), Value(((num(g_65507) * G23_65504) + 3000.0))}; invoke(t151996, NM(100), SITE(91897), t151997, uint32_t(2)); }); }), Value((num(add(g_65507, Value(0.5))) * G23_65504)), Value(46.0)}; call(G.clear_999, undefined, t151995, uint32_t(3)); }); });
}
// r 45741
Value w10037(const Call& c) { (void)c;   const Value h4_65511 = c.fn->held_()[0];   
return h4_65511;
}
// storknest 46645
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65825 = c[0]; Value q2_65826 = c[1]; Value T6_65827 = c[2]; 
Value P15_65828 = f419(K2_65825, T6_65827, undefined); Value doy_65829 = ({ const Value t152747[] = {K2_65825}; call(G.doyOf_1039, undefined, t152747, uint32_t(1)); }); bool here3_65830 = (less(doy_65829, Value(84.0), 1) && less(doy_65829, Value(238.0), 0));
(void)({ const Value t152748 = P15_65828; ({ const Value t152749[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T6_65827, NM(302), SITE(92391))))))}; invoke(t152748, NM(210), SITE(92392), t152749, uint32_t(3)); }); });
(void)({ const Value t152750 = P15_65828; ({ const Value t152751[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t152750, NM(487), SITE(92393), t152751, uint32_t(2)); }); });
(void)({ const Value t152752 = P15_65828; ({ const Value t152753[] = {({ const Value t152754 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t152755[] = {Value(function(w10112, "", 1, {}, 2))}; invoke(t152754, NM(16), SITE(92394), t152755, uint32_t(1)); }); }), get(P15_65828, NM(190), SITE(92395)), Value(0.7)}; invoke(t152752, NM(210), SITE(92396), t152753, uint32_t(3)); }); });
if (!here3_65830) {
return undefined;
}
for (Walk t152756(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t152756.next();) { const Value t152757 = listOf(t152756.now()); Value a2_65832 = element(t152757, 0.0); Value d_65833 = element(t152757, 1.0);
{
(void)({ const Value t152758 = P15_65828; ({ const Value t152759[] = {listed({listed({listed({a2_65832, Value(9.4)}), listed({a2_65832, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t152758, NM(210), SITE(92397), t152759, uint32_t(3)); }); });
(void)({ const Value t152760 = P15_65828; ({ const Value t152761[] = {a2_65832, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t152760, NM(490), SITE(92398), t152761, uint32_t(5)); }); });
(void)({ const Value t152762 = P15_65828; ({ const Value t152763[] = {listed({listed({Value((num(a2_65832) - (0.42 * num(d_65833)))), Value(10.2)}), listed({Value((num(a2_65832) - (0.72 * num(d_65833)))), Value(10.0)}), listed({Value((num(a2_65832) - (0.2 * num(d_65833)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t152762, NM(487), SITE(92399), t152763, uint32_t(3)); }); });
(void)({ const Value t152764 = P15_65828; ({ const Value t152765[] = {listed({listed({listed({add(a2_65832, Value((0.3 * num(d_65833)))), Value(10.3)}), listed({add(a2_65832, Value((0.36 * num(d_65833)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t152764, NM(210), SITE(92400), t152765, uint32_t(3)); }); });
(void)({ const Value t152766 = P15_65828; ({ const Value t152767[] = {listed({listed({listed({add(a2_65832, Value((0.38 * num(d_65833)))), Value(10.78)}), listed({add(a2_65832, Value((0.85 * num(d_65833)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t152766, NM(210), SITE(92401), t152767, uint32_t(3)); }); });
}
}
return undefined;
}
// rampOf 47489
Value w10169(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66138 = c[0]; 
return ({ const Value t153606[] = {Value(((0.36 * num(r4_66138)) + 14.0)), Value(46.0), Value(170.0)}; call(G.clamp4_264, undefined, t153606, uint32_t(3)); });
}
// function 48508
Value w10193(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_66198 = c.fn->held_()[0]; const Value X_66196 = c.fn->held_()[1];  Value i_66199 = c[0]; 
Value r4_66200 = ({ Value t153696 = G.OPEN3_1469; element(t153696, get(i_66199, NM(83), SITE(92979))); });
return Value((((!equal(r4_66200, ({ 0.0; undefined; })) && !((less(side8_66198, Value(0.0), 0) && !truthy(get(i_66199, NM(159), SITE(92980)))) && (equal(get(i_66199, NM(83), SITE(92981)), TX(55)) || equal(get(i_66199, NM(83), SITE(92982)), TX(54))))) && less(X_66196, Value((num(get(i_66199, NM(103), SITE(92983))) - num(r4_66200))), 1)) && less(X_66196, add(({ const Value t153697 = get(i_66199, NM(101), SITE(92984)); !t153697.none() ? t153697 : get(i_66199, NM(103), SITE(92985)); }), r4_66200), 0)));
}
// block 49000
Value w10258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66460 = c[0]; Value side8_66461 = c[1]; 
Value w_66462 = get(self, NM(4), SITE(93328));
if (truthy(get(w_66462, NM(457), SITE(93329)))) {
return null;
}
Value k_66463 = ({ const Value t154183 = self; ({ const Value t154184[] = {X_66460, side8_66461}; invoke(t154183, NM(629), SITE(93330), t154184, uint32_t(2)); }); }); Value q2_66464 = ({ const Value t154185 = w_66462; ({ const Value t154186[] = {X_66460}; invoke(t154185, NM(661), SITE(93331), t154186, uint32_t(1)); }); });
if (equal(k_66463, TX(592))) {
return made(SHAPE(1605), {Value(0.24), TX(11796)});
}
if (equal(k_66463, TX(61))) {
return made(SHAPE(1605), {Value(0.24), TX(11797)});
}
if (equal(k_66463, TX(62))) {
return made(SHAPE(1605), {Value(0.24), TX(11798)});
}
if ((equal(k_66463, TX(778)) || equal(k_66463, TX(1104)))) {
return made(SHAPE(1605), {Value(0.24), TX(11799)});
}
if (equal(k_66463, TX(1805))) {
return made(SHAPE(1605), {Value((num(get(G.WALL_1463, NM(442), SITE(93332))) - 0.03)), TX(11799)});
}
double d_66465 = 99.0;
for (Walk t154187(({ const Value t154188 = w_66462; ({ const Value t154189[] = {Value((num(X_66460) - 40.0)), add(X_66460, Value(40.0)), TX(592)}; invoke(t154188, NM(100), SITE(93333), t154189, uint32_t(3)); }); })); t154187.next();) { Value i_66467 = t154187.now();
(void)(d_66465 = ({ double t154191 = d_66465; Jmin(t154191, ({ double t154190 = (num(get(i_66467, NM(103), SITE(93334))) - num(X_66460)); Jmax(Jmax(0.0, t154190), (num(X_66460) - num(get(i_66467, NM(101), SITE(93335))))); })); }));
}
Value rail4_66466 = ({ const Value t154192 = self; ({ const Value t154193[] = {X_66460, side8_66461}; invoke(t154192, NM(740), SITE(93336), t154193, uint32_t(2)); }); });
if (truthy(({ const Value t154194 = rail4_66466; truthy(t154194) ? t154194 : Value((d_66465 < 16.0)); }))) {
return made(SHAPE(1605), {Value((num(((d_66465 > 26.0) ? ({ const Value t154195[] = {q2_66464, side8_66461}; call(G.railOff_1512, undefined, t154195, uint32_t(2)); }) : ({ const Value t154196[] = {Value(0.24), ({ const Value t154197[] = {q2_66464, side8_66461}; call(G.railOff_1512, undefined, t154197, uint32_t(2)); }), ({ const Value t154198[] = {Value(d_66465), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t154198, uint32_t(3)); })}; call(G.mix3_265, undefined, t154196, uint32_t(3)); }))) - 0.05)), (truthy(({ const Value t154200 = rail4_66466; !truthy(t154200) ? t154200 : Value(equal(get(rail4_66466, NM(83), SITE(93338)), Value(2.0))); })) ? TX(11800) : (truthy(({ const Value t154199 = rail4_66466; !truthy(t154199) ? t154199 : Value(equal(get(rail4_66466, NM(83), SITE(93337)), Value(1.0))); })) ? TX(11799) : ((d_66465 < 26.0) ? TX(11796) : TX(11801))))});
}
for (Walk t154201(({ const Value t154202 = self; ({ const Value t154203[] = {X_66460, add(X_66460, Value(0.01)), side8_66461}; invoke(t154202, NM(1562), SITE(93339), t154203, uint32_t(3)); }); })); t154201.next();) { Value b_66468 = t154201.now();
if (truthy(({ const Value t154212 = ({ const Value t154208 = get(b_66468, NM(780), SITE(93340)); !truthy(t154208) ? t154208 : Value(!truthy(({ Value t154205; t154205 = ({ const Value t154206 = get(w_66462, NM(1561), SITE(93341)); if (t154206.none()) goto L154204; ({ const Value t154207[] = {get(get(b_66468, NM(780), SITE(93342)), NM(532), SITE(93343))}; invoke(t154206, NM(84), SITE(93344), t154207, uint32_t(1)); }); }); L154204: t154205; }))); }); !truthy(t154212) ? t154212 : Value(({ double t154211 = std::fabs((num(X_66460) - num(get(get(b_66468, NM(780), SITE(93345)), NM(103), SITE(93346))))); (t154211 < (equal(get(get(b_66468, NM(780), SITE(93350)), NM(91), SITE(93351)), TX(11802)) ? 13.5 : (truthy(({ const Value t154209 = G.LONGER_1519; ({ const Value t154210[] = {get(get(b_66468, NM(780), SITE(93347)), NM(91), SITE(93348))}; invoke(t154209, NM(84), SITE(93349), t154210, uint32_t(1)); }); })) ? 5.0 : 2.4))); })); }))) {
return made(SHAPE(1605), {Value((num(get(get(b_66468, NM(780), SITE(93352)), NM(442), SITE(93353))) - 0.9)), TX(11803)});
}
}
return (truthy(({ const bool t154218 = less(side8_66461, Value(0.0), 0); !t154218 ? Value(t154218) : ({ Value t154214; t154214 = lengthOf(({ const Value t154215 = get(self, NM(104), SITE(93354)); const Value t154216 = get(t154215, NM(1480), SITE(93355)); if (t154216.none()) goto L154213; ({ const Value t154217[] = {Value((num(X_66460) - 0.5)), add(X_66460, Value(0.5))}; call(t154216, t154215, t154217, uint32_t(2)); }); }), SITE(93356)); L154213: t154214; }); })) ? made(SHAPE(1605), {Value(2.2), TX(11804)}) : null);
}
// function 49592
Value w10299(const Call& c) { (void)c;   const Value b_66705 = c.fn->held_()[0]; const Value a2_66704 = c.fn->held_()[1];  const Value t154677 = listOf(c[0]); Value p_66706 = element(t154677, 0.0); Value q2_66707 = element(t154677, 1.0); 
return ((less(b_66705, p_66706, 2) || less(a2_66704, q2_66707, 3)) ? listed({listed({p_66706, q2_66707})}) : ({ const Value t154678 = listed({listed({p_66706, a2_66704}), listed({b_66705, q2_66707})}); ({ const Value t154679[] = {Value(function(w10300, "", 1, {}, 2))}; invoke(t154678, NM(70), SITE(93665), t154679, uint32_t(1)); }); }));
}
// seated 50669
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value k_67181 = c[0]; Value t155388 = c[1]; if (t155388.undef()) t155388 = Value(0.0); Value turn8_67182 = t155388; 
Value q2_67183 = ({ const Value t155389[] = {k_67181, turn8_67182}; call(G.posed_1661, undefined, t155389, uint32_t(2)); });
(void)({ const Value t155391 = q2_67183; Value t155390 = get(t155391, NM(207), SITE(94110)); if (!truthy(t155390)) { t155390 = ({ const Value t155392[] = {get(q2_67183, NM(817), SITE(94112)), made(SHAPE(1619), {get(element(G.RIDER_1658, k_67181), NM(294), SITE(94113)), Value(1.0)})}; call(G.lines_646, undefined, t155392, uint32_t(2)); }); set(t155391, NM(207), t155390, SITE(94111)); } t155390; });
return q2_67183;
}
// hashOf 50724
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67196 = c[0]; Value b_67197 = c[1]; 
return ({ const Value t155420[] = {Value(double(i32(num(a2_67196)) | i32(0.0))), Value(47.0), b_67197}; call(G.hash_268, undefined, t155420, uint32_t(3)); });
}
// rush 51441
Value w10449(const Call& c) { Globals& G = *now_; (void)c;     Value o_67287 = c[0]; 
return (equal(get(o_67287, NM(152), SITE(94226)), TX(771)) ? Value(24.0) : add(Value(20.0), ({ Value t155610 = G.PASS2_1704; element(t155610, ({ const Value t155609[] = {o_67287}; call(G.classOf_1703, undefined, t155609, uint32_t(1)); })); })));
}
// cop 51867
Value w10480(const Call& c) { (void)c;     Value T6_67396 = c[0]; Value t155941 = c[1]; if (t155941.undef()) t155941 = get(get(T6_67396, NM(2982), SITE(94598)), NM(256), SITE(94599)); Value look7_67397 = t155941; 
return made(SHAPE(1625), {element(element(get(get(T6_67396, NM(2982), SITE(94600)), NM(1516), SITE(94601)), 0.0), 0.0), look7_67397, get(get(T6_67396, NM(2982), SITE(94602)), NM(98), SITE(94603)), Value(true), ({ const Value t155942 = element(made(SHAPE(1626), {TX(11829), TX(11830), TX(725), TX(11831), TX(11831), TX(11832), TX(11831), TX(11832), TX(11833), TX(725), TX(11834), TX(11832)}), look7_67397); truthy(t155942) ? t155942 : TX(11835); })});
}
// calm2 52469
Value f10553(Value o_67745, double u_67735, double dv3_67732) { 
(void)({ const double t156923 = Jmax(num(get(o_67745, NM(440), SITE(95646))), (u_67735 + dv3_67732)); set(o_67745, NM(440), Value(t156923), SITE(95647)); t156923; });
return undefined;
}
Value w10553(const Call& c) { (void)c; const double u_67735 = num(c.fn->held_()[0]); const double dv3_67732 = num(c.fn->held_()[1]); return Value(f10553(c[0], u_67735, dv3_67732)); }
// solve 52492
Value w10554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67747 = c[0]; Value dt_67748 = c[1]; Value st6_67749 = c[2]; Value s2_67750 = c[3]; Value v_67751 = c[4]; 
Value T6_67752 = get(self, NM(807), SITE(95648)); Value l_67753 = get(T6_67752, NM(117), SITE(95649)); bool me_67754 = equal(M7_67747, T6_67752); Value dir_67755 = get(M7_67747, NM(370), SITE(95650)); Value sm_67756 = get(M7_67747, NM(103), SITE(95651)); double vm_67757 = Jmax(0.0, num(get(M7_67747, NM(296), SITE(95652)))); Value all6_67758 = (me_67754 ? l_67753 : ({ Arr* t156924 = array(2); spread(t156924, l_67753); t156924->push(T6_67752); Value{t156924}; }));
Value E2_67759 = null; double tm_67760 = 99.0;
Value foes_67761 = Value(array());
for (Walk t156925(all6_67758); t156925.next();) { Value o_67771 = t156925.now();
{
if (truthy(({ const Value t156929 = ({ const bool t156926 = (equal(o_67771, M7_67747) || equal(get(o_67771, NM(370), SITE(95653)), dir_67755)); t156926 ? Value(t156926) : get(o_67771, NM(757), SITE(95654)); }); truthy(t156929) ? t156929 : ({ const bool t156928 = equal(o_67771, T6_67752); !t156928 ? Value(t156928) : ({ const Value t156927 = get(st6_67749, NM(442), SITE(95655)); truthy(t156927) ? t156927 : Value((less(get(T6_67752, NM(143), SITE(95656)), Value((-0.9)), 0) && less(v_67751, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t156930 = self; ({ const Value t156931[] = {o_67771}; invoke(t156930, NM(753), SITE(95657), t156931, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_67771, NM(296), SITE(95658)), Value(1.0), 1))) {
continue;
}
double d_67772 = ({ double t156933 = ((num(get(o_67771, NM(103), SITE(95659))) - num(sm_67756)) * num(dir_67755)); (t156933 - (num(({ Value t156932 = get(o_67771, NM(85), SITE(95660)); add(t156932, get(M7_67747, NM(85), SITE(95661))); })) / 2.0)); });
if ((d_67772 < ((-num(({ Value t156934 = get(o_67771, NM(85), SITE(95662)); add(t156934, get(M7_67747, NM(85), SITE(95663))); }))) - 1.0))) {
continue;
}
double t_67773 = (d_67772 / Jmax(2.0, (vm_67757 + Jmax(0.0, num(get(o_67771, NM(296), SITE(95664)))))));
(void)({ const Value t156935 = foes_67761; ({ const Value t156936[] = {listed({o_67771, Value(t_67773)})}; invoke(t156935, NM(2), SITE(95665), t156936, uint32_t(1)); }); });
if ((t_67773 < tm_67760)) {
{
(void)(tm_67760 = t_67773);
(void)(E2_67759 = o_67771);
}
}
}
}
if ((!truthy(E2_67759) || (tm_67760 > 3.6))) {
return undefined;
}

Value by3_67763 = null; Value soon2_67764 = null; Value ahead3_67765 = null;
double ma_67766 = Jmax(0.0, tm_67760);
for (Walk t156937(all6_67758); t156937.next();) { Value o_67775 = t156937.now();
{
if (truthy(({ const Value t156942 = ({ const Value t156939 = ({ const bool t156938 = (equal(o_67775, M7_67747) || !equal(get(o_67775, NM(370), SITE(95666)), dir_67755)); t156938 ? Value(t156938) : get(o_67775, NM(757), SITE(95667)); }); truthy(t156939) ? t156939 : Value(((equal(o_67775, T6_67752) && less(get(T6_67752, NM(143), SITE(95668)), Value((-0.9)), 0)) && less(v_67751, Value(2.0), 0))); }); truthy(t156942) ? t156942 : Value(less(({ const Value t156940 = self; ({ const Value t156941[] = {o_67775}; invoke(t156940, NM(753), SITE(95669), t156941, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_67776 = ((num(get(o_67775, NM(103), SITE(95670))) - num(sm_67756)) * num(dir_67755)); double rel_67777 = (Jmax(0.0, num(get(o_67775, NM(296), SITE(95671)))) - vm_67757);
if ((std::fabs(d_67776) < (f10555(o_67775, M7_67747) + 1.2))) {
(void)(by3_67763 = o_67775);
} else {
if (((d_67776 > 0.0) && (!truthy(ahead3_67765) || (d_67776 < ((num(get(ahead3_67765, NM(103), SITE(95672))) - num(sm_67756)) * num(dir_67755)))))) {
(void)(ahead3_67765 = o_67775);
}
}
if (((std::fabs((d_67776 + (rel_67777 * ma_67766))) < (f10555(o_67775, M7_67747) + 2.4)) || ((d_67776 > 0.0) && ((d_67776 + (rel_67777 * ma_67766)) < f10555(o_67775, M7_67747))))) {
(void)(soon2_67764 = o_67775);
}
}
}
if (!equal(E2_67759, T6_67752)) {
{
Value f3_67778 = (me_67754 ? ({ const Value t156943 = T6_67752; ({ const Value t156944[] = {E2_67759, Value(tm_67760)}; invoke(t156943, NM(3018), SITE(95673), t156944, uint32_t(2)); }); }) : Value((tm_67760 < 2.4)));
(void)({ Value t156948 = E2_67759; ({ const double t156947 = ({ Value t156946 = ({ const Value t156945 = get(E2_67759, NM(66), SITE(95674)); truthy(t156945) ? t156945 : Value(0.0); }); Jmax(num(t156946), (truthy(f3_67778) ? 0.12 : 0.0)); }); set(t156948, NM(66), Value(t156947), SITE(95675)); t156947; }); });
if (truthy(({ const bool t156949 = me_67754; !t156949 ? Value(t156949) : f3_67778; }))) {
(void)({ const bool t156950 = true; set(E2_67759, NM(1529), Value(t156950), SITE(95676)); t156950; });
}
}
}
bool clear2_67767 = (!truthy(by3_67763) && !truthy(soon2_67764)); Value B14_67768 = ({ const Value t156951 = by3_67763; truthy(t156951) ? t156951 : soon2_67764; }); double tail4_67769 = (truthy(B14_67768) ? ({ double t156953 = ({ double t156952 = (f10555(B14_67768, M7_67747) + 1.6); (t156952 + ((num(get(B14_67768, NM(103), SITE(95677))) - num(sm_67756)) * num(dir_67755))); }); (t156953 / Jmax(0.5, (vm_67757 - Jmax(0.0, num(get(B14_67768, NM(296), SITE(95678))))))); }) : 0.0);
if (clear2_67767) {
{
if (((tm_67760 < 3.4) || (me_67754 && less(get(T6_67752, NM(809), SITE(95679)), Value(0.3), 0)))) {
{
if (({ double t156956 = tm_67760; (t156956 < (me_67754 ? 2.6 : Jmax(2.6, num(add(({ const Value t156954 = self; ({ const Value t156955[] = {M7_67747, Value(0.0)}; invoke(t156954, NM(2758), SITE(95680), t156955, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t156957 = self; ({ const Value t156958[] = {M7_67747, Value(tm_67760)}; invoke(t156957, NM(158), SITE(95681), t156958, uint32_t(2)); }); });
}
}
}
if ((tm_67760 < (me_67754 ? 1.3 : 1.9))) {
(void)({ const Value t156959 = self; ({ const Value t156960[] = {E2_67759, Value(tm_67760)}; invoke(t156959, NM(162), SITE(95682), t156960, uint32_t(2)); }); });
}
(void)({ const Value t156961 = self; ({ const Value t156962[] = {M7_67747, E2_67759, Value(tm_67760), st6_67749}; invoke(t156961, NM(1023), SITE(95683), t156962, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t156963 = self; ({ const Value t156964[] = {M7_67747, E2_67759, Value(tm_67760), st6_67749}; invoke(t156963, NM(1023), SITE(95684), t156964, uint32_t(4)); }); });
if (truthy(({ const Value t156965 = B14_67768; !truthy(t156965) ? t156965 : Value(((tail4_67769 + 0.55) < tm_67760)); }))) {
return undefined;
}
if (truthy(({ const Value t156971 = ({ const Value t156967 = ({ const Value t156966 = B14_67768; !truthy(t156966) ? t156966 : Value(!equal(B14_67768, T6_67752)); }); !truthy(t156967) ? t156967 : Value(equal(get(B14_67768, NM(370), SITE(95685)), dir_67755)); }); !truthy(t156971) ? t156971 : Value(({ double t156970 = tm_67760; less(Value(t156970), add(({ const Value t156968 = self; ({ const Value t156969[] = {B14_67768, Value(G.OUT_1736)}; invoke(t156968, NM(2758), SITE(95686), t156969, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t156972 = self; ({ const Value t156973[] = {B14_67768, Value(G.OUT_1736), Value(0.3), Value(true)}; invoke(t156972, NM(2222), SITE(95687), t156973, uint32_t(4)); }); });
}
if ((tm_67760 > 1.75)) {
return undefined;
}
Value q2_67770 = get(self, NM(1850), SITE(95688));
if (((!truthy(q2_67770) || !equal(get(q2_67770, NM(1424), SITE(95689)), M7_67747)) || ({ Value t156974 = get(q2_67770, NM(679), SITE(95690)); !equal(t156974, E2_67759); }))) {
{
if (((me_67754 || equal(E2_67759, T6_67752)) || equal(B14_67768, T6_67752))) {
({ const Value t156975 = get(self, NM(1973), SITE(95691)); const Value t156977 = get(t156975, NM(1850), SITE(95692)); const double t156978 = (num(t156977) + 1.0); set(t156975, NM(1850), Value(t156978), SITE(95693)); t156978; });
}
(void)(q2_67770 = ({ const Value t156981 = made(SHAPE(1640), {M7_67747, E2_67759, B14_67768, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t156979 = self; invoke(t156979, NM(1391), SITE(95694), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t156980 = self; invoke(t156980, NM(1391), SITE(95695), nullptr, uint32_t(0)); })))))}); set(self, NM(1850), t156981, SITE(95696)); t156981; }));
}
} else {
(void)({ Value t156983 = q2_67770; ({ const double t156982 = Jmax(num(get(q2_67770, NM(174), SITE(95697))), 0.6); set(t156983, NM(174), Value(t156982), SITE(95698)); t156982; }); });
}
(void)({ const Value t156984 = self; ({ const Value t156985[] = {M7_67747, Value(G.LEFT_1735), Value(0.3), Value(true)}; invoke(t156984, NM(2222), SITE(95699), t156985, uint32_t(4)); }); });
(void)({ const Value t156986 = self; ({ const Value t156987[] = {B14_67768, Value(G.OUT_1736), get(q2_67770, NM(129), SITE(95700)), Value(true)}; invoke(t156986, NM(2222), SITE(95701), t156987, uint32_t(4)); }); });
for (Walk t156988(foes_67761); t156988.next();) { const Value t156989 = listOf(t156988.now()); Value o_67779 = element(t156989, 0.0); Value t_67780 = element(t156989, 1.0);
if (less(t_67780, Value(Jmax(1.75, num((equal(o_67779, T6_67752) ? Value(0.0) : add(({ const Value t156990 = self; ({ const Value t156991[] = {o_67779, Value(G.OUT_1736)}; invoke(t156990, NM(2758), SITE(95702), t156991, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t156992 = self; ({ const Value t156993[] = {o_67779, Value(G.OUT_1736), get(q2_67770, NM(472), SITE(95703)), Value(true)}; invoke(t156992, NM(2222), SITE(95704), t156993, uint32_t(4)); }); });
}
}
if ((!equal(B14_67768, T6_67752) && less(get(B14_67768, NM(296), SITE(95705)), Value((vm_67757 - 4.0)), 1))) {
(void)({ const double t156995 = Jmax(num(({ const Value t156994 = get(B14_67768, NM(2153), SITE(95706)); truthy(t156994) ? t156994 : Value(0.0); })), 0.2); set(B14_67768, NM(2153), Value(t156995), SITE(95707)); t156995; });
}
if (!equal(E2_67759, T6_67752)) {
(void)({ Value t156998 = E2_67759; ({ const double t156997 = Jmax(num(({ const Value t156996 = get(E2_67759, NM(2153), SITE(95708)); truthy(t156996) ? t156996 : Value(0.0); })), 0.4); set(t156998, NM(2153), Value(t156997), SITE(95709)); t156997; }); });
}
return undefined;
}
// road 53597
Value w10654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68299 = c[0]; Value v_68300 = c[1]; Value N8_68301 = c[2]; 
Value T6_68302 = get(self, NM(807), SITE(96907)); Value q2_68303 = get(T6_68302, NM(707), SITE(96908)); Value p_68304 = ((({ Value t158212 = get(T6_68302, NM(507), SITE(96910)); (num(t158212) - num(({ const Value t158211 = get(self, NM(81), SITE(96911)); !t158211.none() ? t158211 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(780), SITE(96909)) : null);
(void)({ const Value t158213 = get(T6_68302, NM(507), SITE(96912)); set(self, NM(81), t158213, SITE(96913)); t158213; });
(void)({ const Value t158214 = q2_68303; set(self, NM(780), t158214, SITE(96914)); t158214; });
(void)({ const Value t158215 = self; ({ const Value t158216[] = {s2_68299, v_68300}; invoke(t158215, NM(3051), SITE(96915), t158216, uint32_t(2)); }); });
if (truthy(({ const Value t158220 = ({ const Value t158218 = p_68304; !truthy(t158218) ? t158218 : Value((std::fabs(({ Value t158217 = get(q2_68303, NM(126), SITE(96916)); (num(t158217) - num(get(p_68304, NM(126), SITE(96917)))); })) > 0.000001)); }); !truthy(t158220) ? t158220 : Value((std::fabs(({ Value t158219 = get(q2_68303, NM(126), SITE(96918)); (num(t158219) - num(get(p_68304, NM(126), SITE(96919)))); })) < 0.9)); }))) {
{
double d2_68307 = ({ Value t158221 = get(q2_68303, NM(126), SITE(96920)); (num(t158221) - num(get(p_68304, NM(126), SITE(96921)))); });
if ((d2_68307 < 0.0)) {
{
Value f3_68308 = ({ const Value t158222[] = {Value((({ Value t158223 = get(T6_68302, NM(143), SITE(96922)); (num(t158223) - num(get(p_68304, NM(126), SITE(96923)))); }) + 1.0))}; call(G.clamp4_264, undefined, t158222, uint32_t(1)); });
(void)({ const Value t158224 = T6_68302; const Value t158226 = get(t158224, NM(143), SITE(96924)); const Value t158227 = add(t158226, Value((d2_68307 * num(f3_68308)))); set(t158224, NM(143), t158227, SITE(96925)); t158227; });
}
} else {
if ((equal(get(self, NM(152), SITE(96926)), Value(0.0)) && !truthy(get(self, NM(629), SITE(96927))))) {
{
(void)({ const Value t158228 = null; set(self, NM(152), t158228, SITE(96928)); t158228; });
(void)({ const double t158229 = Jround((num(get(p_68304, NM(126), SITE(96929))) - 0.01)); set(self, NM(117), Value(t158229), SITE(96930)); t158229; });
}
}
}
}
}
if (!equal(N8_68301, get(self, NM(126), SITE(96931)))) {
{
if (((equal(get(self, NM(152), SITE(96932)), null) && ({ Value t158230 = get(self, NM(117), SITE(96933)); less(t158230, Value((num(N8_68301) - 1.0)), 1); })) && less(N8_68301, get(self, NM(126), SITE(96934)), 0))) {
(void)({ const double t158231 = (num(N8_68301) - 1.0); set(self, NM(117), Value(t158231), SITE(96935)); t158231; });
}
(void)({ const Value t158232 = N8_68301; set(self, NM(126), t158232, SITE(96936)); t158232; });
}
}
if ((equal(get(self, NM(152), SITE(96937)), null) && ({ Value t158233 = get(self, NM(117), SITE(96938)); less(t158233, Value((num(get(q2_68303, NM(126), SITE(96939))) - 0.5)), 1); }))) {
(void)({ const double t158234 = Jmax(0.0, (std::floor(num(add(get(q2_68303, NM(126), SITE(96940)), Value(0.02)))) - 1.0)); set(self, NM(117), Value(t158234), SITE(96941)); t158234; });
}
if (!equal(get(self, NM(152), SITE(96942)), null)) {
{
if (!truthy(get(self, NM(3028), SITE(96943)))) {
(void)({ const double t158238 = ({ Value t158237 = get(self, NM(152), SITE(96944)); Jmin(num(t158237), (num(({ const Value t158235 = self; ({ const Value t158236[] = {s2_68299, v_68300}; invoke(t158235, NM(1893), SITE(96945), t158236, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t158238), SITE(96946)); t158238; });
}
if (truthy(get(self, NM(3028), SITE(96947)))) {
{
(void)({ const double t158239 = Jmax(0.0, (num(get(q2_68303, NM(302), SITE(96948))) - 1.0)); set(self, NM(152), Value(t158239), SITE(96949)); t158239; });
Value w_68309 = ({ const Value t158240 = self; ({ const Value t158241[] = {(truthy(get(self, NM(459), SITE(96952))) ? ({ const Value t158242 = self; ({ const Value t158243[] = {s2_68299, v_68300}; invoke(t158242, NM(615), SITE(96950), t158243, uint32_t(2)); }); }) : ({ const Value t158244 = self; ({ const Value t158245[] = {s2_68299, v_68300}; invoke(t158244, NM(611), SITE(96951), t158245, uint32_t(2)); }); }))}; invoke(t158240, NM(440), SITE(96953), t158241, uint32_t(1)); }); });
if (truthy(({ const Value t158246 = get(self, NM(459), SITE(96954)); truthy(t158246) ? t158246 : Value(less(w_68309, Value(G.SLIM_1769), 3)); }))) {
(void)({ const Value t158249 = (less(w_68309, get(self, NM(62), SITE(96957)), 0) ? Value(Jmax(num(w_68309), ({ Value t158248 = get(self, NM(62), SITE(96955)); (num(t158248) - (0.5 * num(({ const Value t158247 = get(T6_68302, NM(3029), SITE(96956)); truthy(t158247) ? t158247 : Value(0.0); })))); }))) : w_68309); set(self, NM(62), t158249, SITE(96958)); t158249; });
} else {
if (less(w_68309, Value((num(get(self, NM(62), SITE(96959))) - 0.02)), 0)) {
{
Value near14_68310 = ({ const Value t158250 = self; ({ const Value t158251[] = {({ const Value t158252 = self; ({ const Value t158253[] = {s2_68299, Value((num(v_68300) * 0.32))}; invoke(t158252, NM(611), SITE(96960), t158253, uint32_t(2)); }); })}; invoke(t158250, NM(440), SITE(96961), t158251, uint32_t(1)); }); }); Value soon2_68311 = ({ const Value t158254 = self; ({ const Value t158255[] = {({ const Value t158256 = self; ({ const Value t158257[] = {s2_68299, Value((num(v_68300) * 0.62))}; invoke(t158256, NM(611), SITE(96962), t158257, uint32_t(2)); }); })}; invoke(t158254, NM(440), SITE(96963), t158255, uint32_t(1)); }); });
(void)({ const double t158264 = Jmax(num(w_68309), ({ Value t158263 = get(self, NM(62), SITE(96964)); Jmin(num(t158263), num((truthy(({ const bool t158262 = less(soon2_68311, Value((num(get(self, NM(62), SITE(96966))) - 0.02)), 3); !t158262 ? Value(t158262) : ({ const Value t158260 = self; ({ const Value t158261[] = {s2_68299, v_68300, Value(2.9)}; invoke(t158260, NM(3052), SITE(96967), t158261, uint32_t(3)); }); }); })) ? soon2_68311 : (truthy(({ const Value t158258 = self; ({ const Value t158259[] = {s2_68299, v_68300, Value(1.7)}; invoke(t158258, NM(3052), SITE(96965), t158259, uint32_t(3)); }); })) ? near14_68310 : w_68309)))); })); set(self, NM(62), Value(t158264), SITE(96968)); t158264; });
if (less(w_68309, Value(G.SLIM_1769), 0)) {
(void)({ const Value t158265 = get(T6_68302, NM(507), SITE(96969)); set(self, NM(2396), t158265, SITE(96970)); t158265; });
}
}
} else {
(void)({ const Value t158266 = w_68309; set(self, NM(62), t158266, SITE(96971)); t158266; });
}
}
if (truthy(({ const bool t158272 = !truthy(get(self, NM(459), SITE(96972))); !t158272 ? Value(t158272) : ({ const bool t158271 = ({ Value t158267 = get(self, NM(62), SITE(96973)); less(t158267, Value(G.SLIM_1769), 0); }); t158271 ? Value(t158271) : ({ const bool t158270 = less(v_68300, Value(4.0), 0); !t158270 ? Value(t158270) : ({ const Value t158268 = self; ({ const Value t158269[] = {s2_68299, Value(40.0)}; invoke(t158268, NM(101), SITE(96974), t158269, uint32_t(2)); }); }); }); }); }))) {
{
(void)({ const bool t158273 = false; set(self, NM(3028), Value(t158273), SITE(96975)); t158273; });
(void)({ const double t158276 = (num(({ const Value t158274 = self; ({ const Value t158275[] = {s2_68299, v_68300}; invoke(t158274, NM(1893), SITE(96976), t158275, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t158276), SITE(96977)); t158276; });
}
}
}
}
}
} else {
(void)({ const bool t158277 = false; set(self, NM(3028), Value(t158277), SITE(96978)); t158277; });
}
Value over25_68305 = get(self, NM(3037), SITE(96979)); Value d_68306 = (truthy(over25_68305) ? ({ const Value t158278 = self; ({ const Value t158279[] = {s2_68299, ({ const Value t158280 = self; ({ const Value t158281[] = {v_68300, Value(1.8)}; invoke(t158280, NM(656), SITE(96980), t158281, uint32_t(2)); }); })}; invoke(t158278, NM(740), SITE(96981), t158279, uint32_t(2)); }); }) : null);
(void)({ const Value t158282 = d_68306; set(self, NM(146), t158282, SITE(96982)); t158282; });
if (truthy(get(self, NM(629), SITE(96983)))) {
{
if ((equal(d_68306, null) || less(d_68306, ({ const Value t158283 = self; ({ const Value t158284[] = {v_68300}; invoke(t158283, NM(656), SITE(96984), t158284, uint32_t(1)); }); }), 1))) {
(void)({ const bool t158285 = false; set(self, NM(629), Value(t158285), SITE(96985)); t158285; });
} else {
if (equal(get(self, NM(152), SITE(96986)), null)) {
(void)({ const double t158286 = 0.0; set(self, NM(152), Value(t158286), SITE(96987)); t158286; });
}
}
}
} else {
if ((!equal(d_68306, null) && less(d_68306, ({ const Value t158287 = self; ({ const Value t158288[] = {v_68300}; invoke(t158287, NM(656), SITE(96988), t158288, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t158289 = get(T6_68302, NM(143), SITE(96989)); less(t158289, Value((num(get(q2_68303, NM(126), SITE(96990))) - 0.5)), 1); }) && less(d_68306, Value(Jmax(3.0, (num(v_68300) * 0.3))), 0))) {
{
(void)({ const bool t158290 = true; set(self, NM(629), Value(t158290), SITE(96991)); t158290; });
(void)({ const double t158292 = Jround(Jmax(0.0, ({ Value t158291 = get(T6_68302, NM(143), SITE(96992)); (num(t158291) - num(get(q2_68303, NM(126), SITE(96993)))); }))); set(self, NM(152), Value(t158292), SITE(96994)); t158292; });
}
} else {
if (!equal(get(self, NM(152), SITE(96995)), null)) {
{
(void)({ const Value t158293 = null; set(self, NM(152), t158293, SITE(96996)); t158293; });
(void)({ const double t158295 = Jmax(0.0, (Jmin(num(N8_68301), num(({ const Value t158294[] = {q2_68303, Value(1.0)}; call(G.lanesOf_300, undefined, t158294, uint32_t(2)); }))) - 1.0)); set(self, NM(117), Value(t158295), SITE(96997)); t158295; });
}
}
}
}
}
}
return undefined;
}
// nerve 53884
Value w10673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68464 = c[0]; 
return ({ const Value t158681 = o_68464; Value t158680 = get(t158681, NM(3057), SITE(97371)); if (t158680.none()) { t158680 = Value((0.04 + (0.34 * num(({ const Value t158682 = get(self, NM(807), SITE(97373)); invoke(t158682, NM(1391), SITE(97374), nullptr, uint32_t(0)); }))))); set(t158681, NM(3057), t158680, SITE(97372)); } t158680; });
}
// jump 54009
Value w10685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68534 = c[0]; Value v_68535 = c[1]; Value N8_68536 = c[2]; Value t_68537 = c[3]; Value me_68538 = c[4]; Value rel_68539 = c[5]; 
Value T6_68540 = get(self, NM(807), SITE(97596));
if (({ Value t158883 = get(o_68534, NM(3059), SITE(97597)); less(t158883, get(T6_68540, NM(507), SITE(97598)), 1); })) {
return undefined;
}
Value soon2_68541 = ({ const Value t158884 = self; invoke(t158884, NM(1322), SITE(97599), nullptr, uint32_t(0)); }); Value nerve_68542 = ({ Value t158888 = ({ Value t158887 = ({ const Value t158885 = self; ({ const Value t158886[] = {o_68534}; invoke(t158885, NM(3057), SITE(97600), t158886, uint32_t(1)); }); }); add(t158887, Value((less(get(o_68534, NM(85), SITE(97601)), Value(7.0), 1) ? G.SOONER_1770 : 0.0))); }); add(t158888, Value((1.9 * num(soon2_68541)))); }); double g_68543 = Jmax(0.0, ({ double t158891 = ({ Value t158889 = get(o_68534, NM(103), SITE(97602)); (num(t158889) - num(get(T6_68540, NM(103), SITE(97603)))); }); (t158891 - (num(({ Value t158890 = get(o_68534, NM(85), SITE(97604)); add(t158890, get(T6_68540, NM(85), SITE(97605))); })) / 2.0)); })); double W9_68544 = Jmin(9.0, num(add(add(t_68537, Value((num(add(({ Value t158892 = get(o_68534, NM(85), SITE(97606)); add(t158892, get(T6_68540, NM(85), SITE(97607))); }), Value(6.0))) / Jmax(2.0, num(rel_68539))))), Value(1.0)))); double lazy_68545 = ((equal(N8_68536, Value(1.0)) && !truthy(({ const Value t158893 = self; ({ const Value t158894[] = {({ Value t158895 = get(T6_68540, NM(103), SITE(97608)); add(t158895, Value((num(v_68535) * 1.5))); })}; invoke(t158893, NM(211), SITE(97609), t158894, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_68539, Value(5.0), 0) && less(t_68537, add(Value(0.8), nerve_68542), 0)) && ({ Value t158896 = get(o_68534, NM(1000), SITE(97610)); equal(t158896, ({ 0.0; undefined; })); }))) {
(void)({ const bool t158898 = less(({ const Value t158897 = T6_68540; invoke(t158897, NM(1391), SITE(97611), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_68534, NM(1000), Value(t158898), SITE(97612)); t158898; });
}
if (truthy(({ const Value t158905 = ({ const Value t158900 = ({ const bool t158899 = less(rel_68539, Value(5.0), 0); !t158899 ? Value(t158899) : get(o_68534, NM(1000), SITE(97613)); }); !truthy(t158900) ? t158900 : Value(less(t_68537, add(Value(0.8), nerve_68542), 0)); }); !truthy(t158905) ? t158905 : Value(less(get(({ const Value t158901 = T6_68540; ({ const Value t158902[] = {o_68534, get(o_68534, NM(81), SITE(97614)), ({ const Value t158904 = self; Value t158903 = get(t158904, NM(61), SITE(97615)); if (!truthy(t158903)) { t158903 = Value(object()); set(t158904, NM(61), t158903, SITE(97616)); } t158903; })}; invoke(t158901, NM(256), SITE(97617), t158902, uint32_t(3)); }); }), NM(149), SITE(97618)), Value(26.0), 1)); }))) {
{
(void)({ const Value t158906 = add(get(T6_68540, NM(507), SITE(97619)), Value(2.4)); set(o_68534, NM(3059), t158906, SITE(97620)); t158906; });
(void)({ const double t158907 = 2.4; set(o_68534, NM(3039), Value(t158907), SITE(97621)); t158907; });
({ const Value t158908 = get(self, NM(1973), SITE(97622)); const Value t158910 = get(t158908, NM(3039), SITE(97623)); const double t158911 = (num(t158910) + 1.0); set(t158908, NM(3039), Value(t158911), SITE(97624)); t158911; });
(void)({ const Value t158912 = self; ({ const Value t158913[] = {o_68534, Value(G.DOUBLE_1709), TX(11852)}; invoke(t158912, NM(2356), SITE(97625), t158913, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_68541, Value(0.0), 1) && less(rel_68539, Value(7.0), 0)) && less(t_68537, add(Value(2.6), nerve_68542), 0)) && less(({ const Value t158914 = get(o_68534, NM(3064), SITE(97626)); truthy(t158914) ? t158914 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_68534, NM(152), SITE(97627)), TX(2165))) && !truthy(get(o_68534, NM(850), SITE(97628)))) && ({ Value t158919 = get(({ const Value t158915 = T6_68540; ({ const Value t158916[] = {o_68534, get(o_68534, NM(81), SITE(97629)), ({ const Value t158918 = self; Value t158917 = get(t158918, NM(61), SITE(97630)); if (!truthy(t158917)) { t158917 = Value(object()); set(t158918, NM(61), t158917, SITE(97631)); } t158917; })}; invoke(t158915, NM(256), SITE(97632), t158916, uint32_t(3)); }); }), NM(149), SITE(97633)); less(t158919, add(Value(22.0), get(o_68534, NM(296), SITE(97634))), 1); }))) {
{
(void)({ const Value t158920 = add(get(T6_68540, NM(507), SITE(97635)), Value(3.0)); set(o_68534, NM(3059), t158920, SITE(97636)); t158920; });
(void)({ const double t158921 = 2.6; set(o_68534, NM(3039), Value(t158921), SITE(97637)); t158921; });
(void)({ const bool t158922 = true; set(o_68534, NM(3065), Value(t158922), SITE(97638)); t158922; });
(void)({ const Value t158924 = add(({ const Value t158923 = get(o_68534, NM(3064), SITE(97639)); truthy(t158923) ? t158923 : Value(0.0); }), Value(1.0)); set(o_68534, NM(3064), t158924, SITE(97640)); t158924; });
return undefined;
}
}
(void)({ const Value t158925 = soon2_68541; set(get(self, NM(857), SITE(97641)), NM(1000), t158925, SITE(97642)); t158925; });
Value r4_68546 = ({ const Value t158926 = self; ({ const Value t158927[] = {o_68534, t_68537, me_68538, Value(W9_68544)}; invoke(t158926, NM(762), SITE(97643), t158927, uint32_t(4)); }); });
(void)({ const double t158928 = 0.0; set(get(self, NM(857), SITE(97644)), NM(1000), Value(t158928), SITE(97645)); t158928; });
if (truthy(r4_68546)) {
{
if (((({ Value t158929 = get(r4_68546, NM(3036), SITE(97646)); less(t158929, add(nerve_68542, Value(lazy_68545)), 1); }) && (g_68543 > 1.6)) || less(get(r4_68546, NM(1079), SITE(97647)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t158930 = add(get(T6_68540, NM(507), SITE(97648)), Value(1.6)); set(o_68534, NM(3059), t158930, SITE(97649)); t158930; });
Value why_68547 = (truthy(get(r4_68546, NM(442), SITE(97655))) ? TX(11855) : (truthy(get(r4_68546, NM(3037), SITE(97654))) ? TX(3051) : (truthy(({ const Value t158931[] = {get(r4_68546, NM(522), SITE(97650)), ({ const Value t158932 = get(T6_68540, NM(4), SITE(97651)); ({ const Value t158933[] = {get(o_68534, NM(103), SITE(97652))}; invoke(t158932, NM(661), SITE(97653), t158933, uint32_t(1)); }); })}; call(G.S__1774, undefined, t158931, uint32_t(2)); })) ? TX(2330) : TX(1407))));
(void)({ const Value t158934 = self; ({ const Value t158935[] = {o_68534, r4_68546, t_68537, why_68547, ((less(get(r4_68546, NM(3036), SITE(97657)), Value(0.7), 1) && less(soon2_68541, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_68547, TX(1407)) ? (less(({ const Value t158936 = T6_68540; invoke(t158936, NM(1391), SITE(97656), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1707 : G.DOUBLE_1709) : G.LONG3_1708)))}; invoke(t158934, NM(3060), SITE(97658), t158935, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_68537, add(Value(1.35), ({ const Value t158937 = self; ({ const Value t158938[] = {o_68534}; invoke(t158937, NM(3057), SITE(97659), t158938, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t158939 = add(get(T6_68540, NM(507), SITE(97660)), Value(2.4)); set(o_68534, NM(3059), t158939, SITE(97661)); t158939; });
if (((((!truthy(get(T6_68540, NM(1149), SITE(97662))) && less(rel_68539, Value(5.0), 1)) && (std::fabs(({ Value t158942 = get(o_68534, NM(81), SITE(97663)); (num(t158942) - num(({ const Value t158940 = self; ({ const Value t158941[] = {get(self, NM(753), SITE(97664))}; invoke(t158940, NM(8), SITE(97665), t158941, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_68534, NM(81), SITE(97666)), Value(0.5), 0)) && less(get(T6_68540, NM(143), SITE(97667)), Value(0.6), 0))) {
return ({ const Value t158943 = self; ({ const Value t158944[] = {o_68534, rel_68539, Value(g_68543)}; invoke(t158943, NM(1500), SITE(97668), t158944, uint32_t(3)); }); });
}
(void)({ const double t158945 = 2.6; set(o_68534, NM(3039), Value(t158945), SITE(97669)); t158945; });
({ const Value t158946 = get(self, NM(1973), SITE(97670)); const Value t158948 = get(t158946, NM(3039), SITE(97671)); const double t158949 = (num(t158948) + 1.0); set(t158946, NM(3039), Value(t158949), SITE(97672)); t158949; });
(void)({ const Value t158950 = self; ({ const Value t158951[] = {o_68534, Value(G.LONG3_1708), TX(11852)}; invoke(t158950, NM(2356), SITE(97673), t158951, uint32_t(3)); }); });
return undefined;
}
// react 54055
Value w10687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68556 = c[0]; Value s2_68557 = c[1]; Value v_68558 = c[2]; Value N8_68559 = c[3]; Value t158965 = c[4]; if (t158965.undef()) t158965 = ({ const Value t158966 = self; ({ const Value t158967[] = {get(self, NM(753), SITE(97692))}; invoke(t158966, NM(8), SITE(97693), t158967, uint32_t(1)); }); }); Value goal_68560 = t158965; 
Value T6_68561 = get(self, NM(807), SITE(97694)); Value me_68562 = ({ const Value t158968 = self; ({ const Value t158969[] = {get(T6_68561, NM(143), SITE(97695))}; invoke(t158968, NM(8), SITE(97696), t158969, uint32_t(1)); }); });
(void)({ const double t158970 = Jmax(0.0, (num(get(self, NM(2450), SITE(97697))) - num(dt_68556))); set(self, NM(2450), Value(t158970), SITE(97698)); t158970; });
for (Walk t158971(get(T6_68561, NM(117), SITE(97699))); t158971.next();) { Value o_68565 = t158971.now();
if (((less(get(o_68565, NM(3039), SITE(97700)), Value(0.0), 1) && less(get(o_68565, NM(370), SITE(97701)), Value(0.0), 1)) && !truthy(get(o_68565, NM(757), SITE(97702))))) {
{
for (Walk t158972(get(T6_68561, NM(117), SITE(97703))); t158972.next();) { Value q2_68566 = t158972.now();
if (((((((!equal(q2_68566, o_68565) && less(get(q2_68566, NM(370), SITE(97704)), Value(0.0), 1)) && !truthy(get(q2_68566, NM(757), SITE(97705)))) && ({ Value t158973 = get(q2_68566, NM(103), SITE(97706)); less(t158973, get(o_68565, NM(103), SITE(97707)), 1); })) && (std::fabs(({ Value t158974 = get(q2_68566, NM(81), SITE(97708)); (num(t158974) - num(get(o_68565, NM(81), SITE(97709)))); })) < 0.58)) && ({ double t158979 = ({ double t158977 = ({ Value t158975 = get(q2_68566, NM(103), SITE(97710)); (num(t158975) - num(get(o_68565, NM(103), SITE(97711)))); }); (t158977 - (num(({ Value t158976 = get(q2_68566, NM(85), SITE(97712)); add(t158976, get(o_68565, NM(85), SITE(97713))); })) / 2.0)); }); (t158979 < (5.0 + (Jmax(0.0, ({ Value t158978 = get(o_68565, NM(296), SITE(97714)); (num(t158978) - num(get(q2_68566, NM(296), SITE(97715)))); })) * 2.4))); })) && !less(get(q2_68566, NM(3039), SITE(97716)), Value(0.3), 1))) {
(void)({ const Value t158980 = add(get(o_68565, NM(3039), SITE(97717)), Value(0.4)); set(q2_68566, NM(3039), t158980, SITE(97718)); t158980; });
}
}
}
}
}
bool shut3_68563 = (equal(N8_68559, Value(1.0)) && !truthy(({ const Value t158981 = self; ({ const Value t158982[] = {add(s2_68557, Value((num(v_68558) * 1.5)))}; invoke(t158981, NM(211), SITE(97719), t158982, uint32_t(1)); }); })));
bool shoved_68564 = false;
for (Walk t158983(get(T6_68561, NM(117), SITE(97720))); t158983.next();) { Value o_68567 = t158983.now();
{
if (truthy(({ const Value t158985 = get(o_68567, NM(757), SITE(97721)); truthy(t158985) ? t158985 : ({ const Value t158984 = get(o_68567, NM(838), SITE(97722)); !truthy(t158984) ? t158984 : Value(less(get(o_68567, NM(370), SITE(97723)), Value(0.0), 1)); }); }))) {
continue;
}
double d_68568 = (num(get(o_68567, NM(103), SITE(97724))) - num(s2_68557)); double half6_68569 = (num(({ Value t158986 = get(o_68567, NM(85), SITE(97725)); add(t158986, get(T6_68561, NM(85), SITE(97726))); })) / 2.0); double g_68570 = (std::fabs(d_68568) - half6_68569);
if ((g_68570 > 700.0)) {
continue;
}
Value NEAR8_68571 = ({ const Value t158987 = self; ({ const Value t158988[] = {o_68567}; invoke(t158987, NM(450), SITE(97727), t158988, uint32_t(1)); }); });
if (less(get(o_68567, NM(370), SITE(97728)), Value(0.0), 1)) {
{
double lat2_68572 = std::fabs((num(get(o_68567, NM(81), SITE(97729))) - num(me_68562))); bool path4_68573 = less(Value(Jmin(lat2_68572, std::fabs((num(get(o_68567, NM(81), SITE(97730))) - num(goal_68560))))), NEAR8_68571, 0); double rel_68574 = (num(v_68558) - num(get(o_68567, NM(296), SITE(97731))));
if (!path4_68573) {
{
(void)({ const double t158989 = 0.0; set(o_68567, NM(3039), Value(t158989), SITE(97732)); t158989; });
if (({ Value t158990 = get(o_68567, NM(3030), SITE(97733)); !equal(t158990, ({ 0.0; undefined; })); })) {
{
Value low9_68578 = ((less(get(o_68567, NM(753), SITE(97738)), Value(0.0), 1) && (d_68568 > 0.0)) ? Value(({ Value t158992 = get(o_68567, NM(3030), SITE(97734)); Jmax(num(t158992), ({ Value t158991 = get(o_68567, NM(2537), SITE(97735)); Jmin(num(t158991), num(get(o_68567, NM(296), SITE(97736)))); })); })) : get(o_68567, NM(3030), SITE(97737)));
(void)({ const double t158994 = Jmax(num(low9_68578), ({ Value t158993 = get(o_68567, NM(296), SITE(97739)); (num(t158993) - (((d_68568 < 0.0) ? 22.0 : 10.0) * num(dt_68556))); })); set(o_68567, NM(296), Value(t158994), SITE(97740)); t158994; });
if (less(get(o_68567, NM(296), SITE(97741)), low9_68578, 2)) {
(void)({ const Value t158995 = ({ 0.0; undefined; }); set(o_68567, NM(3030), t158995, SITE(97742)); t158995; });
}
}
}
}
}
if (((((({ Value t158996 = get(o_68567, NM(3008), SITE(97743)); !equal(t158996, ({ 0.0; undefined; })); }) && (d_68568 > 0.0)) && less(Value(lat2_68572), add(NEAR8_68571, Value(0.1)), 0)) && less(get(o_68567, NM(296), SITE(97744)), Value(9.0), 0)) && (rel_68574 > 3.0))) {
(void)({ const Value t158997 = o_68567; const Value t158999 = get(t158997, NM(296), SITE(97745)); const Value t159000 = add(t158999, Value(((((g_68570 > 14.0) || (lat2_68572 > 0.3)) ? 6.0 : 4.0) * num(dt_68556)))); set(t158997, NM(296), t159000, SITE(97746)); t159000; });
}
double t0_68575 = ((g_68570 < 0.0) ? 0.0 : ((rel_68574 > 0.3) ? (g_68570 / rel_68574) : 99.0));
if (less(get(o_68567, NM(3039), SITE(97747)), Value(0.0), 1)) {
{
(void)({ const Value t159001 = o_68567; const Value t159003 = get(t159001, NM(3039), SITE(97748)); const double t159004 = (num(t159003) - num(dt_68556)); set(t159001, NM(3039), Value(t159004), SITE(97749)); t159004; });
if ((({ Value t159005 = get(o_68567, NM(296), SITE(97750)); less(t159005, add(v_68558, Value(3.0)), 0); }) && !equal(get(o_68567, NM(152), SITE(97751)), TX(2165)))) {
(void)({ const Value t159006 = o_68567; const Value t159008 = get(t159006, NM(296), SITE(97752)); const Value t159009 = add(t159008, Value(((truthy(({ const Value t159012 = get(o_68567, NM(3065), SITE(97757)); !truthy(t159012) ? t159012 : Value((t0_68575 > 1.0)); })) ? (2.4 + (less(get(o_68567, NM(60), SITE(97754)), Value(0.0), 0) ? (-num(get(o_68567, NM(60), SITE(97753)))) : 0.0)) : (truthy(({ const Value t159010 = G.TRACTOR_1760; ({ const Value t159011[] = {get(o_68567, NM(152), SITE(97755))}; invoke(t159010, NM(84), SITE(97756), t159011, uint32_t(1)); }); })) ? 1.5 : (shut3_68563 ? 11.0 : 6.5))) * num(dt_68556)))); set(t159006, NM(296), t159009, SITE(97758)); t159009; });
}
}
} else {
(void)({ const bool t159013 = false; set(o_68567, NM(3065), Value(t159013), SITE(97759)); t159013; });
}
double t_68576 = ((g_68570 < 0.0) ? 0.0 : ((rel_68574 > 0.3) ? (g_68570 / rel_68574) : 99.0)); double far8_68577 = Jmin(1.5, ((2.0 * half6_68569) / Jmax(1.0, rel_68574)));
if (((({ Value t159014 = get(o_68567, NM(3008), SITE(97760)); !equal(t159014, ({ 0.0; undefined; })); }) && (d_68568 > (-half6_68569))) && (t_68576 < 2.8))) {
{
Value B14_68579 = ({ const Value t159015 = self; ({ const Value t159016[] = {Value(t_68576), Value((t_68576 + far8_68577)), o_68567}; invoke(t159015, NM(1274), SITE(97761), t159016, uint32_t(3)); }); }); Value z_68580 = ({ const Value t159017 = get(T6_68561, NM(4), SITE(97762)); ({ const Value t159018[] = {get(o_68567, NM(103), SITE(97763)), get(o_68567, NM(3008), SITE(97764)), Value(1.0)}; invoke(t159017, NM(522), SITE(97765), t159018, uint32_t(3)); }); });
if (truthy(({ const Value t159022 = ({ const Value t159019 = self; ({ const Value t159020[] = {o_68567, B14_68579, z_68580, Value(0.05)}; invoke(t159019, NM(1985), SITE(97766), t159020, uint32_t(4)); }); }); !truthy(t159022) ? t159022 : Value(!({ Value t159021 = get(o_68567, NM(1763), SITE(97767)); less(t159021, get(T6_68561, NM(507), SITE(97768)), 1); })); }))) {
{
Value r4_68581 = ({ const Value t159023 = self; ({ const Value t159024[] = {o_68567, Value(t_68576), B14_68579, Value(Jmin(9.0, ((t_68576 + far8_68577) + 1.5)))}; invoke(t159023, NM(762), SITE(97769), t159024, uint32_t(4)); }); });
if (truthy(r4_68581)) {
{
(void)({ const Value t159025 = add(get(T6_68561, NM(507), SITE(97770)), Value(0.25)); set(o_68567, NM(1763), t159025, SITE(97771)); t159025; });
(void)({ const Value t159026 = self; ({ const Value t159027[] = {o_68567, r4_68581, Value(t_68576), (truthy(get(r4_68581, NM(442), SITE(97772))) ? TX(11855) : TX(1407))}; invoke(t159026, NM(3060), SITE(97773), t159027, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t159028 = get(o_68567, NM(3008), SITE(97774)); !equal(t159028, ({ 0.0; undefined; })); }) && ({ Value t159029 = get(o_68567, NM(3008), SITE(97775)); less(t159029, Value((num(get(get(T6_68561, NM(707), SITE(97776)), NM(126), SITE(97777))) - 0.7)), 1); }))) {
(void)({ const Value t159030 = self; ({ const Value t159031[] = {o_68567, me_68562}; invoke(t159030, NM(681), SITE(97778), t159031, uint32_t(2)); }); });
}
if (({ Value t159032 = get(o_68567, NM(3008), SITE(97779)); !equal(t159032, ({ 0.0; undefined; })); })) {
{
if (((((g_68570 > 1.0) && ({ Value t159033 = get(o_68567, NM(3009), SITE(97780)); less(t159033, get(T6_68561, NM(507), SITE(97781)), 1); })) && equal(({ Value t159035; t159035 = ({ const Value t159036 = get(get(T6_68561, NM(1059), SITE(97782)), NM(1850), SITE(97783)); if (t159036.none()) goto L159034; get(t159036, NM(1424), SITE(97784)); }); L159034: t159035; }), o_68567)) && ({ Value t159037 = get(o_68567, NM(81), SITE(97785)); less(t159037, add(get(get(T6_68561, NM(707), SITE(97786)), NM(126), SITE(97787)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_68568 > ((-half6_68569) - 1.0)) && (((d_68568 < (half6_68569 + 5.0)) || ((rel_68574 > 0.0) && (t_68576 < 2.6))) || ({ Value t159038 = get(o_68567, NM(3066), SITE(97788)); less(t159038, get(T6_68561, NM(507), SITE(97789)), 1); }))) || (less(v_68558, Value((-0.3)), 0) && (d_68568 < (half6_68569 + 2.0))))) {
(void)({ const Value t159039 = get(T6_68561, NM(1059), SITE(97790)); ({ const Value t159040[] = {o_68567, get(o_68567, NM(3008), SITE(97791)), Value(0.7), Value(true)}; invoke(t159039, NM(2222), SITE(97792), t159040, uint32_t(4)); }); });
} else {
(void)({ const Value t159041 = self; ({ const Value t159042[] = {o_68567}; invoke(t159041, NM(690), SITE(97793), t159042, uint32_t(1)); }); });
}
}
}
if (((((d_68568 < 0.0) && path4_68573) && less(v_68558, Value((-0.3)), 0)) && ({ Value t159043 = get(o_68567, NM(3008), SITE(97794)); equal(t159043, ({ 0.0; undefined; })); }))) {
{
double u_68582 = (num(get(o_68567, NM(296), SITE(97795))) - num(v_68558)); double tb_68583 = (g_68570 / Jmax(0.5, u_68582));
if (less(Value(tb_68583), add(Value(4.0), ({ const Value t159044[] = {o_68567}; call(G.tailOf_1747, undefined, t159044, uint32_t(1)); })), 0)) {
(void)({ const Value t159045 = self; ({ const Value t159046[] = {o_68567, Value(tb_68583), ({ const Value t159047 = self; ({ const Value t159048[] = {Value(Jmin(tb_68583, 4.0)), Value((tb_68583 + ((2.0 * half6_68569) / Jmax(1.0, u_68582)))), o_68567}; invoke(t159047, NM(1274), SITE(97796), t159048, uint32_t(3)); }); }), Value(g_68570), Value(u_68582)}; invoke(t159045, NM(3067), SITE(97797), t159046, uint32_t(5)); }); });
}
}
}
if (((((((((d_68568 > 0.0) && path4_68573) && less(v_68558, Value(3.0), 1)) && less(v_68558, Value(24.0), 0)) && ({ Value t159049 = get(o_68567, NM(3008), SITE(97798)); equal(t159049, ({ 0.0; undefined; })); })) && !equal(get(o_68567, NM(152), SITE(97799)), TX(2165))) && (g_68570 < ((num(v_68558) * 2.3) + 3.0))) && (rel_68574 > (-1.5)))) {
{
(void)({ const Value t159052 = ({ Value t159051 = ({ const Value t159050 = get(o_68567, NM(3068), SITE(97800)); truthy(t159050) ? t159050 : Value(0.0); }); add(t159051, Value((num(dt_68556) * ((g_68570 < ((num(v_68558) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_68567, NM(3068), t159052, SITE(97801)); t159052; });
if (((({ Value t159056 = get(o_68567, NM(3068), SITE(97802)); less(t159056, ({ const Value t159054 = o_68567; Value t159053 = get(t159054, NM(3069), SITE(97803)); if (t159053.none()) { t159053 = Value((3.5 + (3.0 * num(({ const Value t159055 = T6_68561; invoke(t159055, NM(1391), SITE(97805), nullptr, uint32_t(0)); }))))); set(t159054, NM(3069), t159053, SITE(97804)); } t159053; }), 1); }) && !({ Value t159057 = get(o_68567, NM(3059), SITE(97806)); less(t159057, get(T6_68561, NM(507), SITE(97807)), 1); })) && ({ Value t159062 = get(({ const Value t159058 = T6_68561; ({ const Value t159059[] = {o_68567, get(o_68567, NM(81), SITE(97808)), ({ const Value t159061 = self; Value t159060 = get(t159061, NM(61), SITE(97809)); if (!truthy(t159060)) { t159060 = Value(object()); set(t159061, NM(61), t159060, SITE(97810)); } t159060; })}; invoke(t159058, NM(256), SITE(97811), t159059, uint32_t(3)); }); }), NM(149), SITE(97812)); less(t159062, Value((25.0 + (2.0 * num(get(o_68567, NM(296), SITE(97813)))))), 1); }))) {
{
(void)({ const Value t159063 = add(get(T6_68561, NM(507), SITE(97814)), Value(0.7)); set(o_68567, NM(3059), t159063, SITE(97815)); t159063; });
Value B14_68584 = ({ const Value t159064 = self; ({ const Value t159065[] = {Value(1.0), Value(4.0), o_68567}; invoke(t159064, NM(1274), SITE(97816), t159065, uint32_t(3)); }); });
(void)({ const double t159066 = 1.0; set(get(self, NM(857), SITE(97817)), NM(1000), Value(t159066), SITE(97818)); t159066; });
Value r4_68585 = ({ const Value t159067 = self; ({ const Value t159068[] = {o_68567, Value(2.4), B14_68584, Value(7.0)}; invoke(t159067, NM(762), SITE(97819), t159068, uint32_t(4)); }); });
(void)({ const double t159069 = 0.0; set(get(self, NM(857), SITE(97820)), NM(1000), Value(t159069), SITE(97821)); t159069; });
if (truthy(({ const Value t159071 = ({ const Value t159070 = r4_68585; !truthy(t159070) ? t159070 : Value(!less(get(r4_68585, NM(1079), SITE(97822)), Value(0.0), 1)); }); !truthy(t159071) ? t159071 : Value(!truthy(get(r4_68585, NM(3037), SITE(97823)))); }))) {
{
(void)({ const double t159072 = 0.0; set(o_68567, NM(3068), Value(t159072), SITE(97824)); t159072; });
(void)({ const double t159073 = 0.0; set(o_68567, NM(3039), Value(t159073), SITE(97825)); t159073; });
(void)({ const Value t159074 = add(get(T6_68561, NM(507), SITE(97826)), Value(7.0)); set(o_68567, NM(3066), t159074, SITE(97827)); t159074; });
(void)({ const double t159075 = 7.0; set(o_68567, NM(2980), Value(t159075), SITE(97828)); t159075; });
(void)({ const Value t159076 = self; ({ const Value t159077[] = {o_68567, r4_68585, Value(2.4), (truthy(get(r4_68585, NM(442), SITE(97829))) ? TX(11855) : TX(1407))}; invoke(t159076, NM(3060), SITE(97830), t159077, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_68567, NM(3068), SITE(97831)), Value(0.0), 1)) {
(void)({ const Value t159078 = o_68567; const Value t159080 = get(t159078, NM(3068), SITE(97832)); const double t159081 = (num(t159080) - num(dt_68556)); set(t159078, NM(3068), Value(t159081), SITE(97833)); t159081; });
}
}
if ((((d_68568 > 0.0) && path4_68573) && less(v_68558, Value(2.0), 1))) {
{
if ((t_68576 < 2.2)) {
(void)({ const bool t159082 = true; set(T6_68561, NM(1164), Value(t159082), SITE(97834)); t159082; });
}
if ((((less(N8_68559, Value(1.0), 1) && less(get(o_68567, NM(753), SITE(97835)), Value(0.0), 1)) && less(Value(t_68576), ({ const Value t159083 = self; ({ const Value t159084[] = {o_68567}; invoke(t159083, NM(1771), SITE(97836), t159084, uint32_t(1)); }); }), 0)) && ({ Value t159085 = get(o_68567, NM(3070), SITE(97837)); equal(t159085, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t159087 = less(({ const Value t159086 = T6_68561; invoke(t159086, NM(1391), SITE(97838), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_68567, NM(3070), Value(t159087), SITE(97839)); t159087; });
if (truthy(get(o_68567, NM(3070), SITE(97840)))) {
{
(void)({ const double t159088 = 4.0; set(o_68567, NM(2980), Value(t159088), SITE(97841)); t159088; });
(void)({ const double t159089 = 0.0; set(o_68567, NM(2981), Value(t159089), SITE(97842)); t159089; });
}
}
}
}
if ((((less(Value(t_68576), ({ Value t159093 = ({ double t159092 = (3.7 + (1.7 * num(({ const Value t159090 = self; invoke(t159090, NM(1322), SITE(97843), nullptr, uint32_t(0)); })))); add(Value(t159092), ({ const Value t159091[] = {o_68567}; call(G.tailOf_1747, undefined, t159091, uint32_t(1)); })); }); add(t159093, Value((less(get(o_68567, NM(85), SITE(97844)), Value(7.0), 1) ? G.SOONER_1770 : 0.0))); }), 0) || ((g_68570 < 1.6) && (rel_68574 > (-0.4)))) && ({ Value t159094 = get(o_68567, NM(3008), SITE(97845)); equal(t159094, ({ 0.0; undefined; })); })) && !(less(get(o_68567, NM(3039), SITE(97846)), Value(0.0), 1) && (rel_68574 < 9.0)))) {
{
Value B14_68586 = ({ const Value t159095 = self; ({ const Value t159096[] = {Value(Jmin(t_68576, 4.0)), Value((t_68576 + far8_68577)), o_68567}; invoke(t159095, NM(1274), SITE(97847), t159096, uint32_t(3)); }); });
if (truthy(({ const Value t159100 = ({ const Value t159097 = self; ({ const Value t159098[] = {o_68567, B14_68586}; invoke(t159097, NM(1985), SITE(97848), t159098, uint32_t(2)); }); }); !truthy(t159100) ? t159100 : Value(!truthy(({ const Value t159099 = get(T6_68561, NM(2218), SITE(97849)); !truthy(t159099) ? t159099 : Value((rel_68574 < 9.0)); }))); }))) {
(void)({ const Value t159101 = self; ({ const Value t159102[] = {o_68567, v_68558, N8_68559, Value(t_68576), B14_68586, Value(rel_68574)}; invoke(t159101, NM(2268), SITE(97850), t159102, uint32_t(6)); }); });
}
}
}
if ((((lat2_68572 < (num(NEAR8_68571) - 0.06)) && (rel_68574 < 12.0)) && (({ Value t159103 = get(o_68567, NM(3008), SITE(97851)); equal(t159103, ({ 0.0; undefined; })); }) || (g_68570 < 4.0)))) {
{
double g0_68587 = (1.2 + (0.22 * Jmin(num(v_68558), 14.0))); double b_68588 = ((rel_68574 > 0.0) ? ((rel_68574 * rel_68574) / (2.0 * Jmax(0.4, (g_68570 - g0_68587)))) : 0.0); double a2_68589 = Jmax(((b_68588 > 1.6) ? (b_68588 * 1.15) : 0.0), ((g_68570 < g0_68587) ? ((g0_68587 - g_68570) * 2.5) : 0.0));
if ((a2_68589 > 0.0)) {
{
(void)({ const Value t159105 = o_68567; Value t159104 = get(t159105, NM(3030), SITE(97852)); if (t159104.none()) { t159104 = get(o_68567, NM(296), SITE(97854)); set(t159105, NM(3030), t159104, SITE(97853)); } t159104; });
(void)({ const double t159110 = ({ Value t159109 = get(o_68567, NM(296), SITE(97855)); Jmax(num(t159109), ({ Value t159108 = add(v_68558, Value(1.5)); Jmin(num(t159108), num(({ Value t159107 = get(o_68567, NM(296), SITE(97856)); add(t159107, Value(((Jmin(6.0, a2_68589) + Jmax(0.0, (-num(({ const Value t159106 = get(o_68567, NM(60), SITE(97857)); truthy(t159106) ? t159106 : Value(0.0); }))))) * num(dt_68556)))); }))); })); }); set(o_68567, NM(296), Value(t159110), SITE(97858)); t159110; });
(void)(shoved_68564 = true);
}
}
}
}
if (((lat2_68572 < (num(NEAR8_68571) - 0.06)) && (g_68570 < ((rel_68574 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t159112 = o_68567; Value t159111 = get(t159112, NM(3030), SITE(97859)); if (t159111.none()) { t159111 = get(o_68567, NM(296), SITE(97861)); set(t159112, NM(3030), t159111, SITE(97860)); } t159111; });
(void)({ const double t159114 = ({ Value t159113 = get(o_68567, NM(296), SITE(97862)); Jmax(num(t159113), num(add(v_68558, Value(1.2)))); }); set(o_68567, NM(296), Value(t159114), SITE(97863)); t159114; });
(void)({ const double t159118 = ({ Value t159117 = get(o_68567, NM(103), SITE(97864)); Jmax(num(t159117), ({ Value t159116 = add(add(s2_68557, Value(half6_68569)), Value(0.9)); Jmin(num(t159116), num(({ Value t159115 = get(o_68567, NM(103), SITE(97865)); add(t159115, Value((9.0 * num(dt_68556)))); }))); })); }); set(o_68567, NM(103), Value(t159118), SITE(97866)); t159118; });
(void)(shoved_68564 = true);
}
}
}
} else {
if ((((((d_68568 < 0.0) && less(Value(lat2_68572), NEAR8_68571, 0)) && ({ Value t159119 = get(o_68567, NM(296), SITE(97867)); less(t159119, add(v_68558, Value(4.0)), 1); })) && ((g_68570 / (num(get(o_68567, NM(296), SITE(97868))) - num(v_68558))) < 1.1)) && !({ Value t159120 = get(o_68567, NM(707), SITE(97869)); less(t159120, get(T6_68561, NM(507), SITE(97870)), 1); }))) {
{
(void)({ const Value t159121 = add(get(T6_68561, NM(507), SITE(97871)), Value(5.0)); set(o_68567, NM(707), t159121, SITE(97872)); t159121; });
({ const Value t159122 = get(self, NM(1973), SITE(97873)); const Value t159124 = get(t159122, NM(460), SITE(97874)); const double t159125 = (num(t159124) + 1.0); set(t159122, NM(460), Value(t159125), SITE(97875)); t159125; });
(void)({ const Value t159126 = self; ({ const Value t159127[] = {o_68567, Value(((rel_68574 < (-8.0)) ? G.LONG3_1708 : G.DOUBLE_1709)), TX(11857)}; invoke(t159126, NM(2356), SITE(97876), t159127, uint32_t(3)); }); });
}
}
}
if (((((((((g_68570 < 0.6) && !truthy(({ const Value t159128 = self; ({ const Value t159129[] = {Value(d_68568), Value(half6_68569), Value(rel_68574)}; invoke(t159128, NM(1144), SITE(97877), t159129, uint32_t(3)); }); }))) && (lat2_68572 > 0.02)) && (lat2_68572 < 1.3)) && less(Value(std::fabs((num(goal_68560) - num(get(o_68567, NM(81), SITE(97878)))))), NEAR8_68571, 0)) && (std::fabs((num(goal_68560) - num(me_68562))) > 0.06)) && ({ double t159130 = Jsign((num(goal_68560) - num(me_68562))); (t159130 == Jsign((num(get(o_68567, NM(81), SITE(97879))) - num(me_68562)))); })) && !({ Value t159131 = get(o_68567, NM(3059), SITE(97880)); less(t159131, get(T6_68561, NM(507), SITE(97881)), 1); }))) {
{
(void)({ const Value t159132 = add(get(T6_68561, NM(507), SITE(97882)), Value(2.0)); set(o_68567, NM(3059), t159132, SITE(97883)); t159132; });
({ const Value t159133 = get(self, NM(1973), SITE(97884)); const Value t159135 = get(t159133, NM(3040), SITE(97885)); const double t159136 = (num(t159135) + 1.0); set(t159133, NM(3040), Value(t159136), SITE(97886)); t159136; });
(void)({ const double t159137 = 1.0; set(self, NM(2450), Value(t159137), SITE(97887)); t159137; });
(void)({ const Value t159138 = TX(1198); set(self, NM(1294), t159138, SITE(97888)); t159138; });
(void)({ const Value t159139 = self; ({ const Value t159140[] = {o_68567, Value(G.LONG3_1708), TX(11852), Value(0.05), Value(true)}; invoke(t159139, NM(2356), SITE(97889), t159140, uint32_t(5)); }); });
double up6_68590 = (less(goal_68560, me_68562, 1) ? 1.0 : (-1.0)); Value h4_68591 = ({ const Value t159141[] = {T6_68561}; call(G.halfOf_1757, undefined, t159141, uint32_t(1)); }); double z0_68592 = ({ double t159142 = G.OURS_289; (t159142 + (G.LANE_288 * num(goal_68560))); });
(void)({ const Value t159143 = o_68567; set(get(self, NM(857), SITE(97890)), NM(382), t159143, SITE(97891)); t159143; });
Value r4_68593 = ({ const Value t159144 = get(self, NM(857), SITE(97892)); ({ const Value t159145[] = {o_68567, Value(0.35), made(SHAPE(1655), {Value((z0_68592 - num(h4_68591))), add(Value(z0_68592), h4_68591)}), Value(2.5)}; invoke(t159144, NM(208), SITE(97893), t159145, uint32_t(4)); }); });
(void)({ const Value t159146 = null; set(get(self, NM(857), SITE(97894)), NM(382), t159146, SITE(97895)); t159146; });
if (truthy(({ const Value t159150 = r4_68593; !truthy(t159150) ? t159150 : Value(((({ Value t159149 = get(r4_68593, NM(522), SITE(97896)); (num(t159149) - num(({ const Value t159147 = get(self, NM(857), SITE(97897)); ({ const Value t159148[] = {o_68567}; invoke(t159147, NM(522), SITE(97898), t159148, uint32_t(1)); }); }))); }) * up6_68590) > 0.0)); }))) {
(void)({ const Value t159151 = self; ({ const Value t159152[] = {o_68567, r4_68593, Value(0.35), TX(1407)}; invoke(t159151, NM(3060), SITE(97899), t159152, uint32_t(4)); }); });
} else {
(void)({ const double t159153 = ((d_68568 > 0.0) ? 1.0 : (-1.0)); set(o_68567, NM(3071), Value(t159153), SITE(97900)); t159153; });
}
}
}
if (truthy(get(o_68567, NM(3071), SITE(97901)))) {
{
if (((g_68570 > 1.6) || ((lat2_68572 > 1.3) && (std::fabs((num(goal_68560) - num(get(o_68567, NM(81), SITE(97902))))) > 1.0)))) {
(void)({ const double t159154 = 0.0; set(o_68567, NM(3071), Value(t159154), SITE(97903)); t159154; });
} else {
if (less(get(o_68567, NM(3071), SITE(97904)), Value(0.0), 1)) {
(void)({ const Value t159155 = o_68567; const Value t159157 = get(t159155, NM(296), SITE(97905)); const Value t159158 = add(t159157, Value((Jmax(0.0, ({ double t159160 = (less(get(o_68567, NM(296), SITE(97906)), Value(6.0), 0) ? 4.5 : 8.0); (t159160 - Jmax(0.0, num(({ const Value t159159 = get(o_68567, NM(60), SITE(97907)); truthy(t159159) ? t159159 : Value(0.0); })))); })) * num(dt_68556)))); set(t159155, NM(296), t159158, SITE(97908)); t159158; });
} else {
(void)({ const double t159164 = Jmax(0.0, ({ Value t159163 = get(o_68567, NM(296), SITE(97909)); (num(t159163) - (num(({ const Value t159161[] = {Value((9.2 + Jmin(0.0, num(({ const Value t159162 = get(o_68567, NM(60), SITE(97910)); truthy(t159162) ? t159162 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t159161, uint32_t(3)); })) * num(dt_68556))); })); set(o_68567, NM(296), Value(t159164), SITE(97911)); t159164; });
}
}
}
}
}
} else {
(void)({ const Value t159165 = self; ({ const Value t159166[] = {o_68567, dt_68556, s2_68557, v_68558, Value(d_68568), Value(half6_68569)}; invoke(t159165, NM(3072), SITE(97912), t159166, uint32_t(6)); }); });
}
}
}
if (shoved_68564) {
{
Value l_68594 = ({ const Value t159169 = ({ const Value t159167 = get(T6_68561, NM(117), SITE(97913)); ({ const Value t159168[] = {Value(function(w10688, "", 1, {s2_68557, me_68562}, 2))}; invoke(t159167, NM(70), SITE(97914), t159168, uint32_t(1)); }); }); ({ const Value t159170[] = {Value(function(w10689, "", 2, {}, 2))}; invoke(t159169, NM(78), SITE(97915), t159170, uint32_t(1)); }); });
{ double i_68598 = 1.0;
for (; ({ double t159172 = i_68598; less(Value(t159172), lengthOf(l_68594, SITE(97916)), 0); }); (i_68598 = (i_68598 + 1.0))) {
{
Value p_68599 = element(l_68594, (i_68598 - 1.0)); Value q2_68600 = element(l_68594, i_68598); Value need3_68601 = add(({ Value t159174 = get(p_68599, NM(103), SITE(97917)); add(t159174, Value((num(({ Value t159173 = get(p_68599, NM(85), SITE(97918)); add(t159173, get(q2_68600, NM(85), SITE(97919))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_68600, NM(103), SITE(97920)), need3_68601, 0)) {
{
(void)({ const double t159176 = Jmin(num(need3_68601), num(({ Value t159175 = get(q2_68600, NM(103), SITE(97921)); add(t159175, Value((9.0 * num(dt_68556)))); }))); set(q2_68600, NM(103), Value(t159176), SITE(97922)); t159176; });
(void)({ const Value t159178 = q2_68600; Value t159177 = get(t159178, NM(3030), SITE(97923)); if (t159177.none()) { t159177 = get(q2_68600, NM(296), SITE(97925)); set(t159178, NM(3030), t159177, SITE(97924)); } t159177; });
(void)({ const double t159180 = ({ Value t159179 = get(q2_68600, NM(296), SITE(97926)); Jmax(num(t159179), num(get(p_68599, NM(296), SITE(97927)))); }); set(q2_68600, NM(296), Value(t159180), SITE(97928)); t159180; });
(void)({ const double t159182 = Jmax(num(({ const Value t159181 = get(q2_68600, NM(3039), SITE(97929)); truthy(t159181) ? t159181 : Value(0.0); })), 1.0); set(q2_68600, NM(3039), Value(t159182), SITE(97930)); t159182; });
}
}
}
} }
}
}
return undefined;
}
// smoke 57201
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value t_70055 = c[0]; 
Value u_70056 = ({ const Value t163213[] = {t_70055, Value(6.5), Value(0.9)}; call(G.tog_1898, undefined, t163213, uint32_t(3)); });
return made(SHAPE(714), {({ const Value t163214[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_70056}; call(G.mid2_1899, undefined, t163214, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// sweep 57323
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value t_70133 = c[0]; 
return made(SHAPE(1716), {listed({Value((0.3 + (0.08 * num(({ const Value t163347[] = {Value((num(t_70133) * 3.0))}; call(G.sin3_1887, undefined, t163347, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t163348[] = {Value((num(t_70133) * 3.0))}; call(G.sin3_1887, undefined, t163348, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// cradle 57335
Value w11041(const Call& c) { Globals& G = *now_; (void)c;     Value t_70143 = c[0]; 
return made(SHAPE(1731), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t163361[] = {Value((num(t_70143) * 1.8))}; call(G.sin3_1887, undefined, t163361, uint32_t(1)); })))), Value(0.3)});
}
// itch 57359
Value w11053(const Call& c) { Globals& G = *now_; (void)c;     Value t_70160 = c[0]; 
return made(SHAPE(1737), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t163388[] = {Value((num(t_70160) * 12.0))}; call(G.sin3_1887, undefined, t163388, uint32_t(1)); })))))}), G.E_1901, Value(1.0)});
}
// own4 61297
Value w11137(const Call& c) { (void)c;     Value o_70466 = c[0]; 
Value q2_70467 = glue({({ const Value t163906 = get(o_70466, NM(80), SITE(102099)); !t163906.none() ? t163906 : TX(2); }), get(o_70466, NM(588), SITE(102100)), get(o_70466, NM(258), SITE(102101)), get(o_70466, NM(284), SITE(102102))});
double h4_70468 = 7.0;
{ double i_70469 = 0.0;
for (; ({ double t163908 = i_70469; less(Value(t163908), lengthOf(q2_70467, SITE(102103)), 0); }); (i_70469 = (i_70469 + 1.0))) {
(void)(h4_70468 = double(i32(num(({ double t163911 = (h4_70468 * 31.0); add(Value(t163911), ({ const Value t163909 = q2_70467; ({ const Value t163910[] = {Value(i_70469)}; invoke(t163909, NM(738), SITE(102104), t163910, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_70468) >> (u32(0.0) & 31)), 997.0));
}
// tight 61444
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70503 = c[0]; 
return ({ const Value t163965[] = {Value(1.9), Value((0.92 * num(len3_70503)))}; call(G.max6_2018, undefined, t163965, uint32_t(2)); });
}
// function 61617
Value w11174(const Call& c) { (void)c;     Value a2_70578 = c[0]; Value b_70579 = c[1]; 
return Value(({ Value t164136 = element(b_70579, 1.0); (num(t164136) - num(element(a2_70578, 1.0))); }));
}
// function 61742
Value w11195(const Call& c) { (void)c;     Value a2_70621 = c[0]; 
return Value((equal(get(a2_70621, NM(1193), SITE(102360)), Value(2.0)) && !truthy(get(a2_70621, NM(1144), SITE(102361)))));
}
// passhotel 62346
Value w11232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70770 = c[0]; Value i_70771 = c[1]; Value B14_70772 = c[2]; Value T6_70773 = c[3]; 
Value P15_70774 = get(T6_70773, NM(887), SITE(102805)); Value wall6_70775 = ({ Value t164841 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t164841, Jmod(num(get(i_70771, NM(516), SITE(102806))), 3.0)); }); Value foot8_70776 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_70777 = ({ Value t164842 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t164842, Jmod(double(i32(num(get(i_70771, NM(516), SITE(102807)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof6_70778 = ({ const Value t164843[] = {K2_70770, T6_70773, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top2_2091, undefined, t164843, uint32_t(3)); });
(void)({ const Value t164844 = B14_70772; ({ const Value t164845[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t164846[] = {wall6_70775}; call(P15_70774, undefined, t164846, uint32_t(1)); })}; invoke(t164844, NM(120), SITE(102808), t164845, uint32_t(5)); }); });
(void)({ const Value t164847 = B14_70772; ({ const Value t164848[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t164849[] = {foot8_70776}; call(P15_70774, undefined, t164849, uint32_t(1)); }), Value(false)}; invoke(t164847, NM(120), SITE(102809), t164848, uint32_t(6)); }); });
(void)({ const Value t164850 = B14_70772; ({ const Value t164851[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof6_70778}; invoke(t164850, NM(509), SITE(102810), t164851, uint32_t(2)); }); });
{ double e_70780 = 0.0;
for (; (e_70780 < 4.0); (e_70780 = (e_70780 + 1.0))) {
{
double x_70781 = (3.9 + (e_70780 * 2.5));
if ((e_70780 == 3.0)) {
{
(void)({ const Value t164853 = B14_70772; ({ const Value t164854[] = {Value((x_70781 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t164855[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_70774, undefined, t164855, uint32_t(1)); })}; invoke(t164853, NM(120), SITE(102811), t164854, uint32_t(5)); }); });
(void)({ const Value t164856 = B14_70772; ({ const Value t164857[] = {listed({listed({listed({Value((x_70781 + 0.8)), Value(0.0)}), listed({Value((x_70781 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t164856, NM(210), SITE(102812), t164857, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t164858 = B14_70772; ({ const Value t164859[] = {Value(x_70781), Value(1.1), Value(1.1), Value(1.3), ({ const Value t164860[] = {K2_70770, T6_70773, Value((0.2 + (0.2 * e_70780)))}; call(G.lit4_2087, undefined, t164860, uint32_t(3)); })}; invoke(t164858, NM(120), SITE(102813), t164859, uint32_t(5)); }); });
for (Walk t164861(listed({Value((-0.42)), Value(1.1)})); t164861.next();) { Value u_70782 = t164861.now();
(void)({ const Value t164862 = B14_70772; ({ const Value t164863[] = {add(Value(x_70781), u_70782), Value(1.1), Value(0.42), Value(1.3), ({ const Value t164864[] = {shut3_70777}; call(P15_70774, undefined, t164864, uint32_t(1)); }), Value(false)}; invoke(t164862, NM(120), SITE(102814), t164863, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t164865 = B14_70772; ({ const Value t164866[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t164867[] = {wall6_70775}; call(P15_70774, undefined, t164867, uint32_t(1)); })}; invoke(t164865, NM(120), SITE(102815), t164866, uint32_t(5)); }); });
(void)({ const Value t164868 = B14_70772; ({ const Value t164869[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t164870[] = {foot8_70776}; call(P15_70774, undefined, t164870, uint32_t(1)); }), Value(false)}; invoke(t164868, NM(120), SITE(102816), t164869, uint32_t(6)); }); });
(void)({ const Value t164871 = B14_70772; ({ const Value t164872[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof6_70778}; invoke(t164871, NM(509), SITE(102817), t164872, uint32_t(2)); }); });
(void)({ const Value t164873 = B14_70772; ({ const Value t164874[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t164875[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_70774, undefined, t164875, uint32_t(1)); })}; invoke(t164873, NM(120), SITE(102818), t164874, uint32_t(5)); }); });
(void)({ const Value t164876 = T6_70773; ({ const Value t164877[] = {B14_70772}; invoke(t164876, NM(647), SITE(102819), t164877, uint32_t(1)); }); });
{ double f3_70783 = 0.0;
for (; (f3_70783 < 2.0); (f3_70783 = (f3_70783 + 1.0))) {
{ double e_70784 = 0.0;
for (; (e_70784 < 5.0); (e_70784 = (e_70784 + 1.0))) {
{
double x_70785 = ((-8.6) + (e_70784 * 2.35)); double y_70786 = (4.15 + (f3_70783 * 2.35));
(void)({ const Value t164880 = B14_70772; ({ const Value t164881[] = {Value(x_70785), Value(y_70786), Value(1.0), Value(1.35), ({ const Value t164882[] = {K2_70770, T6_70773, add(Value(0.1), ({ const Value t164883[] = {get(i_70771, NM(516), SITE(102820)), Value(e_70784), Value(f3_70783)}; call(G.hash_268, undefined, t164883, uint32_t(3)); }))}; call(G.lit4_2087, undefined, t164882, uint32_t(3)); })}; invoke(t164880, NM(120), SITE(102821), t164881, uint32_t(5)); }); });
(void)({ const Value t164884 = B14_70772; ({ const Value t164885[] = {listed({listed({listed({Value((x_70785 + 0.5)), Value(y_70786)}), listed({Value((x_70785 + 0.5)), Value((y_70786 + 1.35))})})}), Value(0.7)}; invoke(t164884, NM(210), SITE(102822), t164885, uint32_t(2)); }); });
for (Walk t164886(listed({Value((-0.42)), Value(1.0)})); t164886.next();) { Value u_70787 = t164886.now();
(void)({ const Value t164887 = B14_70772; ({ const Value t164888[] = {add(Value(x_70785), u_70787), Value(y_70786), Value(0.42), Value(1.35), ({ const Value t164889[] = {shut3_70777}; call(P15_70774, undefined, t164889, uint32_t(1)); }), Value(false)}; invoke(t164887, NM(120), SITE(102823), t164888, uint32_t(6)); }); });
}
}
} }
} }
Value who3_70779 = ({ const Value t164890[] = {get(K2_70770, NM(515), SITE(102824)), get(i_70771, NM(103), SITE(102825))}; call(G.peopleAt_1189, undefined, t164890, uint32_t(2)); });
(void)({ const Value t164891[] = {K2_70770, B14_70772, T6_70773, ({ Value t164892 = listed({TX(11898), TX(11899), ((equal(who3_70779, TX(1160)) || equal(who3_70779, TX(1178))) ? TX(11900) : TX(11901))}); element(t164892, Jmod(double(i32(num(get(i_70771, NM(516), SITE(102826)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_2088, undefined, t164891, uint32_t(8)); });
if (!truthy(get(T6_70773, NM(656), SITE(102827)))) {
{
double w_70788 = (-Jsign(num(({ const Value t164896 = ({ Value t164894; t164894 = ({ const Value t164895 = get(K2_70770, NM(504), SITE(102828)); if (t164895.none()) goto L164893; get(t164895, NM(505), SITE(102829)); }); L164893: t164894; }); truthy(t164896) ? t164896 : Value(1.0); })))); double t_70789 = (num(get(K2_70770, NM(507), SITE(102830))) * 3.0);
Value red_70790 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_70791 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_70792 = (equal(who3_70779, TX(1160)) || equal(who3_70779, TX(1178))); bool south_70793 = (equal(who3_70779, TX(1118)) || equal(who3_70779, TX(625)));
(void)({ const Value t164897 = listed({listed({Value((-11.4)), (south_70793 ? listed({WH_70791, red_70790}) : listed({red_70790, WH_70791, red_70790}))}), listed({Value((-15.0)), (south_70793 ? null : listed({red_70790, WH_70791, red_70790}))})}); ({ const Value t164898[] = {Value(function(w11233, "", 2, {B14_70772, Value(t_70789), Value(w_70788), P15_70774, Value(swiss_70792), red_70790, WH_70791}, 2))}; invoke(t164897, NM(21), SITE(102831), t164898, uint32_t(1)); }); });
(void)({ const Value t164899 = B14_70772; ({ const Value t164900[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t164899, NM(120), SITE(102832), t164900, uint32_t(5)); }); });
{ double e_70811 = 0.0;
for (; (e_70811 < 4.0); (e_70811 = (e_70811 + 1.0))) {
{ double g_70812 = 0.0;
for (; ({ double t164903 = g_70812; (t164903 < (9.0 - e_70811)); }); (g_70812 = (g_70812 + 1.0))) {
(void)({ const Value t164904 = B14_70772; ({ const Value t164905[] = {Value(({ double t164906 = (14.8 + (g_70812 * 0.28)); (t164906 + (e_70811 * 0.14)); })), Value((0.16 + (e_70811 * 0.26))), Value(0.14), ({ const Value t164907[] = {(truthy(double(i32(e_70811) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_70774, undefined, t164907, uint32_t(1)); })}; invoke(t164904, NM(349), SITE(102833), t164905, uint32_t(4)); }); });
} }
} }
if (less(get(K2_70770, NM(559), SITE(102834)), Value(0.4), 0)) {
(void)({ const Value t164908[] = {B14_70772, T6_70773, Value((-19.6)), Value(5.0)}; call(G.bikeRow_2092, undefined, t164908, uint32_t(4)); });
}
}
}
return undefined;
}
// wheel2 67710
Value w11403(const Call& c) { (void)c;     Value S44_71471 = c[0]; Value a2_71472 = c[1]; Value b_71473 = c[2]; 
Value q2_71474 = made(SHAPE(613), {Value(true)});
(void)({ const double t167325 = 1.0; set(b_71473, NM(1186), Value(t167325), SITE(104677)); t167325; });
(void)({ const Value t167326 = S44_71471; ({ const Value t167327[] = {({ const Value t167328 = Value(function(w11404, "", 0, {q2_71474, a2_71472, b_71473}, 0)); call(t167328, undefined, nullptr, uint32_t(0)); })}; invoke(t167326, NM(453), SITE(104678), t167327, uint32_t(1)); }); });
return q2_71474;
}
// function 68993
Value w11492(const Call& c) { (void)c;   const Value S44_71722 = c.fn->held_()[0];  Value a2_71730 = c[0]; 
return ({ const Value t169247 = a2_71730; ({ const Value t169248[] = {({ const Value t169249 = S44_71722; ({ const Value t169250[] = {TX(509), TX(1416), TX(1212), TX(1264)}; invoke(t169249, NM(1137), SITE(106038), t169250, uint32_t(4)); }); }), Value(5.0)}; invoke(t169247, NM(1140), SITE(106039), t169248, uint32_t(2)); }); });
}
// do 69883
static Sleeper g11520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose4_71832 = c[0]; Value t169593 = c[1]; if (t169593.undef()) t169593 = Value(2.0); Value secs2_71833 = t169593; Value t169594 = c[2]; if (t169594.undef()) t169594 = Value(object()); Value o_71834 = t169594; 
if (truthy(({ const bool t169595 = !truthy(get(self, NM(638), SITE(106328))); !t169595 ? Value(t169595) : get(get(self, NM(1093), SITE(106329)), NM(1135), SITE(106330)); }))) {
{
if (truthy(({ const Value t169596 = G.NOAIR_2221; ({ const Value t169597[] = {pose4_71832}; invoke(t169596, NM(84), SITE(106331), t169597, uint32_t(1)); }); }))) {
{
(void)(pose4_71832 = TX(636));
(void)(o_71834 = ({ Obj* t169598 = object(2); copyInto(t169598, o_71834); t169598->put(NM(84), ({ 0.0; undefined; })); Value{t169598}; }));
}
} else {
(void)(pose4_71832 = ({ const Value t169600 = ({ Value t169599 = G.SIP_2222; element(t169599, pose4_71832); }); truthy(t169600) ? t169600 : pose4_71832; }));
}
}
}
const Value t169601 = o_71834; needObject(t169601); Value dir_71835 = get(t169601, NM(370), SITE(106332)); Value t169602 = get(t169601, NM(3), SITE(106333)); if (t169602.undef()) t169602 = Value(90.0); Value most2_71836 = t169602; Value more8_71837 = restOf(t169601, {NM(370), NM(3)});
if ((equal(pose4_71832, TX(1125)) && equal(get(o_71834, NM(84), SITE(106334)), TX(1139)))) {
(void)({ const Value t169603 = get(self, NM(857), SITE(106335)); ({ const Value t169604[] = {TX(4722), Value((-30.0)), self, Value(0.8)}; invoke(t169603, NM(1122), SITE(106336), t169604, uint32_t(4)); }); });
}
if (truthy(dir_71835)) {
(void)({ const Value t169605 = dir_71835; set(self, NM(370), t169605, SITE(106337)); t169605; });
}
if (({ Value t169606 = get(self, NM(361), SITE(106338)); !equal(t169606, pose4_71832); })) {
(void)({ const double t169607 = 0.0; set(self, NM(174), Value(t169607), SITE(106339)); t169607; });
}
(void)({ const Value t169608 = pose4_71832; set(self, NM(361), t169608, SITE(106340)); t169608; });
Value was_71838 = Value(object());
for (Keys t169609(more8_71837); t169609.next();) { Value k_71840 = t169609.now();
{
(void)({ const Value t169610 = element(self, k_71840); put(was_71838, k_71840, t169610); t169610; });
(void)({ const Value t169611 = element(more8_71837, k_71840); put(self, k_71840, t169611); t169611; });
}
}
Value t_71839 = Value(0.0);
while ((equal(Value(kindOf(secs2_71833)), TX(505)) ? (!truthy(call(secs2_71833, undefined, nullptr, uint32_t(0))) && less(t_71839, most2_71836, 0)) : less(t_71839, secs2_71833, 0))) {
(void)(t_71839 = ({ Value t169612 = t_71839; add(t169612, (co_await Rest{undefined})); }));
}
(void)({ const Value t169613 = global(NM(50), SITE(106341)); ({ const Value t169614[] = {self, was_71838}; invoke(t169613, NM(55), SITE(106342), t169614, uint32_t(2)); }); });
if (!truthy(get(o_71834, NM(1132), SITE(106343)))) {
{
(void)({ const Value t169616 = ({ const Value t169615 = get(self, NM(698), SITE(106344)); truthy(t169615) ? t169615 : TX(509); }); set(self, NM(361), t169616, SITE(106345)); t169616; });
(void)({ const double t169617 = 0.0; set(self, NM(174), Value(t169617), SITE(106346)); t169617; });
}
}
co_return undefined;
}
Value w11520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70803
Value w11669(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72316 = c.fn->held_()[0]; const Value k_72317 = c.fn->held_()[1];  Value q2_72319 = c[0]; 
Value o_72320 = ({ const Value t171105[] = {q2_72319}; call(G.hx4_2217, undefined, t171105, uint32_t(1)); }); Value d_72321 = ({ const Value t171106 = K2_72316; ({ const Value t171107[] = {({ const Value t171108 = get(K2_72316, NM(207), SITE(107720)); ({ const Value t171109[] = {o_72320}; invoke(t171108, NM(193), SITE(107721), t171109, uint32_t(1)); }); }), get(get(K2_72316, NM(207), SITE(107722)), NM(104), SITE(107723)), Value((0.25 * num(get(get(K2_72316, NM(207), SITE(107724)), NM(65), SITE(107725)))))}; invoke(t171106, NM(480), SITE(107726), t171107, uint32_t(3)); }); });
return ({ const Value t171110 = K2_72316; ({ const Value t171111[] = {(truthy(k_72317) ? ({ const Value t171112 = K2_72316; ({ const Value t171113[] = {d_72321, listed({Value((num(element(o_72320, 0.0)) * 0.7)), Value((num(element(o_72320, 1.0)) * 0.63)), Value((num(element(o_72320, 2.0)) * 0.52))}), Value(({ double t171114 = (0.8 * num(k_72317)); (t171114 * num(get(get(K2_72316, NM(207), SITE(107727)), NM(65), SITE(107728)))); }))}; invoke(t171112, NM(480), SITE(107729), t171113, uint32_t(3)); }); }) : d_72321)}; invoke(t171110, NM(479), SITE(107730), t171111, uint32_t(1)); }); });
}
// box 71054
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72572 = c[0]; Value a2_72573 = c[1]; Value x_72574 = c[2]; Value y_72575 = c[3]; Value m3_72576 = c[4]; Value t_72577 = c[5]; Value line10_72578 = c[6]; 
return ({ const Value t171434 = ({ const Value t171433[] = {K2_72572, a2_72573, x_72574, y_72575, m3_72576, line10_72578}; call(G.pen2_2234, undefined, t171433, uint32_t(6)); }); ({ const Value t171435[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t171436[] = {TX(888)}; call(t_72577, undefined, t171436, uint32_t(1)); })}; invoke(t171434, NM(488), SITE(107881), t171435, uint32_t(5)); }); });
}
// bubble 71250
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72808 = c[0]; Value a2_72809 = c[1]; Value x_72810 = c[2]; Value y_72811 = c[3]; Value m3_72812 = c[4]; 
Value P15_72813 = ({ const Value t171785[] = {K2_72808, a2_72809, x_72810, y_72811, m3_72812}; call(G.pen2_2234, undefined, t171785, uint32_t(5)); });
{ double i_72814 = 0.0;
for (; (i_72814 < 9.0); (i_72814 = (i_72814 + 1.0))) {
{
Value u_72815 = ({ Value t171787 = get(K2_72808, NM(507), SITE(108067)); f379(t171787, 0.22, i_72814, Value(9.0), undefined); });
(void)({ const Value t171788 = get(K2_72808, NM(186), SITE(108068)); invoke(t171788, NM(119), SITE(108069), nullptr, uint32_t(0)); });
(void)({ const Value t171789 = get(K2_72808, NM(186), SITE(108070)); ({ const Value t171790[] = {({ const Value t171791 = P15_72813; ({ const Value t171792[] = {Value(({ double t171794 = (0.4 + (num(u_72815) * 1.8)); (t171794 + (0.2 * std::sin(({ double t171793 = (num(u_72815) * 7.0); (t171793 + i_72814); })))); }))}; invoke(t171791, NM(481), SITE(108071), t171792, uint32_t(1)); }); }), ({ const Value t171795 = P15_72813; ({ const Value t171796[] = {Value((1.1 + (num(u_72815) * 1.3)))}; invoke(t171795, NM(485), SITE(108072), t171796, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_72814, 3.0))) * num(m3_72812))), Value(0.0), Value(G.TAU20_2215)}; invoke(t171789, NM(275), SITE(108073), t171790, uint32_t(5)); }); });
(void)({ Value t171800 = get(K2_72808, NM(186), SITE(108075)); ({ const Value t171799 = ({ const Value t171797 = K2_72808; ({ const Value t171798[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_72815))))}; invoke(t171797, NM(479), SITE(108074), t171798, uint32_t(2)); }); }); set(t171800, NM(289), t171799, SITE(108076)); t171799; }); });
(void)({ const double t171801 = 1.0; set(get(K2_72808, NM(186), SITE(108077)), NM(290), Value(t171801), SITE(108078)); t171801; });
(void)({ const Value t171802 = get(K2_72808, NM(186), SITE(108079)); invoke(t171802, NM(291), SITE(108080), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 73168
Value w11891(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_73248 = c.fn->held_()[0]; const Value ox_73261 = c.fn->held_()[1]; const Value oy_73262 = c.fn->held_()[2]; const Value foot8_73253 = c.fn->held_()[3]; const Value torn_73255 = c.fn->held_()[4]; const Value crisp_73254 = c.fn->held_()[5]; const Value base11_73258 = c.fn->held_()[6]; const Value hazy2_73259 = c.fn->held_()[7]; const Value airy2_73260 = c.fn->held_()[8]; const Value Z7_73249 = c.fn->held_()[9]; const Value dark5_73256 = c.fn->held_()[10]; const Value high4_73257 = c.fn->held_()[11]; const Value C7_73250 = c.fn->held_()[12];  Value x_73263 = c[0]; Value y_73264 = c[1]; Value o_73265 = c[2]; 
Value s2_73266 = element(S44_73248, o_73265);
if (less(s2_73266, Value((-0.075)), 0)) {
{
(void)(G.A_2288 = (G.H3_2289 = (G.O_2290 = Value(0.0))));
(void)(G.F__2291 = Value(0.0));
return undefined;
}
}
(void)(G.F__2291 = ({ const Value t172925[] = {s2_73266, Value((-0.012)), Value(0.035)}; call(G.ease_267, undefined, t172925, uint32_t(3)); }));
Value g_73267 = ({ const Value t172926[] = {add(Value((num(x_73263) * 0.95)), ox_73261), add(Value((num(y_73264) * 0.95)), oy_73262)}; call(G.wo_2287, undefined, t172926, uint32_t(2)); }); Value f3_73268 = ({ const Value t172927[] = {add(Value((num(x_73263) * 1.3)), ox_73261), add(Value((num(y_73264) * 1.3)), oy_73262)}; call(G.fb_2286, undefined, t172927, uint32_t(2)); }); Value f22_73269 = ({ const Value t172928[] = {add(Value((num(x_73263) * 4.3)), oy_73262), add(Value((num(y_73264) * 4.3)), ox_73261)}; call(G.fb_2286, undefined, t172928, uint32_t(2)); }); Value f32_73270 = ({ const Value t172929[] = {add(Value((num(x_73263) * 9.1)), ox_73261), add(Value((num(y_73264) * 9.1)), oy_73262)}; call(G.fb_2286, undefined, t172929, uint32_t(2)); }); double low9_73271 = (1.0 - num(({ const Value t172930[] = {y_73264, foot8_73253, add(foot8_73253, Value(0.22))}; call(G.ease_267, undefined, t172930, uint32_t(3)); }))); Value t_73272 = ({ const Value t172931[] = {add(torn_73255, Value((0.5 * low9_73271)))}; call(G.clamp4_264, undefined, t172931, uint32_t(1)); }); double q2_73273 = (num(({ Value t172934 = ({ Value t172933 = ({ Value t172932 = add(s2_73266, Value((0.012 * (num(g_73267) - 0.52)))); add(t172932, Value(((0.012 + (0.022 * num(t_73272))) * num(f22_73269)))); }); add(t172933, Value(((0.008 + (0.008 * num(t_73272))) * num(f32_73270)))); }); add(t172934, Value((num(torn_73255) * ((0.05 * num(f3_73268)) - 0.012)))); })) - (0.01 * low9_73271)); double e_73274 = ({ double t172935 = ((0.022 + (0.035 * (1.0 - num(crisp_73254)))) + (0.055 * low9_73271)); (t172935 + (0.045 * num(torn_73255))); });
(void)(G.A_2288 = Value(({ double t172949 = ({ double t172946 = ({ Value t172942 = ({ const Value t172936[] = {Value(q2_73273), Value((-0.004)), Value(e_73274)}; call(G.ease_267, undefined, t172936, uint32_t(3)); }); Jmax(num(t172942), ({ double t172941 = (0.42 * num(({ const Value t172937[] = {({ Value t172938 = add(s2_73266, Value((0.03 * num(f3_73268)))); add(t172938, Value((0.034 * num(f22_73269)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_267, undefined, t172937, uint32_t(3)); }))); (t172941 * num(({ const Value t172939[] = {({ Value t172940 = add(Value(0.55), f3_73268); add(t172940, Value((0.8 * num(f22_73269)))); })}; call(G.clamp4_264, undefined, t172939, uint32_t(1)); }))); })); }); (t172946 * num(({ const Value t172943[] = {y_73264, Value(({ double t172944 = (num(foot8_73253) - 0.016); (t172944 + (num(base11_73258) * num(f3_73268))); })), ({ Value t172945 = add(foot8_73253, Value(0.03)); add(t172945, Value((num(base11_73258) * num(add(Value(1.4), f3_73268))))); })}; call(G.ease_267, undefined, t172943, uint32_t(3)); }))); }); (t172949 * num(({ const Value t172947[] = {Value((1.0 - num(hazy2_73259))), Value(1.0), ({ const Value t172948[] = {y_73264, foot8_73253, add(foot8_73253, Value(0.3))}; call(G.ease_267, undefined, t172948, uint32_t(3)); })}; call(G.mix3_265, undefined, t172947, uint32_t(3)); }))); })));
if (less(airy2_73260, Value(0.0), 1)) {
(void)(G.A_2288 = Value(({ Value t172952 = G.A_2288; (num(t172952) * (1.0 - (num(airy2_73260) * (1.0 - num(({ const Value t172950[] = {({ Value t172951 = add(s2_73266, Value((0.03 * num(f3_73268)))); add(t172951, Value((0.02 * num(f22_73269)))); }), Value(0.0), Value(0.13)}; call(G.ease_267, undefined, t172950, uint32_t(3)); })))))); })));
}
(void)(G.H3_2289 = ({ Value t172954 = ({ Value t172953 = element(Z7_73249, o_73265); add(t172953, Value((0.004 * num(g_73267)))); }); add(t172954, Value((0.01 * num(f3_73268)))); }));
(void)(G.O_2290 = ({ const Value t172955[] = {({ Value t172961 = ({ Value t172960 = ({ Value t172959 = ({ double t172958 = (num(dark5_73256) * (1.0 - num(({ const Value t172956[] = {y_73264, foot8_73253, add(foot8_73253, high4_73257)}; call(G.ease_267, undefined, t172956, uint32_t(3)); })))); add(Value(t172958), ({ const Value t172957[] = {element(C7_73250, o_73265)}; call(G.clamp4_264, undefined, t172957, uint32_t(1)); })); }); add(t172959, Value((0.5 * Jmin(0.0, num(element(C7_73250, o_73265)))))); }); add(t172960, Value((0.05 * (1.0 - num(g_73267))))); }); add(t172961, Value((0.1 * num(f3_73268)))); })}; call(G.clamp4_264, undefined, t172955, uint32_t(1)); }));
return undefined;
}
// function 76477
Value w12098(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74533 = c.fn->held_()[0]; const double side8_74551 = num(c.fn->held_()[1]); const Value st6_74541 = c.fn->held_()[2]; const Value time_74536 = c.fn->held_()[3]; const Value P15_74538 = c.fn->held_()[4]; const Value snow2_74549 = c.fn->held_()[5];   
(void)({ const Value t176396 = c2_74533; ({ const Value t176397[] = {Value(({ double t176399 = ((side8_74551 * 0.35) * num(({ const Value t176398[] = {st6_74541, Value(0.42), Value(0.55)}; call(G.ease_267, undefined, t176398, uint32_t(3)); }))); (t176399 * std::fabs(std::sin((num(time_74536) * 2.2)))); }))}; invoke(t176396, NM(279), SITE(111409), t176397, uint32_t(1)); }); });
(void)({ const Value t176400 = c2_74533; invoke(t176400, NM(119), SITE(111410), nullptr, uint32_t(0)); });
for (Walk t176401(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t176401.next();) { Value X_74575 = t176401.now();
{
(void)({ const Value t176402 = c2_74533; ({ const Value t176403[] = {X_74575, Value(0.0)}; invoke(t176402, NM(326), SITE(111411), t176403, uint32_t(2)); }); });
(void)({ const Value t176404 = c2_74533; ({ const Value t176405[] = {Value((num(X_74575) * 0.95)), Value(0.82)}; invoke(t176404, NM(276), SITE(111412), t176405, uint32_t(2)); }); });
}
}
(void)({ const Value t176406 = c2_74533; invoke(t176406, NM(291), SITE(111413), nullptr, uint32_t(0)); });
(void)({ const Value t176408 = ({ const Value t176407[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74538, undefined, t176407, uint32_t(1)); }); set(c2_74533, NM(27), t176408, SITE(111414)); t176408; });
(void)({ const Value t176409 = c2_74533; invoke(t176409, NM(119), SITE(111415), nullptr, uint32_t(0)); });
(void)({ const Value t176410 = c2_74533; ({ const Value t176411[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_2402)}; invoke(t176410, NM(324), SITE(111416), t176411, uint32_t(7)); }); });
(void)({ const Value t176412 = c2_74533; invoke(t176412, NM(204), SITE(111417), nullptr, uint32_t(0)); });
(void)({ const Value t176413 = snow2_74549; set(c2_74533, NM(27), t176413, SITE(111418)); t176413; });
(void)({ const Value t176414 = c2_74533; invoke(t176414, NM(204), SITE(111419), nullptr, uint32_t(0)); });
(void)({ const Value t176415 = c2_74533; invoke(t176415, NM(291), SITE(111420), nullptr, uint32_t(0)); });
return undefined;
}
// field 77861
Value w12200(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// function 78623
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76047 = c[0]; 
return ({ const Value t179538[] = {p2_76047, made(SHAPE(1035), {TX(4219)})}; call(G.mug_2463, undefined, t179538, uint32_t(2)); });
}
// rng 78671
Value w12301(const Call& c) { (void)c;     Box* s2_76064 = box(c[0]); 
return Value(function(w12302, "", 0, {Value(reinterpret_cast<uint64_t>(s2_76064), 0)}, 2));
}
// leafNow 79240
Value w12384(const Call& c) { Globals& G = *now_; (void)c;     Value name_76323 = c[0]; Value doy_76324 = c[1]; 
return (truthy(element(G.KIND11_2531, name_76323)) ? get(f2079(element(G.KIND11_2531, name_76323), doy_76324), NM(186), SITE(114081)) : null);
}
// fill 81315
Value w12484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76870 = c[0]; Value x_76871 = c[1]; Value y_76872 = c[2]; Value turn8_76873 = c[3]; Value paint4_76874 = c[4]; 
const Value t181134 = e_76870; needObject(t181134); Value X_76875 = get(t181134, NM(481), SITE(114825)); Value d_76876 = get(self, NM(473), SITE(114826));
(void)({ const Value t181135 = self; const Value t181137 = get(t181135, NM(12), SITE(114827)); const double t181138 = (num(t181137) - (({ Value t181139 = get(e_76870, NM(1008), SITE(114828)); (num(t181139) * num(get(e_76870, NM(552), SITE(114829)))); }) + 40000.0)); set(t181135, NM(12), Value(t181138), SITE(114830)); t181138; });
({ const Value t181140 = self; const Value t181142 = get(t181140, NM(93), SITE(114831)); const double t181143 = (num(t181142) + 1.0); set(t181140, NM(93), Value(t181143), SITE(114832)); t181143; });
(void)({ const Value t181144 = get(self, NM(2715), SITE(114833)); set(e_76870, NM(2715), t181144, SITE(114834)); t181144; });
(void)({ const Value t181145 = get(self, NM(126), SITE(114835)); set(e_76870, NM(81), t181145, SITE(114836)); t181145; });
(void)({ const Value t181146 = X_76875; invoke(t181146, NM(35), SITE(114837), nullptr, uint32_t(0)); });
(void)({ const Value t181147 = X_76875; ({ const Value t181148[] = {d_76876, Value(0.0), Value(0.0), d_76876, Value(({ Value t181149 = get(e_76870, NM(1860), SITE(114838)); (num(t181149) - (num(x_76871) * num(d_76876))); })), Value(({ Value t181150 = get(e_76870, NM(1862), SITE(114839)); (num(t181150) - (num(y_76872) * num(d_76876))); }))}; invoke(t181147, NM(118), SITE(114840), t181148, uint32_t(6)); }); });
(void)({ const Value t181151 = TX(225); set(X_76875, NM(303), t181151, SITE(114841)); t181151; });
(void)({ const Value t181152 = TX(241); set(X_76875, NM(325), t181152, SITE(114842)); t181152; });
{ Finally fin_181153([&] {
(void)({ const Value t181154 = X_76875; invoke(t181154, NM(40), SITE(114843), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t181155 = f464(X_76875, Value(function(w12485, "", 0, {turn8_76873, X_76875, paint4_76874}, 2))); set(e_76870, NM(737), t181155, SITE(114844)); t181155; });
return Value(!truthy(get(e_76870, NM(737), SITE(114845))));
}
}
}
// function 81975
Value w12525(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77188 = c.fn->held_()[0];  const Value t181826 = listOf(c[0]); Value x_77195 = element(t181826, 0.0); Value y_77196 = element(t181826, 1.0); Value i_77197 = c[1]; 
return listed({Value((num(x_77195) * 0.9)), Value(({ double t181828 = (num(y_77196) - 0.16); (t181828 - (0.1 * num(({ const Value t181827[] = {s2_77188, add(Value(30.0), i_77197)}; call(G.hash_268, undefined, t181827, uint32_t(2)); })))); }))});
}
// strip2 88458
Value w12703(const Call& c) { (void)c;     Value K2_78261 = c[0]; Value l_78262 = c[1]; Value T6_78263 = c[2]; 
const Value t184457 = K2_78261; needObject(t184457); Value c2_78264 = get(t184457, NM(186), SITE(116828)); double h4_78265 = (1.9 * num(get(T6_78263, NM(302), SITE(116829)))); double full_78266 = (1.0 - (0.8 * num(get(K2_78261, NM(294), SITE(116830)))));
(void)({ const Value t184458 = c2_78264; invoke(t184458, NM(119), SITE(116831), nullptr, uint32_t(0)); });
(void)({ const Value t184459 = l_78262; ({ const Value t184460[] = {Value(function(w12704, "", 2, {c2_78264, Value(h4_78265), Value(full_78266)}, 2))}; invoke(t184459, NM(21), SITE(116832), t184460, uint32_t(1)); }); });
for (Walk t184461(({ const Value t184463 = ({ const Value t184462 = l_78262; invoke(t184462, NM(74), SITE(116833), nullptr, uint32_t(0)); }); invoke(t184463, NM(59), SITE(116834), nullptr, uint32_t(0)); })); t184461.next();) { Value p_78269 = t184461.now();
(void)({ const Value t184464 = c2_78264; ({ const Value t184465[] = {get(p_78269, NM(7), SITE(116835)), Value((num(get(p_78269, NM(8), SITE(116836))) - (0.25 * h4_78265)))}; invoke(t184464, NM(276), SITE(116837), t184465, uint32_t(2)); }); });
}
(void)({ const Value t184466 = c2_78264; invoke(t184466, NM(277), SITE(116838), nullptr, uint32_t(0)); });
(void)({ const Value t184479 = ({ const Value t184467 = K2_78261; ({ const Value t184468[] = {({ const Value t184469 = K2_78261; ({ const Value t184470[] = {get(T6_78263, NM(522), SITE(116839)), ({ const Value t184471 = K2_78261; ({ const Value t184472[] = {({ const Value t184473 = get(K2_78261, NM(207), SITE(116840)); ({ const Value t184474[] = {({ const Value t184475 = K2_78261; ({ const Value t184476[] = {({ Value t184478 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t184478, ({ double t184477 = Jmod(num(get(T6_78263, NM(127), SITE(116841))), 3.0); (t184477 + ((Jmod(num(get(T6_78263, NM(127), SITE(116842))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K2_78261, NM(511), SITE(116843))}; invoke(t184475, NM(480), SITE(116844), t184476, uint32_t(3)); }); })}; invoke(t184473, NM(193), SITE(116845), t184474, uint32_t(1)); }); }), Value(0.5)}; invoke(t184471, NM(512), SITE(116846), t184472, uint32_t(2)); }); })}; invoke(t184469, NM(372), SITE(116847), t184470, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_78266)))}; invoke(t184467, NM(479), SITE(116848), t184468, uint32_t(2)); }); }); set(c2_78264, NM(27), t184479, SITE(116849)); t184479; });
(void)({ const Value t184480 = c2_78264; invoke(t184480, NM(204), SITE(116850), nullptr, uint32_t(0)); });
(void)({ const Value t184481 = c2_78264; invoke(t184481, NM(119), SITE(116851), nullptr, uint32_t(0)); });
for (Walk t184482(l_78262); t184482.next();) { Value p_78270 = t184482.now();
{
(void)({ const Value t184483 = c2_78264; ({ const Value t184484[] = {get(p_78270, NM(7), SITE(116852)), get(p_78270, NM(8), SITE(116853))}; invoke(t184483, NM(326), SITE(116854), t184484, uint32_t(2)); }); });
(void)({ const Value t184485 = c2_78264; ({ const Value t184486[] = {get(p_78270, NM(7), SITE(116855)), Value((num(get(p_78270, NM(8), SITE(116856))) - h4_78265))}; invoke(t184485, NM(276), SITE(116857), t184486, uint32_t(2)); }); });
}
}
(void)({ const Value t184489 = ({ const Value t184487 = T6_78263; ({ const Value t184488[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t184487, NM(204), SITE(116858), t184488, uint32_t(1)); }); }); set(c2_78264, NM(289), t184489, SITE(116859)); t184489; });
(void)({ const double t184490 = 0.7; set(c2_78264, NM(290), Value(t184490), SITE(116860)); t184490; });
(void)({ const Value t184491 = c2_78264; invoke(t184491, NM(291), SITE(116861), nullptr, uint32_t(0)); });
return undefined;
}
// r4 88488
Value f12711(double q2_78303, Value sd_78281, Box* g_78296, Value n3_78273) { Globals& G = *now_; 
return ({ const Value t184639[] = {sd_78281, Value((1710.0 + q2_78303)), g_78296->v, n3_78273}; call(G.hash_268, undefined, t184639, uint32_t(4)); });
}
// icerink 89434
Value w12810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78714 = c[0]; Value q2_78715 = c[1]; Value T6_78716 = c[2]; 
if (!truthy(({ const Value t185346[] = {K2_78714}; call(G.snowy3_2813, undefined, t185346, uint32_t(1)); }))) {
return undefined;
}
Value P15_78717 = f419(K2_78714, T6_78716, undefined); const Value t185347 = K2_78714; needObject(t185347); Value c2_78718 = get(t185347, NM(186), SITE(117401)); Value css12_78719 = get(t185347, NM(479), SITE(117402));
(void)({ const Value t185348 = P15_78717; ({ const Value t185349[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t185350[] = {({ const Value t185351 = K2_78714; ({ const Value t185352[] = {get(get(K2_78714, NM(207), SITE(117403)), NM(506), SITE(117404)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K2_78714, NM(207), SITE(117405)), NM(502), SITE(117406))))))}; invoke(t185351, NM(480), SITE(117407), t185352, uint32_t(3)); }); })}; call(css12_78719, undefined, t185350, uint32_t(1)); })}; invoke(t185348, NM(488), SITE(117408), t185349, uint32_t(5)); }); });
(void)({ const Value t185353 = P15_78717; ({ const Value t185354[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t185353, NM(210), SITE(117409), t185354, uint32_t(3)); }); });
{ double e_78720 = 0.0;
for (; (e_78720 < 6.0); (e_78720 = (e_78720 + 1.0))) {
{
Value g_78721 = ({ const Value t185356[] = {K2_78714, Value(9.4), add(Value(2.2), ({ const Value t185357 = T6_78716; ({ const Value t185358[] = {Value(e_78720)}; invoke(t185357, NM(61), SITE(117410), t185358, uint32_t(1)); }); })), Value((num(({ const Value t185359 = T6_78716; ({ const Value t185360[] = {Value((e_78720 + 9.0))}; invoke(t185359, NM(61), SITE(117411), t185360, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185356, uint32_t(4)); });
(void)({ const Value t185361 = K2_78714; ({ const Value t185362[] = {({ Value t185363 = get(q2_78715, NM(103), SITE(117412)); add(t185363, get(g_78721, NM(7), SITE(117413))); }), get(q2_78715, NM(522), SITE(117414)), ({ Obj* t185364 = object(6); copyInto(t185364, ({ const Value t185365 = K2_78714; ({ const Value t185366[] = {({ Value t185367 = get(q2_78715, NM(532), SITE(117415)); add(t185367, Value(e_78720)); })}; invoke(t185365, NM(578), SITE(117416), t185366, uint32_t(1)); }); })); t185364->put(NM(784), Value((std::sin(({ double t185368 = (num(get(K2_78714, NM(507), SITE(117417))) * 2.0); (t185368 + e_78720); })) * 0.8))); t185364->put(NM(370), get(g_78721, NM(370), SITE(117418))); t185364->put(NM(297), Value(3.0)); t185364->put(NM(597), ({ Value t185369 = listed({TX(11737), TX(12462), TX(11777)}); element(t185369, Jmod(e_78720, 3.0)); })); t185364->put(NM(152), Value(((Jmod(e_78720, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t185364}; })}; invoke(t185361, NM(579), SITE(117419), t185362, uint32_t(3)); }); });
}
} }
{ double e_78722 = 0.0;
for (; (e_78722 <= 22.0); (e_78722 = (e_78722 + 1.0))) {
(void)({ const Value t185371 = P15_78717; ({ const Value t185372[] = {Value(((-11.0) + e_78722)), Value((3.6 - (0.4 * Jpow(std::sin((((e_78722 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_78722, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t185371, NM(133), SITE(117420), t185372, uint32_t(6)); }); });
} }
(void)({ c2_78718; undefined; });
return undefined;
}
// snow 89538
Value w12825(const Call& c) { (void)c;     Value d_78783 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_78783) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// Y 89950
double f12858(Value b_78874, Value y_78866, Value m3_78867) { 
return (num(y_78866) - (num(b_78874) * num(m3_78867)));
}
Value w12858(const Call& c) { (void)c; const Value y_78866 = c.fn->held_()[0]; const Value m3_78867 = c.fn->held_()[1]; return Value(f12858(c[0], y_78866, m3_78867)); }
// X 91201
Value f12959(double b_79486, Value a2_79474) { 
return add(a2_79474, Value(b_79486));
}
// species 93137
Value w13120(const Call& c) { (void)c;     Value r4_80139 = c[0]; 
return (less(r4_80139, Value(0.62), 0) ? listed({TX(12810), Value(9.0), Value(18.0)}) : (less(r4_80139, Value(0.82), 0) ? listed({TX(1981), Value(12.0), Value(20.0)}) : listed({TX(26), Value(0.5), Value(1.2)})));
}
// rise 93706
double f13145(Value d_80231, double L5_80223, double R6_80224) { 
double a2_80232 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_80231)) - 105.0) / ((L5_80223 + R6_80224) - 105.0))));
return (5.0 + (((30.0 * a2_80232) * a2_80232) * (3.0 - (2.0 * a2_80232))));
}
// cranes 96295
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81908 = c[0]; Value q2_81909 = c[1]; Value T6_81910 = c[2]; 
Value doy_81911 = ({ const Value t193337[] = {K2_81908}; call(G.doyOf_1039, undefined, t193337, uint32_t(1)); }); double n3_81912 = ((less(doy_81911, Value(260.0), 1) || less(doy_81911, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_81913 = 0.0;
for (; (e_81913 < n3_81912); (e_81913 = (e_81913 + 1.0))) {
{
Value X_81914 = ({ Value t193342 = ({ Value t193339 = get(q2_81909, NM(103), SITE(122262)); add(t193339, Value(((e_81913 - (n3_81912 / 2.0)) * 3.0))); }); add(t193342, Value((2.0 * num(({ const Value t193340 = T6_81910; ({ const Value t193341[] = {Value(e_81913)}; invoke(t193340, NM(61), SITE(122263), t193341, uint32_t(1)); }); }))))); }); const Value t193345 = listOf(({ const Value t193343 = T6_81910; ({ const Value t193344[] = {X_81914}; invoke(t193343, NM(81), SITE(122264), t193344, uint32_t(1)); }); })); Value x_81915 = element(t193345, 0.0); Value y_81916 = element(t193345, 1.0); Value P15_81917 = ({ Value t193349 = ({ Obj* t193346 = object(3); copyInto(t193346, T6_81910); t193346->put(NM(7), x_81915); t193346->put(NM(8), y_81916); Value{t193346}; }); f419(K2_81908, t193349, made(SHAPE(273), {Value((less(({ const Value t193347 = T6_81910; ({ const Value t193348[] = {Value((e_81913 + 20.0))}; invoke(t193347, NM(61), SITE(122265), t193348, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_81918 = ((std::sin(({ double t193350 = (num(get(K2_81908, NM(507), SITE(122266))) * 0.3); (t193350 + (e_81913 * 2.2)); })) > 0.2) && !(e_81913 == 1.0));
(void)({ const Value t193351 = P15_81917; ({ const Value t193352[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t193351, NM(210), SITE(122267), t193352, uint32_t(3)); }); });
(void)({ const Value t193353 = P15_81917; ({ const Value t193354[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t193353, NM(490), SITE(122268), t193354, uint32_t(5)); }); });
(void)({ const Value t193355 = P15_81917; ({ const Value t193356[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t193355, NM(487), SITE(122269), t193356, uint32_t(2)); }); });
if (eat_81918) {
{
(void)({ const Value t193357 = P15_81917; ({ const Value t193358[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t193357, NM(210), SITE(122270), t193358, uint32_t(3)); }); });
(void)({ const Value t193359 = P15_81917; ({ const Value t193360[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t193359, NM(349), SITE(122271), t193360, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t193361 = P15_81917; ({ const Value t193362[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t193361, NM(210), SITE(122272), t193362, uint32_t(3)); }); });
(void)({ const Value t193363 = P15_81917; ({ const Value t193364[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t193363, NM(349), SITE(122273), t193364, uint32_t(5)); }); });
(void)({ const Value t193365 = P15_81917; ({ const Value t193366[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t193365, NM(210), SITE(122274), t193366, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// horses 96351
Value w13437(const Call& c) { (void)c;     Value K2_81944 = c[0]; Value q2_81945 = c[1]; 
(void)({ const Value t193429 = K2_81944; ({ const Value t193430[] = {q2_81945, TX(1434), made(SHAPE(1539), {Value(5.0), Value(18.0)})}; invoke(t193429, NM(1579), SITE(122317), t193430, uint32_t(3)); }); });
return undefined;
}
// oldtower 96915
Value w13490(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82302 = c[0]; Value i_82303 = c[1]; Value T6_82304 = c[2]; 
Value P15_82305 = ({ const Value t194451[] = {K2_82302, T6_82304}; call(G.kit4_3042, undefined, t194451, uint32_t(2)); }); double H7_82306 = 92.0; Value d_82307 = get(get(K2_82302, NM(207), SITE(122943)), NM(65), SITE(122944)); Value C7_82308 = ({ Value t194453 = G.NEON2_2844; element(t194453, ({ Value t194452 = G.COLS3_2879; element(t194452, Jmod(num(get(i_82303, NM(516), SITE(122945))), 6.0)); })); });
(void)({ const Value t194454 = P15_82305; ({ const Value t194455[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H7_82306 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t194454, NM(488), SITE(122946), t194455, uint32_t(5)); }); });
(void)({ const Value t194456 = P15_82305; ({ const Value t194457[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_82303, NM(516), SITE(122947))}; invoke(t194456, NM(495), SITE(122948), t194457, uint32_t(9)); }); });
(void)({ const Value t194458 = P15_82305; ({ const Value t194459[] = {Value((-16.0)), Value((H7_82306 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t194458, NM(488), SITE(122949), t194459, uint32_t(5)); }); });
(void)({ const Value t194460[] = {K2_82302, P15_82305, ({ Value t194461 = listed({TX(12983), TX(12984), TX(12985)}); element(t194461, Jmod(num(get(i_82303, NM(516), SITE(122950))), 3.0)); }), Value(0.0), Value((H7_82306 + 1.4)), Value(5.2), C7_82308}; call(G.word2_3049, undefined, t194460, uint32_t(7)); });
(void)({ const Value t194462[] = {K2_82302, P15_82305, listed({listed({listed({Value((-16.0)), Value((H7_82306 + 8.0))}), listed({Value(16.0), Value((H7_82306 + 8.0))})}), listed({listed({Value((-16.0)), Value((H7_82306 - 1.0))}), listed({Value(16.0), Value((H7_82306 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H7_82306 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H7_82306 - 1.0))})})}), C7_82308, Value(1.8)}; call(G.tube5_2849, undefined, t194462, uint32_t(5)); });
(void)({ const Value t194463[] = {K2_82302, P15_82305, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H7_82306)}), listed({Value(15.0), Value(H7_82306)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_3047, undefined, t194463, uint32_t(5)); });
(void)({ const Value t194464 = P15_82305; ({ const Value t194465[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t194464, NM(488), SITE(122951), t194465, uint32_t(5)); }); });
{ double e_82309 = 0.0;
for (; (e_82309 < 4.0); (e_82309 = (e_82309 + 1.0))) {
(void)({ const Value t194467[] = {K2_82302, P15_82305, Value((-39.0)), Value((1.6 + (e_82309 * 1.7))), Value(39.0), Value((1.6 + (e_82309 * 1.7))), Value(34.0), (truthy(double(i32(e_82309) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_3048, undefined, t194467, uint32_t(9)); });
} }
(void)({ const Value t194468 = P15_82305; ({ const Value t194469[] = {Value(0.0), Value((H7_82306 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t194468, NM(133), SITE(122952), t194469, uint32_t(5)); }); });
if (less(d_82307, Value(0.02), 1)) {
(void)({ const Value t194470 = P15_82305; ({ const Value t194471[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM3_1031, Value(0.3)}; invoke(t194470, NM(498), SITE(122953), t194471, uint32_t(5)); }); });
}
return undefined;
}
// h4 97932
Value f13560(double n3_82696, Value s2_82692) { Globals& G = *now_; 
return ({ const Value t195104[] = {s2_82692, Value(n3_82696)}; call(G.hash_268, undefined, t195104, uint32_t(2)); });
}
// aloe 97966
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82723 = c[0]; 
double T6_82725 = (0.24 + (0.3 * num(f13565(1.0, s2_82723)))); Value L5_82726 = Value(array()); Value W9_82727 = Value(array()); double n3_82728 = 11.0;
{ double i_82730 = 0.0;
for (; (i_82730 < n3_82728); (i_82730 = (i_82730 + 1.0))) {
{
double a2_82731 = ((-1.7) + ((3.4 * i_82730) / (n3_82728 - 1.0))); double r4_82732 = (0.36 + (0.06 * num(f13565((3.0 + i_82730), s2_82723)))); double x_82733 = (std::sin(a2_82731) * r4_82732); double y_82734 = (T6_82725 + ((std::cos(a2_82731) * r4_82732) * 0.8));
(void)({ const Value t195140 = L5_82726; ({ const Value t195141[] = {listed({listed({Value((-0.03)), Value((T6_82725 - 0.02))}), listed({Value((x_82733 * 0.55)), Value(((T6_82725 + ((y_82734 - T6_82725) * 0.55)) + 0.05))}), listed({Value(x_82733), Value((y_82734 + 0.03))}), listed({Value((x_82733 * 0.6)), Value(((T6_82725 + ((y_82734 - T6_82725) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T6_82725 - 0.02))})})}; invoke(t195140, NM(2), SITE(123274), t195141, uint32_t(1)); }); });
}
} }
(void)({ const Value t195142 = L5_82726; ({ const Value t195143[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T6_82725 * 0.8))}), listed({Value((-0.05)), Value(T6_82725)}), listed({Value(0.05), Value(T6_82725)}), listed({Value(0.09), Value((T6_82725 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t195142, NM(2), SITE(123275), t195143, uint32_t(1)); }); });
{ double i_82735 = 0.0;
for (; (i_82735 < 3.0); (i_82735 = (i_82735 + 1.0))) {
{
double x_82736 = ((i_82735 - 1.0) * 0.13);
(void)({ const Value t195145 = W9_82727; ({ const Value t195146[] = {({ const Value t195147[] = {Value((x_82736 * 0.3)), Value((T6_82725 + 0.1)), Value(x_82736), Value((0.74 + (0.06 * num(f13565((30.0 + i_82735), s2_82723))))), Value(0.008)}; call(G.stick2_3077, undefined, t195147, uint32_t(5)); }), listed({listed({Value((x_82736 - 0.035)), Value((0.72 + (0.06 * num(f13565((30.0 + i_82735), s2_82723)))))}), listed({Value((x_82736 - 0.02)), Value((0.96 + (0.04 * num(f13565((40.0 + i_82735), s2_82723)))))}), listed({Value((x_82736 + 0.02)), Value((0.96 + (0.04 * num(f13565((40.0 + i_82735), s2_82723)))))}), listed({Value((x_82736 + 0.035)), Value((0.72 + (0.06 * num(f13565((30.0 + i_82735), s2_82723)))))})})}; invoke(t195145, NM(2), SITE(123276), t195146, uint32_t(2)); }); });
}
} }
return ({ const Value t195148[] = {L5_82726, W9_82727}; call(G.many2_3076, undefined, t195148, uint32_t(2)); });
}
// oryxes 98464
Value w13659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83033 = c[0]; Value q2_83034 = c[1]; Value T6_83035 = c[2]; 
if (less(({ const Value t195593 = T6_83035; ({ const Value t195594[] = {Value(2.0)}; invoke(t195593, NM(61), SITE(123509), t195594, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f3004(K2_83033, q2_83034, T6_83035, TX(13042), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t195596 = ({ const Value t195595[] = {T6_83035, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_3120, undefined, t195595, uint32_t(4)); }); f3002(K2_83033, q2_83034, T6_83035, TX(13042), t195596, 22.0, made(SHAPE(2040), {Value(0.1)})); });
}
return undefined;
}
// sandtown 99627
Value w13795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83819 = c[0]; Value i_83820 = c[1]; Value T6_83821 = c[2]; 
if (!truthy(({ const Value t198103[] = {K2_83819, i_83820, Value((-40.0)), Value(40.0)}; call(G.wide2_3140, undefined, t198103, uint32_t(4)); }))) {
return undefined;
}
Value sandc_83822 = ({ const Value t198104 = K2_83819; ({ const Value t198105[] = {({ const Value t198106 = K2_83819; ({ const Value t198107[] = {get(i_83820, NM(522), SITE(125189)), ({ const Value t198108 = get(K2_83819, NM(207), SITE(125190)); ({ const Value t198109[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t198108, NM(193), SITE(125191), t198109, uint32_t(1)); }); })}; invoke(t198106, NM(372), SITE(125192), t198107, uint32_t(2)); }); })}; invoke(t198104, NM(479), SITE(125193), t198105, uint32_t(1)); }); });
{ double e_83823 = 0.0;
for (; (e_83823 < 4.0); (e_83823 = (e_83823 + 1.0))) {
{
Value P15_83824 = ({ const Value t198111[] = {K2_83819, i_83820, T6_83821, Value(((-30.0) + (e_83823 * 17.0)))}; call(G.at9_3139, undefined, t198111, uint32_t(4)); }); double up6_83825 = Jmod(e_83823, 2.0); double w_83826 = (9.0 + (3.0 * num(({ const Value t198112 = T6_83821; ({ const Value t198113[] = {Value(e_83823)}; invoke(t198112, NM(61), SITE(125194), t198113, uint32_t(1)); }); })))); double h4_83827 = (3.6 + (up6_83825 * 3.2)); Value wall6_83828 = ({ const Value t198114 = T6_83821; ({ const Value t198115[] = {({ Value t198116 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t198116, e_83823); })}; invoke(t198114, NM(484), SITE(125195), t198115, uint32_t(1)); }); });
(void)({ const Value t198117 = P15_83824; ({ const Value t198118[] = {Value(0.0), Value(0.0), Value(w_83826), Value(h4_83827), wall6_83828}; invoke(t198117, NM(488), SITE(125196), t198118, uint32_t(5)); }); });
(void)({ const Value t198119 = P15_83824; ({ const Value t198120[] = {listed({listed({Value((-0.4)), Value(h4_83827)}), listed({Value((w_83826 * 0.24)), Value((h4_83827 + 2.4))}), listed({Value((w_83826 * 0.5)), Value((h4_83827 + 2.2))}), listed({Value((w_83826 * 0.56)), Value((h4_83827 + 1.1))}), listed({Value((w_83826 * 0.7)), Value((h4_83827 + 2.3))}), listed({Value((w_83826 + 0.4)), Value(h4_83827)})}), ({ const Value t198121 = T6_83821; ({ const Value t198122[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t198121, NM(484), SITE(125197), t198122, uint32_t(1)); }); })}; invoke(t198119, NM(487), SITE(125198), t198120, uint32_t(2)); }); });
{ double q2_83830 = 0.0;
for (; (q2_83830 < 3.0); (q2_83830 = (q2_83830 + 1.0))) {
{ double u_83831 = 0.0;
for (; (u_83831 <= up6_83825); (u_83831 = (u_83831 + 1.0))) {
(void)({ const Value t198125 = P15_83824; ({ const Value t198126[] = {Value((w_83826 * (0.12 + (0.3 * q2_83830)))), Value((1.2 + (u_83831 * 3.2))), Value(1.1), Value(1.6), ({ const Value t198127 = T6_83821; ({ const Value t198128[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t198127, NM(484), SITE(125199), t198128, uint32_t(1)); }); })}; invoke(t198125, NM(488), SITE(125200), t198126, uint32_t(5)); }); });
} }
} }
Value l_83829 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_83832 = 0.0;
for (; (q2_83832 <= 10.0); (q2_83832 = (q2_83832 + 1.0))) {
(void)({ const Value t198130 = l_83829; ({ const Value t198131[] = {listed({Value(((-3.0) + ((q2_83832 * (w_83826 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t198136 = ({ double t198134 = (1.2 + (1.3 * num(({ const Value t198132 = T6_83821; ({ const Value t198133[] = {Value((e_83823 + 20.0))}; invoke(t198132, NM(61), SITE(125201), t198133, uint32_t(1)); }); })))); (t198134 * Jpow(std::sin(((q2_83832 / 10.0) * M_PI)), 0.8)); }); (t198136 * (0.7 + (0.5 * std::sin(({ double t198135 = (q2_83832 * 0.9); (t198135 + e_83823); }))))); })))})}; invoke(t198130, NM(2), SITE(125202), t198131, uint32_t(1)); }); });
} }
(void)({ const Value t198137 = l_83829; ({ const Value t198138[] = {listed({Value((w_83826 + 2.0)), Value((-0.2))})}; invoke(t198137, NM(2), SITE(125203), t198138, uint32_t(1)); }); });
(void)({ const Value t198139 = P15_83824; ({ const Value t198140[] = {l_83829, sandc_83822, Value(false)}; invoke(t198139, NM(487), SITE(125204), t198140, uint32_t(3)); }); });
}
} }
return undefined;
}
// onPavement 100204
Value w13831(const Call& c) { (void)c;     Value K2_83990 = c[0]; 
Value Q6_83991 = ({ const Value t198600 = global(NM(50), SITE(125514)); ({ const Value t198601[] = {K2_83990}; invoke(t198600, NM(1616), SITE(125515), t198601, uint32_t(1)); }); });
(void)({ const Value t198602 = Value(function(w13833, "", 3, {K2_83990}, 2)); set(Q6_83991, NM(579), t198602, SITE(125516)); t198602; });
(void)({ const Value t198603 = Value(function(w13836, "", 4, {K2_83990}, 2)); set(Q6_83991, NM(1161), t198603, SITE(125517)); t198603; });
if (truthy(get(K2_83990, NM(400), SITE(125518)))) {
(void)({ const Value t198604 = Value(function(w13839, "", 7, {K2_83990}, 2)); set(Q6_83991, NM(400), t198604, SITE(125519)); t198604; });
}
return Q6_83991;
}
// function 100369
Value w13852(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84046 = c.fn->held_()[0];   
{ double e_84049 = 0.0;
for (; (e_84049 < 6.0); (e_84049 = (e_84049 + 1.0))) {
(void)({ double t198738 = ((-1.4) + (e_84049 * 0.56)); Value t198739 = ((Jmod(e_84049, 3.0) == 2.0) ? G.ONION_3168 : ((e_84049 == 4.0) ? G.GREEN4_3170 : G.TOMATO_3167)); f3066(S44_84046, t198738, 0.68, 0.46, 0.32, t198739, 3.0, (e_84049 * 9.0)); });
} }
{ double e_84050 = 0.0;
for (; (e_84050 < 4.0); (e_84050 = (e_84050 + 1.0))) {
{
(void)({ double t198743 = ((-1.35) + (e_84050 * 0.72)); f3068(S44_84046, t198743, 0.0, 0.52, 0.36, ({ Value t198742 = G.PLASTIC_3159; element(t198742, Jmod(double(i32(num(({ double t198741 = e_84050; add(Value(t198741), get(S44_84046, NM(532), SITE(125585))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t198744 = ((-1.35) + (e_84050 * 0.72)); Value t198745 = (truthy(double(i32(e_84050) & i32(1.0))) ? G.TOMATO_3167 : listed({Value(232.0), Value(196.0), Value(92.0)})); f3066(S44_84046, t198744, 0.35, 0.46, 0.18, t198745, 3.0, ((e_84050 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 100554
Value w13881(const Call& c) { (void)c;   const Value P15_84135 = c.fn->held_()[0]; const Value S44_84134 = c.fn->held_()[1]; const Value K2_84137 = c.fn->held_()[2];   
(void)({ const Value t199044 = P15_84135; ({ const Value t199045[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S44_84134, NM(53), SITE(125776))}; invoke(t199044, NM(488), SITE(125777), t199045, uint32_t(5)); }); });
{ double e_84138 = 0.0;
for (; (e_84138 < 3.0); (e_84138 = (e_84138 + 1.0))) {
(void)({ const Value t199047 = K2_84137; ({ const Value t199048[] = {({ Value t199049 = add(get(S44_84134, NM(481), SITE(125778)), Value(0.5)); add(t199049, Value((e_84138 * 0.62))); }), Value((num(get(S44_84134, NM(522), SITE(125779))) - 0.1)), ({ Obj* t199050 = object(5); copyInto(t199050, ({ const Value t199051 = K2_84137; ({ const Value t199052[] = {Value(double(i32(num(({ Value t199053 = get(S44_84134, NM(532), SITE(125780)); add(t199053, Value(e_84138)); }))) & i32(1023.0)))}; invoke(t199051, NM(578), SITE(125781), t199052, uint32_t(1)); }); })); t199050->put(NM(361), TX(1323)); t199050->put(NM(818), TX(1387)); t199050->put(NM(370), Value((truthy(double(i32(e_84138) & i32(1.0))) ? 1.0 : (-1.0)))); t199050->put(NM(84), (truthy(e_84138) ? TX(1077) : ({ 0.0; undefined; }))); Value{t199050}; })}; invoke(t199047, NM(579), SITE(125782), t199048, uint32_t(3)); }); });
} }
(void)({ const Value t199054 = S44_84134; ({ const Value t199055[] = {Value((-1.3)), made(SHAPE(2072), {Value((-0.2)), TX(1079), Value(1.0)}), Value(5.0)}; invoke(t199054, NM(579), SITE(125783), t199055, uint32_t(3)); }); });
return undefined;
}
// function 102767
Value w14064(const Call& c) { (void)c;     Value a2_85266 = c[0]; 
return listed({listed({a2_85266, Value(0.0)}), listed({a2_85266, Value(2.3)})});
}
// ash 103667
Value w14130(const Call& c) { Globals& G = *now_; (void)c;     Value X_85726 = c[0]; Value z_85727 = c[1]; Value base11_85728 = c[2]; Value k_85729 = c[3]; Value sd_85730 = c[4]; 
double n3_85731 = ({ double t203246 = (num(({ const Value t203244[] = {sd_85730, k_85729, Value((num(X_85726) / ((num(z_85727) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t203244, uint32_t(3)); })) * 0.6); (t203246 + (num(({ const Value t203245[] = {sd_85730, add(k_85729, Value(40.0)), Value((num(X_85726) / ((num(z_85727) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t203245, uint32_t(3)); })) * 0.3)); }); double off3_85732 = Jmax(0.0, (num(z_85727) - 60.0)); Value farm2_85733 = ({ const Value t203247[] = {({ const Value t203248[] = {sd_85730, Value(611.0), Value((num(X_85726) / 4200.0))}; call(G.noise_269, undefined, t203248, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t203247, uint32_t(3)); }); double r4_85734 = (1.05 - Jhypot(num(({ const Value t203249[] = {sd_85730, add(k_85729, Value(100.0)), Value((num(X_85726) / ((num(z_85727) * 0.3) + 500.0)))}; call(G.noise_269, undefined, t203249, uint32_t(3)); })), 0.2));
double h4_85735 = ({ double t203251 = (num(base11_85728) - (less(z_85727, Value(60.0), 0) ? 0.5 : 1.0)); (t203251 + (less(z_85727, Value(60.0), 0) ? 0.0 : ({ double t203250 = (((num(farm2_85733) * Jmin(off3_85732, 1500.0)) * 0.15) * ((0.5 + (r4_85734 * r4_85734)) + (0.5 * n3_85731))); (t203250 + ((((1.0 - num(farm2_85733)) * Jmin(off3_85732, 600.0)) * 0.006) * (1.0 + (3.0 * n3_85731)))); }))); });
if (less(z_85727, Value(2500.0), 1)) {
{
(void)(h4_85735 = ({ double t203252 = h4_85735; (t203252 + ((((less(z_85727, Value(12000.0), 1) ? 420.0 : 120.0) * r4_85734) * r4_85734) * (0.5 + (0.5 * n3_85731)))); }));
for (Walk t203253(({ const Value t203255[] = {sd_85730, X_85726}; call(G.cones_3284, undefined, t203255, uint32_t(2)); })); t203253.next();) { const Value t203254 = listOf(t203253.now()); Value cx_85736 = element(t203254, 0.0); Value H7_85737 = element(t203254, 1.0);
(void)(h4_85735 = ({ double t203258 = h4_85735; Jmax(t203258, num(add(base11_85728, ({ const Value t203256[] = {Value(({ double t203257 = (num(X_85726) - num(cx_85736)); Jhypot(t203257, (num(z_85727) - G.PEAK2_3283)); })), H7_85737, Value(n3_85731)}; call(G.coneAt_3285, undefined, t203256, uint32_t(3)); })))); }));
}
}
}
return Value(h4_85735);
}
// woolmules 106807
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87388 = c[0]; Value q2_87389 = c[1]; Value T6_87390 = c[2]; 
double dir_87391 = (less(({ const Value t208070 = T6_87390; ({ const Value t208071[] = {Value(1.0)}; invoke(t208070, NM(61), SITE(131303), t208071, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t208073 = listOf(({ const Value t208072[] = {K2_87388, T6_87390, Value(0.9), Value(36.0)}; call(G.pace2_3340, undefined, t208072, uint32_t(4)); })); Value u_87392 = element(t208073, 0.0); Value a2_87393 = element(t208073, 1.0); Value f3_87394 = get(T6_87390, NM(204), SITE(131304));
(void)({ const Value t208074[] = {K2_87388, a2_87393, Value(function(w14352, "", 0, {K2_87388, q2_87389, Value(dir_87391), u_87392, T6_87390, f3_87394}, 2))}; call(G.faded_3341, undefined, t208074, uint32_t(3)); });
return undefined;
}
// species 107455
Value w14400(const Call& c) { (void)c;     Value r4_87558 = c[0]; 
return (less(r4_87558, Value(0.74), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87558, Value(0.84), 0) ? listed({TX(2168), Value(4.0), Value(8.0)}) : (less(r4_87558, Value(0.92), 0) ? listed({TX(13098), Value(3.0), Value(6.0)}) : listed({TX(504), Value(0.5), Value(1.8)}))));
}
// function 108479
Value w14473(const Call& c) { (void)c;     const Value t208767 = listOf(c[0]); Value k_87738 = element(t208767, 0.0); Value f3_87739 = element(t208767, 1.0); 
return listed({k_87738, Value(function(w14474, "", 1, {f3_87739}, 2))});
}
// species 108868
Value w14527(const Call& c) { (void)c;     Value r4_87938 = c[0]; 
return (less(r4_87938, Value(0.44), 0) ? listed({TX(34), Value(13.0), Value(25.0)}) : (less(r4_87938, Value(0.6), 0) ? listed({TX(35), Value(11.0), Value(18.0)}) : (less(r4_87938, Value(0.74), 0) ? listed({TX(2565), Value(8.0), Value(14.0)}) : (less(r4_87938, Value(0.86), 0) ? listed({TX(1493), Value(2.6), Value(5.0)}) : (less(r4_87938, Value(0.94), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(13314), Value(1.2), Value(2.6)}))))));
}
// R6 110822
Value f14651(double x_88686, double d_88687, double h4_88688, Value f3_88689, Value P15_88681, Value b_88683) { 
(void)({ const Value t211392 = P15_88681; ({ const Value t211393[] = {listed({listed({Value((x_88686 - d_88687)), Value(0.0)}), listed({Value((x_88686 - d_88687)), Value((h4_88688 * 0.84))}), listed({Value((x_88686 - (d_88687 * 0.4))), Value((h4_88688 * 0.93))}), listed({Value(x_88686), Value(h4_88688)}), listed({Value((x_88686 + (d_88687 * 0.4))), Value((h4_88688 * 0.93))}), listed({Value((x_88686 + d_88687)), Value((h4_88688 * 0.84))}), listed({Value((x_88686 + d_88687)), Value(0.0)})}), f3_88689}; invoke(t211392, NM(487), SITE(133144), t211393, uint32_t(2)); }); });
(void)({ const Value t211394 = P15_88681; ({ const Value t211395[] = {listed({listed({Value((x_88686 - d_88687)), Value(0.0)}), listed({Value((x_88686 - (d_88687 * 2.1))), Value(0.0)}), listed({Value((x_88686 - d_88687)), Value((h4_88688 * 0.14))})}), b_88683}; invoke(t211394, NM(487), SITE(133145), t211395, uint32_t(2)); }); });
(void)({ const Value t211396 = P15_88681; ({ const Value t211397[] = {listed({listed({Value((x_88686 + d_88687)), Value(0.0)}), listed({Value((x_88686 + (d_88687 * 2.1))), Value(0.0)}), listed({Value((x_88686 + d_88687)), Value((h4_88688 * 0.14))})}), b_88683}; invoke(t211396, NM(487), SITE(133146), t211397, uint32_t(2)); }); });
(void)({ const Value t211398 = P15_88681; ({ const Value t211399[] = {Value((x_88686 - d_88687)), Value((h4_88688 * 0.4)), Value((d_88687 * 2.0)), Value((h4_88688 * 0.06)), b_88683, Value(false)}; invoke(t211398, NM(488), SITE(133147), t211399, uint32_t(6)); }); });
(void)({ const Value t211400 = P15_88681; ({ const Value t211401[] = {Value((x_88686 - d_88687)), Value((h4_88688 * 0.7)), Value(d_88687), Value((h4_88688 * 0.06)), b_88683, Value(false)}; invoke(t211400, NM(488), SITE(133148), t211401, uint32_t(6)); }); });
return undefined;
}
// turtlelog 111321
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89042 = c[0]; Value q2_89043 = c[1]; Value T6_89044 = c[2]; 
Value lev_89045 = ({ const Value t212408[] = {K2_89042, get(q2_89043, NM(103), SITE(133810))}; call(G.lev__3482, undefined, t212408, uint32_t(2)); }); Value P15_89046 = ({ const Value t212409[] = {K2_89042, get(T6_89044, NM(7), SITE(133811)), ({ const Value t212410 = K2_89042; ({ const Value t212411[] = {lev_89045, get(q2_89043, NM(522), SITE(133812))}; invoke(t212410, NM(524), SITE(133813), t212411, uint32_t(2)); }); }), get(T6_89044, NM(302), SITE(133814)), get(T6_89044, NM(190), SITE(133815))}; call(G.pen5_3196, undefined, t212409, uint32_t(5)); });
(void)({ const Value t212412 = P15_89046; ({ const Value t212413[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t212414 = T6_89044; ({ const Value t212415[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t212414, NM(204), SITE(133816), t212415, uint32_t(1)); }); })}; invoke(t212412, NM(487), SITE(133817), t212413, uint32_t(2)); }); });
double n3_89047 = (3.0 + double(i32((num(({ const Value t212416 = T6_89044; ({ const Value t212417[] = {Value(1.0)}; invoke(t212416, NM(61), SITE(133818), t212417, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_89048 = 0.0;
for (; (j_89048 < n3_89047); (j_89048 = (j_89048 + 1.0))) {
(void)({ const Value t212419 = K2_89042; ({ const Value t212420[] = {TX(1476), Value(({ double t212421 = (num(get(q2_89043, NM(103), SITE(133819))) - 1.8); (t212421 + (j_89048 * 0.85)); })), get(q2_89043, NM(522), SITE(133820)), made(SHAPE(2127), {({ const Value t212422 = P15_89046; ({ const Value t212423[] = {Value((0.24 + (j_89048 * 0.05)))}; invoke(t212422, NM(485), SITE(133821), t212423, uint32_t(1)); }); }), Value(1.0), TX(13427), Value(1.3)})}; invoke(t212419, NM(1161), SITE(133822), t212420, uint32_t(4)); }); });
} }
return undefined;
}
// gantries 112628
Value w14781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89494 = c[0]; Value i_89495 = c[1]; Value T6_89496 = c[2]; 
Value P15_89497 = ({ const Value t213530[] = {K2_89494, i_89495, T6_89496}; call(G.float_3445, undefined, t213530, uint32_t(3)); }); const Value t213531 = T6_89496; needObject(t213531); Value r4_89498 = get(t213531, NM(61), SITE(134511)); Value mat5_89499 = get(t213531, NM(484), SITE(134512)); Value m3_89500 = get(t213531, NM(302), SITE(134513)); Value steel_89501 = ({ const Value t213532[] = {({ Value t213533 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t213533, Jmod(num(get(i_89495, NM(516), SITE(134514))), 3.0)); })}; call(mat5_89499, undefined, t213532, uint32_t(1)); });
(void)({ const Value t213534 = P15_89497; ({ const Value t213535[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t213536[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_89499, undefined, t213536, uint32_t(1)); })}; invoke(t213534, NM(488), SITE(134515), t213535, uint32_t(5)); }); });
{ double e_89503 = 0.0;
for (; (e_89503 < 46.0); (e_89503 = (e_89503 + 1.0))) {
{
double h4_89504 = (1.0 + double(i32((num(({ const Value t213538[] = {Value(e_89503)}; call(r4_89498, undefined, t213538, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89505 = 0.0;
for (; (y_89505 < h4_89504); (y_89505 = (y_89505 + 1.0))) {
(void)({ const Value t213540 = P15_89497; ({ const Value t213541[] = {Value(((-186.0) + (e_89503 * 8.0))), Value((3.5 + (y_89505 * 2.7))), Value(7.4), Value(2.6), ({ const Value t213542[] = {({ Value t213545 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t213545, Jmod(num(({ double t213544 = ({ double t213543 = (e_89503 * 3.0); (t213543 + y_89505); }); add(Value(t213544), get(i_89495, NM(516), SITE(134516))); })), 5.0)); })}; call(mat5_89499, undefined, t213542, uint32_t(1)); }), Value(less(m3_89500, Value(1.2), 1))}; invoke(t213540, NM(488), SITE(134517), t213541, uint32_t(6)); }); });
} }
}
} }
Value S44_89502 = ({ const Value t213546[] = {K2_89494, ({ const Value t213547 = K2_89494; ({ const Value t213548[] = {Value((num(get(i_89495, NM(103), SITE(134518))) - 20.0)), Value((num(get(i_89495, NM(522), SITE(134519))) - 30.0))}; invoke(t213547, NM(523), SITE(134520), t213548, uint32_t(2)); }); }), ({ const Value t213549 = K2_89494; ({ const Value t213550[] = {Value(0.0), Value((num(get(i_89495, NM(522), SITE(134521))) - 30.0))}; invoke(t213549, NM(524), SITE(134522), t213550, uint32_t(2)); }); }), Value(({ Value t213552 = get(K2_89494, NM(116), SITE(134523)); (num(t213552) / num(({ double t213551 = (num(get(i_89495, NM(522), SITE(134524))) - 30.0); add(Value(t213551), get(K2_89494, NM(517), SITE(134525))); }))); })), get(P15_89497, NM(190), SITE(134526))}; call(G.pen5_3196, undefined, t213546, uint32_t(5)); });
(void)({ const Value t213553 = S44_89502; ({ const Value t213554[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t213555[] = {({ const Value t213557 = ({ Value t213556 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t213556, double(i32(Jmod(num(get(i_89495, NM(516), SITE(134527))), 3.0)) ^ i32(1.0))); }); truthy(t213557) ? t213557 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_89499, undefined, t213555, uint32_t(1)); })}; invoke(t213553, NM(722), SITE(134528), t213554, uint32_t(2)); }); });
(void)({ const Value t213558 = S44_89502; ({ const Value t213559[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t213560[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_89499, undefined, t213560, uint32_t(1)); })}; invoke(t213558, NM(488), SITE(134529), t213559, uint32_t(5)); }); });
(void)({ const Value t213561[] = {K2_89494, S44_89502, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_89495, NM(516), SITE(134530)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_3515, undefined, t213561, uint32_t(12)); });
(void)({ const Value t213562 = S44_89502; ({ const Value t213563[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t213564[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_89499, undefined, t213564, uint32_t(1)); })}; invoke(t213562, NM(488), SITE(134531), t213563, uint32_t(5)); }); });
{ double e_89506 = 0.0;
for (; (e_89506 < 14.0); (e_89506 = (e_89506 + 1.0))) {
{
double h4_89507 = (2.0 + double(i32((num(({ const Value t213566[] = {Value((60.0 + e_89506))}; call(r4_89498, undefined, t213566, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89508 = 0.0;
for (; (y_89508 < h4_89507); (y_89508 = (y_89508 + 1.0))) {
(void)({ const Value t213568 = S44_89502; ({ const Value t213569[] = {Value(((-80.0) + (e_89506 * 13.0))), Value((12.0 + (y_89508 * 2.7))), Value(12.4), Value(2.6), ({ const Value t213570[] = {({ Value t213573 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t213573, Jmod(num(({ double t213572 = ({ double t213571 = (e_89506 * 2.0); (t213571 + (y_89508 * 3.0)); }); add(Value(t213572), get(i_89495, NM(516), SITE(134532))); })), 5.0)); })}; call(mat5_89499, undefined, t213570, uint32_t(1)); }), Value(less(m3_89500, Value(1.2), 1))}; invoke(t213568, NM(488), SITE(134533), t213569, uint32_t(6)); }); });
} }
}
} }
for (Walk t213574(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t213574.next();) { Value a2_89509 = t213574.now();
{
bool up6_89510 = less(({ const Value t213575[] = {add(a2_89509, Value(200.0))}; call(r4_89498, undefined, t213575, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t213576 = P15_89497; ({ const Value t213577[] = {listed({listed({listed({Value((num(a2_89509) - 8.0)), Value(3.0)}), listed({Value((num(a2_89509) - 8.0)), Value(40.0)})}), listed({listed({add(a2_89509, Value(14.0)), Value(3.0)}), listed({add(a2_89509, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_89509) - 8.0)), Value(22.0)}), listed({add(a2_89509, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_89509) - 8.0)), Value(40.0)}), listed({add(a2_89509, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_89509, Value(14.0)), Value(40.0)}), listed({add(a2_89509, Value(14.0)), Value(62.0)})})}), steel_89501, Value(Jmax(1.4, (1.7 * num(m3_89500))))}; invoke(t213576, NM(210), SITE(134534), t213577, uint32_t(3)); }); });
(void)({ const Value t213578 = P15_89497; ({ const Value t213579[] = {(up6_89510 ? listed({listed({listed({Value((num(a2_89509) - 22.0)), Value(40.0)}), listed({add(a2_89509, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_89509, Value(14.0)), Value(40.0)}), listed({add(a2_89509, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_89509, Value(14.0)), Value(62.0)}), listed({add(a2_89509, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_89509) - 22.0)), Value(40.0)}), listed({add(a2_89509, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_89509, Value(14.0)), Value(62.0)}), listed({add(a2_89509, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_89509, Value(14.0)), Value(62.0)}), listed({Value((num(a2_89509) - 20.0)), Value(40.0)})})})), steel_89501, Value(Jmax(1.3, (1.5 * num(m3_89500))))}; invoke(t213578, NM(210), SITE(134535), t213579, uint32_t(3)); }); });
if (less(get(get(K2_89494, NM(207), SITE(134536)), NM(65), SITE(134537)), Value(0.01), 1)) {
(void)({ const Value t213580[] = {K2_89494, P15_89497, listed({listed({add(a2_89509, Value(14.0)), Value(62.0)}), listed({add(a2_89509, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_3256, undefined, t213580, uint32_t(4)); });
}
}
}
(void)({ const Value t213581[] = {K2_89494, P15_89497, ({ const Value t213582 = global(NM(122), SITE(134538)); ({ const Value t213583[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14782, "", 2, {}, 2))}; invoke(t213582, NM(123), SITE(134539), t213583, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3256, undefined, t213581, uint32_t(6)); });
return undefined;
}
// paddleboards 113812
Value w14898(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90330 = c[0]; Value q2_90331 = c[1]; Value T6_90332 = c[2]; 
Value f3_90333 = get(T6_90332, NM(204), SITE(135976));
{ double e_90334 = 0.0;
for (; (e_90334 < 3.0); (e_90334 = (e_90334 + 1.0))) {
{
Value z_90335 = ({ Value t216286 = get(q2_90331, NM(522), SITE(135977)); add(t216286, Value((e_90334 * 9.0))); }); Value X_90336 = ({ Value t216292 = ({ Value t216291 = get(q2_90331, NM(103), SITE(135978)); add(t216291, element(({ const Value t216287[] = {({ Value t216290 = get(K2_90330, NM(507), SITE(135979)); add(t216290, Value((num(({ const Value t216288 = T6_90332; ({ const Value t216289[] = {Value(e_90334)}; invoke(t216288, NM(61), SITE(135980), t216289, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3475, undefined, t216287, uint32_t(3)); }), 0.0)); }); add(t216292, Value((e_90334 * 5.0))); }); Value dir_90337 = element(({ const Value t216293[] = {({ Value t216296 = get(K2_90330, NM(507), SITE(135981)); add(t216296, Value((num(({ const Value t216294 = T6_90332; ({ const Value t216295[] = {Value(e_90334)}; invoke(t216294, NM(61), SITE(135982), t216295, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3475, undefined, t216293, uint32_t(3)); }), 1.0);
if (less(({ const Value t216297 = get(K2_90330, NM(104), SITE(135983)); ({ const Value t216298[] = {X_90336, z_90335}; invoke(t216297, NM(81), SITE(135984), t216298, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_90338 = ({ const Value t216299[] = {K2_90330, ({ const Value t216300 = K2_90330; ({ const Value t216301[] = {X_90336, z_90335}; invoke(t216300, NM(523), SITE(135985), t216301, uint32_t(2)); }); }), ({ const Value t216302 = K2_90330; ({ const Value t216303[] = {Value(0.0), z_90335}; invoke(t216302, NM(524), SITE(135986), t216303, uint32_t(2)); }); }), Value(({ Value t216304 = get(K2_90330, NM(116), SITE(135987)); (num(t216304) / num(add(z_90335, get(K2_90330, NM(517), SITE(135988))))); })), get(T6_90332, NM(190), SITE(135989)), dir_90337}; call(G.pen5_3196, undefined, t216299, uint32_t(6)); }); double s2_90339 = std::sin(({ double t216305 = (num(get(K2_90330, NM(507), SITE(135990))) * 1.6); (t216305 + e_90334); })); Value sk_90340 = ({ const Value t216306[] = {({ Value t216307 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t216307, e_90334); })}; call(f3_90333, undefined, t216306, uint32_t(1)); });
(void)({ const Value t216308 = P15_90338; ({ const Value t216309[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t216310[] = {({ Value t216311 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t216311, e_90334); })}; call(f3_90333, undefined, t216310, uint32_t(1)); })}; invoke(t216308, NM(722), SITE(135991), t216309, uint32_t(2)); }); });
(void)({ const Value t216312 = P15_90338; ({ const Value t216313[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_90340, Value(Jmax(1.3, (0.14 * num(get(P15_90338, NM(302), SITE(135992))))))}; invoke(t216312, NM(210), SITE(135993), t216313, uint32_t(3)); }); });
(void)({ const Value t216314 = P15_90338; ({ const Value t216315[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t216316[] = {({ Value t216318 = G.SHADE_3439; element(t216318, Jmod(double(i32(num(({ Value t216317 = get(q2_90331, NM(532), SITE(135994)); add(t216317, Value(e_90334)); }))) & i32(1023.0)), 6.0)); })}; call(f3_90333, undefined, t216316, uint32_t(1)); }), Value(false)}; invoke(t216314, NM(488), SITE(135995), t216315, uint32_t(6)); }); });
(void)({ const Value t216319 = P15_90338; ({ const Value t216320[] = {Value(0.02), Value(1.72), Value(0.14), sk_90340, Value(false)}; invoke(t216319, NM(349), SITE(135996), t216320, uint32_t(5)); }); });
(void)({ const Value t216321 = P15_90338; ({ const Value t216322[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_90339))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_90339))), Value((-0.1))})})}), ({ const Value t216323[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_90333, undefined, t216323, uint32_t(1)); }), Value(1.1)}; invoke(t216321, NM(210), SITE(135997), t216322, uint32_t(3)); }); });
(void)({ const Value t216324 = P15_90338; ({ const Value t216325[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_90340, Value(1.3)}; invoke(t216324, NM(210), SITE(135998), t216325, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 114617
Value w14978(const Call& c) { (void)c;     Value r4_90680 = c[0]; 
return (less(r4_90680, Value(0.34), 0) ? listed({TX(13482), Value(6.0), Value(13.0)}) : (less(r4_90680, Value(0.6), 0) ? listed({TX(2248), Value(4.0), Value(9.0)}) : (less(r4_90680, Value(0.84), 0) ? listed({TX(2574), Value(1.4), Value(2.4)}) : listed({TX(2284), Value(2.0), Value(4.0)}))));
}
// css3 115745
Value w15066(const Call& c) { (void)c;     Value q2_90899 = c[0]; Value t217464 = c[1]; if (t217464.undef()) t217464 = Value(1.0); Value a2_90900 = t217464; 
return glue({TX(218), Value(double(i32(num(element(q2_90899, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90899, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90899, 2.0))) | i32(0.0))), TX(1), (less(a2_90900, Value(0.004), 0) ? Value(0.0) : ({ const Value t217465 = Value(num(a2_90900)); ({ const Value t217466[] = {Value(3.0)}; invoke(t217465, NM(437), SITE(136754), t217466, uint32_t(1)); }); })), TX(22)});
}
// round 115831
Value w15078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90943 = c[0]; Value y_90944 = c[1]; Value w_90945 = c[2]; Value h4_90946 = c[3]; Value t217564 = c[4]; if (t217564.undef()) t217564 = Value(0.3); Value a2_90947 = t217564; 
const Value t217565 = self; needObject(t217565); Value c2_90948 = get(t217565, NM(186), SITE(136823)); Value g_90949 = ({ const Value t217566 = c2_90948; ({ const Value t217567[] = {x_90943, Value(0.0), add(x_90943, w_90945), Value(0.0)}; invoke(t217566, NM(301), SITE(136824), t217567, uint32_t(4)); }); });
(void)({ const Value t217568 = g_90949; ({ const Value t217569[] = {Value(0.0), ({ const Value t217570[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_90947}; call(G.css3_3644, undefined, t217570, uint32_t(2)); })}; invoke(t217568, NM(45), SITE(136825), t217569, uint32_t(2)); }); });
(void)({ const Value t217571 = g_90949; ({ const Value t217572[] = {Value(0.3), ({ const Value t217573[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(126), SITE(136826)))))))}; call(G.css3_3644, undefined, t217573, uint32_t(2)); })}; invoke(t217571, NM(45), SITE(136827), t217572, uint32_t(2)); }); });
(void)({ const Value t217574 = g_90949; ({ const Value t217575[] = {Value(0.62), ({ const Value t217576[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90947) * 0.15))}; call(G.css3_3644, undefined, t217576, uint32_t(2)); })}; invoke(t217574, NM(45), SITE(136828), t217575, uint32_t(2)); }); });
(void)({ const Value t217577 = g_90949; ({ const Value t217578[] = {Value(1.0), ({ const Value t217579[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90947) * 1.25))}; call(G.css3_3644, undefined, t217579, uint32_t(2)); })}; invoke(t217577, NM(45), SITE(136829), t217578, uint32_t(2)); }); });
(void)({ const Value t217580 = g_90949; set(c2_90948, NM(27), t217580, SITE(136830)); t217580; });
(void)({ const Value t217581 = c2_90948; ({ const Value t217582[] = {x_90943, y_90944, w_90945, h4_90946}; invoke(t217581, NM(46), SITE(136831), t217582, uint32_t(4)); }); });
return undefined;
}
// r4 116079
Value f15105(double i_91105, Value sd_91099) { Globals& G = *now_; 
return ({ const Value t217851[] = {sd_91099, Value(8.0), Value(i_91105)}; call(G.hash_268, undefined, t217851, uint32_t(3)); });
}
// lamp5 116636
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91467 = c[0]; Value x_91468 = c[1]; Value y_91469 = c[2]; Value t218647 = c[3]; if (t218647.undef()) t218647 = Value(2.2); Value r4_91470 = t218647; Value t218648 = c[4]; if (t218648.undef()) t218648 = Value(0.5); Value a2_91471 = t218648; 
if (less(get(get(get(E2_91467, NM(1204), SITE(137260)), NM(207), SITE(137261)), NM(65), SITE(137262)), Value(0.03), 1)) {
(void)({ const Value t218649[] = {get(E2_91467, NM(1204), SITE(137263)), ({ const Value t218650 = get(E2_91467, NM(887), SITE(137264)); ({ const Value t218651[] = {x_91468}; invoke(t218650, NM(481), SITE(137265), t218651, uint32_t(1)); }); }), ({ const Value t218652 = get(E2_91467, NM(887), SITE(137266)); ({ const Value t218653[] = {y_91469}; invoke(t218652, NM(485), SITE(137267), t218653, uint32_t(1)); }); }), Value((num(r4_91470) * num(get(E2_91467, NM(302), SITE(137268))))), G.WARM21_3646, Value((num(a2_91471) * num(get(get(get(E2_91467, NM(1204), SITE(137269)), NM(207), SITE(137270)), NM(65), SITE(137271)))))}; call(G.glow3_3197, undefined, t218649, uint32_t(6)); });
}
return undefined;
}
// lookOf5 117560
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91751 = c[0]; Value Q6_91752 = c[1]; 
return ({ const Value t219297 = Q6_91752; Value t219296 = get(t219297, NM(256), SITE(137743)); if (!truthy(t219296)) { t219296 = ({ ({ const Value t219302 = (truthy(get(Q6_91752, NM(473), SITE(137754))) ? ({ const Value t219298[] = {get(K2_91751, NM(515), SITE(137745)), get(Q6_91752, NM(473), SITE(137746))}; call(G.charOf_3669, undefined, t219298, uint32_t(2)); }) : ({ const Value t219299[] = {get(K2_91751, NM(515), SITE(137747)), ({ const Value t219300[] = {get(K2_91751, NM(515), SITE(137748)), Value((num(({ Value t219301 = get(get(Q6_91752, NM(140), SITE(137749)), NM(60), SITE(137750)); add(t219301, get(get(Q6_91752, NM(140), SITE(137751)), NM(129), SITE(137752))); })) / 2.0))}; call(G.underAt_3628, undefined, t219300, uint32_t(2)); }), get(Q6_91752, NM(140), SITE(137753))}; call(G.charHall_3670, undefined, t219299, uint32_t(3)); })); set(Q6_91752, NM(1261), t219302, SITE(137755)); t219302; }); (({ Obj* t219303 = object(2); copyInto(t219303, ({ Value t219304 = G.LOOKS3_3734; element(t219304, get(Q6_91752, NM(83), SITE(137756))); })); copyInto(t219303, ({ Value t219305 = G.SQUARE2_3694; element(t219305, get(Q6_91752, NM(1261), SITE(137757))); })); Value{t219303}; })); }); set(t219297, NM(256), t219296, SITE(137744)); } t219296; });
}
// lit5 119222
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91853 = c[0]; Value q2_91854 = c[1]; Value t219427 = c[2]; if (t219427.undef()) t219427 = Value(0.8); Value k_91855 = t219427; Value t219428 = c[3]; if (t219428.undef()) t219428 = null; Value tint4_91856 = t219428; Value t219429 = c[4]; if (t219429.undef()) t219429 = Value(1.0); Value a2_91857 = t219429; 
return ({ const Value t219430 = K2_91853; ({ const Value t219431[] = {({ const Value t219432 = K2_91853; ({ const Value t219433[] = {G.BLACK18_3774, (truthy(tint4_91856) ? ({ const Value t219434 = q2_91854; ({ const Value t219435[] = {Value(function(w15298, "", 2, {tint4_91856}, 2))}; invoke(t219434, NM(16), SITE(137854), t219435, uint32_t(1)); }); }) : q2_91854), k_91855}; invoke(t219432, NM(480), SITE(137855), t219433, uint32_t(3)); }); }), a2_91857}; invoke(t219430, NM(479), SITE(137856), t219431, uint32_t(2)); }); });
}
// brushes 119428
Value w15319(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91961 = c[0]; Value w_91962 = c[1]; Value h4_91963 = c[2]; Value sd_91964 = c[3]; 
(void)({ const Value t219745[] = {B14_91961, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3785, undefined, t219745, uint32_t(3)); });
for (Walk t219746(listed({Value((-3.6)), Value(3.6)})); t219746.next();) { Value x_91965 = t219746.now();
{
(void)({ const Value t219747 = B14_91961; ({ const Value t219748[] = {Value((num(x_91965) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t219747, NM(488), SITE(137989), t219748, uint32_t(6)); }); });
{ double y_91966 = 0.3;
for (; (y_91966 < 5.4); (void)(y_91966 = (y_91966 + 0.3))) {
(void)({ const Value t219750 = B14_91961; ({ const Value t219751[] = {Value((num(x_91965) - 0.8)), Value(y_91966), Value(1.6), Value(0.16), ({ Value t219752 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t219752, double(i32(std::floor((y_91966 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t219750, NM(488), SITE(137990), t219751, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t219753 = B14_91961; ({ const Value t219754[] = {TX(13636), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t219753, NM(39), SITE(137991), t219754, uint32_t(5)); }); });
(void)({ const Value t219755 = B14_91961; ({ const Value t219756[] = {(truthy(Jmod(num(sd_91964), 2.0)) ? TX(13637) : TX(13638)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t219755, NM(39), SITE(137992), t219756, uint32_t(5)); }); });
{ double e_91967 = 0.0;
for (; (e_91967 < 6.0); (e_91967 = (e_91967 + 1.0))) {
(void)({ const Value t219758 = B14_91961; ({ const Value t219759[] = {Value(((-1.7) + (e_91967 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t219758, NM(349), SITE(137993), t219759, uint32_t(5)); }); });
} }
(void)({ const Value t219760[] = {B14_91961, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3784, undefined, t219760, uint32_t(2)); });
return undefined;
}
// lander 121204
Value w15432(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92563 = c[0]; Value i_92564 = c[1]; Value T6_92565 = c[2]; 
Value P15_92566 = ({ const Value t221362[] = {K2_92563, i_92564, T6_92565}; call(G.begin2_3860, undefined, t221362, uint32_t(3)); }); Value mat5_92567 = ({ const Value t221363[] = {K2_92563, T6_92565}; call(G.matOf_3877, undefined, t221363, uint32_t(2)); }); const Value t221364 = K2_92563; needObject(t221364); Value c2_92568 = get(t221364, NM(186), SITE(138952)); Value r4_92569 = get(T6_92565, NM(61), SITE(138953));
(void)({ const Value t221365 = P15_92566; ({ const Value t221366[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t221365, NM(210), SITE(138954), t221366, uint32_t(3)); }); });
for (Walk t221367(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t221367.next();) { Value x_92570 = t221367.now();
(void)({ const Value t221368 = P15_92566; ({ const Value t221369[] = {listed({listed({Value((num(x_92570) - 0.5)), Value(0.12)}), listed({add(x_92570, Value(0.5)), Value(0.12)}), listed({add(x_92570, Value(0.3)), Value(0.0)}), listed({Value((num(x_92570) - 0.3)), Value(0.0)})}), ({ const Value t221370[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_92567, undefined, t221370, uint32_t(1)); })}; invoke(t221368, NM(487), SITE(138955), t221369, uint32_t(2)); }); });
}
(void)({ const Value t221371 = P15_92566; ({ const Value t221372[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t221373[] = {G.GOLD5_3858}; call(mat5_92567, undefined, t221373, uint32_t(1)); })}; invoke(t221371, NM(487), SITE(138956), t221372, uint32_t(2)); }); });
(void)({ const Value t221374 = P15_92566; ({ const Value t221375[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t221376 = T6_92565; ({ const Value t221377[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t221376, NM(484), SITE(138957), t221377, uint32_t(1)); }); }), Value(0.8)}; invoke(t221374, NM(210), SITE(138958), t221375, uint32_t(3)); }); });
(void)({ const Value t221378 = P15_92566; ({ const Value t221379[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t221380[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_92567, undefined, t221380, uint32_t(1)); })}; invoke(t221378, NM(487), SITE(138959), t221379, uint32_t(2)); }); });
(void)({ const Value t221381 = P15_92566; ({ const Value t221382[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t221383[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_92567, undefined, t221383, uint32_t(1)); })}; invoke(t221381, NM(487), SITE(138960), t221382, uint32_t(2)); }); });
(void)({ const Value t221384 = P15_92566; ({ const Value t221385[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t221386[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92567, undefined, t221386, uint32_t(1)); })}; invoke(t221384, NM(487), SITE(138961), t221385, uint32_t(2)); }); });
(void)({ const Value t221387 = P15_92566; ({ const Value t221388[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t221389[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92567, undefined, t221389, uint32_t(1)); })}; invoke(t221387, NM(487), SITE(138962), t221388, uint32_t(2)); }); });
(void)({ const Value t221390 = P15_92566; ({ const Value t221391[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t221390, NM(210), SITE(138963), t221391, uint32_t(1)); }); });
(void)({ const Value t221392 = P15_92566; ({ const Value t221393[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t221394[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_92567, undefined, t221394, uint32_t(1)); }), Value(true)}; invoke(t221392, NM(349), SITE(138964), t221393, uint32_t(5)); }); });
if (less(({ const Value t221395[] = {Value(1.0)}; call(r4_92569, undefined, t221395, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t221396 = G.littles11_3882; ({ const Value t221397[] = {K2_92563, made(SHAPE(2194), {Value(function(w15433, "r", 1, {r4_92569}, 2)), get(i_92564, NM(516), SITE(138965))}), made(SHAPE(2195), {({ const Value t221398 = P15_92566; ({ const Value t221399[] = {Value(9.0)}; invoke(t221398, NM(481), SITE(138966), t221399, uint32_t(1)); }); }), ({ const Value t221400 = P15_92566; ({ const Value t221401[] = {Value(0.0)}; invoke(t221400, NM(485), SITE(138967), t221401, uint32_t(1)); }); }), get(P15_92566, NM(302), SITE(138968)), get(T6_92565, NM(49), SITE(138969))})}; invoke(t221396, NM(3363), SITE(138970), t221397, uint32_t(3)); }); });
}
for (Walk t221402(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t221402.next();) { const Value t221403 = listOf(t221402.now()); Value x_92572 = element(t221403, 0.0); Value s2_92573 = element(t221403, 1.0);
(void)({ const Value t221404[] = {K2_92563, add(get(i_92564, NM(103), SITE(138971)), x_92572), ({ Value t221405 = get(i_92564, NM(522), SITE(138972)); add(t221405, Value((less(x_92572, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t221406 = object(2); t221406->put(NM(370), Value((truthy(double(i32(num(s2_92573)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t221406, ({ const Value t221407[] = {K2_92563, get(i_92564, NM(103), SITE(138973)), add(Value(Jmod(num(get(i_92564, NM(516), SITE(138974))), 7.0)), s2_92573)}; call(G.leap2_3871, undefined, t221407, uint32_t(3)); })); Value{t221406}; })}; call(G.who_3870, undefined, t221404, uint32_t(4)); });
}
(void)({ c2_92568; undefined; });
return undefined;
}
// eve3 122161
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93049 = c[0]; 
return ({ const Value t222529 = K2_93049; Value t222528 = get(t222529, NM(3364), SITE(139625)); if (t222528.none()) { t222528 = Value(({ Value t222531 = get(get(K2_93049, NM(207), SITE(139627)), NM(65), SITE(139628)); Jmax(num(t222531), (0.9 * num(({ const Value t222530[] = {Value((-num(get(get(get(K2_93049, NM(544), SITE(139629)), NM(501), SITE(139630)), NM(547), SITE(139631))))), Value((-0.13)), Value(0.03)}; call(G.ease_267, undefined, t222530, uint32_t(3)); })))); })); set(t222529, NM(3364), t222528, SITE(139626)); } t222528; });
}
// function 122549
Value w15586(const Call& c) { (void)c;   const Value mid6_93422 = c.fn->held_()[0];  Value a3_93428 = c[0]; Value b_93429 = c[1]; 
return Value(({ double t223224 = std::fabs((num(get(a3_93428, NM(103), SITE(139931))) - num(mid6_93422))); (t223224 - std::fabs((num(get(b_93429, NM(103), SITE(139932))) - num(mid6_93422)))); }));
}
// function 123016
Value w15600(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93489 = c.fn->held_()[0];  Value K3_93490 = c[0]; Value P16_93491 = c[1]; 
return ({ Arr* t223324 = array(3); t223324->push(K3_93490); t223324->push(P16_93491); spread(t223324, o_93489); const Value t223324r = call(G.side5_3988, undefined, t223324->a, uint32_t(t223324->n)); keep(t223324); t223324r; });
}
// onsenhotel 125685
Value w15716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94238 = c[0]; Value i_94239 = c[1]; Value T6_94240 = c[2]; 
Value P15_94241 = ({ const Value t224987[] = {K2_94238, T6_94240}; call(G.at10_4034, undefined, t224987, uint32_t(2)); }); Value f3_94242 = ({ const Value t224988[] = {K2_94238}; call(G.near6_3193, undefined, t224988, uint32_t(1)); }); Value s2_94243 = get(i_94239, NM(516), SITE(140817)); const Value t224989 = K2_94238; needObject(t224989); Value L5_94244 = get(t224989, NM(207), SITE(140818)); double fl_94245 = (7.0 + double(i32((num(({ const Value t224990 = T6_94240; ({ const Value t224991[] = {Value(1.0)}; invoke(t224990, NM(61), SITE(140819), t224991, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_94246 = (fl_94245 * 3.2);
(void)({ const Value t224992 = P15_94241; ({ const Value t224993[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_94246), ({ const Value t224994[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_94242, undefined, t224994, uint32_t(1)); })}; invoke(t224992, NM(488), SITE(140820), t224993, uint32_t(5)); }); });
{ double e_94247 = 1.0;
for (; (e_94247 < fl_94245); (e_94247 = (e_94247 + 1.0))) {
{
(void)({ const Value t224996 = P15_94241; ({ const Value t224997[] = {Value((-17.3)), Value(((e_94247 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t224998[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_94242, undefined, t224998, uint32_t(1)); }), Value(false)}; invoke(t224996, NM(488), SITE(140821), t224997, uint32_t(6)); }); });
}
} }
(void)({ const Value t224999[] = {K2_94238, P15_94241, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_94246 - 4.4)), Value(11.0), Value((fl_94245 - 1.0)), s2_94243, made(SHAPE(616), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3933, undefined, t224999, uint32_t(10)); });
(void)({ const Value t225000[] = {K2_94238, P15_94241, Value(0.0), Value(34.0), Value(h4_94246), Value(2.6), ({ const Value t225001[] = {({ Value t225003 = G.TILE5_4022; element(t225003, ({ const Value t225002[] = {s2_94243, Value(3.0)}; call(G.mod2_3980, undefined, t225002, uint32_t(2)); })); })}; call(f3_94242, undefined, t225001, uint32_t(1)); }), made(SHAPE(2219), {Value(1.2), TX(578)})}; call(G.roof4_3935, undefined, t225000, uint32_t(8)); });
(void)({ const Value t225004[] = {K2_94238, P15_94241, Value((-8.0)), Value((h4_94246 - 2.9)), Value(16.0), Value(2.6), ({ Value t225006 = listed({TX(13704), TX(13705), TX(13706), TX(13707)}); element(t225006, ({ const Value t225005[] = {s2_94243, Value(4.0)}; call(G.mod2_3980, undefined, t225005, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(615), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate5_3932, undefined, t225004, uint32_t(9)); });
(void)({ const Value t225007 = P15_94241; ({ const Value t225008[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t225009 = K2_94238; ({ const Value t225010[] = {({ const Value t225011 = K2_94238; ({ const Value t225012[] = {({ const Value t225013 = L5_94244; ({ const Value t225014[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t225013, NM(193), SITE(140822), t225014, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t225015[] = {K2_94238}; call(G.eve3_3926, undefined, t225015, uint32_t(1)); })))))}; invoke(t225011, NM(480), SITE(140823), t225012, uint32_t(3)); }); })}; invoke(t225009, NM(479), SITE(140824), t225010, uint32_t(1)); }); })}; invoke(t225007, NM(488), SITE(140825), t225008, uint32_t(5)); }); });
(void)({ const Value t225016 = P15_94241; ({ const Value t225017[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t225018[] = {element(G.TILE5_4022, 0.0)}; call(f3_94242, undefined, t225018, uint32_t(1)); })}; invoke(t225016, NM(487), SITE(140826), t225017, uint32_t(2)); }); });
(void)({ const Value t225019 = P15_94241; ({ const Value t225020[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t225021[] = {element(G.WOOD5_4023, 1.0)}; call(f3_94242, undefined, t225021, uint32_t(1)); }), Value(2.0)}; invoke(t225019, NM(210), SITE(140827), t225020, uint32_t(3)); }); });
(void)({ const Value t225022[] = {K2_94238, P15_94241, Value(13.0), Value((h4_94246 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_94243}; call(G.steam_3975, undefined, t225022, uint32_t(8)); });
(void)({ const Value t225023[] = {K2_94238, P15_94241, listed({listed({Value((-20.0)), Value(8.0), TX(2440)}), listed({Value(20.0), Value(7.0), TX(2478)}), listed({Value((-23.0)), Value(6.0), TX(2440)})}), s2_94243}; call(G.trees_4039, undefined, t225023, uint32_t(4)); });
(void)({ const Value t225024[] = {K2_94238, Value((num(get(i_94239, NM(103), SITE(140828))) - 11.0)), Value((num(get(i_94239, NM(522), SITE(140829))) - 3.4)), TX(2192), Value(1.0), s2_94243}; call(G.park3_4037, undefined, t225024, uint32_t(6)); });
(void)({ const Value t225025 = K2_94238; ({ const Value t225026[] = {add(get(i_94239, NM(103), SITE(140830)), Value(3.0)), Value((num(get(i_94239, NM(522), SITE(140831))) - 0.6)), ({ Obj* t225027 = object(3); copyInto(t225027, ({ const Value t225028 = K2_94238; ({ const Value t225029[] = {s2_94243}; invoke(t225028, NM(578), SITE(140832), t225029, uint32_t(1)); }); })); t225027->put(NM(588), TX(13708)); t225027->put(NM(258), TX(13708)); Value{t225027}; })}; invoke(t225025, NM(579), SITE(140833), t225026, uint32_t(3)); }); });
return undefined;
}
// fishharbour 125737
Value w15720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94269 = c[0]; Value i_94270 = c[1]; Value T6_94271 = c[2]; 
Value y02_94272 = ({ const Value t225102 = K2_94269; ({ const Value t225103[] = {Value(0.0), get(i_94270, NM(522), SITE(140879))}; invoke(t225102, NM(524), SITE(140880), t225103, uint32_t(2)); }); }); Value P15_94273 = ({ const Value t225104[] = {K2_94269, get(T6_94271, NM(481), SITE(140881)), y02_94272, get(T6_94271, NM(302), SITE(140882)), get(T6_94271, NM(49), SITE(140883))}; call(G.pen6_3917, undefined, t225104, uint32_t(5)); }); Value f3_94274 = ({ const Value t225105[] = {K2_94269}; call(G.near6_3193, undefined, t225105, uint32_t(1)); }); Value s2_94275 = get(i_94270, NM(516), SITE(140884));
(void)({ const Value t225106 = P15_94273; ({ const Value t225107[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t225108[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_94274, undefined, t225108, uint32_t(1)); })}; invoke(t225106, NM(488), SITE(140885), t225107, uint32_t(5)); }); });
{ double e_94276 = 0.0;
for (; (e_94276 < 24.0); (e_94276 = (e_94276 + 1.0))) {
(void)({ const Value t225110[] = {P15_94273, Value((((-60.0) + (e_94276 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_94276) & i32(1.0))))), ({ const Value t225111[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_94274, undefined, t225111, uint32_t(1)); })}; call(G.tetra_4055, undefined, t225110, uint32_t(4)); });
} }
(void)({ const Value t225112 = P15_94273; ({ const Value t225113[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t225114[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_94274, undefined, t225114, uint32_t(1)); })}; invoke(t225112, NM(488), SITE(140886), t225113, uint32_t(5)); }); });
(void)({ const Value t225115 = P15_94273; ({ const Value t225116[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t225117 = K2_94269; ({ const Value t225118[] = {({ const Value t225119 = K2_94269; ({ const Value t225120[] = {({ const Value t225121 = get(K2_94269, NM(207), SITE(140887)); ({ const Value t225122[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t225121, NM(193), SITE(140888), t225122, uint32_t(1)); }); }), G.RED17_3910, Value(({ Value t225124 = ({ const Value t225123[] = {K2_94269}; call(G.eve3_3926, undefined, t225123, uint32_t(1)); }); (num(t225124) * ((std::sin((num(get(K2_94269, NM(507), SITE(140889))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t225119, NM(480), SITE(140890), t225120, uint32_t(3)); }); })}; invoke(t225117, NM(479), SITE(140891), t225118, uint32_t(1)); }); })}; invoke(t225115, NM(349), SITE(140892), t225116, uint32_t(4)); }); });
if ((less(({ const Value t225125[] = {K2_94269}; call(G.eve3_3926, undefined, t225125, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K2_94269, NM(507), SITE(140893))) * 1.4)) > 0.2))) {
(void)({ const Value t225126[] = {K2_94269, ({ const Value t225127 = P15_94273; ({ const Value t225128[] = {Value(49.0)}; invoke(t225127, NM(481), SITE(140894), t225128, uint32_t(1)); }); }), ({ const Value t225129 = P15_94273; ({ const Value t225130[] = {Value(8.6)}; invoke(t225129, NM(485), SITE(140895), t225130, uint32_t(1)); }); }), Value((8.0 * num(get(P15_94273, NM(302), SITE(140896))))), G.RED17_3910, Value(0.5)}; call(G.glow3_3197, undefined, t225126, uint32_t(6)); });
}
{ double e_94277 = 0.0;
for (; (e_94277 < 6.0); (e_94277 = (e_94277 + 1.0))) {
{
double z_94278 = ({ double t225132 = (num(get(i_94270, NM(522), SITE(140897))) - 7.0); (t225132 - (2.0 * double(i32(e_94277) & i32(1.0)))); }); double m3_94279 = ({ Value t225133 = get(K2_94269, NM(116), SITE(140898)); (num(t225133) / num(add(Value(z_94278), get(K2_94269, NM(517), SITE(140899))))); }); Value Q6_94280 = ({ const Value t225134[] = {K2_94269, ({ const Value t225135 = K2_94269; ({ const Value t225136[] = {Value(({ double t225140 = ({ double t225137 = (num(get(i_94270, NM(103), SITE(140900))) - 36.0); (t225137 + (e_94277 * 13.0)); }); (t225140 + (3.0 * num(({ const Value t225138 = T6_94271; ({ const Value t225139[] = {Value(e_94277)}; invoke(t225138, NM(61), SITE(140901), t225139, uint32_t(1)); }); })))); })), Value(z_94278)}; invoke(t225135, NM(523), SITE(140902), t225136, uint32_t(2)); }); }), Value(({ Value t225144 = ({ const Value t225141 = K2_94269; ({ const Value t225142[] = {Value(0.0), Value(z_94278)}; invoke(t225141, NM(524), SITE(140903), t225142, uint32_t(2)); }); }); (num(t225144) - ((0.1 * std::sin(({ double t225143 = (num(get(K2_94269, NM(507), SITE(140904))) * 0.8); (t225143 + e_94277); }))) * m3_94279)); })), Value(m3_94279), get(T6_94271, NM(49), SITE(140905)), Value((truthy(double(i32(e_94277) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3917, undefined, t225134, uint32_t(6)); });
(void)({ const Value t225145[] = {K2_94269, Q6_94280, add(Value(e_94277), s2_94275), f3_94274}; call(G.boat3_4054, undefined, t225145, uint32_t(4)); });
}
} }
(void)({ const Value t225146 = P15_94273; ({ const Value t225147[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t225148[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_94274, undefined, t225148, uint32_t(1)); }), Value(1.8)}; invoke(t225146, NM(210), SITE(140906), t225147, uint32_t(3)); }); });
return undefined;
}
// pumpAt 127570
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95442 = c[0]; Value i_95443 = c[1]; Value B14_95444 = c[2]; Value T6_95445 = c[3]; Value x_95446 = c[4]; Value on14_95447 = c[5]; Value at19_95448 = c[6]; 
Value P15_95449 = ({ const Value t228454[] = {K2_95442, ({ const Value t228455 = B14_95444; ({ const Value t228456[] = {x_95446}; invoke(t228455, NM(481), SITE(142731), t228456, uint32_t(1)); }); }), ({ const Value t228457 = B14_95444; ({ const Value t228458[] = {Value(0.0), x_95446}; invoke(t228457, NM(485), SITE(142732), t228458, uint32_t(2)); }); }), get(B14_95444, NM(302), SITE(142733)), get(T6_95445, NM(190), SITE(142734))}; call(G.pen6_3917, undefined, t228454, uint32_t(5)); }); double y_95450 = 4.86; double sw_95451 = (0.03 * std::sin(num(add(Value((num(get(K2_95442, NM(507), SITE(142735))) * 1.1)), x_95446)))); double low9_95452 = (truthy(at19_95448) ? 1.25 : 2.2);
(void)({ const Value t228459 = P15_95449; ({ const Value t228460[] = {Value((-1.1)), Value((y_95450 - 0.42)), Value(2.2), Value(0.46), ({ const Value t228461 = K2_95442; ({ const Value t228462[] = {({ const Value t228463 = K2_95442; ({ const Value t228464[] = {({ const Value t228465 = T6_95445; ({ const Value t228466[] = {get(T6_95445, NM(1089), SITE(142736))}; invoke(t228465, NM(887), SITE(142737), t228466, uint32_t(1)); }); }), get(T6_95445, NM(1089), SITE(142738)), Value((0.8 * num(({ const Value t228467[] = {K2_95442}; call(G.eve3_3926, undefined, t228467, uint32_t(1)); }))))}; invoke(t228463, NM(480), SITE(142739), t228464, uint32_t(3)); }); })}; invoke(t228461, NM(479), SITE(142740), t228462, uint32_t(1)); }); })}; invoke(t228459, NM(488), SITE(142741), t228460, uint32_t(5)); }); });
(void)({ const Value t228468 = G.HOSE_4101; ({ const Value t228469[] = {Value(function(w15902, "", 2, {at19_95448, Value(low9_95452), P15_95449, Value(y_95450), Value(sw_95451), K2_95442, T6_95445}, 2))}; invoke(t228468, NM(21), SITE(142742), t228469, uint32_t(1)); }); });
return undefined;
}
// mat5 127581
Value f15905(Value q2_95469, Value K2_95457, Value T6_95460) { 
return ({ const Value t228554 = K2_95457; ({ const Value t228555[] = {({ const Value t228556 = T6_95460; ({ const Value t228557[] = {q2_95469}; invoke(t228556, NM(887), SITE(142791), t228557, uint32_t(1)); }); })}; invoke(t228554, NM(479), SITE(142792), t228555, uint32_t(1)); }); });
}
// species 128243
Value w15960(const Call& c) { (void)c;     Value r4_95672 = c[0]; 
return (less(r4_95672, Value(0.3), 0) ? listed({TX(2478), Value(4.0), Value(8.0)}) : (less(r4_95672, Value(0.56), 0) ? listed({TX(2440), Value(6.0), Value(12.0)}) : (less(r4_95672, Value(0.78), 0) ? listed({TX(1822), Value(5.0), Value(8.0)}) : (less(r4_95672, Value(0.9), 0) ? listed({TX(2389), Value(6.0), Value(11.0)}) : listed({TX(2388), Value(10.0), Value(16.0)})))));
}
// steer2 128613
Value w15975(const Call& c) { Globals& G = *now_; (void)c;     Value a0_95696 = c[0]; Value want_95697 = c[1]; Value was_95698 = c[2]; 
return ({ const Value t228835[] = {({ double t228838 = ({ double t228836 = (num(want_95697) - num(was_95698)); (t228836 / G.STEP10_4152); }); add(Value(t228838), ({ const Value t228837[] = {Value(((num(was_95698) - num(a0_95696)) * 0.004)), Value((-0.002)), Value(0.002)}; call(G.clamp4_264, undefined, t228837, uint32_t(3)); })); }), Value((-G.SHARP3_4159)), Value(G.SHARP3_4159)}; call(G.clamp4_264, undefined, t228835, uint32_t(3)); });
}
// arc2 131831
Value f16214(double r4_96919, Value g_96920, double j_96921, double high4_96922, Value o_96857, Value R6_96916) { 
double t_96923 = ((M_PI * j_96921) / 6.0);
return listed({add(o_96857, Value(((num(R6_96916) * r4_96919) * std::cos(t_96923)))), Value(((num(g_96920) - 2.0) + (((high4_96922 + 2.0) * r4_96919) * std::sin(t_96923))))});
}
// face 132932
Value w16261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97177 = c[0]; Value c2_97178 = c[1]; Value t231135 = c[2]; if (t231135.undef()) t231135 = Value(3.0); Value k_97179 = t231135; Value t231136 = c[3]; if (t231136.undef()) t231136 = Value(0.0); Value t_97180 = t231136; 
(void)({ const Value t231137 = get(self, NM(116), SITE(144443)); ({ const Value t231138[] = {made(SHAPE(2252), {p_97177, c2_97178, k_97179, t_97180, get(self, NM(127), SITE(144444)), Value(({ Value t231139 = element(element(p_97177, 0.0), 2.0); Value t231140 = element(element(p_97177, 1.0), 2.0); Value t231141 = element(element(p_97177, 2.0), 2.0); Jmin(Jmin(Jmin(num(t231139), num(t231140)), num(t231141)), num(element(element(p_97177, 3.0), 2.0))); }))})}; invoke(t231137, NM(2), SITE(144445), t231138, uint32_t(1)); }); });
return undefined;
}
// tent 133104
Value w16282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97336 = c[0]; Value d_97337 = c[1]; Value w_97338 = c[2]; Value c2_97339 = c[3]; Value t231400 = c[4]; if (t231400.undef()) t231400 = Value(3.0); Value deep4_97340 = t231400; 
(void)({ const Value t231401 = self; ({ const Value t231402[] = {X_97336, d_97337}; invoke(t231401, NM(81), SITE(144581), t231402, uint32_t(2)); }); });
for (Walk t231403(listed({add(X_97336, Value(0.05)), Value((num(add(X_97336, w_97338)) - 0.05))})); t231403.next();) { Value q2_97341 = t231403.now();
for (Walk t231404(listed({d_97337, add(d_97337, deep4_97340)})); t231404.next();) { Value e_97342 = t231404.now();
(void)({ const Value t231405 = self; ({ const Value t231406[] = {q2_97341, e_97342, Value(0.0), Value(2.15), Value(0.05), get(G.C2_4390, NM(1848), SITE(144582))}; invoke(t231405, NM(700), SITE(144583), t231406, uint32_t(6)); }); });
}
}
(void)({ const Value t231407 = self; ({ const Value t231408[] = {Value((num(X_97336) - 0.1)), add(add(X_97336, w_97338), Value(0.1)), Value((num(d_97337) - 0.1)), add(d_97337, Value((num(deep4_97340) / 2.0))), Value(2.15), Value(2.95), c2_97339}; invoke(t231407, NM(675), SITE(144584), t231408, uint32_t(7)); }); });
(void)({ const Value t231409 = self; ({ const Value t231410[] = {Value((num(X_97336) - 0.1)), add(add(X_97336, w_97338), Value(0.1)), add(add(d_97337, deep4_97340), Value(0.1)), add(d_97337, Value((num(deep4_97340) / 2.0))), Value(2.15), Value(2.95), ({ const Value t231411[] = {c2_97339, Value(0.8)}; call(G.dim10_4389, undefined, t231411, uint32_t(2)); })}; invoke(t231409, NM(675), SITE(144585), t231410, uint32_t(7)); }); });
(void)({ const Value t231412 = self; ({ const Value t231413[] = {Value((num(X_97336) - 0.1)), add(add(X_97336, w_97338), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_97337) - 0.1)), ({ const Value t231414[] = {c2_97339, Value(0.88)}; call(G.dim10_4389, undefined, t231414, uint32_t(2)); })}; invoke(t231412, NM(568), SITE(144586), t231413, uint32_t(6)); }); });
for (Walk t231415(listed({Value((num(X_97336) - 0.1)), add(add(X_97336, w_97338), Value(0.1))})); t231415.next();) { Value q2_97343 = t231415.now();
(void)({ const Value t231416 = self; ({ const Value t231417[] = {listed({listed({q2_97343, Value(2.15), Value((num(d_97337) - 0.1))}), listed({q2_97343, Value(2.15), add(add(d_97337, deep4_97340), Value(0.1))}), listed({q2_97343, Value(2.95), add(d_97337, Value((num(deep4_97340) / 2.0)))}), listed({q2_97343, Value(2.95), add(d_97337, Value((num(deep4_97340) / 2.0)))})}), ({ const Value t231418[] = {c2_97339, Value(0.7)}; call(G.dim10_4389, undefined, t231418, uint32_t(2)); })}; invoke(t231416, NM(169), SITE(144587), t231417, uint32_t(2)); }); });
}
return undefined;
}
// line10 133722
Value f16346(Value X_97831, Value Y_97832, double d_97833, double y02_97834, double y12_97835, double sag_97836, double w_97837, Value c2_97838, Value K2_97800) { 
double m3_97839 = (num(add(X_97831, Y_97832)) / 2.0); double y_97840 = (((y02_97834 + y12_97835) / 2.0) - sag_97836);
(void)({ const Value t232395 = K2_97800; ({ const Value t232396[] = {X_97831, Value(y02_97834), Value(d_97833), Value(m3_97839), Value(y_97840), Value(d_97833), Value(w_97837), c2_97838}; invoke(t232395, NM(146), SITE(145033), t232396, uint32_t(8)); }); });
(void)({ const Value t232397 = K2_97800; ({ const Value t232398[] = {Value(m3_97839), Value(y_97840), Value(d_97833), Y_97832, Value(y12_97835), Value(d_97833), Value(w_97837), c2_97838}; invoke(t232397, NM(146), SITE(145034), t232398, uint32_t(8)); }); });
return undefined;
}
// function 136082
Value w16491(const Call& c) { (void)c;     Value a2_98580 = c[0]; Value b_98581 = c[1]; 
return Value(({ const double t234490 = ({ Value t234488 = element(b_98581, 0.0); (num(t234488) - num(element(a2_98580, 0.0))); }); truthy(t234490) ? t234490 : ({ Value t234489 = element(b_98581, 1.0); (num(t234489) - num(element(a2_98580, 1.0))); }); }));
}
// leave 136252
Value w16520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_98694 = c[0]; 
for (Walk t234671(({ const Value t234672 = get(out10_98694, NM(2810), SITE(146387)); truthy(t234672) ? t234672 : Value(array()); })); t234671.next();) { Value A3_98695 = t234671.now();
if (!truthy(({ const Value t234673 = A3_98695; const Value t234675 = get(t234673, NM(3442), SITE(146388)); const double t234676 = (num(t234675) - 1.0); set(t234673, NM(3442), Value(t234676), SITE(146389)); t234676; }))) {
{
(void)({ const Value t234677 = A3_98695; invoke(t234677, NM(1131), SITE(146390), nullptr, uint32_t(0)); });
(void)({ const Value t234678 = get(self, NM(2810), SITE(146391)); ({ const Value t234679[] = {get(A3_98695, NM(80), SITE(146392))}; invoke(t234678, NM(115), SITE(146393), t234679, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234680 = null; set(out10_98694, NM(2810), t234680, SITE(146394)); t234680; });
return undefined;
}
// function 136486
Value w16579(const Call& c) { (void)c;     Value p_99000 = c[0]; Value q2_99001 = c[1]; 
return Value((num(p_99000) - num(q2_99001)));
}
// function 136569
Value w16599(const Call& c) { (void)c;   const Value r0_99096 = c.fn->held_()[0];  Value f3_99116 = c[0]; 
return add(f16589(f3_99116), Value(0.06));
}
// function 137917
Value w16806(const Call& c) { (void)c;   const Value k_100140 = c.fn->held_()[0];  Value v_100141 = c[0]; 
return Value((num(v_100141) * num(k_100140)));
}
// arena 138777
Value w16827(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_8143;
}
// function 138952
Value w16855(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_100212 = c.fn->held_()[0]; const Value Q6_100211 = c.fn->held_()[1]; const Value dt_100206 = c.fn->held_()[2];  Value i_100220 = c[0]; 
return ({ const Value t236892[] = {element(get(P15_100212, NM(140), SITE(147962)), i_100220), element(get(Q6_100211, NM(140), SITE(147963)), i_100220), Value(f16853(11.0, dt_100206))}; call(G.mix9_4552, undefined, t236892, uint32_t(3)); });
}
// below 142292
Value w17118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101474 = c[0]; Value o_101475 = c[1]; 
Value e_101476 = (less(o_101475, Value(0.0), 0) ? get(p_101474, NM(768), SITE(150258)) : get(p_101474, NM(774), SITE(150259))); double q2_101477 = std::fabs(num(o_101475));
if (truthy(({ const Value t239689 = ({ const Value t239687 = ({ const Value t239685 = ({ const Value t239684 = get(self, NM(548), SITE(150260)); truthy(t239684) ? t239684 : Value(less(Value(q2_101477), e_101476, 2)); }); truthy(t239685) ? t239685 : get(p_101474, NM(1797), SITE(150261)); }); truthy(t239687) ? t239687 : Value(({ Value t239686 = get(p_101474, NM(103), SITE(150262)); equal(t239686, ({ 0.0; undefined; })); })); }); truthy(t239689) ? t239689 : ({ const Value t239688[] = {get(self, NM(4), SITE(150263)), get(p_101474, NM(103), SITE(150264))}; call(G.at12_4210, undefined, t239688, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t239690[] = {Value(({ Value t239693 = ({ const Value t239691 = self; ({ const Value t239692[] = {p_101474, Value((less(o_101475, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_101477), get(p_101474, NM(103), SITE(150265))}; invoke(t239691, NM(775), SITE(150266), t239692, uint32_t(4)); }); }); (num(t239693) - num(get(p_101474, NM(552), SITE(150267)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_264, undefined, t239690, uint32_t(3)); });
}
// add11 142682
Value f17190(Value o_101978, Value out10_101960) { 
return ({ const Value t240697 = get(out10_101960, NM(637), SITE(151065)); ({ const Value t240698[] = {o_101978}; invoke(t240697, NM(2), SITE(151066), t240698, uint32_t(1)); }); });
}
// function 142710
Value w17196(const Call& c) { (void)c;   const Value g_101997 = c.fn->held_()[0];  Value q2_101999 = c[0]; 
return Value((({ Value t240711 = get(g_101997, NM(103), SITE(151082)); less(t240711, add(get(q2_101999, NM(103), SITE(151083)), Value(60.0)), 1); }) && ({ Value t240712 = get(g_101997, NM(103), SITE(151084)); less(t240712, Value((num(get(q2_101999, NM(101), SITE(151085))) - 60.0)), 0); })));
}
// lifeOf 143474
Value w17288(const Call& c) { Globals& G = *now_; (void)c;     Value p_102639 = c[0]; 
return Value(({ Value t242037 = ({ const Value t242035[] = {Value((num(p_102639) / 0.16))}; call(G.soft7_4741, undefined, t242035, uint32_t(1)); }); (num(t242037) * num(({ const Value t242036[] = {Value(((1.0 - num(p_102639)) / 0.2))}; call(G.soft7_4741, undefined, t242036, uint32_t(1)); }))); }));
}
// r4 143880
double f17317(double k_102803, Value e_102795) { 
double x_102804 = (std::sin(((num(get(e_102795, NM(126), SITE(153307))) * 12.9898) + (k_102803 * 78.233))) * 43758.5453);
return (x_102804 - std::floor(x_102804));
}
// blown 145512
Value w17420(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103199 = c[0]; const Value t243298 = c[1]; needObject(t243298); Value top3_103200 = get(t243298, NM(13), SITE(153699)); Value tail4_103201 = c[2]; 
(void)({ top3_103200; undefined; });
double y_103202 = 38.0;
(void)f17422((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13931), s2_103199, y_103202);
(void)f17422((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(568), s2_103199, y_103202);
for (Walk t243299(listed({Value((-1.0)), Value(1.0)})); t243299.next();) { Value d_103217 = t243299.now();
{
double C7_103218 = std::cos((M_PI / 4.0));
(void)({ const Value t243300 = s2_103199; ({ const Value t243301[] = {listed({f17424((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_103217, C7_103218, y_103202), f17424((-9.0), 9.0, (-12.0), 7.0, 0.28, d_103217, C7_103218, y_103202)}), TX(128)}; invoke(t243300, NM(3567), SITE(153700), t243301, uint32_t(2)); }); });
(void)({ const Value t243302 = s2_103199; ({ const Value t243303[] = {listed({f17424((-7.0), 7.0, 7.0, 14.0, (-0.31), d_103217, C7_103218, y_103202), f17424((-7.0), 7.0, 7.0, 14.0, 0.26, d_103217, C7_103218, y_103202)}), TX(152)}; invoke(t243302, NM(3567), SITE(153701), t243303, uint32_t(2)); }); });
{ double q3_103229 = 0.0;
for (; (q3_103229 < 4.0); (q3_103229 = (q3_103229 + 1.0))) {
{
double u_103230 = ((-0.24) + (q3_103229 * 0.13));
(void)({ const Value t243305 = s2_103199; ({ const Value t243306[] = {listed({listed({Value((num(d_103217) * 30.0)), Value((y_103202 + 30.0)), Value(f17421(Value(u_103230)))}), listed({Value((num(d_103217) * 40.0)), Value((y_103202 + 24.0)), Value(f17421(Value((u_103230 + 0.03))))}), listed({Value((num(d_103217) * 48.0)), Value((y_103202 + 28.0)), Value(f17421(Value((u_103230 + 0.08))))}), listed({Value((num(d_103217) * 53.0)), Value((y_103202 + 46.0)), Value(f17421(Value((u_103230 + 0.13))))})}), Value(2.5), TX(152), made(SHAPE(2367), {TX(281)})}; invoke(t243305, NM(956), SITE(153702), t243306, uint32_t(4)); }); });
}
} }
}
}
(void)f17422((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(568), s2_103199, y_103202);
(void)f17422((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(152), s2_103199, y_103202);
{ double e_103231 = 0.0;
for (; (e_103231 < 8.0); (e_103231 = (e_103231 + 1.0))) {
for (Walk t243308(listed({Value((-1.0)), Value(1.0)})); t243308.next();) { Value d_103232 = t243308.now();
(void)({ double t243309 = ((num(d_103232) * 15.6) - 0.7); double t243310 = ((num(d_103232) * 15.6) + 0.7); double t243311 = ((-0.27) + (e_103231 * 0.062)); f17422(t243309, t243310, 52.0, 68.0, t243311, ((-0.25) + (e_103231 * 0.062)), TX(13931), s2_103199, y_103202); });
}
} }
(void)f17422((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13931), s2_103199, y_103202);
(void)({ const Value t243312 = s2_103199; ({ const Value t243313[] = {({ const Value t243314 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t243315[] = {Value(function(w17425, "", 1, {Value(y_103202)}, 2))}; invoke(t243314, NM(16), SITE(153703), t243315, uint32_t(1)); }); }), TX(59)}; invoke(t243312, NM(3567), SITE(153704), t243313, uint32_t(2)); }); });
for (Walk t243316(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t243316.next();) { Value x_103234 = t243316.now();
(void)({ const Value t243317 = s2_103199; ({ const Value t243318[] = {listed({listed({x_103234, Value((y_103202 + 85.0)), Value(f17421(Value(0.19)))}), listed({x_103234, Value((y_103202 + 85.0)), Value(f17421(Value(0.215)))})}), Value(3.6), TX(281), made(SHAPE(1117), {Value(10.0)})}; invoke(t243317, NM(956), SITE(153705), t243318, uint32_t(4)); }); });
}
for (Walk t243319(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t243319.next();) { const Value t243320 = listOf(t243319.now()); Value h4_103235 = element(t243320, 0.0); Value r4_103236 = element(t243320, 1.0);
(void)({ const Value t243321 = s2_103199; ({ const Value t243322[] = {listed({listed({Value(0.0), add(Value(y_103202), h4_103235), Value(f17421(Value(0.3)))}), listed({Value(0.0), add(Value(y_103202), h4_103235), Value(f17421(Value(0.42)))})}), r4_103236, TX(152), made(SHAPE(1117), {Value(14.0)})}; invoke(t243321, NM(956), SITE(153706), t243322, uint32_t(4)); }); });
}
for (Walk t243323(listed({Value((-1.0)), Value(1.0)})); t243323.next();) { Value d_103237 = t243323.now();
(void)({ const Value t243324 = s2_103199; ({ const Value t243325[] = {Value(((num(d_103237) * 6.8) - 0.6)), Value(((num(d_103237) * 6.8) + 0.6)), Value((y_103202 + 17.0)), Value((y_103202 + 60.0)), Value(f17421(Value(0.41))), Value(f17421(Value(0.345))), TX(70)}; invoke(t243324, NM(488), SITE(153707), t243325, uint32_t(7)); }); });
}
(void)({ const Value t243326 = s2_103199; ({ const Value t243327[] = {listed({listed({Value((-14.0)), Value((y_103202 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_103202 + 22.0)), Value(f17421(Value((-0.36))))})}), Value(9.0), TX(568), made(SHAPE(1117), {Value(10.0)})}; invoke(t243326, NM(956), SITE(153708), t243327, uint32_t(4)); }); });
Value a2_103205 = listed({Value(2.0), Value(118.0)}); Value b_103206 = listed({Value((-50.0)), Value(152.0)}); Value N8_103207 = ({ const Value t243328[] = {listed({Value(0.0), Value(({ Value t243329 = element(a2_103205, 0.0); (num(t243329) - num(element(b_103206, 0.0))); })), Value(({ Value t243330 = element(b_103206, 1.0); (num(t243330) - num(element(a2_103205, 1.0))); }))})}; call(G.unit3_4772, undefined, t243328, uint32_t(1)); });
(void)({ const Value t243331 = s2_103199; ({ const Value t243332[] = {listed({listed({f17426((-50.0), a2_103205, 0.0, N8_103207), f17426(50.0, a2_103205, 0.0, N8_103207), f17426(50.0, a2_103205, 3.4, N8_103207), f17426((-50.0), a2_103205, 3.4, N8_103207)}), listed({f17426((-47.0), b_103206, 0.0, N8_103207), f17426(47.0, b_103206, 0.0, N8_103207), f17426(47.0, b_103206, 3.4, N8_103207), f17426((-47.0), b_103206, 3.4, N8_103207)})}), TX(120)}; invoke(t243331, NM(3567), SITE(153709), t243332, uint32_t(2)); }); });
return undefined;
}
// draw 146439
Value w17528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103562 = c[0]; Value w_103563 = c[1]; Value halls_103564 = c[2]; Value domes2_103565 = c[3]; Value s2_103566 = c[4]; Value time_103567 = c[5]; Value day17_103568 = c[6]; 
(void)({ const Value t244369 = listed({({ const Value t244366[] = {Value(255.0), Value(150.0), Value((num(day17_103568) * 0.75))}; call(G.mix3_265, undefined, t244366, uint32_t(3)); }), ({ const Value t244367[] = {Value(230.0), Value(166.0), Value((num(day17_103568) * 0.75))}; call(G.mix3_265, undefined, t244367, uint32_t(3)); }), ({ const Value t244368[] = {Value(188.0), Value(172.0), Value((num(day17_103568) * 0.75))}; call(G.mix3_265, undefined, t244368, uint32_t(3)); })}); set(self, NM(2961), t244369, SITE(154777)); t244369; });
Value L5_103569 = get(self, NM(207), SITE(154778)); Value T6_103570 = get(A3_103562, NM(1565), SITE(154779)); Value E2_103571 = get(A3_103562, NM(287), SITE(154780));
(void)({ const double t244370 = 0.0; set(L5_103569, NM(126), Value(t244370), SITE(154781)); t244370; });
(void)({ const Value t244371 = Value(array()); set(self, NM(197), t244371, SITE(154782)); t244371; });
for (Walk t244372(({ Arr* t244374 = array(2); spread(t244374, ({ const Value t244375 = halls_103564; ({ const Value t244376[] = {Value(function(w17529, "", 1, {}, 2))}; invoke(t244375, NM(16), SITE(154783), t244376, uint32_t(1)); }); })); spread(t244374, ({ const Value t244377 = domes2_103565; ({ const Value t244378[] = {Value(function(w17530, "", 1, {}, 2))}; invoke(t244377, NM(16), SITE(154784), t244378, uint32_t(1)); }); })); Value{t244374}; })); t244372.next();) { const Value t244373 = listOf(t244372.now()); Value q2_103574 = element(t244373, 0.0); Value hall5_103575 = element(t244373, 1.0);
{
Value a2_103576 = (truthy(hall5_103575) ? get(q2_103574, NM(60), SITE(154785)) : Value(({ Value t244379 = get(q2_103574, NM(331), SITE(154786)); (num(t244379) - num(get(q2_103574, NM(329), SITE(154787)))); }))); Value b_103577 = (truthy(hall5_103575) ? get(q2_103574, NM(129), SITE(154788)) : ({ Value t244380 = get(q2_103574, NM(331), SITE(154789)); add(t244380, get(q2_103574, NM(329), SITE(154790))); }));
if ((less(b_103577, Value((num(s2_103566) - 60.0)), 0) || less(a2_103576, add(s2_103566, Value(2400.0)), 1))) {
continue;
}
for (Walk t244381(listed({Value((-1.0)), Value(1.0)})); t244381.next();) { Value side8_103578 = t244381.now();
{
const Value t244383 = ({ const Value t244382[] = {w_103563, q2_103574, side8_103578}; call(G.linesOf_4501, undefined, t244382, uint32_t(3)); }); needObject(t244383); Value Q6_103579 = get(t244383, NM(1262), SITE(154791)); Value tubes2_103580 = get(t244383, NM(308), SITE(154792)); Value tram2_103581 = get(t244383, NM(1744), SITE(154793)); Value run9_103582 = Value(function(w17531, "run9", 9, {Q6_103579, s2_103566, T6_103570, side8_103578, w_103563, E2_103571, hall5_103575, self}, 2));
for (Walk t244384(tubes2_103580); t244384.next();) { const Value t244385 = t244384.now(); needObject(t244385); Value z_103602 = get(t244385, NM(522), SITE(154794)); Value H7_103603 = get(t244385, NM(552), SITE(154795)); Value many4_103604 = get(t244385, NM(51), SITE(154796));
{
double a0_103605 = ({ Value t244388 = ({ const Value t244386 = Q6_103579; ({ const Value t244387[] = {z_103602}; invoke(t244386, NM(60), SITE(154797), t244387, uint32_t(1)); }); }); Jmax(num(t244388), num((truthy(hall5_103575) ? add(get(q2_103574, NM(60), SITE(154798)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_103606 = ({ Value t244391 = ({ const Value t244389 = Q6_103579; ({ const Value t244390[] = {z_103602}; invoke(t244389, NM(129), SITE(154799), t244390, uint32_t(1)); }); }); Jmin(num(t244391), (truthy(hall5_103575) ? (num(get(q2_103574, NM(129), SITE(154800))) - 14.0) : 1000000000.0)); });
for (Walk t244392(({ const Value t244394[] = {Q6_103579, z_103602, time_103567, many4_103604}; call(G.tubesAt_3707, undefined, t244394, uint32_t(4)); })); t244392.next();) { const Value t244393 = t244392.now(); needObject(t244393); Value X_103607 = get(t244393, NM(481), SITE(154801)); Value d_103608 = get(t244393, NM(473), SITE(154802)); Value j_103609 = get(t244393, NM(580), SITE(154803));
(void)({ const Value t244395[] = {G.TUBE2_4824, z_103602, H7_103603, X_103607, d_103608, j_103609, Value(0.0), Value(a0_103605), Value(b0_103606)}; call(run9_103582, undefined, t244395, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t244396 = tram2_103581; !truthy(t244396) ? t244396 : Value(less(side8_103578, Value(0.0), 0)); }))) {
{
Value z_103610 = tram2_103581; double a0_103611 = ({ Value t244399 = ({ const Value t244397 = Q6_103579; ({ const Value t244398[] = {z_103610}; invoke(t244397, NM(60), SITE(154804), t244398, uint32_t(1)); }); }); Jmax(num(t244399), num(add(a2_103576, Value(14.0)))); }); double b0_103612 = ({ Value t244402 = ({ const Value t244400 = Q6_103579; ({ const Value t244401[] = {z_103610}; invoke(t244400, NM(129), SITE(154805), t244401, uint32_t(1)); }); }); Jmin(num(t244402), (num(b_103577) - 14.0)); });
for (Walk t244403(({ const Value t244405[] = {Q6_103579, z_103610, time_103567}; call(G.tramsAt_3706, undefined, t244405, uint32_t(3)); })); t244403.next();) { const Value t244404 = t244403.now(); needObject(t244404); Value X_103613 = get(t244404, NM(481), SITE(154806)); Value d_103614 = get(t244404, NM(473), SITE(154807)); Value j_103615 = get(t244404, NM(580), SITE(154808));
(void)({ const Value t244406[] = {G.TRAM_4825, z_103610, Value(0.15), X_103613, d_103614, j_103615, Value((truthy(j_103615) ? (-G.TRACK2_4502) : G.TRACK2_4502)), Value(a0_103611), Value(b0_103612)}; call(run9_103582, undefined, t244406, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L5_103569, NM(126), SITE(154809));
}
// run9 146448
Value w17531(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_103579 = c.fn->held_()[0]; const Value s2_103566 = c.fn->held_()[1]; const Value T6_103570 = c.fn->held_()[2]; const Value side8_103578 = c.fn->held_()[3]; const Value w_103563 = c.fn->held_()[4]; const Value E2_103571 = c.fn->held_()[5]; const Value hall5_103575 = c.fn->held_()[6];  Value S44_103583 = c[0]; Value z_103584 = c[1]; Value H7_103585 = c[2]; Value X_103586 = c[3]; Value d_103587 = c[4]; Value j_103588 = c[5]; Value off3_103589 = c[6]; Value a0_103590 = c[7]; Value b0_103591 = c[8]; 
{ double e_103592 = 0.0;
for (; ({ double t244408 = e_103592; less(Value(t244408), get(S44_103583, NM(126), SITE(154810)), 0); }); (e_103592 = (e_103592 + 1.0))) {
{
double C7_103593 = (num(X_103586) - ({ double t244409 = (num(d_103587) * e_103592); (t244409 * num(get(S44_103583, NM(380), SITE(154811)))); })); double x02_103594 = (C7_103593 - (num(get(S44_103583, NM(85), SITE(154812))) / 2.0)); double x12_103595 = (C7_103593 + (num(get(S44_103583, NM(85), SITE(154813))) / 2.0));
if ((less(Value(x02_103594), a0_103590, 0) || less(Value(x12_103595), b0_103591, 1))) {
continue;
}
Value f3_103596 = ({ const Value t244410 = Q6_103579; ({ const Value t244411[] = {Value((less(d_103587, Value(0.0), 1) ? x12_103595 : x02_103594))}; invoke(t244410, NM(103), SITE(154814), t244411, uint32_t(1)); }); }); Value r4_103597 = ({ const Value t244412 = Q6_103579; ({ const Value t244413[] = {Value((less(d_103587, Value(0.0), 1) ? x02_103594 : x12_103595))}; invoke(t244412, NM(103), SITE(154815), t244413, uint32_t(1)); }); });
if (((Jmax(num(f3_103596), num(r4_103597)) < (num(s2_103566) - 30.0)) || less(Value(Jmin(num(f3_103596), num(r4_103597))), add(s2_103566, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t244414 = self; ({ const Value t244415[] = {S44_103583, f17532(f3_103596, T6_103570, side8_103578, z_103584, w_103563, off3_103589, E2_103571, H7_103585), f17532(r4_103597, T6_103570, side8_103578, z_103584, w_103563, off3_103589, E2_103571, H7_103585), Value(e_103592), j_103588, Value((truthy(hall5_103575) ? 8.0 : 0.0))}; invoke(t244414, NM(2935), SITE(154816), t244415, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 146649
Value w17558(const Call& c) { (void)c;     Value a2_103746 = c[0]; Value b_103747 = c[1]; 
return Value(({ Value t244780 = get(b_103747, NM(60), SITE(155101)); (num(t244780) - num(get(a2_103746, NM(60), SITE(155102)))); }));
}
// function 149696
Value w17784(const Call& c) { (void)c;   const Value l_105145 = c.fn->held_()[0]; const Value S44_105147 = c.fn->held_()[1]; const Value T6_105130 = c.fn->held_()[2]; const Value q2_105140 = c.fn->held_()[3];   
double d_105150 = Jmax(0.0, Jmin(100.0, ({ double t248793 = ({ Value t248791 = element(get(l_105145, NM(769), SITE(158645)), 0.0); (num(t248791) * std::sin(num(get(S44_105147, NM(60), SITE(158646))))); }); (t248793 - ({ Value t248792 = element(get(l_105145, NM(769), SITE(158647)), 2.0); (num(t248792) * std::cos(num(get(S44_105147, NM(60), SITE(158648))))); })); }))); Value e_105151 = ({ const Value t248794 = T6_105130; ({ const Value t248795[] = {add(get(q2_105140, NM(103), SITE(158649)), Value(d_105150)), Value(object())}; invoke(t248794, NM(81), SITE(158650), t248795, uint32_t(2)); }); }); double n3_105152 = (({ Value t248800 = get(({ const Value t248796 = T6_105130; ({ const Value t248797[] = {add(add(get(q2_105140, NM(103), SITE(158651)), Value(d_105150)), Value(6.0)), Value(object())}; invoke(t248796, NM(81), SITE(158652), t248797, uint32_t(2)); }); }), NM(8), SITE(158653)); (num(t248800) - num(get(({ const Value t248798 = T6_105130; ({ const Value t248799[] = {Value((num(add(get(q2_105140, NM(103), SITE(158654)), Value(d_105150))) - 6.0)), Value(object())}; invoke(t248798, NM(81), SITE(158655), t248799, uint32_t(2)); }); }), NM(8), SITE(158656)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_105151, NM(60), SITE(158657)))) * n3_105152)), Value(((-std::cos(num(get(e_105151, NM(60), SITE(158658))))) * n3_105152))});
}
// function 150167
Value w17840(const Call& c) { Globals& G = *now_; (void)c;     Value n3_105536 = c[0]; 
return Value(Jround(num(({ const Value t249491[] = {n3_105536, Value(0.0), Value(255.0)}; call(G.clamp16_4973, undefined, t249491, uint32_t(3)); }))));
}
// function 150454
Value w17861(const Call& c) { (void)c;   const Value cx_105669 = c.fn->held_()[0]; Box* q2_105633 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_105670 = num(c.fn->held_()[2]);  Value X_105687 = c[0]; 
return listed({add(cx_105669, Value((num(X_105687) * num(get(q2_105633->v, NM(152), SITE(159806)))))), Value(cy_105670), Value((10.0 * num(get(q2_105633->v, NM(152), SITE(159807)))))});
}
// over 150992
Value w17898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105723 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_106037 = c[0]; Value q2_106038 = c[1]; 
Value p_106039 = get(self, NM(124), SITE(160289)); Value s2_106040 = get(self, NM(780), SITE(160290));
if ((!truthy(p_106039) || !truthy(s2_106040))) {
return undefined;
}
Value W9_106041 = get(s2_106040, NM(2650), SITE(160291)); Value k_106042 = get(q2_106038, NM(152), SITE(160292)); Value L5_106043 = get(q2_106038, NM(189), SITE(160293)); Value arms_106044 = get(p_106039, NM(257), SITE(160294)); Value F6_106045 = get(self, NM(149), SITE(160295));
(void)({ const Value t250718 = x_106037; invoke(t250718, NM(35), SITE(160296), nullptr, uint32_t(0)); });
(void)({ const Value t250719 = x_106037; ({ const Value t250720[] = {get(q2_106038, NM(481), SITE(160297)), get(q2_106038, NM(485), SITE(160298))}; invoke(t250719, NM(187), SITE(160299), t250720, uint32_t(2)); }); });
(void)({ const Value t250721 = x_106037; ({ const Value t250722[] = {k_106042, Value((-num(k_106042)))}; invoke(t250721, NM(188), SITE(160300), t250722, uint32_t(2)); }); });
if (!truthy(get(self, NM(49), SITE(160301)))) {
{
Value l_106053 = ({ const Value t250723 = construct(global(NM(274), SITE(160302)), nullptr, uint32_t(0)); set(self, NM(49), t250723, SITE(160303)); t250723; });
(void)({ const Value t250724 = get(p_106039, NM(192), SITE(160304)); ({ const Value t250725[] = {Value(function(w17899, "", 2, {l_106053}, 2))}; invoke(t250724, NM(21), SITE(160305), t250725, uint32_t(1)); }); });
(void)({ const Value t250726 = l_106053; invoke(t250726, NM(277), SITE(160306), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t250727 = x_106037; ({ const Value t250728[] = {get(self, NM(49), SITE(160307))}; invoke(t250727, NM(121), SITE(160308), t250728, uint32_t(1)); }); });
if (less(get(self, NM(910), SITE(160309)), Value(0.06), 1)) {
{
if (!truthy(get(self, NM(54), SITE(160310)))) {
{
Value f3_106057 = ({ const Value t250729 = construct(global(NM(274), SITE(160311)), nullptr, uint32_t(0)); set(self, NM(54), t250729, SITE(160312)); t250729; });
(void)({ const Value t250730 = f3_106057; ({ const Value t250731[] = {get(self, NM(49), SITE(160313))}; invoke(t250730, NM(379), SITE(160314), t250731, uint32_t(1)); }); });
for (Walk t250732(arms_106044); t250732.next();) { Value A3_106058 = t250732.now();
{
double N8_106059 = 24.0;
{ double j_106063 = 0.0;
for (; (j_106063 <= ((2.0 * N8_106059) + 1.0)); (j_106063 = (j_106063 + 1.0))) {
{
bool up6_106064 = (j_106063 <= N8_106059); Value a2_106065 = ({ Value t250736 = get(A3_106058, NM(2745), SITE(160315)); add(t250736, Value((({ double t250735 = ({ Value t250734 = get(A3_106058, NM(2746), SITE(160316)); (num(t250734) - num(get(A3_106058, NM(2745), SITE(160317)))); }); (t250735 * (up6_106064 ? j_106063 : (((2.0 * N8_106059) + 1.0) - j_106063))); }) / N8_106059))); }); const Value t250740 = listOf(f17900(a2_106065, ({ Value t250739 = (up6_106064 ? get(A3_106058, NM(1684), SITE(160318)) : get(A3_106058, NM(1683), SITE(160319))); (num(t250739) * num(({ const Value t250737 = _Glass_105723->v; ({ const Value t250738[] = {A3_106058, a2_106065}; invoke(t250737, NM(57), SITE(160320), t250738, uint32_t(2)); }); }))); }), p_106039, A3_106058)); Value e_106066 = element(t250740, 0.0); Value h4_106067 = element(t250740, 1.0);
if (truthy(j_106063)) { (void)({ const Value t250741 = f3_106057; ({ const Value t250742[] = {e_106066, h4_106067}; invoke(t250741, NM(276), SITE(160321), t250742, uint32_t(2)); }); });
 } else { (void)({ const Value t250743 = f3_106057; ({ const Value t250744[] = {e_106066, h4_106067}; invoke(t250743, NM(326), SITE(160322), t250744, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t250745 = f3_106057; invoke(t250745, NM(277), SITE(160323), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t250749 = ({ const Value t250746[] = {({ const Value t250747 = L5_106043; ({ const Value t250748[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t250747, NM(193), SITE(160324), t250748, uint32_t(1)); }); }), Value((0.15 * num(get(self, NM(910), SITE(160325)))))}; call(G.css7_4998, undefined, t250746, uint32_t(2)); }); set(x_106037, NM(27), t250749, SITE(160326)); t250749; });
(void)({ const Value t250750 = x_106037; ({ const Value t250751[] = {get(self, NM(54), SITE(160327)), TX(194)}; invoke(t250750, NM(204), SITE(160328), t250751, uint32_t(2)); }); });
(void)({ const Value t250755 = ({ const Value t250752[] = {({ const Value t250753 = L5_106043; ({ const Value t250754[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t250753, NM(193), SITE(160329), t250754, uint32_t(1)); }); }), Value((0.05 * num(get(self, NM(910), SITE(160330)))))}; call(G.css7_4998, undefined, t250752, uint32_t(2)); }); set(x_106037, NM(27), t250755, SITE(160331)); t250755; });
(void)({ const Value t250756 = x_106037; ({ const Value t250757[] = {get(self, NM(49), SITE(160332))}; invoke(t250756, NM(204), SITE(160333), t250757, uint32_t(1)); }); });
}
}
if (less(get(self, NM(512), SITE(160334)), Value(0.02), 1)) {
{
if (!truthy(get(self, NM(3188), SITE(160335)))) {
(void)({ const Value t250760 = ({ const Value t250758 = _Glass_105723->v; ({ const Value t250759[] = {p_106039}; invoke(t250758, NM(3739), SITE(160336), t250759, uint32_t(1)); }); }); set(self, NM(3188), t250760, SITE(160337)); t250760; });
}
Value white2_106069 = f17901(44.0, L5_106043); Value f3_106070 = get(self, NM(512), SITE(160338));
(void)({ const Value t250761 = TX(225); set(x_106037, NM(303), t250761, SITE(160339)); t250761; });
(void)({ const Value t250763 = ({ const Value t250762[] = {white2_106069, Value((0.085 * num(f3_106070)))}; call(G.css7_4998, undefined, t250762, uint32_t(2)); }); set(x_106037, NM(289), t250763, SITE(160340)); t250763; });
{ double j_106073 = 1.0;
for (; (j_106073 < 11.0); (j_106073 = (j_106073 + 1.0))) {
{
(void)({ const double t250766 = ({ double t250765 = (3.1 * j_106073); (t250765 * (0.35 + (0.65 * num(f3_106070)))); }); set(x_106037, NM(290), Value(t250766), SITE(160341)); t250766; });
(void)({ const Value t250767 = x_106037; ({ const Value t250768[] = {get(self, NM(49), SITE(160342))}; invoke(t250767, NM(291), SITE(160343), t250768, uint32_t(1)); }); });
}
} }
(void)({ const Value t250770 = ({ const Value t250769[] = {f17901(165.0, L5_106043), Value((0.3 * num(f3_106070)))}; call(G.css7_4998, undefined, t250769, uint32_t(2)); }); set(x_106037, NM(289), t250770, SITE(160344)); t250770; });
(void)({ const double t250771 = 0.11; set(x_106037, NM(290), Value(t250771), SITE(160345)); t250771; });
(void)({ const Value t250772 = x_106037; ({ const Value t250773[] = {get(self, NM(3188), SITE(160346))}; invoke(t250772, NM(291), SITE(160347), t250773, uint32_t(1)); }); });
}
}
Value hue3_106046 = (truthy(({ const bool t250778 = less(get(self, NM(3735), SITE(160351)), Value(0.08), 1); t250778 ? Value(t250778) : lengthOf(F6_106045, SITE(160352)); })) ? listed({({ const Value t250774 = L5_106043; ({ const Value t250775[] = {listed({Value(40.0), Value(45.0), Value(45.0)})}; invoke(t250774, NM(193), SITE(160348), t250775, uint32_t(1)); }); }), ({ const Value t250776 = get(L5_106043, NM(506), SITE(160349)); ({ const Value t250777[] = {Value(function(w17903, "", 1, {L5_106043}, 2))}; invoke(t250776, NM(16), SITE(160350), t250777, uint32_t(1)); }); })}) : null); Value tint4_106047 = ({ const Value t250783 = hue3_106046; !truthy(t250783) ? t250783 : ({ const Value t250782 = ({ const Value t250780 = ({ const Value t250779 = hue3_106046; invoke(t250779, NM(212), SITE(160353), nullptr, uint32_t(0)); }); ({ const Value t250781[] = {Value(function(w17904, "", 1, {}, 2))}; invoke(t250780, NM(16), SITE(160354), t250781, uint32_t(1)); }); }); invoke(t250782, NM(17), SITE(160355), nullptr, uint32_t(0)); }); });
if (less(get(self, NM(3735), SITE(160356)), Value(0.08), 1)) {
{
Value key7_106076 = glue({get(self, NM(1146), SITE(160357)), TX(67), k_106042, TX(67), tint4_106047});
if (!equal(get(self, NM(3740), SITE(160358)), key7_106076)) {
{
(void)({ const Value t250784 = key7_106076; set(self, NM(3740), t250784, SITE(160359)); t250784; });
(void)({ const Value t250791 = ({ const Value t250785 = _Glass_105723->v; ({ const Value t250786[] = {({ const Value t250788 = self; Value t250787 = get(t250788, NM(193), SITE(160360)); if (!truthy(t250787)) { t250787 = ({ const Value t250789 = _Glass_105723->v; ({ const Value t250790[] = {p_106039}; invoke(t250789, NM(3741), SITE(160362), t250790, uint32_t(1)); }); }); set(t250788, NM(193), t250787, SITE(160361)); } t250787; }), p_106039, Value((num(k_106042) * 1.5)), hue3_106046}; invoke(t250785, NM(3742), SITE(160363), t250786, uint32_t(4)); }); }); set(self, NM(775), t250791, SITE(160364)); t250791; });
}
}
Value c2_106077 = get(self, NM(775), SITE(160365));
(void)({ const double t250792 = Jmin(1.0, (num(get(self, NM(3735), SITE(160366))) * 1.6)); set(x_106037, NM(30), Value(t250792), SITE(160367)); t250792; });
(void)({ const Value t250793 = x_106037; ({ const Value t250794[] = {get(c2_106077, NM(186), SITE(160368)), get(c2_106077, NM(7), SITE(160369)), get(c2_106077, NM(8), SITE(160370)), get(c2_106077, NM(4), SITE(160371)), get(c2_106077, NM(140), SITE(160372))}; invoke(t250793, NM(47), SITE(160373), t250794, uint32_t(5)); }); });
(void)({ const double t250795 = 1.0; set(x_106037, NM(30), Value(t250795), SITE(160374)); t250795; });
}
}
if (truthy(lengthOf(F6_106045, SITE(160375)))) {
{
if (!equal(get(self, NM(1532), SITE(160376)), tint4_106047)) {
{
(void)({ const Value t250796 = tint4_106047; set(self, NM(1532), t250796, SITE(160377)); t250796; });
(void)({ const Value t250799 = ({ const Value t250797 = _Glass_105723->v; ({ const Value t250798[] = {hue3_106046, get(self, NM(3743), SITE(160378))}; invoke(t250797, NM(3743), SITE(160379), t250798, uint32_t(2)); }); }); set(self, NM(3743), t250799, SITE(160380)); t250799; });
}
}
Value c2_106078 = get(self, NM(3743), SITE(160381));
{ double i_106079 = 0.0;
for (; ({ double t250801 = i_106079; less(Value(t250801), lengthOf(F6_106045, SITE(160382)), 0); }); (void)(i_106079 = (i_106079 + 4.0))) {
(void)({ const Value t250802 = x_106037; ({ const Value t250803[] = {c2_106078, Value(({ Value t250804 = element(F6_106045, i_106079); (num(t250804) - num(element(F6_106045, (i_106079 + 2.0)))); })), Value(({ Value t250805 = element(F6_106045, (i_106079 + 1.0)); (num(t250805) - num(element(F6_106045, (i_106079 + 3.0)))); })), Value((2.0 * num(element(F6_106045, (i_106079 + 2.0))))), Value((2.0 * num(element(F6_106045, (i_106079 + 3.0)))))}; invoke(t250802, NM(47), SITE(160383), t250803, uint32_t(5)); }); });
} }
}
}
Value at19_106048 = (truthy(W9_106041) ? get(W9_106041, NM(81), SITE(160384)) : Value(0.0)); Value rub3_106049 = ({ const Value t250806[] = {({ const Value t250807 = L5_106043; ({ const Value t250808[] = {listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t250807, NM(193), SITE(160385), t250808, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_4998, undefined, t250806, uint32_t(2)); }); Value shine5_106050 = ({ const Value t250809[] = {({ const Value t250810 = L5_106043; ({ const Value t250811[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t250810, NM(193), SITE(160386), t250811, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_4998, undefined, t250809, uint32_t(2)); });
(void)({ const Value t250812 = TX(225); set(x_106037, NM(325), t250812, SITE(160387)); t250812; });
(void)({ const Value t250813 = TX(225); set(x_106037, NM(303), t250813, SITE(160388)); t250813; });
Value line10_106052 = Value(function(w17906, "line10", 0, {x_106037}, 2));
for (Walk t250814(arms_106044); t250814.next();) { Value A3_106088 = t250814.now();
{
Value a2_106089 = ({ Value t250816 = get(A3_106088, NM(2745), SITE(160389)); add(t250816, Value((({ Value t250815 = get(A3_106088, NM(2746), SITE(160390)); (num(t250815) - num(get(A3_106088, NM(2745), SITE(160391)))); }) * num(at19_106048)))); }); Value f3_106090 = ({ const Value t250817 = _Glass_105723->v; ({ const Value t250818[] = {A3_106088, a2_106089}; invoke(t250817, NM(57), SITE(160392), t250818, uint32_t(2)); }); }); double r0_106091 = (num(get(A3_106088, NM(1683), SITE(160393))) * num(f3_106090)); double r12_106092 = (num(get(A3_106088, NM(1684), SITE(160394))) * num(f3_106090)); double mid6_106093 = ((r0_106091 + r12_106092) / 2.0); double d_106094 = Jsign(({ Value t250819 = get(A3_106088, NM(2746), SITE(160395)); (num(t250819) - num(get(A3_106088, NM(2745), SITE(160396)))); })); Value arm3_106095 = ({ const Value t250820[] = {({ const Value t250821 = L5_106043; ({ const Value t250822[] = {(truthy(get(A3_106088, NM(1848), SITE(160397))) ? listed({Value(150.0), Value(155.0), Value(158.0)}) : listed({Value(24.0), Value(26.0), Value(27.0)}))}; invoke(t250821, NM(193), SITE(160398), t250822, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_4998, undefined, t250820, uint32_t(2)); }); Value body3_106096 = get(p_106039, NM(2910), SITE(160399));
for (Walk t250823((truthy(get(A3_106088, NM(2911), SITE(160400))) ? listed({Value((-1.1)), Value(2.6)}) : listed({Value(0.0)}))); t250823.next();) { Value o_106097 = t250823.now();
{
double h4_106098 = (truthy(get(A3_106088, NM(2911), SITE(160401))) ? 0.42 : 0.62); double n3_106099 = (truthy(get(A3_106088, NM(1848), SITE(160402))) ? 0.8 : 1.0); double c2_106100 = (num(o_106097) - (0.9 * d_106094));
(void)({ const Value t250824 = x_106037; invoke(t250824, NM(119), SITE(160403), nullptr, uint32_t(0)); });
(void)({ const Value t250825 = listed({f17905(A3_106088, 0.0, a2_106089, Value((num(o_106097) - (h4_106098 * n3_106099))), p_106039), f17905(A3_106088, (mid6_106093 * 0.3), a2_106089, Value((c2_106100 - ((h4_106098 * 0.9) * n3_106099))), p_106039), f17905(A3_106088, mid6_106093, a2_106089, Value((((num(o_106097) * 0.5) - (0.45 * d_106094)) - 0.24)), p_106039), f17905(A3_106088, mid6_106093, a2_106089, Value((((num(o_106097) * 0.5) - (0.45 * d_106094)) + 0.24)), p_106039), f17905(A3_106088, (mid6_106093 * 0.3), a2_106089, Value((c2_106100 + ((h4_106098 * 0.9) * n3_106099))), p_106039), f17905(A3_106088, 0.0, a2_106089, add(o_106097, Value((h4_106098 * n3_106099))), p_106039)}); ({ const Value t250826[] = {Value(function(w17908, "", 2, {x_106037}, 2))}; invoke(t250825, NM(21), SITE(160404), t250826, uint32_t(1)); }); });
(void)({ const Value t250827 = x_106037; invoke(t250827, NM(277), SITE(160405), nullptr, uint32_t(0)); });
(void)({ const Value t250828 = arm3_106095; set(x_106037, NM(27), t250828, SITE(160406)); t250828; });
(void)({ const Value t250829 = x_106037; invoke(t250829, NM(204), SITE(160407), nullptr, uint32_t(0)); });
(void)({ const Value t250830[] = {f17905(A3_106088, 2.0, a2_106089, add(o_106097, Value(0.2)), p_106039), f17905(A3_106088, (mid6_106093 * 0.3), a2_106089, Value((c2_106100 + 0.2)), p_106039), f17905(A3_106088, (mid6_106093 * 0.9), a2_106089, Value((((num(o_106097) * 0.5) - (0.45 * d_106094)) + 0.1)), p_106039)}; call(line10_106052, undefined, t250830, uint32_t(3)); });
(void)({ const Value t250831 = shine5_106050; set(x_106037, NM(289), t250831, SITE(160408)); t250831; });
(void)({ const double t250832 = (0.13 * num(body3_106096)); set(x_106037, NM(290), Value(t250832), SITE(160409)); t250832; });
(void)({ const Value t250833 = x_106037; invoke(t250833, NM(291), SITE(160410), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t250834[] = {f17905(A3_106088, (r0_106091 + 1.5), a2_106089, Value(((-0.16) * d_106094)), p_106039), f17905(A3_106088, ((r0_106091 + mid6_106093) / 2.0), a2_106089, Value(((-0.34) * d_106094)), p_106039), f17905(A3_106088, mid6_106093, a2_106089, Value(((-0.5) * d_106094)), p_106039), f17905(A3_106088, ((r12_106092 + mid6_106093) / 2.0), a2_106089, Value(((-0.34) * d_106094)), p_106039), f17905(A3_106088, (r12_106092 - 1.5), a2_106089, Value(((-0.16) * d_106094)), p_106039)}; call(line10_106052, undefined, t250834, uint32_t(5)); });
(void)({ const Value t250835 = arm3_106095; set(x_106037, NM(289), t250835, SITE(160411)); t250835; });
(void)({ const double t250836 = 0.3; set(x_106037, NM(290), Value(t250836), SITE(160412)); t250836; });
(void)({ const Value t250837 = x_106037; invoke(t250837, NM(291), SITE(160413), nullptr, uint32_t(0)); });
(void)({ const Value t250838[] = {f17905(A3_106088, r0_106091, a2_106089, Value(0.0), p_106039), f17905(A3_106088, r12_106092, a2_106089, Value(0.0), p_106039)}; call(line10_106052, undefined, t250838, uint32_t(2)); });
(void)({ const Value t250839 = rub3_106049; set(x_106037, NM(289), t250839, SITE(160414)); t250839; });
(void)({ const double t250840 = 0.4; set(x_106037, NM(290), Value(t250840), SITE(160415)); t250840; });
(void)({ const Value t250841 = x_106037; invoke(t250841, NM(291), SITE(160416), nullptr, uint32_t(0)); });
(void)({ const Value t250842[] = {f17905(A3_106088, (mid6_106093 - 1.5), a2_106089, Value(((-0.4) * d_106094)), p_106039), f17905(A3_106088, (mid6_106093 + 1.5), a2_106089, Value(((-0.4) * d_106094)), p_106039)}; call(line10_106052, undefined, t250842, uint32_t(2)); });
(void)({ const double t250843 = (truthy(get(A3_106088, NM(1848), SITE(160417))) ? 0.6 : 0.85); set(x_106037, NM(290), Value(t250843), SITE(160418)); t250843; });
(void)({ const Value t250844 = x_106037; invoke(t250844, NM(291), SITE(160419), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t250845 = x_106037; invoke(t250845, NM(40), SITE(160420), nullptr, uint32_t(0)); });
return undefined;
}
// step 151366
Value w17922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106125 = c[0]; Value dt_106126 = c[1]; Value wind_106127 = c[2]; 
bool on14_106128 = less(get(t_106125, NM(2543), SITE(160458)), Value(0.0), 1); double want_106129 = (on14_106128 ? ({ double t250907 = (0.75 * num(({ const Value t250905[] = {Value(((num(get(t_106125, NM(3744), SITE(160459))) - 430.0) / 420.0))}; call(G.clamp19_5013, undefined, t250905, uint32_t(1)); }))); (t250907 + (0.25 * num(({ const Value t250906[] = {Value(((num(get(t_106125, NM(2710), SITE(160460))) - 70.0) / 40.0))}; call(G.clamp19_5013, undefined, t250906, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t250908 = self; const Value t250910 = get(t250908, NM(585), SITE(160461)); const Value t250911 = add(t250910, Value(({ double t250912 = (want_106129 - num(get(self, NM(585), SITE(160462)))); (t250912 * Jmin(1.0, (num(dt_106126) / (less(Value(want_106129), get(self, NM(585), SITE(160463)), 1) ? 5.0 : 22.0)))); }))); set(t250908, NM(585), t250911, SITE(160464)); t250911; });
(void)({ const Value t250913 = self; const Value t250915 = get(t250913, NM(505), SITE(160465)); const Value t250916 = add(t250915, Value(({ double t250917 = (num(wind_106127) - num(get(self, NM(505), SITE(160466)))); (t250917 * Jmin(1.0, (num(dt_106126) * 2.0))); }))); set(t250913, NM(505), t250916, SITE(160467)); t250916; });
(void)({ const Value t250918 = self; const Value t250920 = get(t250918, NM(507), SITE(160468)); const Value t250921 = add(t250920, dt_106126); set(t250918, NM(507), t250921, SITE(160469)); t250921; });
for (Walk t250922(get(self, NM(117), SITE(160470))); t250922.next();) { Value q2_106130 = t250922.now();
(void)({ const Value t250923 = q2_106130; const Value t250925 = get(t250923, NM(1245), SITE(160471)); const Value t250926 = add(t250925, Value((num(dt_106126) * (1.0 + (num(get(self, NM(505), SITE(160472))) * 0.12))))); set(t250923, NM(1245), t250926, SITE(160473)); t250926; });
}
if (truthy(({ const Value t250927 = get(self, NM(117), SITE(160474)); ({ const Value t250928[] = {Value(function(w17923, "", 1, {}, 2))}; invoke(t250927, NM(73), SITE(160475), t250928, uint32_t(1)); }); }))) {
(void)({ const Value t250931 = ({ const Value t250929 = get(self, NM(117), SITE(160476)); ({ const Value t250930[] = {Value(function(w17924, "", 1, {}, 2))}; invoke(t250929, NM(70), SITE(160477), t250930, uint32_t(1)); }); }); set(self, NM(117), t250931, SITE(160478)); t250931; });
}
if (((({ const Value t250932 = self; const Value t250934 = get(t250932, NM(1079), SITE(160479)); const double t250935 = (num(t250934) - num(dt_106126)); set(t250932, NM(1079), Value(t250935), SITE(160480)); t250935; }) <= 0.0) && less(get(self, NM(585), SITE(160481)), Value(0.12), 1))) {
{
Value R6_106133 = get(global(NM(14), SITE(160482)), NM(1392), SITE(160483)); Value h4_106134 = get(self, NM(585), SITE(160484));
if (less(lengthOf(get(self, NM(117), SITE(160485)), SITE(160486)), Value(5.0), 0)) {
(void)({ const Value t250936 = get(self, NM(117), SITE(160487)); ({ const Value t250937[] = {made(SHAPE(2448), {Value(((num(call(R6_106133, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t250939 = (0.13 + ({ double t250938 = (0.22 * num(call(R6_106133, undefined, nullptr, uint32_t(0)))); (t250938 * num(call(R6_106133, undefined, nullptr, uint32_t(0)))); })); (t250939 + (0.06 * num(h4_106134))); })), Value(({ double t250940 = (0.28 + (0.42 * num(call(R6_106133, undefined, nullptr, uint32_t(0))))); (t250940 * (0.6 + (0.5 * num(h4_106134)))); })), Value((0.45 + (0.6 * num(call(R6_106133, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R6_106133, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R6_106133, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t250941 = double(i32(num(add(get(self, NM(126), SITE(160488)), Value(7717.0)))) | i32(0.0)); set(self, NM(126), Value(t250941), SITE(160489)); t250941; }))})}; invoke(t250936, NM(2), SITE(160490), t250937, uint32_t(1)); }); });
}
(void)({ const double t250944 = ({ double t250943 = (0.15 + ({ double t250942 = (0.8 * num(call(R6_106133, undefined, nullptr, uint32_t(0)))); (t250942 * num(call(R6_106133, undefined, nullptr, uint32_t(0)))); })); (t250943 / num(add(Value(0.4), h4_106134))); }); set(self, NM(1079), Value(t250944), SITE(160491)); t250944; });
}
}
return undefined;
}
// function 151542
Value w17935(const Call& c) { (void)c;   const double belt2_106236 = num(c.fn->held_()[0]);  Value p_106241 = c[0]; 
return Value(less(element(p_106241, 1.0), Value(belt2_106236), 0));
}
// grab 151702
Value w17955(const Call& c) { Globals& G = *now_; (void)c;     Value o_106298 = c[0]; Value u_106299 = c[1]; Value d_106300 = c[2]; 
double s2_106301 = std::sin((num(({ const Value t251191[] = {Value((num(u_106299) / num(d_106300)))}; call(G.clamp20_5027, undefined, t251191, uint32_t(1)); })) * M_PI));
(void)({ const Value t251192[] = {o_106298, Value(G.STAND2_5046), Value((4.0 * s2_106301)), Value(4.0), TX(2300), TX(2300)}; call(G.pose3_5062, undefined, t251192, uint32_t(6)); });
(void)({ const Value t251194 = ({ const Value t251193[] = {Value(0.03), Value(0.42), Value(s2_106301)}; call(G.mix12_5028, undefined, t251193, uint32_t(3)); }); put(o_106298, Value(11.0), t251194); t251194; });
(void)({ const Value t251196 = ({ const Value t251195[] = {Value((-0.6)), Value(0.1), Value(s2_106301)}; call(G.mix12_5028, undefined, t251195, uint32_t(3)); }); put(o_106298, Value(12.0), t251196); t251196; });
return undefined;
}
// function 156001
Value w18262(const Call& c) { (void)c;     Value g_108303 = c[0]; 
return ({ const Value t257424 = get(g_108303, NM(1516), SITE(166266)); ({ const Value t257425[] = {Value(function(w18263, "", 1, {}, 2))}; invoke(t257424, NM(16), SITE(166267), t257425, uint32_t(1)); }); });
}
// age 157132
Value w18388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108604 = c[0]; 
return Value((({ Value t258347 = get(self, NM(456), SITE(167171)); (num(t258347) - (num(t_108604) / 10.0)); }) / 1000.0));
}
// fixed 158699
Value w18516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109230 = c[0]; 
return ({ const Value t260135 = ({ const Value t260132 = get(self, NM(736), SITE(168864)); !truthy(t260132) ? t260132 : Value(!truthy(get(get(self, NM(1400), SITE(168865)), NM(3953), SITE(168866)))); }); !truthy(t260135) ? t260135 : ({ const Value t260133 = listed({TX(2639), TX(5044), TX(3655)}); ({ const Value t260134[] = {k_109230}; invoke(t260133, NM(443), SITE(168867), t260134, uint32_t(1)); }); }); });
}
// function 158832
Value w18530(const Call& c) { (void)c;   const Value line10_109263 = c.fn->held_()[0]; const Value esc4_109264 = c.fn->held_()[1];  Value w_109274 = c[0]; Value k_109275 = c[1]; 
return ({ const Value t260293[] = {add(TX(12310), k_109275), ({ const Value t260294[] = {w_109274}; call(esc4_109264, undefined, t260294, uint32_t(1)); }), f18528(glue({TX(14335), k_109275, TX(115), ({ const Value t260295[] = {w_109274}; call(esc4_109264, undefined, t260295, uint32_t(1)); })}), TX(5139), Value(1.0))}; call(line10_109263, undefined, t260293, uint32_t(3)); });
}
// function 160167
Value w18746(const Call& c) { Globals& G = *now_; (void)c;     Value e_109792 = c[0]; 
return Value((({ Value t262713 = ({ const Value t262709[] = {e_109792, TX(14455)}; call(G.at16_5353, undefined, t262709, uint32_t(2)); }); (num(t262713) * num(({ Value t262712 = ({ Value t262711 = ({ Value t262710 = get(e_109792, NM(426), SITE(171215)); add(t262710, Value((0.8 * num(get(e_109792, NM(549), SITE(171216)))))); }); add(t262711, Value((0.5 * num(get(e_109792, NM(4081), SITE(171217)))))); }); add(t262712, Value((0.25 * num(get(e_109792, NM(502), SITE(171218)))))); }))); }) * 0.8));
}
// function 160371
Value w18884(const Call& c) { (void)c;     Value e_109938 = c[0]; 
return Value((({ double t263541 = ({ double t263540 = ({ Value t263537 = ({ const Value t263533 = e_109938; ({ const Value t263534[] = {TX(265), TX(571), TX(14438)}; invoke(t263533, NM(81), SITE(171596), t263534, uint32_t(3)); }); }); (num(t263537) * num(({ const Value t263535 = e_109938; ({ const Value t263536[] = {Value((-5.0)), Value(1.0)}; invoke(t263535, NM(624), SITE(171597), t263536, uint32_t(2)); }); }))); }); (t263540 * num(({ const Value t263538 = e_109938; ({ const Value t263539[] = {Value(50.0), Value(200.0)}; invoke(t263538, NM(652), SITE(171598), t263539, uint32_t(2)); }); }))); }); (t263541 * double(less(get(e_109938, NM(140), SITE(171599)), Value(2200.0), 0))); }) * 1.5));
}
// function 160438
Value w18948(const Call& c) { (void)c;     Value e_110002 = c[0]; 
return Value((({ Value t264012 = ({ Value t264008 = ({ Value t264007 = get(e_110002, NM(549), SITE(171842)); add(t264007, Value((0.9 * num(get(e_110002, NM(426), SITE(171843)))))); }); add(t264008, Value((0.5 * num(get(e_110002, NM(4081), SITE(171844)))))); }); (num(t264012) * num(({ const Value t264011 = ({ const Value t264009 = e_110002; ({ const Value t264010[] = {TX(24), TX(1954), TX(13078), TX(618)}; invoke(t264009, NM(81), SITE(171845), t264010, uint32_t(4)); }); }); truthy(t264011) ? t264011 : Value(0.2); }))); }) * 1.2));
}
// cue 161236
Value w19118(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110420 = c[0]; Value dB_110421 = c[1]; Value radio3_110422 = c[2]; 
return ({ const Value t265825 = self; ({ const Value t265826[] = {k_110420, Value(0.0), dB_110421, made(SHAPE(2618), {radio3_110422, Value(1.0)})}; invoke(t265825, NM(4040), SITE(173361), t265826, uint32_t(4)); }); });
}
// function 161331
Value w19128(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_110470 = c.fn->held_()[0];  Value k_110472 = c[0]; 
return ({ const Value t266045 = ({ const bool t266037 = equal(k_110472, name_110470); t266037 ? Value(t266037) : ({ const Value t266036 = ({ const Value t266030 = k_110472; ({ const Value t266031[] = {name_110470}; invoke(t266030, NM(201), SITE(173535), t266031, uint32_t(1)); }); }); !truthy(t266036) ? t266036 : ({ const Value t266032 = regex(TX(14525), ""); ({ const Value t266033[] = {({ const Value t266034 = k_110472; ({ const Value t266035[] = {lengthOf(name_110470, SITE(173536))}; invoke(t266034, NM(74), SITE(173537), t266035, uint32_t(1)); }); })}; invoke(t266032, NM(72), SITE(173538), t266033, uint32_t(1)); }); }); }); }); !truthy(t266045) ? t266045 : ({ const Value t266044 = ({ const Value t266039 = ({ const Value t266038 = get(element(get(self, NM(3996), SITE(173539)), k_110472), NM(1120), SITE(173540)); truthy(t266038) ? t266038 : listed({get(self, NM(104), SITE(173541))}); }); ({ const Value t266040[] = {get(self, NM(104), SITE(173542))}; invoke(t266039, NM(443), SITE(173543), t266040, uint32_t(1)); }); }); truthy(t266044) ? t266044 : ({ const bool t266043 = equal(get(self, NM(104), SITE(173544)), TX(452)); !t266043 ? Value(t266043) : ({ const Value t266041 = G.UNDER_GLASS_5397; ({ const Value t266042[] = {name_110470}; invoke(t266041, NM(84), SITE(173545), t266042, uint32_t(1)); }); }); }); }); });
}
// life 161376
Value w19134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110490 = c[0]; Value t266125 = c[1]; if (t266125.undef()) t266125 = Value(0.0); Value look7_110491 = t266125; 
Value l_110492 = ({ const Value t266126 = get(L5_110490, NM(143), SITE(173619)); ({ const Value t266127[] = {Value(0.0)}; invoke(t266126, NM(540), SITE(173620), t266127, uint32_t(1)); }); });
if (!truthy(get(self, NM(2113), SITE(173621)))) {
return undefined;
}
for (Walk t266128(l_110492); t266128.next();) { Value q2_110494 = t266128.now();
{
Value all6_110495 = ({ const Value t266129 = self; ({ const Value t266130[] = {get(q2_110494, NM(152), SITE(173622))}; invoke(t266129, NM(1124), SITE(173623), t266130, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_110495, SITE(173624)))) {
continue;
}
Value k_110496 = element(all6_110495, double(i32(({ Value t266132 = ({ const Value t266131 = self; invoke(t266131, NM(1391), SITE(173625), nullptr, uint32_t(0)); }); (num(t266132) * num(lengthOf(all6_110495, SITE(173626)))); })) | i32(0.0)));
if ((less(lengthOf(all6_110495, SITE(173627)), Value(1.0), 1) && ({ Value t266136 = k_110496; equal(t266136, ({ Value t266134; t266134 = ({ const Value t266135 = get(self, NM(4128), SITE(173628)); if (t266135.none()) goto L266133; element(t266135, get(q2_110494, NM(152), SITE(173629))); }); L266133: t266134; })); }))) {
(void)(k_110496 = element(all6_110495, ({ Value t266139 = add(({ const Value t266137 = all6_110495; ({ const Value t266138[] = {k_110496}; invoke(t266137, NM(229), SITE(173630), t266138, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t266139), num(lengthOf(all6_110495, SITE(173631)))); })));
}
(void)({ Value t266143 = ({ const Value t266141 = self; Value t266140 = get(t266141, NM(4128), SITE(173632)); if (!truthy(t266140)) { t266140 = Value(object()); set(t266141, NM(4128), t266140, SITE(173633)); } t266140; }); Value t266144 = get(q2_110494, NM(152), SITE(173634)); ({ const Value t266142 = k_110496; put(t266143, t266144, t266142); t266142; }); });
const Value t266147 = listOf(({ const Value t266145 = self; ({ const Value t266146[] = {q2_110494, L5_110490, look7_110491}; invoke(t266145, NM(2237), SITE(173635), t266146, uint32_t(3)); }); })); Value v_110497 = element(t266147, 0.0); Value d_110498 = element(t266147, 1.0);
(void)({ const Value t266148 = self; ({ const Value t266149[] = {k_110496, ({ const Value t266150 = get(q2_110494, NM(1079), SITE(173636)); truthy(t266150) ? t266150 : Value(0.0); }), add(get(q2_110494, NM(1123), SITE(173637)), d_110498), made(SHAPE(2627), {v_110497, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_110494, NM(522), SITE(173638))) - 16.0))))), Value((less(get(q2_110494, NM(1123), SITE(173639)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14530), ({ const Value t266151 = get(self, NM(1135), SITE(173640)); !truthy(t266151) ? t266151 : Value(!truthy(get(q2_110494, NM(1631), SITE(173641)))); })})}; invoke(t266148, NM(4040), SITE(173642), t266149, uint32_t(4)); }); });
}
}
double near14_110493 = 0.0;
for (Walk t266152(({ const Value t266155 = self; Value t266154 = get(t266155, NM(4129), SITE(173643)); if (!truthy(t266154)) { t266154 = construct(global(NM(653), SITE(173645)), nullptr, uint32_t(0)); set(t266155, NM(4129), t266154, SITE(173644)); } t266154; })); t266152.next();) { const Value t266153 = listOf(t266152.now()); Value q2_110499 = element(t266153, 0.0); Value b_110500 = element(t266153, 1.0);
if (!truthy(({ const Value t266156 = get(L5_110490, NM(3162), SITE(173646)); ({ const Value t266157[] = {q2_110499}; invoke(t266156, NM(84), SITE(173647), t266157, uint32_t(1)); }); }))) {
{
(void)({ const Value t266158 = get(self, NM(4129), SITE(173648)); ({ const Value t266159[] = {q2_110499}; invoke(t266158, NM(115), SITE(173649), t266159, uint32_t(1)); }); });
(void)({ const bool t266160 = true; set(b_110500, NM(2373), Value(t266160), SITE(173650)); t266160; });
(void)({ const Value t266161 = self; ({ const Value t266162[] = {b_110500, Value(0.8)}; invoke(t266161, NM(4130), SITE(173651), t266162, uint32_t(2)); }); });
}
}
}
for (Walk t266163(get(L5_110490, NM(3162), SITE(173652))); t266163.next();) { Value q2_110501 = t266163.now();
{
Value b_110502 = ({ const Value t266164 = get(self, NM(4129), SITE(173653)); ({ const Value t266165[] = {q2_110501}; invoke(t266164, NM(75), SITE(173654), t266165, uint32_t(1)); }); });
if (!truthy(b_110502)) {
{
(void)({ const Value t266166 = get(self, NM(4129), SITE(173655)); ({ const Value t266167[] = {q2_110501, (b_110502 = Value(object()))}; invoke(t266166, NM(76), SITE(173656), t266167, uint32_t(2)); }); });
(void)({ const Value t266168 = self; ({ const Value t266169[] = {q2_110501, b_110502}; invoke(t266168, NM(4131), SITE(173657), t266169, uint32_t(2)); }); });
}
}
const Value t266172 = listOf(({ const Value t266170 = self; ({ const Value t266171[] = {get(q2_110501, NM(60), SITE(173658)), L5_110490, look7_110491}; invoke(t266170, NM(2237), SITE(173659), t266171, uint32_t(3)); }); })); Value v_110503 = element(t266172, 0.0); Value d_110504 = element(t266172, 1.0);
if (truthy(get(b_110502, NM(881), SITE(173660)))) {
{
Value a2_110505 = get(get(self, NM(2220), SITE(173661)), NM(4043), SITE(173662));
(void)({ const Value t266173 = get(get(b_110502, NM(881), SITE(173663)), NM(881), SITE(173664)); ({ const Value t266174[] = {({ const Value t266175[] = {add(get(q2_110501, NM(1123), SITE(173665)), d_110504)}; call(G.db2_5386, undefined, t266175, uint32_t(1)); }), a2_110505, Value(0.25)}; invoke(t266173, NM(4045), SITE(173666), t266174, uint32_t(3)); }); });
(void)({ Value t266177; t266177 = ({ const Value t266179 = ({ const Value t266178 = get(b_110502, NM(982), SITE(173667)); if (t266178.none()) goto L266176; get(t266178, NM(982), SITE(173668)); }); ({ const Value t266180[] = {v_110503, a2_110505, Value(0.2)}; invoke(t266179, NM(4045), SITE(173669), t266180, uint32_t(3)); }); }); L266176: t266177; });
(void)(near14_110493 = 1.0);
}
}
}
}
(void)({ const double t266181 = near14_110493; set(self, NM(4132), Value(t266181), SITE(173670)); t266181; });
return undefined;
}
// eddies 161881
Value w19189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110675 = c[0]; Value seed2_110676 = c[1]; Value t266830 = c[2]; if (t266830.undef()) t266830 = Value(0.0); Value h4_110677 = t266830; 
Value t_110678 = get(self, NM(174), SITE(174356)); double n3_110679 = ({ double t266835 = ({ double t266833 = (std::sin(({ double t266831 = (num(t_110678) * 1.27); (t266831 + (num(seed2_110676) * 5.0)); })) * 0.4); (t266833 + (std::sin(({ double t266832 = (num(t_110678) * 3.1); (t266832 + (num(seed2_110676) * 11.0)); })) * 0.3)); }); (t266835 + (std::sin(({ double t266834 = (num(t_110678) * 0.43); (t266834 + (num(seed2_110676) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t266840 = Jmin(1.0, (num(d_110675) / 800.0)); (t266840 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t266839 = ({ Value t266837; t266837 = ({ const Value t266838 = get(get(self, NM(4123), SITE(174357)), NM(472), SITE(174358)); if (t266838.none()) goto L266836; get(t266838, NM(505), SITE(174359)); }); L266836: t266837; }); !t266839.none() ? t266839 : Value(3.0); })))))); }) * ((0.9 * n3_110679) - 0.35))));
}
// step 162389
Value w19238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_110925 = c[0]; 
if (!equal(on14_110925, Value(!!truthy(get(self, NM(220), SITE(175062)))))) {
{
(void)({ const Value t267607 = on14_110925; set(self, NM(220), t267607, SITE(175063)); t267607; });
(void)({ const Value t267608 = self; ({ const Value t267609[] = {Value((truthy(on14_110925) ? 0.5 : 0.12))}; invoke(t267608, NM(610), SITE(175064), t267609, uint32_t(1)); }); });
(void)({ const Value t267611 = ({ const Value t267610 = self; invoke(t267610, NM(2227), SITE(175065), nullptr, uint32_t(0)); }); set(self, NM(12), t267611, SITE(175066)); t267611; });
}
}
Value ok2_110926 = ({ const Value t267613 = ({ const Value t267612 = get(get(self, NM(140), SITE(175067)), NM(2220), SITE(175068)); !truthy(t267612) ? t267612 : Value(equal(get(get(get(self, NM(140), SITE(175069)), NM(2220), SITE(175070)), NM(754), SITE(175071)), TX(14432))); }); !truthy(t267613) ? t267613 : Value(less(get(self, NM(677), SITE(175072)), Value(0.0), 1)); });
if (truthy(({ const Value t267617 = get(self, NM(219), SITE(175073)); !truthy(t267617) ? t267617 : Value(((!truthy(ok2_110926) || ({ Value t267614 = get(get(self, NM(219), SITE(175074)), NM(2220), SITE(175075)); !equal(t267614, get(get(self, NM(140), SITE(175076)), NM(2220), SITE(175077))); })) || (!truthy(on14_110925) && (({ Value t267616 = ({ const Value t267615 = self; invoke(t267615, NM(2227), SITE(175078), nullptr, uint32_t(0)); }); (num(t267616) - num(get(self, NM(12), SITE(175079)))); }) > 6.0)))); }))) {
return ({ const Value t267618 = self; invoke(t267618, NM(1159), SITE(175080), nullptr, uint32_t(0)); });
}
if (((!truthy(on14_110925) || !truthy(ok2_110926)) || ({ Value t267620 = ({ const Value t267619 = self; invoke(t267619, NM(2227), SITE(175081), nullptr, uint32_t(0)); }); less(t267620, get(self, NM(1691), SITE(175082)), 0); }))) {
{
if (truthy(on14_110925)) {
return undefined;
}
(void)({ const double t267624 = ({ Value t267623 = ({ const Value t267621 = get(self, NM(12), SITE(175083)); !t267621.none() ? t267621 : Value(0.0); }); Jmin(num(t267623), num(({ const Value t267622 = self; invoke(t267622, NM(2227), SITE(175084), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t267624), SITE(175085)); t267624; });
return undefined;
}
}
(void)({ const Value t267626 = ({ const Value t267625 = self; invoke(t267625, NM(2227), SITE(175086), nullptr, uint32_t(0)); }); set(self, NM(12), t267626, SITE(175087)); t267626; });
if (!truthy(get(self, NM(100), SITE(175088)))) {
{
(void)({ const Value t267627 = self; invoke(t267627, NM(834), SITE(175089), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_110927 = ({ const Value t267628 = self; invoke(t267628, NM(732), SITE(175090), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(219), SITE(175097))) ? ({ Value t267629 = get(a2_110927, NM(81), SITE(175091)); less(t267629, Value((num(get(get(a2_110927, NM(780), SITE(175092)), NM(103), SITE(175093))) - 3.0)), 0); }) : ({ Value t267630 = get(a2_110927, NM(780), SITE(175094)); !equal(t267630, get(get(self, NM(219), SITE(175095)), NM(780), SITE(175096))); }))) {
(void)({ const Value t267631 = self; ({ const Value t267632[] = {get(a2_110927, NM(780), SITE(175098))}; invoke(t267631, NM(1112), SITE(175099), t267632, uint32_t(1)); }); });
}
return undefined;
}
// tend 162577
Value w19260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_110999 = c[0]; Value came2_111000 = c[1]; 
if (truthy(({ const Value t267831 = want_110999; !truthy(t267831) ? t267831 : get(get(self, NM(76), SITE(175288)), NM(2515), SITE(175289)); }))) {
{
(void)({ const double t267832 = 0.0; set(self, NM(1144), Value(t267832), SITE(175290)); t267832; });
if (truthy(({ const Value t267833 = get(self, NM(1314), SITE(175291)); !truthy(t267833) ? t267833 : Value(!truthy(get(self, NM(2558), SITE(175292)))); }))) {
(void)({ const Value t267835 = ({ const Value t267834 = self; invoke(t267834, NM(834), SITE(175293), nullptr, uint32_t(0)); }); ({ const Value t267836[] = {came2_111000}; invoke(t267835, NM(1340), SITE(175294), t267836, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2558), SITE(175295)))) {
return undefined;
}
Value t_111001 = ({ const Value t267837 = global(NM(218), SITE(175296)); invoke(t267837, NM(219), SITE(175297), nullptr, uint32_t(0)); });
(void)({ const Value t267839 = self; Value t267838 = get(t267839, NM(1144), SITE(175298)); if (!truthy(t267838)) { t267838 = t_111001; set(t267839, NM(1144), t267838, SITE(175299)); } t267838; });
if (((num(t_111001) - num(get(self, NM(1144), SITE(175300)))) > 60000.0)) {
(void)({ const Value t267840 = self; invoke(t267840, NM(1131), SITE(175301), nullptr, uint32_t(0)); });
}
return undefined;
}
// now 162610
Value w19264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t267887; t267887 = ({ const Value t267888 = get(self, NM(887), SITE(175340)); if (t267888.none()) goto L267886; get(t267888, NM(459), SITE(175341)); }); L267886: t267887; })) ? ({ Obj* t267885 = object(1); { const Name k_ = nameOf(get(get(self, NM(887), SITE(175335)), NM(80), SITE(175336))); t267885->put(k_, get(get(self, NM(887), SITE(175337)), NM(806), SITE(175338))); } Value{t267885}; }) : get(self, NM(296), SITE(175339)));
}
// news2 162711
Value w19289(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_111085 = c.fn->held_()[0];  Value q2_111090 = c[0]; 
return Value(({ Value t268132 = ({ const Value t268130 = element(q2_111090, 2.0); ({ const Value t268131[] = {Value(function(w19290, "", 2, {q2_111090, lim9_111085, self}, 2)), Value(0.0)}; invoke(t268130, NM(132), SITE(175501), t268131, uint32_t(2)); }); }); (num(t268132) / num(lengthOf(element(q2_111090, 2.0), SITE(175502)))); }));
}
// function 162753
Value w19302(const Call& c) { (void)c;     Value c2_111137 = c[0]; 
return get(c2_111137, NM(110), SITE(175559));
}
// function 162790
Value w19317(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_111171 = c[0]; 
return ({ const Value t268365 = ({ const Value t268363 = G.ONCE3_5422; ({ const Value t268364[] = {w_111171}; invoke(t268363, NM(84), SITE(175658), t268364, uint32_t(1)); }); }); !truthy(t268365) ? t268365 : element(get(get(self, NM(887), SITE(175659)), NM(806), SITE(175660)), w_111171); });
}
// wipe 162850
Value w19338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t268448(({ const Value t268449 = get(self, NM(2425), SITE(175724)); truthy(t268449) ? t268449 : Value(array()); })); t268448.next();) { Value t_111207 = t268448.now();
(void)({ const Value t268450[] = {t_111207}; call(global(NM(1335), SITE(175725)), undefined, t268450, uint32_t(1)); });
}
(void)({ const Value t268451 = Value(array()); set(self, NM(2425), t268451, SITE(175726)); t268451; });
(void)({ Value t268453; t268453 = ({ const Value t268454 = self; const Value t268455 = get(t268454, NM(4174), SITE(175727)); if (t268455.none()) goto L268452; ({ const Value t268456[] = {TX(2), Value(0.0), TX(2)}; call(t268455, t268454, t268456, uint32_t(3)); }); }); L268452: t268453; });
return undefined;
}
// box11 163965
Value f19424(Value a2_111693, double b_111694, double c2_111695, double d_111696, Value f3_111697, double lw_111698, Value x_111682) { Globals& G = *now_; if (missing(lw_111698)) lw_111698 = 0.9; 
(void)({ const Value t269934 = x_111682; invoke(t269934, NM(119), SITE(176956), nullptr, uint32_t(0)); });
(void)({ const Value t269935 = x_111682; ({ const Value t269936[] = {a2_111693, Value(b_111694), Value(c2_111695), Value(d_111696)}; invoke(t269935, NM(120), SITE(176957), t269936, uint32_t(4)); }); });
(void)({ const Value t269937 = f3_111697; set(x_111682, NM(27), t269937, SITE(176958)); t269937; });
(void)({ const Value t269938 = x_111682; invoke(t269938, NM(204), SITE(176959), nullptr, uint32_t(0)); });
if (truthy(lw_111698)) {
{
(void)({ const Value t269939 = G.INK8_5431; set(x_111682, NM(289), t269939, SITE(176960)); t269939; });
(void)({ const double t269940 = lw_111698; set(x_111682, NM(290), Value(t269940), SITE(176961)); t269940; });
(void)({ const Value t269941 = x_111682; invoke(t269941, NM(291), SITE(176962), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// site 164269
Value w19450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270366 = c[0]; if (t270366.undef()) t270366 = null; Value id_111797 = t270366; 
if (equal(({ const Value t270367 = get(self, NM(4186), SITE(177347)); !t270367.none() ? t270367 : null; }), id_111797)) {
return undefined;
}
(void)({ const Value t270368 = id_111797; set(self, NM(4186), t270368, SITE(177348)); t270368; });
(void)({ const Value t270369 = null; set(self, NM(515), t270369, SITE(177349)); t270369; });
return undefined;
}
// function 164610
Value w19498(const Call& c) { (void)c;     Value f3_112065 = c[0]; 
return Value(less(get(f3_112065, NM(473), SITE(177890)), Value((-0.2)), 2));
}
// PX 164617
Value f19502(Value X_112109, Value d_112110, Value x02_112083, Value s2_112077, Value sc_112084, Value m3_112070) { 
return add(x02_112083, Value(({ double t271156 = (num(X_112109) - num(s2_112077)); (t271156 * f19501(d_112110, m3_112070)); })));
}
Value w19502(const Call& c) { (void)c; const Value x02_112083 = c.fn->held_()[0]; const Value s2_112077 = c.fn->held_()[1]; const Value sc_112084 = c.fn->held_()[2]; const Value m3_112070 = c.fn->held_()[3]; return Value(f19502(c[0], c[1], x02_112083, s2_112077, sc_112084, m3_112070)); }
// PY 164617
double f19503(Value y_112111, Value d_112112, Value foot8_112068, double lift6_112082, Value sc_112084, Value m3_112070) { Globals& G = *now_; 
return ({ double t271158 = (num(foot8_112068) - ({ double t271157 = (lift6_112082 * num(d_112112)); (t271157 / num(add(Value(G.Z02_5450), d_112112))); })); (t271158 - (num(y_112111) * f19501(d_112112, m3_112070))); });
}
Value w19503(const Call& c) { (void)c; const Value foot8_112068 = c.fn->held_()[0]; const double lift6_112082 = num(c.fn->held_()[1]); const Value sc_112084 = c.fn->held_()[2]; const Value m3_112070 = c.fn->held_()[3]; return Value(f19503(c[0], c[1], foot8_112068, lift6_112082, sc_112084, m3_112070)); }
// text 165005
Value w19555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112423 = c[0]; Value s2_112424 = c[1]; Value px3_112425 = c[2]; Value py2_112426 = c[3]; Value col_112427 = c[4]; 
if (truthy(({ const Value t271655 = get(self, NM(1204), SITE(178424)); !truthy(t271655) ? t271655 : Value(less(get(get(get(self, NM(1204), SITE(178425)), NM(207), SITE(178426)), NM(502), SITE(178427)), Value(0.12), 1)); }))) {
{
(void)({ const double t271656 = 3.0; set(x_112423, NM(290), Value(t271656), SITE(178428)); t271656; });
(void)({ const Value t271657 = TX(225); set(x_112423, NM(303), t271657, SITE(178429)); t271657; });
(void)({ const Value t271658 = TX(2624); set(x_112423, NM(289), t271658, SITE(178430)); t271658; });
(void)({ const Value t271659 = x_112423; ({ const Value t271660[] = {s2_112424, px3_112425, py2_112426}; invoke(t271659, NM(1896), SITE(178431), t271660, uint32_t(3)); }); });
}
}
(void)({ const Value t271661 = col_112427; set(x_112423, NM(27), t271661, SITE(178432)); t271661; });
(void)({ const Value t271662 = x_112423; ({ const Value t271663[] = {s2_112424, px3_112425, py2_112426}; invoke(t271662, NM(33), SITE(178433), t271663, uint32_t(3)); }); });
return undefined;
}
// goTo 167532
Value w19743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_113349 = c[0]; 
Value g_113350 = ({ Value t274618; t274618 = ({ const Value t274620 = ({ Value t274619 = G.GO3_5577; element(t274619, get(get(self, NM(76), SITE(181329)), NM(104), SITE(181330))); }); if (t274620.none()) goto L274617; ({ const Value t274621[] = {Value(function(w19744, "", 1, {type_113349}, 2))}; invoke(t274620, NM(208), SITE(181331), t274621, uint32_t(1)); }); }); L274617: t274618; });
if (!truthy(g_113350)) {
return Value(false);
}
if (!truthy(get(self, NM(515), SITE(181332)))) {
(void)({ const Value t274622 = self; invoke(t274622, NM(137), SITE(181333), nullptr, uint32_t(0)); });
}
Value w_113351 = get(self, NM(515), SITE(181334)); Value s0_113352 = ({ const Value t274623 = w_113351; ({ const Value t274624[] = {type_113349, add(get(self, NM(1912), SITE(181335)), Value(400.0))}; invoke(t274623, NM(660), SITE(181336), t274624, uint32_t(2)); }); });
if (looseEqual(s0_113352, null)) {
return Value(false);
}
Value l_113353 = ({ const Value t274625 = w_113351; ({ const Value t274626[] = {Value((num(s0_113352) - 500.0)), add(s0_113352, Value(4000.0))}; invoke(t274625, NM(100), SITE(181337), t274626, uint32_t(2)); }); }); Value door5_113354 = element(({ const Value t274629 = ({ const Value t274627 = l_113353; ({ const Value t274628[] = {Value(function(w19745, "", 1, {s0_113352, type_113349}, 2))}; invoke(t274627, NM(70), SITE(181338), t274628, uint32_t(1)); }); }); ({ const Value t274630[] = {Value(function(w19746, "", 2, {}, 2))}; invoke(t274629, NM(78), SITE(181339), t274630, uint32_t(1)); }); }), 0.0); Value edge8_113355 = (truthy(door5_113354) ? Value(({ Value t274631 = get(door5_113354, NM(103), SITE(181340)); (num(t274631) - (equal(get(door5_113354, NM(83), SITE(181341)), TX(486)) ? 90.0 : 130.0)); })) : add(s0_113352, Value(400.0)));
Value p_113356 = edge8_113355; Value best2_113357 = Value(1000000000.0);
{ double n3_113362 = 0.0;
for (; (n3_113362 < 24.0); (n3_113362 = (n3_113362 + 1.0))) {
{
Value q2_113363 = add(edge8_113355, Value((truthy(door5_113354) ? ((-n3_113362) * 25.0) : (n3_113362 * 50.0)))); Value bad_113364 = ({ Value t274638 = ({ Value t274637 = ({ const Value t274633 = l_113353; ({ const Value t274634[] = {Value(function(w19747, "", 2, {door5_113354, q2_113363}, 2)), Value(0.0)}; invoke(t274633, NM(132), SITE(181342), t274634, uint32_t(2)); }); }); add(t274637, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t274635 = w_113351; ({ const Value t274636[] = {q2_113363, Value(12.0)}; invoke(t274635, NM(81), SITE(181343), t274636, uint32_t(2)); }); }), NM(648), SITE(181344)))) - 0.06)) * 10.0))); }); add(t274638, Value((n3_113362 / 40.0))); });
if (less(bad_113364, best2_113357, 0)) {
{
(void)(best2_113357 = bad_113364);
(void)(p_113356 = q2_113363);
}
}
}
} }
(void)({ const double t274639 = Jmax(1200.0, num(p_113356)); set(self, NM(1912), Value(t274639), SITE(181345)); t274639; });
(void)({ const Value t274640 = listed({get(self, NM(1912), SITE(181346)), element(g_113350, 1.0), get(get(self, NM(76), SITE(181347)), NM(104), SITE(181348))}); set(self, NM(4220), t274640, SITE(181349)); t274640; });
(void)({ const Value t274641 = self; ({ const Value t274642[] = {Value(true)}; invoke(t274641, NM(35), SITE(181350), t274642, uint32_t(1)); }); });
(void)({ const Value t274643 = null; set(self, NM(515), t274643, SITE(181351)); t274643; });
return element(g_113350, 1.0);
}
// function 167538
Value w19746(const Call& c) { (void)c;     Value a2_113360 = c[0]; Value b_113361 = c[1]; 
return Value(({ Value t274645 = get(a2_113360, NM(103), SITE(181356)); (num(t274645) - num(get(b_113361, NM(103), SITE(181357)))); }));
}
// tint 169197
Value w19910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114086 = c[0]; Value y_114087 = c[1]; Value out10_114088 = c[2]; 
double k_114089 = ({ Value t277257 = get(c2_114086, NM(140), SITE(184453)); (num(t277257) / num(get(self, NM(552), SITE(184454)))); }); double m3_114090 = ({ Value t277258 = get(c2_114086, NM(296), SITE(184455)); (num(t277258) / num(get(self, NM(806), SITE(184456)))); }); Value S44_114091 = get(c2_114086, NM(1212), SITE(184457)); Value px3_114092 = get(c2_114086, NM(185), SITE(184458)); double W9_114093 = (std::ceil((num(get(self, NM(4), SITE(184459))) * k_114089)) - 1.0); double L5_114094 = (std::ceil((num(get(self, NM(140), SITE(184460))) * m3_114090)) - 1.0);
if (((k_114089 == 1.0) && (m3_114090 == 1.0))) {
{
{ double x_114099 = 0.0;
for (; ({ double t277260 = x_114099; less(Value(t277260), get(self, NM(4), SITE(184461)), 0); }); (x_114099 = (x_114099 + 1.0))) {
(void)({ double t277263 = x_114099; ({ const double t277262 = (num(element(px3_114092, ({ double t277261 = (num(y_114087) * num(S44_114091)); (t277261 + x_114099); }))) * 16.0); put(out10_114088, Value(t277263), Value(t277262)); t277262; }); });
} }
return undefined;
}
}
double Y_114095 = double(i32((num(y_114087) * m3_114090)) | i32(0.0)); double Y2_114096 = ((m3_114090 == 1.0) ? Y_114095 : Jmax(0.0, Jmin(L5_114094, (truthy(double(i32(num(y_114087)) & i32(1.0))) ? (Y_114095 + 1.0) : (Y_114095 - 1.0))))); double a2_114097 = (Y_114095 * num(S44_114091)); double b_114098 = (Y2_114096 * num(S44_114091));
{ double x_114100 = 0.0;
for (; ({ double t277265 = x_114100; less(Value(t277265), get(self, NM(4), SITE(184462)), 0); }); (x_114100 = (x_114100 + 1.0))) {
{
double X_114101 = double(i32((x_114100 * k_114089)) | i32(0.0)); double X2_114102 = ((k_114089 == 1.0) ? X_114101 : Jmax(0.0, Jmin(W9_114093, (truthy(double(i32(x_114100) & i32(1.0))) ? (X_114101 + 1.0) : (X_114101 - 1.0)))));
(void)({ double t277270 = x_114100; ({ const Value t277269 = ({ double t277268 = ({ double t277267 = ({ double t277266 = (9.0 * num(element(px3_114092, (a2_114097 + X_114101)))); (t277266 + (3.0 * num(element(px3_114092, (a2_114097 + X2_114102))))); }); (t277267 + (3.0 * num(element(px3_114092, (b_114098 + X_114101))))); }); add(Value(t277268), element(px3_114092, (b_114098 + X2_114102))); }); put(out10_114088, Value(t277270), t277269); t277269; }); });
}
} }
return undefined;
}
// function 169390
Value w19945(const Call& c) { (void)c;   const Value on14_114184 = c.fn->held_()[0]; const Value a2_114183 = c.fn->held_()[1];  Value p_114186 = c[0]; Value i_114187 = c[1]; 
Value s2_114188 = ({ const Value t277502[] = {i_114187}; call(on14_114184, undefined, t277502, uint32_t(1)); });
if (equal(get(p_114186, NM(1167), SITE(184669)), s2_114188)) {
(void)({ const bool t277503 = !truthy(s2_114188); set(p_114186, NM(1167), Value(t277503), SITE(184670)); t277503; });
}
if (!truthy(s2_114188)) {
return undefined;
}
Value t_114189 = ((std::fabs((num(i_114187) - num(a2_114183))) < 0.0001) ? TX(305) : glue({TX(14150), ({ const Value t277504 = Value(((num(i_114187) - num(a2_114183)) * 100.0)); ({ const Value t277505[] = {Value(3.0)}; invoke(t277504, NM(437), SITE(184671), t277505, uint32_t(1)); }); }), TX(14822)}));
if (!equal(get(get(p_114186, NM(105), SITE(184672)), NM(174), SITE(184673)), t_114189)) {
{
(void)({ const Value t277506 = t_114189; set(get(p_114186, NM(105), SITE(184674)), NM(174), t277506, SITE(184675)); t277506; });
(void)({ const Value t277507 = t_114189; set(get(p_114186, NM(22), SITE(184676)), NM(1536), t277507, SITE(184677)); t277507; });
}
}
return undefined;
}
// name 169878
Value w19987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_114397 = c[0]; 
if (!truthy(code_114397)) {
return TX(2);
}
if (truthy(({ const Value t278061 = code_114397; ({ const Value t278062[] = {TX(1)}; invoke(t278061, NM(443), SITE(185166), t278062, uint32_t(1)); }); }))) {
return ({ const Value t278066 = ({ const Value t278064 = ({ const Value t278063[] = {code_114397}; call(G.codes_5615, undefined, t278063, uint32_t(1)); }); ({ const Value t278065[] = {Value(function(w19988, "", 1, {self}, 2))}; invoke(t278064, NM(16), SITE(185167), t278065, uint32_t(1)); }); }); ({ const Value t278067[] = {TX(14897)}; invoke(t278066, NM(17), SITE(185168), t278067, uint32_t(1)); }); });
}
if (equal(element(code_114397, 0.0), TX(74))) {
{
Value n4_114401 = ({ const Value t278068[] = {({ const Value t278069 = code_114397; ({ const Value t278070[] = {Value(1.0)}; invoke(t278069, NM(74), SITE(185170), t278070, uint32_t(1)); }); })}; call(global(NM(414), SITE(185169)), undefined, t278068, uint32_t(1)); }); Value w_114402 = ({ const Value t278072 = element(({ const Value t278071 = self; invoke(t278071, NM(4298), SITE(185171), nullptr, uint32_t(0)); }), n4_114401); truthy(t278072) ? t278072 : glue({TX(14898), add(n4_114401, Value(1.0))}); });
return (truthy(({ const Value t278073 = code_114397; ({ const Value t278074[] = {TX(978)}; invoke(t278073, NM(202), SITE(185172), t278074, uint32_t(1)); }); })) ? add(TX(14899), w_114402) : w_114402);
}
}
double n3_114398 = num(element(code_114397, 1.0)); Value d_114399 = element(code_114397, 2.0);
return (truthy(element(listed({TX(14902), TX(14902), TX(14903), TX(14903)}), n3_114398)) ? glue({((n3_114398 < 2.0) ? TX(14669) : TX(14668)), TX(14900), (truthy(Jmod(n3_114398, 2.0)) ? (equal(d_114399, TX(114)) ? TX(286) : TX(3003)) : (equal(d_114399, TX(114)) ? TX(13) : TX(9)))}) : glue({TX(14901), Value((n3_114398 + 1.0)), d_114399}));
}
// function 170453
Value w20039(const Call& c) { Globals& G = *now_; (void)c;   const Value p0_114581 = c.fn->held_()[0];  Value p_114582 = c[0]; 
Value e_114583 = ({ const Value t278706[] = {p_114582}; call(p0_114581, undefined, t278706, uint32_t(1)); });
{ double k_114584 = 0.0;
for (; truthy(({ const bool t278711 = (k_114584 < 24.0); !t278711 ? Value(t278711) : ({ const Value t278710 = ({ const Value t278708 = G.NOT_5647; ({ const Value t278709[] = {Value(toStr(element(e_114583, 0.0)))}; invoke(t278708, NM(72), SITE(185708), t278709, uint32_t(1)); }); }); truthy(t278710) ? t278710 : Value(equal(Value(kindOf(element(e_114583, 0.0))), TX(1962))); }); })); (k_114584 = (k_114584 + 1.0))) {
(void)(e_114583 = ({ const Value t278712[] = {p_114582}; call(p0_114581, undefined, t278712, uint32_t(1)); }));
} }
return (truthy(({ const Value t278715 = ({ const Value t278713 = G.NOT_5647; ({ const Value t278714[] = {Value(toStr(element(e_114583, 0.0)))}; invoke(t278713, NM(72), SITE(185709), t278714, uint32_t(1)); }); }); truthy(t278715) ? t278715 : Value(equal(Value(kindOf(element(e_114583, 0.0))), TX(1962))); })) ? listed({TX(139), Value(1.0), Value(1.0)}) : e_114583);
}
// none 172513
Value w20288(const Call& c) { (void)c;     Value x_115095 = c[0]; Value D11_115096 = c[1]; 
(void)({ const Value t280007 = TX(3239); set(get(get(x_115095, NM(103), SITE(187312)), NM(2212), SITE(187313)), NM(101), t280007, SITE(187314)); t280007; });
(void)({ const Value t280008 = D11_115096; ({ const Value t280009[] = {get(x_115095, NM(103), SITE(187315))}; invoke(t280008, NM(2744), SITE(187316), t280009, uint32_t(1)); }); });
return TX(15596);
}
// then 172685
Value w20326(const Call& c) { (void)c;     Value x_115143 = c[0]; Value k_115144 = c[1]; 
return ({ Arr* t280054 = array(4); spread(t280054, (equal(k_115144, TX(14939)) ? listed({listed({TX(2651), TX(15779), TX(14960)})}) : listed({listed({TX(2651), TX(15780), TX(14960)})}))); t280054->push(listed({TX(248), TX(15748)})); t280054->push(listed({TX(14929), TX(15781), TX(15782)})); t280054->push(listed({TX(2), TX(15783), TX(15671)})); Value{t280054}; });
}
// lines 172698
Value w20331(const Call& c) { Globals& G = *now_; (void)c;     Value x_115149 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_115149, NM(116), SITE(187409)), NM(2210), SITE(187410)), TX(3234)) ? TX(15790) : (truthy(({ const Value t280057[] = {x_115149}; call(G.told2_5695, undefined, t280057, uint32_t(1)); })) ? TX(15791) : TX(15792)))}), listed({TX(3235), TX(15793), TX(15794)}), listed({TX(2), (truthy(get(get(x_115149, NM(116), SITE(187411)), NM(4330), SITE(187412))) ? TX(15795) : TX(15796))}), listed({TX(2679), (equal(get(get(x_115149, NM(116), SITE(187415)), NM(4330), SITE(187416)), TX(3992)) ? TX(15797) : (equal(get(get(x_115149, NM(116), SITE(187413)), NM(4330), SITE(187414)), TX(15469)) ? TX(15798) : TX(15799))), TX(15800)})});
}
// function 172813
Value w20369(const Call& c) { Globals& G = *now_; (void)c;     Value x_115176 = c[0]; 
return ({ const Value t280071[] = {x_115176}; call(G.know_5698, undefined, t280071, uint32_t(1)); });
}
// function 173699
Value w20492(const Call& c) { (void)c;     Value x_115389 = c[0]; Value y_115390 = c[1]; 
return Value((num(x_115389) - num(y_115390)));
}
// function 173822
Value w20523(const Call& c) { Globals& G = *now_; (void)c;   const Value i_115451 = c.fn->held_()[0];  Value h4_115452 = c[0]; 
return ({ const bool t280484 = (!equal(get(h4_115452, NM(4338), SITE(187775)), Value(false)) && less(get(h4_115452, NM(718), SITE(187776)), Value(0.0), 1)); !t280484 ? Value(t280484) : ({ const Value t280480 = get(h4_115452, NM(2941), SITE(187777)); ({ const Value t280481[] = {({ const Value t280483 = ({ Value t280482 = made(SHAPE(932), {TX(15934), TX(769)}); element(t280482, get(element(G.CARS6_5749, i_115451), NM(83), SITE(187778))); }); truthy(t280483) ? t280483 : TX(2744); })}; invoke(t280480, NM(443), SITE(187779), t280481, uint32_t(1)); }); }); });
}
// spell3 173845
Value w20538(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115470 = c[0]; Value car3_115471 = c[1]; Value x_115472 = c[2]; Value t280528 = c[3]; if (t280528.undef()) t280528 = Value(true); Value sum5_115473 = t280528; 
Value w_115474 = ({ const Value t280529[] = {get(x_115472, NM(116), SITE(187808)), get(car3_115471, NM(532), SITE(187809))}; call(G.faultOf_5781, undefined, t280529, uint32_t(2)); });
if (!truthy(get(x_115472, NM(833), SITE(187810)))) {
return (truthy(get(x_115472, NM(2131), SITE(187813))) ? get(w_115474, NM(186), SITE(187811)) : get(w_115474, NM(2324), SITE(187812)));
}
Value p_115475 = ({ const Value t280538 = sum5_115473; !truthy(t280538) ? t280538 : ({ const Value t280530 = global(NM(14), SITE(187814)); ({ Arr* t280531 = array(1); spread(t280531, ({ const Value t280536 = ({ const Value t280534 = ({ const Value t280532 = listed({TX(3160), TX(3161)}); ({ const Value t280533[] = {Value(function(w20539, "", 1, {s2_115470, car3_115471, x_115472}, 2))}; invoke(t280532, NM(16), SITE(187815), t280533, uint32_t(1)); }); }); ({ const Value t280535[] = {Value(function(w20540, "", 1, {}, 2))}; invoke(t280534, NM(70), SITE(187816), t280535, uint32_t(1)); }); }); ({ const Value t280537[] = {Value(function(w20541, "", 1, {}, 2))}; invoke(t280536, NM(16), SITE(187817), t280537, uint32_t(1)); }); })); const Value t280531r = invoke(t280530, NM(134), SITE(187818), t280531->a, uint32_t(t280531->n)); keep(t280531); t280531r; }); }); });
return add(({ Value t280540 = get(w_115474, NM(91), SITE(187819)); add(t280540, (truthy(p_115475) ? glue({TX(2976), ({ const Value t280539[] = {p_115475}; call(G.money_5738, undefined, t280539, uint32_t(1)); })}) : TX(2))); }), TX(2884));
}
// ok 174277
Value w20624(const Call& c) { (void)c;      
return Value(true);
}
// title 174281
Value w20641(const Call& c) { (void)c;      
return TX(15991);
}
// function 174821
Value w20728(const Call& c) { (void)c;     Value x_115791 = c[0]; Value y_115792 = c[1]; 
return Value(({ double t281499 = f5778(x_115791); (t281499 - f5778(y_115792)); }));
}
// trial 175109
Value w20754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115861 = c[0]; 
Value e_115862 = get(s2_115861, NM(2255), SITE(188826));
(void)({ const Value t281883[] = {({ const Value t281885 = ({ const Value t281884 = e_115862; !truthy(t281884) ? t281884 : Value(equal(get(e_115862, NM(1913), SITE(188827)), TX(3638))); }); !truthy(t281885) ? t281885 : Value(less(get(e_115862, NM(2340), SITE(188828)), Value(0.0), 1)); }), TX(16198)}; call(G.need2_5925, undefined, t281883, uint32_t(2)); });
(void)({ const Value t281886 = TX(3657); set(e_115862, NM(1230), t281886, SITE(188829)); t281886; });
(void)({ const Value t281887 = TX(968); set(e_115862, NM(1913), t281887, SITE(188830)); t281887; });
return undefined;
}
// premiumOf 175275
Value w20795(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115941 = c[0]; Value car3_115942 = c[1]; 
return ({ const Value t282069[] = {Value(Jmax(35.0, ({ double t282070 = (f5778(car3_115942) * 0.006); (t282070 * Jpow(1.45, num(get(s2_115941, NM(2286), SITE(189000))))); })))}; call(G.round52_5739, undefined, t282069, uint32_t(1)); });
}
// otherBuilder 175465
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115963 = c[0]; Value car3_115964 = c[1]; 
double mine7_115965 = f5779(car3_115964, undefined, undefined); Value near14_115966 = ({ const Value t282120 = ({ Arr* t282119 = array(10); spread(t282119, get(get(G.GROUPS2_5787, NM(2280), SITE(189038)), NM(1516), SITE(189039))); t282119->push(Value(0.0)); t282119->push(Value(1.0)); t282119->push(Value(6.0)); t282119->push(Value(7.0)); t282119->push(Value(9.0)); t282119->push(Value(10.0)); t282119->push(Value(11.0)); t282119->push(Value(21.0)); t282119->push(Value(22.0)); Value{t282119}; }); ({ const Value t282121[] = {Value(function(w20808, "", 1, {Value(mine7_115965)}, 2))}; invoke(t282120, NM(70), SITE(189040), t282121, uint32_t(1)); }); }); Value i_115967 = ({ const Value t282122[] = {s2_115963, (truthy(lengthOf(near14_115966, SITE(189042))) ? near14_115966 : listed({get(car3_115964, NM(532), SITE(189041))}))}; call(G.pick4_5743, undefined, t282122, uint32_t(2)); });
return made(SHAPE(950), {i_115967, ({ const Value t282123[] = {Value(({ double t282125 = (mine7_115965 * num(({ const Value t282124[] = {s2_115963, Value(0.965), Value(1.05)}; call(G.between5_5744, undefined, t282124, uint32_t(3)); }))); (t282125 / num(element(get(element(G.T5_5754, i_115967), NM(2022), SITE(189043)), 2.0))); }))}; call(G.r3_5736, undefined, t282123, uint32_t(1)); })});
}
// function 176688
Value w21031(const Call& c) { (void)c;   const Value n3_116409 = c.fn->held_()[0];  Value x_116410 = c[0]; 
return Value(equal(element(x_116410, 0.0), n3_116409));
}
// wayTick 176692
Value w21033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116412 = c[0]; Value t_116413 = c[1]; 
Value N8_116414 = ({ Value t283811; t283811 = ({ const Value t283813 = get(({ const Value t283812 = get(self, NM(3871), SITE(190836)); invoke(t283812, NM(3865), SITE(190837), nullptr, uint32_t(0)); }), NM(2540), SITE(190838)); if (t283813.none()) goto L283810; get(t283813, NM(219), SITE(190839)); }); L283810: t283811; });
if (truthy(({ const bool t283814 = !truthy(N8_116414); t283814 ? Value(t283814) : get(r4_116412, NM(2251), SITE(190840)); }))) {
return undefined;
}
if ((equal(get(N8_116414, NM(1913), SITE(190841)), TX(2897)) || equal(get(N8_116414, NM(1913), SITE(190842)), TX(2896)))) {
{
if (!truthy(get(r4_116412, NM(3199), SITE(190843)))) {
{
(void)({ const bool t283815 = true; set(r4_116412, NM(3199), Value(t283815), SITE(190844)); t283815; });
(void)({ Value t283817; t283817 = ({ const Value t283818 = r4_116412; const Value t283819 = get(t283818, NM(3075), SITE(190845)); if (t283819.none()) goto L283816; call(t283819, t283818, nullptr, uint32_t(0)); }); L283816: t283817; });
}
}
if (equal(get(N8_116414, NM(1913), SITE(190846)), TX(2897))) {
(void)({ const double t283822 = ({ Value t283821 = get(r4_116412, NM(488), SITE(190847)); Jmin(num(t283821), num(({ const Value t283820 = get(self, NM(3871), SITE(190848)); invoke(t283820, NM(4362), SITE(190849), nullptr, uint32_t(0)); }))); }); set(r4_116412, NM(488), Value(t283822), SITE(190850)); t283822; });
}
}
}
if (truthy(({ const Value t283825 = get(N8_116414, NM(2087), SITE(190851)); !truthy(t283825) ? t283825 : ({ const bool t283824 = !truthy(get(r4_116412, NM(1316), SITE(190852))); t283824 ? Value(t283824) : ({ const Value t283823 = get(get(N8_116414, NM(2087), SITE(190853)), NM(2378), SITE(190854)); !truthy(t283823) ? t283823 : Value(!truthy(get(r4_116412, NM(2378), SITE(190855)))); }); }); }))) {
{
(void)({ const bool t283826 = true; set(r4_116412, NM(1316), Value(t283826), SITE(190856)); t283826; });
(void)({ const bool t283827 = !!truthy(get(get(N8_116414, NM(2087), SITE(190857)), NM(2378), SITE(190858))); set(r4_116412, NM(2378), Value(t283827), SITE(190859)); t283827; });
(void)({ Value t283829; t283829 = ({ const Value t283830 = r4_116412; const Value t283831 = get(t283830, NM(1576), SITE(190860)); if (t283831.none()) goto L283828; ({ const Value t283832[] = {({ const Value t283833 = self; ({ const Value t283834[] = {r4_116412, t_116413}; invoke(t283833, NM(4363), SITE(190861), t283834, uint32_t(2)); }); })}; call(t283831, t283830, t283832, uint32_t(1)); }); }); L283828: t283829; });
}
}
return undefined;
}
// restore 176788
Value w21045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t283980 = get(self, NM(3871), SITE(191019)); needObject(t283980); Value S44_116450 = get(t283980, NM(857), SITE(191020)); Value applyCar2_116451 = get(t283980, NM(3967), SITE(191021)); Value host5_116452 = get(t283980, NM(2428), SITE(191022)); Value k_116453 = get(self, NM(1316), SITE(191023));
if (!truthy(k_116453)) {
return undefined;
}
(void)({ const Value t283981 = get(get(host5_116452, NM(219), SITE(191024)), NM(2544), SITE(191025)); set(self, NM(2540), t283981, SITE(191026)); t283981; });
if (truthy(get(k_116453, NM(544), SITE(191027)))) {
{
Value v_116455 = ({ const Value t283982 = get(self, NM(3871), SITE(191028)); invoke(t283982, NM(3864), SITE(191029), nullptr, uint32_t(0)); });
(void)({ const Value t283983 = v_116455; ({ const Value t283984[] = {({ const Value t283989 = ({ Value t283986; t283986 = ({ const Value t283987 = get(self, NM(3871), SITE(191030)); const Value t283988 = get(t283987, NM(1903), SITE(191031)); if (t283988.none()) goto L283985; call(t283988, t283987, nullptr, uint32_t(0)); }); L283985: t283986; }); truthy(t283989) ? t283989 : null; })}; invoke(t283983, NM(1903), SITE(191032), t283984, uint32_t(1)); }); });
(void)({ const bool t283990 = false; set(v_116455, NM(2369), Value(t283990), SITE(191033)); t283990; });
(void)({ const Value t283991 = TX(2); set(v_116455, NM(425), t283991, SITE(191034)); t283991; });
}
}
Value road7_116454 = ({ const Value t283992 = get(self, NM(3871), SITE(191035)); invoke(t283992, NM(3865), SITE(191036), nullptr, uint32_t(0)); });
if (truthy(road7_116454)) {
{
(void)({ const double t283993 = 0.0; set(road7_116454, NM(809), Value(t283993), SITE(191037)); t283993; });
(void)({ Value t283995; t283995 = ({ const Value t283996 = road7_116454; const Value t283997 = get(t283996, NM(2606), SITE(191038)); if (t283997.none()) goto L283994; call(t283997, t283996, nullptr, uint32_t(0)); }); L283994: t283995; });
}
}
(void)({ const Value t283998 = global(NM(50), SITE(191039)); ({ const Value t283999[] = {S44_116450, made(SHAPE(2919), {null, get(k_116453, NM(532), SITE(191040)), (equal(get(k_116453, NM(1230), SITE(191042)), TX(2)) ? TX(52) : get(k_116453, NM(1230), SITE(191041))), get(k_116453, NM(1458), SITE(191043)), get(k_116453, NM(2548), SITE(191044)), get(k_116453, NM(677), SITE(191045)), get(k_116453, NM(1895), SITE(191046)), ({ 0.0; undefined; })})}; invoke(t283998, NM(55), SITE(191047), t283999, uint32_t(2)); }); });
(void)({ const Value t284000 = null; set(self, NM(1316), t284000, SITE(191048)); t284000; });
(void)call(applyCar2_116451, undefined, nullptr, uint32_t(0));
(void)({ const Value t284001 = host5_116452; ({ const Value t284002[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t284001, NM(2539), SITE(191049), t284002, uint32_t(2)); }); });
(void)({ const double t284003 = 0.0; set(get(host5_116452, NM(219), SITE(191050)), NM(2543), Value(t284003), SITE(191051)); t284003; });
return undefined;
}
// function 177002
Value w21075(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host5_116560 = c.fn->held_()[0];   
return ({ const Value t284326 = get(self, NM(221), SITE(191502)); !truthy(t284326) ? t284326 : ({ const Value t284324 = host5_116560; ({ const Value t284325[] = {TX(1600), made(SHAPE(107), {Value(true)})}; invoke(t284324, NM(2539), SITE(191503), t284325, uint32_t(2)); }); }); });
}
// dying 177549
Value w21096(const Call& c) { (void)c;     Value t_116574 = c[0]; 
double q2_116575 = Jmod(num(t_116574), 11.0);
return Value(((q2_116575 < 1.6) ? (((std::sin((q2_116575 * 41.0)) * std::sin((q2_116575 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_116575 < 7.5) ? 1.0 : ((q2_116575 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_116575 * 60.0))))) : 1.0))));
}
// function 177592
Value w21110(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116604 = c.fn->held_()[0];  Value p2_116606 = c[0]; 
Value d_116607 = ({ const Value t284435 = get(get(c2_116604, NM(103), SITE(191618)), NM(2458), SITE(191619)); truthy(t284435) ? t284435 : construct(global(NM(745), SITE(191620)), nullptr, uint32_t(0)); }); double q2_116608 = Jmod(num(get(c2_116604, NM(174), SITE(191621))), 2.0);
(void)({ const Value t284436[] = {p2_116606, d_116607, made(SHAPE(2924), {add(({ const Value t284437 = d_116607; invoke(t284437, NM(4180), SITE(191622), nullptr, uint32_t(0)); }), Value(((q2_116608 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_2475, undefined, t284436, uint32_t(3)); });
return undefined;
}
// function 178104
Value w21182(const Call& c) { (void)c;   const Value c2_116813 = c.fn->held_()[0];  Value p_116814 = c[0]; 
return ({ const Value t284998 = p_116814; ({ const Value t284999[] = {Value(0.17), Value(0.0), Value(function(w21183, "", 1, {c2_116813}, 2))}; invoke(t284998, NM(638), SITE(192181), t284999, uint32_t(3)); }); });
}
// function 178112
Value w21187(const Call& c) { (void)c;     Value c2_116828 = c[0]; 
if (truthy(({ Value t285011; t285011 = ({ const Value t285012 = get(get(c2_116828, NM(103), SITE(192207)), NM(1577), SITE(192208)); if (t285012.none()) goto L285010; ({ const Value t285013[] = {TX(4216)}; invoke(t285012, NM(443), SITE(192209), t285013, uint32_t(1)); }); }); L285010: t285011; }))) {
return undefined;
}
(void)({ const Value t285014 = get(c2_116828, NM(1621), SITE(192210)); ({ const Value t285015[] = {get(c2_116828, NM(7), SITE(192211)), made(SHAPE(2932), {Value((1200.0 + (900.0 * std::sin((num(get(c2_116828, NM(174), SITE(192212))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t285014, NM(4181), SITE(192213), t285015, uint32_t(2)); }); });
return undefined;
}
// function 179051
Value w21317(const Call& c) { (void)c;     Value c2_117096 = c[0]; 
return ({ const Value t285694 = c2_117096; ({ const Value t285695[] = {TX(4250), Value(function(w21318, "", 1, {c2_117096}, 2))}; invoke(t285694, NM(2445), SITE(192651), t285695, uint32_t(2)); }); });
}
// function 179342
Value w21368(const Call& c) { (void)c;   const double x_117246 = num(c.fn->held_()[0]);  Value p_117250 = c[0]; 
return ({ const Value t285989 = p_117250; ({ const Value t285990[] = {Value((x_117246 + 0.22)), Value(1.24), Value(function(w21369, "", 1, {}, 2))}; invoke(t285989, NM(638), SITE(192908), t285990, uint32_t(3)); }); });
}
// function 180995
Value w21631(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 181010
Value w21640(const Call& c) { (void)c;      
return undefined;
}
// function 181228
Value w21656(const Call& c) { (void)c;     Value p4_117843 = c[0]; 
(void)({ const Value t287830 = p4_117843; ({ const Value t287831[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(17151)}; invoke(t287830, NM(61), SITE(194207), t287831, uint32_t(5)); }); });
for (Walk t287832(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t287832.next();) { const Value t287833 = listOf(t287832.now()); Value a2_117844 = element(t287833, 0.0); Value b_117845 = element(t287833, 1.0);
(void)({ const Value t287834 = p4_117843; ({ const Value t287835[] = {a2_117844, b_117845, Value(0.018), TX(1866)}; invoke(t287834, NM(171), SITE(194208), t287835, uint32_t(4)); }); });
}
(void)({ const Value t287836 = p4_117843; ({ const Value t287837[] = {TX(4751), Value(0.0), Value(0.12), Value(0.04), TX(1915)}; invoke(t287836, NM(174), SITE(194209), t287837, uint32_t(5)); }); });
return undefined;
}
// what 181483
Value w21695(const Call& c) { (void)c;     Value p2_117977 = c[0]; 
return f6353(p2_117977, Value(object()));
}
// wiper 181524
Value w21710(const Call& c) { Globals& G = *now_; (void)c;     Value p_118018 = c[0]; Value G23_118019 = c[1]; 
Value w_118020 = ({ const Value t288271[] = {G23_118019}; call(G.screen4_6242, undefined, t288271, uint32_t(1)); });
(void)({ const Value t288272 = p_118018; ({ const Value t288273[] = {element(w_118020, 0.0), element(w_118020, 1.0), Value(function(w21711, "", 1, {}, 2)), Value((-num(element(w_118020, 2.0))))}; invoke(t288272, NM(638), SITE(194473), t288273, uint32_t(4)); }); });
return undefined;
}
// function 181638
Value w21736(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118059 = c.fn->held_()[0]; const Value o_118064 = c.fn->held_()[1]; const Value dx_118062 = c.fn->held_()[2]; const Value G23_118060 = c.fn->held_()[3]; const Value pitch_118061 = c.fn->held_()[4]; const Value j_118063 = c.fn->held_()[5];  Value p_118065 = c[0]; 
if (truthy(({ const Value t288360 = ({ Value t288358 = G.outside2_2506; element(t288358, get(d_118059, NM(152), SITE(194523))); }); !truthy(t288360) ? t288360 : Value(!truthy(({ const Value t288359 = get(o_118064, NM(1144), SITE(194524)); !truthy(t288359) ? t288359 : Value(equal(get(d_118059, NM(152), SITE(194525)), TX(4700))); }))); }))) {
(void)({ const Value t288361 = p_118065; ({ const Value t288362[] = {dx_118062, Value(0.0), Value(function(w21737, "", 1, {d_118059, G23_118060, pitch_118061, j_118063, o_118064}, 2))}; invoke(t288361, NM(638), SITE(194526), t288362, uint32_t(3)); }); });
}
if (equal(get(d_118059, NM(152), SITE(194527)), TX(769))) {
(void)({ const Value t288363 = p_118065; ({ const Value t288364[] = {dx_118062, get(get(G23_118060, NM(158), SITE(194528)), NM(61), SITE(194529)), Value(function(w21738, "", 1, {G23_118060, j_118063}, 2)), pitch_118061}; invoke(t288363, NM(638), SITE(194530), t288364, uint32_t(4)); }); });
}
return undefined;
}
// function 181640
Value w21739(const Call& c) { (void)c;     Value p3_118068 = c[0]; 
return f6353(p3_118068, made(SHAPE(2974), {Value(0.0)}));
}
// dead 181653
Value w21743(const Call& c) { Globals& G = *now_; (void)c;     Value d_118081 = c[0]; Value G23_118082 = c[1]; Value t288388 = c[2]; if (t288388.undef()) t288388 = Value(0.0); Value t_118083 = t288388; Value run9_118084 = c[3]; 
return made(SHAPE(2975), {({ const Value t288389[] = {d_118081, G23_118082}; call(G.wrecked_6259, undefined, t288389, uint32_t(2)); }), (equal(get(d_118081, NM(152), SITE(194549)), TX(4700)) ? listed({({ const Value t288390[] = {d_118081, G23_118082, Value(G.UP_6248), Value(0.0), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6249, undefined, t288390, uint32_t(6)); }), Value(function(w21744, "", 1, {G23_118082, t_118083, run9_118084}, 2))}) : listed({({ const Value t288391[] = {d_118081, G23_118082, (equal(get(d_118081, NM(152), SITE(194548)), TX(2748)) ? get(({ const Value t288392[] = {d_118081}; call(G.low7_6246, undefined, t288392, uint32_t(1)); }), NM(380), SITE(194547)) : Value(G.CHIN_6245)), Value(0.0), Value(0.0), made(SHAPE(1068), {Value(0.25)})}; call(G.ghost_6249, undefined, t288391, uint32_t(6)); })}))});
}
// function 183195
Value w21856(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118388 = c[0]; 
const Value t288945 = c2_118388; needObject(t288945); Value P15_118389 = get(t288945, NM(887), SITE(194958)); Value G23_118390 = get(t288945, NM(678), SITE(194959)); Value x_118391 = add(get(P15_118389, NM(186), SITE(194960)), Value(0.7)); Value w_118392 = ({ const Value t288946[] = {TX(3161), get(P15_118389, NM(690), SITE(194961))}; construct(G.Way2_6065, t288946, uint32_t(2)); });
(void)({ const Value t288949 = ({ const Value t288947 = w_118392; ({ const Value t288948[] = {x_118391}; invoke(t288947, NM(1136), SITE(194962), t288948, uint32_t(1)); }); }); ({ const Value t288950[] = {Value((-1.0))}; invoke(t288949, NM(169), SITE(194963), t288950, uint32_t(1)); }); });
Value t0_118393 = get(w_118392, NM(174), SITE(194964));
(void)({ const Value t288957 = ({ const Value t288955 = ({ const Value t288953 = ({ const Value t288951 = w_118392; ({ const Value t288952[] = {TX(1141), Value(3.4), made(SHAPE(185), {TX(1230), TX(797)})}; invoke(t288951, NM(1140), SITE(194965), t288952, uint32_t(3)); }); }); ({ const Value t288954[] = {TX(1212), Value(1.8)}; invoke(t288953, NM(1140), SITE(194966), t288954, uint32_t(2)); }); }); ({ const Value t288956[] = {get(P15_118389, NM(690), SITE(194967))}; invoke(t288955, NM(1136), SITE(194968), t288956, uint32_t(1)); }); }); invoke(t288957, NM(101), SITE(194969), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118392, NM(174), SITE(194970)), listed({listed({add(t0_118393, Value(3.5)), TX(3161), TX(17250)})}), Value(array()), Value(function(w21857, "at", 1, {w_118392, x_118391, G23_118390, t0_118393}, 2))});
}
// function 183223
Value w21862(const Call& c) { (void)c;   const Value front7_118410 = c.fn->held_()[0]; const Value gone2_118411 = c.fn->held_()[1];  Value q3_118414 = c[0]; 
return Value((({ Value t289018 = element(q3_118414, 0.0); less(t289018, Value((num(front7_118410) - 0.1)), 0); }) && ({ Value t289019 = element(q3_118414, 0.0); less(t289019, add(gone2_118411, Value(0.3)), 1); })));
}
// function 183227
Value w21863(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118415 = c[0]; 
const Value t289020 = c2_118415; needObject(t289020); Value P15_118416 = get(t289020, NM(887), SITE(195021)); Value G23_118417 = get(t289020, NM(678), SITE(195022)); Value r4_118418 = get(get(G23_118417, NM(149), SITE(195023)), NM(61), SITE(195024)); double e_118419 = (num(get(P15_118416, NM(12), SITE(195025))) - 0.7); double a2_118420 = (({ Value t289021 = get(P15_118416, NM(186), SITE(195026)); (num(t289021) - (num(get(G23_118417, NM(85), SITE(195027))) / 2.0)); }) + 0.1); Value k_118421 = ({ const Value t289022[] = {TX(1402), Value(e_118419), made(SHAPE(1049), {made(SHAPE(273), {Value(1.0)})})}; construct(G.Way2_6065, t289022, uint32_t(3)); }); Value h4_118422 = ({ const Value t289023[] = {TX(3161), get(P15_118416, NM(690), SITE(195028))}; construct(G.Way2_6065, t289023, uint32_t(2)); });
(void)({ const Value t289026 = ({ const Value t289024 = k_118421; ({ const Value t289025[] = {Value(a2_118420), Value(1.0)}; invoke(t289024, NM(1136), SITE(195029), t289025, uint32_t(2)); }); }); ({ const Value t289027[] = {Value(1.0)}; invoke(t289026, NM(169), SITE(195030), t289027, uint32_t(1)); }); });
Value t0_118423 = get(k_118421, NM(174), SITE(195031));
(void)({ const Value t289032 = ({ const Value t289030 = ({ const Value t289028 = k_118421; ({ const Value t289029[] = {TX(1240), Value(3.0)}; invoke(t289028, NM(1140), SITE(195032), t289029, uint32_t(2)); }); }); ({ const Value t289031[] = {Value(e_118419), Value(1.2)}; invoke(t289030, NM(1136), SITE(195033), t289031, uint32_t(2)); }); }); ({ const Value t289033[] = {Value(1.0)}; invoke(t289032, NM(101), SITE(195034), t289033, uint32_t(1)); }); });
Value t1_118424 = get(k_118421, NM(174), SITE(195035));
Value k2_118425 = ({ const Value t289034[] = {TX(1402), Value(e_118419), made(SHAPE(2998), {add(t1_118424, Value(1.0)), Value(1.0)})}; construct(G.Way2_6065, t289034, uint32_t(3)); });
(void)({ const Value t289037 = ({ const Value t289035 = k2_118425; ({ const Value t289036[] = {Value(a2_118420), Value(1.1)}; invoke(t289035, NM(1136), SITE(195036), t289036, uint32_t(2)); }); }); ({ const Value t289038[] = {Value(1.0)}; invoke(t289037, NM(169), SITE(195037), t289038, uint32_t(1)); }); });
Value t2_118426 = get(k2_118425, NM(174), SITE(195038));
(void)({ const Value t289043 = ({ const Value t289041 = ({ const Value t289039 = k2_118425; ({ const Value t289040[] = {TX(1240), Value(3.4)}; invoke(t289039, NM(1140), SITE(195039), t289040, uint32_t(2)); }); }); ({ const Value t289042[] = {Value(e_118419), Value(1.2)}; invoke(t289041, NM(1136), SITE(195040), t289042, uint32_t(2)); }); }); ({ const Value t289044[] = {Value(1.0)}; invoke(t289043, NM(101), SITE(195041), t289044, uint32_t(1)); }); });
(void)({ const Value t289057 = ({ const Value t289055 = ({ const Value t289053 = ({ const Value t289051 = ({ const Value t289049 = ({ const Value t289047 = ({ const Value t289045 = h4_118422; ({ const Value t289046[] = {t0_118423}; invoke(t289045, NM(1151), SITE(195042), t289046, uint32_t(1)); }); }); ({ const Value t289048[] = {Value((-1.0))}; invoke(t289047, NM(169), SITE(195043), t289048, uint32_t(1)); }); }); ({ const Value t289050[] = {TX(1212), Value(2.4)}; invoke(t289049, NM(1140), SITE(195044), t289050, uint32_t(2)); }); }); ({ const Value t289052[] = {t2_118426}; invoke(t289051, NM(1151), SITE(195045), t289052, uint32_t(1)); }); }); ({ const Value t289054[] = {Value((-1.0))}; invoke(t289053, NM(169), SITE(195046), t289054, uint32_t(1)); }); }); ({ const Value t289056[] = {TX(928), Value(2.6)}; invoke(t289055, NM(1140), SITE(195047), t289056, uint32_t(2)); }); }); invoke(t289057, NM(101), SITE(195048), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(k2_118425, NM(174), SITE(195049)), listed({listed({add(t0_118423, Value(0.3)), TX(1402), TX(17252)}), listed({add(t2_118426, Value(1.0)), TX(3161), TX(17253)})}), listed({listed({Value(0.0), TX(4683), Value((-6.0)), Value(0.15), t0_118423}), listed({add(t1_118424, Value(1.0)), TX(4683), Value((-6.0)), Value(0.15), t2_118426})}), Value(function(w21864, "at", 1, {t1_118424, k_118421, k2_118425, h4_118422, r4_118418, G23_118417, c2_118415}, 0))});
}
// function 183313
Value w21889(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118493 = c[0]; 
const Value t289258 = c2_118493; needObject(t289258); Value P15_118494 = get(t289258, NM(887), SITE(195203)); Value G23_118495 = get(t289258, NM(678), SITE(195204)); double a2_118496 = (num(get(G23_118495, NM(394), SITE(195205))) - 0.12); Value b_118497 = add(get(G23_118495, NM(166), SITE(195206)), Value(0.1)); Value k_118498 = ({ const Value t289259[] = {TX(1402), Value((num(get(P15_118494, NM(12), SITE(195207))) - 0.5))}; construct(G.Way2_6065, t289259, uint32_t(2)); });
(void)({ const Value t289264 = ({ const Value t289262 = ({ const Value t289260 = k_118498; ({ const Value t289261[] = {Value(a2_118496), Value(1.4)}; invoke(t289260, NM(1136), SITE(195208), t289261, uint32_t(2)); }); }); ({ const Value t289263[] = {Value(1.0)}; invoke(t289262, NM(169), SITE(195209), t289263, uint32_t(1)); }); }); ({ const Value t289265[] = {TX(1238), Value(1.0)}; invoke(t289264, NM(1140), SITE(195210), t289265, uint32_t(2)); }); });
Value t0_118499 = get(k_118498, NM(174), SITE(195211));
(void)({ const Value t289268 = ({ const Value t289266 = k_118498; ({ const Value t289267[] = {b_118497, Value(0.95)}; invoke(t289266, NM(1136), SITE(195212), t289267, uint32_t(2)); }); }); ({ const Value t289269[] = {Value((-1.0))}; invoke(t289268, NM(169), SITE(195213), t289269, uint32_t(1)); }); });
Value t1_118500 = get(k_118498, NM(174), SITE(195214));
(void)({ const Value t289274 = ({ const Value t289272 = ({ const Value t289270 = k_118498; ({ const Value t289271[] = {TX(1238), Value(2.8)}; invoke(t289270, NM(1140), SITE(195215), t289271, uint32_t(2)); }); }); ({ const Value t289273[] = {Value((num(get(P15_118494, NM(12), SITE(195216))) - 0.5)), Value(1.6)}; invoke(t289272, NM(1136), SITE(195217), t289273, uint32_t(2)); }); }); ({ const Value t289275[] = {Value(1.0)}; invoke(t289274, NM(101), SITE(195218), t289275, uint32_t(1)); }); });
return made(SHAPE(2939), {get(k_118498, NM(174), SITE(195219)), listed({listed({add(t1_118500, Value(0.5)), TX(1402), TX(17268)})}), Value(array()), Value(function(w21890, "at", 1, {k_118498, t0_118499, t1_118500, Value(a2_118496)}, 2))});
}
// part 183560
Value w21944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118599 = c[0]; 
return ({ const Value t289498 = get(self, NM(1141), SITE(195417)); const Value t289499 = k_118599; Value t289497 = element(t289498, t289499); if (!truthy(t289497)) { t289497 = ({ const Value t289500 = self; ({ const Value t289501[] = {get(self, NM(16), SITE(195418)), element(get(get(self, NM(16), SITE(195419)), NM(815), SITE(195420)), k_118599), k_118599}; invoke(t289500, NM(304), SITE(195421), t289501, uint32_t(3)); }); }); put(t289498, t289499, t289497); } t289497; });
}
// function 183879
Value w21979(const Call& c) { (void)c;   const Value I2_118682 = c.fn->held_()[0];  Value a2_118702 = c[0]; Value b_118703 = c[1]; 
return Value(({ Value t289840 = get(element(I2_118682, a2_118702), NM(4046), SITE(195715)); (num(t289840) - num(get(element(I2_118682, b_118703), NM(4046), SITE(195716)))); }));
}
// speak 184206
Value w22014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118817 = c[0]; Value id_118818 = c[1]; Value t290270 = c[2]; if (t290270.undef()) t290270 = Value(0.0); Value wait_118819 = t290270; 
(void)({ const Value t290279 = made(SHAPE(3018), {who3_118817, id_118818, ({ const Value t290274 = ({ Value t290272; t290272 = ({ const Value t290273 = element(G.BY_6303, id_118818); if (t290273.none()) goto L290271; element(t290273, 3.0); }); L290271: t290272; }); truthy(t290274) ? t290274 : TX(2); }), Value((-num(wait_118819))), Value((1.5 + (num(lengthOf(({ const Value t290278 = ({ Value t290276; t290276 = ({ const Value t290277 = element(G.BY_6303, id_118818); if (t290277.none()) goto L290275; element(t290277, 3.0); }); L290275: t290276; }); truthy(t290278) ? t290278 : TX(2); }), SITE(196140))) * 0.055)))}); set(self, NM(2253), t290279, SITE(196141)); t290279; });
(void)({ Value t290281; t290281 = ({ const Value t290282 = self; const Value t290283 = get(t290282, NM(2785), SITE(196142)); if (t290283.none()) goto L290280; ({ const Value t290284[] = {id_118818}; call(t290283, t290282, t290284, uint32_t(1)); }); }); L290280: t290281; });
return undefined;
}
// function 184578
Value w22080(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118969 = num(c.fn->held_()[0]); const Value G23_118961 = c.fn->held_()[1];  Value p3_119015 = c[0]; 
(void)({ const Value t291184 = p3_119015; ({ const Value t291185[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t291184, NM(239), SITE(197038), t291185, uint32_t(3)); }); });
(void)({ const Value t291186[] = {p3_119015, add(Value(up6_118969), get(G23_118961, NM(813), SITE(197039)))}; call(G.stand2_2440, undefined, t291186, uint32_t(2)); });
return undefined;
}
// function 185250
Value w22206(const Call& c) { (void)c;   const Value d_119349 = c.fn->held_()[0];  Value c2_119350 = c[0]; 
return f6685(c2_119350, d_119349);
}
// page2 185367
Value w22223(const Call& c) { (void)c;     Value p_119388 = c[0]; Value x_119389 = c[1]; Value y_119390 = c[2]; Value d_119391 = c[3]; Value u_119392 = c[4]; 
(void)({ const Value t292011 = p_119388; ({ const Value t292012[] = {Value((num(x_119389) - 3.0)), Value((num(y_119390) - 1.3)), Value(6.0), Value(4.0), TX(17377), Value(0.0)}; invoke(t292011, NM(61), SITE(197835), t292012, uint32_t(6)); }); });
(void)({ const Value t292013 = p_119388; ({ const Value t292014[] = {x_119389, y_119390, Value(function(w22224, "", 1, {d_119391, u_119392}, 2)), Value((-0.03))}; invoke(t292013, NM(638), SITE(197836), t292014, uint32_t(4)); }); });
return undefined;
}
// frame 185570
Value w22252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t292202 = listOf(c[0]); Value m3_119463 = element(t292202, 0.0); Value y_119464 = element(t292202, 1.0); Value z_119465 = element(t292202, 2.0); 
Value V5_119466 = get(self, NM(806), SITE(197989)); Value X_119467 = ({ const Value t292203 = V5_119466; ({ const Value t292204[] = {m3_119463}; invoke(t292203, NM(481), SITE(197990), t292204, uint32_t(1)); }); }); double Y_119468 = ({ Value t292205 = get(V5_119466, NM(8), SITE(197991)); (num(t292205) - (num(y_119464) * num(get(V5_119466, NM(152), SITE(197992))))); });
(void)(z_119465 = Value(({ Value t292207 = z_119465; Jmin(num(t292207), (({ Value t292206 = get(V5_119466, NM(4), SITE(197993)); (num(t292206) / num(get(V5_119466, NM(152), SITE(197994)))); }) / 0.7)); })));
return made(SHAPE(3016), {z_119465, ({ const Value t292208[] = {X_119467, Value(({ double t292209 = (num(get(V5_119466, NM(4), SITE(197995))) / 2.0); (t292209 / num(z_119465)); })), Value(({ Value t292211 = get(V5_119466, NM(4), SITE(197996)); (num(t292211) - ({ double t292210 = (num(get(V5_119466, NM(4), SITE(197997))) / 2.0); (t292210 / num(z_119465)); })); }))}; call(G.clamp58_6412, undefined, t292208, uint32_t(3)); }), ({ const Value t292212[] = {Value(Y_119468), Value(({ double t292213 = (num(get(V5_119466, NM(140), SITE(197998))) / 2.0); (t292213 / num(z_119465)); })), Value(({ Value t292215 = get(V5_119466, NM(140), SITE(197999)); (num(t292215) - ({ double t292214 = (num(get(V5_119466, NM(140), SITE(198000))) / 2.0); (t292214 / num(z_119465)); })); }))}; call(G.clamp58_6412, undefined, t292212, uint32_t(3)); })});
}
// line7 185686
Value w22273(const Call& c) { (void)c;     Value s2_119496 = c[0]; Value l_119497 = c[1]; 
return ({ const Value t292414 = listed({get(s2_119496, NM(516), SITE(198161)), get(l_119497, NM(8), SITE(198162)), get(l_119497, NM(4), SITE(198163)), ({ const Value t292412 = get(l_119497, NM(174), SITE(198164)); ({ const Value t292413[] = {Value(0.0), Value(24.0)}; invoke(t292412, NM(74), SITE(198165), t292413, uint32_t(2)); }); })}); ({ const Value t292415[] = {TX(254)}; invoke(t292414, NM(17), SITE(198166), t292415, uint32_t(1)); }); });
}
// lamps 186373
Value w22367(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119943 = c[0]; 
Value G23_119944 = ({ const Value t293447 = G.bank6_6470; ({ const Value t293448[] = {c2_119943}; invoke(t293447, NM(292), SITE(198717), t293448, uint32_t(1)); }); }); Value w_119945 = (({ Value t293451 = get(c2_119943, NM(174), SITE(198719)); less(t293451, Value(G.COME_6463), 1); }) ? ({ const Value t293449 = G.bank6_6470; ({ const Value t293450[] = {c2_119943}; invoke(t293449, NM(762), SITE(198718), t293450, uint32_t(1)); }); }) : null); Value l_119946 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6429, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6429, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6429, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6429, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G23_119944)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G23_119944)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G23_119944)))})});
if (truthy(({ Value t293453; t293453 = ({ const Value t293454 = w_119945; if (t293454.none()) goto L293452; get(t293454, NM(446), SITE(198720)); }); L293452: t293453; }))) {
(void)({ const Value t293455 = l_119946; ({ const Value t293456[] = {listed({add(get(w_119945, NM(481), SITE(198721)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_6430, Value(0.7)}), listed({add(get(w_119945, NM(481), SITE(198722)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_6430, Value(0.35)}), listed({Value((num(get(w_119945, NM(481), SITE(198723))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t293455, NM(2), SITE(198724), t293456, uint32_t(3)); }); });
}
return l_119946;
}
// function 186379
Value w22369(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119948 = c.fn->held_()[0]; const Value p_119947 = c.fn->held_()[1];  Value s2_119951 = c[0]; Value n3_119952 = c[1]; 
Value o_119953 = ({ const Value t293477 = G.bank6_6470; ({ const Value t293478[] = {c2_119948, n3_119952}; invoke(t293477, NM(626), SITE(198735), t293478, uint32_t(2)); }); }); Value q2_119954 = ({ const Value t293479 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t293480[] = {Value(function(w22370, "", 2, {o_119953}, 2))}; invoke(t293479, NM(16), SITE(198736), t293480, uint32_t(1)); }); });
(void)({ const Value t293481 = p_119947; ({ const Value t293482[] = {s2_119951, Value(((-1.32) + (num(n3_119952) * 0.88))), Value(2.98), Value(0.72), glue({TX(470), q2_119954, TX(22)})}; invoke(t293481, NM(174), SITE(198737), t293482, uint32_t(5)); }); });
if (less(o_119953, Value(0.01), 1)) {
(void)({ const Value t293483 = p_119947; ({ const Value t293484[] = {Value(((-1.32) + (num(n3_119952) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_119953)))}; invoke(t293483, NM(470), SITE(198738), t293484, uint32_t(5)); }); });
}
return undefined;
}
// taken 186546
Value w22394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120008 = c[0]; 
(void)({ const Value t293639 = null; set(self, NM(1435), t293639, SITE(198859)); t293639; });
(void)({ const Value t293640 = self; invoke(t293640, NM(2349), SITE(198860), nullptr, uint32_t(0)); });
(void)({ Value t293642; t293642 = ({ const Value t293643 = self; const Value t293644 = get(t293643, NM(542), SITE(198861)); if (t293644.none()) goto L293641; call(t293644, t293643, nullptr, uint32_t(0)); }); L293641: t293642; });
(void)({ const Value t293645 = null; set(self, NM(542), t293645, SITE(198862)); t293645; });
(void)({ const Value t293646 = self; ({ const Value t293647[] = {id_120008}; invoke(t293646, NM(304), SITE(198863), t293647, uint32_t(1)); }); });
return undefined;
}
// counter 188335
Value w22621(const Call& c) { Globals& G = *now_; (void)c;     Value p_121046 = c[0]; Value w_121047 = c[1]; Value y02_121048 = c[2]; Value y12_121049 = c[3]; 
(void)({ const Value t296238 = p_121046; ({ const Value t296239[] = {Value((-0.1)), y02_121048, add(w_121047, Value(0.2)), Value(((num(y12_121049) - num(y02_121048)) + 0.1)), TX(17848), Value(0.0)}; invoke(t296238, NM(61), SITE(200859), t296239, uint32_t(6)); }); });
for (Walk t296240(listed({Value(1.2), Value(1.56)})); t296240.next();) { Value y_121050 = t296240.now();
{
(void)({ const Value t296241 = p_121046; ({ const Value t296242[] = {Value(0.2), y_121050, Value(2.3), Value(0.03), TX(17849)}; invoke(t296241, NM(61), SITE(200860), t296242, uint32_t(5)); }); });
{ double i_121051 = 0.0;
for (; (i_121051 < 15.0); (i_121051 = (i_121051 + 1.0))) {
(void)({ const Value t296244 = p_121046; ({ const Value t296245[] = {Value((0.25 + (i_121051 * 0.15))), add(y_121050, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t296246[] = {Value(double(i32((num(y_121050) * 9.0)) | i32(0.0))), Value(i_121051), Value(2.0)}; call(G.hash_268, undefined, t296246, uint32_t(3)); }))))), ({ Value t296248 = listed({TX(17836), TX(17837), TX(17103), TX(17838), TX(4166), TX(17839)}); element(t296248, double(i32((num(({ const Value t296247[] = {Value(i_121051), Value(double(i32((num(y_121050) * 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t296247, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_6549, Value(0.01)}; invoke(t296244, NM(61), SITE(200861), t296245, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t296249 = p_121046; ({ const Value t296250[] = {Value(3.5), Value(0.99), Value(function(w22622, "", 1, {}, 2))}; invoke(t296249, NM(638), SITE(200862), t296250, uint32_t(3)); }); });
return undefined;
}
// function 188404
Value w22633(const Call& c) { Globals& G = *now_; (void)c;   const double w_121093 = num(c.fn->held_()[0]); const Value k_121091 = c.fn->held_()[1];  Value p2_121103 = c[0]; 
double W9_121104 = (w_121093 / num(k_121091));
{ double i_121105 = 0.0;
for (; (i_121105 < 15.0); (i_121105 = (i_121105 + 1.0))) {
{
double a2_121106 = (0.3 + ((W9_121104 - 0.6) * num(({ const Value t296381[] = {Value(i_121105), Value(2.0)}; call(G.hash_268, undefined, t296381, uint32_t(2)); })))); double l_121107 = (0.25 + (0.7 * num(({ const Value t296382[] = {Value(i_121105), Value(3.0)}; call(G.hash_268, undefined, t296382, uint32_t(2)); }))));
(void)({ const Value t296383 = p2_121103; ({ const Value t296384[] = {listed({listed({Value(a2_121106), Value(0.05)}), listed({Value((a2_121106 + (0.16 * (num(({ const Value t296385[] = {Value(i_121105), Value(4.0)}; call(G.hash_268, undefined, t296385, uint32_t(2)); })) - 0.5)))), Value(l_121107)})}), (truthy(Jmod(i_121105, 2.0)) ? TX(17871) : TX(17872)), Value(0.025)}; invoke(t296383, NM(117), SITE(200923), t296384, uint32_t(3)); }); });
}
} }
(void)({ const Value t296386 = p2_121103; ({ const Value t296387[] = {Value(0.0), Value(0.02), Value(W9_121104), Value(0.02), TX(17873), Value(0.0)}; invoke(t296386, NM(61), SITE(200924), t296387, uint32_t(6)); }); });
return undefined;
}
// function 188465
Value w22638(const Call& c) { (void)c;     Value p2_121131 = c[0]; 
(void)({ const Value t296482 = p2_121131; ({ const Value t296483[] = {TX(17889), TX(12076)}; invoke(t296482, NM(473), SITE(200963), t296483, uint32_t(2)); }); });
(void)({ const Value t296484 = p2_121131; ({ const Value t296485[] = {TX(17890), TX(5519)}; invoke(t296484, NM(473), SITE(200964), t296485, uint32_t(2)); }); });
(void)({ const Value t296486 = p2_121131; ({ const Value t296487[] = {Value(0.0), Value(0.21), Value(0.165), TX(1902)}; invoke(t296486, NM(171), SITE(200965), t296487, uint32_t(4)); }); });
{ double i_121132 = 0.0;
for (; (i_121132 < 5.0); (i_121132 = (i_121132 + 1.0))) {
(void)({ const Value t296489 = p2_121131; ({ const Value t296490[] = {Value((std::cos((i_121132 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_121132 * 1.26)) * 0.09))), Value(0.026), TX(361), Value(0.0)}; invoke(t296489, NM(171), SITE(200966), t296490, uint32_t(5)); }); });
} }
return undefined;
}
// function 188623
Value w22657(const Call& c) { Globals& G = *now_; (void)c;   const Value w_121177 = c.fn->held_()[0]; const Value h4_121178 = c.fn->held_()[1]; const Value c2_121179 = c.fn->held_()[2];  Value p2_121181 = c[0]; 
(void)({ const Value t296625 = p2_121181; ({ const Value t296626[] = {Value(0.0), Value(0.0), w_121177, h4_121178, c2_121179, G.INK21_6549, Value(0.004)}; invoke(t296625, NM(61), SITE(201018), t296626, uint32_t(7)); }); });
(void)({ const Value t296627[] = {(truthy(get(p2_121181, NM(638), SITE(201019))) ? p2_121181 : p2_121181), Value(0.03), Value((num(h4_121178) - 0.06)), Value((num(w_121177) - 0.07)), Value(4.0)}; call(G.lines6_6583, undefined, t296627, uint32_t(5)); });
(void)({ const Value t296628 = p2_121181; ({ const Value t296629[] = {Value((num(w_121177) / 2.0)), Value((num(h4_121178) - 0.015)), Value(0.012), TX(17415), Value(0.0)}; invoke(t296628, NM(171), SITE(201020), t296629, uint32_t(5)); }); });
return undefined;
}
// function 188673
Value w22669(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121199 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121200 = c[0]; 
return ({ const Value t296687[] = {p3_121200, Value((0.16 + (0.022 * num(i_121199->v))))}; call(G.spanner_2461, undefined, t296687, uint32_t(2)); });
}
// function 188735
Value w22683(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121227 = c.fn->held_()[0]; const double r4_121231 = num(c.fn->held_()[1]); const double l_121230 = num(c.fn->held_()[2]);  Value p2_121234 = c[0]; 
return ({ const Value t296750[] = {p2_121234, t_121227, TX(4880), listed({listed({Value(2.7), Value(r4_121231)}), listed({Value(4.9), Value(l_121230)}), listed({Value(9.0), Value(l_121230)})}), Value(object())}; call(G.walk4_6560, undefined, t296750, uint32_t(5)); });
}
// over 189153
Value w22752(const Call& c) { (void)c;     Value p_121407 = c[0]; 
(void)({ const Value t297247 = p_121407; ({ const Value t297248[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t297247, NM(470), SITE(201269), t297248, uint32_t(5)); }); });
(void)({ const Value t297249 = p_121407; ({ const Value t297250[] = {Value(0.68), Value(1.04), Value(0.05), TX(17982), Value(0.0)}; invoke(t297249, NM(171), SITE(201270), t297250, uint32_t(5)); }); });
return undefined;
}
// function 189196
Value w22760(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121417 = c.fn->held_()[0];  Value p2_121425 = c[0]; 
(void)({ const Value t297325 = p2_121425; ({ const Value t297326[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t297325, NM(239), SITE(201294), t297326, uint32_t(3)); }); });
(void)({ const Value t297327 = p2_121425; ({ const Value t297328[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1842), G.INK21_6549, Value(0.03)}; invoke(t297327, NM(61), SITE(201295), t297328, uint32_t(7)); }); });
(void)({ const Value t297329 = p2_121425; ({ const Value t297330[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1841)}; invoke(t297329, NM(61), SITE(201296), t297330, uint32_t(5)); }); });
(void)({ const Value t297331 = p2_121425; ({ const Value t297332[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1841), Value(0.03)}; invoke(t297331, NM(275), SITE(201297), t297332, uint32_t(7)); }); });
(void)({ const Value t297333 = p2_121425; ({ const Value t297334[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_121417, Value(2.3), 1) ? TX(17895) : TX(4378)), Value(0.0)}; invoke(t297333, NM(171), SITE(201298), t297334, uint32_t(5)); }); });
(void)({ const Value t297335 = p2_121425; ({ const Value t297336[] = {TX(17994), Value(0.0), TX(5539), Value(0.03)}; invoke(t297335, NM(473), SITE(201299), t297336, uint32_t(4)); }); });
return undefined;
}
// function 189228
Value w22764(const Call& c) { (void)c;   Box* i_121439 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_121437 = c.fn->held_()[1];  Value p2_121440 = c[0]; 
(void)({ const Value t297368 = p2_121440; ({ const Value t297369[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t297371 = listed({TX(17103), TX(4383), TX(18003), TX(18004)}); element(t297371, Jmod(double(i32(num(({ Value t297370 = i_121439->v; add(t297370, Value((num(a2_121437) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t297368, NM(124), SITE(201310), t297369, uint32_t(3)); }); });
return undefined;
}
// function 189411
Value w22794(const Call& c) { (void)c;     Value p3_121528 = c[0]; 
(void)({ const Value t297632 = p3_121528; ({ const Value t297633[] = {TX(18040), TX(4666)}; invoke(t297632, NM(473), SITE(201396), t297633, uint32_t(2)); }); });
(void)({ const Value t297634 = p3_121528; ({ const Value t297635[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4667), Value(0.026)}; invoke(t297634, NM(117), SITE(201397), t297635, uint32_t(3)); }); });
return undefined;
}
// KITCHEN 190071
Value w22872(const Call& c) { (void)c;     Value t298239 = c[0]; if (t298239.undef()) t298239 = Value(object()); const Value t298240 = t298239; needObject(t298240); Value stop2_121840 = get(t298240, NM(1159), SITE(201755)); Value morning_121841 = get(t298240, NM(4467), SITE(201756)); 
return made(SHAPE(3128), {(truthy(morning_121841) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_121841) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_121841) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_121840) ? listed({listed({Value(1.4), TX(4705), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4714), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4714), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4714), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4714), Value((-18.0)), Value(0.7)})})), Value(function(w22873, "back", 3, {morning_121841, stop2_121840}, 2)), Value(function(w22876, "live", 3, {stop2_121840, morning_121841}, 2)), (truthy(morning_121841) ? null : Value(function(w22879, "", 1, {}, 2)))});
}
// live 190424
Value w22936(const Call& c) { (void)c;     Value p_121995 = c[0]; Value t_121996 = c[1]; Value q2_121997 = c[2]; 
(void)({ const Value t298751 = p_121995; ({ const Value t298752[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(18226), Value(0.022)}; invoke(t298751, NM(117), SITE(202007), t298752, uint32_t(3)); }); });
(void)({ const Value t298753 = p_121995; ({ const Value t298754[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(18233), Value(0.008)}; invoke(t298753, NM(117), SITE(202008), t298754, uint32_t(3)); }); });
for (Walk t298755(listed({Value(1.2), Value(3.0)})); t298755.next();) { Value a2_121998 = t298755.now();
(void)({ const Value t298756 = p_121995; ({ const Value t298757[] = {listed({listed({a2_121998, Value((-0.3))}), listed({add(a2_121998, Value(0.02)), Value((-0.06))})}), TX(4333), Value(0.02)}; invoke(t298756, NM(117), SITE(202009), t298757, uint32_t(3)); }); });
}
(void)({ const Value t298758 = q2_121997; ({ const Value t298759[] = {p_121995, t_121996, TX(2652), Value(1.05), made(SHAPE(3141), {TX(1238), TX(1238), Value(1.0), Value(1.0)})}; invoke(t298758, NM(2205), SITE(202010), t298759, uint32_t(5)); }); });
(void)({ const Value t298760 = q2_121997; ({ const Value t298761[] = {p_121995, t_121996, TX(15210), Value(3.6), made(SHAPE(1574), {Value((-1.0)), TX(1378)})}; invoke(t298760, NM(2205), SITE(202011), t298761, uint32_t(5)); }); });
return undefined;
}
// function 191022
Value w23037(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122230 = c[0]; 
(void)({ const Value t299548 = p2_122230; ({ const Value t299549[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t299548, NM(239), SITE(202339), t299549, uint32_t(4)); }); });
(void)({ const Value t299550 = p2_122230; ({ const Value t299551[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(18312), G.INK22_6604, Value(0.03)}; invoke(t299550, NM(61), SITE(202340), t299551, uint32_t(7)); }); });
(void)({ const Value t299552 = p2_122230; ({ const Value t299553[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(18115), G.INK22_6604, Value(0.02)}; invoke(t299552, NM(61), SITE(202341), t299553, uint32_t(7)); }); });
return undefined;
}
// over 191557
Value w23139(const Call& c) { Globals& G = *now_; (void)c;     Value p_122558 = c[0]; Value t_122559 = c[1]; 
(void)({ const Value t300350 = p_122558; ({ const Value t300351[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t300350, NM(470), SITE(202710), t300351, uint32_t(6)); }); });
{ double i_122560 = 0.0;
for (; (i_122560 < 6.0); (i_122560 = (i_122560 + 1.0))) {
{
double u_122561 = Jmod(num(({ double t300354 = (num(t_122559) * 0.12); add(Value(t300354), ({ const Value t300353[] = {Value(i_122560), Value(5.0)}; call(G.hash_268, undefined, t300353, uint32_t(2)); })); })), 1.0);
(void)({ const Value t300355 = p_122558; ({ const Value t300356[] = {Value((1.1 + (0.7 * num(({ const Value t300357[] = {Value(i_122560), Value(1.0)}; call(G.hash_268, undefined, t300357, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_122561))), Value(0.006), glue({TX(350), Value((0.6 * (1.0 - u_122561))), TX(22)}), Value(0.0)}; invoke(t300355, NM(171), SITE(202711), t300356, uint32_t(5)); }); });
}
} }
return undefined;
}
// cross 191663
Value w23165(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122632 = c[0]; 
return ({ const Value t300516[] = {Value(0.9), Value(0.0), Value(function(w23166, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4247), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18323), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w23167, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300516, uint32_t(4)); });
}
// function 191877
Value w23207(const Call& c) { Globals& G = *now_; (void)c;     Value p_122768 = c[0]; Value w_122769 = c[1]; Value h4_122770 = c[2]; 
(void)({ const Value t300849[] = {p_122768, w_122769, h4_122770, TX(18587)}; call(G.boards11_6660, undefined, t300849, uint32_t(4)); });
return undefined;
}
// live 192028
Value w23243(const Call& c) { Globals& G = *now_; (void)c;     Value p_122874 = c[0]; Value t_122875 = c[1]; Value q3_122876 = c[2]; 
Value y_122877 = get(q3_122876, NM(552), SITE(203057));
(void)({ Value t301071 = ({ const Value t301068[] = {q3_122876, Value(1.25)}; call(G.pit2_6652, undefined, t301068, uint32_t(2)); }); f6778(p_122874, TX(3052), 0.62, t301071, 1.25, made(SHAPE(3218), {t_122875, TX(4998), ({ const Value t301069 = q3_122876; ({ const Value t301070[] = {TX(3052), t_122875}; invoke(t301069, NM(2515), SITE(203058), t301070, uint32_t(2)); }); }), ((Jmod(num(t_122875), 6.0) < 3.4) ? TX(3003) : TX(2)), Value((-0.8)), (less(t_122875, Value(5.0), 1) ? TX(4958) : TX(2))})); });
{ double i_122878 = 0.0;
for (; (i_122878 < 14.0); (i_122878 = (i_122878 + 1.0))) {
{
double u_122879 = Jmod(num(({ double t301074 = (num(t_122875) * 0.04); add(Value(t301074), ({ const Value t301073[] = {Value(i_122878), Value(5.0)}; call(G.hash_268, undefined, t301073, uint32_t(2)); })); })), 1.0);
(void)({ const Value t301075 = p_122874; ({ const Value t301076[] = {Value(({ double t301080 = (0.5 + (0.9 * num(({ const Value t301077[] = {Value(i_122878), Value(1.0)}; call(G.hash_268, undefined, t301077, uint32_t(2)); })))); (t301080 + (0.05 * num(({ const Value t301078[] = {Value(({ double t301079 = (num(t_122875) * 0.5); (t301079 + i_122878); }))}; call(G.sin12_6607, undefined, t301078, uint32_t(1)); })))); })), Value((num(y_122877) * u_122879)), Value(0.004), TX(18615), Value(0.0)}; invoke(t301075, NM(171), SITE(203059), t301076, uint32_t(5)); }); });
}
} }
return undefined;
}
// field 192500
Value w23309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_123043 = c[0]; 
Value e_123044 = get(s2_123043, NM(2255), SITE(203712)); Value car3_123045 = ({ const Value t301709 = get(s2_123043, NM(1516), SITE(203713)); ({ const Value t301710[] = {Value(function(w23310, "", 1, {e_123044}, 2))}; invoke(t301709, NM(208), SITE(203714), t301710, uint32_t(1)); }); }); Value key7_123046 = ({ const Value t301711 = listed({get(s2_123043, NM(516), SITE(203715)), get(e_123044, NM(516), SITE(203716)), get(e_123044, NM(80), SITE(203717)), get(car3_123045, NM(80), SITE(203718)), get(s2_123043, NM(677), SITE(203719))}); invoke(t301711, NM(17), SITE(203720), nullptr, uint32_t(0)); });
if (equal(({ Value t301713; t301713 = ({ const Value t301714 = get(self, NM(219), SITE(203721)); if (t301714.none()) goto L301712; get(t301714, NM(221), SITE(203722)); }); L301712: t301713; }), key7_123046)) {
return get(self, NM(219), SITE(203723));
}
Value q2_123047 = ({ const Value t301715 = self; ({ const Value t301716[] = {get(e_123044, NM(80), SITE(203724))}; invoke(t301715, NM(1831), SITE(203725), t301716, uint32_t(1)); }); }); Value me_123048 = ({ const Value t301717 = self; ({ const Value t301718[] = {car3_123045}; invoke(t301717, NM(1072), SITE(203726), t301718, uint32_t(1)); }); }); Value picks_123049 = ({ Value t301720 = get(q2_123047, NM(1565), SITE(203727)); Value t301721 = get(s2_123043, NM(677), SITE(203728)); f6803(me_123048, t301720, e_123044, t301721, ({ const Value t301719 = self; invoke(t301719, NM(4476), SITE(203729), nullptr, uint32_t(0)); })); });
Box* n3_123050 = box(Value(0.0));
Value mine7_123051 = ({ const Value t301728 = ({ const Value t301722[] = {get(me_123048, NM(532), SITE(203730)), (truthy(({ const Value t301725 = regex(TX(6775), ""); ({ const Value t301726[] = {Value(toStr(({ const Value t301727[] = {car3_123045}; call(G.coatOf2_5828, undefined, t301727, uint32_t(1)); })))}; invoke(t301725, NM(72), SITE(203731), t301726, uint32_t(1)); }); })) ? Value(num(({ const Value t301723[] = {car3_123045}; call(G.coatOf2_5828, undefined, t301723, uint32_t(1)); }))) : ({ const Value t301724[] = {car3_123045}; call(G.coatOf2_5828, undefined, t301724, uint32_t(1)); }))}; call(G.paintOf_378, undefined, t301722, uint32_t(2)); }); truthy(t301728) ? t301728 : made(SHAPE(1035), {TX(18645)}); }); Value l_123052 = ({ Value t301731 = ({ const Value t301729 = picks_123049; ({ const Value t301730[] = {Value(function(w23311, "", 1, {}, 2))}; invoke(t301729, NM(16), SITE(203732), t301730, uint32_t(1)); }); }); f5541(t301731, mine7_123051, Value(function(w23312, "", 0, {e_123044, Value(reinterpret_cast<uint64_t>(n3_123050), 0)}, 2)), undefined); });
(void)({ const Value t301732 = picks_123049; ({ const Value t301733[] = {Value(function(w23313, "", 2, {l_123052}, 2))}; invoke(t301732, NM(21), SITE(203733), t301733, uint32_t(1)); }); });
return ({ const Value t301735 = made(SHAPE(3225), {key7_123046, me_123048, picks_123049, l_123052, ({ const Value t301734[] = {me_123048, get(q2_123047, NM(1565), SITE(203734))}; call(G.timeFor_6675, undefined, t301734, uint32_t(2)); })}); set(self, NM(219), t301735, SITE(203735)); t301735; });
}
// function 192899
Value w23395(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123384 = c.fn->held_()[0];  Value p2_123389 = c[0]; 
(void)({ const Value t302478[] = {p2_123389, Value(0.0), Value(1.25), Value(0.74)}; call(G.table10_6701, undefined, t302478, uint32_t(4)); });
{ double i_123390 = 0.0;
for (; (i_123390 < 4.0); (i_123390 = (i_123390 + 1.0))) {
(void)({ const Value t302480 = p2_123389; ({ const Value t302481[] = {Value((0.12 + (i_123390 * 0.012))), Value((0.74 + (i_123390 * 0.012))), Value(0.32), Value(0.012), TX(18118), G.INK23_6687, Value(0.004)}; invoke(t302480, NM(61), SITE(204215), t302481, uint32_t(7)); }); });
} }
(void)({ const Value t302482[] = {p2_123389, get(q2_123384, NM(104), SITE(204216)), Value(0.88), Value(0.74), Value(0.82)}; call(G.shownCup_6727, undefined, t302482, uint32_t(5)); });
return undefined;
}
// function 193234
Value w23454(const Call& c) { (void)c;     Value q2_123547 = c[0]; 
return element(q2_123547, 1.0);
}
// function 193614
Value w23519(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123655 = c[0]; 
return Value(({ Value t303392 = get(c2_123655, NM(80), SITE(204932)); equal(t303392, get(self, NM(220), SITE(204933))); }));
}
// done 193688
Value w23532(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123675 = c[0]; 
if (truthy(get(get(self, NM(103), SITE(205020)), NM(2255), SITE(205021)))) {
(void)eraseName(get(get(self, NM(103), SITE(205022)), NM(2255), SITE(205023)), NM(176));
}
Value was_123676 = get(self, NM(103), SITE(205024));
(void)({ const Value t303463 = f5917(get(self, NM(103), SITE(205025)), r4_123675); set(self, NM(103), t303463, SITE(205026)); t303463; });
(void)({ const Value t303464 = self; ({ const Value t303465[] = {was_123676}; invoke(t303464, NM(2356), SITE(205027), t303465, uint32_t(1)); }); });
if (truthy(({ const Value t303471 = ({ const Value t303466 = listed({TX(3306), TX(2896)}); ({ const Value t303467[] = {({ Value t303469; t303469 = ({ const Value t303470 = get(get(self, NM(103), SITE(205028)), NM(2255), SITE(205029)); if (t303470.none()) goto L303468; get(t303470, NM(1913), SITE(205030)); }); L303468: t303469; })}; invoke(t303466, NM(443), SITE(205031), t303467, uint32_t(1)); }); }); !truthy(t303471) ? t303471 : Value(!truthy(get(get(get(self, NM(103), SITE(205032)), NM(2255), SITE(205033)), NM(2375), SITE(205034)))); }))) {
(void)({ const Value t303473 = ({ const Value t303472[] = {get(self, NM(103), SITE(205035)), TX(3336)}; call(G.act2_8311, undefined, t303472, uint32_t(2)); }); set(self, NM(103), t303473, SITE(205036)); t303473; });
}
(void)({ const Value t303474 = self; ({ const Value t303475[] = {TX(3356), was_123676, get(self, NM(103), SITE(205037))}; invoke(t303474, NM(446), SITE(205038), t303475, uint32_t(3)); }); });
(void)({ const Value t303476 = self; invoke(t303476, NM(35), SITE(205039), nullptr, uint32_t(0)); });
return ({ Value t303478; t303478 = ({ const Value t303481 = ({ const Value t303480 = ({ const Value t303479 = get(get(self, NM(103), SITE(205040)), NM(2255), SITE(205041)); truthy(t303479) ? t303479 : get(get(self, NM(103), SITE(205042)), NM(2222), SITE(205043)); }); if (t303480.none()) goto L303477; get(t303480, NM(2210), SITE(205044)); }); if (t303481.none()) goto L303477; get(t303481, NM(39), SITE(205045)); }); L303477: t303478; });
}
// function 193784
Value w23540(const Call& c) { (void)c;     Value c2_123707 = c[0]; 
return Value(!looseEqual(get(c2_123707, NM(532), SITE(205273)), null));
}
// look7 193784
Value f23544(Value c2_123711) { Globals& G = *now_; 
return made(SHAPE(1201), {get(c2_123711, NM(532), SITE(205284)), ({ const Value t303651[] = {c2_123711}; call(G.coatOf2_5828, undefined, t303651, uint32_t(1)); })});
}
// home 193854
Value w23583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123797 = c[0]; 
Value s2_123798 = get(self, NM(103), SITE(205483)); Value now4_123799 = f5970(s2_123798); Value car3_123800 = get(now4_123799, NM(1146), SITE(205484)); Value q2_123801 = get(self, NM(4488), SITE(205485)); Value out10_123802 = listed({(truthy(({ const Value t303875 = q2_123801; !truthy(t303875) ? t303875 : Value(({ Value t303874 = get(q2_123801, NM(2136), SITE(205489)); equal(t303874, get(s2_123798, NM(2136), SITE(205490))); })); })) ? ({ const Value t303872 = self; ({ const Value t303873[] = {get(q2_123801, NM(221), SITE(205486)), get(q2_123801, NM(2254), SITE(205487)), listed({TX(3354)})}; invoke(t303872, NM(1090), SITE(205488), t303873, uint32_t(3)); }); }) : TX(2)), ({ const Value t303876 = self; invoke(t303876, NM(2323), SITE(205491), nullptr, uint32_t(0)); })});
Value fresh5_123803 = ({ const Value t303877 = get(now4_123799, NM(2398), SITE(205492)); !truthy(t303877) ? t303877 : Value(!truthy(get(get(now4_123799, NM(2398), SITE(205493)), NM(2177), SITE(205494)))); });
for (Walk t303878(get(now4_123799, NM(2399), SITE(205495))); t303878.next();) { Value g_123805 = t303878.now();
if ((equal(get(g_123805, NM(83), SITE(205496)), TX(1323)) && !truthy(fresh5_123803))) {
(void)({ const Value t303879 = out10_123802; ({ const Value t303880[] = {Value((less(lengthOf(get(g_123805, NM(39), SITE(205497)), SITE(205498)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18963), ({ const Value t303881 = self; ({ const Value t303882[] = {g_123805}; invoke(t303881, NM(4498), SITE(205499), t303882, uint32_t(1)); }); }), TX(18942), ({ const Value t303883[] = {get(g_123805, NM(107), SITE(205500))}; call(G.h3_6751, undefined, t303883, uint32_t(1)); }), TX(18964), ({ const Value t303884[] = {get(g_123805, NM(39), SITE(205501))}; call(G.h3_6751, undefined, t303884, uint32_t(1)); }), TX(18965), ({ const Value t303887 = ({ const Value t303885 = get(g_123805, NM(2183), SITE(205502)); ({ const Value t303886[] = {Value(function(w23584, "", 1, {self}, 2))}; invoke(t303885, NM(16), SITE(205503), t303886, uint32_t(1)); }); }); ({ const Value t303888[] = {TX(2)}; invoke(t303887, NM(17), SITE(205504), t303888, uint32_t(1)); }); }), TX(18908)})}; invoke(t303879, NM(540), SITE(205505), t303880, uint32_t(3)); }); });
}
}
if (truthy(get(now4_123799, NM(2398), SITE(205506)))) {
if (truthy(fresh5_123803)) { (void)({ const Value t303889 = out10_123802; ({ Arr* t303890 = array(4); t303890->push(Value(1.0)); t303890->push(Value(0.0)); t303890->push(({ const Value t303891 = get(self, NM(2251), SITE(205507)); ({ const Value t303892[] = {get(now4_123799, NM(2398), SITE(205508))}; invoke(t303891, NM(778), SITE(205509), t303892, uint32_t(1)); }); })); spread(t303890, ({ const Value t303895 = ({ const Value t303893 = get(now4_123799, NM(2399), SITE(205510)); ({ const Value t303894[] = {Value(function(w23585, "", 1, {}, 2))}; invoke(t303893, NM(70), SITE(205511), t303894, uint32_t(1)); }); }); ({ const Value t303896[] = {Value(function(w23586, "", 1, {now4_123799}, 2))}; invoke(t303895, NM(16), SITE(205512), t303896, uint32_t(1)); }); })); const Value t303890r = invoke(t303889, NM(540), SITE(205513), t303890->a, uint32_t(t303890->n)); keep(t303890); t303890r; }); });
 } else { (void)({ const Value t303897 = out10_123802; ({ const Value t303898[] = {({ const Value t303899 = get(self, NM(2251), SITE(205514)); ({ const Value t303900[] = {get(now4_123799, NM(2398), SITE(205515))}; invoke(t303899, NM(778), SITE(205516), t303900, uint32_t(1)); }); })}; invoke(t303897, NM(2), SITE(205517), t303898, uint32_t(1)); }); });
 }
}
if (truthy(get(now4_123799, NM(762), SITE(205518)))) {
(void)({ const Value t303901 = out10_123802; ({ const Value t303902[] = {({ const Value t303903 = get(self, NM(670), SITE(205519)); ({ const Value t303904[] = {get(now4_123799, NM(762), SITE(205520))}; invoke(t303903, NM(778), SITE(205521), t303904, uint32_t(1)); }); })}; invoke(t303901, NM(2), SITE(205522), t303902, uint32_t(1)); }); });
}
if (truthy(car3_123800)) {
(void)({ const Value t303905 = out10_123802; ({ const Value t303906[] = {glue({TX(18966), (truthy(get(car3_123800, NM(2182), SITE(205524))) ? TX(18967) : glue({TX(18968), get(car3_123800, NM(80), SITE(205523)), TX(18969)})), TX(18970), ({ const Value t303907[] = {(truthy(get(car3_123800, NM(2182), SITE(205527))) ? ({ const Value t303908[] = {get(car3_123800, NM(532), SITE(205525))}; call(G.carName_5755, undefined, t303908, uint32_t(1)); }) : ({ const Value t303909[] = {get(car3_123800, NM(532), SITE(205526))}; call(G.ours2_5758, undefined, t303909, uint32_t(1)); }))}; call(G.h3_6751, undefined, t303907, uint32_t(1)); }), TX(6835), ({ const Value t303910[] = {made(SHAPE(1201), {get(car3_123800, NM(532), SITE(205528)), ({ const Value t303911[] = {car3_123800}; call(G.coatOf2_5828, undefined, t303911, uint32_t(1)); })})}; call(G.pic3_6744, undefined, t303910, uint32_t(1)); }), TX(17600), ({ const Value t303912[] = {get(now4_123799, NM(754), SITE(205529))}; call(G.h3_6751, undefined, t303912, uint32_t(1)); }), (truthy(({ const Value t303918 = ({ const Value t303916 = get(car3_123800, NM(2182), SITE(205531)); truthy(t303916) ? t303916 : Value(looseEqual(get(car3_123800, NM(2201), SITE(205532)), null)); }); truthy(t303918) ? t303918 : Value(!truthy(({ const Value t303917[] = {get(car3_123800, NM(532), SITE(205533))}; call(G.roadable_5825, undefined, t303917, uint32_t(1)); }))); })) ? TX(2) : glue({TX(67), ({ const Value t303913[] = {get(({ Value t303915 = G.FEEL3_5869; element(t303915, ({ const Value t303914[] = {car3_123800}; call(G.feelAt_5870, undefined, t303914, uint32_t(1)); })); }), NM(91), SITE(205530))}; call(G.h3_6751, undefined, t303913, uint32_t(1)); }), TX(2884)})), TX(66), ({ const Value t303919[] = {({ const Value t303920[] = {s2_123798, car3_123800}; call(G.asLeft_6001, undefined, t303920, uint32_t(2)); })}; call(G.bars6_6757, undefined, t303919, uint32_t(1)); }), TX(5149)})}; invoke(t303905, NM(2), SITE(205534), t303906, uint32_t(1)); }); });
} else {
(void)({ const Value t303921 = out10_123802; ({ const Value t303922[] = {({ const Value t303923 = self; ({ const Value t303924[] = {TX(305), Value(object())}; invoke(t303923, NM(4477), SITE(205535), t303924, uint32_t(2)); }); }), glue({TX(18971), (truthy(lengthOf(get(s2_123798, NM(1516), SITE(205536)), SITE(205537))) ? TX(18972) : TX(18973)), TX(18974)})}; invoke(t303921, NM(2), SITE(205538), t303922, uint32_t(2)); }); });
}
if (less(lengthOf(get(s2_123798, NM(1516), SITE(205539)), SITE(205540)), Value(1.0), 1)) {
(void)({ const Value t303925 = out10_123802; ({ const Value t303926[] = {glue({TX(18975), ({ const Value t303931 = ({ const Value t303929 = ({ const Value t303927 = get(s2_123798, NM(1516), SITE(205541)); ({ const Value t303928[] = {Value(function(w23587, "", 1, {car3_123800}, 2))}; invoke(t303927, NM(70), SITE(205542), t303928, uint32_t(1)); }); }); ({ const Value t303930[] = {Value(function(w23588, "", 1, {}, 2))}; invoke(t303929, NM(16), SITE(205543), t303930, uint32_t(1)); }); }); ({ const Value t303932[] = {TX(2)}; invoke(t303931, NM(17), SITE(205544), t303932, uint32_t(1)); }); }), TX(2849)})}; invoke(t303925, NM(2), SITE(205545), t303926, uint32_t(1)); }); });
}
for (Walk t303933(get(now4_123799, NM(2399), SITE(205546))); t303933.next();) { Value g_123811 = t303933.now();
if (!equal(get(g_123811, NM(83), SITE(205547)), TX(1323))) {
(void)({ const Value t303934 = out10_123802; ({ const Value t303935[] = {({ const Value t303936 = self; ({ const Value t303937[] = {TX(4244), get(g_123811, NM(107), SITE(205548)), TX(2), TX(16286), Value(function(w23589, "", 0, {g_123811, self}, 2))}; invoke(t303936, NM(4499), SITE(205549), t303937, uint32_t(5)); }); })}; invoke(t303934, NM(2), SITE(205550), t303935, uint32_t(1)); }); });
}
}
for (Walk t303938(get(now4_123799, NM(2400), SITE(205551))); t303938.next();) { Value d_123813 = t303938.now();
{
Value x_123814 = get(d_123813, NM(2086), SITE(205552));
if (truthy(get(d_123813, NM(1082), SITE(205553)))) {
continue;
}
Value rows6_123815 = (truthy(x_123814) ? listed({({ Obj* t303939 = object(2); copyInto(t303939, x_123814); t303939->put(NM(2184), glue({get(d_123813, NM(91), SITE(205554)), TX(2954), get(x_123814, NM(2184), SITE(205555))})); Value{t303939}; })}) : Value(array()));
(void)({ const Value t303940 = out10_123802; ({ const Value t303941[] = {glue({TX(18668), ({ const Value t303944 = ({ const Value t303942 = rows6_123815; ({ const Value t303943[] = {Value(function(w23591, "", 1, {self}, 2))}; invoke(t303942, NM(16), SITE(205556), t303943, uint32_t(1)); }); }); ({ const Value t303945[] = {TX(2)}; invoke(t303944, NM(17), SITE(205557), t303945, uint32_t(1)); }); }), (truthy(lengthOf(get(d_123813, NM(147), SITE(205575)), SITE(205576))) ? ({ Value t303953 = (truthy(({ Value t303950 = get(self, NM(1991), SITE(205561)); element(t303950, get(d_123813, NM(91), SITE(205562))); })) ? ({ const Value t303948 = ({ const Value t303946 = get(d_123813, NM(147), SITE(205558)); ({ const Value t303947[] = {Value(function(w23592, "", 1, {self}, 2))}; invoke(t303946, NM(16), SITE(205559), t303947, uint32_t(1)); }); }); ({ const Value t303949[] = {TX(2)}; invoke(t303948, NM(17), SITE(205560), t303949, uint32_t(1)); }); }) : TX(2)); add(t303953, glue({TX(18955), get(d_123813, NM(91), SITE(205563)), TX(18976), (truthy(x_123814) ? (truthy(({ Value t303951 = get(self, NM(1991), SITE(205567)); element(t303951, get(d_123813, NM(91), SITE(205568))); })) ? TX(18977) : glue({lengthOf(get(d_123813, NM(147), SITE(205564)), SITE(205565)), TX(18978), get(d_123813, NM(91), SITE(205566))})) : glue({get(d_123813, NM(91), SITE(205569)), TX(2954), get(d_123813, NM(2307), SITE(205570))})), TX(18979), (truthy(({ Value t303952 = get(self, NM(1991), SITE(205571)); element(t303952, get(d_123813, NM(91), SITE(205572))); })) ? TX(5096) : TX(2974)), TX(18980)})); }) : (truthy(x_123814) ? TX(2) : glue({TX(18981), get(d_123813, NM(91), SITE(205573)), TX(2954), ({ const Value t303954[] = {get(d_123813, NM(2307), SITE(205574))}; call(G.h3_6751, undefined, t303954, uint32_t(1)); }), TX(2804)}))), TX(2849)})}; invoke(t303940, NM(2), SITE(205577), t303941, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_123799, NM(1296), SITE(205578)), SITE(205579)))) {
(void)({ const Value t303955 = out10_123802; ({ const Value t303956[] = {glue({TX(18668), ({ const Value t303959 = ({ const Value t303957 = get(now4_123799, NM(1296), SITE(205580)); ({ const Value t303958[] = {Value(function(w23593, "", 1, {self}, 2))}; invoke(t303957, NM(16), SITE(205581), t303958, uint32_t(1)); }); }); ({ const Value t303960[] = {TX(2)}; invoke(t303959, NM(17), SITE(205582), t303960, uint32_t(1)); }); }), TX(2849)})}; invoke(t303955, NM(2), SITE(205583), t303956, uint32_t(1)); }); });
}
for (Walk t303961(get(now4_123799, NM(2401), SITE(205584))); t303961.next();) { Value p_123819 = t303961.now();
(void)({ const Value t303962 = out10_123802; ({ const Value t303963[] = {glue({TX(18982), ({ const Value t303964[] = {get(p_123819, NM(1633), SITE(205585))}; call(G.h3_6751, undefined, t303964, uint32_t(1)); }), TX(18929), ({ const Value t303965[] = {get(p_123819, NM(39), SITE(205586))}; call(G.h3_6751, undefined, t303965, uint32_t(1)); }), TX(3039), get(p_123819, NM(219), SITE(205587)), TX(2938), get(p_123819, NM(1328), SITE(205588)), TX(16302), get(p_123819, NM(1091), SITE(205589)), TX(16746)})}; invoke(t303962, NM(2), SITE(205590), t303963, uint32_t(1)); }); });
}
if (truthy(get(now4_123799, NM(2053), SITE(205591)))) {
(void)({ const Value t303966 = out10_123802; ({ const Value t303967[] = {glue({TX(18673), ({ const Value t303968[] = {get(now4_123799, NM(2053), SITE(205592))}; call(G.h3_6751, undefined, t303968, uint32_t(1)); }), TX(2804)})}; invoke(t303966, NM(2), SITE(205593), t303967, uint32_t(1)); }); });
}
Value tiles3_123804 = glue({TX(18983), ({ const Value t303971 = ({ const Value t303969 = get(now4_123799, NM(2403), SITE(205594)); ({ const Value t303970[] = {Value(function(w23594, "", 1, {}, 2))}; invoke(t303969, NM(16), SITE(205595), t303970, uint32_t(1)); }); }); ({ const Value t303972[] = {TX(2)}; invoke(t303971, NM(17), SITE(205596), t303972, uint32_t(1)); }); }), TX(2849)});
(void)({ const Value t303973 = out10_123802; ({ const Value t303974[] = {tiles3_123804}; invoke(t303973, NM(2), SITE(205597), t303974, uint32_t(1)); }); });
if (truthy(get(now4_123799, NM(2131), SITE(205598)))) {
(void)({ const Value t303975 = out10_123802; ({ const Value t303976[] = {({ const Value t303977 = get(self, NM(2251), SITE(205599)); ({ const Value t303978[] = {get(now4_123799, NM(2131), SITE(205600))}; invoke(t303977, NM(2131), SITE(205601), t303978, uint32_t(1)); }); })}; invoke(t303975, NM(2), SITE(205602), t303976, uint32_t(1)); }); });
}
if (truthy(({ const bool t303980 = !truthy(({ const Value t303979[] = {s2_123798, TX(3167)}; call(G.hint_8346, undefined, t303979, uint32_t(2)); })); !t303980 ? Value(t303980) : lengthOf(get(s2_123798, NM(2293), SITE(205603)), SITE(205604)); }))) {
(void)({ const Value t303981 = out10_123802; ({ const Value t303982[] = {glue({TX(18673), ({ const Value t303983[] = {get(({ const Value t303984 = get(s2_123798, NM(2293), SITE(205605)); ({ const Value t303985[] = {Value((-1.0))}; invoke(t303984, NM(81), SITE(205606), t303985, uint32_t(1)); }); }), NM(174), SITE(205607))}; call(G.h3_6751, undefined, t303983, uint32_t(1)); }), TX(2804)})}; invoke(t303981, NM(2), SITE(205608), t303982, uint32_t(1)); }); });
}
return made(SHAPE(3230), {glue({TX(18984), get(s2_123798, NM(2136), SITE(205609)), TX(2938), Value(G.WEEKS_5732)}), glue({TX(3912), get(s2_123798, NM(652), SITE(205610))}), ({ const Value t303986 = out10_123802; ({ const Value t303987[] = {TX(2)}; invoke(t303986, NM(17), SITE(205611), t303987, uint32_t(1)); }); }), ({ Value t303999 = add(tiles3_123804, ({ const Value t303988 = self; ({ const Value t303989[] = {get(now4_123799, NM(2191), SITE(205612)), get(get(now4_123799, NM(2191), SITE(205613)), NM(589), SITE(205614))}; invoke(t303988, NM(2191), SITE(205615), t303989, uint32_t(2)); }); })); add(t303999, (truthy(get(now4_123799, NM(2402), SITE(205628))) ? glue({TX(18985), Value((num(({ const Value t303990 = get(self, NM(100), SITE(205616)); ({ const Value t303991[] = {get(now4_123799, NM(2402), SITE(205617))}; invoke(t303990, NM(2), SITE(205618), t303991, uint32_t(1)); }); })) - 1.0)), TX(5098), ({ const Value t303992[] = {get(get(now4_123799, NM(2402), SITE(205619)), NM(2184), SITE(205620))}; call(G.h3_6751, undefined, t303992, uint32_t(1)); }), (truthy(get(get(now4_123799, NM(2402), SITE(205626)), NM(589), SITE(205627))) ? glue({TX(2964), ({ const Value t303997 = ({ const Value t303995 = ({ const Value t303993 = get(get(now4_123799, NM(2402), SITE(205621)), NM(589), SITE(205622)); ({ const Value t303994[] = {TX(2065)}; invoke(t303993, NM(20), SITE(205623), t303994, uint32_t(1)); }); }); ({ const Value t303996[] = {Value(function(w23595, "", 1, {}, 2))}; invoke(t303995, NM(16), SITE(205624), t303996, uint32_t(1)); }); }); ({ const Value t303998[] = {TX(2)}; invoke(t303997, NM(17), SITE(205625), t303998, uint32_t(1)); }); }), TX(2965)}) : TX(2)), TX(5149)}) : TX(2))); })});
}
// function 193914
Value w23617(const Call& c) { (void)c;   const Value q2_123864 = c.fn->held_()[0];  Value a2_123867 = c[0]; Value c2_123868 = c[1]; 
return (({ double t304201 = std::fabs((num(get(c2_123868, NM(2306), SITE(205804))) - num(q2_123864))); (t304201 < (std::fabs((num(get(a2_123867, NM(2306), SITE(205805))) - num(q2_123864))) - 1e-9)); }) ? c2_123868 : a2_123867);
}
// takes2 195304
Value w23810(const Call& c) { Globals& G = *now_; (void)c;     Value v_124207 = c[0]; 
if (!equal(G.latch_6898, v_124207)) {
(void)({ const Value t305561 = G.host4_6773; ({ const Value t305562[] = {TX(3010), made(SHAPE(1211), {Value(142.0), Value(num((G.latch_6898 = v_124207)))})}; invoke(t305561, NM(2539), SITE(207157), t305562, uint32_t(2)); }); });
}
return undefined;
}
// wipeStep 195450
Value w23832(const Call& c) { Globals& G = *now_; (void)c;     Value t_124233 = c[0]; Value dt_124234 = c[1]; 
Value A3_124235 = (equal(get(G.S43_6792, NM(1230), SITE(207258)), TX(3063)) ? ({ Value t305694; t305694 = ({ const Value t305695 = get(G.tour_7109, NM(2475), SITE(207254)); if (t305695.none()) goto L305693; get(t305695, NM(1294), SITE(207255)); }); L305693: t305694; }) : (equal(get(G.S43_6792, NM(1230), SITE(207257)), TX(52)) ? get(G.venue_7110, NM(504), SITE(207256)) : null)); Value r4_124236 = (truthy(({ const Value t305698 = ({ const bool t305697 = !truthy(A3_124235); t305697 ? Value(t305697) : get(A3_124235, NM(695), SITE(207260)); }); truthy(t305698) ? t305698 : get(A3_124235, NM(491), SITE(207261)); })) ? Value(0.0) : ({ const Value t305696 = get(A3_124235, NM(542), SITE(207259)); truthy(t305696) ? t305696 : Value(0.0); })); Value sn_124237 = ({ const Value t305702 = ({ Value t305700; t305700 = ({ const Value t305701 = A3_124235; if (t305701.none()) goto L305699; get(t305701, NM(1111), SITE(207262)); }); L305699: t305700; }); truthy(t305702) ? t305702 : Value(0.0); });
(void)({ const Value t305703 = G.wipers_6922; ({ const Value t305704[] = {call(G.byHand_6923, undefined, nullptr, uint32_t(0))}; invoke(t305703, NM(459), SITE(207263), t305704, uint32_t(1)); }); });
(void)({ Value t305708 = G.wipers_6922; ({ const double t305707 = Jmax(0.0, Jmin(1.0, ((num(({ const Value t305706 = ({ const Value t305705 = get(t_124233, NM(2710), SITE(207264)); !t305705.none() ? t305705 : get(t_124233, NM(2544), SITE(207265)); }); !t305706.none() ? t305706 : Value(90.0); })) - 30.0) / 45.0))); set(t305708, NM(2540), Value(t305707), SITE(207266)); t305707; }); });
(void)({ const Value t305709 = G.wipers_6922; ({ const Value t305710[] = {dt_124234, made(SHAPE(3286), {Value((num(r4_124236) * (1.0 - num(sn_124237)))), Value((num(r4_124236) * num(sn_124237))), Value(less(get(t_124233, NM(449), SITE(207267)), Value(0.0), 1)), ({ const Value t305712 = get(t_124233, NM(1527), SITE(207268)); !t305712.none() ? t305712 : Value((num(({ const Value t305711 = get(t_124233, NM(1992), SITE(207269)); truthy(t305711) ? t305711 : Value(0.0); })) / 3.6)); })}), Value(function(w23833, "", 2, {}, 2))}; invoke(t305709, NM(655), SITE(207270), t305710, uint32_t(3)); }); });
(void)call(G.wipeKey_6927, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t305716 = ({ const Value t305715 = ({ const Value t305713 = get(G.wipers_6922, NM(1892), SITE(207271)); !truthy(t305713) ? t305713 : Value(less(get(G.wipers_6922, NM(729), SITE(207272)), Value(0.2), 1)); }); !truthy(t305715) ? t305715 : Value(({ Value t305714 = get(G.wipers_6922, NM(1230), SITE(207273)); equal(t305714, Value(G.OFF_357)); })); }); !truthy(t305716) ? t305716 : Value(!truthy(get(G.WIPE_6926, NM(1167), SITE(207274)))); }))) {
(void)({ const Value t305717[] = {TX(1141), TX(19249), TX(1141)}; call(G.nudge_6925, undefined, t305717, uint32_t(3)); });
}
return undefined;
}
// aUp 195576
Value w23849(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6946 == 1.0)) {
(void)({ const Value t305802 = G.host4_6773; ({ const Value t305803[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(0.0)})}; invoke(t305802, NM(2539), SITE(207364), t305803, uint32_t(2)); }); });
}
if ((G.holdA_6946 == 5.0)) {
(void)call(G.handUp_6907, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6946 = 0.0);
return undefined;
}
// rules 196336
Value w24040(const Call& c) { Globals& G = *now_; (void)c;      
return f6865(get(G.S43_6792, NM(677), SITE(208279)), Value(true));
}
// saved 197007
Value w24124(const Call& c) { Globals& G = *now_; (void)c;     Value i_124585 = c[0]; 
return ({ const Value t307409 = G.store4_5158; ({ const Value t307410[] = {add(TX(14247), i_124585), Value(object())}; invoke(t307409, NM(75), SITE(208762), t307410, uint32_t(2)); }); });
}
// hear 197024
Value w24140(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124594 = c[0]; Value broke_124595 = c[1]; 
return ({ const Value t307433 = G.runs4_7117; ({ const Value t307434[] = {car3_124594, broke_124595}; invoke(t307433, NM(2198), SITE(208802), t307434, uint32_t(2)); }); });
}
// lit7 197286
Value w24189(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(G.sheet9_7017, TX(3027)) ? TX(3356) : (truthy(get(G.S43_6792, NM(654), SITE(208995))) ? TX(5101) : (truthy(({ const Value t307629 = get(G.tour_7109, NM(2540), SITE(208993)); truthy(t307629) ? t307629 : Value(equal(get(G.S43_6792, NM(545), SITE(208994)), TX(52))); })) ? TX(3356) : (equal(get(G.S43_6792, NM(545), SITE(208992)), TX(2386)) ? TX(609) : get(G.S43_6792, NM(545), SITE(208991))))));
}
// function 198306
Value w24298(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t308260 = G.sheet9_7017; !truthy(t308260) ? t308260 : Value(({ Value t308259 = G.laid2_7018; !equal(t308259, call(G.flatWay_7032, undefined, nullptr, uint32_t(0))); })); }))) {
{
(void)(G.openK_7022 = TX(2));
(void)f6869(G.sheet9_7017, Value(true));
}
}
return undefined;
}
// show 198681
Value w24327(const Call& c) { Globals& G = *now_; (void)c;     Value v_124813 = c[0]; 
(void)({ const Value t308366 = v_124813; set(G.pick6_7119, NM(603), t308366, SITE(209605)); t308366; });
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w219, "bones.js:91 function"},
{(const void*)f224, "carpipes.js:20 pipesOf"},
{(const void*)w252, "carart.js:1378 function"},
{(const void*)f254, "carart.js:1380 edge8"},
{(const void*)w276, "carart.js:1437 function"},
{(const void*)w337, "carart.js:1588 function"},
{(const void*)f351, "carart.js:1609 wheel6"}, {(const void*)w351, "carart.js:1609 wheel6"},
{(const void*)w475, "waterface.js:32 function"},
{(const void*)f674, "road.js:158 cut3"},
{(const void*)f684, "road.js:168 free4"},
{(const void*)w783, "road.js:263 fuelStop"},
{(const void*)f903, "roadcars.js:138 r4"},
{(const void*)f928, "massif.js:22 y"},
{(const void*)f929, "massif.js:22 X"},
{(const void*)w952, "figure.js:146 function"},
{(const void*)f1143, "wildkin.js:48 put7"},
{(const void*)f1169, "roadbeasts.js:72 bird"}, {(const void*)w1169, "roadbeasts.js:72 bird"},
{(const void*)f1171, "nature.js:18 tamed"},
{(const void*)f1248, "roadstop.js:27 lanes"},
{(const void*)w1337, "restplace.js:84 function"},
{(const void*)w1345, "stationlocal.js:53 function"},
{(const void*)w1365, "stationlocal.js:61 function"},
{(const void*)w1384, "stationlocal.js:71 function"},
{(const void*)g1389, "stationlocal.js:73 function"}, {(const void*)w1389, "stationlocal.js:73 function"},
{(const void*)w1401, "stationlocal.js:81 function"},
{(const void*)g1430, "stationlocal.js:109 function"}, {(const void*)w1430, "stationlocal.js:109 function"},
{(const void*)w1507, "stationlocal.js:149 function"},
{(const void*)g1621, "stationwild.js:47 function"}, {(const void*)w1621, "stationwild.js:47 function"},
{(const void*)w1724, "stationrest.js:58 function"},
{(const void*)w1813, "stationmoonrest.js:41 function"},
{(const void*)g1825, "stationplays.js:31 chat"}, {(const void*)w1825, "stationplays.js:31 chat"},
{(const void*)w2039, "weather.js:257 startAt"},
{(const void*)w2078, "crops.js:20 function"},
{(const void*)w2088, "roadcut.js:18 function"},
{(const void*)f2157, "roadpaint.js:48 e0"}, {(const void*)w2157, "roadpaint.js:48 e0"},
{(const void*)f2274, "lightview.js:38 rimmed2"},
{(const void*)f2291, "roadview.js:273 at19"},
{(const void*)w2620, "roadview.js:218 function"},
{(const void*)w2645, "roadview.js:311 function"},
{(const void*)w2866, "nevadaland.js:66 function"},
{(const void*)f2943, "nevadacanyon.js:57 bottom"},
{(const void*)f3002, "africalittles.js:6 graze"},
{(const void*)f3078, "africamarket.js:63 word5"},
{(const void*)f3145, "asiaview.js:190 wave2"},
{(const void*)f3247, "africaplaces.js:69 capehouse"},
{(const void*)f3255, "africaplaces.js:90 pick7"},
{(const void*)f3317, "floridaview.js:314 fronts11"}, {(const void*)w3317, "floridaview.js:314 fronts11"},
{(const void*)f3346, "floridaplaces.js:63 done2"},
{(const void*)f3404, "moonlock.js:54 since2"},
{(const void*)f3461, "mooncity.js:62 r4"},
{(const void*)f3547, "mooncity.js:147 P15"},
{(const void*)f3602, "mooncity.js:223 overDome"},
{(const void*)f3636, "moonsky.js:24 due"},
{(const void*)f3775, "japankit.js:140 paddies2"},
{(const void*)f3831, "japantokyo.js:72 half6"},
{(const void*)f3920, "japantokyo.js:222 dome2"},
{(const void*)w3927, "japantokyo.js:233 has10"},
{(const void*)f3979, "japansights.js:55 nakamise"}, {(const void*)w3979, "japansights.js:55 nakamise"},
{(const void*)w4052, "coarse.js:24 function"},
{(const void*)f4144, "earth.js:62 inside9"},
{(const void*)w4151, "earth.js:72 function"},
{(const void*)f4189, "earth.js:90 beds2"},
{(const void*)w4296, "sown.js:38 function"},
{(const void*)f4366, "steam.js:5 vapour"},
{(const void*)f4454, "sites.js:312 each4"},
{(const void*)f4743, "houses.js:27 at19"}, {(const void*)w4743, "houses.js:27 at19"},
{(const void*)f4796, "storypeople.js:12 stand6"},
{(const void*)w4831, "meet.js:10 wires"},
{(const void*)f4861, "meet.js:35 h4"},
{(const void*)f4904, "gate.js:26 at19"},
{(const void*)f4957, "tokyo.js:41 ok2"},
{(const void*)f4959, "tokyo.js:42 r4"},
{(const void*)f4977, "cliffs.js:18 G23"},
{(const void*)w5049, "skin.js:37 function"},
{(const void*)w5137, "solid.js:71 function"},
{(const void*)w5166, "solid.js:81 function"},
{(const void*)f5185, "solid.js:88 flip4"}, {(const void*)w5185, "solid.js:88 flip4"},
{(const void*)f5362, "scene.js:200 limb3"},
{(const void*)f5366, "scene.js:228 shred"},
{(const void*)f5536, "hello.js:108 sprite"},
{(const void*)f5705, "story.js:552 after"}, {(const void*)w5705, "story.js:552 after"},
{(const void*)w5756, "careerroad.js:67 function"},
{(const void*)w5834, "career.js:423 function"},
{(const void*)w5976, "career.js:929 function"},
{(const void*)f6000, "career.js:940 firstRace"},
{(const void*)f6096, "shopmarta.js:9 plan5"}, {(const void*)w6096, "shopmarta.js:9 plan5"},
{(const void*)f6115, "shopway.js:5 man"}, {(const void*)w6115, "shopway.js:5 man"},
{(const void*)w6128, "shopunder.js:28 function"},
{(const void*)w6330, "shophome.js:71 function"},
{(const void*)w6410, "shopshed.js:186 function"},
{(const void*)f6464, "shopshed.js:250 x"},
{(const void*)w6544, "shoppaint.js:44 at"},
{(const void*)f6650, "shopacts.js:175 make5"},
{(const void*)f6655, "shoplines.js:39 choose2"},
{(const void*)w6718, "shopdeal.js:115 function"},
{(const void*)f6748, "shopbig.js:50 party"},
{(const void*)w6822, "main.js:51 function"},
{(const void*)w6943, "clocks.js:1 LEAST"},
{(const void*)w6997, "draw.js:96 at"},
{(const void*)w7002, "draw.js:118 read"},
{(const void*)w7014, "draw.js:132 function"},
{(const void*)w7071, "draw.js:248 still"},
{(const void*)w7115, "draw.js:303 lines"},
{(const void*)w7250, "dials2.js:225 back"},
{(const void*)w7280, "dials2.js:309 back"},
{(const void*)w7442, "dials.js:148 crackle"},
{(const void*)w7622, "dials.js:464 function"},
{(const void*)w7662, "dials.js:597 state"},
{(const void*)w7749, "clocks.js:227 function"},
{(const void*)w7775, "clocks.js:274 tint"},
{(const void*)w7812, "report.js:14 open"},
{(const void*)w7818, "report.js:17 function"},
{(const void*)w7834, "report.js:37 function"},
{(const void*)w7899, "roadshape.js:22 lanesOf"},
{(const void*)w7915, "motion.js:35 rnd"},
{(const void*)w7956, "wipers.js:12 clear"},
{(const void*)w7966, "paint.js:80 draw"},
{(const void*)w8012, "loads.js:28 top"},
{(const void*)w8038, "threewheel.js:15 both"},
{(const void*)f8081, "traffic.js:9 cut3"},
{(const void*)w8156, "traffic.js:178 nose"},
{(const void*)w8180, "traffic.js:231 back"},
{(const void*)w8255, "traffic.js:357 back"},
{(const void*)w8257, "traffic.js:360 back"},
{(const void*)w8294, "traffic.js:430 lid"},
{(const void*)w8355, "traffic.js:532 tyre"},
{(const void*)w8453, "traffic.js:672 back"},
{(const void*)w8488, "eight.js:252 front"},
{(const void*)w8551, "bodylight.js:6 run"},
{(const void*)w8731, "young.js:29 LIT2"},
{(const void*)w8816, "bikes.js:30 fins"},
{(const void*)w8888, "street.js:286 front"},
{(const void*)f8943, "icons.js:40 p"},
{(const void*)w9034, "cars3.js:214 draw"},
{(const void*)w9101, "cars2.js:395 rear"},
{(const void*)w9169, "hoods.js:59 draw"},
{(const void*)w9170, "hoods.js:60 draw"},
{(const void*)w9171, "hoods.js:62 draw"},
{(const void*)w9216, "ends.js:7 COLOUR"},
{(const void*)w9256, "room.js:52 sh4"},
{(const void*)w9310, "eight.js:75 function"},
{(const void*)w9367, "blades.js:39 back"},
{(const void*)w9435, "form.js:44 resetTransform"},
{(const void*)w9457, "water.js:64 function"},
{(const void*)f9578, "germanydom.js:44 q2"}, {(const void*)w9578, "germanydom.js:44 q2"},
{(const void*)f9603, "germanydom.js:81 at19"},
{(const void*)w9809, "alpsview.js:80 function"},
{(const void*)f9815, "alpsview.js:85 foot8"}, {(const void*)w9815, "alpsview.js:85 foot8"},
{(const void*)w9833, "alpsview.js:131 ibex"},
{(const void*)w9874, "alpsview.js:171 anglers"},
{(const void*)w9929, "germanysights.js:104 function"},
{(const void*)w9942, "germanysights.js:131 interchange"},
{(const void*)w9945, "germanysights.js:133 function"},
{(const void*)w9970, "germanyland.js:8 mesa"},
{(const void*)w9996, "germanyland.js:48 shed"},
{(const void*)w10000, "germanyland.js:52 court"},
{(const void*)w10016, "germanyland.js:69 has"},
{(const void*)w10025, "germanyland.js:109 function"},
{(const void*)w10035, "germanyland.js:145 function"},
{(const void*)w10037, "germanyland.js:162 r"},
{(const void*)w10111, "germanylittles.js:67 storknest"},
{(const void*)w10169, "bends.js:9 rampOf"},
{(const void*)w10193, "roadlamps.js:13 function"},
{(const void*)w10258, "roadside.js:107 block"},
{(const void*)w10299, "townside.js:28 function"},
{(const void*)w10409, "roadfine.js:75 seated"},
{(const void*)w10413, "roadcars.js:5 hashOf"},
{(const void*)w10449, "roadhorn.js:10 rush"},
{(const void*)w10480, "roadfast.js:7 cop"},
{(const void*)f10553, "roadclose.js:56 calm2"}, {(const void*)w10553, "roadclose.js:56 calm2"},
{(const void*)w10554, "roadclose.js:60 solve"},
{(const void*)w10654, "roadhand.js:63 road"},
{(const void*)w10673, "roadhand.js:115 nerve"},
{(const void*)w10685, "roadhand.js:145 jump"},
{(const void*)w10687, "roadhand.js:155 react"},
{(const void*)w10968, "figure.js:27 smoke"},
{(const void*)w11029, "figure.js:89 sweep"},
{(const void*)w11041, "figure.js:101 cradle"},
{(const void*)w11053, "figure.js:113 itch"},
{(const void*)w11137, "roadbeasts.js:63 own4"},
{(const void*)w11157, "roadyard.js:41 tight"},
{(const void*)w11174, "roadyard.js:86 function"},
{(const void*)w11195, "stationroom.js:24 function"},
{(const void*)w11232, "stationkinds.js:51 passhotel"},
{(const void*)w11403, "stationplays.js:20 wheel2"},
{(const void*)w11492, "stationplays.js:127 function"},
{(const void*)g11520, "stationlife.js:49 do"}, {(const void*)w11520, "stationlife.js:49 do"},
{(const void*)w11669, "stationlife.js:229 function"},
{(const void*)w11708, "stationlife.js:263 box"},
{(const void*)w11737, "stationlife.js:267 bubble"},
{(const void*)w11891, "cloudpaint.js:64 function"},
{(const void*)w12098, "wild.js:95 function"},
{(const void*)w12200, "shopthings.js:18 field"},
{(const void*)w12290, "shopthings.js:133 function"},
{(const void*)w12301, "shopwrecks.js:4 rng"},
{(const void*)w12384, "cropforms.js:20 leafNow"},
{(const void*)w12484, "stills.js:32 fill"},
{(const void*)w12525, "roadview.js:138 function"},
{(const void*)w12703, "alpsland.js:25 strip2"},
{(const void*)f12711, "alpsland.js:32 r4"},
{(const void*)w12810, "alpslittles.js:75 icerink"},
{(const void*)w12825, "alps.js:21 snow"},
{(const void*)f12858, "nevadaview.js:12 Y"}, {(const void*)w12858, "nevadaview.js:12 Y"},
{(const void*)f12959, "nevadaview.js:260 X"},
{(const void*)w13120, "nevadaregions.js:65 species"},
{(const void*)f13145, "lap.js:14 rise"},
{(const void*)w13431, "nevadalittles.js:168 cranes"},
{(const void*)w13437, "nevadalittles.js:175 horses"},
{(const void*)w13490, "nevadacity.js:82 oldtower"},
{(const void*)f13560, "africaplants.js:26 h4"},
{(const void*)w13564, "africaplants.js:31 aloe"},
{(const void*)w13659, "africalittles.js:49 oryxes"},
{(const void*)w13795, "africaview.js:77 sandtown"},
{(const void*)w13831, "stalls.js:22 onPavement"},
{(const void*)w13852, "africamarket.js:10 function"},
{(const void*)w13881, "africamarket.js:31 function"},
{(const void*)w14064, "asiaview.js:352 function"},
{(const void*)w14130, "asiaplaces.js:23 ash"},
{(const void*)w14351, "africaplaces.js:233 woolmules"},
{(const void*)w14400, "africa.js:102 species"},
{(const void*)w14473, "asiabazaar.js:55 function"},
{(const void*)w14527, "asia.js:54 species"},
{(const void*)f14651, "floridaview.js:210 R6"},
{(const void*)w14701, "floridaview.js:265 turtlelog"},
{(const void*)w14781, "floridaplaces.js:151 gantries"},
{(const void*)w14898, "floridaplaces.js:268 paddleboards"},
{(const void*)w14978, "florida.js:45 species"},
{(const void*)w15066, "moonstamp.js:5 css3"},
{(const void*)w15078, "moonstamp.js:21 round"},
{(const void*)f15105, "moonstamp.js:68 r4"},
{(const void*)w15171, "moontown.js:73 lamp5"},
{(const void*)w15252, "mooncity.js:92 lookOf5"},
{(const void*)w15297, "moonlockview.js:9 lit5"},
{(const void*)w15319, "moonlockview.js:31 brushes"},
{(const void*)w15432, "dreamview.js:105 lander"},
{(const void*)w15529, "japankit.js:42 eve3"},
{(const void*)w15586, "japankit.js:121 function"},
{(const void*)w15600, "japantokyo.js:21 function"},
{(const void*)w15716, "japanplaces.js:56 onsenhotel"},
{(const void*)w15720, "japanplaces.js:62 fishharbour"},
{(const void*)w15901, "japancars.js:36 pumpAt"},
{(const void*)f15905, "japancars.js:37 mat5"},
{(const void*)w15960, "japan.js:73 species"},
{(const void*)w15975, "track.js:10 steer2"},
{(const void*)f16214, "rails.js:42 arc2"},
{(const void*)w16261, "sites.js:23 face"},
{(const void*)w16282, "sites.js:52 tent"},
{(const void*)f16346, "sites.js:138 line10"},
{(const void*)w16491, "close.js:42 function"},
{(const void*)w16520, "moon.js:42 leave"},
{(const void*)w16579, "moon.js:96 function"},
{(const void*)w16599, "moon.js:114 function"},
{(const void*)w16806, "form3.js:106 function"},
{(const void*)w16827, "meet.js:1 arena"},
{(const void*)w16855, "lineup.js:35 function"},
{(const void*)w17118, "scene.js:268 below"},
{(const void*)f17190, "scene.js:348 add11"},
{(const void*)w17196, "scene.js:353 function"},
{(const void*)w17288, "sky.js:8 lifeOf"},
{(const void*)f17317, "sky.js:77 r4"},
{(const void*)w17420, "out.js:59 blown"},
{(const void*)w17528, "moonview.js:8 draw"},
{(const void*)w17531, "moonview.js:11 run9"},
{(const void*)w17558, "moonview.js:72 function"},
{(const void*)w17784, "view.js:127 function"},
{(const void*)w17840, "cab.js:28 function"},
{(const void*)w17861, "cab.js:77 function"},
{(const void*)w17898, "glass.js:91 over"},
{(const void*)w17922, "heat.js:10 step"},
{(const void*)w17935, "scene.js:87 function"},
{(const void*)w17955, "scene.js:138 grab"},
{(const void*)w18262, "order.js:15 function"},
{(const void*)w18388, "link.js:34 age"},
{(const void*)w18516, "evening.js:27 fixed"},
{(const void*)w18530, "evening.js:62 function"},
{(const void*)w18746, "surroundlife.js:99 function"},
{(const void*)w18884, "surround.js:35 function"},
{(const void*)w18948, "surround.js:101 function"},
{(const void*)w19118, "station.js:37 cue"},
{(const void*)w19128, "station.js:67 function"},
{(const void*)w19134, "station.js:81 life"},
{(const void*)w19189, "station.js:175 eddies"},
{(const void*)w19238, "radio.js:40 step"},
{(const void*)w19260, "announcer.js:33 tend"},
{(const void*)w19264, "announcer.js:44 now"},
{(const void*)w19289, "announcer.js:69 news2"},
{(const void*)w19302, "announcer.js:79 function"},
{(const void*)w19317, "announcer.js:93 function"},
{(const void*)w19338, "announcer.js:108 wipe"},
{(const void*)f19424, "stage.js:160 box11"},
{(const void*)w19450, "venue.js:45 site"},
{(const void*)w19498, "venue.js:119 function"},
{(const void*)f19502, "venue.js:121 PX"}, {(const void*)w19502, "venue.js:121 PX"},
{(const void*)f19503, "venue.js:121 PY"}, {(const void*)w19503, "venue.js:121 PY"},
{(const void*)w19555, "venue.js:182 text"},
{(const void*)w19743, "tour.js:25 goTo"},
{(const void*)w19746, "tour.js:27 function"},
{(const void*)w19910, "jpg.js:48 tint"},
{(const void*)w19945, "hello.js:43 function"},
{(const void*)w19987, "pad.js:36 name"},
{(const void*)w20039, "others.js:14 function"},
{(const void*)w20288, "story.js:336 none"},
{(const void*)w20326, "story.js:402 then"},
{(const void*)w20331, "story.js:411 lines"},
{(const void*)w20369, "story.js:483 function"},
{(const void*)w20492, "career.js:242 function"},
{(const void*)w20523, "career.js:302 function"},
{(const void*)w20538, "career.js:322 spell3"},
{(const void*)w20624, "career.js:497 ok"},
{(const void*)w20641, "career.js:501 title"},
{(const void*)w20728, "career.js:593 function"},
{(const void*)w20754, "career.js:627 trial"},
{(const void*)w20795, "career.js:676 premiumOf"},
{(const void*)w20807, "career.js:729 otherBuilder"},
{(const void*)w21031, "careerrun.js:36 function"},
{(const void*)w21033, "careerrun.js:40 wayTick"},
{(const void*)w21045, "careerrun.js:67 restore"},
{(const void*)w21075, "careerrun.js:128 function"},
{(const void*)w21096, "shoprudy.js:58 dying"},
{(const void*)w21110, "shoprudy.js:65 function"},
{(const void*)w21182, "shopmarta.js:40 function"},
{(const void*)w21187, "shopmarta.js:43 function"},
{(const void*)w21317, "shopollie.js:106 function"},
{(const void*)w21368, "shopollie.js:178 function"},
{(const void*)w21631, "shophome.js:146 function"},
{(const void*)w21640, "shopshed.js:5 extras"},
{(const void*)w21656, "shopshed.js:52 function"},
{(const void*)w21695, "shopshed.js:94 what"},
{(const void*)w21710, "shopshed.js:102 wiper"},
{(const void*)w21736, "shopshed.js:154 function"},
{(const void*)w21739, "shopshed.js:156 function"},
{(const void*)w21743, "shopshed.js:161 dead"},
{(const void*)w21856, "shoplife.js:34 function"},
{(const void*)w21862, "shoplife.js:35 function"},
{(const void*)w21863, "shoplife.js:36 function"},
{(const void*)w21889, "shoplife.js:44 function"},
{(const void*)w21944, "shopvoice.js:44 part"},
{(const void*)w21979, "shopsound.js:31 function"},
{(const void*)w22014, "shop.js:25 speak"},
{(const void*)w22080, "shop.js:92 function"},
{(const void*)w22206, "shopdeal.js:104 function"},
{(const void*)w22223, "shopbig.js:47 page2"},
{(const void*)w22252, "shopfilm.js:31 frame"},
{(const void*)w22273, "shopfilm.js:57 line7"},
{(const void*)w22367, "firstplaces.js:160 lamps"},
{(const void*)w22369, "firstplaces.js:162 function"},
{(const void*)w22394, "firstevening.js:46 taken"},
{(const void*)w22621, "weekcard.js:47 counter"},
{(const void*)w22633, "weekcard.js:58 function"},
{(const void*)w22638, "weekcard.js:68 function"},
{(const void*)w22657, "weekcard.js:94 function"},
{(const void*)w22669, "weekcard.js:101 function"},
{(const void*)w22683, "weekcard.js:111 function"},
{(const void*)w22752, "weekcard.js:153 over"},
{(const void*)w22760, "weekcard.js:160 function"},
{(const void*)w22764, "weekcard.js:164 function"},
{(const void*)w22794, "weekcard.js:182 function"},
{(const void*)w22872, "storyart.js:51 KITCHEN"},
{(const void*)w22936, "storyart.js:96 live"},
{(const void*)w23037, "storyart.js:143 function"},
{(const void*)w23139, "storyart.js:196 over"},
{(const void*)w23165, "storyart.js:207 cross"},
{(const void*)w23207, "storyart.js:220 function"},
{(const void*)w23243, "storyart.js:232 live"},
{(const void*)w23309, "roadpages.js:27 field"},
{(const void*)w23395, "roadcards.js:66 function"},
{(const void*)w23454, "roadcards.js:111 function"},
{(const void*)w23519, "careerview.js:115 function"},
{(const void*)w23532, "careerview.js:130 done"},
{(const void*)w23540, "careerview.js:146 function"},
{(const void*)f23544, "careerview.js:146 look7"},
{(const void*)w23583, "careerview.js:184 home"},
{(const void*)w23617, "careerview.js:214 function"},
{(const void*)w23810, "main.js:273 takes2"},
{(const void*)w23832, "main.js:286 wipeStep"},
{(const void*)w23849, "main.js:301 aUp"},
{(const void*)w24040, "main.js:467 rules"},
{(const void*)w24124, "main.js:547 saved"},
{(const void*)w24140, "main.js:552 hear"},
{(const void*)w24189, "main.js:589 lit7"},
{(const void*)w24298, "main.js:777 function"},
{(const void*)w24327, "main.js:830 show"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
