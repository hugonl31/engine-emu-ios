#include "game.hpp"
// function 19504
Value w181(const Call& c) { (void)c;   const double x02_9784 = num(c.fn->held_()[0]); const double cm_9788 = num(c.fn->held_()[1]); const double W9_9786 = num(c.fn->held_()[2]);  const Value t2564 = listOf(c[0]); Value wx_9859 = element(t2564, 0.0); Value r4_9860 = element(t2564, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_9859) - num(r4_9860)) - 45.0) - x02_9784) / cm_9788)))), Value(Jmin(W9_9786, std::ceil(((num(add(add(wx_9859, r4_9860), Value(45.0))) - x02_9784) / cm_9788))))});
}
// drawHead 19796
Value f195(Value c2_10012, Value J4_10013, Value w_10014, Value o_10015) { Globals& G = *now_; if (missing(o_10015)) o_10015 = Value(object()); 
(void)({ const Value t2751 = c2_10012; invoke(t2751, NM(35), SITE(1264), nullptr, uint32_t(0)); });
(void)({ const Value t2752 = c2_10012; ({ const Value t2753[] = {element(get(J4_10013, NM(255), SITE(1265)), 0.0), element(get(J4_10013, NM(255), SITE(1266)), 1.0)}; invoke(t2752, NM(187), SITE(1267), t2753, uint32_t(2)); }); });
(void)({ const Value t2754 = c2_10012; ({ const Value t2755[] = {({ Value t2757 = get(J4_10013, NM(256), SITE(1268)); add(t2757, ({ const Value t2756 = get(o_10015, NM(278), SITE(1269)); truthy(t2756) ? t2756 : Value(0.0); })); })}; invoke(t2754, NM(279), SITE(1270), t2755, uint32_t(1)); }); });
Value F6_10016 = call(G.FACE_648, undefined, nullptr, uint32_t(0));
if (truthy(get(o_10015, NM(280), SITE(1271)))) {
{
(void)({ const Value t2758 = c2_10012; ({ const Value t2759[] = {Value(0.94), Value(0.94)}; invoke(t2758, NM(188), SITE(1272), t2759, uint32_t(2)); }); });
(void)f196(element(get(o_10015, NM(280), SITE(1273)), 0.0), o_10015, c2_10012);
(void)({ Value t2760 = element(get(o_10015, NM(280), SITE(1274)), 0.0); f197(t2760, get(w_10014, NM(281), SITE(1275)), o_10015, c2_10012); });
if (!truthy(get(o_10015, NM(212), SITE(1276)))) {
(void)({ Value t2761 = element(get(o_10015, NM(280), SITE(1277)), 1.0); f197(t2761, get(o_10015, NM(228), SITE(1278)), o_10015, c2_10012); });
}
}
} else {
{
(void)f196(get(F6_10016, NM(255), SITE(1279)), o_10015, c2_10012);
if (truthy(get(o_10015, NM(282), SITE(1280)))) {
(void)({ Value t2762 = get(F6_10016, NM(282), SITE(1281)); f197(t2762, get(w_10014, NM(283), SITE(1282)), o_10015, c2_10012); });
}
(void)({ Value t2763 = get(F6_10016, NM(255), SITE(1283)); f197(t2763, get(w_10014, NM(284), SITE(1284)), o_10015, c2_10012); });
if (truthy(get(o_10015, NM(212), SITE(1285)))) {
{
(void)f197(get(F6_10016, NM(283), SITE(1286)), undefined, o_10015, c2_10012);
(void)({ const Value t2764 = c2_10012; invoke(t2764, NM(40), SITE(1287), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(get(o_10015, NM(285), SITE(1288)))) {
{
(void)({ Value t2765 = (truthy(get(o_10015, NM(286), SITE(1291))) ? get(F6_10016, NM(286), SITE(1289)) : get(F6_10016, NM(287), SITE(1290))); f197(t2765, get(o_10015, NM(228), SITE(1292)), o_10015, c2_10012); });
}
}
if (truthy(get(w_10014, NM(281), SITE(1293)))) {
{
(void)f196(get(F6_10016, NM(288), SITE(1294)), o_10015, c2_10012);
(void)({ Value t2766 = get(F6_10016, NM(288), SITE(1295)); f197(t2766, get(w_10014, NM(281), SITE(1296)), o_10015, c2_10012); });
}
} else {
(void)({ Value t2767 = get(F6_10016, NM(283), SITE(1297)); f197(t2767, get(w_10014, NM(283), SITE(1298)), o_10015, c2_10012); });
}
if (truthy(({ const Value t2768 = get(o_10015, NM(285), SITE(1299)); !truthy(t2768) ? t2768 : Value(!truthy(get(w_10014, NM(281), SITE(1300)))); }))) {
{
(void)({ const Value t2769 = c2_10012; const Value t2771 = get(t2769, NM(30), SITE(1301)); const double t2772 = (num(t2771) * 0.8); set(t2769, NM(30), Value(t2772), SITE(1302)); t2772; });
(void)({ Value t2773 = get(F6_10016, NM(144), SITE(1303)); f197(t2773, get(w_10014, NM(284), SITE(1304)), o_10015, c2_10012); });
}
}
}
}
(void)({ const Value t2774 = c2_10012; invoke(t2774, NM(40), SITE(1305), nullptr, uint32_t(0)); });
return undefined;
}
// put7 20307
Value f236(double dy_10297, double w_10298, Value col_10299, double a2_10300, Value A3_10286, Value c2_10284, Value tone3_10287, Value l_10290, Value n3_10292) { if (missing(a2_10300)) a2_10300 = 1.0; 
(void)({ const double t3253 = (num(A3_10286) * a2_10300); set(c2_10284, NM(30), Value(t3253), SITE(1605)); t3253; });
(void)({ const Value t3255 = ({ const Value t3254[] = {col_10299}; call(tone3_10287, undefined, t3254, uint32_t(1)); }); set(c2_10284, NM(289), t3255, SITE(1606)); t3255; });
(void)({ const double t3256 = w_10298; set(c2_10284, NM(290), Value(t3256), SITE(1607)); t3256; });
(void)f235(dy_10297, c2_10284, l_10290, n3_10292);
(void)({ const Value t3257 = c2_10284; invoke(t3257, NM(291), SITE(1608), nullptr, uint32_t(0)); });
return undefined;
}
// at19 23472
Value f245(double i2_10390, Value loop2_10383, Value pts3_10382, Value n3_10384) { 
return (truthy(loop2_10383) ? element(pts3_10382, Jmod(num(add(Value(i2_10390), n3_10384)), num(n3_10384))) : element(pts3_10382, i2_10390));
}
// ring7 24489
Value f332(double r0_10939, double r12_10940, Value f3_10941, Value ctx_10721) { Globals& G = *now_; 
(void)({ const Value t4908 = ctx_10721; invoke(t4908, NM(119), SITE(2887), nullptr, uint32_t(0)); });
(void)({ const Value t4909 = ctx_10721; ({ const Value t4910[] = {Value(0.0), Value(0.0), Value(r12_10940), Value(0.0), Value(G.TAU6_678)}; invoke(t4909, NM(275), SITE(2888), t4910, uint32_t(5)); }); });
if (truthy(r0_10939)) {
{
(void)({ const Value t4911 = ctx_10721; ({ const Value t4912[] = {Value(r0_10939), Value(0.0)}; invoke(t4911, NM(326), SITE(2889), t4912, uint32_t(2)); }); });
(void)({ const Value t4913 = ctx_10721; ({ const Value t4914[] = {Value(0.0), Value(0.0), Value(r0_10939), Value(0.0), Value(G.TAU6_678), Value(true)}; invoke(t4913, NM(275), SITE(2890), t4914, uint32_t(6)); }); });
}
}
(void)({ const Value t4915 = f3_10941; set(ctx_10721, NM(27), t4915, SITE(2891)); t4915; });
(void)({ const Value t4916 = ctx_10721; ({ const Value t4917[] = {TX(194)}; invoke(t4916, NM(204), SITE(2892), t4917, uint32_t(1)); }); });
return undefined;
}
// still13 24774
Value f339(Value f3_11014, Value ctx_10721, double turn8_11006) { 
(void)({ const Value t5268 = ctx_10721; invoke(t5268, NM(35), SITE(3134), nullptr, uint32_t(0)); });
(void)({ const Value t5269 = ctx_10721; ({ const Value t5270[] = {Value(turn8_11006)}; invoke(t5269, NM(279), SITE(3135), t5270, uint32_t(1)); }); });
(void)call(f3_11014, undefined, nullptr, uint32_t(0));
(void)({ const Value t5271 = ctx_10721; invoke(t5271, NM(40), SITE(3136), nullptr, uint32_t(0)); });
return undefined;
}
// wheel6 24960
Value f351(Value w_11061, Value n3_11062, Value o_10726, Value ctx_10721, Value roll5_10748, Value dir_10730, Value p_10729, Value lv_10734, double W9_10746, double u_10747, Value base11_10749, Value P15_10738, Value rubber2_10761, Value ink2_10740, Value tone3_10739, double fin2_10736, Value a2_10727, bool bare6_10737, bool tiny_10745) { Globals& G = *now_; 
if (truthy(({ const bool t5419 = (less(n3_11062, Value(0.0), 1) && equal(n3_11062, get(o_10726, NM(441), SITE(3238)))); t5419 ? Value(t5419) : ({ Value t5416; t5416 = ({ const Value t5417 = get(o_10726, NM(442), SITE(3239)); if (t5417.none()) goto L5415; ({ const Value t5418[] = {n3_11062}; invoke(t5417, NM(443), SITE(3240), t5418, uint32_t(1)); }); }); L5415: t5416; }); }))) {
return undefined;
}
bool burst_11063 = equal(n3_11062, get(o_10726, NM(212), SITE(3241))); double low9_11064 = (burst_11063 ? (Jmax(0.0, (({ Value t5420 = get(w_11061, NM(61), SITE(3242)); (num(t5420) - num(get(w_11061, NM(68), SITE(3243)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t5421 = ctx_10721; invoke(t5421, NM(35), SITE(3244), nullptr, uint32_t(0)); });
(void)({ const Value t5422 = ctx_10721; ({ const Value t5423[] = {Value((num(get(w_11061, NM(7), SITE(3245))) * 100.0)), Value(((num(get(w_11061, NM(61), SITE(3246))) * 100.0) - low9_11064))}; invoke(t5422, NM(187), SITE(3247), t5423, uint32_t(2)); }); });
double R6_11065 = (num(get(w_11061, NM(61), SITE(3248))) * 100.0); double r4_11066 = (num(get(w_11061, NM(68), SITE(3249))) * 100.0);
(void)({ const Value t5424 = ctx_10721; invoke(t5424, NM(119), SITE(3250), nullptr, uint32_t(0)); });
if (burst_11063) {
{
double N8_11077 = 26.0; double q2_11078 = (num((truthy(n3_11062) ? ({ const Value t5425 = get(o_10726, NM(444), SITE(3251)); !t5425.none() ? t5425 : roll5_10748; }) : roll5_10748)) * num(dir_10730)); double floor9_11079 = (low9_11064 - R6_11065);
{ double m3_11083 = 0.0;
for (; (m3_11083 < N8_11077); (m3_11083 = (m3_11083 + 1.0))) {
{
double e_11084 = ((-q2_11078) + (({ double t5427 = m3_11083; (t5427 * G.TAU6_678); }) / N8_11077)); double l2_11085 = (r4_11066 + ((R6_11065 - r4_11066) * ((Jmod(m3_11083, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f352(m3_11083))))));
(void)({ const Value t5428 = ctx_10721; ({ const Value t5429[] = {Value((std::cos(e_11084) * l2_11085)), Value(Jmax(floor9_11079, (std::sin(e_11084) * l2_11085)))}; invoke(t5428, NM(276), SITE(3252), t5429, uint32_t(2)); }); });
}
} }
(void)({ const Value t5430 = ctx_10721; invoke(t5430, NM(277), SITE(3253), nullptr, uint32_t(0)); });
(void)({ const Value t5431 = ctx_10721; ({ const Value t5432[] = {Value(((-r4_11066) * 1.02)), Value(floor9_11079)}; invoke(t5431, NM(326), SITE(3254), t5432, uint32_t(2)); }); });
(void)({ const Value t5433 = ctx_10721; ({ const Value t5434[] = {Value(((-r4_11066) * 1.06)), Value((floor9_11079 + 5.5)), Value(((-r4_11066) * 0.7)), Value((floor9_11079 + 6.0))}; invoke(t5433, NM(327), SITE(3255), t5434, uint32_t(4)); }); });
(void)({ const Value t5435 = ctx_10721; ({ const Value t5436[] = {Value((r4_11066 * 0.7)), Value((floor9_11079 + 6.0))}; invoke(t5435, NM(276), SITE(3256), t5436, uint32_t(2)); }); });
(void)({ const Value t5437 = ctx_10721; ({ const Value t5438[] = {Value((r4_11066 * 1.06)), Value((floor9_11079 + 5.5)), Value((r4_11066 * 1.02)), Value(floor9_11079)}; invoke(t5437, NM(327), SITE(3257), t5438, uint32_t(4)); }); });
(void)({ const Value t5439 = ctx_10721; invoke(t5439, NM(277), SITE(3258), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t5441 = ({ const Value t5440 = get(element(get(p_10729, NM(367), SITE(3259)), n3_11062), NM(346), SITE(3260)); !truthy(t5440) ? t5440 : Value(equal(get(w_11061, NM(83), SITE(3261)), TX(442))); }); !truthy(t5441) ? t5441 : lv_10734; }))) {
{
(void)({ const Value t5442 = ctx_10721; invoke(t5442, NM(35), SITE(3262), nullptr, uint32_t(0)); });
(void)({ const Value t5443 = ctx_10721; ({ const Value t5444[] = {Value(((-num(roll5_10748)) * num(dir_10730)))}; invoke(t5443, NM(279), SITE(3263), t5444, uint32_t(1)); }); });
(void)({ const Value t5445[] = {ctx_10721, Value(R6_11065)}; call(G.knobs_705, undefined, t5445, uint32_t(2)); });
(void)({ const Value t5446 = ctx_10721; invoke(t5446, NM(40), SITE(3264), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5447 = ctx_10721; ({ const Value t5448[] = {Value(0.0), Value(0.0), Value(Jmax(r4_11066, (R6_11065 - ((W9_10746 / u_10747) / 2.0)))), Value(0.0), Value(G.TAU6_678)}; invoke(t5447, NM(275), SITE(3265), t5448, uint32_t(5)); }); });
}
}
Value see3_11067 = get(element(get(p_10729, NM(367), SITE(3266)), n3_11062), NM(346), SITE(3267));
if (truthy(see3_11067)) {
{
(void)({ const Value t5449 = ctx_10721; ({ const Value t5450[] = {Value((r4_11066 - 0.4)), Value(0.0)}; invoke(t5449, NM(326), SITE(3268), t5450, uint32_t(2)); }); });
(void)({ const Value t5451 = ctx_10721; ({ const Value t5452[] = {Value(0.0), Value(0.0), Value((r4_11066 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5451, NM(275), SITE(3269), t5452, uint32_t(5)); }); });
}
}
(void)({ const Value t5453 = G.TYRE_682; set(ctx_10721, NM(27), t5453, SITE(3270)); t5453; });
(void)({ const Value t5454 = base11_10749; set(ctx_10721, NM(30), t5454, SITE(3271)); t5454; });
(void)({ const Value t5455 = ctx_10721; ({ const Value t5456[] = {(truthy(see3_11067) ? TX(194) : TX(443))}; invoke(t5455, NM(204), SITE(3272), t5456, uint32_t(1)); }); });
(void)({ const Value t5458 = (truthy(P15_10738) ? ({ const Value t5457[] = {Value(R6_11065)}; call(rubber2_10761, undefined, t5457, uint32_t(1)); }) : ink2_10740); set(ctx_10721, NM(289), t5458, SITE(3273)); t5458; });
(void)f303(Value((W9_10746 * 0.85)), Value(0.8), u_10747, ctx_10721, base11_10749);
(void)({ const Value t5459 = ctx_10721; invoke(t5459, NM(291), SITE(3274), nullptr, uint32_t(0)); });
(void)({ const Value t5462 = (truthy(P15_10738) ? ({ const Value t5460[] = {({ const Value t5461[] = {get(P15_10738, NM(68), SITE(3275)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5461, uint32_t(3)); })}; call(tone3_10739, undefined, t5460, uint32_t(1)); }) : ink2_10740); set(ctx_10721, NM(289), t5462, SITE(3276)); t5462; });
if (truthy(({ const Value t5465 = ({ const Value t5464 = ({ const Value t5463 = P15_10738; !truthy(t5463) ? t5463 : lv_10734; }); !truthy(t5464) ? t5464 : Value(!burst_11063); }); !truthy(t5465) ? t5465 : Value(((R6_11065 - r4_11066) > 2.0)); }))) {
{
Value g_11086 = ({ const Value t5466 = ctx_10721; ({ const Value t5467[] = {Value(0.0), Value(0.0), Value(r4_11066), Value(0.0), Value(0.0), Value(R6_11065)}; invoke(t5466, NM(44), SITE(3277), t5467, uint32_t(6)); }); });
for (Walk t5468(listed({listed({Value(0.0), TX(444)}), listed({Value(0.12), TX(414)}), listed({Value(0.42), TX(445)}), listed({Value(0.66), TX(446)}), listed({Value(0.8), TX(447)}), listed({Value(0.9), TX(448)}), listed({Value(1.0), TX(404)})})); t5468.next();) { const Value t5469 = listOf(t5468.now()); Value t_11087 = element(t5469, 0.0); Value h4_11088 = element(t5469, 1.0);
(void)({ const Value t5470 = g_11086; ({ const Value t5471[] = {t_11087, ({ const Value t5472[] = {h4_11088}; call(tone3_10739, undefined, t5472, uint32_t(1)); })}; invoke(t5470, NM(45), SITE(3278), t5471, uint32_t(2)); }); });
}
(void)({ const Value t5473 = ctx_10721; invoke(t5473, NM(119), SITE(3279), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = ctx_10721; ({ const Value t5475[] = {Value(0.0), Value(0.0), Value((R6_11065 - 0.4)), Value(0.0), Value(G.TAU6_678)}; invoke(t5474, NM(275), SITE(3280), t5475, uint32_t(5)); }); });
(void)({ const Value t5476 = ctx_10721; ({ const Value t5477[] = {Value(r4_11066), Value(0.0)}; invoke(t5476, NM(326), SITE(3281), t5477, uint32_t(2)); }); });
(void)({ const Value t5478 = ctx_10721; ({ const Value t5479[] = {Value(0.0), Value(0.0), Value(r4_11066), Value(0.0), Value(G.TAU6_678)}; invoke(t5478, NM(275), SITE(3282), t5479, uint32_t(5)); }); });
(void)({ const double t5481 = ({ double t5480 = (num(base11_10749) * (equal(lv_10734, Value(2.0)) ? 1.0 : 0.8)); (t5480 * (truthy(see3_11067) ? 0.8 : 1.0)); }); set(ctx_10721, NM(30), Value(t5481), SITE(3283)); t5481; });
(void)({ const Value t5482 = g_11086; set(ctx_10721, NM(27), t5482, SITE(3284)); t5482; });
(void)({ const Value t5483 = ctx_10721; ({ const Value t5484[] = {TX(194)}; invoke(t5483, NM(204), SITE(3285), t5484, uint32_t(1)); }); });
if (equal(lv_10734, Value(2.0))) {
{
(void)({ const Value t5485 = ctx_10721; invoke(t5485, NM(119), SITE(3286), nullptr, uint32_t(0)); });
(void)({ const Value t5486 = ctx_10721; ({ const Value t5487[] = {Value(0.0), Value(0.0), Value((r4_11066 + ((R6_11065 - r4_11066) * 0.72))), Value(0.0), Value(G.TAU6_678)}; invoke(t5486, NM(275), SITE(3287), t5487, uint32_t(5)); }); });
(void)f303(Value(0.7), Value((0.3 * fin2_10736)), u_10747, ctx_10721, base11_10749);
(void)({ const Value t5489 = ({ const Value t5488[] = {TX(449)}; call(tone3_10739, undefined, t5488, uint32_t(1)); }); set(ctx_10721, NM(289), t5489, SITE(3288)); t5489; });
(void)({ const Value t5490 = ctx_10721; invoke(t5490, NM(291), SITE(3289), nullptr, uint32_t(0)); });
(void)({ const Value t5493 = ({ const Value t5491[] = {({ const Value t5492[] = {get(P15_10738, NM(68), SITE(3290)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5492, uint32_t(3)); })}; call(tone3_10739, undefined, t5491, uint32_t(1)); }); set(ctx_10721, NM(289), t5493, SITE(3291)); t5493; });
}
}
}
}
if (truthy(({ const Value t5495 = ({ const bool t5494 = equal(get(w_11061, NM(83), SITE(3292)), TX(92)); !t5494 ? Value(t5494) : P15_10738; }); !truthy(t5495) ? t5495 : Value(!burst_11063); }))) {
{
(void)({ const Value t5496 = ctx_10721; invoke(t5496, NM(119), SITE(3293), nullptr, uint32_t(0)); });
(void)({ const Value t5497 = ctx_10721; ({ const Value t5498[] = {Value(0.0), Value(0.0), Value((((R6_11065 * 0.86) + r4_11066) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5497, NM(275), SITE(3294), t5498, uint32_t(5)); }); });
(void)({ const double t5499 = ((R6_11065 * 0.86) - r4_11066); set(ctx_10721, NM(290), Value(t5499), SITE(3295)); t5499; });
(void)({ const Value t5500 = base11_10749; set(ctx_10721, NM(30), t5500, SITE(3296)); t5500; });
(void)({ const Value t5502 = ({ const Value t5501[] = {TX(450)}; call(tone3_10739, undefined, t5501, uint32_t(1)); }); set(ctx_10721, NM(289), t5502, SITE(3297)); t5502; });
(void)({ const Value t5503 = ctx_10721; invoke(t5503, NM(291), SITE(3298), nullptr, uint32_t(0)); });
(void)({ const Value t5506 = ({ const Value t5504[] = {({ const Value t5505[] = {get(P15_10738, NM(68), SITE(3299)), TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5505, uint32_t(3)); })}; call(tone3_10739, undefined, t5504, uint32_t(1)); }); set(ctx_10721, NM(289), t5506, SITE(3300)); t5506; });
}
} else {
if (truthy(({ const Value t5508 = ({ const bool t5507 = equal(get(w_11061, NM(83), SITE(3301)), TX(92)); !t5507 ? Value(t5507) : lv_10734; }); !truthy(t5508) ? t5508 : Value(!burst_11063); }))) {
{
(void)({ const Value t5509 = ctx_10721; invoke(t5509, NM(119), SITE(3302), nullptr, uint32_t(0)); });
(void)({ const Value t5510 = ctx_10721; ({ const Value t5511[] = {Value(0.0), Value(0.0), Value((((R6_11065 * 0.86) + r4_11066) / 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5510, NM(275), SITE(3303), t5511, uint32_t(5)); }); });
(void)({ const double t5512 = ((R6_11065 * 0.86) - r4_11066); set(ctx_10721, NM(290), Value(t5512), SITE(3304)); t5512; });
(void)({ const double t5513 = (num(base11_10749) * 0.2); set(ctx_10721, NM(30), Value(t5513), SITE(3305)); t5513; });
(void)({ const Value t5514 = ctx_10721; invoke(t5514, NM(291), SITE(3306), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t5517 = ({ const Value t5516 = ({ const bool t5515 = equal(get(w_11061, NM(83), SITE(3307)), TX(442)); !t5515 ? Value(t5515) : lv_10734; }); !truthy(t5516) ? t5516 : Value(!burst_11063); }); !truthy(t5517) ? t5517 : Value(!truthy(see3_11067)); }))) {
{
(void)({ const Value t5518 = ctx_10721; invoke(t5518, NM(35), SITE(3308), nullptr, uint32_t(0)); });
(void)({ const Value t5519 = ctx_10721; ({ const Value t5520[] = {Value(((-num(roll5_10748)) * num(dir_10730)))}; invoke(t5519, NM(279), SITE(3309), t5520, uint32_t(1)); }); });
(void)({ const Value t5521 = ctx_10721; invoke(t5521, NM(119), SITE(3310), nullptr, uint32_t(0)); });
(void)({ const Value t5522 = ctx_10721; ({ const Value t5523[] = {Value(0.0), Value(0.0), Value((R6_11065 - 1.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t5522, NM(275), SITE(3311), t5523, uint32_t(5)); }); });
(void)({ const Value t5524 = ctx_10721; ({ const Value t5525[] = {listed({Value(2.2), Value(3.4)})}; invoke(t5524, NM(445), SITE(3312), t5525, uint32_t(1)); }); });
(void)({ const double t5526 = 2.6; set(ctx_10721, NM(290), Value(t5526), SITE(3313)); t5526; });
(void)({ const Value t5527 = TX(241); set(ctx_10721, NM(325), t5527, SITE(3314)); t5527; });
(void)({ const double t5528 = (num(base11_10749) * 0.45); set(ctx_10721, NM(30), Value(t5528), SITE(3315)); t5528; });
(void)({ const Value t5529 = ctx_10721; invoke(t5529, NM(291), SITE(3316), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = ctx_10721; invoke(t5530, NM(40), SITE(3317), nullptr, uint32_t(0)); });
}
}
bool lead_11068 = (less(n3_11062, Value(0.0), 1) && equal(n3_11062, Value((num(lengthOf(get(a2_10727, NM(236), SITE(3318)), SITE(3319))) - 1.0)))); Value angle_11069 = ((lead_11068 && ({ Value t5532 = get(o_10726, NM(444), SITE(3324)); !equal(t5532, ({ 0.0; undefined; })); })) ? get(o_10726, NM(444), SITE(3320)) : Value(({ double t5531 = (num(roll5_10748) * num(get(element(get(a2_10727, NM(236), SITE(3321)), 0.0), NM(61), SITE(3322)))); (t5531 / num(get(w_11061, NM(61), SITE(3323)))); })));
(void)({ Value t5534; t5534 = ({ const Value t5535 = G.drawCar_7298; const Value t5536 = get(t5535, NM(446), SITE(3325)); if (t5536.none()) goto L5533; ({ const Value t5537[] = {n3_11062, angle_11069, (lead_11068 ? ({ const Value t5538 = get(o_10726, NM(447), SITE(3326)); !t5538.none() ? t5538 : get(o_10726, NM(448), SITE(3327)); }) : get(o_10726, NM(448), SITE(3328)))}; call(t5536, t5535, t5537, uint32_t(3)); }); }); L5533: t5534; });
(void)({ const Value t5539 = ctx_10721; ({ const Value t5540[] = {Value(((-num(angle_11069)) * num(dir_10730)))}; invoke(t5539, NM(279), SITE(3329), t5540, uint32_t(1)); }); });
if (truthy(({ const Value t5541 = see3_11067; !truthy(t5541) ? t5541 : P15_10738; }))) {
{
(void)({ Value t5544 = element(get(p_10729, NM(367), SITE(3330)), n3_11062); Value t5545 = ({ const Value t5543 = (lead_11068 ? ({ const Value t5542 = get(o_10726, NM(447), SITE(3331)); !t5542.none() ? t5542 : get(o_10726, NM(448), SITE(3332)); }) : get(o_10726, NM(448), SITE(3333))); truthy(t5543) ? t5543 : Value(0.0); }); f338(t5544, r4_11066, t5545, (num(angle_11069) * num(dir_10730)), ctx_10721, tone3_10739, u_10747, base11_10749, lv_10734, fin2_10736, P15_10738); });
(void)({ const Value t5546 = ctx_10721; invoke(t5546, NM(40), SITE(3334), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5547 = ctx_10721; ({ const Value t5548[] = {Value(r4_11066), Value(r4_11066)}; invoke(t5547, NM(188), SITE(3335), t5548, uint32_t(2)); }); });
double l_11070 = (1.0 / (u_10747 * r4_11066)); Value metal_11071 = ({ const Value t5549 = P15_10738; !truthy(t5549) ? t5549 : (truthy(get(P15_10738, NM(110), SITE(3338))) ? get(P15_10738, NM(68), SITE(3336)) : get(P15_10738, NM(68), SITE(3337))); });
if (((r4_11066 * u_10747) > 1.6)) {
{
(void)({ const Value t5550 = ctx_10721; invoke(t5550, NM(119), SITE(3339), nullptr, uint32_t(0)); });
(void)({ const Value t5551 = ctx_10721; ({ const Value t5552[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5551, NM(275), SITE(3340), t5552, uint32_t(5)); }); });
(void)({ const double t5553 = ((equal(lv_10734, Value(2.0)) ? 0.9 : 0.8) * l_11070); set(ctx_10721, NM(290), Value(t5553), SITE(3341)); t5553; });
(void)({ const double t5554 = (num(base11_10749) * 0.7); set(ctx_10721, NM(30), Value(t5554), SITE(3342)); t5554; });
(void)({ const Value t5555 = ctx_10721; invoke(t5555, NM(291), SITE(3343), nullptr, uint32_t(0)); });
}
}
Value sp_11072 = element(get(p_10729, NM(367), SITE(3344)), n3_11062); bool fine2_11073 = (equal(lv_10734, Value(2.0)) || ((r4_11066 * u_10747) > G.NEAR_677));
if (truthy(({ const Value t5557 = ({ const Value t5556 = P15_10738; !truthy(t5556) ? t5556 : element(sp_11072, 2.0); }); !truthy(t5557) ? t5557 : Value(fine2_11073); }))) {
(void)f334(sp_11072, metal_11071, roll5_10748, dir_10730, base11_10749, ctx_10721, o_10726, tone3_10739, lv_10734, fin2_10736, P15_10738);
} else {
if (truthy(({ const Value t5559 = ({ const Value t5558 = P15_10738; !truthy(t5558) ? t5558 : Value(fine2_11073); }); !truthy(t5559) ? t5559 : get(sp_11072, NM(345), SITE(3345)); }))) {
(void)f331(sp_11072, metal_11071, l_11070, ({ const Value t5561 = (lead_11068 ? ({ const Value t5560 = get(o_10726, NM(447), SITE(3346)); !t5560.none() ? t5560 : get(o_10726, NM(448), SITE(3347)); }) : get(o_10726, NM(448), SITE(3348))); truthy(t5561) ? t5561 : Value(0.0); }), ctx_10721, tone3_10739, base11_10749, o_10726, roll5_10748, dir_10730);
} else {
if (truthy(({ const Value t5562 = P15_10738; !truthy(t5562) ? t5562 : Value(fine2_11073); }))) {
{
(void)({ const Value t5563 = ctx_10721; invoke(t5563, NM(119), SITE(3349), nullptr, uint32_t(0)); });
(void)({ const Value t5564 = ctx_10721; ({ const Value t5565[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5564, NM(275), SITE(3350), t5565, uint32_t(5)); }); });
(void)({ const Value t5568 = ({ const Value t5566[] = {({ const Value t5567[] = {TX(451), metal_11071, Value(0.16)}; call(G.mix4_712, undefined, t5567, uint32_t(3)); })}; call(tone3_10739, undefined, t5566, uint32_t(1)); }); set(ctx_10721, NM(27), t5568, SITE(3351)); t5568; });
(void)({ const Value t5569 = base11_10749; set(ctx_10721, NM(30), t5569, SITE(3352)); t5569; });
(void)({ const Value t5570 = ctx_10721; invoke(t5570, NM(204), SITE(3353), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5572 = ({ const Value t5571 = P15_10738; !truthy(t5571) ? t5571 : element(sp_11072, 2.0); }); !truthy(t5572) ? t5572 : Value(fine2_11073); }))) {
} else {
if (truthy(({ const Value t5573 = element(sp_11072, 2.0); !truthy(t5573) ? t5573 : Value(fine2_11073); }))) {
{
(void)({ const Value t5574 = ctx_10721; invoke(t5574, NM(119), SITE(3354), nullptr, uint32_t(0)); });
(void)({ const Value t5575 = ctx_10721; ({ const Value t5576[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5575, NM(275), SITE(3355), t5576, uint32_t(5)); }); });
(void)({ const Value t5577 = base11_10749; set(ctx_10721, NM(30), t5577, SITE(3356)); t5577; });
(void)({ const Value t5578 = (bare6_10737 ? TX(308) : G.RIM_684); set(ctx_10721, NM(27), t5578, SITE(3357)); t5578; });
(void)({ const Value t5579 = ctx_10721; invoke(t5579, NM(204), SITE(3358), nullptr, uint32_t(0)); });
if ((!bare6_10737 && less(element(sp_11072, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t5580 = G.VOID_683; set(ctx_10721, NM(27), t5580, SITE(3359)); t5580; });
(void)({ const Value t5581 = ctx_10721; ({ const Value t5582[] = {element(sp_11072, 0.0)}; invoke(t5581, NM(204), SITE(3360), t5582, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t5586 = ({ const Value t5584 = ({ const Value t5583 = P15_10738; !truthy(t5583) ? t5583 : element(sp_11072, 2.0); }); !truthy(t5584) ? t5584 : Value(fine2_11073); }); !truthy(t5586) ? t5586 : Value(!truthy((lead_11068 ? ({ const Value t5585 = get(o_10726, NM(447), SITE(3361)); !t5585.none() ? t5585 : get(o_10726, NM(448), SITE(3362)); }) : get(o_10726, NM(448), SITE(3363))))); }))) {
(void)({ const Value t5587 = TX(397); set(ctx_10721, NM(289), t5587, SITE(3364)); t5587; });
}
(void)({ const double t5588 = ((equal(lv_10734, Value(2.0)) ? 0.8 : 0.75) * l_11070); set(ctx_10721, NM(290), Value(t5588), SITE(3365)); t5588; });
double strong_11074 = (num(base11_10749) * (truthy(lv_10734) ? (truthy(element(sp_11072, 2.0)) ? 0.8 : 0.7) : (tiny_10745 ? 0.4 : 0.55))); Value blur3_11075 = ({ const Value t5590 = (lead_11068 ? ({ const Value t5589 = get(o_10726, NM(447), SITE(3366)); !t5589.none() ? t5589 : get(o_10726, NM(448), SITE(3367)); }) : get(o_10726, NM(448), SITE(3368))); truthy(t5590) ? t5590 : Value(0.0); });
double small11_11076 = (truthy(({ const Value t5594 = ({ const Value t5593 = P15_10738; !truthy(t5593) ? t5593 : Value(!fine2_11073); }); !truthy(t5594) ? t5594 : Value(((r4_11066 * u_10747) > 1.6)); })) ? (truthy(({ const Value t5591 = regex(TX(453), ""); ({ const Value t5592[] = {get(w_11061, NM(83), SITE(3371))}; invoke(t5591, NM(72), SITE(3372), t5592, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_11061, NM(83), SITE(3370)), TX(452)) ? 2.0 : (truthy(get(sp_11072, NM(345), SITE(3369))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t5596 = ({ const Value t5595 = P15_10738; !truthy(t5595) ? t5595 : Value(fine2_11073); }); !truthy(t5596) ? t5596 : get(sp_11072, NM(345), SITE(3373)); }))) {
} else {
if (truthy(blur3_11075)) {
{
(void)({ const Value t5597 = ctx_10721; invoke(t5597, NM(119), SITE(3374), nullptr, uint32_t(0)); });
(void)({ const Value t5598 = ctx_10721; ({ const Value t5599[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU6_678)}; invoke(t5598, NM(275), SITE(3375), t5599, uint32_t(5)); }); });
(void)({ const Value t5600 = ink2_10740; set(ctx_10721, NM(27), t5600, SITE(3376)); t5600; });
(void)({ const double t5601 = ((num(base11_10749) * 0.13) * num(blur3_11075)); set(ctx_10721, NM(30), Value(t5601), SITE(3377)); t5601; });
(void)({ const Value t5602 = ctx_10721; invoke(t5602, NM(204), SITE(3378), nullptr, uint32_t(0)); });
(void)({ const Value t5603 = ctx_10721; invoke(t5603, NM(119), SITE(3379), nullptr, uint32_t(0)); });
for (Walk t5604(listed({Value(0.34), Value(0.66)})); t5604.next();) { Value q2_11089 = t5604.now();
{
(void)({ const Value t5605 = ctx_10721; ({ const Value t5606[] = {q2_11089, Value(0.0)}; invoke(t5605, NM(326), SITE(3380), t5606, uint32_t(2)); }); });
(void)({ const Value t5607 = ctx_10721; ({ const Value t5608[] = {Value(0.0), Value(0.0), q2_11089, Value(0.0), Value(G.TAU6_678)}; invoke(t5607, NM(275), SITE(3381), t5608, uint32_t(5)); }); });
}
}
(void)({ const double t5609 = ((strong_11074 * 0.34) * num(blur3_11075)); set(ctx_10721, NM(30), Value(t5609), SITE(3382)); t5609; });
(void)({ const Value t5610 = ctx_10721; invoke(t5610, NM(291), SITE(3383), nullptr, uint32_t(0)); });
if (less(blur3_11075, Value(0.99), 0)) {
for (Walk t5611(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t5611.next();) { const Value t5612 = listOf(t5611.now()); Value a3_11090 = element(t5612, 0.0); Value q2_11091 = element(t5612, 1.0);
{
(void)({ const Value t5613 = ctx_10721; invoke(t5613, NM(35), SITE(3384), nullptr, uint32_t(0)); });
(void)({ const Value t5614 = ctx_10721; ({ const Value t5615[] = {Value(((num(a3_11090) * num(dir_10730)) * num(blur3_11075)))}; invoke(t5614, NM(279), SITE(3385), t5615, uint32_t(1)); }); });
(void)({ const double t5617 = ({ double t5616 = (strong_11074 * (1.0 - num(blur3_11075))); (t5616 * num((truthy(a3_11090) ? q2_11091 : Value((1.0 - (0.4 * num(blur3_11075))))))); }); set(ctx_10721, NM(30), Value(t5617), SITE(3386)); t5617; });
(void)({ const Value t5618 = ctx_10721; ({ const Value t5619[] = {element(sp_11072, (fine2_11073 ? 0.0 : 1.0))}; invoke(t5618, NM(291), SITE(3387), t5619, uint32_t(1)); }); });
(void)({ const Value t5620 = ctx_10721; invoke(t5620, NM(40), SITE(3388), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t5623 = P15_10738; !truthy(t5623) ? t5623 : ({ const Value t5622 = ({ const Value t5621 = element(sp_11072, 4.0); !truthy(t5621) ? t5621 : Value(fine2_11073); }); truthy(t5622) ? t5622 : Value(small11_11076); }); }))) {
{
(void)({ const double t5624 = strong_11074; set(ctx_10721, NM(30), Value(t5624), SITE(3389)); t5624; });
(void)({ const Value t5625 = ctx_10721; ({ const Value t5626[] = {element(sp_11072, (fine2_11073 ? 0.0 : 1.0))}; invoke(t5625, NM(291), SITE(3390), t5626, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_11076)) {
{
bool L5_11092 = (small11_11076 == 1.0);
for (Walk t5627((L5_11092 ? listed({listed({Value(0.93), TX(454)}), listed({Value(0.62), TX(421)}), listed({Value(0.5), TX(455)}), listed({Value(0.2), TX(456)})}) : ((small11_11076 == 3.0) ? listed({listed({Value(0.98), TX(457)}), listed({Value(0.8), TX(421)}), listed({Value(0.2), TX(457)})}) : listed({listed({Value(0.95), TX(395)}), listed({Value(0.6), TX(454)})})))); t5627.next();) { const Value t5628 = listOf(t5627.now()); Value q2_11093 = element(t5628, 0.0); Value h4_11094 = element(t5628, 1.0);
{
(void)({ const Value t5629 = ctx_10721; invoke(t5629, NM(119), SITE(3391), nullptr, uint32_t(0)); });
(void)({ const Value t5630 = ctx_10721; ({ const Value t5631[] = {Value(0.0), Value(0.0), q2_11093, Value(0.0), Value(G.TAU6_678)}; invoke(t5630, NM(275), SITE(3392), t5631, uint32_t(5)); }); });
(void)({ const Value t5633 = ({ const Value t5632[] = {h4_11094}; call(tone3_10739, undefined, t5632, uint32_t(1)); }); set(ctx_10721, NM(27), t5633, SITE(3393)); t5633; });
(void)({ const Value t5634 = base11_10749; set(ctx_10721, NM(30), t5634, SITE(3394)); t5634; });
(void)({ const Value t5635 = ctx_10721; invoke(t5635, NM(204), SITE(3395), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t5639 = ({ const Value t5638 = ({ const Value t5636 = regex(TX(453), ""); ({ const Value t5637[] = {get(w_11061, NM(83), SITE(3396))}; invoke(t5636, NM(72), SITE(3397), t5637, uint32_t(1)); }); }); !truthy(t5638) ? t5638 : P15_10738; }); !truthy(t5639) ? t5639 : Value(fine2_11073); }))) {
(void)({ bool t5640 = equal(get(w_11061, NM(83), SITE(3398)), TX(458)); f346(t5640, l_11070, (num(angle_11069) * num(dir_10730)), blur3_11075, ctx_10721, tone3_10739, base11_10749); });
}
if (truthy(({ const Value t5642 = ({ const bool t5641 = equal(get(w_11061, NM(83), SITE(3399)), TX(452)); !t5641 ? Value(t5641) : P15_10738; }); !truthy(t5642) ? t5642 : Value(fine2_11073); }))) {
{
Value g_11095 = ({ const Value t5643 = ctx_10721; ({ const Value t5644[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t5643, NM(44), SITE(3400), t5644, uint32_t(6)); }); });
(void)({ const Value t5645 = g_11095; ({ const Value t5646[] = {Value(0.0), ({ const Value t5647[] = {TX(459)}; call(tone3_10739, undefined, t5647, uint32_t(1)); })}; invoke(t5645, NM(45), SITE(3401), t5646, uint32_t(2)); }); });
(void)({ const Value t5648 = g_11095; ({ const Value t5649[] = {Value(0.42), ({ const Value t5650[] = {TX(460)}; call(tone3_10739, undefined, t5650, uint32_t(1)); })}; invoke(t5648, NM(45), SITE(3402), t5649, uint32_t(2)); }); });
(void)({ const Value t5651 = g_11095; ({ const Value t5652[] = {Value(0.8), ({ const Value t5653[] = {TX(461)}; call(tone3_10739, undefined, t5653, uint32_t(1)); })}; invoke(t5651, NM(45), SITE(3403), t5652, uint32_t(2)); }); });
(void)({ const Value t5654 = g_11095; ({ const Value t5655[] = {Value(1.0), ({ const Value t5656[] = {TX(455)}; call(tone3_10739, undefined, t5656, uint32_t(1)); })}; invoke(t5654, NM(45), SITE(3404), t5655, uint32_t(2)); }); });
(void)({ const Value t5657 = base11_10749; set(ctx_10721, NM(30), t5657, SITE(3405)); t5657; });
(void)({ const Value t5658 = g_11095; set(ctx_10721, NM(27), t5658, SITE(3406)); t5658; });
(void)({ const Value t5659 = ctx_10721; invoke(t5659, NM(119), SITE(3407), nullptr, uint32_t(0)); });
(void)({ const Value t5660 = ctx_10721; ({ const Value t5661[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU6_678)}; invoke(t5660, NM(275), SITE(3408), t5661, uint32_t(5)); }); });
(void)({ const Value t5662 = ctx_10721; invoke(t5662, NM(204), SITE(3409), nullptr, uint32_t(0)); });
(void)({ const Value t5663 = TX(430); set(ctx_10721, NM(289), t5663, SITE(3410)); t5663; });
(void)({ const double t5664 = (0.8 * l_11070); set(ctx_10721, NM(290), Value(t5664), SITE(3411)); t5664; });
(void)({ const Value t5665 = ctx_10721; invoke(t5665, NM(291), SITE(3412), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5666 = ctx_10721; invoke(t5666, NM(40), SITE(3413), nullptr, uint32_t(0)); });
return undefined;
}
Value w351(const Call& c) { (void)c; const Value o_10726 = c.fn->held_()[0]; const Value ctx_10721 = c.fn->held_()[1]; const Value roll5_10748 = c.fn->held_()[2]; const Value dir_10730 = c.fn->held_()[3]; const Value p_10729 = c.fn->held_()[4]; const Value lv_10734 = c.fn->held_()[5]; const double W9_10746 = num(c.fn->held_()[6]); const double u_10747 = num(c.fn->held_()[7]); const Value base11_10749 = c.fn->held_()[8]; const Value P15_10738 = c.fn->held_()[9]; const Value rubber2_10761 = c.fn->held_()[10]; const Value ink2_10740 = c.fn->held_()[11]; const Value tone3_10739 = c.fn->held_()[12]; const double fin2_10736 = num(c.fn->held_()[13]); const Value a2_10727 = c.fn->held_()[14]; const bool bare6_10737 = truthy(c.fn->held_()[15]); const bool tiny_10745 = truthy(c.fn->held_()[16]); return Value(f351(c[0], c[1], o_10726, ctx_10721, roll5_10748, dir_10730, p_10729, lv_10734, W9_10746, u_10747, base11_10749, P15_10738, rubber2_10761, ink2_10740, tone3_10739, fin2_10736, a2_10727, bare6_10737, tiny_10745)); }
// gust 38904
Value f420(Value s2_11539, double n3_11540, double way4_11541, double seed2_11542, Value f3_11543) { Globals& G = *now_; 
{ Box* j_11544 = box(Value(0.0));
for (bool t6280 = false;; t6280 = true) { if (t6280) { j_11544 = box(j_11544->v); (j_11544->v = Value((num(j_11544->v) + 1.0)));
 } if (!less(j_11544->v, Value(n3_11540), 0)) break;
{
double pace5_11545 = (0.72 + (0.56 * num(({ const Value t6281[] = {Value(seed2_11542), j_11544->v, Value(1.0)}; call(G.hash_268, undefined, t6281, uint32_t(3)); })))); Value p_11546 = ({ double t6285 = ({ double t6283 = (num(s2_11539) * pace5_11545); (t6283 / (way4_11541 * (0.85 + (0.4 * num(({ const Value t6282[] = {Value(seed2_11542), j_11544->v, Value(2.0)}; call(G.hash_268, undefined, t6282, uint32_t(3)); })))))); }); add(Value(t6285), ({ const Value t6284[] = {Value(seed2_11542), j_11544->v, Value(3.0)}; call(G.hash_268, undefined, t6284, uint32_t(3)); })); }); double k_11547 = std::floor(num(p_11546));
(void)({ const Value t6286[] = {Value((num(p_11546) - k_11547)), Value(pace5_11545), Value(function(w421, "", 1, {Value(seed2_11542), Value(reinterpret_cast<uint64_t>(j_11544), 0), Value(k_11547)}, 2)), j_11544->v}; call(f3_11543, undefined, t6286, uint32_t(4)); });
}
} }
return undefined;
}
// lineTo 39493
Value w461(const Call& c) { (void)c; Value self = c.self;  const Value own9_11746 = c.fn->held_()[0]; Box* cur_11749 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11748 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11747 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11803 = c[0]; Value y_11804 = c[1]; 
(void)f454(self, x_11803, y_11804, undefined, cur_11749, subs_11748, M7_11747);
(void)({ const Value t6618 = get(own9_11746, NM(276), SITE(4146)); ({ const Value t6619[] = {self, x_11803, y_11804}; invoke(t6618, NM(516), SITE(4147), t6619, uint32_t(3)); }); });
return undefined;
}
// function 40284
Value w523(const Call& c) { (void)c;   const Value sun_12293 = c.fn->held_()[0]; const Value lo_12294 = c.fn->held_()[1]; const Value hi_12295 = c.fn->held_()[2];  Value g_12296 = c[0]; 
return Value(((equal(element(g_12296, 5.0), sun_12293) && less(element(g_12296, 4.0), lo_12294, 1)) && less(element(g_12296, 4.0), hi_12295, 2)));
}
// function 42685
Value w588(const Call& c) { (void)c;   const Value c2_12805 = c.fn->held_()[0]; const Value x_12801 = c.fn->held_()[1]; const Value m3_12803 = c.fn->held_()[2]; const Value y_12802 = c.fn->held_()[3];  const Value t8649 = listOf(c[0]); Value a2_12841 = element(t8649, 0.0); Value b_12842 = element(t8649, 1.0); Value i_12843 = c[1]; 
return ({ const Value t8650 = c2_12805; const Value t8651 = element(t8650, (truthy(i_12843) ? TX(257) : TX(258))); ({ const Value t8652[] = {f585(a2_12841, x_12801, m3_12803), Value(f586(b_12842, y_12802, m3_12803))}; call(t8651, t8650, t8652, uint32_t(2)); }); });
}
// laneEnds 49059
Value f791(Value a2_13992, Value b_13993, Box* find2_13473, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468, Box* land2_13434, Box* REG_13435) { 
Value out10_13994 = Value(array());
Box* c2_13995 = box(f783(a2_13992, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468));
{ double n3_13996 = 0.0;
for (; truthy(({ const bool t10918 = (n3_13996 < 9.0); !t10918 ? Value(t10918) : c2_13995->v; })); (n3_13996 = (n3_13996 + 1.0))) {
{
Value l_13997 = ({ const Value t10920 = c2_13995->v; Value t10919 = get(t10920, NM(225), SITE(6854)); if (!truthy(t10919)) { t10919 = ({ const Value t10921 = Value(function(w792, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13995), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(land2_13434), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0)}, 2)); call(t10921, undefined, nullptr, uint32_t(0)); }); set(t10920, NM(225), t10919, SITE(6855)); } t10919; });
for (Walk t10922(l_13997); t10922.next();) { Value q2_14007 = t10922.now();
if ((less(get(q2_14007, NM(103), SITE(6856)), a2_13992, 3) && less(get(q2_14007, NM(103), SITE(6857)), b_13993, 2))) {
(void)({ const Value t10923 = out10_13994; ({ const Value t10924[] = {q2_14007}; invoke(t10923, NM(2), SITE(6858), t10924, uint32_t(1)); }); });
}
}
if (less(get(c2_13995->v, NM(101), SITE(6859)), b_13993, 3)) {
break;
}
(void)(c2_13995->v = f783(add(get(c2_13995->v, NM(101), SITE(6860)), Value(1.0)), here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468));
}
} }
return out10_13994;
}
Value w791(const Call& c) { (void)c; Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_13434 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f791(c[0], c[1], find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468, land2_13434, REG_13435)); }
// regionOf 49080
Value f794(Value s2_14008, Box* REG_13435, Box* find2_13473, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { 
return element(REG_13435->v, get(f783(s2_14008, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468), NM(199), SITE(6887)));
}
Value w794(const Call& c) { (void)c; Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f794(c[0], REG_13435, find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); }
// windAt 49112
Value f808(Value s2_14048, Value t_14049, Box* of4_13487, Box* seed2_13432, Box* blend4_13477, Box* REG_13435, Box* find2_13473, Box* EDGE8_13476, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { Globals& G = *now_; 
Value W9_14050 = f798(s2_14048, Value(function(w809, "", 1, {}, 2)), blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); double slow5_14051 = (0.75 + (0.55 * num(({ const Value t11001[] = {seed2_13432->v, Value(81.0), Value(({ double t11002 = (num(s2_14048) / 30000.0); (t11002 + (num(t_14049) * 0.4)); }))}; call(G.noise_269, undefined, t11001, uint32_t(3)); })))); double v_14052 = (num(W9_14050) * (slow5_14051 + (0.18 * num(({ const Value t11003[] = {seed2_13432->v, Value(82.0), Value((num(t_14049) * 220.0))}; call(G.noise_269, undefined, t11003, uint32_t(3)); }))))); double dir_14053 = ({ double t11006 = (250.0 * G.RAD4_1466); (t11006 + (num(({ const Value t11004[] = {seed2_13432->v, Value(83.0), Value(({ double t11005 = (num(s2_14048) / 90000.0); (t11005 + (num(t_14049) * 0.12)); }))}; call(G.noise_269, undefined, t11004, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_14052)), Value(dir_14053), Value((num(W9_14050) * slow5_14051))});
}
Value w808(const Call& c) { (void)c; Box* of4_13487 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_13477 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE8_13476 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f808(c[0], c[1], of4_13487, seed2_13432, blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, N8_13450, chapters_13444, build9_13468)); }
// lid 57308
Value w967(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value c2_15326 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value o_15335 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5]; const Value line10_15330 = c.fn->held_()[6]; const Value area6_15332 = c.fn->held_()[7];   
Value X_15359 = add(x_15337, Value(0.02)); double Y_15360 = (num(y_15338) - 0.15); Value q2_15361 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f964(listed({listed({X_15359, Value((Y_15360 + 0.06))}), listed({x_15337, y_15338})}), 0.014, undefined, line10_15330, c2_15326, w_15327);
(void)({ const Value t13860 = c2_15326; invoke(t13860, NM(119), SITE(9078), nullptr, uint32_t(0)); });
(void)({ const Value t13861 = q2_15361; ({ const Value t13862[] = {Value(function(w968, "", 2, {q2_15361, c2_15326, X_15359, Value(Y_15360)}, 2))}; invoke(t13861, NM(21), SITE(9079), t13862, uint32_t(1)); }); });
(void)({ const Value t13863 = c2_15326; ({ const Value t13864[] = {add(X_15359, element(element(q2_15361, 0.0), 0.0)), add(Value(Y_15360), element(element(q2_15361, 0.0), 1.0)), add(X_15359, Value((num(({ Value t13865 = element(element(q2_15361, 0.0), 0.0); add(t13865, element(element(q2_15361, 1.0), 0.0)); })) / 2.0))), Value((Y_15360 + (num(({ Value t13866 = element(element(q2_15361, 0.0), 1.0); add(t13866, element(element(q2_15361, 1.0), 1.0)); })) / 2.0)))}; invoke(t13863, NM(327), SITE(9080), t13864, uint32_t(4)); }); });
(void)({ const Value t13869 = ({ const Value t13867[] = {({ const Value t13868 = get(o_15335, NM(160), SITE(9081)); truthy(t13868) ? t13868 : TX(314); })}; call(tint4_15329, undefined, t13867, uint32_t(1)); }); set(c2_15326, NM(27), t13869, SITE(9082)); t13869; });
(void)({ const Value t13870 = c2_15326; invoke(t13870, NM(204), SITE(9083), nullptr, uint32_t(0)); });
if (less(w_15327, Value(0.12), 0)) {
{
(void)({ const Value t13871 = line10_15330; set(c2_15326, NM(289), t13871, SITE(9084)); t13871; });
(void)({ const double t13872 = (0.7 * num(w_15327)); set(c2_15326, NM(290), Value(t13872), SITE(9085)); t13872; });
(void)({ const Value t13873 = c2_15326; invoke(t13873, NM(291), SITE(9086), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13874[] = {listed({listed({add(X_15359, Value(0.04)), Value((Y_15360 + 0.06))}), listed({add(X_15359, Value(0.115)), Value((Y_15360 + 0.068))}), listed({add(X_15359, Value(0.142)), Value((Y_15360 - 0.03))}), listed({add(X_15359, Value(0.05)), Value((Y_15360 - 0.03))})}), ({ const Value t13875[] = {TX(799)}; call(tint4_15329, undefined, t13875, uint32_t(1)); }), Value(false)}; call(area6_15332, undefined, t13874, uint32_t(3)); });
return undefined;
}
// gun 57587
Value w1037(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value it_15339 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6]; const Value area6_15332 = c.fn->held_()[7];   
(void)({ Value t14193 = listed({listed({Value((num(x_15337) - 0.01)), Value((num(y_15338) - 0.1))}), listed({add(x_15337, Value(0.02)), add(y_15338, Value(0.01))})}); f964(t14193, 0.045, ({ const Value t14192[] = {TX(514)}; call(tint4_15329, undefined, t14192, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)f963(Value((num(x_15337) - 0.04)), y_15338, 0.17, 0.085, it_15339, undefined, area6_15332);
(void)({ Value t14195 = listed({listed({add(x_15337, Value(0.13)), add(y_15338, Value(0.042))}), listed({add(x_15337, Value(0.2)), add(y_15338, Value(0.042))})}); f964(t14195, 0.03, ({ const Value t14194[] = {TX(851)}; call(tint4_15329, undefined, t14194, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// legs 60211
Value f1141(double d_16206, Value c2_16160, bool go4_16175, Value B14_16184, Value fr_16186, Value tall2_16178, Value eat_16173, double f3_16176, double big4_16177) { Globals& G = *now_; 
(void)({ const Value t17502 = c2_16160; invoke(t17502, NM(119), SITE(11038), nullptr, uint32_t(0)); });
double e_16207 = ((d_16206 == 1.0) ? 0.035 : 0.0);
if (go4_16175) {
{
Value h4_16208 = f1140((truthy(e_16207) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_16176, big4_16177); Value a2_16209 = f1140((truthy(e_16207) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_16176, big4_16177); Value hip_16210 = listed({add(add(({ const Value t17503[] = {element(element(B14_16184, 2.0), 0.0), element(element(B14_16184, 4.0), 0.0), Value(0.42)}; call(G.mix3_265, undefined, t17503, uint32_t(3)); }), Value(0.02)), Value((e_16207 * 0.5))), Value((num(element(element(B14_16184, 2.0), 1.0)) - 0.035))}); Value sh4_16211 = listed({Value(((num(element(fr_16186, 0.0)) - 0.06) + (e_16207 * 0.5))), Value((num(element(fr_16186, 1.0)) - 0.06))}); Value toe_16212 = listed({({ Value t17504 = add(element(hip_16210, 0.0), Value(0.02)); add(t17504, element(h4_16208, 0.0)); }), add(Value(0.012), element(h4_16208, 1.0))}); double up6_16213 = (less(element(h4_16208, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_16208, 2.0)))) : (Jpow(num(element(h4_16208, 2.0)), 1.5) * 1.15)); Value hk_16214 = listed({Value(({ Value t17506 = element(toe_16212, 0.0); (num(t17506) - (num(({ const Value t17505[] = {Value(up6_16213)}; call(G.cos4_1917, undefined, t17505, uint32_t(1)); })) * 0.125)); })), add(({ Value t17508 = element(toe_16212, 1.0); add(t17508, Value((num(({ const Value t17507[] = {Value(up6_16213)}; call(G.sin5_1916, undefined, t17507, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_16215 = ({ const Value t17509[] = {element(hip_16210, 0.0), element(hip_16210, 1.0), element(hk_16214, 0.0), element(hk_16214, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1896, undefined, t17509, uint32_t(7)); });
(void)({ Value t17512 = listed({hip_16210, listed({({ const Value t17510[] = {element(hip_16210, 0.0), element(kn_16215, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17510, uint32_t(3)); }), ({ const Value t17511[] = {element(hip_16210, 1.0), element(kn_16215, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17511, uint32_t(3)); })}), kn_16215}); f1060(c2_16160, t17512, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t17515 = listed({kn_16215, listed({({ const Value t17513[] = {element(kn_16215, 0.0), element(hk_16214, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17513, uint32_t(3)); }), ({ const Value t17514[] = {element(kn_16215, 1.0), element(hk_16214, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17514, uint32_t(3)); })}), hk_16214}); f1060(c2_16160, t17515, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t17518 = listed({hk_16214, listed({({ const Value t17516[] = {element(hk_16214, 0.0), element(toe_16212, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17516, uint32_t(3)); }), ({ const Value t17517[] = {element(hk_16214, 1.0), element(toe_16212, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17517, uint32_t(3)); })}), toe_16212}); f1060(c2_16160, t17518, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_16216 = listed({({ Value t17519 = add(element(sh4_16211, 0.0), Value(0.02)); add(t17519, element(a2_16209, 0.0)); }), add(Value(0.012), element(a2_16209, 1.0))}); Value el2_16217 = ({ const Value t17520[] = {element(sh4_16211, 0.0), element(sh4_16211, 1.0), element(paw_16216, 0.0), element(paw_16216, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_16209, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1896, undefined, t17520, uint32_t(7)); });
(void)({ Value t17523 = listed({sh4_16211, el2_16217, listed({({ const Value t17521[] = {element(el2_16217, 0.0), element(paw_16216, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t17521, uint32_t(3)); }), ({ const Value t17522[] = {element(el2_16217, 1.0), element(paw_16216, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t17522, uint32_t(3)); })}), paw_16216}); f1060(c2_16160, t17523, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_16206 == 2.0)) {
(void)({ Value t17524 = listed({listed({Value(((-0.2) + e_16207)), Value(0.022)}), listed({Value(((-0.12) + e_16207)), Value(0.02)}), listed({Value((((-0.02) + e_16207) - (0.02 * num(tall2_16178)))), Value(0.013)})}); f1060(c2_16160, t17524, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_16206 == 0.0)) {
return undefined;
}
if (less(tall2_16178, Value(0.98), 0)) {
{
Value k_16218 = tall2_16178; Value a2_16219 = listed({add(({ const Value t17525[] = {Value(0.115), Value(0.06), k_16218}; call(G.mix3_265, undefined, t17525, uint32_t(3)); }), Value(e_16207)), Value(({ Value t17527 = ({ const Value t17526[] = {Value(0.17), Value(0.3), k_16218}; call(G.mix3_265, undefined, t17526, uint32_t(3)); }); (num(t17527) - (0.05 * num(eat_16173))); }))}); Value w_16220 = listed({add(({ const Value t17528[] = {Value(0.135), Value(0.1), k_16218}; call(G.mix3_265, undefined, t17528, uint32_t(3)); }), Value(e_16207)), Value(({ Value t17530 = ({ const Value t17529[] = {Value(0.08), Value(0.235), k_16218}; call(G.mix3_265, undefined, t17529, uint32_t(3)); }); (num(t17530) - (0.03 * num(eat_16173))); }))}); Value p_16221 = listed({add(({ const Value t17531[] = {Value(0.15), Value(0.118), k_16218}; call(G.mix3_265, undefined, t17531, uint32_t(3)); }), Value(e_16207)), ({ const Value t17532[] = {Value(0.013), Value(0.2), k_16218}; call(G.mix3_265, undefined, t17532, uint32_t(3)); })});
(void)({ Value t17533 = listed({a2_16219, w_16220, p_16221}); f1060(c2_16160, t17533, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t17534 = listed({listed({Value((0.055 + e_16207)), Value(0.3)}), listed({Value((0.1 + e_16207)), Value(0.235)}), listed({Value((0.118 + e_16207)), Value(0.2)})}); f1060(c2_16160, t17534, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// Y 62521
Value w1237(const Call& c) { (void)c;   const Value PY_16878 = c.fn->held_()[0]; const Value i_16870 = c.fn->held_()[1]; const Value z_16884 = c.fn->held_()[2]; const double m3_16885 = num(c.fn->held_()[3]); const Value level2_16872 = c.fn->held_()[4]; const Value world_16874 = c.fn->held_()[5];  Value y_16887 = c[0]; Value t19135 = c[1]; if (t19135.undef()) t19135 = Value(0.0); Value x_16888 = t19135; 
return Value(({ Value t19137 = ({ const Value t19136[] = {f1234(add(get(i_16870, NM(103), SITE(12145)), x_16888), level2_16872, world_16874), z_16884}; call(PY_16878, undefined, t19136, uint32_t(2)); }); (num(t19137) - (num(y_16887) * m3_16885)); }));
}
// glow 62606
Value w1251(const Call& c) { (void)c;   const Value css12_16952 = c.fn->held_()[0]; const Value L5_16954 = c.fn->held_()[1];  Value t19296 = c[0]; if (t19296.undef()) t19296 = Value(1.0); Value al_16967 = t19296; 
return ({ const Value t19297[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_16954, NM(65), SITE(12256))))) * num(al_16967)))}; call(css12_16952, undefined, t19297, uint32_t(2)); });
}
// stay 63330
Value f1280(Value key7_17123, Value z_17124, double x02_17125, Value x12_17126, double up6_17127, Value draw5_17128, double side8_17129, Value box11_17107, Value out10_17108, Value c2_17099, Value K2_17097, Value i_17098, Value ink2_17106) { if (missing(side8_17129)) side8_17129 = 0.5; 
Value B14_17130 = ({ const Value t19683[] = {z_17124}; call(box11_17107, undefined, t19683, uint32_t(1)); }); double x_17131 = (num(add(Value(x02_17125), x12_17126)) / 2.0); double w_17132 = (((num(x12_17126) - x02_17125) / 2.0) + side8_17129);
if (truthy(({ const Value t19684 = B14_17130; ({ const Value t19685[] = {Value((x02_17125 - side8_17129)), add(x12_17126, Value(side8_17129))}; invoke(t19684, NM(1090), SITE(12540), t19685, uint32_t(2)); }); }))) {
(void)({ const Value t19686 = out10_17108; ({ const Value t19687[] = {listed({z_17124, Value(function(w1281, "", 0, {c2_17099, K2_17097, i_17098, key7_17123, B14_17130, Value(x_17131), Value(w_17132), Value(up6_17127), draw5_17128, ink2_17106, z_17124}, 2))})}; invoke(t19686, NM(2), SITE(12541), t19687, uint32_t(1)); }); });
}
return undefined;
}
// function 63387
Value w1302(const Call& c) { (void)c;   const Value name_17171 = c.fn->held_()[0]; const Value X_17175 = c.fn->held_()[1]; const Value h4_17174 = c.fn->held_()[2]; const Value q2_17170 = c.fn->held_()[3]; const Value i_17098 = c.fn->held_()[4];  Value K3_17178 = c[0]; Value B14_17179 = c[1]; 
return f1305(K3_17178, B14_17179, name_17171, X_17175, h4_17174, add(q2_17170, ({ const Value t19804 = get(i_17098, NM(492), SITE(12590)); truthy(t19804) ? t19804 : Value(0.0); })));
}
// function 63911
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17359 = c[0]; 
Value v_17360 = (co_await Each{({ const Value t20503 = S44_17359; ({ const Value t20504[] = {made(SHAPE(278), {TX(1387), TX(757), Value((num(({ const Value t20505 = get(get(S44_17359, NM(1136), SITE(12936)), NM(1073), SITE(12937)); !t20505.none() ? t20505 : Value(0.0); })) - 5.0))})}; invoke(t20503, NM(1137), SITE(12938), t20504, uint32_t(1)); }); })});
if (!truthy(v_17360)) {
co_return undefined;
}
Value a2_17361 = ({ const Value t20506 = v_17360; ({ const Value t20507[] = {TX(1119)}; invoke(t20506, NM(143), SITE(12939), t20507, uint32_t(1)); }); }); Value b_17362 = ({ const Value t20508 = v_17360; ({ const Value t20509[] = {TX(1342), Value(0.8)}; invoke(t20508, NM(143), SITE(12940), t20509, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20510 = S44_17359; ({ const Value t20511[] = {({ const Value t20512 = a2_17361; ({ const Value t20513[] = {Value((num(get(v_17360, NM(158), SITE(12941))) - 0.7)), get(v_17360, NM(271), SITE(12942))}; invoke(t20512, NM(1127), SITE(12943), t20513, uint32_t(2)); }); }), ({ const Value t20514 = b_17362; ({ const Value t20515[] = {add(get(v_17360, NM(149), SITE(12944)), Value(0.8)), get(v_17360, NM(271), SITE(12945))}; invoke(t20514, NM(1127), SITE(12946), t20515, uint32_t(2)); }); })}; invoke(t20510, NM(292), SITE(12947), t20511, uint32_t(2)); }); })});
(void)({ const double t20516 = 1.0; set(a2_17361, NM(370), Value(t20516), SITE(12948)); t20516; });
(void)({ const double t20517 = (-1.0); set(b_17362, NM(370), Value(t20517), SITE(12949)); t20517; });
(void)(co_await Each{({ const Value t20518 = S44_17359; ({ const Value t20519[] = {({ const Value t20520 = a2_17361; ({ const Value t20521[] = {TX(1235), Value(6.0)}; invoke(t20520, NM(1131), SITE(12950), t20521, uint32_t(2)); }); }), ({ const Value t20522 = b_17362; ({ const Value t20523[] = {TX(1138), Value(6.0), made(SHAPE(181), {TX(1227)})}; invoke(t20522, NM(1131), SITE(12951), t20523, uint32_t(3)); }); })}; invoke(t20518, NM(292), SITE(12952), t20519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20524 = S44_17359; ({ const Value t20525[] = {({ const Value t20526 = a2_17361; ({ const Value t20527[] = {TX(1209), Value(3.0)}; invoke(t20526, NM(1131), SITE(12953), t20527, uint32_t(2)); }); }), ({ const Value t20528 = b_17362; ({ const Value t20529[] = {TX(925), Value(3.0)}; invoke(t20528, NM(1131), SITE(12954), t20529, uint32_t(2)); }); })}; invoke(t20524, NM(292), SITE(12955), t20525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20530 = a2_17361; ({ const Value t20531[] = {TX(117), Value(4.0)}; invoke(t20530, NM(1131), SITE(12956), t20531, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20532[] = {S44_17359, a2_17361, b_17362, Value(8.0)}; call(G.chat_7506, undefined, t20532, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20533 = S44_17359; ({ const Value t20534[] = {({ const Value t20535 = v_17360; ({ const Value t20536[] = {a2_17361}; invoke(t20535, NM(1138), SITE(12957), t20536, uint32_t(1)); }); }), ({ const Value t20537 = v_17360; ({ const Value t20538[] = {b_17362, Value(0.6)}; invoke(t20537, NM(1138), SITE(12958), t20538, uint32_t(2)); }); })}; invoke(t20533, NM(292), SITE(12959), t20534, uint32_t(2)); }); })});
(void)({ const Value t20539 = v_17360; invoke(t20539, NM(1139), SITE(12960), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20540 = S44_17359; ({ const Value t20541[] = {Value(1.5)}; invoke(t20540, NM(1069), SITE(12961), t20541, uint32_t(1)); }); })});
(void)({ const Value t20542 = v_17360; invoke(t20542, NM(1140), SITE(12962), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64050
Value w1362(const Call& c) { (void)c;   const Value S44_17412 = c.fn->held_()[0];  Value a2_17419 = c[0]; 
return ({ const Value t20840 = a2_17419; ({ const Value t20841[] = {TX(1235), ({ const Value t20842 = S44_17412; ({ const Value t20843[] = {Value(6.0), Value(11.0)}; invoke(t20842, NM(126), SITE(13161), t20843, uint32_t(2)); }); })}; invoke(t20840, NM(1131), SITE(13162), t20841, uint32_t(2)); }); });
}
// function 64461
static Sleeper g1429(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17553 = c[0]; 
const Value t21682 = listOf(({ const Value t21681[] = {S44_17553, TX(1131), Value(2.0)}; call(G.group2_2133, undefined, t21681, uint32_t(3)); })); Value a2_17554 = element(t21682, 0.0); Value b_17555 = element(t21682, 1.0);
(void)(co_await Each{({ const Value t21683 = S44_17553; ({ const Value t21684[] = {({ const Value t21685 = a2_17554; ({ const Value t21686[] = {add(get(S44_17553, NM(7), SITE(13748)), Value(0.5)), get(S44_17553, NM(493), SITE(13749))}; invoke(t21685, NM(1127), SITE(13750), t21686, uint32_t(2)); }); }), ({ const Value t21687 = b_17555; ({ const Value t21688[] = {Value((num(get(S44_17553, NM(7), SITE(13751))) - 0.5)), get(S44_17553, NM(493), SITE(13752))}; invoke(t21687, NM(1127), SITE(13753), t21688, uint32_t(2)); }); })}; invoke(t21683, NM(292), SITE(13754), t21684, uint32_t(2)); }); })});
(void)({ const double t21689 = (-1.0); set(a2_17554, NM(370), Value(t21689), SITE(13755)); t21689; });
(void)({ const double t21690 = 1.0; set(b_17555, NM(370), Value(t21690), SITE(13756)); t21690; });
(void)(co_await Each{({ const Value t21691 = a2_17554; ({ const Value t21692[] = {TX(925), Value(2.0)}; invoke(t21691, NM(1131), SITE(13757), t21692, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21693[] = {S44_17553, a2_17554, b_17555, Value(14.0)}; call(G.chat_7506, undefined, t21693, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21694 = S44_17553; ({ const Value t21695[] = {({ const Value t21696 = a2_17554; ({ const Value t21697[] = {Value(1.0)}; invoke(t21696, NM(143), SITE(13758), t21697, uint32_t(1)); }); }), ({ const Value t21698 = b_17555; ({ const Value t21699[] = {Value((-1.0))}; invoke(t21698, NM(143), SITE(13759), t21699, uint32_t(1)); }); })}; invoke(t21694, NM(292), SITE(13760), t21695, uint32_t(2)); }); })});
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64603
static Sleeper g1462(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17614 = c[0]; 
const Value t22002 = listOf(({ const Value t22001[] = {S44_17614, listed({TX(1165), TX(1119), TX(1126)}), Value(2.0)}; call(G.group2_2133, undefined, t22001, uint32_t(3)); })); Value a2_17615 = element(t22002, 0.0); Value b_17616 = element(t22002, 1.0);
(void)(co_await Each{({ const Value t22003 = S44_17614; ({ const Value t22004[] = {({ const Value t22005 = a2_17615; ({ const Value t22006[] = {add(get(S44_17614, NM(7), SITE(13980)), Value(1.5)), get(S44_17614, NM(493), SITE(13981))}; invoke(t22005, NM(1127), SITE(13982), t22006, uint32_t(2)); }); }), ({ const Value t22007 = b_17616; ({ const Value t22008[] = {Value((num(get(S44_17614, NM(7), SITE(13983))) - 1.5)), get(S44_17614, NM(493), SITE(13984))}; invoke(t22007, NM(1127), SITE(13985), t22008, uint32_t(2)); }); })}; invoke(t22003, NM(292), SITE(13986), t22004, uint32_t(2)); }); })});
(void)({ const double t22009 = (-1.0); set(a2_17615, NM(370), Value(t22009), SITE(13987)); t22009; });
(void)({ const double t22010 = 1.0; set(b_17616, NM(370), Value(t22010), SITE(13988)); t22010; });
Value o_17617 = ({ const Value t22011 = S44_17614; ({ const Value t22012[] = {TX(1400), get(S44_17614, NM(7), SITE(13989)), get(S44_17614, NM(493), SITE(13990)), made(SHAPE(279), {TX(1493)})}; invoke(t22011, NM(411), SITE(13991), t22012, uint32_t(4)); }); });
{ double i_17618 = 0.0;
for (; (i_17618 < 10.0); (i_17618 = (i_17618 + 1.0))) {
{
const Value t22014 = listOf((truthy(double(i32(i_17618) & i32(1.0))) ? listed({a2_17615, b_17616}) : listed({b_17616, a2_17615}))); Value p_17619 = element(t22014, 0.0); Value q2_17620 = element(t22014, 1.0);
(void)({ const Value t22015 = S44_17614; ({ const Value t22016[] = {TX(1400), Value((-24.0)), p_17619}; invoke(t22015, NM(1113), SITE(13992), t22016, uint32_t(3)); }); });
(void)({ const Value t22017 = S44_17614; ({ const Value t22018[] = {({ const Value t22019 = p_17619; ({ const Value t22020[] = {({ const Value t22021 = S44_17614; ({ const Value t22022[] = {TX(1212), TX(1404), TX(1494)}; invoke(t22021, NM(1128), SITE(13993), t22022, uint32_t(3)); }); }), Value(0.8)}; invoke(t22019, NM(1131), SITE(13994), t22020, uint32_t(2)); }); })}; invoke(t22017, NM(453), SITE(13995), t22018, uint32_t(1)); }); });
double t_17621 = 0.0;
while ((t_17621 < 1.0)) {
{
(void)(t_17621 = ({ double t22023 = t_17621; (t22023 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t22027 = ({ Value t22026 = get(p_17619, NM(7), SITE(13996)); add(t22026, Value(({ double t22025 = ({ Value t22024 = get(q2_17620, NM(7), SITE(13997)); (num(t22024) - num(get(p_17619, NM(7), SITE(13998)))); }); (t22025 * t_17621); }))); }); set(o_17617, NM(7), t22027, SITE(13999)); t22027; });
(void)({ const double t22029 = (0.7 + ({ double t22028 = (7.0 * t_17621); (t22028 * (1.0 - t_17621)); })); set(o_17617, NM(145), Value(t22029), SITE(14000)); t22029; });
}
}
}
} }
(void)({ const double t22030 = 0.0; set(o_17617, NM(145), Value(t22030), SITE(14001)); t22030; });
(void)(co_await Each{({ const Value t22031 = S44_17614; ({ const Value t22032[] = {({ const Value t22033 = a2_17615; ({ const Value t22034[] = {TX(1179), Value(2.0)}; invoke(t22033, NM(1131), SITE(14002), t22034, uint32_t(2)); }); }), ({ const Value t22035 = b_17616; ({ const Value t22036[] = {TX(1382), Value(2.0)}; invoke(t22035, NM(1131), SITE(14003), t22036, uint32_t(2)); }); })}; invoke(t22031, NM(292), SITE(14004), t22032, uint32_t(2)); }); })});
(void)({ const bool t22037 = true; set(o_17617, NM(1135), Value(t22037), SITE(14005)); t22037; });
(void)(co_await Each{({ const Value t22038 = S44_17614; ({ const Value t22039[] = {({ const Value t22040 = a2_17615; ({ const Value t22041[] = {Value(1.0)}; invoke(t22040, NM(143), SITE(14006), t22041, uint32_t(1)); }); }), ({ const Value t22042 = b_17616; ({ const Value t22043[] = {Value((-1.0))}; invoke(t22042, NM(143), SITE(14007), t22043, uint32_t(1)); }); })}; invoke(t22038, NM(292), SITE(14008), t22039, uint32_t(2)); }); })});
co_return undefined;
}
Value w1462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64665
static Sleeper g1471(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17635 = c[0]; 
Value l_17636 = ({ const Value t22134[] = {S44_17635, Value(function(w1472, "", 1, {}, 2)), Value(4.0), TX(13), Value(0.8)}; call(G.group2_2133, undefined, t22134, uint32_t(5)); }); Value d_17637 = ({ const Value t22135 = S44_17635; ({ const Value t22136[] = {({ Obj* t22137 = object(2); copyInto(t22137, ({ const Value t22138 = S44_17635; ({ const Value t22139[] = {TX(1119)}; invoke(t22138, NM(425), SITE(14069), t22139, uint32_t(1)); }); })); t22137->put(NM(460), TX(1160)); Value{t22137}; }), TX(9)}; invoke(t22135, NM(1129), SITE(14070), t22136, uint32_t(2)); }); });
(void)({ const Value t22140 = TX(1105); set(d_17637, NM(84), t22140, SITE(14071)); t22140; });
(void)(co_await Each{({ const Value t22141 = S44_17635; ({ Arr* t22142 = array(2); t22142->push(({ const Value t22143 = d_17637; ({ const Value t22144[] = {add(get(S44_17635, NM(7), SITE(14072)), Value(2.6)), get(S44_17635, NM(493), SITE(14073))}; invoke(t22143, NM(1127), SITE(14074), t22144, uint32_t(2)); }); })); spread(t22142, ({ const Value t22145 = l_17636; ({ const Value t22146[] = {Value(function(w1473, "", 2, {S44_17635}, 2))}; invoke(t22145, NM(16), SITE(14075), t22146, uint32_t(1)); }); })); const Value t22142r = invoke(t22141, NM(292), SITE(14076), t22142->a, uint32_t(t22142->n)); keep(t22142); t22142r; }); })});
Value t_17638 = ({ const Value t22147 = S44_17635; ({ const Value t22148[] = {TX(1497), get(d_17637, NM(7), SITE(14077)), add(get(d_17637, NM(493), SITE(14078)), Value(0.05))}; invoke(t22147, NM(411), SITE(14079), t22148, uint32_t(3)); }); });
(void)({ const double t22149 = (-1.0); set(d_17637, NM(370), Value(t22149), SITE(14080)); t22149; });
(void)({ const Value t22151 = ({ const Value t22150 = TX(1105); set(d_17637, NM(361), t22150, SITE(14081)); t22150; }); set(d_17637, NM(723), t22151, SITE(14082)); t22151; });
Value o_17639 = ({ const Value t22152 = S44_17635; ({ const Value t22153[] = {TX(1316), d_17637, Value((-12.0))}; invoke(t22152, NM(1144), SITE(14083), t22153, uint32_t(3)); }); });
{ Box* i_17643 = box(Value(0.0));
for (bool t22154 = false;; t22154 = true) { if (t22154) { i_17643 = box(i_17643->v); (i_17643->v = Value((num(i_17643->v) + 1.0)));
 } if (!less(i_17643->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t22155 = S44_17635; ({ Arr* t22156 = array(1); spread(t22156, ({ const Value t22157 = l_17636; ({ const Value t22158[] = {Value(function(w1474, "", 1, {Value(reinterpret_cast<uint64_t>(i_17643), 0)}, 2))}; invoke(t22157, NM(16), SITE(14084), t22158, uint32_t(1)); }); })); const Value t22156r = invoke(t22155, NM(292), SITE(14085), t22156->a, uint32_t(t22156->n)); keep(t22156); t22156r; }); })});
} }
(void)call(o_17639, undefined, nullptr, uint32_t(0));
(void)({ const double t22159 = 0.0; set(d_17637, NM(723), Value(t22159), SITE(14086)); t22159; });
(void)({ const Value t22160 = TX(500); set(d_17637, NM(361), t22160, SITE(14087)); t22160; });
(void)({ const bool t22161 = true; set(t_17638, NM(1135), Value(t22161), SITE(14088)); t22161; });
(void)({ const Value t22162 = S44_17635; ({ const Value t22163[] = {TX(1236), Value((-16.0)), element(l_17636, 1.0)}; invoke(t22162, NM(1113), SITE(14089), t22163, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22164 = S44_17635; ({ Arr* t22165 = array(1); spread(t22165, ({ const Value t22166 = l_17636; ({ const Value t22167[] = {Value(function(w1475, "", 1, {}, 2))}; invoke(t22166, NM(16), SITE(14090), t22167, uint32_t(1)); }); })); const Value t22165r = invoke(t22164, NM(292), SITE(14091), t22165->a, uint32_t(t22165->n)); keep(t22165); t22165r; }); })});
(void)(co_await Each{({ const Value t22168 = S44_17635; ({ Arr* t22169 = array(2); t22169->push(({ const Value t22170 = d_17637; ({ const Value t22171[] = {Value(1.0)}; invoke(t22170, NM(143), SITE(14092), t22171, uint32_t(1)); }); })); spread(t22169, ({ const Value t22172 = l_17636; ({ const Value t22173[] = {Value(function(w1476, "", 1, {}, 2))}; invoke(t22172, NM(16), SITE(14093), t22173, uint32_t(1)); }); })); const Value t22169r = invoke(t22168, NM(292), SITE(14094), t22169->a, uint32_t(t22169->n)); keep(t22169); t22169r; }); })});
co_return undefined;
}
Value w1471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64749
Value w1487(const Call& c) { (void)c;     Value a2_17668 = c[0]; 
return ({ const Value t22352 = ({ 0.0; undefined; }); set(a2_17668, NM(84), t22352, SITE(14221)); t22352; });
}
// function 66409
static Sleeper g1683(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18124 = c[0]; 
Value a2_18125 = ({ const Value t25781 = S44_18124; ({ const Value t25782[] = {TX(1135), TX(9)}; invoke(t25781, NM(1129), SITE(16507), t25782, uint32_t(2)); }); });
(void)({ const Value t25783 = TX(1074); set(a2_18125, NM(84), t25783, SITE(16508)); t25783; });
(void)(co_await Each{({ const Value t25784 = a2_18125; ({ const Value t25785[] = {get(S44_18124, NM(7), SITE(16509)), Value(23.8)}; invoke(t25784, NM(1127), SITE(16510), t25785, uint32_t(2)); }); })});
Value c2_18126 = ({ const Value t25786 = S44_18124; ({ const Value t25787[] = {TX(1460), get(a2_18125, NM(7), SITE(16511)), Value(23.84)}; invoke(t25786, NM(411), SITE(16512), t25787, uint32_t(3)); }); }); Value s2_18127 = ({ const Value t25788 = S44_18124; ({ const Value t25789[] = {TX(1497), add(get(a2_18125, NM(7), SITE(16513)), Value(0.75)), Value(23.8), made(SHAPE(279), {TX(520)})}; invoke(t25788, NM(411), SITE(16514), t25789, uint32_t(4)); }); }); Value b_18128 = ({ const Value t25790 = S44_18124; ({ const Value t25791[] = {TX(1279), add(get(a2_18125, NM(7), SITE(16515)), Value(0.75)), Value(23.78), made(SHAPE(8), {Value(0.4)})}; invoke(t25790, NM(411), SITE(16516), t25791, uint32_t(4)); }); });
(void)({ const double t25792 = 1.0; set(a2_18125, NM(370), Value(t25792), SITE(16517)); t25792; });
(void)({ const Value t25793 = TX(1320); set(a2_18125, NM(723), t25793, SITE(16518)); t25793; });
(void)({ const Value t25794 = S44_18124; ({ const Value t25795[] = {({ const Value t25796 = Value(function(w1684, "", 0, {S44_18124}, 0)); call(t25796, undefined, nullptr, uint32_t(0)); })}; invoke(t25794, NM(453), SITE(16519), t25795, uint32_t(1)); }); });
{ double i_18129 = 0.0;
for (; ({ double t25800 = i_18129; less(Value(t25800), ({ const Value t25798 = S44_18124; ({ const Value t25799[] = {Value(4.0), Value(6.0)}; invoke(t25798, NM(1128), SITE(16520), t25799, uint32_t(2)); }); }), 0); }); (i_18129 = (i_18129 + 1.0))) {
(void)(co_await Each{({ const Value t25801 = a2_18125; ({ const Value t25802[] = {({ const Value t25803 = S44_18124; ({ const Value t25804[] = {TX(1463), TX(1619), TX(1320), TX(1465)}; invoke(t25803, NM(1128), SITE(16521), t25804, uint32_t(4)); }); }), ({ const Value t25805 = S44_18124; ({ const Value t25806[] = {Value(5.0), Value(11.0)}; invoke(t25805, NM(126), SITE(16522), t25806, uint32_t(2)); }); }), made(SHAPE(181), {({ const Value t25807 = S44_18124; ({ const Value t25808[] = {TX(1074), ({ 0.0; undefined; })}; invoke(t25807, NM(1128), SITE(16523), t25808, uint32_t(2)); }); })})}; invoke(t25801, NM(1131), SITE(16524), t25802, uint32_t(3)); }); })});
} }
(void)({ const double t25809 = 0.0; set(a2_18125, NM(723), Value(t25809), SITE(16525)); t25809; });
(void)(co_await Each{({ const Value t25810 = a2_18125; ({ const Value t25811[] = {TX(1507), Value(2.4)}; invoke(t25810, NM(1131), SITE(16526), t25811, uint32_t(2)); }); })});
(void)({ const bool t25814 = ({ const bool t25813 = ({ const bool t25812 = true; set(b_18128, NM(1135), Value(t25812), SITE(16527)); t25812; }); set(s2_18127, NM(1135), Value(t25813), SITE(16528)); t25813; }); set(c2_18126, NM(1135), Value(t25814), SITE(16529)); t25814; });
(void)(co_await Each{({ const Value t25815 = a2_18125; ({ const Value t25816[] = {Value(1.0)}; invoke(t25815, NM(143), SITE(16530), t25816, uint32_t(1)); }); })});
co_return undefined;
}
Value w1683(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1683(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67148
Value w1768(const Call& c) { (void)c;     Value q2_18387 = c[0]; 
return Value(!truthy(get(q2_18387, NM(1072), SITE(17566))));
}
// smoker 67465
static Sleeper g1805(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18486 = c[0]; Value a2_18487 = c[1]; Value secs2_18488 = c[2]; 
if (equal(({ Value t28054; t28054 = ({ const Value t28056 = ({ const Value t28055 = get(S44_18486, NM(1083), SITE(17980)); if (t28055.none()) goto L28053; get(t28055, NM(219), SITE(17981)); }); if (t28056.none()) goto L28053; get(t28056, NM(104), SITE(17982)); }); L28053: t28054; }), TX(191))) {
{
(void)(co_await Each{({ const Value t28057 = a2_18487; ({ const Value t28058[] = {TX(1121), secs2_18488, made(SHAPE(181), {TX(1074)})}; invoke(t28057, NM(1131), SITE(17983), t28058, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t28059 = S44_18486; ({ const Value t28060[] = {TX(742), Value((-28.0)), a2_18487}; invoke(t28059, NM(1113), SITE(17984), t28060, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28061 = a2_18487; ({ const Value t28062[] = {TX(1210), secs2_18488, made(SHAPE(181), {TX(1211)})}; invoke(t28061, NM(1131), SITE(17985), t28062, uint32_t(3)); }); })});
if (truthy(({ const Value t28063 = S44_18486; ({ const Value t28064[] = {Value(0.25)}; invoke(t28063, NM(124), SITE(17986), t28064, uint32_t(1)); }); }))) {
{
(void)({ const Value t28065 = S44_18486; ({ const Value t28066[] = {TX(1155), Value((-20.0)), a2_18487}; invoke(t28065, NM(1113), SITE(17987), t28066, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28067 = a2_18487; ({ const Value t28068[] = {TX(1155), Value(1.6)}; invoke(t28067, NM(1131), SITE(17988), t28068, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28069 = a2_18487; ({ const Value t28070[] = {TX(1212), Value(0.9)}; invoke(t28069, NM(1131), SITE(17989), t28070, uint32_t(2)); }); })});
co_return undefined;
}
Value w1805(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1805(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 67503
static Sleeper g1807(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18495 = c[0]; Value a2_18496 = c[1]; Value b_18497 = c[2]; Value secs2_18498 = c[3]; 
(void)({ const Value t28088 = a2_18496; ({ const Value t28089[] = {b_18497}; invoke(t28088, NM(256), SITE(18005), t28089, uint32_t(1)); }); });
(void)({ const Value t28090 = b_18497; ({ const Value t28091[] = {a2_18496}; invoke(t28090, NM(256), SITE(18006), t28091, uint32_t(1)); }); });
Value t_18499 = secs2_18498; Value who3_18500 = Value(0.0);
while (less(t_18499, Value(0.0), 1)) {
{
Value s2_18501 = ({ const Value t28092 = S44_18495; ({ const Value t28093[] = {Value(2.0), Value(5.0)}; invoke(t28092, NM(126), SITE(18007), t28093, uint32_t(2)); }); });
(void)(t_18499 = Value((num(t_18499) - num(s2_18501))));
const Value t28094 = listOf((truthy(who3_18500) ? listed({a2_18496, b_18497}) : listed({b_18497, a2_18496}))); Value p_18502 = element(t28094, 0.0); Value q2_18503 = element(t28094, 1.0);
(void)(who3_18500 = Value(!truthy(who3_18500)));
(void)({ const Value t28095 = TX(497); set(p_18502, NM(361), t28095, SITE(18008)); t28095; });
(void)({ const Value t28098 = ({ const Value t28096 = S44_18495; ({ const Value t28097[] = {TX(499), TX(1396), TX(1209), TX(500)}; invoke(t28096, NM(1128), SITE(18009), t28097, uint32_t(4)); }); }); set(q2_18503, NM(361), t28098, SITE(18010)); t28098; });
(void)({ const double t28100 = ({ const double t28099 = 0.0; set(q2_18503, NM(174), Value(t28099), SITE(18011)); t28099; }); set(p_18502, NM(174), Value(t28100), SITE(18012)); t28100; });
if (truthy(({ const Value t28101 = S44_18495; ({ const Value t28102[] = {Value(0.18)}; invoke(t28101, NM(124), SITE(18013), t28102, uint32_t(1)); }); }))) {
{
(void)({ const Value t28103 = TX(1179); set(q2_18503, NM(361), t28103, SITE(18014)); t28103; });
(void)({ const Value t28104 = S44_18495; ({ const Value t28105[] = {(truthy(get(q2_18503, NM(454), SITE(18015))) ? TX(1488) : TX(1180)), Value((-20.0)), q2_18503}; invoke(t28104, NM(1113), SITE(18016), t28105, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t28106 = S44_18495; ({ const Value t28107[] = {s2_18501}; invoke(t28106, NM(1069), SITE(18017), t28107, uint32_t(1)); }); })});
}
}
(void)({ const Value t28109 = ({ const Value t28108 = TX(500); set(b_18497, NM(361), t28108, SITE(18018)); t28108; }); set(a2_18496, NM(361), t28109, SITE(18019)); t28109; });
co_return undefined;
}
Value w1807(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1807(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shift 71801
Value f1928(Value f3_19036, Value c2_18980, double bob_18999) { 
(void)({ const Value t30217 = c2_18980; invoke(t30217, NM(35), SITE(19551), nullptr, uint32_t(0)); });
if (truthy(bob_18999)) {
(void)({ const Value t30218 = c2_18980; ({ const Value t30219[] = {Value(0.0), Value(bob_18999)}; invoke(t30218, NM(187), SITE(19552), t30219, uint32_t(2)); }); });
}
(void)call(f3_19036, undefined, nullptr, uint32_t(0));
(void)({ const Value t30220 = c2_18980; invoke(t30220, NM(40), SITE(19553), nullptr, uint32_t(0)); });
return undefined;
}
// small11 73846
double f1981(double a2_19842, double b_19843, Value seed2_19826, Value r4_19827, double i_19828, Box* n3_19833) { 
return (a2_19842 / (1.0 - (f1980(0.0, Value(1.0), seed2_19826, r4_19827, i_19828, n3_19833) * (1.0 - (a2_19842 / b_19843)))));
}
// function 78380
Value w2038(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_20404 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_20403 = c.fn->held_()[1]; const Value s2_20401 = c.fn->held_()[2]; const Value R6_20402 = c.fn->held_()[3];  Value p2_20405 = c[0]; 
bool low9_20406 = (std::cos((({ Value t32890 = q2_20404->v; (num(t32890) * num(G.TAU30_2469)); }) / 9.0)) < 0.1);
(void)({ const Value t32891 = p2_20405; ({ const Value t32892[] = {TX(1872), TX(1873), G.INK5_2470, Value(0.004)}; invoke(t32891, NM(550), SITE(21250), t32892, uint32_t(4)); }); });
(void)({ const Value t32893 = p2_20405; ({ const Value t32894[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_20403}; invoke(t32893, NM(61), SITE(21251), t32894, uint32_t(5)); }); });
{ double e_20407 = 0.0;
for (; (e_20407 < 9.0); (e_20407 = (e_20407 + 1.0))) {
(void)({ const Value t32896 = p2_20405; ({ const Value t32897[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_20407 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_20407 * 0.025)))})}), TX(1874), Value(0.007)}; invoke(t32896, NM(117), SITE(21252), t32897, uint32_t(3)); }); });
} }
(void)({ const Value t32898 = p2_20405; ({ const Value t32899[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1865)}; invoke(t32898, NM(124), SITE(21253), t32899, uint32_t(2)); }); });
{ double e_20408 = 0.0;
for (; (e_20408 < 6.0); (e_20408 = (e_20408 + 1.0))) {
(void)({ const Value t32901 = p2_20405; ({ const Value t32902[] = {listed({listed({Value(((-0.106) - (e_20408 * 0.005))), Value((0.458 + (e_20408 * 0.025)))}), listed({Value((0.106 + (e_20408 * 0.005))), Value((0.458 + (e_20408 * 0.025)))})}), TX(1875), Value(0.006)}; invoke(t32901, NM(117), SITE(21254), t32902, uint32_t(3)); }); });
} }
for (Walk t32903(listed({Value((-1.0)), Value(1.0)})); t32903.next();) { Value d_20409 = t32903.now();
{
(void)({ const Value t32904 = p2_20405; ({ const Value t32905[] = {listed({listed({Value((num(d_20409) * 0.035)), Value(0.17)}), listed({Value((num(d_20409) * 0.083)), Value(0.6)})}), G.INK5_2470, Value(0.022)}; invoke(t32904, NM(117), SITE(21255), t32905, uint32_t(3)); }); });
(void)({ const Value t32906 = p2_20405; ({ const Value t32907[] = {listed({listed({Value((num(d_20409) * 0.035)), Value(0.17)}), listed({Value((num(d_20409) * 0.083)), Value(0.6)})}), TX(1876), Value(0.013)}; invoke(t32906, NM(117), SITE(21256), t32907, uint32_t(3)); }); });
(void)({ const Value t32908 = p2_20405; ({ const Value t32909[] = {Value(((num(d_20409) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1859), G.INK5_2470, Value(0.02)}; invoke(t32908, NM(61), SITE(21257), t32909, uint32_t(7)); }); });
(void)({ const Value t32910 = p2_20405; ({ const Value t32911[] = {Value((num(d_20409) * 0.083)), Value(0.638), Value(0.02), TX(1860), G.INK5_2470, Value(0.003)}; invoke(t32910, NM(171), SITE(21258), t32911, uint32_t(6)); }); });
}
}
(void)({ const Value t32912 = p2_20405; ({ const Value t32913[] = {Value(0.0), Value(0.52), Value(0.014), TX(1877), G.INK5_2470, Value(0.003)}; invoke(t32912, NM(171), SITE(21259), t32913, uint32_t(6)); }); });
(void)({ const Value t32914 = p2_20405; ({ const Value t32915[] = {TX(1878), Value(0.0), TX(1863), Value(0.008)}; invoke(t32914, NM(550), SITE(21260), t32915, uint32_t(4)); }); });
(void)({ const Value t32916 = p2_20405; ({ const Value t32917[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1879), Value(0.0)}; invoke(t32916, NM(61), SITE(21261), t32917, uint32_t(6)); }); });
if ((low9_20406 && !equal(get(s2_20401, NM(1391), SITE(21262)), Value(0.0)))) {
{
{ double n3_20410 = 0.0;
for (; (n3_20410 < 5.0); (n3_20410 = (n3_20410 + 1.0))) {
{
double x_20411 = ((-0.09) + (num(call(R6_20402, undefined, nullptr, uint32_t(0))) * 0.15)); double y_20412 = (0.24 + (num(call(R6_20402, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t32919 = p2_20405; ({ const Value t32920[] = {Value(x_20411), Value(y_20412), Value((0.04 + (num(call(R6_20402, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R6_20402, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R6_20402, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_2473 : G.CLOD_2474), Value(0.0), Value(0.008)}; invoke(t32919, NM(61), SITE(21263), t32920, uint32_t(7)); }); });
}
} }
(void)({ const Value t32921 = p2_20405; ({ const Value t32922[] = {glue({TX(1880)}), G.EARTH_2473, Value(0.0)}; invoke(t32921, NM(550), SITE(21264), t32922, uint32_t(3)); }); });
}
}
return undefined;
}
// function 80000
Value w2168(const Call& c) { (void)c;     Value q2_21263 = c[0]; 
return Value(less(get(q2_21263, NM(452), SITE(22193)), Value(0.5), 2));
}
// function 80720
Value w2243(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21527 = c.fn->held_()[0];  Value r4_21773 = c[0]; 
return Value(({ Value t35419 = ({ const Value t35414 = L5_21527; ({ const Value t35415[] = {r4_21773, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t35414, NM(220), SITE(22546), t35415, uint32_t(4)); }); }); (num(t35419) * (1.0 - ({ double t35418 = (0.75 * num(({ const Value t35416[] = {get(L5_21527, NM(488), SITE(22547)), Value((0.5 + (num(r4_21773) * 0.3))), Value((0.6 + (num(r4_21773) * 0.3)))}; call(G.ease_267, undefined, t35416, uint32_t(3)); }))); (t35418 * (1.0 - num(({ const Value t35417[] = {get(L5_21527, NM(488), SITE(22548)), Value(4.9), Value(5.0)}; call(G.ease_267, undefined, t35417, uint32_t(3)); })))); }))); }));
}
// ribs3 83396
Value f2335(double n3_22930, Value z_22931, double dx_22932, double i0_22933, double N8_22934, Value x02_22935, Value col_22936, Value k2_22937, Box* c2_22021, Box* Y_22189, Box* SP_22124, Box* B14_22190, Value world_22023, Box* airy2_22120, Box* L5_22079, Value st6_22024, Box* here3_22049) { Globals& G = *now_; if (missing(k2_22937)) k2_22937 = Value(1.0); 
(void)({ const Value t38510 = c2_22021->v; invoke(t38510, NM(119), SITE(24550), nullptr, uint32_t(0)); });
{ Box* i_22938 = box(Value(2.0));
for (bool t38511 = false;; t38511 = true) { if (t38511) { i_22938 = box(i_22938->v); (i_22938->v = Value((num(i_22938->v) + 1.0)));
 } if (!less(i_22938->v, Value((N8_22934 - 2.0)), 0)) break;
{
double up6_22939 = ({ Value t38512 = element(Y_22189->v, i_22938->v); (num(t38512) - num(element(Y_22189->v, (num(i_22938->v) - 1.0)))); }); double dn_22940 = ({ Value t38513 = element(Y_22189->v, add(i_22938->v, Value(1.0))); (num(t38513) - num(element(Y_22189->v, i_22938->v))); });
if ((((up6_22939 < (-0.6)) && (dn_22940 > 0.2)) || ((up6_22939 < (-1.5)) && (dn_22940 > (-0.5))))) {
{
Value X_22941 = add(x02_22935, Value(({ Value t38514 = i_22938->v; (num(t38514) * num(SP_22124->v)); }))); double j_22942 = num(add(Value(i0_22933), i_22938->v)); double l_22943 = ({ Value t38518 = ({ const Value t38515[] = {Value((({ Value t38516 = element(B14_22190->v, i_22938->v); (num(t38516) - num(element(Y_22189->v, i_22938->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_264, undefined, t38515, uint32_t(3)); }); (num(t38518) * (0.5 + (0.7 * num(({ const Value t38517[] = {get(world_22023, NM(492), SITE(24551)), Value(733.0), Value(j_22942), Value(n3_22930)}; call(G.hash_268, undefined, t38517, uint32_t(4)); }))))); });
double e_22944 = (0.7 + (0.6 * num(({ const Value t38519[] = {get(world_22023, NM(492), SITE(24552)), Value(734.0), Value(j_22942), Value(n3_22930)}; call(G.hash_268, undefined, t38519, uint32_t(4)); }))));

(void)({ const Value t38520 = c2_22021->v; ({ const Value t38521[] = {X_22941, element(Y_22189->v, i_22938->v)}; invoke(t38520, NM(326), SITE(24553), t38521, uint32_t(2)); }); });
(void)f2336(0.1, (0.34 * e_22944), X_22941, l_22943, x02_22935, SP_22124, N8_22934, c2_22021, Y_22189, i_22938);
(void)f2336(0.05, 0.52, X_22941, l_22943, x02_22935, SP_22124, N8_22934, c2_22021, Y_22189, i_22938);
(void)f2336(0.19, 1.0, X_22941, l_22943, x02_22935, SP_22124, N8_22934, c2_22021, Y_22189, i_22938);
(void)f2336(0.23, (0.62 * e_22944), X_22941, l_22943, x02_22935, SP_22124, N8_22934, c2_22021, Y_22189, i_22938);
(void)f2336(0.33, 0.74, X_22941, l_22943, x02_22935, SP_22124, N8_22934, c2_22021, Y_22189, i_22938);
(void)f2336(0.34, 0.45, X_22941, l_22943, x02_22935, SP_22124, N8_22934, c2_22021, Y_22189, i_22938);
(void)f2336(0.5, (0.52 * e_22944), X_22941, l_22943, x02_22935, SP_22124, N8_22934, c2_22021, Y_22189, i_22938);
double m3_22946 = num(i_22938->v);
while (((m3_22946 < (N8_22934 - 1.0)) && ({ Value t38523 = add(x02_22935, Value(({ double t38522 = m3_22946; (t38522 * num(SP_22124->v)); }))); less(t38523, add(X_22941, Value((l_22943 * 0.45))), 0); }))) {
(m3_22946 = (m3_22946 + 1.0));
}
(void)({ const Value t38524 = c2_22021->v; ({ const Value t38525[] = {add(x02_22935, Value(({ double t38526 = m3_22946; (t38526 * num(SP_22124->v)); }))), Value(({ Value t38527 = element(Y_22189->v, m3_22946); Jmax(num(t38527), num(element(Y_22189->v, i_22938->v))); }))}; invoke(t38524, NM(276), SITE(24554), t38525, uint32_t(2)); }); });
(void)({ const Value t38528 = c2_22021->v; invoke(t38528, NM(277), SITE(24555), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t38534 = c2_22021->v; ({ const Value t38533 = ({ const Value t38529[] = {({ const Value t38530[] = {col_22936, G.BLACK8_2634, Value(0.5)}; call(G.mixc3_2555, undefined, t38530, uint32_t(3)); }), Value(({ double t38532 = ({ double t38531 = (0.17 * num(k2_22937)); (t38531 * (1.0 - f2590(z_22931, st6_22024, here3_22049))); }); (t38532 * (0.35 + (0.65 * num(get(L5_22079->v, NM(576), SITE(24556)))))); }))}; call(G.css2_2554, undefined, t38529, uint32_t(2)); }); set(t38534, NM(27), t38533, SITE(24557)); t38533; }); });
(void)({ const Value t38535 = c2_22021->v; invoke(t38535, NM(204), SITE(24558), nullptr, uint32_t(0)); });
return undefined;
}
// homes 83590
Value f2359(double n3_23086, Value z_23087, double dx_23088, double i0_23089, double N8_23090, Value x02_23091, Box* f3_22042, Box* dz_22034, Value world_22023, Box* land2_22039, Box* B14_22190, Box* Y_22189, Box* PY_22058, Box* water5_22138, Value seaAt_22135, Value rill_22103, Box* win3_22101, Box* airy2_22120, Box* PX_22057, Box* keep4_22133, Box* c2_22021, Box* tone3_22122, Box* L5_22079, Box* white2_22073, Box* line10_22118, Box* yh_22054, Box* H0_22051, Value st6_22024, Box* here3_22049, Box* carX_22052, Box* s2_22044, Value STILL2_22131, Value still_2_22132, Value box11_22022, Box* ground8_22115, Box* RG_22035, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* right2_22056, Box* v_22031, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* pale2_22117, Box* here__22077, Box* time_22036, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* frost_22112, Box* dry6_22113, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; 
double every2_23092 = 6.0; double m3_23093 = (num(f3_22042->v) / num(add(z_23087, dz_22034->v))); bool solid3_23094 = less(z_23087, Value(1000.0), 0); double G22_23095 = (((every2_23092 * G.STEP7_2625) * num(z_23087)) / 600.0); double wide4_23096 = (solid3_23094 ? std::ceil((42.0 / G22_23095)) : 0.0);
{ Box* i_23097 = box(Value((std::floor(((i0_23089 * dx_23088) / G22_23095)) - wide4_23096)));
for (bool t38814 = false;; t38814 = true) { if (t38814) { i_23097 = box(i_23097->v); (i_23097->v = Value((num(i_23097->v) + 1.0)));
 } if (!((num(i_23097->v) * G22_23095) < ((i0_23089 + N8_23090) * dx_23088))) break;
{
double X_23098 = (num(i_23097->v) * G22_23095); Value r4_23099 = ({ const Value t38815[] = {get(world_22023, NM(492), SITE(24673)), Value((760.0 + n3_23086)), i_23097->v}; call(G.hash_268, undefined, t38815, uint32_t(3)); });
if (less(r4_23099, Value(0.85), 1)) {
continue;
}
double p_23100 = ({ Value t38818 = ({ const Value t38816 = world_22023; ({ const Value t38817[] = {Value(X_23098), Value(function(w2360, "", 1, {}, 2))}; invoke(t38816, NM(267), SITE(24674), t38817, uint32_t(2)); }); }); (num(t38818) * (less(z_23087, Value(3000.0), 1) ? 1.7 : (solid3_23094 ? 0.8 : 1.0))); });
if ((less(r4_23099, Value(p_23100), 1) || (solid3_23094 && !truthy(({ const Value t38819 = land2_22039->v; ({ const Value t38820[] = {Value(X_23098), z_23087}; invoke(t38819, NM(1536), SITE(24675), t38820, uint32_t(2)); }); }))))) {
continue;
}
double j_23101 = (std::floor((X_23098 / dx_23088)) - i0_23089);
if ((((j_23101 >= N8_23090) || ((j_23101 < 0.0) && !solid3_23094)) || (!solid3_23094 && (({ Value t38821 = element(B14_22190->v, j_23101); (num(t38821) - num(element(Y_22189->v, j_23101))); }) < 1.0)))) {
continue;
}
Value R6_23102 = element(get(land2_22039->v, NM(855), SITE(24676)), n3_23086); Value q0_23103 = ({ const Value t38822 = land2_22039->v; ({ const Value t38823[] = {Value(n3_23086), f3_22042->v, Value((i0_23089 + j_23101))}; invoke(t38822, NM(1494), SITE(24677), t38823, uint32_t(3)); }); }); Value y02_23104 = ((j_23101 < 0.0) ? Value(f2572(element(get(R6_23102, NM(140), SITE(24678)), q0_23103), z_23087, yh_22054, H0_22051, f3_22042, dz_22034)) : element(Y_22189->v, j_23101));
if (truthy(({ const Value t38830 = ({ const bool t38827 = solid3_23094; !t38827 ? Value(t38827) : ({ const Value t38826 = element(get(R6_23102, NM(724), SITE(24679)), q0_23103); truthy(t38826) ? t38826 : ({ const Value t38825 = ({ const Value t38824 = water5_22138->v; !truthy(t38824) ? t38824 : Value(less(z_23087, Value(200.0), 1)); }); !truthy(t38825) ? t38825 : Value(f2610(Value(X_23098), land2_22039, world_22023, RG_22035)); }); }); }); !truthy(t38830) ? t38830 : Value(((({ Value t38829 = element(get(R6_23102, NM(140), SITE(24680)), q0_23103); (num(t38829) - num(({ const Value t38828 = rill_22103; truthy(t38828) ? t38828 : Value(0.0); }))); }) * m3_23093) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t38831 = get(land2_22039->v, NM(615), SITE(24681)); ({ const Value t38832[] = {Value(X_23098), z_23087}; invoke(t38831, NM(754), SITE(24682), t38832, uint32_t(2)); }); }))) {
continue;
}
double on14_23105 = ({ double t38837 = ({ Value t38836 = ({ const Value t38833[] = {({ const Value t38834[] = {get(world_22023, NM(492), SITE(24683)), Value(761.0), i_23097->v, Value(n3_23086)}; call(G.hash_268, undefined, t38834, uint32_t(4)); }), ({ const Value t38835[] = {get(world_22023, NM(492), SITE(24684)), Value(759.0), i_23097->v, Value(n3_23086)}; call(G.hash_268, undefined, t38835, uint32_t(4)); })}; call(win3_22101->v, undefined, t38833, uint32_t(2)); }); (num(t38836) * (0.9 - (0.6 * f2590(z_23087, st6_22024, here3_22049)))); }); (t38837 * (0.55 + ((0.45 * num(r4_23099)) / p_23100))); }); bool awake_23106 = (on14_23105 > 0.01); Value sz_23107 = ({ const Value t38838[] = {Value((1.6 * m3_23093)), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t38838, uint32_t(3)); }); Value x12_23108 = f2571(Value(X_23098), z_23087, carX_22052, s2_22044, f3_22042, dz_22034);
if (solid3_23094) {
{
if (less(({ const Value t38839 = land2_22039->v; ({ const Value t38840[] = {Value(X_23098), z_23087}; invoke(t38839, NM(599), SITE(24685), t38840, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_23111 = Jmax(num(y02_23104), f2572(({ double t38841 = (truthy(get(get(world_22023, NM(104), SITE(24686)), NM(1537), SITE(24687))) ? (-14.0) : 0.0); f2363(n3_23086, dx_23088, X_23098, t38841, (truthy(get(get(world_22023, NM(104), SITE(24688)), NM(1537), SITE(24689))) ? 27.0 : 33.0), land2_22039, f3_22042, rill_22103); }), z_23087, yh_22054, H0_22051, f3_22042, dz_22034));
if (truthy(get(get(world_22023, NM(104), SITE(24690)), NM(1537), SITE(24691)))) {
{
(void)({ Value t38842 = add(Value((n3_23086 * 1000000.0)), i_23097->v); Value t38843 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2605(t38842, x12_23108, Value((yj_23111 + 1.5)), Value(m3_23093), t38843, Value(function(w2361, "", 1, {world_22023, x12_23108, Value(yj_23111), Value(m3_23093), Value(reinterpret_cast<uint64_t>(i_23097), 0), Value(n3_23086), z_23087, Value(X_23098), Value(awake_23106), Value(on14_23105), r4_23099, Value(p_23100)}, 2)), undefined, STILL2_22131, c2_22021, still_2_22132, box11_22022, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); });
continue;
}
}
double W9_23112 = ((9.0 + (5.0 * num(({ const Value t38844[] = {get(world_22023, NM(492), SITE(24692)), Value(763.0), i_23097->v}; call(G.hash_268, undefined, t38844, uint32_t(3)); })))) * m3_23093); double H7_23113 = (5.0 * m3_23093); double y_23114 = (yj_23111 + 1.5);
(void)({ const Value t38845 = c2_22021->v; invoke(t38845, NM(119), SITE(24693), nullptr, uint32_t(0)); });
(void)({ const Value t38846 = c2_22021->v; ({ const Value t38847[] = {x12_23108, Value(y_23114)}; invoke(t38846, NM(326), SITE(24694), t38847, uint32_t(2)); }); });
(void)({ const Value t38848 = c2_22021->v; ({ const Value t38849[] = {x12_23108, Value((y_23114 - H7_23113))}; invoke(t38848, NM(276), SITE(24695), t38849, uint32_t(2)); }); });
(void)({ const Value t38850 = c2_22021->v; ({ const Value t38851[] = {add(x12_23108, Value((W9_23112 * 0.5))), Value(((y_23114 - H7_23113) - (3.4 * m3_23093)))}; invoke(t38850, NM(276), SITE(24696), t38851, uint32_t(2)); }); });
(void)({ const Value t38852 = c2_22021->v; ({ const Value t38853[] = {add(x12_23108, Value(W9_23112)), Value((y_23114 - H7_23113))}; invoke(t38852, NM(276), SITE(24697), t38853, uint32_t(2)); }); });
(void)({ const Value t38854 = c2_22021->v; ({ const Value t38855[] = {add(x12_23108, Value(W9_23112)), Value(y_23114)}; invoke(t38854, NM(276), SITE(24698), t38855, uint32_t(2)); }); });
if (less(r4_23099, Value((p_23100 * 0.5)), 0)) {
{
(void)({ const Value t38856 = c2_22021->v; ({ const Value t38857[] = {add(x12_23108, Value((W9_23112 * 1.12))), Value(y_23114)}; invoke(t38856, NM(276), SITE(24699), t38857, uint32_t(2)); }); });
(void)({ const Value t38858 = c2_22021->v; ({ const Value t38859[] = {add(x12_23108, Value((W9_23112 * 1.12))), Value((y_23114 - (H7_23113 * 0.8)))}; invoke(t38858, NM(276), SITE(24700), t38859, uint32_t(2)); }); });
(void)({ const Value t38860 = c2_22021->v; ({ const Value t38861[] = {add(x12_23108, Value((W9_23112 * 2.4))), Value((y_23114 - (H7_23113 * 0.8)))}; invoke(t38860, NM(276), SITE(24701), t38861, uint32_t(2)); }); });
(void)({ const Value t38862 = c2_22021->v; ({ const Value t38863[] = {add(x12_23108, Value((W9_23112 * 2.4))), Value(y_23114)}; invoke(t38862, NM(276), SITE(24702), t38863, uint32_t(2)); }); });
}
}
(void)({ const Value t38864 = c2_22021->v; invoke(t38864, NM(277), SITE(24703), nullptr, uint32_t(0)); });
Value q2_23115 = ({ const Value t38865[] = {get(world_22023, NM(492), SITE(24704)), Value(764.0), i_23097->v}; call(G.hash_268, undefined, t38865, uint32_t(3)); }); Value wall6_23116 = (less(q2_23115, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_23115, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t38867 = c2_22021->v; ({ const Value t38866 = f2362(wall6_23116, tone3_22122, z_23087, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t38867, NM(27), t38866, SITE(24705)); t38866; }); });
(void)({ const Value t38868 = c2_22021->v; invoke(t38868, NM(204), SITE(24706), nullptr, uint32_t(0)); });
if (less(get(L5_22079->v, NM(576), SITE(24707)), Value(0.1), 1)) {
{
(void)({ const Value t38869 = c2_22021->v; invoke(t38869, NM(119), SITE(24708), nullptr, uint32_t(0)); });
(void)({ const Value t38870 = c2_22021->v; ({ const Value t38871[] = {x12_23108, Value((y_23114 - H7_23113))}; invoke(t38870, NM(326), SITE(24709), t38871, uint32_t(2)); }); });
(void)({ const Value t38872 = c2_22021->v; ({ const Value t38873[] = {add(x12_23108, Value((W9_23112 * 0.5))), Value(((y_23114 - H7_23113) - (3.4 * m3_23093)))}; invoke(t38872, NM(276), SITE(24710), t38873, uint32_t(2)); }); });
(void)({ const Value t38874 = c2_22021->v; ({ const Value t38875[] = {add(x12_23108, Value(W9_23112)), Value((y_23114 - H7_23113))}; invoke(t38874, NM(276), SITE(24711), t38875, uint32_t(2)); }); });
(void)({ const Value t38876 = c2_22021->v; invoke(t38876, NM(277), SITE(24712), nullptr, uint32_t(0)); });
if (less(r4_23099, Value((p_23100 * 0.5)), 0)) {
{
(void)({ const Value t38877 = c2_22021->v; ({ const Value t38878[] = {add(x12_23108, Value((W9_23112 * 1.12))), Value((y_23114 - (H7_23113 * 0.8))), Value((W9_23112 * 1.28)), Value((H7_23113 * 0.3))}; invoke(t38877, NM(120), SITE(24713), t38878, uint32_t(4)); }); });
}
}
(void)({ Value t38887 = c2_22021->v; ({ const Value t38886 = (less(white2_22073->v, Value(0.3), 1) ? ({ const Value t38879[] = {({ const Value t38880[] = {f2592(z_23087, ({ const Value t38881[] = {get(L5_22079->v, NM(104), SITE(24714)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L5_22079->v, NM(576), SITE(24715))))))}; call(G.mixc3_2555, undefined, t38881, uint32_t(3)); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(24716)), Value((0.3 * (1.0 - num(get(L5_22079->v, NM(576), SITE(24717))))))}; call(G.mixc3_2555, undefined, t38880, uint32_t(3)); })}; call(G.css2_2554, undefined, t38879, uint32_t(1)); }) : ({ const Value t38882[] = {({ const Value t38883[] = {f2592(z_23087, ({ const Value t38884 = L5_22079->v; ({ const Value t38885[] = {(less(q2_23115, Value(0.7), 0) ? G.ROOF_2637 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t38884, NM(651), SITE(24718), t38885, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(24719)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22079->v, NM(576), SITE(24720)))))))}; call(G.mixc3_2555, undefined, t38883, uint32_t(3)); })}; call(G.css2_2554, undefined, t38882, uint32_t(1)); })); set(t38887, NM(27), t38886, SITE(24721)); t38886; }); });
(void)({ const Value t38888 = c2_22021->v; invoke(t38888, NM(204), SITE(24722), nullptr, uint32_t(0)); });
(void)({ const Value t38889 = c2_22021->v; invoke(t38889, NM(119), SITE(24723), nullptr, uint32_t(0)); });
(void)({ const Value t38890 = c2_22021->v; ({ const Value t38891[] = {x12_23108, Value(y_23114)}; invoke(t38890, NM(326), SITE(24724), t38891, uint32_t(2)); }); });
(void)({ const Value t38892 = c2_22021->v; ({ const Value t38893[] = {x12_23108, Value((y_23114 - H7_23113))}; invoke(t38892, NM(276), SITE(24725), t38893, uint32_t(2)); }); });
(void)({ const Value t38894 = c2_22021->v; ({ const Value t38895[] = {add(x12_23108, Value((W9_23112 * 0.5))), Value(((y_23114 - H7_23113) - (3.4 * m3_23093)))}; invoke(t38894, NM(276), SITE(24726), t38895, uint32_t(2)); }); });
(void)({ const Value t38896 = c2_22021->v; ({ const Value t38897[] = {add(x12_23108, Value(W9_23112)), Value((y_23114 - H7_23113))}; invoke(t38896, NM(276), SITE(24727), t38897, uint32_t(2)); }); });
(void)({ const Value t38898 = c2_22021->v; ({ const Value t38899[] = {add(x12_23108, Value(W9_23112)), Value(y_23114)}; invoke(t38898, NM(276), SITE(24728), t38899, uint32_t(2)); }); });
}
}
(void)({ Value t38903 = c2_22021->v; ({ const Value t38902 = ({ const Value t38900[] = {({ const Value t38901[] = {line10_22118->v, get(L5_22079->v, NM(579), SITE(24729)), Value(f2590(z_23087, st6_22024, here3_22049))}; call(G.mixc3_2555, undefined, t38901, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t38900, uint32_t(2)); }); set(t38903, NM(289), t38902, SITE(24730)); t38902; }); });
(void)({ const double t38904 = 0.8; set(c2_22021->v, NM(290), Value(t38904), SITE(24731)); t38904; });
(void)({ const Value t38905 = c2_22021->v; invoke(t38905, NM(291), SITE(24732), nullptr, uint32_t(0)); });
if (awake_23106) {
{
(void)({ Value t38908 = c2_22021->v; ({ const Value t38907 = ({ const Value t38906[] = {G.WARM11_2630, Value(on14_23105)}; call(G.css2_2554, undefined, t38906, uint32_t(2)); }); set(t38908, NM(27), t38907, SITE(24733)); t38907; }); });
(void)({ const Value t38909 = c2_22021->v; ({ const Value t38910[] = {add(x12_23108, Value((W9_23112 * 0.22))), Value((y_23114 - (H7_23113 * 0.62))), sz_23107, Value((num(sz_23107) * 1.1))}; invoke(t38909, NM(46), SITE(24734), t38910, uint32_t(4)); }); });
if (less(r4_23099, Value((p_23100 * 0.6)), 0)) {
(void)({ const Value t38911 = c2_22021->v; ({ const Value t38912[] = {add(x12_23108, Value((W9_23112 * 0.6))), Value((y_23114 - (H7_23113 * 0.62))), sz_23107, Value((num(sz_23107) * 1.1))}; invoke(t38911, NM(46), SITE(24735), t38912, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_23106) {
continue;
}
(void)({ Value t38915 = c2_22021->v; ({ const Value t38914 = ({ const Value t38913[] = {G.WARM11_2630, Value(on14_23105)}; call(G.css2_2554, undefined, t38913, uint32_t(2)); }); set(t38915, NM(27), t38914, SITE(24736)); t38914; }); });
Value y12_23109 = ({ Value t38919 = add(element(Y_22189->v, j_23101), Value(1.0)); add(t38919, Value(({ double t38918 = Jmin(14.0, (({ Value t38916 = element(B14_22190->v, j_23101); (num(t38916) - num(element(Y_22189->v, j_23101))); }) * 0.3)); (t38918 * num(({ const Value t38917[] = {get(world_22023, NM(492), SITE(24737)), Value(762.0), i_23097->v}; call(G.hash_268, undefined, t38917, uint32_t(3)); }))); }))); });
(void)({ const Value t38920 = c2_22021->v; ({ const Value t38921[] = {x12_23108, y12_23109, sz_23107, sz_23107}; invoke(t38920, NM(46), SITE(24738), t38921, uint32_t(4)); }); });
if (less(r4_23099, Value((p_23100 * 0.35)), 0)) {
(void)({ const Value t38922 = c2_22021->v; ({ const Value t38923[] = {add(x12_23108, Value((num(sz_23107) * 2.4))), add(y12_23109, Value(0.4)), sz_23107, sz_23107}; invoke(t38922, NM(46), SITE(24739), t38923, uint32_t(4)); }); });
}
if (less(r4_23099, Value((p_23100 * 0.15)), 0)) {
(void)({ const Value t38924 = c2_22021->v; ({ const Value t38925[] = {add(x12_23108, Value((num(sz_23107) * 6.0))), add(y12_23109, sz_23107), sz_23107, sz_23107}; invoke(t38924, NM(46), SITE(24740), t38925, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 84715
Value w2433(const Call& c) { (void)c;     Value q2_23687 = c[0]; Value r4_23688 = c[1]; 
return add(q2_23687, element(r4_23688, 1.0));
}
// jag 85013
double f2460(Value X_23897, double e_23898, Value world_22023) { Globals& G = *now_; if (missing(e_23898)) e_23898 = 0.0; 
return ({ double t41257 = (0.55 * num(({ const Value t41255[] = {get(world_22023, NM(492), SITE(26137)), Value((985.0 + e_23898)), Value((num(X_23897) / 7.0))}; call(G.noise_269, undefined, t41255, uint32_t(3)); }))); (t41257 + (0.3 * num(({ const Value t41256[] = {get(world_22023, NM(492), SITE(26138)), Value((990.0 + e_23898)), Value((num(X_23897) / 2.3))}; call(G.noise_269, undefined, t41256, uint32_t(3)); })))); });
}
// function 85688
Value w2508(const Call& c) { (void)c;   const Value X_24171 = c.fn->held_()[0];  Value i_24176 = c[0]; 
return Value((((equal(get(i_24176, NM(83), SITE(26459)), TX(495)) || equal(get(i_24176, NM(83), SITE(26460)), TX(62))) && less(X_24171, get(i_24176, NM(103), SITE(26461)), 1)) && less(X_24171, get(i_24176, NM(101), SITE(26462)), 0)));
}
// r4 89981
Value f2772(double e_25611, Value sd_25594, Value n3_25581, Box* i_25601) { Globals& G = *now_; 
return ({ const Value t44643[] = {sd_25594, Value(((1700.0 + (num(n3_25581) * 20.0)) + e_25611)), i_25601->v}; call(G.hash_268, undefined, t44643, uint32_t(3)); });
}
// all6 90174
Value f2799(double d_25786, Value c2_25768, Value top3_25778, Value low9_25779) { if (missing(d_25786)) d_25786 = 0.0; 
(void)({ const Value t44980 = c2_25768; invoke(t44980, NM(119), SITE(28554), nullptr, uint32_t(0)); });
(void)({ const Value t44981 = top3_25778; ({ const Value t44982[] = {Value(function(w2800, "", 2, {c2_25768, Value(d_25786)}, 2))}; invoke(t44981, NM(21), SITE(28555), t44982, uint32_t(1)); }); });
{ double i_25789 = (num(lengthOf(low9_25779, SITE(28556))) - 1.0);
for (; (i_25789 >= 0.0); (i_25789 = (i_25789 - 1.0))) {
(void)({ const Value t44984 = c2_25768; ({ const Value t44985[] = {element(element(low9_25779, i_25789), 0.0), element(element(low9_25779, i_25789), 1.0)}; invoke(t44984, NM(276), SITE(28557), t44985, uint32_t(2)); }); });
} }
(void)({ const Value t44986 = c2_25768; invoke(t44986, NM(277), SITE(28558), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 92000
Value f2863(Value K3_26296, Value P16_26297, Value glow_2_26298, Value k_26257, Value W9_26255, Value H7_26256, Value tops2_26265) { Globals& G = *now_; 
if (equal(k_26257, Value(6.0))) {
for (Walk t45991(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t45991.next();) { const Value t45992 = listOf(t45991.now()); Value a2_26299 = element(t45992, 0.0); Value h4_26300 = element(t45992, 1.0);
{
double w_26301 = 0.32; double d_26302 = ((w_26301 * 0.3) * num(W9_26255));
(void)({ const Value t45993[] = {K3_26296, P16_26297, listed({listed({Value((num(W9_26255) * num(a2_26299))), Value(0.0)}), listed({Value((num(W9_26255) * num(a2_26299))), Value(((num(H7_26256) * num(h4_26300)) - d_26302))}), listed({Value((num(W9_26255) * num(add(a2_26299, Value((w_26301 * 0.2)))))), Value((num(H7_26256) * num(h4_26300)))}), listed({Value((num(W9_26255) * num(add(a2_26299, Value((w_26301 * 0.8)))))), Value((num(H7_26256) * num(h4_26300)))}), listed({Value((num(W9_26255) * num(add(a2_26299, Value(w_26301))))), Value(((num(H7_26256) * num(h4_26300)) - d_26302))}), listed({Value((num(W9_26255) * num(add(a2_26299, Value(w_26301))))), Value(0.0)})}), glow_2_26298, Value(0.42)}; call(G.LIT5_2916, undefined, t45993, uint32_t(5)); });
}
}
} else {
(void)({ const Value t45994[] = {K3_26296, P16_26297, ({ Arr* t45995 = array(3); t45995->push(listed({Value(0.0), Value(0.0)})); spread(t45995, ({ const Value t45996 = tops2_26265; ({ const Value t45997[] = {Value(function(w2864, "", 1, {W9_26255, H7_26256}, 2))}; invoke(t45996, NM(16), SITE(29119), t45997, uint32_t(1)); }); })); t45995->push(listed({W9_26255, Value(0.0)})); Value{t45995}; }), glow_2_26298, Value(0.42)}; call(G.LIT5_2916, undefined, t45994, uint32_t(5)); });
}
return undefined;
}
// on14 96984
double f2955(double X_26916, Value K2_26897) { 
return (equal(get(({ const Value t47441 = get(K2_26897, NM(500), SITE(29990)); ({ const Value t47442[] = {Value(X_26916)}; invoke(t47441, NM(480), SITE(29991), t47442, uint32_t(1)); }); }), NM(199), SITE(29992)), TX(52)) ? 1.0 : 0.0);
}
// P15 99562
Value f3027(Value l_27399, Value c2_27370, Value x_27389, double m3_27390, Value PY_27382, Value base11_27391, double z_27385) { 
(void)({ const Value t48539 = l_27399; ({ const Value t48540[] = {Value(function(w3028, "", 2, {c2_27370, x_27389, Value(m3_27390), PY_27382, base11_27391, Value(z_27385)}, 2))}; invoke(t48539, NM(21), SITE(30639), t48540, uint32_t(1)); }); });
return undefined;
}
// mat5 100496
Value f3069(Value q2_27707, Value K2_27690, Value z_27697) { 
return ({ const Value t49093 = K2_27690; ({ const Value t49094[] = {({ const Value t49095 = K2_27690; ({ const Value t49096[] = {({ const Value t49097 = K2_27690; ({ const Value t49098[] = {z_27697, ({ const Value t49099 = get(K2_27690, NM(207), SITE(30989)); ({ const Value t49100[] = {q2_27707}; invoke(t49099, NM(193), SITE(30990), t49100, uint32_t(1)); }); })}; invoke(t49097, NM(372), SITE(30991), t49098, uint32_t(2)); }); }), get(get(K2_27690, NM(207), SITE(30992)), NM(104), SITE(30993)), Value((0.14 + (0.36 * (1.0 - num(get(get(K2_27690, NM(207), SITE(30994)), NM(576), SITE(30995)))))))}; invoke(t49095, NM(556), SITE(30996), t49096, uint32_t(3)); }); })}; invoke(t49093, NM(555), SITE(30997), t49094, uint32_t(1)); }); });
}
Value w3069(const Call& c) { (void)c; const Value K2_27690 = c.fn->held_()[0]; const Value z_27697 = c.fn->held_()[1]; return Value(f3069(c[0], K2_27690, z_27697)); }
// function 101280
Value w3104(const Call& c) { (void)c;     Value q2_28020 = c[0]; 
return element(q2_28020, 1.0);
}
// town2 103703
Value f3186(double X_28751, Value K2_28729) { Globals& G = *now_; 
return ({ const Value t51369[] = {K2_28729, Value(X_28751)}; call(G.homeAt_1029, undefined, t51369, uint32_t(2)); });
}
// function 105189
Value w3217(const Call& c) { (void)c;   const Value c2_28999 = c.fn->held_()[0];   
return ({ const Value t51952 = c2_28999; invoke(t51952, NM(204), SITE(32606), nullptr, uint32_t(0)); });
}
// grid2 105420
Value f3239(double a2_29244, double y_29245, double ww_29246, double h4_29247, double n3_29248, double fl_29249, Value dark5_29250, double k0_29251, Value i_29231, Value c2_29235, Value P15_29228, Value K2_29227, Value L5_29234) { Globals& G = *now_; 
Value g_29252 = Value(object());
{ double e_29253 = 0.0;
for (; (e_29253 < fl_29249); (e_29253 = (e_29253 + 1.0))) {
{ double k_29254 = 0.0;
for (; (k_29254 < n3_29248); (k_29254 = (k_29254 + 1.0))) {
(void)({ const Value t52456 = ({ const Value t52453 = g_29252; const Value t52454 = Value(std::floor((num(({ const Value t52455[] = {i_29231, Value(((e_29253 * 19.0) + k0_29251)), Value(k_29254)}; call(G.hash_268, undefined, t52455, uint32_t(3)); })) * 6.0))); Value t52452 = element(t52453, t52454); if (!truthy(t52452)) { t52452 = Value(array()); put(t52453, t52454, t52452); } t52452; }); ({ const Value t52457[] = {listed({Value((a2_29244 + (((k_29254 + 0.16) * ww_29246) / n3_29248))), Value((y_29245 + (((e_29253 + 0.22) * h4_29247) / fl_29249)))})}; invoke(t52456, NM(2), SITE(32830), t52457, uint32_t(1)); }); });
} }
} }
for (Keys t52458(g_29252); t52458.next();) { Value key7_29255 = t52458.now();
{
(void)({ const Value t52459 = c2_29235; invoke(t52459, NM(119), SITE(32831), nullptr, uint32_t(0)); });
for (Walk t52460(element(g_29252, key7_29255)); t52460.next();) { const Value t52461 = listOf(t52460.now()); Value x_29256 = element(t52461, 0.0); Value b_29257 = element(t52461, 1.0);
(void)({ const Value t52462 = c2_29235; ({ const Value t52463[] = {({ const Value t52464 = P15_29228; ({ const Value t52465[] = {x_29256}; invoke(t52464, NM(477), SITE(32832), t52465, uint32_t(1)); }); }), ({ const Value t52466 = P15_29228; ({ const Value t52467[] = {add(b_29257, Value(((h4_29247 / fl_29249) * 0.58)))}; invoke(t52466, NM(560), SITE(32833), t52467, uint32_t(1)); }); }), Value((((ww_29246 / n3_29248) * 0.68) * num(get(P15_29228, NM(302), SITE(32834))))), Value((((h4_29247 / fl_29249) * 0.58) * num(get(P15_29228, NM(302), SITE(32835)))))}; invoke(t52462, NM(120), SITE(32836), t52463, uint32_t(4)); }); });
}
(void)({ const Value t52478 = ({ const Value t52468 = K2_29227; ({ const Value t52469[] = {({ const Value t52470 = K2_29227; ({ const Value t52471[] = {({ const Value t52472 = K2_29227; ({ const Value t52473[] = {({ const Value t52474 = L5_29234; ({ const Value t52475[] = {dark5_29250}; invoke(t52474, NM(193), SITE(32837), t52475, uint32_t(1)); }); }), get(L5_29234, NM(579), SITE(32838)), Value((0.16 + (0.05 * num(key7_29255))))}; invoke(t52472, NM(556), SITE(32839), t52473, uint32_t(3)); }); }), ((Jmod(num(key7_29255), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM17_3286), Value((0.9 * num(({ const Value t52476 = L5_29234; ({ const Value t52477[] = {Value(((num(key7_29255) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_29255))))}; invoke(t52476, NM(154), SITE(32840), t52477, uint32_t(2)); }); }))))}; invoke(t52470, NM(556), SITE(32841), t52471, uint32_t(3)); }); })}; invoke(t52468, NM(555), SITE(32842), t52469, uint32_t(1)); }); }); set(c2_29235, NM(27), t52478, SITE(32843)); t52478; });
(void)({ const Value t52479 = c2_29235; invoke(t52479, NM(204), SITE(32844), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P15 115049
Value f3372(Value i2_30518, Value lo_30513, Value q2_30511, Value hi_30514, Value S44_30512) { 
return (less(i2_30518, Value(0.0), 0) ? lo_30513 : (less(i2_30518, get(q2_30511, NM(1711), SITE(34343)), 3) ? hi_30514 : element(get(S44_30512, NM(124), SITE(34342)), i2_30518)));
}
// x 116862
Value f3430(double i_30930, Value PX_30913, double i0_30918, double dx_30917, Value z_30907) { 
return ({ const Value t56124[] = {Value(((i0_30918 + i_30930) * dx_30917)), z_30907}; call(PX_30913, undefined, t56124, uint32_t(2)); });
}
// litAt 117667
Value f3525(double u_31482, Value mixc18_31464, Value day17_31471) { 
return ({ const Value t57578[] = {({ const Value t57579[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_31482)}; call(mixc18_31464, undefined, t57579, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_31471))))}; call(mixc18_31464, undefined, t57578, uint32_t(3)); });
}
// function 121138
Value w3729(const Call& c) { (void)c;   const Value c2_33022 = c.fn->held_()[0];  Value p_33032 = c[0]; Value e_33033 = c[1]; 
return ({ const Value t60918 = c2_33022; const Value t60919 = element(t60918, (truthy(e_33033) ? TX(257) : TX(258))); ({ const Value t60920[] = {element(p_33032, 0.0), element(p_33032, 1.0)}; call(t60919, t60918, t60920, uint32_t(2)); }); });
}
// function 122482
Value w3776(const Call& c) { (void)c;   const Value B14_33363 = c.fn->held_()[0]; const Value z_33333 = c.fn->held_()[1];  Value q2_33385 = c[0]; 
return listed({get(q2_33385, NM(103), SITE(38427)), Value(({ double t61726 = ((num(({ const Value t61725 = ({ Value t61723; t61723 = element(({ const Value t61724 = element(B14_33363, get(q2_33385, NM(478), SITE(38428))); if (t61724.none()) goto L61722; get(t61724, NM(111), SITE(38429)); }), 0.0); L61722: t61723; }); truthy(t61725) ? t61725 : Value(30.0); })) / 2.0) + 8.0); (t61726 + (num(z_33333) * 0.06)); }))});
}
// office_ 123210
Value f3841(Value K2_33893, Value P15_33894, Value a2_33895, Value w_33896, Value s2_33897, Value X_33898, Value fl_33899, Value Z7_33900) { Globals& G = *now_; if (missing(Z7_33900)) Z7_33900 = Value(G.FZ_3957); 
const Value t62805 = K2_33893; needObject(t62805); Value L5_33901 = get(t62805, NM(207), SITE(38997)); Value f3_33902 = ({ const Value t62806[] = {K2_33893}; call(G.near6_3171, undefined, t62806, uint32_t(1)); }); double h4_33904 = 3.5; double g_33905 = 5.0; double top3_33906 = (g_33905 + (num(fl_33899) * h4_33904)); bool glass3_33907 = less(f3842(1.0, s2_33897), Value(0.5), 0); Value ti_33908 = (glass3_33907 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t62807 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t62807, double(i32((num(f3842(2.0, s2_33897)) * 4.0)) | i32(0.0))); })); Value body3_33909 = (glass3_33907 ? ({ const Value t62808 = K2_33893; ({ const Value t62809[] = {({ const Value t62810 = K2_33893; ({ const Value t62811[] = {({ const Value t62812 = K2_33893; ({ const Value t62813[] = {({ const Value t62814 = L5_33901; ({ const Value t62815[] = {ti_33908}; invoke(t62814, NM(193), SITE(38998), t62815, uint32_t(1)); }); }), get(L5_33901, NM(579), SITE(38999)), Value((0.4 * num(get(L5_33901, NM(576), SITE(39000)))))}; invoke(t62812, NM(556), SITE(39001), t62813, uint32_t(3)); }); }), get(L5_33901, NM(104), SITE(39002)), Value(0.14)}; invoke(t62810, NM(556), SITE(39003), t62811, uint32_t(3)); }); })}; invoke(t62808, NM(555), SITE(39004), t62809, uint32_t(1)); }); }) : ({ const Value t62816[] = {ti_33908}; call(f3_33902, undefined, t62816, uint32_t(1)); }));
(void)({ const Value t62817[] = {K2_33893, P15_33894, X_33898, a2_33895, w_33896, Value(top3_33906), Z7_33900, Value(16.0), ({ const Value t62818[] = {({ const Value t62819 = ti_33908; ({ const Value t62820[] = {Value(function(w3843, "", 1, {}, 2))}; invoke(t62819, NM(16), SITE(39005), t62820, uint32_t(1)); }); })}; call(f3_33902, undefined, t62818, uint32_t(1)); })}; call(G.flank2_3965, undefined, t62817, uint32_t(9)); });
(void)({ const Value t62821 = P15_33894; ({ const Value t62822[] = {a2_33895, Value(0.0), w_33896, Value(top3_33906), body3_33909}; invoke(t62821, NM(476), SITE(39006), t62822, uint32_t(5)); }); });
if (glass3_33907) {
{
(void)({ const Value t62823[] = {K2_33893, P15_33894, a2_33895, Value(g_33905), w_33896, Value((num(fl_33899) * h4_33904)), Value(Jround((num(w_33896) / 1.6))), fl_33899, s2_33897, made(SHAPE(617), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3911, undefined, t62823, uint32_t(10)); });
}
} else {
if (less(f3842(3.0, s2_33897), Value(0.5), 0)) {
(void)({ const Value t62824[] = {K2_33893, P15_33894, add(a2_33895, Value(0.6)), Value(g_33905), Value((num(w_33896) - 1.2)), Value((num(fl_33899) * h4_33904)), Value(Jround((num(w_33896) / 2.4))), fl_33899, s2_33897, made(SHAPE(615), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3911, undefined, t62824, uint32_t(10)); });
} else {
(void)({ const Value t62825[] = {K2_33893, P15_33894, add(a2_33895, Value(0.3)), Value(g_33905), Value((num(w_33896) - 0.6)), Value((num(fl_33899) * h4_33904)), Value(Jround((num(w_33896) / 1.8))), fl_33899, s2_33897, made(SHAPE(615), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3911, undefined, t62825, uint32_t(10)); });
}
}
(void)({ const Value t62826 = P15_33894; ({ const Value t62827[] = {a2_33895, Value(0.0), w_33896, Value(g_33905), ({ const Value t62828[] = {(glass3_33907 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t62829 = ti_33908; ({ const Value t62830[] = {Value(function(w3844, "", 1, {}, 2))}; invoke(t62829, NM(16), SITE(39007), t62830, uint32_t(1)); }); }))}; call(f3_33902, undefined, t62828, uint32_t(1)); })}; invoke(t62826, NM(476), SITE(39008), t62827, uint32_t(5)); }); });
(void)({ const Value t62831 = P15_33894; ({ const Value t62832[] = {add(a2_33895, Value(1.0)), Value(0.2), Value((num(w_33896) - 2.0)), Value((g_33905 - 1.2)), ({ const Value t62833 = K2_33893; ({ const Value t62834[] = {({ const Value t62835 = K2_33893; ({ const Value t62836[] = {({ const Value t62837 = K2_33893; ({ const Value t62838[] = {({ const Value t62839 = L5_33901; ({ const Value t62840[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t62839, NM(193), SITE(39009), t62840, uint32_t(1)); }); }), get(L5_33901, NM(579), SITE(39010)), Value(0.2)}; invoke(t62837, NM(556), SITE(39011), t62838, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t62841[] = {K2_33893}; call(G.eve3_3904, undefined, t62841, uint32_t(1)); }))) + 0.08))}; invoke(t62835, NM(556), SITE(39012), t62836, uint32_t(3)); }); })}; invoke(t62833, NM(555), SITE(39013), t62834, uint32_t(1)); }); })}; invoke(t62831, NM(476), SITE(39014), t62832, uint32_t(5)); }); });
if (less(get(P15_33894, NM(302), SITE(39015)), Value(4.0), 1)) {
(void)({ const Value t62842 = P15_33894; ({ const Value t62843[] = {({ const Value t62844 = global(NM(122), SITE(39016)); ({ const Value t62845[] = {made(SHAPE(6), {Value(Jround((num(w_33896) / 3.0)))}), Value(function(w3845, "", 2, {a2_33895, w_33896, Value(g_33905)}, 2))}; invoke(t62844, NM(123), SITE(39017), t62845, uint32_t(2)); }); }), ({ const Value t62846[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_33902, undefined, t62846, uint32_t(1)); }), Value(1.0)}; invoke(t62842, NM(210), SITE(39018), t62843, uint32_t(3)); }); });
}
(void)({ Value t62848 = add(a2_33895, Value(1.0)); double t62849 = (num(w_33896) - 2.0); f615(K2_33893, P15_33894, t62848, 0.2, t62849, (g_33905 - 1.2), s2_33897, ({ const Value t62847[] = {K2_33893}; call(G.eve3_3904, undefined, t62847, uint32_t(1)); })); });
(void)({ const Value t62850 = P15_33894; ({ const Value t62851[] = {add(a2_33895, Value((num(w_33896) * 0.4))), Value(2.7), Value((num(w_33896) * 0.2)), Value(0.3), ({ const Value t62852[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_33902, undefined, t62852, uint32_t(1)); })}; invoke(t62850, NM(476), SITE(39019), t62851, uint32_t(5)); }); });
(void)({ const Value t62853 = P15_33894; ({ const Value t62854[] = {({ const Value t62855[] = {get(G.WORD_3901, NM(1762), SITE(39020)), s2_33897}; call(G.turnOf2_3956, undefined, t62855, uint32_t(2)); }), add(a2_33895, Value((num(w_33896) / 2.0))), Value((g_33905 - 0.82)), Value(0.6), ({ const Value t62856 = K2_33893; ({ const Value t62857[] = {({ const Value t62858 = K2_33893; ({ const Value t62859[] = {({ const Value t62860 = L5_33901; ({ const Value t62861[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t62860, NM(193), SITE(39021), t62861, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t62862[] = {K2_33893}; call(G.eve3_3904, undefined, t62862, uint32_t(1)); }))))}; invoke(t62858, NM(556), SITE(39022), t62859, uint32_t(3)); }); })}; invoke(t62856, NM(555), SITE(39023), t62857, uint32_t(1)); }); }), TX(11)}; invoke(t62853, NM(39), SITE(39024), t62854, uint32_t(6)); }); });
(void)({ const Value t62863 = P15_33894; ({ const Value t62864[] = {Value((num(a2_33895) - 0.1)), Value(top3_33906), add(w_33896, Value(0.2)), Value(0.8), ({ const Value t62865[] = {(glass3_33907 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t62866 = ti_33908; ({ const Value t62867[] = {Value(function(w3846, "", 1, {}, 2))}; invoke(t62866, NM(16), SITE(39025), t62867, uint32_t(1)); }); }))}; call(f3_33902, undefined, t62865, uint32_t(1)); })}; invoke(t62863, NM(476), SITE(39026), t62864, uint32_t(5)); }); });
if (less(f3842(6.0, s2_33897), Value(0.5), 0)) {
(void)({ const Value t62868 = P15_33894; ({ const Value t62869[] = {add(a2_33895, Value((num(w_33896) * 0.25))), Value((top3_33906 + 0.8)), Value((num(w_33896) * 0.5)), Value(2.6), ({ const Value t62870[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_33902, undefined, t62870, uint32_t(1)); })}; invoke(t62868, NM(476), SITE(39027), t62869, uint32_t(5)); }); });
}
return undefined;
}
Value w3841(const Call& c) { (void)c;  return Value(f3841(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 123386
Value w3860(const Call& c) { (void)c;     Value v_34002 = c[0]; 
return Value((num(v_34002) * 0.76));
}
// bigferry 124725
Value f3974(Value K2_34887, Value i_34888, Value T6_34889) { Globals& G = *now_; 
const Value t65612 = listOf(({ const Value t65608[] = {({ Value t65611 = get(K2_34887, NM(502), SITE(40314)); add(t65611, Value((500.0 * num(({ const Value t65609 = T6_34889; ({ const Value t65610[] = {Value(1.0)}; invoke(t65609, NM(61), SITE(40315), t65610, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2972, undefined, t65608, uint32_t(4)); })); Value u_34890 = element(t65612, 0.0); Value off3_34891 = element(t65612, 1.0); Value h4_34892 = element(t65612, 2.0); Value z_34893 = add(get(i_34888, NM(493), SITE(40316)), off3_34891); Value P15_34894 = ({ const Value t65613[] = {K2_34887, ({ const Value t65614 = K2_34887; ({ const Value t65615[] = {add(get(i_34888, NM(103), SITE(40317)), u_34890), z_34893}; invoke(t65614, NM(592), SITE(40318), t65615, uint32_t(2)); }); }), ({ const Value t65616 = K2_34887; ({ const Value t65617[] = {Value(0.0), z_34893}; invoke(t65616, NM(593), SITE(40319), t65617, uint32_t(2)); }); }), Value(({ Value t65618 = get(K2_34887, NM(116), SITE(40320)); (num(t65618) / num(add(z_34893, get(K2_34887, NM(587), SITE(40321))))); })), get(T6_34889, NM(49), SITE(40322)), ({ const Value t65619[] = {h4_34892, Value(0.2)}; call(G.broad_2974, undefined, t65619, uint32_t(2)); })}; call(G.pen6_3895, undefined, t65613, uint32_t(6)); }); Value q2_34895 = get(T6_34889, NM(559), SITE(40323)); const Value t65620 = K2_34887; needObject(t65620); Value L5_34896 = get(t65620, NM(207), SITE(40324));
if ((({ Value t65624 = ({ const Value t65621 = P15_34894; ({ const Value t65622[] = {Value(0.0)}; invoke(t65621, NM(477), SITE(40325), t65622, uint32_t(1)); }); }); less(t65624, Value(({ Value t65623 = get(get(K2_34887, NM(476), SITE(40326)), NM(7), SITE(40327)); (num(t65623) - (160.0 * num(get(P15_34894, NM(302), SITE(40328))))); })), 0); }) || ({ Value t65628 = ({ const Value t65625 = P15_34894; ({ const Value t65626[] = {Value(0.0)}; invoke(t65625, NM(477), SITE(40329), t65626, uint32_t(1)); }); }); less(t65628, ({ Value t65627 = get(K2_34887, NM(595), SITE(40330)); add(t65627, Value((160.0 * num(get(P15_34894, NM(302), SITE(40331)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t65629 = P15_34894; ({ const Value t65630[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65631[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_34895, undefined, t65631, uint32_t(1)); })}; invoke(t65629, NM(562), SITE(40332), t65630, uint32_t(2)); }); });
(void)({ const Value t65632 = P15_34894; ({ const Value t65633[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65634[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_34895, undefined, t65634, uint32_t(1)); })}; invoke(t65632, NM(562), SITE(40333), t65633, uint32_t(2)); }); });
(void)({ const Value t65635 = P15_34894; ({ const Value t65636[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t65637[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34895, undefined, t65637, uint32_t(1)); })}; invoke(t65635, NM(476), SITE(40334), t65636, uint32_t(5)); }); });
(void)({ const Value t65638 = P15_34894; ({ const Value t65639[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t65640[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34895, undefined, t65640, uint32_t(1)); })}; invoke(t65638, NM(476), SITE(40335), t65639, uint32_t(5)); }); });
(void)({ const Value t65641 = P15_34894; ({ const Value t65642[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t65643[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34895, undefined, t65643, uint32_t(1)); })}; invoke(t65641, NM(476), SITE(40336), t65642, uint32_t(5)); }); });
(void)({ const Value t65644 = P15_34894; ({ const Value t65645[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t65646[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_34895, undefined, t65646, uint32_t(1)); })}; invoke(t65644, NM(476), SITE(40337), t65645, uint32_t(5)); }); });
(void)({ const Value t65647 = P15_34894; ({ const Value t65648[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t65649[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34895, undefined, t65649, uint32_t(1)); }), Value(false)}; invoke(t65647, NM(476), SITE(40338), t65648, uint32_t(6)); }); });
(void)({ const Value t65650[] = {K2_34887, P15_34894, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_34888, NM(492), SITE(40339)), made(SHAPE(615), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3911, undefined, t65650, uint32_t(10)); });
(void)({ const Value t65651 = P15_34894; ({ const Value t65652[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t65653[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_34895, undefined, t65653, uint32_t(1)); }), Value(false)}; invoke(t65651, NM(476), SITE(40340), t65652, uint32_t(6)); }); });
if (less(({ const Value t65654[] = {K2_34887}; call(G.eve3_3904, undefined, t65654, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t65655 = P15_34894; ({ const Value t65656[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t65657 = K2_34887; ({ const Value t65658[] = {({ const Value t65659 = K2_34887; ({ const Value t65660[] = {get(L5_34896, NM(579), SITE(40341)), G.WHITE25_3884, Value(0.5)}; invoke(t65659, NM(556), SITE(40342), t65660, uint32_t(3)); }); }), Value(0.4)}; invoke(t65657, NM(555), SITE(40343), t65658, uint32_t(2)); }); }), Value(false)}; invoke(t65655, NM(562), SITE(40344), t65656, uint32_t(3)); }); });
}
(void)({ const Value t65661[] = {K2_34887, P15_34894, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_34888, NM(492), SITE(40345)), ({ const Value t65662 = K2_34887; ({ const Value t65663[] = {get(L5_34896, NM(579), SITE(40346)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t65662, NM(556), SITE(40347), t65663, uint32_t(3)); }); })}; call(G.steam_3953, undefined, t65661, uint32_t(9)); });
return undefined;
}
Value w3974(const Call& c) { (void)c;  return Value(f3974(c[0], c[1], c[2])); }
// one11 126114
Value f4013(double X2_35215, double s3_35216, bool still13_35207, Value u_35208, Value look7_35203, bool dress9_35194, Value t_35189, Value K2_35188, double z_35211, Value d_35193, double dir_35206) { Globals& G = *now_; 
Value w_35217 = (still13_35207 ? ({ 0.0; undefined; }) : ({ Value t66418 = ({ const Value t66416[] = {u_35208}; call(G.step3_4056, undefined, t66416, uint32_t(1)); }); add(t66418, Value((num(({ const Value t66417[] = {Value(s3_35216), Value(79.0)}; call(G.hash_268, undefined, t66417, uint32_t(2)); })) * 3.0))); })); bool town2_35218 = ((equal(look7_35203, TX(2476)) || equal(look7_35203, TX(602))) || equal(look7_35203, TX(2393)));
if (((town2_35218 && dress9_35194) && ({ Value t66420 = ({ const Value t66419[] = {Value(s3_35216), Value(80.0)}; call(G.hash_268, undefined, t66419, uint32_t(2)); }); less(t66420, Value(((equal(look7_35203, TX(602)) && less(t_35189, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t66425 = ({ const Value t66421[] = {Value(s3_35216), Value(997.0)}; call(G.mod2_3958, undefined, t66421, uint32_t(2)); }); f4010(K2_35188, Value(X2_35215), Value(z_35211), t66425, made(SHAPE(648), {Value((equal(look7_35203, TX(602)) || less(({ const Value t66422 = G.WHEN_3897; ({ const Value t66423[] = {d_35193}; invoke(t66422, NM(1780), SITE(40776), t66423, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_35206), w_35217, Value(0.94), Value((less(({ const Value t66424[] = {Value(s3_35216), Value(81.0)}; call(G.hash_268, undefined, t66424, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_35219 = (((equal(look7_35203, TX(773)) || equal(look7_35203, TX(2392))) || equal(look7_35203, TX(2108))) && less(({ const Value t66426[] = {Value(s3_35216), Value(82.0)}; call(G.hash_268, undefined, t66426, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t66427 = K2_35188; ({ const Value t66428[] = {Value(X2_35215), Value(z_35211), ({ Obj* t66429 = object(7); copyInto(t66429, ({ const Value t66430 = K2_35188; ({ const Value t66431[] = {({ const Value t66432[] = {Value(s3_35216), Value(9973.0)}; call(G.mod2_3958, undefined, t66432, uint32_t(2)); })}; invoke(t66430, NM(631), SITE(40777), t66431, uint32_t(1)); }); })); t66429->put(NM(370), Value(dir_35206)); t66429->put(NM(496), w_35217); t66429->put(NM(361), (still13_35207 ? (less(({ const Value t66433[] = {Value(s3_35216), Value(83.0)}; call(G.hash_268, undefined, t66433, uint32_t(2)); }), Value(0.6), 0) ? TX(498) : TX(500)) : ({ 0.0; undefined; }))); t66429->put(NM(152), Value((0.95 + (0.08 * num(({ const Value t66434[] = {Value(s3_35216), Value(84.0)}; call(G.hash_268, undefined, t66434, uint32_t(2)); })))))); t66429->put(NM(84), (less(({ const Value t66435[] = {Value(s3_35216), Value(85.0)}; call(G.hash_268, undefined, t66435, uint32_t(2)); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); copyInto(t66429, (suit2_35219 ? made(SHAPE(247), {((less(d_35193, Value(150.0), 1) && less(d_35193, Value(272.0), 0)) ? TX(2540) : TX(2541)), TX(2542), ({ 0.0; undefined; })}) : Value(object()))); Value{t66429}; })}; invoke(t66427, NM(505), SITE(40778), t66428, uint32_t(3)); }); });
return undefined;
}
// function 129683
Value w4117(const Call& c) { (void)c;     Value l_36057 = c[0]; 
return ({ const Value t67830 = l_36057; ({ const Value t67831[] = {Value(function(w4118, "", 1, {}, 2))}; invoke(t67830, NM(16), SITE(41634), t67831, uint32_t(1)); }); });
}
// m3 130392
Value f4265(double al_36979, double y_36980, Box* a2_36946, Value b_36951, double u_36976) { Globals& G = *now_; 
Value A3_36981 = ({ const Value t69328 = a2_36946->v; ({ const Value t69329[] = {Value(al_36979), Value(y_36980)}; invoke(t69328, NM(81), SITE(42802), t69329, uint32_t(2)); }); }); Value B14_36982 = ({ const Value t69330 = b_36951; ({ const Value t69331[] = {Value(al_36979), Value(y_36980)}; invoke(t69330, NM(81), SITE(42803), t69331, uint32_t(2)); }); });
return listed({({ const Value t69332[] = {element(A3_36981, 0.0), element(B14_36982, 0.0), Value(u_36976)}; call(G.mix3_265, undefined, t69332, uint32_t(3)); }), ({ const Value t69333[] = {element(A3_36981, 1.0), element(B14_36982, 1.0), Value(u_36976)}; call(G.mix3_265, undefined, t69333, uint32_t(3)); }), ({ const Value t69334[] = {element(A3_36981, 2.0), element(B14_36982, 2.0), Value(u_36976)}; call(G.mix3_265, undefined, t69334, uint32_t(3)); })});
}
// fruit2 130486
Value w4282(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37126 = c[0]; Value out10_37127 = c[1]; Value S03_37128 = c[2]; Value S110_37129 = c[3]; Value all6_37130 = c[4]; const Value t69522 = c[5]; needObject(t69522); Value tun_37131 = get(t69522, NM(1793), SITE(42902)); Value bri_37132 = get(t69522, NM(1810), SITE(42903)); Value town2_37133 = get(t69522, NM(487), SITE(42904)); Value stops2_37134 = get(t69522, NM(1811), SITE(42905)); 
Value w_37135 = get(sc_37126, NM(4), SITE(42906)); Value sd_37136 = get(w_37135, NM(492), SITE(42907)); Value look7_37137 = ({ Value t69524 = (less(get(sc_37126, NM(613), SITE(42908)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69524, ({ const Value t69523 = get(get(sc_37126, NM(268), SITE(42909)), NM(1460), SITE(42910)); truthy(t69523) ? t69523 : TX(2); })); }); Value keep4_37138 = f4222(sc_37126, S03_37128, S110_37129);
for (Walk t69525(listed({Value((-1.0)), Value(1.0)})); t69525.next();) { Value side8_37139 = t69525.now();
{ Value s2_37140 = S03_37128;
for (; less(s2_37140, S110_37129, 0); ) {
{
Value P15_37141 = f2057(w_37135, s2_37140, side8_37139);
if (!truthy(P15_37141)) {
{
(void)(s2_37140 = add(s2_37140, Value(4.0)));
continue;
}
}
double end2_37142 = Jmin(num(S110_37129), num(get(P15_37141, NM(61), SITE(42911)))); bool cane2_37143 = (equal(get(P15_37141, NM(83), SITE(42912)), TX(2561)) && !truthy(({ const Value t69527[] = {P15_37141, get(sc_37126, NM(614), SITE(42913))}; call(G.cutNow_2507, undefined, t69527, uint32_t(2)); })));
bool orange_37144 = equal(get(P15_37141, NM(83), SITE(42914)), TX(1948));
if ((equal(get(P15_37141, NM(83), SITE(42915)), TX(1947)) || equal(get(P15_37141, NM(83), SITE(42916)), TX(1945)))) {
(void)({ Value t69528 = s2_37140; f4267(sc_37126, out10_37127, P15_37141, t69528, end2_37142, side8_37139, all6_37130, look7_37137, keep4_37138, Value(function(w4283, "", 2, {tun_37131, bri_37132, town2_37133, stops2_37134}, 2))); });
}
if (((!equal(get(P15_37141, NM(83), SITE(42917)), TX(1946)) && !orange_37144) && !cane2_37143)) {
{
(void)(s2_37140 = add(get(P15_37141, NM(61), SITE(42918)), Value(0.1)));
continue;
}
}
Value G22_37145 = (cane2_37143 ? Value(2.4) : get(get(P15_37141, NM(1195), SITE(42919)), NM(1494), SITE(42920))); Value D11_37146 = (cane2_37143 ? listed({Value((num(get(get(P15_37141, NM(1195), SITE(42921)), NM(123), SITE(42922))) - 0.2))}) : ({ const Value t69531 = ({ const Value t69529 = row({0.0, 1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.5, 9.2, 11.2, 13.5, 16.2, 19.4}); ({ const Value t69530[] = {Value(function(w4288, "", 1, {P15_37141}, 2))}; invoke(t69529, NM(16), SITE(42923), t69530, uint32_t(1)); }); }); ({ const Value t69532[] = {Value(function(w4289, "", 1, {P15_37141}, 2))}; invoke(t69531, NM(70), SITE(42924), t69532, uint32_t(1)); }); })); Value F6_37147 = ({ Value t69533 = get(P15_37141, NM(83), SITE(42925)); f2061(t69533, get(sc_37126, NM(614), SITE(42926))); });
{ Box* i_37156 = box(Value(std::ceil((({ Value t69535 = s2_37140; (num(t69535) - num(get(P15_37141, NM(117), SITE(42927)))); }) / num(G22_37145)))));
for (bool t69534 = false;; t69534 = true) { if (t69534) { i_37156 = box(i_37156->v); (i_37156->v = Value((num(i_37156->v) + 1.0)));
 } if (!less(({ Value t69536 = get(P15_37141, NM(117), SITE(42928)); add(t69536, Value((num(i_37156->v) * num(G22_37145)))); }), Value(end2_37142), 0)) break;
{ Box* j_37157 = box(Value(0.0));
for (bool t69537 = false;; t69537 = true) { if (t69537) { j_37157 = box(j_37157->v); (j_37157->v = Value((num(j_37157->v) + 1.0)));
 } if (!({ Value t69538 = j_37157->v; less(t69538, lengthOf(D11_37146, SITE(42929)), 0); })) break;
{
Value X_37159 = ({ Value t69539 = get(P15_37141, NM(117), SITE(42930)); add(t69539, Value((num(i_37156->v) * num(G22_37145)))); }); Value d_37160 = ({ Value t69540 = element(D11_37146, j_37157->v); add(t69540, Value((0.5 * (num(f4290(Value(0.0), sd_37136, P15_37141, i_37156, j_37157)) - 0.5)))); });
if (less(({ const Value t69541 = get(out10_37127, NM(1806), SITE(42931)); truthy(t69541) ? t69541 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
if (truthy(({ const Value t69556 = ({ const Value t69553 = ({ const Value t69549 = ({ const Value t69546 = ({ const bool t69543 = (!cane2_37143 && less(f4290(Value(1.0), sd_37136, P15_37141, i_37156, j_37157), Value(0.96), 1)); t69543 ? Value(t69543) : ({ const Value t69542[] = {keep4_37138, X_37159, d_37160, side8_37139}; call(G.held3_4242, undefined, t69542, uint32_t(4)); }); }); truthy(t69546) ? t69546 : ({ const Value t69544 = tun_37131; ({ const Value t69545[] = {Value(function(w4291, "", 1, {X_37159}, 2))}; invoke(t69544, NM(73), SITE(42932), t69545, uint32_t(1)); }); }); }); truthy(t69549) ? t69549 : ({ const Value t69547 = bri_37132; ({ const Value t69548[] = {Value(function(w4292, "", 1, {X_37159}, 2))}; invoke(t69547, NM(73), SITE(42933), t69548, uint32_t(1)); }); }); }); truthy(t69553) ? t69553 : ({ const bool t69552 = less(side8_37139, Value(0.0), 1); !t69552 ? Value(t69552) : ({ const Value t69550 = stops2_37134; ({ const Value t69551[] = {Value(function(w4293, "", 1, {X_37159}, 2))}; invoke(t69550, NM(73), SITE(42934), t69551, uint32_t(1)); }); }); }); }); truthy(t69556) ? t69556 : ({ const Value t69554 = town2_37133; ({ const Value t69555[] = {Value(function(w4294, "", 1, {X_37159}, 2))}; invoke(t69554, NM(73), SITE(42935), t69555, uint32_t(1)); }); }); }))) {
continue;
}
Value p_37161 = ({ const Value t69557 = sc_37126; ({ const Value t69558[] = {X_37159, out10_37127}; invoke(t69557, NM(178), SITE(42936), t69558, uint32_t(2)); }); }); Value o_37162 = add((less(side8_37139, Value(0.0), 0) ? get(p_37161, NM(1784), SITE(42937)) : get(p_37161, NM(1785), SITE(42938))), d_37160); Value z_37163 = ({ const Value t69559 = sc_37126; ({ const Value t69560[] = {p_37161, Value((num(side8_37139) * num(o_37162)))}; invoke(t69559, NM(1807), SITE(42939), t69560, uint32_t(2)); }); }); Value h4_37164 = ({ const Value t69561 = sc_37126; ({ const Value t69562[] = {p_37161, side8_37139, o_37162, X_37159}; invoke(t69561, NM(1264), SITE(42940), t69562, uint32_t(4)); }); });
if ((less(({ const Value t69563 = get(sc_37126, NM(104), SITE(42941)); ({ const Value t69564[] = {X_37159, z_37163, side8_37139}; invoke(t69563, NM(599), SITE(42942), t69564, uint32_t(3)); }); }), Value(1.0), 1) || !equal(({ const Value t69565 = sc_37126; ({ const Value t69566[] = {X_37159, z_37163, h4_37164}; invoke(t69565, NM(1592), SITE(42943), t69566, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37165 = (num(({ const Value t69567 = sc_37126; ({ const Value t69568[] = {({ const Value t69569 = sc_37126; ({ const Value t69570[] = {add(X_37159, Value(2.0)), out10_37127}; invoke(t69569, NM(178), SITE(42944), t69570, uint32_t(2)); }); }), side8_37139, o_37162, add(X_37159, Value(2.0))}; invoke(t69567, NM(1264), SITE(42945), t69568, uint32_t(4)); }); })) - num(h4_37164)); double hd_37166 = (num(({ const Value t69571 = sc_37126; ({ const Value t69572[] = {p_37161, side8_37139, add(o_37162, Value(2.0)), X_37159}; invoke(t69571, NM(1264), SITE(42946), t69572, uint32_t(4)); }); })) - num(h4_37164));
if ((Jhypot(hx7_37165, hd_37166) > 1.4)) {
continue;
}
(void)({ Value t69576 = get(sc_37126, NM(268), SITE(42947)); double t69577 = (cane2_37143 ? ({ double t69574 = ({ Value t69573 = get(get(P15_37141, NM(1195), SITE(42948)), NM(227), SITE(42949)); (num(t69573) * num(get(F6_37147, NM(145), SITE(42950)))); }); (t69574 * (1.02 + (0.22 * num(f4290(Value(2.0), sd_37136, P15_37141, i_37156, j_37157))))); }) : ({ Value t69575 = get(get(P15_37141, NM(1195), SITE(42951)), NM(227), SITE(42952)); (num(t69575) * (orange_37144 ? (0.84 + (0.2 * num(f4290(Value(2.0), sd_37136, P15_37141, i_37156, j_37157)))) : (1.02 + (0.24 * num(f4290(Value(2.0), sd_37136, P15_37141, i_37156, j_37157)))))); })); Value t69578 = Value(function(w4295, "", 1, {sd_37136, P15_37141, Value(reinterpret_cast<uint64_t>(i_37156), 0), Value(reinterpret_cast<uint64_t>(j_37157), 0)}, 2)); Value t69579 = i_37156->v; f4226(out10_37127, all6_37130, t69576, p_37161, side8_37139, o_37162, X_37159, h4_37164, hx7_37165, hd_37166, (cane2_37143 ? TX(2573) : (orange_37144 ? TX(1959) : TX(2574))), Value(t69577), Value(0.01), t69578, num(t69579), look7_37137, Value(0.0), Value(!cane2_37143), Value((!cane2_37143 && less(d_37160, Value(30.0), 0)))); });
if (truthy(({ const Value t69581 = ({ const bool t69580 = orange_37144; !t69580 ? Value(t69580) : get(F6_37147, NM(1396), SITE(42953)); }); !truthy(t69581) ? t69581 : Value(less(d_37160, Value(22.0), 0)); }))) {
(void)({ Value t69582 = get(get(P15_37141, NM(1195), SITE(42954)), NM(227), SITE(42955)); Value t69583 = Value(function(w4296, "", 1, {sd_37136, P15_37141, Value(reinterpret_cast<uint64_t>(i_37156), 0), Value(reinterpret_cast<uint64_t>(j_37157), 0)}, 2)); f4279(sc_37126, out10_37127, p_37161, side8_37139, o_37162, X_37159, h4_37164, t69582, t69583, get(F6_37147, NM(1396), SITE(42956)), MISSING); });
}
if (((((!orange_37144 && !cane2_37143) && less(d_37160, Value(20.0), 0)) && less(get(sc_37126, NM(614), SITE(42957)), Value(232.0), 1)) && less(get(sc_37126, NM(614), SITE(42958)), Value(284.0), 0))) {
(void)({ Value t69584 = get(get(P15_37141, NM(1195), SITE(42959)), NM(227), SITE(42960)); f4279(sc_37126, out10_37127, p_37161, side8_37139, o_37162, X_37159, h4_37164, t69584, Value(function(w4297, "", 1, {sd_37136, P15_37141, Value(reinterpret_cast<uint64_t>(i_37156), 0), Value(reinterpret_cast<uint64_t>(j_37157), 0)}, 2)), Value(0.9), 1.0); });
}
}
} }
} }
(void)(s2_37140 = add(get(P15_37141, NM(61), SITE(42961)), Value(0.1)));
}
} }
}
return undefined;
}
// function 131405
Value w4360(const Call& c) { (void)c;   const Value lo_37662 = c.fn->held_()[0];  Value p2_37690 = c[0]; 
return Value((f4352(p2_37690) - 1.3));
}
// marks 134850
Value w4493(const Call& c) { (void)c;      
return Value(array());
}
// dim15 135315
Value f4550(Value c2_39272, double k_39273) { 
return listed({Value((num(element(c2_39272, 0.0)) * k_39273)), Value((num(element(c2_39272, 1.0)) * k_39273)), Value((num(element(c2_39272, 2.0)) * k_39273))});
}
// push 137387
Value f4588(Value s2_39569, Value x_39570, double d_39571) { 
(void)({ const Value t73606 = ({ const Value t73604 = get(s2_39569, NM(124), SITE(45345)); ({ const Value t73605[] = {Value(function(w4589, "", 1, {x_39570, Value(d_39571)}, 2))}; invoke(t73604, NM(16), SITE(45346), t73605, uint32_t(1)); }); }); set(s2_39569, NM(124), t73606, SITE(45347)); t73606; });
return undefined;
}
// function 137938
Value w4692(const Call& c) { (void)c;     Value m3_40067 = c[0]; 
return made(SHAPE(705), {m3_40067, f4689(get(m3_40067, NM(117), SITE(46053))), get(m3_40067, NM(433), SITE(46054))});
}
// spread3 137964
Value f4703(Value free4_40058, Value T6_40059) { 
{ bool go4_40095 = true;
for (; go4_40095; ) {
{
(void)(go4_40095 = false);
for (Walk t74479(free4_40058); t74479.next();) { Value p_40096 = t74479.now();
if (truthy(({ const bool t74484 = !truthy(get(p_40096, NM(1328), SITE(46123))); !t74484 ? Value(t74484) : ({ const Value t74482 = ({ const Value t74480 = T6_40059; ({ const Value t74481[] = {p_40096}; invoke(t74480, NM(75), SITE(46124), t74481, uint32_t(1)); }); }); ({ const Value t74483[] = {Value(function(w4704, "", 1, {p_40096}, 2))}; invoke(t74482, NM(73), SITE(46125), t74483, uint32_t(1)); }); }); }))) {
(void)({ const bool t74485 = (go4_40095 = true); set(p_40096, NM(1328), Value(t74485), SITE(46126)); t74485; });
}
}
}
} }
return undefined;
}
// function 137967
Value w4704(const Call& c) { (void)c;   const Value p_40096 = c.fn->held_()[0];  const Value t74486 = listOf(c[0]); Value q2_40097 = element(t74486, 0.0); Value close3_40098 = element(t74486, 2.0); 
return ({ const Value t74488 = ({ const Value t74487 = close3_40098; !truthy(t74487) ? t74487 : get(q2_40097, NM(1328), SITE(46127)); }); !truthy(t74488) ? t74488 : Value((f4699(p_40096, q2_40097) < 0.7)); });
}
// blaze 138861
Value f4786(Value x_40663, Value base11_40664, double y_40665, Value k_40666, Value f3_40667, Value T6_40668, double lean6_40669, double glow4_40670, Value v_40671) { Globals& G = *now_; if (missing(glow4_40670)) glow4_40670 = 1.0; if (missing(v_40671)) v_40671 = Value(0.0); 
double press3_40672 = (1.0 / (1.0 + (std::fabs(num(v_40671)) / 16.0))); double w_40673 = ((0.3 + (0.62 * num(f3_40667))) * num(k_40666)); double tall2_40674 = (((0.45 + (1.25 * num(f3_40667))) * num(k_40666)) * (0.34 + (0.66 * press3_40672))); double n3_40675 = (30.0 + double(i32((num(f3_40667) * 34.0)) | i32(0.0)));
(void)({ const Value t75376 = x_40663; invoke(t75376, NM(35), SITE(46878), nullptr, uint32_t(0)); });
if (truthy(glow4_40670)) {
{
Value G22_40680 = ({ const Value t75377 = x_40663; ({ const Value t75378[] = {base11_40664, Value((y_40665 - (tall2_40674 * 0.3))), Value(0.0), base11_40664, Value((y_40665 - (tall2_40674 * 0.3))), Value(((tall2_40674 * 1.5) + w_40673))}; invoke(t75377, NM(44), SITE(46879), t75378, uint32_t(6)); }); });
(void)({ const Value t75379 = G22_40680; ({ const Value t75380[] = {Value(0.0), glue({TX(2647), Value((0.42 * num(({ const Value t75381[] = {Value((num(f3_40667) * 3.0))}; call(G.clamp13_4560, undefined, t75381, uint32_t(1)); })))), TX(22)})}; invoke(t75379, NM(45), SITE(46880), t75380, uint32_t(2)); }); });
(void)({ const Value t75382 = G22_40680; ({ const Value t75383[] = {Value(1.0), TX(2648)}; invoke(t75382, NM(45), SITE(46881), t75383, uint32_t(2)); }); });
(void)({ const Value t75384 = TX(742); set(x_40663, NM(517), t75384, SITE(46882)); t75384; });
(void)({ const Value t75385 = G22_40680; set(x_40663, NM(27), t75385, SITE(46883)); t75385; });
(void)({ const Value t75386 = x_40663; ({ const Value t75387[] = {Value((num(base11_40664) - (3.0 * num(k_40666)))), Value((y_40665 - (4.0 * num(k_40666)))), Value((6.0 * num(k_40666))), Value((5.0 * num(k_40666)))}; invoke(t75386, NM(46), SITE(46884), t75387, uint32_t(4)); }); });
(void)({ const Value t75388 = TX(524); set(x_40663, NM(517), t75388, SITE(46885)); t75388; });
}
}
Value L5_40677 = Value(array());
{ double i_40681 = 0.0;
for (; (i_40681 < n3_40675); (i_40681 = (i_40681 + 1.0))) {
{
double p_40682 = ({ double t75390 = ((num(T6_40668) * (1.25 + (0.9 * f4787(i_40681)))) * (1.0 + (std::fabs(num(v_40671)) / 40.0))); (t75390 + f4787((i_40681 + 40.0))); }); double c2_40683 = std::floor(p_40682); double u_40684 = (p_40682 - c2_40683);
(void)({ const Value t75391 = L5_40677; ({ const Value t75392[] = {listed({Value(u_40684), Value(((f4787(((i_40681 * 3.1) + (c2_40683 * 7.7))) * 2.0) - 1.0)), Value(f4787(((i_40681 * 5.3) + (c2_40683 * 3.9)))), Value(i_40681)})}; invoke(t75391, NM(2), SITE(46886), t75392, uint32_t(1)); }); });
}
} }
(void)({ const Value t75393 = L5_40677; ({ const Value t75394[] = {Value(function(w4788, "", 2, {}, 2))}; invoke(t75393, NM(78), SITE(46887), t75394, uint32_t(1)); }); });
for (Walk t75395(L5_40677); t75395.next();) { const Value t75396 = listOf(t75395.now()); Value u_40687 = element(t75396, 0.0); Value q2_40688 = element(t75396, 1.0); Value h4_40689 = element(t75396, 2.0); Value i_40690 = element(t75396, 3.0);
{
double up6_40691 = (({ double t75397 = (tall2_40674 * (0.45 + (0.75 * num(h4_40689)))); (t75397 * (1.0 - ((0.45 * num(q2_40688)) * num(q2_40688)))); }) * Jpow(num(u_40687), 0.85)); double r4_40692 = ({ double t75400 = ({ double t75399 = ({ double t75398 = ((0.115 + (0.1 * num(f3_40667))) * num(k_40666)); (t75398 * (0.55 + (0.6 * num(h4_40689)))); }); (t75399 * (1.0 - (0.72 * num(u_40687)))); }); (t75400 * Jmin(1.0, (0.45 + (num(u_40687) * 5.0)))); }); Value a2_40693 = ({ Value t75405 = add(add(base11_40664, Value(({ double t75401 = (num(q2_40688) * w_40673); (t75401 * (1.0 - (0.42 * num(u_40687)))); }))), Value((lean6_40669 * up6_40691))); add(t75405, Value(({ double t75404 = (((std::sin(({ double t75403 = ({ double t75402 = (num(T6_40668) * 7.3); (t75402 + (num(i_40690) * 1.9)); }); (t75403 - (num(u_40687) * 5.0)); })) * 0.06) * num(k_40666)) * num(u_40687)); (t75404 * num(add(Value(1.0), f3_40667))); }))); }); double b_40694 = ((y_40665 - up6_40691) - (r4_40692 * 0.4)); double t_40695 = Jmin(3.99, (num(u_40687) * 4.3)); double j_40696 = double(i32(t_40695) | i32(0.0)); double m3_40697 = (t_40695 - j_40696); Value C7_40698 = ({ const Value t75406 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t75407[] = {Value(function(w4789, "", 1, {Value(j_40696), Value(m3_40697)}, 2))}; invoke(t75406, NM(16), SITE(46888), t75407, uint32_t(1)); }); }); double al_40699 = ({ double t75409 = (less(u_40687, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_40687) - 0.72) / 0.28)))); (t75409 * num(({ const Value t75408[] = {Value((num(f3_40667) * 6.0))}; call(G.clamp13_4560, undefined, t75408, uint32_t(1)); }))); });
(void)({ const Value t75410 = x_40663; invoke(t75410, NM(35), SITE(46889), nullptr, uint32_t(0)); });
(void)({ const Value t75411 = x_40663; ({ const Value t75412[] = {a2_40693, Value(b_40694)}; invoke(t75411, NM(187), SITE(46890), t75412, uint32_t(2)); }); });
(void)({ const Value t75413 = x_40663; ({ const Value t75414[] = {Value(({ double t75416 = (num(({ const Value t75415[] = {Value(lean6_40669), Value((-1.0)), Value(1.0)}; call(G.clamp13_4560, undefined, t75415, uint32_t(3)); })) * 0.5); (t75416 + (std::sin(num(add(Value((num(T6_40668) * 6.1)), i_40690))) * 0.16)); }))}; invoke(t75413, NM(279), SITE(46891), t75414, uint32_t(1)); }); });
(void)({ const Value t75417 = x_40663; ({ const Value t75418[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_40687)) * (0.4 + (0.6 * press3_40672)))))}; invoke(t75417, NM(188), SITE(46892), t75418, uint32_t(2)); }); });
Value G22_40700 = ({ const Value t75419 = x_40663; ({ const Value t75420[] = {Value(0.0), Value((r4_40692 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r4_40692)}; invoke(t75419, NM(44), SITE(46893), t75420, uint32_t(6)); }); });
(void)({ const Value t75421 = G22_40700; ({ const Value t75422[] = {Value(0.0), glue({TX(218), C7_40698, TX(1), Value(al_40699), TX(22)})}; invoke(t75421, NM(45), SITE(46894), t75422, uint32_t(2)); }); });
(void)({ const Value t75423 = G22_40700; ({ const Value t75424[] = {Value(0.5), glue({TX(218), C7_40698, TX(1), Value((al_40699 * 0.72)), TX(22)})}; invoke(t75423, NM(45), SITE(46895), t75424, uint32_t(2)); }); });
(void)({ const Value t75425 = G22_40700; ({ const Value t75426[] = {Value(1.0), glue({TX(218), element(C7_40698, 0.0), TX(1), Value(double(i32((num(element(C7_40698, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C7_40698, 2.0)) * 0.6)) | i32(0.0))), TX(469)})}; invoke(t75425, NM(45), SITE(46896), t75426, uint32_t(2)); }); });
(void)({ const Value t75427 = G22_40700; set(x_40663, NM(27), t75427, SITE(46897)); t75427; });
(void)({ const Value t75428 = x_40663; invoke(t75428, NM(119), SITE(46898), nullptr, uint32_t(0)); });
(void)({ const Value t75429 = x_40663; ({ const Value t75430[] = {Value(0.0), Value(((-r4_40692) * 1.25))}; invoke(t75429, NM(326), SITE(46899), t75430, uint32_t(2)); }); });
(void)({ const Value t75431 = x_40663; ({ const Value t75432[] = {Value((r4_40692 * 0.55)), Value(((-r4_40692) * 0.5)), Value(r4_40692), Value(((-r4_40692) * 0.1)), Value((r4_40692 * 0.72)), Value((r4_40692 * 0.6))}; invoke(t75431, NM(338), SITE(46900), t75432, uint32_t(6)); }); });
(void)({ const Value t75433 = x_40663; ({ const Value t75434[] = {Value((r4_40692 * 0.4)), Value(r4_40692), Value(((-r4_40692) * 0.4)), Value(r4_40692), Value(((-r4_40692) * 0.72)), Value((r4_40692 * 0.6))}; invoke(t75433, NM(338), SITE(46901), t75434, uint32_t(6)); }); });
(void)({ const Value t75435 = x_40663; ({ const Value t75436[] = {Value((-r4_40692)), Value(((-r4_40692) * 0.1)), Value(((-r4_40692) * 0.55)), Value(((-r4_40692) * 0.5)), Value(0.0), Value(((-r4_40692) * 1.25))}; invoke(t75435, NM(338), SITE(46902), t75436, uint32_t(6)); }); });
(void)({ const Value t75437 = x_40663; invoke(t75437, NM(204), SITE(46903), nullptr, uint32_t(0)); });
(void)({ const Value t75438 = x_40663; invoke(t75438, NM(40), SITE(46904), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75439 = x_40663; invoke(t75439, NM(40), SITE(46905), nullptr, uint32_t(0)); });
return undefined;
}
// o 139649
Value f4834(Value d_40927, Value s2_40920) { Globals& G = *now_; 
return (less(s2_40920, Value(0.0), 0) ? Value(((G.EL2_4600 - 0.15) - num(d_40927))) : add(Value((G.ER2_4601 + 0.15)), d_40927));
}
// dim15 139844
Value f4861(Value q2_41134, double f3_41135) { 
return ({ const Value t76366 = q2_41134; ({ const Value t76367[] = {Value(function(w4862, "", 1, {Value(f3_41135)}, 2))}; invoke(t76366, NM(16), SITE(47408), t76367, uint32_t(1)); }); });
}
// function 139844
Value w4862(const Call& c) { (void)c;   const double f3_41135 = num(c.fn->held_()[0]);  Value v_41136 = c[0]; 
return Value((num(v_41136) * f3_41135));
}
// function 144889
Value w5218(const Call& c) { (void)c;   const Value rod4_42750 = c.fn->held_()[0];   
return rod4_42750;
}
// most2 145862
double f5280(Value l_43611, Value pad3_43612, double room9_43600) { 
return Jmax(1.0, ({ Value t80034 = lengthOf(l_43611, SITE(49588)); Jmin(num(t80034), std::floor(((room9_43600 + 6.0) / num(add(add(({ const Value t80030 = global(NM(14), SITE(49589)); ({ Arr* t80031 = array(1); spread(t80031, ({ const Value t80032 = l_43611; ({ const Value t80033[] = {Value(function(w5281, "", 1, {}, 2))}; invoke(t80032, NM(16), SITE(49590), t80033, uint32_t(1)); }); })); const Value t80031r = invoke(t80030, NM(130), SITE(49591), t80031->a, uint32_t(t80031->n)); keep(t80031); t80031r; }); }), pad3_43612), Value(6.0)))))); }));
}
// function 146227
Value w5300(const Call& c) { Globals& G = *now_; (void)c;   const double X_43679 = num(c.fn->held_()[0]);  Value q2_43685 = c[0]; 
return Value(({ double t80121 = std::fabs((num(get(q2_43685, NM(103), SITE(49644))) - X_43679)); (t80121 < (G.APART_1042 + 8.0)); }));
}
// function 147147
Value w5303(const Call& c) { (void)c;   const double cr_43698 = num(c.fn->held_()[0]); Box* X_43700 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43699 = num(c.fn->held_()[2]);  Value q2_43710 = c[0]; Value i_43711 = c[1]; 
return Value(({ double t80150 = (num(q2_43710) * cr_43698); (t80150 - (num(element(X_43700->v, i_43711)) * sr_43699)); }));
}
// up6 148333
Value f5326(double d_43988, double h4_43989, Value Y_43978, double F6_43979) { 
return add(({ const Value t80760[] = {Value(d_43988)}; call(Y_43978, undefined, t80760, uint32_t(1)); }), Value(((h4_43989 * F6_43979) / d_43988)));
}
// function 156250
Value w5420(const Call& c) { Globals& G = *now_; (void)c;     Value v_44672 = c[0]; 
return Value(({ double t82270 = G.COLD_5161; (t82270 * num(({ const Value t82269[] = {v_44672, Value(G.FILM_5160)}; call(G.wetShare_5166, undefined, t82269, uint32_t(2)); }))); }));
}
// function 156286
Value w5423(const Call& c) { (void)c;   const Value g_44673 = c.fn->held_()[0];  Value v_44687 = c[0]; Value i_44688 = c[1]; 
return Value((num(element(g_44673, i_44688)) - num(v_44687)));
}
// weigh 157445
Value f5450(Value q2_44953, Value track3_44954, double want_44955) { Globals& G = *now_; 
Value own9_44956 = get(q2_44953, NM(2010), SITE(51485));
double a2_44957 = (num(own9_44956) * 0.88); double b_44958 = (num(own9_44956) * 1.2);
{ double k_44962 = 0.0;
for (; (k_44962 < 8.0); (k_44962 = (k_44962 + 1.0))) {
{
double m3_44963 = (({ double t82731 = a2_44957; (t82731 + b_44958); }) / 2.0);
if (less(({ const Value t82732[] = {get(q2_44953, NM(495), SITE(51486)), track3_44954, Value(m3_44963)}; call(G.taken_5268, undefined, t82732, uint32_t(3)); }), Value(want_44955), 0)) {
(void)(a2_44957 = m3_44963);
} else {
(void)(b_44958 = m3_44963);
}
}
} }
double kg_44959 = (Jround((({ double t82733 = a2_44957; (t82733 + b_44958); }) / 20.0)) * 10.0); Value t_44960 = ({ const Value t82734[] = {get(q2_44953, NM(495), SITE(51487)), track3_44954, Value(kg_44959)}; call(G.taken_5268, undefined, t82734, uint32_t(3)); }); double d_44961 = (kg_44959 - num(own9_44956));
return made(SHAPE(806), {get(q2_44953, NM(495), SITE(51488)), Value(kg_44959), t_44960, Value(1.0), ((std::fabs(d_44961) < 10.0) ? TX(2) : ((d_44961 < 0.0) ? glue({Value(Jround((-d_44961))), TX(2877)}) : glue({Value(Jround(d_44961)), TX(2878)}))), Value(((num(t_44960) / want_44955) - 1.0))});
}
// retune 170596
Value f5539(Value s2_45462) { Globals& G = *now_; 
(void)({ const Value t83688 = s2_45462; Value t83687 = get(t83688, NM(2087), SITE(52287)); if (!truthy(t83687)) { t83687 = Value(object()); set(t83688, NM(2087), t83687, SITE(52288)); } t83687; });
Value all6_45463 = ({ const Value t83694 = ({ Arr* t83689 = array(3); spread(t83689, ({ const Value t83690 = get(s2_45462, NM(1508), SITE(52289)); truthy(t83690) ? t83690 : Value(array()); })); t83689->push(get(s2_45462, NM(2088), SITE(52290))); spread(t83689, ({ const Value t83692 = ({ const Value t83691 = get(s2_45462, NM(1310), SITE(52291)); truthy(t83691) ? t83691 : Value(array()); }); ({ const Value t83693[] = {Value(function(w5540, "", 1, {}, 2))}; invoke(t83692, NM(16), SITE(52292), t83693, uint32_t(1)); }); })); Value{t83689}; }); ({ const Value t83695[] = {global(NM(332), SITE(52293))}; invoke(t83694, NM(70), SITE(52294), t83695, uint32_t(1)); }); });
for (Keys t83696(G.RETUNED_5654); t83696.next();) { Value key7_45465 = t83696.now();
{
double i_45466 = num(key7_45465); const Value t83697 = listOf(element(G.RETUNED_5654, key7_45465)); Value v_45467 = element(t83697, 0.0); Value k_45468 = element(t83697, 1.0);
if (less(({ const Value t83698 = element(get(s2_45462, NM(2087), SITE(52295)), i_45466); truthy(t83698) ? t83698 : Value(0.0); }), v_45467, 3)) {
continue;
}
(void)({ const Value t83699 = v_45467; put(get(s2_45462, NM(2087), SITE(52296)), Value(i_45466), t83699); t83699; });

for (Walk t83700(all6_45463); t83700.next();) { Value c2_45470 = t83700.now();
if (equal(get(c2_45470, NM(495), SITE(52297)), Value(i_45466))) {
{
for (Walk t83701(({ const Value t83702 = get(c2_45470, NM(2089), SITE(52298)); truthy(t83702) ? t83702 : Value(array()); })); t83701.next();) { Value l_45471 = t83701.now();
if (truthy(get(l_45471, NM(2090), SITE(52299)))) {
(void)({ const double t83705 = (Jround((({ Value t83704 = get(l_45471, NM(2090), SITE(52300)); (num(t83704) * num(({ const Value t83703 = element(k_45468, get(l_45471, NM(550), SITE(52301))); truthy(t83703) ? t83703 : Value(1.0); }))); }) * 1000.0)) / 1000.0); set(l_45471, NM(2090), Value(t83705), SITE(52302)); t83705; });
}
}
}
}
}
if (truthy(({ Value t83707; t83707 = ({ const Value t83708 = get(s2_45462, NM(610), SITE(52303)); if (t83708.none()) goto L83706; element(t83708, i_45466); }); L83706: t83707; }))) {
(void)({ Value t83711 = get(s2_45462, NM(610), SITE(52305)); ({ const double t83710 = (Jround((({ Value t83709 = element(get(s2_45462, NM(610), SITE(52304)), i_45466); (num(t83709) * num(element(k_45468, 2.0))); }) * 1000.0)) / 1000.0); put(t83711, Value(i_45466), Value(t83710)); t83710; }); });
}
{
Value t_45472 = ({ const Value t83718 = ({ Value t83713; t83713 = ({ const Value t83714 = get(get(s2_45462, NM(2089), SITE(52306)), NM(2071), SITE(52307)); if (t83714.none()) goto L83712; element(t83714, i_45466); }); L83712: t83713; }); truthy(t83718) ? t83718 : ({ Value t83716; t83716 = ({ const Value t83717 = get(get(s2_45462, NM(2089), SITE(52308)), NM(57), SITE(52309)); if (t83717.none()) goto L83715; element(t83717, i_45466); }); L83715: t83716; }); });
if (truthy(t_45472)) {
(void)({ const Value t83719 = f5541(s2_45462, i_45466); ({ const Value t83720[] = {t_45472}; invoke(t83719, NM(1181), SITE(52310), t83720, uint32_t(1)); }); });
}
for (Walk t83721(listed({TX(3003), TX(2688)})); t83721.next();) { Value q2_45473 = t83721.now();
if (truthy(element(get(s2_45462, NM(2089), SITE(52311)), q2_45473))) {
(void)eraseAt(element(get(s2_45462, NM(2089), SITE(52312)), q2_45473), Value(i_45466));
}
}
}
for (Keys t83722(k_45468); t83722.next();) { Value d_45474 = t83722.now();
{
Value m3_45475 = ({ Value t83724; t83724 = ({ const Value t83725 = get(s2_45462, NM(1215), SITE(52313)); if (t83725.none()) goto L83723; element(t83725, glue({Value(i_45466), TX(2883), d_45474})); }); L83723: t83724; });
if (truthy(({ Value t83727; t83727 = ({ const Value t83728 = m3_45475; if (t83728.none()) goto L83726; get(t83728, NM(2090), SITE(52314)); }); L83726: t83727; }))) {
{
(void)({ const Value t83731 = ({ Arr* t83729 = array(2); t83729->push(get(m3_45475, NM(2090), SITE(52315))); spread(t83729, ({ const Value t83730 = get(m3_45475, NM(1305), SITE(52316)); truthy(t83730) ? t83730 : Value(array()); })); Value{t83729}; }); set(m3_45475, NM(1305), t83731, SITE(52317)); t83731; });
(void)eraseName(m3_45475, NM(2090));
}
}
}
}
if (truthy(({ Value t83733; t83733 = ({ const Value t83734 = get(s2_45462, NM(2075), SITE(52318)); if (t83734.none()) goto L83732; get(t83734, NM(2071), SITE(52319)); }); L83732: t83733; }))) {
{
for (Keys t83735(get(get(s2_45462, NM(2075), SITE(52320)), NM(2071), SITE(52321))); t83735.next();) { Value id_45476 = t83735.now();
if (equal(element(element(get(get(s2_45462, NM(2075), SITE(52322)), NM(2071), SITE(52323)), id_45476), 1.0), Value(i_45466))) {
{
(void)({ const Value t83741 = ({ const Value t83737 = ({ const Value t83740 = get(s2_45462, NM(2075), SITE(52326)); Value t83739 = get(t83740, NM(1305), SITE(52324)); if (!truthy(t83739)) { t83739 = Value(object()); set(t83740, NM(1305), t83739, SITE(52325)); } t83739; }); const Value t83738 = id_45476; Value t83736 = element(t83737, t83738); if (!truthy(t83736)) { t83736 = Value(array()); put(t83737, t83738, t83736); } t83736; }); ({ const Value t83742[] = {element(get(get(s2_45462, NM(2075), SITE(52327)), NM(2071), SITE(52328)), id_45476)}; invoke(t83741, NM(1181), SITE(52329), t83742, uint32_t(1)); }); });
(void)eraseAt(get(get(s2_45462, NM(2075), SITE(52330)), NM(2071), SITE(52331)), id_45476);
}
}
}
}
}
}
}
return s2_45462;
}
// function 170725
Value w5619(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45774 = c.fn->held_()[0]; const Value s2_45772 = c.fn->held_()[1];  Value k2_45776 = c[0]; 
return Value(((({ Value t84337 = get(element(G.KITS_130, k2_45776), NM(6), SITE(53046)); equal(t84337, get(c2_45774, NM(495), SITE(53047))); }) && !truthy(element(f5598(s2_45772), k2_45776))) && f5599(s2_45772, k2_45776)));
}
// function 171018
Value w5655(const Call& c) { (void)c;   const Value keep4_45869 = c.fn->held_()[0]; Box* money2_45510 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_45867 = c.fn->held_()[2]; const Value at19_45868 = c.fn->held_()[3];  Value x_45870 = c[0]; 
return made(SHAPE(872), {(truthy(({ const bool t84641 = equal(get(x_45870, NM(80), SITE(53302)), TX(178)); !t84641 ? Value(t84641) : keep4_45869; })) ? get(get(x_45870, NM(400), SITE(53299)), NM(91), SITE(53300)) : get(x_45870, NM(91), SITE(53301))), get(x_45870, NM(39), SITE(53303)), (truthy(({ const Value t84651 = ({ const bool t84650 = equal(get(x_45870, NM(80), SITE(53316)), TX(178)); !t84650 ? Value(t84650) : keep4_45869; }); !truthy(t84651) ? t84651 : Value(!truthy(get(get(x_45870, NM(400), SITE(53317)), NM(2173), SITE(53318)))); })) ? TX(2) : ({ const Value t84648 = ({ const Value t84646 = listed({(truthy(get((truthy(({ const bool t84644 = equal(get(x_45870, NM(80), SITE(53308)), TX(178)); !t84644 ? Value(t84644) : keep4_45869; })) ? get(x_45870, NM(400), SITE(53307)) : x_45870), NM(743), SITE(53309))) ? ({ const Value t84642[] = {get((truthy(({ const bool t84643 = equal(get(x_45870, NM(80), SITE(53305)), TX(178)); !t84643 ? Value(t84643) : keep4_45869; })) ? get(x_45870, NM(400), SITE(53304)) : x_45870), NM(743), SITE(53306))}; call(money2_45510->v, undefined, t84642, uint32_t(1)); }) : TX(2)), f5653(get((truthy(({ const bool t84645 = equal(get(x_45870, NM(80), SITE(53311)), TX(178)); !t84645 ? Value(t84645) : keep4_45869; })) ? get(x_45870, NM(400), SITE(53310)) : x_45870), NM(2173), SITE(53312)))}); ({ const Value t84647[] = {global(NM(332), SITE(53313))}; invoke(t84646, NM(70), SITE(53314), t84647, uint32_t(1)); }); }); ({ const Value t84649[] = {TX(2834)}; invoke(t84648, NM(17), SITE(53315), t84649, uint32_t(1)); }); })), ({ const Value t84652 = done2_45867; ({ const Value t84653[] = {get(x_45870, NM(80), SITE(53319))}; invoke(t84652, NM(443), SITE(53320), t84653, uint32_t(1)); }); }), Value(equal(get(x_45870, NM(80), SITE(53321)), at19_45868))});
}
// text2 172099
Value f5695(Value s2_46008, Value id_46009, Box* ctx_45898, Value run9_45899, Box* n3_45897, Value D11_45896) { Globals& G = *now_; 
Value x_46010 = f5688(s2_46008, n3_45897, D11_45896); Value c2_46011 = element(G.SCENES_5671, id_46009);
return made(SHAPE(881), {id_46009, ({ const Value t84928[] = {get(c2_46011, NM(76), SITE(53614)), x_46010}; call(run9_45899, undefined, t84928, uint32_t(2)); }), ({ const Value t84929[] = {get(c2_46011, NM(107), SITE(53615)), x_46010}; call(run9_45899, undefined, t84929, uint32_t(2)); }), ({ const Value t84930[] = {get(c2_46011, NM(2221), SITE(53616)), x_46010}; call(run9_45899, undefined, t84930, uint32_t(2)); })});
}
Value w5695(const Call& c) { (void)c; Box* ctx_45898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_45899 = c.fn->held_()[1]; Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_45896 = c.fn->held_()[3]; return Value(f5695(c[0], c[1], ctx_45898, run9_45899, n3_45897, D11_45896)); }
// day17 172303
Value f5721(Value s2_46104, Value stamp3_46041) { 
return (({ Value t85051 = ({ Value t85048; t85048 = ({ const Value t85049 = get(s2_46104, NM(2075), SITE(53727)); if (t85049.none()) goto L85047; get(t85049, NM(575), SITE(53728)); }); L85047: t85048; }); equal(t85051, ({ const Value t85050[] = {s2_46104}; call(stamp3_46041, undefined, t85050, uint32_t(1)); })); }) ? TX(3292) : TX(3293));
}
Value w5721(const Call& c) { (void)c; const Value stamp3_46041 = c.fn->held_()[0]; return Value(f5721(c[0], stamp3_46041)); }
// leftovers 173425
Value f5848(Value s2_46552) { 
Value jobs_46553 = Value(array());
Value n3_46554 = get(s2_46552, NM(2173), SITE(55014));
for (Walk t86512(get(s2_46552, NM(1508), SITE(55015))); t86512.next();) { Value c2_46555 = t86512.now();
if (truthy(get(c2_46555, NM(2133), SITE(55016)))) {
{ double k_46556 = 0.0;
for (; (({ double t86514 = k_46556; less(Value(t86514), get(get(c2_46555, NM(2133), SITE(55017)), NM(12), SITE(55018)), 0); }) && less(n3_46554, Value(0.0), 1)); (k_46556 = (k_46556 + 1.0)), (n3_46554 = Value((num(n3_46554) - 1.0)))) {
(void)({ const Value t86515 = jobs_46553; ({ const Value t86516[] = {get(c2_46555, NM(80), SITE(55019))}; invoke(t86515, NM(2), SITE(55020), t86516, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(938), {jobs_46553, Value(({ Value t86517 = n3_46554; Jmin(num(t86517), (3.0 - num(get(s2_46552, NM(2268), SITE(55021))))); }))});
}
// eventInfo 174453
Value f5864(Value s2_46622, Value key7_46623) { Globals& G = *now_; 
const Value t86690 = listOf(({ const Value t86688 = key7_46623; ({ const Value t86689[] = {TX(115)}; invoke(t86688, NM(20), SITE(55166), t86689, uint32_t(1)); }); })); Value k_46624 = element(t86690, 0.0); Value x_46625 = element(t86690, 1.0); Value q2_46626 = made(SHAPE(942), {key7_46623, k_46624});
if (equal(k_46624, TX(3553))) {
return ({ Obj* t86691 = object(8); copyInto(t86691, q2_46626); t86691->put(NM(91), (equal(x_46625, TX(3560)) ? TX(3558) : TX(3559))); t86691->put(NM(576), TX(3236)); t86691->put(NM(2234), Value(G.FRIDAY_5767)); t86691->put(NM(1450), Value(2.0)); t86691->put(NM(2326), Value(6.0)); t86691->put(NM(1168), Value(0.0)); t86691->put(NM(39), (equal(x_46625, TX(3560)) ? TX(3561) : TX(3562))); Value{t86691}; });
}
if (equal(k_46624, TX(981))) {
{
Value c2_46627 = element(G.CLASSES_5756, x_46625);
return ({ Obj* t86692 = object(15); copyInto(t86692, q2_46626); t86692->put(NM(2295), x_46625); t86692->put(NM(91), glue({TX(3563), Value((num(get(s2_46622, NM(2121), SITE(55167))) / 2.0)), TX(2834), get(c2_46627, NM(91), SITE(55168))})); t86692->put(NM(576), TX(3235)); t86692->put(NM(2234), get(c2_46627, NM(2234), SITE(55169))); t86692->put(NM(2327), get(c2_46627, NM(2327), SITE(55170))); t86692->put(NM(2233), get(c2_46627, NM(2233), SITE(55171))); t86692->put(NM(1450), Value(2.0)); t86692->put(NM(2326), Value(1.0)); t86692->put(NM(1168), Value(4.0)); t86692->put(NM(2290), Value(true)); t86692->put(NM(319), get(c2_46627, NM(319), SITE(55172))); t86692->put(NM(320), get(c2_46627, NM(320), SITE(55173))); t86692->put(NM(145), get(c2_46627, NM(145), SITE(55174))); t86692->put(NM(39), glue({TX(3564), (less(get(c2_46627, NM(319), SITE(55176)), Value(8.0), 0) ? TX(2) : add(({ const Value t86693[] = {get(c2_46627, NM(319), SITE(55175))}; call(G.sec5_5711, undefined, t86693, uint32_t(1)); }), TX(3565))), (less(get(c2_46627, NM(320), SITE(55179)), Value(25.0), 0) ? add(({ Value t86695 = add((less(get(c2_46627, NM(319), SITE(55177)), Value(8.0), 0) ? TX(18) : TX(3566)), TX(3567)); add(t86695, ({ const Value t86694[] = {get(c2_46627, NM(320), SITE(55178))}; call(G.sec5_5711, undefined, t86694, uint32_t(1)); })); }), TX(2837)) : TX(2)), TX(2883)})); Value{t86692}; });
}
}
if (equal(k_46624, TX(3491))) {
{
Value g_46628 = element(G.GROUPS2_5758, x_46625);
return ({ Obj* t86696 = object(13); copyInto(t86696, q2_46626); t86696->put(NM(2328), x_46625); t86696->put(NM(91), glue({TX(3568), get(g_46628, NM(91), SITE(55180))})); t86696->put(NM(576), TX(3235)); t86696->put(NM(2234), get(g_46628, NM(2234), SITE(55181))); t86696->put(NM(2233), get(g_46628, NM(2233), SITE(55182))); t86696->put(NM(1450), Value(2.0)); t86696->put(NM(2326), Value(1.0)); t86696->put(NM(1168), Value(3.0)); t86696->put(NM(1508), get(g_46628, NM(1508), SITE(55183))); t86696->put(NM(1894), Value(true)); t86696->put(NM(145), get(g_46628, NM(145), SITE(55184))); t86696->put(NM(39), (equal(x_46625, TX(3574)) ? TX(3569) : glue({TX(3570), (equal(x_46625, TX(189)) ? TX(3571) : TX(3572)), TX(3573), ({ const Value t86697[] = {Value((num(({ const Value t86698 = global(NM(14), SITE(55185)); ({ Arr* t86699 = array(1); spread(t86699, ({ const Value t86700 = get(g_46628, NM(1508), SITE(55186)); ({ const Value t86701[] = {Value(function(w5865, "", 1, {}, 2))}; invoke(t86700, NM(16), SITE(55187), t86701, uint32_t(1)); }); })); const Value t86699r = invoke(t86698, NM(134), SITE(55188), t86699->a, uint32_t(t86699->n)); keep(t86699); t86699r; }); })) * 0.985))}; call(G.sec5_5711, undefined, t86697, uint32_t(1)); }), TX(2939)}))); Value{t86696}; });
}
}
if (equal(k_46624, TX(637))) {
return ({ Obj* t86702 = object(15); copyInto(t86702, q2_46626); t86702->put(NM(83), TX(3356)); t86702->put(NM(1902), TX(637)); t86702->put(NM(640), TX(2604)); t86702->put(NM(91), element(get(G.SAY3_4383, NM(2329), SITE(55189)), 0.0)); t86702->put(NM(576), TX(3236)); t86702->put(NM(2234), Value(40.0)); t86702->put(NM(2233), listed({Value(500.0), Value(180.0), Value(70.0)})); t86702->put(NM(1450), Value(5.0)); t86702->put(NM(2326), Value(0.0)); t86702->put(NM(1168), Value(3.0)); t86702->put(NM(2290), Value(true)); t86702->put(NM(1437), Value(true)); t86702->put(NM(145), Value(2.0)); t86702->put(NM(39), TX(3575)); Value{t86702}; });
}
if (equal(k_46624, TX(3552))) {
return ({ Obj* t86703 = object(13); copyInto(t86703, q2_46626); t86703->put(NM(83), TX(3356)); t86703->put(NM(91), TX(3576)); t86703->put(NM(576), TX(3235)); t86703->put(NM(2234), Value(25.0)); t86703->put(NM(2233), listed({Value(200.0), Value(50.0), Value(0.0)})); t86703->put(NM(1450), Value(0.0)); t86703->put(NM(2326), Value(1.0)); t86703->put(NM(1168), Value(2.0)); t86703->put(NM(2290), Value(true)); t86703->put(NM(211), Value(true)); t86703->put(NM(145), Value(3.0)); t86703->put(NM(39), TX(3577)); Value{t86703}; });
}
if (equal(k_46624, TX(3356))) {
return ({ Obj* t86704 = object(12); copyInto(t86704, q2_46626); t86704->put(NM(91), TX(3578)); t86704->put(NM(576), TX(3235)); t86704->put(NM(2234), Value(50.0)); t86704->put(NM(2233), listed({Value(1000.0), Value(350.0), Value(140.0)})); t86704->put(NM(1450), Value(0.0)); t86704->put(NM(2326), Value(0.0)); t86704->put(NM(1168), Value(3.0)); t86704->put(NM(2290), Value(true)); t86704->put(NM(1437), Value(true)); t86704->put(NM(145), Value(5.0)); t86704->put(NM(39), TX(3579)); Value{t86704}; });
}
if (truthy(({ const bool t86705 = equal(k_46624, TX(3580)); !t86705 ? Value(t86705) : x_46625; }))) {
return ({ Obj* t86706 = object(14); copyInto(t86706, q2_46626); t86706->put(NM(91), TX(3581)); t86706->put(NM(576), TX(3235)); t86706->put(NM(2234), Value(600.0)); t86706->put(NM(2327), Value(150.0)); t86706->put(NM(2233), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t86706->put(NM(1450), Value(2.0)); t86706->put(NM(2326), Value(1.0)); t86706->put(NM(1168), Value(6.0)); t86706->put(NM(2290), Value(true)); t86706->put(NM(1558), Value(0.62)); t86706->put(NM(145), Value(25.0)); t86706->put(NM(2255), Value(200.0)); t86706->put(NM(39), TX(3582)); Value{t86706}; });
}
if (equal(k_46624, TX(3580))) {
return ({ Obj* t86707 = object(14); copyInto(t86707, q2_46626); t86707->put(NM(91), TX(3583)); t86707->put(NM(576), TX(3235)); t86707->put(NM(2234), Value(250.0)); t86707->put(NM(2327), Value(75.0)); t86707->put(NM(2233), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t86707->put(NM(1450), Value(2.0)); t86707->put(NM(2326), Value(1.0)); t86707->put(NM(1168), Value(5.0)); t86707->put(NM(2290), Value(true)); t86707->put(NM(1558), Value(0.8)); t86707->put(NM(145), Value(12.0)); t86707->put(NM(2255), Value(120.0)); t86707->put(NM(39), TX(3584)); Value{t86707}; });
}
if (equal(k_46624, TX(2646))) {
{
Value w_46630 = (equal(x_46625, TX(628)) ? G.VILLAGE_5855 : ({ Value t86709; t86709 = ({ const Value t86710 = element(G.LAND2_5854, x_46625); if (t86710.none()) goto L86708; get(t86710, NM(1571), SITE(55190)); }); L86708: t86709; }));
return ({ const Value t86724 = w_46630; !truthy(t86724) ? t86724 : ({ Obj* t86711 = object(18); copyInto(t86711, q2_46626); t86711->put(NM(83), TX(3580)); t86711->put(NM(1571), ({ const Value t86712 = get(w_46630, NM(104), SITE(55191)); truthy(t86712) ? t86712 : x_46625; })); t86711->put(NM(1902), ({ const Value t86713 = get(w_46630, NM(1902), SITE(55192)); truthy(t86713) ? t86713 : TX(2); })); t86711->put(NM(640), ({ const Value t86714 = get(w_46630, NM(640), SITE(55193)); truthy(t86714) ? t86714 : TX(2); })); t86711->put(NM(91), get(w_46630, NM(91), SITE(55194))); t86711->put(NM(576), TX(3235)); t86711->put(NM(2234), get(w_46630, NM(2234), SITE(55195))); t86711->put(NM(2233), ({ const Value t86716 = ({ Arr* t86715 = array(2); spread(t86715, get(w_46630, NM(2233), SITE(55196))); t86715->push(Value(0.0)); Value{t86715}; }); ({ const Value t86717[] = {Value(0.0), Value(5.0)}; invoke(t86716, NM(74), SITE(55197), t86717, uint32_t(2)); }); })); t86711->put(NM(1450), get(w_46630, NM(1450), SITE(55198))); t86711->put(NM(2326), Value(1.0)); t86711->put(NM(1168), Value(4.0)); t86711->put(NM(2290), Value(true)); t86711->put(NM(1558), Value(0.95)); t86711->put(NM(145), Value(8.0)); t86711->put(NM(1620), get(w_46630, NM(1620), SITE(55199))); t86711->put(NM(2255), ({ const Value t86718[] = {Value((80.0 + (num(get(w_46630, NM(1620), SITE(55200))) * 0.45)))}; call(G.round52_5710, undefined, t86718, uint32_t(1)); })); t86711->put(NM(39), glue({get(w_46630, NM(39), SITE(55201)), TX(67), (truthy(get(w_46630, NM(104), SITE(55210))) ? glue({TX(3585), get(w_46630, NM(1620), SITE(55202)), TX(2036)}) : (equal(x_46625, G.here_5881) ? glue({get(w_46630, NM(1620), SITE(55203)), TX(3586)}) : (truthy(({ const Value t86723 = ({ const Value t86719 = listed({TX(49), TX(56)}); ({ const Value t86720[] = {x_46625}; invoke(t86719, NM(443), SITE(55208), t86720, uint32_t(1)); }); }); !truthy(t86723) ? t86723 : ({ const Value t86721 = listed({TX(49), TX(56)}); ({ const Value t86722[] = {G.here_5881}; invoke(t86721, NM(443), SITE(55209), t86722, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5854, x_46625), NM(91), SITE(55204)), TX(2834), get(w_46630, NM(1620), SITE(55205)), TX(3586)}) : glue({get(element(G.LAND2_5854, x_46625), NM(91), SITE(55206)), TX(3587), get(w_46630, NM(1620), SITE(55207)), TX(2036)})))), TX(2883)})); Value{t86711}; }); });
}
}
if (equal(k_46624, TX(3551))) {
return ({ Obj* t86725 = object(9); copyInto(t86725, q2_46626); t86725->put(NM(91), TX(3588)); t86725->put(NM(576), TX(3235)); t86725->put(NM(2234), Value(150.0)); t86725->put(NM(1450), Value(num(x_46625))); t86725->put(NM(2326), Value(0.0)); t86725->put(NM(1168), Value(0.0)); t86725->put(NM(293), Value(2.0)); t86725->put(NM(39), glue({TX(3589), ({ Value t86726 = listed({TX(2), TX(2), TX(2), TX(3590), TX(3591)}); element(t86726, num(x_46625)); }), TX(3592)})); Value{t86725}; });
}
if (equal(k_46624, TX(767))) {
return ({ Obj* t86727 = object(12); copyInto(t86727, q2_46626); t86727->put(NM(91), (truthy(({ const Value t86733 = ({ const Value t86728 = G.GROUPC_5924; ({ const Value t86729[] = {Value(num(x_46625))}; invoke(t86728, NM(443), SITE(55211), t86729, uint32_t(1)); }); }); !truthy(t86733) ? t86733 : ({ const Value t86730 = G.GROUPC_5924; ({ const Value t86731[] = {({ const Value t86732[] = {Value(num(x_46625))}; call(G.foeOf_5925, undefined, t86732, uint32_t(1)); })}; invoke(t86730, NM(443), SITE(55212), t86731, uint32_t(1)); }); }); })) ? TX(3593) : TX(3594))); t86727->put(NM(576), TX(3235)); t86727->put(NM(2234), Value(0.0)); t86727->put(NM(1450), Value(2.0)); t86727->put(NM(2326), Value(1.0)); t86727->put(NM(1168), Value(1.0)); t86727->put(NM(1894), Value(true)); t86727->put(NM(1119), Value(num(x_46625))); t86727->put(NM(2233), listed({Value(2000.0), Value(1000.0)})); t86727->put(NM(145), Value(8.0)); t86727->put(NM(39), glue({TX(3595), ({ const Value t86734[] = {Value(num(x_46625))}; call(G.carName_5726, undefined, t86734, uint32_t(1)); }), TX(3596), ({ const Value t86735[] = {({ const Value t86736[] = {Value(num(x_46625))}; call(G.foeOf_5925, undefined, t86736, uint32_t(1)); })}; call(G.carName_5726, undefined, t86735, uint32_t(1)); }), TX(3597)})); Value{t86727}; });
}
if (equal(k_46624, TX(3554))) {
{
Value g_46631 = ({ Value t86737 = get(s2_46622, NM(2151), SITE(55213)); element(t86737, num(x_46625)); });
if (!truthy(g_46631)) {
return null;
}
return ({ Obj* t86738 = object(10); copyInto(t86738, q2_46626); t86738->put(NM(91), glue({TX(3598), get(({ Value t86739 = G.RIVALS_5773; element(t86739, get(g_46631, NM(1913), SITE(55214))); }), NM(126), SITE(55215))})); t86738->put(NM(576), TX(3236)); t86738->put(NM(2234), Value(0.0)); t86738->put(NM(1450), get(g_46631, NM(1450), SITE(55216))); t86738->put(NM(2326), Value(0.0)); t86738->put(NM(1168), Value(1.0)); t86738->put(NM(127), g_46631); t86738->put(NM(1894), Value(true)); t86738->put(NM(39), (truthy(get(g_46631, NM(1027), SITE(55218))) ? TX(3599) : glue({({ const Value t86740[] = {get(g_46631, NM(2304), SITE(55217))}; call(G.money_5709, undefined, t86740, uint32_t(1)); }), TX(3600)}))); Value{t86738}; });
}
}
return null;
}
// usual2 174685
Value f5895(Value s2_46713, Value e_46714) { Globals& G = *now_; 

if (truthy(get(e_46714, NM(2034), SITE(55589)))) {
return Value((f5896(get(e_46714, NM(2034), SITE(55590)), e_46714, s2_46713) * 1.01));
}
Value f3_46716 = ({ const Value t87118[] = {e_46714, get(e_46714, NM(2333), SITE(55591))}; call(G.fieldOf_5934, undefined, t87118, uint32_t(2)); }); Value p_46717 = ({ const Value t87119[] = {s2_46713, get(e_46714, NM(2333), SITE(55592))}; call(G.person5_5828, undefined, t87119, uint32_t(2)); });
return (truthy(f3_46716) ? Value(({ double t87120 = f5896(get(f3_46716, NM(495), SITE(55593)), e_46714, s2_46713); (t87120 * num(get(f3_46716, NM(152), SITE(55594)))); })) : ({ double t87126 = ({ double t87121 = f5896(get(p_46717, NM(495), SITE(55595)), e_46714, s2_46713); (t87121 * num(get(p_46717, NM(442), SITE(55596)))); }); add(Value(t87126), ({ const Value t87125 = ({ Value t87123; t87123 = ({ const Value t87124 = get(e_46714, NM(127), SITE(55597)); if (t87124.none()) goto L87122; get(t87124, NM(655), SITE(55598)); }); L87122: t87123; }); truthy(t87125) ? t87125 : Value(0.0); })); }));
}
// firstRace 175498
Value f5993(Value s2_47037) { Globals& G = *now_; 
Value d_47038 = f5963(s2_47037); Value c2_47039 = get(d_47038, NM(1137), SITE(57164)); Value m3_47040 = ({ Value t88626 = element(get(get(element(get(d_47038, NM(2387), SITE(57165)), 1.0), NM(2071), SITE(57166)), NM(428), SITE(57167)), 1.0); f5872(s2_47037, t88626, (equal(get(s2_47037, NM(2088), SITE(57169)), c2_47039) ? TX(3614) : ({ Value t88624; t88624 = ({ const Value t88625 = c2_47039; if (t88625.none()) goto L88623; get(t88625, NM(80), SITE(57168)); }); L88623: t88624; }))); }); Value need3_47041 = (truthy(({ const Value t88627 = regex(TX(3968), ""); ({ const Value t88628[] = {get(m3_47040, NM(442), SITE(57171))}; invoke(t88627, NM(72), SITE(57172), t88628, uint32_t(1)); }); })) ? get(m3_47040, NM(2108), SITE(57170)) : Value(array())); Value it_47042 = glue({TX(3975), ({ const Value t88629[] = {({ Value t88631; t88631 = ({ const Value t88632 = c2_47039; if (t88632.none()) goto L88630; get(t88632, NM(495), SITE(57173)); }); L88630: t88631; })}; call(G.ride5_5735, undefined, t88629, uint32_t(1)); })});
return (truthy(lengthOf(need3_47041, SITE(57177))) ? glue({it_47042, TX(3976), ({ const Value t88635 = ({ const Value t88633 = need3_47041; ({ const Value t88634[] = {Value(function(w5994, "", 1, {}, 2))}; invoke(t88633, NM(16), SITE(57174), t88634, uint32_t(1)); }); }); ({ const Value t88636[] = {TX(3817)}; invoke(t88635, NM(17), SITE(57175), t88636, uint32_t(1)); }); }), TX(2834), ({ const Value t88637[] = {({ const Value t88638[] = {({ const Value t88639 = need3_47041; ({ const Value t88640[] = {Value(function(w5995, "", 1, {}, 2))}; invoke(t88639, NM(16), SITE(57176), t88640, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t88638, uint32_t(1)); })}; call(G.money_5709, undefined, t88637, uint32_t(1)); }), TX(2883)}) : glue({it_47042, TX(3977)}));
}
// function 175500
Value w5994(const Call& c) { Globals& G = *now_; (void)c;     Value k_47043 = c[0]; 
return ({ const Value t88641[] = {get(element(G.GEAR_5825, k_47043), NM(91), SITE(57178))}; call(G.low6_5784, undefined, t88641, uint32_t(1)); });
}
// function 176504
Value w6029(const Call& c) { (void)c;     Value q2_47226 = c[0]; 
return listed({get(q2_47226, NM(80), SITE(57483)), q2_47226});
}
// geo 177084
Value f6084(Value i_47363, Value sc_47364) { Globals& G = *now_; 
Value A3_47365 = element(G.ART2_708, i_47363); Value first4_47366 = element(get(A3_47365, NM(236), SITE(57660)), 0.0); Value end2_47367 = ({ const Value t89405 = get(A3_47365, NM(236), SITE(57661)); ({ const Value t89406[] = {Value((-1.0))}; invoke(t89405, NM(81), SITE(57662), t89406, uint32_t(1)); }); }); Value c2_47368 = get(sc_47364, NM(186), SITE(57663)); Value wb_47369 = get(sc_47364, NM(435), SITE(57664)); bool rear2_47370 = ({ Value t89407 = get(c2_47368, NM(2134), SITE(57665)); less(t89407, Value((num(wb_47369) * 0.45)), 0); }); const Value t89411 = listOf(({ const Value t89410 = ({ Value t89409 = G.ENGINES_2421; element(t89409, ({ const Value t89408[] = {i_47363}; call(G.engineOf_128, undefined, t89408, uint32_t(1)); })); }); truthy(t89410) ? t89410 : listed({Value(4.0), TX(1825)}); })); Value n3_47371 = element(t89411, 0.0); Value kind3_47372 = element(t89411, 1.0); Value across4_47373 = element(t89411, 2.0); const Value t89413 = listOf(({ const Value t89412[] = {i_47363}; call(G.engineSize_2425, undefined, t89412, uint32_t(1)); })); Value W9_47374 = element(t89413, 0.0); Value H7_47375 = element(t89413, 1.0); Value D11_47376 = ({ Value t89415 = G.DOORS_4999; element(t89415, ({ const Value t89414[] = {i_47363}; call(G.bodyOf_127, undefined, t89414, uint32_t(1)); })); }); Value sill3_47377 = ({ const Value t89416[] = {({ const Value t89421 = ({ const Value t89420 = ({ Value t89418; t89418 = ({ const Value t89419 = get(sc_47364, NM(1067), SITE(57666)); if (t89419.none()) goto L89417; get(t89419, NM(796), SITE(57667)); }); L89417: t89418; }); !t89420.none() ? t89420 : get(c2_47368, NM(796), SITE(57668)); }); !t89421.none() ? t89421 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp42_6011, undefined, t89416, uint32_t(3)); }); bool side8_47378 = ((!!truthy(across4_47373) && equal(kind3_47372, TX(1825))) || !!truthy(across4_47373));
Value D22_47379 = ({ const Value t89422 = D11_47376; !truthy(t89422) ? t89422 : (rear2_47370 ? get(D11_47376, NM(408), SITE(57669)) : get(D11_47376, NM(164), SITE(57670))); }); Value L5_47380 = (truthy(D22_47379) ? ({ const Value t89425 = ({ const Value t89423 = D22_47379; ({ const Value t89424[] = {TX(67)}; invoke(t89423, NM(20), SITE(57671), t89424, uint32_t(1)); }); }); ({ const Value t89426[] = {Value(function(w6085, "", 1, {}, 2))}; invoke(t89425, NM(16), SITE(57672), t89426, uint32_t(1)); }); }) : null); Value lid6_47381 = (truthy(({ const Value t89431 = L5_47380; !truthy(t89431) ? t89431 : Value(less(lengthOf(L5_47380, SITE(57677)), Value(2.0), 1)); })) ? listed({({ const Value t89427 = global(NM(14), SITE(57673)); ({ Arr* t89428 = array(1); spread(t89428, L5_47380); const Value t89428r = invoke(t89427, NM(134), SITE(57674), t89428->a, uint32_t(t89428->n)); keep(t89428); t89428r; }); }), ({ const Value t89429 = global(NM(14), SITE(57675)); ({ Arr* t89430 = array(1); spread(t89430, L5_47380); const Value t89430r = invoke(t89429, NM(130), SITE(57676), t89430->a, uint32_t(t89430->n)); keep(t89430); t89430r; }); })}) : null);
Value box11_47382 = (side8_47378 ? Value((num(get(c2_47368, NM(2134), SITE(57678))) - 0.02)) : (rear2_47370 ? (less(get(c2_47368, NM(2134), SITE(57681)), Value(0.0), 0) ? add(({ Value t89432 = get(c2_47368, NM(2134), SITE(57679)); add(t89432, Value((num(W9_47374) / 2.0))); }), Value(0.36)) : Value((({ Value t89433 = get(c2_47368, NM(2134), SITE(57680)); (num(t89433) - (num(W9_47374) / 2.0)); }) - 0.36))) : Value((({ Value t89434 = get(c2_47368, NM(2134), SITE(57682)); (num(t89434) - (num(W9_47374) / 2.0)); }) - 0.36))));
return made(SHAPE(999), {i_47363, get(c2_47368, NM(2134), SITE(57683)), Value(rear2_47370), Value(side8_47378), W9_47374, H7_47375, ({ const Value t89442 = ({ const Value t89440 = ({ const Value t89438 = ({ const Value t89435 = G.BELOW_6013; ({ const Value t89436[] = {({ const Value t89437[] = {i_47363}; call(G.bodyOf_127, undefined, t89437, uint32_t(1)); })}; invoke(t89435, NM(84), SITE(57684), t89436, uint32_t(1)); }); }); truthy(t89438) ? t89438 : Value(!truthy(lid6_47381)); }); truthy(t89440) ? t89440 : Value(({ Value t89439 = get(c2_47368, NM(2134), SITE(57685)); less(t89439, Value((num(element(lid6_47381, 0.0)) - 0.12)), 0); })); }); truthy(t89442) ? t89442 : Value(({ Value t89441 = get(c2_47368, NM(2134), SITE(57686)); less(t89441, add(element(lid6_47381, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_47364, NM(83), SITE(57687)), TX(772)) || equal(get(sc_47364, NM(83), SITE(57688)), TX(4197))) || equal(get(sc_47364, NM(83), SITE(57689)), TX(1613)))), get(c2_47368, NM(83), SITE(57690)), Value((equal(get(sc_47364, NM(83), SITE(57691)), TX(2743)) || equal(get(sc_47364, NM(83), SITE(57692)), TX(769)))), Value((num(({ Value t89443 = get(A3_47365, NM(394), SITE(57693)); add(t89443, get(A3_47365, NM(166), SITE(57694))); })) / 2.0)), get(A3_47365, NM(394), SITE(57695)), get(A3_47365, NM(166), SITE(57696)), lengthOf(A3_47365, SITE(57697)), get(A3_47365, NM(42), SITE(57698)), wb_47369, sill3_47377, box11_47382, Value(((rear2_47370 && less(get(c2_47368, NM(2134), SITE(57699)), Value(0.0), 0)) ? (-1.0) : 1.0)), end2_47367, first4_47366, Value((num(lengthOf(get(A3_47365, NM(236), SITE(57700)), SITE(57701))) - 1.0)), listed({add(({ Value t89444 = get(first4_47366, NM(7), SITE(57702)); add(t89444, get(first4_47366, NM(61), SITE(57703))); }), Value(0.22)), Value((({ Value t89445 = get(end2_47367, NM(7), SITE(57704)); (num(t89445) - num(get(end2_47367, NM(61), SITE(57705)))); }) - 0.2))}), Value(less(get(c2_47368, NM(2136), SITE(57706)), Value(0.0), 1)), (truthy(({ const Value t89452 = D11_47376; !truthy(t89452) ? t89452 : (rear2_47370 ? get(D11_47376, NM(408), SITE(57714)) : get(D11_47376, NM(164), SITE(57715))); })) ? ({ const Value t89446 = global(NM(14), SITE(57707)); ({ Arr* t89447 = array(1); spread(t89447, ({ const Value t89450 = ({ const Value t89448 = (rear2_47370 ? get(D11_47376, NM(408), SITE(57708)) : get(D11_47376, NM(164), SITE(57709))); ({ const Value t89449[] = {TX(67)}; invoke(t89448, NM(20), SITE(57710), t89449, uint32_t(1)); }); }); ({ const Value t89451[] = {Value(function(w6086, "", 1, {}, 2))}; invoke(t89450, NM(16), SITE(57711), t89451, uint32_t(1)); }); })); const Value t89447r = invoke(t89446, NM(130), SITE(57712), t89447->a, uint32_t(t89447->n)); keep(t89447); t89447r; }); }) : Value((num(get(A3_47365, NM(42), SITE(57713))) * 0.7))), (truthy(get(sc_47364, NM(1067), SITE(57720))) ? listed({get(get(sc_47364, NM(1067), SITE(57716)), NM(321), SITE(57717)), get(get(sc_47364, NM(1067), SITE(57718)), NM(322), SITE(57719))}) : null), ({ const Value t89453 = get(sc_47364, NM(1067), SITE(57721)); truthy(t89453) ? t89453 : null; })});
}
// function 178427
Value w6213(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_47814 = c.fn->held_()[0]; const double down5_47823 = num(c.fn->held_()[1]);  Value p2_47833 = c[0]; 
return ({ const Value t90442[] = {p2_47833, made(SHAPE(1005), {get(G22_47814, NM(497), SITE(58288)), Value((down5_47823 > 0.5))})}; call(G.gearbox_2426, undefined, t90442, uint32_t(2)); });
}
// function 178861
Value w6245(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47917 = c.fn->held_()[0];  Value p2_47987 = c[0]; 
(void)({ const Value t90862 = p2_47987; ({ const Value t90863[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU74_6121), ({ const Value t90864[] = {TX(4421)}; call(dim15_47917, undefined, t90864, uint32_t(1)); }), Value(0.02)}; invoke(t90862, NM(275), SITE(58525), t90863, uint32_t(7)); }); });
(void)({ const Value t90865 = p2_47987; ({ const Value t90866[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t90867[] = {TX(4421)}; call(dim15_47917, undefined, t90867, uint32_t(1)); }), Value(0.02)}; invoke(t90865, NM(117), SITE(58526), t90866, uint32_t(3)); }); });
return undefined;
}
// function 180008
Value w6338(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48202 = c.fn->held_()[0];  Value p4_48224 = c[0]; 
return ({ const Value t91777[] = {p4_48224, made(SHAPE(927), {t_48202})}; call(G.mouse_2457, undefined, t91777, uint32_t(2)); });
}
// filmOf 181282
Value f6518(Value a2_48761, Value s2_48762, Value n3_48763, Value coat3_48764) { Globals& G = *now_; 
Value d0_48765 = ({ Value t92866; t92866 = ({ const Value t92867 = get(s2_48762, NM(2143), SITE(59671)); if (t92867.none()) goto L92865; get(t92867, NM(2146), SITE(59672)); }); L92865: t92866; }); Value d1_48766 = ({ Value t92869; t92869 = ({ const Value t92870 = get(n3_48763, NM(2143), SITE(59673)); if (t92870.none()) goto L92868; get(t92870, NM(2146), SITE(59674)); }); L92868: t92869; }); Value k_48767 = ({ const Value t92877 = ({ Value t92872; t92872 = ({ const Value t92873 = d1_48766; if (t92873.none()) goto L92871; get(t92873, NM(152), SITE(59675)); }); L92871: t92872; }); truthy(t92877) ? t92877 : ({ Value t92875; t92875 = ({ const Value t92876 = d0_48765; if (t92876.none()) goto L92874; get(t92876, NM(152), SITE(59676)); }); L92874: t92875; }); }); Value c2_48768 = ({ const Value t92882 = ({ const Value t92878 = get(n3_48763, NM(1508), SITE(59677)); ({ const Value t92879[] = {Value(function(w6519, "", 1, {d1_48766, d0_48765}, 2))}; invoke(t92878, NM(208), SITE(59678), t92879, uint32_t(1)); }); }); truthy(t92882) ? t92882 : ({ const Value t92880 = get(s2_48762, NM(1508), SITE(59679)); ({ const Value t92881[] = {Value(function(w6520, "", 1, {d1_48766, d0_48765}, 2))}; invoke(t92880, NM(208), SITE(59680), t92881, uint32_t(1)); }); }); }); Value was_48769 = ({ const Value t92883 = get(s2_48762, NM(1508), SITE(59681)); ({ const Value t92884[] = {Value(function(w6521, "", 1, {c2_48768}, 2))}; invoke(t92883, NM(208), SITE(59682), t92884, uint32_t(1)); }); }); Value base11_48770 = ({ const Value t92887 = c2_48768; !truthy(t92887) ? t92887 : made(SHAPE(1093), {k_48767, get(c2_48768, NM(495), SITE(59683)), ({ const Value t92885[] = {c2_48768}; call(coat3_48764, undefined, t92885, uint32_t(1)); }), get(n3_48763, NM(2121), SITE(59684)), ({ double t92886 = ((num(get(n3_48763, NM(678), SITE(59685))) - 1.0) * 20.0); add(Value(t92886), get(n3_48763, NM(2121), SITE(59686))); })}); });
if (!truthy(k_48767)) {
return null;
}
if ((equal(({ Value t92889; t92889 = ({ const Value t92890 = get(n3_48763, NM(244), SITE(59687)); if (t92890.none()) goto L92888; get(t92890, NM(152), SITE(59688)); }); L92888: t92889; }), TX(3042)) && !equal(({ Value t92892; t92892 = ({ const Value t92893 = get(s2_48762, NM(244), SITE(59689)); if (t92893.none()) goto L92891; get(t92893, NM(152), SITE(59690)); }); L92891: t92892; }), TX(3042)))) {
return made(SHAPE(1094), {TX(4243), base11_48770});
}
if ((equal(({ Value t92895; t92895 = ({ const Value t92896 = get(s2_48762, NM(244), SITE(59691)); if (t92896.none()) goto L92894; get(t92896, NM(152), SITE(59692)); }); L92894: t92895; }), TX(3042)) && equal(({ Value t92898; t92898 = ({ const Value t92899 = d1_48766; if (t92899.none()) goto L92897; get(t92899, NM(1613), SITE(59693)); }); L92897: t92898; }), TX(3058)))) {
return (truthy(({ const Value t92900[] = {made(SHAPE(229), {k_48767})}; call(G.kin4_6199, undefined, t92900, uint32_t(1)); })) ? made(SHAPE(1094), {TX(3058), base11_48770}) : null);
}
if ((equal(({ Value t92902; t92902 = ({ const Value t92903 = get(n3_48763, NM(244), SITE(59694)); if (t92903.none()) goto L92901; get(t92903, NM(152), SITE(59695)); }); L92901: t92902; }), TX(3044)) && !equal(({ Value t92905; t92905 = ({ const Value t92906 = get(s2_48762, NM(244), SITE(59696)); if (t92906.none()) goto L92904; get(t92906, NM(152), SITE(59697)); }); L92904: t92905; }), TX(3044)))) {
return made(SHAPE(1094), {TX(4761), base11_48770});
}
if (truthy(({ const Value t92915 = ({ const Value t92914 = ({ const Value t92913 = ({ Value t92908; t92908 = ({ const Value t92909 = c2_48768; if (t92909.none()) goto L92907; get(t92909, NM(2146), SITE(59698)); }); L92907: t92908; }); !truthy(t92913) ? t92913 : ({ Value t92911; t92911 = ({ const Value t92912 = was_48769; if (t92912.none()) goto L92910; get(t92912, NM(2146), SITE(59699)); }); L92910: t92911; }); }); !truthy(t92914) ? t92914 : get(was_48769, NM(143), SITE(59700)); }); !truthy(t92915) ? t92915 : Value(!truthy(get(c2_48768, NM(143), SITE(59701)))); }))) {
return made(SHAPE(1094), {TX(4762), base11_48770});
}
if ((equal(({ Value t92917; t92917 = ({ const Value t92918 = d0_48765; if (t92918.none()) goto L92916; get(t92918, NM(1613), SITE(59702)); }); L92916: t92917; }), TX(272)) && equal(({ Value t92920; t92920 = ({ const Value t92921 = d1_48766; if (t92921.none()) goto L92919; get(t92921, NM(1613), SITE(59703)); }); L92919: t92920; }), TX(3029)))) {
return made(SHAPE(1094), {TX(3029), ({ Obj* t92922 = object(2); copyInto(t92922, base11_48770); t92922->put(NM(2222), (equal(a2_48761, TX(4763)) ? TX(3062) : (equal(a2_48761, TX(3010)) ? TX(3010) : (truthy(({ const Value t92923 = listed({TX(3178), TX(625)}); ({ const Value t92924[] = {a2_48761}; invoke(t92923, NM(443), SITE(59704), t92924, uint32_t(1)); }); })) ? TX(3178) : (equal(a2_48761, TX(3355)) ? TX(52) : TX(3062)))))); Value{t92922}; })});
}
if ((equal(({ Value t92926; t92926 = ({ const Value t92927 = get(n3_48763, NM(244), SITE(59705)); if (t92927.none()) goto L92925; get(t92927, NM(152), SITE(59706)); }); L92925: t92926; }), TX(3057)) && !equal(({ Value t92929; t92929 = ({ const Value t92930 = get(s2_48762, NM(244), SITE(59707)); if (t92930.none()) goto L92928; get(t92930, NM(152), SITE(59708)); }); L92928: t92929; }), TX(3057)))) {
return made(SHAPE(1094), {TX(4764), base11_48770});
}
if (truthy(({ const Value t92932 = ({ const Value t92931 = d0_48765; !truthy(t92931) ? t92931 : Value(!truthy(d1_48766)); }); !truthy(t92932) ? t92932 : Value(equal(get(d0_48765, NM(1613), SITE(59709)), TX(3029))); }))) {
return made(SHAPE(1094), {TX(4765), base11_48770});
}
return null;
}
// function 181593
Value w6572(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49022 = c.fn->held_()[0];  Value p3_49032 = c[0]; 
return ({ const Value t93373[] = {p3_49032, made(SHAPE(1013), {Value(less(t_49022, Value(1.0), 1))})}; call(G.pan2_2462, undefined, t93373, uint32_t(2)); });
}
// blower 181694
Value f6597(Value c2_49114) { Globals& G = *now_; 
const Value t93501 = c2_49114; needObject(t93501); Value G22_49115 = get(t93501, NM(703), SITE(60058)); Value d_49116 = ({ const Value t93502[] = {G22_49115}; call(G.side7_6260, undefined, t93502, uint32_t(1)); }); Value mx_49117 = ({ Value t93504 = ({ const Value t93503[] = {G22_49115}; call(G.lean5_6261, undefined, t93503, uint32_t(1)); }); add(t93504, Value((num(d_49116) * 0.1))); }); double gx_49118 = (num(mx_49117) - (num(d_49116) * 0.5));
return made(SHAPE(1003), {TX(2875), listed({Value((num(mx_49117) - (num(d_49116) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_49114, NM(425), SITE(60059)), TX(2875)})}), ({ Arr* t93505 = array(4); t93505->push(listed({Value(0.08), TX(4816)})); t93505->push(listed({Value(0.38), TX(4241)})); spread(t93505, ({ const Value t93506[] = {({ const Value t93507[] = {Value(3.25), Value(4.0)}; call(G.backs2_6031, undefined, t93507, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93506, uint32_t(2)); })); t93505->push(listed({Value(4.43), TX(4811)})); Value{t93505}; }), Value(function(w6598, "at", 1, {G22_49115, c2_49114, mx_49117, d_49116, Value(gx_49118)}, 0))});
}
Value w6597(const Call& c) { (void)c;  return Value(f6597(c[0])); }
// at 181857
Value w6636(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49253 = c.fn->held_()[0]; const Value d_49257 = c.fn->held_()[1]; const Value G22_49256 = c.fn->held_()[2]; const Value far8_49265 = c.fn->held_()[3]; const double y02_49261 = num(c.fn->held_()[4]); const double y12_49262 = num(c.fn->held_()[5]); const double s2_49263 = num(c.fn->held_()[6]); const double away3_49266 = num(c.fn->held_()[7]); const Value mx_49264 = c.fn->held_()[8]; const double F6_49259 = num(c.fn->held_()[9]); const Value X_49260 = c.fn->held_()[10]; const double up6_49258 = num(c.fn->held_()[11]); const Value i1_49254 = c.fn->held_()[12]; const Value i2_49255 = c.fn->held_()[13];  Value t_49268 = c[0]; 
bool old3_49269 = less(t_49268, Value(3.75), 0); Value o_49270 = ({ const Value t93745[] = {t_49268, c2_49253, d_49257, Value(({ Value t93746 = (less(d_49257, Value(0.0), 1) ? get(G22_49256, NM(394), SITE(60201)) : get(G22_49256, NM(166), SITE(60202))); (num(t93746) - (num(d_49257) * 0.5)); }))}; call(G.onlooker_6267, undefined, t93745, uint32_t(4)); }); bool run9_49271 = less(t_49268, Value(10.6), 1); Value turn8_49272 = ({ const Value t93747[] = {t_49268, Value(9.7), Value(10.6)}; call(G.on9_6254, undefined, t93747, uint32_t(3)); });
if (less(t_49268, Value(8.7), 3)) {
return made(SHAPE(1145), {made(SHAPE(1146), {Value((truthy(turn8_49272) ? (std::sin((num(t_49268) * 24.0)) * 0.018) : (run9_49271 ? ({ double t93748 = (std::sin((num(t_49268) * 61.0)) * 0.012); (t93748 * (1.0 + (2.0 * std::exp(((-(num(t_49268) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_49271)}), listed({({ const Value t93749[] = {t_49268, c2_49253, far8_49265, d_49257}; call(G.standBack_6266, undefined, t93749, uint32_t(4)); }), o_49270}), (run9_49271 ? made(SHAPE(927), {Value((num(t_49268) - 10.6))}) : null)});
}
Value y_49273 = (old3_49269 ? ({ const Value t93750[] = {Value(y02_49261), Value(y12_49262), ({ const Value t93751[] = {t_49268, Value(0.9), Value(2.1)}; call(G.S39_6253, undefined, t93751, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93750, uint32_t(3)); }) : ({ const Value t93752[] = {Value(y12_49262), Value(y02_49261), Value((num(({ Value t93757 = ({ Value t93755 = ({ const Value t93753[] = {t_49268, Value(5.14), Value(5.5)}; call(G.S39_6253, undefined, t93753, uint32_t(3)); }); add(t93755, ({ const Value t93754[] = {t_49268, Value(5.6), Value(5.96)}; call(G.S39_6253, undefined, t93754, uint32_t(3)); })); }); add(t93757, ({ const Value t93756[] = {t_49268, Value(6.06), Value(6.42)}; call(G.S39_6253, undefined, t93756, uint32_t(3)); })); })) / 3.0))}; call(G.mix26_6249, undefined, t93752, uint32_t(3)); })); double u_49274 = ((s2_49263 * away3_49266) * num((old3_49269 ? ({ const Value t93758[] = {t_49268, Value(2.3), Value(3.6)}; call(G.S39_6253, undefined, t93758, uint32_t(3)); }) : Value((1.0 - num(({ const Value t93759[] = {t_49268, Value(3.8), Value(5.0)}; call(G.S39_6253, undefined, t93759, uint32_t(3)); }))))))); double jack2_49275 = ((old3_49269 || less(t_49268, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t93760[] = {t_49268, Value(7.9), Value(8.5)}; call(G.S39_6253, undefined, t93760, uint32_t(3)); })) * s2_49263) * 0.5)); bool bolts2_49276 = (old3_49269 ? less(t_49268, Value(0.85), 0) : less(t_49268, Value(6.7), 1)); Value m3_49277 = made(SHAPE(1147), {get(c2_49253, NM(425), SITE(60203)), add(add(mx_49264, Value(u_49274)), Value(jack2_49275)), Value((-s2_49263)), t_49268, Value(F6_49259), (bolts2_49276 ? TX(283) : TX(4391)), (bolts2_49276 ? TX(4241) : ({ 0.0; undefined; }))});
if (bolts2_49276) {
(void)({ Value t93762 = add(X_49260, Value((s2_49263 * 0.24))); f6109(m3_49277, t93762, Value((Jmin((y02_49261 + 0.06), (F6_49259 + 1.9)) + (0.035 * num(({ const Value t93761[] = {t_49268, Value((old3_49269 ? 0.02 : 6.72))}; call(G.swing2_6030, undefined, t93761, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t93763 = add(add(X_49260, Value(u_49274)), Value((s2_49263 * 0.42))); Value t93764 = add(y_49273, Value(0.14)); f6109(m3_49277, t93763, t93764, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t93767 = ({ const Value t93765[] = {t_49268, Value(2.3), Value(3.6)}; call(G.on9_6254, undefined, t93765, uint32_t(3)); }); truthy(t93767) ? t93767 : ({ const Value t93766[] = {t_49268, Value(3.8), Value(5.0)}; call(G.on9_6254, undefined, t93766, uint32_t(3)); }); }))) {
(void)({ const double t93768 = ((-u_49274) * 4.2); set(m3_49277, NM(496), Value(t93768), SITE(60204)); t93768; });
}
return made(SHAPE(1124), {made(SHAPE(8), {Value(up6_49258)}), Value(up6_49258), Value(!truthy(up6_49258)), listed({m3_49277, o_49270}), listed({Value(function(w6637, "", 1, {X_49260, Value(u_49274), Value(jack2_49275), Value(F6_49259), Value(y02_49261), Value(y12_49262), t_49268, y_49273, Value(old3_49269), i1_49254, i2_49255, c2_49253, G22_49256}, 2))})});
}
// pad 197677
Value w6919(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_7151, NM(220), SITE(63964))) ? made(SHAPE(1250), {({ const Value t97580 = G.pad2_7151; ({ const Value t97581[] = {add(TX(74), ({ const Value t97582 = G.pad2_7151; invoke(t97582, NM(2161), SITE(63949), nullptr, uint32_t(0)); }))}; invoke(t97580, NM(91), SITE(63950), t97581, uint32_t(1)); }); }), ({ const Value t97583 = G.pad2_7151; ({ const Value t97584[] = {add(TX(74), ({ const Value t97585 = G.pad2_7151; invoke(t97585, NM(1283), SITE(63951), nullptr, uint32_t(0)); }))}; invoke(t97583, NM(91), SITE(63952), t97584, uint32_t(1)); }); }), ({ const Value t97586 = G.pad2_7151; ({ const Value t97587[] = {TX(5239)}; invoke(t97586, NM(91), SITE(63953), t97587, uint32_t(1)); }); }), f6915(get(get(G.pad2_7151, NM(16), SITE(63954)), NM(2026), SITE(63955))), f6915(get(get(G.pad2_7151, NM(16), SITE(63956)), NM(392), SITE(63957))), f6915(get(get(G.pad2_7151, NM(16), SITE(63958)), NM(145), SITE(63959))), f6915(get(get(G.pad2_7151, NM(16), SITE(63960)), NM(993), SITE(63961))), f6915(get(get(G.pad2_7151, NM(16), SITE(63962)), NM(2611), SITE(63963)))}) : null);
}
// tankOf 121
Value w6959(const Call& c) { (void)c;     Value v_50445 = c[0]; 
double max13_50446 = (less(get(v_50445, NM(2518), SITE(64065)), Value(7000.0), 1) ? 300.0 : (less(get(v_50445, NM(778), SITE(64064)), Value(25.0), 1) ? 180.0 : (less(get(v_50445, NM(2518), SITE(64063)), Value(140.0), 0) ? 6.0 : (less(get(v_50445, NM(2518), SITE(64062)), Value(420.0), 0) ? 17.0 : (less(get(v_50445, NM(2518), SITE(64061)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1256), {({ const Value t97702 = get(v_50445, NM(775), SITE(64066)); truthy(t97702) ? t97702 : Value(max13_50446); }), Value(Jmin(num(({ const Value t97703 = get(v_50445, NM(775), SITE(64067)); truthy(t97703) ? t97703 : Value(max13_50446); })), Jround((max13_50446 * 0.25))))});
}
// constructor 160
Value w6964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t97713 = c[0]; if (t97713.undef()) t97713 = Value(3.0); Value most2_50455 = t97713; Value t97714 = c[1]; if (t97714.undef()) t97714 = Value(1.7); Value least_50456 = t97714; Value t97715 = c[2]; if (t97715.undef()) t97715 = most2_50455; Value roll5_50457 = t97715; 
(void)({ const Value t97716 = most2_50455; set(self, NM(13), t97716, SITE(64071)); t97716; });
(void)({ const Value t97717 = least_50456; set(self, NM(1666), t97717, SITE(64072)); t97717; });
(void)({ const Value t97718 = roll5_50457; set(self, NM(374), t97718, SITE(64073)); t97718; });
(void)({ const Value t97719 = most2_50455; set(self, NM(3), t97719, SITE(64074)); t97719; });
(void)({ const double t97720 = 1.0; set(self, NM(152), Value(t97720), SITE(64075)); t97720; });
(void)({ const double t97721 = 0.0; set(self, NM(1154), Value(t97721), SITE(64076)); t97721; });
(void)({ const double t97722 = 0.0; set(self, NM(802), Value(t97722), SITE(64077)); t97722; });
(void)({ const double t97723 = 0.0; set(self, NM(989), Value(t97723), SITE(64078)); t97723; });
(void)({ const double t97724 = 8.0; set(self, NM(1069), Value(t97724), SITE(64079)); t97724; });
(void)({ const double t97725 = 16.0; set(self, NM(2668), Value(t97725), SITE(64080)); t97725; });
(void)({ const double t97726 = 0.0; set(self, NM(433), Value(t97726), SITE(64081)); t97726; });
(void)({ const double t97727 = 1000000000.0; set(self, NM(145), Value(t97727), SITE(64082)); t97727; });
(void)({ const double t97728 = 0.0; set(self, NM(1286), Value(t97728), SITE(64083)); t97728; });
(void)({ const bool t97729 = false; set(self, NM(2669), Value(t97729), SITE(64084)); t97729; });
(void)({ const bool t97730 = false; set(self, NM(2670), Value(t97730), SITE(64085)); t97730; });
(void)({ const double t97731 = 0.0; set(self, NM(723), Value(t97731), SITE(64086)); t97731; });
(void)({ const double t97732 = 0.0; set(self, NM(1236), Value(t97732), SITE(64087)); t97732; });
(void)({ const Value t97733 = null; set(self, NM(1305), t97733, SITE(64088)); t97733; });
(void)({ const double t97734 = 0.0; set(self, NM(2671), Value(t97734), SITE(64089)); t97734; });
(void)({ const double t97735 = 0.0; set(self, NM(1764), Value(t97735), SITE(64090)); t97735; });
(void)({ const double t97736 = 0.0; set(self, NM(126), Value(t97736), SITE(64091)); t97736; });
return self;
}
// function 971
Value w7073(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50830 = c[0]; 
return Value(!truthy(({ const Value t98736 = G.RUN_91; ({ const Value t98737[] = {element(c2_50830, 0.0)}; invoke(t98736, NM(443), SITE(65008), t98737, uint32_t(1)); }); })));
}
// function 996
Value w7083(const Call& c) { (void)c;   const Value k_50876 = c.fn->held_()[0];  Value c2_50877 = c[0]; 
return Value(equal(get(c2_50877, NM(152), SITE(65216)), k_50876));
}
// live 1778
Value w7184(const Call& c) { (void)c;   const Value press3_51223 = c.fn->held_()[0]; const Value oilP2_51219 = c.fn->held_()[1]; const Value water5_51221 = c.fn->held_()[2]; const Value fuel2_51222 = c.fn->held_()[3]; const Value clamp64_51218 = c.fn->held_()[4]; const Value TALL10_51231 = c.fn->held_()[5]; const Value num22_51225 = c.fn->held_()[6]; const Value clk2_51216 = c.fn->held_()[7]; const Value TOP17_51238 = c.fn->held_()[8]; const Value bodyOf3_51228 = c.fn->held_()[9]; const Value U2_51227 = c.fn->held_()[10];  Value p_51421 = c[0]; Value S44_51422 = c[1]; Value D11_51423 = c[2]; Value v_51424 = c[3]; 
Value t_51425 = get(v_51424, NM(174), SITE(66034));
(void)({ const Value t99961 = listed({({ const Value t99957[] = {t_51425, D11_51423}; call(press3_51223, undefined, t99957, uint32_t(2)); }), ({ const Value t99958[] = {t_51425}; call(oilP2_51219, undefined, t99958, uint32_t(1)); }), ({ const Value t99959[] = {t_51425}; call(water5_51221, undefined, t99959, uint32_t(1)); }), ({ const Value t99960[] = {t_51425, D11_51423}; call(fuel2_51222, undefined, t99960, uint32_t(2)); })}); ({ const Value t99962[] = {Value(function(w7185, "", 2, {clamp64_51218, p_51421}, 2))}; invoke(t99961, NM(21), SITE(66035), t99962, uint32_t(1)); }); });
(void)({ const Value t99963 = p_51421; ({ const Value t99964[] = {get(v_51424, NM(38), SITE(66036)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t99965 = v_51424; ({ const Value t99966[] = {TX(4832), TX(5634)}; invoke(t99965, NM(190), SITE(66037), t99966, uint32_t(2)); }); }), ({ Obj* t99967 = object(2); copyInto(t99967, TALL10_51231); t99967->put(NM(1960), Value(20.0)); Value{t99967}; })}; invoke(t99963, NM(2732), SITE(66038), t99964, uint32_t(6)); }); });
(void)({ const Value t99968[] = {p_51421, get(v_51424, NM(1110), SITE(66039)), Value(68.0), Value(37.0), Value(18.0), TX(4832), Value(40.0)}; call(num22_51225, undefined, t99968, uint32_t(7)); });
for (Walk t99969(listed({listed({Value(68.0), ({ const Value t99971[] = {Value(((-130.0) + (260.0 * num(f7157(v_51424, f7153(D11_51423, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t99971, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t99972 = p_51421; ({ const Value t99973[] = {S44_51422, get(v_51424, NM(0), SITE(66040))}; invoke(t99972, NM(1502), SITE(66041), t99973, uint32_t(2)); }); })})})); t99969.next();) { const Value t99970 = listOf(t99969.now()); Value x_51429 = element(t99970, 0.0); Value w_51430 = element(t99970, 1.0);
{
(void)({ const Value t99974 = p_51421; ({ const Value t99975[] = {x_51429, Value((-12.0)), w_51430, TX(5566), Value(56.0), Value(4.0), TX(5635), Value(0.0)}; invoke(t99974, NM(1512), SITE(66042), t99975, uint32_t(8)); }); });
(void)({ const Value t99976 = p_51421; ({ const Value t99977[] = {x_51429, Value((-12.0)), Value(10.0), TX(408)}; invoke(t99976, NM(349), SITE(66043), t99977, uint32_t(4)); }); });
(void)({ const Value t99978 = p_51421; ({ const Value t99979[] = {x_51429, Value((-12.0)), Value(10.0), Value(1.0), TX(1882)}; invoke(t99978, NM(48), SITE(66044), t99979, uint32_t(5)); }); });
}
}
return undefined;
}
// sign 4451
Value w7364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52661 = c[0]; Value px3_52662 = c[1]; Value py2_52663 = c[2]; Value h4_52664 = c[3]; Value c2_52665 = c[4]; 
if (truthy(({ const Value t103030 = self; ({ const Value t103031[] = {px3_52662, py2_52663}; invoke(t103030, NM(1135), SITE(67837), t103031, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52666 = get(self, NM(7), SITE(67838)); double w_52667 = ({ double t103032 = (num(h4_52664) * 0.1); Jmax(t103032, (0.9 / num(get(self, NM(152), SITE(67839))))); });
(void)({ const Value t103034 = ({ const Value t103033 = TX(225); set(x_52666, NM(303), t103033, SITE(67840)); t103033; }); set(x_52666, NM(325), t103034, SITE(67841)); t103034; });
(void)({ const Value t103035 = c2_52665; set(x_52666, NM(289), t103035, SITE(67842)); t103035; });
(void)({ const double t103036 = w_52667; set(x_52666, NM(290), Value(t103036), SITE(67843)); t103036; });
(void)({ const Value t103037 = G.icons_145; const Value t103038 = element(t103037, k_52661); ({ const Value t103039[] = {self, px3_52662, py2_52663, h4_52664, c2_52665, Value(w_52667)}; call(t103038, t103037, t103039, uint32_t(6)); }); });
(void)({ const Value t103040 = TX(241); set(x_52666, NM(325), t103040, SITE(67844)); t103040; });
(void)({ const Value t103041 = TX(1789); set(x_52666, NM(303), t103041, SITE(67845)); t103041; });
return undefined;
}
// seg 4509
Value w7369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52632 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52710 = box(c[0]); Value px3_52711 = c[1]; Value py2_52712 = c[2]; Value h4_52713 = c[3]; Value on14_52714 = c[4]; Value ghost2_52715 = c[5]; Value t103112 = c[6]; if (t103112.undef()) t103112 = Value(object()); Value o_52716 = t103112; 
if (truthy(({ const Value t103113 = get(self, NM(2335), SITE(67880)); !truthy(t103113) ? t103113 : Value(equal(s2_52710->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(774), SITE(67881)))) {
(void)({ const Value t103114 = self; ({ const Value t103115[] = {s2_52710->v, px3_52711, py2_52712}; invoke(t103114, NM(2183), SITE(67882), t103115, uint32_t(3)); }); });
}
if (truthy(({ const Value t103117 = get(self, NM(484), SITE(67883)); !truthy(t103117) ? t103117 : ({ const Value t103116[] = {on14_52714}; call(G.bright_150, undefined, t103116, uint32_t(1)); }); }))) {
(void)({ const Value t103118 = get(self, NM(484), SITE(67884)); ({ const Value t103119[] = {Value(function(w7370, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52710), 0), px3_52711, py2_52712, h4_52713, on14_52714, o_52716, self}, 2))}; invoke(t103118, NM(2), SITE(67885), t103119, uint32_t(1)); }); });
}
Value x_52717 = get(self, NM(7), SITE(67886)); Value n3_52718 = ({ const Value t103120 = get(o_52716, NM(1735), SITE(67887)); truthy(t103120) ? t103120 : Value(0.0); }); Value sl_52719 = ({ const Value t103121 = get(o_52716, NM(2710), SITE(67888)); !t103121.none() ? t103121 : Value(0.1); });
(void)(s2_52710->v = Value(toStr(s2_52710->v)));
if (truthy(n3_52718)) {
(void)(s2_52710->v = ({ const Value t103122 = s2_52710->v; ({ const Value t103123[] = {n3_52718, TX(67)}; invoke(t103122, NM(1194), SITE(67889), t103123, uint32_t(2)); }); }));
}
double w_52720 = (num(h4_52713) * num(({ const Value t103124 = get(o_52716, NM(4), SITE(67890)); truthy(t103124) ? t103124 : Value(0.54); }))); double g_52721 = (num(h4_52713) * 0.2); double th2_52722 = (num(h4_52713) * num(({ const Value t103125 = get(o_52716, NM(174), SITE(67891)); truthy(t103125) ? t103125 : Value(0.13); }))); double W9_52723 = ((num(lengthOf(s2_52710->v, SITE(67892))) * (w_52720 + g_52721)) - g_52721); double sx_52724 = (truthy(get(o_52716, NM(1960), SITE(67894))) ? Jmin(1.0, ({ Value t103126 = get(o_52716, NM(1960), SITE(67893)); (num(t103126) / (W9_52723 + (num(h4_52713) * num(sl_52719)))); })) : 1.0); Value al_52725 = ({ const Value t103127 = get(o_52716, NM(265), SITE(67895)); truthy(t103127) ? t103127 : Value(0.0); });
(void)({ const Value t103128 = x_52717; invoke(t103128, NM(35), SITE(67896), nullptr, uint32_t(0)); });
(void)({ const Value t103129 = x_52717; ({ const Value t103130[] = {px3_52711, py2_52712}; invoke(t103129, NM(187), SITE(67897), t103130, uint32_t(2)); }); });
(void)({ const Value t103131 = x_52717; ({ const Value t103132[] = {Value(sx_52724), Value(1.0)}; invoke(t103131, NM(188), SITE(67898), t103132, uint32_t(2)); }); });
(void)({ const Value t103133 = x_52717; ({ const Value t103134[] = {Value(1.0), Value(0.0), Value((-num(sl_52719))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103133, NM(1528), SITE(67899), t103134, uint32_t(6)); }); });
double p0_52726 = (truthy(al_52725) ? (less(al_52725, Value(0.0), 1) ? (-W9_52723) : 0.0) : ((-W9_52723) / 2.0));
(void)({ const Value t103135 = TX(241); set(x_52717, NM(325), t103135, SITE(67900)); t103135; });
(void)({ const double t103136 = th2_52722; set(x_52717, NM(290), Value(t103136), SITE(67901)); t103136; });
for (Walk t103137(listed({Value(0.0), Value(1.0)})); t103137.next();) { Value lit8_52727 = t103137.now();
{
Value col_52728 = (truthy(lit8_52727) ? on14_52714 : ghost2_52715);
if (!truthy(col_52728)) {
continue;
}
(void)({ const Value t103138 = col_52728; set(x_52717, NM(289), t103138, SITE(67902)); t103138; });
(void)({ const Value t103139 = x_52717; invoke(t103139, NM(119), SITE(67903), nullptr, uint32_t(0)); });
double p_52729 = p0_52726;
for (Walk t103140(s2_52710->v); t103140.next();) { Value ch2_52730 = t103140.now();
{
Value m3_52731 = ({ const Value t103141 = element(G.SEG_142, ch2_52730); !t103141.none() ? t103141 : Value(0.0); }); double t_52732 = (((-num(h4_52713)) / 2.0) + (th2_52722 / 2.0)); double b_52733 = ((num(h4_52713) / 2.0) - (th2_52722 / 2.0)); double l_52734 = (p_52729 + (th2_52722 / 2.0)); double r4_52735 = ((p_52729 + w_52720) - (th2_52722 / 2.0)); double e_52736 = (th2_52722 * 0.58); Value z_52737 = listed({listed({Value(l_52734), Value(t_52732), Value(r4_52735), Value(t_52732)}), listed({Value(r4_52735), Value(t_52732), Value(r4_52735), Value(0.0)}), listed({Value(r4_52735), Value(0.0), Value(r4_52735), Value(b_52733)}), listed({Value(l_52734), Value(b_52733), Value(r4_52735), Value(b_52733)}), listed({Value(l_52734), Value(0.0), Value(l_52734), Value(b_52733)}), listed({Value(l_52734), Value(t_52732), Value(l_52734), Value(0.0)}), listed({Value(l_52734), Value(0.0), Value(r4_52735), Value(0.0)})});
{ double i_52738 = 0.0;
for (; (i_52738 < 7.0); (i_52738 = (i_52738 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52731)) >> (u32(i_52738) & 31))) & i32(1.0))), lit8_52727)) {
{
const Value t103143 = listOf(element(z_52737, i_52738)); Value ax2_52739 = element(t103143, 0.0); Value ay2_52740 = element(t103143, 1.0); Value bx4_52741 = element(t103143, 2.0); Value by3_52742 = element(t103143, 3.0); double dx_52743 = (equal(ax2_52739, bx4_52741) ? 0.0 : e_52736); double dy_52744 = (equal(ay2_52740, by3_52742) ? 0.0 : e_52736);
(void)({ const Value t103144 = x_52717; ({ const Value t103145[] = {add(ax2_52739, Value(dx_52743)), add(ay2_52740, Value(dy_52744))}; invoke(t103144, NM(326), SITE(67904), t103145, uint32_t(2)); }); });
(void)({ const Value t103146 = x_52717; ({ const Value t103147[] = {Value((num(bx4_52741) - dx_52743)), Value((num(by3_52742) - dy_52744))}; invoke(t103146, NM(276), SITE(67905), t103147, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t103148 = lit8_52727; !truthy(t103148) ? t103148 : Value(equal(ch2_52730, TX(17))); }))) {
{
(void)({ const Value t103149 = x_52717; ({ const Value t103150[] = {Value(((l_52734 + r4_52735) / 2.0)), Value((e_52736 * 0.6))}; invoke(t103149, NM(326), SITE(67906), t103150, uint32_t(2)); }); });
(void)({ const Value t103151 = x_52717; ({ const Value t103152[] = {Value((r4_52735 - (th2_52722 * 0.1))), Value((b_52733 + (th2_52722 / 2.0)))}; invoke(t103151, NM(276), SITE(67907), t103152, uint32_t(2)); }); });
}
}
(void)(p_52729 = (p_52729 + (w_52720 + g_52721)));
}
}
(void)({ const Value t103153 = x_52717; invoke(t103153, NM(291), SITE(67908), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_52716, NM(2753), SITE(67909)))) {
(void)({ Value t103155; t103155 = ({ const Value t103156 = _Pen_52632->v; const Value t103157 = get(t103156, NM(742), SITE(67910)); if (t103157.none()) goto L103154; ({ const Value t103158[] = {x_52717, ({ const Value t103159 = s2_52710->v; invoke(t103159, NM(328), SITE(67911), nullptr, uint32_t(0)); }), Value((p0_52726 + (({ Value t103161 = lengthOf(s2_52710->v, SITE(67912)); (num(t103161) - num(lengthOf(({ const Value t103160 = s2_52710->v; invoke(t103160, NM(2754), SITE(67913), nullptr, uint32_t(0)); }), SITE(67914)))); }) * (w_52720 + g_52721)))), Value(((-num(h4_52713)) / 2.0)), Value(((num(lengthOf(({ const Value t103162 = s2_52710->v; invoke(t103162, NM(328), SITE(67915), nullptr, uint32_t(0)); }), SITE(67916))) * (w_52720 + g_52721)) - g_52721)), h4_52713}; call(t103157, t103156, t103158, uint32_t(6)); }); }); L103154: t103155; });
}
(void)({ const Value t103163 = x_52717; invoke(t103163, NM(40), SITE(67917), nullptr, uint32_t(0)); });
return undefined;
}
// path 4666
Value w7383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52829 = c[0]; Value t103298 = c[1]; if (t103298.undef()) t103298 = Value(0.0); Value r4_52830 = t103298; 
Value x_52831 = get(self, NM(7), SITE(68014)); double n3_52832 = (num(lengthOf(q2_52829, SITE(68015))) / 2.0);
(void)({ const Value t103299 = x_52831; invoke(t103299, NM(119), SITE(68016), nullptr, uint32_t(0)); });
if (!truthy(r4_52830)) {
{
{ double i_52833 = 0.0;
for (; (i_52833 < n3_52832); (i_52833 = (i_52833 + 1.0))) {
(void)({ const Value t103301 = x_52831; ({ const Value t103302[] = {element(q2_52829, (i_52833 * 2.0)), element(q2_52829, ((i_52833 * 2.0) + 1.0))}; invoke(t103301, NM(276), SITE(68017), t103302, uint32_t(2)); }); });
} }
(void)({ const Value t103303 = x_52831; invoke(t103303, NM(277), SITE(68018), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103304 = x_52831; ({ const Value t103305[] = {Value((num(({ Value t103306 = element(q2_52829, 0.0); add(t103306, element(q2_52829, ((n3_52832 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t103307 = element(q2_52829, 1.0); add(t103307, element(q2_52829, ((n3_52832 * 2.0) - 1.0))); })) / 2.0))}; invoke(t103304, NM(326), SITE(68019), t103305, uint32_t(2)); }); });
{ double i_52834 = 0.0;
for (; (i_52834 < n3_52832); (i_52834 = (i_52834 + 1.0))) {
{
double j_52835 = Jmod((i_52834 + 1.0), n3_52832);
(void)({ const Value t103309 = x_52831; ({ const Value t103310[] = {element(q2_52829, (i_52834 * 2.0)), element(q2_52829, ((i_52834 * 2.0) + 1.0)), Value((num(({ Value t103311 = element(q2_52829, (i_52834 * 2.0)); add(t103311, element(q2_52829, (j_52835 * 2.0))); })) / 2.0)), Value((num(({ Value t103312 = element(q2_52829, ((i_52834 * 2.0) + 1.0)); add(t103312, element(q2_52829, ((j_52835 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t103313 = global(NM(122), SITE(68020)); ({ const Value t103314[] = {r4_52830}; invoke(t103313, NM(785), SITE(68021), t103314, uint32_t(1)); }); })) ? element(r4_52830, i_52834) : r4_52830)}; invoke(t103309, NM(2752), SITE(68022), t103310, uint32_t(5)); }); });
}
} }
(void)({ const Value t103315 = x_52831; invoke(t103315, NM(277), SITE(68023), nullptr, uint32_t(0)); });
return undefined;
}
// function 4696
Value w7386(const Call& c) { (void)c;   const Value g_52847 = c.fn->held_()[0]; const Value s2_52846 = c.fn->held_()[1];  Value c2_52848 = c[0]; Value i_52849 = c[1]; 
return ({ const Value t103328 = g_52847; ({ const Value t103329[] = {Value((num(i_52849) / (num(lengthOf(s2_52846, SITE(68034))) - 1.0))), c2_52848}; invoke(t103328, NM(45), SITE(68035), t103329, uint32_t(2)); }); });
}
// function 4702
Value w7388(const Call& c) { (void)c;   const Value g_52853 = c.fn->held_()[0];  Value s2_52854 = c[0]; 
return ({ const Value t103334 = g_52853; ({ Arr* t103335 = array(1); spread(t103335, s2_52854); const Value t103335r = invoke(t103334, NM(45), SITE(68040), t103335->a, uint32_t(t103335->n)); keep(t103335); t103335r; }); });
}
// side8 5858
Value f7506(double x02_53450, double y02_53451, double x12_53452, double y12_53453, double n3_53454, Value edge7_53446, Box* s2_53444) { Globals& G = *now_; 
{ double i_53455 = 0.0;
for (; (i_53455 < n3_53454); (i_53455 = (i_53455 + 1.0))) {
(void)({ const Value t105158 = edge7_53446; ({ const Value t105159[] = {({ Value t105161 = ({ const Value t105160[] = {Value(x02_53450), Value(x12_53452), Value((i_53455 / n3_53454))}; call(G.mix_138, undefined, t105160, uint32_t(3)); }); add(t105161, Value((f7505(s2_53444) * 5.0))); }), ({ Value t105163 = ({ const Value t105162[] = {Value(y02_53451), Value(y12_53453), Value((i_53455 / n3_53454))}; call(G.mix_138, undefined, t105162, uint32_t(3)); }); add(t105163, Value((f7505(s2_53444) * 5.0))); })}; invoke(t105158, NM(2), SITE(69207), t105159, uint32_t(2)); }); });
} }
return undefined;
}
// pos 6428
Value w7556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53709 = c[0]; Value r4_53710 = c[1]; 
Value f3_53711 = ({ const Value t105924[] = {Value((num(r4_53710) / num(get(S44_53709, NM(130), SITE(69696)))))}; call(G.clamp2_136, undefined, t105924, uint32_t(1)); });
return listed({({ const Value t105925 = self; ({ const Value t105926[] = {f3_53711}; invoke(t105925, NM(477), SITE(69697), t105926, uint32_t(1)); }); }), Value((num(({ const Value t105927 = self; ({ const Value t105928[] = {f3_53711}; invoke(t105927, NM(790), SITE(69698), t105928, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// icon 7548
Value w7684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54329 = c[0]; Value x_54330 = c[1]; Value y_54331 = c[2]; Value h4_54332 = c[3]; Value c2_54333 = c[4]; 
if (((num(h4_54332) * num(get(self, NM(2775), SITE(71090)))) < 6.5)) {
return undefined;
}
(void)({ Value t107465 = get(self, NM(7), SITE(71093)); ({ const Value t107464 = ({ const Value t107463 = TX(225); set(get(self, NM(7), SITE(71091)), NM(303), t107463, SITE(71092)); t107463; }); set(t107465, NM(325), t107464, SITE(71094)); t107464; }); });
(void)({ const Value t107466 = c2_54333; set(get(self, NM(7), SITE(71095)), NM(289), t107466, SITE(71096)); t107466; });
(void)({ Value t107469 = get(self, NM(7), SITE(71098)); ({ const double t107468 = ({ double t107467 = (num(h4_54332) * 0.1); Jmax(t107467, (0.7 / num(get(self, NM(2775), SITE(71097))))); }); set(t107469, NM(290), Value(t107468), SITE(71099)); t107468; }); });
(void)({ const Value t107470 = G.icons_145; const Value t107471 = element(t107470, k_54329); ({ const Value t107472[] = {self, x_54330, y_54331, h4_54332, c2_54333, Value(({ double t107473 = (num(h4_54332) * 0.1); Jmax(t107473, (0.7 / num(get(self, NM(2775), SITE(71100))))); }))}; call(t107471, t107470, t107472, uint32_t(6)); }); });
(void)({ const Value t107474 = TX(241); set(get(self, NM(7), SITE(71101)), NM(325), t107474, SITE(71102)); t107474; });
(void)({ const Value t107475 = TX(1789); set(get(self, NM(7), SITE(71103)), NM(303), t107475, SITE(71104)); t107475; });
return undefined;
}
// on 7645
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value p_54379 = c[0]; Value v_54380 = c[1]; 
(void)({ const Value t107554[] = {p_54379, v_54380, Value((-5.4)), Value((-2.9)), Value(10.8), TX(6242), TX(6239), Value(2.9)}; call(G.TEMPS_216, undefined, t107554, uint32_t(8)); });
return undefined;
}
// mixed 8148
Value f7756(Value day17_54605, Value night11_54606, Value tone3_54596, Value glow4_54597) { Globals& G = *now_; 
Value q2_54607 = ({ const Value t108092[] = {({ const Value t108093[] = {day17_54605}; call(G.rgb_192, undefined, t108093, uint32_t(1)); })}; call(tone3_54596, undefined, t108092, uint32_t(1)); });
if ((!truthy(night11_54606) || less(glow4_54597, Value(0.02), 0))) {
return q2_54607;
}
Value n3_54608 = ({ const Value t108094[] = {night11_54606}; call(G.rgb_192, undefined, t108094, uint32_t(1)); });
return ({ const Value t108095 = q2_54607; ({ const Value t108096[] = {Value(function(w7757, "", 2, {n3_54608, glow4_54597}, 2))}; invoke(t108095, NM(16), SITE(71708), t108096, uint32_t(1)); }); });
}
// function 9050
Value w7873(const Call& c) { (void)c;      
Value g_55101 = ({ const Value t109393[] = {Value(8192.0)}; construct(global(NM(205), SITE(72877)), t109393, uint32_t(1)); });
double q2_55102 = 1234567.0;
{ double i_55103 = 0.0;
for (; (i_55103 < 8192.0); (i_55103 = (i_55103 + 1.0))) {
{
(void)(q2_55102 = double(i32((Jimul(({ double t109395 = q2_55102; double(i32(t109395) ^ i32(double(u32(q2_55102) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t109398 = i_55103; ({ const double t109397 = (double(u32(({ double t109396 = q2_55102; double(i32(t109396) ^ i32(double(u32(q2_55102) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_55101, Value(t109398), Value(t109397)); t109397; }); });
}
} }
return g_55101;
}
// side 10730
Value w8005(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55862 = c[0]; Value w_55863 = c[1]; Value h4_55864 = c[2]; 
(void)({ const Value t110778 = P15_55862; ({ const Value t110779[] = {({ const Value t110780[] = {Value((-4.0)), Value((-4.0)), add(w_55863, Value(4.0)), add(h4_55864, Value(4.0))}; call(G.bx_400, undefined, t110780, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t110778, NM(116), SITE(73815), t110779, uint32_t(2)); }); });
Value d_55865 = glue({TX(6910)});
(void)({ const Value t110781 = P15_55862; ({ const Value t110782[] = {d_55865, G.HOG_408}; invoke(t110781, NM(116), SITE(73816), t110782, uint32_t(2)); }); });
(void)({ const Value t110783 = P15_55862; ({ const Value t110784[] = {d_55865, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t110783, NM(127), SITE(73817), t110784, uint32_t(4)); }); });
(void)({ const Value t110785 = P15_55862; ({ const Value t110786[] = {TX(6911), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t110785, NM(116), SITE(73818), t110786, uint32_t(2)); }); });
(void)({ const Value t110787 = P15_55862; ({ const Value t110788[] = {({ const Value t110789[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_401, undefined, t110789, uint32_t(3)); }), TX(70)}; invoke(t110787, NM(116), SITE(73819), t110788, uint32_t(2)); }); });
(void)({ const Value t110790[] = {P15_55862, w_55863, h4_55864, Value(9.0)}; call(G.bars_407, undefined, t110790, uint32_t(4)); });
return undefined;
}
// lid 11634
Value w8100(const Call& c) { (void)c;     Value P15_56226 = c[0]; 
(void)({ const Value t111451 = P15_56226; ({ const Value t111452[] = {TX(6941), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t111451, NM(135), SITE(74012), t111452, uint32_t(4)); }); });
(void)({ const Value t111453 = P15_56226; ({ const Value t111454[] = {TX(6942), Value(0.7), TX(123), Value(0.8)}; invoke(t111453, NM(128), SITE(74013), t111454, uint32_t(4)); }); });
return undefined;
}
// nose 11839
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56250 = c[0]; 
(void)({ const Value t111659 = P15_56250; ({ const Value t111660[] = {TX(6971), Value(2.6), TX(70), Value(1.0)}; invoke(t111659, NM(128), SITE(74072), t111660, uint32_t(4)); }); });
(void)f97(P15_56250, TX(6972), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111661 = P15_56250; ({ const Value t111662[] = {TX(143), ({ const Value t111663[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov3_446, undefined, t111663, uint32_t(4)); })}; invoke(t111661, NM(133), SITE(74073), t111662, uint32_t(2)); }); });
(void)({ const Value t111664[] = {P15_56250, ({ const Value t111665[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_447, undefined, t111665, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole_470, undefined, t111664, uint32_t(4)); });
(void)({ const Value t111666 = P15_56250; ({ const Value t111667[] = {({ const Value t111668[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov3_446, undefined, t111668, uint32_t(4)); }), TX(70)}; invoke(t111666, NM(129), SITE(74074), t111667, uint32_t(2)); }); });
(void)f107(P15_56250, 62.0, 32.0, 3.4);
return undefined;
}
// first 12562
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56397 = c[0]; Value back6_56398 = c[1]; 
if (truthy(back6_56398)) {
(void)({ const Value t112415[] = {P15_56397, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112415, uint32_t(7)); });
}
double y_56399 = 211.0;
(void)({ const Value t112416 = P15_56397; ({ const Value t112417[] = {({ const Value t112418[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx3_445, undefined, t112418, uint32_t(5)); }), TX(119)}; invoke(t112416, NM(116), SITE(74293), t112417, uint32_t(2)); }); });
(void)({ const Value t112419 = P15_56397; ({ const Value t112420[] = {({ const Value t112421[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx3_445, undefined, t112421, uint32_t(4)); }), TX(119)}; invoke(t112419, NM(129), SITE(74294), t112420, uint32_t(2)); }); });
Value t_56400 = ({ const Value t112422[] = {Value(y_56399), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112422, uint32_t(7)); });
(void)({ const Value t112423 = P15_56397; ({ const Value t112424[] = {t_56400, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t112423, NM(116), SITE(74295), t112424, uint32_t(2)); }); });
(void)({ const Value t112425 = P15_56397; ({ const Value t112426[] = {t_56400, Value(y_56399), Value(248.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112425, NM(127), SITE(74296), t112426, uint32_t(4)); }); });
(void)({ const Value t112427 = P15_56397; ({ const Value t112428[] = {glue({TX(7015)}), Value(1.0), TX(70), Value(0.5)}; invoke(t112427, NM(117), SITE(74297), t112428, uint32_t(4)); }); });
for (Walk t112429(listed({Value(36.0)})); t112429.next();) { Value x_56402 = t112429.now();
(void)({ const Value t112430 = P15_56397; ({ const Value t112431[] = {glue({TX(89), x_56402, TX(1), Value(y_56399), TX(69), x_56402, TX(7016)}), Value(1.8), TX(119), Value(1.0)}; invoke(t112430, NM(128), SITE(74298), t112431, uint32_t(4)); }); });
}
double sd_56401 = (truthy(back6_56398) ? 1.0 : (-1.0));
(void)({ const Value t112432 = P15_56397; ({ const Value t112433[] = {({ const Value t112434[] = {Value((82.0 * sd_56401)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112434, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t112432, NM(116), SITE(74299), t112433, uint32_t(2)); }); });
(void)({ const Value t112435 = P15_56397; ({ const Value t112436[] = {({ const Value t112437[] = {Value((82.0 * sd_56401)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112437, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t112435, NM(117), SITE(74300), t112436, uint32_t(4)); }); });
return undefined;
}
// pair 13836
Value w8262(const Call& c) { (void)c;     Value x02_56590 = c[0]; Value x12_56591 = c[1]; Value y02_56592 = c[2]; Value y12_56593 = c[3]; Value t113709 = c[4]; if (t113709.undef()) t113709 = Value(3.0); Value r4_56594 = t113709; 
return Value(function(w8263, "", 1, {x02_56590, x12_56591, y02_56592, y12_56593, r4_56594}, 2));
}
// nose 13927
Value w8269(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56608 = c[0]; 
(void)({ const Value t113806 = P15_56608; ({ const Value t113807[] = {({ const Value t113808[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx3_445, undefined, t113808, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t113806, NM(116), SITE(74687), t113807, uint32_t(3)); }); });
(void)({ const Value t113809[] = {P15_56608, Value(100.0), Value(312.0), TX(149)}; call(G.tops_524, undefined, t113809, uint32_t(4)); });
(void)f130(P15_56608, made(SHAPE(1422), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w8270, "lamps", 1, {}, 0))}));
(void)({ const Value t113810 = P15_56608; ({ const Value t113811[] = {({ const Value t113812[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t113812, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t113810, NM(117), SITE(74688), t113811, uint32_t(4)); }); });
(void)({ const Value t113813 = P15_56608; ({ const Value t113814[] = {({ const Value t113815[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx3_445, undefined, t113815, uint32_t(5)); }), TX(149), Value(0.9)}; invoke(t113813, NM(116), SITE(74689), t113814, uint32_t(3)); }); });
return undefined;
}
// function 16257
Value w8453(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57082 = c.fn->held_()[0];   
Value shut3_57083 = ({ const Value t116448 = regex(TX(7251), ""); ({ const Value t116449[] = {t_57082}; invoke(t116448, NM(72), SITE(75584), t116449, uint32_t(1)); }); });
return f149(({ const Value t116450[] = {({ const Value t116451 = t_57082; ({ const Value t116452[] = {regex(TX(7251), ""), TX(2)}; invoke(t116451, NM(1654), SITE(75585), t116452, uint32_t(2)); }); })}; call(G.pts_575, undefined, t116450, uint32_t(1)); }), shut3_57083);
}
// rear 16290
Value w8464(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57114 = c[0]; 
Value B14_57115 = ({ const Value t116481[] = {G.S0_583, TX(7253)}; call(G.hull_578, undefined, t116481, uint32_t(2)); });
(void)({ const Value t116482 = P15_57114; ({ const Value t116483[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t116482, NM(150), SITE(75597), t116483, uint32_t(3)); }); });
(void)({ const Value t116484 = P15_57114; ({ const Value t116485[] = {({ const Value t116486[] = {TX(7254)}; call(G.m_577, undefined, t116486, uint32_t(1)); }), TX(70)}; invoke(t116484, NM(116), SITE(75598), t116485, uint32_t(2)); }); });
(void)({ const Value t116487 = P15_57114; ({ const Value t116488[] = {B14_57115}; invoke(t116487, NM(116), SITE(75599), t116488, uint32_t(1)); }); });
(void)({ const Value t116489[] = {P15_57114, B14_57115, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round3_581, undefined, t116489, uint32_t(6)); });
(void)({ const Value t116490 = P15_57114; ({ const Value t116491[] = {({ const Value t116492[] = {TX(7255)}; call(G.m_577, undefined, t116492, uint32_t(1)); }), TX(70)}; invoke(t116490, NM(116), SITE(75600), t116491, uint32_t(2)); }); });
(void)({ const Value t116493 = P15_57114; ({ const Value t116494[] = {({ const Value t116495[] = {TX(7256)}; call(G.m_577, undefined, t116495, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t116493, NM(127), SITE(75601), t116494, uint32_t(4)); }); });
(void)({ const Value t116496 = P15_57114; ({ const Value t116497[] = {({ const Value t116498[] = {TX(7257)}; call(G.s_576, undefined, t116498, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116496, NM(135), SITE(75602), t116497, uint32_t(4)); }); });
(void)({ const Value t116499 = P15_57114; ({ const Value t116500[] = {({ const Value t116501[] = {TX(7258)}; call(G.s_576, undefined, t116501, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116499, NM(128), SITE(75603), t116500, uint32_t(4)); }); });
(void)({ const Value t116502 = P15_57114; ({ const Value t116503[] = {({ const Value t116504[] = {TX(7259)}; call(G.s_576, undefined, t116504, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116502, NM(135), SITE(75604), t116503, uint32_t(4)); }); });
(void)({ const Value t116505 = P15_57114; ({ const Value t116506[] = {({ const Value t116507[] = {TX(7260)}; call(G.m_577, undefined, t116507, uint32_t(1)); }), TX(120)}; invoke(t116505, NM(116), SITE(75605), t116506, uint32_t(2)); }); });
(void)({ const Value t116508 = P15_57114; ({ const Value t116509[] = {({ const Value t116510[] = {TX(7260)}; call(G.m_577, undefined, t116510, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.15)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t116508, NM(127), SITE(75606), t116509, uint32_t(4)); }); });
(void)({ const Value t116511 = P15_57114; ({ const Value t116512[] = {({ const Value t116513[] = {TX(7261)}; call(G.m_577, undefined, t116513, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t116511, NM(127), SITE(75607), t116512, uint32_t(4)); }); });
(void)({ const Value t116514 = P15_57114; ({ const Value t116515[] = {({ const Value t116516[] = {TX(7262)}; call(G.s_576, undefined, t116516, uint32_t(1)); }), Value(0.4), TX(123), Value(0.75)}; invoke(t116514, NM(117), SITE(75608), t116515, uint32_t(4)); }); });
Value H7_57116 = ({ const Value t116517[] = {TX(7263)}; call(G.m_577, undefined, t116517, uint32_t(1)); });
(void)({ const Value t116518 = P15_57114; ({ const Value t116519[] = {H7_57116, TX(281), Value(0.5)}; invoke(t116518, NM(116), SITE(75609), t116519, uint32_t(3)); }); });
(void)({ const Value t116520 = P15_57114; ({ const Value t116521[] = {H7_57116, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1971), Value(0.15)}), listed({Value(0.3), TX(281), Value(0.0)}), listed({Value(0.75), TX(1971), Value(0.25)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t116520, NM(127), SITE(75610), t116521, uint32_t(4)); }); });
(void)({ const Value t116522[] = {P15_57114, B14_57115, Value(74.0), Value(81.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116522, uint32_t(6)); });
(void)({ const Value t116523 = P15_57114; ({ const Value t116524[] = {({ const Value t116525[] = {TX(7264)}; call(G.s_576, undefined, t116525, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t116523, NM(128), SITE(75611), t116524, uint32_t(4)); }); });
(void)({ const Value t116526 = P15_57114; ({ const Value t116527[] = {TX(7265), Value(0.5), TX(123), Value(0.8)}; invoke(t116526, NM(117), SITE(75612), t116527, uint32_t(4)); }); });
(void)({ const Value t116528 = P15_57114; ({ const Value t116529[] = {TX(7266), Value(0.4), TX(123), Value(0.7)}; invoke(t116528, NM(128), SITE(75613), t116529, uint32_t(4)); }); });
(void)({ const Value t116530 = P15_57114; ({ const Value t116531[] = {({ const Value t116532[] = {TX(7267)}; call(G.s_576, undefined, t116532, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116530, NM(128), SITE(75614), t116531, uint32_t(4)); }); });
for (Walk t116533(listed({TX(7268), TX(7269)})); t116533.next();) { Value L5_57118 = t116533.now();
{
(void)({ const Value t116534 = P15_57114; ({ const Value t116535[] = {({ const Value t116536[] = {L5_57118}; call(G.s_576, undefined, t116536, uint32_t(1)); }), TX(152)}; invoke(t116534, NM(129), SITE(75615), t116535, uint32_t(2)); }); });
(void)({ const Value t116537 = P15_57114; ({ const Value t116538[] = {({ const Value t116539[] = {L5_57118}; call(G.s_576, undefined, t116539, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t116537, NM(128), SITE(75616), t116538, uint32_t(4)); }); });
}
}
for (Walk t116540(listed({TX(7270), TX(7271)})); t116540.next();) { Value L5_57119 = t116540.now();
{
(void)({ const Value t116541 = P15_57114; ({ const Value t116542[] = {TX(60), ({ const Value t116543[] = {L5_57119}; call(G.s_576, undefined, t116543, uint32_t(1)); })}; invoke(t116541, NM(133), SITE(75617), t116542, uint32_t(2)); }); });
(void)({ const Value t116544 = P15_57114; ({ const Value t116545[] = {({ const Value t116546[] = {L5_57119}; call(G.s_576, undefined, t116546, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(6947), Value(0.85)}), listed({Value(0.35), TX(6947), Value(0.2)}), listed({Value(0.8), TX(6947), Value(0.0)}), listed({Value(1.0), TX(6947), Value(0.6)})})}; invoke(t116544, NM(135), SITE(75618), t116545, uint32_t(4)); }); });
}
}
for (Walk t116547(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t116547.next();) { const Value t116548 = listOf(t116547.now()); Value a2_57120 = element(t116548, 0.0); Value b_57121 = element(t116548, 1.0);
(void)({ const Value t116549 = P15_57114; ({ const Value t116550[] = {glue({TX(89), a2_57120, TX(7272), add(a2_57120, Value(1.2)), TX(7273), add(a2_57120, Value(3.4)), TX(7274), Value((num(add(a2_57120, b_57121)) / 2.0)), TX(7275), Value((num(b_57121) - 3.4)), TX(7274), Value((num(b_57121) - 1.2)), TX(7273), b_57121, TX(7276)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t116549, NM(128), SITE(75619), t116550, uint32_t(4)); }); });
}
(void)({ const Value t116551 = P15_57114; ({ const Value t116552[] = {TX(287), ({ const Value t116553[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box3_580, undefined, t116553, uint32_t(5)); }), TX(6947)}; invoke(t116551, NM(133), SITE(75620), t116552, uint32_t(3)); }); });
(void)({ const Value t116554 = P15_57114; ({ const Value t116555[] = {({ const Value t116556[] = {TX(7277)}; call(G.m_577, undefined, t116556, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(281), Value(0.35)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t116554, NM(127), SITE(75621), t116555, uint32_t(4)); }); });
(void)({ const Value t116557 = P15_57114; ({ const Value t116558[] = {TX(7278), Value(0.4), TX(123), Value(0.7)}; invoke(t116557, NM(117), SITE(75622), t116558, uint32_t(4)); }); });
(void)({ const Value t116559 = P15_57114; ({ const Value t116560[] = {TX(7279), Value(0.35), TX(123), Value(0.4)}; invoke(t116559, NM(128), SITE(75623), t116560, uint32_t(4)); }); });
(void)({ const Value t116561 = P15_57114; ({ const Value t116562[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t116561, NM(136), SITE(75624), t116562, uint32_t(4)); }); });
(void)({ const Value t116563 = P15_57114; ({ const Value t116564[] = {({ const Value t116565[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box3_580, undefined, t116565, uint32_t(5)); }), TX(70)}; invoke(t116563, NM(129), SITE(75625), t116564, uint32_t(2)); }); });
(void)({ const Value t116566 = P15_57114; ({ const Value t116567[] = {TX(144), ({ const Value t116568[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box3_580, undefined, t116568, uint32_t(5)); })}; invoke(t116566, NM(133), SITE(75626), t116567, uint32_t(2)); }); });
(void)({ const Value t116569 = P15_57114; ({ const Value t116570[] = {({ const Value t116571[] = {TX(7280)}; call(G.s_576, undefined, t116571, uint32_t(1)); }), TX(6947)}; invoke(t116569, NM(129), SITE(75627), t116570, uint32_t(2)); }); });
(void)({ const Value t116572 = P15_57114; ({ const Value t116573[] = {({ const Value t116574[] = {TX(7280)}; call(G.s_576, undefined, t116574, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t116572, NM(128), SITE(75628), t116573, uint32_t(4)); }); });
(void)({ const Value t116575[] = {P15_57114, B14_57115, Value(50.0), Value(58.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116575, uint32_t(6)); });
(void)({ const Value t116576 = P15_57114; ({ const Value t116577[] = {({ const Value t116578[] = {TX(7281)}; call(G.s_576, undefined, t116578, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116576, NM(117), SITE(75629), t116577, uint32_t(4)); }); });
Value D11_57117 = ({ const Value t116579[] = {TX(7282)}; call(G.m_577, undefined, t116579, uint32_t(1)); });
(void)({ const Value t116580 = P15_57114; ({ const Value t116581[] = {D11_57117, TX(119)}; invoke(t116580, NM(116), SITE(75630), t116581, uint32_t(2)); }); });
(void)({ const Value t116582 = P15_57114; ({ const Value t116583[] = {D11_57117, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t116582, NM(127), SITE(75631), t116583, uint32_t(4)); }); });
(void)({ const Value t116584 = P15_57114; ({ const Value t116585[] = {({ const Value t116586[] = {TX(7283)}; call(G.m_577, undefined, t116586, uint32_t(1)); }), TX(70)}; invoke(t116584, NM(116), SITE(75632), t116585, uint32_t(2)); }); });
{ double x_57122 = 1.5;
for (; (x_57122 < 77.0); (void)(x_57122 = (x_57122 + 2.6))) {
(void)({ const Value t116588 = P15_57114; ({ const Value t116589[] = {glue({TX(89), Value(x_57122), TX(1), Value((43.8 - (x_57122 * 0.012))), TX(69), Value(x_57122), TX(1), Value((46.6 - (x_57122 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t116588, NM(128), SITE(75633), t116589, uint32_t(4)); }); });
} }
(void)({ const Value t116590 = P15_57114; ({ const Value t116591[] = {({ const Value t116592[] = {TX(7284)}; call(G.s_576, undefined, t116592, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t116590, NM(117), SITE(75634), t116591, uint32_t(4)); }); });
for (Walk t116593(listed({Value(15.0), Value(44.0)})); t116593.next();) { Value x_57123 = t116593.now();
{
(void)({ const Value t116594 = P15_57114; ({ const Value t116595[] = {({ const Value t116596[] = {glue({Value((num(x_57123) - 1.1)), TX(7285), add(x_57123, Value(1.1)), TX(7285), add(x_57123, Value(0.4)), TX(7286), Value((num(x_57123) - 1.6)), TX(7287)})}; call(G.s_576, undefined, t116596, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t116594, NM(129), SITE(75635), t116595, uint32_t(2)); }); });
(void)({ const Value t116597 = P15_57114; ({ const Value t116598[] = {glue({TX(89), add(x_57123, Value(1.1)), TX(7208), add(x_57123, Value(0.4)), TX(7288)}), Value(0.5), TX(70), Value(0.8)}; invoke(t116597, NM(128), SITE(75636), t116598, uint32_t(4)); }); });
}
}
(void)({ const Value t116599 = P15_57114; ({ const Value t116600[] = {({ const Value t116601[] = {Value(60.4), Value(37.4), Value(9.6), Value(7.6)}; call(G.ring_579, undefined, t116601, uint32_t(4)); }), TX(70)}; invoke(t116599, NM(129), SITE(75637), t116600, uint32_t(2)); }); });
(void)({ const Value t116602 = P15_57114; ({ const Value t116603[] = {Value(60.4), Value(37.4), Value(6.8), Value(5.2)}; invoke(t116602, NM(153), SITE(75638), t116603, uint32_t(4)); }); });
(void)({ const Value t116604 = P15_57114; ({ const Value t116605[] = {({ const Value t116606[] = {Value(60.4), Value(37.4), Value(6.3), Value(4.7)}; call(G.ring_579, undefined, t116606, uint32_t(4)); }), Value(0.9), TX(116), Value(0.95)}; invoke(t116604, NM(128), SITE(75639), t116605, uint32_t(4)); }); });
(void)({ const Value t116607 = P15_57114; ({ const Value t116608[] = {({ const Value t116609[] = {TX(7289)}; call(G.s_576, undefined, t116609, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t116607, NM(128), SITE(75640), t116608, uint32_t(4)); }); });
return undefined;
}
// draw 16439
Value w8468(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57143 = c[0]; 
(void)({ const Value t116819 = P15_57143; ({ const Value t116820[] = {({ const Value t116821[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t116821, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t116819, NM(117), SITE(75713), t116820, uint32_t(4)); }); });
(void)({ const Value t116822 = P15_57143; ({ const Value t116823[] = {({ const Value t116824[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t116824, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t116822, NM(117), SITE(75714), t116823, uint32_t(4)); }); });
(void)({ const Value t116825 = P15_57143; ({ const Value t116826[] = {({ const Value t116827[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t116827, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t116825, NM(117), SITE(75715), t116826, uint32_t(4)); }); });
(void)({ const Value t116828 = P15_57143; ({ const Value t116829[] = {({ const Value t116830[] = {TX(7348)}; call(G.s_576, undefined, t116830, uint32_t(1)); }), TX(119)}; invoke(t116828, NM(129), SITE(75716), t116829, uint32_t(2)); }); });
(void)({ const Value t116831 = P15_57143; ({ const Value t116832[] = {({ const Value t116833[] = {TX(7349)}; call(G.s_576, undefined, t116833, uint32_t(1)); }), TX(152)}; invoke(t116831, NM(129), SITE(75717), t116832, uint32_t(2)); }); });
(void)({ const Value t116834 = P15_57143; ({ const Value t116835[] = {({ const Value t116836[] = {TX(7350)}; call(G.s_576, undefined, t116836, uint32_t(1)); }), TX(70)}; invoke(t116834, NM(129), SITE(75718), t116835, uint32_t(2)); }); });
(void)({ const Value t116837 = P15_57143; ({ const Value t116838[] = {({ const Value t116839[] = {TX(7351)}; call(G.s_576, undefined, t116839, uint32_t(1)); }), TX(152)}; invoke(t116837, NM(116), SITE(75719), t116838, uint32_t(2)); }); });
(void)({ const Value t116840 = P15_57143; ({ const Value t116841[] = {({ const Value t116842[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t116842, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t116840, NM(116), SITE(75720), t116841, uint32_t(2)); }); });
(void)({ const Value t116843 = P15_57143; ({ const Value t116844[] = {({ const Value t116845[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t116845, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t116843, NM(117), SITE(75721), t116844, uint32_t(4)); }); });
(void)({ const Value t116846 = P15_57143; ({ const Value t116847[] = {({ const Value t116848[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring_579, undefined, t116848, uint32_t(3)); }), Value(0.8), TX(116), Value(0.95)}; invoke(t116846, NM(117), SITE(75722), t116847, uint32_t(4)); }); });
(void)({ const Value t116849 = P15_57143; ({ const Value t116850[] = {({ const Value t116851[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring_579, undefined, t116851, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t116849, NM(127), SITE(75723), t116850, uint32_t(4)); }); });
return undefined;
}
// num3 23367
Value w8627(const Call& c) { (void)c;     Value s2_57930 = c[0]; 
return ({ const Value t121460 = ({ const Value t121458 = s2_57930; ({ const Value t121459[] = {TX(1)}; invoke(t121458, NM(20), SITE(77455), t121459, uint32_t(1)); }); }); ({ const Value t121461[] = {global(NM(305), SITE(77456))}; invoke(t121460, NM(16), SITE(77457), t121461, uint32_t(1)); }); });
}
// HAT 23850
Value w8642(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121609 = G.hat_696; if (t121609.none()) { t121609 = ({ const Value t121610[] = {TX(8168)}; call(G.make2_690, undefined, t121610, uint32_t(1)); }); G.hat_696 = t121609; } t121609; });
}
// function 25397
Value w8694(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58117 = c.fn->held_()[0]; const Value f3_58118 = c.fn->held_()[1];  Value s2_58119 = c[0]; 
Value k_58120 = add(n3_58117, s2_58119);
Value v_58121 = ({ const Value t121876 = G.kept4_731; ({ const Value t121877[] = {k_58120}; invoke(t121876, NM(75), SITE(77699), t121877, uint32_t(1)); }); });
if (({ Value t121878 = v_58121; equal(t121878, ({ 0.0; undefined; })); })) {
(void)({ const Value t121879 = G.kept4_731; ({ const Value t121880[] = {k_58120, (v_58121 = ({ const Value t121881[] = {s2_58119}; call(f3_58118, undefined, t121881, uint32_t(1)); }))}; invoke(t121879, NM(76), SITE(77700), t121880, uint32_t(2)); }); });
}
return v_58121;
}
// bonnet 26132
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58376 = c[0]; 
Value b_58377 = ({ const Value t123392[] = {TX(8427)}; call(G.shut_739, undefined, t123392, uint32_t(1)); });
(void)({ const Value t123393 = P15_58376; ({ const Value t123394[] = {b_58377, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123393, NM(127), SITE(78190), t123394, uint32_t(4)); }); });
(void)({ const Value t123395 = P15_58376; ({ const Value t123396[] = {({ const Value t123397[] = {TX(8428)}; call(G.run2_740, undefined, t123397, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123395, NM(117), SITE(78191), t123396, uint32_t(4)); }); });
(void)({ const Value t123398 = P15_58376; ({ const Value t123399[] = {({ const Value t123400[] = {TX(8429)}; call(G.run2_740, undefined, t123400, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123398, NM(117), SITE(78192), t123399, uint32_t(4)); }); });
(void)({ const Value t123401 = P15_58376; ({ const Value t123402[] = {({ const Value t123403[] = {TX(8430)}; call(G.run2_740, undefined, t123403, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123401, NM(117), SITE(78193), t123402, uint32_t(4)); }); });
(void)({ const Value t123404 = P15_58376; ({ const Value t123405[] = {({ const Value t123406[] = {TX(8431)}; call(G.shut_739, undefined, t123406, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t123404, NM(127), SITE(78194), t123405, uint32_t(4)); }); });
return undefined;
}
// side1 27356
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58581 = c[0]; 
Value a2_58582 = ({ const Value t125840 = q2_58581; ({ const Value t125841[] = {TX(67)}; invoke(t125840, NM(20), SITE(79006), t125841, uint32_t(1)); }); });
(void)({ const Value t125843 = ({ const Value t125842[] = {element(a2_58582, 0.0)}; call(G.corner_783, undefined, t125842, uint32_t(1)); }); put(a2_58582, Value(0.0), t125843); t125843; });
(void)({ const Value t125844 = a2_58582; ({ const Value t125845[] = {({ const Value t125846[] = {({ const Value t125847 = a2_58582; invoke(t125847, NM(79), SITE(79007), nullptr, uint32_t(0)); })}; call(G.corner_783, undefined, t125846, uint32_t(1)); })}; invoke(t125844, NM(2), SITE(79008), t125845, uint32_t(1)); }); });
return ({ const Value t125848 = a2_58582; ({ const Value t125849[] = {TX(67)}; invoke(t125848, NM(17), SITE(79009), t125849, uint32_t(1)); }); });
}
// dim15 29622
Value f8906(Value d_59127, double y02_59128, double y12_59129, Value s2_59130, Value b_59131, Value P15_59116) { 
return ({ const Value t128971 = P15_59116; const Value t128972 = element(t128971, (truthy(b_59131) ? TX(8891) : TX(199))); ({ const Value t128973[] = {d_59127, Value(y02_59128), Value(y12_59129), ({ const Value t128974 = s2_59130; ({ const Value t128975[] = {Value(function(w8907, "", 1, {}, 2))}; invoke(t128974, NM(16), SITE(80257), t128975, uint32_t(1)); }); })}; call(t128972, t128971, t128973, uint32_t(4)); }); });
}
// front 32568
Value w9036(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59946 = c[0]; 
Value D11_59947 = ({ const Value t133919[] = {G.F40_881}; call(G.sym_803, undefined, t133919, uint32_t(1)); }); Value Q6_59948 = TX(10462);
(void)({ const Value t133920 = P15_59946; ({ const Value t133921[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t133920, NM(150), SITE(82185), t133921, uint32_t(3)); }); });
(void)({ const Value t133922[] = {P15_59946, Value(116.0), Value(13.0), Value(24.0)}; call(G.under2_809, undefined, t133922, uint32_t(4)); });
(void)({ const Value t133923 = P15_59946; ({ const Value t133924[] = {Q6_59948, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t133923, NM(129), SITE(82186), t133924, uint32_t(2)); }); });
(void)({ const Value t133925 = P15_59946; ({ const Value t133926[] = {D11_59947}; invoke(t133925, NM(116), SITE(82187), t133926, uint32_t(1)); }); });
(void)({ const Value t133927[] = {P15_59946, D11_59947, Value(88.0), Value(22.0), Value(141.6)}; call(G.round6_807, undefined, t133927, uint32_t(5)); });
(void)({ const Value t133928 = P15_59946; ({ const Value t133929[] = {Q6_59948, Value(0.3), TX(123), Value(0.7)}; invoke(t133928, NM(128), SITE(82188), t133929, uint32_t(4)); }); });
Value W9_59949 = TX(10479);
(void)({ const Value t133930[] = {P15_59946, W9_59949, TX(10480), Value(96.0), Value(134.0)}; call(G.pane3_810, undefined, t133930, uint32_t(5)); });
(void)({ const Value t133931 = P15_59946; ({ const Value t133932[] = {TX(10481), Value(1.0), TX(70)}; invoke(t133931, NM(117), SITE(82189), t133932, uint32_t(3)); }); });
(void)({ const Value t133933 = P15_59946; ({ const Value t133934[] = {({ const Value t133935[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_805, undefined, t133935, uint32_t(3)); }), TX(70)}; invoke(t133933, NM(116), SITE(82190), t133934, uint32_t(2)); }); });
(void)({ const Value t133936 = P15_59946; ({ const Value t133937[] = {({ const Value t133938[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_805, undefined, t133938, uint32_t(3)); }), TX(70)}; invoke(t133936, NM(116), SITE(82191), t133937, uint32_t(2)); }); });
Value N8_59950 = TX(10482);
(void)({ const Value t133939 = P15_59946; ({ const Value t133940[] = {N8_59950, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133939, NM(127), SITE(82192), t133940, uint32_t(4)); }); });
(void)({ const Value t133941 = P15_59946; ({ const Value t133942[] = {TX(10483), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.6), TX(281), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t133941, NM(135), SITE(82193), t133942, uint32_t(4)); }); });
(void)({ const Value t133943 = P15_59946; ({ const Value t133944[] = {TX(10484), Value(0.45), TX(113), Value(0.65)}; invoke(t133943, NM(128), SITE(82194), t133944, uint32_t(4)); }); });
(void)({ const Value t133945 = P15_59946; ({ const Value t133946[] = {TX(10485), Value(0.5), TX(123), Value(0.8)}; invoke(t133945, NM(128), SITE(82195), t133946, uint32_t(4)); }); });
(void)({ const Value t133947 = P15_59946; ({ const Value t133948[] = {TX(10486), Value(0.45), TX(123), Value(0.7)}; invoke(t133947, NM(117), SITE(82196), t133948, uint32_t(4)); }); });
(void)({ const Value t133949 = P15_59946; ({ const Value t133950[] = {TX(10487), Value(0.5), TX(123), Value(0.8)}; invoke(t133949, NM(128), SITE(82197), t133950, uint32_t(4)); }); });
Value G22_59951 = TX(10488);
(void)({ const Value t133951 = P15_59946; ({ const Value t133952[] = {TX(10489), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133951, NM(127), SITE(82198), t133952, uint32_t(4)); }); });
(void)({ const Value t133953 = P15_59946; ({ const Value t133954[] = {G22_59951, TX(116)}; invoke(t133953, NM(116), SITE(82199), t133954, uint32_t(2)); }); });
(void)({ const Value t133955 = P15_59946; ({ const Value t133956[] = {G22_59951, Value(0.4), TX(123), Value(0.8)}; invoke(t133955, NM(117), SITE(82200), t133956, uint32_t(4)); }); });
Value V5_59952 = TX(10490);
(void)({ const Value t133957 = P15_59946; ({ const Value t133958[] = {V5_59952, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t133957, NM(116), SITE(82201), t133958, uint32_t(2)); }); });
{ double x_59956 = (-26.0);
for (; (x_59956 < 27.0); (void)(x_59956 = (x_59956 + 2.2))) {
(void)({ const Value t133960 = P15_59946; ({ const Value t133961[] = {glue({TX(89), Value((x_59956 * 0.98)), TX(10491), Value((x_59956 * 1.05)), TX(9253)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t133960, NM(117), SITE(82202), t133961, uint32_t(4)); }); });
} }
(void)({ const Value t133962 = P15_59946; ({ const Value t133963[] = {TX(10492), Value(1.7), TX(116)}; invoke(t133962, NM(117), SITE(82203), t133963, uint32_t(3)); }); });
(void)({ const Value t133964 = P15_59946; ({ const Value t133965[] = {({ const Value t133966[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t133966, uint32_t(5)); }), TX(116)}; invoke(t133964, NM(116), SITE(82204), t133965, uint32_t(2)); }); });
(void)({ const Value t133967 = P15_59946; ({ const Value t133968[] = {({ const Value t133969[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box5_806, undefined, t133969, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t133967, NM(116), SITE(82205), t133968, uint32_t(2)); }); });
(void)({ const Value t133970 = P15_59946; ({ const Value t133971[] = {({ const Value t133972[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t133972, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133970, NM(117), SITE(82206), t133971, uint32_t(4)); }); });
Value L5_59953 = TX(10493);
(void)({ const Value t133973 = P15_59946; ({ const Value t133974[] = {L5_59953, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t133973, NM(129), SITE(82207), t133974, uint32_t(2)); }); });
(void)({ const Value t133975 = P15_59946; ({ const Value t133976[] = {TX(10494), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t133975, NM(129), SITE(82208), t133976, uint32_t(2)); }); });
(void)({ const Value t133977 = P15_59946; ({ const Value t133978[] = {TX(7020), ({ const Value t133979[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box5_806, undefined, t133979, uint32_t(5)); })}; invoke(t133977, NM(133), SITE(82209), t133978, uint32_t(2)); }); });
(void)({ const Value t133980 = P15_59946; ({ const Value t133981[] = {TX(117), ({ const Value t133982[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box5_806, undefined, t133982, uint32_t(5)); })}; invoke(t133980, NM(133), SITE(82210), t133981, uint32_t(2)); }); });
(void)({ const Value t133983 = P15_59946; ({ const Value t133984[] = {({ const Value t133985[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_805, undefined, t133985, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t133983, NM(129), SITE(82211), t133984, uint32_t(3)); }); });
{ double x_59957 = 36.6;
for (; (x_59957 < 66.0); (void)(x_59957 = (x_59957 + 1.5))) {
(void)({ const Value t133987 = P15_59946; ({ const Value t133988[] = {glue({TX(89), Value(x_59957), TX(10495), Value(x_59957), TX(10496)}), Value(0.18), TX(129), Value(0.5)}; invoke(t133987, NM(128), SITE(82212), t133988, uint32_t(4)); }); });
} }
(void)({ const Value t133989 = P15_59946; ({ const Value t133990[] = {TX(143), TX(10497), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t133989, NM(133), SITE(82213), t133990, uint32_t(3)); }); });
(void)({ const Value t133991 = P15_59946; ({ const Value t133992[] = {TX(10498), Value(0.5), TX(70), Value(0.8)}; invoke(t133991, NM(128), SITE(82214), t133992, uint32_t(4)); }); });
(void)({ const Value t133993 = P15_59946; ({ const Value t133994[] = {L5_59953, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133993, NM(135), SITE(82215), t133994, uint32_t(4)); }); });
(void)({ const Value t133995 = P15_59946; ({ const Value t133996[] = {L5_59953, Value(0.5), TX(123), Value(0.85)}; invoke(t133995, NM(128), SITE(82216), t133996, uint32_t(4)); }); });
(void)({ const Value t133997 = P15_59946; ({ const Value t133998[] = {TX(10499), Value(0.4), TX(123), Value(0.5)}; invoke(t133997, NM(128), SITE(82217), t133998, uint32_t(4)); }); });
Value U2_59954 = TX(10500);
(void)({ const Value t133999 = P15_59946; ({ const Value t134000[] = {U2_59954, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t133999, NM(116), SITE(82218), t134000, uint32_t(2)); }); });
(void)({ const Value t134001 = P15_59946; ({ const Value t134002[] = {U2_59954, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t134001, NM(127), SITE(82219), t134002, uint32_t(4)); }); });
(void)({ const Value t134003 = P15_59946; ({ const Value t134004[] = {U2_59954, Value(0.4), TX(123), Value(0.8)}; invoke(t134003, NM(117), SITE(82220), t134004, uint32_t(4)); }); });
(void)({ const Value t134005 = P15_59946; ({ const Value t134006[] = {TX(10501), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t134005, NM(127), SITE(82221), t134006, uint32_t(4)); }); });
(void)({ const Value t134007 = P15_59946; ({ const Value t134008[] = {TX(10502), Value(0.35), TX(123), Value(0.4)}; invoke(t134007, NM(117), SITE(82222), t134008, uint32_t(4)); }); });
(void)({ const Value t134009 = P15_59946; ({ const Value t134010[] = {({ const Value t134011[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box5_806, undefined, t134011, uint32_t(5)); }), TX(70)}; invoke(t134009, NM(116), SITE(82223), t134010, uint32_t(2)); }); });
{ double y_59958 = 30.0;
for (; (y_59958 < 36.0); (void)(y_59958 = (y_59958 + 1.4))) {
(void)({ const Value t134013 = P15_59946; ({ const Value t134014[] = {glue({TX(9346), Value(y_59958), TX(10503), Value(y_59958)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t134013, NM(117), SITE(82224), t134014, uint32_t(4)); }); });
} }
Value O2_59955 = TX(10504);
(void)({ const Value t134015 = P15_59946; ({ const Value t134016[] = {O2_59955, TX(70)}; invoke(t134015, NM(129), SITE(82225), t134016, uint32_t(2)); }); });
(void)({ const Value t134017 = P15_59946; ({ const Value t134018[] = {O2_59955, Value(0.45), TX(123), Value(0.7)}; invoke(t134017, NM(128), SITE(82226), t134018, uint32_t(4)); }); });
(void)({ const Value t134019 = P15_59946; ({ const Value t134020[] = {({ const Value t134021[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box5_806, undefined, t134021, uint32_t(5)); }), TX(116)}; invoke(t134019, NM(129), SITE(82227), t134020, uint32_t(2)); }); });
(void)({ const Value t134022 = P15_59946; ({ const Value t134023[] = {TX(7020), ({ const Value t134024[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box5_806, undefined, t134024, uint32_t(5)); })}; invoke(t134022, NM(133), SITE(82228), t134023, uint32_t(2)); }); });
{ double y_59959 = 30.2;
for (; (y_59959 < 36.0); (void)(y_59959 = (y_59959 + 1.4))) {
(void)({ const Value t134026 = P15_59946; ({ const Value t134027[] = {glue({TX(10505), Value(y_59959), TX(10506), Value(y_59959)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t134026, NM(128), SITE(82229), t134027, uint32_t(4)); }); });
} }
(void)({ const Value t134028 = P15_59946; ({ const Value t134029[] = {TX(10507), Value(0.5), TX(123), Value(0.6)}; invoke(t134028, NM(117), SITE(82230), t134029, uint32_t(4)); }); });
(void)({ const Value t134030 = P15_59946; ({ const Value t134031[] = {TX(10508), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134030, NM(127), SITE(82231), t134031, uint32_t(4)); }); });
(void)({ const Value t134032 = P15_59946; ({ const Value t134033[] = {({ const Value t134034[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t134034, uint32_t(5)); }), TX(70)}; invoke(t134032, NM(116), SITE(82232), t134033, uint32_t(2)); }); });
(void)({ const Value t134035 = P15_59946; ({ const Value t134036[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t134035, NM(136), SITE(82233), t134036, uint32_t(4)); }); });
(void)({ const Value t134037 = P15_59946; ({ const Value t134038[] = {({ const Value t134039[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_805, undefined, t134039, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t134037, NM(129), SITE(82234), t134038, uint32_t(2)); }); });
return undefined;
}
// draw 35432
Value w9180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60865 = c[0]; Value L5_60866 = c[1]; Value X_60867 = c[2]; 
const Value t139234 = listOf(({ const Value t139233[] = {P15_60865, L5_60866, X_60867, made(SHAPE(1477), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap_926, undefined, t139233, uint32_t(4)); })); Value x_60868 = element(t139234, 0.0); Value y_60869 = element(t139234, 1.0);
(void)({ const Value t139235[] = {P15_60865, ({ const Value t139236[] = {Value((num(x_60868) * 0.92)), Value(0.0), Value((num(x_60868) * 0.52)), Value((num(y_60869) - 2.0)), Value(4.0)}; call(G.between_937, undefined, t139236, uint32_t(5)); }), Value(0.0), y_60869, Value(0.08)}; call(G.raise_929, undefined, t139235, uint32_t(5)); });
(void)({ const Value t139237[] = {P15_60865, ({ const Value t139238[] = {Value((num(x_60868) * 0.92)), Value(0.0), Value((num(x_60868) * 0.52)), Value((num(y_60869) - 2.0)), Value(4.0)}; call(G.two3_935, undefined, t139238, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_928, undefined, t139237, uint32_t(4)); });
(void)({ const Value t139239[] = {P15_60865, Value((num(x_60868) * 1.18)), Value((num(x_60868) * 1.3)), Value(0.0), add(L5_60866, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139239, uint32_t(8)); });
for (Walk t139240(listed({Value((-1.0)), Value(1.0)})); t139240.next();) { Value s2_60870 = t139240.now();
{
Value w_60871 = ({ const Value t139241[] = {Value((num(L5_60866) * 0.3))}; call(X_60867, undefined, t139241, uint32_t(1)); });
(void)({ const Value t139242[] = {P15_60865, listed({listed({Value(((num(s2_60870) * num(w_60871)) * 0.33)), Value((num(L5_60866) * 0.25))}), listed({Value(((num(s2_60870) * num(w_60871)) * 0.45)), Value((num(L5_60866) * 0.24))}), listed({Value(((num(s2_60870) * num(w_60871)) * 0.44)), Value((num(L5_60866) * 0.35))}), listed({Value(((num(s2_60870) * num(w_60871)) * 0.37)), Value((num(L5_60866) * 0.43))}), listed({Value(((num(s2_60870) * num(w_60871)) * 0.29)), Value((num(L5_60866) * 0.44))})}), made(SHAPE(1482), {Value(1.0), Value(2.0)})}; call(G.hole3_930, undefined, t139242, uint32_t(3)); });
}
}
return undefined;
}
// function 35445
Value w9185(const Call& c) { (void)c;   const Value X_60874 = c.fn->held_()[0]; const Value L5_60873 = c.fn->held_()[1];  const Value t139299 = listOf(c[0]); Value x_60882 = element(t139299, 0.0); Value d_60883 = element(t139299, 1.0); 
return listed({Value(Jmin(num(x_60882), (num(({ const Value t139300[] = {Value((num(L5_60873) - num(d_60883)))}; call(X_60874, undefined, t139300, uint32_t(1)); })) * 0.97))), Value((num(L5_60873) - num(d_60883)))});
}
// tan 35624
Value f9216(double i_61022, Value shut3_61013, Value n3_61014, Value a2_61012) { 
Value p_61023 = f9214(i_61022, shut3_61013, a2_61012, n3_61014); Value u_61024 = f9214((i_61022 - 1.0), shut3_61013, a2_61012, n3_61014); Value v_61025 = f9214((i_61022 + 1.0), shut3_61013, a2_61012, n3_61014); double l_61026 = ({ double t139581 = f9215(p_61023, u_61024); (t139581 + f9215(v_61025, p_61023)); });
return (truthy(({ const Value t139584 = element(p_61023, 2.0); truthy(t139584) ? t139584 : Value((!truthy(shut3_61013) && ((i_61022 == 0.0) || (i_61022 == (num(n3_61014) - 1.0))))); })) ? null : listed({Value((({ Value t139582 = element(v_61025, 0.0); (num(t139582) - num(element(u_61024, 0.0))); }) / l_61026)), Value((({ Value t139583 = element(v_61025, 1.0); (num(t139583) - num(element(u_61024, 1.0))); }) / l_61026))}));
}
// side8 35752
Value w9246(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H7_61169 = num(c.fn->held_()[0]); const Value base11_61171 = c.fn->held_()[1]; const Value vf_61166 = c.fn->held_()[2];  Value k_61179 = c[0]; Value t139853 = c[1]; if (t139853.undef()) t139853 = Value(0.0); Value o_61180 = t139853; Value t139854 = c[2]; if (t139854.undef()) t139854 = Value(0.0); Value g_61181 = t139854; 
return ({ const Value t139855 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H7_61169 * 0.25)), Value(0.0)}), listed({Value((H7_61169 * 0.5)), Value(0.0)}), listed({Value((H7_61169 * 0.75)), Value(0.0)}), listed({Value(H7_61169), Value(0.0)}), listed({Value((H7_61169 * 1.35)), Value(0.0)})}); ({ const Value t139856[] = {Value(function(w9247, "", 1, {Value(H7_61169), k_61179, base11_61171, g_61181, vf_61166, o_61180, self}, 2))}; invoke(t139855, NM(16), SITE(84171), t139856, uint32_t(1)); }); });
}
// sail 35779
Value w9253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61197 = c[0]; Value b_61198 = c[1]; Value t139878 = c[2]; if (t139878.undef()) t139878 = TX(119); Value col_61199 = t139878; 
const Value t139880 = listOf(({ const Value t139879 = get(get(self, NM(806), SITE(84183)), NM(62), SITE(84184)); truthy(t139879) ? t139879 : listed({Value(9.0)}); })); Value wf_61200 = element(t139880, 0.0); double u_61201 = (num(add(element(get(get(self, NM(806), SITE(84185)), NM(191), SITE(84186)), 0.0), wf_61200)) - 0.5); Value fr_61202 = (truthy(get(get(self, NM(806), SITE(84189)), NM(386), SITE(84190))) ? element(get(get(self, NM(806), SITE(84187)), NM(386), SITE(84188)), 0.0) : Value(0.0)); double t_61203 = (num(b_61198) / ({ Value t139881 = element(get(get(self, NM(806), SITE(84191)), NM(13), SITE(84192)), 1.0); (num(t139881) - num(element(get(get(self, NM(806), SITE(84193)), NM(191), SITE(84194)), 1.0))); })); Value e_61204 = ({ const Value t139882 = self; ({ const Value t139883[] = {Value(t_61203), Value(1.0)}; invoke(t139882, NM(1071), SITE(84195), t139883, uint32_t(2)); }); }); Value q2_61205 = listed({listed({Value((num(add(Value(u_61201), fr_61202)) - 4.0)), Value((num(({ const Value t139884 = self; ({ const Value t139885[] = {Value((num(add(Value(u_61201), fr_61202)) - 4.0))}; invoke(t139884, NM(13), SITE(84196), t139885, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_61201), fr_61202), a2_61197), Value((num(({ const Value t139886 = self; ({ const Value t139887[] = {add(add(Value(u_61201), fr_61202), a2_61197)}; invoke(t139886, NM(13), SITE(84197), t139887, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_61204, 0.0), fr_61202), Value(0.3)), element(e_61204, 1.0), Value(true)}), listed({Value((num(add(element(e_61204, 0.0), fr_61202)) - 4.0)), element(e_61204, 1.0), Value(true)})}); Value d_61206 = ({ const Value t139888 = self; ({ const Value t139889[] = {q2_61205}; invoke(t139888, NM(124), SITE(84198), t139889, uint32_t(1)); }); });
(void)({ const Value t139890 = get(self, NM(876), SITE(84199)); ({ const Value t139891[] = {d_61206, col_61199}; invoke(t139890, NM(116), SITE(84200), t139891, uint32_t(2)); }); });
(void)({ const Value t139892 = get(self, NM(876), SITE(84201)); ({ const Value t139893[] = {d_61206, Value((num(get(self, NM(103), SITE(84202))) * u_61201)), Value(({ Value t139894 = get(self, NM(103), SITE(84203)); (num(t139894) * num(add(Value(u_61201), a2_61197))); })), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t139892, NM(131), SITE(84204), t139893, uint32_t(4)); }); });
(void)({ const Value t139895 = get(self, NM(876), SITE(84205)); ({ const Value t139896[] = {d_61206, Value(0.35), TX(70), Value(0.8)}; invoke(t139895, NM(117), SITE(84206), t139896, uint32_t(4)); }); });
return undefined;
}
// scale 38373
Value w9438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61815 = c[0]; Value b_61816 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)(G.kx_1063 = Value((num(G.kx_1063) * num(a2_61815))));
(void)(G.ky_1064 = Value((num(G.ky_1064) * num(b_61816))));
(void)({ const Value t142250 = get(G.P_1053, NM(188), SITE(85449)); ({ const Value t142251[] = {self, a2_61815, b_61816}; invoke(t142250, NM(516), SITE(85450), t142251, uint32_t(3)); }); });
return undefined;
}
// colourOf 39338
Value w9537(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62304 = c[0]; 
if (!equal(Value(kindOf(f3_62304)), TX(523))) {
return ({ const Value t143024[] = {f3_62304}; call(G.parse_1144, undefined, t143024, uint32_t(1)); });
}
Value q2_62305 = ({ const Value t143025 = G.KNOWN2_1142; ({ const Value t143026[] = {f3_62304}; invoke(t143025, NM(75), SITE(86032), t143026, uint32_t(1)); }); });
if (!truthy(q2_62305)) {
{
if (less(get(G.KNOWN2_1142, NM(111), SITE(86033)), Value(4000.0), 1)) {
(void)({ const Value t143027 = G.KNOWN2_1142; invoke(t143027, NM(530), SITE(86034), nullptr, uint32_t(0)); });
}
(void)({ const Value t143028 = G.KNOWN2_1142; ({ const Value t143029[] = {f3_62304, (q2_62305 = ({ const Value t143030[] = {f3_62304}; call(G.parse_1144, undefined, t143030, uint32_t(1)); }))}; invoke(t143028, NM(76), SITE(86035), t143029, uint32_t(2)); }); });
}
}
return q2_62305;
}
// strandkorb 41065
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62878 = c[0]; Value q2_62879 = c[1]; Value T6_62880 = c[2]; 
if (less(get(get(K2_62878, NM(501), SITE(86979)), NM(490), SITE(86980)), Value(9.0), 0)) {
return undefined;
}
double n3_62881 = (5.0 + double(i32((num(({ const Value t144311 = T6_62880; ({ const Value t144312[] = {Value(1.0)}; invoke(t144311, NM(61), SITE(86981), t144312, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62882 = 0.0;
for (; (e_62882 < n3_62881); (e_62882 = (e_62882 + 1.0))) {
{
Value X_62883 = ({ Value t144316 = ({ Value t144314 = get(T6_62880, NM(477), SITE(86982)); add(t144314, Value(((e_62882 - (n3_62881 / 2.0)) * 4.4))); }); add(t144316, Value((2.0 * num(({ const Value t144315[] = {get(q2_62879, NM(495), SITE(86983)), Value(e_62882)}; call(G.hash_268, undefined, t144315, uint32_t(2)); }))))); }); const Value t144319 = listOf(({ const Value t144317 = T6_62880; ({ const Value t144318[] = {X_62883}; invoke(t144317, NM(81), SITE(86984), t144318, uint32_t(1)); }); })); Value x_62884 = element(t144319, 0.0); Value y_62885 = element(t144319, 1.0); double m3_62886 = (num(get(T6_62880, NM(302), SITE(86985))) * 1.1); Value P15_62887 = ({ const Value t144320[] = {K2_62878, x_62884, y_62885, Value(m3_62886), get(T6_62880, NM(190), SITE(86986)), Value((less(({ const Value t144321[] = {get(q2_62879, NM(495), SITE(86987)), Value(e_62882), Value(1.0)}; call(G.hash_268, undefined, t144321, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1193, undefined, t144320, uint32_t(6)); }); Value stripe_62888 = ({ Value t144323 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t144323, double(i32((num(({ const Value t144322[] = {get(q2_62879, NM(495), SITE(86988)), Value(e_62882), Value(2.0)}; call(G.hash_268, undefined, t144322, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t144324 = 0.8; set(get(K2_62878, NM(186), SITE(86989)), NM(290), Value(t144324), SITE(86990)); t144324; });
(void)({ const Value t144325 = P15_62887; ({ const Value t144326[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t144327 = T6_62880; ({ const Value t144328[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t144327, NM(204), SITE(86991), t144328, uint32_t(1)); }); })}; invoke(t144325, NM(562), SITE(86992), t144326, uint32_t(2)); }); });
(void)({ const Value t144329 = P15_62887; ({ const Value t144330[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t144331 = T6_62880; ({ const Value t144332[] = {stripe_62888}; invoke(t144331, NM(204), SITE(86993), t144332, uint32_t(1)); }); })}; invoke(t144329, NM(562), SITE(86994), t144330, uint32_t(2)); }); });
}
} }
return undefined;
}
// inIndia 42148
Value w9748(const Call& c) { Globals& G = *now_; (void)c;     Value w_63433 = c[0]; Value i_63434 = c[1]; 
return Value((equal(get(get(w_63433, NM(104), SITE(87873)), NM(80), SITE(87874)), TX(509)) && equal(({ const Value t145768[] = {w_63433, get(i_63434, NM(103), SITE(87875))}; call(G.peopleAt_991, undefined, t145768, uint32_t(2)); }), TX(1293))));
}
// function 42892
Value w9843(const Call& c) { (void)c;   const Value c2_63825 = c.fn->held_()[0]; const Value x_63819 = c.fn->held_()[1]; const Value m3_63821 = c.fn->held_()[2]; const Value y_63820 = c.fn->held_()[3];  const Value t146836 = listOf(c[0]); Value a2_63834 = element(t146836, 0.0); Value b_63835 = element(t146836, 1.0); Value i_63836 = c[1]; 
return ({ const Value t146837 = c2_63825; const Value t146838 = element(t146837, (truthy(i_63836) ? TX(257) : TX(258))); ({ const Value t146839[] = {f9840(a2_63834, x_63819, m3_63821), Value(f9841(b_63835, y_63820, m3_63821))}; call(t146838, t146837, t146839, uint32_t(2)); }); });
}
// crest3 43107
double f9863(Value a3_63989, double peak3_63970, double W9_63969, double h4_63968, Value i_63965, Value K2_63964, Value P15_63967) { Globals& G = *now_; 
double u2_63990 = ((num(a3_63989) - peak3_63970) / W9_63969);
return ((std::fabs(u2_63990) >= 1.0) ? f9862(a3_63989, K2_63964, i_63965, P15_63967) : ({ double t147297 = f9862(a3_63989, K2_63964, i_63965, P15_63967); Jmax(t147297, (((h4_63968 * Jpow((1.0 - std::fabs(u2_63990)), 1.25)) + (((34.0 * num(({ const Value t147296[] = {get(i_63965, NM(492), SITE(88856)), Value(4.0), Value((num(a3_63989) / 38.0))}; call(G.noise_269, undefined, t147296, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_63990))))) * Jmin(1.0, (std::fabs(u2_63990) * 6.0)))) - 4.0)); }));
}
// dam 43351
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64158 = c[0]; Value i_64159 = c[1]; Value T6_64160 = c[2]; 
const Value t147642 = K2_64158; needObject(t147642); Value c2_64161 = get(t147642, NM(186), SITE(89075)); Value css12_64162 = get(t147642, NM(555), SITE(89076)); Value L5_64163 = get(t147642, NM(207), SITE(89077)); const Value t147643 = T6_64160; needObject(t147643); Value m3_64164 = get(t147643, NM(302), SITE(89078)); Value X_64165 = get(t147643, NM(477), SITE(89079)); Value y_64166 = get(t147643, NM(8), SITE(89080)); double w_64167 = (95.0 + (60.0 * num(({ const Value t147644 = T6_64160; ({ const Value t147645[] = {Value(1.0)}; invoke(t147644, NM(61), SITE(89081), t147645, uint32_t(1)); }); })))); double h4_64168 = 62.0; double top3_64169 = (num(y_64166) - (h4_64168 * num(m3_64164)));

(void)({ const Value t147646 = c2_64161; invoke(t147646, NM(119), SITE(89082), nullptr, uint32_t(0)); });
(void)({ const Value t147647 = c2_64161; ({ const Value t147648[] = {Value((num(X_64165) - (w_64167 * num(m3_64164)))), Value(top3_64169)}; invoke(t147647, NM(326), SITE(89083), t147648, uint32_t(2)); }); });
(void)({ const Value t147649 = c2_64161; ({ const Value t147650[] = {X_64165, Value((top3_64169 + (5.0 * num(m3_64164)))), add(X_64165, Value((w_64167 * num(m3_64164)))), Value(top3_64169)}; invoke(t147649, NM(327), SITE(89084), t147650, uint32_t(4)); }); });
(void)({ const Value t147651 = c2_64161; ({ const Value t147652[] = {add(X_64165, Value(((w_64167 * 0.6) * num(m3_64164)))), add(y_64166, Value((6.0 * num(m3_64164))))}; invoke(t147651, NM(276), SITE(89085), t147652, uint32_t(2)); }); });
(void)({ const Value t147653 = c2_64161; ({ const Value t147654[] = {Value((num(X_64165) - ((w_64167 * 0.6) * num(m3_64164)))), add(y_64166, Value((6.0 * num(m3_64164))))}; invoke(t147653, NM(276), SITE(89086), t147654, uint32_t(2)); }); });
(void)({ const Value t147655 = c2_64161; invoke(t147655, NM(277), SITE(89087), nullptr, uint32_t(0)); });
(void)({ const Value t147658 = ({ const Value t147656 = T6_64160; ({ const Value t147657[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t147656, NM(559), SITE(89088), t147657, uint32_t(1)); }); }); set(c2_64161, NM(27), t147658, SITE(89089)); t147658; });
(void)({ const Value t147659 = c2_64161; invoke(t147659, NM(204), SITE(89090), nullptr, uint32_t(0)); });
(void)({ const Value t147660 = get(T6_64160, NM(49), SITE(89091)); set(c2_64161, NM(289), t147660, SITE(89092)); t147660; });
(void)({ const double t147661 = 0.8; set(c2_64161, NM(290), Value(t147661), SITE(89093)); t147661; });
(void)({ const Value t147662 = c2_64161; invoke(t147662, NM(291), SITE(89094), nullptr, uint32_t(0)); });
(void)({ const Value t147663 = c2_64161; invoke(t147663, NM(35), SITE(89095), nullptr, uint32_t(0)); });
(void)({ const double t147664 = 0.3; set(c2_64161, NM(30), Value(t147664), SITE(89096)); t147664; });
(void)({ const Value t147665 = c2_64161; invoke(t147665, NM(119), SITE(89097), nullptr, uint32_t(0)); });
{ double e_64175 = (-5.0);
for (; (e_64175 <= 5.0); (e_64175 = (e_64175 + 1.0))) {
{
(void)({ const Value t147667 = c2_64161; ({ const Value t147668[] = {add(X_64165, Value((((e_64175 * w_64167) * 0.17) * num(m3_64164)))), Value((top3_64169 + (3.0 * num(m3_64164))))}; invoke(t147667, NM(326), SITE(89098), t147668, uint32_t(2)); }); });
(void)({ const Value t147669 = c2_64161; ({ const Value t147670[] = {add(X_64165, Value((((e_64175 * w_64167) * 0.11) * num(m3_64164)))), add(y_64166, Value((4.0 * num(m3_64164))))}; invoke(t147669, NM(276), SITE(89099), t147670, uint32_t(2)); }); });
}
} }
(void)({ const Value t147671 = c2_64161; invoke(t147671, NM(291), SITE(89100), nullptr, uint32_t(0)); });
(void)({ const Value t147672 = c2_64161; invoke(t147672, NM(40), SITE(89101), nullptr, uint32_t(0)); });
(void)({ const Value t147676 = ({ const Value t147673[] = {({ const Value t147674 = K2_64158; ({ const Value t147675[] = {get(L5_64163, NM(579), SITE(89102)), G.WHITE6_1339, Value((0.3 + (0.5 * num(get(L5_64163, NM(576), SITE(89103))))))}; invoke(t147674, NM(556), SITE(89104), t147675, uint32_t(3)); }); }), Value(0.75)}; call(css12_64162, undefined, t147673, uint32_t(2)); }); set(c2_64161, NM(27), t147676, SITE(89105)); t147676; });
if (less(({ const Value t147677 = T6_64160; ({ const Value t147678[] = {Value(2.0)}; invoke(t147677, NM(61), SITE(89106), t147678, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147679 = c2_64161; ({ const Value t147680[] = {Value((num(X_64165) - 1.0)), Value((top3_64169 + (3.0 * num(m3_64164)))), Value(2.2), Value((h4_64168 * num(m3_64164)))}; invoke(t147679, NM(46), SITE(89107), t147680, uint32_t(4)); }); });
}
(void)f9898((-1.0), c2_64161, X_64165, w_64167, m3_64164, y_64166, h4_64168, top3_64169, i_64159, K2_64158, L5_64163, T6_64160, css12_64162);
(void)f9898(1.0, c2_64161, X_64165, w_64167, m3_64164, y_64166, h4_64168, top3_64169, i_64159, K2_64158, L5_64163, T6_64160, css12_64162);
{ double e_64176 = (-6.0);
for (; (e_64176 <= 6.0); (e_64176 = (e_64176 + 1.0))) {
{
Value a2_64177 = ({ const Value t147682 = L5_64163; ({ const Value t147683[] = {Value(((e_64176 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t147682, NM(220), SITE(89108), t147683, uint32_t(4)); }); });
if (less(a2_64177, Value(0.01), 1)) {
(void)({ const Value t147685 = ({ const Value t147684[] = {G.WARM7_1340, Value((0.8 * num(a2_64177)))}; call(css12_64162, undefined, t147684, uint32_t(2)); }); set(c2_64161, NM(27), t147685, SITE(89109)); t147685; });
(void)({ const Value t147686 = c2_64161; ({ const Value t147687[] = {add(X_64165, Value((((e_64176 * w_64167) * 0.15) * num(m3_64164)))), Value((top3_64169 - 1.5)), Value(1.2), Value(1.2)}; invoke(t147686, NM(46), SITE(89110), t147687, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// skiers 44059
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64439 = c[0]; Value q2_64440 = c[1]; Value T6_64441 = c[2]; 
{ double j_64442 = 0.0;
for (; (j_64442 < 3.0); (j_64442 = (j_64442 + 1.0))) {
{
Value a2_64443 = ({ const Value t148659[] = {K2_64439, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t148660 = T6_64441; ({ const Value t148661[] = {Value(1.0)}; invoke(t148660, NM(61), SITE(89857), t148661, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148659, uint32_t(5)); });
(void)({ const Value t148662 = K2_64439; ({ const Value t148663[] = {Value(({ Value t148666 = ({ Value t148664 = get(q2_64440, NM(103), SITE(89858)); add(t148664, get(a2_64443, NM(7), SITE(89859))); }); (num(t148666) - (({ Value t148665 = get(a2_64443, NM(370), SITE(89860)); (num(t148665) * j_64442); }) * 1.5)); })), get(q2_64440, NM(493), SITE(89861)), ({ Obj* t148667 = object(7); copyInto(t148667, ({ const Value t148668 = K2_64439; ({ const Value t148669[] = {({ Value t148670 = get(q2_64440, NM(495), SITE(89862)); add(t148670, Value(j_64442)); })}; invoke(t148668, NM(631), SITE(89863), t148669, uint32_t(1)); }); })); t148667->put(NM(496), Value(({ double t148671 = ((num(get(a2_64443, NM(474), SITE(89864))) / 0.72) * M_PI); (t148671 + j_64442); }))); t148667->put(NM(84), TX(1078)); t148667->put(NM(297), Value(3.0)); t148667->put(NM(469), ({ Value t148672 = G.HATS_1355; element(t148672, j_64442); })); t148667->put(NM(370), get(a2_64443, NM(370), SITE(89865))); t148667->put(NM(152), Value(((j_64442 == 2.0) ? 0.7 : 1.0))); Value{t148667}; })}; invoke(t148662, NM(505), SITE(89866), t148663, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 45322
Value w10000(const Call& c) { (void)c;   const double W9_65028 = num(c.fn->held_()[0]);  Value __65032 = c[0]; Value q2_65033 = c[1]; 
return listed({listed({Value(((-W9_65028) + ((num(q2_65033) * W9_65028) / 16.0))), Value(0.7)}), listed({Value((((-W9_65028) + 0.8) + ((num(q2_65033) * W9_65028) / 16.0))), Value(2.7)})});
}
// interchange 45612
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65191 = c[0]; Value i_65192 = c[1]; Value T6_65193 = c[2]; 
Value P15_65194 = f477(K2_65191, T6_65193, undefined); double D11_65195 = 8.4; double W9_65196 = 230.0;
if (truthy(get(get(K2_65191, NM(268), SITE(91363)), NM(1455), SITE(91364)))) {
(void)({ const Value t151007 = P15_65194; ({ const Value t151008[] = {listed({listed({Value(((-W9_65196) - 136.0)), Value((-0.9))}), listed({Value((W9_65196 + 136.0)), Value((-0.9))}), listed({Value((W9_65196 + 136.0)), Value((-50.0))}), listed({Value(((-W9_65196) - 136.0)), Value((-50.0))})}), get(T6_65193, NM(1405), SITE(91365)), Value(false)}; invoke(t151007, NM(562), SITE(91366), t151008, uint32_t(3)); }); });
}
(void)({ const Value t151009 = P15_65194; ({ const Value t151010[] = {listed({listed({Value(((-W9_65196) - 130.0)), Value((-1.0))}), listed({Value((-W9_65196)), Value((D11_65195 - 1.6))}), listed({Value(W9_65196), Value((D11_65195 - 1.6))}), listed({Value((W9_65196 + 130.0)), Value((-1.0))})}), get(T6_65193, NM(1405), SITE(91367)), Value(false)}; invoke(t151009, NM(562), SITE(91368), t151010, uint32_t(3)); }); });
(void)({ const Value t151011 = P15_65194; ({ const Value t151012[] = {listed({listed({Value(((-W9_65196) - 130.0)), Value((-0.6))}), listed({Value((-W9_65196)), Value(D11_65195)}), listed({Value(W9_65196), Value(D11_65195)}), listed({Value((W9_65196 + 130.0)), Value((-0.6))}), listed({Value((W9_65196 + 130.0)), Value((-2.0))}), listed({Value(W9_65196), Value((D11_65195 - 1.7))}), listed({Value((-W9_65196)), Value((D11_65195 - 1.7))}), listed({Value(((-W9_65196) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t151011, NM(562), SITE(91369), t151012, uint32_t(2)); }); });
(void)({ const Value t151013 = P15_65194; ({ const Value t151014[] = {listed({listed({Value((-60.0)), Value((D11_65195 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D11_65195 - 1.6))})}), ({ const Value t151015 = K2_65191; ({ const Value t151016[] = {({ const Value t151017 = K2_65191; ({ const Value t151018[] = {({ const Value t151019 = K2_65191; ({ const Value t151020[] = {get(i_65192, NM(493), SITE(91370))}; invoke(t151019, NM(372), SITE(91371), t151020, uint32_t(1)); }); }), get(get(K2_65191, NM(207), SITE(91372)), NM(104), SITE(91373)), Value(0.45)}; invoke(t151017, NM(556), SITE(91374), t151018, uint32_t(3)); }); })}; invoke(t151015, NM(555), SITE(91375), t151016, uint32_t(1)); }); }), Value(false)}; invoke(t151013, NM(562), SITE(91376), t151014, uint32_t(3)); }); });
for (Walk t151021(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t151021.next();) { Value a2_65198 = t151021.now();
(void)({ const Value t151022 = P15_65194; ({ const Value t151023[] = {Value((num(a2_65198) - 1.0)), Value((-3.0)), Value(2.0), Value((D11_65195 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t151022, NM(476), SITE(91377), t151023, uint32_t(5)); }); });
}
(void)({ const Value t151024 = P15_65194; ({ const Value t151025[] = {listed({listed({listed({Value((-W9_65196)), Value((D11_65195 + 1.0))}), listed({Value(W9_65196), Value((D11_65195 + 1.0))})})}), get(P15_65194, NM(190), SITE(91378)), Value(0.8)}; invoke(t151024, NM(210), SITE(91379), t151025, uint32_t(3)); }); });

{ double e_65200 = 0.0;
for (; (e_65200 < 13.0); (e_65200 = (e_65200 + 1.0))) {
{
double d_65201 = (truthy(double(i32(e_65200) & i32(1.0))) ? 1.0 : (-1.0)); Value x_65202 = ({ const Value t151027[] = {K2_65191, Value(1300.0), Value(({ double t151029 = ((Jmod(e_65200, 4.0) == 1.0) ? 23.0 : 31.0); (t151029 + (2.0 * num(({ const Value t151028[] = {get(i_65192, NM(492), SITE(91380)), Value(e_65200)}; call(G.hash_268, undefined, t151028, uint32_t(2)); })))); })), ({ const Value t151030[] = {get(i_65192, NM(492), SITE(91381)), Value((e_65200 + 9.0))}; call(G.hash_268, undefined, t151030, uint32_t(2)); }), Value(d_65201)}; call(G.run3_1163, undefined, t151027, uint32_t(5)); });
if ((std::fabs(num(x_65202)) > (W9_65196 + 120.0))) {
continue;
}
bool lorry_65203 = (Jmod(e_65200, 4.0) == 1.0); double b_65204 = f10018(x_65202, D11_65195, W9_65196);
if (lorry_65203) {
{
(void)({ const Value t151031 = P15_65194; ({ const Value t151032[] = {Value((num(x_65202) - 6.0)), Value((b_65204 + 1.0)), Value(12.0), Value(2.9), ({ Value t151033 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t151033, Jmod(double(i32(e_65200) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t151031, NM(476), SITE(91382), t151032, uint32_t(5)); }); });
(void)({ const Value t151034 = P15_65194; ({ const Value t151035[] = {((d_65201 > 0.0) ? add(x_65202, Value(6.4)) : Value((num(x_65202) - 8.6))), Value((b_65204 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t151034, NM(476), SITE(91383), t151035, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t151036 = P15_65194; ({ const Value t151037[] = {listed({listed({Value((num(x_65202) - 2.2)), Value((b_65204 + 0.3))}), listed({Value((num(x_65202) - 2.1)), Value((b_65204 + 0.9))}), listed({Value((num(x_65202) - 1.2)), Value((b_65204 + 1.45))}), listed({add(x_65202, Value(0.8)), Value((b_65204 + 1.45))}), listed({add(x_65202, Value(1.6)), Value((b_65204 + 0.95))}), listed({add(x_65202, Value(2.2)), Value((b_65204 + 0.8))}), listed({add(x_65202, Value(2.2)), Value((b_65204 + 0.3))})}), ({ Value t151038 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t151038, Jmod(e_65200, 4.0)); }), Value(less(get(T6_65193, NM(302), SITE(91384)), Value(1.4), 1))}; invoke(t151036, NM(562), SITE(91385), t151037, uint32_t(3)); }); });
}
}
(void)({ const Value t151039 = P15_65194; ({ const Value t151040[] = {add(x_65202, Value((d_65201 * (lorry_65203 ? 8.4 : 2.2)))), Value((b_65204 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t151039, NM(133), SITE(91386), t151040, uint32_t(6)); }); });
(void)({ const Value t151041 = P15_65194; ({ const Value t151042[] = {Value((num(x_65202) - (d_65201 * (lorry_65203 ? 6.0 : 2.2)))), Value((b_65204 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t151041, NM(133), SITE(91387), t151042, uint32_t(6)); }); });
}
} }
(void)({ const Value t151043 = P15_65194; ({ const Value t151044[] = {Value((-128.0)), Value(D11_65195), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t151043, NM(476), SITE(91388), t151044, uint32_t(5)); }); });
(void)({ const Value t151045 = P15_65194; ({ const Value t151046[] = {Value((-128.0)), Value((D11_65195 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t151045, NM(476), SITE(91389), t151046, uint32_t(5)); }); });
if (less(get(T6_65193, NM(302), SITE(91390)), Value(1.0), 1)) {
(void)({ const Value t151047 = P15_65194; ({ const Value t151048[] = {listed({listed({listed({Value((-126.0)), Value((D11_65195 + 6.6))}), listed({Value((-119.0)), Value((D11_65195 + 6.6))})}), listed({listed({Value((-126.0)), Value((D11_65195 + 5.4))}), listed({Value((-121.0)), Value((D11_65195 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t151047, NM(210), SITE(91391), t151048, uint32_t(3)); }); });
}
return undefined;
}
// share 45903
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65366 = c[0]; Value X_65367 = c[1]; Value z_65368 = c[2]; 
return ({ const Value t151614[] = {sd_65366, X_65367, z_65368}; call(G.mesa_1388, undefined, t151614, uint32_t(3)); });
}
// stacks 46162
Value w10068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65567 = c[0]; Value r4_65568 = c[1]; Value s2_65569 = c[2]; 
{ double e_65572 = 0.0;
for (; (e_65572 < 7.0); (e_65572 = (e_65572 + 1.0))) {
{
double a3_65573 = ((-46.0) + (e_65572 * 13.0)); double n3_65574 = (1.0 + double(i32((num(({ const Value t152024[] = {s2_65569, Value(e_65572)}; call(G.hash_268, undefined, t152024, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_65575 = 0.0;
for (; (u_65575 < n3_65574); (u_65575 = (u_65575 + 1.0))) {
(void)({ const Value t152026 = P15_65567; ({ const Value t152027[] = {Value(a3_65573), Value(((u_65575 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t152029 = G.BOXES_1396; element(t152029, double(i32((num(({ const Value t152028[] = {s2_65569, Value(e_65572), Value((u_65575 + 1.0))}; call(G.hash_268, undefined, t152028, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t152026, NM(476), SITE(91962), t152027, uint32_t(5)); }); });
} }
}
} }
Value q2_65570 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_65571 = ((-20.0) + (40.0 * num(({ const Value t152030[] = {Value(2.0)}; call(r4_65568, undefined, t152030, uint32_t(1)); }))));
(void)({ const Value t152031 = P15_65567; ({ const Value t152032[] = {listed({listed({listed({Value(a2_65571), Value(0.0)}), listed({Value(a2_65571), Value(21.0)})}), listed({listed({Value((a2_65571 + 27.0)), Value(0.0)}), listed({Value((a2_65571 + 27.0)), Value(21.0)})})}), q2_65570, Value(Jmax(1.2, (1.4 * num(get(P15_65567, NM(302), SITE(91963))))))}; invoke(t152031, NM(210), SITE(91964), t152032, uint32_t(3)); }); });
(void)({ Value t152034; t152034 = ({ const Value t152035 = P15_65567; const Value t152036 = get(t152035, NM(563), SITE(91965)); if (t152036.none()) goto L152033; ({ const Value t152037[] = {Value((a2_65571 - 3.0)), Value(22.0), Value((a2_65571 + 30.0)), Value(22.0), Value(2.4), q2_65570}; call(t152036, t152035, t152037, uint32_t(6)); }); }); L152033: t152034; });
(void)({ const Value t152038 = P15_65567; ({ const Value t152039[] = {Value((a2_65571 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t152038, NM(476), SITE(91966), t152039, uint32_t(5)); }); });
(void)({ const Value t152040 = P15_65567; ({ const Value t152041[] = {Value((a2_65571 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t152040, NM(133), SITE(91967), t152041, uint32_t(4)); }); });
return undefined;
}
// function 48044
Value w10223(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66325 = c.fn->held_()[0];  Value doy_66326 = c[0]; 
double on14_66327 = ({ Value t153882 = ({ const Value t153880[] = {doy_66326, Value(208.0), Value(224.0)}; call(G.ease_267, undefined, t153880, uint32_t(3)); }); (num(t153882) * (1.0 - num(({ const Value t153881[] = {doy_66326, Value(248.0), Value(266.0)}; call(G.ease_267, undefined, t153881, uint32_t(3)); })))); }); Value late3_66328 = ({ const Value t153883[] = {doy_66326, Value(250.0), Value(280.0)}; call(G.ease_267, undefined, t153883, uint32_t(3)); }); Value a2_66329 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_66325); Value b_66330 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_66325); Value g_66331 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t153884 = a2_66329; ({ const Value t153885[] = {Value(function(w10224, "", 2, {g_66331, late3_66328, b_66330, Value(on14_66327)}, 2))}; invoke(t153884, NM(16), SITE(93169), t153885, uint32_t(1)); }); });
}
// thirst 49398
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value id_66473 = c[0]; Value doy_66474 = c[1]; 
Value l_66475 = element(G.LEVEL3_1511, id_66473);
if (!truthy(l_66475)) {
return null;
}
double i_66476 = 0.0;
while ((({ double t154058 = i_66476; (t154058 < (num(lengthOf(l_66475, SITE(93218))) - 2.0)); }) && less(doy_66474, element(element(l_66475, (i_66476 + 1.0)), 0.0), 3))) {
(i_66476 = (i_66476 + 1.0));
}
Value a2_66477 = element(l_66475, i_66476); Value b_66478 = element(l_66475, (i_66476 + 1.0)); double t_66479 = Jmin(1.0, Jmax(0.0, ({ double t154060 = (num(doy_66474) - num(element(a2_66477, 0.0))); (t154060 / ({ Value t154059 = element(b_66478, 0.0); (num(t154059) - num(element(a2_66477, 0.0))); })); })));
return listed({({ const Value t154061[] = {element(a2_66477, 1.0), element(b_66478, 1.0), Value(t_66479)}; call(G.mix3_265, undefined, t154061, uint32_t(3)); }), ({ const Value t154062[] = {element(a2_66477, 2.0), element(b_66478, 2.0), Value(t_66479)}; call(G.mix3_265, undefined, t154062, uint32_t(3)); })});
}
// steers 49764
Value w10292(const Call& c) { Globals& G = *now_; (void)c;     Value x_66544 = c[0]; Value y_66545 = c[1]; 
return ({ const Value t154138[] = {get(({ const Value t154139[] = {Value(1.0), Value(0.0)}; call(G.sits_1557, undefined, t154139, uint32_t(2)); }), NM(800), SITE(93262)), x_66544, y_66545}; call(G.placed2_1558, undefined, t154138, uint32_t(3)); });
}
// rows2 49772
Value w10294(const Call& c) { Globals& G = *now_; (void)c;     Value key7_66549 = c[0]; 
Value q2_66550 = element(G.BENCH_1561, key7_66549);
return ({ const Value t154147 = q2_66550; !truthy(t154147) ? t154147 : ({ const Value t154144 = q2_66550; Value t154143 = get(t154144, NM(244), SITE(93263)); if (t154143.none()) { t154143 = ({ const Value t154145 = get(q2_66550, NM(81), SITE(93265)); ({ const Value t154146[] = {Value(function(w10295, "", 2, {}, 2))}; invoke(t154145, NM(16), SITE(93266), t154146, uint32_t(1)); }); }); set(t154144, NM(244), t154143, SITE(93264)); } t154143; }); });
}
// box7 49912
Value w10316(const Call& c) { Globals& G = *now_; (void)c;     Value more8_66602 = c[0]; 
return ({ Obj* t154242 = object(9); t154242->put(NM(166), Value(1.5)); t154242->put(NM(158), Value((-12.1))); t154242->put(NM(227), Value(4.0)); t154242->put(NM(129), TX(11802)); t154242->put(NM(807), G.UNDER2_1585); t154242->put(NM(117), TX(11803)); t154242->put(NM(4), G.BOG_1584); t154242->put(NM(394), listed({Value((-12.1)), Value(1.0)})); copyInto(t154242, more8_66602); Value{t154242}; });
}
// farm 49989
Value w10329(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1592, NM(2940), SITE(93332)), get(G.TOW_1593, NM(2941), SITE(93333))});
}
// hunt 51429
Value w10406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66911 = c[0]; Value v_66912 = c[1]; Value here3_66913 = c[2]; Value st6_66914 = c[3]; 
Value T6_66915 = get(self, NM(790), SITE(94100)); Value Q6_66916 = get(T6_66915, NM(790), SITE(94101)); Value P15_66917 = get(Q6_66916, NM(2961), SITE(94102)); Value S44_66918 = get(Q6_66916, NM(2980), SITE(94103)); Value e_66919 = ({ const Value t155088 = self; ({ const Value t155089[] = {S44_66918}; invoke(t155088, NM(1137), SITE(94104), t155089, uint32_t(1)); }); }); Value k0_66920 = element(e_66919, 0.0);
if ((equal(k0_66920, Value(12.0)) || equal(k0_66920, Value(1.0)))) {
return Value(false);
}
double top3_66921 = ((({ Value t155090 = get(P15_66917, NM(13), SITE(94105)); Jmin(num(t155090), num(element(element(G.CAN_1626, k0_66920), 1.0))); }) / 3.6) * 0.97); double lim9_66922 = (num(get(here3_66913, NM(733), SITE(94106))) / 3.6); Value moto2_66923 = get(T6_66915, NM(346), SITE(94107)); bool ours3_66924 = (({ Value t155092 = ({ const Value t155091 = self; invoke(t155091, NM(1383), SITE(94108), nullptr, uint32_t(0)); }); less(t155092, get(get(Q6_66916, NM(2971), SITE(94109)), NM(760), SITE(94110)), 1); }) && less(add(v_66912, Value(15.0)), Value(top3_66921), 0)); double base11_66925 = (truthy(moto2_66923) ? ({ double t155096 = ({ const double t155093 = lim9_66922; truthy(t155093) ? t155093 : 47.0; }); (t155096 * num(({ const Value t155094 = self; ({ const Value t155095[] = {Value(1.42), Value(1.62)}; invoke(t155094, NM(664), SITE(94111), t155095, uint32_t(2)); }); }))); }) : ({ Value t155101 = ({ const Value t155097 = T6_66915; ({ const Value t155098[] = {here3_66913}; invoke(t155097, NM(746), SITE(94112), t155098, uint32_t(1)); }); }); (num(t155101) * num(({ const Value t155099 = self; ({ const Value t155100[] = {Value(1.45), Value(1.6)}; invoke(t155099, NM(664), SITE(94113), t155100, uint32_t(2)); }); }))); })); Value V5_66926 = ({ const Value t155102[] = {Value((ours3_66924 ? Jmax(base11_66925, num(add(v_66912, ({ const Value t155103 = self; ({ const Value t155104[] = {Value(14.0), Value(20.0)}; invoke(t155103, NM(664), SITE(94114), t155104, uint32_t(2)); }); })))) : base11_66925)), Value(30.0), Value(top3_66921)}; call(G.clamp4_264, undefined, t155102, uint32_t(3)); }); double dir_66927 = (ours3_66924 ? 1.0 : (-1.0));
Value D11_66928 = (ours3_66924 ? ({ const Value t155105[] = {Value(((num(V5_66926) - num(v_66912)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_264, undefined, t155105, uint32_t(3)); }) : ({ const Value t155106[] = {Value((num(add(V5_66926, v_66912)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_264, undefined, t155106, uint32_t(3)); })); Value at19_66929 = (ours3_66924 ? Value((num(s2_66911) - num(D11_66928))) : add(s2_66911, D11_66928)); double n3_66930 = (({ Value t155109 = ({ const Value t155107 = self; invoke(t155107, NM(1383), SITE(94115), nullptr, uint32_t(0)); }); less(t155109, ({ const Value t155108 = get(P15_66917, NM(760), SITE(94116)); !t155108.none() ? t155108 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_66931 = listed({Value(0.0), ({ const Value t155110 = self; ({ const Value t155111[] = {Value(30.0), Value(42.0)}; invoke(t155110, NM(664), SITE(94117), t155111, uint32_t(2)); }); })});
(void)({ const Value t155112 = gaps_66931; ({ const Value t155113[] = {({ Value t155116 = element(gaps_66931, 1.0); add(t155116, ({ const Value t155114 = self; ({ const Value t155115[] = {Value(24.0), Value(34.0)}; invoke(t155114, NM(664), SITE(94118), t155115, uint32_t(2)); }); })); })}; invoke(t155112, NM(2), SITE(94119), t155113, uint32_t(1)); }); });
{ double i_66936 = (num(lengthOf(get(T6_66915, NM(117), SITE(94120)), SITE(94121))) - 1.0);
for (; (i_66936 >= 0.0); (i_66936 = (i_66936 - 1.0))) {
{
Value o_66937 = ({ Value t155118 = get(T6_66915, NM(117), SITE(94122)); element(t155118, i_66936); }); double x_66938 = (num(get(o_66937, NM(103), SITE(94123))) - num(s2_66911));
if ((!truthy(get(o_66937, NM(845), SITE(94124))) && (((equal(get(o_66937, NM(370), SITE(94125)), Value(dir_66927)) && (std::fabs(x_66938) > 130.0)) && ((std::fabs((num(get(o_66937, NM(103), SITE(94126))) - num(at19_66929))) < 190.0) || (!ours3_66924 && !truthy(moto2_66923)))) || (((!truthy(moto2_66923) && ours3_66924) && less(get(o_66937, NM(370), SITE(94127)), Value(0.0), 0)) && (x_66938 > 200.0))))) {
(void)({ const Value t155119 = get(T6_66915, NM(117), SITE(94128)); ({ const Value t155120[] = {Value(i_66936), Value(1.0)}; invoke(t155119, NM(526), SITE(94129), t155120, uint32_t(2)); }); });
}
}
} }
Value L5_66932 = Value(array());
Value a2_66934 = f10407(k0_66920, at19_66929, Value(function(w10409, "", 1, {k0_66920, e_66919, S44_66918, self}, 2)), T6_66915, dir_66927, moto2_66923, st6_66914, L5_66932, V5_66926);
bool ok2_66935 = !!truthy(a2_66934);
{ double i_66945 = 1.0;
for (; (ok2_66935 && (i_66945 <= n3_66930)); (i_66945 = (i_66945 + 1.0))) {
(void)(ok2_66935 = !!truthy(({ Value t155123 = element(({ Value t155122 = get(P15_66917, NM(1508), SITE(94130)); element(t155122, (i_66945 - 1.0)); }), 0.0); double t155124 = (num(at19_66929) - (dir_66927 * num(element(gaps_66931, i_66945)))); f10407(t155123, Value(t155124), Value(function(w10410, "", 1, {P15_66917, self}, 2)), T6_66915, dir_66927, moto2_66923, st6_66914, L5_66932, V5_66926); })));
} }
if (!ok2_66935) {
{
for (Walk t155125(L5_66932); t155125.next();) { Value o_66947 = t155125.now();
(void)({ const Value t155126 = get(T6_66915, NM(117), SITE(94131)); ({ const Value t155127[] = {({ const Value t155128 = get(T6_66915, NM(117), SITE(94132)); ({ const Value t155129[] = {o_66947}; invoke(t155128, NM(229), SITE(94133), t155129, uint32_t(1)); }); }), Value(1.0)}; invoke(t155126, NM(526), SITE(94134), t155127, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t155130 = made(SHAPE(1622), {L5_66932, Value(dir_66927), V5_66926, Value(top3_66921), Value(0.0), Value(0.0)}); set(self, NM(2971), t155130, SITE(94135)); t155130; });
({ const Value t155131 = get(self, NM(1972), SITE(94136)); const Value t155133 = get(t155131, NM(2971), SITE(94137)); const double t155134 = (num(t155133) + 1.0); set(t155131, NM(2971), Value(t155134), SITE(94138)); t155134; });
return Value(true);
}
// slow 53641
Value w10600(const Call& c) { (void)c;     Value q2_68062 = c[0]; 
return Value(equal(get(q2_68062, NM(152), SITE(97232)), TX(2164)));
}
// weekday 54169
Value w10644(const Call& c) { (void)c;     Value year_68283 = c[0]; Value doy_68284 = c[1]; 
Value n3_68285 = add(doy_68284, Value(2.0));
{ double y_68286 = 2026.0;
for (; less(Value(y_68286), year_68283, 0); (y_68286 = (y_68286 + 1.0))) {
(void)(n3_68285 = ({ Value t158791 = n3_68285; add(t158791, Value((truthy(Jmod(y_68286, 4.0)) ? 365.0 : 366.0))); }));
} }
{ Value y_68287 = year_68283;
for (; less(y_68287, Value(2026.0), 0); (y_68287 = Value((num(y_68287) + 1.0)))) {
(void)(n3_68285 = Value(({ Value t158793 = n3_68285; (num(t158793) - (truthy(Jmod(num(y_68287), 4.0)) ? 365.0 : 366.0)); })));
} }
return Value(Jmod((Jmod(num(n3_68285), 7.0) + 7.0), 7.0));
}
// pick0 54264
Value w10655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68302 = c[0]; 
return ({ const Value t158910 = self; ({ const Value t158911[] = {({ const Value t158912 = self; ({ const Value t158913[] = {p_68302}; invoke(t158912, NM(3072), SITE(98064), t158913, uint32_t(1)); }); }), get(p_68302, NM(695), SITE(98065))}; invoke(t158910, NM(425), SITE(98066), t158911, uint32_t(2)); }); });
}
// walls 54447
Value w10673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68402 = c[0]; Value v_68403 = c[1]; Value t159233 = c[2]; if (t159233.undef()) t159233 = ({ const Value t159234 = get(self, NM(4), SITE(98398)); ({ const Value t159235[] = {s2_68402}; invoke(t159234, NM(497), SITE(98399), t159235, uint32_t(1)); }); }); Value q2_68404 = t159233; 
Value W9_68405 = get(self, NM(474), SITE(98400)); double d_68406 = (less(v_68403, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_68407 = (70.0 + (std::fabs(num(v_68403)) * 3.5));
bool near15_68408 = false;
{ double x_68412 = (-80.0);
for (; ((x_68412 <= ahead3_68407) && !near15_68408); (void)(x_68412 = (x_68412 + 10.0))) {
(void)(near15_68408 = !!truthy(get(({ const Value t159237 = W9_68405; ({ const Value t159238[] = {add(s2_68402, Value((d_68406 * x_68412)))}; invoke(t159237, NM(81), SITE(98401), t159238, uint32_t(1)); }); }), NM(720), SITE(98402))));
} }
if (!near15_68408) {
return null;
}
if (truthy(({ const Value t159239 = get(get(self, NM(1512), SITE(98403)), NM(3009), SITE(98404)); truthy(t159239) ? t159239 : get(get(self, NM(1512), SITE(98405)), NM(3029), SITE(98406)); }))) {
return null;
}
Value a2_68409 = ({ const Value t159240[] = {q2_68404}; call(G.nearOf_298, undefined, t159240, uint32_t(1)); }); Value b_68410 = ({ const Value t159241[] = {q2_68404}; call(G.farOf_299, undefined, t159241, uint32_t(1)); });
for (Walk t159242(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_68403))), Value((std::fabs(num(v_68403)) * 2.2))})); t159242.next();) { Value x_68413 = t159242.now();
{
Value p_68414 = ({ const Value t159243 = get(self, NM(4), SITE(98407)); ({ const Value t159244[] = {add(s2_68402, Value((d_68406 * num(x_68413))))}; invoke(t159243, NM(497), SITE(98408), t159244, uint32_t(1)); }); });
(void)(a2_68409 = Value(({ Value t159246 = a2_68409; Jmax(num(t159246), num(({ const Value t159245[] = {p_68414}; call(G.nearOf_298, undefined, t159245, uint32_t(1)); }))); })));
(void)(b_68410 = Value(({ Value t159248 = b_68410; Jmin(num(t159248), num(({ const Value t159247[] = {p_68414}; call(G.farOf_299, undefined, t159247, uint32_t(1)); }))); })));
}
}
Value h4_68411 = add(({ const Value t159249[] = {self}; call(G.halfOf_1700, undefined, t159249, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_68409)) - num(h4_68411))) / 2.4))), Value(Jmax(0.0, num(({ const Value t159250 = get(self, NM(1512), SITE(98409)); ({ const Value t159251[] = {Value((((num(b_68410) - 30.0) - num(h4_68411)) / 3.7)), q2_68404}; invoke(t159250, NM(143), SITE(98410), t159251, uint32_t(2)); }); }))))});
}
// function 54533
Value w10684(const Call& c) { (void)c;   Box* x_68449 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_68447 = c.fn->held_()[1];  Value q2_68454 = c[0]; 
return Value(((({ Value t159341 = get(q2_68454, NM(3079), SITE(98517)); equal(t159341, x_68449->v); }) && !equal(q2_68454, o_68447)) && ({ Value t159342 = get(q2_68454, NM(103), SITE(98518)); less(t159342, get(o_68447, NM(103), SITE(98519)), 1); })));
}
// lanes 55362
Value w10718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68764 = c[0]; Value dt_68765 = c[1]; Value s2_68766 = c[2]; Value v_68767 = c[3]; const Value t160568 = c[4]; needObject(t160568); Value want_68768 = get(t160568, NM(2526), SITE(100158)); Value lead_68769 = get(t160568, NM(1134), SITE(100159)); Value lv_68770 = get(t160568, NM(429), SITE(100160)); Value odd3_68771 = get(t160568, NM(2947), SITE(100161)); Value gap3_68772 = get(t160568, NM(359), SITE(100162)); Value idler_68773 = get(t160568, NM(2948), SITE(100163)); Value inLane2_68774 = get(t160568, NM(3098), SITE(100164)); Value hold4_68775 = get(t160568, NM(761), SITE(100165)); Value m3_68776 = get(t160568, NM(302), SITE(100166)); Value me_68777 = get(t160568, NM(1062), SITE(100167)); Value q2_68778 = get(t160568, NM(806), SITE(100168)); Value N8_68779 = get(t160568, NM(529), SITE(100169)); Value whoLead_68780 = get(t160568, NM(3099), SITE(100170)); 
if (truthy(get(o_68764, NM(2994), SITE(100171)))) {
{
if (({ Value t160569 = get(o_68764, NM(2207), SITE(100172)); !equal(t160569, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S44_68783 = ({ const Value t160570 = self; ({ const Value t160571[] = {o_68764, Value((-num(get(q2_68778, NM(302), SITE(100173))))), G.F25_1766}; invoke(t160570, NM(256), SITE(100174), t160571, uint32_t(3)); }); });
if ((less(get(S44_68783, NM(149), SITE(100175)), Value(45.0), 1) && less(get(S44_68783, NM(158), SITE(100176)), Value(4.0), 1))) {
{
(void)({ const double t160572 = 0.0; set(o_68764, NM(2994), Value(t160572), SITE(100177)); t160572; });
(void)({ const double t160573 = 0.0; set(o_68764, NM(776), Value(t160573), SITE(100178)); t160573; });
(void)({ const Value t160574 = ({ 0.0; undefined; }); set(o_68764, NM(2993), t160574, SITE(100179)); t160574; });
}
}
return undefined;
}
}
if ((less(get(o_68764, NM(370), SITE(100180)), Value(0.0), 0) && !truthy(m3_68776))) {
{
(void)({ const double t160575 = 0.0; set(o_68764, NM(776), Value(t160575), SITE(100181)); t160575; });
return undefined;
}
}
if (!equal(get(o_68764, NM(3005), SITE(100182)), N8_68779)) {
{
(void)({ const Value t160576 = N8_68779; set(o_68764, NM(3005), t160576, SITE(100183)); t160576; });
if (({ Value t160577 = get(o_68764, NM(776), SITE(100184)); less(t160577, Value((num(N8_68779) - 1.0)), 1); })) {
{
(void)({ const double t160578 = Jmax(0.0, (num(N8_68779) - 1.0)); set(o_68764, NM(776), Value(t160578), SITE(100185)); t160578; });
(void)({ const double t160579 = 0.0; set(o_68764, NM(2517), Value(t160579), SITE(100186)); t160579; });
}
}
}
}
if (truthy(get(o_68764, NM(225), SITE(100187)))) {
{
if (((({ Value t160580 = get(o_68764, NM(776), SITE(100188)); less(t160580, get(o_68764, NM(1286), SITE(100189)), 1); }) && ({ Value t160586 = get(({ const Value t160581 = self; ({ const Value t160582[] = {o_68764, ({ const Value t160583 = self; ({ const Value t160584[] = {o_68764, Value((num(get(o_68764, NM(776), SITE(100190))) - 1.0)), q2_68778}; invoke(t160583, NM(715), SITE(100191), t160584, uint32_t(3)); }); }), G.F25_1766}; invoke(t160581, NM(256), SITE(100192), t160582, uint32_t(3)); }); }), NM(149), SITE(100193)); less(t160586, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t160585 = get(o_68764, NM(296), SITE(100194)); (num(t160585) - num(get(G.F25_1766, NM(3069), SITE(100195)))); })), 2.0) / 5.0))), 1); })) && ({ Value t160588 = get(G.F25_1766, NM(158), SITE(100196)); less(t160588, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t160587 = get(G.F25_1766, NM(3075), SITE(100197)); (num(t160587) - num(get(o_68764, NM(296), SITE(100198)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t160589 = o_68764; const Value t160591 = get(t160589, NM(776), SITE(100199)); const double t160592 = (num(t160591) - 1.0); set(t160589, NM(776), Value(t160592), SITE(100200)); t160592; });
(void)({ const double t160593 = 0.0; set(o_68764, NM(2517), Value(t160593), SITE(100201)); t160593; });
}
}
if (({ Value t160594 = get(o_68764, NM(776), SITE(100202)); less(t160594, get(o_68764, NM(1286), SITE(100203)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const Value t160597 = ({ const bool t160596 = ({ Value t160595 = get(o_68764, NM(2987), SITE(100204)); !equal(t160595, ({ 0.0; undefined; })); }); t160596 ? Value(t160596) : get(o_68764, NM(15), SITE(100205)); }); truthy(t160597) ? t160597 : Value(less(get(o_68764, NM(2986), SITE(100206)), Value(1.0), 1)); }))) {
return undefined;
}
double dv3_68781 = (num(get(o_68764, NM(296), SITE(100207))) - num(lv_68770)); bool ours3_68782 = less(get(o_68764, NM(370), SITE(100208)), Value(0.0), 1);
if (truthy(({ const Value t160605 = ({ const Value t160603 = ({ const Value t160602 = ({ const bool t160598 = !ours3_68782; !t160598 ? Value(t160598) : m3_68776; }); !truthy(t160602) ? t160602 : Value(({ Value t160601 = ({ const Value t160599 = self; ({ const Value t160600[] = {get(self, NM(143), SITE(100209))}; invoke(t160599, NM(159), SITE(100210), t160600, uint32_t(1)); }); }); less(t160601, Value((num(get(q2_68778, NM(126), SITE(100211))) - 0.6)), 1); })); }); !truthy(t160603) ? t160603 : Value(less(get(o_68764, NM(103), SITE(100212)), s2_68766, 1)); }); !truthy(t160605) ? t160605 : Value(({ double t160604 = (num(get(o_68764, NM(103), SITE(100213))) - num(s2_68766)); (t160604 < (60.0 + (num(add(get(o_68764, NM(296), SITE(100214)), Value(Jmax(0.0, num(v_68767))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const bool t160607 = ((ours3_68782 && !truthy(m3_68776)) && equal(get(o_68764, NM(776), SITE(100215)), Value(0.0))); !t160607 ? Value(t160607) : ({ const Value t160606 = get(o_68764, NM(2986), SITE(100216)); truthy(t160606) ? t160606 : Value(equal(whoLead_68780, self)); }); }))) {
return undefined;
}
(void)({ const Value t160610 = ((((((ours3_68782 && equal(whoLead_68780, self)) && (std::fabs(num(v_68767)) < 12.0)) && ({ Value t160609 = get(o_68764, NM(296), SITE(100218)); less(t160609, Value(Jmax(3.0, num(add(v_68767, Value(1.5))))), 0); })) && less(want_68768, add(v_68767, Value(2.0)), 1)) && less(lead_68769, Value((14.0 + (num(v_68767) * 2.0))), 0)) ? add(({ const Value t160608 = get(o_68764, NM(3078), SITE(100217)); truthy(t160608) ? t160608 : Value(0.0); }), dt_68765) : Value(0.0)); set(o_68764, NM(3078), t160610, SITE(100219)); t160610; });
if (less(get(o_68764, NM(3078), SITE(100220)), Value(3.0), 1)) {
(void)({ const Value t160611 = get(self, NM(502), SITE(100221)); set(self, NM(3096), t160611, SITE(100222)); t160611; });
}
if (((({ Value t160612 = get(o_68764, NM(776), SITE(100223)); less(t160612, Value((num(N8_68779) - 1.0)), 0); }) && (equal(get(o_68764, NM(776), SITE(100224)), Value(0.0)) || (((equal(get(o_68764, NM(776), SITE(100225)), Value(1.0)) && !truthy(get(o_68764, NM(834), SITE(100226)))) && less(get(o_68764, NM(2517), SITE(100227)), Value(2.0), 1)) && (std::fabs(({ Value t160615 = get(o_68764, NM(81), SITE(100228)); (num(t160615) - num(({ const Value t160613 = self; ({ const Value t160614[] = {o_68764, Value(1.0), q2_68778}; invoke(t160613, NM(715), SITE(100229), t160614, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_68776) && equal(get(o_68764, NM(776), SITE(100230)), Value(0.0))))) {
{
Value L5_68784 = add(get(o_68764, NM(776), SITE(100231)), Value(1.0));
if (truthy(({ const Value t160618 = lengthOf(get(self, NM(2985), SITE(100232)), SITE(100233)); !truthy(t160618) ? t160618 : ({ const Value t160616 = get(self, NM(2985), SITE(100234)); ({ const Value t160617[] = {Value(function(w10719, "", 1, {m3_68776, o_68764}, 2))}; invoke(t160616, NM(73), SITE(100235), t160617, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t160625 = ({ const Value t160624 = ({ const bool t160623 = (!truthy(({ const bool t160619 = less(want_68768, add(lv_68770, Value(1.5)), 1); t160619 ? Value(t160619) : odd3_68771; })) || less(lead_68769, Value(((24.0 + (({ Value t160620 = get(o_68764, NM(296), SITE(100236)); (num(t160620) * num(get(o_68764, NM(359), SITE(100237)))); }) * 1.35)) + (Jmax(0.0, dv3_68781) * 7.0))), 1)); t160623 ? Value(t160623) : ({ const Value t160622 = ({ const Value t160621 = hold4_68775; !truthy(t160621) ? t160621 : Value(!truthy(odd3_68771)); }); !truthy(t160622) ? t160622 : Value(!truthy(get(o_68764, NM(2976), SITE(100238)))); }); }); truthy(t160624) ? t160624 : Value(less(get(o_68764, NM(2517), SITE(100239)), Value(1.5), 0)); }); truthy(t160625) ? t160625 : Value((less(get(o_68764, NM(2958), SITE(100240)), Value(0.0), 1) && !truthy(odd3_68771))); }))) {
{
if (less(L5_68784, Value(1.0), 1)) {
(void)({ const Value t160626 = self; ({ const Value t160627[] = {o_68764, dt_68765, s2_68766, v_68767, made(SHAPE(1672), {want_68768, odd3_68771, idler_68773, inLane2_68774, m3_68776, me_68777, q2_68778})}; invoke(t160626, NM(993), SITE(100241), t160627, uint32_t(5)); }); });
}
return undefined;
}
}
Value B14_68785 = ({ const Value t160628 = self; ({ const Value t160629[] = {o_68764, (truthy(m3_68776) ? ({ const Value t160630 = self; ({ const Value t160631[] = {o_68764, L5_68784, q2_68778}; invoke(t160630, NM(715), SITE(100242), t160631, uint32_t(3)); }); }) : Value(1.0)), G.F25_1766}; invoke(t160628, NM(256), SITE(100243), t160629, uint32_t(3)); }); }); double dl_68786 = Jmax(1.5, (num(want_68768) - num(lv_68770))); double td_68787 = ((num(add(add(Value(Jmin(num(lead_68769), 60.0)), get(o_68764, NM(85), SITE(100244))), Value(25.0))) / dl_68786) + 3.0);
if (truthy(({ const Value t160633 = ({ const bool t160632 = ours3_68782; !t160632 ? Value(t160632) : inLane2_68774; }); !truthy(t160633) ? t160633 : Value(!truthy(odd3_68771)); }))) {
{
double ds_68789 = ({ double t160634 = ((num(get(o_68764, NM(103), SITE(100245))) - num(s2_68766)) - num(me_68777)); (t160634 - (num(get(o_68764, NM(85), SITE(100246))) / 2.0)); });
if ((((ds_68789 > (-2.0)) && less(v_68767, add(get(o_68764, NM(296), SITE(100247)), Value(0.5)), 1)) && ((ds_68789 / (num(v_68767) - num(get(o_68764, NM(296), SITE(100248))))) < (td_68787 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_68776)) {
{
if (truthy(({ const bool t160639 = ((!ours3_68782 && less(get(q2_68778, NM(126), SITE(100249)), Value(2.0), 0)) && less(({ const Value t160635 = self; ({ const Value t160636[] = {o_68764, L5_68784, q2_68778}; invoke(t160635, NM(715), SITE(100250), t160636, uint32_t(3)); }); }), Value((-1.5)), 1)); !t160639 ? Value(t160639) : ({ const Value t160637 = get(self, NM(117), SITE(100251)); ({ const Value t160638[] = {Value(function(w10720, "", 1, {o_68764}, 2))}; invoke(t160637, NM(73), SITE(100252), t160638, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t160642 = get(B14_68785, NM(149), SITE(100253)); less(t160642, Value(({ double t160641 = (6.0 + (0.3 * num(get(o_68764, NM(296), SITE(100254))))); (t160641 + (Jmax(0.0, ({ Value t160640 = get(o_68764, NM(296), SITE(100255)); (num(t160640) - num(get(B14_68785, NM(3069), SITE(100256)))); })) * 5.0)); })), 0); }) || (({ Value t160643 = get(B14_68785, NM(3069), SITE(100257)); less(t160643, add(lv_68770, Value(0.8)), 0); }) && ({ Value t160644 = get(B14_68785, NM(149), SITE(100258)); less(t160644, add(lead_68769, Value(60.0)), 0); }))) || ({ Value t160654 = get(B14_68785, NM(158), SITE(100259)); less(t160654, Value(((less(get(o_68764, NM(3078), SITE(100272)), Value(3.0), 1) && less(get(B14_68785, NM(3075), SITE(100273)), Value(15.0), 0)) ? ({ double t160648 = ({ double t160646 = (3.5 + (num(get(o_68764, NM(296), SITE(100260))) * 0.15)); (t160646 + (Jmax(0.0, ({ Value t160645 = get(B14_68785, NM(3075), SITE(100261)); (num(t160645) - num(get(o_68764, NM(296), SITE(100262)))); })) * 0.4)); }); (t160648 + (Jpow(Jmax(0.0, ({ Value t160647 = get(B14_68785, NM(3075), SITE(100263)); (num(t160647) - num(get(o_68764, NM(296), SITE(100264)))); })), 2.0) / 6.0)); }) : ({ double t160653 = (5.0 + (0.25 * num(get(o_68764, NM(296), SITE(100265))))); (t160653 + (({ Value t160652 = get(B14_68785, NM(3075), SITE(100270)); less(t160652, get(o_68764, NM(296), SITE(100271)), 1); }) ? ({ double t160651 = (({ Value t160649 = get(B14_68785, NM(3075), SITE(100266)); (num(t160649) - num(get(o_68764, NM(296), SITE(100267)))); }) * 1.4); (t160651 + (Jpow(({ Value t160650 = get(B14_68785, NM(3075), SITE(100268)); (num(t160650) - num(get(o_68764, NM(296), SITE(100269)))); }), 2.0) / 3.6)); }) : 0.0)); }))), 0); }))) {
{
if (less(L5_68784, Value(1.0), 1)) {
(void)({ const Value t160655 = self; ({ const Value t160656[] = {o_68764, dt_68765, s2_68766, v_68767, made(SHAPE(1672), {want_68768, odd3_68771, idler_68773, inLane2_68774, m3_68776, me_68777, q2_68778})}; invoke(t160655, NM(993), SITE(100274), t160656, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t160658 = (!ours3_68782 || less(get(self, NM(143), SITE(100275)), Value(0.3), 1)); t160658 ? Value(t160658) : ({ const Value t160657 = get(get(self, NM(845), SITE(100276)), NM(2973), SITE(100277)); !truthy(t160657) ? t160657 : Value(!truthy(get(o_68764, NM(2976), SITE(100278)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t160662 = ({ const Value t160659 = odd3_68771; !truthy(t160659) ? t160659 : Value(less(v_68767, Value((-0.3)), 1)); }); !truthy(t160662) ? t160662 : ({ const Value t160660 = get(self, NM(117), SITE(100279)); ({ const Value t160661[] = {Value(function(w10721, "", 1, {o_68764, s2_68766, me_68777}, 2))}; invoke(t160660, NM(73), SITE(100280), t160661, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_68791 = (truthy(odd3_68771) ? (({ double t160665 = ({ double t160663 = Jmax(0.0, (num(gap3_68772) - 40.0)); (t160663 / Jmax(3.0, (num(get(o_68764, NM(296), SITE(100281))) - num(v_68767)))); }); (t160665 + (num(add(({ Value t160664 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_68772)))), get(self, NM(85), SITE(100282))); add(t160664, get(o_68764, NM(85), SITE(100283))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_68767))))); }) + 1.0) : 0.0); Value need3_68792 = (truthy(odd3_68771) ? ({ Value t160666 = add(Value((30.0 + Jmax(0.0, num(gap3_68772)))), get(self, NM(85), SITE(100284))); add(t160666, get(o_68764, NM(85), SITE(100285))); }) : Value(({ double t160667 = (num(add(add(get(o_68764, NM(296), SITE(100286)), Value(dl_68786)), Value(25.0))) * Jmin(12.0, td_68787)); (t160667 + (truthy(get(o_68764, NM(2976), SITE(100287))) ? 0.0 : 40.0)); })));
const Value t160671 = listOf(({ const Value t160668 = self; ({ const Value t160669[] = {o_68764, add(({ Value t160670 = add(Value(Jmin(num(lead_68769), 60.0)), get(o_68764, NM(85), SITE(100288))); add(t160670, get(self, NM(85), SITE(100289))); }), Value(12.0)), Value(dl_68786), Value(dv3_68781)}; invoke(t160668, NM(3103), SITE(100290), t160669, uint32_t(4)); }); })); Value T_2_68793 = element(t160671, 0.0); Value S_3_68794 = element(t160671, 1.0); double L__68795 = ((num(({ const Value t160674 = get(({ const Value t160672 = get(self, NM(474), SITE(100291)); ({ const Value t160673[] = {add(get(o_68764, NM(103), SITE(100292)), Value(150.0))}; invoke(t160672, NM(81), SITE(100293), t160673, uint32_t(1)); }); }), NM(733), SITE(100294)); truthy(t160674) ? t160674 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_68771) && !truthy(get(o_68764, NM(2976), SITE(100295)))) && ({ double t160677 = ({ Value t160675 = add(T_2_68793, S_3_68794); (num(t160675) * num(add(add(Value(L__68795), lv_68770), Value(dl_68786)))); }); (t160677 > (({ Value t160676 = get(self, NM(57), SITE(100296)); (num(t160676) - (num(get(o_68764, NM(103), SITE(100297))) - num(s2_68766))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t160681 = ({ const Value t160678 = odd3_68771; !truthy(t160678) ? t160678 : Value(less(v_68767, Value((-0.3)), 1)); }); !truthy(t160681) ? t160681 : Value(({ Value t160680 = add(Value((past_68791 * L__68795)), need3_68792); less(t160680, Value(({ Value t160679 = get(self, NM(57), SITE(100298)); (num(t160679) - (num(get(o_68764, NM(103), SITE(100299))) - num(s2_68766))); })), 1); })); }))) {
return undefined;
}
for (Walk t160682(get(self, NM(117), SITE(100300))); t160682.next();) { Value q3_68798 = t160682.now();
if (((!equal(q3_68798, o_68764) && !truthy(get(q3_68798, NM(780), SITE(100301)))) && (less(get(q3_68798, NM(370), SITE(100314)), Value(0.0), 0) ? (({ Value t160683 = get(q3_68798, NM(103), SITE(100302)); less(t160683, Value((num(get(o_68764, NM(103), SITE(100303))) - 8.0)), 1); }) && ({ double t160692 = ({ Value t160684 = get(q3_68798, NM(103), SITE(100304)); (num(t160684) - num(get(o_68764, NM(103), SITE(100305)))); }); less(Value(t160692), add(need3_68792, Value(({ double t160691 = Jmax(past_68791, num((truthy(({ const Value t160690 = ({ const Value t160689 = odd3_68771; !truthy(t160689) ? t160689 : Value(less(v_68767, Value((-0.3)), 1)); }); !truthy(t160690) ? t160690 : Value(less(gap3_68772, Value(25.0), 0)); })) ? ({ const Value t160685 = self; ({ const Value t160686[] = {o_68764, Value(Jmax(0.0, num(gap3_68772))), ({ const Value t160687 = self; ({ const Value t160688[] = {o_68764}; invoke(t160687, NM(2454), SITE(100306), t160688, uint32_t(1)); }); })}; invoke(t160685, NM(3081), SITE(100307), t160686, uint32_t(3)); }); }) : Value(0.0)))); (t160691 * Jmax(8.0, num(get(q3_68798, NM(296), SITE(100308))))); }))), 0); })) : ((less(get(q3_68798, NM(81), SITE(100309)), Value(0.3), 1) && (std::fabs(({ Value t160693 = get(q3_68798, NM(103), SITE(100310)); (num(t160693) - num(get(o_68764, NM(103), SITE(100311)))); })) < 40.0)) && !truthy(({ const Value t160694 = get(o_68764, NM(2976), SITE(100312)); !truthy(t160694) ? t160694 : get(q3_68798, NM(2976), SITE(100313)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_68771) && less(get(o_68764, NM(103), SITE(100315)), s2_68766, 0)) && ((num(s2_68766) - num(get(o_68764, NM(103), SITE(100316)))) > (60.0 + (dv3_68781 * 9.0))))) {
return undefined;
}
Value c2_68796 = ({ const Value t160695 = get(self, NM(474), SITE(100317)); ({ const Value t160696[] = {add(get(o_68764, NM(103), SITE(100318)), Value(120.0))}; invoke(t160695, NM(81), SITE(100319), t160696, uint32_t(1)); }); });
if (truthy(({ const bool t160701 = (!truthy(odd3_68771) && !truthy(get(o_68764, NM(2976), SITE(100320)))); !t160701 ? Value(t160701) : ({ const Value t160700 = ({ const Value t160699 = ({ const Value t160698 = ({ const bool t160697 = less(get(c2_68796, NM(747), SITE(100321)), Value((1.0 / 350.0)), 1); t160697 ? Value(t160697) : get(c2_68796, NM(687), SITE(100322)); }); truthy(t160698) ? t160698 : get(c2_68796, NM(720), SITE(100323)); }); truthy(t160699) ? t160699 : get(c2_68796, NM(487), SITE(100324)); }); truthy(t160700) ? t160700 : Value(less(get(c2_68796, NM(2017), SITE(100325)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t160702 = L5_68784; set(o_68764, NM(776), t160702, SITE(100326)); t160702; });
(void)({ const double t160703 = 0.0; set(o_68764, NM(2517), Value(t160703), SITE(100327)); t160703; });
(void)({ const double t160709 = (truthy(({ const Value t160708 = ({ const Value t160706 = ({ const Value t160705 = m3_68776; !truthy(t160705) ? t160705 : Value(!truthy(get(o_68764, NM(834), SITE(100329)))); }); !truthy(t160706) ? t160706 : Value(!truthy(get(o_68764, NM(845), SITE(100330)))); }); !truthy(t160708) ? t160708 : Value(less(({ const Value t160707 = self; invoke(t160707, NM(1383), SITE(100331), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t160704 = self; invoke(t160704, NM(1383), SITE(100328), nullptr, uint32_t(0)); })))) : 0.0); set(o_68764, NM(2959), Value(t160709), SITE(100332)); t160709; });
}
} else {
if (truthy(get(o_68764, NM(776), SITE(100333)))) {
(void)({ const Value t160710 = self; ({ const Value t160711[] = {o_68764, dt_68765, s2_68766, v_68767, made(SHAPE(1672), {want_68768, odd3_68771, idler_68773, inLane2_68774, m3_68776, me_68777, q2_68778})}; invoke(t160710, NM(993), SITE(100334), t160711, uint32_t(5)); }); });
}
}
return undefined;
}
// function 56140
Value w10775(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68972 = c.fn->held_()[0];  Value X_68993 = c[0]; 
return Value(((-({ double t161168 = G.OURS_289; (t161168 - num(({ const Value t161165[] = {({ const Value t161166 = w_68972; ({ const Value t161167[] = {X_68993}; invoke(t161166, NM(497), SITE(100740), t161167, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161165, uint32_t(1)); }))); })) + 0.25));
}
// function 56143
Value w10778(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68972 = c.fn->held_()[0];  Value X_68998 = c[0]; 
return Value((({ Value t161172 = ({ const Value t161169[] = {({ const Value t161170 = w_68972; ({ const Value t161171[] = {X_68998}; invoke(t161170, NM(497), SITE(100741), t161171, uint32_t(1)); }); })}; call(G.base_295, undefined, t161169, uint32_t(1)); }); (num(t161172) - G.OURS_289); }) - 2.4));
}
// crouch 56604
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value t_69498 = c[0]; 
return made(SHAPE(1703), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t162050[] = {Value((num(t_69498) * 5.0))}; call(G.sin3_1842, undefined, t162050, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// P6 59583
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69760 = c[0]; 
return (G.DOM4_1923 ? ({ const Value t162474[] = {s2_69760}; construct(global(NM(274), SITE(101133)), t162474, uint32_t(1)); }) : s2_69760);
}
// monkeyWalk 60366
Value w11034(const Call& c) { (void)c;      
return Value(0.4);
}
// function 61428
Value w11164(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70286 = c[0]; 
return Value(!truthy(({ const Value t163537 = ({ const Value t163536 = get(self, NM(1083), SITE(101904)); invoke(t163536, NM(292), SITE(101905), nullptr, uint32_t(0)); }); ({ const Value t163538[] = {Value(function(w11165, "", 1, {q2_70286}, 2))}; invoke(t163537, NM(73), SITE(101906), t163538, uint32_t(1)); }); })));
}
// passhotel 62021
Value w11194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70424 = c[0]; Value i_70425 = c[1]; Value B14_70426 = c[2]; Value T6_70427 = c[3]; 
Value P15_70428 = get(T6_70427, NM(876), SITE(102311)); Value wall6_70429 = ({ Value t164127 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t164127, Jmod(num(get(i_70425, NM(492), SITE(102312))), 3.0)); }); Value foot8_70430 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_70431 = ({ Value t164128 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t164128, Jmod(double(i32(num(get(i_70425, NM(492), SITE(102313)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof6_70432 = ({ const Value t164129[] = {K2_70424, T6_70427, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top2_2069, undefined, t164129, uint32_t(3)); });
(void)({ const Value t164130 = B14_70426; ({ const Value t164131[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t164132[] = {wall6_70429}; call(P15_70428, undefined, t164132, uint32_t(1)); })}; invoke(t164130, NM(120), SITE(102314), t164131, uint32_t(5)); }); });
(void)({ const Value t164133 = B14_70426; ({ const Value t164134[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t164135[] = {foot8_70430}; call(P15_70428, undefined, t164135, uint32_t(1)); }), Value(false)}; invoke(t164133, NM(120), SITE(102315), t164134, uint32_t(6)); }); });
(void)({ const Value t164136 = B14_70426; ({ const Value t164137[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof6_70432}; invoke(t164136, NM(581), SITE(102316), t164137, uint32_t(2)); }); });
{ double e_70434 = 0.0;
for (; (e_70434 < 4.0); (e_70434 = (e_70434 + 1.0))) {
{
double x_70435 = (3.9 + (e_70434 * 2.5));
if ((e_70434 == 3.0)) {
{
(void)({ const Value t164139 = B14_70426; ({ const Value t164140[] = {Value((x_70435 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t164141[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_70428, undefined, t164141, uint32_t(1)); })}; invoke(t164139, NM(120), SITE(102317), t164140, uint32_t(5)); }); });
(void)({ const Value t164142 = B14_70426; ({ const Value t164143[] = {listed({listed({listed({Value((x_70435 + 0.8)), Value(0.0)}), listed({Value((x_70435 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t164142, NM(210), SITE(102318), t164143, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t164144 = B14_70426; ({ const Value t164145[] = {Value(x_70435), Value(1.1), Value(1.1), Value(1.3), ({ const Value t164146[] = {K2_70424, T6_70427, Value((0.2 + (0.2 * e_70434)))}; call(G.lit4_2065, undefined, t164146, uint32_t(3)); })}; invoke(t164144, NM(120), SITE(102319), t164145, uint32_t(5)); }); });
for (Walk t164147(listed({Value((-0.42)), Value(1.1)})); t164147.next();) { Value u_70436 = t164147.now();
(void)({ const Value t164148 = B14_70426; ({ const Value t164149[] = {add(Value(x_70435), u_70436), Value(1.1), Value(0.42), Value(1.3), ({ const Value t164150[] = {shut3_70431}; call(P15_70428, undefined, t164150, uint32_t(1)); }), Value(false)}; invoke(t164148, NM(120), SITE(102320), t164149, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t164151 = B14_70426; ({ const Value t164152[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t164153[] = {wall6_70429}; call(P15_70428, undefined, t164153, uint32_t(1)); })}; invoke(t164151, NM(120), SITE(102321), t164152, uint32_t(5)); }); });
(void)({ const Value t164154 = B14_70426; ({ const Value t164155[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t164156[] = {foot8_70430}; call(P15_70428, undefined, t164156, uint32_t(1)); }), Value(false)}; invoke(t164154, NM(120), SITE(102322), t164155, uint32_t(6)); }); });
(void)({ const Value t164157 = B14_70426; ({ const Value t164158[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof6_70432}; invoke(t164157, NM(581), SITE(102323), t164158, uint32_t(2)); }); });
(void)({ const Value t164159 = B14_70426; ({ const Value t164160[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t164161[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_70428, undefined, t164161, uint32_t(1)); })}; invoke(t164159, NM(120), SITE(102324), t164160, uint32_t(5)); }); });
(void)({ const Value t164162 = T6_70427; ({ const Value t164163[] = {B14_70426}; invoke(t164162, NM(673), SITE(102325), t164163, uint32_t(1)); }); });
{ double f3_70437 = 0.0;
for (; (f3_70437 < 2.0); (f3_70437 = (f3_70437 + 1.0))) {
{ double e_70438 = 0.0;
for (; (e_70438 < 5.0); (e_70438 = (e_70438 + 1.0))) {
{
double x_70439 = ((-8.6) + (e_70438 * 2.35)); double y_70440 = (4.15 + (f3_70437 * 2.35));
(void)({ const Value t164166 = B14_70426; ({ const Value t164167[] = {Value(x_70439), Value(y_70440), Value(1.0), Value(1.35), ({ const Value t164168[] = {K2_70424, T6_70427, add(Value(0.1), ({ const Value t164169[] = {get(i_70425, NM(492), SITE(102326)), Value(e_70438), Value(f3_70437)}; call(G.hash_268, undefined, t164169, uint32_t(3)); }))}; call(G.lit4_2065, undefined, t164168, uint32_t(3)); })}; invoke(t164166, NM(120), SITE(102327), t164167, uint32_t(5)); }); });
(void)({ const Value t164170 = B14_70426; ({ const Value t164171[] = {listed({listed({listed({Value((x_70439 + 0.5)), Value(y_70440)}), listed({Value((x_70439 + 0.5)), Value((y_70440 + 1.35))})})}), Value(0.7)}; invoke(t164170, NM(210), SITE(102328), t164171, uint32_t(2)); }); });
for (Walk t164172(listed({Value((-0.42)), Value(1.0)})); t164172.next();) { Value u_70441 = t164172.now();
(void)({ const Value t164173 = B14_70426; ({ const Value t164174[] = {add(Value(x_70439), u_70441), Value(y_70440), Value(0.42), Value(1.35), ({ const Value t164175[] = {shut3_70431}; call(P15_70428, undefined, t164175, uint32_t(1)); }), Value(false)}; invoke(t164173, NM(120), SITE(102329), t164174, uint32_t(6)); }); });
}
}
} }
} }
Value who3_70433 = ({ const Value t164176[] = {get(K2_70424, NM(500), SITE(102330)), get(i_70425, NM(103), SITE(102331))}; call(G.peopleAt_991, undefined, t164176, uint32_t(2)); });
(void)({ const Value t164177[] = {K2_70424, B14_70426, T6_70427, ({ Value t164178 = listed({TX(11897), TX(11898), ((equal(who3_70433, TX(1157)) || equal(who3_70433, TX(1175))) ? TX(11899) : TX(11900))}); element(t164178, Jmod(double(i32(num(get(i_70425, NM(492), SITE(102332)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_2066, undefined, t164177, uint32_t(8)); });
if (!truthy(get(T6_70427, NM(682), SITE(102333)))) {
{
double w_70442 = (-Jsign(num(({ const Value t164182 = ({ Value t164180; t164180 = ({ const Value t164181 = get(K2_70424, NM(501), SITE(102334)); if (t164181.none()) goto L164179; get(t164181, NM(578), SITE(102335)); }); L164179: t164180; }); truthy(t164182) ? t164182 : Value(1.0); })))); double t_70443 = (num(get(K2_70424, NM(502), SITE(102336))) * 3.0);
Value red_70444 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_70445 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_70446 = (equal(who3_70433, TX(1157)) || equal(who3_70433, TX(1175))); bool south_70447 = (equal(who3_70433, TX(1115)) || equal(who3_70433, TX(760)));
(void)({ const Value t164183 = listed({listed({Value((-11.4)), (south_70447 ? listed({WH_70445, red_70444}) : listed({red_70444, WH_70445, red_70444}))}), listed({Value((-15.0)), (south_70447 ? null : listed({red_70444, WH_70445, red_70444}))})}); ({ const Value t164184[] = {Value(function(w11195, "", 2, {B14_70426, Value(t_70443), Value(w_70442), P15_70428, Value(swiss_70446), red_70444, WH_70445}, 2))}; invoke(t164183, NM(21), SITE(102337), t164184, uint32_t(1)); }); });
(void)({ const Value t164185 = B14_70426; ({ const Value t164186[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t164185, NM(120), SITE(102338), t164186, uint32_t(5)); }); });
{ double e_70465 = 0.0;
for (; (e_70465 < 4.0); (e_70465 = (e_70465 + 1.0))) {
{ double g_70466 = 0.0;
for (; ({ double t164189 = g_70466; (t164189 < (9.0 - e_70465)); }); (g_70466 = (g_70466 + 1.0))) {
(void)({ const Value t164190 = B14_70426; ({ const Value t164191[] = {Value(({ double t164192 = (14.8 + (g_70466 * 0.28)); (t164192 + (e_70465 * 0.14)); })), Value((0.16 + (e_70465 * 0.26))), Value(0.14), ({ const Value t164193[] = {(truthy(double(i32(e_70465) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_70428, undefined, t164193, uint32_t(1)); })}; invoke(t164190, NM(349), SITE(102339), t164191, uint32_t(4)); }); });
} }
} }
if (less(get(K2_70424, NM(613), SITE(102340)), Value(0.4), 0)) {
(void)({ const Value t164194[] = {B14_70426, T6_70427, Value((-19.6)), Value(5.0)}; call(G.bikeRow_2070, undefined, t164194, uint32_t(4)); });
}
}
}
return undefined;
}
// kiosk 62077
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70467 = c[0]; Value i_70468 = c[1]; Value B14_70469 = c[2]; Value T6_70470 = c[3]; 
Value P15_70471 = get(T6_70470, NM(876), SITE(102347)); const Value t164206 = K2_70467; needObject(t164206); Value L5_70472 = get(t164206, NM(207), SITE(102348)); Value tile2_70473 = (truthy(double(i32(num(get(i_70468, NM(492), SITE(102349)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_70474 = ({ Value t164207 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t164207, Jmod(num(get(i_70468, NM(492), SITE(102350))), 3.0)); }); Value green5_70475 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t164208 = B14_70469; ({ const Value t164209[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t164210[] = {ochre_70474}; call(P15_70471, undefined, t164210, uint32_t(1)); })}; invoke(t164208, NM(120), SITE(102351), t164209, uint32_t(5)); }); });
(void)({ const Value t164211 = B14_70469; ({ const Value t164212[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t164213[] = {K2_70467, T6_70470, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top2_2069, undefined, t164213, uint32_t(3)); })}; invoke(t164211, NM(581), SITE(102352), t164212, uint32_t(2)); }); });
(void)({ const Value t164214 = B14_70469; ({ const Value t164215[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t164216[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_70471, undefined, t164216, uint32_t(1)); })}; invoke(t164214, NM(120), SITE(102353), t164215, uint32_t(5)); }); });
{ double f3_70476 = 0.0;
for (; (f3_70476 < 2.0); (f3_70476 = (f3_70476 + 1.0))) {
{ double e_70477 = 0.0;
for (; (e_70477 < 3.0); (e_70477 = (e_70477 + 1.0))) {
{
double x_70478 = (6.9 + (e_70477 * 2.45)); double y_70479 = (1.0 + (f3_70476 * 3.0));
(void)({ const Value t164219 = B14_70469; ({ const Value t164220[] = {Value(x_70478), Value(y_70479), Value(1.0), Value(1.7), ({ const Value t164221[] = {K2_70467, T6_70470, ({ const Value t164222[] = {get(i_70468, NM(492), SITE(102354)), Value(e_70477), Value((f3_70476 + 3.0))}; call(G.hash_268, undefined, t164222, uint32_t(3)); })}; call(G.lit4_2065, undefined, t164221, uint32_t(3)); })}; invoke(t164219, NM(120), SITE(102355), t164220, uint32_t(5)); }); });
for (Walk t164223(listed({Value((-0.46)), Value(1.0)})); t164223.next();) { Value u_70480 = t164223.now();
(void)({ const Value t164224 = B14_70469; ({ const Value t164225[] = {add(Value(x_70478), u_70480), Value(y_70479), Value(0.46), Value(1.7), ({ const Value t164226[] = {green5_70475}; call(P15_70471, undefined, t164226, uint32_t(1)); })}; invoke(t164224, NM(120), SITE(102356), t164225, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t164227 = B14_70469; ({ const Value t164228[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t164229[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_70471, undefined, t164229, uint32_t(1)); })}; invoke(t164227, NM(120), SITE(102357), t164228, uint32_t(5)); }); });
if (less(get(B14_70469, NM(302), SITE(102358)), Value(5.0), 1)) {
(void)({ const Value t164230 = B14_70469; ({ const Value t164231[] = {({ const Value t164232[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_2068, undefined, t164232, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t164230, NM(210), SITE(102359), t164231, uint32_t(4)); }); });
}
(void)({ const Value t164233 = B14_70469; ({ const Value t164234[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t164235[] = {tile2_70473}; call(P15_70471, undefined, t164235, uint32_t(1)); })}; invoke(t164233, NM(120), SITE(102360), t164234, uint32_t(5)); }); });
if (less(get(B14_70469, NM(302), SITE(102361)), Value(6.0), 1)) {
(void)({ const Value t164236 = B14_70469; ({ const Value t164237[] = {({ const Value t164238[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_2068, undefined, t164238, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t164236, NM(210), SITE(102362), t164237, uint32_t(3)); }); });
}
(void)({ const Value t164239 = B14_70469; ({ const Value t164240[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t164241[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_70471, undefined, t164241, uint32_t(1)); })}; invoke(t164239, NM(120), SITE(102363), t164240, uint32_t(5)); }); });
(void)({ const Value t164242 = T6_70470; ({ const Value t164243[] = {B14_70469}; invoke(t164242, NM(673), SITE(102364), t164243, uint32_t(1)); }); });
for (Walk t164244(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t164244.next();) { const Value t164245 = listOf(t164244.now()); Value x_70481 = element(t164245, 0.0); Value y_70482 = element(t164245, 1.0); Value w_70483 = element(t164245, 2.0); Value h4_70484 = element(t164245, 3.0);
for (Walk t164246(listed({listed({x_70481, y_70482, Value(1.0), Value(1.0)}), listed({add(x_70481, w_70483), y_70482, Value((-1.0)), Value(1.0)}), listed({x_70481, add(y_70482, h4_70484), Value(1.0), Value((-1.0))}), listed({add(x_70481, w_70483), add(y_70482, h4_70484), Value((-1.0)), Value((-1.0))})})); t164246.next();) { const Value t164247 = listOf(t164246.now()); Value u_70485 = element(t164247, 0.0); Value v_70486 = element(t164247, 1.0); Value a2_70487 = element(t164247, 2.0); Value b_70488 = element(t164247, 3.0);
(void)({ const Value t164248 = B14_70469; ({ const Value t164249[] = {listed({listed({u_70485, v_70486}), listed({add(u_70485, Value((num(a2_70487) * 0.3))), v_70486}), listed({add(u_70485, Value((num(a2_70487) * 0.09))), add(v_70486, Value((num(b_70488) * 0.09)))}), listed({u_70485, add(v_70486, Value((num(b_70488) * 0.3)))})}), ({ const Value t164250[] = {tile2_70473}; call(P15_70471, undefined, t164250, uint32_t(1)); }), Value(false)}; invoke(t164248, NM(581), SITE(102365), t164249, uint32_t(3)); }); });
}
}
(void)({ const Value t164251 = B14_70469; ({ const Value t164252[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t164253[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_70471, undefined, t164253, uint32_t(1)); })}; invoke(t164251, NM(120), SITE(102366), t164252, uint32_t(5)); }); });
(void)({ const Value t164254[] = {K2_70467, B14_70469, T6_70470, TX(11901), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_2066, undefined, t164254, uint32_t(8)); });
(void)({ const Value t164255 = B14_70469; ({ const Value t164256[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t164257 = K2_70467; ({ const Value t164258[] = {({ const Value t164259 = K2_70467; ({ const Value t164260[] = {({ const Value t164261[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_70471, undefined, t164261, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L5_70472, NM(65), SITE(102367)))))}; invoke(t164259, NM(556), SITE(102368), t164260, uint32_t(3)); }); })}; invoke(t164257, NM(555), SITE(102369), t164258, uint32_t(1)); }); })}; invoke(t164255, NM(120), SITE(102370), t164256, uint32_t(5)); }); });
(void)({ const Value t164262 = B14_70469; ({ const Value t164263[] = {TX(394), Value(5.48), Value(1.45), Value(0.6), ({ const Value t164264 = K2_70467; ({ const Value t164265[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t164264, NM(555), SITE(102371), t164265, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t164262, NM(39), SITE(102372), t164263, uint32_t(7)); }); });
if (!truthy(get(T6_70470, NM(682), SITE(102373)))) {
{
for (Walk t164266(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t164266.next();) { const Value t164267 = listOf(t164266.now()); Value x_70489 = element(t164267, 0.0); Value d_70490 = element(t164267, 1.0);
{
(void)({ const Value t164268 = B14_70469; ({ const Value t164269[] = {listed({listed({listed({x_70489, Value(0.0)}), listed({add(x_70489, Value(0.04)), Value(0.46)})}), listed({listed({add(x_70489, Value(0.46)), Value(0.0)}), listed({add(x_70489, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t164268, NM(210), SITE(102374), t164269, uint32_t(4)); }); });
(void)({ const Value t164270 = B14_70469; ({ const Value t164271[] = {x_70489, Value(0.44), Value(0.5), Value(0.08), ({ const Value t164272[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70471, undefined, t164272, uint32_t(1)); })}; invoke(t164270, NM(120), SITE(102375), t164271, uint32_t(5)); }); });
(void)({ const Value t164273 = B14_70469; ({ const Value t164274[] = {(less(d_70490, Value(0.0), 1) ? x_70489 : add(x_70489, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t164275[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70471, undefined, t164275, uint32_t(1)); })}; invoke(t164273, NM(120), SITE(102376), t164274, uint32_t(5)); }); });
}
}
(void)({ const Value t164276 = B14_70469; ({ const Value t164277[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t164278[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_70471, undefined, t164278, uint32_t(1)); })}; invoke(t164276, NM(120), SITE(102377), t164277, uint32_t(5)); }); });
(void)({ const Value t164279 = B14_70469; ({ const Value t164280[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t164281[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70471, undefined, t164281, uint32_t(1)); })}; invoke(t164279, NM(349), SITE(102378), t164280, uint32_t(4)); }); });
(void)({ const Value t164282 = B14_70469; ({ const Value t164283[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t164284[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70471, undefined, t164284, uint32_t(1)); })}; invoke(t164282, NM(349), SITE(102379), t164283, uint32_t(4)); }); });
(void)({ const Value t164285 = B14_70469; ({ const Value t164286[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t164287[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_70471, undefined, t164287, uint32_t(1)); })}; invoke(t164285, NM(581), SITE(102380), t164286, uint32_t(2)); }); });
(void)({ const Value t164288 = B14_70469; ({ const Value t164289[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t164290[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_70471, undefined, t164290, uint32_t(1)); })}; invoke(t164288, NM(120), SITE(102381), t164289, uint32_t(5)); }); });
}
}
(void)({ const Value t164291[] = {B14_70469, T6_70470, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_2071, undefined, t164291, uint32_t(6)); });
return undefined;
}
// function 62162
Value w11205(const Call& c) { (void)c;     Value v_70520 = c[0]; 
return Value((num(v_70520) * 0.8));
}
// lampOn 62633
Value w11231(const Call& c) { (void)c;     Value q2_70646 = c[0]; Value t164757 = c[1]; if (t164757.undef()) t164757 = Value(0.66); Value k_70647 = t164757; 
return listed({Value((num(element(q2_70646, 0.0)) * num(k_70647))), Value(((num(element(q2_70646, 1.0)) * num(k_70647)) * 0.9)), Value(((num(element(q2_70646, 2.0)) * num(k_70647)) * 0.74))});
}
// function 63755
static Sleeper g11329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71032 = c.fn->held_()[0]; Value S44_71033 = c[0]; 
Value n3_71034 = ({ const Value t166299 = S44_71033; ({ const Value t166300[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166299, NM(1128), SITE(103961), t166300, uint32_t(3)); }); }); Value t_71035 = ({ const Value t166301[] = {S44_71033}; call(G.table3_2131, undefined, t166301, uint32_t(1)); }); Value l_71036 = Value(array()); Value c2_71037 = ({ const Value t166302 = S44_71033; ({ const Value t166303[] = {TX(1746), Value((num(get(S44_71033, NM(7), SITE(103962))) - 1.8)), get(S44_71033, NM(493), SITE(103963)), made(SHAPE(279), {({ const Value t166304 = S44_71033; ({ const Value t166305[] = {TX(1415), TX(1277), TX(570)}; invoke(t166304, NM(1128), SITE(103964), t166305, uint32_t(3)); }); })})}; invoke(t166302, NM(411), SITE(103965), t166303, uint32_t(4)); }); });
(void)({ const bool t166307 = ({ const bool t166306 = true; set(c2_71037, NM(1158), Value(t166306), SITE(103966)); t166306; }); set(t_71035, NM(1158), Value(t166307), SITE(103967)); t166307; });
{ double i_71040 = 0.0;
for (; less(Value(i_71040), n3_71034, 0); (i_71040 = (i_71040 + 1.0))) {
{
Value a2_71041 = ({ const Value t166309 = S44_71033; ({ const Value t166310[] = {({ const Value t166311 = S44_71033; ({ const Value t166312[] = {({ const Value t166313 = get(o_71032, NM(425), SITE(103968)); truthy(t166313) ? t166313 : listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(53), TX(1118)}); })}; invoke(t166311, NM(1128), SITE(103969), t166312, uint32_t(1)); }); }), TX(13)}; invoke(t166309, NM(1129), SITE(103970), t166310, uint32_t(2)); }); });
(void)({ const Value t166314 = a2_71041; const Value t166316 = get(t166314, NM(7), SITE(103971)); const double t166317 = (num(t166316) - (i_71040 * 0.9)); set(t166314, NM(7), Value(t166317), SITE(103972)); t166317; });
(void)({ const Value t166318 = l_71036; ({ const Value t166319[] = {a2_71041}; invoke(t166318, NM(2), SITE(103973), t166319, uint32_t(1)); }); });
}
} }
Value X_71038 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t166320 = S44_71033; ({ Arr* t166321 = array(1); spread(t166321, ({ const Value t166322 = l_71036; ({ const Value t166323[] = {Value(function(w11330, "", 2, {S44_71033, X_71038}, 2))}; invoke(t166322, NM(16), SITE(103974), t166323, uint32_t(1)); }); })); const Value t166321r = invoke(t166320, NM(292), SITE(103975), t166321->a, uint32_t(t166321->n)); keep(t166321); t166321r; }); })});
(void)(co_await Each{({ const Value t166324 = element(l_71036, 0.0); ({ const Value t166325[] = {TX(117), Value(2.4)}; invoke(t166324, NM(1131), SITE(103976), t166325, uint32_t(2)); }); })});
(void)({ const bool t166327 = ({ const bool t166326 = false; set(c2_71037, NM(1158), Value(t166326), SITE(103977)); t166326; }); set(t_71035, NM(1158), Value(t166327), SITE(103978)); t166327; });
Value seats3_71039 = ({ const Value t166328 = l_71036; ({ const Value t166329[] = {Value(function(w11331, "", 2, {X_71038, S44_71033}, 2))}; invoke(t166328, NM(16), SITE(103979), t166329, uint32_t(1)); }); });
{ double r4_71046 = 0.0;
for (; ({ double t166333 = r4_71046; less(Value(t166333), ({ const Value t166331 = S44_71033; ({ const Value t166332[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t166331, NM(1128), SITE(103980), t166332, uint32_t(3)); }); }), 0); }); (r4_71046 = (r4_71046 + 1.0))) {
{
(void)(co_await Each{({ const Value t166334 = S44_71033; ({ Arr* t166335 = array(1); spread(t166335, ({ const Value t166336 = l_71036; ({ const Value t166337[] = {Value(function(w11332, "", 1, {S44_71033, o_71032}, 2))}; invoke(t166336, NM(16), SITE(103981), t166337, uint32_t(1)); }); })); const Value t166335r = invoke(t166334, NM(292), SITE(103982), t166335->a, uint32_t(t166335->n)); keep(t166335); t166335r; }); })});
if (truthy(({ const Value t166338 = S44_71033; ({ const Value t166339[] = {Value(0.35)}; invoke(t166338, NM(124), SITE(103983), t166339, uint32_t(1)); }); }))) {
(void)({ const Value t166340 = S44_71033; ({ const Value t166341[] = {({ const Value t166342 = S44_71033; ({ const Value t166343[] = {TX(1180), TX(1488), TX(1412)}; invoke(t166342, NM(1128), SITE(103984), t166343, uint32_t(3)); }); }), Value((-22.0)), element(l_71036, 0.0)}; invoke(t166340, NM(1113), SITE(103985), t166341, uint32_t(3)); }); });
}
if (truthy(({ const Value t166344 = S44_71033; ({ const Value t166345[] = {Value(0.12)}; invoke(t166344, NM(124), SITE(103986), t166345, uint32_t(1)); }); }))) {
(void)({ const Value t166346 = S44_71033; ({ const Value t166347[] = {TX(1391), Value((-24.0)), element(l_71036, 0.0)}; invoke(t166346, NM(1113), SITE(103987), t166347, uint32_t(3)); }); });
}
if (truthy(({ const Value t166350 = get(o_71032, NM(814), SITE(103988)); !truthy(t166350) ? t166350 : ({ const Value t166348 = S44_71033; ({ const Value t166349[] = {Value(0.3)}; invoke(t166348, NM(124), SITE(103989), t166349, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t166351 = o_71032; ({ const Value t166352[] = {S44_71033, l_71036}; invoke(t166351, NM(814), SITE(103990), t166352, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t166353 = l_71036; ({ const Value t166354[] = {Value(function(w11333, "", 1, {}, 2))}; invoke(t166353, NM(21), SITE(103991), t166354, uint32_t(1)); }); });
(void)({ const Value t166355 = seats3_71039; ({ const Value t166356[] = {Value(function(w11334, "", 1, {}, 2))}; invoke(t166355, NM(21), SITE(103992), t166356, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166357 = S44_71033; ({ Arr* t166358 = array(2); t166358->push(({ const Value t166359 = element(l_71036, 0.0); ({ const Value t166360[] = {TX(117), Value(3.0)}; invoke(t166359, NM(1131), SITE(103993), t166360, uint32_t(2)); }); })); spread(t166358, ({ const Value t166363 = ({ const Value t166361 = l_71036; ({ const Value t166362[] = {Value(1.0)}; invoke(t166361, NM(74), SITE(103994), t166362, uint32_t(1)); }); }); ({ const Value t166364[] = {Value(function(w11335, "", 1, {S44_71033}, 2))}; invoke(t166363, NM(16), SITE(103995), t166364, uint32_t(1)); }); })); const Value t166358r = invoke(t166357, NM(292), SITE(103996), t166358->a, uint32_t(t166358->n)); keep(t166358); t166358r; }); })});
(void)({ const bool t166366 = ({ const bool t166365 = true; set(c2_71037, NM(1135), Value(t166365), SITE(103997)); t166365; }); set(t_71035, NM(1135), Value(t166366), SITE(103998)); t166366; });
(void)(co_await Each{({ const Value t166367 = S44_71033; ({ Arr* t166368 = array(1); spread(t166368, ({ const Value t166369 = l_71036; ({ const Value t166370[] = {Value(function(w11336, "", 1, {}, 2))}; invoke(t166369, NM(16), SITE(103999), t166370, uint32_t(1)); }); })); const Value t166368r = invoke(t166367, NM(292), SITE(104000), t166368->a, uint32_t(t166368->n)); keep(t166368); t166368r; }); })});
co_return undefined;
}
Value w11329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63764
Value w11330(const Call& c) { (void)c;   const Value S44_71033 = c.fn->held_()[0]; const Value X_71038 = c.fn->held_()[1];  Value a2_71042 = c[0]; Value i_71043 = c[1]; 
return ({ const Value t166371 = a2_71042; ({ const Value t166372[] = {({ Value t166373 = get(S44_71033, NM(7), SITE(104001)); add(t166373, element(X_71038, i_71043)); }), ({ Value t166374 = get(S44_71033, NM(493), SITE(104002)); add(t166374, Value((less(i_71043, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t166371, NM(1127), SITE(104003), t166372, uint32_t(2)); }); });
}
// function 63790
Value w11338(const Call& c) { (void)c;   const Value S44_71054 = c.fn->held_()[0]; const Value who3_71055 = c.fn->held_()[1]; const Value from4_71057 = c.fn->held_()[2]; const Value gap3_71058 = c.fn->held_()[3];  Value __71059 = c[0]; Value i_71060 = c[1]; 
Value a2_71061 = ({ const Value t166401 = S44_71054; ({ const Value t166402[] = {(truthy(({ const Value t166406 = global(NM(122), SITE(104023)); ({ const Value t166407[] = {who3_71055}; invoke(t166406, NM(785), SITE(104024), t166407, uint32_t(1)); }); })) ? ({ const Value t166403 = S44_71054; ({ const Value t166404[] = {who3_71055}; invoke(t166403, NM(1128), SITE(104022), t166404, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71055)), TX(543)) ? ({ const Value t166405[] = {S44_71054, i_71060}; call(who3_71055, undefined, t166405, uint32_t(2)); }) : who3_71055)), from4_71057}; invoke(t166401, NM(1129), SITE(104025), t166402, uint32_t(2)); }); });
(void)({ const Value t166408 = a2_71061; const Value t166410 = get(t166408, NM(7), SITE(104026)); const double t166411 = (num(t166410) - ((num(get(a2_71061, NM(370), SITE(104027))) * num(i_71060)) * num(gap3_71058))); set(t166408, NM(7), Value(t166411), SITE(104028)); t166411; });
return a2_71061;
}
// function 66330
Value w11357(const Call& c) { (void)c;   const Value S44_71102 = c.fn->held_()[0];  Value g_71103 = c[0]; 
return ({ const Value t166576 = get(g_71103, NM(1585), SITE(104151)); !truthy(t166576) ? t166576 : Value(({ Value t166575 = get(g_71103, NM(103), SITE(104152)); less(t166575, get(get(S44_71102, NM(1136), SITE(104153)), NM(103), SITE(104154)), 1); })); });
}
// function 68263
static Sleeper g11408(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71257 = c[0]; 
Value a2_71258 = ({ const Value t167651 = S44_71257; ({ const Value t167652[] = {TX(1131)}; invoke(t167651, NM(1129), SITE(104932), t167652, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167653 = a2_71258; ({ const Value t167654[] = {get(S44_71257, NM(7), SITE(104933)), get(S44_71257, NM(493), SITE(104934))}; invoke(t167653, NM(1127), SITE(104935), t167654, uint32_t(2)); }); })});
(void)({ const Value t167655 = S44_71257; ({ const Value t167656[] = {TX(1405), Value((-24.0)), a2_71258}; invoke(t167655, NM(1113), SITE(104936), t167656, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167657 = a2_71258; ({ const Value t167658[] = {TX(1138), Value(2.2)}; invoke(t167657, NM(1131), SITE(104937), t167658, uint32_t(2)); }); })});
if (truthy(({ const Value t167659 = S44_71257; ({ const Value t167660[] = {Value(0.35)}; invoke(t167659, NM(124), SITE(104938), t167660, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167661 = a2_71258; ({ const Value t167662[] = {TX(1209), Value(2.0)}; invoke(t167661, NM(1131), SITE(104939), t167662, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167663 = a2_71258; ({ const Value t167664[] = {TX(1601), Value(1.6)}; invoke(t167663, NM(1131), SITE(104940), t167664, uint32_t(2)); }); })});
(void)({ const Value t167665 = S44_71257; ({ const Value t167666[] = {TX(1438), Value((-16.0)), a2_71258}; invoke(t167665, NM(1113), SITE(104941), t167666, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167667 = a2_71258; ({ const Value t167668[] = {TX(1212), Value(1.6)}; invoke(t167667, NM(1131), SITE(104942), t167668, uint32_t(2)); }); })});
(void)({ const Value t167669 = S44_71257; ({ const Value t167670[] = {TX(1438), Value((-16.0)), a2_71258}; invoke(t167669, NM(1113), SITE(104943), t167670, uint32_t(3)); }); });
}
}
(void)({ const Value t167671 = S44_71257; ({ const Value t167672[] = {TX(1508), Value((-18.0)), a2_71258, Value(0.4)}; invoke(t167671, NM(1113), SITE(104944), t167672, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167673 = a2_71258; ({ const Value t167674[] = {TX(1234), Value(1.8)}; invoke(t167673, NM(1131), SITE(104945), t167674, uint32_t(2)); }); })});
(void)({ const Value t167675 = S44_71257; ({ const Value t167676[] = {TX(1230), Value((-24.0)), a2_71258, Value(0.6)}; invoke(t167675, NM(1113), SITE(104946), t167676, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167677 = a2_71258; ({ const Value t167678[] = {TX(1121), ({ const Value t167679 = S44_71257; ({ const Value t167680[] = {Value(5.0), Value(10.0)}; invoke(t167679, NM(126), SITE(104947), t167680, uint32_t(2)); }); }), made(SHAPE(181), {TX(1140)})}; invoke(t167677, NM(1131), SITE(104948), t167678, uint32_t(3)); }); })});
if (truthy(({ const Value t167681 = S44_71257; ({ const Value t167682[] = {Value(0.15)}; invoke(t167681, NM(124), SITE(104949), t167682, uint32_t(1)); }); }))) {
(void)({ const Value t167683 = S44_71257; ({ const Value t167684[] = {TX(1391), Value((-22.0)), a2_71258}; invoke(t167683, NM(1113), SITE(104950), t167684, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167685 = a2_71258; invoke(t167685, NM(143), SITE(104951), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 69633
static Sleeper g11488(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71516 = c[0]; Value up6_71517 = c[1]; Value t168959 = c[2]; if (t168959.undef()) t168959 = Value(object()); Value o_71518 = t168959; 
Value q2_71519 = ({ Value t168960 = G.FOWL_1913; element(t168960, get(self, NM(1152), SITE(105917))); });
if (!truthy(q2_71519)) {
co_return undefined;
}
Value x02_71520 = get(self, NM(7), SITE(105918)); Value u0_71521 = ({ const Value t168961 = get(self, NM(145), SITE(105919)); truthy(t168961) ? t168961 : Value(0.0); }); Value z0_71522 = get(self, NM(493), SITE(105920)); Value z1_71523 = ({ const Value t168962 = get(o_71518, NM(493), SITE(105921)); !t168962.none() ? t168962 : z0_71522; }); bool sits2_71524 = (!less(get(self, NM(390), SITE(105922)), Value(0.5), 1) && !truthy(get(o_71518, NM(756), SITE(105923)))); Value d_71525 = ({ const Value t168963[] = {Value((num(x_71516) - num(x02_71520))), Value(((num(up6_71517) - num(u0_71521)) * 0.8))}; call(G.hypot5_2191, undefined, t168963, uint32_t(2)); }); Value v_71526 = ({ const Value t168964 = get(o_71518, NM(1110), SITE(105924)); truthy(t168964) ? t168964 : Value((3.4 + (2.2 * Jpow(num(get(q2_71519, NM(527), SITE(105925))), 0.5)))); }); bool land2_71527 = !equal(get(o_71518, NM(104), SITE(105926)), Value(false)); Value sail2_71528 = ({ const bool t168965 = less(get(q2_71519, NM(527), SITE(105927)), Value(1.1), 1); t168965 ? Value(t168965) : get(q2_71519, NM(1046), SITE(105928)); });
(void)({ const bool t168966 = true; set(self, NM(3134), Value(t168966), SITE(105929)); t168966; });
(void)({ const Value t168967 = self; invoke(t168967, NM(780), SITE(105930), nullptr, uint32_t(0)); });
(void)({ const double t168968 = 0.0; set(self, NM(990), Value(t168968), SITE(105931)); t168968; });
if (less(({ const Value t168969[] = {Value((num(x_71516) - num(x02_71520)))}; call(G.abs8_2190, undefined, t168969, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t168970 = (less(x_71516, x02_71520, 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t168970), SITE(105932)); t168970; });
}
(void)({ const Value t168972 = self; Value t168971 = get(t168972, NM(1039), SITE(105933)); if (t168971.none()) { t168971 = get(self, NM(80), SITE(105935)); set(t168972, NM(1039), t168971, SITE(105934)); } t168971; });
Value flap_71529 = Value(function(w11489, "flap", 1, {q2_71519, self}, 2));
if (sits2_71524) {
{ Value t2_71533 = Value(0.0);
for (; less(t2_71533, Value(0.24), 0); ) {
{
(void)(t2_71533 = ({ Value t168974 = t2_71533; add(t168974, (co_await Rest{undefined})); }));
(void)({ const Value t168976 = ({ const Value t168975[] = {Value((num(t2_71533) / 0.2))}; call(G.clamp7_2194, undefined, t168975, uint32_t(1)); }); set(self, NM(877), t168976, SITE(105936)); t168976; });
(void)({ const double t168978 = (0.55 * num(({ const Value t168977[] = {Value((num(t2_71533) / 0.24))}; call(G.clamp7_2194, undefined, t168977, uint32_t(1)); }))); set(self, NM(390), Value(t168978), SITE(105937)); t168978; });
(void)({ const double t168979 = 0.5; set(self, NM(739), Value(t168979), SITE(105938)); t168979; });
(void)({ const double t168980 = 1.2; set(self, NM(1039), Value(t168980), SITE(105939)); t168980; });
}
} }
} else {
(void)({ const double t168981 = 1.0; set(self, NM(390), Value(t168981), SITE(105940)); t168981; });
}
double T6_71530 = (((num(d_71525) / num(v_71526)) + (sits2_71524 ? 0.45 : 0.0)) + (land2_71527 ? 0.55 : 0.0));
Value t_71531 = Value(0.0);
while (less(t_71531, Value(T6_71530), 0)) {
{
Value dt_71534 = (co_await Rest{undefined});
(void)(t_71531 = ({ const Value t168982[] = {Value(T6_71530), add(t_71531, dt_71534)}; call(G.min9_2188, undefined, t168982, uint32_t(2)); }));
double u_71535 = (num(t_71531) / T6_71530); double s2_71536 = ((sits2_71524 && land2_71527) ? ((u_71535 * u_71535) * (3.0 - (2.0 * u_71535))) : (sits2_71524 ? Jpow(u_71535, 1.6) : (land2_71527 ? (1.0 - Jpow((1.0 - u_71535), 1.7)) : u_71535))); double rest5_71537 = (T6_71530 - num(t_71531)); Value brake_71538 = (land2_71527 ? ({ const Value t168983[] = {Value(((0.75 - rest5_71537) / 0.55))}; call(G.clamp7_2194, undefined, t168983, uint32_t(1)); }) : Value(0.0)); Value start3_71539 = (sits2_71524 ? ({ const Value t168984[] = {Value((1.1 - num(t_71531)))}; call(G.clamp7_2194, undefined, t168984, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t168985 = add(x02_71520, Value(((num(x_71516) - num(x02_71520)) * s2_71536))); set(self, NM(7), t168985, SITE(105941)); t168985; });
(void)({ const Value t168986 = add(z0_71522, Value(((num(z1_71523) - num(z0_71522)) * s2_71536))); set(self, NM(493), t168986, SITE(105942)); t168986; });
double rise_71540 = ((land2_71527 && less(up6_71517, u0_71521, 2)) ? (1.0 - Jpow((1.0 - s2_71536), 1.5)) : (land2_71527 ? Jpow(s2_71536, 0.8) : Jpow(s2_71536, (less(up6_71517, u0_71521, 1) ? 1.15 : 1.0))));
(void)({ const Value t168990 = ({ const Value t168987[] = {Value((land2_71527 ? 0.0 : 0.1)), ({ Value t168989 = add(u0_71521, Value(((num(up6_71517) - num(u0_71521)) * rise_71540))); add(t168989, Value((land2_71527 ? ({ double t168988 = (0.44 * num(brake_71538)); (t168988 * (1.0 - num(brake_71538))); }) : 0.0))); })}; call(G.max9_2189, undefined, t168987, uint32_t(2)); }); set(self, NM(145), t168990, SITE(105943)); t168990; });
(void)({ const Value t168994 = ({ const Value t168991[] = {Value(1.0), ({ Value t168993 = ({ const Value t168992 = get(self, NM(390), SITE(105944)); truthy(t168992) ? t168992 : Value(0.0); }); add(t168993, Value((num(dt_71534) / 0.2))); })}; call(G.min9_2188, undefined, t168991, uint32_t(2)); }); set(self, NM(390), t168994, SITE(105945)); t168994; });
(void)({ const Value t168998 = ({ const Value t168995[] = {Value(0.0), Value(({ Value t168997 = ({ const Value t168996 = get(self, NM(877), SITE(105946)); truthy(t168996) ? t168996 : Value(0.0); }); (num(t168997) - (num(dt_71534) / 0.15)); }))}; call(G.max9_2189, undefined, t168995, uint32_t(2)); }); set(self, NM(877), t168998, SITE(105947)); t168998; });
(void)({ const double t168999 = (less(up6_71517, u0_71521, 1) ? (0.3 + (0.7 * num(start3_71539))) : (num(start3_71539) * 0.6)); set(self, NM(1034), Value(t168999), SITE(105948)); t168999; });
(void)({ const double t169001 = ({ double t169000 = (num(brake_71538) * num(brake_71538)); (t169000 * (3.0 - (2.0 * num(brake_71538)))); }); set(self, NM(1033), Value(t169001), SITE(105949)); t169001; });
double want_71541 = (less(start3_71539, Value(0.1), 1) ? 1.0 : (less(brake_71538, Value(0.05), 1) ? 0.6 : (less(up6_71517, add(u0_71521, Value(1.0)), 1) ? 0.85 : (truthy(sail2_71528) ? (({ double t169003 = std::sin(num(({ double t169002 = (num(t_71531) * 1.5); add(Value(t169002), get(self, NM(80), SITE(105950))); }))); (t169003 > (less(up6_71517, Value((num(u0_71521) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t169009 = ({ Value t169008 = ({ const Value t169004 = get(self, NM(739), SITE(105951)); !t169004.none() ? t169004 : Value(want_71541); }); add(t169008, Value(({ double t169007 = (want_71541 - num(({ const Value t169005 = get(self, NM(739), SITE(105952)); !t169005.none() ? t169005 : Value(want_71541); }))); (t169007 * num(({ const Value t169006[] = {Value(1.0), Value((num(dt_71534) * 7.0))}; call(G.min9_2188, undefined, t169006, uint32_t(2)); }))); }))); }); set(self, NM(739), t169009, SITE(105953)); t169009; });
(void)({ const Value t169012 = (less(brake_71538, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t169010[] = {Value((num(brake_71538) * 1.6))}; call(G.clamp7_2194, undefined, t169010, uint32_t(1)); }))))) : (sits2_71524 ? ({ const Value t169011[] = {Value((num(t_71531) / 0.5))}; call(G.clamp7_2194, undefined, t169011, uint32_t(1)); }) : Value(1.0))); set(self, NM(258), t169012, SITE(105954)); t169012; });
(void)({ const Value t169013[] = {dt_71534}; call(flap_71529, undefined, t169013, uint32_t(1)); });
}
}
if (!land2_71527) {
{
(void)({ const Value t169014 = x_71516; set(self, NM(7), t169014, SITE(105955)); t169014; });
(void)({ const Value t169015 = up6_71517; set(self, NM(145), t169015, SITE(105956)); t169015; });
co_return undefined;
}
}
(void)({ const Value t169016 = up6_71517; set(self, NM(145), t169016, SITE(105957)); t169016; });
(void)({ const double t169017 = 0.0; set(self, NM(258), Value(t169017), SITE(105958)); t169017; });
(void)({ const double t169018 = 0.0; set(self, NM(1034), Value(t169018), SITE(105959)); t169018; });
{ Value t2_71542 = Value(0.0);
for (; less(t2_71542, Value(0.62), 0); ) {
{
Value dt_71543 = (co_await Rest{undefined});
(void)(t2_71542 = add(t2_71542, dt_71543));
(void)({ const Value t169022 = ({ const Value t169020[] = {Value(0.0), Value(({ Value t169021 = get(self, NM(1033), SITE(105960)); (num(t169021) - (num(dt_71543) / 0.16)); }))}; call(G.max9_2189, undefined, t169020, uint32_t(2)); }); set(self, NM(1033), t169022, SITE(105961)); t169022; });
(void)({ const double t169025 = (0.7 * std::sin(({ Value t169024 = G.PI8_2192; (num(t169024) * num(({ const Value t169023[] = {Value((num(t2_71542) / 0.4))}; call(G.clamp7_2194, undefined, t169023, uint32_t(1)); }))); }))); set(self, NM(877), Value(t169025), SITE(105962)); t169025; });
(void)({ const double t169027 = (1.0 - num(({ const Value t169026[] = {Value(((num(t2_71542) - 0.16) / 0.44))}; call(G.clamp7_2194, undefined, t169026, uint32_t(1)); }))); set(self, NM(390), Value(t169027), SITE(105963)); t169027; });
(void)({ const double t169028 = 0.25; set(self, NM(739), Value(t169028), SITE(105964)); t169028; });
(void)({ const double t169029 = 1.4; set(self, NM(1039), Value(t169029), SITE(105965)); t169029; });
}
} }
(void)({ const double t169032 = ({ const double t169031 = ({ const double t169030 = 0.0; set(self, NM(1033), Value(t169030), SITE(105966)); t169030; }); set(self, NM(877), Value(t169031), SITE(105967)); t169031; }); set(self, NM(390), Value(t169032), SITE(105968)); t169032; });
(void)({ const Value t169033 = ({ 0.0; undefined; }); set(self, NM(258), t169033, SITE(105969)); t169033; });
(void)({ const bool t169034 = false; set(self, NM(3134), Value(t169034), SITE(105970)); t169034; });
co_return undefined;
}
Value w11488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// kite 70943
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72478 = c[0]; Value a2_72479 = c[1]; Value x_72480 = c[2]; Value y_72481 = c[3]; Value m3_72482 = c[4]; Value t_72483 = c[5]; Value line10_72484 = c[6]; 
Value P15_72485 = ({ const Value t171105[] = {K2_72478, a2_72479, x_72480, y_72481, m3_72482, line10_72484}; call(G.pen2_2212, undefined, t171105, uint32_t(6)); }); double s2_72486 = std::sin((num(get(K2_72478, NM(502), SITE(107598))) * 1.4)); double X_72487 = (2.6 + (0.5 * s2_72486)); double Y_72488 = (4.2 + (0.3 * std::cos((num(get(K2_72478, NM(502), SITE(107599))) * 1.9))));
(void)({ const Value t171106 = P15_72485; ({ const Value t171107[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_72487), Value(Y_72488)})}), ({ const Value t171108 = K2_72478; ({ const Value t171109[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t171108, NM(555), SITE(107600), t171109, uint32_t(2)); }); }), Value(0.008)}; invoke(t171106, NM(49), SITE(107601), t171107, uint32_t(3)); }); });
(void)({ const Value t171110 = P15_72485; ({ const Value t171111[] = {listed({listed({Value(X_72487), Value((Y_72488 + 0.45))}), listed({Value((X_72487 + 0.3)), Value(Y_72488)}), listed({Value(X_72487), Value((Y_72488 - 0.5))}), listed({Value((X_72487 - 0.3)), Value(Y_72488)})}), ({ const Value t171112[] = {TX(1284)}; call(t_72483, undefined, t171112, uint32_t(1)); })}; invoke(t171110, NM(581), SITE(107602), t171111, uint32_t(2)); }); });
(void)({ const Value t171113 = P15_72485; ({ const Value t171114[] = {listed({listed({Value(X_72487), Value((Y_72488 - 0.5))}), listed({Value(((X_72487 - 0.25) + (0.1 * s2_72486))), Value((Y_72488 - 0.95))}), listed({Value((X_72487 - 0.1)), Value((Y_72488 - 1.4))})}), ({ const Value t171115[] = {TX(846)}; call(t_72483, undefined, t171115, uint32_t(1)); })}; invoke(t171113, NM(49), SITE(107603), t171114, uint32_t(2)); }); });
return undefined;
}
// function 71056
Value w11714(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st6_72554 = c.fn->held_()[0];  const Value t171339 = listOf(c[0]); Value k2_72570 = element(t171339, 0.0); 
Value K3_72571 = element(G.KIND8_2216, k2_72570);
return Value((((!truthy(({ const Value t171340 = get(self, NM(1286), SITE(107795)); ({ const Value t171341[] = {k2_72570}; invoke(t171340, NM(443), SITE(107796), t171341, uint32_t(1)); }); })) && (truthy(get(K3_72571, NM(1196), SITE(107801))) ? (({ Value t171342 = get(st6_72554, NM(65), SITE(107797)); less(t171342, Value((equal(k2_72570, TX(12010)) ? 1.1 : 0.35)), 0); }) && less(get(st6_72554, NM(489), SITE(107798)), Value(0.1), 0)) : (less(get(st6_72554, NM(65), SITE(107799)), Value(0.5), 0) && less(get(st6_72554, NM(489), SITE(107800)), Value(0.3), 0)))) && ((!equal(k2_72570, TX(2029)) || less(get(st6_72554, NM(583), SITE(107802)), Value(0.25), 1)) || (less(get(st6_72554, NM(1475), SITE(107803)), Value(0.3), 0) && less(get(st6_72554, NM(1475), SITE(107804)), Value(0.05), 1)))) && ((!equal(k2_72570, TX(11642)) && !equal(k2_72570, TX(12011))) || less(get(st6_72554, NM(1475), SITE(107805)), Value(0.55), 1))));
}
// spot 72169
Value w11740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_72704 = c[0]; 
Value q2_72705 = ({ const Value t171861 = get(self, NM(1022), SITE(108167)); ({ const Value t171862[] = {n3_72704}; invoke(t171861, NM(75), SITE(108168), t171862, uint32_t(1)); }); });
if (({ Value t171863 = q2_72705; !equal(t171863, ({ 0.0; undefined; })); })) {
return q2_72705;
}
(void)(q2_72705 = null);
Value w_72706 = get(self, NM(4), SITE(108169)); Value H7_72707 = get(get(w_72706, NM(104), SITE(108170)), NM(2985), SITE(108171));
if (truthy(({ const Value t171864 = H7_72707; !truthy(t171864) ? t171864 : Value(less(n3_72704, Value(0.0), 1)); }))) {
{ double i_72711 = 0.0;
for (; ((i_72711 < 5.0) && !truthy(q2_72705)); (i_72711 = (i_72711 + 1.0))) {
{
double s2_72712 = ({ Value t171867 = ({ Value t171866 = add(n3_72704, Value(0.08)); add(t171866, Value((0.84 * num(f11741(1.0, i_72711, w_72706, n3_72704))))); }); (num(t171867) * G.CELL8_2237); }); Value c2_72713 = ({ const Value t171868 = w_72706; ({ const Value t171869[] = {Value(s2_72712)}; invoke(t171868, NM(480), SITE(108172), t171869, uint32_t(1)); }); }); Value R6_72714 = ({ Value t171870 = get(get(w_72706, NM(104), SITE(108173)), NM(675), SITE(108174)); element(t171870, get(c2_72713, NM(199), SITE(108175))); });
if (truthy(({ const bool t171873 = (({ Value t171872 = f11741(2.0, MISSING, w_72706, n3_72704); less(t171872, ({ const Value t171871 = get(R6_72714, NM(732), SITE(108176)); truthy(t171871) ? t171871 : Value(0.0); }), 1); }) || !truthy(element(H7_72707, get(c2_72713, NM(199), SITE(108177))))); t171873 ? Value(t171873) : get(R6_72714, NM(706), SITE(108178)); }))) {
break;
}
if (truthy(({ const Value t171891 = ({ const Value t171886 = ({ const Value t171881 = ({ const Value t171874 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t171875[] = {Value(function(w11742, "", 1, {w_72706, Value(s2_72712)}, 2))}; invoke(t171874, NM(597), SITE(108179), t171875, uint32_t(1)); }); }); !truthy(t171881) ? t171881 : Value(!truthy(({ Value t171877; t171877 = ({ const Value t171878 = self; const Value t171879 = get(t171878, NM(621), SITE(108180)); if (t171879.none()) goto L171876; ({ const Value t171880[] = {Value((s2_72712 - 45.0)), Value((s2_72712 + 45.0))}; call(t171879, t171878, t171880, uint32_t(2)); }); }); L171876: t171877; }))); }); !truthy(t171886) ? t171886 : Value(!truthy(({ const Value t171884 = ({ const Value t171882 = w_72706; ({ const Value t171883[] = {Value((s2_72712 - 420.0)), Value((s2_72712 + 420.0))}; invoke(t171882, NM(100), SITE(108181), t171883, uint32_t(2)); }); }); ({ const Value t171885[] = {Value(function(w11743, "", 1, {Value(s2_72712)}, 2))}; invoke(t171884, NM(73), SITE(108182), t171885, uint32_t(1)); }); }))); }); !truthy(t171891) ? t171891 : Value(!truthy(({ const Value t171889 = ({ const Value t171887 = w_72706; ({ const Value t171888[] = {Value((s2_72712 - 9000.0)), Value((s2_72712 + 60.0))}; invoke(t171887, NM(100), SITE(108183), t171888, uint32_t(2)); }); }); ({ const Value t171890[] = {Value(function(w11744, "", 1, {Value(s2_72712)}, 2))}; invoke(t171889, NM(73), SITE(108184), t171890, uint32_t(1)); }); }))); }))) {
(void)(q2_72705 = made(SHAPE(1815), {Value(s2_72712), n3_72704, get(c2_72713, NM(199), SITE(108185))}));
}
}
} }
}
if (less(get(get(self, NM(1022), SITE(108186)), NM(111), SITE(108187)), Value(400.0), 1)) {
(void)({ const Value t171892 = get(self, NM(1022), SITE(108188)); invoke(t171892, NM(530), SITE(108189), nullptr, uint32_t(0)); });
}
(void)({ const Value t171893 = get(self, NM(1022), SITE(108190)); ({ const Value t171894[] = {n3_72704, q2_72705}; invoke(t171893, NM(76), SITE(108191), t171894, uint32_t(2)); }); });
return q2_72705;
}
// function 73109
Value w11874(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73157 = c.fn->held_()[0]; const Value ph_73154 = c.fn->held_()[1]; const Value C7_73158 = c.fn->held_()[2]; const Value P15_73156 = c.fn->held_()[3]; const double turn8_73159 = num(c.fn->held_()[4]); const Value W9_73152 = c.fn->held_()[5];  Value x_73161 = c[0]; Value y_73162 = c[1]; 
Value m3_73163 = ({ const Value t172661[] = {add(Value((num(x_73161) * 0.4)), s2_73157), Value(({ double t172662 = (num(y_73162) * 0.4); (t172662 + (num(ph_73154) * 0.01)); }))}; call(G.fb_2264, undefined, t172661, uint32_t(2)); }); Value f3_73164 = ({ const Value t172663[] = {Value((num(x_73161) * 1.3)), add(Value((num(y_73162) * 1.3)), s2_73157)}; call(G.fb_2264, undefined, t172663, uint32_t(2)); }); Value f22_73165 = ({ const Value t172664[] = {Value((num(x_73161) * 3.2)), add(Value((num(y_73162) * 3.2)), s2_73157)}; call(G.fb_2264, undefined, t172664, uint32_t(2)); });
Value X_73166 = add(x_73161, Value((0.03 * num(m3_73163)))); Value Y_73167 = add(y_73162, Value((0.015 * num(f3_73164))));
for (Walk t172665(C7_73158); t172665.next();) { const Value t172666 = listOf(t172665.now()); Value cx_73171 = element(t172666, 0.0); Value cy_73172 = element(t172666, 1.0); Value k_73173 = element(t172666, 2.0);
{
double dx_73174 = (num(X_73166) - num(cx_73171)); double dy_73175 = ((num(Y_73167) - num(cy_73172)) * 1.1); double d2_73176 = (((dx_73174 * dx_73174) + (dy_73175 * dy_73175)) / (((num(P15_73156) * num(P15_73156)) * 0.1) * num(k_73173)));
if ((d2_73176 < 6.0)) {
{
double a2_73177 = (((-turn8_73159) * num(k_73173)) * std::exp((-d2_73176))); double ca_73178 = std::cos(a2_73177); double sa_73179 = std::sin(a2_73177);
(void)(X_73166 = Value((num(add(cx_73171, Value((dx_73174 * ca_73178)))) - (dy_73175 * sa_73179))));
(void)(Y_73167 = add(cy_73172, Value((((dx_73174 * sa_73179) + (dy_73175 * ca_73178)) / 1.1))));
}
}
}
}
Value e_73168 = ({ const Value t172667[] = {Value(({ double t172668 = Jmin(num(x_73161), (num(W9_73152) - num(x_73161))); (t172668 / (num(W9_73152) * 0.2)); }))}; call(G.clamp4_264, undefined, t172667, uint32_t(1)); }); double d_73169 = ({ double t172671 = ({ double t172670 = (({ double t172669 = (0.54 + (0.05 * num(m3_73163))); (t172669 - num(Y_73167)); }) * 5.0); (t172670 + (0.35 * num(f3_73164))); }); (t172671 + (0.2 * num(f22_73165))); }); double b_73170 = ({ double t172672 = (0.2 + (0.08 * num(m3_73163))); (t172672 + (0.03 * num(f3_73164))); });
(void)(G.A_2266 = Value(({ double t172679 = ({ double t172677 = ({ Value t172675 = ({ const Value t172673[] = {Value(d_73169), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t172673, uint32_t(3)); }); (num(t172675) * num(({ const Value t172674[] = {y_73162, Value((b_73170 - 0.07)), Value((b_73170 + 0.09))}; call(G.ease_267, undefined, t172674, uint32_t(3)); }))); }); (t172677 * num(({ const Value t172676[] = {e_73168}; call(G.S11_2255, undefined, t172676, uint32_t(1)); }))); }); (t172679 * num(({ const Value t172678[] = {Value((0.95 + (0.5 * num(m3_73163))))}; call(G.clamp4_264, undefined, t172678, uint32_t(1)); }))); })));
(void)(G.H3_2267 = Value(({ double t172683 = ({ double t172681 = (0.1 * num(({ const Value t172680[] = {Value(d_73169), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t172680, uint32_t(3)); }))); (t172681 + (0.02 * num(f3_73164))); }); (t172683 + (0.012 * num(({ const Value t172682[] = {Value((num(x_73161) * 0.8)), Value((num(y_73162) * 0.8))}; call(G.wo_2265, undefined, t172682, uint32_t(2)); })))); })));
(void)(G.O_2268 = ({ const Value t172684[] = {Value(({ double t172686 = (0.62 - (1.0 * (num(y_73162) - 0.2))); (t172686 + (0.22 * num(({ const Value t172685[] = {Value(d_73169), Value(0.5), Value(2.4)}; call(G.ease_267, undefined, t172685, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t172684, uint32_t(1)); }));
return undefined;
}
// small 74013
Value w11932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73592 = c[0]; Value want_73593 = c[1]; Value in__73594 = c[2]; Value swift_73595 = c[3]; 
if ((less(want_73593, Value(0.0), 2) && !truthy(({ const Value t173282 = get(self, NM(1309), SITE(108780)); ({ const Value t173283[] = {id_73592}; invoke(t173282, NM(84), SITE(108781), t173283, uint32_t(1)); }); })))) {
return Value(0.0);
}
Value q2_73596 = ({ const Value t173284 = self; ({ const Value t173285[] = {id_73592}; invoke(t173284, NM(1310), SITE(108782), t173285, uint32_t(1)); }); });
if (truthy(({ const Value t173288 = ({ const Value t173286 = get(self, NM(485), SITE(108783)); truthy(t173286) ? t173286 : Value(!truthy(in__73594)); }); truthy(t173288) ? t173288 : ({ const bool t173287 = less(get(q2_73596, NM(296), SITE(108784)), Value(0.0), 0); !t173287 ? Value(t173287) : get(self, NM(3165), SITE(108785)); }); }))) {
(void)({ const Value t173289 = want_73593; set(q2_73596, NM(296), t173289, SITE(108786)); t173289; });
} else {
{
double e_73597 = ({ Value t173291 = get(self, NM(1307), SITE(108787)); (num(t173291) / num(get(({ Value t173290 = G.PACE2_2328; element(t173290, (truthy(swift_73595) ? TX(752) : TX(5063))); }), NM(461), SITE(108788)))); });
(void)({ const double t173292 = Jmax(0.0, num(get(q2_73596, NM(296), SITE(108789)))); set(q2_73596, NM(296), Value(t173292), SITE(108790)); t173292; });
(void)({ const Value t173293 = q2_73596; const Value t173295 = get(t173293, NM(296), SITE(108791)); const Value t173296 = add(t173295, ({ const Value t173297[] = {Value((num(want_73593) - num(get(q2_73596, NM(296), SITE(108792))))), Value((-e_73597)), Value(e_73597)}; call(G.clamp4_264, undefined, t173297, uint32_t(3)); })); set(t173293, NM(296), t173296, SITE(108793)); t173296; });
}
}
return get(q2_73596, NM(296), SITE(108794));
}
// heavenOf 74385
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value w_73719 = c[0]; 
Value h4_73720 = ({ const Value t173748 = G.heavens2_2334; ({ const Value t173749[] = {w_73719}; invoke(t173748, NM(75), SITE(109328), t173749, uint32_t(1)); }); });
if (!truthy(h4_73720)) {
(void)({ const Value t173750 = G.heavens2_2334; ({ const Value t173751[] = {w_73719, (h4_73720 = ({ const Value t173752[] = {w_73719}; construct(G.Heaven_2333, t173752, uint32_t(1)); }))}; invoke(t173750, NM(76), SITE(109329), t173751, uint32_t(2)); }); });
}
return h4_73720;
}
// when 75580
Value w12011(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74006 = c[0]; 
return ({ const Value t174818[] = {get(q2_74006, NM(268), SITE(110281)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t174818, uint32_t(3)); });
}
// pieces 76291
Value w12068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74273 = c[0]; Value A3_74274 = c[1]; 
Value out10_74275 = Value(array()); const Value t175887 = K2_74273; needObject(t175887); Value here3_74276 = get(t175887, NM(501), SITE(111078)); Value world_74277 = get(t175887, NM(500), SITE(111079)); Value time_74278 = get(t175887, NM(502), SITE(111080));
if (truthy(get(here3_74276, NM(720), SITE(111081)))) {
return out10_74275;
}
for (Walk t175888(get(self, NM(117), SITE(111082))); t175888.next();) { Value e_74279 = t175888.now();
if (less(get(e_74279, NM(493), SITE(111083)), Value(45.0), 0)) {
(void)({ const Value t175889 = out10_74275; ({ const Value t175890[] = {listed({get(e_74279, NM(493), SITE(111084)), Value(function(w12069, "", 0, {K2_74273, e_74279, self}, 2))})}; invoke(t175889, NM(2), SITE(111085), t175890, uint32_t(1)); }); });
}
}
for (Walk t175891(get(A3_74274, NM(1186), SITE(111086))); t175891.next();) { Value o_74280 = t175891.now();
if (!truthy(get(o_74280, NM(442), SITE(111087)))) {
{
Value z_74281 = ({ const Value t175892 = A3_74274; ({ const Value t175893[] = {o_74280}; invoke(t175892, NM(1517), SITE(111088), t175893, uint32_t(1)); }); });
(void)({ const Value t175894 = out10_74275; ({ const Value t175895[] = {listed({Value((num(z_74281) - 0.015)), Value(function(w12070, "", 0, {K2_74273, o_74280, z_74281, self}, 2))})}; invoke(t175894, NM(2), SITE(111089), t175895, uint32_t(1)); }); });
}
}
}
(void)({ const Value t175896 = self; ({ const Value t175897[] = {K2_74273, out10_74275}; invoke(t175896, NM(3219), SITE(111090), t175897, uint32_t(2)); }); });
(void)({ const Value t175898 = self; ({ const Value t175899[] = {K2_74273, out10_74275}; invoke(t175898, NM(3220), SITE(111091), t175899, uint32_t(2)); }); });
return out10_74275;
}
// bend 76666
Value w12102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74489 = c[0]; Value i_74490 = c[1]; Value name_74491 = c[2]; 
Value W9_74492 = get(self, NM(997), SITE(111529));
if ((!truthy(get(W9_74492, NM(3198), SITE(111530))) || !truthy(get(self, NM(2488), SITE(111531))))) {
return Value(0.0);
}
double d_74493 = (truthy(get(self, NM(1494), SITE(111536))) ? ({ Value t176404 = ({ double t176403 = ({ double t176402 = (num(x_74489) - num(get(self, NM(58), SITE(111532)))); (t176402 / num(get(self, NM(1494), SITE(111533)))); }); add(Value(t176403), get(self, NM(103), SITE(111534))); }); (num(t176404) - num(get(W9_74492, NM(103), SITE(111535)))); }) : 0.0); Value own9_74494 = ({ const Value t176405[] = {Value((num(i_74490) * 0.618034))}; call(G.frac2_2387, undefined, t176405, uint32_t(1)); }); double u_74495 = ({ Value t176409 = get(W9_74492, NM(1386), SITE(111537)); (num(t176409) * (1.0 + ({ Value t176408 = get(W9_74492, NM(1919), SITE(111538)); (num(t176408) * num(({ const Value t176406 = W9_74492; ({ const Value t176407[] = {Value((d_74493 * num(get(self, NM(993), SITE(111539)))))}; invoke(t176406, NM(3198), SITE(111540), t176407, uint32_t(1)); }); }))); }))); }); double q2_74496 = ((0.0006 * u_74495) * u_74495); double l_74497 = (q2_74496 / (1.0 + (3.6 * q2_74496))); Value soft_2_74498 = ({ const Value t176410 = element(G.STIFF_2392, name_74491); !t176410.none() ? t176410 : Value(0.8); }); double t_74499 = ({ double t176412 = ({ Value t176411 = get(self, NM(502), SITE(111541)); (num(t176411) * (less(soft_2_74498, Value(0.52), 0) ? 2.8 : 1.7)); }); (t176412 * (0.85 + (0.3 * num(own9_74494)))); });
if (((q2_74496 * num(soft_2_74498)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t176415 = ({ double t176413 = (l_74497 * num(soft_2_74498)); (t176413 * num(get(self, NM(2910), SITE(111542)))); }); (t176415 * ({ double t176414 = (1.0 + ((0.42 - (0.6 * l_74497)) * std::sin((t_74499 + (num(i_74490) * 2.4))))); (t176414 + (0.06 * std::sin(((t_74499 * 2.3) + (num(i_74490) * 5.1))))); })); }));
}
// function 79324
Value w12351(const Call& c) { (void)c;   Box* seed2_75986 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_75986->v = Value(({ Value t179346 = seed2_75986->v; double(i32(num(t179346)) ^ i32(double(int32_t(u32(num(seed2_75986->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_75986->v = Value(({ Value t179347 = seed2_75986->v; double(i32(num(t179347)) ^ i32(double(u32(num(seed2_75986->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_75986->v = Value(({ Value t179348 = seed2_75986->v; double(i32(num(t179348)) ^ i32(double(int32_t(u32(num(seed2_75986->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_75986->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// stutter 80730
Value w12421(const Call& c) { Globals& G = *now_; (void)c;     Value u_76430 = c[0]; 
return Value((less(u_76430, Value(0.0), 2) ? 0.0 : (less(u_76430, Value(1.0), 3) ? 1.0 : (less(u_76430, Value(0.22), 0) ? (num(({ const Value t180163[] = {Value((num(u_76430) / 0.22))}; call(G.S12_2591, undefined, t180163, uint32_t(1)); })) * 0.5) : (less(u_76430, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t180164[] = {Value(((num(u_76430) - 0.22) / 0.18))}; call(G.S12_2591, undefined, t180164, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t180165[] = {Value(((num(u_76430) - 0.4) / 0.6))}; call(G.S12_2591, undefined, t180165, uint32_t(1)); })))))))));
}
// window_ 80733
Value w12424(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76436 = c[0]; Value h4_76437 = c[1]; Value r4_76438 = c[2]; Value p_76439 = c[3]; 
(void)(h4_76437 = Value(Jmod((Jmod(num(h4_76437), 24.0) + 24.0), 24.0)));
Value d_76440 = ({ const Value t180172[] = {get(L5_76436, NM(630), SITE(114130)), p_76439, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_2590, undefined, t180172, uint32_t(5)); });
if (less(d_76440, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r4_76438, Value(0.968), 1)) {
return d_76440;
}
if (less(r4_76438, Value(0.8), 1)) {
return Value(0.0);
}
double w_76441 = (1.0 / 50.0); double on14_76442 = (16.4 + (3.6 * num(({ const Value t180173[] = {Value(({ double t180174 = (num(r4_76438) * 7.31); (t180174 + (num(p_76439) * 0.37)); }))}; call(G.frac3_2596, undefined, t180173, uint32_t(1)); })))); double off3_76443 = (21.0 + (3.1 * num(({ const Value t180175[] = {({ const Value t180176[] = {Value(({ double t180177 = (num(p_76439) * 5.17); (t180177 + (num(r4_76438) * 2.3)); }))}; call(G.frac3_2596, undefined, t180176, uint32_t(1)); })}; call(G.S12_2591, undefined, t180175, uint32_t(1)); })))); double e_76444 = ({ double t180184 = ({ Value t180180 = ({ const Value t180178[] = {Value(((num(h4_76437) - on14_76442) / w_76441))}; call(G.clamp4_264, undefined, t180178, uint32_t(1)); }); (num(t180180) * num(({ const Value t180179[] = {Value(((off3_76443 - num(h4_76437)) / w_76441))}; call(G.clamp4_264, undefined, t180179, uint32_t(1)); }))); }); (t180184 + ({ Value t180183 = ({ const Value t180181[] = {Value(((num(add(h4_76437, Value(24.0))) - on14_76442) / w_76441))}; call(G.clamp4_264, undefined, t180181, uint32_t(1)); }); (num(t180183) * num(({ const Value t180182[] = {Value((((off3_76443 - num(h4_76437)) - 24.0) / w_76441))}; call(G.clamp4_264, undefined, t180182, uint32_t(1)); }))); })); }); double m0_76445 = (4.9 + (2.2 * num(({ const Value t180185[] = {Value((num(r4_76438) * 13.7))}; call(G.frac3_2596, undefined, t180185, uint32_t(1)); })))); double m3_76446 = ((Jmod((num(r4_76438) * 10.0), 1.0) < 0.62) ? ({ Value t180189 = ({ const Value t180186[] = {Value(((num(h4_76437) - m0_76445) / w_76441))}; call(G.clamp4_264, undefined, t180186, uint32_t(1)); }); (num(t180189) * num(({ const Value t180187[] = {Value((({ double t180188 = ((m0_76445 + 0.5) + (1.4 * num(p_76439))); (t180188 - num(h4_76437)); }) / w_76441))}; call(G.clamp4_264, undefined, t180187, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_76440) * Jmax(e_76444, m3_76446)));
}
// dyke 81383
Value w12462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76656 = c[0]; 
return ({ const Value t180691[] = {({ const Value t180692[] = {get(get(self, NM(4), SITE(114482)), NM(492), SITE(114483)), Value(625.0), Value((num(X_76656) / 2100.0))}; call(G.noise_269, undefined, t180692, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_267, undefined, t180691, uint32_t(3)); });
}
// bush 81675
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76863 = c[0]; 
Value l_76864 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_76865 = (3.0 + Jmod(num(s2_76863), 3.0)); double p_76866 = (num(({ const Value t181123[] = {s2_76863, Value(7.0)}; call(G.hash_268, undefined, t181123, uint32_t(2)); })) * 0.8); double tilt2_76867 = ((num(({ const Value t181124[] = {s2_76863, Value(8.0)}; call(G.hash_268, undefined, t181124, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_76868 = 0.0;
for (; (i_76868 <= 16.0); (i_76868 = (i_76868 + 1.0))) {
{
double a2_76869 = (M_PI * (1.0 - (i_76868 / 16.0))); double r4_76870 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_76865 * a2_76869) + p_76866))))) + (0.05 * (num(({ const Value t181126[] = {s2_76863, Value(i_76868)}; call(G.hash_268, undefined, t181126, uint32_t(2)); })) - 0.5)));
(void)({ const Value t181127 = l_76864; ({ const Value t181128[] = {listed({Value(((std::cos(a2_76869) * r4_76870) * 0.66)), Value((((Jpow(std::sin(a2_76869), 0.7) * r4_76870) * (0.92 + (tilt2_76867 * std::cos(a2_76869)))) + 0.02))})}; invoke(t181127, NM(2), SITE(114782), t181128, uint32_t(1)); }); });
}
} }
(void)({ const Value t181129 = l_76864; ({ const Value t181130[] = {listed({Value(0.5), Value(0.0)})}; invoke(t181129, NM(2), SITE(114783), t181130, uint32_t(1)); }); });
return l_76864;
}
// function 81730
Value w12499(const Call& c) { (void)c;     Value q2_76919 = c[0]; 
return element(q2_76919, 3.0);
}
// frac_ 81892
Value w12521(const Call& c) { (void)c;     Value x_77006 = c[0]; 
return Value((num(x_77006) - std::floor(num(x_77006))));
}
// villa 86911
Value w12540(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77154 = c[0]; Value i_77155 = c[1]; Value T6_77156 = c[2]; 
Value A3_77157 = ({ const Value t181654[] = {K2_77154, i_77155, T6_77156, Value(20.0)}; call(G.across_2699, undefined, t181654, uint32_t(4)); });
if (!truthy(A3_77157)) {
return undefined;
}
Value P15_77158 = ({ const Value t181655[] = {K2_77154, ({ Obj* t181656 = object(2); copyInto(t181656, get(A3_77157, NM(790), SITE(115048))); t181656->put(NM(302), Value((num(get(get(A3_77157, NM(790), SITE(115049)), NM(302), SITE(115050))) * 1.15))); Value{t181656}; }), made(SHAPE(272), {Value((less(({ const Value t181657 = T6_77156; ({ const Value t181658[] = {Value(1.0)}; invoke(t181657, NM(61), SITE(115051), t181658, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181655, uint32_t(3)); }); Value q2_77159 = ({ Value t181661 = G.SKIN4_2694; element(t181661, double(i32((num(({ const Value t181659 = T6_77156; ({ const Value t181660[] = {Value(2.0)}; invoke(t181659, NM(61), SITE(115052), t181660, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_77160 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t181662 = P15_77158; ({ const Value t181663[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2696}; invoke(t181662, NM(476), SITE(115053), t181663, uint32_t(5)); }); });
(void)({ const Value t181664 = P15_77158; ({ const Value t181665[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t181664, NM(476), SITE(115054), t181665, uint32_t(5)); }); });
(void)({ const Value t181666 = P15_77158; ({ const Value t181667[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_77160, Value(Jmax(1.0, (0.8 * num(get(P15_77158, NM(302), SITE(115055))))))}; invoke(t181666, NM(210), SITE(115056), t181667, uint32_t(3)); }); });
(void)({ const Value t181668 = P15_77158; ({ const Value t181669[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_77159}; invoke(t181668, NM(476), SITE(115057), t181669, uint32_t(5)); }); });
(void)({ const Value t181670 = P15_77158; ({ const Value t181671[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_77155, NM(492), SITE(115058))}; invoke(t181670, NM(569), SITE(115059), t181671, uint32_t(9)); }); });
(void)({ const Value t181672 = P15_77158; ({ const Value t181673[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77155, NM(492), SITE(115060)), Value(3.0))}; invoke(t181672, NM(569), SITE(115061), t181673, uint32_t(9)); }); });
(void)({ const Value t181674 = P15_77158; ({ const Value t181675[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77155, NM(492), SITE(115062)), Value(4.0))}; invoke(t181674, NM(569), SITE(115063), t181675, uint32_t(9)); }); });
(void)({ const Value t181676 = P15_77158; ({ const Value t181677[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t181678 = P15_77158; ({ const Value t181679[] = {G.TERRA_2695}; invoke(t181678, NM(565), SITE(115064), t181679, uint32_t(1)); }); })}; invoke(t181676, NM(562), SITE(115065), t181677, uint32_t(2)); }); });
(void)({ const Value t181680 = P15_77158; ({ const Value t181681[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_77159}; invoke(t181680, NM(476), SITE(115066), t181681, uint32_t(5)); }); });
(void)({ const Value t181682 = P15_77158; ({ const Value t181683[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t181684 = P15_77158; ({ const Value t181685[] = {G.TERRA_2695}; invoke(t181684, NM(565), SITE(115067), t181685, uint32_t(1)); }); })}; invoke(t181682, NM(562), SITE(115068), t181683, uint32_t(2)); }); });
{ double e_77161 = 0.0;
for (; (e_77161 < 5.0); (e_77161 = (e_77161 + 1.0))) {
(void)({ const Value t181687 = P15_77158; ({ const Value t181688[] = {listed({listed({Value(((-7.0) + (e_77161 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_77161 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_77161 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_77161 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_77161 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t181687, NM(562), SITE(115069), t181688, uint32_t(3)); }); });
} }
(void)({ const Value t181689 = P15_77158; ({ const Value t181690[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_77160, Value(1.0)}; invoke(t181689, NM(210), SITE(115070), t181690, uint32_t(3)); }); });
for (Walk t181691(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t181691.next();) { const Value t181692 = listOf(t181691.now()); Value a2_77162 = element(t181692, 0.0); Value h4_77163 = element(t181692, 1.0);
(void)({ const Value t181693[] = {P15_77158, a2_77162, Value(7.0), h4_77163, Value(double(i32(num(a2_77162)) & i32(3.0)))}; call(G.cypress_2702, undefined, t181693, uint32_t(5)); });
}
for (Walk t181694(listed({Value((-25.0)), Value(24.0)})); t181694.next();) { Value a2_77164 = t181694.now();
(void)({ const Value t181695[] = {P15_77158, a2_77164, Value(8.0), Value(9.0), Value(double(i32(num(a2_77164)) & i32(7.0)))}; call(G.palm2_2703, undefined, t181695, uint32_t(5)); });
}
(void)({ const Value t181696 = P15_77158; ({ const Value t181697[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(225), Value(1.0)}; invoke(t181696, NM(574), SITE(115071), t181697, uint32_t(5)); }); });
(void)({ const Value t181698 = P15_77158; ({ const Value t181699[] = {Value(56.0), Value(0.0), Value(23.0), TX(225), Value(3.0)}; invoke(t181698, NM(574), SITE(115072), t181699, uint32_t(5)); }); });
(void)({ const Value t181700 = P15_77158; ({ const Value t181701[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t181700, NM(567), SITE(115073), t181701, uint32_t(3)); }); });
{ double e_77165 = 0.0;
for (; (e_77165 < 8.0); (e_77165 = (e_77165 + 1.0))) {
(void)({ const Value t181703 = P15_77158; ({ const Value t181704[] = {Value(((-42.0) + (e_77165 * 12.0))), Value(6.0), Value(1.5), G.WARM4_1157, Value(0.9)}; invoke(t181703, NM(133), SITE(115074), t181704, uint32_t(5)); }); });
} }
(void)({ const Value t181705[] = {K2_77154, P15_77158, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror3_1168, undefined, t181705, uint32_t(6)); });
return undefined;
}
// over7 87666
Value w12604(const Call& c) { (void)c;     Value first4_77630 = c[0]; 
return Value(function(w12605, "", 9, {first4_77630}, 2));
}
// function 87996
Value w12642(const Call& c) { (void)c;   const double a2_77809 = num(c.fn->held_()[0]);  Value __77810 = c[0]; Value e_77811 = c[1]; 
return listed({listed({Value(((a2_77809 + 0.3) + (num(e_77811) * 0.3))), Value(0.0)}), listed({Value(((a2_77809 + 0.22) + (num(e_77811) * 0.31))), Value(1.74)})});
}
// umbrella2 88686
Value w12730(const Call& c) { (void)c;     Value P15_78124 = c[0]; Value a2_78125 = c[1]; Value h4_78126 = c[2]; Value w_78127 = c[3]; Value q2_78128 = c[4]; 
(void)({ const Value t184100 = P15_78124; ({ const Value t184101[] = {listed({listed({listed({a2_78125, Value(0.0)}), listed({a2_78125, h4_78126})})}), get(P15_78124, NM(190), SITE(116604)), Value(1.0)}; invoke(t184100, NM(210), SITE(116605), t184101, uint32_t(3)); }); });
(void)({ const Value t184102 = P15_78124; ({ const Value t184103[] = {listed({listed({Value((num(a2_78125) - num(w_78127))), Value((num(h4_78126) - 0.5))}), listed({Value((num(a2_78125) - (num(w_78127) * 0.5))), Value((num(h4_78126) - 0.05))}), listed({a2_78125, add(h4_78126, Value(0.15))}), listed({add(a2_78125, Value((num(w_78127) * 0.5))), Value((num(h4_78126) - 0.05))}), listed({add(a2_78125, w_78127), Value((num(h4_78126) - 0.5))})}), q2_78128}; invoke(t184102, NM(562), SITE(116606), t184103, uint32_t(2)); }); });
return undefined;
}
// washing 88783
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78191 = c[0]; Value q2_78192 = c[1]; Value T6_78193 = c[2]; 
Value P15_78194 = f477(K2_78191, T6_78193, undefined); Value w_78195 = ({ const Value t184222[] = {Value((num(({ const Value t184223 = get(get(K2_78191, NM(501), SITE(116661)), NM(600), SITE(116662)); truthy(t184223) ? t184223 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t184222, uint32_t(3)); });
(void)({ const Value t184224 = P15_78194; ({ const Value t184225[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t184224, NM(210), SITE(116663), t184225, uint32_t(3)); }); });
(void)({ const Value t184226 = P15_78194; ({ const Value t184227[] = {listed({({ const Value t184228 = global(NM(122), SITE(116664)); ({ const Value t184229[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w12742, "", 2, {}, 2))}; invoke(t184228, NM(123), SITE(116665), t184229, uint32_t(2)); }); })}), get(P15_78194, NM(190), SITE(116666)), Value(0.8)}; invoke(t184226, NM(210), SITE(116667), t184227, uint32_t(3)); }); });
if (truthy(({ const bool t184231 = (less(get(get(K2_78191, NM(501), SITE(116668)), NM(489), SITE(116669)), Value(0.1), 1) || less(get(get(K2_78191, NM(207), SITE(116670)), NM(630), SITE(116671)), Value(0.0), 0)); t184231 ? Value(t184231) : ({ const Value t184230[] = {K2_78191}; call(G.snowy3_2791, undefined, t184230, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_78198 = 0.0;
for (; (e_78198 < 7.0); (e_78198 = (e_78198 + 1.0))) {
{
double a2_78199 = ((-3.5) + (e_78198 * 1.02)); double b_78200 = (2.06 - (0.3 * std::sin((((e_78198 + 0.6) / 8.0) * M_PI)))); double s2_78201 = ({ double t184234 = ((0.12 * std::sin(({ double t184233 = (num(get(K2_78191, NM(502), SITE(116672))) * 2.0); (t184233 + e_78198); }))) * num(w_78195)); (t184234 + (0.3 * num(w_78195))); });
(void)({ const Value t184235 = P15_78194; ({ const Value t184236[] = {listed({listed({Value(a2_78199), Value(b_78200)}), listed({Value((a2_78199 + 0.75)), Value(b_78200)}), listed({Value(((a2_78199 + 0.75) + s2_78201)), Value((b_78200 - 0.85))}), listed({Value((a2_78199 + s2_78201)), Value((b_78200 - 0.85))})}), ({ Value t184237 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t184237, double(i32((e_78198 * 3.0)) & i32(3.0))); })}; invoke(t184235, NM(562), SITE(116673), t184236, uint32_t(2)); }); });
}
} }
return undefined;
}
// open4 89164
Value w12782(const Call& c) { Globals& G = *now_; (void)c;     Value e_78414 = c[0]; 
return ({ const Value t184756 = ({ const Value t184754[] = {e_78414}; call(G.warm7_2800, undefined, t184754, uint32_t(1)); }); !truthy(t184756) ? t184756 : ({ const Value t184755[] = {e_78414}; call(G.day3_2802, undefined, t184755, uint32_t(1)); }); });
}
// function 89347
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value e_78444 = c[0]; 
return ({ const Value t184784 = ({ const Value t184783[] = {e_78444}; call(G.day3_2802, undefined, t184783, uint32_t(1)); }); !truthy(t184784) ? t184784 : Value(less(get(get(e_78444, NM(501), SITE(116999)), NM(42), SITE(117000)), Value(1700.0), 1)); });
}
// lines 89619
Value w12822(const Call& c) { (void)c;   const Value c2_78522 = c.fn->held_()[0]; const Value X_78523 = c.fn->held_()[1]; const Value Y_78524 = c.fn->held_()[2]; const Value ink2_78520 = c.fn->held_()[3]; const Value x_78517 = c.fn->held_()[4]; const Value m3_78519 = c.fn->held_()[5]; const Value dir_78521 = c.fn->held_()[6]; const Value y_78518 = c.fn->held_()[7];  Value l_78531 = c[0]; Value col_78532 = c[1]; Value w_78533 = c[2]; 
(void)({ const Value t185019 = c2_78522; invoke(t185019, NM(119), SITE(117146), nullptr, uint32_t(0)); });
for (Walk t185020(l_78531); t185020.next();) { Value q2_78535 = t185020.now();
{ double i_78536 = 0.0;
for (; ({ double t185022 = i_78536; less(Value(t185022), lengthOf(q2_78535, SITE(117147)), 0); }); (i_78536 = (i_78536 + 1.0))) {
(void)({ const Value t185023 = c2_78522; const Value t185024 = element(t185023, (truthy(i_78536) ? TX(257) : TX(258))); ({ const Value t185025[] = {f12819(element(element(q2_78535, i_78536), 0.0), x_78517, m3_78519, dir_78521), Value(f12820(element(element(q2_78535, i_78536), 1.0), y_78518, m3_78519))}; call(t185024, t185023, t185025, uint32_t(2)); }); });
} }
}
(void)({ const Value t185027 = ({ const Value t185026 = col_78532; truthy(t185026) ? t185026 : ink2_78520; }); set(c2_78522, NM(289), t185027, SITE(117148)); t185027; });
Value o_78534 = get(c2_78522, NM(290), SITE(117149));
(void)({ const Value t185029 = ({ const Value t185028 = w_78533; truthy(t185028) ? t185028 : o_78534; }); set(c2_78522, NM(290), t185029, SITE(117150)); t185029; });
(void)({ const Value t185030 = c2_78522; invoke(t185030, NM(291), SITE(117151), nullptr, uint32_t(0)); });
(void)({ const Value t185031 = o_78534; set(c2_78522, NM(290), t185031, SITE(117152)); t185031; });
return undefined;
}
// cross 91019
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79269 = c[0]; Value q2_79270 = c[1]; Value T6_79271 = c[2]; 
Value P15_79272 = ({ const Value t187143[] = {K2_79269, q2_79270, T6_79271}; call(G.straight2_2864, undefined, t187143, uint32_t(3)); }); Value w_79273 = ({ const Value t187144 = T6_79271; ({ const Value t187145[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t187144, NM(204), SITE(118447), t187145, uint32_t(1)); }); });
(void)({ const Value t187146 = P15_79272; ({ const Value t187147[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_79273}; invoke(t187146, NM(476), SITE(118448), t187147, uint32_t(5)); }); });
(void)({ const Value t187148 = P15_79272; ({ const Value t187149[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_79273}; invoke(t187148, NM(476), SITE(118449), t187149, uint32_t(5)); }); });
for (Walk t187150(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t187150.next();) { const Value t187151 = listOf(t187150.now()); Value a2_79274 = element(t187151, 0.0); Value b_79275 = element(t187151, 1.0); Value col_79276 = element(t187151, 2.0);
(void)({ const Value t187152 = P15_79272; ({ const Value t187153[] = {a2_79274, b_79275, Value(0.07), ({ const Value t187154 = T6_79271; ({ const Value t187155[] = {col_79276}; invoke(t187154, NM(204), SITE(118450), t187155, uint32_t(1)); }); })}; invoke(t187152, NM(349), SITE(118451), t187153, uint32_t(4)); }); });
}
return undefined;
}
// verse 91034
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79282 = c[0]; Value q2_79283 = c[1]; Value T6_79284 = c[2]; 
Value l_79285 = ({ Value t187171 = G.VERSE_2871; element(t187171, ({ Value t187170 = get(q2_79283, NM(495), SITE(118458)); Jmod(num(t187170), num(lengthOf(G.VERSE_2871, SITE(118459)))); })); }); double dir_79286 = 1.0;
{ double j_79287 = 0.0;
for (; (j_79287 < 5.0); (j_79287 = (j_79287 + 1.0))) {
{
Value X_79288 = ({ Value t187173 = get(q2_79283, NM(103), SITE(118460)); add(t187173, Value(((dir_79286 * j_79287) * 17.0))); }); const Value t187176 = listOf(({ const Value t187174 = T6_79284; ({ const Value t187175[] = {X_79288}; invoke(t187174, NM(81), SITE(118461), t187175, uint32_t(1)); }); })); Value x_79289 = element(t187176, 0.0); Value y_79290 = element(t187176, 1.0); Value P15_79291 = ({ const Value t187177[] = {K2_79282, x_79289, y_79290, get(T6_79284, NM(302), SITE(118462)), get(T6_79284, NM(190), SITE(118463))}; call(G.pen4_2825, undefined, t187177, uint32_t(5)); }); double w_79292 = Jmax(1.5, (num(lengthOf(element(l_79285, j_79287), SITE(118464))) * 0.22));
if ((less(x_79289, Value((num(get(get(K2_79282, NM(476), SITE(118465)), NM(7), SITE(118466))) - 60.0)), 0) || less(x_79289, add(get(K2_79282, NM(595), SITE(118467)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t187178[] = {K2_79282, P15_79291, Value(0.0), Value(1.6)}; call(G.post_2870, undefined, t187178, uint32_t(4)); });
(void)({ const Value t187179 = P15_79291; ({ const Value t187180[] = {Value(((-w_79292) / 2.0)), Value(1.4), Value(w_79292), Value(0.56), ({ const Value t187181 = T6_79284; ({ const Value t187182[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t187181, NM(204), SITE(118468), t187182, uint32_t(1)); }); })}; invoke(t187179, NM(476), SITE(118469), t187180, uint32_t(5)); }); });
(void)({ const Value t187183 = P15_79291; ({ const Value t187184[] = {element(l_79285, j_79287), Value(0.0), Value(1.57), Value(0.36), ({ const Value t187185 = K2_79282; ({ const Value t187186[] = {G.WHITE11_2818, Value((0.5 + (0.45 * num(get(get(K2_79282, NM(207), SITE(118470)), NM(576), SITE(118471))))))}; invoke(t187185, NM(555), SITE(118472), t187186, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t187183, NM(39), SITE(118473), t187184, uint32_t(7)); }); });
}
} }
return undefined;
}
// dino 91087
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79328 = c[0]; Value q2_79329 = c[1]; Value T6_79330 = c[2]; 
Value P15_79331 = ({ const Value t187309[] = {K2_79328, q2_79329, T6_79330}; call(G.straight2_2864, undefined, t187309, uint32_t(3)); }); Value g_79332 = ({ const Value t187310 = T6_79330; ({ const Value t187311[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t187310, NM(204), SITE(118569), t187311, uint32_t(1)); }); }); Value d_79333 = ({ const Value t187312 = T6_79330; ({ const Value t187313[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t187312, NM(204), SITE(118570), t187313, uint32_t(1)); }); });
(void)({ const Value t187314 = T6_79330; ({ const Value t187315[] = {get(T6_79330, NM(7), SITE(118571)), get(T6_79330, NM(8), SITE(118572)), Value(5.0)}; invoke(t187314, NM(239), SITE(118573), t187315, uint32_t(3)); }); });
(void)({ const Value t187316 = P15_79331; ({ const Value t187317[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_79333}; invoke(t187316, NM(562), SITE(118574), t187317, uint32_t(2)); }); });
(void)({ const Value t187318 = P15_79331; ({ const Value t187319[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_79333}; invoke(t187318, NM(562), SITE(118575), t187319, uint32_t(2)); }); });
(void)({ const Value t187320 = P15_79331; ({ const Value t187321[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_79332}; invoke(t187320, NM(562), SITE(118576), t187321, uint32_t(2)); }); });
(void)({ const Value t187322 = P15_79331; ({ const Value t187323[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_79332}; invoke(t187322, NM(562), SITE(118577), t187323, uint32_t(2)); }); });
(void)({ const Value t187324 = P15_79331; ({ const Value t187325[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_79332}; invoke(t187324, NM(562), SITE(118578), t187325, uint32_t(2)); }); });
(void)({ const Value t187326 = P15_79331; ({ const Value t187327[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t187328 = K2_79328; ({ const Value t187329[] = {G.BLACK9_2820, Value(0.9)}; invoke(t187328, NM(555), SITE(118579), t187329, uint32_t(2)); }); })}; invoke(t187326, NM(349), SITE(118580), t187327, uint32_t(4)); }); });
(void)({ const Value t187330 = P15_79331; ({ const Value t187331[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t187332 = K2_79328; ({ const Value t187333[] = {G.BLACK9_2820, Value(0.4)}; invoke(t187332, NM(555), SITE(118581), t187333, uint32_t(2)); }); }), Value(0.9)}; invoke(t187330, NM(210), SITE(118582), t187331, uint32_t(3)); }); });
(void)({ const Value t187334 = P15_79331; ({ const Value t187335[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_79333}; invoke(t187334, NM(476), SITE(118583), t187335, uint32_t(5)); }); });
(void)({ const Value t187336 = P15_79331; ({ const Value t187337[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t187338 = T6_79330; ({ const Value t187339[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t187338, NM(204), SITE(118584), t187339, uint32_t(1)); }); })}; invoke(t187336, NM(476), SITE(118585), t187337, uint32_t(5)); }); });
(void)({ const Value t187340 = P15_79331; ({ const Value t187341[] = {TX(12597), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t187342 = K2_79328; ({ const Value t187343[] = {G.BLACK9_2820, Value(0.8)}; invoke(t187342, NM(555), SITE(118586), t187343, uint32_t(2)); }); })}; invoke(t187340, NM(39), SITE(118587), t187341, uint32_t(5)); }); });
(void)({ const Value t187344 = K2_79328; ({ const Value t187345[] = {add(get(q2_79329, NM(103), SITE(118588)), Value(7.6)), Value((num(get(q2_79329, NM(493), SITE(118589))) - 1.0)), ({ Obj* t187346 = object(3); copyInto(t187346, ({ const Value t187347 = K2_79328; ({ const Value t187348[] = {get(q2_79329, NM(495), SITE(118590))}; invoke(t187347, NM(631), SITE(118591), t187348, uint32_t(1)); }); })); t187346->put(NM(361), TX(1413)); t187346->put(NM(370), Value((-1.0))); Value{t187346}; })}; invoke(t187344, NM(505), SITE(118592), t187345, uint32_t(3)); }); });
return undefined;
}
// function 91374
Value w12974(const Call& c) { (void)c;   const Value g_79424 = c.fn->held_()[0];  Value q2_79425 = c[0]; Value h4_79426 = c[1]; Value S44_79427 = c[2]; 
return ({ const Value t187571[] = {q2_79425, h4_79426, S44_79427}; call(g_79424, undefined, t187571, uint32_t(3)); });
}
// function 92124
Value w13049(const Call& c) { Globals& G = *now_; (void)c;   const Value x_79732 = c.fn->held_()[0]; const Value y_79733 = c.fn->held_()[1]; const double m3_79722 = num(c.fn->held_()[2]); const Value ink2_79727 = c.fn->held_()[3]; const Value r4_79731 = c.fn->held_()[4];  Value K3_79739 = c[0]; 
return ({ const Value t188078 = global(NM(50), SITE(119005)); ({ const Value t188079[] = {f477(K3_79739, made(SHAPE(88), {x_79732, y_79733, Value(m3_79722), ({ const Value t188080[] = {K3_79739}; call(G.near5_2823, undefined, t188080, uint32_t(1)); }), ink2_79727, r4_79731}), undefined), made(SHAPE(1941), {K3_79739, ({ const Value t188081[] = {K3_79739, x_79732, y_79733, Value(m3_79722), ink2_79727}; call(G.pen4_2825, undefined, t188081, uint32_t(5)); })})}; invoke(t188078, NM(55), SITE(119006), t188079, uint32_t(2)); }); });
}
// rim 92851
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value X_79805 = c[0]; Value z_79806 = c[1]; Value base11_79807 = c[2]; Value k_79808 = c[3]; Value sd_79809 = c[4]; 
if (less(z_79806, Value(55.0), 0)) {
return base11_79807;
}
Value e_79810 = ({ const Value t188174[] = {sd_79809, X_79805}; call(G.edge5_2956, undefined, t188174, uint32_t(2)); }); Value top3_79811 = (less(z_79806, Value(300.0), 0) ? base11_79807 : Value((num(base11_79807) - 3.0))); double low9_79812 = (G.RIM2_2949 - num(top3_79811));
if (less(z_79806, e_79810, 0)) {
return Value(({ Value t188179 = add(base11_79807, Value(({ double t188176 = (0.4 + (0.012 * (num(z_79806) - 53.0))); (t188176 * num(({ const Value t188175[] = {sd_79809, k_79808, Value((num(X_79805) / 60.0))}; call(G.noise_269, undefined, t188175, uint32_t(3)); }))); }))); (num(t188179) - ({ double t188178 = (num(z_79806) * 0.055); (t188178 * num(({ const Value t188177[] = {Value((num(z_79806) - num(e_79810))), Value((-34.0)), Value(0.0)}; call(G.ease_267, undefined, t188177, uint32_t(3)); }))); })); }));
}
if (less(z_79806, Value(5000.0), 0)) {
{
double at19_79813 = (less(z_79806, Value(100.0), 0) ? 0.0 : (less(z_79806, Value(1000.0), 0) ? 1.0 : 2.0)); double w_79814 = ((num(z_79806) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at19_79813))) + 220.0); double q2_79815 = ({ double t188184 = ({ double t188182 = (Jpow(num(({ const Value t188180[] = {sd_79809, add(Value(1964.0), k_79808), Value((num(X_79805) / w_79814))}; call(G.ridge3_2954, undefined, t188180, uint32_t(3)); })), 1.5) * 0.8); (t188182 + (0.24 * num(({ const Value t188181[] = {sd_79809, add(Value(1970.0), k_79808), Value((num(X_79805) / (w_79814 * 0.3)))}; call(G.ridge3_2954, undefined, t188181, uint32_t(3)); })))); }); (t188184 + (0.05 * num(({ const Value t188183[] = {sd_79809, add(Value(1975.0), k_79808), Value((num(X_79805) / (w_79814 * 0.08)))}; call(G.noise_269, undefined, t188183, uint32_t(3)); })))); }); double u_79816 = (less(z_79806, Value(100.0), 0) ? (-0.4) : (less(z_79806, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_79815)) : (less(z_79806, Value(2000.0), 0) ? (0.1 + (0.95 * q2_79815)) : (0.28 + (0.72 * q2_79815)))));
return Value(((num(({ const Value t188185[] = {Value(u_79816)}; call(G.strat_2953, undefined, t188185, uint32_t(1)); })) - low9_79812) - ((u_79816 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_79806, Value(9000.0), 0)) {
{
double q2_79817 = ({ double t188190 = ({ double t188188 = (Jpow(num(({ const Value t188186[] = {sd_79809, Value(1980.0), Value((num(X_79805) / 3300.0))}; call(G.ridge3_2954, undefined, t188186, uint32_t(3)); })), 1.4) * 0.62); (t188188 + (0.34 * num(({ const Value t188187[] = {sd_79809, Value(1981.0), Value((num(X_79805) / 1250.0))}; call(G.ridge3_2954, undefined, t188187, uint32_t(3)); })))); }); (t188190 + (0.1 * num(({ const Value t188189[] = {sd_79809, Value(1982.0), Value((num(X_79805) / 420.0))}; call(G.ridge3_2954, undefined, t188189, uint32_t(3)); })))); });
return ({ const Value t188191[] = {Value((0.12 + (0.82 * q2_79817)))}; call(G.strat_2953, undefined, t188191, uint32_t(1)); });
}
}
if (less(z_79806, Value(20000.0), 0)) {
{
double q2_79818 = (0.5 + (0.5 * num(({ const Value t188192[] = {sd_79809, Value(1983.0), Value((num(X_79805) / 5200.0))}; call(G.noise_269, undefined, t188192, uint32_t(3)); })))); double g_79819 = ({ double t188195 = (num(({ const Value t188193[] = {sd_79809, Value(1984.0), Value((num(X_79805) / 1700.0))}; call(G.ridge3_2954, undefined, t188193, uint32_t(3)); })) * 0.5); (t188195 + (0.5 * num(({ const Value t188194[] = {sd_79809, Value(1985.0), Value((num(X_79805) / 620.0))}; call(G.ridge3_2954, undefined, t188194, uint32_t(3)); })))); });
return ({ Value t188198 = ({ const Value t188196[] = {Value(((0.74 + (0.42 * q2_79818)) - (0.3 * (1.0 - g_79819))))}; call(G.strat_2953, undefined, t188196, uint32_t(1)); }); add(t188198, ({ const Value t188197[] = {z_79806}; call(G.dip_2955, undefined, t188197, uint32_t(1)); })); });
}
}
return Value(({ double t188202 = ({ double t188200 = (G.RIM2_2949 + 262.0); (t188200 + (40.0 * num(({ const Value t188199[] = {sd_79809, Value(1986.0), Value((num(X_79805) / 16000.0))}; call(G.noise_269, undefined, t188199, uint32_t(3)); })))); }); (t188202 + (12.0 * num(({ const Value t188201[] = {sd_79809, Value(1987.0), Value((num(X_79805) / 3000.0))}; call(G.noise_269, undefined, t188201, uint32_t(3)); })))); }));
}
// oldlodge 94305
Value w13204(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80488 = c[0]; Value i_80489 = c[1]; Value T6_80490 = c[2]; 
Value o_80491 = ({ const Value t189939[] = {K2_80488, i_80489, T6_80490, Value(18.0)}; call(G.across_2699, undefined, t189939, uint32_t(4)); });
if (!truthy(o_80491)) {
return undefined;
}
Value P15_80492 = ({ const Value t189940[] = {K2_80488, get(o_80491, NM(790), SITE(120122)), made(SHAPE(1565), {Value(Jmax(1.0, (0.9 / num(get(get(o_80491, NM(790), SITE(120123)), NM(302), SITE(120124)))))), Value((less(({ const Value t189941 = T6_80490; ({ const Value t189942[] = {Value(1.0)}; invoke(t189941, NM(61), SITE(120125), t189942, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189940, uint32_t(3)); }); Value wood5_80493 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t189943(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t189943.next();) { const Value t189944 = listOf(t189943.now()); Value a2_80494 = element(t189944, 0.0); Value w_80495 = element(t189944, 1.0); Value h4_80496 = element(t189944, 2.0);
{
(void)({ const Value t189945 = P15_80492; ({ const Value t189946[] = {a2_80494, Value((-1.0)), w_80495, h4_80496, Value(8.0), wood5_80493, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t189945, NM(282), SITE(120126), t189946, uint32_t(9)); }); });
(void)({ const Value t189947 = P15_80492; ({ const Value t189948[] = {add(a2_80494, Value(2.0)), Value(1.4), Value(double(i32((num(w_80495) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_80489, NM(492), SITE(120127)), a2_80494)}; invoke(t189947, NM(569), SITE(120128), t189948, uint32_t(9)); }); });
}
}
for (Walk t189949(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t189949.next();) { Value a2_80497 = t189949.now();
{
(void)({ const Value t189950 = P15_80492; ({ const Value t189951[] = {a2_80497, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t189950, NM(476), SITE(120129), t189951, uint32_t(5)); }); });
if (less(get(get(K2_80488, NM(501), SITE(120130)), NM(490), SITE(120131)), Value(8.0), 0)) {
(void)({ const Value t189952 = P15_80492; ({ const Value t189953[] = {add(a2_80497, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t189952, NM(573), SITE(120132), t189953, uint32_t(7)); }); });
}
}
}
(void)({ const Value t189954 = P15_80492; ({ const Value t189955[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t189954, NM(476), SITE(120133), t189955, uint32_t(5)); }); });
{ double e_80498 = 0.0;
for (; (e_80498 < 9.0); (e_80498 = (e_80498 + 1.0))) {
(void)({ const Value t189957 = P15_80492; ({ const Value t189958[] = {Value(((-66.0) + (e_80498 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t189959[] = {get(i_80489, NM(492), SITE(120134)), Value(e_80498)}; call(G.hash_268, undefined, t189959, uint32_t(2)); }))))), TX(537), Value(e_80498)}; invoke(t189957, NM(574), SITE(120135), t189958, uint32_t(5)); }); });
} }
(void)({ const Value t189960 = P15_80492; ({ const Value t189961[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t189960, NM(476), SITE(120136), t189961, uint32_t(5)); }); });
(void)({ const Value t189962[] = {K2_80488, P15_80492, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t189962, uint32_t(6)); });
return undefined;
}
// balewagon 95900
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81519 = c[0]; Value q2_81520 = c[1]; Value T6_81521 = c[2]; 
Value g_81522 = ({ const Value t192514[] = {K2_81519, Value(120.0), Value(2.4), Value((num(({ const Value t192515 = T6_81521; ({ const Value t192516[] = {Value(1.0)}; invoke(t192515, NM(61), SITE(121705), t192516, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192514, uint32_t(4)); }); Value d_81523 = ({ const Value t192517 = get(g_81522, NM(370), SITE(121706)); truthy(t192517) ? t192517 : Value(1.0); }); Value X_81524 = ({ Value t192518 = get(q2_81520, NM(103), SITE(121707)); add(t192518, get(g_81522, NM(7), SITE(121708))); }); const Value t192521 = listOf(({ const Value t192519 = T6_81521; ({ const Value t192520[] = {Value((num(X_81524) - (6.6 * num(d_81523))))}; invoke(t192519, NM(81), SITE(121709), t192520, uint32_t(1)); }); })); Value x_81525 = element(t192521, 0.0); Value y_81526 = element(t192521, 1.0); Value P15_81527 = ({ Value t192523 = ({ Obj* t192522 = object(3); copyInto(t192522, T6_81521); t192522->put(NM(7), x_81525); t192522->put(NM(8), y_81526); Value{t192522}; }); f477(K2_81519, t192523, made(SHAPE(272), {d_81523})); });
(void)({ const Value t192524 = K2_81519; ({ const Value t192525[] = {made(SHAPE(476), {TX(180), X_81524, d_81523, Value(2.4), Value(5.0), TX(2006), get(g_81522, NM(7), SITE(121710))}), get(q2_81520, NM(493), SITE(121711)), Value(function(w13387, "", 1, {K2_81519, q2_81520}, 2))}; invoke(t192524, NM(1596), SITE(121712), t192525, uint32_t(3)); }); });
(void)({ const Value t192526 = P15_81527; ({ const Value t192527[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t192526, NM(476), SITE(121713), t192527, uint32_t(5)); }); });
(void)({ const Value t192528 = P15_81527; ({ const Value t192529[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_81527, NM(190), SITE(121714)), Value(1.4)}; invoke(t192528, NM(210), SITE(121715), t192529, uint32_t(3)); }); });
for (Walk t192530(listed({Value((-2.2)), Value(1.8)})); t192530.next();) { Value a2_81529 = t192530.now();
(void)({ const Value t192531 = P15_81527; ({ const Value t192532[] = {a2_81529, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t192531, NM(349), SITE(121716), t192532, uint32_t(4)); }); });
}
{ double r4_81530 = 0.0;
for (; (r4_81530 < 3.0); (r4_81530 = (r4_81530 + 1.0))) {
{ double e_81531 = 0.0;
for (; (e_81531 < 5.0); (e_81531 = (e_81531 + 1.0))) {
(void)({ const Value t192535 = P15_81527; ({ const Value t192536[] = {Value(((-3.2) + (e_81531 * 1.28))), Value((1.0 + (r4_81530 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t192537 = r4_81530; (t192537 + e_81531); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t192535, NM(476), SITE(121717), t192536, uint32_t(5)); }); });
} }
} }
return undefined;
}
// photo 98446
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82936 = c[0]; Value q2_82937 = c[1]; Value T6_82938 = c[2]; 
(void)({ const Value t195710[] = {K2_82936, q2_82937, made(SHAPE(2043), {({ Value t195713 = listed({TX(186), TX(2169), TX(1504), TX(139)}); element(t195713, double(i32((num(({ const Value t195711 = T6_82938; ({ const Value t195712[] = {Value(1.0)}; invoke(t195711, NM(61), SITE(123539), t195712, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_82937, NM(103), SITE(123540))) - 5.0)), Value(5.0), ({ Value t195716 = listed({TX(7213), TX(2170), TX(13062)}); element(t195716, double(i32((num(({ const Value t195714 = T6_82938; ({ const Value t195715[] = {Value(2.0)}; invoke(t195714, NM(61), SITE(123541), t195715, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3111, undefined, t195710, uint32_t(3)); });
{ double j_82939 = 0.0;
for (; ({ double t195720 = j_82939; (t195720 < (2.0 + double(i32((num(({ const Value t195718 = T6_82938; ({ const Value t195719[] = {Value(3.0)}; invoke(t195718, NM(61), SITE(123542), t195719, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_82939 = (j_82939 + 1.0))) {
(void)({ const Value t195721 = K2_82936; ({ const Value t195722[] = {({ Value t195723 = get(q2_82937, NM(103), SITE(123543)); add(t195723, Value((j_82939 * 1.4))); }), ({ Value t195724 = get(q2_82937, NM(493), SITE(123544)); add(t195724, Value((0.3 * j_82939))); }), ({ Obj* t195725 = object(6); copyInto(t195725, ({ const Value t195726 = K2_82936; ({ const Value t195727[] = {({ Value t195728 = get(q2_82937, NM(495), SITE(123545)); add(t195728, Value(j_82939)); })}; invoke(t195726, NM(631), SITE(123546), t195727, uint32_t(1)); }); })); t195725->put(NM(297), Value((less(({ const Value t195729 = T6_82938; ({ const Value t195730[] = {Value((6.0 + j_82939))}; invoke(t195729, NM(61), SITE(123547), t195730, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t195725->put(NM(469), TX(2172)); t195725->put(NM(361), ((j_82939 == 1.0) ? TX(1413) : TX(500))); t195725->put(NM(84), (truthy(j_82939) ? ({ 0.0; undefined; }) : TX(1075))); t195725->put(NM(370), Value((truthy(j_82939) ? (-1.0) : 1.0))); Value{t195725}; })}; invoke(t195721, NM(505), SITE(123548), t195722, uint32_t(3)); }); });
} }
return undefined;
}
// wheel5 98576
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83006 = c[0]; Value P15_83007 = c[1]; Value x_83008 = c[2]; Value y_83009 = c[3]; Value r4_83010 = c[4]; Value n3_83011 = c[5]; Value col_83012 = c[6]; 
Value t_83013 = ({ const Value t195863 = K2_83006; ({ const Value t195864[] = {TX(13072), Value((num(({ const Value t195865[] = {get(get(K2_83006, NM(501), SITE(123639)), NM(600), SITE(123640)), Value(0.8), Value(9.0)}; call(G.clamp4_264, undefined, t195865, uint32_t(3)); })) * 0.32))}; invoke(t195863, NM(639), SITE(123641), t195864, uint32_t(2)); }); }); Value l_83014 = Value(array());
{ double j_83015 = 0.0;
for (; less(Value(j_83015), n3_83011, 0); (j_83015 = (j_83015 + 1.0))) {
{
Value a2_83016 = add(t_83013, Value((({ double t195867 = j_83015; (t195867 * G.TAU39_3084); }) / num(n3_83011))));
(void)({ const Value t195868 = l_83014; ({ const Value t195869[] = {listed({listed({add(x_83008, Value(((std::cos(num(a2_83016)) * num(r4_83010)) * 0.22))), add(y_83009, Value(((std::sin(num(a2_83016)) * num(r4_83010)) * 0.24)))}), listed({add(x_83008, Value((std::cos(num(a2_83016)) * num(r4_83010)))), add(y_83009, Value(((std::sin(num(a2_83016)) * num(r4_83010)) * 1.06)))})})}; invoke(t195868, NM(2), SITE(123642), t195869, uint32_t(1)); }); });
}
} }
(void)({ const Value t195870 = P15_83007; ({ const Value t195871[] = {l_83014, col_83012, Value(Jmax(1.1, (((0.3 * num(get(P15_83007, NM(302), SITE(123643)))) * num(r4_83010)) / 1.6)))}; invoke(t195870, NM(210), SITE(123644), t195871, uint32_t(3)); }); });
(void)({ const Value t195872 = get(K2_83006, NM(186), SITE(123645)); invoke(t195872, NM(119), SITE(123646), nullptr, uint32_t(0)); });
(void)({ const Value t195873 = get(K2_83006, NM(186), SITE(123647)); ({ const Value t195874[] = {({ const Value t195875 = P15_83007; ({ const Value t195876[] = {x_83008}; invoke(t195875, NM(477), SITE(123648), t195876, uint32_t(1)); }); }), ({ const Value t195877 = P15_83007; ({ const Value t195878[] = {y_83009}; invoke(t195877, NM(560), SITE(123649), t195878, uint32_t(1)); }); }), Value(({ double t195879 = (num(r4_83010) * 0.72); (t195879 * num(get(P15_83007, NM(302), SITE(123650)))); })), Value(({ double t195880 = (num(r4_83010) * 0.76); (t195880 * num(get(P15_83007, NM(302), SITE(123651)))); })), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t195873, NM(324), SITE(123652), t195874, uint32_t(7)); }); });
(void)({ const Value t195881 = get(K2_83006, NM(186), SITE(123653)); invoke(t195881, NM(291), SITE(123654), nullptr, uint32_t(0)); });
return undefined;
}
// market 98993
Value w13734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83296 = c[0]; Value i_83297 = c[1]; Value T6_83298 = c[2]; 
if (!truthy(({ const Value t196793[] = {K2_83296, i_83297, Value((-26.0)), Value(26.0)}; call(G.wide2_3118, undefined, t196793, uint32_t(4)); }))) {
return undefined;
}
Value wood5_83299 = ({ const Value t196794 = T6_83298; ({ const Value t196795[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t196794, NM(559), SITE(124311), t196795, uint32_t(1)); }); }); Value on14_83300 = ({ const Value t196796[] = {K2_83296, get(i_83297, NM(492), SITE(124312)), Value((-2.0))}; call(G.day10_3080, undefined, t196796, uint32_t(3)); }); Value nite_83301 = ({ const Value t196797[] = {K2_83296, get(i_83297, NM(492), SITE(124313))}; call(G.lamp4_3081, undefined, t196797, uint32_t(2)); });
for (Walk t196798(listed({Value((-23.0)), Value(24.0)})); t196798.next();) { Value a2_83302 = t196798.now();
(void)({ Value t196799 = add(get(i_83297, NM(103), SITE(124314)), a2_83302); Value t196800 = add(get(i_83297, NM(493), SITE(124315)), Value(1.0)); Value t196801 = add(get(i_83297, NM(492), SITE(124316)), a2_83302); f2980(K2_83296, TX(2176), t196799, t196800, Value(8.0), t196801, get(T6_83298, NM(559), SITE(124317)), undefined, undefined); });
}
{ Box* e_83303 = box(Value(0.0));
for (bool t196802 = false;; t196802 = true) { if (t196802) { e_83303 = box(e_83303->v); (e_83303->v = Value((num(e_83303->v) + 1.0)));
 } if (!less(e_83303->v, Value(7.0), 0)) break;
{
Value P15_83304 = ({ const Value t196803[] = {K2_83296, i_83297, T6_83298, Value(((-18.0) + (num(e_83303->v) * 5.6)))}; call(G.at9_3117, undefined, t196803, uint32_t(4)); }); double h4_83305 = (2.0 + (0.5 * num(({ const Value t196804 = T6_83298; ({ const Value t196805[] = {e_83303->v}; invoke(t196804, NM(61), SITE(124318), t196805, uint32_t(1)); }); })))); Value cl_83306 = ({ Value t196807 = G.STRONG_3088; element(t196807, Jmod(num(({ Value t196806 = get(i_83297, NM(492), SITE(124319)); add(t196806, Value((num(e_83303->v) * 4.0))); })), 9.0)); });
(void)({ const Value t196808 = P15_83304; ({ const Value t196809[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_83305)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_83305 + 0.2))})})}), wood5_83299, Value(Jmax(1.1, (0.08 * num(get(P15_83304, NM(302), SITE(124320))))))}; invoke(t196808, NM(210), SITE(124321), t196809, uint32_t(3)); }); });
if (truthy(double(i32(num(e_83303->v)) & i32(1.0)))) {
{
Value l_83307 = listed({listed({Value((-2.6)), Value((h4_83305 - 0.1))}), listed({Value(0.0), Value((h4_83305 + 0.9))}), listed({Value(2.7), Value((h4_83305 + 0.1))})});
{ double q2_83308 = 6.0;
for (; (q2_83308 >= 0.0); (q2_83308 = (q2_83308 - 1.0))) {
(void)({ const Value t196811 = l_83307; ({ const Value t196812[] = {listed({Value(((-2.6) + (q2_83308 * 0.88))), Value(((h4_83305 - 0.3) + (truthy(double(i32(q2_83308) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t196811, NM(2), SITE(124322), t196812, uint32_t(1)); }); });
} }
(void)({ const Value t196813 = P15_83304; ({ const Value t196814[] = {l_83307, ({ const Value t196815 = T6_83298; ({ const Value t196816[] = {cl_83306}; invoke(t196815, NM(559), SITE(124323), t196816, uint32_t(1)); }); })}; invoke(t196813, NM(562), SITE(124324), t196814, uint32_t(2)); }); });
}
} else {
(void)({ const Value t196817 = P15_83304; ({ const Value t196818[] = {listed({listed({Value((-2.5)), Value((h4_83305 - 0.15))}), listed({Value((-2.3)), Value((h4_83305 + 0.15))}), listed({Value(2.4), Value((h4_83305 + 0.35))}), listed({Value(2.6), Value(h4_83305)})}), ({ const Value t196819 = T6_83298; ({ const Value t196820[] = {cl_83306}; invoke(t196819, NM(559), SITE(124325), t196820, uint32_t(1)); }); })}; invoke(t196817, NM(562), SITE(124326), t196818, uint32_t(2)); }); });
}
(void)({ const Value t196821[] = {K2_83296, on14_83300, Value(function(w13735, "", 0, {P15_83304, wood5_83299, T6_83298, Value(reinterpret_cast<uint64_t>(e_83303), 0)}, 2))}; call(G.show_3082, undefined, t196821, uint32_t(3)); });
if (less(nite_83301, Value(0.01), 1)) {
{
(void)({ const Value t196822 = P15_83304; ({ const Value t196823[] = {Value(0.0), Value((h4_83305 - 0.3)), Value(0.09), ({ const Value t196824 = K2_83296; ({ const Value t196825[] = {G.WARM13_3086, Value((0.95 * num(nite_83301)))}; invoke(t196824, NM(555), SITE(124327), t196825, uint32_t(2)); }); })}; invoke(t196822, NM(349), SITE(124328), t196823, uint32_t(4)); }); });
(void)({ const Value t196826[] = {K2_83296, ({ const Value t196827 = P15_83304; ({ const Value t196828[] = {Value(0.0)}; invoke(t196827, NM(477), SITE(124329), t196828, uint32_t(1)); }); }), ({ const Value t196829 = P15_83304; ({ const Value t196830[] = {Value((h4_83305 - 0.4))}; invoke(t196829, NM(560), SITE(124330), t196830, uint32_t(1)); }); }), Value((2.4 * num(get(P15_83304, NM(302), SITE(124331))))), G.WARM13_3086, Value((0.4 * num(nite_83301)))}; call(G.glow2_2826, undefined, t196826, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t196831[] = {K2_83296, on14_83300, Value(function(w13736, "", 0, {K2_83296, i_83297}, 2))}; call(G.show_3082, undefined, t196831, uint32_t(3)); });
return undefined;
}
// function 99732
Value w13771(const Call& c) { (void)c;     Value a2_83552 = c[0]; 
return listed({listed({a2_83552, Value(0.0)}), listed({a2_83552, Value(2.8)})});
}
// function 100006
Value w13810(const Call& c) { (void)c;   const Value l_83690 = c.fn->held_()[0]; const Value S44_83689 = c.fn->held_()[1];   
return ({ const Value t197975 = l_83690; ({ const Value t197976[] = {Value(function(w13811, "", 2, {S44_83689}, 2))}; invoke(t197975, NM(21), SITE(125067), t197976, uint32_t(1)); }); });
}
// grain 100057
Value w13820(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83718 = c[0]; 
const Value t198061 = S44_83718; needObject(t198061); Value P15_83719 = get(t198061, NM(876), SITE(125111)); Value mat5_83720 = get(t198061, NM(559), SITE(125112));
(void)({ const Value t198062[] = {S44_83718, Value(0.0), Value(4.0), Value(2.1), ({ const Value t198063 = S44_83718; ({ const Value t198064[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198063, NM(1128), SITE(125113), t198064, uint32_t(2)); }); })}; call(G.tarp_7675, undefined, t198062, uint32_t(5)); });
(void)({ const Value t198065 = S44_83718; ({ const Value t198066[] = {Value(function(w13821, "", 0, {S44_83718, P15_83719, mat5_83720}, 2))}; invoke(t198065, NM(233), SITE(125114), t198066, uint32_t(1)); }); });
(void)({ const Value t198067[] = {S44_83718, Value((-0.4))}; call(G.seller_3152, undefined, t198067, uint32_t(2)); });
(void)({ const Value t198068[] = {S44_83718, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_3153, undefined, t198068, uint32_t(2)); });
(void)({ const Value t198069 = S44_83718; ({ const Value t198070[] = {Value(0.2), Value(1.95)}; invoke(t198069, NM(1664), SITE(125115), t198070, uint32_t(2)); }); });
return undefined;
}
// spices 100281
Value w13853(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83824 = c[0]; 
const Value t198415 = S44_83824; needObject(t198415); Value P15_83825 = get(t198415, NM(876), SITE(125323)); Value mat5_83826 = get(t198415, NM(559), SITE(125324));
(void)({ const Value t198416[] = {S44_83824, Value(0.0), Value(3.8), Value(2.1), ({ const Value t198417 = S44_83824; ({ const Value t198418[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198417, NM(1128), SITE(125325), t198418, uint32_t(2)); }); }), made(SHAPE(2071), {(truthy(double(i32(num(get(S44_83824, NM(495), SITE(125326)))) & i32(1.0))) ? G.WHITE13_3135 : ({ 0.0; undefined; }))})}; call(G.tarp_7675, undefined, t198416, uint32_t(6)); });
(void)({ const Value t198419[] = {S44_83824, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_3143, undefined, t198419, uint32_t(4)); });
(void)({ const Value t198420 = S44_83824; ({ const Value t198421[] = {Value(function(w13854, "", 0, {S44_83824, P15_83825, mat5_83826}, 2))}; invoke(t198420, NM(233), SITE(125327), t198421, uint32_t(1)); }); });
(void)({ const Value t198422[] = {S44_83824, Value(0.4)}; call(G.seller_3152, undefined, t198422, uint32_t(2)); });
(void)({ const Value t198423[] = {S44_83824, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_3153, undefined, t198423, uint32_t(2)); });
(void)({ const Value t198424 = S44_83824; ({ const Value t198425[] = {Value(0.2), Value(1.95)}; invoke(t198424, NM(1664), SITE(125328), t198425, uint32_t(2)); }); });
return undefined;
}
// kinds 100384
Value w13866(const Call& c) { Globals& G = *now_; (void)c;     Value R6_83863 = c[0]; 
return ({ Value t198564 = G.SETS2_3156; element(t198564, get(R6_83863, NM(1667), SITE(125405))); });
}
// function 100603
Value w13893(const Call& c) { (void)c;   const Value P15_83964 = c.fn->held_()[0];  const Value t198813 = listOf(c[0]); Value x_83972 = element(t198813, 0.0); Value y_83973 = element(t198813, 1.0); 
return listed({({ const Value t198814 = P15_83964; ({ const Value t198815[] = {x_83972}; invoke(t198814, NM(477), SITE(125571), t198815, uint32_t(1)); }); }), ({ const Value t198816 = P15_83964; ({ const Value t198817[] = {y_83973}; invoke(t198816, NM(560), SITE(125572), t198817, uint32_t(1)); }); })});
}
// mid3 100885
Value w13930(const Call& c) { (void)c;     Value f3_84230 = c[0]; 
return Value(function(w13931, "", 1, {f3_84230}, 2));
}
// rise 101663
double f13974(double u_84385, double H7_84362, double side8_84372, Value i_84354) { Globals& G = *now_; 
return ({ double t199579 = (H7_84362 * Jpow(num(({ const Value t199577[] = {Value((1.0 - std::fabs(u_84385))), Value(0.0), Value((((u_84385 * side8_84372) > 0.0) ? 0.97 : 0.76))}; call(G.ease_267, undefined, t199577, uint32_t(3)); })), 1.5)); (t199579 * (1.0 + (0.1 * num(({ const Value t199578[] = {get(i_84354, NM(492), SITE(125925)), Value(3.0), Value((u_84385 * 4.0))}; call(G.noise_269, undefined, t199578, uint32_t(3)); }))))); });
}
// squid 102134
Value w14003(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84707 = c[0]; Value i_84708 = c[1]; Value T6_84709 = c[2]; 
const Value t200593 = K2_84707; needObject(t200593); Value c2_84710 = get(t200593, NM(186), SITE(126578)); Value css12_84711 = get(t200593, NM(555), SITE(126579)); Value L5_84712 = get(t200593, NM(207), SITE(126580)); const Value t200594 = T6_84709; needObject(t200594); Value r4_84713 = get(t200594, NM(61), SITE(126581)); Value y_84714 = ({ const Value t200595 = K2_84707; ({ const Value t200596[] = {Value(0.0), get(i_84708, NM(493), SITE(126582))}; invoke(t200595, NM(593), SITE(126583), t200596, uint32_t(2)); }); }); double n3_84715 = 6.0;
{ double j_84716 = 0.0;
for (; (j_84716 < n3_84715); (j_84716 = (j_84716 + 1.0))) {
{
Value x_84717 = ({ Value t200601 = get(T6_84709, NM(477), SITE(126584)); add(t200601, Value(({ double t200600 = ({ double t200599 = ((j_84716 - (n3_84715 / 2.0)) * 240.0); (t200599 + (160.0 * num(({ const Value t200598[] = {Value(j_84716)}; call(r4_84713, undefined, t200598, uint32_t(1)); })))); }); (t200600 * num(get(T6_84709, NM(302), SITE(126585)))); }))); });
if (less(get(L5_84712, NM(65), SITE(126586)), Value(0.9), 0)) {
{
(void)({ const Value t200604 = ({ const Value t200602 = T6_84709; ({ const Value t200603[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t200602, NM(559), SITE(126587), t200603, uint32_t(1)); }); }); set(c2_84710, NM(27), t200604, SITE(126588)); t200604; });
(void)({ const Value t200605 = c2_84710; ({ const Value t200606[] = {Value((num(x_84717) - 2.4)), Value((num(y_84714) - 1.6)), Value(4.8), Value(1.8)}; invoke(t200605, NM(46), SITE(126589), t200606, uint32_t(4)); }); });
(void)({ const Value t200607 = c2_84710; ({ const Value t200608[] = {Value((num(x_84717) - 1.0)), Value((num(y_84714) - 3.4)), Value(1.0), Value(2.0)}; invoke(t200607, NM(46), SITE(126590), t200608, uint32_t(4)); }); });
}
}
if (less(get(L5_84712, NM(65), SITE(126591)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t200609[] = {K2_84707, x_84717, Value((num(y_84714) - 2.0)), Value(30.0), (less(({ const Value t200610[] = {Value((10.0 + j_84716))}; call(r4_84713, undefined, t200610, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L5_84712, NM(65), SITE(126592)))))}; call(G.glow3_3175, undefined, t200609, uint32_t(6)); });
(void)({ const Value t200612 = ({ const Value t200611[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L5_84712, NM(65), SITE(126593))}; call(css12_84711, undefined, t200611, uint32_t(2)); }); set(c2_84710, NM(27), t200612, SITE(126594)); t200612; });
(void)({ const Value t200613 = c2_84710; ({ const Value t200614[] = {Value((num(x_84717) - 1.8)), Value((num(y_84714) - 2.4)), Value(3.6), Value(1.8)}; invoke(t200613, NM(46), SITE(126595), t200614, uint32_t(4)); }); });
(void)({ const Value t200616 = ({ const Value t200615[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L5_84712, NM(65), SITE(126596)))))}; call(css12_84711, undefined, t200615, uint32_t(2)); }); set(c2_84710, NM(27), t200616, SITE(126597)); t200616; });
(void)({ const Value t200617 = c2_84710; ({ const Value t200618[] = {Value((num(x_84717) - 0.8)), add(y_84714, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t200617, NM(46), SITE(126598), t200618, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 103167
Value w14073(const Call& c) { (void)c;   const Value a2_85317 = c.fn->held_()[0];  const Value t202384 = listOf(c[0]); Value x_85319 = element(t202384, 0.0); Value y_85320 = element(t202384, 1.0); 
return listed({({ Value t202385 = add(a2_85317, Value(0.1)); add(t202385, Value((num(x_85319) * 3.4))); }), Value((0.5 + (num(y_85320) * 3.2)))});
}
// function 104171
Value w14119(const Call& c) { (void)c;     Value a2_85616 = c[0]; 
return listed({a2_85616, Value(4.4)});
}
// cyclos 104633
Value w14165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85976 = c[0]; Value q2_85977 = c[1]; Value T6_85978 = c[2]; 
Value f3_85979 = get(T6_85978, NM(204), SITE(128947)); bool ride6_85980 = less(({ const Value t204308 = T6_85978; ({ const Value t204309[] = {Value(1.0)}; invoke(t204308, NM(61), SITE(128948), t204309, uint32_t(1)); }); }), Value(0.5), 0); double n3_85981 = (ride6_85980 ? 2.0 : 3.0);
{ double j_85982 = 0.0;
for (; (j_85982 < n3_85981); (j_85982 = (j_85982 + 1.0))) {
{
double dir_85983 = (less(({ const Value t204311 = T6_85978; ({ const Value t204312[] = {Value(2.0)}; invoke(t204311, NM(61), SITE(128949), t204312, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85984 = (ride6_85980 ? (Jmod((Jmod(({ double t204316 = ({ double t204313 = (num(get(K2_85976, NM(502), SITE(128950))) * 1.9); (t204313 + (j_85982 * 5.0)); }); (t204316 + (num(({ const Value t204314 = T6_85978; ({ const Value t204315[] = {Value(3.0)}; invoke(t204314, NM(61), SITE(128951), t204315, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_85982 * 2.7) - 3.0)); Value X_85985 = add(get(q2_85977, NM(103), SITE(128952)), Value((dir_85983 * u_85984))); const Value t204318 = listOf(({ const Value t204317[] = {K2_85976, X_85985, get(q2_85977, NM(493), SITE(128953))}; call(G.foot4_3225, undefined, t204317, uint32_t(3)); })); Value x_85986 = element(t204318, 0.0); Value y_85987 = element(t204318, 1.0); Value m3_85988 = element(t204318, 2.0); Value P15_85989 = ({ const Value t204319[] = {K2_85976, x_85986, y_85987, m3_85988, get(T6_85978, NM(190), SITE(128954)), Value(dir_85983)}; call(G.pen5_3174, undefined, t204319, uint32_t(6)); }); Value a2_85990 = get(get(K2_85976, NM(186), SITE(128955)), NM(30), SITE(128956));
if (ride6_85980) {
(void)({ Value t204322 = get(K2_85976, NM(186), SITE(128957)); ({ const double t204321 = (num(a2_85990) * num(({ const Value t204320[] = {Value(std::fabs(u_85984)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204320, uint32_t(3)); }))); set(t204322, NM(30), Value(t204321), SITE(128958)); t204321; }); });
}
(void)({ const double t204323 = 0.9; set(get(K2_85976, NM(186), SITE(128959)), NM(290), Value(t204323), SITE(128960)); t204323; });
for (Walk t204324(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t204324.next();) { const Value t204325 = listOf(t204324.now()); Value b_85992 = element(t204325, 0.0); Value R6_85993 = element(t204325, 1.0);
{
(void)({ const Value t204326 = P15_85989; ({ const Value t204327[] = {b_85992, R6_85993, R6_85993, null, Value(true)}; invoke(t204326, NM(349), SITE(128961), t204327, uint32_t(5)); }); });
if (less(m3_85988, Value(7.0), 1)) {
{ double e_85994 = 0.0;
for (; (e_85994 < 3.0); (e_85994 = (e_85994 + 1.0))) {
{
double g_85995 = ({ double t204330 = (({ double t204329 = e_85994; (t204329 * G.TAU42_3249); }) / 6.0); (t204330 + (ride6_85980 ? (u_85984 / num(R6_85993)) : 0.0)); });
(void)({ const Value t204331 = P15_85989; ({ const Value t204332[] = {listed({listed({listed({Value((num(b_85992) - (std::cos(g_85995) * num(R6_85993)))), Value((num(R6_85993) - (std::sin(g_85995) * num(R6_85993))))}), listed({add(b_85992, Value((std::cos(g_85995) * num(R6_85993)))), add(R6_85993, Value((std::sin(g_85995) * num(R6_85993))))})})}), ({ const Value t204333 = K2_85976; ({ const Value t204334[] = {get(K2_85976, NM(49), SITE(128962)), Value(0.4)}; invoke(t204333, NM(555), SITE(128963), t204334, uint32_t(2)); }); }), Value(0.5)}; invoke(t204331, NM(210), SITE(128964), t204332, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t204335 = P15_85989; ({ const Value t204336[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t204337[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_85979, undefined, t204337, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_85988))))}; invoke(t204335, NM(210), SITE(128965), t204336, uint32_t(3)); }); });
(void)({ const Value t204338 = P15_85989; ({ const Value t204339[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t204340[] = {({ Value t204342 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t204342, Jmod(double(i32(num(({ Value t204341 = get(q2_85977, NM(495), SITE(128966)); add(t204341, Value(j_85982)); }))) & i32(255.0)), 3.0)); })}; call(f3_85979, undefined, t204340, uint32_t(1)); })}; invoke(t204338, NM(747), SITE(128967), t204339, uint32_t(2)); }); });
(void)({ const Value t204343 = P15_85989; ({ const Value t204344[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t204345[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_85979, undefined, t204345, uint32_t(1)); })}; invoke(t204343, NM(747), SITE(128968), t204344, uint32_t(2)); }); });
if ((ride6_85980 || (j_85982 == 0.0))) {
{
(void)({ const Value t204346 = P15_85989; ({ const Value t204347[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t204348[] = {({ Value t204349 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t204349, double(i32(num(get(q2_85977, NM(495), SITE(128969)))) & i32(1.0))); })}; call(f3_85979, undefined, t204348, uint32_t(1)); })}; invoke(t204346, NM(562), SITE(128970), t204347, uint32_t(2)); }); });
(void)({ const Value t204350 = P15_85989; ({ const Value t204351[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t204352[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_85979, undefined, t204352, uint32_t(1)); })}; invoke(t204350, NM(349), SITE(128971), t204351, uint32_t(4)); }); });
}
}
double s2_85991 = (ride6_85980 ? (std::sin((u_85984 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t204353 = P15_85989; ({ const Value t204354[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_85991))}), listed({Value((-0.62)), Value((0.26 + s2_85991))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_85991))}), listed({Value((-0.54)), Value((0.26 - s2_85991))})})}), ({ const Value t204355[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_85979, undefined, t204355, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_85988))))}; invoke(t204353, NM(210), SITE(128972), t204354, uint32_t(3)); }); });
(void)({ const Value t204356 = P15_85989; ({ const Value t204357[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t204358[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_85979, undefined, t204358, uint32_t(1)); })}; invoke(t204356, NM(562), SITE(128973), t204357, uint32_t(2)); }); });
(void)({ const Value t204359 = P15_85989; ({ const Value t204360[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t204361[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_85979, undefined, t204361, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_85988))))}; invoke(t204359, NM(210), SITE(128974), t204360, uint32_t(3)); }); });
if (less(m3_85988, Value(3.0), 1)) {
(void)({ const Value t204362[] = {K2_85976, ({ const Value t204363 = P15_85989; ({ const Value t204364[] = {Value((-0.6))}; invoke(t204363, NM(477), SITE(128975), t204364, uint32_t(1)); }); }), y_85987, m3_85988, Value(1.84), Value(0.24)}; call(G.cone4_3223, undefined, t204362, uint32_t(6)); });
}
(void)({ const Value t204365 = P15_85989; ({ const Value t204366[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t204367[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85979, undefined, t204367, uint32_t(1)); }), Value(false)}; invoke(t204365, NM(349), SITE(128976), t204366, uint32_t(5)); }); });
(void)({ const Value t204368 = a2_85990; set(get(K2_85976, NM(186), SITE(128977)), NM(30), t204368, SITE(128978)); t204368; });
}
} }
return undefined;
}
// date 105055
Value w14200(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205087[] = {Value(6.0), ({ const Value t205088[] = {Value(function(w14201, "", 1, {}, 2))}; call(G.mid3_3204, undefined, t205088, uint32_t(1)); })}; call(G.set7_3181, undefined, t205087, uint32_t(2)); });
}
// sand2 106551
Value w14337(const Call& c) { Globals& G = *now_; (void)c;     Value X_87168 = c[0]; Value z_87169 = c[1]; Value base11_87170 = c[2]; Value k_87171 = c[3]; Value sd_87172 = c[4]; 
Value n3_87173 = ({ const Value t207522[] = {sd_87172, k_87171, X_87168, z_87169}; call(G.roll3_3333, undefined, t207522, uint32_t(4)); }); double off3_87174 = Jmax(0.0, (num(z_87169) - 45.0)); Value low9_87175 = add(add(base11_87170, Value(((num(({ const Value t207523[] = {Value(off3_87174), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t207523, uint32_t(3)); })) * 1.2) * num(n3_87173)))), Value((off3_87174 * 0.003)));
if (less(z_87169, Value(420.0), 0)) {
return low9_87175;
}
double w_87176 = ((num(z_87169) * 0.2) + 260.0); double a2_87177 = (1.0 - std::fabs(num(({ const Value t207524[] = {sd_87172, add(k_87171, Value(100.0)), Value((num(X_87168) / w_87176))}; call(G.noise_269, undefined, t207524, uint32_t(3)); })))); double b_87178 = (1.0 - std::fabs(num(({ const Value t207525[] = {sd_87172, add(k_87171, Value(120.0)), Value((num(X_87168) / (w_87176 * 0.42)))}; call(G.noise_269, undefined, t207525, uint32_t(3)); })))); Value on14_87179 = ({ const Value t207526[] = {({ const Value t207527[] = {sd_87172, add(k_87171, Value(160.0)), Value((num(X_87168) / 5200.0))}; call(G.noise_269, undefined, t207527, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_267, undefined, t207526, uint32_t(3)); }); double tall2_87180 = (less(z_87169, Value(700.0), 0) ? 26.0 : (less(z_87169, Value(1300.0), 0) ? 70.0 : (less(z_87169, Value(2600.0), 0) ? 130.0 : (less(z_87169, Value(5000.0), 0) ? 200.0 : (less(z_87169, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_87175, Value(({ double t207528 = ((tall2_87180 * num(on14_87179)) * ((0.1 + (0.66 * Jpow(a2_87177, 2.2))) + (((0.26 * b_87178) * b_87178) * a2_87177))); (t207528 * (less(z_87169, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// regions7 108284
Value w14454(const Call& c) { (void)c;     Value town2_87495 = c[0]; 
Value people9_87496 = listed({listed({TX(13223), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13224), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(13225), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13226), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1544), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13227), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w14455, "", 1, {}, 2))})});
Value own9_87497 = ({ Obj* t208356 = object(7); copyInto(t208356, town2_87495); t208356->put(NM(87), Value(2.4)); t208356->put(NM(746), Value(8.5)); t208356->put(NM(727), Value(true)); t208356->put(NM(1683), Value(0.3)); t208356->put(NM(177), listed({Value(900.0), Value(1400.0)})); t208356->put(NM(552), Value(0.1)); Value{t208356}; });
return made(SHAPE(2114), {({ Obj* t208357 = object(5); copyInto(t208357, own9_87497); t208357->put(NM(91), TX(13228)); t208357->put(NM(256), TX(2178)); t208357->put(NM(721), listed({listed({TX(13229), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(13230), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(13231), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1302), Value(76.0), Value(80.0), Value(1.0)})})); t208357->put(NM(461), ({ Arr* t208358 = array(2); spread(t208358, people9_87496); t208358->push(listed({TX(13233), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w14456, "", 1, {}, 2))})); Value{t208358}; })); Value{t208357}; }), ({ Obj* t208359 = object(6); copyInto(t208359, own9_87497); t208359->put(NM(91), TX(13234)); t208359->put(NM(256), TX(13219)); t208359->put(NM(87), Value(1.8)); t208359->put(NM(721), listed({listed({TX(13219), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(13235), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)})})); t208359->put(NM(461), ({ Arr* t208360 = array(2); spread(t208360, people9_87496); t208360->push(listed({TX(1300), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14457, "", 1, {}, 2))})); Value{t208360}; })); Value{t208359}; })});
}
// wood2 108311
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value X_87525 = c[0]; Value z_87526 = c[1]; Value base11_87527 = c[2]; Value k_87528 = c[3]; Value sd_87529 = c[4]; 
Value n3_87530 = ({ const Value t208376[] = {sd_87529, k_87528, X_87525, Value(((num(z_87526) * 0.42) + 200.0)), Value(((num(z_87526) * 0.15) + 60.0)), Value(((num(z_87526) * 0.05) + 20.0))}; call(G.N32_3389, undefined, t208376, uint32_t(6)); }); double off3_87531 = Jmax(0.0, (num(z_87526) - 40.0)); Value r4_87532 = ({ const Value t208377[] = {sd_87529, add(k_87528, Value(100.0)), X_87525, Value(((num(z_87526) * 0.3) + 260.0))}; call(G.ridge5_3390, undefined, t208377, uint32_t(4)); });
return add(base11_87527, Value((less(z_87526, Value(60.0), 0) ? 0.0 : ({ double t208381 = ((Jmin(off3_87531, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_87530)))); (t208381 + ({ double t208380 = ((Jmin(num(z_87526), 9000.0) * 0.034) * num(({ const Value t208378[] = {z_87526, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t208378, uint32_t(3)); }))); (t208380 * ({ double t208379 = (0.2 + ((0.9 * num(r4_87532)) * num(r4_87532))); (t208379 + (0.7 * num(n3_87530))); })); })); }))));
}
// species 108751
Value w14496(const Call& c) { (void)c;     Value r4_87597 = c[0]; 
return (less(r4_87597, Value(0.4), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87597, Value(0.7), 0) ? listed({TX(1490), Value(2.6), Value(4.4)}) : listed({TX(34), Value(7.0), Value(13.0)})));
}
// small6 109184
Value w14514(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87635 = c[0]; Value T6_87636 = c[1]; 
(void)({ const double t208511 = 0.9; set(get(K2_87635, NM(186), SITE(131414)), NM(290), Value(t208511), SITE(131415)); t208511; });
return ({ const Value t208512[] = {K2_87635, get(T6_87636, NM(7), SITE(131416)), get(T6_87636, NM(8), SITE(131417)), get(T6_87636, NM(302), SITE(131418)), get(T6_87636, NM(190), SITE(131419))}; call(G.pen5_3174, undefined, t208512, uint32_t(5)); });
}
// roll4 111597
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value sd_88983 = c[0]; Value k_88984 = c[1]; Value X_88985 = c[2]; Value z_88986 = c[3]; 
return Value(({ double t212487 = ({ double t212485 = (num(({ const Value t212483[] = {sd_88983, k_88984, Value((num(X_88985) / ((num(z_88986) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t212483, uint32_t(3)); })) * 0.6); (t212485 + (num(({ const Value t212484[] = {sd_88983, add(k_88984, Value(40.0)), Value((num(X_88985) / ((num(z_88986) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t212484, uint32_t(3)); })) * 0.27)); }); (t212487 + (num(({ const Value t212486[] = {sd_88983, add(k_88984, Value(80.0)), Value((num(X_88985) / ((num(z_88986) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t212486, uint32_t(3)); })) * 0.13)); }));
}
// at19 113231
Value f14832(double a2_89814, double k_89815, double R6_89807, double H7_89808) { if (missing(k_89815)) k_89815 = 1.0; 
return listed({Value(((std::cos(a2_89814) * R6_89807) * k_89815)), Value((H7_89808 + ((std::sin(a2_89814) * R6_89807) * k_89815)))});
}
// isCity 113785
Value w14892(const Call& c) { (void)c;     Value K2_90176 = c[0]; Value X_90177 = c[1]; 
return Value(equal(get(({ const Value t216114 = get(K2_90176, NM(500), SITE(135792)); ({ const Value t216115[] = {X_90177, Value(12.0)}; invoke(t216114, NM(81), SITE(135793), t216115, uint32_t(2)); }); }), NM(650), SITE(135794)), TX(494)));
}
// r4 113954
Value f14913(double n3_90254, Value i_90238, Box* e_90245) { Globals& G = *now_; 
return ({ const Value t216315[] = {get(i_90238, NM(492), SITE(135921)), e_90245->v, Value(n3_90254)}; call(G.hash_268, undefined, t216315, uint32_t(3)); });
}
// function 115296
Value w15008(const Call& c) { (void)c;     Value q2_90467 = c[0]; 
return Value(equal(get(q2_90467, NM(83), SITE(136153)), TX(601)));
}
// feels 115358
Value w15023(const Call& c) { Globals& G = *now_; (void)c;     Value w_90520 = c[0]; Value s2_90521 = c[1]; Value hour_90522 = c[2]; 
double h4_90523 = Jmod((Jmod(num(hour_90522), 24.0) + 24.0), 24.0); double day17_90524 = (Jpow(Jmax(0.0, std::sin((((h4_90523 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_90523 > 6.2) && (h4_90523 < 17.8)) ? 1.0 : 0.0)); Value cool_90525 = ({ const Value t216692[] = {Value((((h4_90523 > 12.0) ? (h4_90523 - 17.8) : (h4_90523 + 6.2)) / 12.0))}; call(G.clamp4_264, undefined, t216692, uint32_t(1)); }); const Value t216695 = listOf(({ const Value t216693 = w_90520; ({ const Value t216694[] = {s2_90521}; invoke(t216693, NM(684), SITE(136223), t216694, uint32_t(1)); }); })); Value a2_90527 = element(t216695, 0.0); Value b_90528 = element(t216695, 1.0); Value t_90529 = element(t216695, 2.0); Value dome3_90530 = get(({ const Value t216696[] = {w_90520, s2_90521}; call(G.chapter_3605, undefined, t216696, uint32_t(2)); }), NM(1060), SITE(136224)); Value L5_90531 = ({ Value t216698; t216698 = ({ const Value t216699 = dome3_90530; if (t216699.none()) goto L216697; get(t216699, NM(3333), SITE(136225)); }); L216697: t216698; }); double air_90532 = ({ Value t216712 = ({ const Value t216700[] = {w_90520, s2_90521}; call(G.depthAt_3615, undefined, t216700, uint32_t(2)); }); Jmax(num(t216712), (truthy(L5_90531) ? ({ Value t216711 = ({ const Value t216701[] = {s2_90521, element(get(element(L5_90531, 0.0), NM(1710), SITE(136226)), 0.0), Value((num(({ const Value t216702 = get(element(L5_90531, 0.0), NM(1710), SITE(136227)); ({ const Value t216703[] = {Value((-1.0))}; invoke(t216702, NM(81), SITE(136228), t216703, uint32_t(1)); }); })) - 30.0))}; call(G.ease_267, undefined, t216701, uint32_t(3)); }); (num(t216711) * (1.0 - num(({ const Value t216704[] = {s2_90521, add(element(get(({ const Value t216705 = L5_90531; ({ const Value t216706[] = {Value((-1.0))}; invoke(t216705, NM(81), SITE(136229), t216706, uint32_t(1)); }); }), NM(1710), SITE(136230)), 0.0), Value(30.0)), ({ const Value t216709 = get(({ const Value t216707 = L5_90531; ({ const Value t216708[] = {Value((-1.0))}; invoke(t216707, NM(81), SITE(136231), t216708, uint32_t(1)); }); }), NM(1710), SITE(136232)); ({ const Value t216710[] = {Value((-1.0))}; invoke(t216709, NM(81), SITE(136233), t216710, uint32_t(1)); }); })}; call(G.ease_267, undefined, t216704, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t216713[] = {({ const Value t216714[] = {f15024(a2_90527, cool_90525, day17_90524), f15024(b_90528, cool_90525, day17_90524), t_90529}; call(G.mix3_265, undefined, t216714, uint32_t(3)); }), Value(21.0), Value(air_90532)}; call(G.mix3_265, undefined, t216713, uint32_t(3)); }))));
}
// charHall 115890
Value w15083(const Call& c) { Globals& G = *now_; (void)c;     Value w_90874 = c[0]; Value t_90875 = c[1]; Value h4_90876 = c[2]; 
return (equal(get(h4_90876, NM(83), SITE(136530)), TX(601)) ? ({ const Value t217334[] = {w_90874, t_90875}; call(G.charOf_3647, undefined, t217334, uint32_t(2)); }) : (equal(get(h4_90876, NM(83), SITE(136529)), TX(627)) ? (less(({ const Value t217335[] = {get(h4_90876, NM(492), SITE(136527)), Value(7901.0)}; call(G.hash_268, undefined, t217335, uint32_t(2)); }), Value(0.5), 0) ? TX(632) : TX(13568)) : get(h4_90876, NM(83), SITE(136528))));
}
// pong 116483
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91232 = c[0]; 
(void)({ const Value t218218 = E2_91232; ({ const Value t218219[] = {TX(13612), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t218218, NM(716), SITE(136982), t218219, uint32_t(5)); }); });
if (less(get(E2_91232, NM(1132), SITE(136983)), Value(0.25), 0)) {
return undefined;
}
double T6_91233 = 1.1; Value b_91234 = ({ const Value t218220[] = {get(E2_91232, NM(174), SITE(136984)), Value(T6_91233)}; call(G.flight2_3666, undefined, t218220, uint32_t(2)); }); double l_91235 = double(i32(num(get(b_91234, NM(126), SITE(136985)))) & i32(1.0)); Value u_91236 = (truthy(l_91235) ? Value((1.0 - num(get(b_91234, NM(125), SITE(136986))))) : get(b_91234, NM(125), SITE(136987)));
(void)({ const Value t218221 = E2_91232; ({ const Value t218222[] = {Value(1.0), Value((-1.9)), made(SHAPE(2163), {TX(4243), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t218221, NM(425), SITE(136988), t218222, uint32_t(3)); }); });
(void)({ const Value t218223 = E2_91232; ({ const Value t218224[] = {Value(2.0), Value(1.9), made(SHAPE(2163), {TX(4243), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t218223, NM(425), SITE(136989), t218224, uint32_t(3)); }); });
(void)({ const Value t218225[] = {E2_91232, ({ const Value t218226[] = {Value((-1.5)), Value(1.5), u_91236}; call(G.mix3_265, undefined, t218226, uint32_t(3)); }), add(Value(0.95), get(b_91234, NM(140), SITE(136990))), G.WHITE19_3644, Value(0.045)}; call(G.ball3_3669, undefined, t218225, uint32_t(5)); });
return undefined;
}
// angler 116538
Value w15164(const Call& c) { (void)c;     Value E2_91256 = c[0]; 
for (Walk t218276(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t218276.next();) { const Value t218277 = listOf(t218276.now()); Value k_91257 = element(t218277, 0.0); Value x_91258 = element(t218277, 1.0);
{
if ((less(({ const Value t218278 = E2_91256; ({ const Value t218279[] = {add(Value(5.0), k_91257)}; invoke(t218278, NM(61), SITE(137034), t218279, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_91256, NM(1132), SITE(137035)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t218280 = get(E2_91256, NM(876), SITE(137036)); ({ const Value t218281[] = {Value((num(x_91258) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218282 = E2_91256; ({ const Value t218283[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218282, NM(178), SITE(137037), t218283, uint32_t(1)); }); }), Value(true)}; invoke(t218280, NM(476), SITE(137038), t218281, uint32_t(6)); }); });
(void)({ const Value t218284 = E2_91256; ({ const Value t218285[] = {k_91257, x_91258, made(SHAPE(2167), {TX(1320), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218284, NM(425), SITE(137039), t218285, uint32_t(3)); }); });
(void)({ const Value t218286 = get(E2_91256, NM(876), SITE(137040)); ({ const Value t218287[] = {listed({listed({listed({add(x_91258, Value(0.35)), Value(1.0)}), listed({add(x_91258, Value(2.4)), Value(2.6)})})}), ({ const Value t218288 = E2_91256; ({ const Value t218289[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t218288, NM(178), SITE(137041), t218289, uint32_t(1)); }); }), Value(1.2)}; invoke(t218286, NM(210), SITE(137042), t218287, uint32_t(3)); }); });
}
}
return undefined;
}
// roof 120293
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92096 = c[0]; Value i_92097 = c[1]; Value B14_92098 = c[2]; Value T6_92099 = c[3]; Value box11_92100 = c[4]; 
Value P15_92101 = ({ const Value t220464[] = {K2_92096, ({ const Value t220465 = B14_92098; ({ const Value t220466[] = {Value(0.0)}; invoke(t220465, NM(477), SITE(138318), t220466, uint32_t(1)); }); }), ({ const Value t220467 = B14_92098; ({ const Value t220468[] = {Value(0.0)}; invoke(t220467, NM(560), SITE(138319), t220468, uint32_t(1)); }); }), get(B14_92098, NM(302), SITE(138320)), get(T6_92099, NM(190), SITE(138321))}; call(G.pen5_3174, undefined, t220464, uint32_t(5)); }); Value mat5_92102 = Value(function(w15362, "mat5", 1, {K2_92096, T6_92099}, 2));
(void)({ const Value t220469 = Value(function(w15363, "", 1, {T6_92099}, 2)); set(mat5_92102, NM(1750), t220469, SITE(138322)); t220469; });
(void)({ const Value t220470 = G.ROOF3_3811; const Value t220471 = element(t220470, ({ const Value t220472[] = {i_92097}; call(G.kindOf7_3803, undefined, t220472, uint32_t(1)); })); ({ const Value t220473[] = {K2_92096, i_92097, B14_92098, T6_92099, P15_92101, mat5_92102, ({ const Value t220474[] = {Value(22.0)}; call(box11_92100, undefined, t220474, uint32_t(1)); })}; call(t220471, t220470, t220473, uint32_t(7)); }); });
return undefined;
}
// function 120325
Value w15369(const Call& c) { Globals& G = *now_; (void)c;   const Value l_92139 = c.fn->held_()[0];  Value x_92140 = c[0]; 
double o_92141 = 0.0; bool busy3_92142 = false;
for (Walk t220535(l_92139); t220535.next();) { Value a2_92143 = t220535.now();
{
if (truthy(({ const Value t220538 = ({ const Value t220537 = ({ const Value t220536 = get(a2_92143, NM(1143), SITE(138355)); truthy(t220536) ? t220536 : get(a2_92143, NM(1152), SITE(138356)); }); truthy(t220537) ? t220537 : get(a2_92143, NM(1135), SITE(138357)); }); truthy(t220538) ? t220538 : Value(less(get(a2_92143, NM(493), SITE(138358)), Value(22.0), 0)); }))) {
continue;
}
double d_92144 = std::fabs((num(get(a2_92143, NM(7), SITE(138359))) - num(x_92140)));
if (truthy(({ const Value t220539 = get(a2_92143, NM(1158), SITE(138360)); !truthy(t220539) ? t220539 : Value((d_92144 < 1.2)); }))) {
(void)(busy3_92142 = true);
} else {
if (!truthy(get(a2_92143, NM(1158), SITE(138361)))) {
(void)(o_92141 = ({ double t220541 = o_92141; Jmax(t220541, num(({ const Value t220540[] = {Value(((1.7 - d_92144) - (Jmax(0.0, (24.6 - num(get(a2_92143, NM(493), SITE(138362))))) * 0.8)))}; call(G.clamp4_264, undefined, t220540, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t220542[] = {Value(o_92141), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t220542, uint32_t(3)); }), Value(busy3_92142)});
}
// B7 121433
Value w15446(const Call& c) { (void)c;     Value w_92569 = c[0]; Value d_92570 = c[1]; Value h4_92571 = c[2]; Value m3_92572 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_92569, d_92570, h4_92571}), m3_92572});
}
// W9 122768
Value f15573(double a2_93247, double b_93248, Value K2_93225) { Globals& G = *now_; 
return ({ const Value t222750[] = {K2_93225, Value(a2_93247), Value(b_93248)}; call(G.windows2_3905, undefined, t222750, uint32_t(3)); });
}
// function 125098
Value w15657(const Call& c) { (void)c;     Value __93704 = c[0]; Value e_93705 = c[1]; 
return listed({Value(((-46.0) + (num(e_93705) * 11.4))), Value(5.0), TX(2445)});
}
// add8 126006
Value w15728(const Call& c) { Globals& G = *now_; (void)c;     Value o_94264 = c[0]; 
for (Keys t225348(o_94264); t225348.next();) { Value k_94265 = t225348.now();
(void)({ const Value t225350 = G.BEASTS_1948; const Value t225351 = k_94265; Value t225349 = element(t225350, t225351); if (!truthy(t225349)) { t225349 = ({ const Value t225352[] = {element(o_94264, k_94265)}; call(G.P28_4048, undefined, t225352, uint32_t(1)); }); put(t225350, t225351, t225349); } t225349; });
}
return undefined;
}
// bump2 126097
Value w15746(const Call& c) { (void)c;     Value t_94346 = c[0]; Value m3_94347 = c[1]; Value w_94348 = c[2]; 
return Value(std::exp(({ double t225493 = (-Jpow((Jmod(((num(t_94346) - num(m3_94347)) + 36.0), 24.0) - 12.0), 2.0)); (t225493 / ((2.0 * num(w_94348)) * num(w_94348))); })));
}
// room 127216
Value w15862(const Call& c) { (void)c;      
return made(SHAPE(2088), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(1092)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// z 127499
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value X_95192 = c[0]; 
return Value((equal(get(get(X_95192, NM(329), SITE(142370)), NM(256), SITE(142371)), TX(2392)) ? 60.0 : G.FZ_3957));
}
// plain9 127527
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value X_95221 = c[0]; Value z_95222 = c[1]; Value base11_95223 = c[2]; Value k_95224 = c[3]; Value sd_95225 = c[4]; 
Value n3_95226 = ({ const Value t227978[] = {sd_95225, k_95224, X_95221, Value(((num(z_95222) * 0.42) + 230.0)), Value(((num(z_95222) * 0.15) + 70.0)), Value(((num(z_95222) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t227978, uint32_t(6)); }); double low9_95227 = ({ double t227979 = (num(base11_95223) - 0.8); (t227979 + ((Jmin(num(z_95222), 900.0) * 0.001) * num(n3_95226))); });
if (less(z_95222, Value(1500.0), 0)) {
return Value(low9_95227);
}
Value on14_95228 = ({ const Value t227980[] = {({ const Value t227981[] = {sd_95225, add(k_95224, Value(160.0)), Value((num(X_95221) / 11000.0))}; call(G.noise_269, undefined, t227981, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_267, undefined, t227980, uint32_t(3)); });
return Value((low9_95227 + ({ double t227984 = (num(on14_95228) * (less(z_95222, Value(2500.0), 0) ? 60.0 : (less(z_95222, Value(5000.0), 0) ? 230.0 : (less(z_95222, Value(9000.0), 0) ? 480.0 : (less(z_95222, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t227984 * ({ double t227983 = (0.2 + (1.0 * num(({ const Value t227982[] = {sd_95225, add(k_95224, Value(100.0)), X_95221, Value(((num(z_95222) * 0.24) + 500.0))}; call(G.ribs2_4103, undefined, t227982, uint32_t(4)); })))); (t227983 + (0.16 * num(n3_95226))); })); })));
}
// valley3 127576
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value X_95289 = c[0]; Value z_95290 = c[1]; Value base11_95291 = c[2]; Value k_95292 = c[3]; Value sd_95293 = c[4]; 
Value n3_95294 = ({ const Value t228046[] = {sd_95293, k_95292, X_95289, Value(((num(z_95290) * 0.42) + 200.0)), Value(((num(z_95290) * 0.15) + 60.0)), Value(((num(z_95290) * 0.05) + 20.0))}; call(G.N35_4101, undefined, t228046, uint32_t(6)); }); double edge7_95295 = (210.0 + (90.0 * num(({ const Value t228047[] = {sd_95293, Value(611.0), Value((num(X_95289) / 1100.0))}; call(G.noise_269, undefined, t228047, uint32_t(3)); })))); double off3_95296 = Jmax(0.0, (num(z_95290) - edge7_95295)); Value r4_95297 = ({ const Value t228048[] = {sd_95293, add(k_95292, Value(100.0)), X_95289, Value(((num(z_95290) * 0.24) + 260.0))}; call(G.ribs2_4103, undefined, t228048, uint32_t(4)); });
return Value(({ double t228053 = ({ double t228052 = ({ double t228051 = ({ double t228050 = ({ double t228049 = (num(base11_95291) - 0.5); (t228049 + ((Jmin(num(z_95290), 260.0) * 0.006) * num(n3_95294))); }); (t228050 + ((Jmin(off3_95296, 900.0) * 0.5) * (0.3 + (1.0 * num(r4_95297))))); }); (t228051 + (less(z_95290, Value(1500.0), 1) ? (200.0 * num(r4_95297)) : 0.0)); }); (t228052 + (less(z_95290, Value(5000.0), 1) ? (460.0 * num(r4_95297)) : 0.0)); }); (t228053 + (less(z_95290, Value(12000.0), 1) ? (700.0 * num(r4_95297)) : 0.0)); }));
}
// aside 128469
Value w15955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95451 = c[0]; Value s2_95452 = c[1]; Value o_95453 = c[2]; 
return ({ const Value t228479[] = {({ Obj* t228480 = object(3); t228480->put(NM(186), Value(std::cos(num(get(p_95451, NM(60), SITE(142640)))))); t228480->put(NM(126), Value(std::sin(num(get(p_95451, NM(60), SITE(142641)))))); copyInto(t228480, ({ const Value t228481 = self; ({ const Value t228482[] = {s2_95452, Value(object())}; invoke(t228481, NM(1188), SITE(142642), t228482, uint32_t(2)); }); })); Value{t228480}; }), o_95453}; call(G.lay3_4147, undefined, t228479, uint32_t(2)); });
}
// sheet 128589
Value w15971(const Call& c) { (void)c;     Value w_95542 = c[0]; Value h4_95543 = c[1]; 
Value k_95544 = ({ const Value t228581 = global(NM(5), SITE(142715)); ({ const Value t228582[] = {TX(19)}; invoke(t228581, NM(41), SITE(142716), t228582, uint32_t(1)); }); });
(void)({ const Value t228583 = w_95542; set(k_95544, NM(29), t228583, SITE(142717)); t228583; });
(void)({ const Value t228584 = h4_95543; set(k_95544, NM(42), t228584, SITE(142718)); t228584; });
return ({ const Value t228585 = k_95544; ({ const Value t228586[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t228585, NM(43), SITE(142719), t228586, uint32_t(2)); }); });
}
// bedOf 129548
Value w16047(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95827 = c[0]; Value C7_95828 = c[1]; 
Value R6_95829 = ({ const Value t229054 = get(C7_95828, NM(619), SITE(143142)); truthy(t229054) ? t229054 : G.STONE4_4192; });
return ((equal(get(get(get(sc_95827, NM(4), SITE(143146)), NM(104), SITE(143147)), NM(80), SITE(143148)), TX(48)) && !truthy(get(sc_95827, NM(606), SITE(143149)))) ? ({ const Value t229055[] = {({ const Value t229056[] = {get(C7_95828, NM(186), SITE(143143)), Value(0.87)}; call(G.dim5_4191, undefined, t229056, uint32_t(2)); }), R6_95829, Value((0.85 * num(({ const Value t229057[] = {Value(({ Value t229058 = element(get(C7_95828, NM(186), SITE(143144)), 0.0); (num(t229058) / Jmax(1.0, num(element(get(C7_95828, NM(186), SITE(143145)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t229057, uint32_t(3)); }))))}; call(G.mixc7_4190, undefined, t229055, uint32_t(3)); }) : R6_95829);
}
// wordFor 131144
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value w_96413 = c[0]; Value i_96414 = c[1]; 
Value q2_96415 = ({ const Value t229861 = G.spec_4294; ({ const Value t229862[] = {i_96414}; invoke(t229861, NM(75), SITE(143573), t229862, uint32_t(1)); }); });
if (({ Value t229863 = q2_96415; equal(t229863, ({ 0.0; undefined; })); })) {
{
Value l_96416 = ({ const Value t229867 = ({ Value t229865; t229865 = ({ const Value t229866 = get(get(w_96413, NM(104), SITE(143574)), NM(779), SITE(143575)); if (t229866.none()) goto L229864; get(t229866, NM(1091), SITE(143576)); }); L229864: t229865; }); truthy(t229867) ? t229867 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t229868 = G.spec_4294; ({ const Value t229869[] = {i_96414, (q2_96415 = f576(w_96413, i_96414, ({ const Value t229870[] = {w_96413, i_96414, l_96416}; call(G.accentOf_1313, undefined, t229870, uint32_t(3)); })))}; invoke(t229868, NM(76), SITE(143577), t229869, uint32_t(2)); }); });
}
}
return q2_96415;
}
// rise 131565
double f16180(double e_96575) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_96575 / 74.0), 2.0))));
}
// r4 131626
Value f16188(Value n3_96632, Value i_96633, Value l_96624) { Globals& G = *now_; if (missing(i_96633)) i_96633 = Value(0.0); 
return ({ const Value t230221[] = {get(l_96624, NM(492), SITE(143844)), n3_96632, i_96633}; call(G.hash_268, undefined, t230221, uint32_t(3)); });
}
Value w16188(const Call& c) { (void)c; const Value l_96624 = c.fn->held_()[0]; return Value(f16188(c[0], c[1], l_96624)); }
// p 131755
Value f16205(double q2_96780) { 
return listed({Value((1.5 * std::cos((((q2_96780 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_96780 * M_PI) / 5.0) - 0.5)))))});
}
// mobile 132910
Value w16257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97053 = c[0]; Value d_97054 = c[1]; 
(void)({ const Value t230822 = self; ({ const Value t230823[] = {X_97053, d_97054}; invoke(t230822, NM(81), SITE(144168), t230823, uint32_t(2)); }); });
(void)({ const Value t230824 = self; ({ const Value t230825[] = {Value((num(X_97053) - 1.0)), add(X_97053, Value(1.0)), Value((num(d_97054) - 0.5)), add(d_97054, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_4379, NM(1840), SITE(144169))}; invoke(t230824, NM(476), SITE(144170), t230825, uint32_t(7)); }); });
(void)({ const Value t230826 = self; ({ const Value t230827[] = {listed({X_97053}), Value((num(d_97054) - 0.53)), Value(0.32)}; invoke(t230826, NM(1555), SITE(144171), t230827, uint32_t(3)); }); });
(void)({ const Value t230828 = self; ({ const Value t230829[] = {Value((num(X_97053) - 0.06)), add(X_97053, Value(0.06)), Value((num(d_97054) - 0.06)), add(d_97054, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_4379, NM(1847), SITE(144172))}; invoke(t230828, NM(476), SITE(144173), t230829, uint32_t(7)); }); });
for (Walk t230830(listed({Value(7.1), Value(7.7)})); t230830.next();) { Value y_97055 = t230830.now();
(void)({ const Value t230831 = self; ({ const Value t230832[] = {Value((num(X_97053) - 0.75)), add(X_97053, Value(0.75)), Value((num(d_97054) - 0.3)), Value((num(d_97054) - 0.08)), y_97055, add(y_97055, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t230831, NM(476), SITE(144174), t230832, uint32_t(7)); }); });
}
(void)({ const Value t230833 = self; ({ const Value t230834[] = {X_97053, Value((num(d_97054) - 0.4)), Value(7.7), made(SHAPE(2252), {Value(4.0), ({ const Value t230835 = get(get(self, NM(1902), SITE(144175)), NM(1444), SITE(144176)); truthy(t230835) ? t230835 : Value(0.8); }), Value(3.4)})}; invoke(t230833, NM(133), SITE(144177), t230834, uint32_t(4)); }); });
return undefined;
}
// up 134018
Value w16354(const Call& c) { (void)c;      
return TX(13863);
}
// dim12 135842
Value w16463(const Call& c) { (void)c;     Value q2_98252 = c[0]; Value k_98253 = c[1]; 
return listed({Value((num(element(q2_98252, 0.0)) * num(k_98253))), Value((num(element(q2_98252, 1.0)) * num(k_98253))), Value((num(element(q2_98252, 2.0)) * num(k_98253)))});
}
// function 136776
Value w16696(const Call& c) { (void)c;     Value d_99406 = c[0]; 
return Value(!equal(get(d_99406, NM(575), SITE(146791)), Value(false)));
}
// quad2 136992
Value f16720(Value p_99551, Value q2_99552, Value r4_99553, Value w_99554, Value F6_99536) { 
for (Walk t235696(listed({p_99551, q2_99552, r4_99553, p_99551, r4_99553, w_99554})); t235696.next();) { Value e2_99555 = t235696.now();
(void)({ Arr* t235697 = array(1); spread(t235697, e2_99555); const Value t235697r = call(F6_99536, undefined, t235697->a, uint32_t(t235697->n)); keep(t235697); t235697r; });
}
return undefined;
}
// v 137068
Value w16739(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_99651 = c.fn->held_()[0];  Value h4_99662 = c[0]; 
return Value(({ Value t235796 = ({ Value t235795 = get(d_99651, NM(8), SITE(147177)); add(t235795, Value(({ double t235794 = (num(element(get(d_99651, NM(476), SITE(147178)), 3.0)) - num(h4_99662)); (t235794 * num(get(d_99651, NM(806), SITE(147179)))); }))); }); (num(t235796) / num(get(self, NM(3439), SITE(147180)))); }));
}
// span22 137101
Value w16742(const Call& c) { Globals& G = *now_; (void)c;     Value p_99681 = c[0]; Value x_99682 = c[1]; 
return ({ const Value t235812[] = {({ const Value t235813 = p_99681; ({ const Value t235814[] = {Value(function(w16743, "", 1, {}, 2))}; invoke(t235813, NM(16), SITE(147185), t235814, uint32_t(1)); }); }), x_99682}; call(G.span5_4498, undefined, t235812, uint32_t(2)); });
}
// put 137580
Value w16764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99757 = c[0]; Value uv_99758 = c[1]; Value c2_99759 = c[2]; Value k_99760 = c[3]; Value n3_99761 = c[4]; Value w_99762 = c[5]; 
if (({ double t235957 = (num(add(get(self, NM(126), SITE(147292)), Value(1.0))) * 32.0); less(Value(t235957), get(get(self, NM(129), SITE(147293)), NM(3420), SITE(147294)), 1); })) {
{
Value b_99765 = ({ const Value t235958[] = {Value((num(get(get(self, NM(129), SITE(147295)), NM(3420), SITE(147296))) * 2.0))}; construct(global(NM(1905), SITE(147297)), t235958, uint32_t(1)); });
(void)({ const Value t235960 = ({ const Value t235959[] = {b_99765}; construct(global(NM(77), SITE(147298)), t235959, uint32_t(1)); }); ({ const Value t235961[] = {get(self, NM(125), SITE(147299))}; invoke(t235960, NM(76), SITE(147300), t235961, uint32_t(1)); }); });
(void)({ const Value t235962 = b_99765; set(self, NM(129), t235962, SITE(147301)); t235962; });
(void)({ const Value t235964 = ({ const Value t235963[] = {b_99765}; construct(global(NM(205), SITE(147302)), t235963, uint32_t(1)); }); set(self, NM(116), t235964, SITE(147303)); t235964; });
(void)({ const Value t235966 = ({ const Value t235965[] = {b_99765}; construct(global(NM(77), SITE(147304)), t235965, uint32_t(1)); }); set(self, NM(125), t235966, SITE(147305)); t235966; });
}
}
double i_99763 = (num(get(self, NM(126), SITE(147306))) * 8.0); double j_99764 = ((num(get(self, NM(126), SITE(147307))) * 32.0) + 20.0);
(void)({ const Value t235967 = get(self, NM(116), SITE(147308)); ({ const Value t235968[] = {p_99757, Value(i_99763)}; invoke(t235967, NM(76), SITE(147309), t235968, uint32_t(2)); }); });
(void)({ Value t235970 = get(self, NM(116), SITE(147310)); ({ const Value t235969 = element(uv_99758, 0.0); put(t235970, Value((i_99763 + 3.0)), t235969); t235969; }); });
(void)({ Value t235972 = get(self, NM(116), SITE(147311)); ({ const Value t235971 = element(uv_99758, 1.0); put(t235972, Value((i_99763 + 4.0)), t235971); t235971; }); });
{ double e_99766 = 0.0;
for (; (e_99766 < 3.0); (e_99766 = (e_99766 + 1.0))) {
{
(void)({ Value t235976 = get(self, NM(125), SITE(147312)); double t235977 = (j_99764 + e_99766); ({ const Value t235975 = ({ const Value t235974[] = {element(c2_99759, e_99766), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t235974, uint32_t(3)); }); put(t235976, Value(t235977), t235975); t235975; }); });
(void)({ Value t235979 = get(self, NM(125), SITE(147313)); double t235980 = ((j_99764 + 4.0) + e_99766); ({ const double t235978 = Jround(((num(element(n3_99761, e_99766)) * 127.0) + 127.5)); put(t235979, Value(t235980), Value(t235978)); t235978; }); });
}
} }
(void)({ const Value t235981 = k_99760; put(get(self, NM(125), SITE(147314)), Value((j_99764 + 3.0)), t235981); t235981; });
(void)({ const double t235982 = 255.0; put(get(self, NM(125), SITE(147315)), Value((j_99764 + 7.0)), Value(t235982)); t235982; });
{ double e_99767 = 0.0;
for (; (e_99767 < 4.0); (e_99767 = (e_99767 + 1.0))) {
(void)({ Value t235986 = get(self, NM(125), SITE(147316)); double t235987 = ((j_99764 + 8.0) + e_99767); ({ const Value t235985 = (truthy(w_99762) ? ({ const Value t235984[] = {element(w_99762, e_99767), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t235984, uint32_t(3)); }) : Value(0.0)); put(t235986, Value(t235987), t235985); t235985; }); });
} }
({ const Value t235988 = self; const Value t235990 = get(t235988, NM(126), SITE(147317)); const double t235991 = (num(t235990) + 1.0); set(t235988, NM(126), Value(t235991), SITE(147318)); t235991; });
return undefined;
}
// steam 138514
Value w16808(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_8116;
}
// function 142427
Value w17163(const Call& c) { (void)c;   const Value g_101644 = c.fn->held_()[0];  Value q2_101646 = c[0]; 
return Value((({ Value t239970 = get(g_101644, NM(103), SITE(150568)); less(t239970, add(get(q2_101646, NM(103), SITE(150569)), Value(60.0)), 1); }) && ({ Value t239971 = get(g_101644, NM(103), SITE(150570)); less(t239971, Value((num(get(q2_101646, NM(101), SITE(150571))) - 60.0)), 0); })));
}
// cut3 143579
Value f17279(Value e_102436, Value yaw_102399) { Globals& G = *now_; 
return listed({({ const Value t241895[] = {Value((num(yaw_102399) - num(get(e_102436, NM(60), SITE(152779)))))}; call(G.wrap_4723, undefined, t241895, uint32_t(1)); }), Value(0.0), Value(({ Value t241896 = get(e_102436, NM(586), SITE(152780)); (num(t241896) / num(get(e_102436, NM(997), SITE(152781)))); })), Value(({ Value t241897 = get(e_102436, NM(586), SITE(152782)); (num(t241897) / num(get(e_102436, NM(3521), SITE(152783)))); }))});
}
// function 145175
Value w17376(const Call& c) { (void)c;   const Value z0_102786 = c.fn->held_()[0]; const Value z1_102787 = c.fn->held_()[1]; const double n3_102788 = num(c.fn->held_()[2]);  Value __102790 = c[0]; Value i_102791 = c[1]; 
return add(z0_102786, Value((((num(z1_102787) - num(z0_102786)) * num(i_102791)) / n3_102788)));
}
// ask 147764
Value w17596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103937 = c[0]; Value s2_103938 = c[1]; 
bool all6_103939 = true;
for (Walk t245432(({ const Value t245436 = ({ Value t245434; t245434 = ({ const Value t245435 = get(self, NM(790), SITE(155726)); if (t245435.none()) goto L245433; get(t245435, NM(117), SITE(155727)); }); L245433: t245434; }); truthy(t245436) ? t245436 : Value(array()); })); t245432.next();) { Value o_103940 = t245432.now();
{
double d_103941 = (num(get(o_103940, NM(103), SITE(155728))) - num(s2_103938));
if (((d_103941 < (-14.0)) || (d_103941 > 350.0))) {
continue;
}
const Value t245438 = listOf(({ const Value t245437[] = {o_103940, get(get(get(A3_103937, NM(4), SITE(155729)), NM(104), SITE(155730)), NM(80), SITE(155731))}; call(G.keyOf_4904, undefined, t245437, uint32_t(2)); })); Value key7_103942 = element(t245438, 0.0); Value spec2_103943 = element(t245438, 1.0);
if (!truthy(({ const Value t245439 = get(A3_103937, NM(173), SITE(155732)); ({ const Value t245440[] = {key7_103942, spec2_103943}; invoke(t245439, NM(1137), SITE(155733), t245440, uint32_t(2)); }); }))) {
(void)(all6_103939 = false);
}
}
}
return Value(all6_103939);
}
// function 148686
Value w17673(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_104362 = c.fn->held_()[0];  Value q2_104367 = c[0]; Value i_104368 = c[1]; 
return ({ const Value t246478[] = {q2_104367, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_104368), ({ const Value t246479[] = {({ const Value t246480 = get(here3_104362, NM(1063), SITE(156670)); truthy(t246480) ? t246480 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t246479, uint32_t(3)); })}; call(G.mix3_265, undefined, t246478, uint32_t(3)); });
}
// bodies 149206
Value w17731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_104646 = c[0]; Value far8_104647 = c[1]; Value K2_104648 = c[2]; Value L5_104649 = c[3]; Value lit8_104650 = c[4]; Value O2_104651 = c[5]; Value seen4_104652 = c[6]; Value roofed3_104653 = c[7]; 
Value gl_104654 = get(self, NM(522), SITE(157655)); Value g_104655 = get(gl_104654, NM(127), SITE(157656)); Value sun_104656 = get(get(K2_104648, NM(602), SITE(157657)), NM(575), SITE(157658)); double a2_104658 = Jmax(0.02, std::sin(num(get(sun_104656, NM(605), SITE(157659)))));
(void)({ const Value t247579 = g_104655; ({ const Value t247580[] = {get(g_104655, NM(1825), SITE(157660))}; invoke(t247579, NM(1983), SITE(157661), t247580, uint32_t(1)); }); });
(void)({ const Value t247581 = gl_104654; ({ const Value t247582[] = {TX(1107), made(SHAPE(2426), {Value(0.0), seen4_104652, Value(0.0), listed({Value(({ double t247583 = std::sin(num(get(sun_104656, NM(608), SITE(157662)))); (t247583 * std::cos(num(get(sun_104656, NM(605), SITE(157663))))); })), Value(a2_104658), Value(({ double t247584 = (-std::cos(num(get(sun_104656, NM(608), SITE(157664))))); (t247584 * std::cos(num(get(sun_104656, NM(605), SITE(157665))))); }))}), Value((truthy(roofed3_104653) ? 0.0 : ({ double t247586 = Jmin(1.0, num(get(L5_104649, NM(585), SITE(157666)))); (t247586 * num(({ const Value t247585[] = {Value(std::sin(num(get(sun_104656, NM(605), SITE(157667))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t247585, uint32_t(3)); }))); }))), listed({Value(f17732(0.0, L5_104649)), Value(f17732(1.0, L5_104649)), Value(f17732(2.0, L5_104649))}), listed({Value(f17732(3.0, L5_104649)), Value(f17732(4.0, L5_104649)), Value(f17732(5.0, L5_104649))})})}; invoke(t247581, NM(839), SITE(157668), t247582, uint32_t(2)); }); });

{ Value n3_104665 = lengthOf(near15_104646, SITE(157669));
for (; truthy(({ const double t247588 = num(n3_104665); n3_104665 = Value((t247588 - 1.0)); t247588; })); ) {
{
Value q2_104666 = element(near15_104646, n3_104665);
bool on14_104667 = false;
for (Walk t247589(get(q2_104666, NM(663), SITE(157670))); t247589.next();) { Value i_104668 = t247589.now();
if (truthy(({ Value t247591; t247591 = ({ const Value t247592 = i_104668; if (t247592.none()) goto L247590; get(t247592, NM(713), SITE(157671)); }); L247590: t247591; }))) {
{
if (!on14_104667) {
{
(void)({ const Value t247593 = gl_104654; ({ const Value t247594[] = {TX(759), ({ const Value t247595[] = {q2_104666}; call(O2_104651, undefined, t247595, uint32_t(1)); })}; invoke(t247593, NM(76), SITE(157672), t247594, uint32_t(2)); }); });
(void)(on14_104667 = true);
}
}
(void)f17733(i_104668, gl_104654, lit8_104650);
}
}
}
}
} }
Value edge7_104660 = ({ const Value t247596 = near15_104646; ({ const Value t247597[] = {Value(function(w17735, "", 1, {K2_104648, seen4_104652}, 2))}; invoke(t247596, NM(70), SITE(157673), t247597, uint32_t(1)); }); });
if (truthy(lengthOf(edge7_104660, SITE(157674)))) {
{
(void)({ const Value t247598 = gl_104654; ({ const Value t247599[] = {TX(14010), Value(1.0)}; invoke(t247598, NM(76), SITE(157675), t247599, uint32_t(2)); }); });

(void)({ const Value t247600 = g_104655; ({ const Value t247601[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t247600, NM(3656), SITE(157676), t247601, uint32_t(4)); }); });
(void)f17737(edge7_104660, gl_104654, O2_104651, lit8_104650);
(void)({ const Value t247602 = g_104655; ({ const Value t247603[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247602, NM(3656), SITE(157677), t247603, uint32_t(4)); }); });
(void)({ const Value t247604 = g_104655; ({ const Value t247605[] = {get(g_104655, NM(1825), SITE(157678))}; invoke(t247604, NM(1826), SITE(157679), t247605, uint32_t(1)); }); });
(void)({ const Value t247606 = g_104655; ({ const Value t247607[] = {get(g_104655, NM(3595), SITE(157680))}; invoke(t247606, NM(3596), SITE(157681), t247607, uint32_t(1)); }); });
(void)f17737(edge7_104660, gl_104654, O2_104651, lit8_104650);
(void)({ const Value t247608 = g_104655; ({ const Value t247609[] = {get(g_104655, NM(1825), SITE(157682))}; invoke(t247608, NM(1983), SITE(157683), t247609, uint32_t(1)); }); });
(void)({ const Value t247610 = gl_104654; ({ const Value t247611[] = {TX(14010), Value(0.0)}; invoke(t247610, NM(76), SITE(157684), t247611, uint32_t(2)); }); });
}
}
(void)({ const Value t247612 = gl_104654; ({ const Value t247613[] = {TX(14011), Value(1000000.0)}; invoke(t247612, NM(76), SITE(157685), t247613, uint32_t(2)); }); });
for (Walk t247614(far8_104647); t247614.next();) { Value q2_104674 = t247614.now();
{
(void)({ const Value t247615 = gl_104654; ({ const Value t247616[] = {TX(759), ({ const Value t247617 = self; ({ const Value t247618[] = {q2_104674, get(self, NM(287), SITE(157686))}; invoke(t247617, NM(3664), SITE(157687), t247618, uint32_t(2)); }); })}; invoke(t247615, NM(76), SITE(157688), t247616, uint32_t(2)); }); });
(void)f17733(q2_104674, gl_104654, lit8_104650);
}
}
(void)({ const Value t247619 = g_104655; ({ const Value t247620[] = {get(g_104655, NM(1825), SITE(157689))}; invoke(t247619, NM(1826), SITE(157690), t247620, uint32_t(1)); }); });
return undefined;
}
// one11 149210
Value f17733(Value i_104662, Value gl_104654, Value lit8_104650) { 
(void)({ const Value t247623 = gl_104654; ({ const Value t247624[] = {get(i_104662, NM(174), SITE(157692))}; invoke(t247623, NM(1128), SITE(157693), t247624, uint32_t(1)); }); });
(void)({ const Value t247625 = gl_104654; ({ const Value t247626[] = {TX(3275), (truthy(({ const Value t247629 = get(i_104662, NM(66), SITE(157695)); !truthy(t247629) ? t247629 : Value(less(element(get(i_104662, NM(66), SITE(157696)), 0.0), Value(0.0), 3)); })) ? ({ const Value t247627 = lit8_104650; ({ const Value t247628[] = {Value(function(w17734, "", 2, {i_104662}, 2))}; invoke(t247627, NM(16), SITE(157694), t247628, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t247625, NM(76), SITE(157697), t247626, uint32_t(2)); }); });
(void)({ const Value t247630 = gl_104654; ({ const Value t247631[] = {get(i_104662, NM(713), SITE(157698))}; invoke(t247630, NM(451), SITE(157699), t247631, uint32_t(1)); }); });
return undefined;
}
// stir 149310
Value w17742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104705 = c[0]; Value L5_104706 = c[1]; Value st6_104707 = c[2]; Value s2_104708 = c[3]; Value side8_104709 = c[4]; Value wind_104710 = c[5]; Value time_104711 = c[6]; 
Value C7_104712 = get(self, NM(3163), SITE(157825)); Value T6_104713 = get(self, NM(1556), SITE(157826)); Value W9_104714 = get(self, NM(4), SITE(157827)); Value here3_104715 = get(K2_104705, NM(501), SITE(157828)); Value O2_104716 = get(self, NM(1186), SITE(157829)); Value D11_104717 = ({ const Value t247754[] = {W9_104714}; call(G.dustOf_2526, undefined, t247754, uint32_t(1)); });
(void)({ const Value t247755 = C7_104712; ({ const Value t247756[] = {self}; invoke(t247755, NM(1285), SITE(157830), t247756, uint32_t(1)); }); });
(void)({ const Value t247757 = D11_104717; ({ const Value t247758[] = {K2_104705, get(O2_104716, NM(790), SITE(157831)), made(SHAPE(2430), {s2_104708, ({ const Value t247759 = get(st6_104707, NM(296), SITE(157832)); truthy(t247759) ? t247759 : Value(0.0); }), Value((30.0 - num(side8_104709))), ({ const Value t247760 = get(st6_104707, NM(85), SITE(157833)); truthy(t247760) ? t247760 : Value(4.5); }), Value(less(({ const Value t247761 = get(st6_104707, NM(442), SITE(157834)); truthy(t247761) ? t247761 : Value(0.0); }), Value(0.4), 1)), get(K2_104705, NM(613), SITE(157835)), ({ const Value t247762 = get(st6_104707, NM(497), SITE(157836)); truthy(t247762) ? t247762 : Value(0.0); }), ({ const Value t247766 = ({ Value t247764; t247764 = ({ const Value t247765 = get(st6_104707, NM(1137), SITE(157837)); if (t247765.none()) goto L247763; get(t247765, NM(392), SITE(157838)); }); L247763: t247764; }); truthy(t247766) ? t247766 : Value(0.0); }), Value((truthy(wind_104710) ? ({ double t247769 = ({ Value t247767 = element(wind_104710, 0.0); (num(t247767) * num(element(get(self, NM(1591), SITE(157839)), 0.0))); }); (t247769 + ({ Value t247768 = element(wind_104710, 2.0); (num(t247768) * num(element(get(self, NM(1591), SITE(157840)), 2.0))); })); }) : 0.0))})}; invoke(t247757, NM(681), SITE(157841), t247758, uint32_t(3)); }); });
for (Walk t247770(get(D11_104717, NM(117), SITE(157842))); t247770.next();) { Value p_104723 = t247770.now();
{
if (equal(get(p_104723, NM(83), SITE(157843)), TX(1213))) {
continue;
}
Value q2_104724 = ({ const Value t247771 = T6_104713; ({ const Value t247772[] = {get(p_104723, NM(477), SITE(157844)), Value(object())}; invoke(t247771, NM(81), SITE(157845), t247772, uint32_t(2)); }); }); double l_104725 = (30.0 - num(get(p_104723, NM(493), SITE(157846)))); Value x_104726 = ({ Value t247773 = get(q2_104724, NM(7), SITE(157847)); add(t247773, Value((std::cos(num(get(q2_104724, NM(60), SITE(157848)))) * l_104725))); }); Value z_104727 = ({ Value t247774 = get(q2_104724, NM(493), SITE(157849)); add(t247774, Value((std::sin(num(get(q2_104724, NM(60), SITE(157850)))) * l_104725))); }); double u_104728 = ({ Value t247775 = get(p_104723, NM(174), SITE(157851)); (num(t247775) / num(get(p_104723, NM(101), SITE(157852)))); });
if (truthy(get(p_104723, NM(203), SITE(157853)))) {
{
bool blade_104729 = (equal(get(p_104723, NM(83), SITE(157854)), TX(1116)) && less(get(p_104723, NM(127), SITE(157855)), Value(0.5), 0));
(void)({ const Value t247776 = C7_104712; ({ const Value t247777[] = {x_104726, ({ Value t247778 = get(q2_104724, NM(8), SITE(157856)); add(t247778, get(p_104723, NM(140), SITE(157857))); }), z_104727, Value(Jmax(0.035, (num((blade_104729 ? Value(0.05) : get(p_104723, NM(61), SITE(157858)))) * 1.6))), (blade_104729 ? ({ const Value t247779 = L5_104706; ({ const Value t247780[] = {listed({Value(96.0), Value(138.0), Value(58.0)})}; invoke(t247779, NM(193), SITE(157859), t247780, uint32_t(1)); }); }) : (equal(get(p_104723, NM(83), SITE(157864)), TX(12327)) ? get(p_104723, NM(178), SITE(157860)) : ({ const Value t247781 = K2_104705; ({ const Value t247782[] = {({ const Value t247783 = get(p_104723, NM(186), SITE(157861)); truthy(t247783) ? t247783 : get(p_104723, NM(178), SITE(157862)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t247781, NM(556), SITE(157863), t247782, uint32_t(3)); }); }))), Value(0.95)}; invoke(t247776, NM(261), SITE(157865), t247777, uint32_t(6)); }); });
}
} else {
if (equal(get(p_104723, NM(83), SITE(157866)), TX(2766))) {
{
double deep4_104730 = ({ double t247786 = ({ double t247784 = (num(x_104726) - num(element(get(self, NM(287), SITE(157867)), 0.0))); (t247784 * num(element(get(self, NM(1822), SITE(157868)), 0.0))); }); (t247786 + ({ double t247785 = (num(z_104727) - num(element(get(self, NM(287), SITE(157869)), 2.0))); (t247785 * num(element(get(self, NM(1822), SITE(157870)), 2.0))); })); });
(void)({ const Value t247787 = C7_104712; ({ const Value t247788[] = {x_104726, ({ Value t247790 = get(q2_104724, NM(8), SITE(157871)); add(t247790, Value(({ Value t247789 = get(p_104723, NM(140), SITE(157872)); Jmax(num(t247789), (num(get(p_104723, NM(61), SITE(157873))) * 0.7)); }))); }), z_104727, Value((num(get(p_104723, NM(61), SITE(157874))) * 1.3)), ({ const Value t247791 = get(p_104723, NM(186), SITE(157875)); truthy(t247791) ? t247791 : get(p_104723, NM(178), SITE(157876)); }), Value(({ double t247797 = (({ Value t247792 = get(p_104723, NM(152), SITE(157877)); (num(t247792) * Jmin(1.0, (num(get(p_104723, NM(174), SITE(157878))) * 30.0))); }) * Jpow((1.0 - u_104728), 1.2)); (t247797 * (less(get(p_104723, NM(61), SITE(157879)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t247793[] = {Value(((deep4_104730 - 5.0) / 14.0))}; call(G.clamp4_264, undefined, t247793, uint32_t(1)); })))) : ({ Value t247796 = ({ const Value t247794[] = {Value(((deep4_104730 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t247794, uint32_t(1)); }); (num(t247796) / Jmax(0.05, num(({ const Value t247795[] = {Value(((deep4_104730 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t247795, uint32_t(1)); })))); }))); })), Value(({ double t247799 = ({ Value t247798 = get(p_104723, NM(140), SITE(157880)); Jmax(num(t247798), (num(get(p_104723, NM(61), SITE(157881))) * 0.7)); }); (t247799 + (0.2 * num(get(p_104723, NM(61), SITE(157882))))); }))}; invoke(t247787, NM(261), SITE(157883), t247788, uint32_t(7)); }); });
}
} else {
(void)({ const Value t247800 = C7_104712; ({ const Value t247801[] = {x_104726, ({ Value t247803 = ({ Value t247802 = get(q2_104724, NM(8), SITE(157884)); add(t247802, get(p_104723, NM(140), SITE(157885))); }); add(t247803, Value((num(get(p_104723, NM(61), SITE(157886))) * 0.4))); }), z_104727, Value((num(get(p_104723, NM(61), SITE(157887))) * 1.1)), ({ const Value t247804 = get(p_104723, NM(186), SITE(157888)); truthy(t247804) ? t247804 : get(p_104723, NM(178), SITE(157889)); }), Value((({ Value t247805 = get(p_104723, NM(152), SITE(157890)); (num(t247805) * Jmin(1.0, (num(get(p_104723, NM(174), SITE(157891))) * 14.0))); }) * Jpow((1.0 - u_104728), 1.3))), ({ Value t247806 = get(p_104723, NM(140), SITE(157892)); add(t247806, Value((num(get(p_104723, NM(61), SITE(157893))) * 0.5))); })}; invoke(t247800, NM(261), SITE(157894), t247801, uint32_t(7)); }); });
}
}
}
}
for (Walk t247807(({ const Value t247809 = get(st6_104707, NM(2226), SITE(157895)); truthy(t247809) ? t247809 : Value(array()); })); t247807.next();) { const Value t247808 = listOf(t247807.now()); Value w_104731 = element(t247808, 0.0); Value q2_104732 = element(t247808, 1.0);
{
(void)({ const Value t247810 = w_104731; ({ const Value t247811[] = {self, q2_104732, L5_104706}; invoke(t247810, NM(573), SITE(157896), t247811, uint32_t(3)); }); });
(void)({ const Value t247812 = w_104731; ({ const Value t247813[] = {self, q2_104732, L5_104706}; invoke(t247812, NM(1120), SITE(157897), t247813, uint32_t(3)); }); });
}
}
double wet7_104718 = ({ Value t247818 = ({ const Value t247814[] = {({ const Value t247815 = get(here3_104715, NM(754), SITE(157898)); truthy(t247815) ? t247815 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t247814, uint32_t(3)); }); (num(t247818) * (1.0 - num(({ const Value t247816[] = {({ const Value t247817 = get(here3_104715, NM(1385), SITE(157899)); truthy(t247817) ? t247817 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t247816, uint32_t(3)); })))); }); Value snow2_104719 = ({ const Value t247819[] = {({ const Value t247820 = get(here3_104715, NM(1385), SITE(157900)); truthy(t247820) ? t247820 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t247819, uint32_t(3)); }); Value sand3_104720 = ({ const Value t247821 = get(here3_104715, NM(899), SITE(157901)); truthy(t247821) ? t247821 : Value(0.0); }); double much2_104721 = (truthy(({ const Value t247822 = get(here3_104715, NM(720), SITE(157902)); truthy(t247822) ? t247822 : get(here3_104715, NM(565), SITE(157903)); })) ? (0.2 * wet7_104718) : Jmax(Jmax(wet7_104718, num(snow2_104719)), (0.7 * num(sand3_104720)))); double dry6_104722 = (truthy(({ const bool t247828 = ((!truthy(get(here3_104715, NM(720), SITE(157904))) && !truthy(get(here3_104715, NM(565), SITE(157905)))) && less(({ const Value t247823 = get(here3_104715, NM(754), SITE(157906)); truthy(t247823) ? t247823 : Value(0.0); }), Value(0.1), 0)); !t247828 ? Value(t247828) : ({ Value t247825; t247825 = ({ const Value t247827 = ({ Value t247826 = get(K2_104705, NM(646), SITE(157907)); element(t247826, get(here3_104715, NM(650), SITE(157908))); }); if (t247827.none()) goto L247824; get(t247827, NM(744), SITE(157909)); }); L247824: t247825; }); })) ? 0.8 : 0.0);
if (truthy(({ const bool t247829 = (much2_104721 > 0.04); t247829 ? Value(t247829) : Value(dry6_104722); }))) {
{
Value day_2_104733 = ((much2_104721 <= 0.04) ? ({ const Value t247830 = L5_104706; ({ const Value t247831[] = {listed({Value(206.0), Value(176.0), Value(136.0)})}; invoke(t247830, NM(193), SITE(157910), t247831, uint32_t(1)); }); }) : ((less(snow2_104719, Value(wet7_104718), 3) && less(snow2_104719, sand3_104720, 3)) ? ({ const Value t247832 = K2_104705; ({ const Value t247833[] = {get(L5_104706, NM(579), SITE(157911)), ({ const Value t247834 = L5_104706; ({ const Value t247835[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t247834, NM(193), SITE(157912), t247835, uint32_t(1)); }); }), Value(0.6)}; invoke(t247832, NM(556), SITE(157913), t247833, uint32_t(3)); }); }) : (less(sand3_104720, Value(wet7_104718), 1) ? ({ const Value t247836 = L5_104706; ({ const Value t247837[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t247836, NM(193), SITE(157914), t247837, uint32_t(1)); }); }) : ({ const Value t247838 = K2_104705; ({ const Value t247839[] = {get(L5_104706, NM(579), SITE(157915)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L5_104706, NM(576), SITE(157916))))))}; invoke(t247838, NM(556), SITE(157917), t247839, uint32_t(3)); }); })))); Value raw_104734 = ((much2_104721 <= 0.04) ? listed({Value(206.0), Value(176.0), Value(136.0)}) : ((less(snow2_104719, Value(wet7_104718), 3) && less(snow2_104719, sand3_104720, 3)) ? listed({Value(236.0), Value(240.0), Value(245.0)}) : (less(sand3_104720, Value(wet7_104718), 1) ? listed({Value(204.0), Value(164.0), Value(114.0)}) : listed({Value(150.0), Value(156.0), Value(162.0)})))); Value far_2_104735 = ({ const Value t247840 = K2_104705; ({ const Value t247841[] = {day_2_104733, ({ const Value t247844 = ({ const Value t247842 = L5_104706; ({ const Value t247843[] = {raw_104734}; invoke(t247842, NM(193), SITE(157918), t247843, uint32_t(1)); }); }); ({ const Value t247845[] = {Value(function(w17743, "", 1, {}, 2))}; invoke(t247844, NM(16), SITE(157919), t247845, uint32_t(1)); }); }), ({ const Value t247846[] = {get(L5_104706, NM(65), SITE(157920)), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t247846, uint32_t(3)); })}; invoke(t247840, NM(556), SITE(157921), t247841, uint32_t(3)); }); });
for (Walk t247847((truthy(get(O2_104716, NM(1062), SITE(157925))) ? ({ Arr* t247848 = array(2); spread(t247848, get(O2_104716, NM(117), SITE(157922))); t247848->push(get(O2_104716, NM(1062), SITE(157923))); Value{t247848}; }) : get(O2_104716, NM(117), SITE(157924)))); t247847.next();) { Value q2_104737 = t247847.now();
{
Value o_104738 = get(q2_104737, NM(171), SITE(157926)); Value v_104739 = (truthy(o_104738) ? Value(({ Value t247849 = get(o_104738, NM(296), SITE(157927)); (num(t247849) * num(get(o_104738, NM(370), SITE(157928)))); })) : ({ const Value t247850 = get(st6_104707, NM(296), SITE(157929)); truthy(t247850) ? t247850 : Value(0.0); }));
if (truthy(({ const bool t247854 = (((std::fabs(num(v_104739)) < 6.0) || less(get(q2_104737, NM(550), SITE(157930)), Value(190.0), 1)) || less(get(q2_104737, NM(550), SITE(157931)), Value((-30.0)), 0)); t247854 ? Value(t247854) : ({ Value t247852; t247852 = ({ const Value t247853 = o_104738; if (t247853.none()) goto L247851; get(t247853, NM(780), SITE(157932)); }); L247851: t247852; }); }))) {
continue;
}
Value big4_104740 = ({ const Value t247855 = o_104738; !truthy(t247855) ? t247855 : Value(less(get(get(q2_104737, NM(124), SITE(157933)), NM(140), SITE(157934)), Value(2.3), 1)); });
if (((much2_104721 <= 0.04) && !truthy(big4_104740))) {
continue;
}
Value col_104741 = far_2_104735;
(void)({ const Value t247856 = C7_104712; ({ const Value t247857[] = {Value(0.0), listed({get(q2_104737, NM(7), SITE(157935)), get(q2_104737, NM(8), SITE(157936)), get(q2_104737, NM(493), SITE(157937))}), listed({Value((std::sin(num(get(({ const Value t247858 = T6_104713; ({ const Value t247859[] = {add(s2_104708, get(q2_104737, NM(550), SITE(157938))), Value(object())}; invoke(t247858, NM(81), SITE(157939), t247859, uint32_t(2)); }); }), NM(60), SITE(157940)))) * num(v_104739))), Value(0.0), Value(((-std::cos(num(get(({ const Value t247860 = T6_104713; ({ const Value t247861[] = {add(s2_104708, get(q2_104737, NM(550), SITE(157941))), Value(object())}; invoke(t247860, NM(81), SITE(157942), t247861, uint32_t(2)); }); }), NM(60), SITE(157943))))) * num(v_104739)))}), made(SHAPE(2431), {get(get(q2_104737, NM(124), SITE(157944)), NM(85), SITE(157945)), get(get(q2_104737, NM(124), SITE(157946)), NM(4), SITE(157947)), Value(({ double t247864 = ({ double t247863 = Jmax(much2_104721, (truthy(big4_104740) ? dry6_104722 : 0.0)); (t247863 * num(({ const Value t247862[] = {Value(std::fabs(num(v_104739))), Value(7.0), Value(26.0)}; call(G.ease_267, undefined, t247862, uint32_t(3)); }))); }); (t247864 * (truthy(o_104738) ? 1.0 : 0.55)); })), col_104741, time_104711, wind_104710, Value((truthy(big4_104740) ? ((much2_104721 > 0.04) ? 2.1 : 0.35) : (truthy(o_104738) ? 0.85 : 0.5))), Value((truthy(o_104738) ? ({ double t247865 = Jmod(double(i32(num(get(o_104738, NM(80), SITE(157948)))) | i32(0.0)), 97.0); (t247865 + (num(get(q2_104737, NM(126), SITE(157949))) * 7.0)); }) : 3.0))})}; invoke(t247856, NM(1579), SITE(157950), t247857, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t247866 = self; ({ const Value t247867[] = {TX(14013), Value(function(w17744, "", 0, {C7_104712, K2_104705, L5_104706, s2_104708, time_104711, self}, 2))}; invoke(t247866, NM(596), SITE(157951), t247867, uint32_t(2)); }); });
(void)({ const Value t247868 = C7_104712; ({ const Value t247869[] = {get(self, NM(522), SITE(157952))}; invoke(t247868, NM(451), SITE(157953), t247869, uint32_t(1)); }); });
return undefined;
}
// roofed_ 149473
Value w17754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104861 = c[0]; Value z_104862 = c[1]; 
Value l_104863 = get(self, NM(2085), SITE(158125)); Value e_104864 = get(self, NM(287), SITE(158126));
double k_104865 = 1000000.0;
if (!truthy(l_104863)) {
return Value((-1.0));
}
for (Walk t248084(l_104863); t248084.next();) { Value q2_104866 = t248084.now();
{ double n3_104867 = 0.0;
for (; (n3_104867 < 3.0); (n3_104867 = (n3_104867 + 1.0))) {
(void)(k_104865 = ({ double t248090 = k_104865; Jmin(t248090, num(({ double t248089 = ({ double t248088 = ({ Value t248086 = element(q2_104866, (n3_104867 * 4.0)); (num(t248086) * (num(x_104861) - num(element(e_104864, 0.0)))); }); (t248088 + ({ Value t248087 = element(q2_104866, ((n3_104867 * 4.0) + 1.0)); (num(t248087) * (num(z_104862) - num(element(e_104864, 2.0)))); })); }); add(Value(t248089), element(q2_104866, ((n3_104867 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_104865);
}
// blank2 149742
Value w17781(const Call& c) { Globals& G = *now_; (void)c;     Value el2_105096 = c[0]; 
Value c2_105097 = ({ const Value t248570 = el2_105096; ({ const Value t248571[] = {TX(20), G.LIVE4_4963}; invoke(t248570, NM(43), SITE(158500), t248571, uint32_t(2)); }); });
(void)({ const Value t248572 = c2_105097; invoke(t248572, NM(35), SITE(158501), nullptr, uint32_t(0)); });
(void)({ const Value t248573 = c2_105097; ({ const Value t248574[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t248573, NM(118), SITE(158502), t248574, uint32_t(6)); }); });
(void)({ const Value t248575 = c2_105097; ({ const Value t248576[] = {Value(0.0), Value(0.0), get(el2_105096, NM(29), SITE(158503)), get(el2_105096, NM(42), SITE(158504))}; invoke(t248575, NM(1927), SITE(158505), t248576, uint32_t(4)); }); });
return c2_105097;
}
// place 149805
Value w17793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_105139 = get(self, NM(550), SITE(158539)); Value w_105140 = get(get(self, NM(103), SITE(158540)), NM(4), SITE(158541)); Value S44_105141 = get(self, NM(846), SITE(158542)); bool round14_105142 = ({ const bool t248635 = ((!truthy(get(self, NM(212), SITE(158543))) && !truthy(get(D11_105139, NM(1911), SITE(158544)))) && !truthy(get(D11_105139, NM(2170), SITE(158545)))); set(self, NM(15), Value(t248635), SITE(158546)); t248635; }); double k_105143 = (round14_105142 ? ({ double t248636 = (num(w_105140) / 2.0); (t248636 / (num(get(S44_105141, NM(61), SITE(158547))) * 1.17)); }) : (num(w_105140) / (200.0 * Jmax(1.0, num(get(D11_105139, NM(2728), SITE(158548)))))));
double X_105144 = ({ double t248637 = (num(w_105140) / 2.0); (t248637 - (round14_105142 ? (num(get(S44_105141, NM(7), SITE(158549))) * k_105143) : 0.0)); }); double Y_105145 = ({ double t248638 = (num(w_105140) / 2.0); (t248638 - (round14_105142 ? (num(get(S44_105141, NM(8), SITE(158550))) * k_105143) : 0.0)); });
return made(SHAPE(1381), {Value(X_105144), Value(Y_105145), Value(k_105143), listed({made(SHAPE(1379), {Value(X_105144), Value(Y_105145), Value(k_105143)})}), Value((200.0 * k_105143)), Value((num(w_105140) / 2.0)), Value(0.0), w_105140, w_105140});
}
// quiet 149813
Value w17795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t248642 = G.ADDED_235; element(t248642, ({ Value t248640; t248640 = ({ const Value t248641 = get(self, NM(1137), SITE(158551)); if (t248641.none()) goto L248639; get(t248641, NM(495), SITE(158552)); }); L248639: t248640; })); })));
}
// function 150125
Value w17827(const Call& c) { (void)c;   const Value box11_105251 = c.fn->held_()[0]; const double mid6_105256 = num(c.fn->held_()[1]); Box* q2_105252 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t249229 = listOf(c[0]); Value a2_105313 = element(t249229, 0.0); Value b_105314 = element(t249229, 1.0); Value top3_105315 = element(t249229, 3.0); 
return listed({({ Value t249230 = add(get(box11_105251, NM(7), SITE(159211)), Value(mid6_105256)); add(t249230, Value((num(a2_105313) * num(get(q2_105252->v, NM(152), SITE(159212)))))); }), ({ Value t249231 = add(get(box11_105251, NM(7), SITE(159213)), Value(mid6_105256)); add(t249231, Value((num(b_105314) * num(get(q2_105252->v, NM(152), SITE(159214)))))); }), Value(({ Value t249233 = ({ Value t249232 = get(box11_105251, NM(8), SITE(159215)); add(t249232, get(q2_105252->v, NM(852), SITE(159216))); }); (num(t249233) - (num(top3_105315) * num(get(q2_105252->v, NM(152), SITE(159217))))); }))});
}
// clamp19 151136
Value w17890(const Call& c) { (void)c;     Value x_105833 = c[0]; Value t250207 = c[1]; if (t250207.undef()) t250207 = Value(0.0); Value a2_105834 = t250207; Value t250208 = c[2]; if (t250208.undef()) t250208 = Value(1.0); Value b_105835 = t250208; 
return (less(x_105833, a2_105834, 0) ? a2_105834 : (less(x_105833, b_105835, 1) ? b_105835 : x_105833));
}
// engineGoes 152188
Value w17971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106125 = c[0]; 
Value g_106126 = get(self, NM(3449), SITE(160544)); Value x_106127 = ({ Value t251006 = get(self, NM(321), SITE(160545)); add(t251006, get(get(self, NM(186), SITE(160546)), NM(2134), SITE(160547))); }); Value v_106128 = get(self, NM(296), SITE(160548)); double up6_106129 = (equal(get(self, NM(83), SITE(160549)), TX(558)) ? 1.7 : 0.4); Value big4_106130 = ({ const Value t251007[] = {Value(Jpow((num(({ const Value t251008 = get(get(self, NM(3741), SITE(160550)), NM(778), SITE(160551)); truthy(t251008) ? t251008 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp19_5015, undefined, t251007, uint32_t(3)); });
(void)({ const Value t251009 = made(SHAPE(2463), {mode_106125, Value(0.0)}); set(self, NM(2058), t251009, SITE(160552)); t251009; });
(void)({ const double t251010 = (equal(mode_106125, Value(1.0)) ? 1.0 : (equal(mode_106125, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2418), Value(t251010), SITE(160553)); t251010; });
if (equal(mode_106125, Value(1.0))) {
{
(void)({ const Value t251011 = self; ({ const Value t251012[] = {get(G.BIT_4571, NM(945), SITE(160554)), x_106127, Value(up6_106129), Value((num(v_106128) * 0.9)), Value(2.5), Value((0.2 * num(big4_106130))), Value(0.05)}; invoke(t251011, NM(3450), SITE(160555), t251012, uint32_t(7)); }); });
(void)({ const Value t251013 = self; ({ const Value t251014[] = {get(G.BIT_4571, NM(3769), SITE(160556)), add(x_106127, Value(0.1)), Value(up6_106129), Value((num(v_106128) * 0.8)), Value(1.4), Value((0.1 * num(big4_106130))), Value((0.08 * num(big4_106130)))}; invoke(t251013, NM(3450), SITE(160557), t251014, uint32_t(7)); }); });
{ double n3_106131 = 0.0;
for (; (n3_106131 < 6.0); (n3_106131 = (n3_106131 + 1.0))) {
(void)({ const Value t251016 = self; ({ const Value t251017[] = {get(G.BIT_4571, NM(3451), SITE(160558)), add(x_106127, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_106129 - 0.1) + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_106128) * num(({ const Value t251018[] = {Value(0.6), Value(1.0)}; call(G.between4_4565, undefined, t251018, uint32_t(2)); })))), ({ const Value t251019[] = {Value((-1.0)), Value(3.5)}; call(G.between4_4565, undefined, t251019, uint32_t(2)); }), Value((num(({ const Value t251020[] = {Value(0.02), Value(0.07)}; call(G.between4_4565, undefined, t251020, uint32_t(2)); })) * num(big4_106130))), Value(0.03)}; invoke(t251016, NM(3450), SITE(160559), t251017, uint32_t(7)); }); });
} }
(void)({ const double t251021 = 0.8; set(self, NM(3752), Value(t251021), SITE(160560)); t251021; });
}
}
if (equal(mode_106125, Value(2.0))) {
{ double n3_106132 = 0.0;
for (; (n3_106132 < 4.0); (n3_106132 = (n3_106132 + 1.0))) {
(void)({ const Value t251023 = self; ({ const Value t251024[] = {get(G.BIT_4571, NM(3451), SITE(160561)), add(x_106127, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_106129 - 0.1)), Value((num(v_106128) * num(({ const Value t251025[] = {Value(0.7), Value(1.0)}; call(G.between4_4565, undefined, t251025, uint32_t(2)); })))), ({ const Value t251026[] = {Value((-1.0)), Value(2.0)}; call(G.between4_4565, undefined, t251026, uint32_t(2)); }), Value((num(({ const Value t251027[] = {Value(0.03), Value(0.07)}; call(G.between4_4565, undefined, t251027, uint32_t(2)); })) * num(big4_106130))), Value(0.04)}; invoke(t251023, NM(3450), SITE(160562), t251024, uint32_t(7)); }); });
} }
}
{ double n3_106133 = (equal(mode_106125, Value(3.0)) ? 5.0 : (equal(mode_106125, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t251029 = n3_106133; n3_106133 = (t251029 - 1.0); t251029; })); ) {
(void)({ const Value t251030 = self; ({ const Value t251031[] = {Value((equal(mode_106125, Value(3.0)) ? 1.0 : 3.0)), add(x_106127, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_106126, NM(227), SITE(160563))) * 0.5)), add(v_106128, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t251032[] = {Value(0.5), Value(3.0)}; call(G.between4_4565, undefined, t251032, uint32_t(2)); }), ({ const Value t251033[] = {Value(1.4), Value(2.6)}; call(G.between4_4565, undefined, t251033, uint32_t(2)); }), Value(1.2)}; invoke(t251030, NM(1018), SITE(160564), t251031, uint32_t(7)); }); });
} }
(void)({ const Value t251034 = get(self, NM(2039), SITE(160565)); const Value t251036 = get(t251034, NM(3763), SITE(160566)); const Value t251037 = add(t251036, Value(((equal(mode_106125, Value(5.0)) || equal(mode_106125, Value(2.0))) ? (-0.9) : 0.4))); set(t251034, NM(3763), t251037, SITE(160567)); t251037; });
return undefined;
}
// after 152371
Value w17987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106229 = c[0]; Value t251352 = c[1]; if (t251352.undef()) t251352 = get(self, NM(219), SITE(160794)); Value t_106230 = t251352; Value t251353 = c[2]; if (t251353.undef()) t251353 = Value(false); Value hot3_106231 = t251353; 
Value g_106232 = get(self, NM(3449), SITE(160795)); Value c2_106233 = get(self, NM(2195), SITE(160796)); Value X_106234 = (truthy(c2_106233) ? Value(({ double t251356 = ({ Value t251355 = ({ Value t251354 = get(self, NM(166), SITE(160797)); add(t251354, get(c2_106233, NM(292), SITE(160798))); }); (num(t251355) - num(get(c2_106233, NM(158), SITE(160799)))); }); (t251356 - num(get(g_106232, NM(166), SITE(160800)))); })) : get(self, NM(321), SITE(160801))); double nose2_106235 = ({ Value t251357 = add(X_106234, get(g_106232, NM(166), SITE(160802))); (num(t251357) - num((truthy(c2_106233) ? get(c2_106233, NM(1990), SITE(160803)) : Value(0.0)))); }); bool sober_106236 = less(get(self, NM(702), SITE(160804)), Value(2.0), 0); double home2_106237 = (num(add(X_106234, get(g_106232, NM(394), SITE(160805)))) - 60.0); Value eng_106238 = add(X_106234, get(get(self, NM(186), SITE(160806)), NM(2134), SITE(160807))); bool front7_106239 = (({ Value t251358 = get(get(self, NM(186), SITE(160808)), NM(2134), SITE(160809)); less(t251358, Value((num(get(self, NM(435), SITE(160810))) * 0.45)), 1); }) && !equal(get(self, NM(83), SITE(160811)), TX(558))); bool modern2_106240 = ({ Value t251359 = get(self, NM(678), SITE(160812)); less(t251359, Value(G.PHONE_5026), 3); }); Value off3_106241 = (truthy(get(self, NM(1082), SITE(160815))) ? listed({({ const Value t251360[] = {({ const Value t251361 = get(self, NM(3448), SITE(160813)); !t251361.none() ? t251361 : Value((num(add(X_106234, get(g_106232, NM(394), SITE(160814)))) - 1.2)); })}; call(G.walk3_5065, undefined, t251360, uint32_t(1)); }), ({ const Value t251362[] = {TX(14035), Value(0.9)}; call(G.act_5069, undefined, t251362, uint32_t(2)); }), ({ const Value t251363[] = {TX(1074)}; call(G.has6_5072, undefined, t251363, uint32_t(1)); }), ({ const Value t251364[] = {Value(20.0), Value(0.5)}; call(G.turn5_5068, undefined, t251364, uint32_t(2)); }), ({ const Value t251365[] = {TX(1072), Value(10000.0)}; call(G.act_5069, undefined, t251365, uint32_t(2)); })}) : listed({({ const Value t251366[] = {Value(home2_106237)}; call(G.walk3_5065, undefined, t251366, uint32_t(1)); })})); bool plane2_106243 = equal(get(self, NM(83), SITE(160816)), TX(558));
Value helm_106244 = listed({({ const Value t251367[] = {TX(14036), Value(1.3)}; call(G.act_5069, undefined, t251367, uint32_t(2)); }), ({ const Value t251368[] = {Value(function(w17989, "", 1, {}, 2))}; call(G.call2_5070, undefined, t251368, uint32_t(1)); })}); Value bye_106245 = listed({f17988(90.0), (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t251369[] = {TX(14037), Value(2.2)}; call(G.act_5069, undefined, t251369, uint32_t(2)); }) : ({ const Value t251370[] = {TX(1413), Value(2.4)}; call(G.act_5069, undefined, t251370, uint32_t(2)); })), f17988(180.0)}); Value kick_106247 = listed({({ const Value t251371[] = {Value(((num(X_106234) - num(get(g_106232, NM(61), SITE(160817)))) - 0.42))}; call(G.walk3_5065, undefined, t251371, uint32_t(1)); }), f17988(0.0)});
if (truthy(({ const Value t251374 = ({ const Value t251373 = ({ const bool t251372 = equal(get(self, NM(83), SITE(160818)), TX(772)); !t251372 ? Value(t251372) : c2_106233; }); !truthy(t251373) ? t251373 : get(c2_106233, NM(2163), SITE(160819)); }); !truthy(t251374) ? t251374 : Value(!truthy(hot3_106231)); }))) {
{
Value head6_106251 = listed({({ const Value t251375[] = {add(X_106234, Value(1.1))}; call(G.walk3_5065, undefined, t251375, uint32_t(1)); })}); Value n3_106252 = (sober_106236 ? TX(625) : ({ const Value t251376 = self; ({ const Value t251377[] = {TX(1398), listed({listed({Value(4.0), TX(625)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(14038)}), listed({Value(2.0), TX(2774)}), listed({Value(1.0), TX(1364)}), listed({Value((modern2_106240 ? 1.5 : 0.0)), TX(498)})})}; invoke(t251376, NM(1128), SITE(160820), t251377, uint32_t(2)); }); }));
return ({ const Value t251394 = element(made(SHAPE(2465), {({ Arr* t251378 = array(4); spread(t251378, head6_106251); t251378->push(({ const Value t251379[] = {TX(625), Value(2.0)}; call(G.act_5069, undefined, t251379, uint32_t(2)); })); t251378->push(({ const Value t251380[] = {TX(1442), Value(1.6)}; call(G.act_5069, undefined, t251380, uint32_t(2)); })); spread(t251378, bye_106245); Value{t251378}; }), ({ Arr* t251381 = array(5); spread(t251381, head6_106251); t251381->push(({ const Value t251382[] = {TX(625), Value(1.4)}; call(G.act_5069, undefined, t251382, uint32_t(2)); })); t251381->push(f17988(90.0)); t251381->push(({ const Value t251383[] = {TX(1237), Value(1.3)}; call(G.act_5069, undefined, t251383, uint32_t(2)); })); t251381->push(f17988(180.0)); Value{t251381}; }), ({ Arr* t251384 = array(4); spread(t251384, head6_106251); t251384->push(({ const Value t251385[] = {TX(1568), Value(1.8)}; call(G.act_5069, undefined, t251385, uint32_t(2)); })); t251384->push(({ const Value t251386[] = {TX(500), Value(0.5)}; call(G.act_5069, undefined, t251386, uint32_t(2)); })); spread(t251384, bye_106245); Value{t251384}; }), ({ Arr* t251387 = array(6); spread(t251387, head6_106251); spread(t251387, helm_106244); t251387->push(({ const Value t251388[] = {TX(500), Value(1.0)}; call(G.act_5069, undefined, t251388, uint32_t(2)); })); t251387->push(f17988(90.0)); t251387->push(({ const Value t251389[] = {TX(1413), Value(2.0)}; call(G.act_5069, undefined, t251389, uint32_t(2)); })); t251387->push(f17988(180.0)); Value{t251387}; }), listed({f17988(90.0), ({ const Value t251390[] = {TX(14037), Value(1.8)}; call(G.act_5069, undefined, t251390, uint32_t(2)); }), ({ const Value t251391[] = {TX(1364), Value(1.9)}; call(G.act_5069, undefined, t251391, uint32_t(2)); }), f17988(180.0)}), ({ Arr* t251392 = array(3); spread(t251392, head6_106251); t251392->push(({ const Value t251393[] = {TX(625), Value(1.4)}; call(G.act_5069, undefined, t251393, uint32_t(2)); })); spread(t251392, f17990(5.0)); Value{t251392}; })}), n3_106252); ({ const Value t251395[] = {off3_106241}; invoke(t251394, NM(358), SITE(160821), t251395, uint32_t(1)); }); });
}
}
if (truthy(hot3_106231)) {
{
Value n3_106253 = (sober_106236 ? TX(14039) : ({ const Value t251396 = self; ({ const Value t251397[] = {TX(5322), listed({listed({Value(3.0), TX(14039)}), listed({Value(2.0), TX(14040)}), listed({Value(2.0), TX(14041)}), listed({Value(1.0), TX(1428)})})}; invoke(t251396, NM(1128), SITE(160822), t251397, uint32_t(2)); }); }));
return ({ Arr* t251398 = array(5); t251398->push(({ const Value t251399[] = {Value((truthy(get(self, NM(1082), SITE(160825))) ? (num(add(X_106234, get(g_106232, NM(394), SITE(160823)))) - 1.5) : ({ Value t251401 = add(X_106234, get(g_106232, NM(394), SITE(160824))); (num(t251401) - num(({ const Value t251400[] = {Value(5.5), Value(7.5)}; call(G.between4_4565, undefined, t251400, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_5067, undefined, t251399, uint32_t(2)); })); t251398->push(({ const Value t251402[] = {Value(0.0), Value(0.5)}; call(G.turn5_5068, undefined, t251402, uint32_t(2)); })); spread(t251398, element(made(SHAPE(2466), {listed({({ const Value t251403[] = {TX(625), Value(3.0)}; call(G.act_5069, undefined, t251403, uint32_t(2)); }), ({ const Value t251404[] = {TX(1442), Value(2.0)}; call(G.act_5069, undefined, t251404, uint32_t(2)); }), ({ const Value t251405[] = {TX(14042), Value(6.0)}; call(G.act_5069, undefined, t251405, uint32_t(2)); })}), listed({({ const Value t251406[] = {TX(14040), Value(4.0)}; call(G.act_5069, undefined, t251406, uint32_t(2)); }), ({ const Value t251407[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251407, uint32_t(2)); }), ({ const Value t251408[] = {TX(14042), Value(4.0)}; call(G.act_5069, undefined, t251408, uint32_t(2)); })}), listed({({ const Value t251409[] = {TX(14041), Value(3.4)}; call(G.act_5069, undefined, t251409, uint32_t(2)); }), ({ const Value t251410[] = {TX(625), Value(5.0)}; call(G.act_5069, undefined, t251410, uint32_t(2)); })}), listed({({ const Value t251411[] = {TX(625), Value(8.0)}; call(G.act_5069, undefined, t251411, uint32_t(2)); }), ({ const Value t251412[] = {TX(1428), Value(2.4)}; call(G.act_5069, undefined, t251412, uint32_t(2)); }), ({ const Value t251413[] = {TX(500), Value(1.0)}; call(G.act_5069, undefined, t251413, uint32_t(2)); })})}), n3_106253)); spread(t251398, bye_106245); spread(t251398, off3_106241); Value{t251398}; });
}
}
if (truthy(c2_106233)) {
{
Value n3_106254 = (sober_106236 ? TX(14043) : ({ const Value t251414 = self; ({ const Value t251415[] = {add(TX(13564), get(c2_106233, NM(2163), SITE(160826))), (truthy(get(c2_106233, NM(2163), SITE(160829))) ? listed({listed({Value(4.0), TX(14043)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(1568)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(2774)}), listed({Value(1.0), TX(14038)}), listed({Value(1.4), TX(14040)}), listed({Value((modern2_106240 ? 2.0 : 0.0)), TX(498)}), listed({Value(0.6), TX(1364)}), listed({Value(((less(get(c2_106233, NM(203), SITE(160827)), Value(0.35), 1) && equal(get(self, NM(83), SITE(160828)), TX(2743))) ? 2.5 : 0.0)), TX(267)})}) : listed({listed({Value(3.0), TX(14044)}), listed({Value(3.0), TX(14043)}), listed({Value(1.0), TX(14038)}), listed({Value(2.0), TX(1237)}), listed({Value(1.0), TX(1364)})}))}; invoke(t251414, NM(1128), SITE(160830), t251415, uint32_t(2)); }); })); Value to2_106255 = ({ const Value t251416[] = {Value((nose2_106235 - (plane2_106243 ? 1.9 : 0.75)))}; call(G.walk3_5065, undefined, t251416, uint32_t(1)); });
return ({ const Value t251448 = element(made(SHAPE(2467), {({ Arr* t251417 = array(4); t251417->push(to2_106255); t251417->push(({ const Value t251418[] = {TX(625), Value(2.0)}; call(G.act_5069, undefined, t251418, uint32_t(2)); })); t251417->push(({ const Value t251419[] = {TX(1442), Value(1.8)}; call(G.act_5069, undefined, t251419, uint32_t(2)); })); spread(t251417, bye_106245); Value{t251417}; }), listed({to2_106255, ({ const Value t251420[] = {TX(1568), Value(1.8)}; call(G.act_5069, undefined, t251420, uint32_t(2)); }), ({ const Value t251421[] = {TX(500), Value(0.4)}; call(G.act_5069, undefined, t251421, uint32_t(2)); }), f17988(90.0), ({ const Value t251422[] = {TX(1261), Value(1.4)}; call(G.act_5069, undefined, t251422, uint32_t(2)); }), f17988(180.0)}), listed({to2_106255, ({ const Value t251423[] = {TX(625), Value(1.5)}; call(G.act_5069, undefined, t251423, uint32_t(2)); }), f17988(90.0), ({ const Value t251424[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251424, uint32_t(2)); }), f17988(180.0)}), ({ Arr* t251425 = array(4); t251425->push(to2_106255); t251425->push(({ const Value t251426[] = {TX(1568), Value(2.2)}; call(G.act_5069, undefined, t251426, uint32_t(2)); })); t251425->push(({ const Value t251427[] = {TX(14034), Value(2.0)}; call(G.act_5069, undefined, t251427, uint32_t(2)); })); spread(t251425, bye_106245); Value{t251425}; }), ({ Arr* t251428 = array(5); spread(t251428, kick_106247); t251428->push(({ const Value t251429[] = {TX(625), Value(1.2)}; call(G.act_5069, undefined, t251429, uint32_t(2)); })); t251428->push(({ const Value t251430[] = {TX(1212), Value(1.05)}; call(G.act_5069, undefined, t251430, uint32_t(2)); })); t251428->push((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t251431[] = {TX(1741), Value(1.6)}; call(G.act_5069, undefined, t251431, uint32_t(2)); }) : ({ const Value t251432[] = {TX(14042), Value(1.6)}; call(G.act_5069, undefined, t251432, uint32_t(2)); }))); t251428->push(f17988(180.0)); Value{t251428}; }), ({ Arr* t251433 = array(6); t251433->push(to2_106255); spread(t251433, helm_106244); t251433->push(({ const Value t251434[] = {TX(500), Value(1.4)}; call(G.act_5069, undefined, t251434, uint32_t(2)); })); t251433->push(f17988(90.0)); t251433->push(({ const Value t251435[] = {TX(1413), Value(1.8)}; call(G.act_5069, undefined, t251435, uint32_t(2)); })); t251433->push(f17988(180.0)); Value{t251433}; }), ({ Arr* t251436 = array(4); t251436->push(to2_106255); t251436->push(({ const Value t251437[] = {TX(14038), Value(2.4)}; call(G.act_5069, undefined, t251437, uint32_t(2)); })); t251436->push(({ const Value t251438[] = {TX(500), Value(0.4)}; call(G.act_5069, undefined, t251438, uint32_t(2)); })); spread(t251436, bye_106245); Value{t251436}; }), listed({to2_106255, ({ const Value t251439[] = {TX(14040), Value(2.6)}; call(G.act_5069, undefined, t251439, uint32_t(2)); }), ({ const Value t251440[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251440, uint32_t(2)); }), f17988(180.0)}), ({ Arr* t251441 = array(5); t251441->push(to2_106255); t251441->push(({ const Value t251442[] = {TX(625), Value(1.4)}; call(G.act_5069, undefined, t251442, uint32_t(2)); })); t251441->push(f17988(180.0)); t251441->push(({ const Value t251443[] = {Value((-1.6))}; call(G.stroll_5066, undefined, t251443, uint32_t(1)); })); spread(t251441, f17990(6.0)); Value{t251441}; }), listed({f17988(90.0), ({ const Value t251444[] = {TX(14037), Value(2.0)}; call(G.act_5069, undefined, t251444, uint32_t(2)); }), ({ const Value t251445[] = {TX(1364), Value(2.0)}; call(G.act_5069, undefined, t251445, uint32_t(2)); }), f17988(180.0)}), listed({to2_106255, ({ const Value t251446[] = {TX(625), Value(1.6)}; call(G.act_5069, undefined, t251446, uint32_t(2)); }), ({ const Value t251447[] = {Value(function(w17991, "", 1, {self}, 2))}; call(G.call2_5070, undefined, t251447, uint32_t(1)); })})}), n3_106254); ({ const Value t251449[] = {off3_106241}; invoke(t251448, NM(358), SITE(160831), t251449, uint32_t(1)); }); });
}
}
if (equal(why_106229, TX(14045))) {
{
Value n3_106257 = (sober_106236 ? TX(1140) : ({ const Value t251450 = self; ({ const Value t251451[] = {TX(14045), listed({listed({Value(3.0), TX(1140)}), listed({Value(2.0), TX(1564)}), listed({Value(2.0), TX(1212)}), listed({Value((modern2_106240 ? 1.0 : 0.0)), TX(498)})})}; invoke(t251450, NM(1128), SITE(160832), t251451, uint32_t(2)); }); })); Value take3_106258 = listed({({ const Value t251452[] = {Value((num(add(X_106234, get(g_106232, NM(394), SITE(160833)))) - 0.35))}; call(G.walk3_5065, undefined, t251452, uint32_t(1)); }), f17988(0.0), ({ const Value t251453[] = {TX(1735), Value(1.3)}; call(G.act_5069, undefined, t251453, uint32_t(2)); }), ({ const Value t251454[] = {TX(1140)}; call(G.has6_5072, undefined, t251454, uint32_t(1)); })});
return ({ const Value t251467 = element(made(SHAPE(2468), {({ Arr* t251455 = array(2); spread(t251455, take3_106258); t251455->push(({ const Value t251456[] = {TX(500), Value(0.5)}; call(G.act_5069, undefined, t251456, uint32_t(2)); })); Value{t251455}; }), ({ Arr* t251457 = array(5); spread(t251457, take3_106258); t251457->push(({ const Value t251458[] = {TX(1140), Value(1.8)}; call(G.act_5069, undefined, t251458, uint32_t(2)); })); t251457->push(f17988(90.0)); t251457->push(({ const Value t251459[] = {TX(1237), Value(1.3)}; call(G.act_5069, undefined, t251459, uint32_t(2)); })); t251457->push(f17988(180.0)); Value{t251457}; }), ({ Arr* t251460 = array(4); spread(t251460, kick_106247); t251460->push(({ const Value t251461[] = {TX(1212), Value(1.05)}; call(G.act_5069, undefined, t251461, uint32_t(2)); })); t251460->push(({ const Value t251462[] = {TX(1442), Value(1.5)}; call(G.act_5069, undefined, t251462, uint32_t(2)); })); spread(t251460, take3_106258); Value{t251460}; }), ({ Arr* t251463 = array(4); spread(t251463, take3_106258); t251463->push(({ const Value t251464[] = {TX(498)}; call(G.has6_5072, undefined, t251464, uint32_t(1)); })); t251463->push(({ const Value t251465[] = {TX(498), Value(4.0)}; call(G.act_5069, undefined, t251465, uint32_t(2)); })); t251463->push(({ const Value t251466[] = {TX(1140)}; call(G.has6_5072, undefined, t251466, uint32_t(1)); })); Value{t251463}; })}), n3_106257); ({ const Value t251468[] = {off3_106241}; invoke(t251467, NM(358), SITE(160834), t251468, uint32_t(1)); }); });
}
}
if (equal(why_106229, TX(1563))) {
{
bool lid6_106259 = (front7_106239 && (equal(get(self, NM(83), SITE(160835)), TX(2743)) || equal(get(self, NM(83), SITE(160836)), TX(766)))); Value at19_106260 = ({ const Value t251469[] = {Value((front7_106239 ? (num(eng_106238) - 0.75) : (num(eng_106238) - 0.2)))}; call(G.walk3_5065, undefined, t251469, uint32_t(1)); }); Value open11_106261 = listed({at19_106260, f17988(0.0), ({ const Value t251470[] = {TX(1735), Value(0.9)}; call(G.act_5069, undefined, t251470, uint32_t(2)); }), ({ const Value t251471[] = {Value(function(w17992, "", 0, {Value(lid6_106259), self}, 2))}; call(G.call2_5070, undefined, t251471, uint32_t(1)); })}); Value n3_106262 = (sober_106236 ? TX(625) : ({ const Value t251472 = self; ({ const Value t251473[] = {TX(1563), listed({listed({Value(3.0), TX(625)}), listed({Value(2.0), TX(5322)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(14040)}), listed({Value(1.0), TX(14038)}), listed({Value(((lid6_106259 && less(get(self, NM(678), SITE(160837)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(8151)}), listed({Value((modern2_106240 ? 1.5 : 0.0)), TX(498)})})}; invoke(t251472, NM(1128), SITE(160838), t251473, uint32_t(2)); }); }));
return ({ const Value t251497 = element(made(SHAPE(2469), {({ Arr* t251474 = array(8); spread(t251474, open11_106261); t251474->push(({ const Value t251475[] = {TX(625), Value(1.6)}; call(G.act_5069, undefined, t251475, uint32_t(2)); })); t251474->push(({ const Value t251476[] = {Value(function(w17993, "", 0, {self}, 2))}; call(G.call2_5070, undefined, t251476, uint32_t(1)); })); t251474->push(({ const Value t251477[] = {TX(625), Value(0.25)}; call(G.act_5069, undefined, t251477, uint32_t(2)); })); t251474->push(({ const Value t251478[] = {Value(function(w17994, "", 0, {self}, 2))}; call(G.call2_5070, undefined, t251478, uint32_t(1)); })); t251474->push(({ const Value t251479[] = {TX(14040), Value(1.5)}; call(G.act_5069, undefined, t251479, uint32_t(2)); })); t251474->push(({ const Value t251480[] = {TX(1741), Value(1.3)}; call(G.act_5069, undefined, t251480, uint32_t(2)); })); spread(t251474, bye_106245); Value{t251474}; }), ({ Arr* t251481 = array(4); spread(t251481, open11_106261); t251481->push(({ const Value t251482[] = {TX(625), Value(2.2)}; call(G.act_5069, undefined, t251482, uint32_t(2)); })); t251481->push(({ const Value t251483[] = {TX(1442), Value(1.8)}; call(G.act_5069, undefined, t251483, uint32_t(2)); })); spread(t251481, bye_106245); Value{t251481}; }), ({ Arr* t251484 = array(4); spread(t251484, open11_106261); t251484->push(({ const Value t251485[] = {TX(5322), Value(2.4)}; call(G.act_5069, undefined, t251485, uint32_t(2)); })); t251484->push(({ const Value t251486[] = {TX(625), Value(1.4)}; call(G.act_5069, undefined, t251486, uint32_t(2)); })); t251484->push(f17988(180.0)); Value{t251484}; }), ({ Arr* t251487 = array(5); spread(t251487, open11_106261); t251487->push(({ const Value t251488[] = {TX(625), Value(1.4)}; call(G.act_5069, undefined, t251488, uint32_t(2)); })); t251487->push(f17988(90.0)); t251487->push(({ const Value t251489[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251489, uint32_t(2)); })); t251487->push(f17988(180.0)); Value{t251487}; }), ({ Arr* t251490 = array(4); t251490->push(at19_106260); t251490->push(f17988(0.0)); t251490->push(({ const Value t251491[] = {TX(14040), Value(2.4)}; call(G.act_5069, undefined, t251491, uint32_t(2)); })); spread(t251490, bye_106245); Value{t251490}; }), listed({at19_106260, f17988(0.0), ({ const Value t251492[] = {TX(625), Value(1.5)}; call(G.act_5069, undefined, t251492, uint32_t(2)); }), ({ const Value t251493[] = {TX(14038), Value(2.4)}; call(G.act_5069, undefined, t251493, uint32_t(2)); }), f17988(180.0)}), ({ Arr* t251494 = array(5); spread(t251494, open11_106261); t251494->push(({ const Value t251495[] = {TX(5322), Value(1.4)}; call(G.act_5069, undefined, t251495, uint32_t(2)); })); t251494->push(f17988(180.0)); t251494->push(({ const Value t251496[] = {Value((-1.5))}; call(G.stroll_5066, undefined, t251496, uint32_t(1)); })); spread(t251494, f17990(6.0)); Value{t251494}; })}), n3_106262); ({ const Value t251498[] = {off3_106241}; invoke(t251497, NM(358), SITE(160839), t251498, uint32_t(1)); }); });
}
}
if (equal(why_106229, TX(178))) {
{
Value m3_106263 = ({ const Value t251499[] = {Value((num(add(X_106234, Value((num(get(self, NM(435), SITE(160840))) * 0.45)))) - 0.4))}; call(G.walk3_5065, undefined, t251499, uint32_t(1)); }); Value n3_106264 = (sober_106236 ? TX(1568) : ({ const Value t251500 = self; ({ const Value t251501[] = {TX(178), listed({listed({Value((truthy(({ const Value t251502 = get(self, NM(476), SITE(160841)); !truthy(t251502) ? t251502 : Value(equal(get(get(self, NM(476), SITE(160842)), NM(1221), SITE(160843)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2784)}), listed({Value(3.0), TX(1568)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(1237)}), listed({Value(1.0), TX(14042)})})}; invoke(t251500, NM(1128), SITE(160844), t251501, uint32_t(2)); }); }));
return ({ const Value t251517 = element(made(SHAPE(2470), {listed({({ const Value t251503[] = {TX(625), Value(0.8)}; call(G.act_5069, undefined, t251503, uint32_t(2)); }), ({ const Value t251504[] = {Value(function(w17995, "", 1, {self}, 2))}; call(G.call2_5070, undefined, t251504, uint32_t(1)); })}), ({ Arr* t251505 = array(6); t251505->push(m3_106263); t251505->push(f17988(0.0)); t251505->push(({ const Value t251506[] = {TX(1568), Value(2.6)}; call(G.act_5069, undefined, t251506, uint32_t(2)); })); t251505->push(({ const Value t251507[] = {TX(500), Value(0.4)}; call(G.act_5069, undefined, t251507, uint32_t(2)); })); t251505->push(({ const Value t251508[] = {TX(1442), Value(1.5)}; call(G.act_5069, undefined, t251508, uint32_t(2)); })); spread(t251505, bye_106245); Value{t251505}; }), ({ Arr* t251509 = array(4); spread(t251509, kick_106247); t251509->push(({ const Value t251510[] = {TX(1212), Value(1.05)}; call(G.act_5069, undefined, t251510, uint32_t(2)); })); t251509->push(({ const Value t251511[] = {TX(1741), Value(1.3)}; call(G.act_5069, undefined, t251511, uint32_t(2)); })); t251509->push(f17988(180.0)); Value{t251509}; }), listed({m3_106263, f17988(0.0), ({ const Value t251512[] = {TX(1568), Value(1.6)}; call(G.act_5069, undefined, t251512, uint32_t(2)); }), f17988(90.0), ({ const Value t251513[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251513, uint32_t(2)); }), f17988(180.0)}), listed({({ const Value t251514[] = {Value((num(add(X_106234, get(g_106232, NM(394), SITE(160845)))) - 0.6))}; call(G.walk3_5065, undefined, t251514, uint32_t(1)); }), f17988(0.0), ({ const Value t251515[] = {TX(14042), Value(3.0)}; call(G.act_5069, undefined, t251515, uint32_t(2)); }), ({ const Value t251516[] = {TX(625), Value(1.5)}; call(G.act_5069, undefined, t251516, uint32_t(2)); }), f17988(180.0)})}), n3_106264); ({ const Value t251518[] = {off3_106241}; invoke(t251517, NM(358), SITE(160846), t251518, uint32_t(1)); }); });
}
}
if (equal(why_106229, TX(11934))) {
{
Value b_106266 = ({ const Value t251519 = get(self, NM(2245), SITE(160847)); !truthy(t251519) ? t251519 : get(get(self, NM(2245), SITE(160848)), NM(81), SITE(160849)); }); Value wx_106267 = listed({({ const Value t251520[] = {Value((num(add(X_106234, Value((truthy(b_106266) ? ({ Value t251521 = get(g_106232, NM(149), SITE(160850)); (num(t251521) - num(get(g_106232, NM(3453), SITE(160851)))); }) : ({ Value t251522 = get(g_106232, NM(148), SITE(160852)); (num(t251522) - num(get(g_106232, NM(61), SITE(160853)))); }))))) - 0.42))}; call(G.walk3_5065, undefined, t251520, uint32_t(1)); }), f17988(0.0)}); Value n3_106268 = (sober_106236 ? TX(625) : ({ const Value t251523 = self; ({ const Value t251524[] = {TX(11934), listed({listed({Value(3.0), TX(625)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(1568)}), listed({Value(1.0), TX(1237)})})}; invoke(t251523, NM(1128), SITE(160854), t251524, uint32_t(2)); }); }));
return ({ const Value t251538 = element(made(SHAPE(2471), {({ Arr* t251525 = array(4); spread(t251525, wx_106267); t251525->push(({ const Value t251526[] = {TX(625), Value(2.0)}; call(G.act_5069, undefined, t251526, uint32_t(2)); })); t251525->push(({ const Value t251527[] = {TX(1442), Value(1.5)}; call(G.act_5069, undefined, t251527, uint32_t(2)); })); spread(t251525, bye_106245); Value{t251525}; }), ({ Arr* t251528 = array(4); spread(t251528, wx_106267); t251528->push(({ const Value t251529[] = {TX(1212), Value(1.05)}; call(G.act_5069, undefined, t251529, uint32_t(2)); })); t251528->push(({ const Value t251530[] = {TX(625), Value(1.6)}; call(G.act_5069, undefined, t251530, uint32_t(2)); })); t251528->push(f17988(180.0)); Value{t251528}; }), ({ Arr* t251531 = array(4); spread(t251531, wx_106267); t251531->push(({ const Value t251532[] = {TX(1568), Value(2.4)}; call(G.act_5069, undefined, t251532, uint32_t(2)); })); t251531->push(({ const Value t251533[] = {TX(14034), Value(1.6)}; call(G.act_5069, undefined, t251533, uint32_t(2)); })); t251531->push(f17988(180.0)); Value{t251531}; }), ({ Arr* t251534 = array(6); spread(t251534, wx_106267); t251534->push(({ const Value t251535[] = {TX(625), Value(1.0)}; call(G.act_5069, undefined, t251535, uint32_t(2)); })); t251534->push(f17988(90.0)); t251534->push(({ const Value t251536[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251536, uint32_t(2)); })); t251534->push(({ const Value t251537[] = {TX(1413), Value(1.6)}; call(G.act_5069, undefined, t251537, uint32_t(2)); })); t251534->push(f17988(180.0)); Value{t251534}; })}), n3_106268); ({ const Value t251539[] = {off3_106241}; invoke(t251538, NM(358), SITE(160855), t251539, uint32_t(1)); }); });
}
}
if (equal(why_106229, TX(5330))) {
return ({ Arr* t251540 = array(7); t251540->push(({ const Value t251541[] = {Value((num(get(self, NM(101), SITE(160856))) - 0.55))}; call(G.walk3_5065, undefined, t251541, uint32_t(1)); })); t251540->push(({ const Value t251542[] = {TX(625), Value(1.4)}; call(G.act_5069, undefined, t251542, uint32_t(2)); })); t251540->push(f17988(90.0)); t251540->push(({ const Value t251543[] = {TX(296), Value(2.6)}; call(G.act_5069, undefined, t251543, uint32_t(2)); })); t251540->push(({ const Value t251544[] = {TX(1413), Value(2.0)}; call(G.act_5069, undefined, t251544, uint32_t(2)); })); t251540->push(f17988(180.0)); spread(t251540, off3_106241); Value{t251540}; });
}
return ({ Arr* t251545 = array(2); spread(t251545, bye_106245); spread(t251545, off3_106241); Value{t251545}; });
}
// camera 152793
Value w18015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106442 = c[0]; Value dt_106443 = c[1]; 
Value c2_106444 = get(self, NM(1456), SITE(161568)); Value g_106445 = get(self, NM(3449), SITE(161569)); Value k_106446 = get(self, NM(83), SITE(161570)); bool big4_106447 = (equal(k_106446, TX(766)) || equal(k_106446, TX(558))); bool small11_106448 = (equal(k_106446, TX(772)) || equal(k_106446, TX(4197))); Value d_106449 = get(self, NM(557), SITE(161571)); Value v_106450 = get(self, NM(296), SITE(161572)); Value ph_106451 = ({ const Value t252348 = get(t_106442, NM(1912), SITE(161573)); truthy(t252348) ? t252348 : Value(0.0); }); double m3_106452 = (truthy(({ const Value t252350 = get(self, NM(1778), SITE(161577)); !truthy(t252350) ? t252350 : Value(!truthy(get(get(self, NM(1778), SITE(161578)), NM(1072), SITE(161579)))); })) ? ({ Value t252349 = get(get(self, NM(1778), SITE(161574)), NM(7), SITE(161575)); (num(t252349) - num(get(self, NM(166), SITE(161576)))); }) : 0.0);
Value zoom_106453 = Value(1.0); Value off3_106454 = Value(0.0); Value at19_106455 = Value(0.36); double fast_106456 = 2.6;
if (less(get(self, NM(702), SITE(161580)), Value(1.0), 1)) {
{
if (truthy(({ const Value t252352 = ({ const Value t252351 = get(self, NM(101), SITE(161581)); !truthy(t252351) ? t252351 : Value(less(ph_106451, Value(2.0), 0)); }); !truthy(t252352) ? t252352 : Value(less(get(self, NM(166), SITE(161582)), Value(3.0), 0)); }))) {
{
(void)(zoom_106453 = Value((big4_106447 ? 1.0 : (small11_106448 ? 1.8 : 1.35))));
(void)(at19_106455 = Value(0.6));
}
} else {
if ((equal(ph_106451, Value(2.0)) && less(get(self, NM(166), SITE(161583)), Value(14.0), 0))) {
{
Value f4_106458 = ({ const Value t252353[] = {Value((num(get(self, NM(166), SITE(161584))) / 14.0))}; call(G.clamp19_5015, undefined, t252353, uint32_t(1)); });
(void)(zoom_106453 = ({ const Value t252354[] = {Value((small11_106448 ? 1.8 : 1.35)), Value(1.0), f4_106458}; call(G.mix12_5016, undefined, t252354, uint32_t(3)); }));
(void)(at19_106455 = ({ const Value t252355[] = {Value(0.5), Value(0.36), f4_106458}; call(G.mix12_5016, undefined, t252355, uint32_t(3)); }));
(void)(fast_106456 = 4.0);
}
} else {
if (truthy(({ const Value t252357 = ({ const Value t252356 = get(self, NM(1929), SITE(161585)); !truthy(t252356) ? t252356 : Value(!truthy(get(get(self, NM(1929), SITE(161586)), NM(2324), SITE(161587)))); }); !truthy(t252357) ? t252357 : Value(less(v_106450, Value(3.0), 1)); }))) {
(void)(at19_106455 = Value(0.52));
} else {
if (truthy(({ const Value t252359 = get(self, NM(2195), SITE(161588)); !truthy(t252359) ? t252359 : ({ const double t252358 = m3_106452; truthy(t252358) ? Value(t252358) : Value(less(get(get(self, NM(2195), SITE(161589)), NM(174), SITE(161590)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_106453 = Value((big4_106447 ? 1.4 : 1.75)));
(void)(at19_106455 = Value(0.56));
(void)(off3_106454 = (truthy(m3_106452) ? ({ const Value t252360[] = {({ const Value t252361[] = {Value((num(d_106449) - 1.2)), Value(m3_106452), Value(0.55)}; call(G.mix12_5016, undefined, t252361, uint32_t(3)); }), Value((num(d_106449) - 14.0)), d_106449}; call(G.clamp19_5015, undefined, t252360, uint32_t(3)); }) : Value((num(d_106449) - 0.6))));
(void)(fast_106456 = (less(get(get(self, NM(2195), SITE(161591)), NM(174), SITE(161592)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_106452 < (num(d_106449) - 14.0))) {
(void)(zoom_106453 = Value(1.0));
}
if ((equal(k_106446, TX(772)) && less(get(get(self, NM(2195), SITE(161593)), NM(174), SITE(161594)), Value(4.0), 0))) {
(void)(off3_106454 = Value((num(d_106449) - 0.3)));
}
}
} else {
if (truthy(m3_106452)) {
{
(void)(zoom_106453 = Value(((m3_106452 < (-14.0)) ? 1.0 : (big4_106447 ? 1.4 : 1.75))));
(void)(off3_106454 = ({ const Value t252362[] = {({ const Value t252363[] = {Value((({ Value t252364 = get(g_106445, NM(394), SITE(161595)); (num(t252364) - num(get(g_106445, NM(166), SITE(161596)))); }) / 2.0)), Value(m3_106452), Value(0.55)}; call(G.mix12_5016, undefined, t252363, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp19_5015, undefined, t252362, uint32_t(3)); }));
(void)(at19_106455 = Value(0.5));
}
} else {
if (truthy(get(self, NM(404), SITE(161597)))) {
{
(void)(zoom_106453 = Value((big4_106447 ? 1.4 : 1.7)));
(void)(off3_106454 = Value((({ Value t252365 = get(g_106445, NM(394), SITE(161598)); (num(t252365) - num(get(g_106445, NM(166), SITE(161599)))); }) / 2.0)));
(void)(at19_106455 = Value(0.5));
}
} else {
if (truthy(({ const Value t252366 = get(self, NM(2255), SITE(161600)); !truthy(t252366) ? t252366 : Value(less(get(get(self, NM(2255), SITE(161601)), NM(174), SITE(161602)), Value(40.0), 0)); }))) {
{
(void)(zoom_106453 = Value(1.0));
(void)(off3_106454 = ({ double t252368 = ({ Value t252367 = get(g_106445, NM(394), SITE(161603)); (num(t252367) - num(get(g_106445, NM(166), SITE(161604)))); }); add(Value(t252368), get(get(self, NM(2255), SITE(161605)), NM(1571), SITE(161606))); }));
(void)(at19_106455 = Value(0.5));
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
double f3_106457 = (1.0 - std::exp(({ double t252369 = (-num(dt_106443)); (t252369 * fast_106456); })));
(void)({ const Value t252371 = ({ const Value t252370[] = {get(c2_106444, NM(1453), SITE(161607)), zoom_106453, Value(f3_106457)}; call(G.mix12_5016, undefined, t252370, uint32_t(3)); }); set(c2_106444, NM(1453), t252371, SITE(161608)); t252371; });
(void)({ const Value t252373 = ({ const Value t252372[] = {get(c2_106444, NM(81), SITE(161609)), at19_106455, Value(f3_106457)}; call(G.mix12_5016, undefined, t252372, uint32_t(3)); }); set(c2_106444, NM(81), t252373, SITE(161610)); t252373; });
(void)({ const Value t252375 = ({ const Value t252374[] = {get(c2_106444, NM(442), SITE(161611)), off3_106454, Value(f3_106457)}; call(G.mix12_5016, undefined, t252374, uint32_t(3)); }); set(c2_106444, NM(442), t252375, SITE(161612)); t252375; });
(void)({ const Value t252377 = ({ Value t252376 = get(self, NM(166), SITE(161613)); add(t252376, get(c2_106444, NM(442), SITE(161614))); }); set(c2_106444, NM(3736), t252377, SITE(161615)); t252377; });
(void)({ const double t252378 = Jmax(num(add(get(g_106445, NM(227), SITE(161616)), Value(0.5))), 2.2); set(c2_106444, NM(226), Value(t252378), SITE(161617)); t252378; });
return undefined;
}
// rings 153753
Value w18063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106902 = c[0]; Value v_106903 = c[1]; 
Value S44_106904 = get(self, NM(846), SITE(162740)); Value k_106905 = get(v_106903, NM(152), SITE(162741)); Value y_106906 = get(v_106903, NM(8), SITE(162742)); Value now4_106907 = ({ const Value t253610 = G.SM_4566; ({ const Value t253611[] = {Value(function(w18064, "", 2, {self}, 2))}; invoke(t253610, NM(16), SITE(162743), t253611, uint32_t(1)); }); });
{ double j_106913 = 0.0;
for (; ({ double t253613 = j_106913; (t253613 < G.NS2_4567); }); (j_106913 = (j_106913 + 1.0))) {
{
double i_106914 = (({ Value t253615 = ({ Value t253614 = get(self, NM(2776), SITE(162744)); add(t253614, Value(j_106913)); }); Jmod(num(t253615), G.NS2_4567); }) * 9.0);
if (!less(element(S44_106904, (i_106914 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_106915 = element(S44_106904, (i_106914 + 6.0)); Value m3_106916 = element(G.SM_4566, ty_106915); double f3_106917 = ({ Value t253616 = element(S44_106904, (i_106914 + 5.0)); (num(t253616) / num(element(S44_106904, (i_106914 + 4.0)))); }); double r4_106918 = Jmax(0.9, (num(({ Value t253619 = element(m3_106916, 2.0); add(t253619, Value(({ double t253618 = (({ Value t253617 = element(m3_106916, 3.0); (num(t253617) - num(element(m3_106916, 2.0))); }) * std::sqrt(f3_106917)); (t253618 * num(element(S44_106904, (i_106914 + 7.0)))); }))); })) * num(k_106905))); Value X_106919 = ({ const Value t253620 = v_106903; ({ const Value t253621[] = {element(S44_106904, i_106914)}; invoke(t253620, NM(477), SITE(162745), t253621, uint32_t(1)); }); }); double Y_106920 = ({ double t253622 = (num(y_106906) - (r4_106918 * 0.55)); Jmin(t253622, (num(y_106906) - (num(element(S44_106904, (i_106914 + 1.0))) * num(k_106905)))); });
if (((less(X_106919, Value(((-r4_106918) * 1.4)), 0) || less(X_106919, add(get(v_106903, NM(4), SITE(162746)), Value((r4_106918 * 1.4))), 1)) || (Y_106920 < ((-r4_106918) * 1.4)))) {
continue;
}
double al_106921 = ({ double t253623 = ((Jpow((1.0 - f3_106917), 1.35) * Jmin(1.0, ((f3_106917 * 9.0) + 0.25))) * num(element(m3_106916, 6.0))); (t253623 * (truthy(element(m3_106916, 1.0)) ? 0.95 : 0.72)); }); Value pic4_106922 = ((r4_106918 > 1.6) ? ({ const Value t253624[] = {ty_106915, Value(double(i32(num(({ double t253625 = j_106913; add(Value(t253625), get(self, NM(2776), SITE(162747))); }))) & i32(3.0))), element(now4_106907, ty_106915)}; call(G.billow2_5076, undefined, t253624, uint32_t(3)); }) : null);
if ((al_106921 < 0.01)) {
continue;
}
(void)({ const double t253626 = al_106921; set(x_106902, NM(30), Value(t253626), SITE(162748)); t253626; });
if (!truthy(pic4_106922)) {
{
(void)({ const Value t253627 = element(now4_106907, ty_106915); set(x_106902, NM(27), t253627, SITE(162749)); t253627; });
(void)({ const double t253628 = (al_106921 * 0.7); set(x_106902, NM(30), Value(t253628), SITE(162750)); t253628; });
(void)({ const Value t253629 = x_106902; invoke(t253629, NM(119), SITE(162751), nullptr, uint32_t(0)); });
(void)({ const Value t253630 = x_106902; ({ const Value t253631[] = {X_106919, Value(Y_106920), Value(r4_106918), Value(0.0), Value(G.TAU63_5010)}; invoke(t253630, NM(275), SITE(162752), t253631, uint32_t(5)); }); });
(void)({ const Value t253632 = x_106902; invoke(t253632, NM(204), SITE(162753), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_106923 = add(element(S44_106904, (i_106914 + 8.0)), Value((f3_106917 * 1.3))); double R6_106924 = (r4_106918 * 1.45);
(void)({ const Value t253633 = x_106902; ({ const Value t253634[] = {X_106919, Value(Y_106920)}; invoke(t253633, NM(187), SITE(162754), t253634, uint32_t(2)); }); });
(void)({ const Value t253635 = x_106902; ({ const Value t253636[] = {a2_106923}; invoke(t253635, NM(279), SITE(162755), t253636, uint32_t(1)); }); });
(void)({ const Value t253637 = x_106902; ({ const Value t253638[] = {pic4_106922, Value((-R6_106924)), Value((-R6_106924)), Value((2.0 * R6_106924)), Value((2.0 * R6_106924))}; invoke(t253637, NM(47), SITE(162756), t253638, uint32_t(5)); }); });
(void)({ const Value t253639 = x_106902; ({ const Value t253640[] = {Value((-num(a2_106923)))}; invoke(t253639, NM(279), SITE(162757), t253640, uint32_t(1)); }); });
(void)({ const Value t253641 = x_106902; ({ const Value t253642[] = {Value((-num(X_106919))), Value((-Y_106920))}; invoke(t253641, NM(187), SITE(162758), t253642, uint32_t(2)); }); });
}
} }
(void)({ const double t253643 = 1.0; set(x_106902, NM(30), Value(t253643), SITE(162759)); t253643; });
return undefined;
}
// function 155679
Value w18231(const Call& c) { Globals& G = *now_; (void)c;   const Value id_107920 = c.fn->held_()[0];  Value k_107921 = c[0]; 
return ({ const Value t256567[] = {id_107920, k_107921}; call(G.mine3_5142, undefined, t256567, uint32_t(2)); });
}
// function 156025
Value w18289(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_108008 = c.fn->held_()[0]; const Value t_108014 = c.fn->held_()[1];  Value e_108047 = c[0]; 
Value u_108048 = ({ const Value t257010 = get(e_108047, NM(3870), SITE(166083)); ({ const Value t257011[] = {TX(14235)}; invoke(t257010, NM(2603), SITE(166084), t257011, uint32_t(1)); }); });
if (truthy(u_108048)) {
{
(void)({ const Value t257012 = get(self, NM(3851), SITE(166085)); ({ const Value t257013[] = {i_108008, Value(num(get(get(u_108048, NM(105), SITE(166086)), NM(1197), SITE(166087))))}; invoke(t257012, NM(193), SITE(166088), t257013, uint32_t(2)); }); });
(void)({ const Value t257016 = ({ const Value t257014 = get(self, NM(476), SITE(166089)); ({ const Value t257015[] = {TX(14235)}; invoke(t257014, NM(2579), SITE(166090), t257015, uint32_t(1)); }); }); ({ const Value t257017[] = {Value(function(w18290, "", 1, {u_108048}, 2))}; invoke(t257016, NM(21), SITE(166091), t257017, uint32_t(1)); }); });
(void)({ Value t257022 = ({ const Value t257019 = get(self, NM(476), SITE(166093)); ({ const Value t257020[] = {TX(14236)}; invoke(t257019, NM(2575), SITE(166094), t257020, uint32_t(1)); }); }); ({ const Value t257021 = get(({ const Value t257018[] = {i_108008}; call(G.worn_383, undefined, t257018, uint32_t(1)); }), NM(126), SITE(166092)); set(t257022, NM(109), t257021, SITE(166095)); t257021; }); });
(void)({ const Value t257023 = self; invoke(t257023, NM(271), SITE(166096), nullptr, uint32_t(0)); });
Value c3_108051 = ({ const Value t257024 = get(self, NM(100), SITE(166097)); ({ const Value t257025[] = {glue({TX(14237), i_108008, TX(14238)})}; invoke(t257024, NM(2575), SITE(166098), t257025, uint32_t(1)); }); });
if (truthy(c3_108051)) {
(void)f5407(c3_108051, i_108008, made(SHAPE(807), {Value(17.0), get(G.C_30, NM(39), SITE(166099))}));
}
return undefined;
}
}
Value k_108049 = ({ Value t257027; t257027 = ({ const Value t257028 = get(get(e_108047, NM(3870), SITE(166100)), NM(105), SITE(166101)); if (t257028.none()) goto L257026; get(t257028, NM(174), SITE(166102)); }); L257026: t257027; });
if (!looseEqual(k_108049, null)) {
{
(void)({ const double t257029 = num(k_108049); set(t_108014, NM(979), Value(t257029), SITE(166103)); t257029; });
(void)({ const Value t257030 = self; invoke(t257030, NM(35), SITE(166104), nullptr, uint32_t(0)); });
(void)({ const Value t257033 = ({ const Value t257031 = get(self, NM(476), SITE(166105)); ({ const Value t257032[] = {TX(14239)}; invoke(t257031, NM(2579), SITE(166106), t257032, uint32_t(1)); }); }); ({ const Value t257034[] = {Value(function(w18291, "", 1, {k_108049}, 2))}; invoke(t257033, NM(21), SITE(166107), t257034, uint32_t(1)); }); });
(void)({ Value t257038 = ({ const Value t257035 = get(self, NM(476), SITE(166108)); ({ const Value t257036[] = {TX(14240)}; invoke(t257035, NM(2575), SITE(166109), t257036, uint32_t(1)); }); }); ({ const Value t257037 = element(element(G.TYRES_5155, k_108049), 1.0); set(t257038, NM(109), t257037, SITE(166110)); t257037; }); });
return undefined;
}
}
Value x_108050 = ({ Value t257040; t257040 = get(({ const Value t257044 = ({ const Value t257041 = get(e_108047, NM(3870), SITE(166111)); const Value t257042 = get(t257041, NM(2603), SITE(166112)); if (t257042.none()) goto L257039; ({ const Value t257043[] = {TX(14241)}; call(t257042, t257041, t257043, uint32_t(1)); }); }); if (t257044.none()) goto L257039; get(t257044, NM(105), SITE(166113)); }), NM(7), SITE(166114)); L257039: t257040; });
if (!truthy(x_108050)) {
return undefined;
}
if (equal(x_108050, TX(13891))) {
return ({ const Value t257045 = self; invoke(t257045, NM(3886), SITE(166115), nullptr, uint32_t(0)); });
}
if (equal(x_108050, TX(14242))) {
return ({ Value t257047; t257047 = ({ const Value t257050 = ({ const Value t257048 = get(self, NM(476), SITE(166116)); ({ const Value t257049[] = {TX(14243)}; invoke(t257048, NM(2575), SITE(166117), t257049, uint32_t(1)); }); }); if (t257050.none()) goto L257046; ({ const Value t257051[] = {made(SHAPE(2526), {TX(3026), TX(14244)})}; invoke(t257050, NM(3877), SITE(166118), t257051, uint32_t(1)); }); }); L257046: t257047; });
}
if (((equal(x_108050, TX(2385)) || equal(x_108050, TX(3062))) || equal(x_108050, TX(52)))) {
(void)({ const Value t257052 = get(self, NM(3851), SITE(166119)); ({ const Value t257053[] = {x_108050}; invoke(t257052, NM(1127), SITE(166120), t257053, uint32_t(1)); }); });
}
if (equal(x_108050, TX(3355))) {
(void)({ const Value t257054 = get(self, NM(3851), SITE(166121)); ({ const Value t257055[] = {TX(3026)}; invoke(t257054, NM(3888), SITE(166122), t257055, uint32_t(1)); }); });
}
if (equal(x_108050, TX(14245))) {
{
(void)({ const Value t257056 = get(self, NM(3851), SITE(166123)); invoke(t257056, NM(2470), SITE(166124), nullptr, uint32_t(0)); });
(void)({ const Value t257057 = TX(14246); set(get(e_108047, NM(3870), SITE(166125)), NM(109), t257057, SITE(166126)); t257057; });
}
}
if (equal(x_108050, TX(5101))) {
{
(void)({ const Value t257058 = get(get(self, NM(3851), SITE(166127)), NM(1637), SITE(166128)); ({ const Value t257059[] = {add(TX(14247), i_108008), null}; invoke(t257058, NM(76), SITE(166129), t257059, uint32_t(2)); }); });
(void)({ const Value t257060 = get(get(self, NM(3851), SITE(166130)), NM(1637), SITE(166131)); ({ const Value t257061[] = {add(TX(14145), i_108008), null}; invoke(t257060, NM(76), SITE(166132), t257061, uint32_t(2)); }); });
(void)({ const Value t257062 = get(self, NM(3851), SITE(166133)); invoke(t257062, NM(3873), SITE(166134), nullptr, uint32_t(0)); });
(void)({ const Value t257063 = self; ({ const Value t257064[] = {i_108008}; invoke(t257063, NM(137), SITE(166135), t257064, uint32_t(1)); }); });
}
}
if (equal(x_108050, TX(3248))) {
(void)({ const Value t257065 = get(self, NM(3851), SITE(166136)); ({ const Value t257066[] = {TX(3248)}; invoke(t257065, NM(3888), SITE(166137), t257066, uint32_t(1)); }); });
}
return undefined;
}
// ready 156728
Value w18346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t257400 = element(get(self, NM(1850), SITE(166463)), 0.0); !truthy(t257400) ? t257400 : element(get(self, NM(1850), SITE(166464)), 1.0); });
}
// taken 157410
Value w18399(const Call& c) { Globals& G = *now_; (void)c;     Value i_108453 = c[0]; Value track3_108454 = c[1]; Value kg_108455 = c[2]; Value t258259 = c[3]; if (t258259.undef()) t258259 = Value(1.0); Value power2_108456 = t258259; 
return Value(({ Value t258260 = element(G.USED_5267, 0.0); f5446(i_108453, track3_108454, kg_108455, power2_108456, null, t258260, element(G.USED_5267, 1.0)); }));
}
// fresh3 157464
Value w18402(const Call& c) { (void)c;     Value f3_108461 = c[0]; 
return Value((less(f3_108461, Value(0.45), 0) ? 1.0 : (less(f3_108461, Value(0.75), 1) ? (-1.5) : (1.0 - ((num(f3_108461) - 0.45) / 0.12)))));
}
// db 158516
Value w18501(const Call& c) { (void)c;     Value x_108942 = c[0]; 
return Value(Jpow(10.0, (num(x_108942) / 20.0)));
}
// pulledUp 158967
Value w18535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_109015 = c[0]; 
Value n3_109016 = get(self, NM(219), SITE(169232));
if (truthy(get(n3_109016, NM(1070), SITE(169233)))) {
return undefined;
}
if ((less(left_109015, Value(8.0), 0) && !truthy(get(n3_109016, NM(4016), SITE(169234))))) {
{
(void)({ const bool t260113 = true; set(n3_109016, NM(4016), Value(t260113), SITE(169235)); t260113; });
if (less(left_109015, Value(3.0), 0)) {
(void)({ const Value t260114 = self; ({ const Value t260115[] = {Value(2.0), TX(14421), made(SHAPE(2561), {Value(0.7)})}; invoke(t260114, NM(3034), SITE(169236), t260115, uint32_t(3)); }); });
} else {
(void)({ const Value t260116 = self; ({ const Value t260117[] = {Value(0.8), Value(2.0), listed({TX(14421), TX(1179), TX(14409)}), made(SHAPE(2561), {Value(0.5)})}; invoke(t260116, NM(3998), SITE(169237), t260117, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t260119 = ({ const Value t260118 = get(n3_109016, NM(1160), SITE(169238)); truthy(t260118) ? t260118 : get(n3_109016, NM(2147), SITE(169239)); }); !truthy(t260119) ? t260119 : Value(!truthy(get(n3_109016, NM(1318), SITE(169240)))); }))) {
return ({ const Value t260120 = self; invoke(t260120, NM(4008), SITE(169241), nullptr, uint32_t(0)); });
}
(void)({ const Value t260121 = self; ({ const Value t260122[] = {Value(0.25), Value(1.0), listed({TX(1428), TX(1672)}), made(SHAPE(2566), {Value(0.15), Value(0.6)})}; invoke(t260121, NM(3998), SITE(169242), t260122, uint32_t(4)); }); });
return undefined;
}
// function 159590
Value w18648(const Call& c) { (void)c;     Value e_109316 = c[0]; 
return Value((({ double t261419 = ({ Value t261416 = ({ const Value t261412 = e_109316; ({ const Value t261413[] = {TX(14440), TX(636)}; invoke(t261412, NM(81), SITE(170358), t261413, uint32_t(2)); }); }); (num(t261416) * num(({ Value t261415 = get(e_109316, NM(4064), SITE(170359)); add(t261415, Value(({ double t261414 = (0.5 * num(get(e_109316, NM(576), SITE(170360)))); (t261414 * num(get(e_109316, NM(4065), SITE(170361)))); }))); }))); }); (t261419 * num(({ const Value t261417 = e_109316; ({ const Value t261418[] = {Value(60.0), Value(205.0)}; invoke(t261417, NM(678), SITE(170362), t261418, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159886
Value w18874(const Call& c) { (void)c;     Value e_109550 = c[0]; 
return Value(({ double t262881 = ({ double t262880 = ({ Value t262877 = ({ const Value t262873 = e_109550; ({ const Value t262874[] = {TX(14440), TX(492), TX(636), TX(26), TX(2238)}; invoke(t262873, NM(81), SITE(171054), t262874, uint32_t(5)); }); }); (num(t262877) * num(({ const Value t262875 = e_109550; ({ const Value t262876[] = {Value((-3.0)), Value(2.0)}; invoke(t262875, NM(651), SITE(171055), t262876, uint32_t(2)); }); }))); }); (t262880 * num(add(Value(0.3), ({ const Value t262878 = e_109550; ({ const Value t262879[] = {Value(60.0), Value(240.0)}; invoke(t262878, NM(678), SITE(171056), t262879, uint32_t(2)); }); })))); }); (t262881 * (truthy(get(e_109550, NM(1885), SITE(171057))) ? 0.5 : 1.0)); }));
}
// function 159908
Value w18894(const Call& c) { (void)c;     Value e_109570 = c[0]; 
return Value((({ Value t263015 = ({ const Value t263011 = e_109570; ({ const Value t263012[] = {TX(646)}; invoke(t263011, NM(81), SITE(171126), t263012, uint32_t(1)); }); }); (num(t263015) * num(({ const Value t263013 = e_109570; ({ const Value t263014[] = {Value((-5.0)), Value(0.0)}; invoke(t263013, NM(651), SITE(171127), t263014, uint32_t(2)); }); }))); }) * 1.2));
}
// function 159927
Value w18912(const Call& c) { (void)c;     Value e_109588 = c[0]; 
return Value((({ Value t263119 = ({ const Value t263115 = e_109588; ({ const Value t263116[] = {TX(34), TX(628), TX(492), TX(3653)}; invoke(t263115, NM(81), SITE(171189), t263116, uint32_t(4)); }); }); (num(t263119) * num(({ const Value t263117 = e_109588; ({ const Value t263118[] = {Value(3.0), Value(9.0)}; invoke(t263117, NM(651), SITE(171190), t263118, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160960
Value w19094(const Call& c) { (void)c;     Value p_110112 = c[0]; 
return Value(!equal(get(p_110112, NM(2328), SITE(173090)), TX(650)));
}
// chain 161244
Value w19135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_110217 = get(get(self, NM(140), SITE(173475)), NM(2205), SITE(173476));
if (equal(c2_110217, get(self, NM(2205), SITE(173477)))) {
{
if (({ Value t265733 = get(self, NM(4122), SITE(173478)); !equal(t265733, get(self, NM(104), SITE(173479))); })) {
(void)({ const Value t265734 = self; invoke(t265734, NM(192), SITE(173480), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t265735 = c2_110217; set(self, NM(2205), t265735, SITE(173481)); t265735; });
(void)({ const Value t265736 = Value(object()); set(self, NM(588), t265736, SITE(173482)); t265736; });
for (Walk t265737(get(self, NM(1474), SITE(173483))); t265737.next();) { Value v_110223 = t265737.now();
(void)({ const Value t265738 = null; set(v_110223, NM(870), t265738, SITE(173484)); t265738; });
}
Value m3_110218 = get(self, NM(219), SITE(173485));
if (truthy(({ Value t265740; t265740 = ({ const Value t265741 = m3_110218; if (t265741.none()) goto L265739; get(t265741, NM(870), SITE(173486)); }); L265739: t265740; }))) {
{
(void)({ const bool t265742 = true; set(m3_110218, NM(2360), Value(t265742), SITE(173487)); t265742; });
(void)({ const Value t265747 = made(SHAPE(2629), {get(m3_110218, NM(152), SITE(173488)), ({ const Value t265743[] = {Value(({ Value t265745 = ({ Value t265744 = get(m3_110218, NM(81), SITE(173489)); add(t265744, get(self, NM(174), SITE(173490))); }); (num(t265745) - num(get(m3_110218, NM(4119), SITE(173491)))); })), Value(0.0), Value((num(get(({ Value t265746 = get(self, NM(4103), SITE(173492)); element(t265746, get(m3_110218, NM(152), SITE(173493))); }), NM(103), SITE(173494))) - 6.0))}; call(G.lim5_5358, undefined, t265743, uint32_t(3)); }), Value(true)}); set(self, NM(219), t265747, SITE(173495)); t265747; });
}
}

(void)({ const Value t265748 = f19136(Value(0.0), c2_110217); set(self, NM(143), t265748, SITE(173496)); t265748; });
Value top3_110222 = ({ const Value t265749 = c2_110217; invoke(t265749, NM(4037), SITE(173497), nullptr, uint32_t(0)); });
(void)({ const double t265750 = (-10.0); set(get(top3_110222, NM(4038), SITE(173498)), NM(114), Value(t265750), SITE(173499)); t265750; });
(void)({ const double t265751 = 8.0; set(get(top3_110222, NM(250), SITE(173500)), NM(114), Value(t265751), SITE(173501)); t265751; });
(void)({ const double t265752 = 8.0; set(get(top3_110222, NM(2025), SITE(173502)), NM(114), Value(t265752), SITE(173503)); t265752; });
(void)({ const double t265753 = 0.004; set(get(top3_110222, NM(4039), SITE(173504)), NM(114), Value(t265753), SITE(173505)); t265753; });
(void)({ const double t265754 = 0.2; set(get(top3_110222, NM(4040), SITE(173506)), NM(114), Value(t265754), SITE(173507)); t265754; });
(void)({ const Value t265755 = f19137(TX(14430), Value(16000.0), undefined, c2_110217); set(self, NM(372), t265755, SITE(173508)); t265755; });
(void)({ const Value t265756 = get(self, NM(372), SITE(173509)); ({ const Value t265757[] = {top3_110222}; invoke(t265756, NM(4036), SITE(173510), t265757, uint32_t(1)); }); });
(void)({ const Value t265758 = top3_110222; ({ const Value t265759[] = {get(self, NM(143), SITE(173511))}; invoke(t265758, NM(4036), SITE(173512), t265759, uint32_t(1)); }); });
(void)({ const Value t265760 = get(self, NM(143), SITE(173513)); ({ const Value t265761[] = {get(c2_110217, NM(4034), SITE(173514))}; invoke(t265760, NM(4036), SITE(173515), t265761, uint32_t(1)); }); });
(void)({ const Value t265762 = f19136(Value(1.0), c2_110217); set(self, NM(2380), t265762, SITE(173516)); t265762; });
(void)({ const Value t265763 = get(self, NM(2380), SITE(173517)); ({ const Value t265764[] = {get(self, NM(372), SITE(173518))}; invoke(t265763, NM(4036), SITE(173519), t265764, uint32_t(1)); }); });
(void)({ const Value t265765 = f19136(Value(1.0), c2_110217); set(self, NM(1012), t265765, SITE(173520)); t265765; });
(void)({ const Value t265766 = f19137(TX(14538), Value(560.0), Value(2.4), c2_110217); set(self, NM(4123), t265766, SITE(173521)); t265766; });
(void)({ const double t265767 = 5.0; set(get(get(self, NM(4123), SITE(173522)), NM(870), SITE(173523)), NM(114), Value(t265767), SITE(173524)); t265767; });
(void)({ const Value t265768 = f19137(TX(14538), Value(2700.0), Value(2.0), c2_110217); set(self, NM(4124), t265768, SITE(173525)); t265768; });
(void)({ const double t265769 = 7.0; set(get(get(self, NM(4124), SITE(173526)), NM(870), SITE(173527)), NM(114), Value(t265769), SITE(173528)); t265769; });
(void)({ const Value t265770 = f19137(TX(14539), Value(8000.0), Value(1.6), c2_110217); set(self, NM(4125), t265770, SITE(173529)); t265770; });
(void)({ const Value t265771 = f19136(Value(0.16), c2_110217); set(self, NM(4126), t265771, SITE(173530)); t265771; });
(void)({ const Value t265772 = f19137(TX(14431), Value(300.0), Value(0.8), c2_110217); set(self, NM(4127), t265772, SITE(173531)); t265772; });
(void)({ const Value t265773 = f19137(TX(14431), Value(240.0), undefined, c2_110217); set(self, NM(4128), t265773, SITE(173532)); t265773; });
(void)({ const Value t265775 = ({ const Value t265774 = c2_110217; invoke(t265774, NM(4129), SITE(173533), nullptr, uint32_t(0)); }); set(self, NM(203), t265775, SITE(173534)); t265775; });
(void)({ const Value t265776 = f19137(TX(14538), Value(1300.0), Value(0.9), c2_110217); set(self, NM(4130), t265776, SITE(173535)); t265776; });
(void)({ const Value t265777 = f19137(TX(14430), Value(4500.0), Value(0.8), c2_110217); set(self, NM(4131), t265777, SITE(173536)); t265777; });
(void)({ const Value t265778 = f19137(TX(14430), Value(5200.0), undefined, c2_110217); set(self, NM(4132), t265778, SITE(173537)); t265778; });
(void)({ const Value t265779 = f19136(Value(1.0), c2_110217); set(self, NM(328), t265779, SITE(173538)); t265779; });
(void)({ const Value t265780 = f19136(Value(0.0), c2_110217); set(self, NM(137), t265780, SITE(173539)); t265780; });
(void)({ const Value t265781 = f19136(Value(0.16), c2_110217); set(self, NM(4076), t265781, SITE(173540)); t265781; });
(void)({ const Value t265782 = get(self, NM(1012), SITE(173541)); ({ const Value t265783[] = {get(self, NM(4127), SITE(173542))}; invoke(t265782, NM(4036), SITE(173543), t265783, uint32_t(1)); }); });
(void)({ const Value t265784 = get(self, NM(4127), SITE(173544)); ({ const Value t265785[] = {get(self, NM(203), SITE(173545))}; invoke(t265784, NM(4036), SITE(173546), t265785, uint32_t(1)); }); });
(void)({ const Value t265786 = get(self, NM(203), SITE(173547)); ({ const Value t265787[] = {get(self, NM(4128), SITE(173548))}; invoke(t265786, NM(4036), SITE(173549), t265787, uint32_t(1)); }); });
(void)({ const Value t265788 = get(self, NM(4128), SITE(173550)); ({ const Value t265789[] = {get(self, NM(4123), SITE(173551))}; invoke(t265788, NM(4036), SITE(173552), t265789, uint32_t(1)); }); });
(void)({ const Value t265790 = get(self, NM(4123), SITE(173553)); ({ const Value t265791[] = {get(self, NM(4130), SITE(173554))}; invoke(t265790, NM(4036), SITE(173555), t265791, uint32_t(1)); }); });
(void)({ const Value t265792 = get(self, NM(4130), SITE(173556)); ({ const Value t265793[] = {get(self, NM(4124), SITE(173557))}; invoke(t265792, NM(4036), SITE(173558), t265793, uint32_t(1)); }); });
(void)({ const Value t265794 = get(self, NM(4124), SITE(173559)); ({ const Value t265795[] = {get(self, NM(4131), SITE(173560))}; invoke(t265794, NM(4036), SITE(173561), t265795, uint32_t(1)); }); });
(void)({ const Value t265796 = get(self, NM(4131), SITE(173562)); ({ const Value t265797[] = {get(self, NM(4132), SITE(173563))}; invoke(t265796, NM(4036), SITE(173564), t265797, uint32_t(1)); }); });
(void)({ const Value t265798 = get(self, NM(4132), SITE(173565)); ({ const Value t265799[] = {get(self, NM(328), SITE(173566))}; invoke(t265798, NM(4036), SITE(173567), t265799, uint32_t(1)); }); });
(void)({ const Value t265800 = get(self, NM(4130), SITE(173568)); ({ const Value t265801[] = {get(self, NM(4125), SITE(173569))}; invoke(t265800, NM(4036), SITE(173570), t265801, uint32_t(1)); }); });
(void)({ const Value t265802 = get(self, NM(4125), SITE(173571)); ({ const Value t265803[] = {get(self, NM(4126), SITE(173572))}; invoke(t265802, NM(4036), SITE(173573), t265803, uint32_t(1)); }); });
(void)({ const Value t265804 = get(self, NM(4126), SITE(173574)); ({ const Value t265805[] = {get(self, NM(328), SITE(173575))}; invoke(t265804, NM(4036), SITE(173576), t265805, uint32_t(1)); }); });
(void)({ const Value t265806 = get(self, NM(328), SITE(173577)); ({ const Value t265807[] = {get(self, NM(137), SITE(173578))}; invoke(t265806, NM(4036), SITE(173579), t265807, uint32_t(1)); }); });
(void)({ const Value t265808 = get(self, NM(137), SITE(173580)); ({ const Value t265809[] = {get(self, NM(372), SITE(173581))}; invoke(t265808, NM(4036), SITE(173582), t265809, uint32_t(1)); }); });
for (Walk t265810(G.ABOVE_5367); t265810.next();) { const Value t265811 = listOf(t265810.now()); Value s2_110232 = element(t265811, 0.0); Value g_110233 = element(t265811, 1.0); Value side8_110234 = element(t265811, 2.0); Value dull_110235 = element(t265811, 3.0);
{
Value d_110236 = f19138(s2_110232, c2_110217); Value l_110237 = f19137(TX(14430), dull_110235, undefined, c2_110217); Value e_110238 = f19136(g_110233, c2_110217);
(void)({ const Value t265812 = get(self, NM(4132), SITE(173583)); ({ const Value t265813[] = {d_110236}; invoke(t265812, NM(4036), SITE(173584), t265813, uint32_t(1)); }); });
(void)({ const Value t265814 = d_110236; ({ const Value t265815[] = {l_110237}; invoke(t265814, NM(4036), SITE(173585), t265815, uint32_t(1)); }); });
(void)({ const Value t265816 = l_110237; ({ const Value t265817[] = {e_110238}; invoke(t265816, NM(4036), SITE(173586), t265817, uint32_t(1)); }); });
Value end2_110239 = e_110238;
if (truthy(get(c2_110217, NM(4054), SITE(173587)))) {
{
(void)(end2_110239 = ({ const Value t265818 = c2_110217; invoke(t265818, NM(4054), SITE(173588), nullptr, uint32_t(0)); }));
(void)({ const Value t265819 = side8_110234; set(get(end2_110239, NM(971), SITE(173589)), NM(114), t265819, SITE(173590)); t265819; });
(void)({ const Value t265820 = e_110238; ({ const Value t265821[] = {end2_110239}; invoke(t265820, NM(4036), SITE(173591), t265821, uint32_t(1)); }); });
}
}
(void)({ const Value t265822 = end2_110239; ({ const Value t265823[] = {get(self, NM(4076), SITE(173592))}; invoke(t265822, NM(4036), SITE(173593), t265823, uint32_t(1)); }); });
}
}
(void)({ const Value t265824 = get(self, NM(4076), SITE(173594)); ({ const Value t265825[] = {get(self, NM(328), SITE(173595))}; invoke(t265824, NM(4036), SITE(173596), t265825, uint32_t(1)); }); });
(void)({ const Value t265826 = self; invoke(t265826, NM(192), SITE(173597), nullptr, uint32_t(0)); });
return undefined;
}
// function 161667
Value w19169(const Call& c) { (void)c;   Box* r4_110393 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_110428 = c[0]; Value n3_110429 = c[1]; 
double y_110430 = 0.0;
{ double i_110431 = 0.0;
for (; less(Value(i_110431), n3_110429, 0); (i_110431 = (i_110431 + 1.0))) {
(void)({ double t266400 = i_110431; ({ const double t266399 = (y_110430 = ({ double t266398 = y_110430; (t266398 + (0.32 * ({ double t266397 = f19164(r4_110393); (t266397 - y_110430); }))); })); put(x_110428, Value(t266400), Value(t266399)); t266399; }); });
} }
return undefined;
}
// setCar 162483
Value w19316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_110849 = c[0]; Value car3_110850 = c[1]; 
if (!equal(i_110849, get(self, NM(495), SITE(175156)))) {
{
(void)({ const Value t267652 = Value(array()); set(self, NM(2057), t267652, SITE(175157)); t267652; });
(void)({ const Value t267653 = Value(array()); set(self, NM(1286), t267653, SITE(175158)); t267653; });
(void)({ const double t267654 = 0.0; set(self, NM(524), Value(t267654), SITE(175159)); t267654; });
(void)({ const Value t267655 = get(self, NM(989), SITE(175160)); invoke(t267655, NM(530), SITE(175161), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t267656 = i_110849; set(self, NM(495), t267656, SITE(175162)); t267656; });
(void)({ const Value t267657 = car3_110850; set(self, NM(1137), t267657, SITE(175163)); t267657; });
(void)({ const Value t267665 = ({ const Value t267664 = ({ Value t267659; t267659 = ({ const Value t267660 = car3_110850; if (t267660.none()) goto L267658; get(t267660, NM(2087), SITE(175164)); }); L267658: t267659; }); truthy(t267664) ? t267664 : ({ Value t267662; t267662 = ({ const Value t267663 = car3_110850; if (t267663.none()) goto L267661; get(t267663, NM(2050), SITE(175165)); }); L267661: t267662; }); }); set(self, NM(2237), t267665, SITE(175166)); t267665; });
(void)({ const Value t267666 = get(self, NM(2202), SITE(175167)); ({ const Value t267667[] = {i_110849, ({ Obj* t267668 = object(2); copyInto(t267668, car3_110850); t267668->put(NM(1556), null); Value{t267668}; })}; invoke(t267666, NM(2527), SITE(175168), t267667, uint32_t(2)); }); });
if (truthy(get(self, NM(103), SITE(175169)))) {
(void)({ const bool t267669 = true; set(get(self, NM(103), SITE(175170)), NM(2569), Value(t267669), SITE(175171)); t267669; });
}
Value d_110851 = get(self, NM(2237), SITE(175172));
if (truthy(d_110851)) {
{
(void)({ const Value t267672 = ({ const Value t267670 = get(d_110851, NM(1), SITE(175173)); ({ const Value t267671[] = {Value(function(w19317, "", 2, {d_110851}, 2))}; invoke(t267670, NM(16), SITE(175174), t267671, uint32_t(1)); }); }); set(self, NM(2002), t267672, SITE(175175)); t267672; });
(void)({ const Value t267677 = listed({Value((num(({ const Value t267673 = global(NM(14), SITE(175176)); ({ Arr* t267674 = array(1); spread(t267674, get(self, NM(2002), SITE(175177))); const Value t267674r = invoke(t267673, NM(130), SITE(175178), t267674->a, uint32_t(t267674->n)); keep(t267674); t267674r; }); })) * 1.12)), Value((num(({ const Value t267675 = global(NM(14), SITE(175179)); ({ Arr* t267676 = array(1); spread(t267676, get(d_110851, NM(1), SITE(175180))); const Value t267676r = invoke(t267675, NM(130), SITE(175181), t267676->a, uint32_t(t267676->n)); keep(t267676); t267676r; }); })) * 1.12))}); set(self, NM(13), t267677, SITE(175182)); t267677; });
}
}
return undefined;
}
// lie 163751
Value w19403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111372 = c[0]; Value pos_111373 = c[1]; 
if (truthy(get(self, NM(4169), SITE(176649)))) {
(void)({ const Value t269405 = get(self, NM(4169), SITE(176650)); set(w_111372, NM(1902), t269405, SITE(176651)); t269405; });
} else {
(void)eraseName(w_111372, NM(1902));
}
(void)({ const Value t269408 = (truthy(get(self, NM(4168), SITE(176653))) ? ({ const Value t269406 = self; ({ const Value t269407[] = {w_111372}; invoke(t269406, NM(1419), SITE(176652), t269407, uint32_t(1)); }); }) : null); set(w_111372, NM(1188), t269408, SITE(176654)); t269408; });
Value id_111374 = ({ const Value t269409 = get(self, NM(4169), SITE(176655)); truthy(t269409) ? t269409 : TX(2); });
return Value((Jround((num(({ Value t269411 = f4489(w_111372, pos_111373, ({ const Value t269410[] = {w_111372}; call(G.siteOf_4402, undefined, t269410, uint32_t(1)); })); add(t269411, Value((equal(id_111374, TX(3335)) ? 300.0 : (equal(id_111374, TX(3653)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// function 163902
Value w19430(const Call& c) { (void)c;   const Value w_111490 = c.fn->held_()[0];  Value v_111491 = c[0]; Value i_111492 = c[1]; 
return Value(Jmax(num(v_111491), num(element(w_111490, i_111492))));
}
// function 164084
Value w19447(const Call& c) { (void)c;     Value f3_111634 = c[0]; Value i_111635 = c[1]; 
return ({ const Value t270008 = i_111635; set(f3_111634, NM(495), t270008, SITE(177183)); t270008; });
}
// function 164237
Value w19472(const Call& c) { (void)c;   const double k_111794 = num(c.fn->held_()[0]);  Value v_111805 = c[0]; 
return Value((num(v_111805) * (0.62 + (0.38 * k_111794))));
}
// poly2 164389
Value f19497(Value l_111937, Value q2_111938, Value ink2_111908, Value c2_111895, Value L5_111899, Value K2_111894, Value finish2_111892, double m3_111912, double foot8_111911, Value box11_111896, Value s2_111898, Value k_111893) { 
(void)({ const Value t270596 = f19491(q2_111938, L5_111899, K2_111894); set(c2_111895, NM(27), t270596, SITE(177672)); t270596; });
(void)({ const Value t270597 = c2_111895; invoke(t270597, NM(119), SITE(177673), nullptr, uint32_t(0)); });
(void)({ const Value t270598 = l_111937; ({ const Value t270599[] = {Value(function(w19498, "", 2, {c2_111895, finish2_111892, Value(m3_111912), Value(foot8_111911), box11_111896, K2_111894, s2_111898, k_111893}, 2))}; invoke(t270598, NM(21), SITE(177674), t270599, uint32_t(1)); }); });
(void)({ const Value t270600 = c2_111895; invoke(t270600, NM(204), SITE(177675), nullptr, uint32_t(0)); });
return undefined;
}
// laneZ 164478
Value w19506(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_5419);
}
// clock3 164967
Value w19544(const Call& c) { (void)c;     Value t_112135 = c[0]; 
return (looseEqual(t_112135, null) ? TX(2920) : (less(t_112135, Value(60.0), 3) ? glue({Value(std::floor((num(t_112135) / 60.0))), TX(115), ({ const Value t270956 = ({ const Value t270954 = Value(Jmod(num(t_112135), 60.0)); ({ const Value t270955[] = {Value(1.0)}; invoke(t270954, NM(437), SITE(177995), t270955, uint32_t(1)); }); }); ({ const Value t270957[] = {Value(4.0), TX(10)}; invoke(t270956, NM(1194), SITE(177996), t270957, uint32_t(2)); }); })}) : ({ const Value t270958 = t_112135; ({ const Value t270959[] = {Value(1.0)}; invoke(t270958, NM(437), SITE(177997), t270959, uint32_t(1)); }); })));
}
// keepRight 165036
Value w19551(const Call& c) { Globals& G = *now_; (void)c;     Value D11_112154 = c[0]; Value T6_112155 = c[1]; Value v_112156 = c[2]; 
Value f3_112157 = get(D11_112154, NM(710), SITE(178016));
(void)({ const Value t270986 = ({ const bool t270985 = !truthy(get(D11_112154, NM(664), SITE(178017))); !t270985 ? Value(t270985) : ({ const bool t270984 = less(get(T6_112155, NM(143), SITE(178018)), Value(0.7), 1); t270984 ? Value(t270984) : ({ const bool t270983 = less(get(T6_112155, NM(143), SITE(178019)), Value(0.2), 1); !t270983 ? Value(t270983) : ({ const Value t270981 = get(T6_112155, NM(117), SITE(178020)); ({ const Value t270982[] = {Value(function(w19552, "", 1, {T6_112155, v_112156}, 2))}; invoke(t270981, NM(73), SITE(178021), t270982, uint32_t(1)); }); }); }); }); }); set(D11_112154, NM(1283), t270986, SITE(178022)); t270986; });
if (truthy(({ const Value t270989 = ({ const Value t270987 = get(D11_112154, NM(1283), SITE(178023)); !truthy(t270987) ? t270987 : get(D11_112154, NM(639), SITE(178024)); }); !truthy(t270989) ? t270989 : Value(({ Value t270988 = get(f3_112157, NM(3956), SITE(178025)); less(t270988, Value(Jmax(6.0, (num(v_112156) * 0.3))), 0); })); }))) {
(void)({ const Value t270990 = D11_112154; invoke(t270990, NM(699), SITE(178026), nullptr, uint32_t(0)); });
}
(void)({ const Value t270995 = ({ const bool t270994 = less(v_112156, Value(0.0), 1); !t270994 ? Value(t270994) : (truthy(get(D11_112154, NM(664), SITE(178033))) ? Value((less(get(D11_112154, NM(442), SITE(178027)), Value(2.6), 0) && ({ Value t270991 = get(f3_112157, NM(12), SITE(178028)); less(t270991, get(G.STOP_1480, NM(428), SITE(178029)), 1); }))) : ({ const Value t270993 = get(D11_112154, NM(639), SITE(178030)); !truthy(t270993) ? t270993 : Value((equal(get(f3_112157, NM(777), SITE(178031)), TX(265)) || ({ Value t270992 = get(f3_112157, NM(3956), SITE(178032)); less(t270992, Value((num(v_112156) * 12.0)), 0); }))); })); }); set(T6_112155, NM(1140), t270995, SITE(178034)); t270995; });
(void)({ const Value t270996 = (truthy(get(D11_112154, NM(664), SITE(178038))) ? (less(get(D11_112154, NM(442), SITE(178035)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T6_112155, NM(1140), SITE(178037))) ? Value(Jmax(0.0, num(get(f3_112157, NM(3956), SITE(178036))))) : ({ 0.0; undefined; }))); set(T6_112155, NM(473), t270996, SITE(178039)); t270996; });
if (truthy(get(T6_112155, NM(1140), SITE(178040)))) {
{
(void)({ const bool t270997 = false; set(T6_112155, NM(12), Value(t270997), SITE(178041)); t270997; });
(void)({ const double t270998 = 0.0; set(T6_112155, NM(1127), Value(t270998), SITE(178042)); t270998; });
(void)({ const double t270999 = 0.0; set(get(T6_112155, NM(1512), SITE(178043)), NM(776), Value(t270999), SITE(178044)); t270999; });
}
}
if (!truthy(({ const Value t271001 = get(T6_112155, NM(1140), SITE(178045)); !truthy(t271001) ? t271001 : ({ const Value t271000 = get(D11_112154, NM(664), SITE(178046)); truthy(t271000) ? t271000 : Value(less(get(f3_112157, NM(3956), SITE(178047)), Value(130.0), 0)); }); }))) {
return null;
}
Value r4_112158 = null;
for (Walk t271002(get(T6_112155, NM(117), SITE(178048))); t271002.next();) { Value o_112160 = t271002.now();
if (((((less(get(o_112160, NM(370), SITE(178049)), Value(0.0), 1) && !truthy(get(o_112160, NM(780), SITE(178050)))) && less(get(o_112160, NM(81), SITE(178051)), Value(0.6), 0)) && less(get(o_112160, NM(81), SITE(178052)), Value((-1.3)), 1)) && ({ Value t271003 = get(o_112160, NM(103), SITE(178053)); less(t271003, get(T6_112155, NM(103), SITE(178054)), 1); }))) {
{
double d_112161 = ({ double t271006 = ({ Value t271004 = get(o_112160, NM(103), SITE(178055)); (num(t271004) - num(get(T6_112155, NM(103), SITE(178056)))); }); (t271006 - (num(({ Value t271005 = get(o_112160, NM(85), SITE(178057)); add(t271005, get(T6_112155, NM(85), SITE(178058))); })) / 2.0)); });
if (((d_112161 < 90.0) && (!truthy(r4_112158) || less(Value(d_112161), get(r4_112158, NM(550), SITE(178059)), 0)))) {
(void)(r4_112158 = made(SHAPE(2694), {Value(d_112161), get(o_112160, NM(296), SITE(178060))}));
}
}
}
}
return r4_112158;
}
// function 166980
Value w19710(const Call& c) { (void)c;      
return undefined;
}
// dry 167320
Value w19737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112964 = c[0]; Value v_112965 = c[1]; Value i_112966 = c[2]; 
Value g_112967 = ({ const Value t274167 = get(self, NM(3851), SITE(181352)); invoke(t274167, NM(4193), SITE(181353), nullptr, uint32_t(0)); }); Value w_112968 = get(self, NM(500), SITE(181354)); Value s2_112969 = get(self, NM(1911), SITE(181355)); Value R6_112970 = ({ const Value t274169 = self; Value t274168 = get(t274169, NM(4225), SITE(181356)); if (!truthy(t274168)) { t274168 = construct(G.Refuel_5491, nullptr, uint32_t(0)); set(t274169, NM(4225), t274168, SITE(181357)); } t274168; });
if (!equal(get(self, NM(4226), SITE(181358)), i_112966)) {
{
(void)({ const Value t274170 = i_112966; set(self, NM(4226), t274170, SITE(181359)); t274170; });
(void)({ const Value t274171 = R6_112970; invoke(t274171, NM(530), SITE(181360), nullptr, uint32_t(0)); });
}
}
if (!equal(get(g_112967, NM(702), SITE(181361)), Value(0.0))) {
return Value(false);
}
Value c2_112971 = get(self, NM(1092), SITE(181362));
if ((((!truthy(c2_112971) || !equal(get(c2_112971, NM(4), SITE(181363)), w_112968)) || less(s2_112969, Value((num(get(c2_112971, NM(123), SITE(181364))) - 50.0)), 0)) || (truthy(get(c2_112971, NM(81), SITE(181369))) ? less(s2_112969, Value(({ Value t274172 = get(get(c2_112971, NM(81), SITE(181365)), NM(103), SITE(181366)); (num(t274172) - num(get(G.STOP_1480, NM(123), SITE(181367)))); })), 1) : less(s2_112969, add(get(c2_112971, NM(123), SITE(181368)), Value(5000.0)), 1)))) {
{
Value at19_112973 = ({ const Value t274173 = w_112968; ({ const Value t274174[] = {add(s2_112969, get(G.STOP_1480, NM(123), SITE(181370))), TX(54)}; invoke(t274173, NM(682), SITE(181371), t274174, uint32_t(2)); }); });
(void)(c2_112971 = ({ const Value t274178 = made(SHAPE(2752), {w_112968, s2_112969, at19_112973, ({ const Value t274177 = at19_112973; !truthy(t274177) ? t274177 : ({ const Value t274175 = w_112968; ({ const Value t274176[] = {add(get(at19_112973, NM(103), SITE(181372)), Value(1.0)), TX(54)}; invoke(t274175, NM(682), SITE(181373), t274176, uint32_t(2)); }); }); })}); set(self, NM(1092), t274178, SITE(181374)); t274178; }));
}
}
Value D11_112972 = get(self, NM(1098), SITE(181375));
return ({ const Value t274179 = R6_112970; ({ const Value t274180[] = {made(SHAPE(2753), {s2_112969, v_112965, get(c2_112971, NM(81), SITE(181376)), get(c2_112971, NM(1441), SITE(181377)), get(t_112964, NM(2616), SITE(181378)), get(t_112964, NM(2585), SITE(181379)), ({ const Value t274181 = get(self, NM(3851), SITE(181380)); invoke(t274181, NM(775), SITE(181381), nullptr, uint32_t(0)); }), get(D11_112972, NM(639), SITE(181382)), get(D11_112972, NM(664), SITE(181383)), ({ const Value t274195 = ({ const Value t274187 = ({ const Value t274186 = ({ const Value t274185 = ({ const Value t274184 = ({ const Value t274183 = ({ const Value t274182[] = {get(g_112967, NM(2537), SITE(181384))}; call(G.helps_5486, undefined, t274182, uint32_t(1)); }); !truthy(t274183) ? t274183 : Value(!truthy(get(g_112967, NM(680), SITE(181385)))); }); !truthy(t274184) ? t274184 : Value(!truthy(get(self, NM(1119), SITE(181386)))); }); !truthy(t274185) ? t274185 : Value(!truthy(get(w_112968, NM(482), SITE(181387)))); }); !truthy(t274186) ? t274186 : Value(!truthy(get(self, NM(143), SITE(181388)))); }); !truthy(t274187) ? t274187 : Value(less(v_112965, Value(3.0), 1)); }); !truthy(t274195) ? t274195 : Value(({ Value t274194 = ({ Value t274189; t274189 = ({ const Value t274190 = get(D11_112972, NM(81), SITE(181389)); if (t274190.none()) goto L274188; get(t274190, NM(103), SITE(181390)); }); L274188: t274189; }); equal(t274194, ({ Value t274192; t274192 = ({ const Value t274193 = get(c2_112971, NM(81), SITE(181391)); if (t274193.none()) goto L274191; get(t274193, NM(103), SITE(181392)); }); L274191: t274192; })); })); })})}; invoke(t274179, NM(681), SITE(181393), t274180, uint32_t(1)); }); });
}
// beside 167486
Value w19753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113037 = c[0]; 
return ({ const Value t274434 = ({ const Value t274432 = ({ const Value t274431 = get(f3_113037, NM(62), SITE(181733)); !truthy(t274431) ? t274431 : Value((!truthy(get(f3_113037, NM(137), SITE(181734))) || less(global(NM(9), SITE(181735)), Value(700.0), 0))); }); !truthy(t274432) ? t274432 : get(self, NM(1849), SITE(181736)); }); !truthy(t274434) ? t274434 : Value(equal(get(({ const Value t274433 = get(self, NM(3851), SITE(181737)); invoke(t274433, NM(4193), SITE(181738), nullptr, uint32_t(0)); }), NM(956), SITE(181739)), Value(0.0))); });
}
// how 168171
Value w19830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t275663 = ({ Value t275662 = G.FEEL2_5561; element(t275662, get(self, NM(2186), SITE(183154))); }); truthy(t275663) ? t275663 : element(G.FEEL2_5561, 0.0); });
}
// function 168487
Value w19864(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_113599 = c.fn->held_()[0];   
return ({ const Value t276033 = self; ({ const Value t276034[] = {(equal(get(get(b_113599, NM(105), SITE(183433)), NM(117), SITE(183434)), TX(2)) ? null : Value(num(get(get(b_113599, NM(105), SITE(183431)), NM(117), SITE(183432)))))}; invoke(t276033, NM(1049), SITE(183435), t276034, uint32_t(1)); }); });
}
// raw 169070
Value w19924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113846 = c[0]; Value code_113847 = c[1]; 
if (!truthy(code_113847)) {
return Value(0.0);
}
if (truthy(({ const Value t276681 = code_113847; ({ const Value t276682[] = {TX(1)}; invoke(t276681, NM(443), SITE(184035), t276682, uint32_t(1)); }); }))) {
return ({ const Value t276683 = global(NM(14), SITE(184036)); ({ Arr* t276684 = array(1); spread(t276684, ({ const Value t276686 = ({ const Value t276685[] = {code_113847}; call(G.codes_5586, undefined, t276685, uint32_t(1)); }); ({ const Value t276687[] = {Value(function(w19925, "", 1, {p_113846, self}, 2))}; invoke(t276686, NM(16), SITE(184037), t276687, uint32_t(1)); }); })); const Value t276684r = invoke(t276683, NM(130), SITE(184038), t276684->a, uint32_t(t276684->n)); keep(t276684); t276684r; }); });
}
if (equal(element(code_113847, 0.0), TX(74))) {
{
Value n3_113852 = ({ const Value t276688[] = {({ const Value t276689 = code_113847; ({ const Value t276690[] = {Value(1.0)}; invoke(t276689, NM(74), SITE(184040), t276690, uint32_t(1)); }); })}; call(global(NM(414), SITE(184039)), undefined, t276688, uint32_t(1)); }); Value b_113853 = element(get(p_113846, NM(2679), SITE(184041)), n3_113852);
if (truthy(({ const Value t276691 = code_113847; ({ const Value t276692[] = {TX(975)}; invoke(t276691, NM(202), SITE(184042), t276692, uint32_t(1)); }); }))) {
return Value((truthy(element(get(self, NM(282), SITE(184043)), n3_113852)) ? 1.0 : 0.0));
}
return (truthy(b_113853) ? ({ const Value t276693 = get(b_113853, NM(114), SITE(184044)); truthy(t276693) ? t276693 : Value((truthy(get(b_113853, NM(3025), SITE(184045))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_113848 = num(({ const Value t276694 = code_113847; ({ const Value t276695[] = {Value(1.0), Value((-1.0))}; invoke(t276694, NM(74), SITE(184046), t276695, uint32_t(2)); }); })); Value v_113849 = ({ const Value t276696 = element(get(p_113846, NM(4276), SITE(184047)), i_113848); !t276696.none() ? t276696 : Value(0.0); }); Value r4_113850 = ({ const Value t276697 = element(get(self, NM(723), SITE(184048)), i_113848); !t276697.none() ? t276697 : Value(0.0); });
return (truthy(({ const Value t276702 = code_113847; ({ const Value t276703[] = {TX(2973)}; invoke(t276702, NM(202), SITE(184049), t276703, uint32_t(1)); }); })) ? ({ const Value t276698[] = {Value(({ double t276699 = (num(v_113849) - num(r4_113850)); (t276699 / (1.0 - num(r4_113850))); }))}; call(G.clamp37_5598, undefined, t276698, uint32_t(1)); }) : ({ const Value t276700[] = {Value(({ double t276701 = (num(r4_113850) - num(v_113849)); (t276701 / num(add(Value(1.0), r4_113850))); }))}; call(G.clamp37_5598, undefined, t276700, uint32_t(1)); }));
}
// function 169130
Value w19933(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_113876 = c[0]; Value i_113877 = c[1]; 
if (less(v_113876, Value((-0.9)), 0)) {
(void)({ const double t276860 = (-1.0); put(get(self, NM(723), SITE(184205)), i_113877, Value(t276860)); t276860; });
}
return undefined;
}
// side8 169137
bool f19934(Value c2_113878, Value p_113871) { 
return (!equal(element(c2_113878, 0.0), TX(72)) || ({ double t276869 = std::fabs(num(({ const Value t276864 = ({ Value t276863 = get(p_113871, NM(4276), SITE(184206)); element(t276863, num(({ const Value t276861 = c2_113878; ({ const Value t276862[] = {Value(1.0), Value((-1.0))}; invoke(t276861, NM(74), SITE(184207), t276862, uint32_t(2)); }); }))); }); !t276864.none() ? t276864 : Value(0.0); }))); (t276869 >= std::fabs(num(({ const Value t276868 = ({ Value t276867 = get(p_113871, NM(4276), SITE(184208)); element(t276867, double(i32(num(({ const Value t276865 = c2_113878; ({ const Value t276866[] = {Value(1.0), Value((-1.0))}; invoke(t276865, NM(74), SITE(184209), t276866, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t276868.none() ? t276868 : Value(0.0); })))); }));
}
Value w19934(const Call& c) { (void)c; const Value p_113871 = c.fn->held_()[0]; return Value(f19934(c[0], p_113871)); }
// result 170531
Value w20029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114341 = get(self, NM(219), SITE(185933)); Value X_114342 = get(self, NM(1556), SITE(185934)); Value m3_114343 = get(self, NM(1062), SITE(185935)); bool over25_114344 = ({ Value t278460 = get(W9_114341, NM(174), SITE(185936)); less(t278460, ({ Value t278459 = ({ const Value t278458 = ({ const Value t278457 = get(m3_114343, NM(502), SITE(185937)); !t278457.none() ? t278457 : get(m3_114343, NM(3753), SITE(185938)); }); !t278458.none() ? t278458 : Value(0.0); }); add(t278459, Value((truthy(get(self, NM(2597), SITE(185939))) ? 600.0 : 40.0))); }), 1); });
Box* final_114345 = box(Value(true));
Value rows6_114346 = ({ const Value t278461 = get(self, NM(3902), SITE(185940)); ({ const Value t278462[] = {Value(function(w20030, "", 1, {X_114342, Value(over25_114344), Value(reinterpret_cast<uint64_t>(final_114345), 0), W9_114341, self}, 2))}; invoke(t278461, NM(16), SITE(185941), t278462, uint32_t(1)); }); });
(void)({ const Value t278463 = rows6_114346; ({ const Value t278464[] = {Value(function(w20031, "", 2, {}, 2))}; invoke(t278463, NM(78), SITE(185942), t278464, uint32_t(1)); }); });
(void)({ const Value t278465 = rows6_114346; ({ const Value t278466[] = {Value(function(w20032, "", 2, {rows6_114346}, 2))}; invoke(t278465, NM(21), SITE(185943), t278466, uint32_t(1)); }); });
Value q2_114347 = ({ const Value t278467 = rows6_114346; ({ const Value t278468[] = {Value(function(w20033, "", 1, {}, 2))}; invoke(t278467, NM(208), SITE(185944), t278468, uint32_t(1)); }); });
return made(SHAPE(2793), {get(q2_114347, NM(1136), SITE(185945)), lengthOf(rows6_114346, SITE(185946)), get(q2_114347, NM(143), SITE(185947)), get(q2_114347, NM(502), SITE(185948)), get(q2_114347, NM(359), SITE(185949)), get(q2_114347, NM(13), SITE(185950)), get(q2_114347, NM(2033), SITE(185951)), get(get(self, NM(1070), SITE(185952)), NM(126), SITE(185953)), get(W9_114341, NM(2253), SITE(185954)), final_114345->v, rows6_114346});
}
// function 170634
Value w20042(const Call& c) { (void)c;     Value n3_114369 = c[0]; Value x_114370 = c[1]; 
return add(n3_114369, get(x_114370, NM(743), SITE(185998)));
}
// ask 171289
Value w20097(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(566), TX(15098), TX(15099)}), listed({TX(14830), TX(15100), TX(15101)})})});
}
// none 171903
Value w20276(const Call& c) { (void)c;      
return TX(15846);
}
// tease 171909
Value w20277(const Call& c) { (void)c;      
return TX(15847);
}
// function 172015
Value w20321(const Call& c) { (void)c;     Value x_114635 = c[0]; 
return Value((less(get(x_114635, NM(126), SITE(186372)), Value(9.0), 1) && less(get(x_114635, NM(126), SITE(186373)), Value(19.0), 0)));
}
// hit 172515
Value w20354(const Call& c) { (void)c;     Value s2_114679 = c[0]; Value p_114680 = c[1]; 
return Value(less(Value(f5755(s2_114679)), p_114680, 0));
}
// score 172959
Value w20446(const Call& c) { (void)c;     Value s2_114870 = c[0]; Value cls_114871 = c[1]; Value id_114872 = c[2]; Value p_114873 = c[3]; 
Value o_114874 = ({ const Value t279049 = element(get(s2_114870, NM(2274), SITE(186615)), cls_114871); const Value t279050 = id_114872; Value t279048 = element(t279049, t279050); if (!truthy(t279048)) { t279048 = Value(array()); put(t279049, t279050, t279048); } t279048; });
(void)({ const Value t279051 = p_114873; put(o_114874, Value((std::ceil((num(get(s2_114870, NM(2121), SITE(186616))) / 2.0)) - 1.0)), t279051); t279051; });
return undefined;
}
// function 174064
Value w20672(const Call& c) { (void)c;     Value l_115255 = c[0]; 
return get(l_115255, NM(2090), SITE(187599));
}
// function 174642
Value w20742(const Call& c) { Globals& G = *now_; (void)c;   const double mine7_115405 = num(c.fn->held_()[0]);  Value i2_115408 = c[0]; 
return ({ const Value t280727 = ({ const Value t280726 = element(G.T5_5725, i2_115408); !truthy(t280726) ? t280726 : Value(((num(element(get(element(G.T5_5725, i2_115408), NM(2021), SITE(187900)), 2.0)) / mine7_115405) > 0.9)); }); !truthy(t280727) ? t280727 : Value(((num(element(get(element(G.T5_5725, i2_115408), NM(2021), SITE(187901)), 2.0)) / mine7_115405) < 1.3)); });
}
// function 175677
Value w20869(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115640 = c.fn->held_()[0];  Value p_115678 = c[0]; 
return ({ const Value t281931 = element(G.PARTS2_5901, p_115678); ({ const Value t281932[] = {get(c2_115640, NM(495), SITE(189131))}; invoke(t281931, NM(3006), SITE(189132), t281932, uint32_t(1)); }); });
}
// trap 175748
Value w20927(const Call& c) { Globals& G = *now_; (void)c;     Value i_115773 = c[0]; 
return element(get(element(G.T5_5725, i_115773), NM(2022), SITE(189496)), 2.0);
}
// plan 176852
Value w21075(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_8325;
}
// key 178683
Value w21380(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_6134;
}
// homeOf 179221
Value w21433(const Call& c) { (void)c;     Value s2_116898 = c[0]; 
return made(SHAPE(2948), {Value(Jround(num(({ const Value t285159 = get(s2_116898, NM(260), SITE(192238)); !t285159.none() ? t285159 : Value(25.0); })))), ({ Obj* t285160 = object(1); copyInto(t285160, get(s2_116898, NM(38), SITE(192239))); Value{t285160}; }), lengthOf(({ const Value t285161 = get(s2_116898, NM(2279), SITE(192240)); truthy(t285161) ? t285161 : Value(array()); }), SITE(192241)), lengthOf(({ const Value t285162 = global(NM(50), SITE(192242)); ({ const Value t285163[] = {({ const Value t285164 = get(s2_116898, NM(1215), SITE(192243)); truthy(t285164) ? t285164 : Value(object()); })}; invoke(t285162, NM(112), SITE(192244), t285163, uint32_t(1)); }); }), SITE(192245)), ({ const Value t285169 = ({ const Value t285168 = ({ Value t285166; t285166 = ({ const Value t285167 = get(s2_116898, NM(364), SITE(192246)); if (t285167.none()) goto L285165; get(t285167, NM(2184), SITE(192247)); }); L285165: t285166; }); truthy(t285168) ? t285168 : Value(array()); }); ({ const Value t285170[] = {Value(function(w21434, "", 1, {}, 2))}; invoke(t285169, NM(16), SITE(192248), t285170, uint32_t(1)); }); }), ({ const Value t285175 = ({ const Value t285174 = ({ Value t285172; t285172 = ({ const Value t285173 = get(s2_116898, NM(364), SITE(192249)); if (t285173.none()) goto L285171; get(t285173, NM(1477), SITE(192250)); }); L285171: t285172; }); truthy(t285174) ? t285174 : Value(array()); }); ({ const Value t285176[] = {Value(function(w21435, "", 1, {}, 2))}; invoke(t285175, NM(16), SITE(192251), t285176, uint32_t(1)); }); }), ({ const Value t285181 = ({ Value t285178; t285178 = lengthOf(({ const Value t285179 = get(s2_116898, NM(1508), SITE(192252)); if (t285179.none()) goto L285177; ({ const Value t285180[] = {Value(function(w21436, "", 1, {}, 2))}; invoke(t285179, NM(70), SITE(192253), t285180, uint32_t(1)); }); }), SITE(192254)); L285177: t285178; }); truthy(t285181) ? t285181 : Value(0.0); })});
}
// machine 179264
Value w21439(const Call& c) { (void)c;     Value p_116905 = c[0]; Value t_116906 = c[1]; Value t285189 = c[2]; if (t285189.undef()) t285189 = Value(object()); Value s2_116907 = t285189; 
double j_116908 = (truthy(get(s2_116907, NM(1717), SITE(192260))) ? (std::sin((num(t_116906) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t285190 = p_116905; ({ const Value t285191[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t285190, NM(239), SITE(192261), t285191, uint32_t(3)); }); });
(void)({ const Value t285192 = p_116905; ({ const Value t285193[] = {add(({ const Value t285194 = get(s2_116907, NM(4376), SITE(192262)); truthy(t285194) ? t285194 : Value(0.0); }), Value(j_116908)), Value(0.0), Value(function(w21440, "", 1, {t_116906, s2_116907}, 2))}; invoke(t285192, NM(664), SITE(192263), t285193, uint32_t(3)); }); });
return undefined;
}
// function 179803
Value w21473(const Call& c) { (void)c;   const Value f3_117008 = c.fn->held_()[0];  Value c2_117009 = c[0]; 
if (!truthy(get(get(c2_117009, NM(876), SITE(192469)), NM(143), SITE(192470)))) {
(void)({ const Value t285588[] = {c2_117009}; call(f3_117008, undefined, t285588, uint32_t(1)); });
}
return undefined;
}
// function 180420
Value w21594(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117290 = c[0]; 
(void)({ const Value t286449 = p3_117290; ({ const Value t286450[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t286449, NM(239), SITE(193070), t286450, uint32_t(3)); }); });
{ double n3_117291 = 0.0;
for (; (n3_117291 < 3.0); (n3_117291 = (n3_117291 + 1.0))) {
{
(void)({ const Value t286452 = p3_117290; ({ const Value t286453[] = {Value((-0.3)), Value((n3_117291 * 0.22)), Value(0.6), Value(0.21), TX(1913), G.INK14_6194, Value(0.08)}; invoke(t286452, NM(61), SITE(193071), t286453, uint32_t(7)); }); });
(void)({ const Value t286454 = p3_117290; ({ const Value t286455[] = {Value((-0.3)), Value(((n3_117291 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_117291) & i32(1.0))) ? TX(5818) : TX(4748)), Value(0.0)}; invoke(t286454, NM(61), SITE(193072), t286455, uint32_t(6)); }); });
(void)({ const Value t286456 = p3_117290; ({ const Value t286457[] = {Value((-0.13)), Value(((n3_117291 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_117291) & i32(1.0))) ? TX(4748) : TX(5818)), Value(0.0)}; invoke(t286456, NM(61), SITE(193073), t286457, uint32_t(6)); }); });
}
} }
(void)({ const Value t286458 = p3_117290; ({ const Value t286459[] = {TX(17157), Value(0.0), TX(1913), Value(0.05)}; invoke(t286458, NM(550), SITE(193074), t286459, uint32_t(4)); }); });
return undefined;
}
// function 180493
Value w21607(const Call& c) { (void)c;   const Value u_117320 = c.fn->held_()[0];  Value p_117321 = c[0]; 
return ({ const Value t286532 = p_117321; ({ const Value t286533[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(17165), Value((0.5 * std::sin((num(u_117320) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t286532, NM(171), SITE(193138), t286533, uint32_t(5)); }); });
}
// function 180554
Value w21615(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117353 = c[0]; 
return ({ const Value t286623[] = {p2_117353, Value(0.8)}; call(G.shadesOn_6202, undefined, t286623, uint32_t(2)); });
}
// function 182280
Value w21759(const Call& c) { (void)c;     Value c2_117746 = c[0]; 
return ({ const Value t287351 = get(get(c2_117746, NM(703), SITE(193643)), NM(1137), SITE(193644)); !truthy(t287351) ? t287351 : Value(less(get(get(c2_117746, NM(703), SITE(193645)), NM(85), SITE(193646)), Value(5.0), 0)); });
}
// function 182353
Value w21785(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117814 = c.fn->held_()[0]; const Value a2_117810 = c.fn->held_()[1]; const Value P15_117809 = c.fn->held_()[2];  Value p_117815 = c[0]; 
Value u_117816 = ({ const Value t287518[] = {t_117814, Value(0.6), Value(4.8)}; call(G.S40_6280, undefined, t287518, uint32_t(3)); }); Value x_117817 = ({ const Value t287519[] = {add(a2_117810, Value(0.3)), Value((num(get(P15_117809, NM(117), SITE(193796))) - 1.3)), u_117816}; call(G.mix27_6277, undefined, t287519, uint32_t(3)); });
{ double n3_117818 = 0.0;
for (; (n3_117818 < 9.0); (n3_117818 = (n3_117818 + 1.0))) {
(void)({ const Value t287521 = p_117815; ({ const Value t287522[] = {Value((num(add(x_117817, Value((Jmod(n3_117818, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_117818 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_117818) & i32(1.0))) ? TX(4184) : TX(17247)), Value(0.0)}; invoke(t287521, NM(171), SITE(193797), t287522, uint32_t(5)); }); });
} }
return undefined;
}
// function 182433
Value w21805(const Call& c) { (void)c;   const Value u_117881 = c.fn->held_()[0]; const Value t_117878 = c.fn->held_()[1];  Value p_117882 = c[0]; 
return ({ const Value t287697 = p_117882; ({ const Value t287698[] = {u_117881, Value(0.0), Value(function(w21806, "", 1, {t_117878}, 2))}; invoke(t287697, NM(664), SITE(193932), t287698, uint32_t(3)); }); });
}
// at 182463
Value w21815(const Call& c) { (void)c;   const Value h4_117907 = c.fn->held_()[0]; const Value k_117906 = c.fn->held_()[1];  Value t_117910 = c[0]; 
return made(SHAPE(2943), {({ const Value t287785 = h4_117907; ({ const Value t287786[] = {t_117910}; invoke(t287785, NM(81), SITE(193997), t287786, uint32_t(1)); }); }), listed({({ const Value t287787 = k_117906; ({ const Value t287788[] = {t_117910}; invoke(t287787, NM(81), SITE(193998), t287788, uint32_t(1)); }); })})});
}
// function 182489
Value w21823(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117933 = c[0]; 
const Value t287858 = c2_117933; needObject(t287858); Value P15_117934 = get(t287858, NM(876), SITE(194059)); Value G22_117935 = get(t287858, NM(703), SITE(194060)); double a2_117936 = (num(get(G22_117935, NM(394), SITE(194061))) - 0.12); Value b_117937 = add(get(G22_117935, NM(166), SITE(194062)), Value(0.1)); Value k_117938 = ({ const Value t287859[] = {TX(1399), Value((num(get(P15_117934, NM(12), SITE(194063))) - 0.5))}; construct(G.Way2_6036, t287859, uint32_t(2)); });
(void)({ const Value t287864 = ({ const Value t287862 = ({ const Value t287860 = k_117938; ({ const Value t287861[] = {Value(a2_117936), Value(1.4)}; invoke(t287860, NM(1127), SITE(194064), t287861, uint32_t(2)); }); }); ({ const Value t287863[] = {Value(1.0)}; invoke(t287862, NM(169), SITE(194065), t287863, uint32_t(1)); }); }); ({ const Value t287865[] = {TX(1235), Value(1.0)}; invoke(t287864, NM(1131), SITE(194066), t287865, uint32_t(2)); }); });
Value t0_117939 = get(k_117938, NM(174), SITE(194067));
(void)({ const Value t287868 = ({ const Value t287866 = k_117938; ({ const Value t287867[] = {b_117937, Value(0.95)}; invoke(t287866, NM(1127), SITE(194068), t287867, uint32_t(2)); }); }); ({ const Value t287869[] = {Value((-1.0))}; invoke(t287868, NM(169), SITE(194069), t287869, uint32_t(1)); }); });
Value t1_117940 = get(k_117938, NM(174), SITE(194070));
(void)({ const Value t287874 = ({ const Value t287872 = ({ const Value t287870 = k_117938; ({ const Value t287871[] = {TX(1235), Value(2.8)}; invoke(t287870, NM(1131), SITE(194071), t287871, uint32_t(2)); }); }); ({ const Value t287873[] = {Value((num(get(P15_117934, NM(12), SITE(194072))) - 0.5)), Value(1.6)}; invoke(t287872, NM(1127), SITE(194073), t287873, uint32_t(2)); }); }); ({ const Value t287875[] = {Value(1.0)}; invoke(t287874, NM(101), SITE(194074), t287875, uint32_t(1)); }); });
return made(SHAPE(2932), {get(k_117938, NM(174), SITE(194075)), listed({listed({add(t1_117940, Value(0.5)), TX(1399), TX(17268)})}), Value(array()), Value(function(w21824, "at", 1, {k_117938, t0_117939, t1_117940, Value(a2_117936)}, 2))});
}
// out 183106
Value w21924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118174 = c[0]; 
if (!equal(({ Value t288510; t288510 = ({ const Value t288511 = get(self, NM(2206), SITE(194612)); if (t288511.none()) goto L288509; get(t288511, NM(4035), SITE(194613)); }); L288509: t288510; }), c2_118174)) {
{
(void)({ const Value t288513 = ({ const Value t288512 = c2_118174; invoke(t288512, NM(4044), SITE(194614), nullptr, uint32_t(0)); }); set(self, NM(2206), t288513, SITE(194615)); t288513; });
(void)({ const Value t288514 = get(self, NM(2206), SITE(194616)); ({ const Value t288515[] = {get(c2_118174, NM(4034), SITE(194617))}; invoke(t288514, NM(4036), SITE(194618), t288515, uint32_t(1)); }); });
(void)({ const Value t288516 = Value(object()); set(self, NM(102), t288516, SITE(194619)); t288516; });
(void)({ Value t288519 = get(get(self, NM(2206), SITE(194622)), NM(870), SITE(194623)); ({ const double t288518 = ({ Value t288517 = get(self, NM(870), SITE(194620)); (num(t288517) * num(get(self, NM(4115), SITE(194621)))); }); set(t288519, NM(114), Value(t288518), SITE(194624)); t288518; }); });
}
}
Value kind3_118175 = ({ const Value t288520[] = {get(self, NM(673), SITE(194625))}; call(G.echoOf_6298, undefined, t288520, uint32_t(1)); });
Value h4_118176 = element(get(self, NM(102), SITE(194626)), kind3_118175);
if (!truthy(h4_118176)) {
{
(void)(h4_118176 = ({ Value t288523 = get(self, NM(102), SITE(194628)); ({ const Value t288522 = made(SHAPE(3006), {({ const Value t288521 = c2_118174; invoke(t288521, NM(4044), SITE(194627), nullptr, uint32_t(0)); })}); put(t288523, kind3_118175, t288522); t288522; }); }));
(void)({ const Value t288524 = get(h4_118176, NM(628), SITE(194629)); ({ const Value t288525[] = {get(self, NM(2206), SITE(194630))}; invoke(t288524, NM(4036), SITE(194631), t288525, uint32_t(1)); }); });
if (truthy(get(c2_118174, NM(4143), SITE(194632)))) {
{
Value I2_118177 = f6656(kind3_118175, get(c2_118174, NM(4140), SITE(194633)), undefined); Value b_118178 = ({ const Value t288526 = c2_118174; ({ const Value t288527[] = {Value(2.0), lengthOf(element(I2_118177, 0.0), SITE(194634)), get(c2_118174, NM(4140), SITE(194635))}; invoke(t288526, NM(4141), SITE(194636), t288527, uint32_t(3)); }); }); Value v_118179 = ({ const Value t288528 = c2_118174; invoke(t288528, NM(4143), SITE(194637), nullptr, uint32_t(0)); }); Value f3_118180 = ({ Value t288531 = h4_118176; ({ const Value t288530 = ({ const Value t288529 = c2_118174; invoke(t288529, NM(4045), SITE(194638), nullptr, uint32_t(0)); }); set(t288531, NM(754), t288530, SITE(194639)); t288530; }); });
double m3_118181 = Jround((num(get(c2_118174, NM(4140), SITE(194640))) / 12000.0));
Box* e_118182 = box(Value(0.0));
(void)({ const Value t288532 = I2_118177; ({ const Value t288533[] = {Value(function(w21925, "", 2, {b_118178, Value(m3_118181), Value(reinterpret_cast<uint64_t>(e_118182), 0)}, 2))}; invoke(t288532, NM(21), SITE(194641), t288533, uint32_t(1)); }); });
(void)({ const bool t288534 = false; set(v_118179, NM(4144), Value(t288534), SITE(194642)); t288534; });
(void)({ const Value t288535 = b_118178; set(v_118179, NM(1781), t288535, SITE(194643)); t288535; });
(void)({ const Value t288536 = TX(14431); set(f3_118180, NM(199), t288536, SITE(194644)); t288536; });
(void)({ const double t288537 = 160.0; set(get(f3_118180, NM(4046), SITE(194645)), NM(114), Value(t288537), SITE(194646)); t288537; });
(void)({ const Value t288538 = f3_118180; ({ const Value t288539[] = {v_118179}; invoke(t288538, NM(4036), SITE(194647), t288539, uint32_t(1)); }); });
(void)({ const Value t288540 = v_118179; ({ const Value t288541[] = {get(h4_118176, NM(628), SITE(194648))}; invoke(t288540, NM(4036), SITE(194649), t288541, uint32_t(1)); }); });
(void)({ Value t288543 = get(get(h4_118176, NM(628), SITE(194650)), NM(870), SITE(194651)); ({ const double t288542 = (1.0 / std::sqrt(num(add(Value(1.0), e_118182->v)))); set(t288543, NM(114), Value(t288542), SITE(194652)); t288542; }); });
}
}
}
}
return h4_118176;
}
// function 183145
Value w21928(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_118200 = c[0]; 
return ({ const Value t288585 = get(self, NM(4400), SITE(194676)); ({ const Value t288586[] = {n4_118200}; invoke(t288585, NM(84), SITE(194677), t288586, uint32_t(1)); }); });
}
// function 183228
Value w21934(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1474), SITE(194845)), NM(111), SITE(194846)))) {
{
(void)({ const Value t288723[] = {get(self, NM(2312), SITE(194848))}; call(global(NM(2545), SITE(194847)), undefined, t288723, uint32_t(1)); });
(void)({ const Value t288724 = null; set(self, NM(2312), t288724, SITE(194849)); t288724; });
}
} else {
if ((!truthy(get(self, NM(2205), SITE(194850))) || (({ Value t288725 = get(get(self, NM(2205), SITE(194851)), NM(4026), SITE(194852)); (num(t288725) - num(get(self, NM(1039), SITE(194853)))); }) > 0.4))) {
(void)({ const Value t288726 = self; invoke(t288726, NM(4401), SITE(194854), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h 183556
Value w21977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t289217 = ({ const Value t289216 = ({ Value t289211; t289211 = ({ const Value t289212 = get(self, NM(103), SITE(195342)); if (t289212.none()) goto L289210; get(t289212, NM(140), SITE(195343)); }); L289210: t289211; }); truthy(t289216) ? t289216 : ({ Value t289214; t289214 = ({ const Value t289215 = get(self, NM(111), SITE(195344)); if (t289215.none()) goto L289213; element(t289215, 1.0); }); L289213: t289214; }); }); truthy(t289217) ? t289217 : Value(0.0); });
}
// function 183907
Value w22039(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118557 = c[0]; 
return ({ const Value t289987[] = {p3_118557, TX(17313)}; call(G.brick_2466, undefined, t289987, uint32_t(2)); });
}
// function 183928
Value w22044(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118567 = c[0]; 
return ({ const Value t290005[] = {p2_118567, made(SHAPE(3029), {Value(1.0)})}; call(G.mug_2441, undefined, t290005, uint32_t(2)); });
}
// scene2 184312
Value w22128(const Call& c) { Globals& G = *now_; (void)c;     Value d_118765 = c[0]; Value play_118766 = c[1]; Value t290535 = c[2]; if (t290535.undef()) t290535 = Value(15.4); Value hour_118767 = t290535; 
return made(SHAPE(3038), {TX(2385), (equal(get(d_118765, NM(101), SITE(196632)), TX(4861)) ? TX(2161) : get(({ Value t290536 = G.SELLERS_6347; element(t290536, get(d_118765, NM(123), SITE(196630))); }), NM(1136), SITE(196631))), get(d_118765, NM(495), SITE(196633)), get(d_118765, NM(1223), SITE(196634)), get(d_118765, NM(2121), SITE(196635)), get(d_118765, NM(1455), SITE(196636)), Value(0.0), hour_118767, play_118766});
}
// tick 184763
Value w22191(const Call& c) { (void)c;   const Value snd_118911 = c.fn->held_()[0];  Value l_118915 = c[0]; 
return ({ Value t290844; t290844 = ({ const Value t290845 = snd_118911; if (t290845.none()) goto L290843; ({ const Value t290846[] = {l_118915}; invoke(t290845, NM(1307), SITE(196875), t290846, uint32_t(1)); }); }); L290843: t290844; });
}
// sign 185335
Value w22273(const Call& c) { (void)c;     Value l_119270 = c[0]; 
return Value(((num(({ Value t291686 = get(element(l_119270, 2.0), NM(302), SITE(197340)); add(t291686, get(element(l_119270, 3.0), NM(302), SITE(197341))); })) / 2.0) + 0.1));
}
// back 188207
Value w22664(const Call& c) { Globals& G = *now_; (void)c;     Value p_120798 = c[0]; Value w_120799 = c[1]; Value h4_120800 = c[2]; 
(void)({ const Value t295659[] = {p_120798, Value((-0.1)), add(w_120799, Value(0.2)), h4_120800, TX(17952), TX(4061)}; call(G.block7_6542, undefined, t295659, uint32_t(6)); });
(void)({ const Value t295660[] = {p_120798, Value(0.7), Value(2.6), Value(1.6), TX(17953)}; call(G.planks3_6551, undefined, t295660, uint32_t(5)); });
for (Walk t295661(listed({Value(0.12), Value(1.02)})); t295661.next();) { Value y_120801 = t295661.now();
(void)({ const Value t295662 = p_120798; ({ const Value t295663[] = {Value(0.72), y_120801, Value(2.56), Value(0.1), TX(17954), G.INK21_6520}; invoke(t295662, NM(61), SITE(200060), t295663, uint32_t(6)); }); });
}
for (Walk t295664(listed({Value(0.13), Value(1.03)})); t295664.next();) { Value y_120802 = t295664.now();
{
(void)({ const Value t295665 = p_120798; ({ const Value t295666[] = {Value(0.6), y_120802, Value(0.5), Value(0.07), TX(5932), G.INK21_6520, Value(0.02)}; invoke(t295665, NM(61), SITE(200061), t295666, uint32_t(7)); }); });
(void)({ const Value t295667 = p_120798; ({ const Value t295668[] = {Value(1.02), add(y_120802, Value(0.035)), Value(0.014), TX(1900), Value(0.0)}; invoke(t295667, NM(171), SITE(200062), t295668, uint32_t(5)); }); });
}
}
(void)({ const Value t295669 = p_120798; ({ const Value t295670[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4470), G.INK21_6520, Value(0.015)}; invoke(t295669, NM(61), SITE(200063), t295670, uint32_t(7)); }); });
(void)({ const Value t295671 = p_120798; ({ const Value t295672[] = {Value(1.96), Value(0.9), Value(0.035), TX(4161), G.INK21_6520, Value(0.006)}; invoke(t295671, NM(171), SITE(200064), t295672, uint32_t(6)); }); });
(void)({ const Value t295673 = p_120798; ({ const Value t295674[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1913), Value(0.0)}; invoke(t295673, NM(61), SITE(200065), t295674, uint32_t(6)); }); });
(void)({ const Value t295675 = p_120798; ({ const Value t295676[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1840), G.INK21_6520, Value(0.02)}; invoke(t295675, NM(61), SITE(200066), t295676, uint32_t(7)); }); });
{ double i_120803 = 0.0;
for (; (i_120803 < 17.0); (i_120803 = (i_120803 + 1.0))) {
{
double a2_120804 = (1.82 + (0.28 * num(({ const Value t295678[] = {Value(1.0), Value(i_120803)}; call(G.hash_268, undefined, t295678, uint32_t(2)); })))); double y_120805 = (0.72 + (0.28 * num(({ const Value t295679[] = {Value(2.0), Value(i_120803)}; call(G.hash_268, undefined, t295679, uint32_t(2)); })))); double r4_120806 = (0.06 + (0.13 * num(({ const Value t295680[] = {Value(3.0), Value(i_120803)}; call(G.hash_268, undefined, t295680, uint32_t(2)); }))));
(void)({ const Value t295681 = p_120798; ({ const Value t295682[] = {listed({listed({Value(a2_120804), Value(y_120805)}), listed({Value((a2_120804 + (r4_120806 * (num(({ const Value t295683[] = {Value(4.0), Value(i_120803)}; call(G.hash_268, undefined, t295683, uint32_t(2)); })) - 0.35)))), Value((y_120805 - (r4_120806 * 0.6)))})}), (truthy(Jmod(i_120803, 3.0)) ? TX(1899) : TX(17955)), Value(0.007)}; invoke(t295681, NM(117), SITE(200067), t295682, uint32_t(3)); }); });
}
} }
(void)({ const Value t295684 = p_120798; ({ const Value t295685[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17956), G.INK21_6520, Value(0.004)}; invoke(t295684, NM(124), SITE(200068), t295685, uint32_t(4)); }); });
(void)({ const Value t295686[] = {p_120798, w_120799, TX(17957), Value(0.06)}; call(G.tarmac2_6541, undefined, t295686, uint32_t(4)); });
{ double i_120807 = 0.0;
for (; (i_120807 < 12.0); (i_120807 = (i_120807 + 1.0))) {
(void)({ const Value t295688 = p_120798; ({ const Value t295689[] = {listed({listed({Value((num(({ const Value t295690[] = {Value(5.0), Value(i_120807)}; call(G.hash_268, undefined, t295690, uint32_t(2)); })) * num(w_120799))), Value(0.06)}), listed({Value(((num(({ const Value t295691[] = {Value(5.0), Value(i_120807)}; call(G.hash_268, undefined, t295691, uint32_t(2)); })) * num(w_120799)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t295692[] = {Value(6.0), Value(i_120807)}; call(G.hash_268, undefined, t295692, uint32_t(2)); })))))})}), TX(17940), Value(0.008)}; invoke(t295688, NM(117), SITE(200069), t295689, uint32_t(3)); }); });
} }
(void)({ const Value t295693 = p_120798; ({ const Value t295694[] = {Value(2.65), Value((-0.07)), Value(function(w22665, "", 1, {}, 2))}; invoke(t295693, NM(664), SITE(200070), t295694, uint32_t(3)); }); });
(void)({ const Value t295695 = p_120798; ({ const Value t295696[] = {Value(3.72), Value((-0.06)), Value(function(w22666, "", 1, {}, 2))}; invoke(t295695, NM(664), SITE(200071), t295696, uint32_t(3)); }); });
return undefined;
}
// function 188305
Value w22682(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120843 = c[0]; 
return ({ const Value t295820[] = {p2_120843, made(SHAPE(1199), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_6534, undefined, t295820, uint32_t(6)); });
}
// bake 188746
Value w22757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_121026 = get(self, NM(704), SITE(200356)); Value W9_121027 = get(E2_121026, NM(4), SITE(200357)); const Value t296414 = listOf(({ const Value t296412 = self; ({ const Value t296413[] = {Value(G.HIGH14_6523), Value(0.0)}; invoke(t296412, NM(2796), SITE(200358), t296413, uint32_t(2)); }); })); Value b_121028 = element(t296414, 0.0); Value l_121029 = element(t296414, 1.0); Value x_121030 = ({ const Value t296415 = b_121028; ({ const Value t296416[] = {TX(20)}; invoke(t296415, NM(43), SITE(200359), t296416, uint32_t(1)); }); }); double M7_121031 = ({ const double t296417 = (num(get(get(self, NM(186), SITE(200360)), NM(29), SITE(200361))) / num(W9_121027)); set(self, NM(1416), Value(t296417), SITE(200362)); t296417; });
(void)({ const double t296420 = Jround(({ Value t296419 = get(get(self, NM(186), SITE(200363)), NM(42), SITE(200364)); (num(t296419) - (num(({ const Value t296418 = get(E2_121026, NM(433), SITE(200365)); !t296418.none() ? t296418 : Value(0.34); })) * M7_121031)); })); set(self, NM(368), Value(t296420), SITE(200366)); t296420; });
Value p_121032 = ({ const Value t296421[] = {x_121030, Value(M7_121031)}; construct(G.Pen8_6518, t296421, uint32_t(2)); }); double h4_121033 = ({ double t296423 = (num(get(get(self, NM(186), SITE(200367)), NM(42), SITE(200368))) / M7_121031); (t296423 - num(({ const Value t296422 = get(E2_121026, NM(433), SITE(200369)); !t296422.none() ? t296422 : Value(0.34); }))); });
if (truthy(get(E2_121026, NM(76), SITE(200370)))) {
{
const Value t296424 = listOf(get(E2_121026, NM(76), SITE(200371))); Value place9_121034 = element(t296424, 0.0); Value cx_121035 = element(t296424, 1.0); Value hour_121036 = element(t296424, 2.0); Value i_121037 = get(get(get(self, NM(550), SITE(200372)), NM(1062), SITE(200373)), NM(495), SITE(200374)); Value P15_121038 = f6222(i_121037, Value(0.0), null, made(SHAPE(1034), {place9_121034}));
if (truthy(get(E2_121026, NM(1283), SITE(200375)))) {
(void)eraseAt(get(P15_121038, NM(81), SITE(200376)), get(E2_121026, NM(1283), SITE(200377)));
}
(void)({ Value t296427 = made(SHAPE(3117), {Value(M7_121031), Value(function(w22758, "X", 1, {P15_121038, cx_121035, Value(M7_121031)}, 2)), get(self, NM(368), SITE(200378)), get(b_121028, NM(29), SITE(200379)), get(b_121028, NM(42), SITE(200380)), Value(({ Value t296425 = get(self, NM(368), SITE(200381)); (num(t296425) - (G.BACK7_6524 * M7_121031)); }))}); f6225(x_121030, t296427, P15_121038, made(SHAPE(3118), {hour_121036, Value((truthy(get(get(self, NM(550), SITE(200382)), NM(561), SITE(200383))) ? 2.0 : 0.0)), ({ const Value t296426 = get(get(self, NM(550), SITE(200384)), NM(1460), SITE(200385)); truthy(t296426) ? t296426 : TX(4373); }), Value(1.0)})); });
}
}
if (truthy(get(E2_121026, NM(1188), SITE(200386)))) {
{
Value i_121040 = get(get(get(self, NM(550), SITE(200387)), NM(1062), SITE(200388)), NM(495), SITE(200389)); Value q2_121041 = made(SHAPE(3119), {i_121040, get(get(self, NM(550), SITE(200390)), NM(715), SITE(200391)), get(get(self, NM(550), SITE(200392)), NM(2121), SITE(200393))}); Value P15_121042 = f6266(i_121040, Value(0.0), null, q2_121041);
(void)({ const double t296429 = ({ Value t296428 = get(P15_121042, NM(186), SITE(200394)); (num(t296428) - num(get(E2_121026, NM(1188), SITE(200395)))); }); set(P15_121042, NM(12), Value(t296429), SITE(200396)); t296429; });
(void)({ const Value t296430 = add(get(P15_121042, NM(12), SITE(200397)), W9_121027); set(P15_121042, NM(595), t296430, SITE(200398)); t296430; });
(void)({ Value t296436 = made(SHAPE(3117), {Value(M7_121031), Value(function(w22759, "X", 1, {P15_121042, Value(M7_121031)}, 2)), get(self, NM(368), SITE(200399)), get(b_121028, NM(29), SITE(200400)), get(b_121028, NM(42), SITE(200401)), Value(({ Value t296431 = get(self, NM(368), SITE(200402)); (num(t296431) - (G.BACK7_6524 * M7_121031)); }))}); Value t296437 = ({ Obj* t296432 = object(4); t296432->put(NM(488), Value(15.0)); t296432->put(NM(754), Value(0.0)); t296432->put(NM(1460), ({ const Value t296433 = get(get(self, NM(550), SITE(200403)), NM(1460), SITE(200404)); truthy(t296433) ? t296433 : TX(4373); })); copyInto(t296432, ({ const Value t296434[] = {q2_121041, ({ const Value t296435 = get(get(self, NM(550), SITE(200405)), NM(492), SITE(200406)); truthy(t296435) ? t296435 : Value(0.0); })}; call(G.weeks2_6179, undefined, t296434, uint32_t(2)); })); Value{t296432}; }); f6270(x_121030, t296436, P15_121042, t296437, made(SHAPE(2561), {q2_121041})); });
}
}
if (truthy(get(E2_121026, NM(158), SITE(200407)))) {
(void)({ const Value t296438 = p_121032; ({ const Value t296439[] = {Value(0.0), get(self, NM(368), SITE(200408)), Value(function(w22760, "", 1, {E2_121026, W9_121027, Value(h4_121033)}, 2))}; invoke(t296438, NM(81), SITE(200409), t296439, uint32_t(3)); }); });
}
(void)({ const Value t296440 = self; ({ const Value t296441[] = {l_121029, Value(array())}; invoke(t296440, NM(133), SITE(200410), t296441, uint32_t(2)); }); });
return undefined;
}
// grass2 189079
Value w22775(const Call& c) { Globals& G = *now_; (void)c;     Value p_121105 = c[0]; Value w_121106 = c[1]; Value y_121107 = c[2]; Value t296536 = c[3]; if (t296536.undef()) t296536 = TX(17366); Value a2_121108 = t296536; Value t296537 = c[4]; if (t296537.undef()) t296537 = TX(18099); Value b_121109 = t296537; Value t296538 = c[5]; if (t296538.undef()) t296538 = Value(60.0); Value n3_121110 = t296538; Value t296539 = c[6]; if (t296539.undef()) t296539 = Value(0.8); Value low9_121111 = t296539; 
(void)({ const Value t296540 = p_121105; ({ const Value t296541[] = {Value((-0.1)), Value((-num(low9_121111))), add(w_121106, Value(0.2)), add(low9_121111, y_121107), ({ const Value t296542 = p_121105; ({ const Value t296543[] = {Value(0.0), y_121107, Value(0.0), Value(((-num(low9_121111)) * 0.7)), listed({Value(0.0), a2_121108}), listed({Value(1.0), b_121109})}; invoke(t296542, NM(127), SITE(200482), t296543, uint32_t(6)); }); }), Value(0.0)}; invoke(t296540, NM(61), SITE(200483), t296541, uint32_t(6)); }); });
{ double i_121112 = 0.0;
for (; less(Value(i_121112), n3_121110, 0); (i_121112 = (i_121112 + 1.0))) {
{
double x_121113 = (num(({ const Value t296545[] = {Value(1.0), Value(i_121112)}; call(G.hash_268, undefined, t296545, uint32_t(2)); })) * num(w_121106)); double q2_121114 = ({ double t296548 = (num(y_121107) - 0.03); (t296548 - ({ Value t296547 = ({ const Value t296546[] = {Value(2.0), Value(i_121112)}; call(G.hash_268, undefined, t296546, uint32_t(2)); }); (num(t296547) * num(add(y_121107, Value((num(low9_121111) * 0.6))))); })); }); double h4_121115 = (0.05 + (0.07 * num(({ const Value t296549[] = {Value(3.0), Value(i_121112)}; call(G.hash_268, undefined, t296549, uint32_t(2)); }))));
(void)({ const Value t296550 = p_121105; ({ const Value t296551[] = {listed({listed({Value(x_121113), Value(q2_121114)}), listed({Value((x_121113 - 0.02)), Value((q2_121114 + h4_121115))})}), (truthy(Jmod(i_121112, 3.0)) ? TX(18100) : TX(18101)), Value(0.012)}; invoke(t296550, NM(117), SITE(200484), t296551, uint32_t(3)); }); });
(void)({ const Value t296552 = p_121105; ({ const Value t296553[] = {listed({listed({Value(x_121113), Value(q2_121114)}), listed({Value((x_121113 + 0.025)), Value((q2_121114 + (h4_121115 * 0.8)))})}), (truthy(Jmod(i_121112, 2.0)) ? TX(18102) : TX(18103)), Value(0.012)}; invoke(t296552, NM(117), SITE(200485), t296553, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 189150
Value w22787(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121180 = c.fn->held_()[0];  Value p2_121181 = c[0]; 

(void)({ const Value t296662 = p2_121181; ({ const Value t296663[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f22788(0.35, t_121180)))}), listed({Value(0.68), Value(((-0.05) + f22788(0.7, t_121180)))}), listed({Value(1.0), Value(((-0.12) + f22788(1.0, t_121180)))}), listed({Value(0.68), Value(((-0.2) + f22788(0.7, t_121180)))}), listed({Value(0.32), Value(((-0.27) + f22788(0.35, t_121180)))}), listed({Value(0.0), Value((-0.32))})}), TX(796), G.INK22_6575, Value(0.012)}; invoke(t296662, NM(124), SITE(200533), t296663, uint32_t(4)); }); });
return undefined;
}
// function 189188
Value w22796(const Call& c) { (void)c;   const Value x02_121211 = c.fn->held_()[0]; const Value x12_121213 = c.fn->held_()[1]; const Value y02_121212 = c.fn->held_()[2]; const Value y12_121214 = c.fn->held_()[3]; const Value sag_121215 = c.fn->held_()[4];  Value __121220 = c[0]; Value i_121221 = c[1]; 
return f22795((num(i_121221) / 20.0), x02_121211, x12_121213, y02_121212, y12_121214, sag_121215);
}
// over 189707
Value w22888(const Call& c) { (void)c;     Value p_121474 = c[0]; 
return ({ const Value t297489 = p_121474; ({ const Value t297490[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t297489, NM(524), SITE(200923), t297490, uint32_t(5)); }); });
}
// function 189998
Value w22941(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121592 = c[0]; 
return ({ const Value t297892[] = {p2_121592, made(SHAPE(927), {Value(0.0)})}; call(G.compressor_2434, undefined, t297892, uint32_t(2)); });
}
// table 190235
Value w22976(const Call& c) { (void)c;     Value q2_121684 = c[0]; 
return made(SHAPE(3121), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4708), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4708), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4897), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4708), Value((-8.0)), Value(0.3)})}), Value(function(w22977, "back", 3, {}, 2)), Value(function(w22978, "live", 3, {}, 2)), Value(function(w22986, "over", 1, {}, 2))});
}
// function 190411
Value w23000(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_121764 = c.fn->held_()[0]; const Value t_121763 = c.fn->held_()[1];  Value p2_121765 = c[0]; 
(void)({ const Value t298382 = p2_121765; ({ const Value t298383[] = {TX(18400), TX(796), G.INK22_6575, Value(0.0042)}; invoke(t298382, NM(550), SITE(201309), t298383, uint32_t(4)); }); });
(void)({ const Value t298384 = p2_121765; ({ const Value t298385[] = {TX(18401), TX(5879), G.INK22_6575, Value(0.003)}; invoke(t298384, NM(550), SITE(201310), t298385, uint32_t(4)); }); });
(void)({ const Value t298386 = p2_121765; ({ const Value t298387[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18402), Value(0.012)}; invoke(t298386, NM(117), SITE(201311), t298387, uint32_t(3)); }); });
(void)({ const Value t298388 = p2_121765; ({ const Value t298389[] = {TX(18403), TX(18146), Value(0.0)}; invoke(t298388, NM(550), SITE(201312), t298389, uint32_t(3)); }); });
if (truthy(wet7_121764)) {
{ double i_121766 = 0.0;
for (; (i_121766 < 9.0); (i_121766 = (i_121766 + 1.0))) {
{
double u_121767 = Jmod(num(({ double t298392 = (num(t_121763) * 0.35); add(Value(t298392), ({ const Value t298391[] = {Value(i_121766), Value(3.0)}; call(G.hash_268, undefined, t298391, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298393 = p2_121765; ({ const Value t298394[] = {Value(((-0.12) + (0.27 * num(({ const Value t298395[] = {Value(i_121766), Value(1.0)}; call(G.hash_268, undefined, t298395, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_121767))), Value(0.004), Value(0.009), TX(18404), Value(0.0)}; invoke(t298393, NM(549), SITE(201313), t298394, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// live 190725
Value w23071(const Call& c) { Globals& G = *now_; (void)c;     Value p_121989 = c[0]; Value t_121990 = c[1]; Value q3_121991 = c[2]; 
double y_121992 = 0.16; double v_121993 = (truthy(get(q3_121991, NM(780), SITE(201561))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_121990) / 7.0))))); double spin_121994 = (less(t_121990, Value(7.0), 0) ? ({ double t298938 = (9.0 * num(t_121990)); (t298938 - (((9.0 * num(t_121990)) * num(t_121990)) / 14.0)); }) : 31.5);
(void)({ const Value t298939 = p_121989; ({ const Value t298940[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t298939, NM(239), SITE(201562), t298940, uint32_t(4)); }); });
(void)({ const Value t298941 = p_121989; ({ const Value t298942[] = {Value(0.98), Value((y_121992 - 0.04)), Value(function(w23072, "", 1, {Value(spin_121994)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t298941, NM(664), SITE(201563), t298942, uint32_t(6)); }); });
{ double i_121996 = 0.0;
for (; (i_121996 < 9.0); (i_121996 = (i_121996 + 1.0))) {
{
double a2_121997 = (0.2 + (i_121996 * 0.2));
(void)({ const Value t298944 = p_121989; ({ const Value t298945[] = {listed({listed({Value(a2_121997), Value((-0.05))}), listed({Value(((a2_121997 + 0.03) + (0.01 * num(({ const Value t298946[] = {add(t_121990, Value(i_121996))}; call(G.sin12_6578, undefined, t298946, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t298947[] = {Value(i_121996), Value(2.0)}; call(G.hash_268, undefined, t298947, uint32_t(2)); })))))})}), (truthy(Jmod(i_121996, 2.0)) ? TX(18511) : TX(18506)), Value(0.012)}; invoke(t298944, NM(117), SITE(201564), t298945, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 191109
Value w23154(const Call& c) { Globals& G = *now_; (void)c;     Value p_122240 = c[0]; Value w_122241 = c[1]; Value h4_122242 = c[2]; 
(void)({ const Value t299524[] = {p_122240, w_122241, h4_122242, TX(18603)}; call(G.speck2_6630, undefined, t299524, uint32_t(4)); });
return undefined;
}
// towerclock 191136
Value w23156(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122256 = c[0]; 
return ({ const Value t299559[] = {Value(1.7), Value(0.0), Value(function(w23157, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4897), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4713), Value((-8.0)), Value(0.5)})}), Value(function(w23158, "live", 3, {}, 2)), Value(function(w23159, "over", 1, {}, 2))})}; call(G.FLAT3_6618, undefined, t299559, uint32_t(4)); });
}
// function 191733
Value w23271(const Call& c) { (void)c;     Value q2_122583 = c[0]; 
return Value((!looseEqual(get(q2_122583, NM(502), SITE(202880)), null) && !truthy(get(q2_122583, NM(143), SITE(202881)))));
}
// back 192049
Value w23324(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122815 = c.fn->held_()[0];  Value p_122816 = c[0]; Value w_122817 = c[1]; Value h4_122818 = c[2]; 
(void)({ const Value t301046[] = {p_122816, w_122817, h4_122818, ({ Obj* t301047 = object(4); copyInto(t301047, G.DUSK_6710); t301047->put(NM(2514), ({ const Value t301048 = get(o_122815, NM(2514), SITE(203059)); !t301048.none() ? t301048 : Value(1.1); })); t301047->put(NM(2515), Value(0.36)); t301047->put(NM(502), listed({Value(8.0), Value(24.0)})); Value{t301047}; })}; call(G.strip4_6676, undefined, t301046, uint32_t(4)); });
(void)({ Value t301050; t301050 = ({ const Value t301051 = o_122815; const Value t301052 = get(t301051, NM(158), SITE(203060)); if (t301052.none()) goto L301049; ({ const Value t301053[] = {p_122816, w_122817, h4_122818}; call(t301052, t301051, t301053, uint32_t(3)); }); }); L301049: t301050; });
return undefined;
}
// live 192200
Value w23355(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122894 = c.fn->held_()[0]; const Value W9_122895 = c.fn->held_()[1]; const double c2_122896 = num(c.fn->held_()[2]); const Value e_122897 = c.fn->held_()[3];  Value p_122899 = c[0]; Value t_122900 = c[1]; 
(void)({ const Value t301204 = ({ const Value t301202 = get(q2_122894, NM(2196), SITE(203123)); ({ const Value t301203[] = {Value(0.0), Value(2.0)}; invoke(t301202, NM(74), SITE(203124), t301203, uint32_t(2)); }); }); ({ const Value t301205[] = {Value(function(w23356, "", 2, {W9_122895, t_122900, p_122899}, 2))}; invoke(t301204, NM(21), SITE(203125), t301205, uint32_t(1)); }); });
(void)({ const Value t301206[] = {p_122899, q2_122894, Value(c2_122896), t_122900, made(SHAPE(986), {Value(1.0)})}; call(G.mine5_6708, undefined, t301206, uint32_t(5)); });
(void)({ const Value t301207[] = {p_122899, add(e_122897, Value(0.6)), TX(3154), made(SHAPE(1200), {t_122900, (less(t_122900, Value(3.6), 0) ? TX(1209) : TX(1237))})}; call(G.man2_6530, undefined, t301207, uint32_t(4)); });
(void)({ const Value t301208[] = {p_122899, add(e_122897, Value(2.0)), q2_122894, made(SHAPE(3091), {t_122900, Value((-1.0)), TX(4997)})}; call(G.host3_6707, undefined, t301208, uint32_t(4)); });
return undefined;
}
// function 192743
Value w23449(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_123089 = c[0]; 
return Value(({ Value t301988 = get(l2_123089, NM(80), SITE(203779)); equal(t301988, Value(num(element(get(self, NM(81), SITE(203780)), 1.0)))); }));
}
// function 193200
Value w23610(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more8_123429 = c.fn->held_()[0];   
return ({ const Value t303148 = ({ const Value t303146 = more8_123429; ({ const Value t303147[] = {Value(function(w23611, "", 1, {self}, 2))}; invoke(t303146, NM(16), SITE(205026), t303147, uint32_t(1)); }); }); ({ const Value t303149[] = {TX(2)}; invoke(t303148, NM(17), SITE(205027), t303149, uint32_t(1)); }); });
}
// under12 193428
Value w23647(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6763, NM(680), SITE(205249))) ? TX(2) : ({ const Value t303404 = ({ Value t303402; t303402 = get(({ const Value t303403 = G.place8_6766; if (t303403.none()) goto L303401; get(t303403, NM(640), SITE(205247)); }), NM(221), SITE(205248)); L303401: t303402; }); truthy(t303404) ? t303404 : TX(2); }));
}
// lasts2 193455
Value w23655(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S43_6763, NM(2537), SITE(205322)), NM(710), SITE(205323))) ? (num(get(get(get(G.S43_6763, NM(1137), SITE(205319)), NM(1556), SITE(205320)), NM(1431), SITE(205321))) * 1.6) : 0.0));
}
// function 193595
Value w23666(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303514 = G.fresh4_6783; invoke(t303514, NM(1307), SITE(205392), nullptr, uint32_t(0)); });
}
// far7 194172
Value w23705(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t303951 = element(G.FULL4_6823, 0.0); Jmax(num(t303951), num(({ const Value t303945 = global(NM(14), SITE(205768)); ({ Arr* t303946 = array(2); t303946->push(element(G.FULL4_6823, 1.0)); spread(t303946, ({ const Value t303949 = listed({({ const Value t303947[] = {TX(5106)}; call(G.__6736, undefined, t303947, uint32_t(1)); }), ({ const Value t303948[] = {TX(5107)}; call(G.__6736, undefined, t303948, uint32_t(1)); })}); ({ const Value t303950[] = {Value(function(w23706, "", 1, {}, 2))}; invoke(t303949, NM(16), SITE(205769), t303950, uint32_t(1)); }); })); const Value t303946r = invoke(t303945, NM(134), SITE(205770), t303946->a, uint32_t(t303946->n)); keep(t303946); t303946r; }); }))); }));
}
// cycWipe 194613
Value w23764(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t304292 = (equal(get(G.S43_6763, NM(1221), SITE(206107)), TX(2385)) || !truthy(({ const Value t304291[] = {get(G.S43_6763, NM(495), SITE(206108))}; call(G.paneOf_983, undefined, t304291, uint32_t(1)); }))); t304292 ? Value(t304292) : get(get(G.S43_6763, NM(1137), SITE(206109)), NM(411), SITE(206110)); }))) {
return undefined;
}
Value s2_123672 = ({ const Value t304293 = G.wipers_6893; invoke(t304293, NM(113), SITE(206111), nullptr, uint32_t(0)); });
(void)({ const Value t304294[] = {Value(10.0)}; call(G.buzz_6802, undefined, t304294, uint32_t(1)); });
(void)call(G.wipeKey_6898, undefined, nullptr, uint32_t(0));
if (!less(get(get(G.host4_6744, NM(219), SITE(206112)), NM(449), SITE(206113)), Value(0.0), 1)) {
return ({ const Value t304295[] = {TX(19247), TX(2), Value(1400.0)}; call(G.say4_8458, undefined, t304295, uint32_t(3)); });
}
(void)({ const Value t304296[] = {s2_123672, TX(19248)}; call(G.showEar_6951, undefined, t304296, uint32_t(2)); });
return undefined;
}
// downUp 194808
Value w23798(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304457[] = {Value(false)}; call(G.walk5_6930, undefined, t304457, uint32_t(1)); });
if (!truthy(G.downFoot_6935)) {
return undefined;
}
(void)(G.downFoot_6935 = Value(false));
if (truthy(({ const double t304458 = G.byDown_6853; !truthy(t304458) ? Value(t304458) : Value(less(get(get(G.host4_6744, NM(219), SITE(206276)), NM(38), SITE(206277)), Value(0.0), 3)); }))) {
(void)call(G.down4_6933, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6853 = 0.0);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
return undefined;
}
// listOf 195311
Value w23884(const Call& c) { Globals& G = *now_; (void)c;     Value k_123800 = c[0]; 
Value q2_123801 = element(G.OPT_6995, k_123800);
if (!truthy(q2_123801)) {
return TX(2);
}
bool many4_123802 = equal(k_123800, TX(79));
Value item_123805 = Value(function(w23888, "item", 1, {k_123800, Value(many4_123802), q2_123801}, 2));
Value band7_123806 = (truthy(element(G.BAND4_7015, k_123800)) ? ({ const Value t304853 = ({ const Value t304851 = element(G.BAND4_7015, k_123800); ({ const Value t304852[] = {Value(function(w23889, "", 1, {item_123805, q2_123801, k_123800, Value(many4_123802)}, 2))}; invoke(t304851, NM(16), SITE(206619), t304852, uint32_t(1)); }); }); ({ const Value t304854[] = {TX(19317)}; invoke(t304853, NM(17), SITE(206620), t304854, uint32_t(1)); }); }) : ({ const Value t304857 = ({ const Value t304855 = get(q2_123801, NM(117), SITE(206621)); ({ const Value t304856[] = {item_123805}; invoke(t304855, NM(16), SITE(206622), t304856, uint32_t(1)); }); }); ({ const Value t304858[] = {TX(2)}; invoke(t304857, NM(17), SITE(206623), t304858, uint32_t(1)); }); }));
Value end2_123807 = ((equal(k_123800, TX(19322)) || equal(k_123800, TX(19323))) ? add(add(TX(19318), G.CHEV_6997), TX(5149)) : (equal(k_123800, TX(19321)) ? TX(19319) : (truthy(({ const bool t304859 = many4_123802; !t304859 ? Value(t304859) : get(get(G.S43_6763, NM(233), SITE(206624)), NM(271), SITE(206625)); })) ? TX(19320) : TX(2))));
return glue({TX(19324), get(q2_123801, NM(91), SITE(206626)), TX(5097), band7_123806, end2_123807, TX(2848)});
}
// function 195354
Value w23898(const Call& c) { (void)c;     Value c2_123834 = c[0]; 
return glue({TX(14136), ({ const Value t304941 = c2_123834; ({ const Value t304942[] = {Value(0.0)}; invoke(t304941, NM(513), SITE(206706), t304942, uint32_t(1)); }); }), TX(243)});
}
// function 195401
Value w23930(const Call& c) { Globals& G = *now_; (void)c;     Value k_123879 = c[0]; 
return ({ const Value t305188[] = {add(TX(19530), k_123879), (equal(k_123879, TX(1564)) ? TX(19531) : TX(19532)), listed({listed({Value(0.0), TX(19303)}), listed({Value((truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(19304)})}), Value((truthy(({ const Value t305189[] = {k_123879}; call(G.lively_327, undefined, t305189, uint32_t(1)); })) ? (truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_123879, TX(1564)) ? TX(19533) : TX(19534))}; call(G.ask_7010, undefined, t305188, uint32_t(5)); });
}
// function 195468
Value w23962(const Call& c) { Globals& G = *now_; (void)c;   const Value b_123929 = c.fn->held_()[0]; const Value e_123928 = c.fn->held_()[1];   
if (truthy(({ const Value t305391 = get(b_123929, NM(2016), SITE(207099)); !truthy(t305391) ? t305391 : Value(!truthy(({ const Value t305389 = G.eaten_6837; ({ const Value t305390[] = {get(e_123928, NM(2564), SITE(207100))}; invoke(t305389, NM(84), SITE(207101), t305390, uint32_t(1)); }); }))); }))) {
(void)({ const Value t305392[] = {b_123929}; call(G.tag_7049, undefined, t305392, uint32_t(1)); });
}
return undefined;
}
// tel 196169
Value w24061(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6744, NM(219), SITE(207603));
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w181, "bodylight.js:36 function"},
{(const void*)f195, "bones.js:52 drawHead"},
{(const void*)f236, "carpipes.js:44 put7"},
{(const void*)f245, "carart.js:1353 at19"},
{(const void*)f332, "carart.js:1576 ring7"},
{(const void*)f339, "carart.js:1596 still13"},
{(const void*)f351, "carart.js:1609 wheel6"}, {(const void*)w351, "carart.js:1609 wheel6"},
{(const void*)f420, "flow.js:16 gust"},
{(const void*)w461, "mould.js:34 lineTo"},
{(const void*)w523, "waterface.js:22 function"},
{(const void*)w588, "alpsview.js:14 function"},
{(const void*)f791, "road.js:192 laneEnds"}, {(const void*)w791, "road.js:192 laneEnds"},
{(const void*)f794, "road.js:193 regionOf"}, {(const void*)w794, "road.js:193 regionOf"},
{(const void*)f808, "road.js:206 windAt"}, {(const void*)w808, "road.js:206 windAt"},
{(const void*)w967, "figure.js:204 lid"},
{(const void*)w1037, "figure.js:214 gun"},
{(const void*)f1141, "wildkin.js:119 legs"},
{(const void*)w1237, "roadstop.js:34 Y"},
{(const void*)w1251, "roadstop.js:52 glow"},
{(const void*)f1280, "restplace.js:41 stay"},
{(const void*)w1302, "restplace.js:53 function"},
{(const void*)g1335, "stationlocal.js:57 function"}, {(const void*)w1335, "stationlocal.js:57 function"},
{(const void*)w1362, "stationlocal.js:70 function"},
{(const void*)g1429, "stationlocal.js:116 function"}, {(const void*)w1429, "stationlocal.js:116 function"},
{(const void*)g1462, "stationlocal.js:130 function"}, {(const void*)w1462, "stationlocal.js:130 function"},
{(const void*)g1471, "stationlocal.js:139 function"}, {(const void*)w1471, "stationlocal.js:139 function"},
{(const void*)w1487, "stationlocal.js:149 function"},
{(const void*)g1683, "stationrest.js:49 function"}, {(const void*)w1683, "stationrest.js:49 function"},
{(const void*)w1768, "stationmoonrest.js:30 function"},
{(const void*)g1805, "stationplays.js:27 smoker"}, {(const void*)w1805, "stationplays.js:27 smoker"},
{(const void*)g1807, "stationplays.js:31 chat"}, {(const void*)w1807, "stationplays.js:31 chat"},
{(const void*)f1928, "africabeasts.js:94 shift"},
{(const void*)f1981, "clouds.js:105 small11"},
{(const void*)w2038, "shopwrecks.js:16 function"},
{(const void*)w2168, "roadpaint.js:70 function"},
{(const void*)w2243, "light.js:140 function"},
{(const void*)f2335, "roadview.js:461 ribs3"},
{(const void*)f2359, "roadview.js:493 homes"},
{(const void*)w2433, "roadview.js:626 function"},
{(const void*)f2460, "roadview.js:671 jag"},
{(const void*)w2508, "roadview.js:777 function"},
{(const void*)f2772, "nevadaview.js:99 r4"},
{(const void*)f2799, "nevadaview.js:136 all6"},
{(const void*)f2863, "nevadaland.js:116 foot8"},
{(const void*)f2955, "nevadacity.js:160 on14"},
{(const void*)f3027, "africaview.js:134 P15"},
{(const void*)f3069, "africamarket.js:89 mat5"}, {(const void*)w3069, "africamarket.js:89 mat5"},
{(const void*)w3104, "asiaview.js:162 function"},
{(const void*)f3186, "asiaplaces.js:101 town2"},
{(const void*)w3217, "africaplaces.js:45 function"},
{(const void*)f3239, "africaplaces.js:97 grid2"},
{(const void*)f3372, "moonlock.js:33 P15"},
{(const void*)f3430, "mooncity.js:45 x"},
{(const void*)f3525, "mooncity.js:147 litAt"},
{(const void*)w3729, "dreamview.js:131 function"},
{(const void*)w3776, "japankit.js:170 function"},
{(const void*)f3841, "japantokyo.js:138 office_"}, {(const void*)w3841, "japantokyo.js:138 office_"},
{(const void*)w3860, "japantokyo.js:164 function"},
{(const void*)f3974, "japansights.js:85 bigferry"}, {(const void*)w3974, "japansights.js:85 bigferry"},
{(const void*)f4013, "japanlittles.js:46 one11"},
{(const void*)w4117, "earth.js:47 function"},
{(const void*)f4265, "sown.js:18 m3"},
{(const void*)w4282, "sown.js:47 fruit2"},
{(const void*)w4360, "gallery.js:17 function"},
{(const void*)w4493, "mend.js:12 marks"},
{(const void*)f4550, "stop.js:35 dim15"},
{(const void*)f4588, "form3.js:68 push"},
{(const void*)w4692, "form3.js:173 function"},
{(const void*)f4703, "form3.js:179 spread3"},
{(const void*)w4704, "form3.js:179 function"},
{(const void*)f4786, "loose.js:31 blaze"},
{(const void*)f4834, "meet.js:41 o"},
{(const void*)f4861, "meet.js:82 dim15"},
{(const void*)w4862, "meet.js:82 function"},
{(const void*)w5218, "solid.js:135 function"},
{(const void*)f5280, "rows.js:8 most2"},
{(const void*)w5300, "moonview.js:39 function"},
{(const void*)w5303, "gl.js:342 function"},
{(const void*)f5326, "rear.js:53 up6"},
{(const void*)w5420, "ground.js:41 function"},
{(const void*)w5423, "rival.js:13 function"},
{(const void*)f5450, "rivals.js:54 weigh"},
{(const void*)f5539, "retuned.js:38 retune"},
{(const void*)w5619, "builder.js:38 function"},
{(const void*)w5655, "builder.js:98 function"},
{(const void*)f5695, "story.js:549 text2"}, {(const void*)w5695, "story.js:549 text2"},
{(const void*)f5721, "careerroad.js:25 day17"}, {(const void*)w5721, "careerroad.js:25 day17"},
{(const void*)f5848, "career.js:482 leftovers"},
{(const void*)f5864, "career.js:677 eventInfo"},
{(const void*)f5895, "career.js:743 usual2"},
{(const void*)f5993, "career.js:940 firstRace"},
{(const void*)w5994, "career.js:942 function"},
{(const void*)w6029, "shoprudy.js:15 function"},
{(const void*)f6084, "shopcar.js:46 geo"},
{(const void*)w6213, "shopollie.js:144 function"},
{(const void*)w6245, "shopdrive.js:40 function"},
{(const void*)w6338, "shophome.js:116 function"},
{(const void*)f6518, "shopshed.js:300 filmOf"},
{(const void*)w6572, "shopacts.js:47 function"},
{(const void*)f6597, "shopacts.js:80 blower"}, {(const void*)w6597, "shopacts.js:80 blower"},
{(const void*)w6636, "shopacts.js:158 at"},
{(const void*)w6919, "main.js:814 pad"},
{(const void*)w6959, "tune.js:28 tankOf"},
{(const void*)w6964, "draw.js:15 constructor"},
{(const void*)w7073, "draw.js:254 function"},
{(const void*)w7083, "draw.js:263 function"},
{(const void*)w7184, "dials2.js:64 live"},
{(const void*)w7364, "dials.js:44 sign"},
{(const void*)w7369, "dials.js:57 seg"},
{(const void*)w7383, "dials.js:83 path"},
{(const void*)w7386, "dials.js:85 function"},
{(const void*)w7388, "dials.js:86 function"},
{(const void*)f7506, "dials.js:317 side8"},
{(const void*)w7556, "dials.js:407 pos"},
{(const void*)w7684, "clocks.js:38 icon"},
{(const void*)w7696, "clocks.js:70 on"},
{(const void*)f7756, "clocks.js:248 mixed"},
{(const void*)w7873, "noise.js:9 function"},
{(const void*)w8005, "loads.js:29 side"},
{(const void*)w8100, "traffic.js:82 lid"},
{(const void*)w8115, "traffic.js:106 nose"},
{(const void*)w8169, "traffic.js:226 first"},
{(const void*)w8262, "traffic.js:391 pair"},
{(const void*)w8269, "traffic.js:406 nose"},
{(const void*)w8453, "eight.js:12 function"},
{(const void*)w8464, "eight.js:34 rear"},
{(const void*)w8468, "eight.js:95 draw"},
{(const void*)w8627, "carart.js:1318 num3"},
{(const void*)w8642, "carart.js:1445 HAT"},
{(const void*)w8694, "young.js:5 function"},
{(const void*)w8742, "young.js:261 bonnet"},
{(const void*)w8797, "bikes.js:11 side1"},
{(const void*)f8906, "street.js:505 dim15"},
{(const void*)w9036, "cars3.js:300 front"},
{(const void*)w9180, "hoods.js:84 draw"},
{(const void*)w9185, "hoods.js:87 function"},
{(const void*)f9216, "room.js:13 tan"},
{(const void*)w9246, "room.js:51 side8"},
{(const void*)w9253, "room.js:60 sail"},
{(const void*)w9438, "form.js:45 scale"},
{(const void*)w9537, "mould.js:7 colourOf"},
{(const void*)w9635, "germanyview.js:128 strandkorb"},
{(const void*)w9748, "pumproofs.js:35 inIndia"},
{(const void*)w9843, "alpsview.js:33 function"},
{(const void*)f9863, "alpsview.js:60 crest3"},
{(const void*)w9897, "alpsview.js:96 dam"},
{(const void*)w9933, "alpsview.js:155 skiers"},
{(const void*)w10000, "germanysights.js:99 function"},
{(const void*)w10017, "germanysights.js:131 interchange"},
{(const void*)w10046, "germanyland.js:11 share"},
{(const void*)w10068, "germanyland.js:45 stacks"},
{(const void*)w10223, "europe.js:14 function"},
{(const void*)w10271, "meadow.js:22 thirst"},
{(const void*)w10292, "roadfine.js:42 steers"},
{(const void*)w10294, "roadfine.js:45 rows2"},
{(const void*)w10316, "roadcars.js:8 box7"},
{(const void*)w10329, "roadcars.js:68 farm"},
{(const void*)w10406, "roadfast.js:46 hunt"},
{(const void*)w10600, "roadround.js:5 slow"},
{(const void*)w10644, "roadcount.js:55 weekday"},
{(const void*)w10655, "traffic.js:28 pick0"},
{(const void*)w10673, "traffic.js:68 walls"},
{(const void*)w10684, "traffic.js:94 function"},
{(const void*)w10718, "traffic.js:237 lanes"},
{(const void*)w10775, "roadage.js:76 function"},
{(const void*)w10778, "roadage.js:78 function"},
{(const void*)w10889, "figure.js:36 crouch"},
{(const void*)w11017, "wildkin.js:6 P6"},
{(const void*)w11034, "wildkin.js:139 monkeyWalk"},
{(const void*)w11164, "stationroom.js:26 function"},
{(const void*)w11194, "stationkinds.js:51 passhotel"},
{(const void*)w11200, "stationkinds.js:64 kiosk"},
{(const void*)w11205, "stationkinds.js:90 function"},
{(const void*)w11231, "roadstop.js:61 lampOn"},
{(const void*)g11329, "stationlocal.js:35 function"}, {(const void*)w11329, "stationlocal.js:35 function"},
{(const void*)w11330, "stationlocal.js:36 function"},
{(const void*)w11338, "stationlocal.js:40 function"},
{(const void*)w11357, "stationrest.js:37 function"},
{(const void*)g11408, "stationplays.js:102 function"}, {(const void*)w11408, "stationplays.js:102 function"},
{(const void*)g11488, "stationlife.js:59 fly"}, {(const void*)w11488, "stationlife.js:59 fly"},
{(const void*)w11701, "stationlife.js:267 kite"},
{(const void*)w11714, "roadsky.js:41 function"},
{(const void*)w11740, "roadherd.js:17 spot"},
{(const void*)w11874, "cloudpaint.js:152 function"},
{(const void*)w11932, "clouds.js:148 small"},
{(const void*)w11950, "clouds.js:209 heavenOf"},
{(const void*)w12011, "wild.js:15 when"},
{(const void*)w12068, "wild.js:118 pieces"},
{(const void*)w12102, "weatherview.js:42 bend"},
{(const void*)w12351, "roaddust.js:6 function"},
{(const void*)w12421, "light.js:150 stutter"},
{(const void*)w12424, "light.js:154 window_"},
{(const void*)w12462, "roadview.js:81 dyke"},
{(const void*)w12491, "roadview.js:144 bush"},
{(const void*)w12499, "roadview.js:151 function"},
{(const void*)w12521, "roadview.js:185 frac_"},
{(const void*)w12540, "alpssights.js:29 villa"},
{(const void*)w12604, "alpsvillage.js:16 over7"},
{(const void*)w12642, "alpsvillage.js:82 function"},
{(const void*)w12730, "alpslittles.js:5 umbrella2"},
{(const void*)w12741, "alpslittles.js:25 washing"},
{(const void*)w12782, "alps.js:4 open4"},
{(const void*)w12794, "alps.js:45 function"},
{(const void*)w12822, "nevadaview.js:14 lines"},
{(const void*)w12950, "nevadaview.js:287 cross"},
{(const void*)w12952, "nevadaview.js:290 verse"},
{(const void*)w12958, "nevadaview.js:299 dino"},
{(const void*)w12974, "nevadaview.js:347 function"},
{(const void*)w13049, "nevadaland.js:147 function"},
{(const void*)w13087, "nevadacanyon.js:14 rim"},
{(const void*)w13204, "nevadasights.js:110 oldlodge"},
{(const void*)w13386, "nevadalittles.js:161 balewagon"},
{(const void*)w13668, "africalittles.js:92 photo"},
{(const void*)w13682, "africaview.js:8 wheel5"},
{(const void*)w13734, "africaview.js:58 market"},
{(const void*)w13771, "africaview.js:158 function"},
{(const void*)w13810, "africamarket.js:6 function"},
{(const void*)w13820, "africamarket.js:15 grain"},
{(const void*)w13853, "africamarket.js:40 spices"},
{(const void*)w13866, "africamarket.js:56 kinds"},
{(const void*)w13893, "asiaview.js:19 function"},
{(const void*)w13930, "asiaview.js:64 mid3"},
{(const void*)f13974, "asiaview.js:242 rise"},
{(const void*)w14003, "asiaview.js:322 squid"},
{(const void*)w14073, "asiaview.js:461 function"},
{(const void*)w14119, "asiaplaces.js:170 function"},
{(const void*)w14165, "asiaplaces.js:219 cyclos"},
{(const void*)w14200, "africaplaces.js:11 date"},
{(const void*)w14337, "africa.js:29 sand2"},
{(const void*)w14454, "asiabazaar.js:80 regions7"},
{(const void*)w14466, "asia.js:11 wood2"},
{(const void*)w14496, "asia.js:79 species"},
{(const void*)w14514, "floridaview.js:12 small6"},
{(const void*)w14717, "floridaplaces.js:20 roll4"},
{(const void*)f14832, "floridaplaces.js:238 at19"},
{(const void*)w14892, "floridacity.js:8 isCity"},
{(const void*)f14913, "floridacity.js:48 r4"},
{(const void*)w15008, "moonplace.js:14 function"},
{(const void*)w15023, "moonplace.js:42 feels"},
{(const void*)w15083, "moontown.js:11 charHall"},
{(const void*)w15159, "moontown.js:106 pong"},
{(const void*)w15164, "moontown.js:112 angler"},
{(const void*)w15361, "moonstation.js:72 roof"},
{(const void*)w15369, "moonrest.js:11 function"},
{(const void*)w15446, "dreamview.js:196 B7"},
{(const void*)f15573, "japantokyo.js:35 W9"},
{(const void*)w15657, "japanplaces.js:37 function"},
{(const void*)w15728, "japanlittles.js:5 add8"},
{(const void*)w15746, "japanlittles.js:40 bump2"},
{(const void*)w15862, "japancars.js:35 room"},
{(const void*)w15882, "japanview.js:38 z"},
{(const void*)w15898, "japan.js:10 plain9"},
{(const void*)w15909, "japan.js:28 valley3"},
{(const void*)w15955, "track.js:48 aside"},
{(const void*)w15971, "stamps.js:5 sheet"},
{(const void*)w16047, "earth.js:15 bedOf"},
{(const void*)w16147, "roofs.js:147 wordFor"},
{(const void*)f16180, "rails.js:42 rise"},
{(const void*)f16188, "rails.js:62 r4"}, {(const void*)w16188, "rails.js:62 r4"},
{(const void*)f16205, "rails.js:90 p"},
{(const void*)w16257, "sites.js:63 mobile"},
{(const void*)w16354, "sites.js:213 up"},
{(const void*)w16463, "moon.js:4 dim12"},
{(const void*)w16696, "moon.js:190 function"},
{(const void*)f16720, "moon.js:224 quad2"},
{(const void*)w16739, "moon.js:244 v"},
{(const void*)w16742, "form3.js:9 span22"},
{(const void*)w16764, "form3.js:96 put"},
{(const void*)w16808, "meet.js:1 steam"},
{(const void*)w17163, "scene.js:353 function"},
{(const void*)f17279, "sky.js:74 cut3"},
{(const void*)w17376, "out.js:43 function"},
{(const void*)w17596, "others.js:38 ask"},
{(const void*)w17673, "view.js:18 function"},
{(const void*)w17731, "view.js:92 bodies"},
{(const void*)f17733, "view.js:94 one11"},
{(const void*)w17742, "view.js:112 stir"},
{(const void*)w17754, "view.js:144 roofed_"},
{(const void*)w17781, "cab.js:6 blank2"},
{(const void*)w17793, "cab.js:25 place"},
{(const void*)w17795, "cab.js:26 quiet"},
{(const void*)w17827, "cab.js:77 function"},
{(const void*)w17890, "scene.js:15 clamp19"},
{(const void*)w17971, "scene.js:313 engineGoes"},
{(const void*)w17987, "scene.js:383 after"},
{(const void*)w18015, "scene.js:504 camera"},
{(const void*)w18063, "scene.js:665 rings"},
{(const void*)w18231, "profile.js:5 function"},
{(const void*)w18289, "garage.js:66 function"},
{(const void*)w18346, "link.js:22 ready"},
{(const void*)w18399, "rivals.js:41 taken"},
{(const void*)w18402, "rivals.js:58 fresh3"},
{(const void*)w18501, "crowd.js:24 db"},
{(const void*)w18535, "crowd.js:157 pulledUp"},
{(const void*)w18648, "surroundlife.js:47 function"},
{(const void*)w18874, "surround.js:74 function"},
{(const void*)w18894, "surround.js:95 function"},
{(const void*)w18912, "surround.js:114 function"},
{(const void*)w19094, "station.js:98 function"},
{(const void*)w19135, "station.js:160 chain"},
{(const void*)w19169, "station.js:227 function"},
{(const void*)w19316, "stage.js:24 setCar"},
{(const void*)w19403, "venue.js:47 lie"},
{(const void*)w19430, "venue.js:92 function"},
{(const void*)w19447, "venue.js:119 function"},
{(const void*)w19472, "venue.js:147 function"},
{(const void*)f19497, "venue.js:168 poly2"},
{(const void*)w19506, "venue.js:180 laneZ"},
{(const void*)w19544, "board.js:119 clock3"},
{(const void*)w19551, "roaddock.js:16 keepRight"},
{(const void*)w19710, "tour.js:74 function"},
{(const void*)w19737, "tour.js:135 dry"},
{(const void*)w19753, "tour.js:196 beside"},
{(const void*)w19830, "tilt.js:19 how"},
{(const void*)w19864, "hello.js:31 function"},
{(const void*)w19924, "pad.js:39 raw"},
{(const void*)w19933, "pad.js:54 function"},
{(const void*)f19934, "pad.js:56 side8"}, {(const void*)w19934, "pad.js:56 side8"},
{(const void*)w20029, "heat.js:96 result"},
{(const void*)w20042, "builder.js:10 function"},
{(const void*)w20097, "story.js:119 ask"},
{(const void*)w20276, "story.js:427 none"},
{(const void*)w20277, "story.js:430 tease"},
{(const void*)w20321, "story.js:510 function"},
{(const void*)w20354, "career.js:21 hit"},
{(const void*)w20446, "career.js:288 score"},
{(const void*)w20672, "career.js:601 function"},
{(const void*)w20742, "career.js:729 function"},
{(const void*)w20869, "career.js:1028 function"},
{(const void*)w20927, "career.js:1060 trap"},
{(const void*)w21075, "shopmarta.js:1 plan"},
{(const void*)w21380, "shopdrive.js:1 key"},
{(const void*)w21433, "shophome.js:8 homeOf"},
{(const void*)w21439, "shophome.js:25 machine"},
{(const void*)w21473, "shophome.js:85 function"},
{(const void*)w21594, "shopshed.js:52 function"},
{(const void*)w21607, "shopshed.js:59 function"},
{(const void*)w21615, "shopshed.js:72 function"},
{(const void*)w21759, "shoplife.js:23 function"},
{(const void*)w21785, "shoplife.js:31 function"},
{(const void*)w21805, "shoplife.js:37 function"},
{(const void*)w21815, "shoplife.js:40 at"},
{(const void*)w21823, "shoplife.js:44 function"},
{(const void*)w21924, "shopsound.js:39 out"},
{(const void*)w21928, "shopsound.js:46 function"},
{(const void*)w21934, "shopsound.js:58 function"},
{(const void*)w21977, "shop.js:56 h"},
{(const void*)w22039, "shop.js:112 function"},
{(const void*)w22044, "shop.js:116 function"},
{(const void*)w22128, "shopdeal.js:59 scene2"},
{(const void*)w22191, "shopfilm.js:37 tick"},
{(const void*)w22273, "firstplaces.js:117 sign"},
{(const void*)w22664, "weekcard.js:142 back"},
{(const void*)w22682, "weekcard.js:150 function"},
{(const void*)w22757, "weekcard.js:206 bake"},
{(const void*)w22775, "storyart.js:20 grass2"},
{(const void*)w22787, "storyart.js:32 function"},
{(const void*)w22796, "storyart.js:37 function"},
{(const void*)w22888, "storyart.js:105 over"},
{(const void*)w22941, "storyart.js:132 function"},
{(const void*)w22976, "storyart.js:145 table"},
{(const void*)w23000, "storyart.js:167 function"},
{(const void*)w23071, "storyart.js:196 live"},
{(const void*)w23154, "storyart.js:226 function"},
{(const void*)w23156, "storyart.js:228 towerclock"},
{(const void*)w23271, "roadpages.js:55 function"},
{(const void*)w23324, "roadcards.js:61 back"},
{(const void*)w23355, "roadcards.js:83 live"},
{(const void*)w23449, "careerview.js:110 function"},
{(const void*)w23610, "careerview.js:272 function"},
{(const void*)w23647, "main.js:39 under12"},
{(const void*)w23655, "main.js:48 lasts2"},
{(const void*)w23666, "main.js:88 function"},
{(const void*)w23705, "main.js:216 far7"},
{(const void*)w23764, "main.js:285 cycWipe"},
{(const void*)w23798, "main.js:308 downUp"},
{(const void*)w23884, "main.js:398 listOf"},
{(const void*)w23898, "main.js:410 function"},
{(const void*)w23930, "main.js:430 function"},
{(const void*)w23962, "main.js:456 function"},
{(const void*)w24061, "main.js:547 tel"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
