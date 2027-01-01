#include "game.hpp"
// function 23617
Value w261(const Call& c) { (void)c;     Value t_10558 = c[0]; 
return ({ const Value t3683 = t_10558; invoke(t3683, NM(328), SITE(1892), nullptr, uint32_t(0)); });
}
// function 23952
Value w300(const Call& c) { (void)c;     Value w_10756 = c[0]; 
return f272(get(w_10756, NM(22), SITE(2095)));
}
// function 25248
Value w360(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_10774 = c.fn->held_()[0];  Value c2_11152 = c[0]; 
return ({ const Value t5706[] = {c2_11152, get(P15_10774, NM(186), SITE(3441))}; call(G.rubyOf_714, undefined, t5706, uint32_t(2)); });
}
// function 37677
Value w381(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_11311 = c.fn->held_()[0]; const Value j_11310 = c.fn->held_()[1]; const double k_11313 = num(c.fn->held_()[2]);  Value e_11314 = c[0]; 
return ({ const Value t5845[] = {Value((({ double t5846 = double(i32(num(seed2_11311)) | i32(0.0)); (t5846 + (97.0 * num(e_11314))); }) + 33.0)), j_11310, Value(k_11313)}; call(G.hash_268, undefined, t5845, uint32_t(3)); });
}
// over25 37770
Value f386(Value k_11335, Value light5_11336, Value c2_11325, Value O2_11327, Value was_11328) { 
Value own9_11337 = (truthy(({ const Value t5864 = get(get(global(NM(50), SITE(3547)), NM(465), SITE(3548)), NM(466), SITE(3549)); ({ const Value t5865[] = {c2_11325, k_11335}; invoke(t5864, NM(467), SITE(3550), t5865, uint32_t(2)); }); })) ? element(c2_11325, k_11335) : null);
(void)f385(k_11335, Value(function(w387, "", 0, {own9_11337, O2_11327, k_11335, light5_11336}, 0)), c2_11325, was_11328);
return undefined;
}
// function 38039
Value w418(const Call& c) { (void)c;   const Value col_11494 = c.fn->held_()[0];  Value i_11504 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_11494, i_11504)) / 8.0)) * 8.0))));
}
// put7 38311
Value f448(Value l_11711, Value q2_11712, double al_11713, Value c2_11508, Value X_11519, Value a2_11692, double T7_11700, Value Y_11520, Value b_11693, Value css12_11509, Value x_11515, Box* ox_11525, double m3_11513, Value dir_11514, double y_11516) { 
if ((!truthy(({ Value t6435; t6435 = ({ const Value t6436 = l_11711; if (t6436.none()) goto L6434; lengthOf(t6436, SITE(3846)); }); L6434: t6435; })) || (al_11713 < 0.03))) {
return undefined;
}
(void)({ const Value t6437 = c2_11508; invoke(t6437, NM(119), SITE(3847), nullptr, uint32_t(0)); });
for (Walk t6438(l_11711); t6438.next();) { Value p_11714 = t6438.now();
{ double e_11715 = 0.0;
for (; ({ double t6440 = e_11715; less(Value(t6440), lengthOf(p_11714, SITE(3848)), 0); }); (e_11715 = (e_11715 + 1.0))) {
(void)({ const Value t6441 = c2_11508; const Value t6442 = element(t6441, (truthy(e_11715) ? TX(257) : TX(258))); ({ const Value t6443[] = {({ Value t6444 = f420(a2_11692, x_11515, ox_11525, m3_11513, dir_11514); add(t6444, Value((num(element(element(p_11714, e_11715), 0.0)) * T7_11700))); }), Value(({ double t6445 = f421(b_11693, y_11516, m3_11513); (t6445 - (num(element(element(p_11714, e_11715), 1.0)) * T7_11700)); }))}; call(t6442, t6441, t6443, uint32_t(2)); }); });
} }
}
(void)({ const Value t6447 = ({ const Value t6446[] = {q2_11712, Value(al_11713)}; call(css12_11509, undefined, t6446, uint32_t(2)); }); set(c2_11508, NM(27), t6447, SITE(3849)); t6447; });
(void)({ const Value t6448 = c2_11508; invoke(t6448, NM(204), SITE(3850), nullptr, uint32_t(0)); });
return undefined;
}
// trainAt 41661
Value f532(Value i_12460, Value time_12461) { Globals& G = *now_; 
Value k_12462 = ({ Value t7995 = G.KINDS2_1277; element(t7995, get(i_12460, NM(603), SITE(4893))); });
if (!truthy(k_12462)) {
return null;
}
Value r4_12463 = Value(function(w533, "r4", 1, {i_12460}, 2)); double v_12464 = ({ Value t7998 = ({ Value t7997 = element(get(k_12462, NM(296), SITE(4894)), 0.0); add(t7997, Value(({ Value t7996 = element(get(k_12462, NM(296), SITE(4895)), 1.0); (num(t7996) * num(f533(Value(1.0), i_12460))); }))); }); (num(t7998) * (less(f533(Value(2.0), i_12460), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_12465 = ({ const Value t7999 = k_12462; ({ const Value t8000[] = {r4_12463}; invoke(t7999, NM(126), SITE(4896), t8000, uint32_t(1)); }); }); double dir_12466 = Jsign(v_12464); Value S44_12467 = ({ Value t8003 = ({ Value t8001 = get(k_12462, NM(604), SITE(4897)); add(t8001, Value((num(n3_12465) * num(get(k_12462, NM(380), SITE(4898)))))); }); add(t8003, Value((num(({ const Value t8002 = get(k_12462, NM(605), SITE(4899)); truthy(t8002) ? t8002 : Value(0.0); })) * std::fabs(v_12464)))); });
return made(SHAPE(72), {get(i_12460, NM(603), SITE(4900)), ({ Value t8006 = get(i_12460, NM(103), SITE(4901)); add(t8006, Value((dir_12466 * ({ double t8005 = Jmod(num(add(Value(Jmod(({ double t8004 = ((dir_12466 * num(time_12461)) * v_12464); (t8004 + (num(f533(Value(3.0), i_12460)) * num(S44_12467))); }), num(S44_12467))), S44_12467)), num(S44_12467)); (t8005 - (num(get(k_12462, NM(604), SITE(4902))) / 2.0)); })))); }), Value(v_12464), Value(dir_12466), n3_12465, get(k_12462, NM(380), SITE(4903)), Value((num(n3_12465) * num(get(k_12462, NM(380), SITE(4904))))), get(k_12462, NM(604), SITE(4905)), get(i_12460, NM(522), SITE(4906))});
}
// function 47840
Value w649(const Call& c) { (void)c;   const Value high4_13232 = c.fn->held_()[0]; const Value a2_13400 = c.fn->held_()[1]; const Value humps_13230 = c.fn->held_()[2]; const double m3_13221 = num(c.fn->held_()[3]); const Value X_13219 = c.fn->held_()[4]; const Value E2_13227 = c.fn->held_()[5]; const Value H7_13225 = c.fn->held_()[6]; const Value G23_13226 = c.fn->held_()[7];  Value u_13402 = c[0]; 
return Value(std::fabs(num(element(f637(add(a2_13400, u_13402), humps_13230, m3_13221, X_13219, E2_13227, H7_13225, G23_13226), 1.0))));
}
// again4 47896
Value f660(Value what_13434, Value x2_13435, Value put__13257) { 
return ({ const Value t10161 = put__13257; ({ const Value t10162[] = {Value(function(w661, "", 1, {what_13434, x2_13435}, 2))}; invoke(t10161, NM(73), SITE(6204), t10162, uint32_t(1)); }); });
}
// function 47988
Value w677(const Call& c) { (void)c;     Value a2_13484 = c[0]; Value b_13485 = c[1]; 
return Value((num(a2_13484) - num(b_13485)));
}
// function 47590
Value w696(const Call& c) { (void)c;     Value __13561 = c[0]; Value i_13562 = c[1]; 
return i_13562;
}
// function 47606
Value w703(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_13574 = c.fn->held_()[0]; const Value sum5_13575 = c.fn->held_()[1]; const Value out10_13576 = c.fn->held_()[2]; Box* s2_13577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_13572 = c.fn->held_()[4];  const Value t10322 = listOf(c[0]); Value type_13582 = element(t10322, 0.0); Value i_13583 = c[1]; 
double L5_13584 = ({ double t10323 = (num(element(raw_13574, i_13583)) / num(sum5_13575)); (t10323 * G.J2_1413); });
(void)({ const Value t10324 = out10_13576; ({ const Value t10325[] = {made(SHAPE(110), {type_13582, s2_13577->v, Value(L5_13584), i_13583, j_13572})}; invoke(t10324, NM(2), SITE(6341), t10325, uint32_t(1)); }); });
(void)(s2_13577->v = add(s2_13577->v, Value(L5_13584)));
return undefined;
}
// owns 47653
Value f733(Value c2_13646, Value what_13647, Box* owners_13159, Box* seed2_13132, Box* REG_13135, Box* journeys9_13142, Box* JOURNEYS_13136) { Globals& G = *now_; 
return ({ const Value t10418 = ({ const Value t10414 = G.MANY2_985; ({ const Value t10415[] = {what_13647}; invoke(t10414, NM(84), SITE(6406), t10415, uint32_t(1)); }); }); truthy(t10418) ? t10418 : Value(({ Value t10417 = ({ Value t10416 = get(c2_13646, NM(580), SITE(6407)); f731(t10416, f723(what_13647), owners_13159, seed2_13132, REG_13135, journeys9_13142, JOURNEYS_13136); }); equal(t10417, get(c2_13646, NM(532), SITE(6408))); })); });
}
// massif 56251
Value f927(Value K2_15037, double n3_15038, Value z_15039, Value row9_15040, double i0_15041, double N8_15042, Value x02_15043, double SP_15044, Value Y_15045, Value bot_15046) { Globals& G = *now_; 
const Value t12899 = K2_15037; needObject(t12899); Value c2_15047 = get(t12899, NM(186), SITE(8384)); Value css12_15048 = get(t12899, NM(479), SITE(8385)); Value mixc18_15049 = get(t12899, NM(480), SITE(8386)); Value L5_15050 = get(t12899, NM(207), SITE(8387)); Value world_15051 = get(t12899, NM(515), SITE(8388)); Value M7_15052 = get(get(world_15051, NM(104), SITE(8389)), NM(865), SITE(8390)); Value R6_15053 = get(row9_15040, NM(329), SITE(8391)); double g_15054 = ({ double t12901 = ({ Value t12900 = get(R6_15053, NM(127), SITE(8392)); (num(t12900) * num(get(K2_15037, NM(116), SITE(8393)))); }); (t12901 / num(add(z_15039, get(K2_15037, NM(517), SITE(8394))))); }); Value sd_15055 = get(world_15051, NM(516), SITE(8395)); Value air_15058 = ({ const Value t12902[] = {Value(({ double t12910 = (num(({ const Value t12903 = K2_15037; ({ const Value t12904[] = {Value(({ double t12907 = (num(z_15039) * num(({ const Value t12905 = get(M7_15052, NM(478), SITE(8396)); truthy(t12905) ? t12905 : Value(0.5); }))); (t12907 * (1.0 - (0.55 * num(({ const Value t12906[] = {get(get(K2_15037, NM(504), SITE(8397)), NM(42), SITE(8398)), Value(1100.0), Value(2100.0)}; call(G.ease_267, undefined, t12906, uint32_t(3)); }))))); }))}; invoke(t12903, NM(519), SITE(8399), t12904, uint32_t(1)); }); })) * 0.9); (t12910 + ({ double t12909 = (0.08 + (0.1 * num(get(L5_15050, NM(502), SITE(8400))))); (t12909 * num(({ const Value t12908[] = {z_15039, Value(1000.0), Value(20000.0)}; call(G.ease_267, undefined, t12908, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t12902, uint32_t(1)); });
Value snow2_15061 = get(K2_15037, NM(486), SITE(8401)); double cap5_15062 = Jmin(num(snow2_15061), num(({ const Value t12911 = get(get(world_15051, NM(104), SITE(8402)), NM(869), SITE(8403)); truthy(t12911) ? t12911 : Value(9000000000.0); }))); Value rockc_15063 = (truthy(get(M7_15052, NM(566), SITE(8406))) ? ({ const Value t12912 = M7_15052; ({ const Value t12913[] = {({ const Value t12914[] = {sd_15055, Value(1300.0), Value(std::floor((num(get(K2_15037, NM(103), SITE(8404))) / 30000.0)))}; call(G.hash_268, undefined, t12914, uint32_t(3)); })}; invoke(t12912, NM(566), SITE(8405), t12913, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_15064 = ({ const Value t12915[] = {({ const Value t12916[] = {get(L5_15050, NM(104), SITE(8407)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t12917 = (0.22 + (0.16 * num(get(L5_15050, NM(548), SITE(8408))))); (t12917 + (0.62 * num(get(L5_15050, NM(502), SITE(8409))))); }))}; call(mixc18_15049, undefined, t12916, uint32_t(3)); }), get(L5_15050, NM(57), SITE(8410)), Value((num(air_15058) * 0.8))}; call(mixc18_15049, undefined, t12915, uint32_t(3)); }); double low9_15065 = (num(get(get(get(K2_15037, NM(544), SITE(8411)), NM(501), SITE(8412)), NM(547), SITE(8413))) / 0.01745); double glow4_15066 = ({ Value t12927 = get(L5_15050, NM(870), SITE(8414)); (num(t12927) * num(({ const Value t12918[] = {Value(0.64), Value(1.0), ({ const Value t12919[] = {Value(std::fabs(({ double t12926 = std::sin((({ Value t12922 = get(get(get(K2_15037, NM(544), SITE(8415)), NM(501), SITE(8416)), NM(550), SITE(8417)); (num(t12922) - num(({ const Value t12920 = world_15051; ({ const Value t12921[] = {get(K2_15037, NM(103), SITE(8418))}; invoke(t12920, NM(669), SITE(8419), t12921, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t12926, std::cos((({ Value t12925 = get(get(get(K2_15037, NM(544), SITE(8420)), NM(501), SITE(8421)), NM(550), SITE(8422)); (num(t12925) - num(({ const Value t12923 = world_15051; ({ const Value t12924[] = {get(K2_15037, NM(103), SITE(8423))}; invoke(t12923, NM(669), SITE(8424), t12924, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_267, undefined, t12919, uint32_t(3)); })}; call(G.mix3_265, undefined, t12918, uint32_t(3)); }))); }); double rimG_15067 = (num(get(L5_15050, NM(870), SITE(8425))) - glow4_15066); Value fire4_15068 = get(L5_15050, NM(871), SITE(8426)); Value line10_15069 = ({ const Value t12928[] = {Value((num(get(M7_15052, NM(500), SITE(8427))) - 900.0)), add(get(R6_15053, NM(227), SITE(8428)), Value(250.0)), ({ const Value t12929[] = {Value((-low9_15065)), Value((-4.5)), Value(4.4)}; call(G.ease_267, undefined, t12929, uint32_t(3)); })}; call(G.mix3_265, undefined, t12928, uint32_t(3)); });
(void)f931(c2_15047, Y_15045, N8_15042, bot_15046, x02_15043, SP_15044);
(void)({ const Value t12931 = ({ const Value t12930[] = {f930(rockc_15063, mixc18_15049, L5_15050, air_15058)}; call(css12_15048, undefined, t12930, uint32_t(1)); }); set(c2_15047, NM(27), t12931, SITE(8429)); t12931; });
(void)({ const Value t12932 = c2_15047; invoke(t12932, NM(204), SITE(8430), nullptr, uint32_t(0)); });

if (less(snow2_15061, Value(900.0), 1)) {
{
if (!equal(get(M7_15052, NM(872), SITE(8431)), Value(false))) {
(void)({ Value t12933 = add(get(M7_15052, NM(500), SITE(8432)), Value(420.0)); f933(t12933, 190.0, 1320.0, f930(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc18_15049, L5_15050, air_15058), MISSING, bot_15046, K2_15037, c2_15047, N8_15042, i0_15041, sd_15055, n3_15038, Y_15045, SP_15044, css12_15048, g_15054, x02_15043); });
}
(void)({ Value t12935 = add(get(M7_15052, NM(500), SITE(8433)), Value(190.0)); f933(t12935, 170.0, 1350.0, f930(({ const Value t12934 = get(M7_15052, NM(873), SITE(8434)); truthy(t12934) ? t12934 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc18_15049, L5_15050, air_15058), MISSING, bot_15046, K2_15037, c2_15047, N8_15042, i0_15041, sd_15055, n3_15038, Y_15045, SP_15044, css12_15048, g_15054, x02_15043); });
}
}
if (less(get(R6_15053, NM(227), SITE(8435)), Value((cap5_15062 - 200.0)), 1)) {
{
(void)({ const Value t12936 = c2_15047; invoke(t12936, NM(119), SITE(8436), nullptr, uint32_t(0)); });
(void)({ const Value t12937 = c2_15047; ({ const Value t12938[] = {f929(0.0, x02_15043, SP_15044), element(Y_15045, 0.0)}; invoke(t12937, NM(326), SITE(8437), t12938, uint32_t(2)); }); });
{ double i_15106 = 1.0;
for (; (i_15106 < N8_15042); (i_15106 = (i_15106 + 1.0))) {
(void)({ const Value t12940 = c2_15047; ({ const Value t12941[] = {f929(i_15106, x02_15043, SP_15044), element(Y_15045, i_15106)}; invoke(t12940, NM(276), SITE(8438), t12941, uint32_t(2)); }); });
} }
bool deep4_15105 = less(snow2_15061, Value(1700.0), 0);
{ double i_15107 = (N8_15042 - 1.0);
for (; (i_15107 >= 0.0); (i_15107 = (i_15107 - 1.0))) {
{
double j_15108 = (i0_15041 + i_15107); double l_15109 = f928(Value(({ double t12945 = (cap5_15062 + (170.0 * num(({ const Value t12943[] = {sd_15055, Value((1380.0 + n3_15038)), Value((j_15108 / 5.1))}; call(G.noise_269, undefined, t12943, uint32_t(3)); })))); (t12945 + ((num(({ const Value t12944[] = {sd_15055, Value((1400.0 + n3_15038)), Value(j_15108)}; call(G.hash_268, undefined, t12944, uint32_t(3)); })) - 0.55) * (deep4_15105 ? 160.0 : 420.0))); })), K2_15037, g_15054);
(void)({ const Value t12946 = c2_15047; ({ const Value t12947[] = {f929(i_15107, x02_15043, SP_15044), Value(({ Value t12948 = element(Y_15045, i_15107); Jmax(num(t12948), (deep4_15105 ? l_15109 : Jmin(l_15109, num(add(element(Y_15045, i_15107), Value(30.0)))))); }))}; invoke(t12946, NM(276), SITE(8439), t12947, uint32_t(2)); }); });
}
} }
(void)({ const Value t12949 = c2_15047; invoke(t12949, NM(277), SITE(8440), nullptr, uint32_t(0)); });
(void)({ const Value t12956 = ({ const Value t12950[] = {({ const Value t12951[] = {({ const Value t12952[] = {white2_15064, ({ const Value t12953[] = {({ const Value t12954 = L5_15050; ({ const Value t12955[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t12954, NM(239), SITE(8441), t12955, uint32_t(1)); }); }), get(L5_15050, NM(57), SITE(8442)), air_15058}; call(mixc18_15049, undefined, t12953, uint32_t(3)); }), Value((0.5 * num(get(L5_15050, NM(874), SITE(8443)))))}; call(mixc18_15049, undefined, t12952, uint32_t(3)); }), get(L5_15050, NM(506), SITE(8444)), Value((0.2 * num(get(L5_15050, NM(874), SITE(8445)))))}; call(mixc18_15049, undefined, t12951, uint32_t(3)); }), Value(0.96)}; call(css12_15048, undefined, t12950, uint32_t(2)); }); set(c2_15047, NM(27), t12956, SITE(8446)); t12956; });
(void)({ const Value t12957 = c2_15047; invoke(t12957, NM(204), SITE(8447), nullptr, uint32_t(0)); });
if ((glow4_15066 > 0.002)) {
{
(void)({ const Value t12958 = f932(((0.8 * glow4_15066) * (1.0 - (0.45 * num(air_15058)))), undefined, fire4_15068, line10_15069, c2_15047, css12_15048, K2_15037, g_15054); set(c2_15047, NM(27), t12958, SITE(8448)); t12958; });
(void)({ const Value t12959 = c2_15047; invoke(t12959, NM(204), SITE(8449), nullptr, uint32_t(0)); });
}
}
if ((rimG_15067 > 0.01)) {
{
Value q2_15110 = ({ const Value t12960 = c2_15047; ({ const Value t12961[] = {get(get(K2_15037, NM(488), SITE(8450)), NM(7), SITE(8451)), Value(0.0), get(K2_15037, NM(526), SITE(8452)), Value(0.0)}; invoke(t12960, NM(301), SITE(8453), t12961, uint32_t(4)); }); }); Value col_15111 = ({ const Value t12962[] = {({ const Value t12963 = L5_15050; ({ const Value t12964[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t12963, NM(239), SITE(8454), t12964, uint32_t(1)); }); }), get(L5_15050, NM(57), SITE(8455)), Value((0.25 + (0.5 * num(air_15058))))}; call(mixc18_15049, undefined, t12962, uint32_t(3)); });
{ double i_15112 = 0.0;
for (; (i_15112 <= 8.0); (i_15112 = (i_15112 + 1.0))) {
{
double d2_15113 = (({ double t12969 = ({ Value t12967 = ({ const Value t12966[] = {get(get(K2_15037, NM(488), SITE(8456)), NM(7), SITE(8457)), get(K2_15037, NM(526), SITE(8458)), Value((i_15112 / 8.0))}; call(G.mix3_265, undefined, t12966, uint32_t(3)); }); (num(t12967) - num(get(K2_15037, NM(875), SITE(8459)))); }); (t12969 / ({ Value t12968 = get(K2_15037, NM(526), SITE(8460)); (num(t12968) - num(get(get(K2_15037, NM(488), SITE(8461)), NM(7), SITE(8462)))); })); }) / 0.26);
(void)({ const Value t12970 = q2_15110; ({ const Value t12971[] = {Value((i_15112 / 8.0)), ({ const Value t12972[] = {col_15111, Value((Jmin(0.62, (1.9 * rimG_15067)) * std::exp(((-d2_15113) * d2_15113))))}; call(css12_15048, undefined, t12972, uint32_t(2)); })}; invoke(t12970, NM(45), SITE(8463), t12971, uint32_t(2)); }); });
}
} }
(void)({ const Value t12973 = q2_15110; set(c2_15047, NM(27), t12973, SITE(8464)); t12973; });
(void)({ const Value t12974 = c2_15047; invoke(t12974, NM(204), SITE(8465), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_15066 > 0.002)) {
{
(void)f931(c2_15047, Y_15045, N8_15042, bot_15046, x02_15043, SP_15044);
(void)({ const Value t12975 = f932(((glow4_15066 * 0.27) * (1.0 - (0.5 * num(air_15058)))), undefined, fire4_15068, line10_15069, c2_15047, css12_15048, K2_15037, g_15054); set(c2_15047, NM(27), t12975, SITE(8466)); t12975; });
(void)({ const Value t12976 = c2_15047; invoke(t12976, NM(204), SITE(8467), nullptr, uint32_t(0)); });
}
}
double d_15072 = ({ Value t12979 = get(get(get(K2_15037, NM(544), SITE(8468)), NM(501), SITE(8469)), NM(550), SITE(8470)); (num(t12979) - (num(({ const Value t12977 = world_15051; ({ const Value t12978[] = {get(K2_15037, NM(103), SITE(8471))}; invoke(t12977, NM(669), SITE(8472), t12978, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double hard_15073 = ({ double t12981 = ({ double t12980 = (0.22 + ((0.78 * num(get(L5_15050, NM(501), SITE(8473)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_15072)))))); (t12980 * (0.25 + (0.75 * num(get(L5_15050, NM(502), SITE(8474)))))); }); Jmax(t12981, (0.95 * num(get(L5_15050, NM(870), SITE(8475))))); }); Value dark5_15074 = ({ const Value t12982[] = {({ const Value t12983[] = {get(L5_15050, NM(104), SITE(8476)), get(L5_15050, NM(13), SITE(8477)), Value(0.35)}; call(mixc18_15049, undefined, t12983, uint32_t(3)); }), get(L5_15050, NM(57), SITE(8478)), air_15058}; call(mixc18_15049, undefined, t12982, uint32_t(3)); }); Value S110_15075 = Value(array()); Value G23_15076 = get(R6_15053, NM(359), SITE(8479)); double a2_15077 = (std::floor(((i0_15041 * num(get(row9_15040, NM(482), SITE(8480)))) / num(G23_15076))) - 1.0); double b_15078 = (std::ceil((((i0_15041 + N8_15042) * num(get(row9_15040, NM(482), SITE(8481)))) / num(G23_15076))) + 1.0);
{ double e_15114 = a2_15077;
for (; (e_15114 <= b_15078); (e_15114 = (e_15114 + 1.0))) {
{
Value p_15115 = ({ const Value t12985 = row9_15040; ({ const Value t12986[] = {Value(e_15114)}; invoke(t12985, NM(298), SITE(8482), t12986, uint32_t(1)); }); }); double j_15116 = (Jround(({ Value t12987 = get(p_15115, NM(481), SITE(8483)); (num(t12987) / num(get(row9_15040, NM(482), SITE(8484)))); })) - i0_15041);
if (((j_15116 < (-14.0)) || (j_15116 > (N8_15042 + 14.0)))) {
continue;
}
double py2_15117 = ({ Value t12991 = get(K2_15037, NM(867), SITE(8485)); (num(t12991) - (({ Value t12990 = ({ const Value t12988 = row9_15040; ({ const Value t12989[] = {Value((i0_15041 + j_15116))}; invoke(t12988, NM(81), SITE(8486), t12989, uint32_t(1)); }); }); (num(t12990) - num(get(K2_15037, NM(868), SITE(8487)))); }) * g_15054)); });
(void)({ const Value t12992 = S110_15075; ({ const Value t12993[] = {made(SHAPE(158), {Value(e_15114), Value(j_15116), p_15115, f929(j_15116, x02_15043, SP_15044), Value(py2_15117), Value(Jmax(9.0, ({ double t12995 = ((({ Value t12994 = get(p_15115, NM(140), SITE(8488)); (num(t12994) - num(get(R6_15053, NM(191), SITE(8489)))); }) * g_15054) * 0.8); Jmin(t12995, (num(bot_15046) - py2_15117)); })))})}; invoke(t12992, NM(2), SITE(8490), t12993, uint32_t(1)); }); });
}
} }
(void)({ const Value t12996[] = {Value((-num(({ const Value t12997[] = {K2_15037}; call(G.sunSide_1027, undefined, t12997, uint32_t(1)); })))), Value(function(w934, "", 2, {row9_15040, Value(SP_15044), c2_15047, S110_15075, K2_15037, Value(i0_15041), Value(g_15054), sd_15055, Value(n3_15038), css12_15048, dark5_15074, Value(hard_15073), z_15039, x02_15043, Value(N8_15042), Y_15045}, 2))}; call(G.halves_1028, undefined, t12996, uint32_t(2)); });
if ((less(snow2_15061, Value(2400.0), 0) && less(z_15039, Value(20000.0), 0))) {
{
(void)({ const Value t12998 = c2_15047; invoke(t12998, NM(119), SITE(8491), nullptr, uint32_t(0)); });
for (Walk t12999(S110_15075); t12999.next();) { const Value t13000 = t12999.now(); needObject(t13000); Value e_15149 = get(t13000, NM(472), SITE(8492)); Value p_15150 = get(t13000, NM(124), SITE(8493)); Value px3_15151 = get(t13000, NM(185), SITE(8494)); Value py2_15152 = get(t13000, NM(876), SITE(8495)); Value len3_15153 = get(t13000, NM(85), SITE(8496));
{
double side8_15154 = (less(get(p_15150, NM(568), SITE(8497)), Value(0.5), 0) ? (-1.0) : 1.0); double w_15155 = (({ Value t13001 = ((side8_15154 < 0.0) ? get(p_15150, NM(117), SITE(8498)) : get(p_15150, NM(61), SITE(8499))); (num(t13001) / num(get(row9_15040, NM(482), SITE(8500)))); }) * SP_15044);
{ double q2_15156 = 0.0;
for (; (q2_15156 < 7.0); (q2_15156 = (q2_15156 + 1.0))) {
{
Value r4_15157 = ({ const Value t13003[] = {sd_15055, Value((1460.0 + q2_15156)), e_15149, Value(n3_15038)}; call(G.hash_268, undefined, t13003, uint32_t(4)); }); double o_15158 = ({ double t13004 = ((((num(r4_15157) - 0.42) * w_15155) * 0.5) * side8_15154); (t13004 + (((q2_15156 - 3.0) * w_15155) * 0.1)); }); double k_15159 = Jround(((num(add(px3_15151, Value(o_15158))) - num(x02_15043)) / SP_15044));
if (((k_15159 < 1.0) || (k_15159 > (N8_15042 - 2.0)))) {
continue;
}
Value h22_15160 = ({ const Value t13005[] = {sd_15055, Value((1470.0 + q2_15156)), e_15149, Value(n3_15038)}; call(G.hash_268, undefined, t13005, uint32_t(4)); }); double Y0_15161 = ({ double t13006 = Jmax(num(element(Y_15045, k_15159)), num(py2_15152)); (t13006 + (num(len3_15153) * (0.05 + (0.3 * num(h22_15160))))); }); double l_15162 = (num(len3_15153) * (0.16 + (0.26 * num(r4_15157)))); double a3_15163 = (Jsign((o_15158 + 0.01)) * (0.25 + (0.5 * num(h22_15160)))); double b2_15164 = (0.8 + (1.5 * num(({ const Value t13007[] = {sd_15055, Value((1475.0 + q2_15156)), e_15149, Value(n3_15038)}; call(G.hash_268, undefined, t13007, uint32_t(4)); })))); Value x_15165 = add(px3_15151, Value(o_15158));
(void)({ const Value t13008 = c2_15047; ({ const Value t13009[] = {x_15165, Value(Y0_15161)}; invoke(t13008, NM(326), SITE(8501), t13009, uint32_t(2)); }); });
(void)({ const Value t13010 = c2_15047; ({ const Value t13011[] = {add(add(x_15165, Value(((a3_15163 * l_15162) * 0.45))), Value(b2_15164)), Value((Y0_15161 + (l_15162 * 0.4)))}; invoke(t13010, NM(276), SITE(8502), t13011, uint32_t(2)); }); });
(void)({ const Value t13012 = c2_15047; ({ const Value t13013[] = {add(add(x_15165, Value(((a3_15163 * l_15162) * 0.5))), Value((b2_15164 * 0.3))), Value((Y0_15161 + (l_15162 * 0.62)))}; invoke(t13012, NM(276), SITE(8503), t13013, uint32_t(2)); }); });
(void)({ const Value t13014 = c2_15047; ({ const Value t13015[] = {add(add(x_15165, Value(((a3_15163 * l_15162) * 0.95))), Value((b2_15164 * 0.6))), Value((Y0_15161 + l_15162))}; invoke(t13014, NM(276), SITE(8504), t13015, uint32_t(2)); }); });
(void)({ const Value t13016 = c2_15047; ({ const Value t13017[] = {Value((num(add(x_15165, Value(((a3_15163 * l_15162) * 0.42)))) - (b2_15164 * 0.5))), Value((Y0_15161 + (l_15162 * 0.72)))}; invoke(t13016, NM(276), SITE(8505), t13017, uint32_t(2)); }); });
(void)({ const Value t13018 = c2_15047; ({ const Value t13019[] = {Value((num(add(x_15165, Value(((a3_15163 * l_15162) * 0.2)))) - (b2_15164 * 0.4))), Value((Y0_15161 + (l_15162 * 0.35)))}; invoke(t13018, NM(276), SITE(8506), t13019, uint32_t(2)); }); });
(void)({ const Value t13020 = c2_15047; invoke(t13020, NM(277), SITE(8507), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13022 = ({ const Value t13021[] = {f930(rockc_15063, mixc18_15049, L5_15050, air_15058), Value(0.8)}; call(css12_15048, undefined, t13021, uint32_t(2)); }); set(c2_15047, NM(27), t13022, SITE(8508)); t13022; });
(void)({ const Value t13023 = c2_15047; invoke(t13023, NM(204), SITE(8509), nullptr, uint32_t(0)); });
}
}
if (less(z_15039, Value(12000.0), 0)) {
{
Value w_15166 = ({ const Value t13024 = get(M7_15052, NM(53), SITE(8510)); truthy(t13024) ? t13024 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t13026 = get(M7_15052, NM(500), SITE(8511)); f933(t13026, 150.0, 1500.0, f930((less(snow2_15061, Value(1500.0), 0) ? ({ const Value t13025[] = {w_15166, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc18_15049, undefined, t13025, uint32_t(3)); }) : w_15166), mixc18_15049, L5_15050, air_15058), 0.42, bot_15046, K2_15037, c2_15047, N8_15042, i0_15041, sd_15055, n3_15038, Y_15045, SP_15044, css12_15048, g_15054, x02_15043); });
}
}
(void)({ const Value t13027 = c2_15047; invoke(t13027, NM(119), SITE(8512), nullptr, uint32_t(0)); });
(void)({ const Value t13028 = c2_15047; ({ const Value t13029[] = {f929(0.0, x02_15043, SP_15044), element(Y_15045, 0.0)}; invoke(t13028, NM(326), SITE(8513), t13029, uint32_t(2)); }); });
{ double i_15167 = 1.0;
for (; (i_15167 < N8_15042); (i_15167 = (i_15167 + 1.0))) {
(void)({ const Value t13031 = c2_15047; ({ const Value t13032[] = {f929(i_15167, x02_15043, SP_15044), element(Y_15045, i_15167)}; invoke(t13031, NM(276), SITE(8514), t13032, uint32_t(2)); }); });
} }
(void)({ const Value t13035 = ({ const Value t13033[] = {({ const Value t13034[] = {get(K2_15037, NM(49), SITE(8515)), get(L5_15050, NM(57), SITE(8516)), Value(Jmin(0.9, num(add(air_15058, Value(0.08)))))}; call(mixc18_15049, undefined, t13034, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L5_15050, NM(65), SITE(8517))))))}; call(css12_15048, undefined, t13033, uint32_t(2)); }); set(c2_15047, NM(289), t13035, SITE(8518)); t13035; });
(void)({ const double t13036 = 0.8; set(c2_15047, NM(290), Value(t13036), SITE(8519)); t13036; });
(void)({ const Value t13037 = c2_15047; invoke(t13037, NM(291), SITE(8520), nullptr, uint32_t(0)); });
if (((rimG_15067 > 0.01) && less(get(R6_15053, NM(227), SITE(8521)), Value((cap5_15062 - 200.0)), 1))) {
{
Value q2_15168 = ({ const Value t13038 = c2_15047; ({ const Value t13039[] = {get(get(K2_15037, NM(488), SITE(8522)), NM(7), SITE(8523)), Value(0.0), get(K2_15037, NM(526), SITE(8524)), Value(0.0)}; invoke(t13038, NM(301), SITE(8525), t13039, uint32_t(4)); }); });
{ double i_15169 = 0.0;
for (; (i_15169 <= 6.0); (i_15169 = (i_15169 + 1.0))) {
{
double d2_15170 = (({ double t13044 = ({ Value t13042 = ({ const Value t13041[] = {get(get(K2_15037, NM(488), SITE(8526)), NM(7), SITE(8527)), get(K2_15037, NM(526), SITE(8528)), Value((i_15169 / 6.0))}; call(G.mix3_265, undefined, t13041, uint32_t(3)); }); (num(t13042) - num(get(K2_15037, NM(875), SITE(8529)))); }); (t13044 / ({ Value t13043 = get(K2_15037, NM(526), SITE(8530)); (num(t13043) - num(get(get(K2_15037, NM(488), SITE(8531)), NM(7), SITE(8532)))); })); }) / 0.38);
(void)({ const Value t13045 = q2_15168; ({ const Value t13046[] = {Value((i_15169 / 6.0)), ({ const Value t13047[] = {({ const Value t13048[] = {fire4_15068, get(L5_15050, NM(349), SITE(8533)), Value(0.6)}; call(mixc18_15049, undefined, t13048, uint32_t(3)); }), Value((((2.0 * rimG_15067) * (1.0 - (0.4 * num(air_15058)))) * (0.12 + (0.88 * std::exp(((-d2_15170) * d2_15170))))))}; call(css12_15048, undefined, t13047, uint32_t(2)); })}; invoke(t13045, NM(45), SITE(8534), t13046, uint32_t(2)); }); });
}
} }
(void)({ const Value t13049 = q2_15168; set(c2_15047, NM(289), t13049, SITE(8535)); t13049; });
(void)({ const double t13050 = 1.2; set(c2_15047, NM(290), Value(t13050), SITE(8536)); t13050; });
(void)({ const Value t13051 = c2_15047; invoke(t13051, NM(291), SITE(8537), nullptr, uint32_t(0)); });
}
}
{
double y02_15171 = Jmin(num(bot_15046), ({ double t13052 = f928(Value((num(get(M7_15052, NM(500), SITE(8538))) - 300.0)), K2_15037, g_15054); Jmax(t13052, (num(get(K2_15037, NM(867), SITE(8539))) - 14.0)); })); double y12_15172 = Jmax((y02_15171 + 10.0), num(add(get(K2_15037, NM(867), SITE(8540)), Value(6.0)))); Value q2_15173 = ({ const Value t13053 = c2_15047; ({ const Value t13054[] = {Value(0.0), Value(y02_15171), Value(0.0), Value(y12_15172)}; invoke(t13053, NM(301), SITE(8541), t13054, uint32_t(4)); }); }); double a3_15174 = ({ Value t13057 = ({ const Value t13055[] = {Value(({ double t13056 = (0.1 + (0.5 * num(air_15058))); (t13056 + (0.4 * num(get(get(K2_15037, NM(504), SITE(8542)), NM(612), SITE(8543))))); }))}; call(G.clamp4_264, undefined, t13055, uint32_t(1)); }); (num(t13057) * (less(z_15039, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t13058 = q2_15173; ({ const Value t13059[] = {Value(0.0), ({ const Value t13060[] = {get(L5_15050, NM(57), SITE(8544)), Value(0.0)}; call(css12_15048, undefined, t13060, uint32_t(2)); })}; invoke(t13058, NM(45), SITE(8545), t13059, uint32_t(2)); }); });
(void)({ const Value t13061 = q2_15173; ({ const Value t13062[] = {Value(1.0), ({ const Value t13063[] = {get(L5_15050, NM(57), SITE(8546)), Value(a3_15174)}; call(css12_15048, undefined, t13063, uint32_t(2)); })}; invoke(t13061, NM(45), SITE(8547), t13062, uint32_t(2)); }); });
(void)f931(c2_15047, Y_15045, N8_15042, bot_15046, x02_15043, SP_15044);
(void)({ const Value t13064 = q2_15173; set(c2_15047, NM(27), t13064, SITE(8548)); t13064; });
(void)({ const Value t13065 = c2_15047; invoke(t13065, NM(204), SITE(8549), nullptr, uint32_t(0)); });
}
double day17_15079 = std::floor(num(({ Value t13066 = get(world_15051, NM(576), SITE(8550)); add(t13066, Value((num(get(get(K2_15037, NM(268), SITE(8551)), NM(174), SITE(8552))) / 24.0))); }))); bool calm2_15080 = (({ Value t13068 = ({ const Value t13067[] = {sd_15055, Value(1520.0), Value(day17_15079)}; call(G.hash_268, undefined, t13067, uint32_t(3)); }); less(t13068, Value((less(snow2_15061, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K2_15037, NM(504), SITE(8553)), NM(551), SITE(8554)), Value(0.55), 0));
if (((calm2_15080 && less(get(get(K2_15037, NM(504), SITE(8555)), NM(42), SITE(8556)), Value(1500.0), 1)) && less(z_15039, Value(20000.0), 0))) {
{
double l_15175 = f928(Value(1180.0), K2_15037, g_15054); Value f3_15176 = ({ const Value t13069[] = {get(get(K2_15037, NM(504), SITE(8557)), NM(42), SITE(8558)), Value(1500.0), Value(1720.0)}; call(G.ease_267, undefined, t13069, uint32_t(3)); });
if (less(Value(l_15175), bot_15046, 0)) {
{
(void)({ const Value t13070 = c2_15047; invoke(t13070, NM(119), SITE(8559), nullptr, uint32_t(0)); });
(void)({ const Value t13071 = c2_15047; ({ const Value t13072[] = {f929(0.0, x02_15043, SP_15044), bot_15046}; invoke(t13071, NM(326), SITE(8560), t13072, uint32_t(2)); }); });
{ double i_15177 = 0.0;
for (; (i_15177 < N8_15042); (i_15177 = (i_15177 + 1.0))) {
{
double j_15178 = (i0_15041 + i_15177);
(void)({ const Value t13074 = c2_15047; ({ const Value t13075[] = {f929(i_15177, x02_15043, SP_15044), Value(({ double t13078 = (l_15175 - (1.6 * num(({ const Value t13076[] = {sd_15055, Value((1530.0 + n3_15038)), Value((j_15178 / 3.7))}; call(G.noise_269, undefined, t13076, uint32_t(3)); })))); (t13078 - (2.4 * num(({ const Value t13077[] = {sd_15055, Value((1534.0 + n3_15038)), Value((j_15178 / 13.0))}; call(G.noise_269, undefined, t13077, uint32_t(3)); })))); }))}; invoke(t13074, NM(276), SITE(8561), t13075, uint32_t(2)); }); });
}
} }
(void)({ const Value t13079 = c2_15047; ({ const Value t13080[] = {f929((N8_15042 - 1.0), x02_15043, SP_15044), bot_15046}; invoke(t13079, NM(276), SITE(8562), t13080, uint32_t(2)); }); });
(void)({ const Value t13081 = c2_15047; invoke(t13081, NM(277), SITE(8563), nullptr, uint32_t(0)); });
(void)({ const Value t13085 = ({ const Value t13082[] = {({ const Value t13083[] = {get(L5_15050, NM(57), SITE(8564)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t13084 = (0.18 + (0.5 * num(get(L5_15050, NM(502), SITE(8565))))); (t13084 + (0.1 * num(get(L5_15050, NM(548), SITE(8566))))); }))}; call(mixc18_15049, undefined, t13083, uint32_t(3)); }), Value((0.8 * num(f3_15176)))}; call(css12_15048, undefined, t13082, uint32_t(2)); }); set(c2_15047, NM(27), t13085, SITE(8567)); t13085; });
(void)({ const Value t13086 = c2_15047; invoke(t13086, NM(204), SITE(8568), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L5_15050, NM(577), SITE(8569)), Value(1.0), 0) && less(z_15039, Value(12000.0), 0))) {
{
{ double e_15179 = a2_15077;
for (; (e_15179 <= b_15078); (e_15179 = (e_15179 + 1.0))) {
if (less(({ const Value t13088[] = {sd_15055, Value((1540.0 + n3_15038)), Value(e_15179)}; call(G.hash_268, undefined, t13088, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_15180 = (std::floor(({ double t13092 = ({ double t13090 = (num(({ const Value t13089[] = {sd_15055, Value((1541.0 + n3_15038)), Value(e_15179)}; call(G.hash_268, undefined, t13089, uint32_t(3)); })) * num(G23_15076)); (t13090 / num(get(row9_15040, NM(482), SITE(8570)))); }); (t13092 + ({ double t13091 = (e_15179 * num(G23_15076)); (t13091 / num(get(row9_15040, NM(482), SITE(8571)))); })); })) - i0_15041);
if (((j_15180 < 1.0) || (j_15180 > (N8_15042 - 2.0)))) {
continue;
}
Value q2_15181 = ({ Value t13094 = add(element(Y_15045, j_15180), Value(4.0)); add(t13094, Value((9.0 * num(({ const Value t13093[] = {sd_15055, Value((1542.0 + n3_15038)), Value(e_15179)}; call(G.hash_268, undefined, t13093, uint32_t(3)); }))))); });
if (less(q2_15181, add(get(K2_15037, NM(867), SITE(8572)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t13099 = ({ const Value t13095[] = {get(K2_15037, NM(877), SITE(8573)), Value((0.8 * num(({ const Value t13096 = L5_15050; ({ const Value t13097[] = {({ const Value t13098[] = {sd_15055, Value((1545.0 + n3_15038)), Value(e_15179)}; call(G.hash_268, undefined, t13098, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t13096, NM(220), SITE(8574), t13097, uint32_t(4)); }); }))))}; call(css12_15048, undefined, t13095, uint32_t(2)); }); set(c2_15047, NM(27), t13099, SITE(8575)); t13099; });
(void)({ const Value t13100 = c2_15047; ({ const Value t13101[] = {f929(j_15180, x02_15043, SP_15044), q2_15181, Value(1.3), Value(1.3)}; invoke(t13100, NM(46), SITE(8576), t13101, uint32_t(4)); }); });
if ((less(snow2_15061, Value(1500.0), 0) && less(({ const Value t13102[] = {sd_15055, Value(1543.0), Value(e_15179), Value(n3_15038)}; call(G.hash_268, undefined, t13102, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_15182 = Jmod(num(({ double t13104 = (num(get(K2_15037, NM(507), SITE(8577))) * 0.012); add(Value(t13104), ({ const Value t13103[] = {sd_15055, Value(1544.0), Value(e_15179)}; call(G.hash_268, undefined, t13103, uint32_t(3)); })); })), 1.0); double v_15183 = ((u_15182 < 0.5) ? (u_15182 * 2.0) : (2.0 - (u_15182 * 2.0)));
(void)({ const Value t13106 = ({ const Value t13105[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L5_15050, NM(549), SITE(8578)))))}; call(css12_15048, undefined, t13105, uint32_t(2)); }); set(c2_15047, NM(27), t13106, SITE(8579)); t13106; });
(void)({ const Value t13107 = c2_15047; ({ const Value t13108[] = {add(add(f929(j_15180, x02_15043, SP_15044), Value(12.0)), Value((16.0 * v_15183))), Value((num(add(q2_15181, Value(8.0))) - (9.0 * v_15183))), Value(1.8), Value(1.3)}; invoke(t13107, NM(46), SITE(8580), t13108, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// hose 58067
Value w1017(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value c2_15485 = c.fn->held_()[3]; const Value w_15486 = c.fn->held_()[4]; const Value time_15495 = c.fn->held_()[5]; const Value line10_15489 = c.fn->held_()[6];   
(void)({ Value t14212 = listed({listed({Value((num(x_15496) - 0.4)), Value(0.02)}), listed({Value((num(x_15496) - 0.2)), Value((num(y_15497) - 0.4))}), listed({x_15496, y_15497}), listed({add(x_15496, Value(0.1)), add(y_15497, Value(0.04))})}); f984(t14212, 0.035, ({ const Value t14211[] = {TX(834)}; call(tint4_15488, undefined, t14211, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14214 = ({ const Value t14213[] = {TX(808)}; call(tint4_15488, undefined, t14213, uint32_t(1)); }); set(c2_15485, NM(289), t14214, SITE(9235)); t14214; });
(void)({ const Value t14216 = ({ const Value t14215[] = {Value(0.02), Value((0.9 * num(w_15486)))}; call(G.max3_1890, undefined, t14215, uint32_t(2)); }); set(c2_15485, NM(290), t14216, SITE(9236)); t14216; });
(void)({ const Value t14217 = c2_15485; invoke(t14217, NM(119), SITE(9237), nullptr, uint32_t(0)); });
{ double i_15531 = 0.0;
for (; (i_15531 < 6.0); (i_15531 = (i_15531 + 1.0))) {
{
Value u_15532 = f379(time_15495, 2.2, i_15531, Value(6.0), undefined); Value X_15533 = ({ Value t14219 = add(x_15496, Value(0.12)); add(t14219, Value((num(u_15532) * 1.3))); }); double Y_15534 = ({ Value t14221 = ({ Value t14220 = add(y_15497, Value(0.05)); add(t14220, Value((num(u_15532) * 0.25))); }); (num(t14221) - ((num(u_15532) * num(u_15532)) * 0.8)); });
(void)({ const Value t14222 = c2_15485; ({ const Value t14223[] = {X_15533, Value(Y_15534)}; invoke(t14222, NM(326), SITE(9238), t14223, uint32_t(2)); }); });
(void)({ const Value t14224 = c2_15485; ({ const Value t14225[] = {add(X_15533, Value(0.1)), Value((Y_15534 - 0.02))}; invoke(t14224, NM(276), SITE(9239), t14225, uint32_t(2)); }); });
}
} }
(void)({ const Value t14226 = c2_15485; invoke(t14226, NM(291), SITE(9240), nullptr, uint32_t(0)); });
return undefined;
}
// book 58085
Value w1022(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value it_15498 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
return ({ double t14236 = (num(x_15496) - 0.02); f983(Value(t14236), Value((num(y_15497) - 0.04)), 0.14, 0.18, it_15498, undefined, area6_15491); });
}
// leg3 58641
Value f1084(Value l_15704, Box* c2_15577) { 
(void)({ Value t14944 = c2_15577->v; Value t14945 = get(l_15704, NM(124), SITE(9507)); f1080(t14944, t14945, get(l_15704, NM(4), SITE(9508))); });
return undefined;
}
Value w1084(const Call& c) { (void)c; Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1084(c[0], c2_15577)); }
// edge8 59770
Value f1126(double k_16032, bool fine2_15950, Value al_15993, Value c2_15937, Value line10_15954, double lw_15953) { 
if (!fine2_15950) {
return undefined;
}
(void)({ const double t16501 = (num(al_15993) * 0.7); set(c2_15937, NM(30), Value(t16501), SITE(10560)); t16501; });
(void)({ const Value t16502 = line10_15954; set(c2_15937, NM(289), t16502, SITE(10561)); t16502; });
(void)({ const double t16503 = (lw_15953 * k_16032); set(c2_15937, NM(290), Value(t16503), SITE(10562)); t16503; });
(void)({ const Value t16504 = c2_15937; invoke(t16504, NM(291), SITE(10563), nullptr, uint32_t(0)); });
(void)({ const Value t16505 = al_15993; set(c2_15937, NM(30), t16505, SITE(10564)); t16505; });
return undefined;
}
// function 61717
Value w1192(const Call& c) { (void)c;   const Value k_16635 = c.fn->held_()[0];  Value u_16636 = c[0]; 
return Value(equal(get(u_16636, NM(152), SITE(11666)), k_16635));
}
// function 63659
Value w1301(const Call& c) { (void)c;   const Value i_17235 = c.fn->held_()[0]; const Value ink2_17243 = c.fn->held_()[1]; const Value z_17261 = c.fn->held_()[2];  Value K3_17272 = c[0]; 
return ({ const Value t19853 = f1251(K3_17272, i_17235, ink2_17243, undefined); ({ const Value t19854[] = {z_17261}; call(t19853, undefined, t19854, uint32_t(1)); }); });
}
// function 63754
Value w1326(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_17336 = c.fn->held_()[0]; const Value X_17344 = c.fn->held_()[1]; const double T6_17341 = num(c.fn->held_()[2]); const Value Y_17345 = c.fn->held_()[3];  const Value t20070 = listOf(c[0]); Value a2_17368 = element(t20070, 0.0); Value b_17369 = element(t20070, 1.0); Value e_17370 = element(t20070, 2.0); Value f3_17371 = element(t20070, 3.0); Value deep4_17372 = element(t20070, 4.0); Value j_17373 = c[1]; 
if (less(deep4_17372, Value(2.0), 1)) {
return undefined;
}
{ double v_17374 = 0.0;
for (; (v_17374 < 5.0); (v_17374 = (v_17374 + 1.0))) {
{
double u_17375 = (0.25 + (0.75 * num(({ const Value t20072[] = {j_17373, Value(v_17374), Value(5.0)}; call(G.hash_268, undefined, t20072, uint32_t(3)); })))); double A3_17376 = ({ double t20076 = ({ double t20073 = (num(f3_17371) - num(b_17369)); std::atan2(t20073, (num(e_17370) - num(a2_17368))); }); (t20076 + ({ double t20075 = (truthy(double(i32(v_17374) & i32(1.0))) ? 1.0 : (-1.0)); (t20075 * (0.35 + (0.5 * num(({ const Value t20074[] = {j_17373, Value(v_17374), Value(6.0)}; call(G.hash_268, undefined, t20074, uint32_t(3)); }))))); })); }); double R6_17377 = (0.035 + (0.045 * num(({ const Value t20077[] = {j_17373, Value(v_17374), Value(7.0)}; call(G.hash_268, undefined, t20077, uint32_t(3)); })))); Value p_17378 = add(a2_17368, Value(((num(e_17370) - num(a2_17368)) * u_17375))); Value w2_17379 = add(b_17369, Value(((num(f3_17371) - num(b_17369)) * u_17375)));
(void)({ const Value t20078 = c2_17336; ({ const Value t20079[] = {add(X_17344, Value((num(p_17378) * T6_17341))), Value((num(Y_17345) - (num(w2_17379) * T6_17341)))}; invoke(t20078, NM(326), SITE(12781), t20079, uint32_t(2)); }); });
(void)({ const Value t20080 = c2_17336; ({ const Value t20081[] = {add(X_17344, Value((num(add(p_17378, Value((std::cos(A3_17376) * R6_17377)))) * T6_17341))), Value((num(Y_17345) - (num(add(w2_17379, Value((std::sin(A3_17376) * R6_17377)))) * T6_17341)))}; invoke(t20080, NM(276), SITE(12782), t20081, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 63830
Value w1330(const Call& c) { (void)c;     Value v_17399 = c[0]; 
return Value((num(v_17399) * 0.82));
}
// function 64388
Value w1385(const Call& c) { (void)c;     Value a2_17563 = c[0]; 
return ({ const Value t21034 = a2_17563; ({ const Value t21035[] = {TX(1124), Value(5.0), made(SHAPE(182), {TX(1262)})}; invoke(t21034, NM(1140), SITE(13281), t21035, uint32_t(3)); }); });
}
// function 64694
Value w1436(const Call& c) { (void)c;   const Value S44_17659 = c.fn->held_()[0];  Value a2_17666 = c[0]; 
const Value t21672 = listOf(f1435(S44_17659)); Value p_17667 = element(t21672, 0.0); Value q2_17668 = element(t21672, 1.0);
return ({ const Value t21673 = a2_17666; ({ const Value t21674[] = {p_17667, ({ const Value t21675 = S44_17659; ({ const Value t21676[] = {Value(5.0), Value(10.0)}; invoke(t21675, NM(126), SITE(13722), t21676, uint32_t(2)); }); }), made(SHAPE(182), {q2_17668})}; invoke(t21673, NM(1140), SITE(13723), t21674, uint32_t(3)); }); });
}
// function 64970
static Sleeper g1488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17768 = c[0]; 
Value a2_17769 = ({ const Value t22256 = S44_17768; ({ const Value t22257[] = {TX(1121), ({ const Value t22258 = S44_17768; ({ const Value t22259[] = {TX(13), TX(9)}; invoke(t22258, NM(1137), SITE(14143), t22259, uint32_t(2)); }); })}; invoke(t22256, NM(1138), SITE(14144), t22257, uint32_t(2)); }); });
(void)({ const Value t22260 = TX(1498); set(a2_17769, NM(84), t22260, SITE(14145)); t22260; });
(void)({ const Value t22262 = ({ const Value t22261 = TX(1378); set(a2_17769, NM(361), t22261, SITE(14146)); t22261; }); set(a2_17769, NM(698), t22262, SITE(14147)); t22262; });
(void)(co_await Each{({ const Value t22263 = a2_17769; ({ const Value t22264[] = {get(S44_17768, NM(7), SITE(14148)), get(S44_17768, NM(522), SITE(14149)), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t22263, NM(1136), SITE(14150), t22264, uint32_t(3)); }); })});
Value b_17770 = ({ const Value t22265 = S44_17768; ({ const Value t22266[] = {TX(1134)}; invoke(t22265, NM(1138), SITE(14151), t22266, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22267 = b_17770; ({ const Value t22268[] = {add(get(S44_17768, NM(7), SITE(14152)), Value(1.0)), get(S44_17768, NM(522), SITE(14153))}; invoke(t22267, NM(1136), SITE(14154), t22268, uint32_t(2)); }); })});
(void)({ const double t22269 = 1.0; set(a2_17769, NM(370), Value(t22269), SITE(14155)); t22269; });
(void)({ const double t22270 = (-1.0); set(b_17770, NM(370), Value(t22270), SITE(14156)); t22270; });
(void)(co_await Each{({ const Value t22271 = b_17770; ({ const Value t22272[] = {TX(928), Value(2.0)}; invoke(t22271, NM(1140), SITE(14157), t22272, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22273 = b_17770; ({ const Value t22274[] = {TX(1445), Value(3.0)}; invoke(t22273, NM(1140), SITE(14158), t22274, uint32_t(2)); }); })});
(void)({ const Value t22275 = S44_17768; ({ const Value t22276[] = {TX(1408), Value((-24.0)), b_17770}; invoke(t22275, NM(1122), SITE(14159), t22276, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22277 = b_17770; ({ const Value t22278[] = {TX(1378), Value(1.5), made(SHAPE(182), {TX(1499)})}; invoke(t22277, NM(1140), SITE(14160), t22278, uint32_t(3)); }); })});
Value hi_17771 = (equal(get(get(S44_17768, NM(1093), SITE(14161)), NM(200), SITE(14162)), TX(1276)) ? TX(1264) : TX(1483));
(void)(co_await Each{({ const Value t22279 = S44_17768; ({ const Value t22280[] = {({ const Value t22281 = a2_17769; ({ const Value t22282[] = {hi_17771, Value(2.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22281, NM(1140), SITE(14163), t22282, uint32_t(3)); }); }), ({ const Value t22283 = b_17770; ({ const Value t22284[] = {hi_17771, Value(2.0)}; invoke(t22283, NM(1140), SITE(14164), t22284, uint32_t(2)); }); })}; invoke(t22279, NM(292), SITE(14165), t22280, uint32_t(2)); }); })});
(void)({ const Value t22285 = S44_17768; ({ const Value t22286[] = {({ const Value t22287 = b_17770; invoke(t22287, NM(143), SITE(14166), nullptr, uint32_t(0)); })}; invoke(t22285, NM(453), SITE(14167), t22286, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22288 = a2_17769; ({ const Value t22289[] = {Value(0.0), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t22288, NM(143), SITE(14168), t22289, uint32_t(2)); }); })});
co_return undefined;
}
Value w1488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66762
Value w1705(const Call& c) { (void)c;   const Value S44_18269 = c.fn->held_()[0];  Value __18272 = c[0]; Value i_18273 = c[1]; 
Value a2_18274 = ({ const Value t26005 = S44_18269; ({ const Value t26006[] = {({ const Value t26007 = S44_18269; ({ const Value t26008[] = {TX(1345), TX(1121), TX(1171), TX(1345), TX(1168)}; invoke(t26007, NM(1137), SITE(16651), t26008, uint32_t(5)); }); }), TX(13)}; invoke(t26005, NM(1138), SITE(16652), t26006, uint32_t(2)); }); });
(void)({ const Value t26009 = a2_18274; const Value t26011 = get(t26009, NM(7), SITE(16653)); const double t26012 = (num(t26011) - num(i_18273)); set(t26009, NM(7), Value(t26012), SITE(16654)); t26012; });
return a2_18274;
}
// function 67102
static Sleeper g1750(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18390 = c[0]; 
Value a2_18391 = ({ const Value t26774 = S44_18390; ({ const Value t26775[] = {TX(1345), TX(13)}; invoke(t26774, NM(1138), SITE(17152), t26775, uint32_t(2)); }); }); Value b_18392 = ({ const Value t26776 = S44_18390; ({ const Value t26777[] = {TX(1122), TX(13)}; invoke(t26776, NM(1138), SITE(17153), t26777, uint32_t(2)); }); });
(void)({ const double t26778 = 0.0; set(b_18392, NM(895), Value(t26778), SITE(17154)); t26778; });
(void)({ const double t26779 = 0.0; set(b_18392, NM(911), Value(t26779), SITE(17155)); t26779; });
(void)(co_await Each{({ const Value t26780 = S44_18390; ({ const Value t26781[] = {({ const Value t26782 = a2_18391; ({ const Value t26783[] = {Value((num(get(S44_18390, NM(7), SITE(17156))) - 0.7)), get(S44_18390, NM(522), SITE(17157))}; invoke(t26782, NM(1136), SITE(17158), t26783, uint32_t(2)); }); }), ({ const Value t26784 = b_18392; ({ const Value t26785[] = {get(S44_18390, NM(7), SITE(17159)), get(S44_18390, NM(522), SITE(17160))}; invoke(t26784, NM(1136), SITE(17161), t26785, uint32_t(2)); }); })}; invoke(t26780, NM(292), SITE(17162), t26781, uint32_t(2)); }); })});
Value c2_18393 = ({ const Value t26786 = S44_18390; ({ const Value t26787[] = {TX(1500), get(S44_18390, NM(7), SITE(17163)), add(get(S44_18390, NM(522), SITE(17164)), Value(0.03))}; invoke(t26786, NM(411), SITE(17165), t26787, uint32_t(3)); }); });
(void)({ const double t26788 = 1.0; set(b_18392, NM(370), Value(t26788), SITE(17166)); t26788; });
(void)({ const Value t26790 = ({ const Value t26789 = TX(1323); set(b_18392, NM(361), t26789, SITE(17167)); t26789; }); set(b_18392, NM(698), t26790, SITE(17168)); t26790; });
(void)({ const Value t26791 = TX(1684); set(b_18392, NM(902), t26791, SITE(17169)); t26791; });
{ double i_18394 = 0.0;
for (; (i_18394 < 5.0); (i_18394 = (i_18394 + 1.0))) {
{
(void)({ const Value t26793 = S44_18390; ({ const Value t26794[] = {TX(1685), Value((-26.0)), a2_18391}; invoke(t26793, NM(1122), SITE(17170), t26794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26795 = a2_18391; ({ const Value t26796[] = {TX(1141), ({ const Value t26797 = S44_18390; ({ const Value t26798[] = {Value(4.0), Value(7.0)}; invoke(t26797, NM(126), SITE(17171), t26798, uint32_t(2)); }); }), made(SHAPE(273), {Value(1.0)})}; invoke(t26795, NM(1140), SITE(17172), t26796, uint32_t(3)); }); })});
if ((i_18394 == 3.0)) {
{
(void)(co_await Each{({ const Value t26799 = a2_18391; ({ const Value t26800[] = {TX(1385), Value(1.6)}; invoke(t26799, NM(1140), SITE(17173), t26800, uint32_t(2)); }); })});
(void)({ const double t26801 = 1.0; set(b_18392, NM(911), Value(t26801), SITE(17174)); t26801; });
}
}
}
} }
(void)({ const double t26802 = 0.0; set(b_18392, NM(698), Value(t26802), SITE(17175)); t26802; });
(void)({ const Value t26803 = TX(509); set(b_18392, NM(361), t26803, SITE(17176)); t26803; });
(void)({ const bool t26804 = true; set(c2_18393, NM(1144), Value(t26804), SITE(17177)); t26804; });
(void)(co_await Each{({ const Value t26805 = b_18392; ({ const Value t26806[] = {TX(1445), Value(3.0)}; invoke(t26805, NM(1140), SITE(17178), t26806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26807 = S44_18390; ({ const Value t26808[] = {({ const Value t26809 = a2_18391; ({ const Value t26810[] = {TX(1240), Value(2.0)}; invoke(t26809, NM(1140), SITE(17179), t26810, uint32_t(2)); }); }), ({ const Value t26811 = b_18392; ({ const Value t26812[] = {TX(1385), Value(2.0)}; invoke(t26811, NM(1140), SITE(17180), t26812, uint32_t(2)); }); })}; invoke(t26807, NM(292), SITE(17181), t26808, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26813 = S44_18390; ({ const Value t26814[] = {({ const Value t26815 = a2_18391; ({ const Value t26816[] = {Value((-1.0))}; invoke(t26815, NM(143), SITE(17182), t26816, uint32_t(1)); }); }), ({ const Value t26817 = b_18392; ({ const Value t26818[] = {Value((-1.0))}; invoke(t26817, NM(143), SITE(17183), t26818, uint32_t(1)); }); })}; invoke(t26813, NM(292), SITE(17184), t26814, uint32_t(2)); }); })});
co_return undefined;
}
Value w1750(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1750(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67599
Value w1807(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18571 = c[0]; 
return ({ const Value t27912 = a2_18571; ({ const Value t27913[] = {Value((-1.0)), G.slow2_2167}; invoke(t27912, NM(143), SITE(17871), t27913, uint32_t(2)); }); });
}
// function 69247
static Sleeper g1865(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18775 = c.fn->held_()[0]; const Value c2_18778 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29160 = S44_18775; ({ const Value t29161[] = {Value(3.0)}; invoke(t29160, NM(1079), SITE(18698), t29161, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29162 = c2_18778; ({ const Value t29163[] = {TX(1399), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t29162, NM(1140), SITE(18699), t29163, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29164 = c2_18778; ({ const Value t29165[] = {TX(1417), Value(4.0)}; invoke(t29164, NM(1140), SITE(18700), t29165, uint32_t(2)); }); })});
co_return undefined;
}
Value w1865(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1865(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at19 69587
Value f1920(Value q2_18938, Value X_18933, Box* x_18909, Box* z_18910, Value Z7_18934) { Globals& G = *now_; 
return (less(({ const Value t29797[] = {Value((num(X_18933) - num(x_18909->v)))}; call(G.abs7_2192, undefined, t29797, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t29791[] = {z_18910->v, Z7_18934}; call(G.max8_2194, undefined, t29791, uint32_t(2)); }) : ({ Value t29796 = z_18910->v; add(t29796, Value(({ double t29795 = (num(Z7_18934) - num(z_18910->v)); (t29795 * num(({ const Value t29792[] = {Value(1.0), ({ const Value t29793[] = {Value(0.0), Value(({ double t29794 = (num(q2_18938) - num(x_18909->v)); (t29794 / (num(X_18933) - num(x_18909->v))); }))}; call(G.max8_2194, undefined, t29793, uint32_t(2)); })}; call(G.min8_2193, undefined, t29792, uint32_t(2)); }))); }))); }));
}
// function 79125
Value w2077(const Call& c) { (void)c;   Box* flag3_20634 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20647 = c[0]; 
return Value((truthy(element(q2_20647, flag3_20634->v)) ? 1.0 : 0.0));
}
// function 79286
Value w2094(const Call& c) { (void)c;   const Value c2_20678 = c.fn->held_()[0];  Value p_20737 = c[0]; Value i_20738 = c[1]; 
return ({ const Value t33675 = c2_20678; const Value t33676 = element(t33675, (truthy(i_20738) ? TX(257) : TX(258))); ({ const Value t33677[] = {element(p_20737, 0.0), element(p_20737, 1.0)}; call(t33676, t33675, t33677, uint32_t(2)); }); });
}
// fill 79546
Value f2116(Value col_20977, double al_20978, Value fn_20979, Value c2_20909, Value l_20942, Value css12_20910, Value tone3_20927, Value z_20906) { Globals& G = *now_; 
if ((al_20978 < 0.015)) {
return undefined;
}
(void)({ const Value t33890 = c2_20909; invoke(t33890, NM(119), SITE(21755), nullptr, uint32_t(0)); });
for (Walk t33891(l_20942); t33891.next();) { Value q2_20980 = t33891.now();
(void)({ Arr* t33892 = array(1); spread(t33892, q2_20980); const Value t33892r = call(fn_20979, undefined, t33892->a, uint32_t(t33892->n)); keep(t33892); t33892r; });
}
(void)({ const Value t33896 = ({ const Value t33893[] = {({ const Value t33894[] = {z_20906, col_20977}; call(tone3_20927, undefined, t33894, uint32_t(2)); }), ({ const Value t33895[] = {Value(al_20978)}; call(G.clamp4_264, undefined, t33895, uint32_t(1)); })}; call(css12_20910, undefined, t33893, uint32_t(2)); }); set(c2_20909, NM(27), t33896, SITE(21756)); t33896; });
(void)({ const Value t33897 = c2_20909; invoke(t33897, NM(204), SITE(21757), nullptr, uint32_t(0)); });
return undefined;
}
// function 80971
Value w2247(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21695 = c.fn->held_()[0]; const Value own__21693 = c.fn->held_()[1]; const Value az_21632 = c.fn->held_()[2]; const Value angle_21626 = c.fn->held_()[3]; const double D11_21625 = num(c.fn->held_()[4]);  Value x_21852 = c[0]; Value ve_21853 = c[1]; 
(void)f2243(x_21852, one11_21695, 0.0, own__21693, az_21632, angle_21626, D11_21625);
return ({ Arr* t35489 = array(1); spread(t35489, f2244(0.0, ({ const Value t35490[] = {ve_21853, Value(0.3), Value(45.0)}; call(G.clamp4_264, undefined, t35490, uint32_t(3)); }), one11_21695)); const Value t35489r = call(G.rgb7_2588, undefined, t35489->a, uint32_t(t35489->n)); keep(t35489); t35489r; });
}
// function 84296
Value w2405(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39707 = c2_22158->v; invoke(t39707, NM(204), SITE(25249), nullptr, uint32_t(0)); });
}
// step5 84374
double f2414(double i_23517, Value l_23499) { 
return Jmin(5.0, std::ceil(((num(element(l_23499, (i_23517 + 3.0))) - 28.0) / 4.4)));
}
// function 84543
Value w2436(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23637 = c.fn->held_()[1]; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22161 = c.fn->held_()[5]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_23658 = c[0]; 
return ({ const Value t40587[] = {({ const Value t40588[] = {({ Value t40591 = get(i_23637, NM(522), SITE(25759)); f2611(t40591, ({ const Value t40589 = L5_22216->v; ({ const Value t40590[] = {q2_23658}; invoke(t40589, NM(624), SITE(25760), t40590, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186); }), get(L5_22216->v, NM(104), SITE(25761)), Value((0.5 * (1.0 - num(get(L5_22216->v, NM(502), SITE(25762))))))}; call(G.mixc3_2577, undefined, t40588, uint32_t(3)); })}; call(G.css2_2576, undefined, t40587, uint32_t(1)); });
}
// fill 85108
Value f2458(Value o_23859, Value a2_23860, Box* tone3_22259, Value z_23844, Box* L5_22216, Box* ground8_22252, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; if (missing(a2_23860)) a2_23860 = Value(1.0); 
return ({ const Value t41010[] = {({ const Value t41011[] = {f2611(z_23844, ({ const Value t41012 = L5_22216->v; ({ const Value t41013[] = {o_23859}; invoke(t41012, NM(193), SITE(25996), t41013, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(25997)), Value((0.35 * num(get(L5_22216->v, NM(65), SITE(25998)))))}; call(G.mixc3_2577, undefined, t41011, uint32_t(3)); }), a2_23860}; call(G.css2_2576, undefined, t41010, uint32_t(2)); });
}
Value w2458(const Call& c) { (void)c; Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23844 = c.fn->held_()[1]; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22161 = c.fn->held_()[5]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2458(c[0], c[1], tone3_22259, z_23844, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); }
// base11 85881
double f2521(Value X_24242, Value world_22160, Value a2_24214) { 
return ({ double t41962 = Jround(num(({ const Value t41960 = world_22160; ({ const Value t41961[] = {a2_24214}; invoke(t41960, NM(42), SITE(26551), t41961, uint32_t(1)); }); }))); (t41962 + (0.05 * (num(X_24242) - num(a2_24214)))); });
}
// on14 86094
bool f2533(Value X_24360, double pad3_24361, Box* PX_22194, Value z_24354, Value box11_22159, Box* right2_22193, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171) { if (missing(pad3_24361)) pad3_24361 = 60.0; 
Value x_24362 = f2590(X_24360, z_24354, carX_22189, s2_22181, f3_22179, dz_22171);
return (less(x_24362, Value((num(get(box11_22159, NM(7), SITE(26757))) - pad3_24361)), 1) && less(x_24362, add(right2_22193->v, Value(pad3_24361)), 0));
}
// lum2 86097
Value f2534(Value X_24363, Box* L5_22216, Value hot4_24352) { Globals& G = *now_; 
return ({ const Value t42276[] = {Value(({ double t42278 = (0.55 + (0.45 * (1.0 - num(get(L5_22216->v, NM(549), SITE(26758)))))); (t42278 + (0.45 * num(({ const Value t42277[] = {X_24363}; call(hot4_24352, undefined, t42277, uint32_t(1)); })))); }))}; call(G.clamp4_264, undefined, t42276, uint32_t(1)); });
}
// function 82870
Value w2652(const Call& c) { (void)c;   Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24991 = c[0]; 
return ({ const Value t43549 = get(element(RG_22172->v, q2_24991), NM(699), SITE(27525)); !truthy(t43549) ? t43549 : get(element(RG_22172->v, q2_24991), NM(676), SITE(27526)); });
}
// function 86405
Value w2701(const Call& c) { (void)c;   Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_25234 = c.fn->held_()[1]; const Value laneZ2_22426 = c.fn->held_()[2]; const Value world_22160 = c.fn->held_()[3]; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22159 = c.fn->held_()[7]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_22165 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_22224 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_22223 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT11_22219 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_22222 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st6_22161 = c.fn->held_()[28]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye5_22187 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_22264 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_22162 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* LIT6_22301 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* facing_22203 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* w_22163 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return f2545(o_25234, f2699(o_25234, world_22160), undefined, world_22160, f3_22179, dz_22171, PX_22194, box11_22159, right2_22193, PY_22195, vel_22167, headlamp_22433, glare2_22233, thick_22235, c2_22158, L5_22216, time_22173, own9_22166, mo_22165, veh_22431, carX_22189, s2_22181, yh_22191, H0_22188, need3_22224, bore2_22223, SOFT11_22219, onGround_22222, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, land2_22176, v_22168, k_22178, bot_22192, X0_22294, X1_22295, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, near14_22310, clearOf_22317, kit__22266, eye5_22187, note2_22264, rests_22162, LIT6_22301, facing_22203, w_22163);
}
// flush2 90521
Value f2819(Value top3_25925, Value c2_25915, Value low9_25926, Value css12_25916, Value K2_25908, double z_25922, Value L5_25918, Value mixc18_25917, Value wet7_25924, Value sd_25921, double m3_25923) { Globals& G = *now_; 
if (less(lengthOf(top3_25925, SITE(28651)), Value(3.0), 1)) {
{

(void)f2820(MISSING, c2_25915, top3_25925, low9_25926);
(void)({ const Value t45128 = ({ const Value t45122[] = {({ const Value t45123 = K2_25908; ({ const Value t45124[] = {Value(z_25922), ({ const Value t45125 = L5_25918; ({ const Value t45126[] = {({ const Value t45127[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_25924}; call(mixc18_25917, undefined, t45127, uint32_t(3)); })}; invoke(t45125, NM(193), SITE(28652), t45126, uint32_t(1)); }); })}; invoke(t45123, NM(372), SITE(28653), t45124, uint32_t(2)); }); })}; call(css12_25916, undefined, t45122, uint32_t(1)); }); set(c2_25915, NM(27), t45128, SITE(28654)); t45128; });
(void)({ const Value t45129 = c2_25915; invoke(t45129, NM(204), SITE(28655), nullptr, uint32_t(0)); });
(void)({ const Value t45130 = c2_25915; invoke(t45130, NM(119), SITE(28656), nullptr, uint32_t(0)); });
(void)({ const Value t45131 = top3_25925; ({ const Value t45132[] = {Value(function(w2822, "", 2, {c2_25915}, 2))}; invoke(t45131, NM(21), SITE(28657), t45132, uint32_t(1)); }); });
{ double i_25939 = (num(lengthOf(top3_25925, SITE(28658))) - 1.0);
for (; (i_25939 >= 0.0); (i_25939 = (i_25939 - 1.0))) {
(void)({ const Value t45134 = c2_25915; ({ const Value t45135[] = {element(element(top3_25925, i_25939), 0.0), ({ Value t45138 = element(element(top3_25925, i_25939), 1.0); add(t45138, Value(({ double t45137 = ((0.1 + (0.22 * num(({ const Value t45136[] = {sd_25921, Value(1812.0), Value(Jround((num(element(element(top3_25925, i_25939), 2.0)) / 3.0)))}; call(G.hash_268, undefined, t45136, uint32_t(3)); })))) * m3_25923); (t45137 * num(element(element(top3_25925, i_25939), 3.0))); }))); })}; invoke(t45134, NM(276), SITE(28659), t45135, uint32_t(2)); }); });
} }
(void)({ const Value t45139 = c2_25915; invoke(t45139, NM(277), SITE(28660), nullptr, uint32_t(0)); });
(void)({ const Value t45144 = ({ const Value t45140[] = {({ const Value t45141[] = {({ const Value t45142 = L5_25918; ({ const Value t45143[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t45142, NM(193), SITE(28661), t45143, uint32_t(1)); }); }), get(L5_25918, NM(104), SITE(28662)), Value(0.25)}; call(mixc18_25917, undefined, t45141, uint32_t(3)); })}; call(css12_25916, undefined, t45140, uint32_t(1)); }); set(c2_25915, NM(27), t45144, SITE(28663)); t45144; });
(void)({ const Value t45145 = c2_25915; invoke(t45145, NM(204), SITE(28664), nullptr, uint32_t(0)); });
(void)({ const Value t45146 = c2_25915; invoke(t45146, NM(119), SITE(28665), nullptr, uint32_t(0)); });
(void)({ const Value t45147 = top3_25925; ({ const Value t45148[] = {Value(function(w2823, "", 2, {c2_25915}, 2))}; invoke(t45147, NM(21), SITE(28666), t45148, uint32_t(1)); }); });
(void)({ const Value t45150 = ({ const Value t45149[] = {get(K2_25908, NM(49), SITE(28667)), Value(0.5)}; call(css12_25916, undefined, t45149, uint32_t(2)); }); set(c2_25915, NM(289), t45150, SITE(28668)); t45150; });
(void)({ const double t45151 = 0.9; set(c2_25915, NM(290), Value(t45151), SITE(28669)); t45151; });
(void)({ const Value t45152 = c2_25915; invoke(t45152, NM(291), SITE(28670), nullptr, uint32_t(0)); });
if (less(wet7_25924, Value(0.1), 1)) {
{
(void)({ const Value t45155 = ({ const Value t45153[] = {({ const Value t45154[] = {get(L5_25918, NM(506), SITE(28671)), G.WHITE11_2840, Value(0.2)}; call(mixc18_25917, undefined, t45154, uint32_t(3)); }), Value((0.4 * num(wet7_25924)))}; call(css12_25916, undefined, t45153, uint32_t(2)); }); set(c2_25915, NM(27), t45155, SITE(28672)); t45155; });
{ double i_25942 = 1.0;
for (; ({ double t45157 = i_25942; (t45157 < (num(lengthOf(top3_25925, SITE(28673))) - 1.0)); }); (void)(i_25942 = (i_25942 + 2.0))) {
(void)({ const Value t45158 = c2_25915; ({ const Value t45159[] = {({ Value t45160 = element(element(top3_25925, i_25942), 0.0); add(t45160, Value(Jmod((num(get(K2_25908, NM(507), SITE(28674))) * 14.0), 20.0))); }), ({ const Value t45161[] = {element(element(top3_25925, i_25942), 1.0), element(element(low9_25926, i_25942), 1.0), Value((0.3 + (0.5 * num(({ const Value t45162[] = {Value(i_25942), Value(9.0)}; call(G.hash_268, undefined, t45162, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t45161, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t45158, NM(46), SITE(28675), t45159, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t45164 = ({ const double t45163 = 0.0; set(low9_25926, NM(82), Value(t45163), SITE(28676)); t45163; }); set(top3_25925, NM(82), Value(t45164), SITE(28677)); t45164; });
return undefined;
}
// function 91906
Value w2843(const Call& c) { Globals& G = *now_; (void)c;   const Value w_26093 = c.fn->held_()[0]; const double bare6_26090 = num(c.fn->held_()[1]);  Value v_26094 = c[0]; Value i_26095 = c[1]; 
return ({ const Value t45585[] = {v_26094, element(w_26093, i_26095), Value(bare6_26090)}; call(G.mix3_265, undefined, t45585, uint32_t(3)); });
}
// granite 92055
Value f2861(Value K2_26244, Value n3_26245, Value z_26246, Value i0_26247, Value N8_26248, Value x02_26249, Value dx_26250) { Globals& G = *now_; 
const Value t45829 = K2_26244; needObject(t45829); Value c2_26251 = get(t45829, NM(186), SITE(29059)); Value css12_26252 = get(t45829, NM(479), SITE(29060)); Value mixc18_26253 = get(t45829, NM(480), SITE(29061)); Value L5_26254 = get(t45829, NM(207), SITE(29062)); Value sd_26255 = get(get(K2_26244, NM(515), SITE(29063)), NM(516), SITE(29064)); double G23_26256 = (num(z_26246) * 0.34); double m3_26257 = ({ Value t45830 = get(K2_26244, NM(116), SITE(29065)); (num(t45830) / num(add(z_26246, get(K2_26244, NM(517), SITE(29066))))); }); Value on14_26258 = ({ const Value t45831[] = {K2_26244, TX(2101)}; call(G.share3_2915, undefined, t45831, uint32_t(2)); }); double a2_26259 = (std::floor(((num(i0_26247) * num(dx_26250)) / G23_26256)) - 1.0); double b_26260 = (std::ceil(((num(add(i0_26247, N8_26248)) * num(dx_26250)) / G23_26256)) + 1.0); Value base11_26261 = ({ const Value t45832 = K2_26244; ({ const Value t45833[] = {z_26246, ({ const Value t45834 = K2_26244; ({ const Value t45835[] = {({ const Value t45836 = L5_26254; ({ const Value t45837[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t45836, NM(193), SITE(29067), t45837, uint32_t(1)); }); }), Value(0.5)}; invoke(t45834, NM(512), SITE(29068), t45835, uint32_t(2)); }); })}; invoke(t45832, NM(372), SITE(29069), t45833, uint32_t(2)); }); }); Value dark5_26262 = ({ const Value t45838[] = {base11_26261, get(L5_26254, NM(104), SITE(29070)), Value(0.45)}; call(mixc18_26253, undefined, t45838, uint32_t(3)); }); Value sun_26263 = ({ const Value t45839[] = {K2_26244}; call(G.sunSide_1027, undefined, t45839, uint32_t(1)); });
{ Box* g_26264 = box(Value(a2_26259));
for (bool t45840 = false;; t45840 = true) { if (t45840) { g_26264 = box(g_26264->v); (g_26264->v = Value((num(g_26264->v) + 1.0)));
 } if (!less(g_26264->v, Value(b_26260), 2)) break;
{

if (less(f2862(0.0, sd_26255, g_26264, n3_26245), Value(0.5), 1)) {
continue;
}
double X_26266 = (num(({ Value t45841 = add(g_26264->v, Value(0.2)); add(t45841, Value((0.6 * num(f2862(1.0, sd_26255, g_26264, n3_26245))))); })) * G23_26256);
if (less(({ const Value t45842[] = {Value(X_26266)}; call(on14_26258, undefined, t45842, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_26267 = add(({ const Value t45843 = K2_26244; ({ const Value t45844[] = {({ const Value t45845 = get(K2_26244, NM(104), SITE(29071)); ({ const Value t45846[] = {Value(X_26266), z_26246}; invoke(t45845, NM(81), SITE(29072), t45846, uint32_t(2)); }); }), z_26246}; invoke(t45843, NM(524), SITE(29073), t45844, uint32_t(2)); }); }), Value(2.0)); Value x_26268 = ({ const Value t45847 = K2_26244; ({ const Value t45848[] = {Value(X_26266), z_26246}; invoke(t45847, NM(523), SITE(29074), t45848, uint32_t(2)); }); }); double w_26269 = ((num(z_26246) * (0.07 + (0.1 * num(f2862(2.0, sd_26255, g_26264, n3_26245))))) * m3_26257); double h4_26270 = (w_26269 * (0.24 + (0.3 * num(f2862(3.0, sd_26255, g_26264, n3_26245))))); double k_26271 = 9.0;
if (((({ Value t45849 = add(x_26268, Value(w_26269)); less(t45849, get(get(K2_26244, NM(488), SITE(29075)), NM(7), SITE(29076)), 0); }) || ({ double t45850 = (num(x_26268) - w_26269); less(Value(t45850), get(K2_26244, NM(526), SITE(29077)), 1); })) || (w_26269 < 5.0))) {
continue;
}
Value l_26272 = Value(array());
{ double e_26274 = 0.0;
for (; (e_26274 < k_26271); (e_26274 = (e_26274 + 1.0))) {
{
double u_26275 = ((((e_26274 + 0.5) / k_26271) * 2.0) - 1.0); double up6_26276 = (std::sqrt((1.0 - (u_26275 * u_26275))) * (0.5 + (0.5 * num(({ const Value t45852[] = {sd_26255, g_26264->v, Value(e_26274), n3_26245}; call(G.hash_268, undefined, t45852, uint32_t(4)); })))));
{ double q2_26277 = 0.0;
for (; (q2_26277 < 2.0); (q2_26277 = (q2_26277 + 1.0))) {
(void)({ const Value t45854 = l_26272; ({ const Value t45855[] = {listed({add(x_26268, Value(((u_26275 * w_26269) * 0.9))), Value((num(y02_26267) - ((h4_26270 * up6_26276) * (truthy(q2_26277) ? 0.42 : 0.86)))), Value((w_26269 * (0.13 + (0.1 * num(({ const Value t45856[] = {sd_26255, g_26264->v, Value(({ double t45857 = e_26274; (t45857 + (20.0 * q2_26277)); }))}; call(G.hash_268, undefined, t45856, uint32_t(3)); })))))), Value((h4_26270 * (0.2 + (0.16 * num(({ const Value t45858[] = {sd_26255, g_26264->v, Value(({ double t45859 = (e_26274 + 50.0); (t45859 + q2_26277); }))}; call(G.hash_268, undefined, t45858, uint32_t(3)); }))))))})}; invoke(t45854, NM(2), SITE(29078), t45855, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t45860 = l_26272; ({ const Value t45861[] = {Value(function(w2863, "", 2, {}, 2))}; invoke(t45860, NM(78), SITE(29079), t45861, uint32_t(1)); }); });
for (Walk t45862(l_26272); t45862.next();) { const Value t45863 = listOf(t45862.now()); Value cx_26280 = element(t45863, 0.0); Value cy_26281 = element(t45863, 1.0); Value rx_26282 = element(t45863, 2.0); Value ry_26283 = element(t45863, 3.0);
{
(void)({ const Value t45864 = c2_26251; invoke(t45864, NM(119), SITE(29080), nullptr, uint32_t(0)); });
(void)({ const Value t45865 = c2_26251; ({ const Value t45866[] = {cx_26280, cy_26281, rx_26282, ry_26283, Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t45865, NM(324), SITE(29081), t45866, uint32_t(7)); }); });
(void)({ const Value t45867 = c2_26251; ({ const Value t45868[] = {Value((num(cx_26280) - num(rx_26282))), cy_26281, Value((2.0 * num(rx_26282))), Value(Jmax(0.0, (num(y02_26267) - num(cy_26281))))}; invoke(t45867, NM(120), SITE(29082), t45868, uint32_t(4)); }); });
(void)({ const Value t45870 = ({ const Value t45869[] = {base11_26261}; call(css12_26252, undefined, t45869, uint32_t(1)); }); set(c2_26251, NM(27), t45870, SITE(29083)); t45870; });
(void)({ const Value t45871 = c2_26251; invoke(t45871, NM(204), SITE(29084), nullptr, uint32_t(0)); });
(void)({ const Value t45872 = c2_26251; invoke(t45872, NM(119), SITE(29085), nullptr, uint32_t(0)); });
(void)({ const Value t45873 = c2_26251; ({ const Value t45874[] = {Value((num(cx_26280) - ((num(sun_26263) * num(rx_26282)) * 0.3))), add(cy_26281, Value((num(ry_26283) * 0.28))), Value((num(rx_26282) * 0.7)), Value((num(ry_26283) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t45873, NM(324), SITE(29086), t45874, uint32_t(7)); }); });
(void)({ const Value t45876 = ({ const Value t45875[] = {dark5_26262, Value(0.42)}; call(css12_26252, undefined, t45875, uint32_t(2)); }); set(c2_26251, NM(27), t45876, SITE(29087)); t45876; });
(void)({ const Value t45877 = c2_26251; invoke(t45877, NM(204), SITE(29088), nullptr, uint32_t(0)); });
if (less(rx_26282, Value(6.0), 1)) {
{
(void)({ const Value t45878 = c2_26251; invoke(t45878, NM(119), SITE(29089), nullptr, uint32_t(0)); });
(void)({ const Value t45879 = c2_26251; ({ const Value t45880[] = {cx_26280, cy_26281, rx_26282, ry_26283, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t45879, NM(324), SITE(29090), t45880, uint32_t(7)); }); });
(void)({ const Value t45883 = ({ const Value t45881[] = {({ const Value t45882[] = {base11_26261, G.BLACK3_1032, Value(0.5)}; call(mixc18_26253, undefined, t45882, uint32_t(3)); }), Value(0.45)}; call(css12_26252, undefined, t45881, uint32_t(2)); }); set(c2_26251, NM(289), t45883, SITE(29091)); t45883; });
(void)({ const double t45884 = 0.8; set(c2_26251, NM(290), Value(t45884), SITE(29092)); t45884; });
(void)({ const Value t45885 = c2_26251; invoke(t45885, NM(291), SITE(29093), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 97338
Value w2979(const Call& c) { (void)c;   const Value X_27065 = c.fn->held_()[0];  Value q3_27066 = c[0]; 
return Value(((equal(get(q3_27066, NM(83), SITE(30123)), TX(587)) && less(get(q3_27066, NM(522), SITE(30124)), Value(100.0), 0)) && (std::fabs((num(get(q3_27066, NM(103), SITE(30125))) - num(X_27065))) < 50.0)));
}
// back 98106
Value w2998(const Call& c) { (void)c;   const double x_27148 = num(c.fn->held_()[0]); const double r4_27149 = num(c.fn->held_()[1]); const Value s2_27150 = c.fn->held_()[2]; const Value P15_27146 = c.fn->held_()[3]; const Value wood5_27151 = c.fn->held_()[4];   
return f2997(0.9, 3.0, x_27148, r4_27149, s2_27150, P15_27146, wood5_27151);
}
// function 103871
Value w3196(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_28780 = c.fn->held_()[0]; const Value y_28790 = c.fn->held_()[1]; const double h4_28787 = num(c.fn->held_()[2]); const double m3_28779 = num(c.fn->held_()[3]); const Value x_28789 = c.fn->held_()[4]; const double w_28788 = num(c.fn->held_()[5]); const Value ink2_28781 = c.fn->held_()[6]; const Value sd_28777 = c.fn->held_()[7]; Box* i_28783 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_28765 = c.fn->held_()[9]; const Value L5_28773 = c.fn->held_()[10]; const Value css12_28774 = c.fn->held_()[11];  Value K3_28793 = c[0]; 
const Value t51249 = K3_28793; needObject(t51249); Value c3_28794 = get(t51249, NM(186), SITE(32276)); Value lit8_28795 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t51250 = 0.7; set(c3_28794, NM(290), Value(t51250), SITE(32277)); t51250; });
(void)({ const Value t51251 = element(q0_28780, double(i32((num(f3194(4.0, sd_28777, z_28765, i_28783)) * 4.0)) | i32(0.0))); set(c3_28794, NM(27), t51251, SITE(32278)); t51251; });
(void)({ const Value t51252 = c3_28794; invoke(t51252, NM(119), SITE(32279), nullptr, uint32_t(0)); });
double top3_28796 = (num(y_28790) - (h4_28787 * m3_28779));
if ((less(f3194(5.0, sd_28777, z_28765, i_28783), Value(0.25), 0) && (h4_28787 > 60.0))) {
{
(void)({ const Value t51253 = c3_28794; ({ const Value t51254[] = {x_28789, y_28790}; invoke(t51253, NM(326), SITE(32280), t51254, uint32_t(2)); }); });
(void)({ const Value t51255 = c3_28794; ({ const Value t51256[] = {x_28789, Value((top3_28796 + (8.0 * m3_28779)))}; invoke(t51255, NM(276), SITE(32281), t51256, uint32_t(2)); }); });
(void)({ const Value t51257 = c3_28794; ({ const Value t51258[] = {add(x_28789, Value(((w_28788 * m3_28779) * 0.3))), Value(top3_28796)}; invoke(t51257, NM(276), SITE(32282), t51258, uint32_t(2)); }); });
(void)({ const Value t51259 = c3_28794; ({ const Value t51260[] = {add(x_28789, Value((w_28788 * m3_28779))), Value(top3_28796)}; invoke(t51259, NM(276), SITE(32283), t51260, uint32_t(2)); }); });
(void)({ const Value t51261 = c3_28794; ({ const Value t51262[] = {add(x_28789, Value((w_28788 * m3_28779))), y_28790}; invoke(t51261, NM(276), SITE(32284), t51262, uint32_t(2)); }); });
}
} else {
if ((less(f3194(5.0, sd_28777, z_28765, i_28783), Value(0.5), 0) && (h4_28787 > 60.0))) {
{
(void)({ const Value t51263 = c3_28794; ({ const Value t51264[] = {x_28789, y_28790}; invoke(t51263, NM(326), SITE(32285), t51264, uint32_t(2)); }); });
(void)({ const Value t51265 = c3_28794; ({ const Value t51266[] = {x_28789, Value((top3_28796 + (14.0 * m3_28779)))}; invoke(t51265, NM(276), SITE(32286), t51266, uint32_t(2)); }); });
(void)({ const Value t51267 = c3_28794; ({ const Value t51268[] = {add(x_28789, Value(((w_28788 * m3_28779) * 0.18))), Value((top3_28796 + (14.0 * m3_28779)))}; invoke(t51267, NM(276), SITE(32287), t51268, uint32_t(2)); }); });
(void)({ const Value t51269 = c3_28794; ({ const Value t51270[] = {add(x_28789, Value(((w_28788 * m3_28779) * 0.18))), Value(top3_28796)}; invoke(t51269, NM(276), SITE(32288), t51270, uint32_t(2)); }); });
(void)({ const Value t51271 = c3_28794; ({ const Value t51272[] = {add(x_28789, Value(((w_28788 * m3_28779) * 0.82))), Value(top3_28796)}; invoke(t51271, NM(276), SITE(32289), t51272, uint32_t(2)); }); });
(void)({ const Value t51273 = c3_28794; ({ const Value t51274[] = {add(x_28789, Value(((w_28788 * m3_28779) * 0.82))), Value((top3_28796 + (14.0 * m3_28779)))}; invoke(t51273, NM(276), SITE(32290), t51274, uint32_t(2)); }); });
(void)({ const Value t51275 = c3_28794; ({ const Value t51276[] = {add(x_28789, Value((w_28788 * m3_28779))), Value((top3_28796 + (14.0 * m3_28779)))}; invoke(t51275, NM(276), SITE(32291), t51276, uint32_t(2)); }); });
(void)({ const Value t51277 = c3_28794; ({ const Value t51278[] = {add(x_28789, Value((w_28788 * m3_28779))), y_28790}; invoke(t51277, NM(276), SITE(32292), t51278, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51279 = c3_28794; ({ const Value t51280[] = {x_28789, Value(top3_28796), Value((w_28788 * m3_28779)), Value((h4_28787 * m3_28779))}; invoke(t51279, NM(120), SITE(32293), t51280, uint32_t(4)); }); });
}
}
(void)({ const Value t51281 = c3_28794; invoke(t51281, NM(204), SITE(32294), nullptr, uint32_t(0)); });
if (((h4_28787 * m3_28779) > 9.0)) {
{
(void)({ const Value t51282 = ink2_28781; set(c3_28794, NM(289), t51282, SITE(32295)); t51282; });
(void)({ const Value t51283 = c3_28794; invoke(t51283, NM(291), SITE(32296), nullptr, uint32_t(0)); });
}
}
double rows6_28797 = Jmin(16.0, double(i32(((h4_28787 * m3_28779) / 4.4)) | i32(0.0))); double cols3_28798 = Jmin(5.0, double(i32(((w_28788 * m3_28779) / 3.4)) | i32(0.0)));
{ double e_28799 = 0.0;
for (; (e_28799 < rows6_28797); (e_28799 = (e_28799 + 1.0))) {
{ double k_28800 = 0.0;
for (; (k_28800 < cols3_28798); (k_28800 = (k_28800 + 1.0))) {
{
Value v_28801 = ({ const Value t51286[] = {sd_28777, add(Value((num(i_28783->v) * 31.0)), z_28765), Value(e_28799), Value(k_28800)}; call(G.hash_268, undefined, t51286, uint32_t(4)); });
if (less(v_28801, Value(0.5), 0)) {
(void)({ const Value t51287 = element(lit8_28795, (less(v_28801, Value(0.34), 0) ? 0.0 : (less(v_28801, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t51288[] = {listed({add(x_28789, Value((((w_28788 * m3_28779) * (k_28800 + 0.5)) / cols3_28798))), Value((top3_28796 + (((h4_28787 * m3_28779) * (e_28799 + 0.6)) / (rows6_28797 + 0.6))))})}; invoke(t51287, NM(2), SITE(32297), t51288, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_28787 > 120.0) && less(get(L5_28773, NM(65), SITE(32298)), Value(0.01), 1))) {
{
(void)({ const Value t51290 = ({ const Value t51289[] = {G.RED13_3275, get(L5_28773, NM(65), SITE(32299))}; call(css12_28774, undefined, t51289, uint32_t(2)); }); set(c3_28794, NM(27), t51290, SITE(32300)); t51290; });
(void)({ const Value t51291 = c3_28794; ({ const Value t51292[] = {Value((num(add(x_28789, Value(((w_28788 * m3_28779) / 2.0)))) - 0.8)), Value((top3_28796 - 1.4)), Value(1.6), Value(1.6)}; invoke(t51291, NM(46), SITE(32301), t51292, uint32_t(4)); }); });
}
}
if (less(get(L5_28773, NM(65), SITE(32302)), Value(0.01), 1)) {
for (Walk t51293(({ const Value t51295 = listed({G.WARM16_3273, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_3191, NM(1037), SITE(32303))}); invoke(t51295, NM(71), SITE(32304), nullptr, uint32_t(0)); })); t51293.next();) { const Value t51294 = listOf(t51293.now()); Value e_28802 = element(t51294, 0.0); Value q2_28803 = element(t51294, 1.0);
{
(void)({ const Value t51296 = c3_28794; invoke(t51296, NM(119), SITE(32305), nullptr, uint32_t(0)); });
for (Walk t51297(element(lit8_28795, e_28802)); t51297.next();) { const Value t51298 = listOf(t51297.now()); Value x2_28804 = element(t51298, 0.0); Value y2_28805 = element(t51298, 1.0);
(void)({ const Value t51299 = c3_28794; ({ const Value t51300[] = {Value((num(x2_28804) - 0.6)), Value((num(y2_28805) - 0.6)), Value(1.25), Value(1.25)}; invoke(t51299, NM(120), SITE(32306), t51300, uint32_t(4)); }); });
}
(void)({ const Value t51305 = ({ const Value t51301[] = {q2_28803, Value(({ double t51304 = (0.8 * num(get(L5_28773, NM(65), SITE(32307)))); (t51304 * num(({ const Value t51302 = L5_28773; ({ const Value t51303[] = {Value(0.5), Value(0.5)}; invoke(t51302, NM(154), SITE(32308), t51303, uint32_t(2)); }); }))); }))}; call(css12_28774, undefined, t51301, uint32_t(2)); }); set(c3_28794, NM(27), t51305, SITE(32309)); t51305; });
(void)({ const Value t51306 = c3_28794; invoke(t51306, NM(204), SITE(32310), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_28765, Value(600.0), 0)) {
{
(void)({ const Value t51307 = c3_28794; invoke(t51307, NM(119), SITE(32311), nullptr, uint32_t(0)); });
for (Walk t51308(lit8_28795); t51308.next();) { Value l_28806 = t51308.now();
for (Walk t51309(l_28806); t51309.next();) { const Value t51310 = listOf(t51309.now()); Value x2_28807 = element(t51310, 0.0); Value y2_28808 = element(t51310, 1.0);
(void)({ const Value t51311 = c3_28794; ({ const Value t51312[] = {Value((num(x2_28807) - 0.7)), Value((num(y2_28808) - 0.6)), Value(1.4), Value(1.0)}; invoke(t51311, NM(120), SITE(32312), t51312, uint32_t(4)); }); });
}
}
(void)({ const Value t51314 = ({ const Value t51313[] = {G.BLACK13_3274, Value(0.22)}; call(css12_28774, undefined, t51313, uint32_t(2)); }); set(c3_28794, NM(27), t51314, SITE(32313)); t51314; });
(void)({ const Value t51315 = c3_28794; invoke(t51315, NM(204), SITE(32314), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// vinerows 105567
Value f3241(Value K2_29192, Value z_29193, Value i0_29194, Value N8_29195, Value x02_29196, Value dx_29197, Value SP_29198, Value Y_29199) { Globals& G = *now_; 
const Value t52142 = K2_29192; needObject(t52142); Value c2_29200 = get(t52142, NM(186), SITE(32732)); Value css12_29201 = get(t52142, NM(479), SITE(32733)); Value mixc18_29202 = get(t52142, NM(480), SITE(32734)); Value L5_29203 = get(t52142, NM(207), SITE(32735)); Value tone3_29204 = get(t52142, NM(372), SITE(32736)); Value world_29205 = get(t52142, NM(515), SITE(32737)); Value PX_29206 = get(t52142, NM(523), SITE(32738)); Value sd_29207 = get(world_29205, NM(516), SITE(32739)); Value D11_29208 = element(made(SHAPE(535), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_29193); double doy_29209 = Jmod(num(({ Value t52143 = get(world_29205, NM(576), SITE(32740)); add(t52143, Value((num(get(get(K2_29192, NM(268), SITE(32741)), NM(174), SITE(32742))) / 24.0))); })), 365.0); double gold2_29210 = ({ Value t52146 = ({ const Value t52144[] = {Value(doy_29209), Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t52144, uint32_t(3)); }); (num(t52146) * (1.0 - num(({ const Value t52145[] = {Value(doy_29209), Value(150.0), Value(175.0)}; call(G.ease_267, undefined, t52145, uint32_t(3)); })))); }); double bare__29211 = ({ Value t52149 = ({ const Value t52147[] = {Value(doy_29209), Value(150.0), Value(180.0)}; call(G.ease_267, undefined, t52147, uint32_t(3)); }); (num(t52149) * (1.0 - num(({ const Value t52148[] = {Value(doy_29209), Value(240.0), Value(270.0)}; call(G.ease_267, undefined, t52148, uint32_t(3)); })))); }); Value leaf4_29212 = ({ const Value t52150[] = {({ const Value t52151[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_29210)}; call(mixc18_29202, undefined, t52151, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__29211)}; call(mixc18_29202, undefined, t52150, uint32_t(3)); }); double field5_29213 = 170.0;
if (!truthy(D11_29208)) {
return undefined;
}
{ double j_29214 = (std::floor(((num(i0_29194) * num(dx_29197)) / field5_29213)) - 1.0);
for (; ({ double t52153 = j_29214; (t52153 <= std::ceil(((num(add(i0_29194, N8_29195)) * num(dx_29197)) / field5_29213))); }); (j_29214 = (j_29214 + 1.0))) {
{
if (less(({ const Value t52154[] = {sd_29207, add(Value(2530.0), z_29193), Value(j_29214)}; call(G.hash_268, undefined, t52154, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X0_29215 = ((j_29214 * field5_29213) + 8.0); double X1_29216 = ((X0_29215 + field5_29213) - 20.0); double G23_29217 = (less(z_29193, Value(200.0), 1) ? 5.4 : (less(z_29193, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t52155 = world_29205; ({ const Value t52156[] = {Value(((X0_29215 + X1_29216) / 2.0)), Value(function(w3242, "", 1, {}, 2))}; invoke(t52155, NM(267), SITE(32743), t52156, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean6_29218 = ((num(({ const Value t52157[] = {sd_29207, Value(2531.0), Value(j_29214)}; call(G.hash_268, undefined, t52157, uint32_t(3)); })) - 0.5) * 1.1); Value rows6_29219 = Value(array());
{ double X_29225 = X0_29215;
for (; (X_29225 < X1_29216); (void)(X_29225 = (X_29225 + G23_29217))) {
{
if (!truthy(({ const Value t52159 = K2_29192; ({ const Value t52160[] = {Value(X_29225), Value(24.0)}; invoke(t52159, NM(530), SITE(32744), t52160, uint32_t(2)); }); }))) {
continue;
}
double u_29226 = ((X_29225 / num(dx_29197)) - num(i0_29194));
if (((u_29226 < 0.0) || (u_29226 > (num(N8_29195) - 2.0)))) {
continue;
}
Value y_29227 = ({ const Value t52161[] = {element(Y_29199, double(i32(u_29226) | i32(0.0))), element(Y_29199, (double(i32(u_29226) | i32(0.0)) + 1.0)), Value(Jmod(u_29226, 1.0))}; call(G.mix3_265, undefined, t52161, uint32_t(3)); }); Value x_29228 = ({ const Value t52162[] = {Value(X_29225), z_29193}; call(PX_29206, undefined, t52162, uint32_t(2)); }); double Xb_29229 = ({ double t52163 = X_29225; (t52163 + ((lean6_29218 * num(D11_29208)) * 1.0)); }); Value zb_29230 = add(z_29193, D11_29208); Value yb_29231 = ({ const Value t52164 = K2_29192; ({ const Value t52165[] = {({ const Value t52166 = get(K2_29192, NM(104), SITE(32745)); ({ const Value t52167[] = {Value(Xb_29229), zb_29230}; invoke(t52166, NM(81), SITE(32746), t52167, uint32_t(2)); }); }), zb_29230}; invoke(t52164, NM(524), SITE(32747), t52165, uint32_t(2)); }); }); Value xb_29232 = ({ const Value t52168[] = {Value(Xb_29229), zb_29230}; call(PX_29206, undefined, t52168, uint32_t(2)); });
(void)({ const Value t52169 = rows6_29219; ({ const Value t52170[] = {listed({x_29228, y_29227, xb_29232, Value(Jmin(num(yb_29231), (num(y_29227) - 1.0)))})}; invoke(t52169, NM(2), SITE(32748), t52170, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows6_29219, SITE(32749)))) {
continue;
}
double m3_29220 = ({ Value t52171 = get(K2_29192, NM(116), SITE(32750)); (num(t52171) / num(add(z_29193, get(K2_29192, NM(517), SITE(32751))))); }); double w_29221 = Jmax(1.0, (0.95 * m3_29220)); double w2_29222 = Jmax(0.5, (0.5 * m3_29220));
if ((bare__29211 > 0.02)) {
(void)({ double t52175 = ({ double t52173 = (m3_29220 * num(add(z_29193, get(K2_29192, NM(517), SITE(32752))))); (t52173 / num(({ Value t52172 = add(z_29193, D11_29208); add(t52172, get(K2_29192, NM(517), SITE(32753))); }))); }); f3244(c2_29200, rows6_29219, m3_29220, t52175, ({ const Value t52174[] = {f3243(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc18_29202, tone3_29204, z_29193, L5_29203), Value((0.9 * bare__29211))}; call(css12_29201, undefined, t52174, uint32_t(2)); })); });
}
if ((bare__29211 > 0.98)) {
continue;
}
(void)({ const Value t52176 = c2_29200; invoke(t52176, NM(119), SITE(32754), nullptr, uint32_t(0)); });
for (Walk t52177(rows6_29219); t52177.next();) { const Value t52178 = listOf(t52177.now()); Value x_29234 = element(t52178, 0.0); Value y_29235 = element(t52178, 1.0); Value xb_29236 = element(t52178, 2.0); Value yb_29237 = element(t52178, 3.0);
{
double h4_29238 = (1.35 * m3_29220);
(void)({ const Value t52179 = c2_29200; ({ const Value t52180[] = {Value((num(x_29234) - (w_29221 / 2.0))), y_29235}; invoke(t52179, NM(326), SITE(32755), t52180, uint32_t(2)); }); });
(void)({ const Value t52181 = c2_29200; ({ const Value t52182[] = {Value((num(x_29234) - (w_29221 / 2.0))), Value((num(y_29235) - (h4_29238 * 0.8)))}; invoke(t52181, NM(276), SITE(32756), t52182, uint32_t(2)); }); });
(void)({ const Value t52183 = c2_29200; ({ const Value t52184[] = {Value((num(xb_29236) - (w2_29222 / 2.0))), Value((num(yb_29237) - (h4_29238 * 0.5)))}; invoke(t52183, NM(276), SITE(32757), t52184, uint32_t(2)); }); });
(void)({ const Value t52185 = c2_29200; ({ const Value t52186[] = {add(xb_29236, Value((w2_29222 / 2.0))), Value((num(yb_29237) - (h4_29238 * 0.5)))}; invoke(t52185, NM(276), SITE(32758), t52186, uint32_t(2)); }); });
(void)({ const Value t52187 = c2_29200; ({ const Value t52188[] = {add(x_29234, Value((w_29221 / 2.0))), Value((num(y_29235) - h4_29238))}; invoke(t52187, NM(276), SITE(32759), t52188, uint32_t(2)); }); });
(void)({ const Value t52189 = c2_29200; ({ const Value t52190[] = {add(x_29234, Value((w_29221 / 2.0))), y_29235}; invoke(t52189, NM(276), SITE(32760), t52190, uint32_t(2)); }); });
(void)({ const Value t52191 = c2_29200; invoke(t52191, NM(277), SITE(32761), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52199 = ({ const Value t52192[] = {({ const Value t52193[] = {({ const Value t52194[] = {z_29193, ({ const Value t52195 = L5_29203; ({ const Value t52196[] = {leaf4_29212}; invoke(t52195, NM(193), SITE(32762), t52196, uint32_t(1)); }); })}; call(tone3_29204, undefined, t52194, uint32_t(2)); }), get(L5_29203, NM(104), SITE(32763)), Value(({ double t52198 = (0.1 + (0.34 * (1.0 - num(get(L5_29203, NM(502), SITE(32764)))))); (t52198 + (0.1 * num(({ const Value t52197[] = {sd_29207, Value(2532.0), Value(j_29214)}; call(G.hash_268, undefined, t52197, uint32_t(3)); })))); }))}; call(mixc18_29202, undefined, t52193, uint32_t(3)); }), Value((0.92 * (1.0 - bare__29211)))}; call(css12_29201, undefined, t52192, uint32_t(2)); }); set(c2_29200, NM(27), t52199, SITE(32765)); t52199; });
(void)({ const Value t52200 = c2_29200; invoke(t52200, NM(204), SITE(32766), nullptr, uint32_t(0)); });
if (less(z_29193, Value(100.0), 0)) {
{
(void)({ const Value t52202 = ({ const Value t52201[] = {get(K2_29192, NM(49), SITE(32767)), Value((0.16 * (1.0 - bare__29211)))}; call(css12_29201, undefined, t52201, uint32_t(2)); }); set(c2_29200, NM(289), t52202, SITE(32768)); t52202; });
(void)({ const double t52203 = 0.6; set(c2_29200, NM(290), Value(t52203), SITE(32769)); t52203; });
(void)({ const Value t52204 = c2_29200; invoke(t52204, NM(291), SITE(32770), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// shophouse 108396
Value f3278(Value K2_29511, Value i_29512, Value X_29513, Value m3_29514) { Globals& G = *now_; 
Value sd_29515 = get(get(K2_29511, NM(515), SITE(33063)), NM(516), SITE(33064)); double G23_29516 = 4.4; double b_29517 = std::floor((num(i_29512) / 5.0)); Value P15_29520 = ({ const Value t52831[] = {K2_29511, ({ const Value t52832 = K2_29511; ({ const Value t52833[] = {X_29513, Value(60.0)}; invoke(t52832, NM(523), SITE(33065), t52833, uint32_t(2)); }); }), add(({ const Value t52834 = K2_29511; ({ const Value t52835[] = {({ const Value t52836 = get(K2_29511, NM(515), SITE(33066)); ({ const Value t52837[] = {add(X_29513, Value(2.0))}; invoke(t52836, NM(42), SITE(33067), t52837, uint32_t(1)); }); }), Value(60.0)}; invoke(t52834, NM(524), SITE(33068), t52835, uint32_t(2)); }); }), Value(2.0)), m3_29514, ({ const Value t52838 = K2_29511; ({ const Value t52839[] = {get(K2_29511, NM(49), SITE(33069)), Value(0.7)}; invoke(t52838, NM(479), SITE(33070), t52839, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t52831, uint32_t(5)); }); Value mat5_29521 = ({ const Value t52840[] = {K2_29511}; call(G.near6_3193, undefined, t52840, uint32_t(1)); }); const Value t52841 = K2_29511; needObject(t52841); Value L5_29522 = get(t52841, NM(207), SITE(33071)); double fl_29523 = (2.0 + double(i32((num(f3279(1.0, sd_29515, b_29517)) * 2.6)) | i32(0.0))); bool old3_29524 = less(f3279(2.0, sd_29515, b_29517), Value(0.5), 0); double h4_29525 = 3.4; double top3_29526 = (3.9 + ((fl_29523 - 1.0) * h4_29525)); Value wall6_29527 = ({ const Value t52842[] = {(less(f3280(1.0, sd_29515, i_29512), Value(0.8), 0) ? ({ Value t52843 = (old3_29524 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t52843, double(i32((num(f3279(3.0, sd_29515, b_29517)) * 3.0)) | i32(0.0))); }) : ({ Value t52844 = G.WASH_3244; element(t52844, double(i32((num(f3280(2.0, sd_29515, i_29512)) * 8.0)) | i32(0.0))); }))}; call(mat5_29521, undefined, t52842, uint32_t(1)); }); Value trim2_29528 = ({ const Value t52845[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_29521, undefined, t52845, uint32_t(1)); }); Value t_29529 = get(K2_29511, NM(633), SITE(33072)); bool open11_29530 = (less(t_29529, add(Value(5.6), f3280(3.0, sd_29515, i_29512)), 1) && less(t_29529, Value((20.4 + (2.4 * num(f3280(4.0, sd_29515, i_29512))))), 0)); Value dark5_29531 = ({ const Value t52846[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_29521, undefined, t52846, uint32_t(1)); }); bool big4_29532 = less(m3_29514, Value(5.0), 1);
(void)({ const Value t52847 = P15_29520; ({ const Value t52848[] = {Value(0.0), Value(0.0), Value(G23_29516), Value(top3_29526), wall6_29527}; invoke(t52847, NM(488), SITE(33073), t52848, uint32_t(5)); }); });
if (old3_29524) {
{
(void)({ const Value t52849 = P15_29520; ({ const Value t52850[] = {listed({listed({Value((-0.2)), Value(top3_29526)}), listed({Value(0.1), Value((top3_29526 + 1.7))}), listed({Value((G23_29516 - 0.1)), Value((top3_29526 + 1.7))}), listed({Value((G23_29516 + 0.2)), Value(top3_29526)})}), ({ const Value t52851[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_29521, undefined, t52851, uint32_t(1)); })}; invoke(t52849, NM(487), SITE(33074), t52850, uint32_t(2)); }); });
(void)({ const Value t52852 = P15_29520; ({ const Value t52853[] = {Value((-0.1)), Value((top3_29526 - 0.2)), Value((G23_29516 + 0.2)), Value(0.26), trim2_29528}; invoke(t52852, NM(488), SITE(33075), t52853, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52854 = P15_29520; ({ const Value t52855[] = {Value((-0.05)), Value((top3_29526 - 0.1)), Value((G23_29516 + 0.1)), Value(0.9), trim2_29528}; invoke(t52854, NM(488), SITE(33076), t52855, uint32_t(5)); }); });
if (less(f3280(5.0, sd_29515, i_29512), Value(0.4), 0)) {
{
(void)({ const Value t52856 = P15_29520; ({ const Value t52857[] = {Value(0.7), Value((top3_29526 + 0.8)), Value(2.4), Value(2.0), wall6_29527}; invoke(t52856, NM(488), SITE(33077), t52857, uint32_t(5)); }); });
(void)({ const Value t52858 = P15_29520; ({ const Value t52859[] = {listed({listed({Value(0.3), Value((top3_29526 + 2.7))}), listed({Value(0.3), Value((top3_29526 + 2.95))}), listed({Value(3.6), Value((top3_29526 + 3.3))}), listed({Value(3.6), Value((top3_29526 + 3.05))})}), ({ const Value t52860[] = {({ Value t52861 = G.TIN3_3242; element(t52861, double(i32((num(f3280(6.0, sd_29515, i_29512)) * 5.0)) | i32(0.0))); })}; call(mat5_29521, undefined, t52860, uint32_t(1)); })}; invoke(t52858, NM(487), SITE(33078), t52859, uint32_t(2)); }); });
}
} else {
if (less(f3280(5.0, sd_29515, i_29512), Value(0.7), 0)) {
{
(void)({ const Value t52862 = P15_29520; ({ const Value t52863[] = {Value(2.9), Value((top3_29526 + 1.8)), Value(0.55), ({ const Value t52864[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29521, undefined, t52864, uint32_t(1)); })}; invoke(t52862, NM(349), SITE(33079), t52863, uint32_t(4)); }); });
(void)({ const Value t52865 = P15_29520; ({ const Value t52866[] = {Value(2.35), Value((top3_29526 + 0.8)), Value(1.1), Value(1.0), ({ const Value t52867[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29521, undefined, t52867, uint32_t(1)); })}; invoke(t52865, NM(488), SITE(33080), t52866, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_29535 = 1.0;
for (; (f3_29535 < fl_29523); (f3_29535 = (f3_29535 + 1.0))) {
{
double y_29536 = (3.9 + ((f3_29535 - 1.0) * h4_29525));
if (old3_29524) {
{
for (Walk t52869(listed({Value(0.5), Value(2.5)})); t52869.next();) { Value a2_29537 = t52869.now();
{
(void)({ const Value t52870 = P15_29520; ({ const Value t52871[] = {listed({listed({a2_29537, Value((y_29536 + 0.5))}), listed({a2_29537, Value((y_29536 + 1.9))}), listed({a2_29537, Value((y_29536 + 2.5)), add(a2_29537, Value(0.7)), Value((y_29536 + 2.5))}), listed({add(a2_29537, Value(1.4)), Value((y_29536 + 2.5)), add(a2_29537, Value(1.4)), Value((y_29536 + 1.9))}), listed({add(a2_29537, Value(1.4)), Value((y_29536 + 0.5))})}), ({ const Value t52872[] = {K2_29511, ({ const Value t52873[] = {i_29512, Value(f3_29535), Value(double(i32(num(a2_29537)) | i32(0.0)))}; call(G.hash_268, undefined, t52873, uint32_t(3)); })}; call(G.pane7_3195, undefined, t52872, uint32_t(2)); })}; invoke(t52870, NM(722), SITE(33081), t52871, uint32_t(2)); }); });
(void)({ const Value t52874 = P15_29520; ({ const Value t52875[] = {Value((num(a2_29537) - 0.34)), Value((y_29536 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52876[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29521, undefined, t52876, uint32_t(1)); })}; invoke(t52874, NM(488), SITE(33082), t52875, uint32_t(5)); }); });
(void)({ const Value t52877 = P15_29520; ({ const Value t52878[] = {add(a2_29537, Value(1.4)), Value((y_29536 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52879[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29521, undefined, t52879, uint32_t(1)); })}; invoke(t52877, NM(488), SITE(33083), t52878, uint32_t(5)); }); });
}
}
(void)({ const Value t52880 = P15_29520; ({ const Value t52881[] = {Value(0.0), Value((y_29536 - 0.12)), Value(G23_29516), Value(0.22), trim2_29528}; invoke(t52880, NM(488), SITE(33084), t52881, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52882 = P15_29520; ({ const Value t52883[] = {Value(0.35), Value((y_29536 + 0.1)), Value((G23_29516 - 0.7)), Value(2.5), ({ const Value t52884[] = {K2_29511, ({ const Value t52885[] = {i_29512, Value(f3_29535), Value(3.0)}; call(G.hash_268, undefined, t52885, uint32_t(3)); })}; call(G.pane7_3195, undefined, t52884, uint32_t(2)); })}; invoke(t52882, NM(488), SITE(33085), t52883, uint32_t(5)); }); });
(void)({ const Value t52886 = P15_29520; ({ const Value t52887[] = {listed({listed({listed({Value(1.6), Value((y_29536 + 0.1))}), listed({Value(1.6), Value((y_29536 + 2.6))})}), listed({listed({Value(2.9), Value((y_29536 + 0.1))}), listed({Value(2.9), Value((y_29536 + 2.6))})})}), dark5_29531, Value(1.0)}; invoke(t52886, NM(210), SITE(33086), t52887, uint32_t(3)); }); });
(void)({ const Value t52888 = P15_29520; ({ const Value t52889[] = {Value((-0.02)), Value((y_29536 - 0.15)), Value((G23_29516 + 0.04)), Value(0.25), trim2_29528}; invoke(t52888, NM(488), SITE(33087), t52889, uint32_t(5)); }); });
Value l_29538 = listed({listed({listed({Value(0.0), Value((y_29536 + 1.0))}), listed({Value(G23_29516), Value((y_29536 + 1.0))})})});
if (big4_29532) {
{ double e_29539 = 0.0;
for (; (e_29539 < 8.0); (e_29539 = (e_29539 + 1.0))) {
(void)({ const Value t52891 = l_29538; ({ const Value t52892[] = {listed({listed({Value((0.2 + (e_29539 * 0.57))), Value((y_29536 + 0.1))}), listed({Value((0.2 + (e_29539 * 0.57))), Value((y_29536 + 1.0))})})}; invoke(t52891, NM(2), SITE(33088), t52892, uint32_t(1)); }); });
} }
}
(void)({ const Value t52893 = P15_29520; ({ const Value t52894[] = {l_29538, (less(f3280(7.0, sd_29515, i_29512), Value(0.5), 0) ? trim2_29528 : dark5_29531), Value(0.9)}; invoke(t52893, NM(210), SITE(33089), t52894, uint32_t(3)); }); });
if (less(f3280((8.0 + f3_29535), sd_29515, i_29512), Value(0.4), 0)) {
(void)({ Value t52895 = made(SHAPE(537), {K2_29511, P15_29520, mat5_29521, i_29512}); f3070(t52895, 2.0, (y_29536 + 2.2), 2.4, 4.0, G.CLOTHS_3160, 0.7); });
}
}
}
if (less(f3280((14.0 + f3_29535), sd_29515, i_29512), Value(0.35), 0)) {
(void)({ const Value t52896 = P15_29520; ({ const Value t52897[] = {Value((G23_29516 - 0.95)), Value((y_29536 + 0.2)), Value(0.75), Value(0.5), ({ const Value t52898[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_29521, undefined, t52898, uint32_t(1)); })}; invoke(t52896, NM(488), SITE(33090), t52897, uint32_t(5)); }); });
}
}
} }
if (open11_29530) {
{
(void)({ const Value t52899 = P15_29520; ({ const Value t52900[] = {Value(0.2), Value(0.05), Value((G23_29516 - 0.4)), Value(2.9), ({ const Value t52901 = K2_29511; ({ const Value t52902[] = {({ const Value t52903 = K2_29511; ({ const Value t52904[] = {({ const Value t52905 = L5_29522; ({ const Value t52906[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t52905, NM(193), SITE(33091), t52906, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L5_29522, NM(65), SITE(33092)))))}; invoke(t52903, NM(480), SITE(33093), t52904, uint32_t(3)); }); })}; invoke(t52901, NM(479), SITE(33094), t52902, uint32_t(1)); }); })}; invoke(t52899, NM(488), SITE(33095), t52900, uint32_t(5)); }); });
double g_29540 = double(i32((num(f3280(20.0, sd_29515, i_29512)) * 3.0)) | i32(0.0));
{ double e_29541 = 0.0;
for (; (e_29541 < 5.0); (e_29541 = (e_29541 + 1.0))) {
if ((g_29540 == 0.0)) {
(void)({ const Value t52908 = P15_29520; ({ const Value t52909[] = {Value((0.4 + (e_29541 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t52910[] = {i_29512, Value(e_29541), Value(5.0)}; call(G.hash_268, undefined, t52910, uint32_t(3)); }))))), ({ const Value t52911[] = {({ Value t52912 = G.FRUITS_3377; element(t52912, Jmod(double(i32(num(add(Value((e_29541 * 3.0)), i_29512))) & i32(63.0)), 7.0)); })}; call(mat5_29521, undefined, t52911, uint32_t(1)); }), Value(false)}; invoke(t52908, NM(488), SITE(33096), t52909, uint32_t(6)); }); });
} else {
if ((g_29540 == 1.0)) {
(void)({ const Value t52913 = P15_29520; ({ const Value t52914[] = {listed({listed({listed({Value((0.5 + (e_29541 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_29541 * 0.8))), Value(2.2)})})}), ({ const Value t52915[] = {({ Value t52916 = G.CLOTHS_3160; element(t52916, Jmod(double(i32(num(add(Value((e_29541 * 2.0)), i_29512))) & i32(63.0)), 10.0)); })}; call(mat5_29521, undefined, t52915, uint32_t(1)); }), Value((0.34 * num(m3_29514)))}; invoke(t52913, NM(210), SITE(33097), t52914, uint32_t(3)); }); });
} else {
if ((e_29541 < 3.0)) {
{
(void)({ const Value t52917 = P15_29520; ({ const Value t52918[] = {Value((0.6 + (e_29541 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t52919[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_29521, undefined, t52919, uint32_t(1)); }), Value(false)}; invoke(t52917, NM(488), SITE(33098), t52918, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3280(21.0, sd_29515, i_29512), Value(0.6), 0)) {
(void)({ const Value t52920 = K2_29511; ({ const Value t52921[] = {({ Value t52922 = add(X_29513, Value(1.2)); add(t52922, Value((2.0 * num(f3280(22.0, sd_29515, i_29512))))); }), Value(60.0), ({ Obj* t52923 = object(3); copyInto(t52923, ({ const Value t52924 = K2_29511; ({ const Value t52925[] = {Value(double(i32(num(i_29512)) & i32(4095.0)))}; invoke(t52924, NM(578), SITE(33099), t52925, uint32_t(1)); }); })); t52923->put(NM(361), (less(f3280(23.0, sd_29515, i_29512), Value(0.5), 0) ? TX(1323) : TX(509))); t52923->put(NM(370), Value((less(f3280(24.0, sd_29515, i_29512), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52923}; })}; invoke(t52920, NM(579), SITE(33100), t52921, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t52926 = P15_29520; ({ const Value t52927[] = {Value(0.2), Value(0.05), Value((G23_29516 - 0.4)), Value(2.9), ({ const Value t52928[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_29521, undefined, t52928, uint32_t(1)); })}; invoke(t52926, NM(488), SITE(33101), t52927, uint32_t(5)); }); });
if (big4_29532) {
(void)({ const Value t52929 = P15_29520; ({ const Value t52930[] = {({ const Value t52931 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t52932[] = {Value(function(w3281, "", 1, {Value(G23_29516)}, 2))}; invoke(t52931, NM(16), SITE(33102), t52932, uint32_t(1)); }); }), ({ const Value t52933 = K2_29511; ({ const Value t52934[] = {G.BLACK11_3158, Value(0.2)}; invoke(t52933, NM(479), SITE(33103), t52934, uint32_t(2)); }); }), Value(0.6)}; invoke(t52929, NM(210), SITE(33104), t52930, uint32_t(3)); }); });
}
}
}
if (less(f3280(25.0, sd_29515, i_29512), Value(0.82), 0)) {
{
Value w_29543 = ({ Value t52938 = G.KHMER_3386; element(t52938, ({ Value t52937 = ({ double t52936 = ({ double t52935 = (num(i_29512) * 4.0); Jmod(t52935, num(lengthOf(G.KHMER_3386, SITE(33105)))); }); add(Value(t52936), lengthOf(G.KHMER_3386, SITE(33106))); }); Jmod(num(t52937), num(lengthOf(G.KHMER_3386, SITE(33107)))); })); }); Value q22_29544 = ({ Value t52939 = G.TILE3_3378; element(t52939, double(i32((num(f3280(26.0, sd_29515, i_29512)) * 5.0)) | i32(0.0))); });
(void)({ const Value t52940 = P15_29520; ({ const Value t52941[] = {Value(0.1), Value(3.02), Value((G23_29516 - 0.2)), Value(1.24), ({ const Value t52942[] = {q22_29544}; call(mat5_29521, undefined, t52942, uint32_t(1)); })}; invoke(t52940, NM(488), SITE(33108), t52941, uint32_t(5)); }); });
(void)({ const Value t52943 = P15_29520; ({ const Value t52944[] = {element(w_29543, 0.0), Value((G23_29516 / 2.0)), Value(3.62), Value(0.56), ({ const Value t52945 = K2_29511; ({ const Value t52946[] = {({ const Value t52947 = K2_29511; ({ const Value t52948[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L5_29522, NM(65), SITE(33109))}; invoke(t52947, NM(480), SITE(33110), t52948, uint32_t(3)); }); }), Value(0.97)}; invoke(t52945, NM(479), SITE(33111), t52946, uint32_t(2)); }); })}; invoke(t52943, NM(39), SITE(33112), t52944, uint32_t(5)); }); });
if (less(m3_29514, Value(5.0), 1)) {
(void)({ const Value t52949 = P15_29520; ({ const Value t52950[] = {element(w_29543, 1.0), Value((G23_29516 / 2.0)), Value(3.14), Value(0.3), ({ const Value t52951 = K2_29511; ({ const Value t52952[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t52951, NM(479), SITE(33113), t52952, uint32_t(2)); }); })}; invoke(t52949, NM(39), SITE(33114), t52950, uint32_t(5)); }); });
}
if ((less(f3280(27.0, sd_29515, i_29512), Value(0.4), 0) && less(get(L5_29522, NM(65), SITE(33115)), Value(0.02), 1))) {
(void)({ const Value t52953[] = {K2_29511, P15_29520, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G23_29516 - 0.1)), Value(3.02)}), listed({Value((G23_29516 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t52955 = G.NEON3_3191; element(t52955, ({ Value t52954 = G.COLS4_3192; element(t52954, double(i32((num(f3280(28.0, sd_29515, i_29512)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_29530 ? 1.0 : 0.2))}; call(G.tube6_3198, undefined, t52953, uint32_t(6)); });
}
}
}
if (less(f3280(29.0, sd_29515, i_29512), Value(0.5), 0)) {
(void)({ const Value t52956 = P15_29520; ({ const Value t52957[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G23_29516 + 0.2)), Value(2.3)}), listed({Value((G23_29516 + 0.1)), Value(2.95)})}), ({ const Value t52958[] = {({ Value t52959 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t52959, double(i32((num(f3280(30.0, sd_29515, i_29512)) * 4.0)) | i32(0.0))); })}; call(mat5_29521, undefined, t52958, uint32_t(1)); })}; invoke(t52956, NM(487), SITE(33116), t52957, uint32_t(2)); }); });
}
if ((old3_29524 && less(f3280(31.0, sd_29515, i_29512), Value(0.3), 0))) {
(void)({ const Value t52960 = P15_29520; ({ const Value t52961[] = {({ const Value t52962[] = {Value(double(i32(num(i_29512)) & i32(255.0))), Value((G23_29516 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3209, undefined, t52962, uint32_t(7)); }), ({ const Value t52963[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_29521, undefined, t52963, uint32_t(1)); })}; invoke(t52960, NM(487), SITE(33117), t52961, uint32_t(2)); }); });
}
return undefined;
}
// r4 114243
Value f3386(double n3_30612, Value K2_30601, Value i_30602) { Globals& G = *now_; 
return ({ const Value t55308[] = {get(get(K2_30601, NM(515), SITE(34401)), NM(516), SITE(34402)), Value((2760.0 + n3_30612)), i_30602}; call(G.hash_268, undefined, t55308, uint32_t(3)); });
}
// design 117123
Value f3434(Value Q6_30953, Value z_30954, double j_30955, Value o_30956) { Globals& G = *now_; 
Value kind3_30958 = ({ const Value t56079 = get(o_30956, NM(83), SITE(34987)); truthy(t56079) ? t56079 : ({ const Value t56075[] = {({ const Value t56078 = ({ Value t56077 = G.MIXES_3712; element(t56077, ({ const Value t56076 = get(o_30956, NM(845), SITE(34988)); truthy(t56076) ? t56076 : get(Q6_30953, NM(83), SITE(34989)); })); }); truthy(t56078) ? t56078 : get(G.MIXES_3712, NM(635), SITE(34990)); }), f3435(1.0, Q6_30953, z_30954, j_30955)}; call(G.choose_3713, undefined, t56075, uint32_t(2)); }); }); const Value t56080 = listOf(element(G.WIDE9_3714, kind3_30958)); Value a2_30959 = element(t56080, 0.0); Value b_30960 = element(t56080, 1.0);
return made(SHAPE(550), {kind3_30958, Value(Jround(num(({ const Value t56081[] = {a2_30959, b_30960, f3435(2.0, Q6_30953, z_30954, j_30955)}; call(G.mix3_265, undefined, t56081, uint32_t(3)); })))), Value(Jround(num(({ Arr* t56082 = array(2); spread(t56082, get(o_30956, NM(227), SITE(34991))); t56082->push(Value(({ Value t56084 = f3435(3.0, Q6_30953, z_30954, j_30955); Jpow(num(t56084), num(({ const Value t56083 = get(o_30956, NM(1732), SITE(34992)); truthy(t56083) ? t56083 : Value(1.2); }))); }))); const Value t56082r = call(G.mix3_265, undefined, t56082->a, uint32_t(t56082->n)); keep(t56082); t56082r; })))), Value(std::floor((num(f3435(4.0, Q6_30953, z_30954, j_30955)) * 997.0)))});
}
// function 117716
Value w3502(const Call& c) { (void)c;   const Value K2_31287 = c.fn->held_()[0]; const Value Q6_31288 = c.fn->held_()[1]; const double S44_31303 = num(c.fn->held_()[2]); const Value st6_31289 = c.fn->held_()[3];   
return f3469(K2_31287, Q6_31288, 41.4, 1.3, 8.0, (0.55 * S44_31303), 3.0, st6_31289);
}
// shell3 118570
Value f3592(Value K2_31970, Value Q6_31971, Value pass2_31972) { Globals& G = *now_; 
const Value t58616 = Q6_31971; needObject(t58616); Value d_31973 = get(t58616, NM(473), SITE(36532)); const Value t58617 = K2_31970; needObject(t58617); Value c2_31974 = get(t58617, NM(186), SITE(36533)); Value css12_31975 = get(t58617, NM(479), SITE(36534)); Value mixc18_31976 = get(t58617, NM(480), SITE(36535)); Value L5_31977 = get(t58617, NM(207), SITE(36536)); Value f3_31978 = get(t58617, NM(116), SITE(36537)); Value dz_31979 = get(t58617, NM(517), SITE(36538)); Value G23_31980 = ({ const Value t58618 = Q6_31971; ({ const Value t58619[] = {get(d_31973, NM(331), SITE(36539))}; invoke(t58618, NM(611), SITE(36540), t58619, uint32_t(1)); }); }); double Zc_31981 = (-num(dz_31979)); Value day17_31982 = get(L5_31977, NM(502), SITE(36541)); Value lines7_31983 = listed({construct(global(NM(653), SITE(36542)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(36543)), nullptr, uint32_t(0))}); Value P15_31984 = ({ const Value t58620[] = {({ const Value t58622 = ({ Obj* t58621 = object(1); copyInto(t58621, Value(object())); Value{t58621}; }); !truthy(t58622) ? t58622 : get(K2_31970, NM(515), SITE(36544)); }), add(TX(295), Value(Jround(num(get(d_31973, NM(103), SITE(36545)))))), Value(function(w3593, "", 0, {d_31973}, 2))}; call(G.remember_3709, undefined, t58620, uint32_t(3)); });
double out10_31985 = Jmax(0.0, ({ double t58625 = ({ double t58624 = ({ Value t58623 = get(K2_31970, NM(103), SITE(36546)); (num(t58623) - num(get(d_31973, NM(331), SITE(36547)))); }); Jhypot(t58624, (Zc_31981 - num(get(d_31973, NM(1753), SITE(36548))))); }); (t58625 - num(get(d_31973, NM(329), SITE(36549)))); })); double near14_31989 = (6.0 - num(dz_31979));
if ((equal(pass2_31972, TX(272)) && less(get(L5_31977, NM(65), SITE(36550)), Value(0.02), 1))) {
{
Value x_32008 = ({ const Value t58626 = K2_31970; ({ const Value t58627[] = {get(d_31973, NM(331), SITE(36551)), get(d_31973, NM(1753), SITE(36552))}; invoke(t58626, NM(523), SITE(36553), t58627, uint32_t(2)); }); }); Value y_32009 = ({ const Value t58628 = K2_31970; ({ const Value t58629[] = {G23_31980, get(d_31973, NM(1753), SITE(36554))}; invoke(t58628, NM(524), SITE(36555), t58629, uint32_t(2)); }); }); double R6_32010 = ({ double t58631 = (num(get(d_31973, NM(329), SITE(36556))) * num(f3_31978)); (t58631 / num(({ Value t58630 = add(get(d_31973, NM(1753), SITE(36557)), dz_31979); add(t58630, Value((num(get(d_31973, NM(329), SITE(36558))) * 0.4))); }))); });
(void)({ const Value t58632[] = {K2_31970, x_32008, y_32009, Value((R6_32010 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t58634 = (0.3 * num(get(L5_31977, NM(65), SITE(36559)))); (t58634 * num(({ const Value t58633[] = {Value(out10_31985), Value(0.0), Value(260.0)}; call(G.ease_267, undefined, t58633, uint32_t(3)); }))); }))}; call(G.glow3_3197, undefined, t58632, uint32_t(6)); });
}
}

{ double i_32012 = 0.0;
for (; ({ double t58636 = i_32012; (t58636 < G.NU_3743); }); (i_32012 = (i_32012 + 1.0))) {
{ double j_32013 = 0.0;
for (; ({ double t58638 = j_32013; (t58638 < G.NV2_3744); }); (j_32013 = (j_32013 + 1.0))) {
{
Value a2_32014 = ({ Value t58639 = element(P15_31984, i_32012); element(t58639, j_32013); }); Value b_32015 = ({ Value t58640 = element(P15_31984, (i_32012 + 1.0)); element(t58640, j_32013); }); Value e_32016 = ({ Value t58641 = element(P15_31984, (i_32012 + 1.0)); element(t58641, (j_32013 + 1.0)); }); Value g_32017 = ({ Value t58642 = element(P15_31984, i_32012); element(t58642, (j_32013 + 1.0)); }); Value mid6_32018 = listed({Value((num(({ Value t58643 = element(a2_32014, 0.0); add(t58643, element(e_32016, 0.0)); })) / 2.0)), Value((num(({ Value t58644 = element(a2_32014, 1.0); add(t58644, element(e_32016, 1.0)); })) / 2.0)), Value((num(({ Value t58645 = element(a2_32014, 2.0); add(t58645, element(e_32016, 2.0)); })) / 2.0)), Value((num(({ Value t58646 = element(a2_32014, 3.0); add(t58646, element(e_32016, 3.0)); })) / 2.0)), Value((num(({ Value t58647 = element(a2_32014, 4.0); add(t58647, element(e_32016, 4.0)); })) / 2.0)), Value((num(({ Value t58648 = element(a2_32014, 5.0); add(t58648, element(e_32016, 5.0)); })) / 2.0))});
if ((f3599(mid6_32018, pass2_31972, K2_31970, Zc_31981, G23_31980) && ({ double t58652 = ({ Value t58649 = element(a2_32014, 1.0); Value t58650 = element(b_32015, 1.0); Value t58651 = element(e_32016, 1.0); Jmin(Jmin(Jmin(num(t58649), num(t58650)), num(t58651)), num(element(g_32017, 1.0))); }); (t58652 > (12.0 - num(dz_31979))); }))) {
{
Value r4_32019 = ({ const Value t58653[] = {get(d_31973, NM(516), SITE(36560)), Value(i_32012), Value(j_32013)}; call(G.hash_268, undefined, t58653, uint32_t(3)); }); Value far8_32020 = ({ const Value t58654[] = {Value(({ Value t58655 = element(a2_32014, 1.0); Jmin(num(t58655), num(element(b_32015, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t58654, uint32_t(3)); }); double al_32021 = (equal(pass2_31972, TX(272)) ? ({ double t58659 = ({ double t58658 = ({ double t58657 = (0.05 + (0.07 * num(r4_32019))); (t58657 * Jpow((1.0 - ({ double t58656 = j_32013; (t58656 / G.NV2_3744); })), 1.2)); }); (t58658 * (0.35 + (0.65 * num(day17_31982)))); }); (t58659 + ((0.03 * num(get(L5_31977, NM(65), SITE(36561)))) * num(r4_32019))); }) : ({ double t58661 = ({ double t58660 = (0.045 + (0.1 * Jpow(num(r4_32019), 2.0))); (t58660 * (0.5 + (0.5 * num(day17_31982)))); }); (t58661 + ((0.05 * num(get(L5_31977, NM(65), SITE(36562)))) * num(r4_32019))); }));
double x02_32022 = ({ Value t58662 = f3595(a2_32014, K2_31970); Value t58663 = f3595(b_32015, K2_31970); Value t58664 = f3595(e_32016, K2_31970); Jmin(Jmin(Jmin(num(t58662), num(t58663)), num(t58664)), num(f3595(g_32017, K2_31970))); }); double x12_32023 = ({ Value t58665 = f3595(a2_32014, K2_31970); Value t58666 = f3595(b_32015, K2_31970); Value t58667 = f3595(e_32016, K2_31970); Jmax(Jmax(Jmax(num(t58665), num(t58666)), num(t58667)), num(f3595(g_32017, K2_31970))); });
if ((less(Value(x12_32023), get(get(K2_31970, NM(488), SITE(36563)), NM(7), SITE(36564)), 1) && less(Value(x02_32022), get(K2_31970, NM(526), SITE(36565)), 0))) {
{
(void)({ const Value t58668 = c2_31974; invoke(t58668, NM(119), SITE(36566), nullptr, uint32_t(0)); });
(void)({ const Value t58669 = c2_31974; ({ const Value t58670[] = {f3595(a2_32014, K2_31970), f3596(a2_32014, K2_31970, G23_31980)}; invoke(t58669, NM(326), SITE(36567), t58670, uint32_t(2)); }); });
(void)({ const Value t58671 = c2_31974; ({ const Value t58672[] = {f3595(b_32015, K2_31970), f3596(b_32015, K2_31970, G23_31980)}; invoke(t58671, NM(276), SITE(36568), t58672, uint32_t(2)); }); });
(void)({ const Value t58673 = c2_31974; ({ const Value t58674[] = {f3595(e_32016, K2_31970), f3596(e_32016, K2_31970, G23_31980)}; invoke(t58673, NM(276), SITE(36569), t58674, uint32_t(2)); }); });
(void)({ const Value t58675 = c2_31974; ({ const Value t58676[] = {f3595(g_32017, K2_31970), f3596(g_32017, K2_31970, G23_31980)}; invoke(t58675, NM(276), SITE(36570), t58676, uint32_t(2)); }); });
(void)({ const Value t58677 = c2_31974; invoke(t58677, NM(277), SITE(36571), nullptr, uint32_t(0)); });
double sun_32024 = ((equal(pass2_31972, TX(132)) && less(get(L5_31977, NM(513), SITE(36576)), Value(0.1), 1)) ? ({ Value t58684 = ({ const Value t58678[] = {Value(((({ double t58683 = ({ double t58682 = ({ double t58680 = ({ Value t58679 = get(L5_31977, NM(271), SITE(36572)); (num(t58679) * num(element(mid6_32018, 3.0))); }); (t58680 * num(get(d_31973, NM(329), SITE(36573)))); }); (t58682 + ({ double t58681 = (0.3 * num(element(mid6_32018, 5.0))); (t58681 * num(get(d_31973, NM(227), SITE(36574)))); })); }); (t58683 + (0.35 * std::sin((i_32012 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_264, undefined, t58678, uint32_t(1)); }); (num(t58684) * num(get(L5_31977, NM(513), SITE(36575)))); }) : 0.0);
(void)({ const Value t58688 = ({ const Value t58685[] = {((sun_32024 > 0.02) ? ({ const Value t58686[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE20_3700, Value(sun_32024)}; call(mixc18_31976, undefined, t58686, uint32_t(3)); }) : (equal(pass2_31972, TX(272)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t58687[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L5_31977, NM(65), SITE(36577)))))}; call(mixc18_31976, undefined, t58687, uint32_t(3)); }))), Value(((al_32021 + (0.4 * sun_32024)) * num(far8_32020)))}; call(css12_31975, undefined, t58685, uint32_t(2)); }); set(c2_31974, NM(27), t58688, SITE(36578)); t58688; });
(void)({ const Value t58689 = c2_31974; invoke(t58689, NM(204), SITE(36579), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t58690(listed({listed({a2_32014, g_32017, Value(1.0)}), listed({a2_32014, b_32015, Value(0.0)})})); t58690.next();) { const Value t58691 = listOf(t58690.now()); Value p_32025 = element(t58691, 0.0); Value q2_32026 = element(t58691, 1.0); Value up__32027 = element(t58691, 2.0);
{
Value m3_32028 = ({ const Value t58692 = p_32025; ({ const Value t58693[] = {Value(function(w3600, "", 2, {q2_32026}, 2))}; invoke(t58692, NM(16), SITE(36580), t58693, uint32_t(1)); }); });
if (!f3599(m3_32028, pass2_31972, K2_31970, Zc_31981, G23_31980)) {
continue;
}
Value l_32029 = f3597(p_32025, q2_32026, near14_31989);
if (!truthy(l_32029)) {
continue;
}
Value z_32030 = add(Value(Jmax(near14_31989, (num(({ Value t58694 = element(element(l_32029, 0.0), 1.0); add(t58694, element(element(l_32029, 1.0), 1.0)); })) / 2.0))), dz_31979); Value x02_32031 = f3595(element(l_32029, 0.0), K2_31970); Value x12_32032 = f3595(element(l_32029, 1.0), K2_31970);
if (((Jmax(num(x02_32031), num(x12_32032)) < (num(get(get(K2_31970, NM(488), SITE(36581)), NM(7), SITE(36582))) - 20.0)) || less(Value(Jmin(num(x02_32031), num(x12_32032))), add(get(K2_31970, NM(526), SITE(36583)), Value(20.0)), 1))) {
continue;
}
Value w_32033 = ({ const Value t58695[] = {Value((((truthy(({ const Value t58696 = up__32027; !truthy(t58696) ? t58696 : Value(!truthy(Jmod(i_32012, 4.0))); })) ? 2.4 : ((j_32013 == 0.0) ? 3.0 : 1.1)) * num(f3_31978)) / num(z_32030))), Value(0.7), Value(9.0)}; call(G.clamp4_264, undefined, t58695, uint32_t(3)); }); double k_32034 = Jround((num(w_32033) * 2.0)); Value S44_32035 = element(lines7_31983, (truthy(({ const Value t58697 = up__32027; !truthy(t58697) ? t58697 : Value(!truthy(Jmod(i_32012, 4.0))); })) ? 1.0 : 0.0));
Value t_32036 = ({ const Value t58698 = S44_32035; ({ const Value t58699[] = {Value(k_32034)}; invoke(t58698, NM(75), SITE(36584), t58699, uint32_t(1)); }); });
if (!truthy(t_32036)) {
(void)({ const Value t58700 = S44_32035; ({ const Value t58701[] = {Value(k_32034), (t_32036 = Value(array()))}; invoke(t58700, NM(76), SITE(36585), t58701, uint32_t(2)); }); });
}
(void)({ const Value t58702 = t_32036; ({ const Value t58703[] = {x02_32031, f3596(element(l_32029, 0.0), K2_31970, G23_31980), x12_32032, f3596(element(l_32029, 1.0), K2_31970, G23_31980)}; invoke(t58702, NM(2), SITE(36586), t58703, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t58704(({ const Value t58706 = lines7_31983; invoke(t58706, NM(71), SITE(36587), nullptr, uint32_t(0)); })); t58704.next();) { const Value t58705 = listOf(t58704.now()); Value n3_32039 = element(t58705, 0.0); Value S44_32040 = element(t58705, 1.0);
for (Walk t58707(S44_32040); t58707.next();) { const Value t58708 = listOf(t58707.now()); Value k_32041 = element(t58708, 0.0); Value l_32042 = element(t58708, 1.0);
{
(void)({ const Value t58709 = c2_31974; invoke(t58709, NM(119), SITE(36588), nullptr, uint32_t(0)); });
{ double i_32044 = 0.0;
for (; ({ double t58711 = i_32044; less(Value(t58711), lengthOf(l_32042, SITE(36589)), 0); }); (void)(i_32044 = (i_32044 + 4.0))) {
{
(void)({ const Value t58712 = c2_31974; ({ const Value t58713[] = {element(l_32042, i_32044), element(l_32042, (i_32044 + 1.0))}; invoke(t58712, NM(326), SITE(36590), t58713, uint32_t(2)); }); });
(void)({ const Value t58714 = c2_31974; ({ const Value t58715[] = {element(l_32042, (i_32044 + 2.0)), element(l_32042, (i_32044 + 3.0))}; invoke(t58714, NM(276), SITE(36591), t58715, uint32_t(2)); }); });
}
} }
Value col_32043 = ({ const Value t58716[] = {({ const Value t58717 = L5_31977; ({ const Value t58718[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t58717, NM(193), SITE(36592), t58718, uint32_t(1)); }); }), get(L5_31977, NM(104), SITE(36593)), Value((equal(pass2_31972, TX(272)) ? 0.3 : 0.12))}; call(mixc18_31976, undefined, t58716, uint32_t(3)); });
(void)({ const Value t58719 = TX(225); set(c2_31974, NM(325), t58719, SITE(36594)); t58719; });
(void)({ const Value t58722 = ({ const Value t58720[] = {col_32043, Value(({ double t58721 = (equal(pass2_31972, TX(272)) ? 0.5 : 0.85); (t58721 * (truthy(n3_32039) ? 1.0 : 0.8)); }))}; call(css12_31975, undefined, t58720, uint32_t(2)); }); set(c2_31974, NM(289), t58722, SITE(36595)); t58722; });
(void)({ const double t58723 = (num(k_32041) / 2.0); set(c2_31974, NM(290), Value(t58723), SITE(36596)); t58723; });
(void)({ const Value t58724 = c2_31974; invoke(t58724, NM(291), SITE(36597), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58726 = ({ const Value t58725 = n3_32039; !truthy(t58725) ? t58725 : Value(less(get(L5_31977, NM(65), SITE(36598)), Value(0.05), 1)); }); !truthy(t58726) ? t58726 : Value(!equal(pass2_31972, TX(1128))); }))) {
{
(void)({ const Value t58728 = ({ const Value t58727[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L5_31977, NM(65), SITE(36599)))))}; call(css12_31975, undefined, t58727, uint32_t(2)); }); set(c2_31974, NM(289), t58728, SITE(36600)); t58728; });
(void)({ const double t58729 = Jmax(0.7, (num(k_32041) / 6.0)); set(c2_31974, NM(290), Value(t58729), SITE(36601)); t58729; });
(void)({ const Value t58730 = c2_31974; invoke(t58730, NM(291), SITE(36602), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58731 = TX(241); set(c2_31974, NM(325), t58731, SITE(36603)); t58731; });
}
}
}
return undefined;
}
// css 118738
Value w3622(const Call& c) { (void)c;      
return TX(2);
}
// e 120906
Value f3721(double q2_32960, double X_32952, double m3_32947, Value Y_32908, Value N8_32904, Value dx_32906, Value i0_32903) { 
return add(f3719((X_32952 + (q2_32960 / m3_32947)), Y_32908, N8_32904, dx_32906, i0_32903), Value(0.5));
}
// function 123546
Value w3858(const Call& c) { (void)c;   const Value a2_34011 = c.fn->held_()[0]; const Value w_34012 = c.fn->held_()[1]; const double n3_34024 = num(c.fn->held_()[2]); const double g_34021 = num(c.fn->held_()[3]); const double top3_34022 = num(c.fn->held_()[4]);  Value __34033 = c[0]; Value k_34034 = c[1]; 
return listed({listed({({ Value t62988 = add(a2_34011, Value(0.1)); add(t62988, Value(((num(k_34034) * (num(w_34012) - 0.2)) / n3_34024))); }), Value(g_34021)}), listed({({ Value t62989 = add(a2_34011, Value(0.1)); add(t62989, Value(((num(k_34034) * (num(w_34012) - 0.2)) / n3_34024))); }), Value(top3_34022)})});
}
// area6 124065
Value f3918(Value l_34418, Value col_34419, Value c2_34385) { 
(void)({ const Value t64009 = c2_34385; invoke(t64009, NM(119), SITE(39587), nullptr, uint32_t(0)); });
(void)({ const Value t64010 = l_34418; ({ const Value t64011[] = {Value(function(w3919, "", 2, {c2_34385}, 2))}; invoke(t64010, NM(21), SITE(39588), t64011, uint32_t(1)); }); });
(void)({ const Value t64012 = c2_34385; invoke(t64012, NM(277), SITE(39589), nullptr, uint32_t(0)); });
(void)({ const Value t64013 = col_34419; set(c2_34385, NM(27), t64013, SITE(39590)); t64013; });
(void)({ const Value t64014 = c2_34385; invoke(t64014, NM(204), SITE(39591), nullptr, uint32_t(0)); });
return undefined;
}
// function 126075
Value w4016(const Call& c) { (void)c;   const Value x_35149 = c.fn->held_()[0]; const double e_35164 = num(c.fn->held_()[1]); const double h4_35158 = num(c.fn->held_()[2]); const double R6_35159 = num(c.fn->held_()[3]);  Value __35165 = c[0]; Value q2_35166 = c[1]; 
return listed({listed({Value(({ double t66196 = (num(x_35149) - e_35164); (t66196 + ((num(add(q2_35166, Value(1.0))) * e_35164) * 0.2)); })), Value((h4_35158 + (R6_35159 * 0.1)))}), listed({Value((({ double t66197 = (num(x_35149) - e_35164); (t66197 + ((num(add(q2_35166, Value(1.0))) * e_35164) * 0.2)); }) + 0.1)), Value((h4_35158 + (R6_35159 * 0.9)))})});
}
// centre 126148
Value w4017(const Call& c) { Globals& G = *now_; (void)c;     Value K2_35167 = c[0]; const Value t66198 = c[1]; needObject(t66198); Value P15_35168 = get(t66198, NM(887), SITE(40627)); Value M7_35169 = get(t66198, NM(1424), SITE(40628)); Value X0_35170 = get(t66198, NM(613), SITE(40629)); Value dX_35171 = get(t66198, NM(1422), SITE(40630)); 
const Value t66199 = K2_35167; needObject(t66199); Value c2_35172 = get(t66199, NM(186), SITE(40631)); Value L5_35173 = get(t66199, NM(207), SITE(40632)); Value css12_35174 = get(t66199, NM(479), SITE(40633)); Value mixc18_35175 = get(t66199, NM(480), SITE(40634)); Value PX_35176 = get(t66199, NM(523), SITE(40635)); Value PY_35177 = get(t66199, NM(524), SITE(40636)); double z_35178 = ({ double t66203 = ({ double t66200 = G.OURS_289; (t66200 + (G.LANE_288 / 2.0)); }); (t66203 + (num(get(({ const Value t66201 = get(K2_35167, NM(515), SITE(40637)); ({ const Value t66202[] = {get(K2_35167, NM(103), SITE(40638))}; invoke(t66201, NM(661), SITE(40639), t66202, uint32_t(1)); }); }), NM(1430), SITE(40640))) / 2.0)); }); Value col_35179 = ({ const Value t66204[] = {({ const Value t66205[] = {({ const Value t66206 = L5_35173; ({ const Value t66207[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t66206, NM(193), SITE(40641), t66207, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t66208[] = {K2_35167}; call(G.eve3_3926, undefined, t66208, uint32_t(1)); }))))}; call(mixc18_35175, undefined, t66205, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t66209[] = {Value(((num(get(K2_35167, NM(559), SITE(40642))) - 0.3) * 2.0))}; call(G.clamp4_264, undefined, t66209, uint32_t(1)); })))))}; call(css12_35174, undefined, t66204, uint32_t(2)); });
Value on14_35180 = Value(false); bool any2_35181 = false;
(void)({ const Value t66210 = c2_35172; invoke(t66210, NM(119), SITE(40643), nullptr, uint32_t(0)); });
{ double i_35182 = 0.0;
for (; less(Value(i_35182), M7_35169, 2); (i_35182 = (i_35182 + 1.0))) {
{
Value X_35183 = add(X0_35170, Value((i_35182 * num(dX_35171)))); Value q2_35184 = ({ const Value t66219 = ({ const Value t66216 = ({ const Value t66212[] = {K2_35167, X_35183}; call(G.solid2_4064, undefined, t66212, uint32_t(2)); }); !truthy(t66216) ? t66216 : ({ const Value t66213[] = {({ const Value t66214 = get(K2_35167, NM(515), SITE(40644)); ({ const Value t66215[] = {X_35183}; invoke(t66214, NM(661), SITE(40645), t66215, uint32_t(1)); }); })}; call(G.plain8_4062, undefined, t66213, uint32_t(1)); }); }); !truthy(t66219) ? t66219 : ({ const Value t66217 = K2_35167; ({ const Value t66218[] = {X_35183, Value(10.0)}; invoke(t66217, NM(530), SITE(40646), t66218, uint32_t(2)); }); }); });
if (truthy(q2_35184)) {
{
Value x_35185 = ({ const Value t66220[] = {X_35183, Value(z_35178)}; call(PX_35176, undefined, t66220, uint32_t(2)); }); Value y_35186 = ({ const Value t66221[] = {element(P15_35168, i_35182), Value(z_35178)}; call(PY_35177, undefined, t66221, uint32_t(2)); });
if (truthy(on14_35180)) { (void)({ const Value t66222 = c2_35172; ({ const Value t66223[] = {x_35185, y_35186}; invoke(t66222, NM(276), SITE(40647), t66223, uint32_t(2)); }); });
 } else { (void)({ const Value t66224 = c2_35172; ({ const Value t66225[] = {x_35185, y_35186}; invoke(t66224, NM(326), SITE(40648), t66225, uint32_t(2)); }); });
 }
(void)(any2_35181 = true);
}
}
(void)(on14_35180 = q2_35184);
}
} }
if (!any2_35181) {
return undefined;
}
(void)({ const Value t66230 = ({ const Value t66226[] = {(truthy(get(K2_35167, NM(611), SITE(40651))) ? ({ const Value t66227[] = {({ const Value t66228 = L5_35173; ({ const Value t66229[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t66228, NM(193), SITE(40649), t66229, uint32_t(1)); }); }), get(L5_35173, NM(104), SITE(40650)), Value(0.1)}; call(mixc18_35175, undefined, t66227, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_35174, undefined, t66226, uint32_t(1)); }); set(c2_35172, NM(289), t66230, SITE(40652)); t66230; });
(void)({ const double t66231 = 2.4; set(c2_35172, NM(290), Value(t66231), SITE(40653)); t66231; });
(void)({ const Value t66232 = c2_35172; invoke(t66232, NM(291), SITE(40654), nullptr, uint32_t(0)); });
(void)({ const Value t66233 = col_35179; set(c2_35172, NM(289), t66233, SITE(40655)); t66233; });
(void)({ const double t66234 = 2.0; set(c2_35172, NM(290), Value(t66234), SITE(40656)); t66234; });
(void)({ const Value t66235 = c2_35172; invoke(t66235, NM(291), SITE(40657), nullptr, uint32_t(0)); });
return undefined;
}
// function 126311
Value w4027(const Call& c) { (void)c;     Value r4_35295 = c[0]; 
return ({ const Value t66468 = get(r4_35295, NM(1784), SITE(40828)); truthy(t66468) ? t66468 : Value(0.0); });
}
// sh4 129602
Value f4083(Value c2_35749, double k_35750) { 
return listed({Value((num(element(c2_35749, 0.0)) * k_35750)), Value((num(element(c2_35749, 1.0)) * k_35750)), Value((num(element(c2_35749, 2.0)) * k_35750))});
}
// under7 130194
Value f4193(Value sc_36357, Value L5_36358, Value l_36359, Value o_36360) { 
Value W9_36361 = Value(function(w4194, "W9", 1, {o_36360}, 2));
if ((({ Value t68268 = get(get(element(l_36359, 0.0), NM(1204), SITE(42065)), NM(675), SITE(42066)); Value t68269 = get(get(element(l_36359, 1.0), NM(1204), SITE(42067)), NM(675), SITE(42068)); Value t68270 = get(get(element(l_36359, 2.0), NM(1204), SITE(42069)), NM(675), SITE(42070)); Jmax(Jmax(Jmax(num(t68268), num(t68269)), num(t68270)), num(get(get(element(l_36359, 3.0), NM(1204), SITE(42071)), NM(675), SITE(42072)))); }) > 0.8)) {
(void)f4189(sc_36357, L5_36358, l_36359, o_36360, W9_36361, undefined);
} else {
(void)({ Value t68271 = Value(function(w4195, "", 1, {sc_36357}, 2)); Value t68272 = Value(function(w4196, "", 1, {sc_36357}, 2)); f4142(L5_36358, l_36359, 0.0, t68271, W9_36361, t68272, Value(function(w4197, "", 1, {}, 2))); });
}
return undefined;
}
// f3 130829
Value f4302(Value c2_37268, double y02_37269, double y12_37270, double k0_37271, double k1_37272, Value H7_37257, double a2_37261, Value p_37248, Value v_37259, double y_37262) { 
return ({ const Value t69705 = H7_37257; ({ const Value t69706[] = {f4301((a2_37261 - k0_37271), y02_37269, p_37248, v_37259, y_37262), f4301((a2_37261 + k0_37271), y02_37269, p_37248, v_37259, y_37262), f4301((a2_37261 + k1_37272), y12_37270, p_37248, v_37259, y_37262), f4301((a2_37261 - k1_37272), y12_37270, p_37248, v_37259, y_37262), c2_37268, Value(3.0)}; invoke(t69705, NM(767), SITE(43025), t69706, uint32_t(6)); }); });
}
// function 130854
Value w4315(const Call& c) { (void)c;   const Value X_37306 = c.fn->held_()[0];  Value q2_37318 = c[0]; 
return Value((less(X_37306, get(q2_37318, NM(103), SITE(43107)), 1) && less(X_37306, get(q2_37318, NM(101), SITE(43108)), 0)));
}
// V5 132340
Value f4405(Value p_38078, Value u_38079, Value d_38080, Value out10_37972) { 
double r4_38081 = f4404(p_38078); double k_38082 = (M_PI * num(u_38079));
return ({ double t71385 = ({ double t71384 = f4403(p_38078); (t71384 - ((r4_38081 - num(d_38080)) * std::cos(k_38082))); }); f4392(p_38078, Value(t71385), Value((2.75 + ((2.95 - num(d_38080)) * Jpow(Jmax(0.0, std::sin(k_38082)), 0.92)))), out10_37972); });
}
// y 132762
double f4440(double t_38434, Value a2_38426, Value b_38427) { 
return (num(({ Value t71555 = element(a2_38426, 1.0); add(t71555, Value((({ Value t71554 = element(b_38427, 1.0); (num(t71554) - num(element(a2_38426, 1.0))); }) * t_38434))); })) - (0.08 * std::sin((t_38434 * M_PI))));
}
// function 135366
Value w4531(const Call& c) { Globals& G = *now_; (void)c;   const double cap5_39038 = num(c.fn->held_()[0]); const Value wide4_39026 = c.fn->held_()[1]; const Value sd_39014 = c.fn->held_()[2]; const Value X_39024 = c.fn->held_()[3]; const Value e_39027 = c.fn->held_()[4]; const double n3_39028 = num(c.fn->held_()[5]); const Value sc_39007 = c.fn->held_()[6]; const Value at19_39012 = c.fn->held_()[7]; const Value p_39023 = c.fn->held_()[8]; const Value side8_39019 = c.fn->held_()[9]; const Value H7_39036 = c.fn->held_()[10]; const double k_39037 = num(c.fn->held_()[11]); const double up6_39039 = num(c.fn->held_()[12]); const double away3_39034 = num(c.fn->held_()[13]); const double lit8_39041 = num(c.fn->held_()[14]); const Value more8_39042 = c.fn->held_()[15];  const Value t72474 = listOf(c[0]); Value h4_39043 = element(t72474, 0.0); Value out10_39044 = element(t72474, 1.0); Value light5_39045 = element(t72474, 2.0); Value col_39046 = element(t72474, 3.0); Value air_39047 = element(t72474, 4.0); Value j_39048 = c[1]; 
double v_39049 = ({ double t72477 = (num(h4_39043) - (less(j_39048, Value(2.0), 0) ? cap5_39038 : 0.0)); (t72477 + (truthy(j_39048) ? ({ double t72476 = (num(wide4_39026) * 17.0); (t72476 * num(({ const Value t72475[] = {sd_39014, add(Value(2020.0), j_39048), Value((num(X_39024) / 140.0))}; call(G.noise_269, undefined, t72475, uint32_t(3)); }))); }) : 0.0)); }); double o_39050 = ({ double t72482 = ({ double t72479 = (num(e_39027) - (num(out10_39044) * (0.7 + (0.6 * n3_39028)))); (t72479 - ((190.0 * n3_39028) * num(({ const Value t72478[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_39048) / 7.0)))}; call(G.mix3_265, undefined, t72478, uint32_t(3)); })))); }); (t72482 - ((less(j_39048, Value(1.0), 1) && less(j_39048, Value(9.0), 0)) ? ({ double t72481 = (num(wide4_39026) * 24.0); (t72481 * num(({ const Value t72480[] = {sd_39014, add(Value(2010.0), j_39048), Value((num(X_39024) / 210.0))}; call(G.noise_269, undefined, t72480, uint32_t(3)); }))); }) : 0.0)); }); Value c2_39051 = ({ const Value t72483 = sc_39007; ({ const Value t72484[] = {col_39046, Value((truthy(double(i32(num(j_39048)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t72483, NM(512), SITE(44446), t72484, uint32_t(2)); }); }); double tone3_39052 = (1.0 + (0.16 * num(({ const Value t72485[] = {sd_39014, add(Value(2040.0), j_39048), Value((num(X_39024) / 330.0))}; call(G.noise_269, undefined, t72485, uint32_t(3)); }))));
Value g_39053 = ({ const Value t72486[] = {p_39023, Value((num(side8_39019) * o_39050)), Value((num(add(H7_39036, Value((((v_39049 - G.EYE4_4436) * k_39037) * up6_39039)))) - ((1.0 - up6_39039) * 420.0)))}; call(at19_39012, undefined, t72486, uint32_t(3)); });
return made(SHAPE(691), {((away3_39034 > 1.0) ? listed({({ Value t72487 = element(g_39053, 0.0); add(t72487, Value(((num(get(p_39023, NM(186), SITE(44447))) * num(side8_39019)) * away3_39034))); }), element(g_39053, 1.0), ({ Value t72488 = element(g_39053, 2.0); add(t72488, Value(((num(get(p_39023, NM(126), SITE(44448))) * num(side8_39019)) * away3_39034))); })}) : g_39053), ({ const Value t72489 = c2_39051; ({ const Value t72490[] = {Value(function(w4532, "", 2, {Value(lit8_39041), light5_39045, Value(tone3_39052), air_39047, more8_39042}, 2))}; invoke(t72489, NM(16), SITE(44449), t72490, uint32_t(1)); }); }), listed({({ const Value t72491[] = {X_39024}; call(G.toFro2_4441, undefined, t72491, uint32_t(1)); }), Value((v_39049 * 0.9))})});
}
// dot4 135449
Value f4543(Value y2_39178, double h4_39179, Value L5_39147, double o_39150, Value w_39156, Value face7_39158, Value at19_39149, Value f3_39159, Value p_39148) { 
return ({ const Value t72613 = L5_39147; ({ const Value t72614[] = {({ double t72615 = (o_39150 - (num(w_39156) * 0.24)); f4541(t72615, Value((num(y2_39178) - h4_39179)), at19_39149, f3_39159, p_39148); }), ({ double t72616 = (o_39150 + (num(w_39156) * 0.24)); f4541(t72616, Value((num(y2_39178) - h4_39179)), at19_39149, f3_39159, p_39148); }), ({ double t72617 = (o_39150 + (num(w_39156) * 0.24)); f4541(t72617, add(y2_39178, Value(h4_39179)), at19_39149, f3_39159, p_39148); }), ({ double t72618 = (o_39150 - (num(w_39156) * 0.24)); f4541(t72618, add(y2_39178, Value(h4_39179)), at19_39149, f3_39159, p_39148); }), face7_39158, Value(3.0)}; invoke(t72613, NM(767), SITE(44533), t72614, uint32_t(6)); }); });
}
// function 137938
Value w4631(const Call& c) { (void)c;   const Value bb_39776 = c.fn->held_()[0]; Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39757 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_39771 = c.fn->held_()[3]; const Value r5_39765 = c.fn->held_()[4]; const Value rise_39772 = c.fn->held_()[5]; const Value rear2_39774 = c.fn->held_()[6];  Value q3_39789 = c[0]; 
return listed({element(q3_39789, 0.0), element(q3_39789, 1.0), Value(f4629(element(q3_39789, 1.0), B14_39756, D11_39757, o_39771, r5_39765, rise_39772, rear2_39774))});
}
// w 137971
Value f4640(Value x_39838, double ha_39828, double hb_39829, Value a2_39826, Value b_39827) { Globals& G = *now_; 
return ({ const Value t74182[] = {Value(ha_39828), Value(hb_39829), ({ const Value t74183[] = {Value(({ double t74184 = (num(x_39838) - num(a2_39826)); (t74184 / (num(b_39827) - num(a2_39826))); }))}; call(G.clamp4_264, undefined, t74183, uint32_t(1)); })}; call(G.mix3_265, undefined, t74182, uint32_t(3)); });
}
// at_ 137992
double f4651(Value y2_39886, Value p_39862, Value q2_39863) { Globals& G = *now_; 
Value g_39887 = ({ const Value t74230[] = {p_39862, ({ const Value t74231[] = {y2_39886, add(get(q2_39863, NM(368), SITE(45917)), Value(0.02)), Value((num(get(q2_39863, NM(369), SITE(45918))) - 0.02))}; call(G.clamp4_264, undefined, t74231, uint32_t(3)); })}; call(G.span5_4509, undefined, t74230, uint32_t(2)); });
return (truthy(g_39887) ? (({ Value t74232 = element(g_39887, 1.0); (num(t74232) - num(element(g_39887, 0.0))); }) / 2.0) : 0.0);
}
// uv 138114
Value f4674(Value a2_40018, Value y_40019, Value b_40020, Box* B14_39756, Value s2_39744, Value U2_39734, Value sx_40013, Value c0_39728, Value c1_39729, Value card5_39723, double W9_39732, double T6_39733) { 
double t_40021 = ({ double t74323 = (num(b_40020) - num(B14_39756->v)); Jmod(t74323, (2.0 * num(get(s2_39744, NM(4), SITE(45982))))); });
if (({ double t74324 = t_40021; less(Value(t74324), get(s2_39744, NM(4), SITE(45983)), 1); })) {
(void)(t_40021 = ({ double t74325 = (2.0 * num(get(s2_39744, NM(4), SITE(45984)))); (t74325 - t_40021); }));
}
return f4626(((less(sx_40013, Value(0.0), 1) ? less(get(s2_39744, NM(321), SITE(45987)), c0_39728, 0) : less(get(s2_39744, NM(322), SITE(45988)), c1_39729, 2)) ? Value(({ Value t74326 = get(s2_39744, NM(322), SITE(45985)); (num(t74326) - t_40021); })) : ({ Value t74327 = get(s2_39744, NM(321), SITE(45986)); add(t74327, Value(t_40021)); })), y_40019, card5_39723, W9_39732, T6_39733);
}
Value w4674(const Call& c) { (void)c; Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_39744 = c.fn->held_()[1]; const Value U2_39734 = c.fn->held_()[2]; const Value sx_40013 = c.fn->held_()[3]; const Value c0_39728 = c.fn->held_()[4]; const Value c1_39729 = c.fn->held_()[5]; const Value card5_39723 = c.fn->held_()[6]; const double W9_39732 = num(c.fn->held_()[7]); const double T6_39733 = num(c.fn->held_()[8]); return Value(f4674(c[0], c[1], c[2], B14_39756, s2_39744, U2_39734, sx_40013, c0_39728, c1_39729, card5_39723, W9_39732, T6_39733)); }
// round14 138227
double f4703(Value p_40148, Value q2_40149) { 
return (((!truthy(get(p_40148, NM(103), SITE(46184))) || !truthy(get(q2_40149, NM(103), SITE(46185)))) || (!equal(get(get(p_40148, NM(103), SITE(46186)), NM(83), SITE(46187)), TX(143)) && !equal(get(get(q2_40149, NM(103), SITE(46188)), NM(83), SITE(46189)), TX(143)))) ? 0.0 : (0.25 * ({ Value t74546 = get(get(p_40148, NM(103), SITE(46180)), NM(1084), SITE(46181)); Jmin(num(t74546), num(get(get(q2_40149, NM(103), SITE(46182)), NM(1084), SITE(46183)))); })));
}
// function 139532
Value w4813(const Call& c) { (void)c;   const Value c2_40841 = c.fn->held_()[0]; const Value V5_40842 = c.fn->held_()[1]; const Value q2_40855 = c.fn->held_()[2];  Value v_40872 = c[0]; Value i_40873 = c[1]; 
return ({ const Value t75751 = c2_40841; const Value t75752 = element(t75751, (truthy(i_40873) ? TX(257) : TX(258))); ({ const Value t75753[] = {({ Value t75754 = element(v_40872, 0.0); f4812(t75754, element(v_40872, 2.0), V5_40842, q2_40855); }), Value(({ Value t75755 = element(v_40872, 1.0); f4811(t75755, element(v_40872, 2.0), V5_40842); }))}; call(t75752, t75751, t75753, uint32_t(2)); }); });
}
// up6 140778
double f4952(Value X_41813, Value hh_41794, double H7_41778, Value a0_41790, Value b0_41791) { 
return (f4947(X_41813, H7_41778, a0_41790, b0_41791) + 1.0);
}
Value w4952(const Call& c) { (void)c; const Value hh_41794 = c.fn->held_()[0]; const double H7_41778 = num(c.fn->held_()[1]); const Value a0_41790 = c.fn->held_()[2]; const Value b0_41791 = c.fn->held_()[3]; return Value(f4952(c[0], hh_41794, H7_41778, a0_41790, b0_41791)); }
// function 144109
Value w5008(const Call& c) { (void)c;   const double reach9_42138 = num(c.fn->held_()[0]); const Value plan9_42129 = c.fn->held_()[1]; const Value from4_42131 = c.fn->held_()[2]; const Value len3_42130 = c.fn->held_()[3];  Value dir_42149 = c[0]; 
Value l_42150 = Value(array());
{ double d_42151 = 0.0;
for (; (d_42151 < reach9_42138); (void)(d_42151 = (d_42151 + 0.5))) {
(void)({ const Value t77761 = l_42150; ({ const Value t77762[] = {Value(std::fabs(({ Value t77767 = ({ const Value t77763[] = {({ Value t77764 = (less(dir_42149, Value(0.0), 1) ? from4_42131 : len3_42130); add(t77764, Value((num(dir_42149) * (d_42151 + 0.5)))); })}; call(plan9_42129, undefined, t77763, uint32_t(1)); }); (num(t77767) - num(({ const Value t77765[] = {({ Value t77766 = (less(dir_42149, Value(0.0), 1) ? from4_42131 : len3_42130); add(t77766, Value((num(dir_42149) * d_42151))); })}; call(plan9_42129, undefined, t77765, uint32_t(1)); }))); })))}; invoke(t77761, NM(2), SITE(48346), t77762, uint32_t(1)); }); });
} }
return l_42150;
}
// function 144258
Value w5044(const Call& c) { (void)c;   const Value q2_42315 = c.fn->held_()[0];  Value x_42341 = c[0]; 
return Value((Jround((num(x_42341) - num(element(get(q2_42315, NM(7), SITE(48495)), 0.0)))) * 4.0));
}
// function 144291
Value w5048(const Call& c) { (void)c;     Value v_42374 = c[0]; 
return Value((equal(v_42374, null) ? 0.0 : 1.0));
}
// function 144743
Value w5122(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42526 = c.fn->held_()[0]; const Value len3_42541 = c.fn->held_()[1];  Value a2_42824 = c[0]; 
return Value(less(({ const Value t79360[] = {get(E2_42526, NM(142), SITE(49296)), Value((num(get(a2_42824, NM(7), SITE(49297))) / num(len3_42541)))}; call(G.line6_4763, undefined, t79360, uint32_t(2)); }), Value(0.8), 0));
}
// function 165065
Value w5481(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45237 = c[0]; 
return ({ const Value t83331[] = {get(q2_45237, NM(91), SITE(51957))}; call(G.first2_5465, undefined, t83331, uint32_t(1)); });
}
// long4 165065
bool f5483(Value q2_45240, bool rolls_45230) { 
return (rolls_45230 && (std::fabs(num(get(q2_45240, NM(359), SITE(51960)))) > 30.0));
}
// feed 170711
Value f5539(Value o_45586, Value age2_45587, Value q2_45588) { Globals& G = *now_; 
Value g_45589 = get(o_45586, NM(127), SITE(52452));
(void)({ const Value t83921 = get(q2_45588, NM(103), SITE(52453)); set(g_45589, NM(103), t83921, SITE(52454)); t83921; });
(void)({ const Value t83922 = get(q2_45588, NM(8), SITE(52455)); set(g_45589, NM(8), t83922, SITE(52456)); t83922; });
(void)({ const Value t83923 = get(q2_45588, NM(296), SITE(52457)); set(g_45589, NM(296), t83923, SITE(52458)); t83923; });
(void)({ const Value t83924 = get(q2_45588, NM(861), SITE(52459)); set(g_45589, NM(861), t83924, SITE(52460)); t83924; });
(void)({ const Value t83926 = ({ const Value t83925 = get(q2_45588, NM(60), SITE(52461)); truthy(t83925) ? t83925 : Value(0.0); }); set(g_45589, NM(60), t83926, SITE(52462)); t83926; });
(void)({ const double t83927 = 0.0; set(g_45589, NM(1245), Value(t83927), SITE(52463)); t83927; });
if (!truthy(get(o_45586, NM(833), SITE(52464)))) {
{
(void)({ const bool t83928 = true; set(o_45586, NM(833), Value(t83928), SITE(52465)); t83928; });
(void)({ const Value t83929 = get(q2_45588, NM(103), SITE(52466)); set(o_45586, NM(103), t83929, SITE(52467)); t83929; });
(void)({ const Value t83930 = get(q2_45588, NM(8), SITE(52468)); set(o_45586, NM(8), t83930, SITE(52469)); t83930; });
(void)({ const Value t83932 = ({ const Value t83931 = get(q2_45588, NM(296), SITE(52470)); set(o_45586, NM(2098), t83931, SITE(52471)); t83931; }); set(o_45586, NM(296), t83932, SITE(52472)); t83932; });
(void)({ const Value t83934 = ({ const Value t83933 = get(q2_45588, NM(861), SITE(52473)); set(o_45586, NM(2099), t83933, SITE(52474)); t83933; }); set(o_45586, NM(861), t83934, SITE(52475)); t83934; });
}
}
if (less(age2_45587, Value(0.0), 0)) {
{
(void)({ const Value t83935 = g_45589; const Value t83937 = get(t83935, NM(103), SITE(52476)); const Value t83938 = add(t83937, Value((num(get(g_45589, NM(296), SITE(52477))) * num(age2_45587)))); set(t83935, NM(103), t83938, SITE(52478)); t83938; });
(void)({ const Value t83939 = g_45589; const Value t83941 = get(t83939, NM(8), SITE(52479)); const Value t83942 = add(t83941, Value((num(get(g_45589, NM(861), SITE(52480))) * num(age2_45587)))); set(t83939, NM(8), t83942, SITE(52481)); t83942; });
}
}
{ double t_45590 = Jmin(num(age2_45587), 1.0);
for (; (t_45590 > 0.000001); (void)(t_45590 = (t_45590 - 0.05))) {
(void)({ const Value t83944[] = {g_45589, Value(Jmin(t_45590, 0.05))}; call(G.on3_5656, undefined, t83944, uint32_t(2)); });
} }
return undefined;
}
// dreamFor 171472
Value f5613(Value s2_45907, Value c2_45908, Box* die2_45655) { 
Value k_45909 = ({ const Value t84607 = f5610(s2_45907, die2_45655); ({ const Value t84608[] = {Value(function(w5614, "", 1, {c2_45908}, 2))}; invoke(t84607, NM(208), SITE(53251), t84608, uint32_t(1)); }); });
return (truthy(({ const Value t84611 = k_45909; !truthy(t84611) ? t84611 : Value(!truthy(({ const Value t84610 = get(get(s2_45907, NM(2158), SITE(53252)), NM(2161), SITE(53253)); !truthy(t84610) ? t84610 : Value(({ Value t84609 = get(get(get(s2_45907, NM(2158), SITE(53254)), NM(2161), SITE(53255)), NM(80), SITE(53256)); !equal(t84609, get(c2_45908, NM(80), SITE(53257))); })); }))); })) ? k_45909 : TX(2));
}
// function 173431
Value w5770(const Call& c) { (void)c;     Value c2_46402 = c[0]; 
return get(c2_46402, NM(532), SITE(54423));
}
// function 173897
Value w5799(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46528 = c.fn->held_()[0];  Value i2_46537 = c[0]; 
return Value((((equal(get(element(G.CARS6_5749, i2_46537), NM(83), SITE(54700)), TX(2744)) && less(get(element(G.CARS6_5749, i2_46537), NM(2261), SITE(54701)), Value(15000.0), 1)) && ({ Value t86214 = get(element(G.CARS6_5749, i2_46537), NM(2178), SITE(54702)); less(t86214, add(({ const Value t86213[] = {s2_46528}; call(G.tier_5908, undefined, t86213, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t86215 = get(s2_46528, NM(1516), SITE(54703)); ({ const Value t86216[] = {Value(function(w5800, "", 1, {i2_46537}, 2))}; invoke(t86215, NM(73), SITE(54704), t86216, uint32_t(1)); }); }))));
}
// slow5 173960
Value f5820(Value part3_46598, double v_46599, Value c2_46563) { 
(void)({ const double t86541 = ({ double t86540 = Jmin(num(element(c2_46563, part3_46598)), 2.0); Jmax(t86540, (num(element(c2_46563, part3_46598)) - v_46599)); }); put(c2_46563, part3_46598, Value(t86541)); t86541; });
return undefined;
}
// eventInfo 175277
Value f5871(Value s2_46781, Value key7_46782) { Globals& G = *now_; 
const Value t87018 = listOf(({ const Value t87016 = key7_46782; ({ const Value t87017[] = {TX(115)}; invoke(t87016, NM(20), SITE(55423), t87017, uint32_t(1)); }); })); Value k_46783 = element(t87018, 0.0); Value x_46784 = element(t87018, 1.0); Value q2_46785 = made(SHAPE(944), {key7_46782, k_46783});
if (equal(k_46783, TX(3554))) {
return ({ Obj* t87019 = object(8); copyInto(t87019, q2_46785); t87019->put(NM(91), (equal(x_46784, TX(3561)) ? TX(3559) : TX(3560))); t87019->put(NM(502), TX(3237)); t87019->put(NM(2249), Value(G.FRIDAY_5796)); t87019->put(NM(1458), Value(2.0)); t87019->put(NM(2340), Value(6.0)); t87019->put(NM(1177), Value(0.0)); t87019->put(NM(39), (equal(x_46784, TX(3561)) ? TX(3562) : TX(3563))); Value{t87019}; });
}
if (equal(k_46783, TX(984))) {
{
Value c2_46786 = element(G.CLASSES_5785, x_46784);
return ({ Obj* t87020 = object(15); copyInto(t87020, q2_46785); t87020->put(NM(2310), x_46784); t87020->put(NM(91), glue({TX(3564), Value((num(get(s2_46781, NM(2136), SITE(55424))) / 2.0)), TX(2835), get(c2_46786, NM(91), SITE(55425))})); t87020->put(NM(502), TX(3236)); t87020->put(NM(2249), get(c2_46786, NM(2249), SITE(55426))); t87020->put(NM(2341), get(c2_46786, NM(2341), SITE(55427))); t87020->put(NM(2248), get(c2_46786, NM(2248), SITE(55428))); t87020->put(NM(1458), Value(2.0)); t87020->put(NM(2340), Value(1.0)); t87020->put(NM(1177), Value(4.0)); t87020->put(NM(2305), Value(true)); t87020->put(NM(319), get(c2_46786, NM(319), SITE(55429))); t87020->put(NM(320), get(c2_46786, NM(320), SITE(55430))); t87020->put(NM(145), get(c2_46786, NM(145), SITE(55431))); t87020->put(NM(39), glue({TX(3565), (less(get(c2_46786, NM(319), SITE(55433)), Value(8.0), 0) ? TX(2) : add(({ const Value t87021[] = {get(c2_46786, NM(319), SITE(55432))}; call(G.sec5_5740, undefined, t87021, uint32_t(1)); }), TX(3566))), (less(get(c2_46786, NM(320), SITE(55436)), Value(25.0), 0) ? add(({ Value t87023 = add((less(get(c2_46786, NM(319), SITE(55434)), Value(8.0), 0) ? TX(18) : TX(3567)), TX(3568)); add(t87023, ({ const Value t87022[] = {get(c2_46786, NM(320), SITE(55435))}; call(G.sec5_5740, undefined, t87022, uint32_t(1)); })); }), TX(2838)) : TX(2)), TX(2884)})); Value{t87020}; });
}
}
if (equal(k_46783, TX(3492))) {
{
Value g_46787 = element(G.GROUPS2_5787, x_46784);
return ({ Obj* t87024 = object(13); copyInto(t87024, q2_46785); t87024->put(NM(2342), x_46784); t87024->put(NM(91), glue({TX(3569), get(g_46787, NM(91), SITE(55437))})); t87024->put(NM(502), TX(3236)); t87024->put(NM(2249), get(g_46787, NM(2249), SITE(55438))); t87024->put(NM(2248), get(g_46787, NM(2248), SITE(55439))); t87024->put(NM(1458), Value(2.0)); t87024->put(NM(2340), Value(1.0)); t87024->put(NM(1177), Value(3.0)); t87024->put(NM(1516), get(g_46787, NM(1516), SITE(55440))); t87024->put(NM(1895), Value(true)); t87024->put(NM(145), get(g_46787, NM(145), SITE(55441))); t87024->put(NM(39), (equal(x_46784, TX(3575)) ? TX(3570) : glue({TX(3571), (equal(x_46784, TX(189)) ? TX(3572) : TX(3573)), TX(3574), ({ const Value t87025[] = {Value((num(({ const Value t87026 = global(NM(14), SITE(55442)); ({ Arr* t87027 = array(1); spread(t87027, ({ const Value t87028 = get(g_46787, NM(1516), SITE(55443)); ({ const Value t87029[] = {Value(function(w5872, "", 1, {}, 2))}; invoke(t87028, NM(16), SITE(55444), t87029, uint32_t(1)); }); })); const Value t87027r = invoke(t87026, NM(134), SITE(55445), t87027->a, uint32_t(t87027->n)); keep(t87027); t87027r; }); })) * 0.985))}; call(G.sec5_5740, undefined, t87025, uint32_t(1)); }), TX(2940)}))); Value{t87024}; });
}
}
if (equal(k_46783, TX(609))) {
return ({ Obj* t87030 = object(15); copyInto(t87030, q2_46785); t87030->put(NM(83), TX(3357)); t87030->put(NM(1903), TX(609)); t87030->put(NM(611), TX(2605)); t87030->put(NM(91), element(get(G.SAY3_4394, NM(2343), SITE(55446)), 0.0)); t87030->put(NM(502), TX(3237)); t87030->put(NM(2249), Value(40.0)); t87030->put(NM(2248), listed({Value(500.0), Value(180.0), Value(70.0)})); t87030->put(NM(1458), Value(5.0)); t87030->put(NM(2340), Value(0.0)); t87030->put(NM(1177), Value(3.0)); t87030->put(NM(2305), Value(true)); t87030->put(NM(1445), Value(true)); t87030->put(NM(145), Value(2.0)); t87030->put(NM(39), TX(3576)); Value{t87030}; });
}
if (equal(k_46783, TX(3553))) {
return ({ Obj* t87031 = object(13); copyInto(t87031, q2_46785); t87031->put(NM(83), TX(3357)); t87031->put(NM(91), TX(3577)); t87031->put(NM(502), TX(3236)); t87031->put(NM(2249), Value(25.0)); t87031->put(NM(2248), listed({Value(200.0), Value(50.0), Value(0.0)})); t87031->put(NM(1458), Value(0.0)); t87031->put(NM(2340), Value(1.0)); t87031->put(NM(1177), Value(2.0)); t87031->put(NM(2305), Value(true)); t87031->put(NM(211), Value(true)); t87031->put(NM(145), Value(3.0)); t87031->put(NM(39), TX(3578)); Value{t87031}; });
}
if (equal(k_46783, TX(3357))) {
return ({ Obj* t87032 = object(12); copyInto(t87032, q2_46785); t87032->put(NM(91), TX(3579)); t87032->put(NM(502), TX(3236)); t87032->put(NM(2249), Value(50.0)); t87032->put(NM(2248), listed({Value(1000.0), Value(350.0), Value(140.0)})); t87032->put(NM(1458), Value(0.0)); t87032->put(NM(2340), Value(0.0)); t87032->put(NM(1177), Value(3.0)); t87032->put(NM(2305), Value(true)); t87032->put(NM(1445), Value(true)); t87032->put(NM(145), Value(5.0)); t87032->put(NM(39), TX(3580)); Value{t87032}; });
}
if (truthy(({ const bool t87033 = equal(k_46783, TX(3581)); !t87033 ? Value(t87033) : x_46784; }))) {
return ({ Obj* t87034 = object(14); copyInto(t87034, q2_46785); t87034->put(NM(91), TX(3582)); t87034->put(NM(502), TX(3236)); t87034->put(NM(2249), Value(600.0)); t87034->put(NM(2341), Value(150.0)); t87034->put(NM(2248), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t87034->put(NM(1458), Value(2.0)); t87034->put(NM(2340), Value(1.0)); t87034->put(NM(1177), Value(6.0)); t87034->put(NM(2305), Value(true)); t87034->put(NM(1567), Value(0.62)); t87034->put(NM(145), Value(25.0)); t87034->put(NM(2270), Value(200.0)); t87034->put(NM(39), TX(3583)); Value{t87034}; });
}
if (equal(k_46783, TX(3581))) {
return ({ Obj* t87035 = object(14); copyInto(t87035, q2_46785); t87035->put(NM(91), TX(3584)); t87035->put(NM(502), TX(3236)); t87035->put(NM(2249), Value(250.0)); t87035->put(NM(2341), Value(75.0)); t87035->put(NM(2248), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t87035->put(NM(1458), Value(2.0)); t87035->put(NM(2340), Value(1.0)); t87035->put(NM(1177), Value(5.0)); t87035->put(NM(2305), Value(true)); t87035->put(NM(1567), Value(0.8)); t87035->put(NM(145), Value(12.0)); t87035->put(NM(2270), Value(120.0)); t87035->put(NM(39), TX(3585)); Value{t87035}; });
}
if (equal(k_46783, TX(2647))) {
{
Value w_46789 = (equal(x_46784, TX(600)) ? G.VILLAGE_5884 : ({ Value t87037; t87037 = ({ const Value t87038 = element(G.LAND2_5883, x_46784); if (t87038.none()) goto L87036; get(t87038, NM(1580), SITE(55447)); }); L87036: t87037; }));
return ({ const Value t87052 = w_46789; !truthy(t87052) ? t87052 : ({ Obj* t87039 = object(18); copyInto(t87039, q2_46785); t87039->put(NM(83), TX(3581)); t87039->put(NM(1580), ({ const Value t87040 = get(w_46789, NM(104), SITE(55448)); truthy(t87040) ? t87040 : x_46784; })); t87039->put(NM(1903), ({ const Value t87041 = get(w_46789, NM(1903), SITE(55449)); truthy(t87041) ? t87041 : TX(2); })); t87039->put(NM(611), ({ const Value t87042 = get(w_46789, NM(611), SITE(55450)); truthy(t87042) ? t87042 : TX(2); })); t87039->put(NM(91), get(w_46789, NM(91), SITE(55451))); t87039->put(NM(502), TX(3236)); t87039->put(NM(2249), get(w_46789, NM(2249), SITE(55452))); t87039->put(NM(2248), ({ const Value t87044 = ({ Arr* t87043 = array(2); spread(t87043, get(w_46789, NM(2248), SITE(55453))); t87043->push(Value(0.0)); Value{t87043}; }); ({ const Value t87045[] = {Value(0.0), Value(5.0)}; invoke(t87044, NM(74), SITE(55454), t87045, uint32_t(2)); }); })); t87039->put(NM(1458), get(w_46789, NM(1458), SITE(55455))); t87039->put(NM(2340), Value(1.0)); t87039->put(NM(1177), Value(4.0)); t87039->put(NM(2305), Value(true)); t87039->put(NM(1567), Value(0.95)); t87039->put(NM(145), Value(8.0)); t87039->put(NM(1628), get(w_46789, NM(1628), SITE(55456))); t87039->put(NM(2270), ({ const Value t87046[] = {Value((80.0 + (num(get(w_46789, NM(1628), SITE(55457))) * 0.45)))}; call(G.round52_5739, undefined, t87046, uint32_t(1)); })); t87039->put(NM(39), glue({get(w_46789, NM(39), SITE(55458)), TX(67), (truthy(get(w_46789, NM(104), SITE(55467))) ? glue({TX(3586), get(w_46789, NM(1628), SITE(55459)), TX(2038)}) : (equal(x_46784, G.here_5910) ? glue({get(w_46789, NM(1628), SITE(55460)), TX(3587)}) : (truthy(({ const Value t87051 = ({ const Value t87047 = listed({TX(49), TX(56)}); ({ const Value t87048[] = {x_46784}; invoke(t87047, NM(443), SITE(55465), t87048, uint32_t(1)); }); }); !truthy(t87051) ? t87051 : ({ const Value t87049 = listed({TX(49), TX(56)}); ({ const Value t87050[] = {G.here_5910}; invoke(t87049, NM(443), SITE(55466), t87050, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5883, x_46784), NM(91), SITE(55461)), TX(2835), get(w_46789, NM(1628), SITE(55462)), TX(3587)}) : glue({get(element(G.LAND2_5883, x_46784), NM(91), SITE(55463)), TX(3588), get(w_46789, NM(1628), SITE(55464)), TX(2038)})))), TX(2884)})); Value{t87039}; }); });
}
}
if (equal(k_46783, TX(3552))) {
return ({ Obj* t87053 = object(9); copyInto(t87053, q2_46785); t87053->put(NM(91), TX(3589)); t87053->put(NM(502), TX(3236)); t87053->put(NM(2249), Value(150.0)); t87053->put(NM(1458), Value(num(x_46784))); t87053->put(NM(2340), Value(0.0)); t87053->put(NM(1177), Value(0.0)); t87053->put(NM(293), Value(2.0)); t87053->put(NM(39), glue({TX(3590), ({ Value t87054 = listed({TX(2), TX(2), TX(2), TX(3591), TX(3592)}); element(t87054, num(x_46784)); }), TX(3593)})); Value{t87053}; });
}
if (equal(k_46783, TX(770))) {
return ({ Obj* t87055 = object(12); copyInto(t87055, q2_46785); t87055->put(NM(91), (truthy(({ const Value t87061 = ({ const Value t87056 = G.GROUPC_5953; ({ const Value t87057[] = {Value(num(x_46784))}; invoke(t87056, NM(443), SITE(55468), t87057, uint32_t(1)); }); }); !truthy(t87061) ? t87061 : ({ const Value t87058 = G.GROUPC_5953; ({ const Value t87059[] = {({ const Value t87060[] = {Value(num(x_46784))}; call(G.foeOf_5954, undefined, t87060, uint32_t(1)); })}; invoke(t87058, NM(443), SITE(55469), t87059, uint32_t(1)); }); }); })) ? TX(3594) : TX(3595))); t87055->put(NM(502), TX(3236)); t87055->put(NM(2249), Value(0.0)); t87055->put(NM(1458), Value(2.0)); t87055->put(NM(2340), Value(1.0)); t87055->put(NM(1177), Value(1.0)); t87055->put(NM(1895), Value(true)); t87055->put(NM(1128), Value(num(x_46784))); t87055->put(NM(2248), listed({Value(2000.0), Value(1000.0)})); t87055->put(NM(145), Value(8.0)); t87055->put(NM(39), glue({TX(3596), ({ const Value t87062[] = {Value(num(x_46784))}; call(G.carName_5755, undefined, t87062, uint32_t(1)); }), TX(3597), ({ const Value t87063[] = {({ const Value t87064[] = {Value(num(x_46784))}; call(G.foeOf_5954, undefined, t87064, uint32_t(1)); })}; call(G.carName_5755, undefined, t87063, uint32_t(1)); }), TX(3598)})); Value{t87055}; });
}
if (equal(k_46783, TX(3555))) {
{
Value g_46790 = ({ Value t87065 = get(s2_46781, NM(2166), SITE(55470)); element(t87065, num(x_46784)); });
if (!truthy(g_46790)) {
return null;
}
return ({ Obj* t87066 = object(10); copyInto(t87066, q2_46785); t87066->put(NM(91), glue({TX(3599), get(({ Value t87067 = G.RIVALS_5802; element(t87067, get(g_46790, NM(1914), SITE(55471))); }), NM(126), SITE(55472))})); t87066->put(NM(502), TX(3237)); t87066->put(NM(2249), Value(0.0)); t87066->put(NM(1458), get(g_46790, NM(1458), SITE(55473))); t87066->put(NM(2340), Value(0.0)); t87066->put(NM(1177), Value(1.0)); t87066->put(NM(127), g_46790); t87066->put(NM(1895), Value(true)); t87066->put(NM(39), (truthy(get(g_46790, NM(1037), SITE(55475))) ? TX(3600) : glue({({ const Value t87068[] = {get(g_46790, NM(2319), SITE(55474))}; call(G.money_5738, undefined, t87068, uint32_t(1)); }), TX(3601)}))); Value{t87066}; });
}
}
return null;
}
// n3 175556
Value f5913(Value l_46916) { 
return ({ const Value t87592 = ({ Value t87590; t87590 = lengthOf(({ const Value t87591 = l_46916; if (t87591.none()) goto L87589; get(t87591, NM(2294), SITE(56025)); }), SITE(56026)); L87589: t87590; }); truthy(t87592) ? t87592 : Value(0.0); });
}
// finishLadder 176018
Value f5940(Value s2_47045, Value e_47046) { Globals& G = *now_; 
if (truthy(get(e_47046, NM(2266), SITE(56831)))) {
{
(void)({ const Value t88322 = TX(3155); set(e_47046, NM(2391), t88322, SITE(56832)); t88322; });
if (truthy(get(e_47046, NM(2347), SITE(56833)))) {
(void)({ const Value t88323[] = {s2_47045, e_47046, get(e_47046, NM(2347), SITE(56834)), Value(2.0)}; call(G.gain_5962, undefined, t88323, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_47047 = (equal(get(e_47046, NM(1913), SITE(56835)), TX(3307)) || equal(get(e_47046, NM(1913), SITE(56836)), TX(2896)));
if ((!wonIt_47047 && ({ Value t88324 = get(e_47046, NM(2377), SITE(56837)); !equal(t88324, get(e_47046, NM(15), SITE(56838))); }))) {
(void)({ const Value t88325[] = {s2_47045, e_47046, get(e_47046, NM(2347), SITE(56839)), Value(10.0)}; call(G.gain_5962, undefined, t88325, uint32_t(4)); });
}
if (truthy(get(e_47046, NM(2378), SITE(56840)))) {
{
(void)({ const Value t88326 = get(e_47046, NM(2347), SITE(56841)); set(e_47046, NM(2391), t88326, SITE(56842)); t88326; });
(void)({ const Value t88327[] = {s2_47045, e_47046, get(e_47046, NM(2347), SITE(56843)), Value(5.0)}; call(G.gain_5962, undefined, t88327, uint32_t(4)); });
return undefined;
}
}
Value l_47048 = f5901(s2_47045, e_47046, (wonIt_47047 ? TX(3155) : get(e_47046, NM(2347), SITE(56844))));
while (less(lengthOf(l_47048, SITE(56845)), Value(1.0), 1)) {
{
Value next3_47049 = Value(array());
{ double j_47050 = 0.0;
for (; ({ double t88329 = j_47050; less(Value(t88329), lengthOf(l_47048, SITE(56846)), 0); }); (void)(j_47050 = (j_47050 + 2.0))) {
{
Value x_47051 = ({ Value t88330 = l_47048; element(t88330, j_47050); }); Value y_47052 = ({ Value t88331 = l_47048; element(t88331, (j_47050 + 1.0)); }); Value w_47053 = (equal(x_47051, TX(3155)) ? y_47052 : (equal(y_47052, TX(3155)) ? x_47051 : f5905(s2_47045, e_47046, x_47051, y_47052)));
(void)({ const Value t88332[] = {s2_47045, e_47046, w_47053, Value(10.0)}; call(G.gain_5962, undefined, t88332, uint32_t(4)); });
if (((equal(lengthOf(l_47048, SITE(56847)), Value(2.0)) && !equal(x_47051, TX(3155))) && !equal(y_47052, TX(3155)))) {
(void)({ const Value t88333[] = {s2_47045, e_47046, (equal(w_47053, x_47051) ? y_47052 : x_47051), Value(2.0)}; call(G.gain_5962, undefined, t88333, uint32_t(4)); });
}
(void)({ const Value t88334 = next3_47049; ({ const Value t88335[] = {w_47053}; invoke(t88334, NM(2), SITE(56848), t88335, uint32_t(1)); }); });
}
} }
(void)(l_47048 = next3_47049);
}
}
(void)({ const Value t88336 = element(l_47048, 0.0); set(e_47046, NM(2391), t88336, SITE(56849)); t88336; });
(void)({ const Value t88337[] = {s2_47045, e_47046, element(l_47048, 0.0), Value(5.0)}; call(G.gain_5962, undefined, t88337, uint32_t(4)); });
return undefined;
}
// function 176304
Value w5993(const Call& c) { (void)c;     Value g_47189 = c[0]; 
return Value(equal(get(g_47189, NM(107), SITE(57412)), TX(3125)));
}
// giveCoupe 176590
Value f6012(Value s2_47227) { Globals& G = *now_; 
if (truthy(({ const bool t89053 = !truthy(element(G.CARS6_5749, 59.0)); t89053 ? Value(t89053) : get(get(s2_47227, NM(2212), SITE(57536)), NM(2405), SITE(57537)); }))) {
return undefined;
}
(void)({ const double t89054 = 1.0; set(get(s2_47227, NM(2212), SITE(57538)), NM(2405), Value(t89054), SITE(57539)); t89054; });
Value c2_47228 = f5776(s2_47227, Value(59.0), Value(0.0));
(void)({ const Value t89055 = global(NM(50), SITE(57540)); ({ const Value t89056[] = {c2_47228, made(SHAPE(978), {TX(2652), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(912), {TX(3358), Value(88.0)})})}; invoke(t89055, NM(55), SITE(57541), t89056, uint32_t(2)); }); });
(void)({ const Value t89057 = get(s2_47227, NM(1516), SITE(57542)); ({ const Value t89058[] = {c2_47228}; invoke(t89057, NM(2), SITE(57543), t89058, uint32_t(1)); }); });
return undefined;
}
Value w6012(const Call& c) { (void)c;  return Value(f6012(c[0])); }
// function 177263
Value w6029(const Call& c) { (void)c;     Value p2_47344 = c[0]; 
return ({ const Value t89361 = p2_47344; ({ const Value t89362[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(4088), Value(0.0)}; invoke(t89361, NM(61), SITE(57705), t89362, uint32_t(6)); }); });
}
// function 178383
Value w6140(const Call& c) { (void)c;   const Value t_47721 = c.fn->held_()[0];  Value q2_47729 = c[0]; 
return Value((less(t_47721, q2_47729, 0) ? 0.0 : std::exp(((-(num(t_47721) - num(q2_47729))) * 14.0))));
}
// function 178984
Value w6200(const Call& c) { (void)c;     Value p3_47927 = c[0]; 
(void)({ const Value t90668 = p3_47927; ({ const Value t90669[] = {Value(0.0), Value(0.08), Value(0.08), TX(4381), TX(4354), Value(0.005)}; invoke(t90668, NM(171), SITE(58470), t90669, uint32_t(6)); }); });
(void)({ const Value t90670 = p3_47927; ({ const Value t90671[] = {Value(0.0), Value(0.2), Value(0.055), TX(4381), TX(4354), Value(0.005)}; invoke(t90670, NM(171), SITE(58471), t90671, uint32_t(6)); }); });
(void)({ const Value t90672 = p3_47927; ({ const Value t90673[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4295), Value(0.0)}; invoke(t90672, NM(61), SITE(58472), t90673, uint32_t(6)); }); });
(void)({ const Value t90674 = p3_47927; ({ const Value t90675[] = {Value(0.02), Value(0.2), Value(function(w6201, "", 1, {}, 2)), Value((-1.5))}; invoke(t90674, NM(638), SITE(58473), t90675, uint32_t(4)); }); });
return undefined;
}
// inG 179605
bool f6242(Value a2_48115, Value y_48116, double E2_48112, double W9_48088) { 
return (less(y_48116, Value(E2_48112), 0) || less(y_48116, Value(((E2_48112 + (((W9_48088 / 2.0) - std::fabs((num(a2_48115) - (W9_48088 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// plan8 180049
Value f6273(Value i_48197, Value wide4_48198, Value G23_48199, Value q2_48200) { Globals& G = *now_; if (missing(wide4_48198)) wide4_48198 = Value(0.0); if (missing(q2_48200)) q2_48200 = Value(object()); 
if (truthy(({ const Value t91479 = G23_48199; !truthy(t91479) ? t91479 : Value(!truthy(({ const Value t91478[] = {G23_48199}; call(G.fits2_6184, undefined, t91478, uint32_t(1)); }))); }))) {
return f6229(i_48197, wide4_48198, G23_48199, made(SHAPE(1036), {TX(3336)}));
}
Value H7_48201 = ({ const Value t91480 = get(q2_48200, NM(690), SITE(58885)); truthy(t91480) ? t91480 : G.NONE11_6186; }); Value A3_48202 = element(G.ART2_708, i_48197); double c2_48203 = (num(({ Value t91481 = get(A3_48202, NM(394), SITE(58886)); add(t91481, get(A3_48202, NM(166), SITE(58887))); })) / 2.0); double h4_48204 = ({ double t91482 = G.HALF8_6183; Jmax(t91482, (num(lengthOf(A3_48202, SITE(58888))) / 2.0)); }); double l_48205 = ((c2_48203 - h4_48204) - 0.22); double r4_48206 = ((c2_48203 + h4_48204) + 0.2); Value W9_48207 = Value(array()); Value bench2_48209 = ({ const Value t91483[] = {H7_48201, TX(2020)}; call(G.has9_6188, undefined, t91483, uint32_t(2)); });
(void)f6274(TX(2020), (l_48205 - 1.62), 0.0, TX(2605), made(SHAPE(287), {(truthy(bench2_48209) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_6175, NM(2453), SITE(58889)))}), W9_48207);
double top3_48210 = (truthy(bench2_48209) ? 0.88 : 0.8);
if (truthy(bench2_48209)) {
(void)f6274(TX(4091), (l_48205 - 0.5), 0.88, TX(2020), undefined, W9_48207);
}
(void)f6274(TX(4092), (l_48205 - 1.56), top3_48210, TX(2020), undefined, W9_48207);
(void)f6274(TX(4489), (l_48205 - 1.14), top3_48210, TX(2020), made(SHAPE(287), {listed({Value(0.3), Value(0.06)})}), W9_48207);
(void)f6274(TX(1537), (l_48205 - 0.74), top3_48210, TX(2020), made(SHAPE(287), {listed({Value(0.16), Value(0.09)})}), W9_48207);
(void)f6274(TX(4490), (l_48205 - 1.6), 1.24, TX(1534), made(SHAPE(287), {listed({Value(1.25), Value(0.78)})}), W9_48207);
(void)f6274(TX(4096), (c2_48203 - 2.0), 1.4, TX(1534), made(SHAPE(287), {listed({Value(0.92), Value(0.72)})}), W9_48207);
(void)f6274(TX(4097), (c2_48203 - 0.94), 1.42, TX(1534), made(SHAPE(287), {listed({Value(0.4), Value(0.59)})}), W9_48207);
(void)f6274(TX(567), (c2_48203 - 0.34), 1.9, TX(1534), made(SHAPE(287), {listed({Value(1.7), Value(0.03)})}), W9_48207);
(void)({ const Value t91486 = ({ const Value t91484 = get(H7_48201, NM(1485), SITE(58890)); ({ const Value t91485[] = {Value((-2.0))}; invoke(t91484, NM(74), SITE(58891), t91485, uint32_t(1)); }); }); ({ const Value t91487[] = {Value(function(w6275, "", 2, {Value(c2_48203), W9_48207}, 2))}; invoke(t91486, NM(21), SITE(58892), t91487, uint32_t(1)); }); });
{ double n3_48220 = 0.0;
for (; ({ double t91489 = n3_48220; (t91489 < Jmin(5.0, num(get(H7_48201, NM(2294), SITE(58893))))); }); (n3_48220 = (n3_48220 + 1.0))) {
(void)({ Value t91490 = add(TX(1077), Value(n3_48220)); double t91491 = ((c2_48203 + 1.12) - (n3_48220 * 0.15)); f6274(t91490, t91491, 1.93, TX(567), made(SHAPE(287), {listed({Value(0.13), Value(0.24)})}), W9_48207); });
} }
(void)f6274(TX(4105), (c2_48203 - 0.34), 1.36, TX(1534), made(SHAPE(287), {listed({Value(1.7), Value(0.03)})}), W9_48207);
(void)f6274(TX(528), (c2_48203 - 0.3), 1.39, TX(4105), made(SHAPE(287), {listed({Value(0.62), Value(0.2)})}), W9_48207);
if (truthy(get(get(H7_48201, NM(38), SITE(58894)), NM(310), SITE(58895)))) {
(void)f6274(TX(2775), (c2_48203 + 0.42), 1.39, TX(4105), made(SHAPE(287), {listed({Value(0.3), Value(0.26)})}), W9_48207);
}
(void)f6274(TX(4255), (c2_48203 + 0.8), 1.39, TX(4105), made(SHAPE(287), {listed({Value(0.46), Value(0.15)})}), W9_48207);
(void)f6274(TX(4491), (c2_48203 + 1.52), 1.72, TX(1534), made(SHAPE(287), {listed({Value(0.42), Value(0.24)})}), W9_48207);
if (truthy(get(H7_48201, NM(1224), SITE(58896)))) {
(void)f6274(TX(3025), (c2_48203 + 1.56), 1.2, TX(1534), made(SHAPE(287), {listed({Value(0.3), Value(0.4)})}), W9_48207);
}
(void)f6274(TX(4492), (r4_48206 + 0.04), 0.0, TX(2605), undefined, W9_48207);
(void)f6274(TX(4493), (r4_48206 + 0.1), 0.85, TX(4492), made(SHAPE(287), {listed({Value(0.2), Value(0.26)})}), W9_48207);
(void)f6274(TX(4494), (r4_48206 + 0.14), 1.42, TX(1534), undefined, W9_48207);
(void)f6274(TX(77), (r4_48206 + 0.76), 0.0, TX(2605), undefined, W9_48207);
(void)f6274(TX(4495), (r4_48206 + 0.92), 2.24, TX(1534), made(SHAPE(287), {listed({Value(0.14), Value(0.06)})}), W9_48207);
if (truthy(get(get(H7_48201, NM(38), SITE(58897)), NM(2454), SITE(58898)))) {
(void)f6274(TX(3360), (r4_48206 + 0.8), 1.44, TX(1534), made(SHAPE(287), {listed({Value(0.42), Value(0.32)})}), W9_48207);
}
if (truthy(lengthOf(get(H7_48201, NM(2199), SITE(58899)), SITE(58900)))) {
(void)f6274(TX(53), (r4_48206 + 1.38), 0.0, TX(2605), made(SHAPE(994), {TX(4496)}), W9_48207);
} else {
if (truthy(({ const Value t91492[] = {H7_48201, TX(4210)}; call(G.has9_6188, undefined, t91492, uint32_t(2)); }))) {
(void)f6274(TX(4210), (r4_48206 + 1.42), 0.0, TX(2605), undefined, W9_48207);
} else {
(void)f6274(TX(71), (r4_48206 + 1.42), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.5), Value(0.9)})}), W9_48207);
}
}
(void)f6274(TX(1371), (r4_48206 + 1.46), 1.06, TX(1534), made(SHAPE(287), {listed({Value(0.56), Value(1.1)})}), W9_48207);
if (less(wide4_48198, Value(0.9), 1)) {
(void)f6274(TX(1581), (l_48205 - 2.12), 0.0, TX(2605), undefined, W9_48207);
}
if (truthy(({ const Value t91495 = ({ const bool t91494 = less(wide4_48198, Value(0.75), 1); !t91494 ? Value(t91494) : ({ const Value t91493[] = {H7_48201, TX(4210)}; call(G.has9_6188, undefined, t91493, uint32_t(2)); }); }); !truthy(t91495) ? t91495 : lengthOf(get(H7_48201, NM(2199), SITE(58901)), SITE(58902)); }))) {
(void)f6274(TX(4210), (r4_48206 + 2.3), 0.0, TX(2605), undefined, W9_48207);
}
if (truthy(({ const Value t91496[] = {H7_48201, TX(4497)}; call(G.has9_6188, undefined, t91496, uint32_t(2)); }))) {
(void)f6274(TX(4090), (l_48205 - 1.42), 0.155, TX(2020), undefined, W9_48207);
}
return made(SHAPE(1037), {W9_48207, ({ const Value t91497 = global(NM(50), SITE(58903)); ({ const Value t91498[] = {({ const Value t91499 = W9_48207; ({ const Value t91500[] = {Value(function(w6276, "", 1, {}, 2))}; invoke(t91499, NM(16), SITE(58904), t91500, uint32_t(1)); }); })}; invoke(t91497, NM(1388), SITE(58905), t91498, uint32_t(1)); }); }), Value(l_48205), Value(r4_48206), Value(c2_48203), Value((l_48205 - 0.62)), Value((l_48205 - 0.06)), H7_48201, Value(top3_48210), Value((c2_48203 + 0.15)), Value((r4_48206 + 0.34)), Value(1.0)});
}
Value w6273(const Call& c) { (void)c;  return Value(f6273(c[0], c[1], c[2], c[3])); }
// function 181588
Value w6373(const Call& c) { (void)c;   const Value t_48475 = c.fn->held_()[0]; const Value X_48471 = c.fn->held_()[1]; const Value u_48476 = c.fn->held_()[2];  Value p_48480 = c[0]; 
if (less(t_48475, Value(10.6), 1)) {
(void)({ const Value t92376 = p_48480; ({ const Value t92377[] = {add(X_48471, Value(1.62)), Value(0.0), Value(function(w6374, "", 1, {}, 2))}; invoke(t92376, NM(638), SITE(59369), t92377, uint32_t(3)); }); });
} else {
(void)({ const Value t92378 = p_48480; ({ const Value t92379[] = {X_48471, Value(0.12), Value(function(w6375, "", 1, {u_48476, t_48475}, 2))}; invoke(t92378, NM(638), SITE(59370), t92379, uint32_t(3)); }); });
}
return undefined;
}
// function 181858
Value w6439(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48661 = c.fn->held_()[0]; const Value X_48653 = c.fn->held_()[1];  Value p_48675 = c[0]; 
if (less(t_48661, Value(12.0), 1)) {
(void)({ const Value t92761[] = {p_48675, Value(((num(X_48653) - 0.3) - 0.27)), Value((less(t_48661, Value(14.4), 1) ? 1.12 : 1.32)), t_48661}; call(G.baked_6258, undefined, t92761, uint32_t(4)); });
}
return undefined;
}
// at 181925
Value w6466(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_48756 = num(c.fn->held_()[0]); const Value d_48760 = c.fn->held_()[1]; const Value P15_48754 = c.fn->held_()[2]; const Value G23_48755 = c.fn->held_()[3];  Value t_48764 = c[0]; 
Value dx_48765 = f6464(t_48764, hit3_48756); double push_48766 = ({ Value t92890 = ({ const Value t92888[] = {t_48764, Value(hit3_48756), Value((hit3_48756 + 0.3))}; call(G.S37_6224, undefined, t92888, uint32_t(3)); }); (num(t92890) * (1.0 - (0.25 * num(({ const Value t92889[] = {t_48764, Value((hit3_48756 + 0.3)), Value((hit3_48756 + 0.8))}; call(G.S37_6224, undefined, t92889, uint32_t(3)); }))))); }); Value M7_48767 = ({ const Value t92893 = listed({({ const Value t92891 = d_48760; ({ const Value t92892[] = {t_48764}; invoke(t92891, NM(81), SITE(59714), t92892, uint32_t(1)); }); })}); ({ const Value t92894[] = {global(NM(332), SITE(59715))}; invoke(t92893, NM(70), SITE(59716), t92894, uint32_t(1)); }); });
if (truthy(element(M7_48767, 0.0))) {
{
if ((({ Value t92895 = get(element(M7_48767, 0.0), NM(784), SITE(59717)); equal(t92895, ({ 0.0; undefined; })); }) && less(t_48764, Value(8.0), 0))) {
(void)({ const Value t92896 = TX(1403); set(element(M7_48767, 0.0), NM(84), t92896, SITE(59718)); t92896; });
(void)({ const Value t92897 = TX(4724); set(element(M7_48767, 0.0), NM(792), t92897, SITE(59719)); t92897; });
}
}
}
Value a2_48768 = ({ Value t92898 = listed({listed({Value(0.0), add(get(P15_48754, NM(526), SITE(59720)), Value(0.5)), TX(509)}), listed({Value(4.4), add(get(P15_48754, NM(526), SITE(59721)), Value(0.5)), TX(509)}), listed({Value(6.6), add(get(P15_48754, NM(186), SITE(59722)), Value(0.9)), TX(1237)}), listed({Value(9.0), add(get(P15_48754, NM(186), SITE(59723)), Value(0.9)), TX(1238)}), listed({Value(10.4), add(get(P15_48754, NM(186), SITE(59724)), Value(0.4)), TX(1237)})}); f6115(t_48764, TX(2776), t92898, made(SHAPE(273), {Value((-1.0))})); }); Value b_48769 = ({ Value t92899 = listed({listed({Value(0.0), add(get(P15_48754, NM(526), SITE(59725)), Value(1.2)), TX(509)}), listed({Value(5.0), add(get(P15_48754, NM(526), SITE(59726)), Value(1.2)), TX(509)}), listed({Value(7.4), add(get(P15_48754, NM(186), SITE(59727)), Value(2.0)), TX(1571)}), listed({Value(10.0), add(get(P15_48754, NM(186), SITE(59728)), Value(2.0)), TX(1238)})}); f6115(t_48764, TX(4725), t92899, made(SHAPE(273), {Value((-1.0))})); }); Value r4_48770 = ({ Value t92900 = listed({listed({Value(0.0), Value((num(get(P15_48754, NM(12), SITE(59729))) - 0.6)), TX(509)}), listed({Value(6.2), Value((num(get(P15_48754, NM(12), SITE(59730))) - 0.6)), TX(509)}), listed({Value(7.4), add(get(P15_48754, NM(117), SITE(59731)), Value(0.35)), TX(1212)}), listed({Value(8.9), add(get(P15_48754, NM(117), SITE(59732)), Value(0.35)), TX(1237)}), listed({Value(9.8), add(get(P15_48754, NM(117), SITE(59733)), Value(0.35)), TX(1445)}), listed({Value(10.6), add(get(P15_48754, NM(117), SITE(59734)), Value(0.35)), TX(1212)})}); f6115(t_48764, TX(3052), t92900, made(SHAPE(273), {Value(1.0)})); });
if (less(t_48764, Value(10.2), 1)) {
(void)({ const double t92901 = 1.0; set(r4_48770, NM(286), Value(t92901), SITE(59735)); t92901; });
}
if ((({ Value t92902 = get(r4_48770, NM(784), SITE(59736)); equal(t92902, ({ 0.0; undefined; })); }) || less(t_48764, Value(6.3), 1))) {
(void)({ const Value t92903 = TX(3052); set(r4_48770, NM(256), t92903, SITE(59737)); t92903; });
}
return made(SHAPE(1081), {made(SHAPE(1082), {dx_48765, Value((num(dx_48765) / 0.33)), Value((num(dx_48765) / 0.33)), Value(0.0), Value(false)}), ({ const Value t92905 = ({ Arr* t92904 = array(4); spread(t92904, M7_48767); t92904->push(a2_48768); t92904->push(b_48769); t92904->push(r4_48770); Value{t92904}; }); ({ const Value t92906[] = {Value(function(w6467, "", 1, {P15_48754}, 2))}; invoke(t92905, NM(70), SITE(59738), t92906, uint32_t(1)); }); }), listed({Value(function(w6468, "", 1, {P15_48754, Value(push_48766)}, 2))}), listed({Value(function(w6469, "", 1, {P15_48754, Value(push_48766), t_48764}, 2))}), Value(function(w6472, "fx", 2, {Value(hit3_48756), t_48764, G23_48755, P15_48754}, 2))});
}
// edge8 184954
Value f6675(double k_49583, double N8_49581, Box* n3_49577, Value at19_49572, Value mid6_49578, double half6_49579, Value R6_49568, double deep4_49580) { 
Value l_49584 = Value(array());
{ double m3_49585 = 0.0;
for (; (m3_49585 <= N8_49581); (m3_49585 = (m3_49585 + 1.0))) {
{
double u_49586 = (((m3_49585 / N8_49581) * 2.0) - 1.0); double w_49587 = (std::sqrt((1.0 - (u_49586 * u_49586))) * (0.7 + ({ double t94352 = (0.3 * std::sin(({ double t94350 = (m3_49585 * 1.15); (t94350 + (num(n3_49577->v) * 1.7)); }))); (t94352 * std::cos(num(({ double t94351 = (m3_49585 * 0.6); add(Value(t94351), n3_49577->v); })))); })));
(void)({ const Value t94353 = l_49584; ({ const Value t94354[] = {({ const Value t94355[] = {add(mid6_49578, Value(((u_49586 * half6_49579) * ((k_49583 > 0.9) ? 1.0 : 0.8)))), add(add(R6_49568, Value(0.002)), Value(((deep4_49580 * k_49583) * w_49587)))}; call(at19_49572, undefined, t94355, uint32_t(2)); })}; invoke(t94353, NM(2), SITE(60615), t94354, uint32_t(1)); }); });
}
} }
{ double m3_49588 = N8_49581;
for (; (m3_49588 >= 0.0); (void)(m3_49588 = (m3_49588 - 2.0))) {
(void)({ const Value t94357 = l_49584; ({ const Value t94358[] = {({ const Value t94359[] = {add(mid6_49578, Value((((((m3_49588 / N8_49581) * 2.0) - 1.0) * half6_49579) * ((k_49583 > 0.9) ? 1.0 : 0.8)))), Value((num(R6_49568) - 0.004))}; call(at19_49572, undefined, t94359, uint32_t(2)); })}; invoke(t94357, NM(2), SITE(60616), t94358, uint32_t(1)); }); });
} }
return l_49584;
}
// function 187897
Value w6776(const Call& c) { (void)c;   const Value P15_49989 = c.fn->held_()[0]; Box* t_49991 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t95137 = listOf(c[0]); Value a2_49999 = element(t95137, 0.0); Value x_50000 = element(t95137, 1.0); Value i_50001 = c[1]; 
return ({ const Value t95138 = get(P15_49989, NM(2358), SITE(61263)); ({ const Value t95139[] = {listed({add(t_49991->v, a2_49999), TX(1441), Value((1.0 - (Jmod(num(i_50001), 2.0) * 2.0))), Value((0.3 + (num(x_50000) * 0.05))), Value(0.9)})}; invoke(t95138, NM(2), SITE(61264), t95139, uint32_t(1)); }); });
}
// function 195040
Value w6856(const Call& c) { (void)c;   Box* id_50297 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50295 = c.fn->held_()[1]; const Value set8_50298 = c.fn->held_()[2]; const Value key7_50296 = c.fn->held_()[3];  Value e_50309 = c[0]; 
if (({ Value t96110 = get(e_50309, NM(2575), SITE(62211)); equal(t96110, id_50297->v); })) {
(void)f6854(e_50309, el2_50295, set8_50298, key7_50296);
}
return undefined;
}
// fuelOn 196928
Value f6878() { Globals& G = *now_; 
if ((less(get(get(G.host4_6773, NM(219), SITE(62648)), NM(2596), SITE(62649)), Value(0.0), 2) && less(get(get(G.host4_6773, NM(219), SITE(62650)), NM(1992), SITE(62651)), Value(2.0), 0))) {
return ({ const Value t96539 = G.host4_6773; ({ const Value t96540[] = {TX(54), made(SHAPE(1228), {Value(Jmin(10.0, num(get(get(get(G.S43_6792, NM(1146), SITE(62652)), NM(752), SITE(62653)), NM(130), SITE(62654)))))})}; invoke(t96539, NM(2539), SITE(62655), t96540, uint32_t(2)); }); });
}
(void)({ Value t96543 = G.tour_7109; ({ const bool t96542 = ({ const bool t96541 = true; set(G.tour_7109, NM(2597), Value(t96541), SITE(62656)); t96541; }); set(t96543, NM(751), Value(t96542), SITE(62657)); t96542; }); });
(void)({ const Value t96544[] = {Value(15.0)}; call(G.buzz_6831, undefined, t96544, uint32_t(1)); });
if (less(get(G.HUD_71, NM(474), SITE(62658)), Value(2.0), 1)) {
{
(void)({ const Value t96545 = get(G.body2_6766, NM(18), SITE(62659)); ({ const Value t96546[] = {TX(3232)}; invoke(t96545, NM(307), SITE(62660), t96546, uint32_t(1)); }); });
(void)({ const Value t96547[] = {G.tellT_7111}; call(global(NM(1335), SITE(62661)), undefined, t96547, uint32_t(1)); });
(void)(G.tellT_7111 = ({ const Value t96548[] = {Value(function(w6879, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(223), SITE(62662)), undefined, t96548, uint32_t(2)); }));
}
}
return undefined;
}
// function 197131
Value w6890(const Call& c) { (void)c;   const Value h4_50379 = c.fn->held_()[0];  Value c3_50384 = c[0]; Value k_50385 = c[1]; 
if (truthy(c3_50384)) {
{
(void)({ const Value t96663 = c3_50384; put(get(h4_50379, NM(995), SITE(62785)), k_50385, t96663); t96663; });
(void)({ const Value t96664 = global(NM(50), SITE(62786)); ({ const Value t96665[] = {({ Value t96666 = get(get(h4_50379, NM(219), SITE(62787)), NM(1567), SITE(62788)); element(t96666, add(k_50385, Value(1.0))); }), made(SHAPE(1237), {c3_50384, get(c3_50384, NM(186), SITE(62789))})}; invoke(t96664, NM(55), SITE(62790), t96665, uint32_t(2)); }); });
}
}
return undefined;
}
// function 1728
Value w7187(const Call& c) { (void)c;   const Value p_51561 = c.fn->held_()[0]; const Value names6_51563 = c.fn->held_()[1];  const Value t100208 = listOf(c[0]); Value x_51564 = element(t100208, 0.0); Value y_51565 = element(t100208, 1.0); Value i_51566 = c[1]; 
(void)({ const Value t100209 = p_51561; ({ const Value t100210[] = {x_51564, y_51565, Value(22.5), TX(5551)}; invoke(t100209, NM(349), SITE(66235), t100210, uint32_t(4)); }); });
(void)({ const Value t100211 = p_51561; ({ const Value t100212[] = {x_51564, y_51565, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1310), {Value(4.0), element(names6_51563, i_51566), TX(5611), Value(1.3), TX(5599), Value(6.8), Value(0.56)})}; invoke(t100211, NM(589), SITE(66236), t100212, uint32_t(6)); }); });
return undefined;
}
// back 2661
Value w7257(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1];  Value p_52050 = c[0]; Value S44_52051 = c[1]; Value D11_52052 = c[2]; 
Value I2_52053 = TX(5519); Value st6_52054 = made(SHAPE(1271), {Value(0.6), Value(0.15), Value(0.9)}); const Value t101553 = listOf(get(self, NM(1008), SITE(67018))); Value X_52055 = element(t101553, 0.0); Value Y_52056 = element(t101553, 1.0); Value w_52057 = element(t101553, 2.0); Value h4_52058 = element(t101553, 3.0);
(void)({ const Value t101554 = p_52050; ({ const Value t101555[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t101556 = p_52050; ({ const Value t101557[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5904), TX(5905), TX(5645)}; invoke(t101556, NM(335), SITE(67019), t101557, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101554, NM(509), SITE(67020), t101555, uint32_t(5)); }); });
(void)({ const Value t101558 = p_52050; ({ const Value t101559[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t101560 = p_52050; ({ const Value t101561[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5906), TX(5907), TX(5908)}; invoke(t101560, NM(335), SITE(67021), t101561, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t101558, NM(509), SITE(67022), t101559, uint32_t(5)); }); });
for (Walk t101562(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(329), SITE(67023))})); t101562.next();) { const Value t101563 = listOf(t101562.now()); Value x_52062 = element(t101563, 0.0); Value y_52063 = element(t101563, 1.0); Value r5_52064 = element(t101563, 2.0);
{
(void)({ const Value t101564 = p_52050; ({ const Value t101565[] = {x_52062, y_52063, add(r5_52064, Value(3.4)), TX(5909)}; invoke(t101564, NM(349), SITE(67024), t101565, uint32_t(4)); }); });
(void)({ const Value t101566 = p_52050; ({ const Value t101567[] = {x_52062, y_52063, add(r5_52064, Value(2.0)), ({ const Value t101568 = p_52050; ({ const Value t101569[] = {x_52062, y_52063, add(r5_52064, Value(2.0))}; invoke(t101568, NM(1848), SITE(67025), t101569, uint32_t(3)); }); })}; invoke(t101566, NM(349), SITE(67026), t101567, uint32_t(4)); }); });
(void)({ const Value t101570 = p_52050; ({ const Value t101571[] = {x_52062, y_52063, r5_52064, TX(5910), TX(5911)}; invoke(t101570, NM(925), SITE(67027), t101571, uint32_t(5)); }); });
}
}
(void)({ const Value t101572 = p_52050; ({ const Value t101573[] = {S44_52051, get(S44_52051, NM(24), SITE(67028)), get(S44_52051, NM(130), SITE(67029)), Value(63.0), Value(5.0), TX(5912)}; invoke(t101572, NM(1121), SITE(67030), t101573, uint32_t(6)); }); });
(void)({ const Value t101574 = p_52050; ({ const Value t101575[] = {S44_52051, Value(65.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_52053, I2_52053, I2_52053}), TX(5913)})}; invoke(t101574, NM(2748), SITE(67031), t101575, uint32_t(3)); }); });
(void)({ const Value t101576 = p_52050; ({ const Value t101577[] = {S44_52051, Value(45.0), Value(11.4), I2_52053, made(SHAPE(1298), {st6_52054, TX(5914)})}; invoke(t101576, NM(2749), SITE(67032), t101577, uint32_t(5)); }); });
(void)({ const Value t101578 = p_52050; ({ const Value t101579[] = {TX(5463), Value((-76.0)), Value(14.0), Value(6.6), TX(5915), made(SHAPE(1301), {Value(34.0)})}; invoke(t101578, NM(440), SITE(67033), t101579, uint32_t(6)); }); });
(void)({ const Value t101580 = p_52050; ({ const Value t101581[] = {add(TX(5534), get(S44_52051, NM(2750), SITE(67034))), Value((-76.0)), Value(22.6), Value(6.0), TX(5915), made(SHAPE(1301), {Value(34.0)})}; invoke(t101580, NM(440), SITE(67035), t101581, uint32_t(6)); }); });
const Value t101582 = listOf(get(self, NM(329), SITE(67036))); Value a2_52059 = element(t101582, 0.0); Value b_52060 = element(t101582, 1.0); Value r4_52061 = element(t101582, 2.0);
(void)({ const Value t101583[] = {p_52050, a2_52059, b_52060, r4_52061, Value(280.0), made(SHAPE(1327), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st6_52054, I2_52053, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_51408, undefined, t101583, uint32_t(6)); });
(void)({ const Value t101584 = p_52050; ({ const Value t101585[] = {get(U2_51389, NM(126), SITE(67037)), a2_52059, add(b_52060, Value(27.0)), Value(6.6), TX(5915), made(SHAPE(1301), {Value(34.0)})}; invoke(t101584, NM(440), SITE(67038), t101585, uint32_t(6)); }); });
(void)({ const Value t101586 = p_52050; ({ const Value t101587[] = {Value(((num(X_52055) - (num(w_52057) / 2.0)) - 3.0)), Value(((num(Y_52056) - (num(h4_52058) / 2.0)) - 3.0)), add(w_52057, Value(6.0)), add(h4_52058, Value(6.0)), Value(5.0), TX(5519), TX(5544)}; invoke(t101586, NM(488), SITE(67039), t101587, uint32_t(7)); }); });
(void)({ const Value t101588 = p_52050; ({ const Value t101589[] = {Value((num(X_52055) - (num(w_52057) / 2.0))), Value((num(Y_52056) - (num(h4_52058) / 2.0))), w_52057, h4_52058, Value(3.0), TX(5916), TX(5917)}; invoke(t101588, NM(488), SITE(67040), t101589, uint32_t(7)); }); });
return undefined;
}
// live 3340
Value w7316(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51384 = c.fn->held_()[0]; const Value water5_51383 = c.fn->held_()[1]; const Value oilP2_51381 = c.fn->held_()[2]; const Value clk2_51378 = c.fn->held_()[3]; const Value clamp66_51380 = c.fn->held_()[4]; const Value SANS3_51392 = c.fn->held_()[5]; const Value SOFT11_51396 = c.fn->held_()[6]; const Value TOP17_51400 = c.fn->held_()[7]; const Value bodyOf3_51390 = c.fn->held_()[8]; const Value U2_51389 = c.fn->held_()[9];  Value p_52492 = c[0]; Value S44_52493 = c[1]; Value D11_52494 = c[2]; Value v_52495 = c[3]; 
Value t_52496 = get(v_52495, NM(174), SITE(67627)); Value N8_52497 = TX(6068); Value hub2_52498 = TX(5543);
(void)({ const Value t102623 = listed({({ const Value t102620[] = {t_52496, D11_52494}; call(fuel2_51384, undefined, t102620, uint32_t(2)); }), ({ const Value t102621[] = {t_52496}; call(water5_51383, undefined, t102621, uint32_t(1)); }), ({ const Value t102622[] = {t_52496}; call(oilP2_51381, undefined, t102622, uint32_t(1)); })}); ({ const Value t102624[] = {Value(function(w7317, "", 2, {p_52492, clk2_51378, clamp66_51380, N8_52497, hub2_52498, self}, 2))}; invoke(t102623, NM(21), SITE(67628), t102624, uint32_t(1)); }); });
(void)({ const Value t102628 = listed({listed({TX(5833), ({ const Value t102626 = get(v_52495, NM(220), SITE(67629)); !truthy(t102626) ? t102626 : Value((!truthy(get(t_52496, NM(2543), SITE(67630))) || less(({ const Value t102625 = get(t_52496, NM(2711), SITE(67631)); truthy(t102625) ? t102625 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5557), ({ const Value t102627 = get(v_52495, NM(220), SITE(67632)); !truthy(t102627) ? t102627 : Value(!!truthy(get(t_52496, NM(2712), SITE(67633)))); })}), listed({TX(5833), Value(!!truthy(get(t_52496, NM(1520), SITE(67634))))})}); ({ const Value t102629[] = {Value(function(w7318, "", 2, {p_52492}, 2))}; invoke(t102628, NM(21), SITE(67635), t102629, uint32_t(1)); }); });
(void)f7160(p_52492, get(v_52495, NM(1119), SITE(67636)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT11_51396);
(void)({ const Value t102630 = p_52492; ({ const Value t102631[] = {get(v_52495, NM(38), SITE(67637)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t102632 = v_52495; ({ const Value t102633[] = {TX(6064), TX(5844)}; invoke(t102632, NM(190), SITE(67638), t102633, uint32_t(2)); }); }), ({ Obj* t102634 = object(2); copyInto(t102634, SANS3_51392); t102634->put(NM(1961), Value(14.0)); Value{t102634}; })}; invoke(t102630, NM(2747), SITE(67639), t102631, uint32_t(6)); }); });
for (Walk t102635(listed({listed({Value((-60.0)), ({ const Value t102637 = p_52492; ({ const Value t102638[] = {S44_52493, get(v_52495, NM(0), SITE(67640))}; invoke(t102637, NM(1510), SITE(67641), t102638, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t102639[] = {Value(((-140.0) + (280.0 * num(f7165(v_52495, f7161(D11_52494, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t102639, uint32_t(1)); })})})); t102635.next();) { const Value t102636 = listOf(t102635.now()); Value X_52506 = element(t102636, 0.0); Value w_52507 = element(t102636, 1.0);
{
(void)({ const Value t102640 = p_52492; ({ const Value t102641[] = {X_52506, Value(8.0), w_52507, TX(5566), Value(50.0), Value(3.0), N8_52497, Value(15.0)}; invoke(t102640, NM(1520), SITE(67642), t102641, uint32_t(8)); }); });
(void)({ const Value t102642 = p_52492; ({ const Value t102643[] = {X_52506, Value(8.0), Value(11.0), hub2_52498}; invoke(t102642, NM(349), SITE(67643), t102643, uint32_t(4)); }); });
(void)({ const Value t102644 = p_52492; ({ const Value t102645[] = {X_52506, Value(8.0), Value(11.0), Value(0.9), TX(5957)}; invoke(t102644, NM(48), SITE(67644), t102645, uint32_t(5)); }); });
}
}
return undefined;
}
// ticks 4837
Value w7410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53095 = c[0]; Value r4_53096 = c[1]; Value t103819 = c[2]; if (t103819.undef()) t103819 = Value(object()); const Value t103820 = t103819; needObject(t103820); Value t103821 = get(t103820, NM(2756), SITE(68384)); if (t103821.undef()) t103821 = Value(10.0); Value div_53097 = t103821; Value t103822 = get(t103820, NM(58), SITE(68385)); if (t103822.undef()) t103822 = Value(5.0); Value mid6_53098 = t103822; Value t103823 = get(t103820, NM(207), SITE(68386)); if (t103823.undef()) t103823 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L5_53099 = t103823; Value t103824 = get(t103820, NM(1008), SITE(68387)); if (t103824.undef()) t103824 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_53100 = t103824; Value t103825 = get(t103820, NM(186), SITE(68388)); if (t103825.undef()) t103825 = listed({TX(200), TX(200), TX(6158)}); Value c2_53101 = t103825; Value red_53102 = get(t103820, NM(24), SITE(68389)); Value dots3_53103 = get(t103820, NM(1051), SITE(68390)); Value t103826 = get(t103820, NM(123), SITE(68391)); if (t103826.undef()) t103826 = Value(0.0); Value from4_53104 = t103826; 
if (truthy(({ const Value t103827 = self; ({ const Value t103828[] = {get(S44_53095, NM(7), SITE(68392)), get(S44_53095, NM(8), SITE(68393))}; invoke(t103827, NM(1144), SITE(68394), t103828, uint32_t(2)); }); }))) {
return undefined;
}
Value x_53105 = get(self, NM(7), SITE(68395)); double st6_53106 = (num(get(S44_53095, NM(2770), SITE(68396))) / num(div_53097));
{ double i_53107 = 0.0;
for (; ({ double t103830 = (i_53107 * st6_53106); less(Value(t103830), add(get(S44_53095, NM(130), SITE(68397)), Value(1.0)), 2); }); (i_53107 = (i_53107 + 1.0))) {
{
double v_53108 = (i_53107 * st6_53106); double b_53109 = ((Jmod(i_53107, num(div_53097)) == 0.0) ? 0.0 : ((Jmod(i_53107, num(mid6_53098)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L5_53099, b_53109)) || less(Value(v_53108), from4_53104, 0))) {
continue;
}
Value a2_53110 = ({ const Value t103831 = self; ({ const Value t103832[] = {S44_53095, Value(v_53108)}; invoke(t103831, NM(1510), SITE(68398), t103832, uint32_t(2)); }); }); double C1_53111 = std::cos(num(a2_53110)); double S110_53112 = std::sin(num(a2_53110)); Value col_53113 = (truthy(({ const Value t103833 = red_53102; !truthy(t103833) ? t103833 : Value((v_53108 >= (num(get(S44_53095, NM(24), SITE(68399))) - 1.0))); })) ? red_53102 : element(c2_53101, b_53109));
if (truthy(({ const Value t103834 = dots3_53103; !truthy(t103834) ? t103834 : Value(b_53109); }))) {
(void)({ const Value t103835 = self; ({ const Value t103836[] = {({ Value t103837 = get(S44_53095, NM(7), SITE(68400)); add(t103837, Value((C1_53111 * num(r4_53096)))); }), ({ Value t103838 = get(S44_53095, NM(8), SITE(68401)); add(t103838, Value((S110_53112 * num(r4_53096)))); }), element(W9_53100, b_53109), col_53113}; invoke(t103835, NM(349), SITE(68402), t103836, uint32_t(4)); }); });
} else {
{
(void)({ const Value t103839 = col_53113; set(x_53105, NM(289), t103839, SITE(68403)); t103839; });
(void)({ const Value t103840 = element(W9_53100, b_53109); set(x_53105, NM(290), t103840, SITE(68404)); t103840; });
(void)({ const Value t103841 = x_53105; invoke(t103841, NM(119), SITE(68405), nullptr, uint32_t(0)); });
(void)({ const Value t103842 = x_53105; ({ const Value t103843[] = {({ Value t103844 = get(S44_53095, NM(7), SITE(68406)); add(t103844, Value((C1_53111 * (num(r4_53096) - num(element(L5_53099, b_53109)))))); }), ({ Value t103845 = get(S44_53095, NM(8), SITE(68407)); add(t103845, Value((S110_53112 * (num(r4_53096) - num(element(L5_53099, b_53109)))))); })}; invoke(t103842, NM(326), SITE(68408), t103843, uint32_t(2)); }); });
(void)({ const Value t103846 = x_53105; ({ const Value t103847[] = {({ Value t103848 = get(S44_53095, NM(7), SITE(68409)); add(t103848, Value((C1_53111 * num(r4_53096)))); }), ({ Value t103849 = get(S44_53095, NM(8), SITE(68410)); add(t103849, Value((S110_53112 * num(r4_53096)))); })}; invoke(t103846, NM(276), SITE(68411), t103847, uint32_t(2)); }); });
(void)({ const Value t103850 = x_53105; invoke(t103850, NM(291), SITE(68412), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 4937
Value w7428(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53205 = c[0]; 
return ({ const Value t104005 = self; ({ const Value t104006[] = {q2_53205}; invoke(t104005, NM(186), SITE(68521), t104006, uint32_t(1)); }); });
}
// back 6449
Value w7568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53883 = c[0]; Value S44_53884 = c[1]; Value D11_53885 = c[2]; 
(void)({ const Value t106262 = p_53883; ({ const Value t106263[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6572), TX(6573), Value(1.4)}; invoke(t106262, NM(509), SITE(69952), t106263, uint32_t(5)); }); });
(void)({ const Value t106264 = p_53883; ({ const Value t106265[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6574), TX(6575)}; invoke(t106264, NM(488), SITE(69953), t106265, uint32_t(7)); }); });
(void)({ const Value t106266 = p_53883; ({ const Value t106267[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t106268 = p_53883; ({ const Value t106269[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6576), TX(6577)}; invoke(t106268, NM(335), SITE(69954), t106269, uint32_t(6)); }); }), TX(4365)}; invoke(t106266, NM(509), SITE(69955), t106267, uint32_t(4)); }); });
(void)({ const Value t106270 = get(p_53883, NM(7), SITE(69956)); invoke(t106270, NM(35), SITE(69957), nullptr, uint32_t(0)); });
(void)({ const Value t106271 = get(p_53883, NM(7), SITE(69958)); invoke(t106271, NM(121), SITE(69959), nullptr, uint32_t(0)); });
for (Walk t106272(listed({Value((-1.0)), Value(1.0)})); t106272.next();) { Value m3_53888 = t106272.now();
(void)({ const Value t106273 = p_53883; ({ const Value t106274[] = {TX(6578), Value(1.4), Value((num(m3_53888) * 12.0)), Value((-32.0)), Value((num(m3_53888) * 66.0)), Value(92.0)}; invoke(t106273, NM(49), SITE(69960), t106274, uint32_t(6)); }); });
}
(void)({ const Value t106275 = p_53883; ({ const Value t106276[] = {TX(6579), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t106275, NM(49), SITE(69961), t106276, uint32_t(6)); }); });
(void)({ const Value t106277 = get(p_53883, NM(7), SITE(69962)); invoke(t106277, NM(40), SITE(69963), nullptr, uint32_t(0)); });
(void)({ const Value t106278[] = {Value(26.0), Value(function(w7569, "", 2, {p_53883, S44_53884, self}, 2))}; call(G.rowOf_175, undefined, t106278, uint32_t(2)); });
(void)({ const Value t106279[] = {Value(14.0), Value(function(w7570, "", 2, {p_53883, self}, 2))}; call(G.rowOf_175, undefined, t106279, uint32_t(2)); });
double n3_53886 = ({ Value t106280 = get(S44_53884, NM(130), SITE(69964)); (num(t106280) / num(get(S44_53884, NM(2770), SITE(69965)))); }); double e_53887 = Jmax(num(({ const Value t106281 = p_53883; ({ const Value t106282[] = {S44_53884, Value((108.0 / n3_53886)), Value(9.0), Value(0.75)}; invoke(t106281, NM(529), SITE(69966), t106282, uint32_t(4)); }); })), 1.0);
{ double i_53893 = 0.0;
for (; (i_53893 <= n3_53886); (void)(i_53893 = (i_53893 + e_53887))) {
(void)({ const Value t106284 = p_53883; ({ const Value t106285[] = {Value(({ double t106287 = ({ double t106286 = i_53893; (t106286 * num(get(S44_53884, NM(2770), SITE(69967)))); }); (t106287 / num(get(S44_53884, NM(2750), SITE(69968)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_53893 / n3_53886)))) - 13.0)), Value((79.0 - (98.0 * (i_53893 / n3_53886)))), Value(9.0), (({ double t106289 = ({ double t106288 = i_53893; (t106288 * num(get(S44_53884, NM(2770), SITE(69969)))); }); less(Value(t106289), get(S44_53884, NM(24), SITE(69970)), 3); }) ? TX(6580) : TX(6581)), ({ Obj* t106290 = object(2); copyInto(t106290, G.SQUARE_169); t106290->put(NM(265), Value(1.0)); Value{t106290}; })}; invoke(t106284, NM(2747), SITE(69971), t106285, uint32_t(6)); }); });
} }
(void)({ const Value t106291 = p_53883; ({ const Value t106292[] = {({ const Value t106293[] = {D11_53885}; call(G.two_160, undefined, t106293, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6582), made(SHAPE(1301), {Value(32.0)})}; invoke(t106291, NM(440), SITE(69972), t106292, uint32_t(6)); }); });
return undefined;
}
// function 6880
Value w7619(const Call& c) { (void)c;   const Value S44_54092 = c.fn->held_()[0];  Value f3_54093 = c[0]; 
return (less(f3_54093, get(S44_54092, NM(24), SITE(70395)), 3) ? TX(6685) : TX(6686));
}
// function 8083
Value w7756(const Call& c) { (void)c;     Value c2_54734 = c[0]; 
return ({ const bool t108253 = (equal(get(c2_54734, NM(152), SITE(71774)), TX(6760)) || equal(get(c2_54734, NM(152), SITE(71775)), TX(6761))); t108253 ? Value(t108253) : get(c2_54734, NM(2772), SITE(71776)); });
}
// function 10590
Value w7983(const Call& c) { (void)c;   const Value v_55924 = c.fn->held_()[0];  Value p_55925 = c[0]; 
return Value(equal(get(p_55925, NM(186), SITE(74011)), v_55924));
}
// box2 11031
Value w8035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56118 = c[0]; Value x02_56119 = c[1]; Value y02_56120 = c[2]; Value z0_56121 = c[3]; Value x12_56122 = c[4]; Value y12_56123 = c[5]; Value z1_56124 = c[6]; Value k_56125 = c[7]; Value t111186 = c[8]; if (t111186.undef()) t111186 = Value(0.0); Value lift6_56126 = t111186; 
Value s2_56128 = ({ const Value t111187[] = {listed({Value((-num(lift6_56126))), Value((num(x12_56122) - num(x02_56119))), Value(0.0)})}; call(G.unit_430, undefined, t111187, uint32_t(1)); });
(void)({ const Value t111188[] = {K2_56118, listed({f8036(x02_56119, 1.0, z0_56121, y12_56123, y02_56120, x12_56122, lift6_56126), f8036(x12_56122, 1.0, z0_56121, y12_56123, y02_56120, x12_56122, lift6_56126), f8036(x12_56122, 1.0, z1_56124, y12_56123, y02_56120, x12_56122, lift6_56126), f8036(x02_56119, 1.0, z1_56124, y12_56123, y02_56120, x12_56122, lift6_56126)}), k_56125, s2_56128}; call(G.flat_431, undefined, t111188, uint32_t(4)); });
(void)({ const Value t111189[] = {K2_56118, listed({f8036(x02_56119, 0.0, z0_56121, y12_56123, y02_56120, x12_56122, lift6_56126), f8036(x12_56122, 0.0, z0_56121, y12_56123, y02_56120, x12_56122, lift6_56126), f8036(x12_56122, 0.0, z1_56124, y12_56123, y02_56120, x12_56122, lift6_56126), f8036(x02_56119, 0.0, z1_56124, y12_56123, y02_56120, x12_56122, lift6_56126)}), k_56125, listed({Value((-num(element(s2_56128, 0.0)))), Value((-num(element(s2_56128, 1.0)))), Value(0.0)})}; call(G.flat_431, undefined, t111189, uint32_t(4)); });
for (Walk t111190(listed({listed({z0_56121, Value((-1.0))}), listed({z1_56124, Value(1.0)})})); t111190.next();) { const Value t111191 = listOf(t111190.now()); Value z_56132 = element(t111191, 0.0); Value n3_56133 = element(t111191, 1.0);
(void)({ const Value t111192[] = {K2_56118, listed({f8036(x02_56119, 0.0, z_56132, y12_56123, y02_56120, x12_56122, lift6_56126), f8036(x12_56122, 0.0, z_56132, y12_56123, y02_56120, x12_56122, lift6_56126), f8036(x12_56122, 1.0, z_56132, y12_56123, y02_56120, x12_56122, lift6_56126), f8036(x02_56119, 1.0, z_56132, y12_56123, y02_56120, x12_56122, lift6_56126)}), k_56125, listed({Value(0.0), Value(0.0), n3_56133})}; call(G.flat_431, undefined, t111192, uint32_t(4)); });
}
for (Walk t111193(listed({listed({x02_56119, Value((-1.0))}), listed({x12_56122, Value(1.0)})})); t111193.next();) { const Value t111194 = listOf(t111193.now()); Value x_56134 = element(t111194, 0.0); Value n3_56135 = element(t111194, 1.0);
(void)({ const Value t111195[] = {K2_56118, listed({f8036(x_56134, 0.0, z0_56121, y12_56123, y02_56120, x12_56122, lift6_56126), f8036(x_56134, 0.0, z1_56124, y12_56123, y02_56120, x12_56122, lift6_56126), f8036(x_56134, 1.0, z1_56124, y12_56123, y02_56120, x12_56122, lift6_56126), f8036(x_56134, 1.0, z0_56121, y12_56123, y02_56120, x12_56122, lift6_56126)}), k_56125, listed({n3_56135, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t111195, uint32_t(4)); });
}
return undefined;
}
// back 11666
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56394 = c[0]; 
(void)({ const Value t111803[] = {P15_56394, TX(6946)}; call(G.line_468, undefined, t111803, uint32_t(2)); });
(void)({ const Value t111804 = P15_56394; ({ const Value t111805[] = {({ const Value t111806[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111806, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t111804, NM(116), SITE(74262), t111805, uint32_t(3)); }); });
(void)({ const Value t111807 = P15_56394; ({ const Value t111808[] = {({ const Value t111809[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_447, undefined, t111809, uint32_t(5)); }), TX(119)}; invoke(t111807, NM(116), SITE(74263), t111808, uint32_t(2)); }); });
(void)({ const Value t111810 = P15_56394; ({ const Value t111811[] = {({ const Value t111812[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t111812, uint32_t(5)); }), TX(6947)}; invoke(t111810, NM(129), SITE(74264), t111811, uint32_t(2)); }); });
(void)({ const Value t111813[] = {P15_56394, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(6948), Value(true), Value(2.4), TX(6947)}; call(G.lam_7263, undefined, t111813, uint32_t(6)); });
(void)({ const Value t111814 = P15_56394; ({ const Value t111815[] = {TX(287), ({ const Value t111816[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx3_445, undefined, t111816, uint32_t(5)); })}; invoke(t111814, NM(133), SITE(74265), t111815, uint32_t(2)); }); });
(void)({ const Value t111817 = P15_56394; ({ const Value t111818[] = {({ const Value t111819[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx3_445, undefined, t111819, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t111817, NM(116), SITE(74266), t111818, uint32_t(3)); }); });
return undefined;
}
// nose 11675
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56395 = c[0]; 
(void)f97(P15_56395, TX(6949), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111820 = P15_56395; ({ const Value t111821[] = {({ const Value t111822[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov3_446, undefined, t111822, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t111820, NM(128), SITE(74267), t111821, uint32_t(4)); }); });
(void)({ const Value t111823 = P15_56395; ({ const Value t111824[] = {TX(143), TX(6950)}; invoke(t111823, NM(133), SITE(74268), t111824, uint32_t(2)); }); });
Value d_56396 = ({ const Value t111825[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan_447, undefined, t111825, uint32_t(7)); });
(void)({ const Value t111826[] = {P15_56395, d_56396, Value(55.0), Value(65.0)}; call(G.hole_470, undefined, t111826, uint32_t(4)); });
(void)({ const Value t111827[] = {P15_56395, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_469, undefined, t111827, uint32_t(6)); });
(void)({ const Value t111828[] = {P15_56395, ({ const Value t111829[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan_447, undefined, t111829, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole_470, undefined, t111828, uint32_t(4)); });
(void)({ const Value t111830 = P15_56395; ({ const Value t111831[] = {({ const Value t111832[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov3_446, undefined, t111832, uint32_t(4)); }), TX(70)}; invoke(t111830, NM(129), SITE(74269), t111831, uint32_t(2)); }); });
(void)f107(P15_56395, 66.0, 32.0, 3.5);
return undefined;
}
// lid 12743
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56580 = c[0]; 
(void)({ const Value t112965 = P15_56580; ({ const Value t112966[] = {({ const Value t112967[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx3_445, undefined, t112967, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112965, NM(116), SITE(74596), t112966, uint32_t(3)); }); });
(void)({ const Value t112968 = P15_56580; ({ const Value t112969[] = {({ const Value t112970[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx3_445, undefined, t112970, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t112968, NM(116), SITE(74597), t112969, uint32_t(3)); }); });
return undefined;
}
// back 13275
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56672 = c[0]; 
(void)({ const Value t113623[] = {P15_56672, TX(7063)}; call(G.line_468, undefined, t113623, uint32_t(2)); });
(void)({ const Value t113624[] = {P15_56672, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7263, undefined, t113624, uint32_t(5)); });
(void)({ const Value t113625 = P15_56672; ({ const Value t113626[] = {({ const Value t113627[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_447, undefined, t113627, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113625, NM(116), SITE(74786), t113626, uint32_t(3)); }); });
(void)({ const Value t113628[] = {P15_56672, Value(77.0)}; call(G.keip_516, undefined, t113628, uint32_t(2)); });
(void)({ const Value t113629 = P15_56672; ({ const Value t113630[] = {({ const Value t113631[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx3_445, undefined, t113631, uint32_t(5)); }), TX(119)}; invoke(t113629, NM(116), SITE(74787), t113630, uint32_t(2)); }); });
(void)({ const Value t113632 = P15_56672; ({ const Value t113633[] = {TX(287), ({ const Value t113634[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx3_445, undefined, t113634, uint32_t(5)); })}; invoke(t113632, NM(133), SITE(74788), t113633, uint32_t(2)); }); });
(void)({ const Value t113635 = P15_56672; ({ const Value t113636[] = {({ const Value t113637[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx3_445, undefined, t113637, uint32_t(5)); }), TX(6947)}; invoke(t113635, NM(129), SITE(74789), t113636, uint32_t(2)); }); });
return undefined;
}
// lid 14056
Value w8285(const Call& c) { (void)c;     Value P15_56793 = c[0]; 
Value t_56794 = TX(7102);
(void)({ const Value t114269 = P15_56793; ({ const Value t114270[] = {t_56794, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t114269, NM(116), SITE(74973), t114270, uint32_t(2)); }); });
(void)({ const Value t114271 = P15_56793; ({ const Value t114272[] = {t_56794, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114271, NM(127), SITE(74974), t114272, uint32_t(4)); }); });
return undefined;
}
// first 14207
Value w8297(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56826 = c[0]; Value back6_56827 = c[1]; 
if (!truthy(back6_56827)) {
{
Value v_56828 = ({ const Value t114422[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_444, undefined, t114422, uint32_t(6)); });
(void)({ const Value t114423 = P15_56826; ({ const Value t114424[] = {v_56828, TX(116)}; invoke(t114423, NM(116), SITE(75024), t114424, uint32_t(2)); }); });
(void)({ const Value t114425 = P15_56826; ({ const Value t114426[] = {v_56828, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.25)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114425, NM(127), SITE(75025), t114426, uint32_t(4)); }); });
(void)({ const Value t114427 = P15_56826; ({ const Value t114428[] = {v_56828, Value(0.8), TX(70), Value(0.6)}; invoke(t114427, NM(117), SITE(75026), t114428, uint32_t(4)); }); });
}
}
return undefined;
}
// back 14766
Value w8346(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56946 = c[0]; 
(void)({ const Value t115043[] = {P15_56946, ({ const Value t115044[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115044, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one_488, undefined, t115043, uint32_t(5)); });
(void)({ const Value t115045[] = {P15_56946, ({ const Value t115046[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_447, undefined, t115046, uint32_t(5)); }), Value(function(w8347, "", 0, {P15_56946}, 2))}; call(G.inside3_452, undefined, t115045, uint32_t(3)); });
(void)({ const Value t115047[] = {P15_56946, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_508, undefined, t115047, uint32_t(6)); });
(void)({ const Value t115048 = P15_56946; ({ const Value t115049[] = {({ const Value t115050[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx3_445, undefined, t115050, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115048, NM(117), SITE(75218), t115049, uint32_t(4)); }); });
(void)({ const Value t115051[] = {P15_56946, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(7150), Value(true), Value(3.0)}; call(G.lam_7263, undefined, t115051, uint32_t(5)); });
(void)({ const Value t115052[] = {P15_56946, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7266, undefined, t115052, uint32_t(6)); });
(void)({ const Value t115053 = P15_56946; ({ const Value t115054[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t115053, NM(136), SITE(75219), t115054, uint32_t(4)); }); });
(void)({ const Value t115055 = P15_56946; ({ const Value t115056[] = {TX(287), ({ const Value t115057[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx3_445, undefined, t115057, uint32_t(5)); })}; invoke(t115055, NM(133), SITE(75220), t115056, uint32_t(2)); }); });
for (Walk t115058(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t115058.next();) { Value x_56947 = t115058.now();
(void)({ const Value t115059 = P15_56946; ({ const Value t115060[] = {({ const Value t115061[] = {Value((num(x_56947) - 4.0)), Value(349.0), add(x_56947, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx3_445, undefined, t115061, uint32_t(5)); }), TX(59)}; invoke(t115059, NM(116), SITE(75221), t115060, uint32_t(2)); }); });
}
(void)({ const Value t115062[] = {P15_56946, Value(108.0), Value(340.0)}; call(G.tops_524, undefined, t115062, uint32_t(3)); });
(void)({ const Value t115063[] = {P15_56946, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(152)}; call(G.rungs_489, undefined, t115063, uint32_t(7)); });
(void)({ const Value t115064[] = {P15_56946, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe_460, undefined, t115064, uint32_t(4)); });
(void)({ const Value t115065 = P15_56946; ({ const Value t115066[] = {({ const Value t115067[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115067, uint32_t(5)); }), TX(6947)}; invoke(t115065, NM(129), SITE(75222), t115066, uint32_t(2)); }); });
(void)({ const Value t115068 = P15_56946; ({ const Value t115069[] = {({ const Value t115070[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx3_445, undefined, t115070, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t115068, NM(116), SITE(75223), t115069, uint32_t(3)); }); });
return undefined;
}
// mooncar 15382
Value w8381(const Call& c) { (void)c;     Value q2_57084 = c[0]; 
return f109(({ Obj* t115914 = object(4); t115914->put(NM(152), Value(0.7)); t115914->put(NM(138), Value(100.0)); copyInto(t115914, q2_57084); t115914->put(NM(147), ({ Obj* t115915 = object(2); t115915->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t115915, ({ const Value t115916 = get(q2_57084, NM(147), SITE(75567)); truthy(t115916) ? t115916 : Value(object()); })); Value{t115915}; })); Value{t115914}; }));
}
// moonface 15686
Value w8405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57124 = c[0]; Value w_57125 = c[1]; Value v_57126 = c[2]; Value y_57127 = c[3]; Value foot8_57128 = c[4]; 
(void)f115(P15_57124, v_57126, made(SHAPE(11), {Value(0.0), Value(3.4)}));
(void)({ const Value t116182 = P15_57124; ({ const Value t116183[] = {({ const Value t116184[] = {Value((num(element(v_57126, 1.0)) * 0.2)), Value((num(element(v_57126, 2.0)) - 14.0)), Value(((num(element(v_57126, 1.0)) * 0.2) + 22.0)), Value((num(element(v_57126, 2.0)) - 9.0)), Value(1.0)}; call(G.bx3_445, undefined, t116184, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t116182, NM(129), SITE(75651), t116183, uint32_t(3)); }); });
Value d_57129 = ({ const Value t116185[] = {y_57127, Value((num(w_57125) - 14.0)), add(y_57127, Value(15.0)), Value((num(w_57125) - 11.0)), Value(6.0)}; call(G.pan_447, undefined, t116185, uint32_t(5)); });
(void)({ const Value t116186 = P15_57124; ({ const Value t116187[] = {d_57129, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116186, NM(116), SITE(75652), t116187, uint32_t(2)); }); });
(void)({ const Value t116188 = P15_57124; ({ const Value t116189[] = {d_57129, Value(0.6), TX(70), Value(0.8)}; invoke(t116188, NM(117), SITE(75653), t116189, uint32_t(4)); }); });
(void)({ const Value t116190[] = {P15_57124, TX(117), ({ const Value t116191[] = {Value((num(w_57125) - 52.0)), add(y_57127, Value(3.4)), Value((num(w_57125) - 18.0)), add(y_57127, Value(11.6)), Value(3.0)}; call(G.bx3_445, undefined, t116191, uint32_t(5)); })}; call(G.strip_564, undefined, t116190, uint32_t(3)); });
(void)({ const Value t116192[] = {P15_57124, TX(143), ({ const Value t116193[] = {Value((num(w_57125) - 66.0)), add(y_57127, Value(3.4)), Value((num(w_57125) - 57.0)), add(y_57127, Value(11.6)), Value(2.0)}; call(G.bx3_445, undefined, t116193, uint32_t(5)); })}; call(G.strip_564, undefined, t116192, uint32_t(3)); });
(void)({ const Value t116194[] = {P15_57124, foot8_57128, add(foot8_57128, Value(24.0)), TX(129), Value((num(w_57125) - 2.0)), Value((num(w_57125) - 8.0))}; call(G.bump_7266, undefined, t116194, uint32_t(6)); });
return undefined;
}
// function 16258
Value w8464(const Call& c) { (void)c;     Value v_57249 = c[0]; 
return Value((std::fabs(num(get(v_57249, NM(7), SITE(75826)))) > 0.01));
}
// TORSO 19724
Value w8573(const Call& c) { (void)c;     Value J4_57928 = c[0]; 
Value n3_57929 = listed({Value((-num(element(get(J4_57928, NM(145), SITE(77495)), 1.0)))), element(get(J4_57928, NM(145), SITE(77496)), 0.0), Value(0.0)}); Value c2_57931 = get(J4_57928, NM(15), SITE(77497));
return listed({listed({f8574((-0.12), Value(1.5), 8.6, 13.5, J4_57928, n3_57929), f8574(0.02, Value(1.0), 10.6, 16.0, J4_57928, n3_57929), f8574(0.2, Value(0.8), 10.6, 15.4, J4_57928, n3_57929)}), listed({f8574(0.1, Value(0.8), 11.6, 16.6, J4_57928, n3_57929), f8574(0.35, Value((num(c2_57931) * 0.7)), 10.6, 14.8, J4_57928, n3_57929), f8574(0.62, c2_57931, 11.8, 16.6, J4_57928, n3_57929), f8574(0.84, Value((num(c2_57931) * 0.8)), 11.4, 18.2, J4_57928, n3_57929), f8574(1.0, Value(0.8), 8.4, 15.0, J4_57928, n3_57929), f8574(1.08, Value(0.0), 5.8, 7.0, J4_57928, n3_57929)})});
}
// function 24033
Value w8691(const Call& c) { (void)c;   const Value h4_58249 = c.fn->held_()[0];  Value n3_58250 = c[0]; 
return ({ const Value t122149[] = {({ const Value t122150 = h4_58249; ({ const Value t122151[] = {n3_58250, add(n3_58250, Value(2.0))}; invoke(t122150, NM(74), SITE(77918), t122151, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77917)), undefined, t122149, uint32_t(2)); });
}
// function 25430
Value w8714(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58323 = c[0]; 
return ({ const Value t122261[] = {({ const Value t122262[] = {s2_58323}; call(G.list_734, undefined, t122262, uint32_t(1)); }), Value(true)}; call(G.curve_735, undefined, t122261, uint32_t(2)); });
}
// rows 27358
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58745 = c[0]; 
Value l_58746 = ({ const Value t126164 = G.read2_782; ({ const Value t126165[] = {s2_58745}; invoke(t126164, NM(75), SITE(79247), t126165, uint32_t(1)); }); });
if (truthy(l_58746)) {
return l_58746;
}
(void)(l_58746 = ({ const Value t126169 = ({ const Value t126167 = ({ const Value t126166 = s2_58745; invoke(t126166, NM(328), SITE(79248), nullptr, uint32_t(0)); }); ({ const Value t126168[] = {TX(2065)}; invoke(t126167, NM(20), SITE(79249), t126168, uint32_t(1)); }); }); ({ const Value t126170[] = {Value(function(w8807, "", 1, {}, 2))}; invoke(t126169, NM(16), SITE(79250), t126170, uint32_t(1)); }); }));
(void)({ const Value t126171 = G.read2_782; ({ const Value t126172[] = {s2_58745, l_58746}; invoke(t126171, NM(76), SITE(79251), t126172, uint32_t(2)); }); });
return l_58746;
}
// function 27546
Value w8825(const Call& c) { (void)c;   const Value b_58854 = c.fn->held_()[0]; const Value y_58855 = c.fn->held_()[1]; const Value r4_58857 = c.fn->held_()[2]; const double Z7_58859 = num(c.fn->held_()[3]);  Value __58860 = c[0]; Value n3_58861 = c[1]; 
return listed({add(b_58854, Value(0.4)), add(y_58855, Value(((std::sin(((num(n3_58861) / 6.0) * M_PI)) * num(r4_58857)) * 0.94))), Value((Z7_58859 + ((std::cos(((num(n3_58861) / 6.0) * M_PI)) * num(r4_58857)) * 0.94)))});
}
// dash 28009
Value w8841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58898 = c[0]; 
(void)({ const Value t126593 = P15_58898; ({ const Value t126594[] = {({ const Value t126595[] = {TX(8948)}; call(G.run2_740, undefined, t126595, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126593, NM(128), SITE(79429), t126594, uint32_t(4)); }); });
(void)({ const Value t126596 = P15_58898; ({ const Value t126597[] = {({ const Value t126598[] = {TX(8949)}; call(G.run2_740, undefined, t126598, uint32_t(1)); }), Value(1.1), TX(70), Value(0.9)}; invoke(t126596, NM(117), SITE(79430), t126597, uint32_t(4)); }); });
(void)({ const Value t126599 = P15_58898; ({ const Value t126600[] = {({ const Value t126601[] = {TX(8950)}; call(G.shut_739, undefined, t126601, uint32_t(1)); }), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t126599, NM(116), SITE(79431), t126600, uint32_t(2)); }); });
(void)({ const Value t126602 = P15_58898; ({ const Value t126603[] = {({ const Value t126604[] = {TX(8951)}; call(G.run2_740, undefined, t126604, uint32_t(1)); }), Value(1.3), TX(70), Value(1.0)}; invoke(t126602, NM(117), SITE(79432), t126603, uint32_t(4)); }); });
for (Walk t126605(listed({listed({Value((-8.3)), Value(8.0)}), listed({Value(8.1), Value(8.0)})})); t126605.next();) { const Value t126606 = listOf(t126605.now()); Value x_58901 = element(t126606, 0.0); Value r4_58902 = element(t126606, 1.0);
{
(void)({ const Value t126607 = P15_58898; ({ const Value t126608[] = {({ const Value t126609[] = {x_58901, Value((-26.6)), add(r4_58902, Value(0.5)), add(r4_58902, Value(0.6))}; call(G.ov4_741, undefined, t126609, uint32_t(4)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126607, NM(116), SITE(79433), t126608, uint32_t(2)); }); });
(void)({ const Value t126610 = P15_58898; ({ const Value t126611[] = {({ const Value t126612[] = {x_58901, Value((-26.6)), add(r4_58902, Value(0.5)), add(r4_58902, Value(0.6))}; call(G.ov4_741, undefined, t126612, uint32_t(4)); }), Value((-35.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126610, NM(127), SITE(79434), t126611, uint32_t(4)); }); });
(void)({ const Value t126613 = P15_58898; ({ const Value t126614[] = {({ const Value t126615[] = {x_58901, Value((-26.6)), add(r4_58902, Value(0.5)), add(r4_58902, Value(0.6))}; call(G.ov4_741, undefined, t126615, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126613, NM(117), SITE(79435), t126614, uint32_t(4)); }); });
}
}
(void)({ const Value t126616 = P15_58898; ({ const Value t126617[] = {({ const Value t126618[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126618, uint32_t(4)); }), listed({Value(150.0), Value(143.0), Value(130.0)})}; invoke(t126616, NM(129), SITE(79436), t126617, uint32_t(2)); }); });
(void)({ const Value t126619[] = {P15_58898, ({ const Value t126620[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126620, uint32_t(4)); }), Value(12.6), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126619, uint32_t(5)); });
Value y_58899 = ({ const Value t126621[] = {TX(8952)}; call(G.half_737, undefined, t126621, uint32_t(1)); });
(void)({ const Value t126622 = P15_58898; ({ const Value t126623[] = {y_58899, listed({Value(128.0), Value(131.0), Value(131.0)})}; invoke(t126622, NM(116), SITE(79437), t126623, uint32_t(2)); }); });
(void)({ const Value t126624 = P15_58898; ({ const Value t126625[] = {y_58899, Value((-51.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126624, NM(127), SITE(79438), t126625, uint32_t(4)); }); });
(void)({ const Value t126626 = P15_58898; ({ const Value t126627[] = {y_58899, Value(0.45), TX(70), Value(0.8)}; invoke(t126626, NM(117), SITE(79439), t126627, uint32_t(4)); }); });
(void)({ const Value t126628 = P15_58898; ({ const Value t126629[] = {({ const Value t126630[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126630, uint32_t(4)); }), listed({Value(172.0), Value(176.0), Value(178.0)})}; invoke(t126628, NM(129), SITE(79440), t126629, uint32_t(2)); }); });
(void)({ const Value t126631 = P15_58898; ({ const Value t126632[] = {({ const Value t126633[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126633, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126631, NM(128), SITE(79441), t126632, uint32_t(4)); }); });
(void)({ const Value t126634 = P15_58898; ({ const Value t126635[] = {({ const Value t126636[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126636, uint32_t(4)); }), listed({Value(42.0), Value(84.0), Value(168.0)})}; invoke(t126634, NM(129), SITE(79442), t126635, uint32_t(2)); }); });
(void)({ const Value t126637 = P15_58898; ({ const Value t126638[] = {({ const Value t126639[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126639, uint32_t(4)); }), Value((-47.0)), Value((-43.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126637, NM(135), SITE(79443), t126638, uint32_t(4)); }); });
Value t_58900 = ({ const Value t126640[] = {TX(8953)}; call(G.half_737, undefined, t126640, uint32_t(1)); });
(void)({ const Value t126641 = P15_58898; ({ const Value t126642[] = {t_58900}; invoke(t126641, NM(116), SITE(79444), t126642, uint32_t(1)); }); });
(void)({ const Value t126643 = P15_58898; ({ const Value t126644[] = {t_58900, Value((-90.0)), Value((-50.6)), listed({listed({Value(0.0), TX(1973), Value(0.55)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t126643, NM(127), SITE(79445), t126644, uint32_t(4)); }); });
(void)({ const Value t126645 = P15_58898; ({ const Value t126646[] = {t_58900, Value(0.45), TX(123), Value(0.7)}; invoke(t126645, NM(117), SITE(79446), t126646, uint32_t(4)); }); });
(void)({ const Value t126647 = P15_58898; ({ const Value t126648[] = {({ const Value t126649[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126649, uint32_t(4)); }), listed({Value(182.0), Value(187.0), Value(190.0)})}; invoke(t126647, NM(116), SITE(79447), t126648, uint32_t(2)); }); });
(void)({ const Value t126650 = P15_58898; ({ const Value t126651[] = {({ const Value t126652[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126652, uint32_t(4)); }), Value((-68.0)), Value((-56.8)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t126650, NM(127), SITE(79448), t126651, uint32_t(4)); }); });
(void)({ const Value t126653 = P15_58898; ({ const Value t126654[] = {({ const Value t126655[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126655, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126653, NM(117), SITE(79449), t126654, uint32_t(4)); }); });
(void)({ const Value t126656 = P15_58898; ({ const Value t126657[] = {({ const Value t126658[] = {Value(0.0), Value((-62.4)), Value(5.0), Value(3.7)}; call(G.ov4_741, undefined, t126658, uint32_t(4)); }), Value(0.35), TX(70), Value(0.4)}; invoke(t126656, NM(117), SITE(79450), t126657, uint32_t(4)); }); });
(void)({ const Value t126659 = P15_58898; ({ const Value t126660[] = {({ const Value t126661[] = {Value(0.0), Value((-62.4)), Value(1.5), Value(1.1)}; call(G.ov4_741, undefined, t126661, uint32_t(4)); }), TX(70), Value(0.7)}; invoke(t126659, NM(116), SITE(79451), t126660, uint32_t(3)); }); });
return undefined;
}
// function 28240
Value w8853(const Call& c) { (void)c;   const Value w_58952 = c.fn->held_()[0]; const Value p_58946 = c.fn->held_()[1];  Value j_58953 = c[0]; 
return Value((Jround((num(({ const Value t126925 = w_58952; ({ const Value t126926[] = {Value(function(w8854, "", 3, {p_58946, j_58953}, 2)), Value(0.0)}; invoke(t126925, NM(132), SITE(79538), t126926, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// draw 30593
Value w8969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59569 = c[0]; 
Value c2_59570 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_59571 = TX(9818);
(void)({ const Value t130933 = P15_59569; ({ const Value t130934[] = {d_59571, c2_59570}; invoke(t130933, NM(116), SITE(81112), t130934, uint32_t(2)); }); });
(void)({ const Value t130935 = P15_59569; ({ const Value t130936[] = {d_59571, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t130935, NM(127), SITE(81113), t130936, uint32_t(4)); }); });
(void)({ const Value t130937 = P15_59569; ({ const Value t130938[] = {d_59571, Value(0.4), TX(70), Value(0.8)}; invoke(t130937, NM(117), SITE(81114), t130938, uint32_t(4)); }); });
(void)({ const Value t130939 = P15_59569; ({ const Value t130940[] = {({ const Value t130941[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130941, uint32_t(3)); }), TX(70)}; invoke(t130939, NM(116), SITE(81115), t130940, uint32_t(2)); }); });
(void)({ const Value t130942 = P15_59569; ({ const Value t130943[] = {({ const Value t130944[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130944, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t130942, NM(117), SITE(81116), t130943, uint32_t(4)); }); });
(void)({ const Value t130945[] = {P15_59569, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim2_848, undefined, t130945, uint32_t(5)); });
(void)({ const Value t130946 = P15_59569; ({ const Value t130947[] = {({ const Value t130948[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130948, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t130946, NM(116), SITE(81117), t130947, uint32_t(2)); }); });
(void)({ const Value t130949 = P15_59569; ({ const Value t130950[] = {({ const Value t130951[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130951, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t130949, NM(127), SITE(81118), t130950, uint32_t(4)); }); });
(void)({ const Value t130952 = P15_59569; ({ const Value t130953[] = {({ const Value t130954[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130954, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130952, NM(117), SITE(81119), t130953, uint32_t(4)); }); });
return undefined;
}
// mesh3 31160
Value f8988(double q2_59700, double x02_59701, double x12_59702, double y02_59703, double y12_59704, double w_59705, double h4_59706, Value c3_59707, double a2_59708, Value P15_59690) { 
Value p_59709 = TX(2);
double n3_59710 = (w_59705 / 2.0);
{ double i_59711 = 0.0; Box* x_59712 = box(Value(x02_59701));
for (bool t131958 = false;; t131958 = true) { if (t131958) { x_59712 = box(x_59712->v); (void)(x_59712->v = add(x_59712->v, Value((n3_59710 * 1.5))));
(i_59711 = (i_59711 + 1.0));
 } if (!less(x_59712->v, Value(x12_59702), 0)) break;
{ Box* y_59713 = box(Value((y02_59703 + (truthy(Jmod(i_59711, 2.0)) ? (h4_59706 / 2.0) : 0.0))));
for (bool t131959 = false;; t131959 = true) { if (t131959) { y_59713 = box(y_59713->v); (void)(y_59713->v = add(y_59713->v, Value(h4_59706)));
 } if (!less(y_59713->v, Value(y12_59704), 0)) break;
{
Value v_59714 = ({ const Value t131960 = listed({listed({Value(n3_59710), Value(0.0)}), listed({Value((n3_59710 / 2.0)), Value((h4_59706 / 2.0))}), listed({Value(((-n3_59710) / 2.0)), Value((h4_59706 / 2.0))}), listed({Value((-n3_59710)), Value(0.0)}), listed({Value(((-n3_59710) / 2.0)), Value(((-h4_59706) / 2.0))})}); ({ const Value t131961[] = {Value(function(w8989, "", 1, {Value(reinterpret_cast<uint64_t>(x_59712), 0), Value(reinterpret_cast<uint64_t>(y_59713), 0)}, 2))}; invoke(t131960, NM(16), SITE(81519), t131961, uint32_t(1)); }); });
(void)(p_59709 = ({ Value t131964 = p_59709; add(t131964, add(add(TX(89), ({ const Value t131962 = v_59714; ({ const Value t131963[] = {TX(69)}; invoke(t131962, NM(17), SITE(81520), t131963, uint32_t(1)); }); })), TX(67))); }));
}
} }
} }
(void)({ const Value t131965 = P15_59690; ({ const Value t131966[] = {p_59709, Value(q2_59700), c3_59707, Value(a2_59708)}; invoke(t131965, NM(128), SITE(81521), t131966, uint32_t(4)); }); });
return undefined;
}
// rear 31817
Value w9023(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59910 = c[0]; 
Value D11_59911 = ({ const Value t132902[] = {G.B37_873}; call(G.sym_803, undefined, t132902, uint32_t(1)); });
(void)({ const Value t132903 = P15_59910; ({ const Value t132904[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t132903, NM(150), SITE(81888), t132904, uint32_t(3)); }); });
(void)({ const Value t132905[] = {P15_59910, Value(118.0), Value(14.0), Value(30.0)}; call(G.under2_809, undefined, t132905, uint32_t(4)); });
Value X_59912 = TX(10201);
(void)({ const Value t132906 = P15_59910; ({ const Value t132907[] = {X_59912, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(129)})})}; invoke(t132906, NM(127), SITE(81889), t132907, uint32_t(4)); }); });
(void)({ const Value t132908 = P15_59910; ({ const Value t132909[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t132908, NM(153), SITE(81890), t132909, uint32_t(5)); }); });
(void)({ const Value t132910 = P15_59910; ({ const Value t132911[] = {D11_59911}; invoke(t132910, NM(116), SITE(81891), t132911, uint32_t(1)); }); });
(void)({ const Value t132912[] = {P15_59910, D11_59911, Value(83.2), Value(30.0), Value(133.0)}; call(G.round6_807, undefined, t132912, uint32_t(5)); });
if (!truthy(get(get(P15_59910, NM(171), SITE(81892)), NM(1194), SITE(81893)))) {
(void)({ const Value t132913 = P15_59910; ({ const Value t132914[] = {TX(10202), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t132913, NM(129), SITE(81894), t132914, uint32_t(3)); }); });
}
if (!truthy(get(get(P15_59910, NM(171), SITE(81895)), NM(1194), SITE(81896)))) {
{
Value V5_59918 = TX(10203);
(void)({ const Value t132915 = P15_59910; ({ const Value t132916[] = {V5_59918, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132915, NM(129), SITE(81897), t132916, uint32_t(2)); }); });
for (Walk t132917(listed({Value(87.0), Value(89.6), Value(92.2)})); t132917.next();) { Value y_59919 = t132917.now();
(void)({ const Value t132918 = P15_59910; ({ const Value t132919[] = {glue({TX(10204), y_59919, TX(69), Value((69.4 - ((num(y_59919) - 87.0) * 0.56))), TX(1), y_59919}), Value(0.5), TX(70), Value(0.9)}; invoke(t132918, NM(128), SITE(81898), t132919, uint32_t(4)); }); });
}
(void)({ const Value t132920 = P15_59910; ({ const Value t132921[] = {V5_59918, Value(0.35), TX(123), Value(0.7)}; invoke(t132920, NM(128), SITE(81899), t132921, uint32_t(4)); }); });
}
}
(void)({ const Value t132922 = P15_59910; ({ const Value t132923[] = {TX(10205), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(281), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t132922, NM(135), SITE(81900), t132923, uint32_t(4)); }); });
(void)({ const Value t132924 = P15_59910; ({ const Value t132925[] = {TX(10206), Value(0.5), TX(123), Value(0.8)}; invoke(t132924, NM(128), SITE(81901), t132925, uint32_t(4)); }); });
(void)({ const Value t132926 = P15_59910; ({ const Value t132927[] = {TX(10207), Value(0.5), TX(123), Value(0.7)}; invoke(t132926, NM(117), SITE(81902), t132927, uint32_t(4)); }); });
Value W9_59913 = TX(10208);
(void)({ const Value t132928[] = {P15_59910, W9_59913, TX(10209), Value(100.0), Value(125.0)}; call(G.pane3_810, undefined, t132928, uint32_t(5)); });
(void)({ const Value t132929 = P15_59910; ({ const Value t132930[] = {W9_59913, Value(0.5), TX(119), Value(0.8)}; invoke(t132929, NM(117), SITE(81903), t132930, uint32_t(4)); }); });
{ double y_59920 = 103.0;
for (; (y_59920 < 124.0); (void)(y_59920 = (y_59920 + 3.0))) {
(void)({ const Value t132932 = P15_59910; ({ const Value t132933[] = {glue({TX(10210), Value(y_59920), TX(125), Value((y_59920 + 1.4)), TX(10211), Value(y_59920)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t132932, NM(117), SITE(81904), t132933, uint32_t(4)); }); });
} }
Value L5_59914 = TX(10212);
(void)({ const Value t132934 = P15_59910; ({ const Value t132935[] = {L5_59914, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132934, NM(127), SITE(81905), t132935, uint32_t(4)); }); });
(void)({ const Value t132936 = P15_59910; ({ const Value t132937[] = {TX(10213), Value(0.35), TX(113), Value(0.7)}; invoke(t132936, NM(117), SITE(81906), t132937, uint32_t(4)); }); });
(void)({ const Value t132938 = P15_59910; ({ const Value t132939[] = {TX(10214), Value(0.55), TX(123), Value(0.85)}; invoke(t132938, NM(117), SITE(81907), t132939, uint32_t(4)); }); });
(void)({ const Value t132940 = P15_59910; ({ const Value t132941[] = {({ const Value t132942[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_805, undefined, t132942, uint32_t(4)); }), TX(152)}; invoke(t132940, NM(116), SITE(81908), t132941, uint32_t(2)); }); });
(void)({ const Value t132943 = P15_59910; ({ const Value t132944[] = {({ const Value t132945[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_805, undefined, t132945, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t132943, NM(116), SITE(81909), t132944, uint32_t(2)); }); });
(void)({ const Value t132946 = P15_59910; ({ const Value t132947[] = {({ const Value t132948[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132948, uint32_t(3)); }), TX(70)}; invoke(t132946, NM(116), SITE(81910), t132947, uint32_t(2)); }); });
(void)({ const Value t132949 = P15_59910; ({ const Value t132950[] = {({ const Value t132951[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132951, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132949, NM(117), SITE(81911), t132950, uint32_t(4)); }); });
(void)({ const Value t132952 = P15_59910; ({ const Value t132953[] = {({ const Value t132954[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box5_806, undefined, t132954, uint32_t(5)); }), TX(152), Value(0.9)}; invoke(t132952, NM(116), SITE(81912), t132953, uint32_t(3)); }); });
(void)({ const Value t132955 = P15_59910; ({ const Value t132956[] = {({ const Value t132957[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box5_806, undefined, t132957, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t132955, NM(116), SITE(81913), t132956, uint32_t(2)); }); });
(void)({ const Value t132958 = P15_59910; ({ const Value t132959[] = {TX(10215), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1973), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t132958, NM(127), SITE(81914), t132959, uint32_t(4)); }); });
Value R6_59915 = TX(10216);
(void)({ const Value t132960 = P15_59910; ({ const Value t132961[] = {R6_59915, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.7), TX(281), Value(0.26)}), listed({Value(1.0), TX(1973), Value(0.75)})})}; invoke(t132960, NM(127), SITE(81915), t132961, uint32_t(4)); }); });
(void)({ const Value t132962 = P15_59910; ({ const Value t132963[] = {TX(10217), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.7)})})}; invoke(t132962, NM(135), SITE(81916), t132963, uint32_t(4)); }); });
(void)({ const Value t132964 = P15_59910; ({ const Value t132965[] = {R6_59915, Value(0.35), TX(123), Value(0.5)}; invoke(t132964, NM(117), SITE(81917), t132965, uint32_t(4)); }); });
(void)({ const Value t132966 = P15_59910; ({ const Value t132967[] = {({ const Value t132968[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t132968, uint32_t(5)); }), TX(70)}; invoke(t132966, NM(116), SITE(81918), t132967, uint32_t(2)); }); });
Value T6_59916 = TX(10218);
(void)({ const Value t132969 = P15_59910; ({ const Value t132970[] = {T6_59916, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132969, NM(129), SITE(81919), t132970, uint32_t(2)); }); });
(void)({ const Value t132971 = P15_59910; ({ const Value t132972[] = {T6_59916, Value(0.4), TX(123), Value(0.8)}; invoke(t132971, NM(128), SITE(81920), t132972, uint32_t(4)); }); });
(void)({ const Value t132973 = P15_59910; ({ const Value t132974[] = {TX(60), TX(10219), listed({Value(132.0), Value(18.0), Value(22.0)})}; invoke(t132973, NM(133), SITE(81921), t132974, uint32_t(3)); }); });
(void)({ const Value t132975 = P15_59910; ({ const Value t132976[] = {TX(10220), listed({Value(150.0), Value(26.0), Value(28.0)}), Value(0.8)}; invoke(t132975, NM(129), SITE(81922), t132976, uint32_t(3)); }); });
for (Walk t132977(listed({Value(44.8), Value(57.6)})); t132977.next();) { Value x_59921 = t132977.now();
(void)({ const Value t132978 = P15_59910; ({ const Value t132979[] = {glue({TX(89), x_59921, TX(10221), x_59921, TX(10222)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t132978, NM(128), SITE(81923), t132979, uint32_t(4)); }); });
}
{ double y_59922 = 70.0;
for (; (y_59922 < 78.0); (void)(y_59922 = (y_59922 + 1.3))) {
(void)({ const Value t132981 = P15_59910; ({ const Value t132982[] = {glue({TX(10223), Value(y_59922), TX(69), Value((70.0 - (Jmax(0.0, (y_59922 - 70.0)) * 0.95))), TX(1), Value(y_59922)}), Value(0.2), TX(70), Value(0.35)}; invoke(t132981, NM(128), SITE(81924), t132982, uint32_t(4)); }); });
} }
(void)({ const Value t132983 = P15_59910; ({ const Value t132984[] = {TX(143), TX(10224), listed({Value(204.0), Value(92.0), Value(26.0)})}; invoke(t132983, NM(133), SITE(81925), t132984, uint32_t(3)); }); });
(void)({ const Value t132985 = P15_59910; ({ const Value t132986[] = {TX(144), TX(10225), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t132985, NM(133), SITE(81926), t132986, uint32_t(3)); }); });
(void)({ const Value t132987 = P15_59910; ({ const Value t132988[] = {TX(10226), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.24)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t132987, NM(135), SITE(81927), t132988, uint32_t(4)); }); });
(void)({ const Value t132989 = P15_59910; ({ const Value t132990[] = {TX(10227), Value(0.7), TX(70), Value(0.9)}; invoke(t132989, NM(128), SITE(81928), t132990, uint32_t(4)); }); });
(void)({ const Value t132991 = P15_59910; ({ const Value t132992[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t132991, NM(136), SITE(81929), t132992, uint32_t(4)); }); });
(void)({ const Value t132993 = P15_59910; ({ const Value t132994[] = {TX(10228), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t132993, NM(127), SITE(81930), t132994, uint32_t(4)); }); });
Value U2_59917 = ({ const Value t132995[] = {TX(10229)}; call(G.sym_803, undefined, t132995, uint32_t(1)); });
(void)({ const Value t132996 = P15_59910; ({ const Value t132997[] = {U2_59917, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t132996, NM(116), SITE(81931), t132997, uint32_t(2)); }); });
(void)({ const Value t132998 = P15_59910; ({ const Value t132999[] = {U2_59917, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.3), TX(70), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t132998, NM(127), SITE(81932), t132999, uint32_t(4)); }); });
(void)({ const Value t133000 = P15_59910; ({ const Value t133001[] = {TX(10230), Value(0.5), TX(70), Value(0.9)}; invoke(t133000, NM(117), SITE(81933), t133001, uint32_t(4)); }); });
(void)({ const Value t133002 = P15_59910; ({ const Value t133003[] = {TX(10231), Value(0.4), TX(152), Value(0.55)}; invoke(t133002, NM(117), SITE(81934), t133003, uint32_t(4)); }); });
(void)({ const Value t133004 = P15_59910; ({ const Value t133005[] = {TX(10232), Value(0.9), TX(70), Value(0.95)}; invoke(t133004, NM(117), SITE(81935), t133005, uint32_t(4)); }); });
(void)({ const Value t133006 = P15_59910; ({ const Value t133007[] = {TX(10233), Value(0.4), TX(129), Value(0.8)}; invoke(t133006, NM(117), SITE(81936), t133007, uint32_t(4)); }); });
(void)({ const Value t133008 = P15_59910; ({ const Value t133009[] = {TX(10234), TX(70), Value(0.45)}; invoke(t133008, NM(129), SITE(81937), t133009, uint32_t(3)); }); });
(void)({ const Value t133010 = P15_59910; ({ const Value t133011[] = {TX(10235), Value(0.35), TX(129), Value(0.55)}; invoke(t133010, NM(128), SITE(81938), t133011, uint32_t(4)); }); });
(void)({ const Value t133012 = P15_59910; ({ const Value t133013[] = {U2_59917, Value(0.35), TX(123), Value(0.8)}; invoke(t133012, NM(117), SITE(81939), t133013, uint32_t(4)); }); });
(void)({ const Value t133014 = P15_59910; ({ const Value t133015[] = {({ const Value t133016[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t133016, uint32_t(5)); }), TX(70)}; invoke(t133014, NM(129), SITE(81940), t133015, uint32_t(2)); }); });
return undefined;
}
// bonnet 33635
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60361 = c[0]; 
(void)({ const Value t136188[] = {P15_60361, get(get(P15_60361, NM(171), SITE(83146)), NM(328), SITE(83147)), Value(function(w9083, "", 0, {P15_60361}, 2))}; call(G.dress2_747, undefined, t136188, uint32_t(3)); });
return undefined;
}
// dash 33818
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60396 = c[0]; 
(void)({ const Value t136566 = P15_60396; ({ const Value t136567[] = {({ const Value t136568[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box4_742, undefined, t136568, uint32_t(5)); }), TX(70)}; invoke(t136566, NM(116), SITE(83272), t136567, uint32_t(2)); }); });
(void)({ const Value t136569 = P15_60396; ({ const Value t136570[] = {({ const Value t136571[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box4_742, undefined, t136571, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136569, NM(127), SITE(83273), t136570, uint32_t(4)); }); });
(void)({ const Value t136572 = P15_60396; ({ const Value t136573[] = {({ const Value t136574[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t136574, uint32_t(4)); }), TX(70)}; invoke(t136572, NM(116), SITE(83274), t136573, uint32_t(2)); }); });
Value d_60397 = ({ const Value t136575[] = {TX(10930)}; call(G.shut_739, undefined, t136575, uint32_t(1)); });
(void)({ const Value t136576 = P15_60396; ({ const Value t136577[] = {d_60397, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t136576, NM(116), SITE(83275), t136577, uint32_t(2)); }); });
(void)({ const Value t136578 = P15_60396; ({ const Value t136579[] = {d_60397, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t136578, NM(127), SITE(83276), t136579, uint32_t(4)); }); });
(void)({ const Value t136580 = P15_60396; ({ const Value t136581[] = {({ const Value t136582[] = {TX(10931)}; call(G.shut_739, undefined, t136582, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136580, NM(116), SITE(83277), t136581, uint32_t(2)); }); });
(void)({ const Value t136583 = P15_60396; ({ const Value t136584[] = {({ const Value t136585[] = {TX(10932)}; call(G.shut_739, undefined, t136585, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t136583, NM(127), SITE(83278), t136584, uint32_t(4)); }); });
(void)({ const Value t136586 = P15_60396; ({ const Value t136587[] = {({ const Value t136588[] = {TX(10933)}; call(G.shut_739, undefined, t136588, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t136586, NM(127), SITE(83279), t136587, uint32_t(4)); }); });
{ double k_60399 = 0.0;
for (; (k_60399 < 6.0); (k_60399 = (k_60399 + 1.0))) {
{
double y_60400 = ((-21.8) - (k_60399 * 2.6)); Value e_60401 = ({ Value t136590 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t136590, k_60399); });
(void)({ const Value t136591 = P15_60396; ({ const Value t136592[] = {glue({TX(10934), Value(y_60400), TX(69), e_60401, TX(1), Value((y_60400 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t136591, NM(117), SITE(83280), t136592, uint32_t(4)); }); });
(void)({ const Value t136593 = P15_60396; ({ const Value t136594[] = {glue({TX(10934), Value((y_60400 - 0.9)), TX(69), e_60401, TX(1), Value((y_60400 - 1.4))}), Value(0.5), TX(70), Value(0.9)}; invoke(t136593, NM(117), SITE(83281), t136594, uint32_t(4)); }); });
}
} }
(void)({ const Value t136595 = P15_60396; ({ const Value t136596[] = {TX(10935), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t136595, NM(117), SITE(83282), t136596, uint32_t(4)); }); });
(void)({ const Value t136597 = P15_60396; ({ const Value t136598[] = {({ const Value t136599[] = {TX(10936)}; call(G.run2_740, undefined, t136599, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t136597, NM(117), SITE(83283), t136598, uint32_t(4)); }); });
(void)({ const Value t136600 = P15_60396; ({ const Value t136601[] = {({ const Value t136602[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box4_742, undefined, t136602, uint32_t(5)); }), TX(70)}; invoke(t136600, NM(116), SITE(83284), t136601, uint32_t(2)); }); });
(void)({ const Value t136603[] = {P15_60396, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136603, uint32_t(7)); });
(void)({ const Value t136604 = P15_60396; ({ const Value t136605[] = {({ const Value t136606[] = {TX(10937)}; call(G.run2_740, undefined, t136606, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t136604, NM(117), SITE(83285), t136605, uint32_t(4)); }); });
(void)({ const Value t136607 = P15_60396; ({ const Value t136608[] = {({ const Value t136609[] = {TX(10938)}; call(G.shut_739, undefined, t136609, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t136607, NM(127), SITE(83286), t136608, uint32_t(4)); }); });
(void)({ const Value t136610 = P15_60396; ({ const Value t136611[] = {({ const Value t136612[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box4_742, undefined, t136612, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136610, NM(116), SITE(83287), t136611, uint32_t(2)); }); });
(void)({ const Value t136613 = P15_60396; ({ const Value t136614[] = {({ const Value t136615[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136615, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136613, NM(116), SITE(83288), t136614, uint32_t(2)); }); });
(void)({ const Value t136616 = P15_60396; ({ const Value t136617[] = {({ const Value t136618[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136618, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136616, NM(116), SITE(83289), t136617, uint32_t(2)); }); });
(void)({ const Value t136619 = P15_60396; ({ const Value t136620[] = {TX(10939), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t136619, NM(117), SITE(83290), t136620, uint32_t(4)); }); });
(void)({ const Value t136621 = P15_60396; ({ const Value t136622[] = {({ const Value t136623[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t136623, uint32_t(5)); }), TX(152)}; invoke(t136621, NM(116), SITE(83291), t136622, uint32_t(2)); }); });
for (Walk t136624(listed({Value(60.0), Value(64.4), Value(80.0)})); t136624.next();) { Value x_60402 = t136624.now();
(void)({ const Value t136625 = P15_60396; ({ const Value t136626[] = {({ const Value t136627[] = {x_60402, Value((-41.6)), Value(1.4)}; call(G.ov4_741, undefined, t136627, uint32_t(3)); }), TX(70)}; invoke(t136625, NM(116), SITE(83292), t136626, uint32_t(2)); }); });
}
(void)({ const Value t136628 = P15_60396; ({ const Value t136629[] = {({ const Value t136630[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box4_742, undefined, t136630, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t136628, NM(116), SITE(83293), t136629, uint32_t(3)); }); });
for (Walk t136631(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t136631.next();) { const Value t136632 = listOf(t136631.now()); Value x_60403 = element(t136632, 0.0); Value c3_60404 = element(t136632, 1.0);
{
(void)({ const Value t136633 = P15_60396; ({ const Value t136634[] = {({ const Value t136635[] = {x_60403, Value((-45.0)), Value(1.9)}; call(G.ov4_741, undefined, t136635, uint32_t(3)); }), TX(70)}; invoke(t136633, NM(116), SITE(83294), t136634, uint32_t(2)); }); });
(void)({ const Value t136636 = P15_60396; ({ const Value t136637[] = {({ const Value t136638[] = {x_60403, Value((-45.0)), Value(1.4)}; call(G.ov4_741, undefined, t136638, uint32_t(3)); }), c3_60404}; invoke(t136636, NM(116), SITE(83295), t136637, uint32_t(2)); }); });
}
}
Value c2_60398 = ({ const Value t136639[] = {TX(10940)}; call(G.shut_739, undefined, t136639, uint32_t(1)); });
(void)({ const Value t136640 = P15_60396; ({ const Value t136641[] = {c2_60398, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t136640, NM(116), SITE(83296), t136641, uint32_t(2)); }); });
(void)({ const Value t136642 = P15_60396; ({ const Value t136643[] = {c2_60398, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t136642, NM(127), SITE(83297), t136643, uint32_t(4)); }); });
(void)({ const Value t136644 = P15_60396; ({ const Value t136645[] = {({ const Value t136646[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136646, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t136644, NM(116), SITE(83298), t136645, uint32_t(2)); }); });
(void)({ const Value t136647 = P15_60396; ({ const Value t136648[] = {({ const Value t136649[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136649, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t136647, NM(116), SITE(83299), t136648, uint32_t(3)); }); });
for (Walk t136650(listed({Value(44.4), Value(60.0)})); t136650.next();) { Value x_60405 = t136650.now();
(void)({ const Value t136651 = P15_60396; ({ const Value t136652[] = {({ const Value t136653[] = {x_60405, Value((-55.2)), Value(1.4)}; call(G.ov4_741, undefined, t136653, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t136651, NM(116), SITE(83300), t136652, uint32_t(2)); }); });
}
(void)({ const Value t136654 = P15_60396; ({ const Value t136655[] = {({ const Value t136656[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box4_742, undefined, t136656, uint32_t(5)); }), TX(70)}; invoke(t136654, NM(116), SITE(83301), t136655, uint32_t(2)); }); });
(void)({ const Value t136657 = P15_60396; ({ const Value t136658[] = {({ const Value t136659[] = {TX(10941)}; call(G.shut_739, undefined, t136659, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t136657, NM(127), SITE(83302), t136658, uint32_t(4)); }); });
(void)({ const Value t136660 = P15_60396; ({ const Value t136661[] = {TX(10942), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t136660, NM(117), SITE(83303), t136661, uint32_t(4)); }); });
(void)({ const Value t136662 = P15_60396; ({ const Value t136663[] = {({ const Value t136664[] = {TX(10943)}; call(G.shut_739, undefined, t136664, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t136662, NM(127), SITE(83304), t136663, uint32_t(4)); }); });
return undefined;
}
// bonnet 34760
Value w9125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60634 = c[0]; 
Value N8_60635 = ({ const Value t138368[] = {TX(11244)}; call(G.shut_739, undefined, t138368, uint32_t(1)); });
(void)({ const Value t138369 = P15_60634; ({ const Value t138370[] = {N8_60635, TX(120)}; invoke(t138369, NM(116), SITE(83904), t138370, uint32_t(2)); }); });
(void)({ const Value t138371 = P15_60634; ({ const Value t138372[] = {N8_60635, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t138371, NM(127), SITE(83905), t138372, uint32_t(4)); }); });
(void)({ const Value t138373 = P15_60634; ({ const Value t138374[] = {({ const Value t138375[] = {TX(11245)}; call(G.run2_740, undefined, t138375, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138373, NM(117), SITE(83906), t138374, uint32_t(4)); }); });
for (Walk t138376(listed({Value((-92.0)), Value(32.0)})); t138376.next();) { Value x_60636 = t138376.now();
{
(void)({ const Value t138377 = P15_60634; ({ const Value t138378[] = {({ const Value t138379[] = {glue({Value((num(x_60636) - 14.0)), TX(7701), Value((num(x_60636) - 8.0)), TX(11246), x_60636, TX(11247), add(x_60636, Value(8.0)), TX(11248), add(x_60636, Value(12.0)), TX(11249)})}; call(G.shut_739, undefined, t138379, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138377, NM(127), SITE(83907), t138378, uint32_t(4)); }); });
{ double i_60637 = 0.0;
for (; (i_60637 < 4.0); (i_60637 = (i_60637 + 1.0))) {
(void)({ const Value t138381 = P15_60634; ({ const Value t138382[] = {glue({TX(89), Value((num(x_60636) - 7.0)), TX(1), Value(((-15.2) - (i_60637 * 1.1))), TX(69), add(x_60636, Value(7.0)), TX(1), Value(((-15.4) - (i_60637 * 1.1)))}), Value(0.4), TX(70), Value(0.55)}; invoke(t138381, NM(117), SITE(83908), t138382, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// at0 35441
Value f9192(Value l_61043, Value X_61036, Value L5_61035) { 
return ({ const Value t139611 = l_61043; ({ const Value t139612[] = {Value(function(w9193, "", 1, {X_61036, L5_61035}, 2))}; invoke(t139611, NM(16), SITE(84218), t139612, uint32_t(1)); }); });
}
// d 35531
Value f9204(double e_61110, double w_61111, Value k_61112, double o_61113, Value P15_61101, double b_61107, double c2_61108, Value L5_61102, double a2_61106, double y_61104) { Globals& G = *now_; 
return ({ const Value t139755 = P15_61101; ({ const Value t139756[] = {glue({TX(89), ({ const Value t139757[] = {Value((b_61107 - e_61110))}; call(G.N3_922, undefined, t139757, uint32_t(1)); }), TX(6904), ({ const Value t139758[] = {Value(((((b_61107 + c2_61108) / 2.0) + 1.0) - e_61110))}; call(G.N3_922, undefined, t139758, uint32_t(1)); }), TX(1), ({ const Value t139759[] = {Value((num(L5_61102) * 0.45))}; call(G.N3_922, undefined, t139759, uint32_t(1)); }), TX(67), ({ const Value t139760[] = {Value((c2_61108 - e_61110))}; call(G.N3_922, undefined, t139760, uint32_t(1)); }), TX(1), ({ const Value t139761[] = {Value(((num(L5_61102) - 36.0) - e_61110))}; call(G.N3_922, undefined, t139761, uint32_t(1)); }), TX(69), ({ const Value t139762[] = {Value(((a2_61106 - 1.4) - e_61110))}; call(G.N3_922, undefined, t139762, uint32_t(1)); }), TX(1), ({ const Value t139763[] = {Value(((num(L5_61102) - 35.0) - e_61110))}; call(G.N3_922, undefined, t139763, uint32_t(1)); }), TX(69), ({ const Value t139764[] = {Value(((a2_61106 - 2.0) - e_61110))}; call(G.N3_922, undefined, t139764, uint32_t(1)); }), TX(1), ({ const Value t139765[] = {Value(((y_61104 - 2.0) - e_61110))}; call(G.N3_922, undefined, t139765, uint32_t(1)); }), TX(90), ({ const Value t139766[] = {Value((a2_61106 * 0.5))}; call(G.N3_922, undefined, t139766, uint32_t(1)); }), TX(1), ({ const Value t139767[] = {Value((y_61104 - e_61110))}; call(G.N3_922, undefined, t139767, uint32_t(1)); }), TX(160), ({ const Value t139768[] = {Value((y_61104 - e_61110))}; call(G.N3_922, undefined, t139768, uint32_t(1)); })}), Value(w_61111), k_61112, Value(o_61113)}; invoke(t139755, NM(128), SITE(84242), t139756, uint32_t(4)); }); });
}
// door 35906
Value w9274(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61448 = c[0]; 
(void)({ const Value t140402 = D11_61448; ({ const Value t140403[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140402, NM(117), SITE(84556), t140403, uint32_t(4)); }); });
(void)({ const Value t140404 = D11_61448; ({ const Value t140405[] = {({ const Value t140406 = D11_61448; ({ const Value t140407[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140406, NM(488), SITE(84557), t140407, uint32_t(5)); }); }), TX(70)}; invoke(t140404, NM(116), SITE(84558), t140405, uint32_t(2)); }); });
(void)({ const Value t140408 = D11_61448; ({ const Value t140409[] = {({ const Value t140410 = D11_61448; ({ const Value t140411[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140410, NM(488), SITE(84559), t140411, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t140408, NM(48), SITE(84560), t140409, uint32_t(4)); }); });
(void)({ const Value t140412 = D11_61448; ({ const Value t140413[] = {({ const Value t140414 = D11_61448; ({ const Value t140415[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t140414, NM(488), SITE(84561), t140415, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140412, NM(116), SITE(84562), t140413, uint32_t(4)); }); });
(void)({ const Value t140416 = D11_61448; ({ const Value t140417[] = {({ const Value t140418 = D11_61448; ({ const Value t140419[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t140418, NM(488), SITE(84563), t140419, uint32_t(5)); }); }), TX(59), Value(0.8), Value(1.2)}; invoke(t140416, NM(116), SITE(84564), t140417, uint32_t(4)); }); });
(void)({ const Value t140420 = D11_61448; ({ const Value t140421[] = {TX(11345), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t140420, NM(117), SITE(84565), t140421, uint32_t(5)); }); });
(void)({ const Value t140422 = D11_61448; ({ const Value t140423[] = {TX(11346), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t140422, NM(117), SITE(84566), t140423, uint32_t(5)); }); });
(void)({ const Value t140424 = D11_61448; ({ const Value t140425[] = {TX(11347), Value(0.4), TX(70), Value(0.7)}; invoke(t140424, NM(48), SITE(84567), t140425, uint32_t(4)); }); });
(void)({ const Value t140426[] = {D11_61448, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_952, undefined, t140426, uint32_t(4)); });
return undefined;
}
// clip 38685
Value w9428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62014 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142632 = get(G.P2_1043, NM(121), SITE(85747)); ({ const Value t142633[] = {self, l_62014}; invoke(t142632, NM(469), SITE(85748), t142633, uint32_t(2)); }); });
return undefined;
}
// hives 39894
Value w9522(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62545 = c[0]; Value q2_62546 = c[1]; Value T6_62547 = c[2]; 
double n3_62548 = (5.0 + double(i32((num(({ const Value t143851 = T6_62547; ({ const Value t143852[] = {Value(1.0)}; invoke(t143851, NM(61), SITE(86664), t143852, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62549 = 0.0;
for (; (e_62549 < n3_62548); (e_62549 = (e_62549 + 1.0))) {
{
const Value t143857 = listOf(({ const Value t143854 = T6_62547; ({ const Value t143855[] = {({ Value t143856 = get(T6_62547, NM(481), SITE(86665)); add(t143856, Value(((e_62549 - (n3_62548 / 2.0)) * 1.05))); })}; invoke(t143854, NM(81), SITE(86666), t143855, uint32_t(1)); }); })); Value x_62550 = element(t143857, 0.0); Value y_62551 = element(t143857, 1.0); Value m3_62552 = get(T6_62547, NM(302), SITE(86667)); Value P15_62553 = ({ const Value t143858[] = {K2_62545, x_62550, y_62551, m3_62552, get(T6_62547, NM(190), SITE(86668))}; call(G.pen_1102, undefined, t143858, uint32_t(5)); });
(void)({ const double t143859 = 0.9; set(get(K2_62545, NM(186), SITE(86669)), NM(290), Value(t143859), SITE(86670)); t143859; });
(void)({ const Value t143860 = P15_62553; ({ const Value t143861[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t143862 = T6_62547; ({ const Value t143863[] = {({ Value t143865 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t143865, double(i32((num(({ const Value t143864[] = {get(q2_62546, NM(532), SITE(86671)), Value(e_62549)}; call(G.hash_268, undefined, t143864, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t143862, NM(204), SITE(86672), t143863, uint32_t(1)); }); })}; invoke(t143860, NM(488), SITE(86673), t143861, uint32_t(5)); }); });
(void)({ const Value t143866 = P15_62553; ({ const Value t143867[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t143868 = T6_62547; ({ const Value t143869[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t143868, NM(204), SITE(86674), t143869, uint32_t(1)); }); })}; invoke(t143866, NM(488), SITE(86675), t143867, uint32_t(5)); }); });
}
} }
return undefined;
}
// mat5 40213
Value f9556(Value q2_62725, Value a2_62726, Value css12_62720, Value mixc18_62721, Value K2_62718, Value z_62719, Value L5_62722, double dark5_62723) { if (missing(a2_62726)) a2_62726 = Value(1.0); 
return ({ const Value t144326[] = {({ const Value t144327[] = {({ const Value t144328 = K2_62718; ({ const Value t144329[] = {z_62719, ({ const Value t144330 = L5_62722; ({ const Value t144331[] = {q2_62725}; invoke(t144330, NM(193), SITE(86895), t144331, uint32_t(1)); }); })}; invoke(t144328, NM(372), SITE(86896), t144329, uint32_t(2)); }); }), get(L5_62722, NM(104), SITE(86897)), Value(dark5_62723)}; call(mixc18_62721, undefined, t144327, uint32_t(3)); }), a2_62726}; call(css12_62720, undefined, t144326, uint32_t(2)); });
}
Value w9556(const Call& c) { (void)c; const Value css12_62720 = c.fn->held_()[0]; const Value mixc18_62721 = c.fn->held_()[1]; const Value K2_62718 = c.fn->held_()[2]; const Value z_62719 = c.fn->held_()[3]; const Value L5_62722 = c.fn->held_()[4]; const double dark5_62723 = num(c.fn->held_()[5]); return Value(f9556(c[0], c[1], css12_62720, mixc18_62721, K2_62718, z_62719, L5_62722, dark5_62723)); }
// dep 40669
double f9602(Value e_62990) { 
return (1.0 - (1.0 / (1.0 + (num(e_62990) * 0.34))));
}
// function 41171
Value w9672(const Call& c) { Globals& G = *now_; (void)c;     Value x_63183 = c[0]; 
return add(({ Value t145432 = get(G.PLANE_1244, NM(176), SITE(87615)); add(t145432, ({ const Value t145430 = G.PLANE_1244; ({ const Value t145431[] = {x_63183}; invoke(t145430, NM(1214), SITE(87616), t145431, uint32_t(1)); }); })); }), Value(0.02));
}
// function 41178
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value x_63190 = c[0]; 
return ({ Value t145445 = ({ const Value t145443 = G.SWEPT_1243; ({ const Value t145444[] = {x_63190, Value(19.4)}; invoke(t145443, NM(140), SITE(87625), t145444, uint32_t(2)); }); }); add(t145445, get(G.SWEPT_1243, NM(68), SITE(87626))); });
}
// football 42834
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64050 = c[0]; Value q2_64051 = c[1]; Value T6_64052 = c[2]; 
const Value t147787 = K2_64050; needObject(t147787); Value c2_64053 = get(t147787, NM(186), SITE(89199));
{ double j_64057 = 0.0;
for (; (j_64057 < 7.0); (j_64057 = (j_64057 + 1.0))) {
{
Value a2_64058 = ({ const Value t147789[] = {K2_64050, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t147790 = T6_64052; ({ const Value t147791[] = {Value(j_64057)}; invoke(t147790, NM(61), SITE(89200), t147791, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t147792 = T6_64052; ({ const Value t147793[] = {Value((j_64057 + 9.0))}; invoke(t147792, NM(61), SITE(89201), t147793, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147789, uint32_t(5)); });
(void)({ const Value t147794 = K2_64050; ({ const Value t147795[] = {({ Value t147797 = ({ Value t147796 = get(q2_64051, NM(103), SITE(89202)); add(t147796, Value(((j_64057 - 3.0) * 5.0))); }); add(t147797, get(a2_64058, NM(7), SITE(89203))); }), get(q2_64051, NM(522), SITE(89204)), ({ const Value t147798[] = {K2_64050, ({ Value t147799 = get(q2_64051, NM(532), SITE(89205)); add(t147799, Value(j_64057)); }), made(SHAPE(1542), {Value((num(get(a2_64058, NM(762), SITE(89206))) * 6.0)), get(a2_64058, NM(370), SITE(89207)), (truthy(double(i32(j_64057) & i32(1.0))) ? TX(11694) : TX(11695)), Value(0.72)})}; call(G.kid_1299, undefined, t147798, uint32_t(3)); })}; invoke(t147794, NM(579), SITE(89208), t147795, uint32_t(3)); }); });
}
} }
double u_64054 = Jmod((num(get(K2_64050, NM(507), SITE(89209))) * 0.35), 1.0); const Value t147803 = listOf(({ const Value t147800 = T6_64052; ({ const Value t147801[] = {({ Value t147802 = get(q2_64051, NM(103), SITE(89210)); add(t147802, Value((std::sin((num(get(K2_64050, NM(507), SITE(89211))) * 0.5)) * 13.0))); })}; invoke(t147800, NM(81), SITE(89212), t147801, uint32_t(1)); }); })); Value x_64055 = element(t147803, 0.0); Value y_64056 = element(t147803, 1.0);
(void)({ const Value t147806 = ({ const Value t147804 = T6_64052; ({ const Value t147805[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t147804, NM(204), SITE(89213), t147805, uint32_t(1)); }); }); set(c2_64053, NM(27), t147806, SITE(89214)); t147806; });
(void)({ const Value t147807 = c2_64053; invoke(t147807, NM(119), SITE(89215), nullptr, uint32_t(0)); });
(void)({ const Value t147808 = c2_64053; ({ const Value t147809[] = {x_64055, Value((num(y_64056) - ((0.12 + ((2.2 * u_64054) * (1.0 - u_64054))) * num(get(T6_64052, NM(302), SITE(89216)))))), Value(Jmax(1.0, (0.13 * num(get(T6_64052, NM(302), SITE(89217)))))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147808, NM(275), SITE(89218), t147809, uint32_t(5)); }); });
(void)({ const Value t147810 = c2_64053; invoke(t147810, NM(204), SITE(89219), nullptr, uint32_t(0)); });
for (Walk t147811(listed({Value((-20.0)), Value(20.0)})); t147811.next();) { Value e_64059 = t147811.now();
{
const Value t147814 = listOf(({ const Value t147812 = T6_64052; ({ const Value t147813[] = {add(get(q2_64051, NM(103), SITE(89220)), e_64059)}; invoke(t147812, NM(81), SITE(89221), t147813, uint32_t(1)); }); })); Value gx_64060 = element(t147814, 0.0); Value gy_64061 = element(t147814, 1.0);
(void)({ const Value t147817 = ({ const Value t147815 = T6_64052; ({ const Value t147816[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t147815, NM(204), SITE(89222), t147816, uint32_t(1)); }); }); set(c2_64053, NM(289), t147817, SITE(89223)); t147817; });
(void)({ const double t147818 = 1.0; set(c2_64053, NM(290), Value(t147818), SITE(89224)); t147818; });
(void)({ const Value t147819 = c2_64053; invoke(t147819, NM(119), SITE(89225), nullptr, uint32_t(0)); });
(void)({ const Value t147820 = c2_64053; ({ const Value t147821[] = {gx_64060, gy_64061}; invoke(t147820, NM(326), SITE(89226), t147821, uint32_t(2)); }); });
(void)({ const Value t147822 = c2_64053; ({ const Value t147823[] = {gx_64060, Value((num(gy_64061) - (2.0 * num(get(T6_64052, NM(302), SITE(89227))))))}; invoke(t147822, NM(276), SITE(89228), t147823, uint32_t(2)); }); });
(void)({ const Value t147824 = c2_64053; ({ const Value t147825[] = {add(gx_64060, Value(((Jsign(num(e_64059)) * 1.2) * num(get(T6_64052, NM(302), SITE(89229)))))), gy_64061}; invoke(t147824, NM(276), SITE(89230), t147825, uint32_t(2)); }); });
(void)({ const Value t147826 = c2_64053; invoke(t147826, NM(291), SITE(89231), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wedding 43002
Value w9851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64134 = c[0]; Value q2_64135 = c[1]; Value T6_64136 = c[2]; 
const Value t148101 = K2_64134; needObject(t148101); Value c2_64137 = get(t148101, NM(186), SITE(89427));
double n3_64138 = 7.0;
(void)({ const Value t148102 = K2_64134; ({ const Value t148103[] = {get(q2_64135, NM(103), SITE(89428)), get(q2_64135, NM(522), SITE(89429)), made(SHAPE(1547), {TX(11699), TX(11699), TX(652), Value(1.0)})}; invoke(t148102, NM(579), SITE(89430), t148103, uint32_t(3)); }); });
const Value t148106 = listOf(({ const Value t148104 = T6_64136; ({ const Value t148105[] = {add(get(q2_64135, NM(103), SITE(89431)), Value(0.8))}; invoke(t148104, NM(81), SITE(89432), t148105, uint32_t(1)); }); })); Value x_64139 = element(t148106, 0.0); Value y_64140 = element(t148106, 1.0); Value m3_64141 = get(T6_64136, NM(302), SITE(89433));
(void)({ const Value t148109 = ({ const Value t148107 = T6_64136; ({ const Value t148108[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148107, NM(204), SITE(89434), t148108, uint32_t(1)); }); }); set(c2_64137, NM(27), t148109, SITE(89435)); t148109; });
(void)({ const Value t148110 = get(T6_64136, NM(190), SITE(89436)); set(c2_64137, NM(289), t148110, SITE(89437)); t148110; });
(void)({ const double t148111 = 0.8; set(c2_64137, NM(290), Value(t148111), SITE(89438)); t148111; });
(void)({ const Value t148112 = c2_64137; invoke(t148112, NM(119), SITE(89439), nullptr, uint32_t(0)); });
(void)({ const Value t148113 = c2_64137; ({ const Value t148114[] = {Value((num(x_64139) - (0.14 * num(m3_64141)))), Value((num(y_64140) - (1.4 * num(m3_64141))))}; invoke(t148113, NM(326), SITE(89440), t148114, uint32_t(2)); }); });
(void)({ const Value t148115 = c2_64137; ({ const Value t148116[] = {add(x_64139, Value((0.14 * num(m3_64141)))), Value((num(y_64140) - (1.4 * num(m3_64141))))}; invoke(t148115, NM(276), SITE(89441), t148116, uint32_t(2)); }); });
(void)({ const Value t148117 = c2_64137; ({ const Value t148118[] = {add(x_64139, Value((0.55 * num(m3_64141)))), y_64140}; invoke(t148117, NM(276), SITE(89442), t148118, uint32_t(2)); }); });
(void)({ const Value t148119 = c2_64137; ({ const Value t148120[] = {Value((num(x_64139) - (0.55 * num(m3_64141)))), y_64140}; invoke(t148119, NM(276), SITE(89443), t148120, uint32_t(2)); }); });
(void)({ const Value t148121 = c2_64137; invoke(t148121, NM(277), SITE(89444), nullptr, uint32_t(0)); });
(void)({ const Value t148122 = c2_64137; invoke(t148122, NM(204), SITE(89445), nullptr, uint32_t(0)); });
(void)({ const Value t148123 = c2_64137; invoke(t148123, NM(291), SITE(89446), nullptr, uint32_t(0)); });
(void)({ const Value t148126 = ({ const Value t148124 = T6_64136; ({ const Value t148125[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t148124, NM(204), SITE(89447), t148125, uint32_t(1)); }); }); set(c2_64137, NM(27), t148126, SITE(89448)); t148126; });
(void)({ const Value t148127 = c2_64137; invoke(t148127, NM(119), SITE(89449), nullptr, uint32_t(0)); });
(void)({ const Value t148128 = c2_64137; ({ const Value t148129[] = {x_64139, Value((num(y_64140) - (1.58 * num(m3_64141)))), Value((0.13 * num(m3_64141))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148128, NM(275), SITE(89450), t148129, uint32_t(5)); }); });
(void)({ const Value t148130 = c2_64137; invoke(t148130, NM(204), SITE(89451), nullptr, uint32_t(0)); });
{ double j_64142 = 0.0;
for (; (j_64142 < n3_64138); (j_64142 = (j_64142 + 1.0))) {
(void)({ const Value t148132 = K2_64134; ({ const Value t148133[] = {({ Value t148134 = get(q2_64135, NM(103), SITE(89452)); add(t148134, Value(((j_64142 < 3.0) ? ((-2.0) - (j_64142 * 0.9)) : (1.0 + (j_64142 * 0.8))))); }), get(q2_64135, NM(522), SITE(89453)), ({ Obj* t148135 = object(5); copyInto(t148135, ({ const Value t148136 = K2_64134; ({ const Value t148137[] = {({ Value t148138 = get(q2_64135, NM(532), SITE(89454)); add(t148138, Value(j_64142)); })}; invoke(t148136, NM(578), SITE(89455), t148137, uint32_t(1)); }); })); t148135->put(NM(361), ((Jmod(j_64142, 3.0) == 1.0) ? TX(1416) : TX(509))); t148135->put(NM(84), ((Jmod(j_64142, 3.0) == 2.0) ? TX(1078) : ({ 0.0; undefined; }))); t148135->put(NM(370), Value(((j_64142 < 3.0) ? 1.0 : (-1.0)))); t148135->put(NM(152), Value(((j_64142 == 5.0) ? 0.65 : 1.0))); Value{t148135}; })}; invoke(t148132, NM(579), SITE(89456), t148133, uint32_t(3)); }); });
} }
(void)({ const Value t148139 = K2_64134; ({ const Value t148140[] = {made(SHAPE(1548), {TX(265), Value((num(get(q2_64135, NM(103), SITE(89457))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(11700), Value(0.0), Value(1.0)}), get(q2_64135, NM(522), SITE(89458)), get(T6_64136, NM(1567), SITE(89459))}; invoke(t148139, NM(1604), SITE(89460), t148140, uint32_t(3)); }); });
return undefined;
}
// villagers 43096
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64181 = c[0]; Value q2_64182 = c[1]; Value T6_64183 = c[2]; 
(void)({ const Value t148275 = K2_64181; ({ const Value t148276[] = {q2_64182, Value(45.0), Value(1.25), ({ Obj* t148277 = object(3); copyInto(t148277, ({ const Value t148278 = K2_64181; ({ const Value t148279[] = {get(q2_64182, NM(532), SITE(89564))}; invoke(t148278, NM(578), SITE(89565), t148279, uint32_t(1)); }); })); t148277->put(NM(297), Value((less(get(K2_64181, NM(559), SITE(89567)), Value(0.4), 1) ? 3.0 : (less(({ const Value t148280 = T6_64183; ({ const Value t148281[] = {Value(3.0)}; invoke(t148280, NM(61), SITE(89566), t148281, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t148277->put(NM(597), ({ Value t148282 = G.HATS_1298; element(t148282, Jmod(std::fabs(num(get(q2_64182, NM(532), SITE(89568)))), 5.0)); })); Value{t148277}; }), (less(({ const Value t148283 = T6_64183; ({ const Value t148284[] = {Value(4.0)}; invoke(t148283, NM(61), SITE(89569), t148284, uint32_t(1)); }); }), Value(0.3), 0) ? TX(969) : null), (less(({ const Value t148287 = T6_64183; ({ const Value t148288[] = {Value(5.0)}; invoke(t148287, NM(61), SITE(89572), t148288, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t148285 = K2_64181; ({ const Value t148286[] = {add(get(q2_64182, NM(532), SITE(89570)), Value(9.0))}; invoke(t148285, NM(578), SITE(89571), t148286, uint32_t(1)); }); }) : null)}; invoke(t148275, NM(1606), SITE(89573), t148276, uint32_t(6)); }); });
if (less(({ const Value t148289 = T6_64183; ({ const Value t148290[] = {Value(6.0)}; invoke(t148289, NM(61), SITE(89574), t148290, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t148291 = K2_64181; ({ const Value t148292[] = {add(get(q2_64182, NM(103), SITE(89575)), Value(7.0)), get(q2_64182, NM(522), SITE(89576)), ({ Obj* t148293 = object(3); copyInto(t148293, ({ const Value t148294 = K2_64181; ({ const Value t148295[] = {add(get(q2_64182, NM(532), SITE(89577)), Value(4.0))}; invoke(t148294, NM(578), SITE(89578), t148295, uint32_t(1)); }); })); t148293->put(NM(361), TX(509)); t148293->put(NM(370), Value((-1.0))); Value{t148293}; })}; invoke(t148291, NM(579), SITE(89579), t148292, uint32_t(3)); }); });
(void)({ const Value t148296 = K2_64181; ({ const Value t148297[] = {add(get(q2_64182, NM(103), SITE(89580)), Value(8.1)), get(q2_64182, NM(522), SITE(89581)), ({ Obj* t148298 = object(3); copyInto(t148298, ({ const Value t148299 = K2_64181; ({ const Value t148300[] = {add(get(q2_64182, NM(532), SITE(89582)), Value(5.0))}; invoke(t148299, NM(578), SITE(89583), t148300, uint32_t(1)); }); })); t148298->put(NM(361), TX(635)); t148298->put(NM(370), Value((-1.0))); Value{t148298}; })}; invoke(t148296, NM(579), SITE(89584), t148297, uint32_t(3)); }); });
}
return undefined;
}
// busstop 43106
Value w9859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64189 = c[0]; Value q2_64190 = c[1]; Value T6_64191 = c[2]; 
const Value t148316 = K2_64189; needObject(t148316); Value c2_64192 = get(t148316, NM(186), SITE(89595)); Value css12_64193 = get(t148316, NM(479), SITE(89596)); Value L5_64194 = get(t148316, NM(207), SITE(89597)); const Value t148317 = T6_64191; needObject(t148317); Value x_64195 = get(t148317, NM(7), SITE(89598)); Value y_64196 = get(t148317, NM(8), SITE(89599)); Value m3_64197 = get(t148317, NM(302), SITE(89600)); Value ink2_64198 = get(t148317, NM(190), SITE(89601));
(void)({ const Value t148318 = ink2_64198; set(c2_64192, NM(289), t148318, SITE(89602)); t148318; });
(void)({ const double t148319 = 1.0; set(c2_64192, NM(290), Value(t148319), SITE(89603)); t148319; });
(void)({ const Value t148322 = ({ const Value t148320 = T6_64191; ({ const Value t148321[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t148320, NM(204), SITE(89604), t148321, uint32_t(1)); }); }); set(c2_64192, NM(27), t148322, SITE(89605)); t148322; });
(void)({ const Value t148323 = c2_64192; invoke(t148323, NM(119), SITE(89606), nullptr, uint32_t(0)); });
(void)({ const Value t148324 = c2_64192; ({ const Value t148325[] = {Value((num(x_64195) - (1.8 * num(m3_64197)))), Value((num(y_64196) - (2.3 * num(m3_64197)))), Value((3.4 * num(m3_64197))), Value((2.3 * num(m3_64197)))}; invoke(t148324, NM(120), SITE(89607), t148325, uint32_t(4)); }); });
(void)({ const Value t148326 = c2_64192; invoke(t148326, NM(204), SITE(89608), nullptr, uint32_t(0)); });
(void)({ const Value t148327 = c2_64192; invoke(t148327, NM(291), SITE(89609), nullptr, uint32_t(0)); });
(void)({ const Value t148333 = ({ const Value t148328[] = {({ const Value t148329 = K2_64189; ({ const Value t148330[] = {({ const Value t148331 = L5_64194; ({ const Value t148332[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t148331, NM(193), SITE(89610), t148332, uint32_t(1)); }); }), G.WARM6_1283, Value((0.3 * num(get(L5_64194, NM(65), SITE(89611)))))}; invoke(t148329, NM(480), SITE(89612), t148330, uint32_t(3)); }); })}; call(css12_64193, undefined, t148328, uint32_t(1)); }); set(c2_64192, NM(27), t148333, SITE(89613)); t148333; });
(void)({ const Value t148334 = c2_64192; ({ const Value t148335[] = {Value((num(x_64195) - (1.6 * num(m3_64197)))), Value((num(y_64196) - (2.0 * num(m3_64197)))), Value((3.0 * num(m3_64197))), Value((1.9 * num(m3_64197)))}; invoke(t148334, NM(46), SITE(89614), t148335, uint32_t(4)); }); });
(void)({ const Value t148336 = c2_64192; invoke(t148336, NM(119), SITE(89615), nullptr, uint32_t(0)); });
(void)({ const Value t148337 = c2_64192; ({ const Value t148338[] = {Value((num(x_64195) - (2.2 * num(m3_64197)))), Value((num(y_64196) - (2.25 * num(m3_64197))))}; invoke(t148337, NM(326), SITE(89616), t148338, uint32_t(2)); }); });
(void)({ const Value t148339 = c2_64192; ({ const Value t148340[] = {add(x_64195, Value((2.0 * num(m3_64197)))), Value((num(y_64196) - (2.25 * num(m3_64197))))}; invoke(t148339, NM(276), SITE(89617), t148340, uint32_t(2)); }); });
(void)({ const Value t148341 = c2_64192; ({ const Value t148342[] = {add(x_64195, Value((1.6 * num(m3_64197)))), Value((num(y_64196) - (3.0 * num(m3_64197))))}; invoke(t148341, NM(276), SITE(89618), t148342, uint32_t(2)); }); });
(void)({ const Value t148343 = c2_64192; ({ const Value t148344[] = {Value((num(x_64195) - (1.8 * num(m3_64197)))), Value((num(y_64196) - (3.0 * num(m3_64197))))}; invoke(t148343, NM(276), SITE(89619), t148344, uint32_t(2)); }); });
(void)({ const Value t148345 = c2_64192; invoke(t148345, NM(277), SITE(89620), nullptr, uint32_t(0)); });
(void)({ const Value t148348 = ({ const Value t148346 = T6_64191; ({ const Value t148347[] = {(less(get(K2_64189, NM(559), SITE(89621)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t148346, NM(204), SITE(89622), t148347, uint32_t(1)); }); }); set(c2_64192, NM(27), t148348, SITE(89623)); t148348; });
(void)({ const Value t148349 = c2_64192; invoke(t148349, NM(204), SITE(89624), nullptr, uint32_t(0)); });
(void)({ const Value t148350 = c2_64192; invoke(t148350, NM(291), SITE(89625), nullptr, uint32_t(0)); });
(void)({ const Value t148351 = c2_64192; invoke(t148351, NM(119), SITE(89626), nullptr, uint32_t(0)); });
(void)({ const Value t148352 = c2_64192; ({ const Value t148353[] = {add(x_64195, Value((2.8 * num(m3_64197)))), y_64196}; invoke(t148352, NM(326), SITE(89627), t148353, uint32_t(2)); }); });
(void)({ const Value t148354 = c2_64192; ({ const Value t148355[] = {add(x_64195, Value((2.8 * num(m3_64197)))), Value((num(y_64196) - (2.4 * num(m3_64197))))}; invoke(t148354, NM(276), SITE(89628), t148355, uint32_t(2)); }); });
(void)({ const Value t148356 = c2_64192; invoke(t148356, NM(291), SITE(89629), nullptr, uint32_t(0)); });
(void)({ const Value t148357 = c2_64192; invoke(t148357, NM(119), SITE(89630), nullptr, uint32_t(0)); });
(void)({ const Value t148358 = c2_64192; ({ const Value t148359[] = {add(x_64195, Value((2.8 * num(m3_64197)))), Value((num(y_64196) - (2.7 * num(m3_64197)))), Value((0.34 * num(m3_64197))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148358, NM(275), SITE(89631), t148359, uint32_t(5)); }); });
(void)({ const Value t148362 = ({ const Value t148360 = T6_64191; ({ const Value t148361[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t148360, NM(204), SITE(89632), t148361, uint32_t(1)); }); }); set(c2_64192, NM(27), t148362, SITE(89633)); t148362; });
(void)({ const Value t148363 = c2_64192; invoke(t148363, NM(204), SITE(89634), nullptr, uint32_t(0)); });
(void)({ const Value t148364 = c2_64192; invoke(t148364, NM(291), SITE(89635), nullptr, uint32_t(0)); });
(void)({ const Value t148367 = ({ const Value t148365 = T6_64191; ({ const Value t148366[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t148365, NM(204), SITE(89636), t148366, uint32_t(1)); }); }); set(c2_64192, NM(27), t148367, SITE(89637)); t148367; });
(void)({ const Value t148368 = c2_64192; ({ const Value t148369[] = {Value((num(x_64195) - (1.5 * num(m3_64197)))), Value((num(y_64196) - (0.46 * num(m3_64197)))), Value((2.8 * num(m3_64197))), Value((0.09 * num(m3_64197)))}; invoke(t148368, NM(46), SITE(89638), t148369, uint32_t(4)); }); });
for (Walk t148370(listed({Value((-1.35)), Value(1.05)})); t148370.next();) { Value a2_64199 = t148370.now();
(void)({ const Value t148371 = c2_64192; ({ const Value t148372[] = {add(x_64195, Value((num(a2_64199) * num(m3_64197)))), Value((num(y_64196) - (0.4 * num(m3_64197)))), Value((0.1 * num(m3_64197))), Value((0.4 * num(m3_64197)))}; invoke(t148371, NM(46), SITE(89639), t148372, uint32_t(4)); }); });
}
if (less(get(L5_64194, NM(577), SITE(89640)), Value((-4.0)), 1)) {
{
(void)({ const Value t148373 = K2_64189; ({ const Value t148374[] = {Value((num(get(q2_64190, NM(103), SITE(89641))) - 0.8)), get(q2_64190, NM(522), SITE(89642)), ({ Obj* t148375 = object(2); copyInto(t148375, ({ const Value t148376 = K2_64189; ({ const Value t148377[] = {get(q2_64190, NM(532), SITE(89643))}; invoke(t148376, NM(578), SITE(89644), t148377, uint32_t(1)); }); })); t148375->put(NM(361), TX(1323)); Value{t148375}; })}; invoke(t148373, NM(579), SITE(89645), t148374, uint32_t(3)); }); });
if (less(({ const Value t148378 = T6_64191; ({ const Value t148379[] = {Value(1.0)}; invoke(t148378, NM(61), SITE(89646), t148379, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148380 = K2_64189; ({ const Value t148381[] = {add(get(q2_64190, NM(103), SITE(89647)), Value(0.9)), get(q2_64190, NM(522), SITE(89648)), ({ Obj* t148382 = object(3); copyInto(t148382, ({ const Value t148383 = K2_64189; ({ const Value t148384[] = {add(get(q2_64190, NM(532), SITE(89649)), Value(2.0))}; invoke(t148383, NM(578), SITE(89650), t148384, uint32_t(1)); }); })); t148382->put(NM(361), TX(635)); t148382->put(NM(84), ({ 0.0; undefined; })); Value{t148382}; })}; invoke(t148380, NM(579), SITE(89651), t148381, uint32_t(3)); }); });
}
}
}
return undefined;
}
// river2 43673
Value w9878(const Call& c) { (void)c;     Value K2_64345 = c[0]; 
return ({ const Value t148903 = get(({ Value t148901 = get(K2_64345, NM(619), SITE(90055)); element(t148901, get(K2_64345, NM(620), SITE(90056))); }), NM(676), SITE(90057)); truthy(t148903) ? t148903 : get(({ Value t148902 = get(K2_64345, NM(619), SITE(90058)); element(t148902, get(K2_64345, NM(622), SITE(90059))); }), NM(676), SITE(90060)); });
}
// smock 44075
Value w9906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64609 = c[0]; Value i_64610 = c[1]; Value T6_64611 = c[2]; 
Value P15_64612 = f419(K2_64609, T6_64611, made(SHAPE(1523), {Value(0.2)})); Value w_64613 = (less(({ const Value t149583 = T6_64611; ({ const Value t149584[] = {Value(1.0)}; invoke(t149583, NM(61), SITE(90456), t149584, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_64614 = ({ const Value t149585 = K2_64609; ({ const Value t149586[] = {add(TX(11725), get(i_64610, NM(103), SITE(90457))), Value((num(({ const Value t149587[] = {({ const Value t149588 = get(get(K2_64609, NM(504), SITE(90458)), NM(541), SITE(90459)); truthy(t149588) ? t149588 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t149587, uint32_t(3)); })) * 0.09))}; invoke(t149585, NM(610), SITE(90460), t149586, uint32_t(2)); }); }); bool go4_64615 = less(get(get(K2_64609, NM(504), SITE(90461)), NM(608), SITE(90462)), Value((-9.0)), 1);
(void)({ const Value t149589 = P15_64612; ({ const Value t149590[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t149589, NM(488), SITE(90463), t149590, uint32_t(5)); }); });
(void)({ const Value t149591 = P15_64612; ({ const Value t149592[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_64610, NM(516), SITE(90464))}; invoke(t149591, NM(495), SITE(90465), t149592, uint32_t(9)); }); });
(void)({ const Value t149593 = P15_64612; ({ const Value t149594[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t149593, NM(488), SITE(90466), t149594, uint32_t(5)); }); });
(void)({ const Value t149595 = P15_64612; ({ const Value t149596[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_64613}; invoke(t149595, NM(487), SITE(90467), t149596, uint32_t(2)); }); });
(void)({ const Value t149597 = P15_64612; ({ const Value t149598[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t149597, NM(215), SITE(90468), t149598, uint32_t(2)); }); });
(void)({ const Value t149599 = P15_64612; ({ const Value t149600[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149599, NM(487), SITE(90469), t149600, uint32_t(2)); }); });
if (less(get(K2_64609, NM(559), SITE(90470)), Value(0.4), 1)) {
(void)({ const Value t149601 = P15_64612; ({ const Value t149602[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t149603 = P15_64612; ({ const Value t149604[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149603, NM(491), SITE(90471), t149604, uint32_t(1)); }); }), Value(false)}; invoke(t149601, NM(487), SITE(90472), t149602, uint32_t(3)); }); });
}
(void)({ const Value t149605 = P15_64612; ({ const Value t149606[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_64610, NM(516), SITE(90473)), Value(1.0))}; invoke(t149605, NM(495), SITE(90474), t149606, uint32_t(9)); }); });
(void)({ const Value t149607 = P15_64612; ({ const Value t149608[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_64612, NM(190), SITE(90475)), Value(0.7)}; invoke(t149607, NM(210), SITE(90476), t149608, uint32_t(3)); }); });
Value l_64616 = Value(array()); Value s2_64617 = Value(array());
{ double e_64618 = 0.0;
for (; (e_64618 < 4.0); (e_64618 = (e_64618 + 1.0))) {
{
Value q2_64619 = add((go4_64615 ? t_64614 : Value(0.6)), Value(((e_64618 * M_PI) / 2.0))); double u_64620 = std::cos(num(q2_64619)); double v_64621 = std::sin(num(q2_64619));
(void)({ const Value t149610 = l_64616; ({ const Value t149611[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_64620 * 12.0)), Value((17.0 + (v_64621 * 12.0)))})})}; invoke(t149610, NM(2), SITE(90477), t149611, uint32_t(1)); }); });
{ double k_64622 = 0.0;
for (; (k_64622 <= 6.0); (k_64622 = (k_64622 + 1.0))) {
{
double r4_64623 = (2.6 + (k_64622 * 1.55));
(void)({ const Value t149613 = s2_64617; ({ const Value t149614[] = {listed({listed({Value((u_64620 * r4_64623)), Value((17.0 + (v_64621 * r4_64623)))}), listed({Value(((u_64620 * r4_64623) - (v_64621 * 1.9))), Value(((17.0 + (v_64621 * r4_64623)) + (u_64620 * 1.9)))})})}; invoke(t149613, NM(2), SITE(90478), t149614, uint32_t(1)); }); });
}
} }
(void)({ const Value t149615 = s2_64617; ({ const Value t149616[] = {listed({listed({Value(((u_64620 * 2.6) - (v_64621 * 1.9))), Value(((17.0 + (v_64621 * 2.6)) + (u_64620 * 1.9)))}), listed({Value(((u_64620 * 11.9) - (v_64621 * 1.9))), Value(((17.0 + (v_64621 * 11.9)) + (u_64620 * 1.9)))})})}; invoke(t149615, NM(2), SITE(90479), t149616, uint32_t(1)); }); });
}
} }
(void)({ const Value t149617 = P15_64612; ({ const Value t149618[] = {s2_64617, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T6_64611, NM(302), SITE(90480))))))}; invoke(t149617, NM(210), SITE(90481), t149618, uint32_t(3)); }); });
(void)({ const Value t149619 = P15_64612; ({ const Value t149620[] = {l_64616, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T6_64611, NM(302), SITE(90482))))))}; invoke(t149619, NM(210), SITE(90483), t149620, uint32_t(3)); }); });
(void)({ const Value t149621 = P15_64612; ({ const Value t149622[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t149621, NM(349), SITE(90484), t149622, uint32_t(4)); }); });
return undefined;
}
// ruin 44634
Value w9941(const Call& c) { (void)c;     Value K2_64929 = c[0]; Value i_64930 = c[1]; Value T6_64931 = c[2]; 
double g_64932 = (num(({ const Value t150620 = K2_64929; ({ const Value t150621[] = {Value(0.5), get(T6_64931, NM(302), SITE(91072))}; invoke(t150620, NM(34), SITE(91073), t150621, uint32_t(2)); }); })) * 1.2); Value P15_64933 = f419(K2_64929, T6_64931, made(SHAPE(1560), {Value(g_64932), Value((less(({ const Value t150622 = T6_64931; ({ const Value t150623[] = {Value(1.0)}; invoke(t150622, NM(61), SITE(91074), t150623, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_64934 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t150624 = P15_64933; ({ const Value t150625[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T6_64931, NM(1413), SITE(91075))}; invoke(t150624, NM(487), SITE(91076), t150625, uint32_t(2)); }); });
(void)({ const Value t150626 = P15_64933; ({ const Value t150627[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_64934}; invoke(t150626, NM(487), SITE(91077), t150627, uint32_t(2)); }); });
(void)({ const Value t150628 = P15_64933; ({ const Value t150629[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_64934}; invoke(t150628, NM(487), SITE(91078), t150629, uint32_t(2)); }); });
(void)({ const Value t150630 = P15_64933; ({ const Value t150631[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_64934}; invoke(t150630, NM(487), SITE(91079), t150631, uint32_t(2)); }); });
(void)({ const Value t150632 = P15_64933; ({ const Value t150633[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1564), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t150632, NM(495), SITE(91080), t150633, uint32_t(10)); }); });
(void)({ const Value t150634 = P15_64933; ({ const Value t150635[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1564), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t150634, NM(495), SITE(91081), t150635, uint32_t(10)); }); });
(void)({ const Value t150636 = P15_64933; ({ const Value t150637[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1564), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t150636, NM(495), SITE(91082), t150637, uint32_t(10)); }); });
(void)({ const Value t150638 = P15_64933; ({ const Value t150639[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t150638, NM(215), SITE(91083), t150639, uint32_t(2)); }); });
(void)({ const Value t150640 = P15_64933; ({ const Value t150641[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(225), Value(2.0)}; invoke(t150640, NM(500), SITE(91084), t150641, uint32_t(5)); }); });
(void)({ const Value t150642 = P15_64933; ({ const Value t150643[] = {Value(30.0), Value(0.0), Value(8.0), TX(225), Value(4.0)}; invoke(t150642, NM(500), SITE(91085), t150643, uint32_t(5)); }); });
(void)({ const Value t150644 = P15_64933; ({ const Value t150645[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_64933, NM(190), SITE(91086)), Value(0.8)}; invoke(t150644, NM(210), SITE(91087), t150645, uint32_t(3)); }); });
double t_64935 = (num(get(K2_64929, NM(507), SITE(91088))) * 3.0);
(void)({ const Value t150646 = P15_64933; ({ const Value t150647[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_64935))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_64935))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t150646, NM(487), SITE(91089), t150647, uint32_t(2)); }); });
(void)({ const Value t150648 = P15_64933; ({ const Value t150649[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t150648, NM(493), SITE(91090), t150649, uint32_t(3)); }); });
return undefined;
}
// function 44732
Value w9948(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64977 = c[0]; Value i_64978 = c[1]; Value T6_64979 = c[2]; 
if (less(({ const Value t150784 = get(K2_64977, NM(104), SITE(91175)); ({ const Value t150785[] = {get(i_64978, NM(103), SITE(91176)), get(i_64978, NM(522), SITE(91177))}; invoke(t150784, NM(81), SITE(91178), t150785, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_64980 = f419(K2_64977, T6_64979, made(SHAPE(965), {({ const Value t150786 = K2_64977; ({ const Value t150787[] = {Value(0.8), get(T6_64979, NM(302), SITE(91179))}; invoke(t150786, NM(34), SITE(91180), t150787, uint32_t(2)); }); })})); Value w_64981 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on14_64982 = ({ const Value t150788 = get(K2_64977, NM(207), SITE(91181)); ({ const Value t150789[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t150788, NM(220), SITE(91182), t150789, uint32_t(4)); }); });
(void)({ const Value t150790 = P15_64980; ({ const Value t150791[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t150790, NM(488), SITE(91183), t150791, uint32_t(5)); }); });
(void)({ const Value t150792 = P15_64980; ({ const Value t150793[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t150792, NM(488), SITE(91184), t150793, uint32_t(5)); }); });
(void)({ const Value t150794 = P15_64980; ({ const Value t150795[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t150794, NM(488), SITE(91185), t150795, uint32_t(5)); }); });
(void)({ const Value t150796 = P15_64980; ({ const Value t150797[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_64981, Value(5.4)}; invoke(t150796, NM(496), SITE(91186), t150797, uint32_t(6)); }); });
(void)({ const Value t150798 = P15_64980; ({ const Value t150799[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t150798, NM(488), SITE(91187), t150799, uint32_t(5)); }); });
(void)({ const Value t150800 = P15_64980; ({ const Value t150801[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t150802 = K2_64977; ({ const Value t150803[] = {({ const Value t150804 = K2_64977; ({ const Value t150805[] = {({ const Value t150806 = get(K2_64977, NM(207), SITE(91188)); ({ const Value t150807[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t150806, NM(193), SITE(91189), t150807, uint32_t(1)); }); }), G.WARM3_1031, on14_64982}; invoke(t150804, NM(480), SITE(91190), t150805, uint32_t(3)); }); })}; invoke(t150802, NM(479), SITE(91191), t150803, uint32_t(1)); }); })}; invoke(t150800, NM(488), SITE(91192), t150801, uint32_t(5)); }); });
(void)({ const Value t150808 = P15_64980; ({ const Value t150809[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t150808, NM(487), SITE(91193), t150809, uint32_t(2)); }); });
(void)({ const Value t150810 = P15_64980; ({ const Value t150811[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_1035, Value(1.0)}; invoke(t150810, NM(282), SITE(91194), t150811, uint32_t(8)); }); });
(void)({ const Value t150812 = P15_64980; ({ const Value t150813[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_64978, NM(516), SITE(91195))}; invoke(t150812, NM(495), SITE(91196), t150813, uint32_t(9)); }); });
if (less(on14_64982, Value(0.02), 1)) {
{
Value a2_64983 = ({ double t150815 = (({ Value t150814 = get(K2_64977, NM(507), SITE(91197)); (num(t150814) * G.TAU7_1029); }) / 12.0); add(Value(t150815), get(i_64978, NM(516), SITE(91198))); });
for (Walk t150816(listed({Value(0.0), Value(M_PI)})); t150816.next();) { Value q2_64984 = t150816.now();
{
double u_64985 = std::cos(num(add(a2_64983, q2_64984))); double len3_64986 = ((150.0 * std::fabs(u_64985)) + 6.0); Value x_64987 = ({ const Value t150817 = P15_64980; ({ const Value t150818[] = {Value(7.7)}; invoke(t150817, NM(481), SITE(91199), t150818, uint32_t(1)); }); }); Value y_64988 = ({ const Value t150819 = P15_64980; ({ const Value t150820[] = {Value(29.4)}; invoke(t150819, NM(485), SITE(91200), t150820, uint32_t(1)); }); }); Value g_64989 = ({ const Value t150821 = get(K2_64977, NM(186), SITE(91201)); ({ const Value t150822[] = {x_64987, Value(0.0), add(x_64987, Value((Jsign(u_64985) * len3_64986))), Value(0.0)}; invoke(t150821, NM(301), SITE(91202), t150822, uint32_t(4)); }); });
(void)({ const Value t150823 = g_64989; ({ const Value t150824[] = {Value(0.0), ({ const Value t150825 = K2_64977; ({ const Value t150826[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on14_64982)))}; invoke(t150825, NM(479), SITE(91203), t150826, uint32_t(2)); }); })}; invoke(t150823, NM(45), SITE(91204), t150824, uint32_t(2)); }); });
(void)({ const Value t150827 = g_64989; ({ const Value t150828[] = {Value(1.0), ({ const Value t150829 = K2_64977; ({ const Value t150830[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t150829, NM(479), SITE(91205), t150830, uint32_t(2)); }); })}; invoke(t150827, NM(45), SITE(91206), t150828, uint32_t(2)); }); });
(void)({ const Value t150831 = g_64989; set(get(K2_64977, NM(186), SITE(91207)), NM(27), t150831, SITE(91208)); t150831; });
(void)({ const Value t150832 = get(K2_64977, NM(186), SITE(91209)); invoke(t150832, NM(119), SITE(91210), nullptr, uint32_t(0)); });
(void)({ const Value t150833 = get(K2_64977, NM(186), SITE(91211)); ({ const Value t150834[] = {x_64987, y_64988}; invoke(t150833, NM(326), SITE(91212), t150834, uint32_t(2)); }); });
(void)({ const Value t150835 = get(K2_64977, NM(186), SITE(91213)); ({ const Value t150836[] = {add(x_64987, Value((Jsign(u_64985) * len3_64986))), Value((num(y_64988) - 5.0))}; invoke(t150835, NM(276), SITE(91214), t150836, uint32_t(2)); }); });
(void)({ const Value t150837 = get(K2_64977, NM(186), SITE(91215)); ({ const Value t150838[] = {add(x_64987, Value((Jsign(u_64985) * len3_64986))), add(y_64988, Value(5.0))}; invoke(t150837, NM(276), SITE(91216), t150838, uint32_t(2)); }); });
(void)({ const Value t150839 = get(K2_64977, NM(186), SITE(91217)); invoke(t150839, NM(204), SITE(91218), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t150840 = P15_64980; ({ const Value t150841[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t150840, NM(498), SITE(91219), t150841, uint32_t(6)); }); });
}
}
return undefined;
}
// has 45306
Value w10012(const Call& c) { (void)c;     Value R6_65406 = c[0]; 
return get(R6_65406, NM(2928), SITE(91840));
}
// a2 45469
double f10027(Value q2_65483, Value sd_65478, Value n3_65480) { Globals& G = *now_; 
return double(i32((num(({ const Value t151956[] = {sd_65478, Value(1752.0), q2_65483}; call(G.hash_268, undefined, t151956, uint32_t(3)); })) * num(n3_65480))) | i32(0.0));
}
// gate 45758
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65515 = c[0]; Value X_65516 = c[1]; Value z_65517 = c[2]; Value m3_65518 = c[3]; Value h4_65519 = c[4]; 
Value P15_65520 = f419(K2_65515, made(SHAPE(76), {({ const Value t152047 = K2_65515; ({ const Value t152048[] = {X_65516, z_65517}; invoke(t152047, NM(523), SITE(91936), t152048, uint32_t(2)); }); }), add(({ const Value t152049 = K2_65515; ({ const Value t152050[] = {({ const Value t152051 = get(K2_65515, NM(515), SITE(91937)); ({ const Value t152052[] = {add(X_65516, Value(20.0))}; invoke(t152051, NM(42), SITE(91938), t152052, uint32_t(1)); }); }), z_65517}; invoke(t152049, NM(524), SITE(91939), t152050, uint32_t(2)); }); }), Value(2.0)), m3_65518, ({ const Value t152053[] = {K2_65515}; call(G.near_1101, undefined, t152053, uint32_t(1)); }), get(K2_65515, NM(190), SITE(91940)), Value(function(w10039, "r", 1, {h4_65519}, 2))}), undefined); Value s2_65521 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t152054 = P15_65520; ({ const Value t152055[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_65521}; invoke(t152054, NM(488), SITE(91941), t152055, uint32_t(5)); }); });
(void)({ const Value t152056 = P15_65520; ({ const Value t152057[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t152058 = P15_65520; ({ const Value t152059[] = {G.TILE_1035}; invoke(t152058, NM(491), SITE(91942), t152059, uint32_t(1)); }); })}; invoke(t152056, NM(487), SITE(91943), t152057, uint32_t(2)); }); });
(void)({ const Value t152060 = P15_65520; ({ const Value t152061[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1564), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152060, NM(495), SITE(91944), t152061, uint32_t(10)); }); });
for (Walk t152062(listed({Value((-7.0)), Value(45.6)})); t152062.next();) { Value a2_65523 = t152062.now();
{
(void)({ const Value t152063 = P15_65520; ({ const Value t152064[] = {a2_65523, Value((-0.3)), Value(5.0), Value(9.4), s2_65521}; invoke(t152063, NM(496), SITE(91945), t152064, uint32_t(5)); }); });
(void)({ const Value t152065 = P15_65520; ({ const Value t152066[] = {listed({listed({Value((num(a2_65523) - 0.5)), Value(9.0)}), listed({add(a2_65523, Value(2.5)), Value(14.0)}), listed({add(a2_65523, Value(5.5)), Value(9.0)})}), ({ const Value t152067 = P15_65520; ({ const Value t152068[] = {G.TILE_1035}; invoke(t152067, NM(491), SITE(91946), t152068, uint32_t(1)); }); })}; invoke(t152065, NM(487), SITE(91947), t152066, uint32_t(2)); }); });
(void)({ const Value t152069 = P15_65520; ({ const Value t152070[] = {add(a2_65523, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1564), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152069, NM(495), SITE(91948), t152070, uint32_t(10)); }); });
}
}
(void)({ const Value t152071 = P15_65520; ({ const Value t152072[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_65521}; invoke(t152071, NM(488), SITE(91949), t152072, uint32_t(5)); }); });
(void)({ const Value t152073 = P15_65520; ({ const Value t152074[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t152073, NM(493), SITE(91950), t152074, uint32_t(3)); }); });
(void)({ const Value t152075 = P15_65520; ({ const Value t152076[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t152075, NM(210), SITE(91951), t152076, uint32_t(3)); }); });
(void)({ const Value t152077 = P15_65520; ({ const Value t152078[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t152077, NM(495), SITE(91952), t152078, uint32_t(9)); }); });
(void)({ const Value t152079 = P15_65520; ({ const Value t152080[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t152081 = P15_65520; ({ const Value t152082[] = {G.TILE_1035}; invoke(t152081, NM(491), SITE(91953), t152082, uint32_t(1)); }); })}; invoke(t152079, NM(487), SITE(91954), t152080, uint32_t(2)); }); });
(void)({ const Value t152083 = P15_65520; ({ const Value t152084[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152083, NM(488), SITE(91955), t152084, uint32_t(5)); }); });
(void)({ const Value t152085 = P15_65520; ({ const Value t152086[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t152085, NM(487), SITE(91956), t152086, uint32_t(2)); }); });
(void)({ const Value t152087 = P15_65520; ({ const Value t152088[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t152087, NM(349), SITE(91957), t152088, uint32_t(4)); }); });
(void)({ const Value t152089 = P15_65520; ({ const Value t152090[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_65518))))}; invoke(t152089, NM(210), SITE(91958), t152090, uint32_t(3)); }); });
return undefined;
}
// pickers 46479
Value w10097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65724 = c[0]; Value q2_65725 = c[1]; Value T6_65726 = c[2]; 
Value P15_65727 = f419(K2_65724, T6_65726, undefined); Value doy_65728 = ({ const Value t152496[] = {K2_65724}; call(G.doyOf_1039, undefined, t152496, uint32_t(1)); }); bool on14_65729 = (less(doy_65728, Value(236.0), 1) && less(doy_65728, Value(300.0), 0));
{ double e_65730 = 0.0;
for (; (e_65730 < 3.0); (e_65730 = (e_65730 + 1.0))) {
{
(void)({ const Value t152498 = P15_65727; ({ const Value t152499[] = {Value((3.0 + (e_65730 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t152498, NM(488), SITE(92250), t152499, uint32_t(5)); }); });
if (on14_65729) {
(void)({ const Value t152500[] = {({ Obj* t152501 = object(2); copyInto(t152501, P15_65727); t152501->put(NM(349), Value(function(w10098, "disc", 5, {P15_65727}, 2))); Value{t152501}; }), Value((3.1 + (e_65730 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_1395, undefined, t152500, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t152502[] = {K2_65724}; call(G.out_1386, undefined, t152502, uint32_t(1)); }))) {
return undefined;
}
if (on14_65729) {
{
for (Walk t152503(listed({Value((-3.0)), Value(0.0)})); t152503.next();) { Value a2_65736 = t152503.now();
(void)({ const Value t152504 = P15_65727; ({ const Value t152505[] = {listed({listed({listed({a2_65736, Value(0.0)}), listed({add(a2_65736, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65736, Value(1.4)), Value(0.0)}), listed({add(a2_65736, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65736, Value(0.2)), Value(1.0)}), listed({add(a2_65736, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_65736, Value(0.45)), Value(2.0)}), listed({add(a2_65736, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t152504, NM(210), SITE(92251), t152505, uint32_t(3)); }); });
}
(void)({ const Value t152506[] = {K2_65724, q2_65725, Value(1.4), made(SHAPE(1580), {TX(1079), TX(510), Value(1.0)})}; call(G.one4_1388, undefined, t152506, uint32_t(4)); });
(void)({ const Value t152507[] = {K2_65724, q2_65725, Value((-1.4)), made(SHAPE(1577), {TX(1416), Value((-1.0)), Value(2.0), TX(11749)}), Value(1.0)}; call(G.one4_1388, undefined, t152507, uint32_t(5)); });
(void)({ const Value t152508[] = {K2_65724, q2_65725, Value(2.6), made(SHAPE(124), {TX(1079), Value(1.0)}), Value(2.0)}; call(G.one4_1388, undefined, t152508, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152509[] = {K2_65724, q2_65725, Value(0.0), made(SHAPE(1580), {TX(1079), TX(1392), Value(1.0)})}; call(G.one4_1388, undefined, t152509, uint32_t(4)); });
}
}
(void)({ const Value t152510 = K2_65724; ({ const Value t152511[] = {made(SHAPE(521), {TX(180), add(get(q2_65725, NM(103), SITE(92252)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(11750), Value(0.0), Value(1.0), Value(true)}), get(q2_65725, NM(522), SITE(92253)), get(T6_65726, NM(1567), SITE(92254))}; invoke(t152510, NM(1604), SITE(92255), t152511, uint32_t(3)); }); });
return undefined;
}
// area2 47556
Value w10170(const Call& c) { (void)c;     Value t_66139 = c[0]; 
return Value(({ double t153607 = ((num(t_66139) * num(t_66139)) * num(t_66139)); (t153607 * (1.0 - (num(t_66139) / 2.0))); }));
}
// function 49610
Value w10306(const Call& c) { (void)c;   const double a2_66720 = num(c.fn->held_()[0]); const double b_66721 = num(c.fn->held_()[1]);  Value s2_66723 = c[0]; 
return Value((less(s2_66723, Value((a2_66720 - 14.0)), 1) && less(s2_66723, Value((b_66721 + 14.0)), 0)));
}
// rows2 50588
Value w10392(const Call& c) { Globals& G = *now_; (void)c;     Value key7_67145 = c[0]; 
Value q2_67146 = element(G.BENCH_1649, key7_67145);
return ({ const Value t155326 = q2_67146; !truthy(t155326) ? t155326 : ({ const Value t155323 = q2_67146; Value t155322 = get(t155323, NM(244), SITE(94085)); if (t155322.none()) { t155322 = ({ const Value t155324 = get(q2_67146, NM(81), SITE(94087)); ({ const Value t155325[] = {Value(function(w10393, "", 2, {}, 2))}; invoke(t155324, NM(16), SITE(94088), t155325, uint32_t(1)); }); }); set(t155323, NM(244), t155322, SITE(94086)); } t155322; }); });
}
// function 51432
Value w10446(const Call& c) { Globals& G = *now_; (void)c;     Value n3_67283 = c[0]; Value i_67284 = c[1]; 
(void)({ const Value t155604 = i_67284; put(G.number_1698, n3_67283, t155604); t155604; });
return undefined;
}
// function 51929
Value w10489(const Call& c) { (void)c;   const Value s2_67406 = c.fn->held_()[0];  Value o_67419 = c[0]; 
return ({ const Value t156029 = ({ const Value t156027 = ({ const Value t156026 = ({ const Value t156025 = ({ const Value t156024 = get(o_67419, NM(2997), SITE(94680)); !truthy(t156024) ? t156024 : Value(less(get(o_67419, NM(370), SITE(94681)), Value(0.0), 1)); }); !truthy(t156025) ? t156025 : Value(!truthy(get(o_67419, NM(757), SITE(94682)))); }); !truthy(t156026) ? t156026 : Value(((num(get(o_67419, NM(103), SITE(94683))) - num(s2_67406)) < 260.0)); }); !truthy(t156027) ? t156027 : Value(((num(get(o_67419, NM(103), SITE(94684))) - num(s2_67406)) > (-650.0))); }); !truthy(t156029) ? t156029 : Value((({ Value t156028 = get(o_67419, NM(103), SITE(94685)); less(t156028, add(s2_67406, Value(30.0)), 0); }) || less(get(o_67419, NM(81), SITE(94686)), Value(0.1), 1))); });
}
// function 52164
Value w10513(const Call& c) { (void)c;   Box* x_67553 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_67559 = c[0]; 
return ({ const Value t156424 = ({ const Value t156421 = ({ const Value t156418 = listed({TX(54), TX(592), TX(61), TX(594), TX(369), TX(55), TX(595), TX(486)}); ({ const Value t156419[] = {get(i_67559, NM(83), SITE(95092))}; invoke(t156418, NM(443), SITE(95093), t156419, uint32_t(1)); }); }); !truthy(t156421) ? t156421 : Value(({ Value t156420 = get(i_67559, NM(103), SITE(95094)); less(t156420, add(x_67553->v, Value(330.0)), 0); })); }); !truthy(t156424) ? t156424 : Value(({ Value t156423 = ({ const Value t156422 = get(i_67559, NM(101), SITE(95095)); !t156422.none() ? t156422 : get(i_67559, NM(103), SITE(95096)); }); less(t156423, Value((num(x_67553->v) - 330.0)), 1); })); });
}
// reach9 52228
double f10526(Value o_67610, Value T6_67603) { 
return std::fabs(({ Value t156579 = get(o_67610, NM(103), SITE(95240)); (num(t156579) - num(get(T6_67603, NM(103), SITE(95241)))); }));
}
// step 52970
Value w10589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67941 = c[0]; Value off3_67942 = c[1]; 
Value T6_67943 = get(self, NM(807), SITE(96179));
if (truthy(({ const Value t157409 = ({ const bool t157408 = less(get(T6_67943, NM(224), SITE(96180)), Value(6.0), 1); t157408 ? Value(t157408) : ({ const Value t157407 = off3_67942; !truthy(t157407) ? t157407 : Value(!less(get(T6_67943, NM(224), SITE(96181)), Value(0.0), 1)); }); }); truthy(t157409) ? t157409 : Value(less(dt_67941, Value(0.0), 2)); }))) {
return undefined;
}
Value me_67944 = ({ const Value t157410[] = {T6_67943}; call(G.mine2_1746, undefined, t157410, uint32_t(1)); });
for (Walk t157411(get(T6_67943, NM(117), SITE(96182))); t157411.next();) { Value o_67945 = t157411.now();
{
if (truthy(({ const Value t157415 = get(o_67945, NM(757), SITE(96183)); truthy(t157415) ? t157415 : Value(({ double t157414 = std::fabs(({ Value t157412 = get(o_67945, NM(103), SITE(96184)); (num(t157412) - num(get(T6_67943, NM(103), SITE(96185)))); })); (t157414 > (({ double t157413 = (num(get(o_67945, NM(85), SITE(96186))) / 2.0); (t157413 + (num(get(T6_67943, NM(85), SITE(96187))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_67946 = f917(T6_67943, o_67945, G.B_1752);
{ double n3_67947 = 0.0;
for (; ({ double t157417 = n3_67947; less(Value(t157417), lengthOf(l_67946, SITE(96188)), 0); }); (n3_67947 = (n3_67947 + 1.0))) {
{
Value x_67948 = ({ Value t157418 = me_67944; f919(t157418, element(l_67946, n3_67947)); });
if ((!truthy(x_67948) || less(get(x_67948, NM(64), SITE(96189)), Value(0.0), 2))) {
continue;
}
double u_67949 = ({ Value t157420 = get(T6_67943, NM(296), SITE(96190)); (num(t157420) - ({ Value t157419 = get(o_67945, NM(296), SITE(96191)); (num(t157419) * num(get(o_67945, NM(370), SITE(96192)))); })); }); double weight2_67950 = (truthy(({ const Value t157423 = G.HEAVY2_1754; ({ const Value t157424[] = {get(T6_67943, NM(83), SITE(96198))}; invoke(t157423, NM(84), SITE(96199), t157424, uint32_t(1)); }); })) ? (truthy(get(o_67945, NM(850), SITE(96193))) ? 0.5 : 0.12) : (truthy(({ const Value t157421 = G.LIGHT_1755; ({ const Value t157422[] = {get(T6_67943, NM(83), SITE(96196))}; invoke(t157421, NM(84), SITE(96197), t157422, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_67945, NM(850), SITE(96195))) ? 0.85 : (less(get(o_67945, NM(85), SITE(96194)), Value(2.7), 0) ? 0.1 : 0.5)))); double side8_67951 = (-num(get(x_67948, NM(271), SITE(96200))));
if (truthy(({ const Value t157429 = ({ const Value t157427 = ({ const bool t157426 = ((less(get(o_67945, NM(370), SITE(96201)), Value(0.0), 1) && ({ double t157425 = n3_67947; (t157425 == (num(lengthOf(l_67946, SITE(96202))) - 1.0)); })) && less(get(x_67948, NM(64), SITE(96203)), Value(0.45), 1)); !t157426 ? Value(t157426) : get(x_67948, NM(149), SITE(96204)); }); !truthy(t157427) ? t157427 : Value((u_67949 > 0.0)); }); !truthy(t157429) ? t157429 : Value(({ Value t157428 = get(x_67948, NM(282), SITE(96205)); less(t157428, Value((1.2 + ((u_67949 * num(dt_67941)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t157431 = o_67945; Value t157430 = get(t157431, NM(3030), SITE(96206)); if (t157430.none()) { t157430 = get(o_67945, NM(296), SITE(96208)); set(t157431, NM(3030), t157430, SITE(96207)); } t157430; });
(void)({ const double t157434 = ({ Value t157433 = add(get(T6_67943, NM(296), SITE(96209)), Value(0.6)); Jmin(num(t157433), num(add(({ Value t157432 = get(o_67945, NM(296), SITE(96210)); add(t157432, Value((60.0 * num(dt_67941)))); }), Value((u_67949 * 0.5))))); }); set(o_67945, NM(296), Value(t157434), SITE(96211)); t157434; });
(void)({ const Value t157435 = o_67945; const Value t157437 = get(t157435, NM(103), SITE(96212)); const Value t157438 = add(t157437, Value(({ Value t157439 = get(x_67948, NM(282), SITE(96213)); Jmin(num(t157439), (16.0 * num(dt_67941))); }))); set(t157435, NM(103), t157438, SITE(96214)); t157438; });
}
}
bool held6_67952 = false;
if (truthy(({ const bool t157442 = (((n3_67947 == 0.0) && less(get(x_67948, NM(64), SITE(96215)), Value(0.45), 1)) && ({ Value t157440 = get(x_67948, NM(282), SITE(96216)); less(t157440, Value((1.2 + ((std::fabs(u_67949) * num(dt_67941)) * 2.0))), 0); })); !t157442 ? Value(t157442) : (less(get(o_67945, NM(370), SITE(96220)), Value(0.0), 1) ? Value((!truthy(get(x_67948, NM(149), SITE(96217))) && (u_67949 < 0.0))) : ({ const Value t157441 = get(x_67948, NM(149), SITE(96218)); !truthy(t157441) ? t157441 : Value((std::fabs(num(get(T6_67943, NM(296), SITE(96219)))) < 4.0)); })); }))) {
{
bool came2_67961 = ((less(get(o_67945, NM(370), SITE(96221)), Value(0.0), 0) || less(get(T6_67943, NM(296), SITE(96222)), Value((-0.3)), 1)) || less(get(o_67945, NM(296), SITE(96223)), Value(0.3), 1));
(void)(held6_67952 = true);
(void)({ const double t157443 = 0.0; set(o_67945, NM(296), Value(t157443), SITE(96224)); t157443; });
if (came2_67961) {
(void)({ const Value t157444 = o_67945; const Value t157446 = get(t157444, NM(103), SITE(96225)); const double t157447 = (num(t157446) - ({ Value t157449 = get(o_67945, NM(370), SITE(96226)); (num(t157449) * ({ Value t157448 = get(x_67948, NM(282), SITE(96227)); Jmin(num(t157448), (16.0 * num(dt_67941))); })); })); set(t157444, NM(103), Value(t157447), SITE(96228)); t157447; });
}
}
}
double part3_67953 = (held6_67952 ? 0.0 : ({ Value t157450 = get(x_67948, NM(64), SITE(96229)); Jmin(num(t157450), (7.0 * num(dt_67941))); })); double ours3_67954 = (truthy(off3_67942) ? 0.0 : Jmin((part3_67953 * weight2_67950), (5.5 * num(dt_67941)))); Value y_67955 = add(get(me_67944, NM(8), SITE(96230)), Value((side8_67951 * ours3_67954))); double a2_67956 = ({ double t157452 = (-(num(y_67955) - num(({ const Value t157451 = get(T6_67943, NM(224), SITE(96231)); truthy(t157451) ? t157451 : Value(0.0); })))); (t157452 / G.LANE3_1749); });
const Value t157455 = listOf(({ const Value t157453 = self; ({ const Value t157454[] = {Value(0.0)}; invoke(t157453, NM(647), SITE(96232), t157454, uint32_t(1)); }); })); Value lo_67957 = element(t157455, 0.0); Value hi_67958 = element(t157455, 1.0); bool free4_67959 = (!truthy(off3_67942) && ((side8_67951 > 0.0) ? less(y_67955, add(hi_67958, Value(0.05)), 2) : less(y_67955, Value((num(lo_67957) - 0.05)), 3)));
if (free4_67959) {
{
(void)({ const Value t157458 = ((a2_67956 < 0.0) ? Value(((-num(y_67955)) / 2.4)) : ({ const Value t157456 = get(T6_67943, NM(1520), SITE(96233)); ({ const Value t157457[] = {Value(a2_67956)}; invoke(t157456, NM(143), SITE(96234), t157457, uint32_t(1)); }); })); set(T6_67943, NM(143), t157458, SITE(96235)); t157458; });
if (((num(get(T6_67943, NM(1592), SITE(96236))) * (-side8_67951)) < 0.0)) {
(void)({ const Value t157459 = T6_67943; const Value t157461 = get(t157459, NM(1592), SITE(96237)); const double t157462 = (num(t157461) * 0.3); set(t157459, NM(1592), Value(t157462), SITE(96238)); t157462; });
}
(void)(me_67944 = ({ const Value t157463[] = {T6_67943}; call(G.mine2_1746, undefined, t157463, uint32_t(1)); }));
}
}
double his2_67960 = (part3_67953 - (free4_67959 ? ours3_67954 : 0.0));
{
double s2_67962 = ((-side8_67951) * his2_67960);
if (truthy(n3_67947)) {
{
Value g_67963 = get(o_67945, NM(639), SITE(96239)); double L5_67964 = (num(get(element(l_67946, n3_67947), NM(140), SITE(96240))) * 2.0);
if (truthy(g_67963)) {
{
(void)({ const Value t157464 = g_67963; const Value t157466 = get(t157464, NM(394), SITE(96241)); const Value t157467 = add(t157466, Value((s2_67962 * num(get(o_67945, NM(370), SITE(96242)))))); set(t157464, NM(394), t157467, SITE(96243)); t157467; });
(void)({ const Value t157468 = g_67963; const Value t157470 = get(t157468, NM(859), SITE(96244)); const double t157471 = (num(t157470) - ((s2_67962 * num(get(o_67945, NM(370), SITE(96245)))) / (L5_67964 * 0.75))); set(t157468, NM(859), Value(t157471), SITE(96246)); t157471; });
(void)({ const Value t157473 = ({ const Value t157472 = get(g_67963, NM(863), SITE(96247)); !t157472.none() ? t157472 : Value(0.0); }); set(g_67963, NM(863), t157473, SITE(96248)); t157473; });
}
}
}
} else {
{
double k_67965 = (({ Value t157478 = ({ const Value t157474 = get(T6_67943, NM(4), SITE(96249)); ({ const Value t157475[] = {get(o_67945, NM(103), SITE(96250)), add(get(o_67945, NM(81), SITE(96251)), Value(0.01)), get(o_67945, NM(370), SITE(96252))}; invoke(t157474, NM(522), SITE(96253), t157475, uint32_t(3)); }); }); (num(t157478) - num(({ const Value t157476 = get(T6_67943, NM(4), SITE(96254)); ({ const Value t157477[] = {get(o_67945, NM(103), SITE(96255)), get(o_67945, NM(81), SITE(96256)), get(o_67945, NM(370), SITE(96257))}; invoke(t157476, NM(522), SITE(96258), t157477, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t157479 = o_67945; const Value t157481 = get(t157479, NM(81), SITE(96259)); const Value t157482 = add(t157481, Value(((-s2_67962) / ({ const double t157483 = k_67965; truthy(t157483) ? t157483 : 3.7; })))); set(t157479, NM(81), t157482, SITE(96260)); t157482; });
}
}
}
if ((({ Value t157485 = get(T6_67943, NM(507), SITE(96261)); (num(t157485) - num(({ const Value t157484 = get(o_67945, NM(1080), SITE(96262)); !t157484.none() ? t157484 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_67966 = ({ const Value t157486[] = {Value(({ double t157488 = (0.12 + (std::fabs(u_67949) * (truthy(({ const Value t157487 = get(x_67948, NM(149), SITE(96263)); !truthy(t157487) ? t157487 : Value(less(get(x_67948, NM(64), SITE(96264)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t157488 + (num(get(x_67948, NM(64), SITE(96265))) * 0.5)); }))}; call(G.clamp4_264, undefined, t157486, uint32_t(1)); });
({ const Value t157489 = self; const Value t157491 = get(t157489, NM(1973), SITE(96266)); const double t157492 = (num(t157491) + 1.0); set(t157489, NM(1973), Value(t157492), SITE(96267)); t157492; });
(void)({ const Value t157493 = made(SHAPE(1649), {hard_67966, Value(side8_67951), Value(std::fabs(u_67949)), o_67945}); set(self, NM(1852), t157493, SITE(96268)); t157493; });
(void)({ const double t157494 = ((-side8_67951) * num(hard_67966)); set(o_67945, NM(3031), Value(t157494), SITE(96269)); t157494; });
}
}
(void)({ const Value t157495 = get(T6_67943, NM(507), SITE(96270)); set(o_67945, NM(1080), t157495, SITE(96271)); t157495; });
}
} }
}
}
return undefined;
}
// secs 53055
Value w10597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67976 = c[0]; Value dz_67977 = c[1]; 
return ({ Value t157522 = ({ const Value t157519 = self; ({ const Value t157520[] = {o_67976, dz_67977}; invoke(t157519, NM(166), SITE(96296), t157520, uint32_t(2)); }); }); add(t157522, ({ const Value t157521[] = {o_67976}; call(G.tailOf_1747, undefined, t157521, uint32_t(1)); })); });
}
// function 53945
Value w10679(const Call& c) { (void)c;     Value p_68501 = c[0]; Value q3_68502 = c[1]; 
return Value(({ Value t158818 = get(p_68501, NM(1246), SITE(97532)); (num(t158818) - num(get(q3_68502, NM(1246), SITE(97533)))); }));
}
// fresh 54282
Value w10695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t159310 = null; set(self, NM(425), t159310, SITE(98068)); t159310; });
(void)({ const bool t159311 = false; set(self, NM(1771), Value(t159311), SITE(98069)); t159311; });
(void)({ const Value t159312 = made(SHAPE(1667), {Value(0.0), Value(0.0)}); set(self, NM(1973), t159312, SITE(98070)); t159312; });
return undefined;
}
// kin2 54730
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value what_68842 = c[0]; Value l_68843 = restArgs(c, 1); 
for (Walk t159966(l_68843); t159966.next();) { Value k_68844 = t159966.now();
(void)({ const Value t159967 = what_68842; put(G.KIN_1788, k_68844, t159967); t159967; });
}
return undefined;
}
// room 54931
Value w10755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68896 = c[0]; 
Value E2_68897 = get(self, NM(518), SITE(98942));
if (!truthy(E2_68897)) {
return Value((-9.0));
}
bool me_68898 = equal(o_68896, self); Value X_68899 = (me_68898 ? get(self, NM(103), SITE(98943)) : get(o_68896, NM(103), SITE(98944))); Value dir_68900 = (me_68898 ? Value(1.0) : get(o_68896, NM(370), SITE(98945))); double v_68901 = ((num(({ const Value t160149 = get(o_68896, NM(296), SITE(98946)); truthy(t160149) ? t160149 : Value(0.0); })) * num(dir_68900)) * 0.6);
double free4_68902 = 9.0;
{ double k_68904 = 0.0;
for (; (k_68904 < (me_68898 ? 4.0 : 6.0)); (k_68904 = (k_68904 + 1.0))) {
(void)(free4_68902 = ({ double t160153 = free4_68902; Jmin(t160153, num(({ const Value t160151 = E2_68897; ({ const Value t160152[] = {add(X_68899, Value(((k_68904 * v_68901) * (me_68898 ? 1.0 : 0.8)))), dir_68900}; invoke(t160151, NM(1415), SITE(98947), t160152, uint32_t(2)); }); }))); }));
} }
{
double l_68905 = (num(({ const Value t160154 = get(o_68896, NM(85), SITE(98948)); truthy(t160154) ? t160154 : Value(4.6); })) / 2.0);
(void)(free4_68902 = ({ double t160159 = free4_68902; Value t160160 = ({ const Value t160155 = E2_68897; ({ const Value t160156[] = {Value((num(X_68899) - l_68905)), dir_68900}; invoke(t160155, NM(1415), SITE(98949), t160156, uint32_t(2)); }); }); Jmin(Jmin(t160159, num(t160160)), num(({ const Value t160157 = E2_68897; ({ const Value t160158[] = {add(X_68899, Value(l_68905)), dir_68900}; invoke(t160157, NM(1415), SITE(98950), t160158, uint32_t(2)); }); }))); }));
}
Value q2_68903 = ({ const Value t160161 = get(self, NM(4), SITE(98951)); ({ const Value t160162[] = {X_68899}; invoke(t160161, NM(661), SITE(98952), t160162, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t160164 = ({ Value t160163 = add(Value(1.9), (less(dir_68900, Value(0.0), 1) ? get(q2_68903, NM(203), SITE(98953)) : get(q2_68903, NM(57), SITE(98954)))); add(t160163, Value(free4_68902)); }); (num(t160164) - (equal(get(o_68896, NM(152), SITE(98956)), TX(2165)) ? 0.3 : (truthy(get(o_68896, NM(850), SITE(98955))) ? 1.27 : 0.95))); }))) / (me_68898 ? 2.4 : 3.7)));
}
// over 55102
Value w10768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_68992 = c[0]; 
return (truthy(({ const Value t160449 = get(self, NM(707), SITE(99247)); !truthy(t160449) ? t160449 : Value(less(out10_68992, Value(0.0), 1)); })) ? Value((num(({ const Value t160448[] = {get(self, NM(707), SITE(99246)), out10_68992}; call(G.oursAt_297, undefined, t160448, uint32_t(2)); })) / 3.7)) : out10_68992);
}
// patience 55218
Value w10785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69067 = c[0]; Value t_69068 = c[1]; 
bool back6_69069 = ((less(get(self, NM(809), SITE(99443)), Value(0.3), 0) || ({ Value t160621 = get(self, NM(809), SITE(99444)); equal(t160621, ({ 0.0; undefined; })); })) && less(get(self, NM(143), SITE(99445)), Value(0.75), 0)); Value alone_69070 = ({ const Value t160625 = ({ const Value t160622 = get(get(self, NM(1520), SITE(99446)), NM(220), SITE(99447)); !truthy(t160622) ? t160622 : get(get(self, NM(1520), SITE(99448)), NM(3037), SITE(99449)); }); !truthy(t160625) ? t160625 : Value(!truthy(({ const Value t160623 = get(self, NM(117), SITE(99450)); ({ const Value t160624[] = {Value(function(w10786, "", 1, {self}, 2))}; invoke(t160623, NM(73), SITE(99451), t160624, uint32_t(1)); }); }))); });
return Value(less(t_69068, Value((back6_69069 ? 1.0 : ({ double t160627 = (1.7 + (0.8 * num(({ const Value t160626[] = {Value(double(i32(num(get(o_69067, NM(80), SITE(99452)))) | i32(0.0))), Value(379.0)}; call(G.hash_268, undefined, t160626, uint32_t(2)); })))); (t160627 + (truthy(alone_69070) ? 0.6 : 0.0)); }))), 0));
}
// tires 55358
Value w10792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_69110 = c[0]; Value s2_69111 = c[1]; Value v_69112 = c[2]; Value here3_69113 = c[3]; 
bool T6_69114 = !!truthy(get(here3_69113, NM(695), SITE(99739))); Value W9_69115 = get(self, NM(1642), SITE(99740)); bool gate3_69116 = !equal(Value(T6_69114), get(self, NM(1197), SITE(99741)));
(void)({ const bool t160832 = T6_69114; set(self, NM(1197), Value(t160832), SITE(99742)); t160832; });
if ((((equal(get(self, NM(1931), SITE(99743)), Value(1.0)) && !truthy(W9_69115)) && less(get(self, NM(143), SITE(99744)), Value((-0.3)), 1)) && !less(get(self, NM(3106), SITE(99745)), Value((-0.4)), 0))) {
{
if (less(({ const Value t160834 = add(({ const Value t160833 = get(self, NM(441), SITE(99746)); truthy(t160833) ? t160833 : Value(0.0); }), dt_69110); set(self, NM(441), t160834, SITE(99747)); t160834; }), Value(1.5), 1)) {
(void)({ const double t160835 = 0.0; set(self, NM(1931), Value(t160835), SITE(99748)); t160835; });
}
}
} else {
(void)({ const double t160836 = 0.0; set(self, NM(441), Value(t160836), SITE(99749)); t160836; });
}
if (!truthy(W9_69115)) {
return undefined;
}
Value a2_69117 = ({ const Value t160837 = self; invoke(t160837, NM(3104), SITE(99750), nullptr, uint32_t(0)); }); double d_69118 = ({ Value t160840 = ({ const Value t160838 = self; ({ const Value t160839[] = {get(W9_69115, NM(60), SITE(99751))}; invoke(t160838, NM(3107), SITE(99752), t160839, uint32_t(1)); }); }); (num(t160840) - num(get(self, NM(143), SITE(99753)))); });
if (((std::fabs(d_69118) < 0.3) && ((num(get(self, NM(1592), SITE(99754))) * d_69118) > (-0.02)))) {
{
(void)({ const Value t160841 = null; set(self, NM(1642), t160841, SITE(99755)); t160841; });
return undefined;
}
}
if ((!equal(a2_69117, get(W9_69115, NM(60), SITE(99756))) || gate3_69116)) {
return ({ const Value t160842 = self; invoke(t160842, NM(3102), SITE(99757), nullptr, uint32_t(0)); });
}
(void)({ const Value t160844 = add(({ const Value t160843 = get(W9_69115, NM(292), SITE(99758)); truthy(t160843) ? t160843 : Value(0.0); }), dt_69110); set(W9_69115, NM(292), t160844, SITE(99759)); t160844; });
if (((((num(get(self, NM(1592), SITE(99760))) * Jsign(d_69118)) > 0.12) && ((({ Value t160845 = get(self, NM(143), SITE(99761)); (num(t160845) - num(get(W9_69115, NM(123), SITE(99762)))); }) * Jsign(d_69118)) > (-0.05))) && less(get(W9_69115, NM(292), SITE(99763)), Value(6.0), 0))) {
return undefined;
}
(void)({ const Value t160846 = W9_69115; const Value t160848 = get(t160846, NM(174), SITE(99764)); const Value t160849 = add(t160848, dt_69110); set(t160846, NM(174), t160849, SITE(99765)); t160849; });
if ((less(get(W9_69115, NM(174), SITE(99766)), Value(1.5), 1) && (less(get(W9_69115, NM(174), SITE(99767)), Value(2.0), 1) || !truthy(({ const Value t160850 = get(self, NM(117), SITE(99768)); ({ const Value t160851[] = {Value(function(w10793, "", 1, {s2_69111, v_69112, self}, 2))}; invoke(t160850, NM(73), SITE(99769), t160851, uint32_t(1)); }); }))))) {
(void)({ const Value t160852 = self; invoke(t160852, NM(3102), SITE(99770), nullptr, uint32_t(0)); });
}
return undefined;
}
// bake 56545
Value w10826(const Call& c) { Globals& G = *now_; (void)c;     Value key7_69448 = c[0]; Value w_69449 = c[1]; Value h4_69450 = c[2]; Value at19_69451 = c[3]; 
Value q2_69452 = ({ const Value t162100 = G.have2_1851; ({ const Value t162101[] = {key7_69448}; invoke(t162100, NM(75), SITE(101409), t162101, uint32_t(1)); }); });
if (truthy(q2_69452)) {
return q2_69452;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value cv_69453 = ({ const Value t162102 = global(NM(5), SITE(101410)); ({ const Value t162103[] = {TX(19)}; invoke(t162102, NM(41), SITE(101411), t162103, uint32_t(1)); }); });
(void)({ const Value t162104 = w_69449; set(cv_69453, NM(29), t162104, SITE(101412)); t162104; });
(void)({ const Value t162105 = h4_69450; set(cv_69453, NM(42), t162105, SITE(101413)); t162105; });
Value x_69454 = ({ const Value t162106 = cv_69453; ({ const Value t162107[] = {TX(20)}; invoke(t162106, NM(43), SITE(101414), t162107, uint32_t(1)); }); }); Value im_69455 = ({ Value t162109; t162109 = ({ const Value t162110 = x_69454; const Value t162111 = get(t162110, NM(882), SITE(101415)); if (t162111.none()) goto L162108; ({ const Value t162112[] = {w_69449, h4_69450}; call(t162111, t162110, t162112, uint32_t(2)); }); }); L162108: t162109; });
if (!truthy(({ Value t162114; t162114 = ({ const Value t162115 = im_69455; if (t162115.none()) goto L162113; get(t162115, NM(235), SITE(101416)); }); L162113: t162114; }))) {
return null;
}
{ double j_69456 = 0.0; double o_69457 = 0.0;
for (; less(Value(j_69456), h4_69450, 0); (j_69456 = (j_69456 + 1.0))) {
{ double i_69458 = 0.0;
for (; less(Value(i_69458), w_69449, 0); (i_69458 = (i_69458 + 1.0)), (void)(o_69457 = (o_69457 + 4.0))) {
{
Value l_69459 = ({ const Value t162118[] = {Value(i_69458), Value(j_69456)}; call(at19_69451, undefined, t162118, uint32_t(2)); });
{ double n3_69460 = 0.0;
for (; (n3_69460 < 3.0); (n3_69460 = (n3_69460 + 1.0))) {
(void)({ Value t162124 = get(im_69455, NM(235), SITE(101417)); double t162125 = ({ double t162122 = o_69457; (t162122 + n3_69460); }); ({ const double t162123 = (255.0 * num(({ const Value t162120[] = {Value((num(l_69459) * num(({ Value t162121 = G.l__1853; element(t162121, n3_69460); }))))}; call(G.clamp4_264, undefined, t162120, uint32_t(1)); }))); put(t162124, Value(t162125), Value(t162123)); t162123; }); });
} }
(void)({ Value t162127 = get(im_69455, NM(235), SITE(101418)); ({ const double t162126 = 255.0; put(t162127, Value((o_69457 + 3.0)), Value(t162126)); t162126; }); });
}
} }
} }
(void)({ const Value t162128 = x_69454; ({ const Value t162129[] = {im_69455, Value(0.0), Value(0.0)}; invoke(t162128, NM(243), SITE(101419), t162129, uint32_t(3)); }); });
(void)({ const Value t162130 = G.have2_1851; ({ const Value t162131[] = {key7_69448, cv_69453}; invoke(t162130, NM(76), SITE(101420), t162131, uint32_t(2)); }); });
if (({ Value t162132 = get(G.have2_1851, NM(111), SITE(101421)); less(t162132, Value(G.KEEP4_1845), 1); })) {
(void)({ const Value t162133 = G.have2_1851; ({ const Value t162134[] = {get(({ const Value t162136 = ({ const Value t162135 = G.have2_1851; invoke(t162135, NM(112), SITE(101422), nullptr, uint32_t(0)); }); invoke(t162136, NM(113), SITE(101423), nullptr, uint32_t(0)); }), NM(114), SITE(101424))}; invoke(t162133, NM(115), SITE(101425), t162134, uint32_t(1)); }); });
}
return cv_69453;
}
// reach_ 58489
Value w11092(const Call& c) { (void)c;     Value q2_70262 = c[0]; Value run9_70263 = c[1]; Value duty_70264 = c[2]; 
return Value(({ double t163580 = ({ Value t163579 = get(q2_70262, NM(655), SITE(101933)); (num(t163579) * (truthy(run9_70263) ? 1.4 : 1.25)); }); (t163580 * num(add(duty_70264, Value(0.36)))); }));
}
// choice 61407
Value w11143(const Call& c) { (void)c;     Value kind3_70480 = c[0]; 
return (equal(kind3_70480, TX(55)) ? listed({TX(17), TX(11873), TX(392)}) : listed({TX(1390), TX(1564), TX(11873), TX(392)}));
}
// at19 61610
Value f11171(Value l_70573, Value q3_70563, double mid6_70550, Value T6_70562, double far8_70564) { Globals& G = *now_; 
return f1183(q3_70563, element(G.YARD_2022, l_70573), Value(mid6_70550), T6_70562, Value(far8_70564), MISSING, undefined, undefined, undefined);
}
// function 68322
static Sleeper g11426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_71550 = c.fn->held_()[0]; const Value X_71549 = c.fn->held_()[1]; const Value b_71547 = c.fn->held_()[2];  
double t_71551 = 0.0;
while ((t_71551 < 1.0)) {
{
(void)(t_71551 = ({ double t167868 = t_71551; (t167868 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t167870 = add(x02_71550, Value(({ double t167869 = (num(X_71549) - num(x02_71550)); (t167869 * Jmin(1.0, t_71551)); }))); set(b_71547, NM(7), t167870, SITE(105080)); t167870; });
(void)({ const double t167873 = (((({ double t167872 = (4.0 * t_71551); (t167872 * (1.0 - t_71551)); }) * 1.5) > 0.0) ? (({ double t167871 = (4.0 * t_71551); (t167871 * (1.0 - t_71551)); }) * 1.5) : 0.0); set(b_71547, NM(145), Value(t167873), SITE(105081)); t167873; });
}
}
(void)({ const double t167874 = 0.0; set(b_71547, NM(145), Value(t167874), SITE(105082)); t167874; });
co_return undefined;
}
Value w11426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68687
Value w11457(const Call& c) { (void)c;   const Value S44_71626 = c.fn->held_()[0];  Value a2_71635 = c[0]; 
return ({ const Value t168621 = a2_71635; ({ const Value t168622[] = {({ const Value t168623 = S44_71626; ({ const Value t168624[] = {TX(286), TX(1416), TX(1264), TX(1182)}; invoke(t168623, NM(1137), SITE(105600), t168624, uint32_t(4)); }); }), Value(2.6)}; invoke(t168621, NM(1140), SITE(105601), t168622, uint32_t(2)); }); });
}
// function 69858
Value w11516(const Call& c) { (void)c;   const Value R6_71826 = c.fn->held_()[0];   
return Value(less(get(R6_71826, NM(137), SITE(106311)), Value(0.9), 1));
}
// start 70522
Value w11604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R6_72096 = get(self, NM(1391), SITE(107203));
(void)({ const Value t170542 = self; Value t170541 = get(t170542, NM(113), SITE(107204)); if (!truthy(t170541)) { t170541 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R6_72096, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R6_72096, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R6_72096, undefined, nullptr, uint32_t(0))))))}); set(t170542, NM(113), t170541, SITE(107205)); } t170541; });
(void)({ const double t170543 = (5.0 + (12.0 * num(call(R6_72096, undefined, nullptr, uint32_t(0))))); set(self, NM(359), Value(t170543), SITE(107206)); t170543; });
(void)({ const Value t170544 = null; set(self, NM(2297), t170544, SITE(107207)); t170544; });
Value P15_72097 = get(self, NM(1145), SITE(107208));
(void)({ const Value t170547 = (equal(get(P15_72097, NM(83), SITE(107210)), TX(55)) ? ({ const Value t170545 = G.TABLES_2126; ({ const Value t170546[] = {Value(function(w11605, "", 1, {}, 2))}; invoke(t170545, NM(16), SITE(107209), t170546, uint32_t(1)); }); }) : Value(array())); set(self, NM(1671), t170547, SITE(107211)); t170547; });
if (truthy(get(P15_72097, NM(647), SITE(107212)))) {
{
(void)({ const Value t170550 = ({ const Value t170548[] = {self, get(P15_72097, NM(647), SITE(107213)), ({ const Value t170549 = get(P15_72097, NM(516), SITE(107214)); truthy(t170549) ? t170549 : Value(1.0); })}; construct(G.Room_2080, t170548, uint32_t(3)); }); set(self, NM(647), t170550, SITE(107215)); t170550; });
Value S44_72100 = ({ const Value t170552 = ({ const Value t170551[] = {self, made(SHAPE(1801), {TX(1592), Value((-1.0)), Value(true)}), made(SHAPE(288), {get(P15_72097, NM(1083), SITE(107216)), Value(24.0)})}; construct(G.Scene_2226, t170551, uint32_t(3)); }); set(self, NM(3167), t170552, SITE(107217)); t170552; });
(void)({ const Value t170553 = S44_72100; ({ const Value t170554[] = {({ const Value t170555 = get(self, NM(647), SITE(107218)); ({ const Value t170556[] = {S44_72100}; invoke(t170555, NM(1293), SITE(107219), t170556, uint32_t(1)); }); })}; invoke(t170553, NM(453), SITE(107220), t170554, uint32_t(1)); }); });
}
}
Value E2_72098 = get(self, NM(721), SITE(107221));
if (({ Value t170557 = call(R6_72096, undefined, nullptr, uint32_t(0)); less(t170557, Value((0.5 + (0.45 * num(E2_72098)))), 0); })) {
(void)({ const Value t170558 = self; invoke(t170558, NM(1299), SITE(107222), nullptr, uint32_t(0)); });
}
if (({ Value t170559 = call(R6_72096, undefined, nullptr, uint32_t(0)); less(t170559, Value(((0.4 * num(E2_72098)) - 0.1)), 0); })) {
(void)({ const Value t170560 = self; invoke(t170560, NM(1299), SITE(107223), nullptr, uint32_t(0)); });
}
return undefined;
}
// Y 70858
double f11676(Value v_72339, Value y_72331, Value m3_72332) { 
return (num(y_72331) - (num(v_72339) * num(m3_72332)));
}
Value w11676(const Call& c) { (void)c; const Value y_72331 = c.fn->held_()[0]; const Value m3_72332 = c.fn->held_()[1]; return Value(f11676(c[0], y_72331, m3_72332)); }
// parasol 71042
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72542 = c[0]; Value a2_72543 = c[1]; Value x_72544 = c[2]; Value y_72545 = c[3]; Value m3_72546 = c[4]; Value t_72547 = c[5]; Value line10_72548 = c[6]; 
Value P15_72549 = ({ const Value t171407[] = {K2_72542, a2_72543, x_72544, y_72545, m3_72546, line10_72548}; call(G.pen2_2234, undefined, t171407, uint32_t(6)); });
(void)({ const Value t171408 = P15_72549; ({ const Value t171409[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t171410[] = {TX(11993)}; call(t_72547, undefined, t171410, uint32_t(1)); })}; invoke(t171408, NM(49), SITE(107871), t171409, uint32_t(2)); }); });
(void)({ const Value t171411 = P15_72549; ({ const Value t171412[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t171413[] = {({ const Value t171414 = get(a2_72543, NM(792), SITE(107872)); truthy(t171414) ? t171414 : TX(1287); })}; call(t_72547, undefined, t171413, uint32_t(1)); })}; invoke(t171411, NM(509), SITE(107873), t171412, uint32_t(2)); }); });
return undefined;
}
// pegboard 72937
Value w11861(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_2462;
}
// vice 72950
Value w11874(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_2457;
}
// stand2 78095
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value p_75840 = c[0]; Value t178817 = c[1]; if (t178817.undef()) t178817 = Value(0.36); Value h4_75841 = t178817; 
(void)({ const Value t178818 = p_75840; ({ const Value t178819[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(12077)}; invoke(t178818, NM(124), SITE(113450), t178819, uint32_t(2)); }); });
(void)({ const Value t178820 = p_75840; ({ const Value t178821[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(12078), Value(0.0)}; invoke(t178820, NM(124), SITE(113451), t178821, uint32_t(3)); }); });
(void)({ const Value t178822 = p_75840; ({ const Value t178823[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_75841) - 0.2))), G.STEEL4_2428}; invoke(t178822, NM(61), SITE(113452), t178823, uint32_t(5)); }); });
(void)({ const Value t178824 = p_75840; ({ const Value t178825[] = {glue({TX(12089), h4_75841, TX(12090), Value((num(h4_75841) - 0.035)), TX(12091), h4_75841, TX(12092), Value((num(h4_75841) - 0.012)), TX(12093)}), TX(1842)}; invoke(t178824, NM(473), SITE(113453), t178825, uint32_t(2)); }); });
return undefined;
}
// function 78401
Value w12260(const Call& c) { (void)c;     Value p2_75932 = c[0]; 
return ({ const Value t179164 = p2_75932; ({ const Value t179165[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(12134), TX(12135)}; invoke(t179164, NM(61), SITE(113623), t179165, uint32_t(6)); }); });
}
// drum 78409
Value w12261(const Call& c) { (void)c;     Value p_75934 = c[0]; Value t179166 = c[1]; if (t179166.undef()) t179166 = Value(object()); Value s2_75935 = t179166; 
(void)({ const Value t179167 = p_75934; ({ const Value t179168[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t179167, NM(239), SITE(113624), t179168, uint32_t(3)); }); });
Value C7_75936 = ({ const Value t179169 = get(s2_75935, NM(186), SITE(113625)); truthy(t179169) ? t179169 : TX(12136); });
(void)({ const Value t179170 = p_75934; ({ const Value t179171[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t179172 = p_75934; ({ const Value t179173[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(12137)}), listed({Value(0.3), C7_75936}), listed({Value(0.42), TX(4165)}), listed({Value(1.0), TX(12138)})}; invoke(t179172, NM(127), SITE(113626), t179173, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t179170, NM(61), SITE(113627), t179171, uint32_t(7)); }); });
for (Walk t179174(listed({Value(0.29), Value(0.59)})); t179174.next();) { Value y_75937 = t179174.now();
{
(void)({ const Value t179175 = p_75934; ({ const Value t179176[] = {listed({listed({Value(0.0), y_75937}), listed({Value(0.585), y_75937})}), TX(12139), Value(0.022)}; invoke(t179175, NM(117), SITE(113628), t179176, uint32_t(3)); }); });
(void)({ const Value t179177 = p_75934; ({ const Value t179178[] = {listed({listed({Value(0.01), add(y_75937, Value(0.012))}), listed({Value(0.575), add(y_75937, Value(0.012))})}), TX(12140), Value(0.008)}; invoke(t179177, NM(117), SITE(113629), t179178, uint32_t(3)); }); });
}
}
if (truthy(get(s2_75935, NM(1291), SITE(113630)))) {
{
(void)({ const Value t179179 = p_75934; ({ const Value t179180[] = {TX(12141), Value(0.29), Value(0.5), Value(0.05), TX(12142), TX(11), Value(600.0)}; invoke(t179179, NM(174), SITE(113631), t179180, uint32_t(7)); }); });
double l_75938 = (less(lengthOf(get(s2_75935, NM(1291), SITE(113632)), SITE(113633)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t179181 = p_75934; ({ const Value t179182[] = {get(s2_75935, NM(1291), SITE(113634)), Value(0.29), Value(0.42), Value(l_75938), TX(12142)}; invoke(t179181, NM(174), SITE(113635), t179182, uint32_t(5)); }); });
}
}
(void)({ const Value t179183 = p_75934; ({ const Value t179184[] = {TX(12143), TX(12144), Value(0.0)}; invoke(t179183, NM(473), SITE(113636), t179184, uint32_t(3)); }); });
return undefined;
}
// vinerow 79222
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76307 = c[0]; 
Value leaf4_76309 = Value(array()); Value wood5_76310 = Value(array());
{ double i_76312 = 0.0;
for (; (i_76312 < 3.0); (i_76312 = (i_76312 + 1.0))) {
{
double x_76313 = ({ double t180037 = ((-0.84) + (0.82 * i_76312)); (t180037 + (0.12 * (num(f12383(i_76312, s2_76307)) - 0.5))); });
(void)({ const Value t180038 = wood5_76310; ({ const Value t180039[] = {({ const Value t180040[] = {Value(x_76313), Value(0.0), Value((x_76313 + (0.08 * (num(f12383((5.0 + i_76312), s2_76307)) - 0.5)))), Value(0.46), Value(0.03), Value(0.02)}; call(G.pole_2533, undefined, t180040, uint32_t(6)); })}; invoke(t180038, NM(2), SITE(114078), t180039, uint32_t(1)); }); });
}
} }
{ double i_76314 = 0.0;
for (; (i_76314 < 17.0); (i_76314 = (i_76314 + 1.0))) {
{
double u_76315 = ((((i_76314 + 0.5) / 17.0) * 2.0) - 1.0); double x_76316 = ((u_76315 * 1.06) + (0.05 * (num(f12383((10.0 + i_76314), s2_76307)) - 0.5))); bool low9_76317 = (Jmod(i_76314, 3.0) == 1.0); double y_76318 = (low9_76317 ? (0.47 + (0.08 * num(f12383((30.0 + i_76314), s2_76307)))) : (0.68 + (0.11 * (num(f12383((30.0 + i_76314), s2_76307)) - 0.5))));
if (less(f12383((50.0 + i_76314), s2_76307), Value(0.09), 0)) {
continue;
}
(void)({ const Value t180042 = leaf4_76309; ({ const Value t180043[] = {({ const Value t180044[] = {Value(({ double t180045 = (num(s2_76307) * 29.0); (t180045 + i_76314); })), Value(x_76316), Value(y_76318), Value((0.095 + (0.035 * num(f12383((70.0 + i_76314), s2_76307))))), Value((low9_76317 ? 0.1 : (0.135 + (0.035 * num(f12383((90.0 + i_76314), s2_76307)))))), Value(13.0), Value(0.42)}; call(G.tuft_2532, undefined, t180044, uint32_t(7)); })}; invoke(t180042, NM(2), SITE(114079), t180043, uint32_t(1)); }); });
}
} }
{ double i_76319 = 0.0;
for (; (i_76319 < 6.0); (i_76319 = (i_76319 + 1.0))) {
{
double x_76320 = ((-1.0) + (2.0 * num(f12383((110.0 + i_76319), s2_76307)))); double t_76321 = (0.88 + (0.12 * num(f12383((120.0 + i_76319), s2_76307)))); double d_76322 = (0.1 * (num(f12383((130.0 + i_76319), s2_76307)) - 0.5));
(void)({ const Value t180047 = leaf4_76309; ({ const Value t180048[] = {listed({listed({Value((x_76320 - 0.022)), Value(0.7)}), listed({Value(((x_76320 + d_76322) - 0.012)), Value(t_76321)}), listed({Value(((x_76320 + d_76322) + 0.03)), Value((t_76321 - 0.03))}), listed({Value((x_76320 + 0.026)), Value(0.7)})}), ({ const Value t180049[] = {Value(({ double t180050 = (num(s2_76307) * 7.0); (t180050 + i_76319); })), Value((x_76320 + (d_76322 * 0.6))), ({ const Value t180051[] = {Value(0.7), Value(t_76321), Value(0.6)}; call(G.mix3_265, undefined, t180051, uint32_t(3)); }), Value(0.045), Value(0.04), Value(7.0), Value(0.5)}; call(G.tuft_2532, undefined, t180049, uint32_t(7)); })}; invoke(t180047, NM(2), SITE(114080), t180048, uint32_t(2)); }); });
}
} }
return made(SHAPE(1877), {({ Arr* t180052 = array(2); spread(t180052, wood5_76310); spread(t180052, leaf4_76309); Value{t180052}; }), wood5_76310});
}
// haze 79902
Value w12413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76538 = c[0]; Value s2_76539 = c[1]; 
const Value t180549 = K2_76538; needObject(t180549); Value L5_76540 = get(t180549, NM(207), SITE(114428)); Value mixc18_76541 = get(t180549, NM(480), SITE(114429)); Value world_76542 = get(t180549, NM(515), SITE(114430)); Value t_76543 = ({ const Value t180550[] = {get(world_76542, NM(104), SITE(114431)), ({ const Value t180551 = world_76542; ({ const Value t180552[] = {s2_76539}; invoke(t180551, NM(665), SITE(114432), t180552, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180550, uint32_t(2)); });
return ({ const Value t180553[] = {({ const Value t180554 = L5_76540; ({ const Value t180555[] = {({ const Value t180556 = t_76543; ({ const Value t180557[] = {Value(function(w12414, "", 2, {}, 2))}; invoke(t180556, NM(16), SITE(114433), t180557, uint32_t(1)); }); })}; invoke(t180554, NM(193), SITE(114434), t180555, uint32_t(1)); }); }), get(L5_76540, NM(506), SITE(114435)), Value(0.07)}; call(mixc18_76541, undefined, t180553, uint32_t(3)); });
}
// soilWet 80239
Value w12433(const Call& c) { (void)c;     Value w_76672 = c[0]; 
return Value(equal(get(get(w_76672, NM(104), SITE(114605)), NM(80), SITE(114606)), TX(527)));
}
// old 81262
Value w12482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76845 = c[0]; 
Value a2_76846 = get(e_76845, NM(2715), SITE(114751)); Value b_76847 = get(self, NM(2715), SITE(114752));
{ double i_76848 = 0.0;
for (; ({ double t181068 = i_76848; less(Value(t181068), lengthOf(b_76847, SITE(114753)), 0); }); (i_76848 = (i_76848 + 1.0))) {
if (((({ Value t181069 = element(a2_76846, i_76848); (num(t181069) - num(element(b_76847, i_76848))); }) > 1.2) || (({ Value t181070 = element(b_76847, i_76848); (num(t181070) - num(element(a2_76846, i_76848))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t181071 = get(e_76845, NM(302), SITE(114754)); (num(t181071) / num(get(e_76845, NM(3264), SITE(114755)))); }) - 1.0)) > 0.012));
}
// firm 81681
Value w12497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76975 = c[0]; Value z_76976 = c[1]; Value t181380 = c[2]; if (t181380.undef()) t181380 = Value(0.0); Value side8_76977 = t181380; 
Value id_76978 = add(add(Value((num(add(Value((Jround((num(X_76975) * 2.0)) * 1024.0)), z_76976)) * 3.0)), side8_76977), Value(1.0)); Value was_76979 = ({ const Value t181381 = get(self, NM(3266), SITE(114940)); ({ const Value t181382[] = {id_76978}; invoke(t181381, NM(75), SITE(114941), t181382, uint32_t(1)); }); });
if (!equal(was_76979, ({ 0.0; undefined; }))) {
return was_76979;
}
bool ok2_76980 = true;
if (less(get(get(self, NM(3266), SITE(114942)), NM(111), SITE(114943)), Value(3000.0), 1)) {
(void)({ const Value t181383 = get(self, NM(3266), SITE(114944)); invoke(t181383, NM(478), SITE(114945), nullptr, uint32_t(0)); });
}
if (less(side8_76977, Value(0.0), 2)) {
{
(void)({ const Value t181384 = self; ({ const Value t181385[] = {X_76975, Value(1000000000.0), Value(0.0)}; invoke(t181384, NM(569), SITE(114946), t181385, uint32_t(3)); }); });
for (Walk t181386(get(self, NM(478), SITE(114947))); t181386.next();) { Value i_76981 = t181386.now();
if (((equal(get(i_76981, NM(603), SITE(114948)), TX(12330)) && less(z_76976, add(get(i_76981, NM(522), SITE(114949)), Value(30.0)), 0)) && (std::fabs((num(X_76975) - num(get(i_76981, NM(103), SITE(114950))))) < 78.0))) {
(void)(ok2_76980 = false);
}
}
}
}
for (Walk t181387(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t181387.next();) { const Value t181388 = listOf(t181387.now()); Value a2_76982 = element(t181388, 0.0); Value b_76983 = element(t181388, 1.0);
if (truthy(({ const bool t181394 = (ok2_76980 && less(add(z_76976, b_76983), Value(30.0), 1)); !t181394 ? Value(t181394) : ({ const bool t181393 = less(({ const Value t181389 = self; ({ const Value t181390[] = {add(X_76975, a2_76982), add(z_76976, b_76983), side8_76977}; invoke(t181389, NM(531), SITE(114951), t181390, uint32_t(3)); }); }), Value(0.6), 1); t181393 ? Value(t181393) : ({ const Value t181391 = get(self, NM(561), SITE(114952)); ({ const Value t181392[] = {add(X_76975, a2_76982), add(z_76976, b_76983)}; invoke(t181391, NM(729), SITE(114953), t181392, uint32_t(2)); }); }); }); }))) {
(void)(ok2_76980 = false);
}
}
(void)({ const Value t181395 = get(self, NM(3266), SITE(114954)); ({ const Value t181396[] = {id_76978, Value(ok2_76980)}; invoke(t181395, NM(76), SITE(114955), t181396, uint32_t(2)); }); });
return Value(ok2_76980);
}
// poly 82172
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77332 = c[0]; Value l_77333 = c[1]; Value X_77334 = c[2]; Value Y_77335 = c[3]; Value m3_77336 = c[4]; Value t182066 = c[5]; if (t182066.undef()) t182066 = Value(1.0); Value wide4_77337 = t182066; 
if (truthy(({ const bool t182069 = (equal(get(c2_77332, NM(537), SITE(115386)), Value(true)) && less(m3_77336, Value(2.0), 1)); !t182069 ? Value(t182069) : ({ const Value t182068 = ({ const Value t182067 = G.BEND_2692; truthy(t182067) ? t182067 : Value(!truthy(get(l_77333, NM(211), SITE(115387)))); }); truthy(t182068) ? t182068 : Value(less(m3_77336, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_77333, NM(51), SITE(115388)))) {
for (Walk t182070(get(l_77333, NM(51), SITE(115389))); t182070.next();) { Value q2_77338 = t182070.now();
(void)({ const Value t182071 = c2_77332; ({ const Value t182072[] = {q2_77338, X_77334, Y_77335, m3_77336, wide4_77337, G.BEND_2692}; invoke(t182071, NM(1463), SITE(115390), t182072, uint32_t(6)); }); });
}
} else {
(void)({ const Value t182073 = c2_77332; ({ const Value t182074[] = {l_77333, X_77334, Y_77335, m3_77336, wide4_77337, G.BEND_2692}; invoke(t182073, NM(1463), SITE(115391), t182074, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2692)) {
{
Value l1_77339 = ({ const Value t182075 = get(l_77333, NM(51), SITE(115392)); truthy(t182075) ? t182075 : listed({l_77333}); });
for (Walk t182076(l1_77339); t182076.next();) { Value l2_77340 = t182076.now();
{
(void)({ const Value t182077 = c2_77332; ({ const Value t182078[] = {add(X_77334, Value((({ double t182081 = (num(element(element(l2_77340, 0.0), 0.0)) * num(wide4_77337)); (t182081 + ({ double t182080 = ({ Value t182079 = G.BEND_2692; (num(t182079) * num(element(element(l2_77340, 0.0), 1.0))); }); (t182080 * num(element(element(l2_77340, 0.0), 1.0))); })); }) * num(m3_77336)))), Value((num(Y_77335) - (num(element(element(l2_77340, 0.0), 1.0)) * num(m3_77336))))}; invoke(t182077, NM(326), SITE(115393), t182078, uint32_t(2)); }); });
{ double i_77341 = 1.0;
for (; ({ double t182083 = i_77341; less(Value(t182083), lengthOf(l2_77340, SITE(115394)), 0); }); (i_77341 = (i_77341 + 1.0))) {
{
Value y_77342 = element(element(l2_77340, i_77341), 1.0);
(void)({ const Value t182084 = c2_77332; ({ const Value t182085[] = {add(X_77334, Value((({ double t182086 = (num(element(element(l2_77340, i_77341), 0.0)) * num(wide4_77337)); (t182086 + ((num(G.BEND_2692) * num(y_77342)) * num(y_77342))); }) * num(m3_77336)))), Value((num(Y_77335) - (num(y_77342) * num(m3_77336))))}; invoke(t182084, NM(276), SITE(115395), t182085, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_77333, NM(51), SITE(115396)))) {
{
for (Walk t182087(get(l_77333, NM(51), SITE(115397))); t182087.next();) { Value q2_77343 = t182087.now();
(void)({ const Value t182088[] = {c2_77332, q2_77343, X_77334, Y_77335, m3_77336, wide4_77337}; call(G.poly_2694, undefined, t182088, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t182089 = get(l_77333, NM(211), SITE(115398)); !truthy(t182089) ? t182089 : Value(less(m3_77336, Value(26.0), 1)); }))) {
{
(void)({ const Value t182090 = c2_77332; ({ const Value t182091[] = {add(X_77334, Value(((num(element(element(l_77333, 0.0), 0.0)) * num(m3_77336)) * num(wide4_77337)))), Value((num(Y_77335) - (num(element(element(l_77333, 0.0), 1.0)) * num(m3_77336))))}; invoke(t182090, NM(326), SITE(115399), t182091, uint32_t(2)); }); });
{ double i_77344 = 1.0;
for (; ({ double t182093 = i_77344; (t182093 < (num(lengthOf(l_77333, SITE(115400))) - 1.0)); }); (i_77344 = (i_77344 + 1.0))) {
{
Value a2_77345 = element(l_77333, i_77344); Value b_77346 = element(l_77333, (i_77344 + 1.0));
(void)({ const Value t182094 = c2_77332; ({ const Value t182095[] = {add(X_77334, Value(((num(element(a2_77345, 0.0)) * num(m3_77336)) * num(wide4_77337)))), Value((num(Y_77335) - (num(element(a2_77345, 1.0)) * num(m3_77336)))), add(X_77334, Value((((num(({ Value t182096 = element(a2_77345, 0.0); add(t182096, element(b_77346, 0.0)); })) / 2.0) * num(m3_77336)) * num(wide4_77337)))), Value((num(Y_77335) - ((num(({ Value t182097 = element(a2_77345, 1.0); add(t182097, element(b_77346, 1.0)); })) / 2.0) * num(m3_77336))))}; invoke(t182094, NM(327), SITE(115401), t182095, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t182098 = c2_77332; ({ const Value t182099[] = {add(X_77334, Value(((num(element(element(l_77333, 0.0), 0.0)) * num(m3_77336)) * num(wide4_77337)))), Value((num(Y_77335) - (num(element(element(l_77333, 0.0), 1.0)) * num(m3_77336))))}; invoke(t182098, NM(326), SITE(115402), t182099, uint32_t(2)); }); });
{ double i_77347 = 1.0;
for (; ({ double t182101 = i_77347; less(Value(t182101), lengthOf(l_77333, SITE(115403)), 0); }); (i_77347 = (i_77347 + 1.0))) {
(void)({ const Value t182102 = c2_77332; ({ const Value t182103[] = {add(X_77334, Value(((num(element(element(l_77333, i_77347), 0.0)) * num(m3_77336)) * num(wide4_77337)))), Value((num(Y_77335) - (num(element(element(l_77333, i_77347), 1.0)) * num(m3_77336))))}; invoke(t182102, NM(276), SITE(115404), t182103, uint32_t(2)); }); });
} }
return undefined;
}
// r 87992
Value w12634(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_77951 = c.fn->held_()[0];  Value n3_77952 = c[0]; 
return ({ const Value t183756[] = {seed2_77951, n3_77952}; call(G.hash_268, undefined, t183756, uint32_t(2)); });
}
// heap2 89049
Value w12771(const Call& c) { (void)c;     Value P15_78487 = c[0]; Value a2_78488 = c[1]; Value b_78489 = c[2]; Value n3_78490 = c[3]; Value r4_78491 = c[4]; Value cols3_78492 = c[5]; 
{ double e_78493 = 0.0;
for (; less(Value(e_78493), n3_78490, 0); (e_78493 = (e_78493 + 1.0))) {
(void)({ const Value t184855 = P15_78487; ({ const Value t184856[] = {({ Value t184857 = add(a2_78488, Value(((Jmod(e_78493, 5.0) * num(r4_78491)) * 1.9))); add(t184857, Value(((double(i32((e_78493 / 5.0)) | i32(0.0)) * num(r4_78491)) * 0.9))); }), add(b_78489, Value(((double(i32((e_78493 / 5.0)) | i32(0.0)) * num(r4_78491)) * 1.6))), r4_78491, element(cols3_78492, ({ double t184858 = e_78493; Jmod(t184858, num(lengthOf(cols3_78492, SITE(117116)))); })), Value(false)}; invoke(t184855, NM(349), SITE(117117), t184856, uint32_t(5)); }); });
} }
return undefined;
}
// yucca 90100
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79002 = c[0]; 
Value m3_79003 = Value(array());
{ double i_79004 = 0.0;
for (; (i_79004 < 13.0); (i_79004 = (i_79004 + 1.0))) {
{
double a2_79005 = ((-1.35) + ((2.7 * i_79004) / 12.0)); double L5_79006 = (0.5 + (0.16 * num(({ const Value t185929[] = {s2_79002, Value(i_79004)}; call(G.hash_268, undefined, t185929, uint32_t(2)); }))));
(void)({ const Value t185930 = m3_79003; ({ const Value t185931[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_79005) * L5_79006)), Value((0.06 + (std::cos(a2_79005) * L5_79006)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t185930, NM(2), SITE(117737), t185931, uint32_t(1)); }); });
}
} }
if (less(({ const Value t185932[] = {s2_79002, Value(40.0)}; call(G.hash_268, undefined, t185932, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t185933 = m3_79003; ({ const Value t185934[] = {({ const Value t185935[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2855, undefined, t185935, uint32_t(6)); })}; invoke(t185933, NM(2), SITE(117738), t185934, uint32_t(1)); }); });
(void)({ const Value t185936 = m3_79003; ({ const Value t185937[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t185936, NM(2), SITE(117739), t185937, uint32_t(1)); }); });
}
}
return ({ const Value t185938[] = {m3_79003}; call(G.many_2853, undefined, t185938, uint32_t(1)); });
}
// wands 90132
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79023 = c[0]; 
Value m3_79024 = Value(array());
{ double i_79025 = 0.0;
for (; (i_79025 < 7.0); (i_79025 = (i_79025 + 1.0))) {
{
double a2_79026 = ({ double t185954 = ((-1.0) + ((2.0 * i_79025) / 6.0)); (t185954 + (0.2 * (num(({ const Value t185953[] = {s2_79023, Value(i_79025)}; call(G.hash_268, undefined, t185953, uint32_t(2)); })) - 0.5))); }); double L5_79027 = (0.7 + (0.28 * num(({ const Value t185955[] = {s2_79023, Value(i_79025), Value(2.0)}; call(G.hash_268, undefined, t185955, uint32_t(3)); })))); double X_79028 = (std::sin(a2_79026) * L5_79027); double Y_79029 = (std::cos(a2_79026) * L5_79027);
(void)({ const Value t185956 = m3_79024; ({ const Value t185957[] = {listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((X_79028 - 0.012)), Value(Y_79029)}), listed({Value((X_79028 + 0.012)), Value(Y_79029)}), listed({Value(0.03), Value(0.0)})})}; invoke(t185956, NM(2), SITE(117743), t185957, uint32_t(1)); }); });
for (Walk t185958(listed({Value(0.64), Value(0.93)})); t185958.next();) { Value u_79030 = t185958.now();
{
Value q2_79031 = ({ const Value t185959[] = {s2_79023, Value(i_79025), Value((num(u_79030) * 50.0))}; call(G.hash_268, undefined, t185959, uint32_t(3)); }); double x_79032 = ({ double t185960 = (X_79028 * num(u_79030)); (t185960 + (0.07 * (num(q2_79031) - 0.5))); }); double y_79033 = (Y_79029 * num(u_79030)); double w_79034 = (0.085 + (0.04 * num(q2_79031)));
(void)({ const Value t185961 = m3_79024; ({ const Value t185962[] = {listed({listed({Value((x_79032 - w_79034)), Value((y_79033 - (w_79034 * 0.2)))}), listed({Value((x_79032 - (w_79034 * 0.1))), Value((y_79033 + (w_79034 * 0.75)))}), listed({Value((x_79032 + w_79034)), Value((y_79033 + (w_79034 * 0.25)))}), listed({Value((x_79032 + (w_79034 * 0.2))), Value((y_79033 - (w_79034 * 0.6)))})})}; invoke(t185961, NM(2), SITE(117744), t185962, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t185963 = global(NM(50), SITE(117745)); ({ const Value t185964[] = {({ const Value t185965[] = {m3_79024}; call(G.many_2853, undefined, t185965, uint32_t(1)); }), made(SHAPE(1775), {Value(true)})}; invoke(t185963, NM(55), SITE(117746), t185964, uint32_t(2)); }); });
}
// at8 91182
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79447 = c[0]; Value q2_79448 = c[1]; Value T6_79449 = c[2]; 
return ({ const Value t187429[] = {K2_79447, get(T6_79449, NM(7), SITE(118620)), get(T6_79449, NM(8), SITE(118621)), get(T6_79449, NM(302), SITE(118622)), get(T6_79449, NM(190), SITE(118623)), Value((less(({ const Value t187430 = T6_79449; ({ const Value t187431[] = {Value(41.0)}; invoke(t187430, NM(61), SITE(118624), t187431, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2847, undefined, t187429, uint32_t(6)); });
}
// function 93776
Value w13160(const Call& c) { (void)c;     Value p_80308 = c[0]; 
return element(p_80308, 1.0);
}
// function 93965
Value w13181(const Call& c) { (void)c;   const Value a2_80449 = c.fn->held_()[0]; const Value b_80450 = c.fn->held_()[1]; const Value h4_80452 = c.fn->held_()[2];  Value __80453 = c[0]; Value e_80454 = c[1]; 
return listed({listed({({ Value t189478 = add(a2_80449, Value(0.9)); add(t189478, Value((num(e_80454) * 1.6))); }), Value((num(add(b_80450, h4_80452)) - 0.8))}), listed({({ Value t189479 = add(a2_80449, Value(0.9)); add(t189479, Value((num(e_80454) * 1.6))); }), Value((num(add(b_80450, h4_80452)) - 0.55))})});
}
// weaver 95505
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81417 = c[0]; Value q2_81418 = c[1]; Value T6_81419 = c[2]; 
Value P15_81420 = f419(K2_81417, T6_81419, undefined);
(void)({ const Value t192134 = P15_81420; ({ const Value t192135[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t192134, NM(210), SITE(121530), t192135, uint32_t(3)); }); });
(void)({ const Value t192136 = P15_81420; ({ const Value t192137[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t192136, NM(487), SITE(121531), t192137, uint32_t(2)); }); });
(void)({ const Value t192138 = P15_81420; ({ const Value t192139[] = {({ const Value t192140 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t192141[] = {Value(function(w13341, "", 1, {}, 2))}; invoke(t192140, NM(16), SITE(121532), t192141, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t192138, NM(210), SITE(121533), t192139, uint32_t(3)); }); });
(void)({ const Value t192142 = P15_81420; ({ const Value t192143[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t192142, NM(488), SITE(121534), t192143, uint32_t(5)); }); });
(void)({ const Value t192144 = P15_81420; ({ const Value t192145[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t192144, NM(487), SITE(121535), t192145, uint32_t(3)); }); });
(void)({ const Value t192146 = P15_81420; ({ const Value t192147[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t192146, NM(487), SITE(121536), t192147, uint32_t(3)); }); });
if (truthy(({ const Value t192148[] = {K2_81417}; call(G.out5_3023, undefined, t192148, uint32_t(1)); }))) {
{
(void)({ const Value t192149[] = {K2_81417, q2_81418, Value(1.9), made(SHAPE(1970), {TX(1323), Value((-1.0)), TX(12888), TX(1427), TX(12889)})}; call(G.one7_3026, undefined, t192149, uint32_t(4)); });
(void)({ const Value t192150[] = {K2_81417, q2_81418, Value((-4.4)), made(SHAPE(273), {Value(1.0)}), Value(1.0)}; call(G.one7_3026, undefined, t192150, uint32_t(5)); });
(void)({ const Value t192151[] = {K2_81417, q2_81418, Value((-5.4)), made(SHAPE(277), {Value(1.0), TX(1078)}), Value(2.0)}; call(G.one7_3026, undefined, t192151, uint32_t(5)); });
}
}
return undefined;
}
// golfcart 95780
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81583 = c[0]; Value q2_81584 = c[1]; Value T6_81585 = c[2]; 
Value g_81586 = ({ const Value t192522[] = {K2_81583, Value(60.0), Value(4.2), Value((num(({ const Value t192523 = T6_81585; ({ const Value t192524[] = {Value(1.0)}; invoke(t192523, NM(61), SITE(121772), t192524, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192522, uint32_t(4)); }); const Value t192528 = listOf(({ const Value t192525 = T6_81585; ({ const Value t192526[] = {({ Value t192527 = get(q2_81584, NM(103), SITE(121773)); add(t192527, get(g_81586, NM(7), SITE(121774))); })}; invoke(t192525, NM(81), SITE(121775), t192526, uint32_t(1)); }); })); Value x_81587 = element(t192528, 0.0); Value y_81588 = element(t192528, 1.0); Value P15_81589 = ({ Value t192530 = ({ Obj* t192529 = object(3); copyInto(t192529, T6_81585); t192529->put(NM(7), x_81587); t192529->put(NM(8), y_81588); Value{t192529}; }); f419(K2_81583, t192530, made(SHAPE(273), {get(g_81586, NM(370), SITE(121776))})); });
(void)({ const Value t192531 = T6_81585; ({ const Value t192532[] = {x_81587, y_81588, Value(1.4)}; invoke(t192531, NM(239), SITE(121777), t192532, uint32_t(3)); }); });
(void)({ const Value t192533 = P15_81589; ({ const Value t192534[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t192533, NM(488), SITE(121778), t192534, uint32_t(5)); }); });
(void)({ const Value t192535[] = {K2_81583, get(q2_81584, NM(522), SITE(121779)), ({ const Value t192536 = P15_81589; ({ const Value t192537[] = {Value((-0.3))}; invoke(t192536, NM(481), SITE(121780), t192537, uint32_t(1)); }); }), ({ const Value t192538 = P15_81589; ({ const Value t192539[] = {Value(0.36)}; invoke(t192538, NM(485), SITE(121781), t192539, uint32_t(1)); }); }), get(q2_81584, NM(532), SITE(121782)), made(SHAPE(1577), {TX(2386), ({ const Value t192540 = get(g_81586, NM(370), SITE(121783)); truthy(t192540) ? t192540 : Value(1.0); }), Value(1.0), TX(2286)})}; call(G.manAt_3027, undefined, t192535, uint32_t(6)); });
(void)({ const Value t192541 = P15_81589; ({ const Value t192542[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_81589, NM(190), SITE(121784)), Value(1.0)}; invoke(t192541, NM(210), SITE(121785), t192542, uint32_t(3)); }); });
(void)({ const Value t192543 = P15_81589; ({ const Value t192544[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t192543, NM(487), SITE(121786), t192544, uint32_t(2)); }); });
(void)({ const Value t192545 = P15_81589; ({ const Value t192546[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_81589, NM(190), SITE(121787)), Value(1.0)}; invoke(t192545, NM(210), SITE(121788), t192546, uint32_t(3)); }); });
(void)({ const Value t192547 = P15_81589; ({ const Value t192548[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t192547, NM(488), SITE(121789), t192548, uint32_t(5)); }); });
for (Walk t192549(listed({Value((-0.8)), Value(0.85)})); t192549.next();) { Value a2_81590 = t192549.now();
(void)({ const Value t192550 = P15_81589; ({ const Value t192551[] = {a2_81590, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192550, NM(349), SITE(121790), t192551, uint32_t(4)); }); });
}
return undefined;
}
// at19 97907
Value f13558(double u_82669, double x_82661, double bend4_82663, double t_82662) { 
return listed({Value((x_82661 + ((bend4_82663 * u_82669) * u_82669))), Value((t_82662 * u_82669))});
}
// parasol 98334
Value w13621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82896 = c[0]; Value P15_82897 = c[1]; Value x_82898 = c[2]; Value col_82899 = c[3]; 
(void)({ const Value t195375 = P15_82897; ({ const Value t195376[] = {listed({listed({listed({x_82898, Value(0.0)}), listed({x_82898, Value(2.2)})})}), get(K2_82896, NM(190), SITE(123376)), Value(1.2)}; invoke(t195375, NM(210), SITE(123377), t195376, uint32_t(3)); }); });
(void)({ const Value t195377 = P15_82897; ({ const Value t195378[] = {listed({listed({Value((num(x_82898) - 1.2)), Value(1.9)}), listed({Value((num(x_82898) - 0.7)), Value(2.3)}), listed({x_82898, Value(2.45)}), listed({add(x_82898, Value(0.7)), Value(2.3)}), listed({add(x_82898, Value(1.2)), Value(1.9)})}), col_82899}; invoke(t195377, NM(487), SITE(123378), t195378, uint32_t(2)); }); });
(void)({ const Value t195379 = P15_82897; ({ const Value t195380[] = {listed({listed({Value((num(x_82898) - 0.4)), Value(1.92)}), listed({Value((num(x_82898) - 0.25)), Value(2.38)}), listed({x_82898, Value(2.45)}), listed({add(x_82898, Value(0.25)), Value(2.38)}), listed({add(x_82898, Value(0.4)), Value(1.92)})}), ({ const Value t195381 = K2_82896; ({ const Value t195382[] = {G.WHITE12_3107, Value(0.55)}; invoke(t195381, NM(479), SITE(123379), t195382, uint32_t(2)); }); }), Value(false)}; invoke(t195379, NM(487), SITE(123380), t195380, uint32_t(3)); }); });
return undefined;
}
// function 98358
Value w13627(const Call& c) { (void)c;     Value __82927 = c[0]; Value j_82928 = c[1]; 
return ((equal(j_82928, Value(1.0)) || equal(j_82928, Value(4.0))) ? TX(1608) : TX(1607));
}
// shop 100039
Value w13804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83875 = c[0]; Value i_83876 = c[1]; Value B14_83877 = c[2]; Value T6_83878 = c[3]; 
Value P15_83879 = ({ const Value t198235[] = {K2_83875, ({ const Value t198236 = B14_83877; ({ const Value t198237[] = {Value(0.0)}; invoke(t198236, NM(481), SITE(125272), t198237, uint32_t(1)); }); }), ({ const Value t198238 = B14_83877; ({ const Value t198239[] = {Value(0.0)}; invoke(t198238, NM(485), SITE(125273), t198239, uint32_t(1)); }); }), get(B14_83877, NM(302), SITE(125274)), get(T6_83878, NM(190), SITE(125275))}; call(G.pen4_2847, undefined, t198235, uint32_t(5)); }); Value mat5_83880 = Value(function(w13805, "mat5", 1, {K2_83875, T6_83878}, 2)); Value acc_83881 = f13805(get(T6_83878, NM(1089), SITE(125276)), K2_83875, T6_83878); Value k_83882 = ({ const Value t198240[] = {i_83876}; call(G.look2_3152, undefined, t198240, uint32_t(1)); }); const Value t198241 = K2_83875; needObject(t198241); Value L5_83884 = get(t198241, NM(207), SITE(125277));
(void)({ const double t198242 = 1.0; set(get(K2_83875, NM(186), SITE(125278)), NM(290), Value(t198242), SITE(125279)); t198242; });
(void)({ Value t198244 = get(K2_83875, NM(186), SITE(125281)); ({ const Value t198243 = get(T6_83878, NM(190), SITE(125280)); set(t198244, NM(289), t198243, SITE(125282)); t198243; }); });
if (equal(k_83882, TX(529))) {
{
Value o_83887 = f13805(G.PLASTER_1262, K2_83875, T6_83878); Value w_83888 = f13805(listed({Value(250.0), Value(246.0), Value(232.0)}), K2_83875, T6_83878); Value glass3_83889 = ({ const Value t198245 = K2_83875; ({ const Value t198246[] = {({ const Value t198247 = K2_83875; ({ const Value t198248[] = {({ const Value t198249 = T6_83878; ({ const Value t198250[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t198249, NM(887), SITE(125283), t198250, uint32_t(1)); }); }), G.WARM13_3108, Value((0.7 * num(get(L5_83884, NM(65), SITE(125284)))))}; invoke(t198247, NM(480), SITE(125285), t198248, uint32_t(3)); }); })}; invoke(t198245, NM(479), SITE(125286), t198246, uint32_t(1)); }); });
if (!truthy(get(T6_83878, NM(656), SITE(125287)))) {
{
(void)({ const Value t198251 = P15_83879; ({ const Value t198252[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_83887}; invoke(t198251, NM(487), SITE(125288), t198252, uint32_t(2)); }); });
(void)({ const Value t198253 = P15_83879; ({ const Value t198254[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t198255 = K2_83875; ({ const Value t198256[] = {({ const Value t198257 = T6_83878; ({ const Value t198258[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t198257, NM(887), SITE(125289), t198258, uint32_t(1)); }); })}; invoke(t198255, NM(479), SITE(125290), t198256, uint32_t(1)); }); }), Value(1.2)}; invoke(t198253, NM(210), SITE(125291), t198254, uint32_t(3)); }); });
(void)({ const Value t198259 = P15_83879; ({ const Value t198260[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_83887}; invoke(t198259, NM(487), SITE(125292), t198260, uint32_t(2)); }); });
(void)({ const Value t198261 = P15_83879; ({ const Value t198262[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_83889}; invoke(t198261, NM(488), SITE(125293), t198262, uint32_t(5)); }); });
(void)({ const Value t198263 = P15_83879; ({ const Value t198264[] = {({ const Value t198265 = global(NM(122), SITE(125294)); ({ const Value t198266[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13807, "", 2, {}, 2))}; invoke(t198265, NM(123), SITE(125295), t198266, uint32_t(2)); }); }), w_83888, Value(1.2)}; invoke(t198263, NM(210), SITE(125296), t198264, uint32_t(3)); }); });
for (Walk t198267(listed({Value(5.75), Value(7.25)})); t198267.next();) { Value y_83892 = t198267.now();
(void)({ const Value t198268 = P15_83879; ({ const Value t198269[] = {Value((-3.6)), y_83892, Value(7.2), Value(0.1), w_83888, Value(false)}; invoke(t198268, NM(488), SITE(125297), t198269, uint32_t(6)); }); });
}
}
}
(void)({ const Value t198270 = P15_83879; ({ const Value t198271[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_83887}; invoke(t198270, NM(487), SITE(125298), t198271, uint32_t(2)); }); });
for (Walk t198272(listed({Value(3.05), Value(3.3), Value(3.55)})); t198272.next();) { Value y_83893 = t198272.now();
(void)({ const Value t198273 = P15_83879; ({ const Value t198274[] = {Value((-8.9)), y_83893, Value(18.8), Value(0.09), w_83888, Value(false)}; invoke(t198273, NM(488), SITE(125299), t198274, uint32_t(6)); }); });
}
if (!truthy(get(T6_83878, NM(656), SITE(125300)))) {
{
(void)({ const Value t198275 = P15_83879; ({ const Value t198276[] = {G.NDEGE_1261, Value(0.0), Value(9.45), ({ const Value t198277[] = {G.NDEGE_1261, Value(2.15), Value(0.66)}; call(G.fitOf_1205, undefined, t198277, uint32_t(3)); }), ({ const Value t198278 = K2_83875; ({ const Value t198279[] = {({ const Value t198280 = K2_83875; ({ const Value t198281[] = {({ const Value t198282 = T6_83878; ({ const Value t198283[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t198282, NM(887), SITE(125301), t198283, uint32_t(1)); }); }), G.WARM13_3108, Value((0.8 * num(get(L5_83884, NM(65), SITE(125302)))))}; invoke(t198280, NM(480), SITE(125303), t198281, uint32_t(3)); }); }), Value(0.96)}; invoke(t198278, NM(479), SITE(125304), t198279, uint32_t(2)); }); })}; invoke(t198275, NM(39), SITE(125305), t198276, uint32_t(5)); }); });
}
}
(void)({ const Value t198284 = T6_83878; ({ const Value t198285[] = {B14_83877}; invoke(t198284, NM(647), SITE(125306), t198285, uint32_t(1)); }); });
(void)({ const Value t198286 = P15_83879; ({ const Value t198287[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f13805(listed({Value(134.0), Value(104.0), Value(74.0)}), K2_83875, T6_83878), Value(Jmax(1.4, (0.14 * num(get(B14_83877, NM(302), SITE(125307))))))}; invoke(t198286, NM(210), SITE(125308), t198287, uint32_t(3)); }); });
}
} else {
if (equal(k_83882, TX(528))) {
{
Value c2_83894 = ({ Value t198288 = G.STRONG_3110; element(t198288, double(i32((num(f13806(1.0, i_83876)) * 7.0)) | i32(0.0))); });
(void)({ const Value t198289 = P15_83879; ({ const Value t198290[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f13805(c2_83894, K2_83875, T6_83878)}; invoke(t198289, NM(488), SITE(125309), t198290, uint32_t(5)); }); });
(void)({ const Value t198291 = P15_83879; ({ const Value t198292[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_83881, Value(false)}; invoke(t198291, NM(488), SITE(125310), t198292, uint32_t(6)); }); });
(void)({ const Value t198293 = P15_83879; ({ const Value t198294[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f13805(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83875, T6_83878)}; invoke(t198293, NM(487), SITE(125311), t198294, uint32_t(2)); }); });
Value name_83895 = ({ const Value t198295[] = {({ const Value t198297 = ({ const Value t198296[] = {get(K2_83875, NM(515), SITE(125312)), get(i_83876, NM(103), SITE(125313)), TX(1592)}; call(G.wordAt_1196, undefined, t198296, uint32_t(3)); }); truthy(t198297) ? t198297 : listed({TX(2175)}); }), get(i_83876, NM(516), SITE(125314))}; call(G.pickOf_1198, undefined, t198295, uint32_t(2)); });
(void)({ const Value t198298 = T6_83878; ({ const Value t198299[] = {B14_83877}; invoke(t198298, NM(647), SITE(125315), t198299, uint32_t(1)); }); });
(void)({ const Value t198300 = P15_83879; ({ const Value t198301[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f13805(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83875, T6_83878)}; invoke(t198300, NM(488), SITE(125316), t198301, uint32_t(5)); }); });
(void)({ const Value t198302 = P15_83879; ({ const Value t198303[] = {name_83895, Value(3.75), Value(3.12), ({ const Value t198304[] = {name_83895, Value(8.2), Value(0.54)}; call(G.fitOf_1205, undefined, t198304, uint32_t(3)); }), ({ const Value t198305 = K2_83875; ({ const Value t198306[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t198305, NM(479), SITE(125317), t198306, uint32_t(2)); }); })}; invoke(t198302, NM(39), SITE(125318), t198303, uint32_t(5)); }); });
{ double e_83896 = 0.0;
for (; (e_83896 < 4.0); (e_83896 = (e_83896 + 1.0))) {
(void)({ const Value t198308 = P15_83879; ({ const Value t198309[] = {listed({listed({Value(((-7.4) + (e_83896 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_83896 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_83896 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_83896 * 1.25))), Value(3.0)})}), f13805((truthy(double(i32(e_83896) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T6_83878, NM(1089), SITE(125319))), K2_83875, T6_83878)}; invoke(t198308, NM(487), SITE(125320), t198309, uint32_t(2)); }); });
} }
(void)({ const Value t198310 = P15_83879; ({ const Value t198311[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f13805(listed({Value(190.0), Value(60.0), Value(48.0)}), K2_83875, T6_83878)}; invoke(t198310, NM(488), SITE(125321), t198311, uint32_t(5)); }); });
(void)({ const Value t198312 = P15_83879; ({ const Value t198313[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t198314 = K2_83875; ({ const Value t198315[] = {G.WHITE12_3107, Value(0.9)}; invoke(t198314, NM(479), SITE(125322), t198315, uint32_t(2)); }); }), Value(false)}; invoke(t198312, NM(487), SITE(125323), t198313, uint32_t(3)); }); });
(void)f2995(K2_83875, P15_83879, mat5_83880, 11.8, 2.0);
}
} else {
if (equal(k_83882, TX(1105))) {
{
Value th2_83897 = f13805(listed({Value(170.0), Value(138.0), Value(90.0)}), K2_83875, T6_83878); Value wood5_83898 = f13805(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83875, T6_83878);
(void)({ const Value t198316[] = {K2_83875, P15_83879, mat5_83880, get(i_83876, NM(516), SITE(125324)), made(SHAPE(2067), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_7690, undefined, t198316, uint32_t(5)); });
(void)({ const Value t198317 = P15_83879; ({ const Value t198318[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f13805(listed({Value(206.0), Value(152.0), Value(106.0)}), K2_83875, T6_83878)}; invoke(t198317, NM(488), SITE(125325), t198318, uint32_t(5)); }); });
(void)({ const Value t198319 = P15_83879; ({ const Value t198320[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f13805(listed({Value(122.0), Value(80.0), Value(62.0)}), K2_83875, T6_83878), Value(false)}; invoke(t198319, NM(488), SITE(125326), t198320, uint32_t(6)); }); });
(void)({ const Value t198321 = T6_83878; ({ const Value t198322[] = {B14_83877}; invoke(t198321, NM(647), SITE(125327), t198322, uint32_t(1)); }); });
(void)({ const Value t198323 = P15_83879; ({ const Value t198324[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_83897}; invoke(t198323, NM(487), SITE(125328), t198324, uint32_t(2)); }); });
(void)({ const Value t198325 = P15_83879; ({ const Value t198326[] = {({ const Value t198327 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t198328[] = {Value(function(w13808, "", 1, {}, 2))}; invoke(t198327, NM(16), SITE(125329), t198328, uint32_t(1)); }); }), ({ const Value t198329 = K2_83875; ({ const Value t198330[] = {G.BLACK10_3109, Value(0.16)}; invoke(t198329, NM(479), SITE(125330), t198330, uint32_t(2)); }); }), Value(0.8)}; invoke(t198325, NM(210), SITE(125331), t198326, uint32_t(3)); }); });
(void)({ const Value t198331 = P15_83879; ({ const Value t198332[] = {({ const Value t198333 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t198334[] = {Value(function(w13809, "", 1, {}, 2))}; invoke(t198333, NM(16), SITE(125332), t198334, uint32_t(1)); }); }), wood5_83898, Value(Jmax(1.6, (0.2 * num(get(B14_83877, NM(302), SITE(125333))))))}; invoke(t198331, NM(210), SITE(125334), t198332, uint32_t(3)); }); });
(void)({ const Value t198335 = P15_83879; ({ const Value t198336[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f13805(listed({Value(74.0), Value(58.0), Value(48.0)}), K2_83875, T6_83878)}; invoke(t198335, NM(488), SITE(125335), t198336, uint32_t(5)); }); });
(void)({ const Value t198337 = P15_83879; ({ const Value t198338[] = {({ Value t198339 = (equal(get(i_83876, NM(623), SITE(125336)), TX(13105)) ? listed({TX(13099), TX(13100), TX(13101), TX(13102)}) : listed({TX(13103), TX(13100), TX(13104), TX(13102)})); element(t198339, Jmod(num(get(i_83876, NM(516), SITE(125337))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t198340 = K2_83875; ({ const Value t198341[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t198340, NM(479), SITE(125338), t198341, uint32_t(2)); }); })}; invoke(t198337, NM(39), SITE(125339), t198338, uint32_t(5)); }); });
if (less(get(L5_83884, NM(65), SITE(125340)), Value(0.01), 1)) {
for (Walk t198342(listed({Value((-8.6)), Value(8.2)})); t198342.next();) { Value a2_83901 = t198342.now();
(void)({ const Value t198343[] = {K2_83875, ({ const Value t198344 = P15_83879; ({ const Value t198345[] = {a2_83901}; invoke(t198344, NM(481), SITE(125341), t198345, uint32_t(1)); }); }), ({ const Value t198346 = P15_83879; ({ const Value t198347[] = {Value(2.4)}; invoke(t198346, NM(485), SITE(125342), t198347, uint32_t(1)); }); }), Value((3.0 * num(get(B14_83877, NM(302), SITE(125343))))), G.WARM13_3108, Value((0.5 * num(get(L5_83884, NM(65), SITE(125344)))))}; call(G.glow2_2848, undefined, t198343, uint32_t(6)); });
}
}
}
} else {
{
Value white2_83902 = f13805(listed({Value(232.0), Value(226.0), Value(210.0)}), K2_83875, T6_83878);
(void)({ const Value t198348 = P15_83879; ({ const Value t198349[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_83902}; invoke(t198348, NM(488), SITE(125345), t198349, uint32_t(5)); }); });
(void)({ const Value t198350 = P15_83879; ({ const Value t198351[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f13805(listed({Value(112.0), Value(124.0), Value(112.0)}), K2_83875, T6_83878)}; invoke(t198350, NM(487), SITE(125346), t198351, uint32_t(2)); }); });
(void)({ const Value t198352 = P15_83879; ({ const Value t198353[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_83902}; invoke(t198352, NM(487), SITE(125347), t198353, uint32_t(2)); }); });
(void)({ const Value t198354 = P15_83879; ({ const Value t198355[] = {TX(13106), Value(0.5), Value(4.7), Value(0.6), ({ const Value t198356 = K2_83875; ({ const Value t198357[] = {G.BLACK10_3109, Value(0.55)}; invoke(t198356, NM(479), SITE(125348), t198357, uint32_t(2)); }); })}; invoke(t198354, NM(39), SITE(125349), t198355, uint32_t(5)); }); });
(void)({ const Value t198358 = T6_83878; ({ const Value t198359[] = {B14_83877}; invoke(t198358, NM(647), SITE(125350), t198359, uint32_t(1)); }); });
(void)({ const Value t198360 = P15_83879; ({ const Value t198361[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f13805(listed({Value(146.0), Value(80.0), Value(62.0)}), K2_83875, T6_83878)}; invoke(t198360, NM(487), SITE(125351), t198361, uint32_t(2)); }); });
(void)({ const Value t198362 = P15_83879; ({ const Value t198363[] = {({ const Value t198364 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t198365[] = {Value(function(w13810, "", 1, {}, 2))}; invoke(t198364, NM(16), SITE(125352), t198365, uint32_t(1)); }); }), f13805(listed({Value(226.0), Value(220.0), Value(204.0)}), K2_83875, T6_83878), Value(Jmax(1.5, (0.13 * num(get(B14_83877, NM(302), SITE(125353))))))}; invoke(t198362, NM(210), SITE(125354), t198363, uint32_t(3)); }); });
(void)({ const Value t198366 = P15_83879; ({ const Value t198367[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f13805(listed({Value(74.0), Value(98.0), Value(78.0)}), K2_83875, T6_83878)}; invoke(t198366, NM(488), SITE(125355), t198367, uint32_t(5)); }); });
Value name_83903 = ({ const Value t198368[] = {({ const Value t198370 = ({ const Value t198369[] = {get(K2_83875, NM(515), SITE(125356)), get(i_83876, NM(103), SITE(125357)), TX(1592)}; call(G.wordAt_1196, undefined, t198369, uint32_t(3)); }); truthy(t198370) ? t198370 : listed({TX(13107)}); }), get(i_83876, NM(516), SITE(125358))}; call(G.pickOf_1198, undefined, t198368, uint32_t(2)); });
(void)({ const Value t198371 = P15_83879; ({ const Value t198372[] = {name_83903, Value((-4.2)), Value(3.25), ({ const Value t198373[] = {name_83903, Value(4.8), Value(0.6)}; call(G.fitOf_1205, undefined, t198373, uint32_t(3)); }), ({ const Value t198374 = K2_83875; ({ const Value t198375[] = {G.WHITE12_3107, Value(0.92)}; invoke(t198374, NM(479), SITE(125359), t198375, uint32_t(2)); }); })}; invoke(t198371, NM(39), SITE(125360), t198372, uint32_t(5)); }); });
Value w_83904 = f13805(listed({Value(140.0), Value(106.0), Value(78.0)}), K2_83875, T6_83878);
(void)({ const Value t198376 = P15_83879; ({ const Value t198377[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_83904}; invoke(t198376, NM(488), SITE(125361), t198377, uint32_t(5)); }); });
(void)({ const Value t198378 = P15_83879; ({ const Value t198379[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_83904, Value(1.5)}; invoke(t198378, NM(210), SITE(125362), t198379, uint32_t(3)); }); });
{ double e_83906 = 0.0;
for (; (e_83906 < 7.0); (e_83906 = (e_83906 + 1.0))) {
(void)({ const Value t198381 = P15_83879; ({ const Value t198382[] = {Value((10.3 + (e_83906 * 0.5))), Value(0.94), Value(0.17), f13805(({ Value t198383 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t198383, Jmod(e_83906, 4.0)); }), K2_83875, T6_83878), Value(true)}; invoke(t198381, NM(349), SITE(125363), t198382, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// function 100093
Value w13810(const Call& c) { (void)c;     Value a2_83905 = c[0]; 
return listed({listed({a2_83905, Value(0.0)}), listed({a2_83905, Value(2.4)})});
}
// grain 100406
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84066 = c[0]; 
const Value t198788 = S44_84066; needObject(t198788); Value P15_84067 = get(t198788, NM(887), SITE(125610)); Value mat5_84068 = get(t198788, NM(484), SITE(125611));
(void)({ const Value t198789[] = {S44_84066, Value(0.0), Value(4.0), Value(2.1), ({ const Value t198790 = S44_84066; ({ const Value t198791[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t198790, NM(1137), SITE(125612), t198791, uint32_t(2)); }); })}; call(G.tarp_7711, undefined, t198789, uint32_t(5)); });
(void)({ const Value t198792 = S44_84066; ({ const Value t198793[] = {Value(function(w13859, "", 0, {S44_84066, P15_84067, mat5_84068}, 2))}; invoke(t198792, NM(233), SITE(125613), t198793, uint32_t(1)); }); });
(void)({ const Value t198794[] = {S44_84066, Value((-0.4))}; call(G.seller_3174, undefined, t198794, uint32_t(2)); });
(void)({ const Value t198795[] = {S44_84066, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_3175, undefined, t198795, uint32_t(2)); });
(void)({ const Value t198796 = S44_84066; ({ const Value t198797[] = {Value(0.2), Value(1.95)}; invoke(t198796, NM(1672), SITE(125614), t198797, uint32_t(2)); }); });
return undefined;
}
// function 103516
Value w14111(const Call& c) { (void)c;   const Value a2_85665 = c.fn->held_()[0];  const Value t203111 = listOf(c[0]); Value x_85667 = element(t203111, 0.0); Value y_85668 = element(t203111, 1.0); 
return listed({({ Value t203112 = add(a2_85665, Value(0.1)); add(t203112, Value((num(x_85667) * 3.4))); }), Value((0.5 + (num(y_85668) * 3.2)))});
}
// function 104796
Value w14186(const Call& c) { (void)c;     Value __86185 = c[0]; Value e_86186 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_86186) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_86186) * 2.2))), Value(10.8)})});
}
// g 104956
Value f14197(Value e_86303, Value i_86294, Value P15_86298, Value T6_86295) { Globals& G = *now_; 
Value a2_86304 = e_86303; double h4_86305 = (5.4 + (2.0 * num(({ const Value t205020[] = {get(i_86294, NM(516), SITE(129436)), Value(double(i32((num(e_86303) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t205020, uint32_t(2)); }))));
{ double q2_86306 = 0.0;
for (; (q2_86306 < 7.0); (q2_86306 = (q2_86306 + 1.0))) {
{
double u_86307 = (((q2_86306 / 6.0) * 2.0) - 0.93);
(void)({ const Value t205022 = P15_86298; ({ const Value t205023[] = {({ const Value t205025 = ({ const Value t205024[] = {a2_86304, Value(0.0), Value(((M_PI / 2.0) - (u_86307 * 0.75))), Value(h4_86305), Value((0.4 + (1.2 * std::fabs(u_86307)))), Value(0.62), Value(4.0)}; call(G.frond_3210, undefined, t205024, uint32_t(7)); }); ({ const Value t205026[] = {Value(function(w14198, "", 1, {}, 2))}; invoke(t205025, NM(16), SITE(129437), t205026, uint32_t(1)); }); }), ({ const Value t205027 = T6_86295; ({ const Value t205028[] = {(truthy(double(i32(q2_86306) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t205027, NM(484), SITE(129438), t205028, uint32_t(1)); }); }), Value(false)}; invoke(t205022, NM(487), SITE(129439), t205023, uint32_t(3)); }); });
}
} }
return undefined;
}
// eve 106854
Value w14365(const Call& c) { (void)c;     Value e_87435 = c[0]; 
return Value((less(get(e_87435, NM(65), SITE(131356)), Value(0.35), 1) && less(get(get(e_87435, NM(504), SITE(131357)), NM(542), SITE(131358)), Value(0.2), 0)));
}
// species 107084
Value w14388(const Call& c) { (void)c;     Value r4_87546 = c[0]; 
return (less(r4_87546, Value(0.22), 0) ? listed({TX(2168), Value(5.0), Value(11.0)}) : (less(r4_87546, Value(0.4), 0) ? listed({TX(2229), Value(2.0), Value(4.6)}) : (less(r4_87546, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2016), Value(0.7), Value(1.6)}))));
}
// bikes 108379
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87691 = c[0]; 
const Value t208675 = S44_87691; needObject(t208675); Value K2_87692 = get(t208675, NM(1204), SITE(131600)); Value r4_87693 = get(t208675, NM(61), SITE(131601)); double n3_87694 = (3.0 + double(i32((num(({ const Value t208676[] = {Value(1.0)}; call(r4_87693, undefined, t208676, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_87695 = 0.0;
for (; (e_87695 < (n3_87694 + 1.0)); (e_87695 = (e_87695 + 1.0))) {
(void)({ const Value t208678[] = {({ const Value t208679[] = {K2_87692, ({ const Value t208680 = K2_87692; ({ const Value t208681[] = {({ Value t208682 = get(S44_87691, NM(481), SITE(131602)); add(t208682, Value(((e_87695 - (n3_87694 / 2.0)) * 0.86))); }), get(S44_87691, NM(522), SITE(131603))}; invoke(t208680, NM(523), SITE(131604), t208681, uint32_t(2)); }); }), ({ const Value t208683 = K2_87692; ({ const Value t208684[] = {({ const Value t208685 = get(K2_87692, NM(515), SITE(131605)); ({ const Value t208686[] = {get(S44_87691, NM(481), SITE(131606))}; invoke(t208685, NM(42), SITE(131607), t208686, uint32_t(1)); }); }), get(S44_87691, NM(522), SITE(131608))}; invoke(t208683, NM(524), SITE(131609), t208684, uint32_t(2)); }); }), Value(({ Value t208688 = get(K2_87692, NM(116), SITE(131610)); (num(t208688) / num(({ Value t208687 = get(S44_87691, NM(522), SITE(131611)); add(t208687, get(K2_87692, NM(517), SITE(131612))); }))); })), get(S44_87691, NM(190), SITE(131613))}; call(G.pen5_3196, undefined, t208679, uint32_t(5)); }), Value(double(i32(({ double t208689 = (num(get(S44_87691, NM(532), SITE(131614))) * 3.0); (t208689 + e_87695); })) & i32(1023.0))), get(S44_87691, NM(484), SITE(131615))}; call(G.rear_3262, undefined, t208678, uint32_t(3)); });
} }
(void)({ const Value t208690 = S44_87691; ({ const Value t208691[] = {Value(function(w14459, "", 0, {S44_87691}, 2))}; invoke(t208690, NM(233), SITE(131616), t208691, uint32_t(1)); }); });
return undefined;
}
// room3 108390
Value w14462(const Call& c) { (void)c;     Value K2_87701 = c[0]; Value X_87702 = c[1]; Value w_87703 = c[2]; 
return ({ const Value t208702 = ({ const Value t208698 = K2_87701; ({ const Value t208699[] = {X_87702, add(Value(9.0), w_87703)}; invoke(t208698, NM(530), SITE(131622), t208699, uint32_t(2)); }); }); !truthy(t208702) ? t208702 : Value(!truthy(({ const Value t208700 = get(K2_87701, NM(450), SITE(131623)); ({ const Value t208701[] = {Value(function(w14463, "", 1, {X_87702, w_87703}, 2))}; invoke(t208700, NM(73), SITE(131624), t208701, uint32_t(1)); }); }))); });
}
// function 108457
Value w14466(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87714 = c.fn->held_()[0];  Value i_87716 = c[0]; Value X_87717 = c[1]; Value m3_87718 = c[2]; 

if (((!equal(({ const Value t208715[] = {K2_87714, X_87717}; call(G.kind2_3388, undefined, t208715, uint32_t(2)); }), TX(2179)) || !truthy(({ const Value t208716[] = {K2_87714, X_87717, Value(80.0)}; call(G.isTown_3387, undefined, t208716, uint32_t(3)); }))) || less(f14467(0.0, K2_87714, i_87716), Value(0.8), 1))) {
return undefined;
}
Value P15_87720 = ({ const Value t208717[] = {K2_87714, ({ const Value t208718 = K2_87714; ({ const Value t208719[] = {X_87717, Value(84.0)}; invoke(t208718, NM(523), SITE(131640), t208719, uint32_t(2)); }); }), add(({ const Value t208720 = K2_87714; ({ const Value t208721[] = {({ const Value t208722 = get(K2_87714, NM(104), SITE(131641)); ({ const Value t208723[] = {X_87717, Value(84.0)}; invoke(t208722, NM(81), SITE(131642), t208723, uint32_t(2)); }); }), Value(84.0)}; invoke(t208720, NM(524), SITE(131643), t208721, uint32_t(2)); }); }), Value(1.0)), m3_87718, ({ const Value t208724 = K2_87714; ({ const Value t208725[] = {({ const Value t208726 = K2_87714; ({ const Value t208727[] = {get(K2_87714, NM(49), SITE(131644)), get(get(K2_87714, NM(207), SITE(131645)), NM(506), SITE(131646)), Value(0.15)}; invoke(t208726, NM(480), SITE(131647), t208727, uint32_t(3)); }); }), Value(0.6)}; invoke(t208724, NM(479), SITE(131648), t208725, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t208717, uint32_t(5)); }); double fl_87721 = (4.0 + double(i32((Jpow(num(f14467(1.0, K2_87714, i_87716)), 1.6) * 7.0)) | i32(0.0))); double H7_87722 = ((fl_87721 * 3.1) + 1.0); double w_87723 = (4.4 + (1.8 * num(f14467(2.0, K2_87714, i_87716)))); Value mat5_87724 = ({ const Value t208728[] = {K2_87714}; call(G.near6_3193, undefined, t208728, uint32_t(1)); }); Value wall6_87725 = ({ const Value t208729[] = {({ Value t208730 = G.WASH_3244; element(t208730, double(i32((num(f14467(3.0, K2_87714, i_87716)) * 8.0)) | i32(0.0))); })}; call(mat5_87724, undefined, t208729, uint32_t(1)); });
(void)({ const Value t208731 = P15_87720; ({ const Value t208732[] = {Value(0.0), Value(0.0), Value(w_87723), Value(H7_87722), wall6_87725}; invoke(t208731, NM(488), SITE(131649), t208732, uint32_t(5)); }); });
(void)({ const Value t208733 = P15_87720; ({ const Value t208734[] = {Value((-0.1)), Value((H7_87722 - 0.1)), Value((w_87723 + 0.2)), Value(0.5), ({ const Value t208735[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87724, undefined, t208735, uint32_t(1)); })}; invoke(t208733, NM(488), SITE(131650), t208734, uint32_t(5)); }); });
{ double f3_87727 = 3.0;
for (; (f3_87727 < fl_87721); (f3_87727 = (f3_87727 + 1.0))) {
{
double n3_87728 = ((w_87723 > 5.2) ? 3.0 : 2.0); double g_87729 = ((w_87723 - 1.0) / n3_87728);
{ double e_87730 = 0.0;
for (; (e_87730 < n3_87728); (e_87730 = (e_87730 + 1.0))) {
(void)({ const Value t208738 = P15_87720; ({ const Value t208739[] = {Value((0.6 + (e_87730 * g_87729))), Value(((f3_87727 * 3.1) + 0.5)), Value((g_87729 - 0.22)), Value(1.7), ({ const Value t208740[] = {K2_87714, ({ const Value t208741[] = {i_87716, Value(({ double t208742 = (f3_87727 * 5.0); (t208742 + e_87730); })), Value(11.0)}; call(G.hash_268, undefined, t208741, uint32_t(3)); })}; call(G.pane7_3195, undefined, t208740, uint32_t(2)); }), Value(false)}; invoke(t208738, NM(488), SITE(131651), t208739, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t208743 = P15_87720; ({ const Value t208744[] = {({ const Value t208745 = global(NM(122), SITE(131652)); ({ const Value t208746[] = {made(SHAPE(6), {Value(Jmax(0.0, (fl_87721 - 3.0)))}), Value(function(w14468, "", 2, {Value(w_87723)}, 2))}; invoke(t208745, NM(123), SITE(131653), t208746, uint32_t(2)); }); }), ({ const Value t208747[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87724, undefined, t208747, uint32_t(1)); }), Value((0.22 * num(m3_87718)))}; invoke(t208743, NM(210), SITE(131654), t208744, uint32_t(3)); }); });
if (less(f14467(4.0, K2_87714, i_87716), Value(0.6), 0)) {
{
(void)({ const Value t208748 = P15_87720; ({ const Value t208749[] = {Value((w_87723 * 0.5)), Value((H7_87722 + 0.4)), Value(1.6), Value(1.1), ({ const Value t208750[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87724, undefined, t208750, uint32_t(1)); })}; invoke(t208748, NM(488), SITE(131655), t208749, uint32_t(5)); }); });
}
} else {
(void)({ const Value t208751 = P15_87720; ({ const Value t208752[] = {listed({listed({listed({Value(1.0), Value(H7_87722)}), listed({Value(1.0), Value((H7_87722 + 3.6))})}), listed({listed({Value(0.4), Value((H7_87722 + 3.2))}), listed({Value(1.6), Value((H7_87722 + 3.2))})})}), get(P15_87720, NM(190), SITE(131656)), Value(1.0)}; invoke(t208751, NM(210), SITE(131657), t208752, uint32_t(3)); }); });
}
if (less(f14467(5.0, K2_87714, i_87716), Value(0.3), 0)) {
{
(void)({ const Value t208753 = P15_87720; ({ const Value t208754[] = {listed({listed({Value(0.0), Value((H7_87722 + 0.4))}), listed({Value(0.0), Value((H7_87722 + 2.3))}), listed({Value(w_87723), Value((H7_87722 + 2.6))}), listed({Value(w_87723), Value((H7_87722 + 0.4))})}), ({ const Value t208755[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_87724, undefined, t208755, uint32_t(1)); })}; invoke(t208753, NM(487), SITE(131658), t208754, uint32_t(2)); }); });
(void)({ const Value t208756 = P15_87720; ({ const Value t208757[] = {listed({listed({Value((-0.3)), Value((H7_87722 + 2.2))}), listed({Value((-0.3)), Value((H7_87722 + 2.5))}), listed({Value((w_87723 + 0.3)), Value((H7_87722 + 2.9))}), listed({Value((w_87723 + 0.3)), Value((H7_87722 + 2.6))})}), ({ const Value t208758[] = {({ Value t208759 = G.TIN3_3242; element(t208759, double(i32((num(f14467(6.0, K2_87714, i_87716)) * 5.0)) | i32(0.0))); })}; call(mat5_87724, undefined, t208758, uint32_t(1)); })}; invoke(t208756, NM(487), SITE(131659), t208757, uint32_t(2)); }); });
}
}
return undefined;
}
// kinds 108478
Value w14472(const Call& c) { Globals& G = *now_; (void)c;     Value R6_87737 = c[0]; 
return ({ Value t208766 = G.POOL_3393; element(t208766, (equal(get(R6_87737, NM(256), SITE(131670)), TX(53)) ? TX(2) : ({ const Value t208765 = get(R6_87737, NM(256), SITE(131668)); truthy(t208765) ? t208765 : (equal(get(R6_87737, NM(91), SITE(131669)), TX(13220)) ? TX(486) : TX(2)); }))); });
}
// planted2 109991
Value w14588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88117 = c[0]; Value X_88118 = c[1]; Value z_88119 = c[2]; 
return Value(less(({ const Value t209456[] = {get(get(K2_88117, NM(515), SITE(132008)), NM(516), SITE(132009)), Value((1740.0 + (less(z_88119, Value(400.0), 1) ? 3.0 : (less(z_88119, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_88118) / ((num(z_88119) * 0.8) + 150.0)))}; call(G.noise_269, undefined, t209456, uint32_t(3)); }), Value((-0.12)), 1));
}
// pier 110081
Value w14593(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88151 = c[0]; Value i_88152 = c[1]; Value T6_88153 = c[2]; 
const Value t209511 = K2_88151; needObject(t209511); Value c2_88154 = get(t209511, NM(186), SITE(132037)); Value css12_88155 = get(t209511, NM(479), SITE(132038)); Value L5_88156 = get(t209511, NM(207), SITE(132039)); Value ink2_88158 = get(T6_88153, NM(49), SITE(132040));
(void)({ const double t209512 = 0.9; set(c2_88154, NM(290), Value(t209512), SITE(132041)); t209512; });
(void)({ const Value t209513 = ink2_88158; set(c2_88154, NM(289), t209513, SITE(132042)); t209513; });
Value Z7_88160 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D11_88161 = 5.2;
{ double e_88169 = (num(lengthOf(Z7_88160, SITE(132043))) - 1.0);
for (; (e_88169 >= 0.0); (e_88169 = (e_88169 - 1.0))) {
{
Value z_88170 = element(Z7_88160, e_88169); double m3_88171 = ({ Value t209515 = get(K2_88151, NM(116), SITE(132044)); (num(t209515) / num(add(z_88170, get(K2_88151, NM(517), SITE(132045))))); });
(void)({ const Value t209516 = c2_88154; invoke(t209516, NM(119), SITE(132046), nullptr, uint32_t(0)); });
for (Walk t209517(listed({Value((-2.6)), Value(2.6)})); t209517.next();) { Value x_88172 = t209517.now();
{
const Value t209518 = listOf(f14594(z_88170, x_88172, Value(D11_88161), K2_88151, i_88152)); Value px3_88173 = element(t209518, 0.0); Value py2_88174 = element(t209518, 1.0); const Value t209519 = listOf(f14594(z_88170, x_88172, Value((less(z_88170, Value(112.0), 0) ? 0.8 : 0.0)), K2_88151, i_88152)); Value y02_88175 = element(t209519, 1.0);
(void)({ const Value t209520 = c2_88154; ({ const Value t209521[] = {Value((num(px3_88173) - (0.22 * m3_88171))), py2_88174, Value((0.44 * m3_88171)), Value((num(y02_88175) - num(py2_88174)))}; invoke(t209520, NM(120), SITE(132047), t209521, uint32_t(4)); }); });
}
}
(void)({ const Value t209522 = f14595(z_88170, css12_88155, K2_88151, L5_88156); set(c2_88154, NM(27), t209522, SITE(132048)); t209522; });
(void)({ const Value t209523 = c2_88154; invoke(t209523, NM(204), SITE(132049), nullptr, uint32_t(0)); });
(void)({ const Value t209524 = c2_88154; invoke(t209524, NM(291), SITE(132050), nullptr, uint32_t(0)); });
(void)({ const Value t209525 = c2_88154; invoke(t209525, NM(119), SITE(132051), nullptr, uint32_t(0)); });
for (Walk t209526(listed({Value((-1.0)), Value(1.0)})); t209526.next();) { Value d_88176 = t209526.now();
{
(void)({ const Value t209527 = c2_88154; ({ Arr* t209528 = array(1); spread(t209528, f14594(z_88170, Value(((-2.6) * num(d_88176))), Value(1.6), K2_88151, i_88152)); const Value t209528r = invoke(t209527, NM(326), SITE(132052), t209528->a, uint32_t(t209528->n)); keep(t209528); t209528r; }); });
(void)({ const Value t209529 = c2_88154; ({ Arr* t209530 = array(1); spread(t209530, f14594(z_88170, Value((2.6 * num(d_88176))), Value((D11_88161 - 0.8)), K2_88151, i_88152)); const Value t209530r = invoke(t209529, NM(276), SITE(132053), t209530->a, uint32_t(t209530->n)); keep(t209530); t209530r; }); });
}
}
(void)({ const Value t209531 = c2_88154; invoke(t209531, NM(291), SITE(132054), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t209532 = c2_88154; invoke(t209532, NM(119), SITE(132055), nullptr, uint32_t(0)); });
(void)({ const Value t209533 = c2_88154; ({ Arr* t209534 = array(1); spread(t209534, f14594(element(Z7_88160, 0.0), Value((-3.0)), Value(D11_88161), K2_88151, i_88152)); const Value t209534r = invoke(t209533, NM(326), SITE(132056), t209534->a, uint32_t(t209534->n)); keep(t209534); t209534r; }); });
(void)({ const Value t209535 = c2_88154; ({ Arr* t209536 = array(1); spread(t209536, f14594(Value(330.0), Value((-3.0)), Value(D11_88161), K2_88151, i_88152)); const Value t209536r = invoke(t209535, NM(276), SITE(132057), t209536->a, uint32_t(t209536->n)); keep(t209536); t209536r; }); });
(void)({ const Value t209537 = c2_88154; ({ Arr* t209538 = array(1); spread(t209538, f14594(Value(330.0), Value(3.0), Value(D11_88161), K2_88151, i_88152)); const Value t209538r = invoke(t209537, NM(276), SITE(132058), t209538->a, uint32_t(t209538->n)); keep(t209538); t209538r; }); });
(void)({ const Value t209539 = c2_88154; ({ Arr* t209540 = array(1); spread(t209540, f14594(element(Z7_88160, 0.0), Value(3.0), Value(D11_88161), K2_88151, i_88152)); const Value t209540r = invoke(t209539, NM(276), SITE(132059), t209540->a, uint32_t(t209540->n)); keep(t209540); t209540r; }); });
(void)({ const Value t209541 = c2_88154; invoke(t209541, NM(277), SITE(132060), nullptr, uint32_t(0)); });
(void)({ const Value t209542 = f14595(Value(110.0), css12_88155, K2_88151, L5_88156); set(c2_88154, NM(27), t209542, SITE(132061)); t209542; });
(void)({ const Value t209543 = c2_88154; invoke(t209543, NM(204), SITE(132062), nullptr, uint32_t(0)); });
(void)({ const Value t209544 = c2_88154; invoke(t209544, NM(291), SITE(132063), nullptr, uint32_t(0)); });
(void)({ const Value t209545 = c2_88154; invoke(t209545, NM(119), SITE(132064), nullptr, uint32_t(0)); });
for (Walk t209546(listed({Value((-3.0)), Value(3.0)})); t209546.next();) { Value x_88177 = t209546.now();
for (Walk t209547(listed({Value(0.55), Value(1.1)})); t209547.next();) { Value h4_88178 = t209547.now();
{
(void)({ const Value t209548 = c2_88154; ({ Arr* t209549 = array(1); spread(t209549, ({ Value t209550 = element(Z7_88160, 0.0); f14594(t209550, x_88177, add(Value(D11_88161), h4_88178), K2_88151, i_88152); })); const Value t209549r = invoke(t209548, NM(326), SITE(132065), t209549->a, uint32_t(t209549->n)); keep(t209549); t209549r; }); });
(void)({ const Value t209551 = c2_88154; ({ Arr* t209552 = array(1); spread(t209552, f14594(Value(330.0), x_88177, add(Value(D11_88161), h4_88178), K2_88151, i_88152)); const Value t209552r = invoke(t209551, NM(276), SITE(132066), t209552->a, uint32_t(t209552->n)); keep(t209552); t209552r; }); });
}
}
}
for (Walk t209553(Z7_88160); t209553.next();) { Value z_88179 = t209553.now();
for (Walk t209554(listed({Value((-3.0)), Value(3.0)})); t209554.next();) { Value x_88180 = t209554.now();
{
(void)({ const Value t209555 = c2_88154; ({ Arr* t209556 = array(1); spread(t209556, f14594(z_88179, x_88180, Value(D11_88161), K2_88151, i_88152)); const Value t209556r = invoke(t209555, NM(326), SITE(132067), t209556->a, uint32_t(t209556->n)); keep(t209556); t209556r; }); });
(void)({ const Value t209557 = c2_88154; ({ Arr* t209558 = array(1); spread(t209558, f14594(z_88179, x_88180, Value((D11_88161 + 1.1)), K2_88151, i_88152)); const Value t209558r = invoke(t209557, NM(276), SITE(132068), t209558->a, uint32_t(t209558->n)); keep(t209558); t209558r; }); });
}
}
}
(void)({ const Value t209559 = c2_88154; invoke(t209559, NM(291), SITE(132069), nullptr, uint32_t(0)); });
Value E2_88162 = ({ const Value t209560[] = {K2_88151, ({ const Value t209561 = K2_88151; ({ const Value t209562[] = {get(i_88152, NM(103), SITE(132070)), Value(330.0)}; invoke(t209561, NM(523), SITE(132071), t209562, uint32_t(2)); }); }), ({ const Value t209563 = K2_88151; ({ const Value t209564[] = {Value(D11_88161), Value(330.0)}; invoke(t209563, NM(524), SITE(132072), t209564, uint32_t(2)); }); }), Value(({ Value t209565 = get(K2_88151, NM(116), SITE(132073)); (num(t209565) / num(add(Value(330.0), get(K2_88151, NM(517), SITE(132074))))); })), ink2_88158}; call(G.pen5_3196, undefined, t209560, uint32_t(5)); }); Value mat5_88163 = get(T6_88153, NM(484), SITE(132075));
(void)({ const Value t209566 = E2_88162; ({ const Value t209567[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t209568[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88163, undefined, t209568, uint32_t(1)); })}; invoke(t209566, NM(488), SITE(132076), t209567, uint32_t(5)); }); });
(void)({ const Value t209569 = E2_88162; ({ const Value t209570[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t209571[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_88163, undefined, t209571, uint32_t(1)); })}; invoke(t209569, NM(488), SITE(132077), t209570, uint32_t(5)); }); });
(void)({ const Value t209572 = E2_88162; ({ const Value t209573[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t209574[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_88163, undefined, t209574, uint32_t(1)); })}; invoke(t209572, NM(487), SITE(132078), t209573, uint32_t(2)); }); });
(void)({ const Value t209575 = E2_88162; ({ const Value t209576[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t209577[] = {K2_88151, ({ const Value t209578 = T6_88153; ({ const Value t209579[] = {Value(2.0)}; invoke(t209578, NM(61), SITE(132079), t209579, uint32_t(1)); }); })}; call(G.pane7_3195, undefined, t209577, uint32_t(2)); })}; invoke(t209575, NM(488), SITE(132080), t209576, uint32_t(5)); }); });
(void)({ const Value t209580 = E2_88162; ({ const Value t209581[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t209582[] = {K2_88151, ({ const Value t209583 = T6_88153; ({ const Value t209584[] = {Value(3.0)}; invoke(t209583, NM(61), SITE(132081), t209584, uint32_t(1)); }); })}; call(G.pane7_3195, undefined, t209582, uint32_t(2)); })}; invoke(t209580, NM(488), SITE(132082), t209581, uint32_t(5)); }); });
{ double e_88181 = 3.0;
for (; (e_88181 >= 0.0); (e_88181 = (e_88181 - 1.0))) {
{
double z_88182 = (104.0 + (40.0 * e_88181)); double m3_88183 = ({ Value t209586 = get(K2_88151, NM(116), SITE(132083)); (num(t209586) / num(add(Value(z_88182), get(K2_88151, NM(517), SITE(132084))))); }); const Value t209587 = listOf(f14594(Value(z_88182), Value(2.3), Value(D11_88161), K2_88151, i_88152)); Value x_88184 = element(t209587, 0.0); Value y_88185 = element(t209587, 1.0);
if ((less(({ const Value t209588 = T6_88153; ({ const Value t209589[] = {Value((20.0 + e_88181))}; invoke(t209588, NM(61), SITE(132085), t209589, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L5_88156, NM(65), SITE(132086)), Value(0.9), 0))) {
{
Value Q6_88186 = ({ const Value t209590[] = {K2_88151, x_88184, y_88185, Value(m3_88183), ink2_88158}; call(G.pen5_3196, undefined, t209590, uint32_t(5)); });
(void)({ const Value t209591 = Q6_88186; ({ const Value t209592[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t209593[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_88163, undefined, t209593, uint32_t(1)); }), Value(false)}; invoke(t209591, NM(488), SITE(132087), t209592, uint32_t(6)); }); });
(void)({ const Value t209594 = Q6_88186; ({ const Value t209595[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t209596[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_88163, undefined, t209596, uint32_t(1)); }), Value(false)}; invoke(t209594, NM(349), SITE(132088), t209595, uint32_t(5)); }); });
(void)({ const Value t209597 = Q6_88186; ({ const Value t209598[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t209599[] = {({ Value t209601 = G.SHADE_3439; element(t209601, Jmod(num(({ Value t209600 = get(i_88152, NM(516), SITE(132089)); add(t209600, Value(e_88181)); })), 6.0)); })}; call(mat5_88163, undefined, t209599, uint32_t(1)); }), Value(false)}; invoke(t209597, NM(488), SITE(132090), t209598, uint32_t(6)); }); });
(void)({ const Value t209602 = Q6_88186; ({ const Value t209603[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D11_88161))})})}), ({ const Value t209604[] = {get(K2_88151, NM(49), SITE(132091)), Value(0.5)}; call(css12_88155, undefined, t209604, uint32_t(2)); }), Value(0.7)}; invoke(t209602, NM(210), SITE(132092), t209603, uint32_t(3)); }); });
}
}
}
} }
Value F6_88164 = ({ const Value t209605[] = {K2_88151, ({ const Value t209606 = K2_88151; ({ const Value t209607[] = {get(i_88152, NM(103), SITE(132093)), Value(96.0)}; invoke(t209606, NM(523), SITE(132094), t209607, uint32_t(2)); }); }), ({ const Value t209608 = K2_88151; ({ const Value t209609[] = {Value(D11_88161), Value(96.0)}; invoke(t209608, NM(524), SITE(132095), t209609, uint32_t(2)); }); }), Value(({ Value t209610 = get(K2_88151, NM(116), SITE(132096)); (num(t209610) / num(add(Value(96.0), get(K2_88151, NM(517), SITE(132097))))); })), ink2_88158}; call(G.pen5_3196, undefined, t209605, uint32_t(5)); });
(void)({ const Value t209611 = F6_88164; ({ const Value t209612[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t209613[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_88163, undefined, t209613, uint32_t(1)); })}; invoke(t209611, NM(488), SITE(132098), t209612, uint32_t(5)); }); });
(void)({ const Value t209614 = F6_88164; ({ const Value t209615[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t209616[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_88163, undefined, t209616, uint32_t(1)); }), Value(1.6)}; invoke(t209614, NM(210), SITE(132099), t209615, uint32_t(3)); }); });
(void)({ const Value t209617 = F6_88164; ({ const Value t209618[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t209619[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_88163, undefined, t209619, uint32_t(1)); })}; invoke(t209617, NM(488), SITE(132100), t209618, uint32_t(5)); }); });
(void)({ const Value t209620 = F6_88164; ({ const Value t209621[] = {({ Value t209622 = listed({TX(13340), TX(13341), TX(13342)}); element(t209622, Jmod(num(get(i_88152, NM(516), SITE(132101))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t209623[] = {G.WHITE17_3432, Value(0.95)}; call(css12_88155, undefined, t209623, uint32_t(2)); })}; invoke(t209620, NM(39), SITE(132102), t209621, uint32_t(5)); }); });
(void)({ const Value t209624[] = {K2_88151, F6_88164, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM18_3433}; call(G.lampRow_3256, undefined, t209624, uint32_t(4)); });
{ double e_88187 = 1.0;
for (; ({ double t209626 = e_88187; less(Value(t209626), lengthOf(Z7_88160, SITE(132103)), 0); }); (void)(e_88187 = (e_88187 + 2.0))) {
{
double m3_88188 = ({ Value t209628 = get(K2_88151, NM(116), SITE(132104)); (num(t209628) / num(({ Value t209627 = element(Z7_88160, e_88187); add(t209627, get(K2_88151, NM(517), SITE(132105))); }))); }); const Value t209629 = listOf(f14594(element(Z7_88160, e_88187), Value((-3.0)), Value((D11_88161 + 3.0)), K2_88151, i_88152)); Value x_88189 = element(t209629, 0.0); Value y_88190 = element(t209629, 1.0);
(void)({ const Value t209630[] = {K2_88151, made(SHAPE(2117), {Value(m3_88188), Value(function(w14596, "X", 0, {x_88189}, 2)), Value(function(w14597, "Y", 0, {y_88190}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM18_3433}; call(G.lampRow_3256, undefined, t209630, uint32_t(4)); });
}
} }
return undefined;
}
// rocket2 110303
Value f14610(double y_88334, Value al_88335, double x_88336, Value c2_88316, Value P15_88322, Value T6_88315) { if (missing(x_88336)) x_88336 = 0.0; 
(void)({ const Value t210075 = c2_88316; invoke(t210075, NM(35), SITE(132388), nullptr, uint32_t(0)); });
(void)({ const Value t210076 = al_88335; set(c2_88316, NM(30), t210076, SITE(132389)); t210076; });
(void)({ const Value t210077 = P15_88322; ({ const Value t210078[] = {listed({listed({Value((x_88336 - 2.2)), Value(y_88334)}), listed({Value((x_88336 - 2.2)), Value((y_88334 + 26.0))}), listed({Value(x_88336), Value((y_88334 + 32.0))}), listed({Value((x_88336 + 2.2)), Value((y_88334 + 26.0))}), listed({Value((x_88336 + 2.2)), Value(y_88334)})}), ({ const Value t210079 = T6_88315; ({ const Value t210080[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t210079, NM(484), SITE(132390), t210080, uint32_t(1)); }); })}; invoke(t210077, NM(487), SITE(132391), t210078, uint32_t(2)); }); });
(void)({ const Value t210081 = P15_88322; ({ const Value t210082[] = {listed({listed({Value((x_88336 - 4.0)), Value(y_88334)}), listed({Value((x_88336 - 4.0)), Value((y_88334 + 15.0))}), listed({Value((x_88336 - 3.1)), Value((y_88334 + 17.0))}), listed({Value((x_88336 - 2.2)), Value((y_88334 + 15.0))}), listed({Value((x_88336 - 2.2)), Value(y_88334)})}), ({ const Value t210083 = T6_88315; ({ const Value t210084[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t210083, NM(484), SITE(132392), t210084, uint32_t(1)); }); })}; invoke(t210081, NM(487), SITE(132393), t210082, uint32_t(2)); }); });
(void)({ const Value t210085 = P15_88322; ({ const Value t210086[] = {listed({listed({Value((x_88336 + 4.0)), Value(y_88334)}), listed({Value((x_88336 + 4.0)), Value((y_88334 + 15.0))}), listed({Value((x_88336 + 3.1)), Value((y_88334 + 17.0))}), listed({Value((x_88336 + 2.2)), Value((y_88334 + 15.0))}), listed({Value((x_88336 + 2.2)), Value(y_88334)})}), ({ const Value t210087 = T6_88315; ({ const Value t210088[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t210087, NM(484), SITE(132394), t210088, uint32_t(1)); }); })}; invoke(t210085, NM(487), SITE(132395), t210086, uint32_t(2)); }); });
(void)({ const Value t210089 = c2_88316; invoke(t210089, NM(40), SITE(132396), nullptr, uint32_t(0)); });
return undefined;
}
// harbour 111996
Value w14763(const Call& c) { Globals& G = *now_; (void)c;     Value X_89379 = c[0]; Value z_89380 = c[1]; Value base11_89381 = c[2]; Value k_89382 = c[3]; Value sd_89383 = c[4]; Value w_89384 = c[5]; Value land2_89385 = c[6]; 
(void)({ const Value t213290 = land2_89385; ({ const Value t213291[] = {X_89379, Value(1000000000.0), Value(0.0)}; invoke(t213290, NM(569), SITE(134401), t213291, uint32_t(3)); }); });
Value shore6_89386 = ({ const Value t213292[] = {land2_89385, X_89379, Value((num(({ const Value t213293[] = {sd_89383, X_89379}; call(G.SHORE_3200, undefined, t213293, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_3519, undefined, t213292, uint32_t(4)); }); Value n3_89387 = ({ const Value t213294[] = {sd_89383, k_89382, X_89379, z_89380}; call(G.roll4_3517, undefined, t213294, uint32_t(4)); });
if (less(z_89380, shore6_89386, 0)) {
return ({ Value t213299 = ({ const Value t213295[] = {Value((num(base11_89381) - 0.6)), ({ const Value t213296[] = {Value(Jmax(2.2, (num(base11_89381) - 3.0))), Value(1.0), ({ const Value t213297[] = {z_89380, Value(58.0), shore6_89386}; call(G.ease_267, undefined, t213297, uint32_t(3)); })}; call(G.mix3_265, undefined, t213296, uint32_t(3)); }), ({ const Value t213298[] = {z_89380, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t213298, uint32_t(3)); })}; call(G.mix3_265, undefined, t213295, uint32_t(3)); }); add(t213299, Value((0.2 * num(n3_89387)))); });
}
return Value(((less(z_89380, Value(2600.0), 1) && less(({ const Value t213300[] = {sd_89383, add(k_89382, Value(200.0)), Value((num(X_89379) / ((num(z_89380) * 0.3) + 700.0)))}; call(G.noise_269, undefined, t213300, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_89380))) : (-8.0)));
}
// feedstore 113107
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89797 = c[0]; Value i_89798 = c[1]; Value T6_89799 = c[2]; 
Value P15_89800 = ({ const Value t214597[] = {K2_89797, T6_89799}; call(G.P04_3506, undefined, t214597, uint32_t(2)); }); const Value t214598 = T6_89799; needObject(t214598); Value mat5_89801 = get(t214598, NM(484), SITE(135082)); Value r4_89802 = get(t214598, NM(61), SITE(135083)); double k_89803 = Jmod(num(get(i_89798, NM(516), SITE(135084))), 3.0); Value wall6_89804 = ({ const Value t214599[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_89803)}; call(mat5_89801, undefined, t214599, uint32_t(1)); }); Value w_89805 = ({ const Value t214600[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_89801, undefined, t214600, uint32_t(1)); });
(void)({ const Value t214601 = P15_89800; ({ const Value t214602[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall6_89804}; invoke(t214601, NM(488), SITE(135085), t214602, uint32_t(5)); }); });
(void)({ const Value t214603 = P15_89800; ({ const Value t214604[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall6_89804}; invoke(t214603, NM(488), SITE(135086), t214604, uint32_t(5)); }); });
(void)({ const Value t214605 = P15_89800; ({ const Value t214606[] = {TX(13473), Value(0.0), Value(5.8), Value(1.5), w_89805}; invoke(t214605, NM(39), SITE(135087), t214606, uint32_t(5)); }); });
(void)({ const Value t214607 = P15_89800; ({ const Value t214608[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t214609[] = {G.TIN5_3504}; call(mat5_89801, undefined, t214609, uint32_t(1)); })}; invoke(t214607, NM(487), SITE(135088), t214608, uint32_t(2)); }); });
(void)({ const Value t214610 = P15_89800; ({ const Value t214611[] = {({ const Value t214612 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t214613[] = {Value(function(w14821, "", 1, {}, 2))}; invoke(t214612, NM(16), SITE(135089), t214613, uint32_t(1)); }); }), w_89805, Value(1.6)}; invoke(t214610, NM(210), SITE(135090), t214611, uint32_t(3)); }); });
for (Walk t214614(listed({Value((-11.0)), Value(4.4)})); t214614.next();) { Value x_89807 = t214614.now();
(void)({ const Value t214615 = P15_89800; ({ const Value t214616[] = {x_89807, Value(0.9), Value(5.0), Value(1.8), ({ const Value t214617[] = {K2_89797, ({ const Value t214618[] = {add(x_89807, Value(20.0))}; call(r4_89802, undefined, t214618, uint32_t(1)); })}; call(G.pane7_3195, undefined, t214617, uint32_t(2)); })}; invoke(t214615, NM(488), SITE(135091), t214616, uint32_t(5)); }); });
}
(void)({ const Value t214619 = P15_89800; ({ const Value t214620[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t214621[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_89801, undefined, t214621, uint32_t(1)); })}; invoke(t214619, NM(488), SITE(135092), t214620, uint32_t(5)); }); });
{ double e_89808 = 0.0;
for (; (e_89808 < 6.0); (e_89808 = (e_89808 + 1.0))) {
(void)({ const Value t214623 = P15_89800; ({ const Value t214624[] = {Value((14.6 + (Jmod(e_89808, 3.0) * 1.5))), Value((double(i32((e_89808 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t214625[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89801, undefined, t214625, uint32_t(1)); })}; invoke(t214623, NM(488), SITE(135093), t214624, uint32_t(5)); }); });
} }
{ double e_89809 = 0.0;
for (; (e_89809 < 4.0); (e_89809 = (e_89809 + 1.0))) {
(void)({ const Value t214627 = P15_89800; ({ const Value t214628[] = {Value(((-6.0) + (e_89809 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_89809) & i32(1.0))))), ({ const Value t214629[] = {(truthy(double(i32(e_89809) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_89801, undefined, t214629, uint32_t(1)); })}; invoke(t214627, NM(488), SITE(135094), t214628, uint32_t(5)); }); });
} }
(void)({ const Value t214630 = K2_89797; ({ const Value t214631[] = {TX(1434), get(i_89798, NM(103), SITE(135095)), get(i_89798, NM(522), SITE(135096)), made(SHAPE(2132), {({ const Value t214632 = P15_89800; ({ const Value t214633[] = {Value(7.8)}; invoke(t214632, NM(485), SITE(135097), t214633, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(11993), TX(13474), Value(0.8)})}; invoke(t214630, NM(1161), SITE(135098), t214631, uint32_t(4)); }); });
(void)({ const Value t214634[] = {K2_89797, made(SHAPE(521), {TX(1737), Value((num(get(i_89798, NM(103), SITE(135099))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t214635 = G.COATS5_3448; element(t214635, Jmod(num(get(i_89798, NM(516), SITE(135100))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_89798, NM(522), SITE(135101))) - 2.0)), Value(function(w14822, "", 1, {K2_89797, i_89798}, 2))}; call(G.park_3447, undefined, t214634, uint32_t(4)); });
if (truthy(({ const Value t214636[] = {K2_89797}; call(G.day13_3511, undefined, t214636, uint32_t(1)); }))) {
(void)({ const Value t214637 = K2_89797; ({ const Value t214638[] = {add(get(i_89798, NM(103), SITE(135102)), Value(13.6)), Value((num(get(i_89798, NM(522), SITE(135103))) - 1.6)), ({ Obj* t214639 = object(3); copyInto(t214639, ({ const Value t214640 = K2_89797; ({ const Value t214641[] = {get(i_89798, NM(516), SITE(135104))}; invoke(t214640, NM(578), SITE(135105), t214641, uint32_t(1)); }); })); t214639->put(NM(361), TX(1079)); t214639->put(NM(370), Value(1.0)); Value{t214639}; })}; invoke(t214637, NM(579), SITE(135106), t214638, uint32_t(3)); }); });
}
(void)({ const Value t214642[] = {K2_89797, P15_89800, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM19_3499, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t214642, uint32_t(6)); });
return undefined;
}
// function 113488
Value w14859(const Call& c) { (void)c;     Value __90091 = c[0]; Value e_90092 = c[1]; 
return listed({Value(((-46.0) + (num(e_90092) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_90092) * 2.0)))))});
}
// isCity 114134
Value w14930(const Call& c) { (void)c;     Value K2_90524 = c[0]; Value X_90525 = c[1]; 
return Value(equal(get(({ const Value t216841 = get(K2_90524, NM(515), SITE(136291)); ({ const Value t216842[] = {X_90525, Value(12.0)}; invoke(t216841, NM(81), SITE(136292), t216842, uint32_t(2)); }); }), NM(623), SITE(136293)), TX(488)));
}
// palms 114438
Value w14971(const Call& c) { (void)c;     Value r4_90674 = c[0]; 
return (less(r4_90674, Value(0.5), 0) ? listed({TX(2240), Value(7.0), Value(13.0)}) : (less(r4_90674, Value(0.72), 0) ? listed({TX(2248), Value(5.0), Value(10.0)}) : (less(r4_90674, Value(0.84), 0) ? listed({TX(2241), Value(11.0), Value(17.0)}) : (less(r4_90674, Value(0.94), 0) ? listed({TX(2284), Value(1.6), Value(3.4)}) : listed({TX(13512), Value(0.9), Value(1.8)})))));
}
// species 114575
Value w14976(const Call& c) { (void)c;     Value r4_90678 = c[0]; 
return (less(r4_90678, Value(0.36), 0) ? listed({TX(2240), Value(6.0), Value(11.0)}) : (less(r4_90678, Value(0.7), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90678, Value(0.86), 0) ? listed({TX(2284), Value(2.0), Value(4.0)}) : listed({TX(2248), Value(5.0), Value(8.0)}))));
}
// glass 115649
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90816 = c[0]; const Value t217334 = c[1]; needObject(t217334); Value put7_90817 = get(t217334, NM(691), SITE(136653)); Value r4_90818 = get(t217334, NM(61), SITE(136654)); Value name_90819 = get(t217334, NM(91), SITE(136655)); Value fuel2_90820 = get(t217334, NM(685), SITE(136656)); Value seed2_90821 = get(t217334, NM(516), SITE(136657)); 
double R6_90822 = ({ Value t217338 = ({ const Value t217335[] = {Value((((num(get(c2_90816, NM(207), SITE(136658))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_264, undefined, t217335, uint32_t(3)); }); (num(t217338) * num(({ const Value t217336[] = {Value(0.7), Value(1.0), ({ const Value t217337[] = {seed2_90821, Value(7010.0), get(c2_90816, NM(80), SITE(136659))}; call(G.hash_268, undefined, t217337, uint32_t(3)); })}; call(G.mix3_265, undefined, t217336, uint32_t(3)); }))); }); double zc_90823 = (0.3 * R6_90822); double half6_90824 = std::sqrt(((R6_90822 * R6_90822) - Jpow((zc_90823 - 31.0), 2.0))); double cx_90825 = (num(get(c2_90816, NM(207), SITE(136660))) / 2.0);
(void)({ const Value t217339[] = {TX(486), Value(((cx_90825 - half6_90824) + 98.0)), made(SHAPE(2142), {TX(2), Value((num(add(add(get(c2_90816, NM(461), SITE(136661)), Value(cx_90825)), Value(half6_90824))) - 98.0)), Value(true)})}; call(put7_90817, undefined, t217339, uint32_t(3)); });
Value d_90826 = ({ const Value t217340[] = {TX(778), Value((cx_90825 - half6_90824)), made(SHAPE(2143), {Value((2.0 * half6_90824)), add(add(get(c2_90816, NM(461), SITE(136662)), Value(cx_90825)), Value(half6_90824)), add(get(c2_90816, NM(461), SITE(136663)), Value(cx_90825)), Value(zc_90823), Value(R6_90822), Value((0.36 * R6_90822)), Value(half6_90824), call(name_90819, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t217341[] = {seed2_90821, Value(7003.0), get(c2_90816, NM(80), SITE(136664))}; call(G.hash_268, undefined, t217341, uint32_t(3)); })))))})}; call(put7_90817, undefined, t217340, uint32_t(3)); });
(void)({ Value t217345 = ({ const Value t217342 = get(c2_90816, NM(637), SITE(136666)); ({ const Value t217343[] = {Value(function(w15048, "", 1, {}, 2))}; invoke(t217342, NM(208), SITE(136667), t217343, uint32_t(1)); }); }); ({ const Value t217344 = get(d_90826, NM(91), SITE(136665)); set(t217345, NM(91), t217344, SITE(136668)); t217344; }); });
(void)({ const Value t217346 = d_90826; set(c2_90816, NM(1070), t217346, SITE(136669)); t217346; });
(void)({ const Value t217347 = f3391(d_90826, TX(273)); set(d_90826, NM(2939), t217347, SITE(136670)); t217347; });
for (Walk t217348(listed({listed({Value(0.0), Value(((cx_90825 - half6_90824) - 1250.0))}), listed({Value(1.0), Value(((cx_90825 + half6_90824) + 1250.0))})})); t217348.next();) { const Value t217349 = listOf(t217348.now()); Value i_90828 = element(t217349, 0.0); Value x_90829 = element(t217349, 1.0);
if ((less(x_90829, Value(120.0), 1) && less(x_90829, Value((num(get(c2_90816, NM(207), SITE(136671))) - 60.0)), 0))) {
{
Value what_90830 = (truthy(i_90828) ? ({ Value t217351 = listed({TX(13561), TX(13562), TX(12617)}); element(t217351, double(i32((num(({ const Value t217350[] = {seed2_90821, Value(7015.0), get(c2_90816, NM(80), SITE(136672))}; call(G.hash_268, undefined, t217350, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(13563));
(void)({ const Value t217352[] = {TX(587), x_90829, made(SHAPE(94), {what_90830, Value((truthy(i_90828) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t217353[] = {seed2_90821, Value(7014.0), get(c2_90816, NM(80), SITE(136673))}; call(G.hash_268, undefined, t217353, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t217354[] = {seed2_90821, add(Value(7016.0), i_90828), get(c2_90816, NM(80), SITE(136674))}; call(G.hash_268, undefined, t217354, uint32_t(3)); }))))), TX(2)})}; call(put7_90817, undefined, t217352, uint32_t(3)); });
}
}
}
(void)({ const Value t217355[] = {Value((cx_90825 + ({ double t217357 = ((less(call(r4_90818, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_90824); (t217357 * num(({ const Value t217356[] = {Value(0.34), Value(0.55), call(r4_90818, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t217356, uint32_t(3)); }))); }))), TX(273)}; call(fuel2_90820, undefined, t217355, uint32_t(2)); });
return d_90826;
}
// green 115861
Value w15080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90978 = c[0]; Value y_90979 = c[1]; Value w_90980 = c[2]; Value h4_90981 = c[3]; Value sd_90982 = c[4]; Value t217606 = c[5]; if (t217606.undef()) t217606 = Value(1.0); Value dense_90983 = t217606; 
const Value t217607 = self; needObject(t217607); Value c2_90984 = get(t217607, NM(186), SITE(136844)); double n3_90985 = Jmax(2.0, Jround((((num(w_90980) / Jmax(num(h4_90981), 0.8)) * 1.5) * num(dense_90983))));
{ double e_90986 = 0.0;
for (; (e_90986 < 2.0); (e_90986 = (e_90986 + 1.0))) {
{
(void)({ const Value t217609 = c2_90984; invoke(t217609, NM(119), SITE(136845), nullptr, uint32_t(0)); });
{ double i_90987 = 0.0;
for (; (i_90987 < n3_90985); (i_90987 = (i_90987 + 1.0))) {
{
double r4_90988 = (num(h4_90981) * (0.42 + (0.3 * num(({ const Value t217611[] = {sd_90982, Value(i_90987), Value(e_90986)}; call(G.hash_268, undefined, t217611, uint32_t(3)); }))))); Value X_90989 = add(x_90978, Value(((({ double t217613 = (i_90987 + 0.2); (t217613 + (0.6 * num(({ const Value t217612[] = {sd_90982, Value(i_90987), Value((e_90986 + 3.0))}; call(G.hash_268, undefined, t217612, uint32_t(3)); })))); }) * num(w_90980)) / n3_90985))); Value Y_90990 = ({ Value t217617 = add(y_90979, Value((r4_90988 * 0.6))); add(t217617, Value(({ double t217616 = ({ double t217615 = (num(h4_90981) * 0.3); (t217615 * num(({ const Value t217614[] = {sd_90982, Value(i_90987), Value((e_90986 + 5.0))}; call(G.hash_268, undefined, t217614, uint32_t(3)); }))); }); (t217616 * (truthy(e_90986) ? 1.0 : 0.4)); }))); });
(void)({ const Value t217618 = c2_90984; ({ const Value t217619[] = {add(X_90989, Value(r4_90988)), Y_90990}; invoke(t217618, NM(326), SITE(136846), t217619, uint32_t(2)); }); });
(void)({ const Value t217620 = c2_90984; ({ const Value t217621[] = {X_90989, Y_90990, Value(r4_90988), Value(0.0), Value(G.TAU47_3642)}; invoke(t217620, NM(275), SITE(136847), t217621, uint32_t(5)); }); });
}
} }
(void)({ const Value t217625 = ({ const Value t217622 = self; ({ const Value t217623[] = {({ Value t217624 = G.LEAFS_3652; element(t217624, double(i32(num(add(sd_90982, Value(e_90986)))) & i32(3.0))); })}; invoke(t217622, NM(780), SITE(136848), t217623, uint32_t(1)); }); }); set(c2_90984, NM(27), t217625, SITE(136849)); t217625; });
(void)({ const Value t217626 = c2_90984; invoke(t217626, NM(204), SITE(136850), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// step2 115894
Value w15084(const Call& c) { (void)c;     Value q2_90999 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_90999)) / std::log(1.22)) - 0.02))));
}
// r4 116031
Value f15099(double i_91067, Value sd_91062) { Globals& G = *now_; 
return ({ const Value t217782[] = {sd_91062, Value(5.0), Value(i_91067)}; call(G.hash_268, undefined, t217782, uint32_t(3)); });
}
// bed 116473
Value w15149(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91386 = c[0]; Value w_91387 = c[1]; Value h4_91388 = c[2]; Value sd_91389 = c[3]; 
(void)({ const Value t218413 = B14_91386; ({ const Value t218414[] = {Value(((-num(w_91387)) / 2.0)), Value(0.0), w_91387, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t218413, NM(488), SITE(137166), t218414, uint32_t(5)); }); });
{ double i_91390 = 0.0;
for (; ({ double t218416 = i_91390; (t218416 < ((num(w_91387) / 0.5) - 0.5)); }); (i_91390 = (i_91390 + 1.0))) {
{
double x_91391 = ({ double t218417 = (((-num(w_91387)) / 2.0) + 0.3); (t218417 + (i_91390 * 0.5)); }); double k_91392 = Jmod(num(sd_91389), 4.0);
if ((k_91392 == 0.0)) {
{
(void)({ const Value t218418 = B14_91386; ({ const Value t218419[] = {Value(x_91391), Value(0.44), Value(0.2), element(G.LEAFS_3652, 1.0)}; invoke(t218418, NM(349), SITE(137167), t218419, uint32_t(4)); }); });
(void)({ const Value t218420 = B14_91386; ({ const Value t218421[] = {Value(x_91391), Value(0.5), Value(0.12), element(G.LEAFS_3652, 3.0)}; invoke(t218420, NM(349), SITE(137168), t218421, uint32_t(4)); }); });
}
} else {
if ((k_91392 == 1.0)) {
{
(void)({ const Value t218422 = B14_91386; ({ const Value t218423[] = {listed({listed({Value(x_91391), Value(0.3)}), listed({Value(x_91391), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t218422, NM(49), SITE(137169), t218423, uint32_t(3)); }); });
(void)({ const Value t218424 = B14_91386; ({ const Value t218425[] = {Value((x_91391 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_91389, Value(i_91390)), Value(1.0)}; invoke(t218424, NM(97), SITE(137170), t218425, uint32_t(6)); }); });
(void)({ const Value t218426 = B14_91386; ({ const Value t218427[] = {Value((x_91391 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t218426, NM(349), SITE(137171), t218427, uint32_t(4)); }); });
(void)({ const Value t218428 = B14_91386; ({ const Value t218429[] = {Value((x_91391 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t218428, NM(349), SITE(137172), t218429, uint32_t(4)); }); });
}
} else {
if ((k_91392 == 2.0)) {
{
(void)({ const Value t218430 = B14_91386; ({ const Value t218431[] = {listed({listed({Value(x_91391), Value(0.3)}), listed({Value((x_91391 - 0.12)), Value(0.75)})}), element(G.LEAFS_3652, 3.0), Value(0.06)}; invoke(t218430, NM(49), SITE(137173), t218431, uint32_t(3)); }); });
(void)({ const Value t218432 = B14_91386; ({ const Value t218433[] = {listed({listed({Value(x_91391), Value(0.3)}), listed({Value((x_91391 + 0.12)), Value(0.8)})}), element(G.LEAFS_3652, 3.0), Value(0.06)}; invoke(t218432, NM(49), SITE(137174), t218433, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t218434 = B14_91386; ({ const Value t218435[] = {Value(x_91391), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t218434, NM(349), SITE(137175), t218435, uint32_t(4)); }); });
(void)({ const Value t218436 = B14_91386; ({ const Value t218437[] = {Value((x_91391 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_3652, 0.0)}; invoke(t218436, NM(349), SITE(137176), t218437, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// goal 116542
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91417 = c[0]; Value w_91418 = c[1]; 
(void)({ const Value t218511 = B14_91417; ({ const Value t218512[] = {listed({listed({Value(((-num(w_91418)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91418)) / 2.0)), Value(2.44)}), listed({Value((num(w_91418) / 2.0)), Value(2.44)}), listed({Value((num(w_91418) / 2.0)), Value(0.0)})}), G.WHITE19_3666, Value(0.12)}; invoke(t218511, NM(49), SITE(137205), t218512, uint32_t(3)); }); });
{ double x_91419 = ((-num(w_91418)) / 2.0);
for (; ({ double t218514 = x_91419; (t218514 <= (num(w_91418) / 2.0)); }); (void)(x_91419 = (x_91419 + 0.3))) {
(void)({ const Value t218515 = B14_91417; ({ const Value t218516[] = {listed({listed({Value(x_91419), Value(0.0)}), listed({Value(x_91419), Value(2.44)})}), G.WHITE19_3666, Value(0.02), Value(0.5)}; invoke(t218515, NM(49), SITE(137206), t218516, uint32_t(4)); }); });
} }
{ double y_91420 = 0.3;
for (; (y_91420 < 2.4); (void)(y_91420 = (y_91420 + 0.3))) {
(void)({ const Value t218518 = B14_91417; ({ const Value t218519[] = {listed({listed({Value(((-num(w_91418)) / 2.0)), Value(y_91420)}), listed({Value((num(w_91418) / 2.0)), Value(y_91420)})}), G.WHITE19_3666, Value(0.02), Value(0.5)}; invoke(t218518, NM(49), SITE(137207), t218519, uint32_t(4)); }); });
} }
return undefined;
}
// yoga 116867
Value w15199(const Call& c) { (void)c;     Value E2_91599 = c[0]; 
if (less(get(E2_91599, NM(1141), SITE(137515)), Value(0.3), 0)) {
return undefined;
}
Value p_91600 = ({ Value t218982 = listed({TX(1492), TX(699), TX(12886), TX(13604)}); element(t218982, std::floor(double(i32(num(({ double t218981 = (num(get(E2_91599, NM(174), SITE(137516))) / 9.0); add(Value(t218981), get(E2_91599, NM(532), SITE(137517))); }))) & i32(3.0)))); });
{ double k_91601 = 0.0;
for (; (k_91601 < 5.0); (k_91601 = (k_91601 + 1.0))) {
{
(void)({ const Value t218984 = get(E2_91599, NM(887), SITE(137518)); ({ const Value t218985[] = {Value(((-3.6) + (k_91601 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t218986 = E2_91599; ({ const Value t218987[] = {({ Value t218988 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t218988, Jmod(k_91601, 3.0)); })}; invoke(t218986, NM(178), SITE(137519), t218987, uint32_t(1)); }); }), Value(false)}; invoke(t218984, NM(488), SITE(137520), t218985, uint32_t(6)); }); });
(void)({ const Value t218989 = E2_91599; ({ const Value t218990[] = {Value((1.0 + k_91601)), Value(((-3.0) + (k_91601 * 1.8))), made(SHAPE(2168), {p_91600, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218989, NM(425), SITE(137521), t218990, uint32_t(3)); }); });
}
} }
return undefined;
}
// spot3 117862
Value w15268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91780 = c[0]; Value Q6_91781 = c[1]; Value U2_91782 = c[2]; Value X_91783 = c[3]; Value z_91784 = c[4]; 
double m3_91785 = ({ Value t219319 = get(K2_91780, NM(116), SITE(137767)); (num(t219319) / num(add(z_91784, get(K2_91780, NM(517), SITE(137768))))); });
return listed({({ const Value t219320[] = {K2_91780, ({ const Value t219321 = K2_91780; ({ const Value t219322[] = {X_91783, z_91784}; invoke(t219321, NM(523), SITE(137769), t219322, uint32_t(2)); }); }), ({ const Value t219323 = K2_91780; ({ const Value t219324[] = {add(({ const Value t219325 = Q6_91781; ({ const Value t219326[] = {X_91783}; invoke(t219325, NM(611), SITE(137770), t219326, uint32_t(1)); }); }), Value(0.3)), z_91784}; invoke(t219323, NM(524), SITE(137771), t219324, uint32_t(2)); }); }), Value(m3_91785), ({ const Value t219327 = K2_91780; ({ const Value t219328[] = {get(K2_91780, NM(49), SITE(137772)), Value(0.7)}; invoke(t219327, NM(479), SITE(137773), t219328, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t219320, uint32_t(5)); }), Value(m3_91785), Value(function(w15269, "", 1, {K2_91780, U2_91782}, 2))});
}
// racks 119358
Value w15315(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91932 = c[0]; Value w_91933 = c[1]; Value h4_91934 = c[2]; Value sd_91935 = c[3]; 
(void)({ const Value t219643[] = {B14_91932, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3785, undefined, t219643, uint32_t(3)); });
(void)({ const Value t219644 = B14_91932; ({ const Value t219645[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219644, NM(488), SITE(137947), t219645, uint32_t(5)); }); });
(void)({ const Value t219646 = B14_91932; ({ const Value t219647[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219646, NM(488), SITE(137948), t219647, uint32_t(5)); }); });
(void)({ const Value t219648 = B14_91932; ({ const Value t219649[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t219648, NM(49), SITE(137949), t219649, uint32_t(3)); }); });
Value C7_91936 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_91937 = 0.0;
for (; (i_91937 < 9.0); (i_91937 = (i_91937 + 1.0))) {
{
if (less(({ const Value t219651[] = {sd_91935, Value(7.0), Value(i_91937)}; call(G.hash_268, undefined, t219651, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_91938 = ((-4.7) + (i_91937 * 1.16)); Value q2_91939 = element(C7_91936, Jmod(num(add(sd_91935, Value((i_91937 * 3.0)))), 7.0)); double k_91940 = (less(({ const Value t219652[] = {sd_91935, Value(9.0), Value(i_91937)}; call(G.hash_268, undefined, t219652, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t219653 = B14_91932; ({ const Value t219654[] = {listed({listed({Value(x_91938), Value(3.5)}), listed({Value(x_91938), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t219653, NM(49), SITE(137950), t219654, uint32_t(3)); }); });
(void)({ const Value t219655 = B14_91932; ({ const Value t219656[] = {listed({listed({Value((x_91938 - (0.3 * k_91940))), Value(3.3)}), listed({Value((x_91938 - (0.4 * k_91940))), Value((3.3 - (0.8 * k_91940)))}), listed({Value((x_91938 - (0.24 * k_91940))), Value((3.3 - (0.8 * k_91940)))}), listed({Value((x_91938 - (0.2 * k_91940))), Value((3.3 - (0.7 * k_91940)))}), listed({Value((x_91938 - (0.2 * k_91940))), Value((3.3 - (1.9 * k_91940)))}), listed({Value((x_91938 - 0.02)), Value((3.3 - (1.9 * k_91940)))}), listed({Value(x_91938), Value((3.3 - (1.1 * k_91940)))}), listed({Value((x_91938 + 0.02)), Value((3.3 - (1.9 * k_91940)))}), listed({Value((x_91938 + (0.2 * k_91940))), Value((3.3 - (1.9 * k_91940)))}), listed({Value((x_91938 + (0.2 * k_91940))), Value((3.3 - (0.7 * k_91940)))}), listed({Value((x_91938 + (0.24 * k_91940))), Value((3.3 - (0.8 * k_91940)))}), listed({Value((x_91938 + (0.4 * k_91940))), Value((3.3 - (0.8 * k_91940)))}), listed({Value((x_91938 + (0.3 * k_91940))), Value(3.3)})}), q2_91939, Value(0.3)}; invoke(t219655, NM(487), SITE(137951), t219656, uint32_t(3)); }); });
(void)({ const Value t219657 = B14_91932; ({ const Value t219658[] = {Value(x_91938), Value(1.3), Value(0.19), (truthy(get(B14_91932, NM(126), SITE(137952))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t219657, NM(349), SITE(137953), t219658, uint32_t(5)); }); });
(void)({ const Value t219659 = B14_91932; ({ const Value t219660[] = {Value((x_91938 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t219659, NM(488), SITE(137954), t219660, uint32_t(5)); }); });
(void)({ const Value t219661 = B14_91932; ({ const Value t219662[] = {Value((x_91938 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t219661, NM(488), SITE(137955), t219662, uint32_t(5)); }); });
}
} }
(void)({ const Value t219663 = B14_91932; ({ const Value t219664[] = {(less(sd_91935, Value(15.0), 1) ? TX(13631) : (less(sd_91935, Value(7.0), 1) ? TX(13632) : TX(13633))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219663, NM(39), SITE(137956), t219664, uint32_t(5)); }); });
(void)({ const Value t219665 = B14_91932; ({ const Value t219666[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_91935, Value(0.8)}; invoke(t219665, NM(97), SITE(137957), t219666, uint32_t(6)); }); });
(void)({ const Value t219667[] = {B14_91932, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3784, undefined, t219667, uint32_t(2)); });
return undefined;
}
// oldcar 121677
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92899 = c[0]; Value q2_92900 = c[1]; 
const Value t222322 = K2_92899; needObject(t222322); Value c2_92901 = get(t222322, NM(186), SITE(139546)); Value y_92902 = ({ const Value t222323 = K2_92899; ({ const Value t222324[] = {({ const Value t222325 = get(K2_92899, NM(515), SITE(139547)); ({ const Value t222326[] = {get(q2_92900, NM(103), SITE(139548))}; invoke(t222325, NM(42), SITE(139549), t222326, uint32_t(1)); }); }), get(q2_92900, NM(522), SITE(139550))}; invoke(t222323, NM(524), SITE(139551), t222324, uint32_t(2)); }); }); double m3_92903 = ({ Value t222328 = get(K2_92899, NM(116), SITE(139552)); (num(t222328) / num(({ Value t222327 = get(q2_92900, NM(522), SITE(139553)); add(t222327, get(K2_92899, NM(517), SITE(139554))); }))); });
(void)({ const Value t222329 = c2_92901; invoke(t222329, NM(35), SITE(139555), nullptr, uint32_t(0)); });
(void)({ const Value t222330 = c2_92901; invoke(t222330, NM(119), SITE(139556), nullptr, uint32_t(0)); });
(void)({ const Value t222331 = c2_92901; ({ const Value t222332[] = {Value((num(({ const Value t222333 = K2_92899; ({ const Value t222334[] = {get(q2_92900, NM(103), SITE(139557)), get(q2_92900, NM(522), SITE(139558))}; invoke(t222333, NM(523), SITE(139559), t222334, uint32_t(2)); }); })) - (2.0 * m3_92903))), Value((num(y_92902) - (3.0 * m3_92903))), Value((4.0 * m3_92903)), Value((2.45 * m3_92903))}; invoke(t222331, NM(120), SITE(139560), t222332, uint32_t(4)); }); });
(void)({ const Value t222335 = c2_92901; invoke(t222335, NM(121), SITE(139561), nullptr, uint32_t(0)); });
(void)({ const Value t222336[] = {K2_92899, Value((num(get(q2_92900, NM(103), SITE(139562))) - 0.3)), Value((num(get(q2_92900, NM(522), SITE(139563))) - 0.3)), made(SHAPE(2206), {Value(1.0), TX(1323), Value((-0.08))})}; call(G.who_3870, undefined, t222336, uint32_t(4)); });
(void)({ const Value t222337 = c2_92901; invoke(t222337, NM(40), SITE(139564), nullptr, uint32_t(0)); });
(void)({ const Value t222338 = K2_92899; ({ const Value t222339[] = {made(SHAPE(563), {TX(265), get(q2_92900, NM(532), SITE(139565)), get(q2_92900, NM(103), SITE(139566)), Value(1.0), Value(0.0), Value(4.4), TX(12589), Value(0.0), Value(1.0), Value(true)}), get(q2_92900, NM(522), SITE(139567)), Value(function(w15476, "", 1, {K2_92899}, 2))}; invoke(t222338, NM(1604), SITE(139568), t222339, uint32_t(3)); }); });
return undefined;
}
// function 124245
Value w15651(const Call& c) { (void)c;   const double a2_93737 = num(c.fn->held_()[0]); const double W9_93735 = num(c.fn->held_()[1]); const Value b_93727 = c.fn->held_()[2]; const Value h4_93728 = c.fn->held_()[3];  Value __93739 = c[0]; Value i_93740 = c[1]; 
return listed({listed({Value(((a2_93737 + 0.2) + ((num(i_93740) * (W9_93735 - 0.4)) / 4.0))), add(b_93727, Value((num(h4_93728) * 0.36)))}), listed({Value(((a2_93737 + 0.2) + ((num(i_93740) * (W9_93735 - 0.4)) / 4.0))), add(b_93727, Value((num(h4_93728) * 0.7)))})});
}
// bath2 124863
Value w15671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93872 = c[0]; Value i_93873 = c[1]; Value T6_93874 = c[2]; 
return ({ Value t223921 = ({ const Value t223920[] = {K2_93872, T6_93874}; call(G.at10_4034, undefined, t223920, uint32_t(2)); }); f3960(K2_93872, t223921, 0.0, 12.0, get(i_93873, NM(516), SITE(140265))); });
}
// walkers3 126397
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94631 = c[0]; Value q2_94632 = c[1]; Value T6_94633 = c[2]; Value n3_94634 = c[3]; Value reach9_94635 = c[4]; Value v_94636 = c[5]; Value f3_94637 = c[6]; 
double dir_94638 = (less(({ const Value t226113 = T6_94633; ({ const Value t226114[] = {Value(1.0)}; invoke(t226113, NM(61), SITE(141416), t226114, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226118 = listOf(({ const Value t226115[] = {get(K2_94631, NM(507), SITE(141417)), v_94636, reach9_94635, Value((num(({ const Value t226116 = T6_94633; ({ const Value t226117[] = {Value(2.0)}; invoke(t226116, NM(61), SITE(141418), t226117, uint32_t(1)); }); })) * num(reach9_94635))), Value(4.0)}; call(G.way_3977, undefined, t226115, uint32_t(5)); })); Value u_94639 = element(t226118, 0.0); Value a2_94640 = element(t226118, 1.0); Value c2_94641 = get(K2_94631, NM(186), SITE(141419)); Value g_94642 = get(c2_94641, NM(30), SITE(141420));
if (less(a2_94640, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t226119 = (num(g_94642) * num(a2_94640)); set(c2_94641, NM(30), Value(t226119), SITE(141421)); t226119; });
{ double j_94643 = (num(n3_94634) - 1.0);
for (; (j_94643 >= 0.0); (j_94643 = (j_94643 - 1.0))) {
(void)({ const Value t226121[] = {({ Value t226122 = get(q2_94632, NM(103), SITE(141422)); add(t226122, Value((dir_94638 * (num(u_94639) - (j_94643 * 1.15))))); }), Value(j_94643), Value(dir_94638), Value((num(u_94639) - (j_94643 * 1.15)))}; call(f3_94637, undefined, t226121, uint32_t(4)); });
} }
(void)({ const Value t226123 = g_94642; set(c2_94641, NM(30), t226123, SITE(141423)); t226123; });
return undefined;
}
// one11 126798
Value f15819(Value X_94933, Value d_94934, Value u_94935, Value K2_94928, Value q2_94929, bool still13_94931, Value T6_94930) { Globals& G = *now_; 
(void)({ Value t226991 = get(q2_94929, NM(522), SITE(141904)); Value t226992 = get(q2_94929, NM(532), SITE(141905)); f4031(K2_94928, X_94933, t226991, t226992, made(SHAPE(2225), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_94934, (still13_94931 ? ({ 0.0; undefined; }) : ({ const Value t226990[] = {u_94935}; call(G.step3_4078, undefined, t226990, uint32_t(1)); })), made(SHAPE(247), {Value(2.0), TX(13758), TX(1392)})})); });
Value P15_94936 = ({ const Value t226993[] = {K2_94928, ({ const Value t226994 = K2_94928; ({ const Value t226995[] = {X_94933, get(q2_94929, NM(522), SITE(141906))}; invoke(t226994, NM(523), SITE(141907), t226995, uint32_t(2)); }); }), ({ const Value t226996 = K2_94928; ({ const Value t226997[] = {({ const Value t226998 = get(K2_94928, NM(515), SITE(141908)); ({ const Value t226999[] = {X_94933}; invoke(t226998, NM(42), SITE(141909), t226999, uint32_t(1)); }); }), get(q2_94929, NM(522), SITE(141910))}; invoke(t226996, NM(524), SITE(141911), t226997, uint32_t(2)); }); }), get(T6_94930, NM(302), SITE(141912)), get(T6_94930, NM(190), SITE(141913)), d_94934}; call(G.pen6_3917, undefined, t226993, uint32_t(6)); });
(void)({ const Value t227000 = P15_94936; ({ const Value t227001[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t227003 = ({ const Value t227002[] = {K2_94928}; call(G.near6_3193, undefined, t227002, uint32_t(1)); }); ({ const Value t227004[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t227003, undefined, t227004, uint32_t(1)); }); })}; invoke(t227000, NM(487), SITE(141914), t227001, uint32_t(2)); }); });
if (still13_94931) {
(void)({ const Value t227005 = P15_94936; ({ const Value t227006[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t227008 = ({ const Value t227007[] = {K2_94928}; call(G.near6_3193, undefined, t227007, uint32_t(1)); }); ({ const Value t227009[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t227008, undefined, t227009, uint32_t(1)); }); }), Value(false)}; invoke(t227005, NM(349), SITE(141915), t227006, uint32_t(5)); }); });
}
return undefined;
}
Value w15819(const Call& c) { (void)c; const Value K2_94928 = c.fn->held_()[0]; const Value q2_94929 = c.fn->held_()[1]; const bool still13_94931 = truthy(c.fn->held_()[2]); const Value T6_94930 = c.fn->held_()[3]; return Value(f15819(c[0], c[1], c[2], K2_94928, q2_94929, still13_94931, T6_94930)); }
// cherrypicnic 127111
Value w15856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95161 = c[0]; Value q2_95162 = c[1]; Value T6_95163 = c[2]; 
Value P15_95164 = ({ const Value t227735[] = {K2_95161, T6_95163}; call(G.at11_4073, undefined, t227735, uint32_t(2)); }); Value f3_95165 = ({ const Value t227736[] = {K2_95161}; call(G.near6_3193, undefined, t227736, uint32_t(1)); });
(void)({ const Value t227737[] = {K2_95161, P15_95164, Value((-1.4)), Value(7.0), TX(1822), ({ const Value t227738[] = {get(q2_95162, NM(532), SITE(142366)), Value(6.0)}; call(G.mod2_3980, undefined, t227738, uint32_t(2)); })}; call(G.grow2_3967, undefined, t227737, uint32_t(6)); });
(void)({ const Value t227739[] = {K2_95161, P15_95164, Value(4.6), Value(6.0), TX(1822), ({ const Value t227740[] = {add(get(q2_95162, NM(532), SITE(142367)), Value(1.0)), Value(6.0)}; call(G.mod2_3980, undefined, t227740, uint32_t(2)); })}; call(G.grow2_3967, undefined, t227739, uint32_t(6)); });
(void)({ const Value t227741 = P15_95164; ({ const Value t227742[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t227743[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_95165, undefined, t227743, uint32_t(1)); })}; invoke(t227741, NM(487), SITE(142368), t227742, uint32_t(2)); }); });
{ double e_95166 = 0.0;
for (; (e_95166 < 5.0); (e_95166 = (e_95166 + 1.0))) {
(void)({ const Value t227745[] = {K2_95161, Value(({ double t227746 = (num(get(q2_95162, NM(103), SITE(142369))) - 2.5); (t227746 + (e_95166 * 1.25)); })), Value((num(get(q2_95162, NM(522), SITE(142370))) - 0.25)), ({ Obj* t227747 = object(3); copyInto(t227747, ({ const Value t227748 = K2_95161; ({ const Value t227749[] = {({ Value t227750 = get(q2_95162, NM(532), SITE(142371)); add(t227750, Value((e_95166 * 13.0))); })}; invoke(t227748, NM(578), SITE(142372), t227749, uint32_t(1)); }); })); t227747->put(NM(361), ({ Value t227753 = listed({TX(1082), TX(13604), TX(13604), TX(1082), TX(13604)}); element(t227753, ({ const Value t227751[] = {({ double t227752 = e_95166; add(Value(t227752), get(q2_95162, NM(532), SITE(142373))); }), Value(5.0)}; call(G.mod2_3980, undefined, t227751, uint32_t(2)); })); })); t227747->put(NM(370), Value((((e_95166 > 2.0) || (e_95166 == 1.0)) ? (-1.0) : 1.0))); Value{t227747}; })}; call(G.onFloor_4072, undefined, t227745, uint32_t(4)); });
} }
(void)({ const Value t227754 = P15_95164; ({ const Value t227755[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t227756[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_95165, undefined, t227756, uint32_t(1)); })}; invoke(t227754, NM(488), SITE(142374), t227755, uint32_t(5)); }); });
(void)({ const Value t227757 = P15_95164; ({ const Value t227758[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t227759[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_95165, undefined, t227759, uint32_t(1)); })}; invoke(t227757, NM(488), SITE(142375), t227758, uint32_t(5)); }); });
return undefined;
}
// stopsign 127426
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95409 = c[0]; Value q2_95410 = c[1]; Value T6_95411 = c[2]; 
Value P15_95412 = ({ const Value t228388[] = {K2_95409, T6_95411}; call(G.at11_4073, undefined, t228388, uint32_t(2)); }); Value f3_95413 = ({ const Value t228389[] = {K2_95409}; call(G.near6_3193, undefined, t228389, uint32_t(1)); });
(void)({ const Value t228390[] = {K2_95409, P15_95412, Value(0.0), Value(2.7)}; call(G.mast3_4082, undefined, t228390, uint32_t(4)); });
(void)({ const Value t228391 = P15_95412; ({ const Value t228392[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t228393[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_95413, undefined, t228393, uint32_t(1)); })}; invoke(t228391, NM(487), SITE(142704), t228392, uint32_t(2)); }); });
(void)({ const Value t228394 = P15_95412; ({ const Value t228395[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t228396[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95413, undefined, t228396, uint32_t(1)); }), Value(1.0)}; invoke(t228394, NM(210), SITE(142705), t228395, uint32_t(3)); }); });
(void)({ const Value t228397 = P15_95412; ({ const Value t228398[] = {TX(13813), Value(0.0), Value(2.62), Value(0.19), ({ const Value t228399[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95413, undefined, t228399, uint32_t(1)); })}; invoke(t228397, NM(39), SITE(142706), t228398, uint32_t(5)); }); });
if (less(({ const Value t228400 = T6_95411; ({ const Value t228401[] = {Value(1.0)}; invoke(t228400, NM(61), SITE(142707), t228401, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t228402[] = {K2_95409, P15_95412, Value(0.0), Value(1.5), Value(0.36), Value(function(w15895, "", 0, {P15_95412, f3_95413}, 2))}; call(G.diamond_4083, undefined, t228402, uint32_t(6)); });
}
return undefined;
}
// function 131648
Value w16189(const Call& c) { (void)c;     Value p_96770 = c[0]; Value q2_96771 = c[1]; 
return Value(({ double t230616 = ({ Value t230614 = element(q2_96771, 5.0); (num(t230614) * num(element(q2_96771, 7.0))); }); (t230616 - ({ Value t230615 = element(p_96770, 5.0); (num(t230615) * num(element(p_96770, 7.0))); })); }));
}
// line 131724
Value w16193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96786 = c[0]; 
Value l_96787 = ({ const Value t230638 = get(self, NM(302), SITE(144098)); ({ const Value t230639[] = {get(g_96786, NM(103), SITE(144099))}; invoke(t230638, NM(75), SITE(144100), t230639, uint32_t(1)); }); });
if (truthy(l_96787)) {
return l_96787;
}
Value F6_96788 = ({ Value t230640 = G.LINES2_4334; element(t230640, get(g_96786, NM(603), SITE(144101))); }); Value c2_96789 = get(self, NM(186), SITE(144102)); Value z_96790 = ({ const Value t230641 = self; ({ const Value t230642[] = {g_96786, F6_96788}; invoke(t230641, NM(3404), SITE(144103), t230642, uint32_t(2)); }); }); double lat2_96791 = (30.0 - num(z_96790)); double n3_96792 = std::ceil(({ Value t230643 = add(get(F6_96788, NM(295), SITE(144104)), Value(100.0)); (num(t230643) / G.GAP3_4335); })); Value G23_96793 = Value(array()); Value top3_96794 = Value(array()); Value S44_96795 = Value(array());
{ double e_96801 = (-n3_96792);
for (; (e_96801 <= n3_96792); (e_96801 = (e_96801 + 1.0))) {
{
Value X_96802 = ({ Value t230646 = get(g_96786, NM(103), SITE(144105)); add(t230646, Value(({ double t230645 = e_96801; (t230645 * G.GAP3_4335); }))); });
(void)({ const Value t230647 = G23_96793; ({ const Value t230648[] = {({ const Value t230649 = self; ({ const Value t230650[] = {X_96802, Value(lat2_96791)}; invoke(t230649, NM(611), SITE(144106), t230650, uint32_t(2)); }); })}; invoke(t230647, NM(2), SITE(144107), t230648, uint32_t(1)); }); });
if (truthy(({ const Value t230651 = lengthOf(S44_96795, SITE(144108)); !truthy(t230651) ? t230651 : Value(double(i32(e_96801) & i32(1.0))); }))) {
(void)({ const Value t230652 = S44_96795; ({ const Value t230653[] = {element(S44_96795, (num(lengthOf(S44_96795, SITE(144109))) - 1.0))}; invoke(t230652, NM(2), SITE(144110), t230653, uint32_t(1)); }); });
} else {
{
Value eye5_96803 = add(({ const Value t230654 = get(c2_96789, NM(4), SITE(144111)); ({ const Value t230655[] = {X_96802}; invoke(t230654, NM(42), SITE(144112), t230655, uint32_t(1)); }); }), Value(2.0));
double t_96804 = (-9.0);
for (Walk t230656(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t230656.next();) { Value u_96805 = t230656.now();
(void)(t_96804 = ({ double t230659 = t_96804; Jmax(t230659, ((num(({ const Value t230657 = self; ({ const Value t230658[] = {X_96802, Value((lat2_96791 * num(u_96805)))}; invoke(t230657, NM(611), SITE(144113), t230658, uint32_t(2)); }); })) - num(eye5_96803)) / num(u_96805))); }));
}
(void)({ const Value t230660 = S44_96795; ({ const Value t230661[] = {add(add(eye5_96803, Value(t_96804)), Value(1.0))}; invoke(t230660, NM(2), SITE(144114), t230661, uint32_t(1)); }); });
}
}
}
} }
Value N8_96796 = lengthOf(G23_96793, SITE(144115)); double d_96797 = ({ Value t230662 = get(F6_96788, NM(3405), SITE(144116)); (num(t230662) * G.GAP3_4335); }); double most2_96799 = (truthy(get(F6_96788, NM(258), SITE(144117))) ? 14.0 : 17.0);
{ double i_96810 = 0.0;
for (; less(Value(i_96810), N8_96796, 0); (i_96810 = (i_96810 + 1.0))) {
(void)({ const Value t230664 = top3_96794; ({ const Value t230665[] = {Value(({ Value t230668 = element(G23_96793, i_96810); Jmax(num(t230668), ({ double t230667 = ({ Value t230666 = element(S44_96795, i_96810); (num(t230666) - num(get(F6_96788, NM(145), SITE(144118)))); }); Jmin(t230667, (f16194(Value(i_96810), G23_96793) + most2_96799)); })); }))}; invoke(t230664, NM(2), SITE(144119), t230665, uint32_t(1)); }); });
} }
{ double i_96811 = 1.0;
for (; less(Value(i_96811), N8_96796, 0); (i_96811 = (i_96811 + 1.0))) {
(void)({ double t230672 = i_96811; ({ const double t230671 = ({ Value t230670 = element(top3_96794, i_96811); Jmax(num(t230670), (num(element(top3_96794, (i_96811 - 1.0))) - d_96797)); }); put(top3_96794, Value(t230672), Value(t230671)); t230671; }); });
} }
{ double i_96812 = (num(N8_96796) - 2.0);
for (; (i_96812 >= 0.0); (i_96812 = (i_96812 - 1.0))) {
(void)({ double t230676 = i_96812; ({ const double t230675 = ({ Value t230674 = element(top3_96794, i_96812); Jmax(num(t230674), (num(element(top3_96794, (i_96812 + 1.0))) - d_96797)); }); put(top3_96794, Value(t230676), Value(t230675)); t230675; }); });
} }
Value H7_96800 = ({ const Value t230677 = G23_96793; ({ const Value t230678[] = {Value(function(w16195, "", 2, {top3_96794, Value(most2_96799), G23_96793}, 2))}; invoke(t230677, NM(16), SITE(144120), t230678, uint32_t(1)); }); });
{ double r4_96815 = 0.0;
for (; (r4_96815 < 6.0); (r4_96815 = (r4_96815 + 1.0))) {
{ double i_96816 = 1.0;
for (; ({ double t230681 = i_96816; (t230681 < (num(N8_96796) - 1.0)); }); (i_96816 = (i_96816 + 1.0))) {
(void)({ Value t230688 = H7_96800; double t230689 = i_96816; ({ const double t230687 = (num(({ Value t230686 = ({ Value t230684 = ({ Value t230682 = H7_96800; element(t230682, (i_96816 - 1.0)); }); add(t230684, Value((2.0 * num(({ Value t230683 = H7_96800; element(t230683, i_96816); }))))); }); add(t230686, ({ Value t230685 = H7_96800; element(t230685, (i_96816 + 1.0)); })); })) / 4.0); put(t230688, Value(t230689), Value(t230687)); t230687; }); });
} }
} }
(void)(H7_96800 = ({ const Value t230690 = H7_96800; ({ const Value t230691[] = {Value(function(w16196, "", 2, {G23_96793, F6_96788}, 2))}; invoke(t230690, NM(16), SITE(144121), t230691, uint32_t(1)); }); }));
(void)(l_96787 = ({ Obj* t230692 = object(9); copyInto(t230692, F6_96788); t230692->put(NM(603), get(g_96786, NM(603), SITE(144122))); t230692->put(NM(103), get(g_96786, NM(103), SITE(144123))); t230692->put(NM(522), z_96790); t230692->put(NM(516), get(g_96786, NM(516), SITE(144124))); t230692->put(NM(651), Value(lat2_96791)); t230692->put(NM(126), Value(n3_96792)); t230692->put(NM(552), H7_96800); t230692->put(NM(678), G23_96793); Value{t230692}; }));
if (less(get(get(self, NM(302), SITE(144125)), NM(111), SITE(144126)), Value(40.0), 1)) {
(void)({ const Value t230693 = get(self, NM(302), SITE(144127)); invoke(t230693, NM(478), SITE(144128), nullptr, uint32_t(0)); });
}
(void)({ const Value t230694 = get(self, NM(302), SITE(144129)); ({ const Value t230695[] = {get(g_96786, NM(103), SITE(144130)), l_96787}; invoke(t230694, NM(76), SITE(144131), t230695, uint32_t(2)); }); });
return l_96787;
}
// container 133576
Value w16326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97698 = c[0]; Value d_97699 = c[1]; Value y_97700 = c[2]; Value c2_97701 = c[3]; Value t232167 = c[4]; if (t232167.undef()) t232167 = Value(12.2); Value long4_97702 = t232167; 
(void)({ const Value t232168 = self; ({ const Value t232169[] = {X_97698, add(X_97698, long4_97702), d_97699, add(d_97699, Value(2.44)), y_97700, add(y_97700, Value(2.59)), c2_97701}; invoke(t232168, NM(488), SITE(144932), t232169, uint32_t(7)); }); });
double m3_97703 = Jround((num(long4_97702) / 0.6));
{ double i_97704 = 0.0;
for (; (i_97704 < m3_97703); (i_97704 = (i_97704 + 1.0))) {
(void)({ const Value t232171 = self; ({ const Value t232172[] = {add(X_97698, Value((((i_97704 + 0.3) * num(long4_97702)) / m3_97703))), add(X_97698, Value((((i_97704 + 0.62) * num(long4_97702)) / m3_97703))), add(y_97700, Value(0.18)), add(y_97700, Value(2.42)), Value((num(d_97699) - 0.015)), ({ const Value t232173[] = {c2_97701, Value(0.8)}; call(G.dim10_4389, undefined, t232173, uint32_t(2)); })}; invoke(t232171, NM(568), SITE(144933), t232172, uint32_t(6)); }); });
} }
(void)({ const Value t232174 = self; ({ const Value t232175[] = {X_97698, add(X_97698, long4_97702), y_97700, add(y_97700, Value(0.13)), Value((num(d_97699) - 0.02)), ({ const Value t232176[] = {c2_97701, Value(0.7)}; call(G.dim10_4389, undefined, t232176, uint32_t(2)); })}; invoke(t232174, NM(568), SITE(144934), t232175, uint32_t(6)); }); });
(void)({ const Value t232177 = self; ({ const Value t232178[] = {X_97698, add(X_97698, long4_97702), add(y_97700, Value(2.46)), add(y_97700, Value(2.59)), Value((num(d_97699) - 0.02)), ({ const Value t232179[] = {c2_97701, Value(1.02)}; call(G.dim10_4389, undefined, t232179, uint32_t(2)); })}; invoke(t232177, NM(568), SITE(144935), t232178, uint32_t(6)); }); });
return undefined;
}
// function 134521
Value w16411(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_98188 = c.fn->held_()[0]; const Value K2_98180 = c.fn->held_()[1]; const Value wallc_98184 = c.fn->held_()[2]; const Value ZONES_98186 = c.fn->held_()[3];  Value x_98191 = c[0]; Value i_98192 = c[1]; 
if (less(x_98191, end2_98188, 1)) {
return undefined;
}
for (Walk t233725(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t233725.next();) { const Value t233726 = listOf(t233725.now()); Value d_98193 = element(t233726, 0.0); Value w_98194 = element(t233726, 1.0);
{
(void)({ const Value t233727 = K2_98180; ({ const Value t233728[] = {x_98191, d_98193}; invoke(t233727, NM(81), SITE(145685), t233728, uint32_t(2)); }); });
(void)({ const Value t233729 = K2_98180; ({ const Value t233730[] = {Value((num(x_98191) - (num(w_98194) / 2.0))), add(x_98191, Value((num(w_98194) / 2.0))), d_98193, add(d_98193, w_98194), Value(0.0), get(get(K2_98180, NM(1903), SITE(145686)), NM(491), SITE(145687)), wallc_98184}; invoke(t233729, NM(488), SITE(145688), t233730, uint32_t(7)); }); });
if (less(d_98193, Value(7.0), 0)) {
{
(void)({ const Value t233731 = K2_98180; ({ const Value t233732[] = {Value(((num(x_98191) - (num(w_98194) / 2.0)) - 0.01)), add(add(x_98191, Value((num(w_98194) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_98193) - 0.012)), f16410(x_98191, ZONES_98186)}; invoke(t233731, NM(568), SITE(145689), t233732, uint32_t(6)); }); });
(void)({ const Value t233733 = K2_98180; ({ const Value t233734[] = {Value(((num(x_98191) - (num(w_98194) / 2.0)) - 0.012)), d_98193, add(d_98193, w_98194), Value(0.12), Value(1.25), ({ const Value t233735[] = {f16410(x_98191, ZONES_98186), Value(0.9)}; call(G.dim10_4389, undefined, t233735, uint32_t(2)); })}; invoke(t233733, NM(271), SITE(145690), t233734, uint32_t(6)); }); });
}
}
if (less(d_98193, Value(1.0), 0)) {
{
Value t_98195 = ({ const Value t233736 = Value(toStr(Value(Jmod((Jmod(num(i_98192), 100.0) + 100.0), 100.0)))); ({ const Value t233737[] = {Value(2.0), TX(10)}; invoke(t233736, NM(1203), SITE(145691), t233737, uint32_t(2)); }); });
(void)({ const Value t233738 = K2_98180; ({ const Value t233739[] = {t_98195, x_98191, Value(1.42), Value((num(d_98193) - 0.015)), Value(0.34), get(G.C2_4390, NM(559), SITE(145692))}; invoke(t233738, NM(1901), SITE(145693), t233739, uint32_t(6)); }); });
(void)({ const Value t233740 = K2_98180; ({ const Value t233741[] = {t_98195, Value(((num(x_98191) - (num(w_98194) / 2.0)) - 0.015)), Value(2.15), add(d_98193, Value((num(w_98194) / 2.0))), Value(0.4), get(G.C2_4390, NM(559), SITE(145694)), made(SHAPE(2270), {Value(1.0)})}; invoke(t233740, NM(1901), SITE(145695), t233741, uint32_t(7)); }); });
if ((less(x_98191, Value((-10.0)), 1) && less(x_98191, add(get(K2_98180, NM(514), SITE(145696)), Value(60.0)), 0))) {
{
{ double j_98196 = 0.0;
for (; (j_98196 < 4.0); (j_98196 = (j_98196 + 1.0))) {
{
(void)({ const Value t233743 = K2_98180; ({ const Value t233744[] = {Value((num(x_98191) - 0.62)), Value((({ double t233745 = (num(x_98191) - 0.02); (t233745 - (num(w_98194) / 2.0)); }) + 0.3)), Value((num(d_98193) - 0.1)), add(d_98193, Value(0.62)), Value((j_98196 * 0.22)), Value(((j_98196 * 0.22) + 0.2)), (truthy(double(i32(j_98196) & i32(1.0))) ? ({ const Value t233746[] = {get(G.C2_4390, NM(990), SITE(145697)), Value(1.35)}; call(G.dim10_4389, undefined, t233746, uint32_t(2)); }) : ({ const Value t233747[] = {get(G.C2_4390, NM(559), SITE(145698)), Value(0.82)}; call(G.dim10_4389, undefined, t233747, uint32_t(2)); }))}; invoke(t233743, NM(488), SITE(145699), t233744, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// sheet 136246
Value w16519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98691 = c[0]; 
Value id_98692 = (truthy(get(q2_98691, NM(1718), SITE(146381))) ? add(TX(473), get(q2_98691, NM(80), SITE(146377))) : ({ double t234664 = Jround(num(({ const Value t234662 = get(q2_98691, NM(60), SITE(146378)); !t234662.none() ? t234662 : get(q2_98691, NM(103), SITE(146379)); }))); add(Value(t234664), (({ Value t234663 = get(q2_98691, NM(60), SITE(146380)); !equal(t234663, ({ 0.0; undefined; })); }) ? TX(978) : TX(75))); }));
Value A3_98693 = ({ const Value t234665 = get(self, NM(2810), SITE(146382)); ({ const Value t234666[] = {id_98692}; invoke(t234665, NM(75), SITE(146383), t234666, uint32_t(1)); }); });
if (!truthy(A3_98693)) {
(void)({ const Value t234667 = get(self, NM(2810), SITE(146384)); ({ const Value t234668[] = {id_98692, (A3_98693 = (truthy(get(q2_98691, NM(1718), SITE(146385))) ? ({ const Value t234669[] = {self, id_98692, q2_98691}; construct(G.LockSheet_4506, t234669, uint32_t(3)); }) : ({ const Value t234670[] = {self, id_98692, q2_98691}; construct(G.Sheet_4505, t234670, uint32_t(3)); })))}; invoke(t234667, NM(76), SITE(146386), t234668, uint32_t(2)); }); });
}
return A3_98693;
}
// function 136379
Value w16553(const Call& c) { (void)c;     Value f3_98857 = c[0]; 
return Value(((-num(get(f3_98857, NM(768), SITE(146550)))) - 0.5));
}
// function 136569
Value w16598(const Call& c) { (void)c;   const Value r0_99096 = c.fn->held_()[0];  Value f3_99115 = c[0]; 
return add(f16589(f3_99115), Value(0.06));
}
// function 136926
Value w16711(const Call& c) { (void)c;   const Value o_99668 = c.fn->held_()[0]; const Value e_99677 = c.fn->held_()[1];  Value f3_99679 = c[0]; 
return add(({ const Value t236014[] = {f3_99679}; call(o_99668, undefined, t236014, uint32_t(1)); }), e_99677);
}
// lamplit 137892
Value w16799(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100116 = c[0]; Value card5_100117 = c[1]; Value tone3_100118 = c[2]; 
if (((!truthy(get(tone3_100118, NM(549), SITE(147822))) || !truthy(q2_100116)) || !truthy(get(q2_100116, NM(186), SITE(147823))))) {
return ({ const Value t236719 = q2_100116; !truthy(t236719) ? t236719 : get(q2_100116, NM(186), SITE(147824)); });
}
Value o_100119 = (truthy(({ const Value t236722 = get(q2_100116, NM(1886), SITE(147828)); !truthy(t236722) ? t236722 : get(card5_100117, NM(1206), SITE(147829)); })) ? ({ const Value t236720 = card5_100117; ({ const Value t236721[] = {get(q2_100116, NM(1886), SITE(147825))}; invoke(t236720, NM(1206), SITE(147826), t236721, uint32_t(1)); }); }) : get(tone3_100118, NM(568), SITE(147827))); Value a2_100120 = ({ const Value t236723[] = {o_100119}; call(G.lum_4512, undefined, t236723, uint32_t(1)); }); Value l_100121 = ({ const Value t236724[] = {get(q2_100116, NM(186), SITE(147830))}; call(G.lum_4512, undefined, t236724, uint32_t(1)); });
if (less(l_100121, add(a2_100120, Value(1.0)), 2)) {
return get(q2_100116, NM(186), SITE(147831));
}
Value k_100122 = ({ const Value t236725[] = {Value(({ double t236726 = (Jmax(num(add(a2_100120, Value((0.6 * (Jmin(num(l_100121), 95.0) - num(a2_100120)))))), Jmin(num(l_100121), 30.0)) - num(a2_100120)); (t236726 / (num(l_100121) - num(a2_100120))); }))}; call(G.clamp4_264, undefined, t236725, uint32_t(1)); });
return ({ const Value t236727 = get(q2_100116, NM(186), SITE(147832)); ({ const Value t236728[] = {Value(function(w16800, "", 2, {o_100119, k_100122}, 2))}; invoke(t236727, NM(16), SITE(147833), t236728, uint32_t(1)); }); });
}
// a2 141240
double f16950(Value q2_100565, Value l_100561, Value X_100558, Value H7_100563) { 
return ({ Value t237848 = ({ const Value t237845 = l_100561; ({ const Value t237846[] = {X_100558, q2_100565}; invoke(t237845, NM(81), SITE(148657), t237846, uint32_t(2)); }); }); Jmin(num(t237848), num(({ Value t237847 = add(H7_100563, Value(5.0)); add(t237847, Value(((num(q2_100565) - 45.0) * 1.05))); }))); });
}
// both2 141661
Value w17001(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_100928 = c.fn->held_()[0]; const Value t_100930 = c.fn->held_()[1]; const Value b_100929 = c.fn->held_()[2];  Value k_100941 = c[0]; 
Value p_100942 = ({ const Value t238581 = self; ({ const Value t238582[] = {element(element(get(get(self, NM(104), SITE(149202)), NM(619), SITE(149203)), a2_100928), k_100941)}; invoke(t238581, NM(219), SITE(149204), t238582, uint32_t(1)); }); }); Value q2_100943 = ((less(t_100930, Value(0.002), 1) && !equal(a2_100928, b_100929)) ? ({ const Value t238583 = self; ({ const Value t238584[] = {element(element(get(get(self, NM(104), SITE(149205)), NM(619), SITE(149206)), b_100929), k_100941)}; invoke(t238583, NM(219), SITE(149207), t238584, uint32_t(1)); }); }) : p_100942);
return (truthy(({ const Value t238587 = p_100942; !truthy(t238587) ? t238587 : q2_100943; })) ? ({ const Value t238585[] = {p_100942, q2_100943, t_100930}; call(G.mixc12_4709, undefined, t238585, uint32_t(3)); }) : ({ const Value t238586 = p_100942; truthy(t238586) ? t238586 : q2_100943; }));
}
// finer 141759
Value w17018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101045 = c[0]; 
if (truthy(({ const bool t238723 = !truthy(get(get(self, NM(174), SITE(149311)), NM(1754), SITE(149312))); t238723 ? Value(t238723) : get(get(self, NM(4), SITE(149313)), NM(457), SITE(149314)); }))) {
return Value(1.0);
}
Value M7_101046 = ({ const Value t238725 = self; Value t238724 = get(t238725, NM(3497), SITE(149315)); if (!truthy(t238724)) { t238724 = construct(global(NM(653), SITE(149317)), nullptr, uint32_t(0)); set(t238725, NM(3497), t238724, SITE(149316)); } t238724; });
Value n3_101047 = ({ const Value t238726 = M7_101046; ({ const Value t238727[] = {k_101045}; invoke(t238726, NM(75), SITE(149318), t238727, uint32_t(1)); }); });
if (({ Value t238728 = n3_101047; equal(t238728, ({ 0.0; undefined; })); })) {
{
double c2_101048 = 0.0;
{ double s2_101049 = ((num(k_101045) * G.PIECE_4690) - 10.0);
for (; ({ double t238731 = s2_101049; (t238731 <= (({ Value t238730 = add(k_101045, Value(1.0)); (num(t238730) * G.PIECE_4690); }) + 10.0)); }); (void)(s2_101049 = (s2_101049 + 5.0))) {
(void)(c2_101048 = ({ double t238734 = c2_101048; Jmax(t238734, std::fabs(num(get(({ const Value t238732 = get(self, NM(174), SITE(149319)); ({ const Value t238733[] = {Value(s2_101049), G.PT4_4727}; invoke(t238732, NM(81), SITE(149320), t238733, uint32_t(2)); }); }), NM(152), SITE(149321))))); }));
} }
if (less(get(M7_101046, NM(111), SITE(149322)), Value(400.0), 1)) {
(void)({ const Value t238735 = M7_101046; invoke(t238735, NM(478), SITE(149323), nullptr, uint32_t(0)); });
}
(void)({ const Value t238736 = M7_101046; ({ const Value t238737[] = {k_101045, (n3_101047 = ({ const Value t238738[] = {Value(c2_101048)}; call(G.manyOf_4729, undefined, t238738, uint32_t(1)); }))}; invoke(t238736, NM(76), SITE(149324), t238737, uint32_t(2)); }); });
}
}
return n3_101047;
}
// inBri 141796
Value f17027(double s2_101107, Value bri_101081) { 
return ({ const Value t239206 = bri_101081; ({ const Value t239207[] = {Value(function(w17028, "", 1, {Value(s2_101107)}, 2))}; invoke(t239206, NM(208), SITE(149756), t239207, uint32_t(1)); }); });
}
// function 141952
Value w17056(const Call& c) { (void)c;   const Value col_101132 = c.fn->held_()[0]; const Value side8_101130 = c.fn->held_()[1];  Value p_101239 = c[0]; Value i_101240 = c[1]; 
(void)({ Value t239392 = (less(side8_101130, Value(0.0), 0) ? TX(13919) : TX(13920)); ({ const Value t239391 = element(element(col_101132, i_101240), 0.0); put(p_101239, t239392, t239391); t239391; }); });
return undefined;
}
// grown 142223
Value w17109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101429 = c[0]; 
Value q2_101430 = get(self, NM(1576), SITE(150168));
if (truthy(({ const Value t239599 = q2_101430; !truthy(t239599) ? t239599 : Value(!equal(get(q2_101430, NM(152), SITE(150169)), k_101429)); }))) {
{
(void)({ const Value t239600 = self; ({ const Value t239601[] = {get(q2_101430, NM(780), SITE(150170))}; invoke(t239600, NM(710), SITE(150171), t239601, uint32_t(1)); }); });
(void)(q2_101430 = null);
}
}
(void)({ const Value t239602 = null; set(self, NM(1576), t239602, SITE(150172)); t239602; });
if (!truthy(q2_101430)) {
{
Value e_101431 = ({ const Value t239603 = self; ({ const Value t239604[] = {k_101429}; invoke(t239603, NM(3512), SITE(150173), t239604, uint32_t(1)); }); });
if ((!truthy(e_101431) || !truthy(lengthOf(get(get(self, NM(268), SITE(150174)), NM(3393), SITE(150175)), SITE(150176))))) {
return e_101431;
}
(void)(q2_101430 = made(SHAPE(2324), {k_101429, e_101431}));
}
}
(void)({ const Value t239605 = get(self, NM(268), SITE(150177)); ({ const Value t239606[] = {Value(4.0)}; invoke(t239605, NM(1552), SITE(150178), t239606, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(268), SITE(150179)), NM(3393), SITE(150180)), SITE(150181)))) {
return get(q2_101430, NM(780), SITE(150182));
}
(void)({ const Value t239607 = q2_101430; set(self, NM(1576), t239607, SITE(150183)); t239607; });
return null;
}
// function 142787
Value w17206(const Call& c) { (void)c;     Value i_102054 = c[0]; 
return Value((equal(get(i_102054, NM(83), SITE(151167)), TX(486)) && !truthy(get(i_102054, NM(459), SITE(151168)))));
}
// tend 143631
Value w17299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102697 = c[0]; Value tex2_102698 = c[1]; Value all6_102699 = c[2]; 
Value q2_102700 = get(self, NM(1757), SITE(152835));
if (!truthy(q2_102700)) {
return undefined;
}
(void)({ const Value t242203 = tex2_102698; set(self, NM(1442), t242203, SITE(152836)); t242203; });
Value A3_102701 = ({ const Value t242204 = tex2_102698; ({ const Value t242205[] = {get(q2_102700, NM(80), SITE(152837))}; invoke(t242204, NM(75), SITE(152838), t242205, uint32_t(1)); }); }); Value g_102702 = get(gl_102697, NM(127), SITE(152839));
if (!truthy(A3_102701)) {
return undefined;
}
if (!truthy(get(self, NM(1502), SITE(152840)))) {
{
(void)({ const Value t242207 = self; Value t242206 = get(t242207, NM(769), SITE(152841)); if (!truthy(t242206)) { t242206 = Value(array()); set(t242207, NM(769), t242206, SITE(152842)); } t242206; });
Value i_102704 = ({ const Value t242208 = get(self, NM(769), SITE(152843)); ({ const Value t242209[] = {Value(function(w17300, "", 1, {self}, 2))}; invoke(t242208, NM(686), SITE(152844), t242209, uint32_t(1)); }); });
Value t_102705 = (less(i_102704, Value(0.0), 0) ? null : element(get(self, NM(769), SITE(152845)), i_102704));
if (((!truthy(t_102705) || ({ Value t242210 = get(t_102705, NM(4), SITE(152846)); !equal(t242210, get(A3_102701, NM(4), SITE(152847))); })) || ({ Value t242211 = get(t_102705, NM(140), SITE(152848)); !equal(t242211, get(A3_102701, NM(140), SITE(152849))); }))) {
{
if (truthy(t_102705)) {
{
(void)({ const Value t242212 = gl_102697; ({ const Value t242213[] = {t_102705}; invoke(t242212, NM(1144), SITE(152850), t242213, uint32_t(1)); }); });
(void)({ const Value t242214 = get(self, NM(769), SITE(152851)); ({ const Value t242215[] = {i_102704, Value(1.0)}; invoke(t242214, NM(540), SITE(152852), t242215, uint32_t(2)); }); });
}
}
(void)({ const Value t242216 = get(self, NM(769), SITE(152853)); ({ const Value t242217[] = {(t_102705 = ({ const Value t242218 = gl_102697; ({ const Value t242219[] = {get(A3_102701, NM(4), SITE(152854)), get(A3_102701, NM(140), SITE(152855))}; invoke(t242218, NM(1626), SITE(152856), t242219, uint32_t(2)); }); }))}; invoke(t242216, NM(2), SITE(152857), t242217, uint32_t(1)); }); });
}
}
(void)({ const Value t242220 = t_102705; set(q2_102700, NM(174), t242220, SITE(152858)); t242220; });
}
}
Value n3_102703 = (truthy(({ const Value t242221 = all6_102699; truthy(t242221) ? t242221 : Value(!truthy(element(get(self, NM(152), SITE(152860)), 0.0))); })) ? get(A3_102701, NM(140), SITE(152859)) : Value(128.0));
(void)({ const Value t242222 = g_102702; ({ const Value t242223[] = {get(g_102702, NM(3541), SITE(152861)), get(get(q2_102700, NM(174), SITE(152862)), NM(116), SITE(152863))}; invoke(t242222, NM(3542), SITE(152864), t242223, uint32_t(2)); }); });
(void)({ const Value t242224 = g_102702; ({ const Value t242225[] = {Value(0.0), Value(0.0), get(A3_102701, NM(4), SITE(152865)), get(A3_102701, NM(140), SITE(152866))}; invoke(t242224, NM(3543), SITE(152867), t242225, uint32_t(4)); }); });
(void)({ const Value t242226 = g_102702; ({ const Value t242227[] = {get(g_102702, NM(3544), SITE(152868))}; invoke(t242226, NM(1827), SITE(152869), t242227, uint32_t(1)); }); });
(void)({ const Value t242228 = g_102702; ({ const Value t242229[] = {Value(0.0), get(self, NM(1502), SITE(152870)), get(A3_102701, NM(4), SITE(152871)), n3_102703}; invoke(t242228, NM(3545), SITE(152872), t242229, uint32_t(4)); }); });
(void)({ const Value t242230 = g_102702; ({ const Value t242231[] = {get(g_102702, NM(1826), SITE(152873))}; invoke(t242230, NM(1984), SITE(152874), t242231, uint32_t(1)); }); });
(void)({ const Value t242232 = g_102702; ({ const Value t242233[] = {get(g_102702, NM(3546), SITE(152875))}; invoke(t242232, NM(1984), SITE(152876), t242233, uint32_t(1)); }); });
(void)({ const Value t242234 = gl_102697; ({ const Value t242235[] = {A3_102701, Value(0.0)}; invoke(t242234, NM(1137), SITE(152877), t242235, uint32_t(2)); }); });
(void)({ const Value t242236 = gl_102697; ({ const Value t242237[] = {TX(2580), made(SHAPE(2277), {Value(0.0)})}; invoke(t242236, NM(855), SITE(152878), t242237, uint32_t(2)); }); });
(void)({ const Value t242238 = g_102702; ({ const Value t242239[] = {get(get(gl_102697, NM(767), SITE(152879)), NM(296), SITE(152880))}; invoke(t242238, NM(3547), SITE(152881), t242239, uint32_t(1)); }); });
(void)({ const Value t242240 = g_102702; ({ const Value t242241[] = {get(g_102702, NM(3548), SITE(152882)), Value(0.0), Value(4.0)}; invoke(t242240, NM(3549), SITE(152883), t242241, uint32_t(3)); }); });
(void)({ const Value t242242 = g_102702; ({ const Value t242243[] = {get(g_102702, NM(3544), SITE(152884))}; invoke(t242242, NM(1984), SITE(152885), t242243, uint32_t(1)); }); });
(void)({ const Value t242244 = g_102702; ({ const Value t242245[] = {get(g_102702, NM(3541), SITE(152886)), null}; invoke(t242244, NM(3542), SITE(152887), t242245, uint32_t(2)); }); });
(void)({ const Value t242246 = g_102702; ({ const Value t242247[] = {null}; invoke(t242246, NM(3547), SITE(152888), t242247, uint32_t(1)); }); });
(void)({ const Value t242248 = self; const Value t242250 = get(t242248, NM(1502), SITE(152889)); const Value t242251 = add(t242250, n3_102703); set(t242248, NM(1502), t242251, SITE(152890)); t242251; });
if (({ Value t242252 = get(self, NM(1502), SITE(152891)); less(t242252, get(A3_102701, NM(140), SITE(152892)), 3); })) {
{
(void)({ const Value t242253 = null; set(self, NM(1757), t242253, SITE(152893)); t242253; });
(void)({ const Value t242254 = self; ({ const Value t242255[] = {q2_102700}; invoke(t242254, NM(233), SITE(152894), t242255, uint32_t(1)); }); });
}
}
return undefined;
}
// path3 143894
Value w17318(const Call& c) { Globals& G = *now_; (void)c;     Value d_102805 = c[0]; 
Value p_102806 = ({ const Value t242652 = G.kept14_4745; ({ const Value t242653[] = {d_102805}; invoke(t242652, NM(75), SITE(153308), t242653, uint32_t(1)); }); });
if (!truthy(p_102806)) {
{
if (less(get(G.kept14_4745, NM(111), SITE(153309)), Value(4000.0), 1)) {
(void)({ const Value t242654 = G.kept14_4745; invoke(t242654, NM(478), SITE(153310), nullptr, uint32_t(0)); });
}
Value a2_102807 = ({ const Value t242655[] = {d_102805}; construct(global(NM(274), SITE(153311)), t242655, uint32_t(1)); }); Value b_102808 = construct(global(NM(274), SITE(153312)), nullptr, uint32_t(0));
(void)({ const Value t242656 = b_102808; ({ const Value t242657[] = {a2_102807, G.M6_4744}; invoke(t242656, NM(379), SITE(153313), t242657, uint32_t(2)); }); });
Value both2_102809 = ({ const Value t242658[] = {a2_102807}; construct(global(NM(274), SITE(153314)), t242658, uint32_t(1)); });
(void)({ const Value t242659 = both2_102809; ({ const Value t242660[] = {b_102808}; invoke(t242659, NM(379), SITE(153315), t242660, uint32_t(1)); }); });
(void)({ const Value t242661 = G.kept14_4745; ({ const Value t242662[] = {d_102805, (p_102806 = listed({a2_102807, both2_102809, b_102808}))}; invoke(t242661, NM(76), SITE(153316), t242662, uint32_t(2)); }); });
}
}
return p_102806;
}
// line6 144341
Value w17363(const Call& c) { Globals& G = *now_; (void)c;     Value l_102969 = c[0]; Value x_102970 = c[1]; 
if (less(x_102970, element(element(l_102969, 0.0), 0.0), 2)) {
return element(element(l_102969, 0.0), 1.0);
}
{ double i_102971 = 1.0;
for (; ({ double t242973 = i_102971; less(Value(t242973), lengthOf(l_102969, SITE(153531)), 0); }); (i_102971 = (i_102971 + 1.0))) {
if (less(x_102970, element(element(l_102969, i_102971), 0.0), 2)) {
return ({ const Value t242974[] = {element(element(l_102969, (i_102971 - 1.0)), 1.0), element(element(l_102969, i_102971), 1.0), Value(({ double t242976 = (num(x_102970) - num(element(element(l_102969, (i_102971 - 1.0)), 0.0))); (t242976 / Jmax(0.000001, ({ Value t242975 = element(element(l_102969, i_102971), 0.0); (num(t242975) - num(element(element(l_102969, (i_102971 - 1.0)), 0.0))); }))); }))}; call(G.mix3_265, undefined, t242974, uint32_t(3)); });
}
} }
return element(({ const Value t242977 = l_102969; ({ const Value t242978[] = {Value((-1.0))}; invoke(t242977, NM(81), SITE(153532), t242978, uint32_t(1)); }); }), 1.0);
}
// clear 145987
Value w17478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t243794 = true; set(self, NM(1398), Value(t243794), SITE(154260)); t243794; });
for (Walk t243795(listed({get(self, NM(450), SITE(154261)), get(self, NM(62), SITE(154262)), get(self, NM(53), SITE(154263)), get(self, NM(57), SITE(154264))})); t243795.next();) { Value m3_103368 = t243795.now();
(void)({ const Value t243796 = m3_103368; invoke(t243796, NM(478), SITE(154265), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 146342
Value w17518(const Call& c) { (void)c;     Value a2_103502 = c[0]; Value b_103503 = c[1]; 
return Value(({ Value t244254 = get(b_103503, NM(57), SITE(154674)); (num(t244254) - num(get(a2_103502, NM(57), SITE(154675)))); }));
}
// dumb 147967
Value w17622(const Call& c) { (void)c;     Value p_104246 = c[0]; Value lit8_104247 = c[1]; 
return Value((!!truthy(get(p_104246, NM(393), SITE(156045))) && less(lit8_104247, Value(0.1), 2)));
}
// solids 148187
Value w17648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104394 = c[0]; Value K2_104395 = c[1]; Value L5_104396 = c[2]; 
Value beam2_104397 = Value(function(w17649, "beam2", 1, {A3_104394, K2_104395, L5_104396, self}, 2));
for (Walk t246534((truthy(({ const Value t246536 = get(self, NM(1072), SITE(156609)); !truthy(t246536) ? t246536 : Value(!truthy(get(A3_104394, NM(3629), SITE(156610)))); })) ? ({ Arr* t246535 = array(2); spread(t246535, get(self, NM(117), SITE(156606))); t246535->push(get(self, NM(1072), SITE(156607))); Value{t246535}; }) : get(self, NM(117), SITE(156608)))); t246534.next();) { Value q2_104399 = t246534.now();
{
Value o_104400 = get(q2_104399, NM(171), SITE(156611)); Value lit8_104401 = ({ const Value t246538 = (truthy(o_104400) ? ({ const Value t246537[] = {o_104400}; call(beam2_104397, undefined, t246537, uint32_t(1)); }) : get(q2_104399, NM(66), SITE(156612))); set(q2_104399, NM(489), t246538, SITE(156613)); t246538; }); Value brake_104402 = (truthy(({ const Value t246539[] = {get(q2_104399, NM(124), SITE(156616)), lit8_104401}; call(G.dumb_4909, undefined, t246539, uint32_t(2)); })) ? Value(0.0) : (truthy(o_104400) ? Value((less(get(o_104400, NM(392), SITE(156614)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_104399, NM(392), SITE(156615))));
double back6_104403 = (truthy(({ const Value t246540[] = {q2_104399, A3_104394}; call(G.shows2_4918, undefined, t246540, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t246541 = A3_104394; ({ const Value t246542[] = {({ Value t246543 = get(K2_104395, NM(103), SITE(156617)); add(t246543, get(q2_104399, NM(473), SITE(156618))); }), K2_104395, get(q2_104399, NM(7), SITE(156619)), get(q2_104399, NM(522), SITE(156620))}; invoke(t246541, NM(2434), SITE(156621), t246542, uint32_t(4)); }); });
(void)({ const Value t246544 = A3_104394; ({ const Value t246545[] = {get(q2_104399, NM(124), SITE(156622)), listed({get(q2_104399, NM(7), SITE(156623)), get(q2_104399, NM(8), SITE(156624)), get(q2_104399, NM(522), SITE(156625))}), get(q2_104399, NM(60), SITE(156626)), get(q2_104399, NM(380), SITE(156627)), get(q2_104399, NM(374), SITE(156628)), listed({Value((less(lit8_104401, Value(0.1), 1) ? back6_104403 : 0.0)), Value((num(brake_104402) * back6_104403)), lit8_104401}), K2_104395, L5_104396, Value(less(get(q2_104399, NM(473), SITE(156629)), Value(260.0), 1)), get(q2_104399, NM(2060), SITE(156630)), get(q2_104399, NM(171), SITE(156631))}; invoke(t246544, NM(6), SITE(156632), t246545, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t246546 = get(A3_104394, NM(3629), SITE(156633)); !truthy(t246546) ? t246546 : get(self, NM(1072), SITE(156634)); }))) {
{
Value q2_104404 = get(self, NM(1072), SITE(156635));
(void)({ const Value t246547 = A3_104394; ({ const Value t246548[] = {get(K2_104395, NM(103), SITE(156636)), K2_104395, get(q2_104404, NM(7), SITE(156637)), get(q2_104404, NM(522), SITE(156638))}; invoke(t246547, NM(2434), SITE(156639), t246548, uint32_t(4)); }); });
(void)({ const Value t246549 = A3_104394; ({ const Value t246550[] = {get(q2_104404, NM(124), SITE(156640)), listed({get(q2_104404, NM(7), SITE(156641)), get(q2_104404, NM(8), SITE(156642)), get(q2_104404, NM(522), SITE(156643))}), get(q2_104404, NM(60), SITE(156644)), get(q2_104404, NM(380), SITE(156645)), get(q2_104404, NM(374), SITE(156646)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_104395, L5_104396, Value(3.0)}; invoke(t246549, NM(6), SITE(156647), t246550, uint32_t(9)); }); });
}
}
return undefined;
}
// css6 148547
Value w17679(const Call& c) { (void)c;     Value c2_104620 = c[0]; Value t246975 = c[1]; if (t246975.undef()) t246975 = Value(1.0); Value a2_104621 = t246975; 
return glue({TX(218), Value(double(i32(num(element(c2_104620, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104620, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104620, 2.0))) | i32(0.0))), TX(1), a2_104621, TX(22)});
}
// function 148993
Value w17708(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_104723 = c.fn->held_()[0];  Value q2_104728 = c[0]; Value i_104729 = c[1]; 
return ({ const Value t247258[] = {q2_104728, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_104729), ({ const Value t247259[] = {({ const Value t247260 = get(here3_104723, NM(1073), SITE(157225)); truthy(t247260) ? t247260 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t247259, uint32_t(3)); })}; call(G.mix3_265, undefined, t247258, uint32_t(3)); });
}
// function 148998
Value w17711(const Call& c) { (void)c;   const Value L5_104731 = c.fn->held_()[0];  Value v_104737 = c[0]; Value i_104738 = c[1]; 
return Value(({ double t247275 = (0.6 * num(v_104737)); (t247275 + (0.4 * num(element(get(L5_104731, NM(470), SITE(157236)), i_104738)))); }));
}
// flatDrop 152321
Value w17994(const Call& c) { Globals& G = *now_; (void)c;     Value i_106449 = c[0]; Value at19_106450 = c[1]; 
Value w_106451 = ({ Value t251568 = get(element(G.ART2_708, i_106449), NM(236), SITE(160829)); element(t251568, (truthy(at19_106450) ? (num(lengthOf(get(element(G.ART2_708, i_106449), NM(236), SITE(160830)), SITE(160831))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t251569 = get(w_106451, NM(61), SITE(160832)); (num(t251569) - num(get(w_106451, NM(68), SITE(160833)))); }) - 0.045)));
}
// after 152702
Value w18024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106610 = c[0]; Value t252191 = c[1]; if (t252191.undef()) t252191 = get(self, NM(219), SITE(161401)); Value t_106611 = t252191; Value t252192 = c[2]; if (t252192.undef()) t252192 = Value(false); Value hot3_106612 = t252192; 
Value g_106613 = get(self, NM(3463), SITE(161402)); Value c2_106614 = get(self, NM(2210), SITE(161403)); Value X_106615 = (truthy(c2_106614) ? Value(({ double t252195 = ({ Value t252194 = ({ Value t252193 = get(self, NM(166), SITE(161404)); add(t252193, get(c2_106614, NM(292), SITE(161405))); }); (num(t252194) - num(get(c2_106614, NM(158), SITE(161406)))); }); (t252195 - num(get(g_106613, NM(166), SITE(161407)))); })) : get(self, NM(321), SITE(161408))); double nose2_106616 = ({ Value t252196 = add(X_106615, get(g_106613, NM(166), SITE(161409))); (num(t252196) - num((truthy(c2_106614) ? get(c2_106614, NM(1991), SITE(161410)) : Value(0.0)))); }); bool sober_106617 = less(get(self, NM(677), SITE(161411)), Value(2.0), 0); double home2_106618 = (num(add(X_106615, get(g_106613, NM(394), SITE(161412)))) - 60.0); Value eng_106619 = add(X_106615, get(get(self, NM(186), SITE(161413)), NM(2149), SITE(161414))); bool front7_106620 = (({ Value t252197 = get(get(self, NM(186), SITE(161415)), NM(2149), SITE(161416)); less(t252197, Value((num(get(self, NM(435), SITE(161417))) * 0.45)), 1); }) && !equal(get(self, NM(83), SITE(161418)), TX(529))); bool modern2_106621 = ({ Value t252198 = get(self, NM(652), SITE(161419)); less(t252198, Value(G.PHONE_5038), 3); }); Value off3_106622 = (truthy(get(self, NM(1092), SITE(161422))) ? listed({({ const Value t252199[] = {({ const Value t252200 = get(self, NM(3462), SITE(161420)); !t252200.none() ? t252200 : Value((num(add(X_106615, get(g_106613, NM(394), SITE(161421)))) - 1.2)); })}; call(G.walk3_5077, undefined, t252199, uint32_t(1)); }), ({ const Value t252201[] = {TX(14035), Value(0.9)}; call(G.act_5081, undefined, t252201, uint32_t(2)); }), ({ const Value t252202[] = {TX(1077)}; call(G.has6_5084, undefined, t252202, uint32_t(1)); }), ({ const Value t252203[] = {Value(20.0), Value(0.5)}; call(G.turn5_5080, undefined, t252203, uint32_t(2)); }), ({ const Value t252204[] = {TX(1075), Value(10000.0)}; call(G.act_5081, undefined, t252204, uint32_t(2)); })}) : listed({({ const Value t252205[] = {Value(home2_106618)}; call(G.walk3_5077, undefined, t252205, uint32_t(1)); })})); bool plane2_106624 = equal(get(self, NM(83), SITE(161423)), TX(529));
Value helm_106625 = listed({({ const Value t252206[] = {TX(14036), Value(1.3)}; call(G.act_5081, undefined, t252206, uint32_t(2)); }), ({ const Value t252207[] = {Value(function(w18026, "", 1, {}, 2))}; call(G.call2_5082, undefined, t252207, uint32_t(1)); })}); Value bye_106626 = listed({f18025(90.0), (less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t252208[] = {TX(14037), Value(2.2)}; call(G.act_5081, undefined, t252208, uint32_t(2)); }) : ({ const Value t252209[] = {TX(1416), Value(2.4)}; call(G.act_5081, undefined, t252209, uint32_t(2)); })), f18025(180.0)}); Value kick_106628 = listed({({ const Value t252210[] = {Value(((num(X_106615) - num(get(g_106613, NM(61), SITE(161424)))) - 0.42))}; call(G.walk3_5077, undefined, t252210, uint32_t(1)); }), f18025(0.0)});
if (truthy(({ const Value t252213 = ({ const Value t252212 = ({ const bool t252211 = equal(get(self, NM(83), SITE(161425)), TX(775)); !t252211 ? Value(t252211) : c2_106614; }); !truthy(t252212) ? t252212 : get(c2_106614, NM(2178), SITE(161426)); }); !truthy(t252213) ? t252213 : Value(!truthy(hot3_106612)); }))) {
{
Value head6_106632 = listed({({ const Value t252214[] = {add(X_106615, Value(1.1))}; call(G.walk3_5077, undefined, t252214, uint32_t(1)); })}); Value n3_106633 = (sober_106617 ? TX(597) : ({ const Value t252215 = self; ({ const Value t252216[] = {TX(1401), listed({listed({Value(4.0), TX(597)}), listed({Value(2.0), TX(1240)}), listed({Value(2.0), TX(14038)}), listed({Value(2.0), TX(2775)}), listed({Value(1.0), TX(1367)}), listed({Value((modern2_106621 ? 1.5 : 0.0)), TX(635)})})}; invoke(t252215, NM(1137), SITE(161427), t252216, uint32_t(2)); }); }));
return ({ const Value t252233 = element(made(SHAPE(2468), {({ Arr* t252217 = array(4); spread(t252217, head6_106632); t252217->push(({ const Value t252218[] = {TX(597), Value(2.0)}; call(G.act_5081, undefined, t252218, uint32_t(2)); })); t252217->push(({ const Value t252219[] = {TX(1445), Value(1.6)}; call(G.act_5081, undefined, t252219, uint32_t(2)); })); spread(t252217, bye_106626); Value{t252217}; }), ({ Arr* t252220 = array(5); spread(t252220, head6_106632); t252220->push(({ const Value t252221[] = {TX(597), Value(1.4)}; call(G.act_5081, undefined, t252221, uint32_t(2)); })); t252220->push(f18025(90.0)); t252220->push(({ const Value t252222[] = {TX(1240), Value(1.3)}; call(G.act_5081, undefined, t252222, uint32_t(2)); })); t252220->push(f18025(180.0)); Value{t252220}; }), ({ Arr* t252223 = array(4); spread(t252223, head6_106632); t252223->push(({ const Value t252224[] = {TX(1571), Value(1.8)}; call(G.act_5081, undefined, t252224, uint32_t(2)); })); t252223->push(({ const Value t252225[] = {TX(509), Value(0.5)}; call(G.act_5081, undefined, t252225, uint32_t(2)); })); spread(t252223, bye_106626); Value{t252223}; }), ({ Arr* t252226 = array(6); spread(t252226, head6_106632); spread(t252226, helm_106625); t252226->push(({ const Value t252227[] = {TX(509), Value(1.0)}; call(G.act_5081, undefined, t252227, uint32_t(2)); })); t252226->push(f18025(90.0)); t252226->push(({ const Value t252228[] = {TX(1416), Value(2.0)}; call(G.act_5081, undefined, t252228, uint32_t(2)); })); t252226->push(f18025(180.0)); Value{t252226}; }), listed({f18025(90.0), ({ const Value t252229[] = {TX(14037), Value(1.8)}; call(G.act_5081, undefined, t252229, uint32_t(2)); }), ({ const Value t252230[] = {TX(1367), Value(1.9)}; call(G.act_5081, undefined, t252230, uint32_t(2)); }), f18025(180.0)}), ({ Arr* t252231 = array(3); spread(t252231, head6_106632); t252231->push(({ const Value t252232[] = {TX(597), Value(1.4)}; call(G.act_5081, undefined, t252232, uint32_t(2)); })); spread(t252231, f18027(5.0)); Value{t252231}; })}), n3_106633); ({ const Value t252234[] = {off3_106622}; invoke(t252233, NM(358), SITE(161428), t252234, uint32_t(1)); }); });
}
}
if (truthy(hot3_106612)) {
{
Value n3_106634 = (sober_106617 ? TX(14039) : ({ const Value t252235 = self; ({ const Value t252236[] = {TX(5320), listed({listed({Value(3.0), TX(14039)}), listed({Value(2.0), TX(14040)}), listed({Value(2.0), TX(14041)}), listed({Value(1.0), TX(1431)})})}; invoke(t252235, NM(1137), SITE(161429), t252236, uint32_t(2)); }); }));
return ({ Arr* t252237 = array(5); t252237->push(({ const Value t252238[] = {Value((truthy(get(self, NM(1092), SITE(161432))) ? (num(add(X_106615, get(g_106613, NM(394), SITE(161430)))) - 1.5) : ({ Value t252240 = add(X_106615, get(g_106613, NM(394), SITE(161431))); (num(t252240) - num(({ const Value t252239[] = {Value(5.5), Value(7.5)}; call(G.between4_4576, undefined, t252239, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_5079, undefined, t252238, uint32_t(2)); })); t252237->push(({ const Value t252241[] = {Value(0.0), Value(0.5)}; call(G.turn5_5080, undefined, t252241, uint32_t(2)); })); spread(t252237, element(made(SHAPE(2469), {listed({({ const Value t252242[] = {TX(597), Value(3.0)}; call(G.act_5081, undefined, t252242, uint32_t(2)); }), ({ const Value t252243[] = {TX(1445), Value(2.0)}; call(G.act_5081, undefined, t252243, uint32_t(2)); }), ({ const Value t252244[] = {TX(14042), Value(6.0)}; call(G.act_5081, undefined, t252244, uint32_t(2)); })}), listed({({ const Value t252245[] = {TX(14040), Value(4.0)}; call(G.act_5081, undefined, t252245, uint32_t(2)); }), ({ const Value t252246[] = {TX(1240), Value(1.4)}; call(G.act_5081, undefined, t252246, uint32_t(2)); }), ({ const Value t252247[] = {TX(14042), Value(4.0)}; call(G.act_5081, undefined, t252247, uint32_t(2)); })}), listed({({ const Value t252248[] = {TX(14041), Value(3.4)}; call(G.act_5081, undefined, t252248, uint32_t(2)); }), ({ const Value t252249[] = {TX(597), Value(5.0)}; call(G.act_5081, undefined, t252249, uint32_t(2)); })}), listed({({ const Value t252250[] = {TX(597), Value(8.0)}; call(G.act_5081, undefined, t252250, uint32_t(2)); }), ({ const Value t252251[] = {TX(1431), Value(2.4)}; call(G.act_5081, undefined, t252251, uint32_t(2)); }), ({ const Value t252252[] = {TX(509), Value(1.0)}; call(G.act_5081, undefined, t252252, uint32_t(2)); })})}), n3_106634)); spread(t252237, bye_106626); spread(t252237, off3_106622); Value{t252237}; });
}
}
if (truthy(c2_106614)) {
{
Value n3_106635 = (sober_106617 ? TX(14043) : ({ const Value t252253 = self; ({ const Value t252254[] = {add(TX(13564), get(c2_106614, NM(2178), SITE(161433))), (truthy(get(c2_106614, NM(2178), SITE(161436))) ? listed({listed({Value(4.0), TX(14043)}), listed({Value(2.0), TX(1240)}), listed({Value(2.0), TX(1571)}), listed({Value(2.0), TX(1215)}), listed({Value(2.0), TX(2775)}), listed({Value(1.0), TX(14038)}), listed({Value(1.4), TX(14040)}), listed({Value((modern2_106621 ? 2.0 : 0.0)), TX(635)}), listed({Value(0.6), TX(1367)}), listed({Value(((less(get(c2_106614, NM(203), SITE(161434)), Value(0.35), 1) && equal(get(self, NM(83), SITE(161435)), TX(2744))) ? 2.5 : 0.0)), TX(267)})}) : listed({listed({Value(3.0), TX(14044)}), listed({Value(3.0), TX(14043)}), listed({Value(1.0), TX(14038)}), listed({Value(2.0), TX(1240)}), listed({Value(1.0), TX(1367)})}))}; invoke(t252253, NM(1137), SITE(161437), t252254, uint32_t(2)); }); })); Value to2_106636 = ({ const Value t252255[] = {Value((nose2_106616 - (plane2_106624 ? 1.9 : 0.75)))}; call(G.walk3_5077, undefined, t252255, uint32_t(1)); });
return ({ const Value t252287 = element(made(SHAPE(2470), {({ Arr* t252256 = array(4); t252256->push(to2_106636); t252256->push(({ const Value t252257[] = {TX(597), Value(2.0)}; call(G.act_5081, undefined, t252257, uint32_t(2)); })); t252256->push(({ const Value t252258[] = {TX(1445), Value(1.8)}; call(G.act_5081, undefined, t252258, uint32_t(2)); })); spread(t252256, bye_106626); Value{t252256}; }), listed({to2_106636, ({ const Value t252259[] = {TX(1571), Value(1.8)}; call(G.act_5081, undefined, t252259, uint32_t(2)); }), ({ const Value t252260[] = {TX(509), Value(0.4)}; call(G.act_5081, undefined, t252260, uint32_t(2)); }), f18025(90.0), ({ const Value t252261[] = {TX(1264), Value(1.4)}; call(G.act_5081, undefined, t252261, uint32_t(2)); }), f18025(180.0)}), listed({to2_106636, ({ const Value t252262[] = {TX(597), Value(1.5)}; call(G.act_5081, undefined, t252262, uint32_t(2)); }), f18025(90.0), ({ const Value t252263[] = {TX(1240), Value(1.4)}; call(G.act_5081, undefined, t252263, uint32_t(2)); }), f18025(180.0)}), ({ Arr* t252264 = array(4); t252264->push(to2_106636); t252264->push(({ const Value t252265[] = {TX(1571), Value(2.2)}; call(G.act_5081, undefined, t252265, uint32_t(2)); })); t252264->push(({ const Value t252266[] = {TX(14034), Value(2.0)}; call(G.act_5081, undefined, t252266, uint32_t(2)); })); spread(t252264, bye_106626); Value{t252264}; }), ({ Arr* t252267 = array(5); spread(t252267, kick_106628); t252267->push(({ const Value t252268[] = {TX(597), Value(1.2)}; call(G.act_5081, undefined, t252268, uint32_t(2)); })); t252267->push(({ const Value t252269[] = {TX(1215), Value(1.05)}; call(G.act_5081, undefined, t252269, uint32_t(2)); })); t252267->push((less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t252270[] = {TX(1743), Value(1.6)}; call(G.act_5081, undefined, t252270, uint32_t(2)); }) : ({ const Value t252271[] = {TX(14042), Value(1.6)}; call(G.act_5081, undefined, t252271, uint32_t(2)); }))); t252267->push(f18025(180.0)); Value{t252267}; }), ({ Arr* t252272 = array(6); t252272->push(to2_106636); spread(t252272, helm_106625); t252272->push(({ const Value t252273[] = {TX(509), Value(1.4)}; call(G.act_5081, undefined, t252273, uint32_t(2)); })); t252272->push(f18025(90.0)); t252272->push(({ const Value t252274[] = {TX(1416), Value(1.8)}; call(G.act_5081, undefined, t252274, uint32_t(2)); })); t252272->push(f18025(180.0)); Value{t252272}; }), ({ Arr* t252275 = array(4); t252275->push(to2_106636); t252275->push(({ const Value t252276[] = {TX(14038), Value(2.4)}; call(G.act_5081, undefined, t252276, uint32_t(2)); })); t252275->push(({ const Value t252277[] = {TX(509), Value(0.4)}; call(G.act_5081, undefined, t252277, uint32_t(2)); })); spread(t252275, bye_106626); Value{t252275}; }), listed({to2_106636, ({ const Value t252278[] = {TX(14040), Value(2.6)}; call(G.act_5081, undefined, t252278, uint32_t(2)); }), ({ const Value t252279[] = {TX(1240), Value(1.4)}; call(G.act_5081, undefined, t252279, uint32_t(2)); }), f18025(180.0)}), ({ Arr* t252280 = array(5); t252280->push(to2_106636); t252280->push(({ const Value t252281[] = {TX(597), Value(1.4)}; call(G.act_5081, undefined, t252281, uint32_t(2)); })); t252280->push(f18025(180.0)); t252280->push(({ const Value t252282[] = {Value((-1.6))}; call(G.stroll_5078, undefined, t252282, uint32_t(1)); })); spread(t252280, f18027(6.0)); Value{t252280}; }), listed({f18025(90.0), ({ const Value t252283[] = {TX(14037), Value(2.0)}; call(G.act_5081, undefined, t252283, uint32_t(2)); }), ({ const Value t252284[] = {TX(1367), Value(2.0)}; call(G.act_5081, undefined, t252284, uint32_t(2)); }), f18025(180.0)}), listed({to2_106636, ({ const Value t252285[] = {TX(597), Value(1.6)}; call(G.act_5081, undefined, t252285, uint32_t(2)); }), ({ const Value t252286[] = {Value(function(w18028, "", 1, {self}, 2))}; call(G.call2_5082, undefined, t252286, uint32_t(1)); })})}), n3_106635); ({ const Value t252288[] = {off3_106622}; invoke(t252287, NM(358), SITE(161438), t252288, uint32_t(1)); }); });
}
}
if (equal(why_106610, TX(14045))) {
{
Value n3_106638 = (sober_106617 ? TX(1143) : ({ const Value t252289 = self; ({ const Value t252290[] = {TX(14045), listed({listed({Value(3.0), TX(1143)}), listed({Value(2.0), TX(1567)}), listed({Value(2.0), TX(1215)}), listed({Value((modern2_106621 ? 1.0 : 0.0)), TX(635)})})}; invoke(t252289, NM(1137), SITE(161439), t252290, uint32_t(2)); }); })); Value take3_106639 = listed({({ const Value t252291[] = {Value((num(add(X_106615, get(g_106613, NM(394), SITE(161440)))) - 0.35))}; call(G.walk3_5077, undefined, t252291, uint32_t(1)); }), f18025(0.0), ({ const Value t252292[] = {TX(1737), Value(1.3)}; call(G.act_5081, undefined, t252292, uint32_t(2)); }), ({ const Value t252293[] = {TX(1143)}; call(G.has6_5084, undefined, t252293, uint32_t(1)); })});
return ({ const Value t252306 = element(made(SHAPE(2471), {({ Arr* t252294 = array(2); spread(t252294, take3_106639); t252294->push(({ const Value t252295[] = {TX(509), Value(0.5)}; call(G.act_5081, undefined, t252295, uint32_t(2)); })); Value{t252294}; }), ({ Arr* t252296 = array(5); spread(t252296, take3_106639); t252296->push(({ const Value t252297[] = {TX(1143), Value(1.8)}; call(G.act_5081, undefined, t252297, uint32_t(2)); })); t252296->push(f18025(90.0)); t252296->push(({ const Value t252298[] = {TX(1240), Value(1.3)}; call(G.act_5081, undefined, t252298, uint32_t(2)); })); t252296->push(f18025(180.0)); Value{t252296}; }), ({ Arr* t252299 = array(4); spread(t252299, kick_106628); t252299->push(({ const Value t252300[] = {TX(1215), Value(1.05)}; call(G.act_5081, undefined, t252300, uint32_t(2)); })); t252299->push(({ const Value t252301[] = {TX(1445), Value(1.5)}; call(G.act_5081, undefined, t252301, uint32_t(2)); })); spread(t252299, take3_106639); Value{t252299}; }), ({ Arr* t252302 = array(4); spread(t252302, take3_106639); t252302->push(({ const Value t252303[] = {TX(635)}; call(G.has6_5084, undefined, t252303, uint32_t(1)); })); t252302->push(({ const Value t252304[] = {TX(635), Value(4.0)}; call(G.act_5081, undefined, t252304, uint32_t(2)); })); t252302->push(({ const Value t252305[] = {TX(1143)}; call(G.has6_5084, undefined, t252305, uint32_t(1)); })); Value{t252302}; })}), n3_106638); ({ const Value t252307[] = {off3_106622}; invoke(t252306, NM(358), SITE(161441), t252307, uint32_t(1)); }); });
}
}
if (equal(why_106610, TX(1566))) {
{
bool lid6_106640 = (front7_106620 && (equal(get(self, NM(83), SITE(161442)), TX(2744)) || equal(get(self, NM(83), SITE(161443)), TX(769)))); Value at19_106641 = ({ const Value t252308[] = {Value((front7_106620 ? (num(eng_106619) - 0.75) : (num(eng_106619) - 0.2)))}; call(G.walk3_5077, undefined, t252308, uint32_t(1)); }); Value open11_106642 = listed({at19_106641, f18025(0.0), ({ const Value t252309[] = {TX(1737), Value(0.9)}; call(G.act_5081, undefined, t252309, uint32_t(2)); }), ({ const Value t252310[] = {Value(function(w18029, "", 0, {Value(lid6_106640), self}, 2))}; call(G.call2_5082, undefined, t252310, uint32_t(1)); })}); Value n3_106643 = (sober_106617 ? TX(597) : ({ const Value t252311 = self; ({ const Value t252312[] = {TX(1566), listed({listed({Value(3.0), TX(597)}), listed({Value(2.0), TX(5320)}), listed({Value(2.0), TX(1240)}), listed({Value(2.0), TX(14040)}), listed({Value(1.0), TX(14038)}), listed({Value(((lid6_106640 && less(get(self, NM(652), SITE(161444)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(8151)}), listed({Value((modern2_106621 ? 1.5 : 0.0)), TX(635)})})}; invoke(t252311, NM(1137), SITE(161445), t252312, uint32_t(2)); }); }));
return ({ const Value t252336 = element(made(SHAPE(2472), {({ Arr* t252313 = array(8); spread(t252313, open11_106642); t252313->push(({ const Value t252314[] = {TX(597), Value(1.6)}; call(G.act_5081, undefined, t252314, uint32_t(2)); })); t252313->push(({ const Value t252315[] = {Value(function(w18030, "", 0, {self}, 2))}; call(G.call2_5082, undefined, t252315, uint32_t(1)); })); t252313->push(({ const Value t252316[] = {TX(597), Value(0.25)}; call(G.act_5081, undefined, t252316, uint32_t(2)); })); t252313->push(({ const Value t252317[] = {Value(function(w18031, "", 0, {self}, 2))}; call(G.call2_5082, undefined, t252317, uint32_t(1)); })); t252313->push(({ const Value t252318[] = {TX(14040), Value(1.5)}; call(G.act_5081, undefined, t252318, uint32_t(2)); })); t252313->push(({ const Value t252319[] = {TX(1743), Value(1.3)}; call(G.act_5081, undefined, t252319, uint32_t(2)); })); spread(t252313, bye_106626); Value{t252313}; }), ({ Arr* t252320 = array(4); spread(t252320, open11_106642); t252320->push(({ const Value t252321[] = {TX(597), Value(2.2)}; call(G.act_5081, undefined, t252321, uint32_t(2)); })); t252320->push(({ const Value t252322[] = {TX(1445), Value(1.8)}; call(G.act_5081, undefined, t252322, uint32_t(2)); })); spread(t252320, bye_106626); Value{t252320}; }), ({ Arr* t252323 = array(4); spread(t252323, open11_106642); t252323->push(({ const Value t252324[] = {TX(5320), Value(2.4)}; call(G.act_5081, undefined, t252324, uint32_t(2)); })); t252323->push(({ const Value t252325[] = {TX(597), Value(1.4)}; call(G.act_5081, undefined, t252325, uint32_t(2)); })); t252323->push(f18025(180.0)); Value{t252323}; }), ({ Arr* t252326 = array(5); spread(t252326, open11_106642); t252326->push(({ const Value t252327[] = {TX(597), Value(1.4)}; call(G.act_5081, undefined, t252327, uint32_t(2)); })); t252326->push(f18025(90.0)); t252326->push(({ const Value t252328[] = {TX(1240), Value(1.4)}; call(G.act_5081, undefined, t252328, uint32_t(2)); })); t252326->push(f18025(180.0)); Value{t252326}; }), ({ Arr* t252329 = array(4); t252329->push(at19_106641); t252329->push(f18025(0.0)); t252329->push(({ const Value t252330[] = {TX(14040), Value(2.4)}; call(G.act_5081, undefined, t252330, uint32_t(2)); })); spread(t252329, bye_106626); Value{t252329}; }), listed({at19_106641, f18025(0.0), ({ const Value t252331[] = {TX(597), Value(1.5)}; call(G.act_5081, undefined, t252331, uint32_t(2)); }), ({ const Value t252332[] = {TX(14038), Value(2.4)}; call(G.act_5081, undefined, t252332, uint32_t(2)); }), f18025(180.0)}), ({ Arr* t252333 = array(5); spread(t252333, open11_106642); t252333->push(({ const Value t252334[] = {TX(5320), Value(1.4)}; call(G.act_5081, undefined, t252334, uint32_t(2)); })); t252333->push(f18025(180.0)); t252333->push(({ const Value t252335[] = {Value((-1.5))}; call(G.stroll_5078, undefined, t252335, uint32_t(1)); })); spread(t252333, f18027(6.0)); Value{t252333}; })}), n3_106643); ({ const Value t252337[] = {off3_106622}; invoke(t252336, NM(358), SITE(161446), t252337, uint32_t(1)); }); });
}
}
if (equal(why_106610, TX(178))) {
{
Value m3_106644 = ({ const Value t252338[] = {Value((num(add(X_106615, Value((num(get(self, NM(435), SITE(161447))) * 0.45)))) - 0.4))}; call(G.walk3_5077, undefined, t252338, uint32_t(1)); }); Value n3_106645 = (sober_106617 ? TX(1571) : ({ const Value t252339 = self; ({ const Value t252340[] = {TX(178), listed({listed({Value((truthy(({ const Value t252341 = get(self, NM(488), SITE(161448)); !truthy(t252341) ? t252341 : Value(equal(get(get(self, NM(488), SITE(161449)), NM(1230), SITE(161450)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2785)}), listed({Value(3.0), TX(1571)}), listed({Value(2.0), TX(1215)}), listed({Value(2.0), TX(1240)}), listed({Value(1.0), TX(14042)})})}; invoke(t252339, NM(1137), SITE(161451), t252340, uint32_t(2)); }); }));
return ({ const Value t252356 = element(made(SHAPE(2473), {listed({({ const Value t252342[] = {TX(597), Value(0.8)}; call(G.act_5081, undefined, t252342, uint32_t(2)); }), ({ const Value t252343[] = {Value(function(w18032, "", 1, {self}, 2))}; call(G.call2_5082, undefined, t252343, uint32_t(1)); })}), ({ Arr* t252344 = array(6); t252344->push(m3_106644); t252344->push(f18025(0.0)); t252344->push(({ const Value t252345[] = {TX(1571), Value(2.6)}; call(G.act_5081, undefined, t252345, uint32_t(2)); })); t252344->push(({ const Value t252346[] = {TX(509), Value(0.4)}; call(G.act_5081, undefined, t252346, uint32_t(2)); })); t252344->push(({ const Value t252347[] = {TX(1445), Value(1.5)}; call(G.act_5081, undefined, t252347, uint32_t(2)); })); spread(t252344, bye_106626); Value{t252344}; }), ({ Arr* t252348 = array(4); spread(t252348, kick_106628); t252348->push(({ const Value t252349[] = {TX(1215), Value(1.05)}; call(G.act_5081, undefined, t252349, uint32_t(2)); })); t252348->push(({ const Value t252350[] = {TX(1743), Value(1.3)}; call(G.act_5081, undefined, t252350, uint32_t(2)); })); t252348->push(f18025(180.0)); Value{t252348}; }), listed({m3_106644, f18025(0.0), ({ const Value t252351[] = {TX(1571), Value(1.6)}; call(G.act_5081, undefined, t252351, uint32_t(2)); }), f18025(90.0), ({ const Value t252352[] = {TX(1240), Value(1.4)}; call(G.act_5081, undefined, t252352, uint32_t(2)); }), f18025(180.0)}), listed({({ const Value t252353[] = {Value((num(add(X_106615, get(g_106613, NM(394), SITE(161452)))) - 0.6))}; call(G.walk3_5077, undefined, t252353, uint32_t(1)); }), f18025(0.0), ({ const Value t252354[] = {TX(14042), Value(3.0)}; call(G.act_5081, undefined, t252354, uint32_t(2)); }), ({ const Value t252355[] = {TX(597), Value(1.5)}; call(G.act_5081, undefined, t252355, uint32_t(2)); }), f18025(180.0)})}), n3_106645); ({ const Value t252357[] = {off3_106622}; invoke(t252356, NM(358), SITE(161453), t252357, uint32_t(1)); }); });
}
}
if (equal(why_106610, TX(11935))) {
{
Value b_106647 = ({ const Value t252358 = get(self, NM(2260), SITE(161454)); !truthy(t252358) ? t252358 : get(get(self, NM(2260), SITE(161455)), NM(81), SITE(161456)); }); Value wx_106648 = listed({({ const Value t252359[] = {Value((num(add(X_106615, Value((truthy(b_106647) ? ({ Value t252360 = get(g_106613, NM(149), SITE(161457)); (num(t252360) - num(get(g_106613, NM(3467), SITE(161458)))); }) : ({ Value t252361 = get(g_106613, NM(148), SITE(161459)); (num(t252361) - num(get(g_106613, NM(61), SITE(161460)))); }))))) - 0.42))}; call(G.walk3_5077, undefined, t252359, uint32_t(1)); }), f18025(0.0)}); Value n3_106649 = (sober_106617 ? TX(597) : ({ const Value t252362 = self; ({ const Value t252363[] = {TX(11935), listed({listed({Value(3.0), TX(597)}), listed({Value(2.0), TX(1215)}), listed({Value(2.0), TX(1571)}), listed({Value(1.0), TX(1240)})})}; invoke(t252362, NM(1137), SITE(161461), t252363, uint32_t(2)); }); }));
return ({ const Value t252377 = element(made(SHAPE(2474), {({ Arr* t252364 = array(4); spread(t252364, wx_106648); t252364->push(({ const Value t252365[] = {TX(597), Value(2.0)}; call(G.act_5081, undefined, t252365, uint32_t(2)); })); t252364->push(({ const Value t252366[] = {TX(1445), Value(1.5)}; call(G.act_5081, undefined, t252366, uint32_t(2)); })); spread(t252364, bye_106626); Value{t252364}; }), ({ Arr* t252367 = array(4); spread(t252367, wx_106648); t252367->push(({ const Value t252368[] = {TX(1215), Value(1.05)}; call(G.act_5081, undefined, t252368, uint32_t(2)); })); t252367->push(({ const Value t252369[] = {TX(597), Value(1.6)}; call(G.act_5081, undefined, t252369, uint32_t(2)); })); t252367->push(f18025(180.0)); Value{t252367}; }), ({ Arr* t252370 = array(4); spread(t252370, wx_106648); t252370->push(({ const Value t252371[] = {TX(1571), Value(2.4)}; call(G.act_5081, undefined, t252371, uint32_t(2)); })); t252370->push(({ const Value t252372[] = {TX(14034), Value(1.6)}; call(G.act_5081, undefined, t252372, uint32_t(2)); })); t252370->push(f18025(180.0)); Value{t252370}; }), ({ Arr* t252373 = array(6); spread(t252373, wx_106648); t252373->push(({ const Value t252374[] = {TX(597), Value(1.0)}; call(G.act_5081, undefined, t252374, uint32_t(2)); })); t252373->push(f18025(90.0)); t252373->push(({ const Value t252375[] = {TX(1240), Value(1.4)}; call(G.act_5081, undefined, t252375, uint32_t(2)); })); t252373->push(({ const Value t252376[] = {TX(1416), Value(1.6)}; call(G.act_5081, undefined, t252376, uint32_t(2)); })); t252373->push(f18025(180.0)); Value{t252373}; })}), n3_106649); ({ const Value t252378[] = {off3_106622}; invoke(t252377, NM(358), SITE(161462), t252378, uint32_t(1)); }); });
}
}
if (equal(why_106610, TX(5328))) {
return ({ Arr* t252379 = array(7); t252379->push(({ const Value t252380[] = {Value((num(get(self, NM(101), SITE(161463))) - 0.55))}; call(G.walk3_5077, undefined, t252380, uint32_t(1)); })); t252379->push(({ const Value t252381[] = {TX(597), Value(1.4)}; call(G.act_5081, undefined, t252381, uint32_t(2)); })); t252379->push(f18025(90.0)); t252379->push(({ const Value t252382[] = {TX(296), Value(2.6)}; call(G.act_5081, undefined, t252382, uint32_t(2)); })); t252379->push(({ const Value t252383[] = {TX(1416), Value(2.0)}; call(G.act_5081, undefined, t252383, uint32_t(2)); })); t252379->push(f18025(180.0)); spread(t252379, off3_106622); Value{t252379}; });
}
return ({ Arr* t252384 = array(2); spread(t252384, bye_106626); spread(t252384, off3_106622); Value{t252384}; });
}
// panelled 153687
Value w18074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107104 = c[0]; Value ox_107105 = c[1]; Value y_107106 = c[2]; Value k_107107 = c[3]; 
Value q2_107108 = get(self, NM(1077), SITE(162902)); Value up6_107109 = get(q2_107108, NM(145), SITE(162903)); double a2_107110 = ({ double t253896 = ({ Value t253895 = get(self, NM(3766), SITE(162904)); (num(t253895) * (truthy(up6_107109) ? 58.0 : 64.0)); }); (t253896 * G.D6_5023); }); double C1_107111 = std::cos(a2_107110); double S110_107112 = std::sin(a2_107110); Value hx7_107113 = add(ox_107105, Value((num(get(q2_107108, NM(1990), SITE(162905))) * num(k_107107)))); double hy2_107114 = (num(y_107106) - ((truthy(up6_107109) ? (num(get(q2_107108, NM(138), SITE(162906))) - 0.12) : (num(({ Value t253897 = get(q2_107108, NM(813), SITE(162907)); add(t253897, get(q2_107108, NM(138), SITE(162908))); })) / 2.0)) * num(k_107107))); double g_107115 = (1.0 + (0.05 * S110_107112));
Box* m3_107116 = box(undefined);
if (truthy(up6_107109)) {
{
double s2_107122 = (0.82 + (0.18 * C1_107111));
(void)(m3_107116->v = listed({Value((C1_107111 * s2_107122)), Value((S110_107112 * s2_107122)), Value((-S110_107112)), Value(C1_107111), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_107116->v = listed({Value(C1_107111), Value(0.0), Value(0.0), Value(g_107115), Value(0.0), Value(0.0)}));
}
(void)({ Value t253900 = m3_107116->v; ({ const double t253899 = ({ double t253898 = (num(hx7_107113) - (num(element(m3_107116->v, 0.0)) * num(hx7_107113))); (t253898 - (num(element(m3_107116->v, 2.0)) * hy2_107114)); }); put(t253900, Value(4.0), Value(t253899)); t253899; }); });
(void)({ Value t253903 = m3_107116->v; ({ const double t253902 = ({ double t253901 = (hy2_107114 - (num(element(m3_107116->v, 1.0)) * num(hx7_107113))); (t253901 - (num(element(m3_107116->v, 3.0)) * hy2_107114)); }); put(t253903, Value(5.0), Value(t253902)); t253902; }); });
Value T6_107117 = Value(function(w18075, "T6", 1, {ox_107105, k_107107, y_107106, Value(reinterpret_cast<uint64_t>(m3_107116), 0)}, 2)); Value l_107118 = ({ const Value t253904 = get(q2_107108, NM(117), SITE(162909)); ({ const Value t253905[] = {T6_107117}; invoke(t253904, NM(16), SITE(162910), t253905, uint32_t(1)); }); }); Value r4_107119 = ({ const Value t253906 = get(q2_107108, NM(61), SITE(162911)); ({ const Value t253907[] = {T6_107117}; invoke(t253906, NM(16), SITE(162912), t253907, uint32_t(1)); }); });
(void)({ const Value t253908 = x_107104; invoke(t253908, NM(35), SITE(162913), nullptr, uint32_t(0)); });
(void)({ const Value t253909 = TX(225); set(x_107104, NM(303), t253909, SITE(162914)); t253909; });
if (less(get(self, NM(1160), SITE(162915)), Value(0.0), 1)) {
{
double f3_107128 = Jpow(Jmin(1.0, (num(get(self, NM(1160), SITE(162916))) / 0.5)), 2.0); double z_107129 = (1.0 - (0.86 * f3_107128));
(void)({ const Value t253910 = x_107104; ({ const Value t253911[] = {Value((((-0.12) * f3_107128) * num(k_107107))), Value(({ double t253912 = (num(add(y_107106, Value((0.03 * num(k_107107))))) * (1.0 - z_107129)); (t253912 + (((num(get(q2_107108, NM(813), SITE(162917))) * num(k_107107)) * f3_107128) * z_107129)); }))}; invoke(t253910, NM(187), SITE(162918), t253911, uint32_t(2)); }); });
(void)({ const Value t253913 = x_107104; ({ const Value t253914[] = {Value(1.0), Value(z_107129)}; invoke(t253913, NM(188), SITE(162919), t253914, uint32_t(2)); }); });
}
}
if ((!truthy(up6_107109) && (S110_107112 > 0.1))) {
{
Value n3_107130 = ({ const Value t253915 = get(q2_107108, NM(117), SITE(162920)); ({ const Value t253916[] = {Value(function(w18077, "", 1, {q2_107108}, 2))}; invoke(t253915, NM(686), SITE(162921), t253916, uint32_t(1)); }); }); Value e_107131 = (less(n3_107130, Value(0.0), 0) ? lengthOf(l_107118, SITE(162922)) : n3_107130); double w_107132 = ((0.12 * S110_107112) * num(k_107107)); double f3_107133 = ((0.045 * S110_107112) * num(k_107107));
(void)({ const Value t253917 = x_107104; invoke(t253917, NM(119), SITE(162923), nullptr, uint32_t(0)); });
{ double i_107139 = 0.0;
for (; less(Value(i_107139), e_107131, 0); (i_107139 = (i_107139 + 1.0))) {
(void)({ const Value t253919 = x_107104; ({ const Value t253920[] = {element(element(l_107118, i_107139), 0.0), element(element(l_107118, i_107139), 1.0)}; invoke(t253919, NM(276), SITE(162924), t253920, uint32_t(2)); }); });
} }
{ Value i_107140 = e_107131;
for (; truthy(({ const double t253922 = num(i_107140); i_107140 = Value((t253922 - 1.0)); t253922; })); ) {
(void)({ const Value t253923 = x_107104; ({ const Value t253924[] = {Value((num(element(element(l_107118, i_107140), 0.0)) - w_107132)), element(element(l_107118, i_107140), 1.0)}; invoke(t253923, NM(276), SITE(162925), t253924, uint32_t(2)); }); });
} }
(void)({ const Value t253925 = x_107104; invoke(t253925, NM(277), SITE(162926), nullptr, uint32_t(0)); });
(void)({ const Value t253927 = ({ const Value t253926 = get(self, NM(1232), SITE(162927)); truthy(t253926) ? t253926 : G.FILL2_5025; }); set(x_107104, NM(27), t253927, SITE(162928)); t253927; });
(void)({ const Value t253928 = x_107104; invoke(t253928, NM(204), SITE(162929), nullptr, uint32_t(0)); });
(void)({ const Value t253929 = TX(14059); set(x_107104, NM(27), t253929, SITE(162930)); t253929; });
(void)({ const Value t253930 = x_107104; invoke(t253930, NM(204), SITE(162931), nullptr, uint32_t(0)); });
(void)({ const Value t253932 = ({ const Value t253931 = self; invoke(t253931, NM(725), SITE(162932), nullptr, uint32_t(0)); }); set(x_107104, NM(289), t253932, SITE(162933)); t253932; });
(void)({ const double t253933 = 1.0; set(x_107104, NM(290), Value(t253933), SITE(162934)); t253933; });
(void)({ const Value t253934 = x_107104; invoke(t253934, NM(291), SITE(162935), nullptr, uint32_t(0)); });
if (less(e_107131, lengthOf(l_107118, SITE(162936)), 0)) {
{
(void)({ const Value t253935 = x_107104; invoke(t253935, NM(119), SITE(162937), nullptr, uint32_t(0)); });
{ double i_107141 = (num(e_107131) - 1.0);
for (; ({ double t253937 = i_107141; less(Value(t253937), lengthOf(l_107118, SITE(162938)), 0); }); (i_107141 = (i_107141 + 1.0))) {
(void)({ const Value t253938 = x_107104; ({ const Value t253939[] = {element(element(l_107118, i_107141), 0.0), element(element(l_107118, i_107141), 1.0)}; invoke(t253938, NM(276), SITE(162939), t253939, uint32_t(2)); }); });
} }
{ Value i_107142 = lengthOf(l_107118, SITE(162940));
for (; ({ double t253942 = ({ const double t253941 = num(i_107142); i_107142 = Value((t253941 - 1.0)); t253941; }); (t253942 > (num(e_107131) - 1.0)); }); ) {
(void)({ const Value t253943 = x_107104; ({ const Value t253944[] = {Value((num(element(element(l_107118, i_107142), 0.0)) - f3_107133)), element(element(l_107118, i_107142), 1.0)}; invoke(t253943, NM(276), SITE(162941), t253944, uint32_t(2)); }); });
} }
(void)({ const Value t253945 = x_107104; invoke(t253945, NM(277), SITE(162942), nullptr, uint32_t(0)); });
(void)({ const Value t253946 = TX(2784); set(x_107104, NM(27), t253946, SITE(162943)); t253946; });
(void)({ const Value t253947 = x_107104; invoke(t253947, NM(204), SITE(162944), nullptr, uint32_t(0)); });
(void)({ const Value t253948 = x_107104; invoke(t253948, NM(291), SITE(162945), nullptr, uint32_t(0)); });
}
}
Value lh_107134 = ({ const Value t253949[] = {get(q2_107108, NM(813), SITE(162946)), get(q2_107108, NM(138), SITE(162947)), Value(0.58)}; call(G.mix12_5028, undefined, t253949, uint32_t(3)); }); double li_107135 = Jmax(1.0, num(({ const Value t253950 = get(q2_107108, NM(117), SITE(162948)); ({ const Value t253951[] = {Value(function(w18078, "", 1, {lh_107134}, 2))}; invoke(t253950, NM(686), SITE(162949), t253951, uint32_t(1)); }); }))); Value lu_107136 = ({ const Value t253952[] = {Value(({ double t253955 = (num(lh_107134) - num(element(element(get(q2_107108, NM(117), SITE(162950)), (li_107135 - 1.0)), 1.0))); (t253955 / ({ const double t253954 = ({ Value t253953 = element(element(get(q2_107108, NM(117), SITE(162951)), li_107135), 1.0); (num(t253953) - num(element(element(get(q2_107108, NM(117), SITE(162952)), (li_107135 - 1.0)), 1.0))); }); truthy(t253954) ? t253954 : 1.0; })); }))}; call(G.clamp20_5027, undefined, t253952, uint32_t(1)); }); Value s2_107137 = listed({({ const Value t253956[] = {element(element(l_107118, (li_107135 - 1.0)), 0.0), element(element(l_107118, li_107135), 0.0), lu_107136}; call(G.mix12_5028, undefined, t253956, uint32_t(3)); }), ({ const Value t253957[] = {element(element(l_107118, (li_107135 - 1.0)), 1.0), element(element(l_107118, li_107135), 1.0), lu_107136}; call(G.mix12_5028, undefined, t253957, uint32_t(3)); })});
(void)({ const Value t253958 = TX(14060); set(x_107104, NM(27), t253958, SITE(162953)); t253958; });
(void)({ const Value t253959 = x_107104; ({ const Value t253960[] = {Value((num(element(s2_107137, 0.0)) - (w_107132 * 0.68))), Value(({ Value t253961 = element(s2_107137, 1.0); (num(t253961) - (0.045 * num(k_107107))); })), Value((w_107132 * 0.36)), Value((0.09 * num(k_107107)))}; invoke(t253959, NM(46), SITE(162954), t253960, uint32_t(4)); }); });
}
}
(void)({ const Value t253962 = x_107104; invoke(t253962, NM(35), SITE(162955), nullptr, uint32_t(0)); });
(void)f18076(x_107104, l_107118, r4_107119);
(void)({ const Value t253963 = x_107104; invoke(t253963, NM(121), SITE(162956), nullptr, uint32_t(0)); });
(void)({ const Value t253964 = x_107104; ({ Arr* t253965 = array(1); spread(t253965, m3_107116->v); const Value t253965r = invoke(t253964, NM(1536), SITE(162957), t253965->a, uint32_t(t253965->n)); keep(t253965); t253965r; }); });
Value o_107121 = ({ Obj* t253966 = object(3); copyInto(t253966, get(self, NM(2069), SITE(162958))); t253966->put(NM(362), Value(false)); t253966->put(NM(376), Value(0.0)); Value{t253966}; });
(void)f301(x_107104, get(self, NM(532), SITE(162959)), ox_107105, y_107106, k_107107, o_107121);
(void)({ const Value t253967 = x_107104; invoke(t253967, NM(40), SITE(162960), nullptr, uint32_t(0)); });
(void)f18076(x_107104, l_107118, r4_107119);
(void)({ const Value t253968 = glue({TX(14061), Value((0.2 * S110_107112)), TX(22)}); set(x_107104, NM(27), t253968, SITE(162961)); t253968; });
(void)({ const Value t253969 = x_107104; invoke(t253969, NM(204), SITE(162962), nullptr, uint32_t(0)); });
(void)({ const Value t253971 = ({ const Value t253970 = self; invoke(t253970, NM(725), SITE(162963), nullptr, uint32_t(0)); }); set(x_107104, NM(289), t253971, SITE(162964)); t253971; });
(void)({ const double t253972 = 1.2; set(x_107104, NM(290), Value(t253972), SITE(162965)); t253972; });
(void)({ const Value t253973 = x_107104; invoke(t253973, NM(291), SITE(162966), nullptr, uint32_t(0)); });
(void)({ const Value t253974 = x_107104; invoke(t253974, NM(40), SITE(162967), nullptr, uint32_t(0)); });
return undefined;
}
// function 153772
Value w18082(const Call& c) { (void)c;   const Value x_107144 = c.fn->held_()[0]; const Value P15_107152 = c.fn->held_()[1]; const Value k_107147 = c.fn->held_()[2]; const Value hx7_107157 = c.fn->held_()[3]; const double C1_107155 = num(c.fn->held_()[4]); const double S110_107156 = num(c.fn->held_()[5]); const double hy2_107158 = num(c.fn->held_()[6]);  Value p_107170 = c[0]; Value i_107171 = c[1]; 
return ({ const Value t254047 = x_107144; ({ Arr* t254048 = array(1); spread(t254048, f18080(p_107170, 0.0, P15_107152, k_107147, hx7_107157, C1_107155, S110_107156, hy2_107158)); const Value t254048r = invoke(t254047, NM(276), SITE(163022), t254048->a, uint32_t(t254048->n)); keep(t254048); t254048r; }); });
}
// function 156001
Value w18263(const Call& c) { (void)c;     Value c2_108304 = c[0]; 
return get(c2_108304, NM(532), SITE(166268));
}
// car 156319
Value w18312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t257704 = get(self, NM(3871), SITE(166531)); ({ const Value t257705[] = {get(self, NM(532), SITE(166532)), TX(52)}; invoke(t257704, NM(3896), SITE(166533), t257705, uint32_t(2)); }); });
}
// back4 156745
Value w18367(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108551 = call(G.friend_5189, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t258197 = n3_108551; !truthy(t258197) ? t258197 : Value(!G.coming_5187); }))) {
(void)({ const Value t258198 = n3_108551; invoke(t258198, NM(3916), SITE(167037), nullptr, uint32_t(0)); });
}
return undefined;
}
// spell2 157015
Value w18374(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108566 = c[0]; 
Value l_108567 = Value(array());
for (Walk t258228(Value(toStr(({ const Value t258229 = s2_108566; !t258229.none() ? t258229 : TX(2); })))); t258228.next();) { Value c2_108568 = t258228.now();
{
Value k_108569 = ({ const Value t258230 = G.ABC_5230; ({ const Value t258231[] = {c2_108568}; invoke(t258230, NM(229), SITE(167054), t258231, uint32_t(1)); }); });
if (less(k_108569, Value(0.0), 3)) {
(void)({ const Value t258232 = l_108567; ({ const Value t258233[] = {k_108569}; invoke(t258232, NM(2), SITE(167055), t258233, uint32_t(1)); }); });
}
}
}
return l_108567;
}
// constructor 157784
Value w18437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108833 = c[0]; Value t259105 = c[1]; if (t259105.undef()) t259105 = Value(0.0); Value kg_108834 = t259105; 
Value q2_108835 = ({ const Value t259106 = f5451(i_108833); set(self, NM(780), t259106, SITE(167804)); t259106; });
(void)({ const Value t259108 = ({ const Value t259107 = kg_108834; truthy(t259107) ? t259107 : get(q2_108835, NM(2011), SITE(167805)); }); set(self, NM(2011), t259108, SITE(167806)); t259108; });
(void)({ const double t259109 = 1.0; set(self, NM(2075), Value(t259109), SITE(167807)); t259109; });
(void)({ const Value t259110 = self; invoke(t259110, NM(2665), SITE(167808), nullptr, uint32_t(0)); });
return self;
}
// both 158497
Value w18491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109176 = c[0]; 
if (truthy(({ const Value t259889 = ({ const Value t259886 = get(self, NM(1892), SITE(168592)); !truthy(t259886) ? t259886 : get(self, NM(1893), SITE(168593)); }); !truthy(t259889) ? t259889 : Value(!truthy(({ const Value t259887 = self; ({ const Value t259888[] = {n3_109176}; invoke(t259887, NM(1165), SITE(168594), t259888, uint32_t(1)); }); }))); }))) {
(void)({ const Value t259890 = self; ({ const Value t259891[] = {n3_109176}; invoke(t259890, NM(222), SITE(168595), t259891, uint32_t(1)); }); });
}
return undefined;
}
// start 158713
Value w18518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109233 = call(G.net3_5188, undefined, nullptr, uint32_t(0));
(void)({ const Value t260141 = ({ const Value t260140 = ({ const Value t260139 = TX(2); set(self, NM(2334), t260139, SITE(168873)); t260139; }); set(self, NM(3961), t260140, SITE(168874)); t260140; }); set(self, NM(2832), t260141, SITE(168875)); t260141; });
(void)({ const Value t260143 = ({ const Value t260142 = get(self, NM(60), SITE(168876)); invoke(t260142, NM(3964), SITE(168877), nullptr, uint32_t(0)); }); set(self, NM(91), t260143, SITE(168878)); t260143; });
if (!truthy(({ const Value t260144 = n3_109233; ({ const Value t260145[] = {get(self, NM(91), SITE(168879)), Value(equal(get(self, NM(2537), SITE(168880)), TX(14299)))}; invoke(t260144, NM(137), SITE(168881), t260145, uint32_t(2)); }); }))) {
{
(void)({ const Value t260146 = TX(14301); set(self, NM(2832), t260146, SITE(168882)); t260146; });
return undefined;
}
}
if (equal(get(self, NM(2537), SITE(168883)), TX(14299))) {
(void)({ const Value t260147 = n3_109233; invoke(t260147, NM(2428), SITE(168884), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t260148 = n3_109233; invoke(t260148, NM(3965), SITE(168885), nullptr, uint32_t(0)); });
(void)({ const Value t260149 = n3_109233; ({ const Value t260150[] = {Value(true)}; invoke(t260149, NM(2194), SITE(168886), t260150, uint32_t(1)); }); });
}
}
return undefined;
}
// constructor 159044
Value w18553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109372 = c[0]; Value t260549 = c[1]; if (t260549.undef()) t260549 = Value(object()); const Value t260550 = t260549; needObject(t260550); Value t260551 = get(t260550, NM(1392), SITE(169452)); if (t260551.undef()) t260551 = get(global(NM(14), SITE(169453)), NM(1392), SITE(169454)); Value random_109373 = t260551; Value t260552 = get(t260550, NM(2104), SITE(169455)); if (t260552.undef()) t260552 = null; Value log_109374 = t260552; 
(void)({ const Value t260553 = host5_109372; set(self, NM(140), t260553, SITE(169456)); t260553; });
(void)({ const Value t260554 = random_109373; set(self, NM(1391), t260554, SITE(169457)); t260554; });
(void)({ const Value t260555 = log_109374; set(self, NM(2104), t260555, SITE(169458)); t260555; });
(void)({ const Value t260556 = Value(array()); set(self, NM(3996), t260556, SITE(169459)); t260556; });
(void)({ const Value t260557 = Value(object()); set(self, NM(1633), t260557, SITE(169460)); t260557; });
(void)({ const Value t260558 = construct(global(NM(653), SITE(169461)), nullptr, uint32_t(0)); set(self, NM(3263), t260558, SITE(169462)); t260558; });
(void)({ const Value t260559 = Value(object()); set(self, NM(1520), t260559, SITE(169463)); t260559; });
(void)({ const double t260560 = 0.7; set(self, NM(2550), Value(t260560), SITE(169464)); t260560; });
(void)({ const double t260561 = 0.6; set(self, NM(3997), Value(t260561), SITE(169465)); t260561; });
(void)({ const double t260562 = 0.5; set(self, NM(110), Value(t260562), SITE(169466)); t260562; });
(void)({ const Value t260563 = TX(3561); set(self, NM(1230), t260563, SITE(169467)); t260563; });
(void)({ const double t260564 = 0.0; set(self, NM(3998), Value(t260564), SITE(169468)); t260564; });
(void)({ const double t260565 = 0.0; set(self, NM(1146), Value(t260565), SITE(169469)); t260565; });
(void)({ const double t260566 = 402.0; set(self, NM(1853), Value(t260566), SITE(169470)); t260566; });
(void)({ const double t260567 = 0.0; set(self, NM(967), Value(t260567), SITE(169471)); t260567; });
(void)({ const double t260568 = 0.0; set(self, NM(174), Value(t260568), SITE(169472)); t260568; });
(void)({ const double t260569 = 0.0; set(self, NM(563), Value(t260569), SITE(169473)); t260569; });
(void)({ const Value t260570 = Value(object()); set(self, NM(3183), t260570, SITE(169474)); t260570; });
(void)({ const Value t260571 = Value(object()); set(self, NM(698), t260571, SITE(169475)); t260571; });
(void)({ const Value t260572 = Value(object()); set(self, NM(3999), t260572, SITE(169476)); t260572; });
(void)({ const Value t260573 = Value(array()); set(self, NM(4000), t260573, SITE(169477)); t260573; });
(void)({ const Value t260574 = Value(object()); set(self, NM(818), t260574, SITE(169478)); t260574; });
(void)({ const Value t260575 = Value(object()); set(self, NM(2253), t260575, SITE(169479)); t260575; });
(void)({ const Value t260576 = Value(object()); set(self, NM(732), t260576, SITE(169480)); t260576; });
(void)({ const Value t260577 = Value(array()); set(self, NM(1482), t260577, SITE(169481)); t260577; });
(void)({ const Value t260578 = Value(array()); set(self, NM(142), t260578, SITE(169482)); t260578; });
(void)({ const double t260579 = 0.2; set(self, NM(4001), Value(t260579), SITE(169483)); t260579; });
(void)({ const double t260580 = 0.0; set(self, NM(4002), Value(t260580), SITE(169484)); t260580; });
(void)({ const double t260581 = 0.0; set(self, NM(2379), Value(t260581), SITE(169485)); t260581; });
(void)({ const double t260582 = 0.0; set(self, NM(4003), Value(t260582), SITE(169486)); t260582; });
(void)({ const Value t260583 = made(SHAPE(2563), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(3034), t260583, SITE(169487)); t260583; });
(void)({ const Value t260584 = self; invoke(t260584, NM(1398), SITE(169488), nullptr, uint32_t(0)); });
(void)({ const double t260585 = 6.0; set(self, NM(4008), Value(t260585), SITE(169489)); t260585; });
return self;
}
// function 160045
Value w18653(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_109685 = c.fn->held_()[0];  Value b_109688 = c[0]; 
(void)({ const Value t262052 = b_109688; set(L5_109685, NM(129), t262052, SITE(170893)); t262052; });
(void)({ const bool t262053 = false; set(L5_109685, NM(1141), Value(t262053), SITE(170894)); t262053; });
if (!truthy(b_109688)) {
(void)({ const Value t262054 = add(get(self, NM(174), SITE(170895)), Value(60.0)); set(L5_109685, NM(1691), t262054, SITE(170896)); t262054; });
}
return undefined;
}
// function 160160
Value w18739(const Call& c) { Globals& G = *now_; (void)c;     Value e_109785 = c[0]; 
return Value((({ Value t262677 = ({ Value t262674 = ({ const Value t262672[] = {e_109785, TX(594), TX(486), TX(11654), TX(14455), TX(14456)}; call(G.at16_5353, undefined, t262672, uint32_t(6)); }); add(t262674, Value((0.4 * num(({ const Value t262673[] = {e_109785, TX(14453), TX(11666)}; call(G.at16_5353, undefined, t262673, uint32_t(3)); }))))); }); (num(t262677) * num(({ const Value t262675 = e_109785; ({ const Value t262676[] = {Value((-1.0)), Value(4.0)}; invoke(t262675, NM(624), SITE(171201), t262676, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160173
Value w18751(const Call& c) { Globals& G = *now_; (void)c;     Value e_109797 = c[0]; 
return Value((({ Value t262745 = ({ const Value t262742[] = {e_109797, TX(14451), TX(2102), TX(13074), TX(594)}; call(G.at16_5353, undefined, t262742, uint32_t(5)); }); (num(t262745) * num(({ const Value t262743 = e_109797; ({ const Value t262744[] = {Value((-3.0)), Value(2.0)}; invoke(t262743, NM(624), SITE(171236), t262744, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160183
Value w18760(const Call& c) { (void)c;     Value e_109806 = c[0]; 
return Value((({ Value t262802 = ({ Value t262800 = ({ const Value t262796 = e_109806; ({ const Value t262797[] = {TX(34)}; invoke(t262796, NM(81), SITE(171263), t262797, uint32_t(1)); }); }); add(t262800, Value((0.4 * num(({ const Value t262798 = e_109806; ({ const Value t262799[] = {TX(600)}; invoke(t262798, NM(81), SITE(171264), t262799, uint32_t(1)); }); }))))); }); (num(t262802) * num(({ Value t262801 = get(e_109806, NM(549), SITE(171265)); add(t262801, Value((0.7 * num(get(e_109806, NM(426), SITE(171266)))))); }))); }) * 0.7));
}
// function 160201
Value w18776(const Call& c) { (void)c;     Value e_109822 = c[0]; 
return Value((({ Value t262908 = ({ const Value t262904 = e_109822; ({ const Value t262905[] = {TX(486), TX(600), TX(3654)}; invoke(t262904, NM(81), SITE(171318), t262905, uint32_t(3)); }); }); (num(t262908) * num(({ const Value t262906 = e_109822; ({ const Value t262907[] = {Value((-1.0)), Value(3.0)}; invoke(t262906, NM(624), SITE(171319), t262907, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160207
Value w18782(const Call& c) { (void)c;     Value e_109828 = c[0]; 
return Value(({ double t262959 = ({ Value t262956 = ({ const Value t262954 = e_109828; ({ const Value t262955[] = {TX(618)}; invoke(t262954, NM(81), SITE(171338), t262955, uint32_t(1)); }); }); (num(t262956) * (equal(get(e_109828, NM(623), SITE(171339)), TX(2274)) ? 0.4 : 1.0)); }); (t262959 * num(({ const Value t262957 = e_109828; ({ const Value t262958[] = {Value((-4.0)), Value(1.0)}; invoke(t262957, NM(624), SITE(171340), t262958, uint32_t(2)); }); }))); }));
}
// function 160218
Value w18792(const Call& c) { Globals& G = *now_; (void)c;     Value e_109838 = c[0]; 
return Value(({ double t263044 = (({ double t263043 = ({ double t263042 = ({ Value t263040 = get(e_109838, NM(1073), SITE(171367)); (num(t263040) * (truthy(({ const Value t263039 = ({ const Value t263036 = e_109838; ({ const Value t263037[] = {TX(2056)}; invoke(t263036, NM(81), SITE(171368), t263037, uint32_t(1)); }); }); truthy(t263039) ? t263039 : ({ const Value t263038[] = {e_109838, TX(2106), TX(2107), TX(2538)}; call(G.at16_5353, undefined, t263038, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t263042 * num(({ const Value t263041[] = {get(e_109838, NM(608), SITE(171369)), Value((-9.0)), Value((-2.0))}; call(G.up3_5351, undefined, t263041, uint32_t(3)); }))); }); (t263043 * (0.4 + (0.8 * num(get(e_109838, NM(502), SITE(171370)))))); }) * 0.7); (t263044 * double(less(get(e_109838, NM(140), SITE(171371)), Value(2100.0), 0))); }));
}
// function 160226
Value w18799(const Call& c) { Globals& G = *now_; (void)c;     Value e_109845 = c[0]; 
return Value(({ double t263125 = (({ double t263124 = ({ double t263121 = ({ double t263118 = ({ double t263116 = ({ double t263112 = ({ Value t263111 = ({ Value t263109 = ({ const Value t263105 = e_109845; ({ const Value t263106[] = {Value(1500.0)}; invoke(t263105, NM(450), SITE(171393), t263106, uint32_t(1)); }); }); add(t263109, Value((0.5 * num(({ const Value t263107 = e_109845; ({ const Value t263108[] = {TX(486)}; invoke(t263107, NM(81), SITE(171394), t263108, uint32_t(1)); }); }))))); }); (num(t263111) * (truthy(({ const Value t263110[] = {e_109845, TX(14444), TX(14441), TX(2247)}; call(G.at16_5353, undefined, t263110, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t263112 * (((less(get(e_109845, NM(2136), SITE(171395)), Value(0.0), 1) || equal(get(e_109845, NM(104), SITE(171396)), TX(48))) || equal(get(e_109845, NM(104), SITE(171397)), TX(47))) ? 1.0 : 0.0)); }); (t263116 * num(({ Value t263115 = ({ const Value t263113[] = {e_109845, Value(9.0), Value(12.0)}; call(G.hours_5354, undefined, t263113, uint32_t(3)); }); add(t263115, ({ const Value t263114[] = {e_109845, Value(14.0), Value(19.0)}; call(G.hours_5354, undefined, t263114, uint32_t(3)); })); }))); }); (t263118 * num(({ const Value t263117[] = {get(e_109845, NM(608), SITE(171398)), Value(10.0), Value(15.0)}; call(G.up3_5351, undefined, t263117, uint32_t(3)); }))); }); (t263121 * num((equal(get(e_109845, NM(104), SITE(171400)), TX(47)) ? Value(1.0) : ({ const Value t263119 = e_109845; ({ const Value t263120[] = {Value(98.0), Value(290.0)}; invoke(t263119, NM(652), SITE(171399), t263120, uint32_t(2)); }); })))); }); (t263124 * num(({ const Value t263122 = e_109845; ({ const Value t263123[] = {Value(3.0), Value(10.0)}; invoke(t263122, NM(624), SITE(171401), t263123, uint32_t(2)); }); }))); }) * 0.4); (t263125 * double(less(get(e_109845, NM(140), SITE(171402)), Value(1500.0), 0))); }));
}
// function 160272
Value w18845(const Call& c) { Globals& G = *now_; (void)c;     Value e_109891 = c[0]; 
return Value(({ double t263450 = ({ double t263447 = ({ Value t263445 = ({ const Value t263442[] = {e_109891, TX(2076), TX(12381)}; call(G.at16_5353, undefined, t263442, uint32_t(3)); }); (num(t263445) * num(({ const Value t263443 = e_109891; ({ const Value t263444[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t263443, NM(652), SITE(171556), t263444, uint32_t(3)); }); }))); }); (t263447 * num(({ const Value t263446[] = {get(e_109891, NM(608), SITE(171557)), Value(23.0), Value(27.0)}; call(G.up3_5351, undefined, t263446, uint32_t(3)); }))); }); (t263450 * num(({ const Value t263448 = e_109891; ({ const Value t263449[] = {Value(16.0), Value(28.0)}; invoke(t263448, NM(624), SITE(171558), t263449, uint32_t(2)); }); }))); }));
}
// function 160304
Value w18866(const Call& c) { Globals& G = *now_; (void)c;     Value e_109915 = c[0]; 
return Value(({ Value t263515 = get(e_109915, NM(1073), SITE(171594)); (num(t263515) * num(({ const Value t263513 = ({ const Value t263512[] = {Value(14.5), Value(21.5)}; call(G.run6_5370, undefined, t263512, uint32_t(2)); }); ({ const Value t263514[] = {e_109915}; call(t263513, undefined, t263514, uint32_t(1)); }); }))); }));
}
// function 160373
Value w18886(const Call& c) { (void)c;     Value e_109940 = c[0]; 
return Value(({ double t263558 = ({ double t263557 = ({ Value t263554 = ({ const Value t263550 = e_109940; ({ const Value t263551[] = {TX(2056), TX(179), TX(14438)}; invoke(t263550, NM(81), SITE(171603), t263551, uint32_t(3)); }); }); (num(t263554) * num(({ const Value t263552 = e_109940; ({ const Value t263553[] = {Value((-6.0)), Value(0.0)}; invoke(t263552, NM(624), SITE(171604), t263553, uint32_t(2)); }); }))); }); (t263557 * num(({ const Value t263555 = e_109940; ({ const Value t263556[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t263555, NM(652), SITE(171605), t263556, uint32_t(3)); }); }))); }); (t263558 * (truthy(get(e_109940, NM(1886), SITE(171606))) ? 0.5 : 1.2)); }));
}
// function 160393
Value w18906(const Call& c) { (void)c;     Value e_109960 = c[0]; 
return Value((({ double t263709 = ({ bool t263706 = less(get(e_109960, NM(140), SITE(171677)), Value(1700.0), 1); (double(t263706) * num(({ const Value t263704 = e_109960; ({ const Value t263705[] = {TX(14439), TX(1968)}; invoke(t263704, NM(81), SITE(171678), t263705, uint32_t(2)); }); }))); }); (t263709 * num(({ const Value t263707 = e_109960; ({ const Value t263708[] = {Value(0.0), Value(6.0)}; invoke(t263707, NM(624), SITE(171679), t263708, uint32_t(2)); }); }))); }) * 1.4));
}
// function 160399
Value w18912(const Call& c) { (void)c;     Value e_109966 = c[0]; 
return Value((({ double t263766 = ({ double t263763 = ({ double t263760 = ({ double t263759 = (equal(get(e_109966, NM(104), SITE(171708)), TX(56)) ? 1.0 : double(equal(get(e_109966, NM(623), SITE(171707)), TX(594)))); (t263759 * num(({ const Value t263757 = e_109966; ({ const Value t263758[] = {TX(14439), TX(179)}; invoke(t263757, NM(81), SITE(171709), t263758, uint32_t(2)); }); }))); }); (t263760 * double(less(get(e_109966, NM(140), SITE(171710)), Value(2350.0), 0))); }); (t263763 * num(({ const Value t263761 = e_109966; ({ const Value t263762[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t263761, NM(652), SITE(171711), t263762, uint32_t(3)); }); }))); }); (t263766 * num(add(({ const Value t263764 = e_109966; ({ const Value t263765[] = {Value((-6.0)), Value(0.0)}; invoke(t263764, NM(624), SITE(171712), t263765, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// C7 161554
Value w19147(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side8_110545 = num(c.fn->held_()[0]);  Value k_110555 = c[0]; Value w_110556 = c[1]; Value d_110557 = c[2]; 
return ({ const Value t266382 = self; ({ const Value t266383[] = {k_110555, w_110556, Value((num(d_110557) - 3.0)), made(SHAPE(2632), {Value(side8_110545), Value(0.3), TX(3637)})}; invoke(t266382, NM(4040), SITE(173859), t266383, uint32_t(4)); }); });
}
// function 162194
Value w19218(const Call& c) { (void)c;   const Value c2_110818 = c.fn->held_()[0]; Box* r4_110819 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_110858 = c[0]; Value n3_110859 = c[1]; 
double y_110860 = 0.0; double a2_110861 = 0.0;
double p_110862 = (34.0 / num(get(c2_110818, NM(4157), SITE(174814))));
{ double i_110863 = 0.0;
for (; less(Value(i_110863), n3_110859, 0); (i_110863 = (i_110863 + 1.0))) {
{
if ((((f19212(r4_110819) * 0.5) + 0.5) < p_110862)) {
(void)(a2_110861 = ({ double t267367 = a2_110861; (t267367 + (0.12 / (0.06 + std::fabs(f19212(r4_110819))))); }));
}
(void)(a2_110861 = ({ double t267368 = a2_110861; (t267368 * (1.0 - (260.0 / num(get(c2_110818, NM(4157), SITE(174815)))))); }));
(void)(y_110860 = ({ double t267369 = f19212(r4_110819); (t267369 * Jmin(a2_110861, 1.6)); }));
(void)({ double t267371 = i_110863; ({ const double t267370 = (0.3 * y_110860); put(x_110858, Value(t267371), Value(t267370)); t267370; }); });
}
} }
return undefined;
}
// function 162812
Value w19324(const Call& c) { (void)c;     Value c2_111180 = c[0]; 
return Value(!equal(Value(kindOf(c2_111180)), TX(1962)));
}
// function 162911
Value w19357(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_111262 = c.fn->held_()[0];  Value x_111266 = c[0]; 
return (equal(Value(kindOf(x_111266)), TX(1962)) ? x_111266 : ({ Value t268587; t268587 = ({ const Value t268589 = ({ const Value t268588 = element(get(self, NM(219), SITE(175831)), who3_111262); if (t268588.none()) goto L268586; element(t268588, x_111266); }); if (t268589.none()) goto L268586; element(t268589, 0.0); }); L268586: t268587; }));
}
// function 164610
Value w19497(const Call& c) { (void)c;     Value f3_112064 = c[0]; 
return Value(less(get(f3_112064, NM(473), SITE(177889)), Value((-0.2)), 1));
}
// function 164992
Value w19552(const Call& c) { (void)c;     Value v_112416 = c[0]; 
return Value((num(v_112416) * 255.0));
}
// function 165634
Value w19613(const Call& c) { (void)c;     Value p_112628 = c[0]; Value q2_112629 = c[1]; 
return Value(({ Value t272180 = get(p_112628, NM(103), SITE(179018)); (num(t272180) - num(get(q2_112629, NM(103), SITE(179019)))); }));
}
// save 167613
Value w19752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_113376 = c[0]; 
if (truthy(get(self, NM(690), SITE(181455)))) {
return undefined;
}
Value t_113377 = ({ const Value t274738 = global(NM(218), SITE(181456)); invoke(t274738, NM(219), SITE(181457), nullptr, uint32_t(0)); });
if ((!truthy(now4_113376) && ((num(t_113377) - num(({ const Value t274739 = get(self, NM(3913), SITE(181458)); truthy(t274739) ? t274739 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t274740 = t_113377; set(self, NM(3913), t274740, SITE(181459)); t274740; });
(void)({ const Value t274744 = made(SHAPE(2736), {(truthy(get(self, NM(515), SITE(181463))) ? get(self, NM(516), SITE(181460)) : get(get(self, NM(400), SITE(181461)), NM(516), SITE(181462))), Value(Jround(num(get(self, NM(1912), SITE(181464))))), Value(Jround(num(get(self, NM(2602), SITE(181465))))), (truthy(({ const Value t274743 = get(self, NM(515), SITE(181471)); truthy(t274743) ? t274743 : Value(looseEqual(get(get(self, NM(400), SITE(181472)), NM(103), SITE(181473)), null)); })) ? ({ const Value t274742 = get(({ Value t274741 = G.LANDS2_4151; element(t274741, get(get(self, NM(76), SITE(181466)), NM(104), SITE(181467))); }), NM(16), SITE(181468)); truthy(t274742) ? t274742 : Value(1.0); }) : get(get(self, NM(400), SITE(181469)), NM(16), SITE(181470)))}); set(self, NM(400), t274744, SITE(181474)); t274744; });
(void)({ const Value t274746 = ({ Obj* t274745 = object(2); copyInto(t274745, (truthy(get(get(self, NM(1316), SITE(181477)), NM(516), SITE(181478))) ? made(SHAPE(2737), {get(self, NM(1316), SITE(181475))}) : get(self, NM(1316), SITE(181476)))); { const Name k_ = nameOf(get(self, NM(80), SITE(181479))); t274745->put(k_, get(self, NM(400), SITE(181480))); } Value{t274745}; }); set(self, NM(1316), t274746, SITE(181481)); t274746; });
(void)({ const Value t274747 = get(get(self, NM(3871), SITE(181482)), NM(1645), SITE(181483)); ({ const Value t274748[] = {TX(14672), get(self, NM(1316), SITE(181484))}; invoke(t274747, NM(76), SITE(181485), t274748, uint32_t(2)); }); });
if (truthy(({ const Value t274749 = get(self, NM(2475), SITE(181486)); !truthy(t274749) ? t274749 : Value(!looseEqual(get(self, NM(633), SITE(181487)), null)); }))) {
(void)({ const Value t274750 = get(get(self, NM(3871), SITE(181488)), NM(1645), SITE(181489)); ({ const Value t274751[] = {TX(14677), made(SHAPE(2738), {({ const Value t274752 = global(NM(745), SITE(181490)); invoke(t274752, NM(219), SITE(181491), nullptr, uint32_t(0)); }), get(self, NM(502), SITE(181492)), Value((Jround((Jmod(num(get(self, NM(633), SITE(181493))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(76), SITE(181494)), NM(668), SITE(181495)), get(get(self, NM(2475), SITE(181496)), NM(219), SITE(181497))})}; invoke(t274750, NM(76), SITE(181498), t274751, uint32_t(2)); }); });
}
return undefined;
}
// peak3 168639
Value f19857(Value X_113861, Value y2_113862, Value x_113697, Value soft9_113722) { 
(void)f19855(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_113861, y2_113862, x_113697, soft9_113722);
(void)f19855(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_113861, y2_113862, x_113697, soft9_113722);
return undefined;
}
Value w19857(const Call& c) { (void)c; const Value x_113697 = c.fn->held_()[0]; const Value soft9_113722 = c.fn->held_()[1]; return Value(f19857(c[0], c[1], x_113697, soft9_113722)); }
// fill 169501
Value w19957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_114213 = c[0]; Value j_114214 = c[1]; 
Value w_114215 = get(f3_114213, NM(3860), SITE(184802)); Value h4_114216 = get(f3_114213, NM(3902), SITE(184803)); Value c2_114217 = ({ const Value t277633 = f3_114213; ({ const Value t277634[] = {TX(19)}; invoke(t277633, NM(2586), SITE(184804), t277634, uint32_t(1)); }); });
if ((!truthy(w_114215) || !truthy(h4_114216))) {
return undefined;
}
double k_114218 = ({ double t277635 = (num(w_114215) / num(get(j_114214, NM(4), SITE(184805)))); Jmax(t277635, (num(h4_114216) / num(get(j_114214, NM(140), SITE(184806))))); }); double W9_114219 = (num(get(j_114214, NM(4), SITE(184807))) * k_114218); double H7_114220 = (num(get(j_114214, NM(140), SITE(184808))) * k_114218);
(void)({ Value t277639 = get(c2_114217, NM(22), SITE(184810)); ({ const Value t277638 = add(({ const Value t277636 = Value(W9_114219); ({ const Value t277637[] = {Value(1.0)}; invoke(t277636, NM(437), SITE(184809), t277637, uint32_t(1)); }); }), TX(8)); set(t277639, NM(29), t277638, SITE(184811)); t277638; }); });
(void)({ Value t277643 = get(c2_114217, NM(22), SITE(184813)); ({ const Value t277642 = add(({ const Value t277640 = Value(H7_114220); ({ const Value t277641[] = {Value(1.0)}; invoke(t277640, NM(437), SITE(184812), t277641, uint32_t(1)); }); }), TX(8)); set(t277643, NM(42), t277642, SITE(184814)); t277642; }); });
(void)({ Value t277647 = get(c2_114217, NM(22), SITE(184816)); ({ const Value t277646 = add(({ const Value t277644 = Value(((num(w_114215) - W9_114219) / 2.0)); ({ const Value t277645[] = {Value(1.0)}; invoke(t277644, NM(437), SITE(184815), t277645, uint32_t(1)); }); }), TX(8)); set(t277647, NM(12), t277646, SITE(184817)); t277646; }); });
(void)({ Value t277651 = get(c2_114217, NM(22), SITE(184819)); ({ const Value t277650 = add(({ const Value t277648 = Value(((num(h4_114216) - H7_114220) / 2.0)); ({ const Value t277649[] = {Value(1.0)}; invoke(t277648, NM(437), SITE(184818), t277649, uint32_t(1)); }); }), TX(8)); set(t277651, NM(13), t277650, SITE(184820)); t277650; }); });
(void)({ Value t277653 = get(f3_114213, NM(105), SITE(184821)); ({ const Value t277652 = add(add(w_114215, TX(2687)), h4_114216); set(t277653, NM(81), t277652, SITE(184822)); t277652; }); });
return undefined;
}
// picture 169530
Value w19960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_114230 = c[0]; 
(void)({ const Value t277683 = get(self, NM(1049), SITE(184862)); ({ const Value t277684[] = {now4_114230}; invoke(t277683, NM(1315), SITE(184863), t277684, uint32_t(1)); }); });
Value still13_114231 = ({ const Value t277685 = get(self, NM(171), SITE(184864)); invoke(t277685, NM(757), SITE(184865), nullptr, uint32_t(0)); }); double dt_114232 = Jmin(0.05, (num(get(get(self, NM(1049), SITE(184866)), NM(2648), SITE(184867))) / 1000.0));
(void)({ const double t277686 = (truthy(still13_114231) ? 0.0 : dt_114232); set(self, NM(2648), Value(t277686), SITE(184868)); t277686; });
Value to2_114233 = ({ const Value t277687 = get(self, NM(1576), SITE(184869)); !t277687.none() ? t277687 : get(self, NM(2140), SITE(184870)); }); Value was_114234 = get(self, NM(81), SITE(184871));
if (truthy(({ const bool t277689 = ({ Value t277688 = get(self, NM(1576), SITE(184872)); !equal(t277688, ({ 0.0; undefined; })); }); t277689 ? Value(t277689) : still13_114231; }))) {
(void)({ const Value t277690 = to2_114233; set(self, NM(81), t277690, SITE(184873)); t277690; });
} else {
{
(void)({ const Value t277691 = self; const Value t277693 = get(t277691, NM(81), SITE(184874)); const Value t277694 = add(t277693, Value(((num(to2_114233) - num(get(self, NM(81), SITE(184875)))) * (1.0 - std::exp(((-dt_114232) / 0.075)))))); set(t277691, NM(81), t277694, SITE(184876)); t277694; });
if ((std::fabs((num(to2_114233) - num(get(self, NM(81), SITE(184877))))) < 0.0015)) {
(void)({ const Value t277695 = to2_114233; set(self, NM(81), t277695, SITE(184878)); t277695; });
}
}
}
if (!equal(get(self, NM(81), SITE(184879)), was_114234)) {
(void)({ const Value t277696 = self; invoke(t277696, NM(1309), SITE(184880), nullptr, uint32_t(0)); });
}
(void)({ const Value t277697 = self; invoke(t277697, NM(4286), SITE(184881), nullptr, uint32_t(0)); });
(void)({ const Value t277698 = self; invoke(t277698, NM(1961), SITE(184882), nullptr, uint32_t(0)); });
if (equal(get(self, NM(81), SITE(184883)), to2_114233)) {
{
if (truthy(get(self, NM(2988), SITE(184884)))) {
{
(void)({ const bool t277699 = false; set(self, NM(2988), Value(t277699), SITE(184885)); t277699; });
(void)({ Value t277701; t277701 = ({ const Value t277702 = get(self, NM(171), SITE(184886)); const Value t277703 = get(t277702, NM(1878), SITE(184887)); if (t277703.none()) goto L277700; call(t277703, t277702, nullptr, uint32_t(0)); }); L277700: t277701; });
}
}
(void)({ const Value t277704 = self; ({ const Value t277705[] = {({ const Value t277706[] = {Value((num(get(get(self, NM(1049), SITE(184888)), NM(2648), SITE(184889))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp38_5597, undefined, t277706, uint32_t(3)); })}; invoke(t277704, NM(4287), SITE(184890), t277705, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(4283), SITE(184891)), 0.0), NM(1167), SITE(184892)))) {
return undefined;
}
(void)({ const Value t277707 = self; const Value t277709 = get(t277707, NM(174), SITE(184893)); const Value t277710 = add(t277709, Value((truthy(still13_114231) ? 0.0 : dt_114232))); set(t277707, NM(174), t277710, SITE(184894)); t277710; });
Value m3_114235 = ((equal(get(self, NM(1230), SITE(184896)), TX(770)) || equal(get(self, NM(1230), SITE(184897)), TX(14830))) ? f5535((truthy(still13_114231) ? Value(1.5) : get(self, NM(174), SITE(184895)))) : null); Value A3_114236 = ({ const Value t277711 = get(get(get(self, NM(171), SITE(184898)), NM(1237), SITE(184899)), NM(2664), SITE(184900)); truthy(t277711) ? t277711 : Value(0.0); });
Value turn8_114237 = Value(0.0);
if (truthy(m3_114235)) {
{
(void)(turn8_114237 = get(m3_114235, NM(610), SITE(184901)));
(void)({ const Value t277712 = get(m3_114235, NM(753), SITE(184902)); set(self, NM(7), t277712, SITE(184903)); t277712; });
(void)({ const double t277713 = 0.0; set(self, NM(2877), Value(t277713), SITE(184904)); t277713; });
Value q2_114238 = f5535(add((truthy(still13_114231) ? Value(1.5) : get(self, NM(174), SITE(184905))), Value(0.05)));
(void)({ const double t277715 = (({ Value t277714 = get(q2_114238, NM(753), SITE(184906)); (num(t277714) - num(get(m3_114235, NM(753), SITE(184907)))); }) / 0.05); set(self, NM(858), Value(t277715), SITE(184908)); t277715; });
}
} else {
{
(void)(turn8_114237 = (equal(get(self, NM(1230), SITE(184911)), TX(5130)) ? ({ const Value t277716[] = {A3_114236, Value((-50.0)), Value(50.0)}; call(G.clamp38_5597, undefined, t277716, uint32_t(3)); }) : Value((({ Value t277717 = get(self, NM(753), SITE(184909)); (num(t277717) - num(get(self, NM(7), SITE(184910)))); }) * 16.0))));
if (((equal(get(self, NM(1230), SITE(184912)), TX(5130)) && (std::fabs(num(A3_114236)) < 6.0)) && equal(get(self, NM(2251), SITE(184913)), TX(3021)))) {
(void)({ const Value t277718 = self; ({ const Value t277719[] = {TX(272)}; invoke(t277718, NM(2356), SITE(184914), t277719, uint32_t(1)); }); });
}
double near14_114239 = ((equal(get(self, NM(1230), SITE(184915)), TX(5130)) && (std::fabs(num(A3_114236)) < G.MARK2_5602)) ? ((num(A3_114236) / G.MARK2_5602) * 0.1) : 0.0); Value goal_114240 = ({ Value t277721 = ({ const Value t277720[] = {add(get(self, NM(753), SITE(184916)), Value(near14_114239)), Value((-0.05)), Value(2.05)}; call(G.clamp38_5597, undefined, t277720, uint32_t(3)); }); add(t277721, Value((num(get(self, NM(2784), SITE(184917))) * 0.16))); });
(void)({ const Value t277722 = self; const Value t277724 = get(t277722, NM(2784), SITE(184918)); const double t277725 = (num(t277724) * std::exp(((-dt_114232) / 0.12))); set(t277722, NM(2784), Value(t277725), SITE(184919)); t277725; });
if (truthy(still13_114231)) {
{
(void)({ const Value t277726 = get(self, NM(753), SITE(184920)); set(self, NM(7), t277726, SITE(184921)); t277726; });
(void)({ const double t277727 = 0.0; set(self, NM(2877), Value(t277727), SITE(184922)); t277727; });
}
} else {
{ double i_114241 = 0.0;
for (; (i_114241 < 4.0); (i_114241 = (i_114241 + 1.0))) {
{
double d_114242 = (dt_114232 / 4.0);
(void)({ const Value t277729 = self; const Value t277731 = get(t277729, NM(2877), SITE(184923)); const Value t277732 = add(t277731, Value((({ double t277733 = ((num(goal_114240) - num(get(self, NM(7), SITE(184924)))) * 34.0); (t277733 - (num(get(self, NM(2877), SITE(184925))) * 11.0)); }) * d_114242))); set(t277729, NM(2877), t277732, SITE(184926)); t277732; });
(void)({ const Value t277734 = self; const Value t277736 = get(t277734, NM(7), SITE(184927)); const Value t277737 = add(t277736, Value((num(get(self, NM(2877), SITE(184928))) * d_114242))); set(t277734, NM(7), t277737, SITE(184929)); t277737; });
}
} }
}
(void)({ const Value t277738 = get(self, NM(2877), SITE(184930)); set(self, NM(858), t277738, SITE(184931)); t277738; });
}
}
if (!truthy(still13_114231)) {
(void)({ const Value t277739 = self; const Value t277741 = get(t277739, NM(762), SITE(184932)); const Value t277742 = add(t277741, Value((33.0 * dt_114232))); set(t277739, NM(762), t277742, SITE(184933)); t277742; });
}
(void)({ const Value t277743 = turn8_114237; set(self, NM(1990), t277743, SITE(184934)); t277743; });
(void)({ const Value t277744 = self; ({ const Value t277745[] = {turn8_114237}; invoke(t277744, NM(451), SITE(184935), t277745, uint32_t(1)); }); });
return undefined;
}
// log 172442
Value w20271(const Call& c) { (void)c;     Value x_115076 = c[0]; Value k_115077 = c[1]; 
return glue({TX(15521), (equal(k_115077, TX(3232)) ? TX(15522) : TX(15523))});
}
// lines 172669
Value w20324(const Call& c) { Globals& G = *now_; (void)c;     Value x_115140 = c[0]; 
Value e_115141 = get(get(get(x_115140, NM(103), SITE(187396)), NM(2212), SITE(187397)), NM(101), SITE(187398));
return ({ Arr* t280052 = array(10); t280052->push(listed({TX(248), TX(15744)})); t280052->push(listed({TX(2), TX(15745)})); t280052->push(listed({TX(2650), TX(15746), TX(14954)})); t280052->push(listed({TX(2), TX(15747)})); t280052->push(listed({TX(248), TX(15748)})); spread(t280052, (equal(e_115141, TX(3238)) ? listed({listed({TX(2), TX(15749)}), listed({TX(2), TX(15750)}), listed({TX(2651), TX(15751), TX(15752)})}) : (equal(e_115141, TX(2594)) ? listed({listed({TX(2), TX(15753)}), listed({TX(2651), TX(15754), TX(14922)})}) : (equal(e_115141, TX(3239)) ? listed({listed({TX(2), TX(15755)}), listed({TX(2), TX(15756)}), listed({TX(2651), TX(15757), TX(15758)})}) : listed({listed({TX(2), TX(15759)}), listed({TX(2), TX(15760)}), listed({TX(2651), TX(15761), TX(6779)}), listed({TX(14929), TX(15762), TX(14045)})}))))); spread(t280052, (equal(get(get(x_115140, NM(116), SITE(187399)), NM(2210), SITE(187400)), TX(3234)) ? listed({listed({TX(2), TX(15763)})}) : (truthy(({ const Value t280053[] = {x_115140}; call(G.told2_5695, undefined, t280053, uint32_t(1)); })) ? listed({listed({TX(3235), TX(15764), TX(15765)})}) : Value(array())))); spread(t280052, (equal(get(get(x_115140, NM(473), SITE(187403)), NM(603), SITE(187404)), TX(52)) ? listed({listed({TX(14952), TX(15766), TX(15767)})}) : (equal(get(get(x_115140, NM(473), SITE(187401)), NM(603), SITE(187402)), TX(13598)) ? listed({listed({TX(14952), TX(15768), TX(15767)})}) : Value(array())))); t280052->push(listed({TX(248), TX(15769)})); t280052->push(listed({TX(2651), TX(15770), TX(113)})); Value{t280052}; });
}
// set 172710
Value w20334(const Call& c) { (void)c;     Value x_115150 = c[0]; 
return (truthy(({ const Value t280058 = listed({TX(3238), TX(2594)}); ({ const Value t280059[] = {get(get(get(x_115150, NM(103), SITE(187417)), NM(2212), SITE(187418)), NM(101), SITE(187419))}; invoke(t280058, NM(443), SITE(187420), t280059, uint32_t(1)); }); })) ? TX(15803) : TX(14030));
}
// only 172740
Value w20347(const Call& c) { (void)c;     Value x_115165 = c[0]; 
return get(get(x_115165, NM(116), SITE(187457)), NM(2233), SITE(187458));
}
// mixWear 173686
Value w20478(const Call& c) { (void)c;     Value car3_115358 = c[0]; 
return Value((!truthy(get(car3_115358, NM(845), SITE(187666))) ? 1.0 : (!truthy(get(get(car3_115358, NM(845), SITE(187664)), NM(1336), SITE(187665))) ? 1.6 : (equal(get(get(car3_115358, NM(845), SITE(187662)), NM(152), SITE(187663)), TX(15140)) ? 1.35 : 0.8))));
}
// hornsFor 173822
Value w20522(const Call& c) { Globals& G = *now_; (void)c;     Value i_115451 = c[0]; 
return (truthy(({ const Value t280479[] = {i_115451}; call(G.roadable_5825, undefined, t280479, uint32_t(1)); })) ? ({ const Value t280477 = G.HORNS2_5862; ({ const Value t280478[] = {Value(function(w20523, "", 1, {i_115451}, 2))}; invoke(t280477, NM(70), SITE(187774), t280478, uint32_t(1)); }); }) : Value(array()));
}
// beat 174200
Value w20579(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115534 = c[0]; 
Value cls_115535 = ({ const Value t280657[] = {s2_115534}; call(G.classFor_5914, undefined, t280657, uint32_t(1)); }); Value l_115536 = ({ const Value t280660 = ({ const Value t280658 = global(NM(50), SITE(187909)); ({ const Value t280659[] = {G.RIVALS_5802}; invoke(t280658, NM(112), SITE(187910), t280659, uint32_t(1)); }); }); ({ const Value t280661[] = {Value(function(w20580, "", 1, {cls_115535}, 2))}; invoke(t280660, NM(70), SITE(187911), t280661, uint32_t(1)); }); }); Value id_115537 = ({ const Value t280662[] = {s2_115534, l_115536}; call(G.pick4_5743, undefined, t280662, uint32_t(2)); });
return made(SHAPE(2829), {TX(3502), id_115537, Value(2.0), glue({TX(3817), get(element(G.RIVALS_5802, id_115537), NM(126), SITE(187912)), TX(15952)})});
}
// text 174278
Value w20631(const Call& c) { (void)c;      
return TX(15986);
}
// title 174282
Value w20644(const Call& c) { (void)c;      
return TX(15993);
}
// shift 174407
Value w20673(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115613 = c[0]; 
(void)({ const Value t280794[] = {s2_115613}; call(G.free2_5926, undefined, t280794, uint32_t(1)); });
(void)({ const Value t280795[] = {Value(less(get(s2_115613, NM(2283), SITE(188027)), Value(3.0), 0)), TX(16004)}; call(G.need2_5925, undefined, t280795, uint32_t(2)); });
(void)({ const Value t280796[] = {s2_115613}; call(G.evening_5927, undefined, t280796, uint32_t(1)); });
({ const Value t280797 = s2_115613; const Value t280799 = get(t280797, NM(2283), SITE(188028)); const double t280800 = (num(t280799) + 1.0); set(t280797, NM(2283), Value(t280800), SITE(188029)); t280800; });
(void)f5774(s2_115613, ({ const Value t280801[] = {s2_115613}; call(G.shiftPay_5851, undefined, t280801, uint32_t(1)); }), TX(3916));
return undefined;
}
// function 176226
Value w20825(const Call& c) { (void)c;     Value t_116009 = c[0]; const Value t282209 = listOf(c[1]); Value a2_116010 = element(t282209, 0.0); Value b_116011 = element(t282209, 1.0); 
return ({ const Value t282210 = t_116009; ({ const Value t282211[] = {a2_116010, b_116011}; invoke(t282210, NM(1662), SITE(189113), t282211, uint32_t(2)); }); });
}
// out 176610
Value w21001(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116345 = c[0]; Value id_116346 = c[1]; Value w_116347 = c[2]; 
Value m3_116348 = element(get(s2_116345, NM(2181), SITE(190649)), id_116346);
if (truthy(m3_116348)) {
(void)({ const double t283682 = ({ Value t283681 = get(m3_116348, NM(143), SITE(190650)); Jmax(num(t283681), num((truthy(w_116347) ? add(add(({ const Value t283679[] = {s2_116345}; call(G.stamp2_5852, undefined, t283679, uint32_t(1)); }), Value(1.0)), w_116347) : Value((({ Value t283680 = get(s2_116345, NM(652), SITE(190651)); (num(t283680) * G.WEEKS_5732); }) + 1.0))))); }); set(m3_116348, NM(143), Value(t283682), SITE(190652)); t283682; });
}
return undefined;
}
// rival 176942
Value w21065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284189 = get(self, NM(3871), SITE(191297)); needObject(t284189); Value S44_116503 = get(t284189, NM(857), SITE(191298)); Value cars6_116504 = get(t284189, NM(1516), SITE(191299)); Value track3_116505 = get(t284189, NM(1565), SITE(191300)); Value describe2_116506 = get(t284189, NM(3896), SITE(191301)); Value run9_116507 = get(get(S44_116503, NM(654), SITE(191302)), NM(563), SITE(191303)); Value t_116508 = ({ Value t284191; t284191 = ({ const Value t284192 = run9_116507; if (t284192.none()) goto L284190; get(t284192, NM(2211), SITE(191304)); }); L284190: t284191; });
if (!truthy(t_116508)) {
return null;
}
Value c2_116509 = element(cars6_116504, get(t_116508, NM(532), SITE(191305))); Value tr_116510 = ({ const Value t284193[] = {get(t_116508, NM(532), SITE(191306))}; call(track3_116505, undefined, t284193, uint32_t(1)); }); Value car3_116511 = ({ Obj* t284194 = object(1); copyInto(t284194, ({ const Value t284195[] = {get(t_116508, NM(532), SITE(191307)), TX(52)}; call(describe2_116506, undefined, t284195, uint32_t(2)); })); Value{t284194}; }); Value g_116512 = f5426(get(c2_116509, NM(1198), SITE(191308)), MISSING); Value end2_116513 = ({ Value t284196 = get(tr_116510, NM(1853), SITE(191309)); add(t284196, get(tr_116510, NM(2024), SITE(191310))); }); Value go4_116514 = ({ const Value t284197 = g_116512; ({ const Value t284198[] = {Value(function(w21066, "", 1, {}, 2))}; invoke(t284197, NM(686), SITE(191311), t284198, uint32_t(1)); }); }); double t0_116515 = (less(go4_116514, Value(0.0), 1) ? ((num(go4_116514) - ({ double t284200 = (num(element(g_116512, go4_116514)) - 0.305); (t284200 / Jmax(0.000001, ({ Value t284199 = element(g_116512, go4_116514); (num(t284199) - num(element(g_116512, (num(go4_116514) - 1.0)))); }))); })) / 10.0) : 0.0); double base11_116516 = (num(({ const Value t284201[] = {g_116512, get(tr_116510, NM(1853), SITE(191312))}; call(G.crossing_5185, undefined, t284201, uint32_t(2)); })) - t0_116515); Value et_116517 = ({ const Value t284203 = ({ const Value t284202 = get(t_116508, NM(2105), SITE(191313)); !t284202.none() ? t284202 : get(t_116508, NM(2306), SITE(191314)); }); !t284203.none() ? t284203 : Value(base11_116516); }); double k_116518 = (base11_116516 / num(et_116517)); Value pos_116519 = Value(array());
{ double n3_116526 = 0.0;
for (; (n3_116526 < 1800.0); (n3_116526 = (n3_116526 + 1.0))) {
{
Value p_116527 = ({ const Value t284205[] = {g_116512, Value((Jmax(0.0, (t0_116515 + (({ double t284206 = (n3_116526 / 10.0); (t284206 - num(get(t_116508, NM(1600), SITE(191315)))); }) * k_116518))) * 10.0))}; call(G.along2_5183, undefined, t284205, uint32_t(2)); });
(void)({ const Value t284207 = pos_116519; ({ const Value t284208[] = {p_116527}; invoke(t284207, NM(2), SITE(191316), t284208, uint32_t(1)); }); });
if (less(p_116527, (looseEqual(get(t_116508, NM(2105), SITE(191319)), null) ? Value((num(get(tr_116510, NM(1853), SITE(191317))) * 0.4)) : get(tr_116510, NM(1853), SITE(191318))), 3)) {
break;
}
}
} }
Value all6_116520 = (looseEqual(get(t_116508, NM(2105), SITE(191322)), null) ? f5431(pos_116519, Value((num(get(tr_116510, NM(1853), SITE(191320))) * 0.4)), end2_116513) : f5431(pos_116519, get(tr_116510, NM(1853), SITE(191321)), end2_116513)); Value own9_116521 = ({ Obj* t284209 = object(3); copyInto(t284209, car3_116511); t284209->put(NM(2026), get(get(c2_116509, NM(1274), SITE(191323)), NM(2026), SITE(191324))); t284209->put(NM(2069), get(c2_116509, NM(2069), SITE(191325))); Value{t284209}; }); Value v_116522 = ({ Value t284210 = get(own9_116521, NM(2069), SITE(191326)); Value t284211 = get(c2_116509, NM(2563), SITE(191327)); f5433(own9_116521, t284210, t284211, all6_116520, get(tr_116510, NM(1853), SITE(191328))); }); Value d_116523 = ({ const Value t284212 = self; ({ const Value t284213[] = {run9_116507}; invoke(t284212, NM(1079), SITE(191329), t284213, uint32_t(1)); }); }); Value x_116524 = (looseEqual(get(t_116508, NM(2105), SITE(191331)), null) ? null : add(({ const Value t284214[] = {all6_116520, get(tr_116510, NM(1853), SITE(191330))}; call(G.crossing_5185, undefined, t284214, uint32_t(2)); }), d_116523));
return made(SHAPE(2920), {get(t_116508, NM(91), SITE(191332)), all6_116520, get(t_116508, NM(532), SITE(191333)), d_116523, x_116524, (looseEqual(get(t_116508, NM(2105), SITE(191335)), null) ? Value((num(get(tr_116510, NM(1853), SITE(191334))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2921), {get(t_116508, NM(532), SITE(191336)), ({ Value t284217 = get(own9_116521, NM(2025), SITE(191337)); add(t284217, Value(({ Value t284216 = get(c2_116509, NM(2563), SITE(191338)); (num(t284216) * ({ Value t284215 = get(own9_116521, NM(2006), SITE(191339)); (num(t284215) - num(get(own9_116521, NM(2025), SITE(191340)))); })); }))); }), all6_116520, get(v_116522, NM(0), SITE(191341)), get(v_116522, NM(2027), SITE(191342)), d_116523})});
}
// dayOf4 177213
Value w21093(const Call& c) { Globals& G = *now_; (void)c;     Value h4_116572 = c[0]; 
return ({ const Value t284359[] = {Value(((std::sin(({ double t284360 = ((num(h4_116572) - 6.6) / 24.0); (t284360 * G.TAU29_2419); })) + 0.2) / 0.55))}; call(G.clamp9_2420, undefined, t284359, uint32_t(1)); });
}
// LIVE 177672
Value w21137(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_6051;
}
// function 178090
Value w21177(const Call& c) { (void)c;     Value c2_116808 = c[0]; 
return ({ const Value t284971 = get(c2_116808, NM(124), SITE(192149)); ({ const Value t284972[] = {({ const Value t284973 = c2_116808; ({ const Value t284974[] = {add(get(get(get(get(c2_116808, NM(887), SITE(192150)), NM(81), SITE(192151)), NM(2420), SITE(192152)), NM(7), SITE(192153)), Value(0.1))}; invoke(t284973, NM(481), SITE(192154), t284974, uint32_t(1)); }); }), Value(({ Value t284975 = get(get(c2_116808, NM(806), SITE(192155)), NM(456), SITE(192156)); (num(t284975) - (3.2 * num(get(get(c2_116808, NM(806), SITE(192157)), NM(152), SITE(192158))))); })), Value(function(w21178, "", 1, {c2_116808}, 2))}; invoke(t284971, NM(81), SITE(192159), t284972, uint32_t(3)); }); });
}
// under 178279
Value w21244(const Call& c) { Globals& G = *now_; (void)c;      
return G.under9_6112;
}
// lathe 178472
Value w21266(const Call& c) { Globals& G = *now_; (void)c;     Value p_116932 = c[0]; Value t_116933 = c[1]; Value t285169 = c[2]; if (t285169.undef()) t285169 = Value(object()); Value s2_116934 = t285169; 
(void)({ const Value t285170 = p_116932; ({ const Value t285171[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t285170, NM(239), SITE(192349), t285171, uint32_t(3)); }); });
(void)({ const Value t285172 = p_116932; ({ const Value t285173[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t285174 = p_116932; ({ const Value t285175[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16811)}), listed({Value(1.0), TX(16812)})}; invoke(t285174, NM(127), SITE(192350), t285175, uint32_t(6)); }); })}; invoke(t285172, NM(61), SITE(192351), t285173, uint32_t(5)); }); });
(void)({ const Value t285176 = p_116932; ({ const Value t285177[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16813)}; invoke(t285176, NM(61), SITE(192352), t285177, uint32_t(5)); }); });
(void)({ const Value t285178 = p_116932; ({ const Value t285179[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16813)}; invoke(t285178, NM(61), SITE(192353), t285179, uint32_t(5)); }); });
(void)({ const Value t285180 = p_116932; ({ const Value t285181[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_6098}; invoke(t285180, NM(171), SITE(192354), t285181, uint32_t(4)); }); });
(void)({ const Value t285182 = p_116932; ({ const Value t285183[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_6098}; invoke(t285182, NM(171), SITE(192355), t285183, uint32_t(4)); }); });
(void)({ const Value t285184 = p_116932; ({ const Value t285185[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16814)}; invoke(t285184, NM(61), SITE(192356), t285185, uint32_t(5)); }); });
(void)({ const Value t285186 = p_116932; ({ const Value t285187[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16815)}; invoke(t285186, NM(61), SITE(192357), t285187, uint32_t(5)); }); });
for (Walk t285188(listed({Value(0.12), Value(0.9)})); t285188.next();) { Value a2_116938 = t285188.now();
(void)({ const Value t285189 = p_116932; ({ const Value t285190[] = {a2_116938, Value(0.735), Value(0.12), Value(0.07), TX(16816)}; invoke(t285189, NM(61), SITE(192358), t285190, uint32_t(5)); }); });
}
(void)({ const Value t285191 = p_116932; ({ const Value t285192[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16817)}; invoke(t285191, NM(61), SITE(192359), t285192, uint32_t(5)); }); });
(void)({ const Value t285193 = p_116932; ({ const Value t285194[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16818), Value(0.008)}; invoke(t285193, NM(117), SITE(192360), t285194, uint32_t(3)); }); });
(void)({ const Value t285195 = p_116932; ({ const Value t285196[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t285197 = p_116932; ({ const Value t285198[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16819)}), listed({Value(1.0), TX(16820)})}; invoke(t285197, NM(127), SITE(192361), t285198, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t285195, NM(61), SITE(192362), t285196, uint32_t(7)); }); });
(void)({ const Value t285199 = p_116932; ({ const Value t285200[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16821), Value(1.0), Value(0.02)}; invoke(t285199, NM(61), SITE(192363), t285200, uint32_t(7)); }); });
(void)({ const Value t285201 = p_116932; ({ const Value t285202[] = {TX(16822), Value(0.19), Value(0.99), Value(0.036), TX(12179)}; invoke(t285201, NM(174), SITE(192364), t285202, uint32_t(5)); }); });
(void)({ const Value t285203 = p_116932; ({ const Value t285204[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_6085}; invoke(t285203, NM(171), SITE(192365), t285204, uint32_t(4)); }); });
(void)({ const Value t285205 = p_116932; ({ const Value t285206[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_6085}; invoke(t285205, NM(171), SITE(192366), t285206, uint32_t(4)); }); });
double w_116935 = (truthy(get(s2_116934, NM(610), SITE(192367))) ? (num(t_116933) * 31.0) : 0.4); double r4_116936 = 0.062;
(void)({ const Value t285207 = p_116932; ({ const Value t285208[] = {Value(0.36), Value((0.975 - r4_116936)), Value(0.07), Value((2.0 * r4_116936)), TX(6465), Value(1.0), Value(0.008)}; invoke(t285207, NM(61), SITE(192368), t285208, uint32_t(7)); }); });
{ double n3_116939 = 0.0;
for (; (n3_116939 < 3.0); (n3_116939 = (n3_116939 + 1.0))) {
{
double y_116940 = (0.975 + ((std::sin((w_116935 + (({ double t285210 = n3_116939; (t285210 * num(G.TAU73_6081)); }) / 3.0))) * r4_116936) * 0.72));
if ((std::cos((w_116935 + (({ double t285211 = n3_116939; (t285211 * num(G.TAU73_6081)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t285212 = p_116932; ({ const Value t285213[] = {Value(0.425), Value((y_116940 - 0.012)), Value(0.03), Value(0.024), TX(12079)}; invoke(t285212, NM(61), SITE(192369), t285213, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t285214 = p_116932; ({ const Value t285215[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_116934, NM(610), SITE(192370))) ? TX(4534) : TX(16823)), Value(1.0)}; invoke(t285214, NM(61), SITE(192371), t285215, uint32_t(6)); }); });
if (truthy(get(s2_116934, NM(610), SITE(192372)))) {
(void)({ const Value t285216 = p_116932; ({ const Value t285217[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_116935))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_116935))))})}), TX(4380), Value(0.006)}; invoke(t285216, NM(117), SITE(192373), t285217, uint32_t(3)); }); });
}
double X_116937 = (truthy(get(s2_116934, NM(610), SITE(192374))) ? (0.56 - (0.1 * Jmod((num(t_116933) * 0.16), 1.0))) : 0.62);
(void)({ const Value t285218 = p_116932; ({ const Value t285219[] = {Value((X_116937 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16824)}; invoke(t285218, NM(61), SITE(192375), t285219, uint32_t(5)); }); });
(void)({ const Value t285220 = p_116932; ({ const Value t285221[] = {Value(X_116937), Value(0.905), Value(0.1), Value(0.07), TX(4290)}; invoke(t285220, NM(61), SITE(192376), t285221, uint32_t(5)); }); });
(void)({ const Value t285222 = p_116932; ({ const Value t285223[] = {listed({listed({Value(X_116937), Value(0.965)}), listed({Value((X_116937 - 0.035)), Value(0.968)})}), TX(4069), Value(0.016)}; invoke(t285222, NM(117), SITE(192377), t285223, uint32_t(3)); }); });
(void)({ const Value t285224 = p_116932; ({ const Value t285225[] = {Value(X_116937), Value(0.77), Value(0.15), Value(0.085), TX(16825)}; invoke(t285224, NM(61), SITE(192378), t285225, uint32_t(5)); }); });
(void)({ const Value t285226 = p_116932; ({ const Value t285227[] = {Value((X_116937 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL13_6102, Value(0.01)}; invoke(t285226, NM(171), SITE(192379), t285227, uint32_t(6)); }); });
(void)({ const Value t285228 = p_116932; ({ const Value t285229[] = {Value((X_116937 + 0.05)), Value(0.81), Value(0.01), G.STEEL13_6102, Value(0.0)}; invoke(t285228, NM(171), SITE(192380), t285229, uint32_t(5)); }); });
(void)({ const Value t285230 = p_116932; ({ const Value t285231[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16826), Value(1.0), Value(0.02)}; invoke(t285230, NM(61), SITE(192381), t285231, uint32_t(7)); }); });
(void)({ const Value t285232 = p_116932; ({ const Value t285233[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL13_6102}; invoke(t285232, NM(61), SITE(192382), t285233, uint32_t(5)); }); });
(void)({ const Value t285234 = p_116932; ({ const Value t285235[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL13_6102, Value(0.01)}; invoke(t285234, NM(171), SITE(192383), t285235, uint32_t(6)); }); });
(void)({ const Value t285236 = p_116932; ({ const Value t285237[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4290), Value(0.016)}; invoke(t285236, NM(496), SITE(192384), t285237, uint32_t(3)); }); });
(void)({ const Value t285238 = p_116932; ({ const Value t285239[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN9_6099}; invoke(t285238, NM(124), SITE(192385), t285239, uint32_t(2)); }); });
if (truthy(get(s2_116934, NM(610), SITE(192386)))) {
{
(void)({ const Value t285240 = p_116932; ({ const Value t285241[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t285240, NM(470), SITE(192387), t285241, uint32_t(6)); }); });
{ double n3_116941 = 0.0;
for (; (n3_116941 < 4.0); (n3_116941 = (n3_116941 + 1.0))) {
{
Value u_116942 = f379(t_116933, 1.3, n3_116941, Value(4.0), undefined);
(void)({ const Value t285243 = p_116932; ({ const Value t285244[] = {Value(((X_116937 - 0.03) + (num(u_116942) * 0.05))), Value((0.95 - (num(u_116942) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_116941) & i32(1.0))))), Value(n3_116941), Value((n3_116941 + 4.4)), TX(16827), Value(0.005)}; invoke(t285243, NM(275), SITE(192388), t285244, uint32_t(7)); }); });
}
} }
}
}
{ double n3_116943 = 0.0;
for (; (n3_116943 < 7.0); (n3_116943 = (n3_116943 + 1.0))) {
(void)({ const Value t285246 = p_116932; ({ const Value t285247[] = {Value((0.4 + (n3_116943 * 0.045))), Value(0.745), Value(0.013), Value(n3_116943), Value((n3_116943 + 4.0)), TX(16828), Value(0.004)}; invoke(t285246, NM(275), SITE(192389), t285247, uint32_t(7)); }); });
} }
return undefined;
}
// function 179048
Value w21315(const Call& c) { (void)c;     Value c2_117094 = c[0]; 
return ({ const Value t285691 = c2_117094; ({ const Value t285692[] = {TX(4258), Value(function(w21316, "", 1, {c2_117094}, 2))}; invoke(t285691, NM(2445), SITE(192645), t285692, uint32_t(2)); }); });
}
// function 179105
Value w21332(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117129 = c[0]; 
if (truthy(({ const Value t285775 = get(c2_117129, NM(563), SITE(192735)); truthy(t285775) ? t285775 : Value(!truthy(get(get(c2_117129, NM(887), SITE(192736)), NM(893), SITE(192737)))); }))) {
return undefined;
}
double a2_117130 = (std::sin((num(get(c2_117129, NM(174), SITE(192738))) * 0.8)) * 0.012);
(void)({ const Value t285776[] = {get(c2_117129, NM(124), SITE(192739)), c2_117129, Value((num(element(get(get(c2_117129, NM(887), SITE(192740)), NM(1098), SITE(192741)), 0.0)) - 0.02)), Value(2.62), Value(a2_117130), get(c2_117129, NM(174), SITE(192742))}; call(G.block6_6128, undefined, t285776, uint32_t(6)); });
return undefined;
}
// things17 179158
Value w21343(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117186 = c[0]; 
Value V5_117187 = get(shop2_117186, NM(806), SITE(192815)); Value P15_117188 = get(shop2_117186, NM(142), SITE(192816)); Value s2_117189 = ({ const Value t285864 = get(shop2_117186, NM(76), SITE(192817)); truthy(t285864) ? t285864 : Value(object()); }); Value l_117190 = listed({made(SHAPE(2938), {TX(16925), ({ const Value t285865 = V5_117187; ({ const Value t285866[] = {Value((num(get(P15_117188, NM(2436), SITE(192818))) - 0.36))}; invoke(t285865, NM(481), SITE(192819), t285866, uint32_t(1)); }); }), ({ Value t285867 = get(V5_117187, NM(8), SITE(192820)); add(t285867, Value((0.14 * num(get(V5_117187, NM(152), SITE(192821)))))); }), Value((0.74 * num(get(V5_117187, NM(152), SITE(192822))))), Value((0.4 * num(get(V5_117187, NM(152), SITE(192823)))))}), made(SHAPE(2938), {TX(1245), ({ const Value t285868 = V5_117187; ({ const Value t285869[] = {Value((num(get(P15_117188, NM(1799), SITE(192824))) - 0.8))}; invoke(t285868, NM(481), SITE(192825), t285869, uint32_t(1)); }); }), Value(({ Value t285871 = get(V5_117187, NM(456), SITE(192826)); (num(t285871) - ({ double t285870 = (G.HIGH8_6090 - 0.3); (t285870 * num(get(V5_117187, NM(152), SITE(192827)))); })); })), Value((1.6 * num(get(V5_117187, NM(152), SITE(192828))))), Value((0.4 * num(get(V5_117187, NM(152), SITE(192829)))))})});
(void)({ const Value t285872 = get(P15_117188, NM(197), SITE(192830)); ({ const Value t285873[] = {Value(function(w21344, "", 2, {l_117190, V5_117187}, 2))}; invoke(t285872, NM(21), SITE(192831), t285873, uint32_t(1)); }); });
if (truthy(({ const bool t285874 = equal(get(s2_117189, NM(2443), SITE(192832)), TX(1565)); !t285874 ? Value(t285874) : get(s2_117189, NM(160), SITE(192833)); }))) {
(void)({ const Value t285875 = l_117190; ({ const Value t285876[] = {made(SHAPE(2938), {TX(1369), ({ const Value t285877 = V5_117187; ({ const Value t285878[] = {Value((num(element(get(s2_117189, NM(160), SITE(192834)), 0.0)) - 0.28))}; invoke(t285877, NM(481), SITE(192835), t285878, uint32_t(1)); }); }), Value(({ Value t285881 = get(V5_117187, NM(8), SITE(192836)); (num(t285881) - ({ Value t285880 = add(({ Value t285879 = element(get(s2_117189, NM(160), SITE(192837)), 1.0); add(t285879, Value(G.DECK3_6094)); }), Value(0.3)); (num(t285880) * num(get(V5_117187, NM(152), SITE(192838)))); })); })), Value((0.56 * num(get(V5_117187, NM(152), SITE(192839))))), Value((0.34 * num(get(V5_117187, NM(152), SITE(192840)))))})}; invoke(t285875, NM(2), SITE(192841), t285876, uint32_t(1)); }); });
}
return l_117190;
}
// function 179359
Value w21374(const Call& c) { (void)c;   const Value P15_117257 = c.fn->held_()[0];  Value p_117261 = c[0]; 
return ({ const Value t286043 = p_117261; ({ const Value t286044[] = {Value((num(get(P15_117257, NM(690), SITE(192942))) - 0.3)), Value(1.2), Value(function(w21375, "", 1, {}, 2))}; invoke(t286043, NM(638), SITE(192943), t286044, uint32_t(3)); }); });
}
// STORIES 179478
Value w21422(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_6216;
}
// function 180672
Value w21553(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117601 = c.fn->held_()[0];  Value p_117602 = c[0]; 
return ({ const Value t287055[] = {p_117602, get(c2_117601, NM(174), SITE(193672)), get(c2_117601, NM(103), SITE(193673))}; call(G.boiler_6190, undefined, t287055, uint32_t(3)); });
}
// function 180984
Value w21621(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_117770 = c.fn->held_()[0];  Value c2_117772 = c[0]; 
return (truthy(get(get(c2_117772, NM(887), SITE(194075)), NM(143), SITE(194076))) ? ({ const Value t287573 = get(G.STORIES2_6216, NM(1905), SITE(194074)); const Value t287574 = element(t287573, Value(1.0)); ({ const Value t287575[] = {c2_117772}; call(t287574, t287573, t287575, uint32_t(1)); }); }) : ({ const Value t287576[] = {c2_117772}; call(f3_117770, undefined, t287576, uint32_t(1)); }));
}
// function 180996
Value w21632(const Call& c) { (void)c;      
return Value(1.0);
}
// shadesOn 181122
Value w21645(const Call& c) { (void)c;     Value p_117795 = c[0]; Value t287611 = c[1]; if (t287611.undef()) t287611 = Value(1.0); Value s2_117796 = t287611; 
(void)({ const Value t287612 = p_117795; ({ const Value t287613[] = {Value(((-0.07) * num(s2_117796))), Value(0.0), Value((0.06 * num(s2_117796))), Value((0.034 * num(s2_117796))), TX(14580), Value(0.0), Value(0.01)}; invoke(t287612, NM(61), SITE(194095), t287613, uint32_t(7)); }); });
(void)({ const Value t287614 = p_117795; ({ const Value t287615[] = {Value((0.01 * num(s2_117796))), Value(0.0), Value((0.06 * num(s2_117796))), Value((0.034 * num(s2_117796))), TX(14580), Value(0.0), Value(0.01)}; invoke(t287614, NM(61), SITE(194096), t287615, uint32_t(7)); }); });
(void)({ const Value t287616 = p_117795; ({ const Value t287617[] = {listed({listed({Value(((-0.07) * num(s2_117796))), Value((0.03 * num(s2_117796)))}), listed({Value((0.07 * num(s2_117796))), Value((0.03 * num(s2_117796)))})}), TX(14580), Value((0.008 * num(s2_117796)))}; invoke(t287616, NM(117), SITE(194097), t287617, uint32_t(3)); }); });
return undefined;
}
// function 181182
Value w21650(const Call& c) { (void)c;   Box* n3_117833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117834 = c[0]; 
(void)({ const Value t287751 = p3_117834; ({ const Value t287752[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4646)}; invoke(t287751, NM(61), SITE(194164), t287752, uint32_t(5)); }); });
(void)({ const Value t287753 = p3_117834; ({ const Value t287754[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(17131), Value(0.0)}; invoke(t287753, NM(61), SITE(194165), t287754, uint32_t(6)); }); });
(void)({ const Value t287755 = p3_117834; ({ const Value t287756[] = {Value(0.016), Value(0.027), Value(0.01), TX(1902), Value(0.0)}; invoke(t287755, NM(171), SITE(194166), t287756, uint32_t(5)); }); });
(void)({ const Value t287757 = p3_117834; ({ const Value t287758[] = {glue({TX(17132)}), Value(0.0), ({ Value t287759 = listed({TX(1881), TX(1939), TX(1940)}); element(t287759, Jmod(num(n3_117833->v), 3.0)); }), Value(0.008)}; invoke(t287757, NM(473), SITE(194167), t287758, uint32_t(4)); }); });
return undefined;
}
// function 181317
Value w21673(const Call& c) { (void)c;   const Value u_117880 = c.fn->held_()[0];  Value p_117881 = c[0]; 
return ({ const Value t287932 = p_117881; ({ const Value t287933[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(17165), Value((0.5 * std::sin((num(u_117880) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t287932, NM(171), SITE(194282), t287933, uint32_t(5)); }); });
}
// function 181493
Value w21697(const Call& c) { (void)c;   const Value what_117976 = c.fn->held_()[0];  Value p3_117982 = c[0]; 
return ({ const Value t288204[] = {p3_117982}; call(what_117976, undefined, t288204, uint32_t(1)); });
}
// function 181724
Value w21747(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118092 = c[0]; 
(void)({ const Value t288415 = p3_118092; ({ const Value t288416[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4749), G.INK14_6223, Value(0.06)}; invoke(t288415, NM(61), SITE(194561), t288416, uint32_t(7)); }); });
(void)({ const Value t288417 = p3_118092; ({ const Value t288418[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1915)}; invoke(t288417, NM(61), SITE(194562), t288418, uint32_t(5)); }); });
(void)({ const Value t288419 = p3_118092; ({ const Value t288420[] = {TX(17218), Value(0.0), TX(1915), Value(0.022)}; invoke(t288419, NM(473), SITE(194563), t288420, uint32_t(4)); }); });
(void)({ const Value t288421 = p3_118092; ({ const Value t288422[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4701), G.INK14_6223, Value(0.004)}; invoke(t288421, NM(61), SITE(194564), t288422, uint32_t(7)); }); });
(void)({ const Value t288423 = p3_118092; ({ const Value t288424[] = {TX(17219), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1915)}; invoke(t288423, NM(174), SITE(194565), t288424, uint32_t(5)); }); });
return undefined;
}
// function 183289
Value w21882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118471 = c[0]; 
const Value t289189 = c2_118471; needObject(t289189); Value P15_118472 = get(t289189, NM(887), SITE(195143)); Value x_118473 = add(get(get(get(P15_118472, NM(81), SITE(195144)), NM(4415), SITE(195145)), NM(7), SITE(195146)), Value(0.2)); Value w_118474 = ({ const Value t289190[] = {TX(3161), get(P15_118472, NM(690), SITE(195147)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t289190, uint32_t(3)); });
(void)({ const Value t289203 = ({ const Value t289201 = ({ const Value t289199 = ({ const Value t289197 = ({ const Value t289195 = ({ const Value t289193 = ({ const Value t289191 = w_118474; ({ const Value t289192[] = {x_118473, Value(1.0)}; invoke(t289191, NM(1136), SITE(195148), t289192, uint32_t(2)); }); }); ({ const Value t289194[] = {Value((-1.0))}; invoke(t289193, NM(169), SITE(195149), t289194, uint32_t(1)); }); }); ({ const Value t289196[] = {TX(1212), Value(1.2), made(SHAPE(1028), {Value(1.0)})}; invoke(t289195, NM(1140), SITE(195150), t289196, uint32_t(3)); }); }); ({ const Value t289198[] = {TX(286), Value(1.8), made(SHAPE(1041), {made(SHAPE(1705), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t289197, NM(1140), SITE(195151), t289198, uint32_t(3)); }); }); ({ const Value t289200[] = {TX(1212), Value(1.6)}; invoke(t289199, NM(1140), SITE(195152), t289200, uint32_t(2)); }); }); ({ const Value t289202[] = {get(P15_118472, NM(690), SITE(195153)), Value(1.0)}; invoke(t289201, NM(1136), SITE(195154), t289202, uint32_t(2)); }); }); invoke(t289203, NM(101), SITE(195155), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118474, NM(174), SITE(195156)), listed({listed({Value(3.2), TX(3161), TX(17265)})}), Value(array()), Value(function(w21883, "at", 1, {w_118474}, 2))});
}
// function 183312
Value w21888(const Call& c) { (void)c;     Value c2_118492 = c[0]; 
return get(get(c2_118492, NM(678), SITE(195201)), NM(1146), SITE(195202));
}
// function 183402
Value w21924(const Call& c) { (void)c;     Value c2_118566 = c[0]; 
return Value((less(get(c2_118566, NM(633), SITE(195323)), Value(1.0), 3) && less(get(c2_118566, NM(633), SITE(195324)), Value(4.0), 0)));
}
// function 183540
Value w21942(const Call& c) { (void)c;     Value r4_118594 = c[0]; 
if (!truthy(get(r4_118594, NM(1336), SITE(195410)))) {
throw Thrown{get(r4_118594, NM(2865), SITE(195411))};
}
return ({ const Value t289490 = r4_118594; invoke(t289490, NM(1337), SITE(195412), nullptr, uint32_t(0)); });
}
// function 183578
Value w21949(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118608 = c.fn->held_()[0];  Value k_118611 = c[0]; 
return ({ const Value t289536 = ({ const Value t289534 = self; ({ const Value t289535[] = {k_118611}; invoke(t289534, NM(84), SITE(195442), t289535, uint32_t(1)); }); }); !truthy(t289536) ? t289536 : Value(!equal(k_118611, element(get(self, NM(1294), SITE(195443)), id_118608))); });
}
// away 185174
Value w22199(const Call& c) { Globals& G = *now_; (void)c;     Value G23_119335 = c[0]; Value t_119336 = c[1]; 
return Value((truthy(({ const Value t291940[] = {G23_119335}; call(G.pushed2_6383, undefined, t291940, uint32_t(1)); })) ? ({ double t291939 = ((-0.95) * num(({ const Value t291938[] = {Value(Jmin(1.0, (num(t_119336) / 1.2)))}; call(G.ease26_6366, undefined, t291938, uint32_t(1)); }))); (t291939 * Jmax(0.0, (num(t_119336) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_119336)), 2.0))));
}
// done 185633
Value w22266(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t292355 = self; invoke(t292355, NM(113), SITE(198109), nullptr, uint32_t(0)); });
}
// function 186011
Value w22316(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119714 = c.fn->held_()[0]; const double jolt_119721 = num(c.fn->held_()[1]); const Value car3_119717 = c.fn->held_()[2]; const Value c2_119713 = c.fn->held_()[3]; const double u_119718 = num(c.fn->held_()[4]); const Value T6_119715 = c.fn->held_()[5]; const Value L5_119716 = c.fn->held_()[6];  Value p2_119722 = c[0]; 
(void)({ const Value t292855 = p2_119722; ({ const Value t292856[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t292855, NM(239), SITE(198358), t292856, uint32_t(4)); }); });
double door5_119723 = ({ Value t292859 = ({ const Value t292857[] = {t_119714, Value(3.35), Value(3.75)}; call(G.st3_6424, undefined, t292857, uint32_t(3)); }); (num(t292859) - num(({ const Value t292858[] = {t_119714, Value((G.SIT2_6446 + 0.1)), Value((G.SIT2_6446 + 0.35))}; call(G.st3_6424, undefined, t292858, uint32_t(3)); }))); }); bool sat_119724 = less(t_119714, Value(G.SIT2_6446), 1);
(void)({ const Value t292860[] = {p2_119722, Value(0.0), Value(0.0), Value(function(w22317, "", 2, {Value(jolt_119721), car3_119717, Value(door5_119723), Value(sat_119724), c2_119713}, 2))}; call(G.px2_6431, undefined, t292860, uint32_t(4)); });
if (((u_119718 < 1.0) || less(t_119714, Value(G.PULL_6445), 1))) {
(void)({ const Value t292861[] = {p2_119722, Value((less(t_119714, Value(0.0), 2) ? 0.0 : u_119718)), T6_119715}; call(G.cloth3_6453, undefined, t292861, uint32_t(3)); });
}
(void)({ const Value t292862[] = {p2_119722, c2_119713, Value(false)}; call(G.hens_6456, undefined, t292862, uint32_t(3)); });
if ((less(t_119714, Value(G.SIT2_6446), 0) && less(L5_119716, Value(0.01), 1))) {
{
Value m3_119730 = undefined;
if (less(t_119714, Value(2.75), 0)) {
{
double x_119731 = ((-1.36) - (0.28 * u_119718));
(void)(m3_119730 = made(SHAPE(3059), {Value(x_119731), Value(1.0), (less(t_119714, Value(G.PULL_6445), 0) ? TX(509) : TX(1386)), t_119714, Value((-0.04))}));
if ((u_119718 < 0.97)) {
(void)({ Value t292863 = m3_119730; f6116(t292863, Value(((-1.1) - (0.3 * u_119718))), Value(1.04), made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ const Value t292864 = TX(1212); set(m3_119730, NM(361), t292864, SITE(198359)); t292864; });
}
}
} else {
(void)(m3_119730 = ({ Value t292865 = listed({listed({Value(2.75), Value((-1.64)), TX(509)}), listed({Value(3.95), Value(1.05), TX(509), made(SHAPE(273), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(509), made(SHAPE(273), {Value(1.0)})})}); f6115(t_119714, TX(3346), t292865, made(SHAPE(3060), {Value((-0.06))})); }));
}
if (less(t_119714, Value(3.95), 1)) {
{
Value q2_119732 = ({ const Value t292866[] = {t_119714, Value(3.95), Value(G.SIT2_6446)}; call(G.st3_6424, undefined, t292866, uint32_t(3)); });
(void)(m3_119730 = made(SHAPE(3061), {Value((1.05 + (0.2 * num(q2_119732)))), Value(((-0.06) + (0.1 * num(q2_119732)))), Value(1.0), TX(509), made(SHAPE(3062), {({ const Value t292867[] = {Value(0.9), Value(0.62), q2_119732}; call(G.mix31_6422, undefined, t292867, uint32_t(3)); }), Value((0.45 * num(q2_119732))), listed({listed({Value((0.1 + (0.2 * num(q2_119732)))), Value((0.12 * num(q2_119732)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t292868[] = {p2_119722, m3_119730, G.UNCLE_6444, T6_119715}; call(G.who2_6433, undefined, t292868, uint32_t(4)); });
}
}
if (less(L5_119716, Value(1.0), 0)) {
{
(void)({ Value t292870 = get(p2_119722, NM(7), SITE(198360)); ({ const Value t292869 = glue({TX(17492), Value((0.93 * (1.0 - num(L5_119716)))), TX(22)}); set(t292870, NM(27), t292869, SITE(198361)); t292869; }); });
(void)({ const Value t292871 = get(p2_119722, NM(7), SITE(198362)); ({ const Value t292872[] = {Value(G.D0_6449), Value(G.FLOOR4_6452), Value(({ double t292873 = G.D1_6450; (t292873 - G.D0_6449); })), Value(({ double t292874 = G.DH2_6451; (t292874 - G.FLOOR4_6452); }))}; invoke(t292871, NM(46), SITE(198363), t292872, uint32_t(4)); }); });
}
}
return undefined;
}
// lamps 186043
Value w22319(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119733 = c[0]; 
Value L5_119734 = ({ const Value t292882 = G.barn_6457; ({ const Value t292883[] = {c2_119733}; invoke(t292882, NM(189), SITE(198368), t292883, uint32_t(1)); }); }); double o_119735 = (truthy(get(c2_119733, NM(220), SITE(198369))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM27_6429, Value((1.25 * num(L5_119734)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM27_6429, Value((0.5 * num(L5_119734)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM27_6429, Value((0.62 * num(L5_119734)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_6430, Value((0.75 * o_119735))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_6430, Value((0.5 * o_119735))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_119735))})});
}
// label 186619
Value w22402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_120013 = ({ Value t293718; t293718 = ({ const Value t293719 = get(self, NM(2394), SITE(198942)); if (t293719.none()) goto L293717; ({ const Value t293720[] = {Value(function(w22403, "", 1, {self}, 2))}; invoke(t293719, NM(208), SITE(198943), t293720, uint32_t(1)); }); }); L293717: t293718; }); bool key7_120014 = ({ const bool t293725 = !!truthy(({ Value t293722; t293722 = get(({ const Value t293723 = get(self, NM(3871), SITE(198944)); const Value t293724 = get(t293723, NM(4456), SITE(198945)); if (t293724.none()) goto L293721; call(t293724, t293723, nullptr, uint32_t(0)); }), NM(112), SITE(198946)); L293721: t293722; })); set(self, NM(112), Value(t293725), SITE(198947)); t293725; });
for (Keys t293726(get(self, NM(4446), SITE(198948))); t293726.next();) { Value id_120016 = t293726.now();
{
(void)({ const Value t293727 = element(get(self, NM(4446), SITE(198949)), id_120016); ({ const Value t293728[] = {TX(5170), Value(toStr(Value(equal(id_120016, get(self, NM(220), SITE(198950))))))}; invoke(t293727, NM(106), SITE(198951), t293728, uint32_t(2)); }); });
(void)({ const Value t293729 = get(element(get(self, NM(4446), SITE(198952)), id_120016), NM(18), SITE(198953)); ({ const Value t293730[] = {TX(2613), Value(!!equal(id_120016, ({ const Value t293731 = get(self, NM(220), SITE(198954)); truthy(t293731) ? t293731 : get(self, NM(1294), SITE(198955)); })))}; invoke(t293729, NM(19), SITE(198956), t293730, uint32_t(2)); }); });
}
}
(void)({ const Value t293732 = get(get(self, NM(488), SITE(198957)), NM(18), SITE(198958)); ({ const Value t293733[] = {TX(17599), Value(!!truthy(get(self, NM(220), SITE(198959))))}; invoke(t293732, NM(19), SITE(198960), t293733, uint32_t(2)); }); });
(void)({ const Value t293734 = get(get(self, NM(488), SITE(198961)), NM(18), SITE(198962)); ({ const Value t293735[] = {TX(17334), Value(((!!truthy(get(self, NM(220), SITE(198963))) && !truthy(get(self, NM(757), SITE(198964)))) && ({ Value t293737 = get(self, NM(174), SITE(198965)); less(t293737, ({ Value t293736 = G.END_6486; element(t293736, get(self, NM(220), SITE(198966))); }), 0); })))}; invoke(t293734, NM(19), SITE(198967), t293735, uint32_t(2)); }); });
(void)({ Value t293745 = get(self, NM(2338), SITE(198972)); ({ const Value t293744 = (truthy(s2_120013) ? glue({TX(17600), ({ const Value t293743 = ({ Value t293739; t293739 = ({ const Value t293740 = get(self, NM(3871), SITE(198968)); const Value t293741 = get(t293740, NM(477), SITE(198969)); if (t293741.none()) goto L293738; ({ const Value t293742[] = {get(s2_120013, NM(39), SITE(198970))}; call(t293741, t293740, t293742, uint32_t(1)); }); }); L293738: t293739; }); !t293743.none() ? t293743 : get(s2_120013, NM(39), SITE(198971)); }), TX(17601), (key7_120014 ? TX(17602) : TX(5068)), TX(17603)}) : glue({TX(17604), (key7_120014 ? TX(17602) : TX(5068)), TX(17605)})); set(t293745, NM(108), t293744, SITE(198973)); t293744; }); });
return undefined;
}
// function 187275
Value w22470(const Call& c) { (void)c;   const double w_120404 = num(c.fn->held_()[0]); const double h4_120405 = num(c.fn->held_()[1]); const Value col_120429 = c.fn->held_()[2]; const Value line10_120430 = c.fn->held_()[3];  Value p2_120432 = c[0]; 
(void)({ const Value t294821 = p2_120432; ({ const Value t294822[] = {listed({listed({Value(((-w_120404) / 2.0)), Value((((-h4_120405) / 2.0) + 0.003))}), listed({Value((((-w_120404) / 2.0) + 0.004)), Value(((-h4_120405) / 2.0))}), listed({Value(((w_120404 / 2.0) - 0.003)), Value(((-h4_120405) / 2.0))}), listed({Value((w_120404 / 2.0)), Value((((-h4_120405) / 2.0) + 0.004))}), listed({Value((w_120404 / 2.0)), Value((h4_120405 / 2.0))}), listed({Value(((-w_120404) / 2.0)), Value((h4_120405 / 2.0))})}), col_120429, line10_120430, Value(0.001)}; invoke(t294821, NM(124), SITE(199933), t294822, uint32_t(4)); }); });
return undefined;
}
// function 187383
Value w22501(const Call& c) { (void)c;     Value a2_120527 = c[0]; Value q2_120528 = c[1]; 
return add(a2_120527, element(q2_120528, 1.0));
}
// moth 187838
Value w22559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120712 = c[0]; 
double u_120713 = ({ Value t295544 = get(self, NM(174), SITE(200476)); (num(t295544) - num(get(get(self, NM(887), SITE(200477)), NM(2513), SITE(200478)))); });
if (((u_120713 < 0.0) || (u_120713 > 2.7))) {
return undefined;
}
double a2_120714 = ((((G.TIN6_6511 + 0.2) + (0.06 * std::sin((u_120713 * 3.1)))) - (0.13 * u_120713)) + (0.012 * std::sin((u_120713 * 11.0)))); double b_120715 = ((0.07 + (0.15 * u_120713)) + (0.022 * std::sin((u_120713 * 7.3)))); double f3_120716 = std::fabs(std::sin((u_120713 * 19.0)));
(void)({ const Value t295545 = p_120712; ({ const Value t295546[] = {Value(a2_120714), Value(b_120715), Value(function(w22560, "", 1, {Value(f3_120716)}, 2)), Value((0.3 * std::sin((u_120713 * 5.0))))}; invoke(t295545, NM(638), SITE(200479), t295546, uint32_t(4)); }); });
return undefined;
}
// draw 188142
Value w22594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(200719)))) {
(void)({ const Value t295959 = self; invoke(t295959, NM(4460), SITE(200720), nullptr, uint32_t(0)); });
}
const Value t295960 = self; needObject(t295960); Value x_120903 = get(t295960, NM(7), SITE(200721)); Value k_120904 = get(t295960, NM(152), SITE(200722)); Value P15_120905 = get(t295960, NM(887), SITE(200723)); Value t_120906 = get(t295960, NM(174), SITE(200724)); Value p_120907 = ({ const Value t295961[] = {x_120903, k_120904}; construct(G.Pen7_6525, t295961, uint32_t(2)); }); Value live3_120908 = get(self, NM(1141), SITE(200725)); Value arm3_120909 = (truthy(live3_120908) ? ({ const Value t295962 = self; invoke(t295962, NM(270), SITE(200726), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t295963 = true; set(p_120907, NM(285), Value(t295963), SITE(200727)); t295963; });
(void)({ const Value t295964 = x_120903; ({ const Value t295965[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t295964, NM(118), SITE(200728), t295965, uint32_t(6)); }); });
(void)({ const Value t295966 = TX(493); set(x_120903, NM(468), t295966, SITE(200729)); t295966; });
(void)({ const Value t295967 = self; ({ const Value t295968[] = {x_120903}; invoke(t295967, NM(1402), SITE(200730), t295968, uint32_t(1)); }); });
(void)({ const Value t295969 = x_120903; ({ const Value t295970[] = {get(self, NM(456), SITE(200731)), Value(0.0), Value(0.0)}; invoke(t295969, NM(47), SITE(200732), t295970, uint32_t(3)); }); });
(void)({ const Value t295971 = p_120907; ({ const Value t295972[] = {Value(0.0), get(self, NM(368), SITE(200733)), Value(function(w22595, "", 1, {P15_120905, live3_120908, t_120906, arm3_120909, self}, 2))}; invoke(t295971, NM(81), SITE(200734), t295972, uint32_t(3)); }); });
(void)({ const Value t295973 = TX(2069); set(x_120903, NM(468), t295973, SITE(200735)); t295973; });
(void)({ const Value t295974 = x_120903; ({ const Value t295975[] = {get(self, NM(189), SITE(200736)), Value(0.0), Value(0.0)}; invoke(t295974, NM(47), SITE(200737), t295975, uint32_t(3)); }); });
(void)({ const Value t295976 = TX(493); set(x_120903, NM(468), t295976, SITE(200738)); t295976; });
return undefined;
}
// function 189054
Value w22732(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121370 = c[0]; 
(void)({ const Value t297102 = p2_121370; ({ const Value t297103[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t297102, NM(239), SITE(201218), t297103, uint32_t(4)); }); });
(void)({ const Value t297104 = p2_121370; ({ const Value t297105[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(17103), G.INK21_6549, Value(0.003), Value(0.003)}; invoke(t297104, NM(61), SITE(201219), t297105, uint32_t(8)); }); });
(void)({ const Value t297106 = p2_121370; ({ const Value t297107[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4426), G.INK21_6549, Value(0.003), Value(0.003)}; invoke(t297106, NM(61), SITE(201220), t297107, uint32_t(8)); }); });
(void)({ const Value t297108 = p2_121370; ({ const Value t297109[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17959), Value(0.0)}; invoke(t297108, NM(61), SITE(201221), t297109, uint32_t(6)); }); });
{ double i_121371 = 0.0;
for (; (i_121371 < 5.0); (i_121371 = (i_121371 + 1.0))) {
(void)({ const Value t297111 = p2_121370; ({ const Value t297112[] = {Value((0.12 + (0.05 * num(({ const Value t297113[] = {Value(1.0), Value(i_121371)}; call(G.hash_268, undefined, t297113, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t297114[] = {Value(2.0), Value(i_121371)}; call(G.hash_268, undefined, t297114, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4422), Value(0.0)}; invoke(t297111, NM(61), SITE(201222), t297112, uint32_t(6)); }); });
} }
return undefined;
}
// kid 189116
Value w22744(const Call& c) { (void)c;     Value q2_121396 = c[0]; 
return made(SHAPE(3114), {Value(8.6), Value(9.0), listed({TX(11733), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1441), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4242), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1441), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4242), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1441), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4242), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4727), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(11919), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w22745, "live", 2, {}, 2)), Value(function(w22752, "over", 1, {}, 2))});
}
// eye4 189949
Value w22848(const Call& c) { Globals& G = *now_; (void)c;     Value p_121719 = c[0]; Value a2_121720 = c[1]; Value y_121721 = c[2]; Value t298017 = c[3]; if (t298017.undef()) t298017 = Value(object()); Value o_121722 = t298017; 
(void)({ const Value t298018 = p_121719; ({ const Value t298019[] = {Value((num(a2_121720) - 0.035)), y_121721, Value(0.07), Value(0.5), TX(1842)}; invoke(t298018, NM(61), SITE(201650), t298019, uint32_t(5)); }); });
(void)({ const Value t298020 = p_121719; ({ const Value t298021[] = {Value((num(a2_121720) - 0.13)), add(y_121721, Value(0.5)), Value(0.26), Value(0.17), TX(4786), G.INK22_6604, Value(0.02)}; invoke(t298020, NM(61), SITE(201651), t298021, uint32_t(7)); }); });
(void)({ const Value t298022 = p_121719; ({ const Value t298023[] = {add(a2_121720, Value(0.06)), add(y_121721, Value(0.585)), Value(0.045), TX(18113)}; invoke(t298022, NM(171), SITE(201652), t298023, uint32_t(4)); }); });
(void)({ const Value t298024 = p_121719; ({ const Value t298025[] = {add(a2_121720, Value(0.06)), add(y_121721, Value(0.585)), Value(0.022), (equal(get(o_121722, NM(220), SITE(201653)), Value(0.0)) ? TX(18114) : TX(6105)), Value(0.0)}; invoke(t298024, NM(171), SITE(201654), t298025, uint32_t(5)); }); });
return undefined;
}
// tape 190391
Value w22929(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298688[] = {Value(1.7), Value(0.1), Value(function(w22930, "", 4, {}, 2)), made(SHAPE(3139), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(18220), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_6647, undefined, t298688, uint32_t(4)); });
}
// back 190701
Value w22982(const Call& c) { Globals& G = *now_; (void)c;     Value p_122095 = c[0]; Value w_122096 = c[1]; Value h4_122097 = c[2]; 
(void)({ const Value t299135[] = {p_122095, w_122096, h4_122097, TX(18313), TX(18314)}; call(G.night10_6568, undefined, t299135, uint32_t(5)); });
(void)({ const Value t299136[] = {p_122095, w_122096, h4_122097, Value(2.4), Value(16.0)}; call(G.stars_6616, undefined, t299136, uint32_t(5)); });
(void)({ const Value t299137[] = {p_122095, Value(3.6), Value(3.2), Value(3.2), TX(18306)}; call(G.block7_6571, undefined, t299137, uint32_t(5)); });
(void)({ const Value t299138 = p_122095; ({ const Value t299139[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5879)}; invoke(t299138, NM(124), SITE(202166), t299139, uint32_t(2)); }); });
(void)({ const Value t299140 = p_122095; ({ const Value t299141[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4542)}; invoke(t299140, NM(61), SITE(202167), t299141, uint32_t(5)); }); });
(void)({ const Value t299142 = p_122095; ({ const Value t299143[] = {TX(304), Value(5.5), Value(2.46), Value(0.4), TX(4786)}; invoke(t299142, NM(174), SITE(202168), t299143, uint32_t(5)); }); });
(void)({ const Value t299144 = p_122095; ({ const Value t299145[] = {TX(18248), Value(5.5), Value(2.0), Value(0.22), TX(17896)}; invoke(t299144, NM(174), SITE(202169), t299145, uint32_t(5)); }); });
(void)({ const Value t299146[] = {p_122095, w_122096, TX(18315), Value(0.2)}; call(G.tarmac2_6570, undefined, t299146, uint32_t(4)); });
return undefined;
}
// function 190822
Value w23007(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122152 = c[0]; 
return ({ const Value t299292[] = {p2_122152, made(SHAPE(929), {Value(0.0)})}; call(G.compressor_2456, undefined, t299292, uint32_t(2)); });
}
// live 190916
Value w23021(const Call& c) { Globals& G = *now_; (void)c;     Value p_122187 = c[0]; Value t_122188 = c[1]; Value q2_122189 = c[2]; 
(void)({ const Value t299413 = q2_122189; ({ const Value t299414[] = {p_122187, t_122188, TX(2650), Value(1.35), made(SHAPE(1196), {TX(1378), Value(1.0)})}; invoke(t299413, NM(2205), SITE(202278), t299414, uint32_t(5)); }); });
(void)({ const Value t299415 = q2_122189; ({ const Value t299416[] = {p_122187, t_122188, TX(3160), Value(3.65), made(SHAPE(1206), {Value((-1.0)), TX(1378), Value(1.0)})}; invoke(t299415, NM(2205), SITE(202279), t299416, uint32_t(5)); }); });
Value l_122190 = Value(array());
{ double i_122191 = 0.0;
for (; (i_122191 <= 12.0); (i_122191 = (i_122191 + 1.0))) {
{
double u_122192 = (i_122191 / 12.0);
(void)({ const Value t299418 = l_122190; ({ const Value t299419[] = {listed({({ const Value t299420[] = {Value(1.74), Value(3.26), Value(u_122192)}; call(G.mix38_6606, undefined, t299420, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_122192) * (1.0 - u_122192)) * (1.0 + (0.1 * num(({ const Value t299421[] = {Value((num(t_122188) * 2.0))}; call(G.sin12_6607, undefined, t299421, uint32_t(1)); })))))))})}; invoke(t299418, NM(2), SITE(202280), t299419, uint32_t(1)); }); });
}
} }
(void)({ const Value t299422 = p_122187; ({ const Value t299423[] = {l_122190, G.INK22_6604, Value(0.03)}; invoke(t299422, NM(117), SITE(202281), t299423, uint32_t(3)); }); });
(void)({ const Value t299424 = p_122187; ({ const Value t299425[] = {l_122190, TX(4333), Value(0.018)}; invoke(t299424, NM(117), SITE(202282), t299425, uint32_t(3)); }); });
return undefined;
}
// there 190929
Value w23025(const Call& c) { (void)c;      
return f6798(2.0);
}
// live 191073
Value w23044(const Call& c) { Globals& G = *now_; (void)c;     Value p_122248 = c[0]; Value t_122249 = c[1]; Value q3_122250 = c[2]; 
(void)({ const Value t299614[] = {p_122248, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t299616; t299616 = ({ const Value t299618 = ({ const Value t299617 = get(q3_122250, NM(267), SITE(202366)); if (t299617.none()) goto L299615; get(t299617, NM(116), SITE(202367)); }); if (t299618.none()) goto L299615; get(t299618, NM(765), SITE(202368)); }); L299615: t299616; })) ? 7.0 : 0.0)), made(SHAPE(3129), {TX(17852), t_122249})}; call(G.clockface_6623, undefined, t299614, uint32_t(7)); });
Value back6_122251 = ({ const Value t299619 = listed({TX(3248), TX(3235), TX(15210), TX(15116), TX(3160), TX(3161), TX(14952)}); ({ const Value t299620[] = {Value(function(w23045, "", 1, {q3_122250}, 2))}; invoke(t299619, NM(70), SITE(202369), t299620, uint32_t(1)); }); }); Value C7_122253 = listed({TX(17859), TX(18265), TX(17415), TX(1866), TX(18269), TX(4542), TX(5932)});
(void)({ const Value t299621 = back6_122251; ({ const Value t299622[] = {Value(function(w23047, "", 2, {p_122248, C7_122253, q3_122250, t_122249, back6_122251}, 2))}; invoke(t299621, NM(21), SITE(202370), t299622, uint32_t(1)); }); });
(void)({ const Value t299623 = p_122248; ({ const Value t299624[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(4064)}; invoke(t299623, NM(61), SITE(202371), t299624, uint32_t(5)); }); });
(void)({ const Value t299625 = p_122248; ({ const Value t299626[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18388)}; invoke(t299625, NM(124), SITE(202372), t299626, uint32_t(2)); }); });
{ double i_122260 = 0.0;
for (; (i_122260 < 10.0); (i_122260 = (i_122260 + 1.0))) {
{
double a2_122261 = (1.25 + (i_122260 * 0.53));
if (((a2_122261 > 3.2) && (a2_122261 < 4.1))) {
continue;
}
(void)({ const Value t299628 = p_122248; ({ const Value t299629[] = {Value(a2_122261), Value(0.755), Value(0.15), Value(0.02), TX(16876)}; invoke(t299628, NM(472), SITE(202373), t299629, uint32_t(5)); }); });
(void)({ const Value t299630 = p_122248; ({ const Value t299631[] = {Value(a2_122261), Value(0.765), Value(0.09), Value(0.015), ({ Value t299632 = listed({TX(17836), TX(4162), TX(17838)}); element(t299632, Jmod(i_122260, 3.0)); }), Value(0.0)}; invoke(t299630, NM(472), SITE(202374), t299631, uint32_t(6)); }); });
(void)({ const Value t299633 = p_122248; ({ const Value t299634[] = {Value((a2_122261 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_122260, 2.0)) ? TX(18389) : TX(17916)), G.INK22_6604, Value(0.01)}; invoke(t299633, NM(61), SITE(202375), t299634, uint32_t(7)); }); });
}
} }
(void)({ const Value t299635 = p_122248; ({ const Value t299636[] = {Value(3.65), Value(0.74), Value(function(w23049, "", 1, {}, 2))}; invoke(t299635, NM(638), SITE(202376), t299636, uint32_t(3)); }); });
for (Walk t299637(listed({Value(2.95), Value(4.35)})); t299637.next();) { Value a2_122263 = t299637.now();
(void)({ const Value t299638 = p_122248; ({ const Value t299639[] = {a2_122263, Value(0.74), Value(function(w23050, "", 1, {}, 2))}; invoke(t299638, NM(638), SITE(202377), t299639, uint32_t(3)); }); });
}
(void)({ const Value t299640 = p_122248; ({ const Value t299641[] = {TX(18390), TX(18391), G.INK22_6604}; invoke(t299640, NM(473), SITE(202378), t299641, uint32_t(3)); }); });
(void)({ const Value t299642[] = {p_122248, t_122249, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_6567, undefined, t299642, uint32_t(5)); });
for (Walk t299643(listed({listed({TX(2651), Value(0.5), Value(1.0), TX(17859)}), listed({TX(14929), Value(5.2), Value((-1.0)), TX(4923)}), listed({TX(3052), Value(1.75), Value(1.0), TX(1842)})})); t299643.next();) { const Value t299644 = listOf(t299643.now()); Value who3_122265 = element(t299644, 0.0); Value a2_122266 = element(t299644, 1.0); Value dir_122267 = element(t299644, 2.0); Value c2_122268 = element(t299644, 3.0);
if (truthy(({ const Value t299645 = q3_122250; ({ const Value t299646[] = {who3_122265}; invoke(t299645, NM(84), SITE(202379), t299646, uint32_t(1)); }); }))) {
{
double y_122269 = (equal(who3_122265, TX(2651)) ? 0.0 : (-0.14));
(void)({ const Value t299647 = p_122248; ({ const Value t299648[] = {Value(0.0), Value(y_122269), Value(function(w23051, "", 1, {a2_122266, dir_122267, c2_122268}, 2))}; invoke(t299647, NM(638), SITE(202380), t299648, uint32_t(3)); }); });
(void)({ const Value t299649 = q3_122250; ({ const Value t299650[] = {p_122248, t_122249, who3_122265, a2_122266, ({ Obj* t299651 = object(5); t299651->put(NM(370), dir_122267); t299651->put(NM(818), Value(1.0)); t299651->put(NM(361), (equal(who3_122265, TX(14929)) ? TX(1323) : TX(1466))); copyInto(t299651, (equal(who3_122265, TX(14929)) ? Value(object()) : made(SHAPE(182), {TX(1077)}))); t299651->put(NM(1833), Value(1.0)); Value{t299651}; }), Value(y_122269)}; invoke(t299649, NM(2205), SITE(202381), t299650, uint32_t(6)); }); });
}
}
}
(void)({ const Value t299652[] = {p_122248, Value(6.8), Value((-1.0)), TX(4162)}; call(G.chair2_6629, undefined, t299652, uint32_t(4)); });
(void)({ const Value t299653 = q3_122250; ({ const Value t299654[] = {p_122248, t_122249, TX(2652), Value(6.8), made(SHAPE(3154), {Value((-1.0)), Value(1.0), TX(1323)})}; invoke(t299653, NM(2205), SITE(202382), t299654, uint32_t(5)); }); });
return undefined;
}
// function 191527
Value w23130(const Call& c) { Globals& G = *now_; (void)c;     Value p_122526 = c[0]; Value w_122527 = c[1]; Value h4_122528 = c[2]; 
(void)({ const Value t300304[] = {p_122526, w_122527, h4_122528, ({ Obj* t300305 = object(3); copyInto(t300305, G.NIGHTFIELD_6646); t300305->put(NM(8), Value(0.34)); t300305->put(NM(670), TX(17214)); Value{t300305}; })}; call(G.FAR15_6656, undefined, t300304, uint32_t(4)); });
for (Walk t300306(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t300306.next();) { const Value t300307 = listOf(t300306.now()); Value a2_122529 = element(t300307, 0.0); Value b_122530 = element(t300307, 1.0); Value r4_122531 = element(t300307, 2.0);
(void)({ const Value t300308 = p_122526; ({ const Value t300309[] = {a2_122529, Value((num(h4_122528) * num(b_122530))), r4_122531, TX(18504), Value(0.0)}; invoke(t300308, NM(171), SITE(202692), t300309, uint32_t(5)); }); });
}
return undefined;
}
// what 191594
Value w23148(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122589 = c[0]; Value h4_122590 = c[1]; 
(void)({ const Value t300411 = p2_122589; ({ const Value t300412[] = {add(element(h4_122590, 0.0), Value(0.055)), Value((num(element(h4_122590, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17828), G.INK22_6604, Value(0.012), Value(0.003)}; invoke(t300411, NM(61), SITE(202741), t300412, uint32_t(8)); }); });
(void)({ const Value t300413 = p2_122589; ({ const Value t300414[] = {add(element(h4_122590, 0.0), Value(0.055)), add(element(h4_122590, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1866), G.INK22_6604, Value(0.006), Value(0.003)}; invoke(t300413, NM(61), SITE(202742), t300414, uint32_t(8)); }); });
return undefined;
}
// gate94 191625
Value w23153(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122602 = c[0]; 
return ({ const Value t300447[] = {Value(2.0), Value(0.0), Value(function(w23154, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4898), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(18251), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23156, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300447, uint32_t(4)); });
}
// function 192312
Value w23280(const Call& c) { (void)c;     Value q2_122988 = c[0]; 
return element(q2_122988, 0.0);
}
// sky2 192596
Value w23342(const Call& c) { Globals& G = *now_; (void)c;     Value p_123155 = c[0]; Value w_123156 = c[1]; Value h4_123157 = c[2]; Value o_123158 = c[3]; 
Value H7_123159 = ({ const Value t302024 = ({ Value t302023 = G.SKY4_6714; element(t302023, get(o_123158, NM(633), SITE(204042))); }); truthy(t302024) ? t302024 : element(G.SKY4_6714, 2.0); });
(void)({ Arr* t302025 = array(4); t302025->push(p_123155); t302025->push(w_123156); t302025->push(h4_123157); spread(t302025, H7_123159); const Value t302025r = call(G.night10_6568, undefined, t302025->a, uint32_t(t302025->n)); keep(t302025); t302025r; });
if (equal(get(o_123158, NM(633), SITE(204043)), Value(6.0))) {
(void)({ const Value t302026[] = {p_123155, w_123156, h4_123157, Value(2.2), Value(26.0)}; call(G.stars2_6698, undefined, t302026, uint32_t(5)); });
} else {
{
(void)({ const Value t302027[] = {p_123155, Value((num(w_123156) * 0.2)), Value((num(h4_123157) * 0.84)), Value(1.3), Value(0.55)}; call(G.cloud2_6697, undefined, t302027, uint32_t(5)); });
(void)({ const Value t302028[] = {p_123155, Value((num(w_123156) * 0.74)), Value((num(h4_123157) * 0.74)), Value(1.0), Value(0.4)}; call(G.cloud2_6697, undefined, t302028, uint32_t(5)); });
}
}
return undefined;
}
// function 193277
Value w23469(const Call& c) { Globals& G = *now_; (void)c;     Value __123581 = c[0]; Value n3_123582 = c[1]; 
return glue({Value(Jround(({ Value t302934 = ({ const Value t302933[] = {n3_123582}; call(G.num6_6748, undefined, t302933, uint32_t(1)); }); (num(t302934) * num(element(get(get(G.U_21, NM(780), SITE(204453)), NM(1119), SITE(204454)), 0.0))); }))), TX(18869)});
}
// draw 193700
Value w23533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_123677 = c[0]; 
Value y_123678 = (truthy(stay_123677) ? ({ Value t303483; t303483 = ({ const Value t303486 = ({ const Value t303484 = get(self, NM(547), SITE(205046)); ({ const Value t303485[] = {TX(18898)}; invoke(t303484, NM(2586), SITE(205047), t303485, uint32_t(1)); }); }); if (t303486.none()) goto L303482; get(t303486, NM(2587), SITE(205048)); }); L303482: t303483; }) : Value(0.0));
(void)({ const Value t303487 = Value(array()); set(self, NM(100), t303487, SITE(205049)); t303487; });
Value s2_123679 = get(self, NM(103), SITE(205050));
Value p_123680 = undefined;
if (!truthy(s2_123679)) {
{
(void)({ const Value t303488 = null; set(self, NM(1642), t303488, SITE(205051)); t303488; });
(void)({ const Value t303489 = get(self, NM(606), SITE(205052)); invoke(t303489, NM(1149), SITE(205053), nullptr, uint32_t(0)); });
(void)({ const Value t303490 = get(get(self, NM(547), SITE(205054)), NM(18), SITE(205055)); ({ const Value t303491[] = {TX(1592)}; invoke(t303490, NM(2593), SITE(205056), t303491, uint32_t(1)); }); });
(void)({ const Value t303492 = get(get(self, NM(547), SITE(205057)), NM(18), SITE(205058)); ({ const Value t303493[] = {TX(18899)}; invoke(t303492, NM(307), SITE(205059), t303493, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4482), SITE(205060)), NM(488), SITE(205061)), NM(2017), SITE(205062)))) {
(void)({ const Value t303494 = get(self, NM(547), SITE(205063)); ({ const Value t303495[] = {get(get(self, NM(4482), SITE(205064)), NM(488), SITE(205065))}; invoke(t303494, NM(4493), SITE(205066), t303495, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(744), SITE(205067)), NM(220), SITE(205068)))) {
(void)({ const Value t303496 = get(self, NM(547), SITE(205069)); ({ const Value t303497[] = {get(get(self, NM(744), SITE(205070)), NM(488), SITE(205071))}; invoke(t303496, NM(2565), SITE(205072), t303497, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t303498 = get(get(self, NM(547), SITE(205073)), NM(18), SITE(205074)); ({ const Value t303499[] = {TX(18899)}; invoke(t303498, NM(2593), SITE(205075), t303499, uint32_t(1)); }); });
{
Value v_123682 = ({ const Value t303501 = ({ Arr* t303500 = array(2); t303500->push(s2_123679); spread(t303500, get(self, NM(81), SITE(205076))); const Value t303500r = call(G.view9_8347, undefined, t303500->a, uint32_t(t303500->n)); keep(t303500); t303500r; }); set(self, NM(296), t303501, SITE(205077)); t303501; });
if (!equal(get(v_123682, NM(2185), SITE(205078)), TX(3638))) {
(void)({ const Value t303502 = null; set(self, NM(2306), t303502, SITE(205079)); t303502; });
}
(void)(p_123680 = ({ const Value t303505 = ({ const Value t303504 = element(self, ({ Value t303503 = made(SHAPE(3258), {TX(3336), TX(18900), TX(18900), TX(18900), TX(3933), TX(3638), TX(968), TX(3025), TX(14676), TX(3932), TX(1112)}); element(t303503, get(v_123682, NM(2185), SITE(205080))); })); truthy(t303504) ? t303504 : get(self, NM(424), SITE(205081)); }); ({ const Value t303506[] = {self, v_123682}; invoke(t303505, NM(467), SITE(205082), t303506, uint32_t(2)); }); }));
}
Value word5_123681 = (truthy(get(self, NM(1642), SITE(205084))) ? glue({TX(18901), ({ const Value t303507[] = {get(self, NM(1642), SITE(205083))}; call(G.h3_6751, undefined, t303507, uint32_t(1)); }), TX(2804)}) : TX(2));
(void)({ const Value t303508 = null; set(self, NM(1642), t303508, SITE(205085)); t303508; });
(void)({ Value t303516 = get(self, NM(547), SITE(205100)); ({ const Value t303515 = glue({TX(18902), (truthy(get(p_123680, NM(158), SITE(205086))) ? TX(2) : TX(3336)), TX(5098), (truthy(get(p_123680, NM(158), SITE(205090))) ? glue({TX(18903), ({ const Value t303509 = global(NM(2615), SITE(205087)); ({ const Value t303510[] = {get(p_123680, NM(158), SITE(205088))}; invoke(t303509, NM(2616), SITE(205089), t303510, uint32_t(1)); }); }), TX(18904)}) : TX(2)), TX(2945), (truthy(get(p_123680, NM(1459), SITE(205093))) ? glue({TX(18905), ({ const Value t303511[] = {get(p_123680, NM(107), SITE(205091))}; call(G.h3_6751, undefined, t303511, uint32_t(1)); }), TX(18906)}) : ({ const Value t303512[] = {get(p_123680, NM(107), SITE(205092))}; call(G.h3_6751, undefined, t303512, uint32_t(1)); })), (truthy(get(p_123680, NM(1643), SITE(205095))) ? glue({TX(2964), ({ const Value t303513[] = {get(p_123680, NM(1643), SITE(205094))}; call(G.h3_6751, undefined, t303513, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(2802), (truthy(s2_123679) ? ({ const Value t303514 = self; invoke(t303514, NM(2248), SITE(205096), nullptr, uint32_t(0)); }) : TX(2)), TX(18907), word5_123681, get(p_123680, NM(6), SITE(205097)), TX(18908), (truthy(get(p_123680, NM(191), SITE(205099))) ? glue({TX(18909), get(p_123680, NM(191), SITE(205098)), TX(2849)}) : TX(2))}); set(t303516, NM(108), t303515, SITE(205101)); t303515; }); });
{
Value t_123683 = ({ const Value t303517 = get(self, NM(547), SITE(205102)); ({ const Value t303518[] = {TX(18910)}; invoke(t303517, NM(2586), SITE(205103), t303518, uint32_t(1)); }); });
if (truthy(t_123683)) {
{
(void)({ const Value t303519 = t_123683; ({ const Value t303520[] = {get(get(self, NM(1899), SITE(205104)), NM(488), SITE(205105))}; invoke(t303519, NM(2702), SITE(205106), t303520, uint32_t(1)); }); });
(void)({ const Value t303521 = get(self, NM(1899), SITE(205107)); ({ const Value t303522[] = {Value(true)}; invoke(t303521, NM(1973), SITE(205108), t303522, uint32_t(1)); }); });
}
}
}
{
Value t_123684 = ({ const Value t303523 = get(self, NM(547), SITE(205109)); ({ const Value t303524[] = {TX(18911)}; invoke(t303523, NM(2586), SITE(205110), t303524, uint32_t(1)); }); });
if (truthy(t_123684)) {
(void)({ const Value t303525 = t_123684; ({ const Value t303526[] = {get(get(self, NM(101), SITE(205111)), NM(488), SITE(205112))}; invoke(t303525, NM(2702), SITE(205113), t303526, uint32_t(1)); }); });
}
}
{
Value t_123685 = ({ const Value t303527 = get(self, NM(547), SITE(205114)); ({ const Value t303528[] = {TX(18912)}; invoke(t303527, NM(2586), SITE(205115), t303528, uint32_t(1)); }); });
if (truthy(t_123685)) {
(void)({ const Value t303529 = t_123685; ({ const Value t303530[] = {get(get(self, NM(219), SITE(205116)), NM(488), SITE(205117))}; invoke(t303529, NM(2702), SITE(205118), t303530, uint32_t(1)); }); });
}
}
{
Value t_123686 = ({ const Value t303531 = get(self, NM(547), SITE(205119)); ({ const Value t303532[] = {TX(18913)}; invoke(t303531, NM(2586), SITE(205120), t303532, uint32_t(1)); }); });
if (truthy(t_123686)) {
(void)({ const Value t303533 = t_123686; ({ const Value t303534[] = {get(get(self, NM(778), SITE(205121)), NM(488), SITE(205122))}; invoke(t303533, NM(2702), SITE(205123), t303534, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t303535 = equal(element(get(self, NM(81), SITE(205124)), 0.0), TX(3167)); !t303535 ? Value(t303535) : get(s2_123679, NM(2212), SITE(205125)); }))) {
{
Value g_123687 = ({ const Value t303536 = G.tale_6008; ({ const Value t303537[] = {s2_123679}; invoke(t303536, NM(2216), SITE(205126), t303537, uint32_t(1)); }); });
if (truthy(g_123687)) {
(void)({ const Value t303538 = get(self, NM(2251), SITE(205127)); ({ const Value t303539[] = {made(SHAPE(584), {g_123687})}; invoke(t303538, NM(2445), SITE(205128), t303539, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2251), SITE(205129)), NM(220), SITE(205130)))) {
(void)({ const Value t303540 = get(self, NM(547), SITE(205131)); ({ const Value t303541[] = {get(get(self, NM(2251), SITE(205132)), NM(488), SITE(205133))}; invoke(t303540, NM(2565), SITE(205134), t303541, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(744), SITE(205135)), NM(220), SITE(205136)))) {
(void)({ const Value t303542 = get(self, NM(547), SITE(205137)); ({ const Value t303543[] = {get(get(self, NM(744), SITE(205138)), NM(488), SITE(205139))}; invoke(t303542, NM(2565), SITE(205140), t303543, uint32_t(1)); }); });
}
if (truthy(get(p_123680, NM(606), SITE(205141)))) {
(void)({ const Value t303546 = ({ const Value t303544 = get(self, NM(547), SITE(205142)); ({ const Value t303545[] = {TX(18914)}; invoke(t303544, NM(2586), SITE(205143), t303545, uint32_t(1)); }); }); ({ const Value t303547[] = {get(get(self, NM(606), SITE(205144)), NM(488), SITE(205145))}; invoke(t303546, NM(1449), SITE(205146), t303547, uint32_t(1)); }); });
} else {
(void)({ const Value t303548 = get(self, NM(606), SITE(205147)); invoke(t303548, NM(1149), SITE(205148), nullptr, uint32_t(0)); });
}
(void)({ const Value t303549 = get(get(self, NM(547), SITE(205149)), NM(18), SITE(205150)); ({ const Value t303550[] = {TX(1592), Value(!!truthy(get(p_123680, NM(606), SITE(205151))))}; invoke(t303549, NM(19), SITE(205152), t303550, uint32_t(2)); }); });
(void)({ Value t303555 = ({ const Value t303552 = get(self, NM(547), SITE(205153)); ({ const Value t303553[] = {TX(18898)}; invoke(t303552, NM(2586), SITE(205154), t303553, uint32_t(1)); }); }); ({ const Value t303554 = ({ const Value t303551 = y_123678; truthy(t303551) ? t303551 : Value(0.0); }); set(t303555, NM(2587), t303554, SITE(205155)); t303554; }); });
(void)({ const Value t303556 = self; invoke(t303556, NM(4281), SITE(205156), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(113), SITE(205157)))) {
(void)({ const Value t303557 = self; invoke(t303557, NM(1112), SITE(205158), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 193785
Value w23546(const Call& c) { (void)c;   const Value e_123697 = c.fn->held_()[0];  Value t_123713 = c[0]; 
return ({ const Value t303657 = get(e_123697, NM(107), SITE(205289)); ({ const Value t303658[] = {t_123713}; invoke(t303657, NM(443), SITE(205290), t303658, uint32_t(1)); }); });
}
// function 193897
Value w23607(const Call& c) { (void)c;     Value g_123850 = c[0]; 
return Value(!truthy(get(g_123850, NM(2306), SITE(205793))));
}
// read6 194141
Value w23703(const Call& c) { (void)c;     Value f3_124054 = c[0]; 
return ({ const Value t304776 = ({ const Value t304774[] = {({ const Value t304775[] = {glue({TX(19157), f3_124054, TX(14552)}), TX(13947)}; construct(global(NM(3575), SITE(206373)), t304775, uint32_t(2)); })}; call(global(NM(1329), SITE(206372)), undefined, t304774, uint32_t(1)); }); ({ const Value t304777[] = {Value(function(w23704, "", 1, {}, 2))}; invoke(t304776, NM(1340), SITE(206374), t304777, uint32_t(1)); }); });
}
// tankful 194430
Value w23735(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124094 = c[0]; 
Value l_124095 = (((({ Value t304922 = G.filled2_6813; equal(t304922, get(G.S43_6792, NM(532), SITE(206546))); }) && ({ Value t304923 = get(G.S43_6792, NM(2542), SITE(206547)); equal(t304923, get(G.S43_6792, NM(532), SITE(206548))); })) && less(get(get(G.host4_6773, NM(219), SITE(206549)), NM(2596), SITE(206550)), Value(0.0), 1)) ? get(get(G.host4_6773, NM(219), SITE(206540)), NM(2596), SITE(206541)) : (less(({ Value t304921 = G.tanks_6814; element(t304921, get(G.S43_6792, NM(532), SITE(206545))); }), Value(0.0), 1) ? ({ Value t304919 = G.tanks_6814; element(t304919, get(G.S43_6792, NM(532), SITE(206542))); }) : Value(({ double t304920 = ((70.0 + (10.0 * chance())) / 100.0); (t304920 * (less(get(c2_124094, NM(2529), SITE(206544)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_124094, NM(755), SITE(206543))))))); }))));
(void)(G.filled2_6813 = get(G.S43_6792, NM(532), SITE(206551)));
return Value(Jmin(num(get(get(c2_124094, NM(752), SITE(206552)), NM(130), SITE(206553))), num(l_124095)));
}
// function 195583
Value w23852(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t305812 = call(G.live2_6889, undefined, nullptr, uint32_t(0)); !truthy(t305812) ? t305812 : Value(!truthy(call(G.burnable_6951, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t305810 = G.host4_6773; ({ const Value t305811[] = {TX(3366)}; invoke(t305810, NM(2539), SITE(207374), t305811, uint32_t(1)); }); }) : call(G.aDown_6948, undefined, nullptr, uint32_t(0)));
}
// hit2 196116
Value w23936(const Call& c) { Globals& G = *now_; (void)c;     Value p_124324 = c[0]; Value v_124325 = c[1]; Value text2_124326 = c[2]; Value label2_124327 = c[3]; 
return glue({TX(19301), p_124324, TX(19302), v_124325, TX(2982), label2_124327, (truthy(text2_124326) ? add(TX(2954), text2_124326) : TX(2)), TX(18625), text2_124326, TX(6835), G.CHEV_7026, TX(5149)});
}
// function 196548
Value w24081(const Call& c) { Globals& G = *now_; (void)c;     Value code_124542 = c[0]; 
Value m3_124543 = ({ Obj* t307306 = object(1); copyInto(t307306, get(G.pad2_7180, NM(16), SITE(208663))); Value{t307306}; }); Value other2_124544 = ({ const Value t307309 = ({ const Value t307307 = global(NM(50), SITE(208664)); ({ const Value t307308[] = {m3_124543}; invoke(t307307, NM(112), SITE(208665), t307308, uint32_t(1)); }); }); ({ const Value t307310[] = {Value(function(w24082, "", 1, {m3_124543, code_124542}, 2))}; invoke(t307309, NM(208), SITE(208666), t307310, uint32_t(1)); }); });
if (truthy(other2_124544)) {
(void)({ const Value t307317 = ({ const Value t307316 = ({ Arr* t307311 = array(2); spread(t307311, ({ const Value t307313 = ({ const Value t307312[] = {element(m3_124543, other2_124544)}; call(G.codes_5615, undefined, t307312, uint32_t(1)); }); ({ const Value t307314[] = {Value(function(w24083, "", 1, {code_124542}, 2))}; invoke(t307313, NM(70), SITE(208667), t307314, uint32_t(1)); }); })); spread(t307311, ({ const Value t307315[] = {element(m3_124543, G.asking_7055)}; call(G.codes_5615, undefined, t307315, uint32_t(1)); })); Value{t307311}; }); invoke(t307316, NM(17), SITE(208668), nullptr, uint32_t(0)); }); put(m3_124543, other2_124544, t307317); t307317; });
}
(void)({ const Value t307318 = code_124542; put(m3_124543, G.asking_7055, t307318); t307318; });
(void)(G.asking_7055 = null);
(void)({ const Value t307319[] = {made(SHAPE(3294), {m3_124543})}; call(G.padPut_7082, undefined, t307319, uint32_t(1)); });
if (equal(G.sheet9_7017, TX(19380))) {
(void)f6869(G.sheet9_7017, Value(true));
}
return undefined;
}
// send 196921
Value w24109(const Call& c) { Globals& G = *now_; (void)c;     Value k_124574 = c[0]; Value v_124575 = c[1]; 
return ({ const Value t307372 = G.host4_6773; ({ const Value t307373[] = {k_124574, v_124575}; invoke(t307372, NM(2539), SITE(208738), t307373, uint32_t(2)); }); });
}
// paint 197002
Value w24123(const Call& c) { Globals& G = *now_; (void)c;     Value i_124582 = c[0]; Value v_124583 = c[1]; 
Value p_124584 = ({ const Value t307404 = G.store4_5158; ({ const Value t307405[] = {TX(528), Value(object())}; invoke(t307404, NM(75), SITE(208760), t307405, uint32_t(2)); }); });
(void)({ const Value t307406 = v_124583; put(p_124584, i_124582, t307406); t307406; });
(void)({ const Value t307407 = G.store4_5158; ({ const Value t307408[] = {TX(528), p_124584}; invoke(t307407, NM(76), SITE(208761), t307408, uint32_t(2)); }); });
(void)call(G.dress8_6808, undefined, nullptr, uint32_t(0));
return undefined;
}
// raceBits 197076
Value w24164(const Call& c) { Globals& G = *now_; (void)c;      
Value two11_124619 = get(G.evening2_7028, NM(736), SITE(208885)); Value g_124620 = get(G.evening2_7028, NM(1128), SITE(208886)); Value w_124621 = (truthy(two11_124619) ? ({ const Value t307518 = G.evening2_7028; invoke(t307518, NM(477), SITE(208887), nullptr, uint32_t(0)); }) : null); Value on14_124622 = ({ const Value t307523 = ({ const Value t307521 = g_124620; !truthy(t307521) ? t307521 : ({ const Value t307519 = G.COURSES_5311; ({ const Value t307520[] = {Value(function(w24165, "", 1, {w_124621}, 2))}; invoke(t307519, NM(208), SITE(208888), t307520, uint32_t(1)); }); }); }); truthy(t307523) ? t307523 : ({ const Value t307522[] = {get(G.pick6_7119, NM(104), SITE(208889))}; call(G.chosenIn_7123, undefined, t307522, uint32_t(1)); }); }); Value more8_124623 = ({ const Value t307524 = G.evening2_7028; invoke(t307524, NM(2183), SITE(208890), nullptr, uint32_t(0)); });
return glue({TX(14348), ({ const Value t307525[] = {TX(2), (truthy(g_124620) ? ({ const Value t307526[] = {TX(19738), TX(19357), f24166(get(({ const Value t307527 = G.LANDS2_4151; ({ const Value t307528[] = {Value(function(w24167, "", 1, {on14_124622}, 2))}; invoke(t307527, NM(208), SITE(208891), t307528, uint32_t(1)); }); }), NM(91), SITE(208892)))}; call(G.line9_7037, undefined, t307526, uint32_t(3)); }) : ({ const Value t307529[] = {TX(19739), TX(19357), ({ const Value t307532 = ({ const Value t307530 = G.LANDS2_4151; ({ const Value t307531[] = {Value(function(w24168, "", 2, {}, 2))}; invoke(t307530, NM(16), SITE(208893), t307531, uint32_t(1)); }); }); ({ const Value t307533[] = {Value(function(w24169, "", 1, {}, 2))}; invoke(t307532, NM(70), SITE(208894), t307533, uint32_t(1)); }); }), get(G.pick6_7119, NM(104), SITE(208895))}; call(G.ask_7039, undefined, t307529, uint32_t(4)); })), (truthy(lengthOf(more8_124623, SITE(208897))) ? ({ const Value t307534[] = {TX(19003), TX(19740), ({ Arr* t307535 = array(2); t307535->push(listed({TX(305), TX(14361)})); spread(t307535, more8_124623); Value{t307535}; }), ({ const Value t307536 = get(G.evening2_7028, NM(2537), SITE(208896)); truthy(t307536) ? t307536 : TX(305); })}; call(G.ask_7039, undefined, t307534, uint32_t(4)); }) : TX(2)), (truthy(get(G.evening2_7028, NM(2537), SITE(208899))) ? ({ const Value t307537 = G.evening2_7028; invoke(t307537, NM(1567), SITE(208898), nullptr, uint32_t(0)); }) : TX(2)), (truthy(g_124620) ? ({ const Value t307538[] = {TX(19741), TX(3961), f24166(({ Value t307539 = listed({TX(14361), TX(19742), TX(2), TX(19743)}); element(t307539, get(w_124621, NM(2181), SITE(208900))); }))}; call(G.line9_7037, undefined, t307538, uint32_t(3)); }) : ({ const Value t307540[] = {TX(19708), TX(3961), ({ Arr* t307541 = array(3); spread(t307541, (truthy(two11_124619) ? listed({listed({Value(0.0), TX(14361)})}) : Value(array()))); t307541->push(listed({Value(1.0), TX(19742)})); t307541->push(listed({Value(3.0), TX(19743)})); Value{t307541}; }), (truthy(two11_124619) ? get(w_124621, NM(2181), SITE(208901)) : get(G.pick6_7119, NM(2181), SITE(208902)))}; call(G.ask_7039, undefined, t307540, uint32_t(4)); }))}; call(G.group7_7042, undefined, t307525, uint32_t(5)); }), (truthy(get(G.evening2_7028, NM(2537), SITE(208907))) ? ({ const Value t307542 = G.evening2_7028; invoke(t307542, NM(432), SITE(208903), nullptr, uint32_t(0)); }) : glue({TX(19744), get(on14_124622, NM(91), SITE(208904)), TX(14815), get(on14_124622, NM(2274), SITE(208905)), TX(19745), ({ const Value t307543 = G.U_21; ({ const Value t307544[] = {TX(5324), ({ const Value t307545[] = {on14_124622}; call(G.fuelTo_7130, undefined, t307545, uint32_t(1)); }), Value(0.0)}; invoke(t307543, NM(103), SITE(208906), t307544, uint32_t(3)); }); }), TX(19746)})), TX(14350), (truthy(g_124620) ? ({ const Value t307549 = ({ const Value t307547 = f5523(on14_124622, ({ const Value t307546[] = {on14_124622}; call(G.aboutOf_7126, undefined, t307546, uint32_t(1)); }), true); ({ const Value t307548[] = {regex(TX(19747), ""), TX(19748)}; invoke(t307547, NM(1662), SITE(208908), t307548, uint32_t(2)); }); }); ({ const Value t307550[] = {TX(5149), TX(2849)}; invoke(t307549, NM(1662), SITE(208909), t307550, uint32_t(2)); }); }) : ({ const Value t307554 = ({ const Value t307552 = ({ const Value t307551[] = {get(G.pick6_7119, NM(104), SITE(208910))}; call(G.coursesIn_7122, undefined, t307551, uint32_t(1)); }); ({ const Value t307553[] = {Value(function(w24170, "", 1, {on14_124622}, 2))}; invoke(t307552, NM(16), SITE(208911), t307553, uint32_t(1)); }); }); ({ const Value t307555[] = {TX(2)}; invoke(t307554, NM(17), SITE(208912), t307555, uint32_t(1)); }); })), TX(2849)});
}
// function 197542
Value w24258(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6792, NM(1230), SITE(209194)), TX(2386)) && !truthy(({ const Value t307949 = get(G.body2_6766, NM(18), SITE(209195)); ({ const Value t307950[] = {TX(5261)}; invoke(t307949, NM(2097), SITE(209196), t307950, uint32_t(1)); }); })))) {
return call(G.togDemo_7001, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t307951[] = {G.againT_7172}; call(global(NM(1335), SITE(209197)), undefined, t307951, uint32_t(1)); });
if (((equal(get(G.S43_6792, NM(1230), SITE(209198)), TX(52)) && less(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_7172 = ({ const Value t307952[] = {G.again3_7178, Value(600.0)}; call(global(NM(223), SITE(209199)), undefined, t307952, uint32_t(2)); }));
} else {
(void)call(G.again3_7178, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// weight 198680
Value w24323(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3306), {Value(Jround(num(get(get(({ Value t308364 = G.cars5_6770; element(t308364, get(G.S43_6792, NM(532), SITE(209594))); }), NM(1274), SITE(209595)), NM(2529), SITE(209596))))), Value((truthy(get(G.S43_6792, NM(1146), SITE(209600))) ? (Jround((num(get(get(get(G.S43_6792, NM(1146), SITE(209597)), NM(2359), SITE(209598)), NM(2070), SITE(209599))) * 1000.0)) / 1000.0) : 1.0))});
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)w261, "carart.js:1394 function"},
{(const void*)w300, "carart.js:1466 function"},
{(const void*)w360, "carart.js:1646 function"},
{(const void*)w381, "flow.js:11 function"},
{(const void*)f386, "mould.js:22 over25"},
{(const void*)w418, "puff.js:18 function"},
{(const void*)f448, "germanykit.js:35 put7"},
{(const void*)f532, "trains.js:10 trainAt"},
{(const void*)w649, "road.js:129 function"},
{(const void*)f660, "road.js:143 again4"},
{(const void*)w677, "road.js:161 function"},
{(const void*)w696, "road.js:23 function"},
{(const void*)w703, "road.js:28 function"},
{(const void*)f733, "road.js:52 owns"},
{(const void*)f927, "massif.js:21 massif"},
{(const void*)w1017, "figure.js:210 hose"},
{(const void*)w1022, "figure.js:211 book"},
{(const void*)f1084, "fauna.js:150 leg3"}, {(const void*)w1084, "fauna.js:150 leg3"},
{(const void*)f1126, "fauna.js:280 edge8"},
{(const void*)w1192, "stationroom.js:15 function"},
{(const void*)w1301, "restplace.js:41 function"},
{(const void*)w1326, "restplace.js:66 function"},
{(const void*)w1330, "restplace.js:76 function"},
{(const void*)w1385, "stationlocal.js:71 function"},
{(const void*)w1436, "stationlocal.js:110 function"},
{(const void*)g1488, "stationlocal.js:135 function"}, {(const void*)w1488, "stationlocal.js:135 function"},
{(const void*)w1705, "stationrest.js:51 function"},
{(const void*)g1750, "stationrest.js:69 function"}, {(const void*)w1750, "stationrest.js:69 function"},
{(const void*)w1807, "stationmoonrest.js:40 function"},
{(const void*)g1865, "stationmoon.js:21 function"}, {(const void*)w1865, "stationmoon.js:21 function"},
{(const void*)f1920, "stationway.js:30 at19"},
{(const void*)w2077, "crops.js:20 function"},
{(const void*)w2094, "roadcut.js:21 function"},
{(const void*)f2116, "groundwork.js:14 fill"},
{(const void*)w2247, "light.js:111 function"},
{(const void*)w2405, "roadview.js:554 function"},
{(const void*)f2414, "roadview.js:567 step5"},
{(const void*)w2436, "roadview.js:589 function"},
{(const void*)f2458, "roadview.js:634 fill"}, {(const void*)w2458, "roadview.js:634 fill"},
{(const void*)f2521, "roadview.js:759 base11"},
{(const void*)f2533, "roadview.js:791 on14"},
{(const void*)f2534, "roadview.js:791 lum2"},
{(const void*)w2652, "roadview.js:319 function"},
{(const void*)w2701, "roadview.js:838 function"},
{(const void*)f2819, "nevadaview.js:136 flush2"},
{(const void*)w2843, "nevadaland.js:34 function"},
{(const void*)f2861, "nevadaland.js:61 granite"},
{(const void*)w2979, "nevadacity.js:160 function"},
{(const void*)w2998, "africahouses.js:31 back"},
{(const void*)w3196, "asiaplaces.js:70 function"},
{(const void*)f3241, "africaplaces.js:50 vinerows"},
{(const void*)f3278, "asiabazaar.js:43 shophouse"},
{(const void*)f3386, "floridacity.js:38 r4"},
{(const void*)f3434, "mooncity.js:26 design"},
{(const void*)w3502, "mooncity.js:110 function"},
{(const void*)f3592, "mooncity.js:211 shell3"},
{(const void*)w3622, "mooncity.js:247 css"},
{(const void*)f3721, "dreamview.js:33 e"},
{(const void*)w3858, "japantokyo.js:135 function"},
{(const void*)f3918, "japantokyo.js:217 area6"},
{(const void*)w4016, "japanplaces.js:91 function"},
{(const void*)w4017, "japanroad.js:7 centre"},
{(const void*)w4027, "japanroad.js:34 function"},
{(const void*)f4083, "coarse.js:89 sh4"},
{(const void*)f4193, "earth.js:92 under7"},
{(const void*)f4302, "sown.js:45 f3"},
{(const void*)w4315, "sown.js:49 function"},
{(const void*)f4405, "borewall.js:28 V5"},
{(const void*)f4440, "fans.js:50 y"},
{(const void*)w4531, "canyon.js:28 function"},
{(const void*)f4543, "stakes.js:15 dot4"},
{(const void*)w4631, "form3.js:145 function"},
{(const void*)f4640, "form3.js:153 w"},
{(const void*)f4651, "form3.js:158 at_"},
{(const void*)f4674, "form3.js:134 uv"}, {(const void*)w4674, "form3.js:134 uv"},
{(const void*)f4703, "form3.js:177 round14"},
{(const void*)w4813, "storypeople.js:37 function"},
{(const void*)f4952, "tokyo.js:35 up6"}, {(const void*)w4952, "tokyo.js:35 up6"},
{(const void*)w5008, "skin.js:10 function"},
{(const void*)w5044, "skin.js:30 function"},
{(const void*)w5048, "skin.js:35 function"},
{(const void*)w5122, "solid.js:65 function"},
{(const void*)w5481, "board.js:27 function"},
{(const void*)f5483, "board.js:27 long4"},
{(const void*)f5539, "fed.js:11 feed"},
{(const void*)f5613, "builder.js:16 dreamFor"},
{(const void*)w5770, "career.js:78 function"},
{(const void*)w5799, "career.js:353 function"},
{(const void*)f5820, "career.js:377 slow5"},
{(const void*)f5871, "career.js:677 eventInfo"},
{(const void*)f5913, "career.js:762 n3"},
{(const void*)f5940, "career.js:853 finishLadder"},
{(const void*)w5993, "career.js:935 function"},
{(const void*)f6012, "career.js:1069 giveCoupe"}, {(const void*)w6012, "career.js:1069 giveCoupe"},
{(const void*)w6029, "shopyard.js:19 function"},
{(const void*)w6140, "shopunder.js:39 function"},
{(const void*)w6200, "shopollie.js:94 function"},
{(const void*)f6242, "shopdrive.js:36 inG"},
{(const void*)f6273, "shophome.js:13 plan8"}, {(const void*)w6273, "shophome.js:13 plan8"},
{(const void*)w6373, "shopshed.js:130 function"},
{(const void*)w6439, "shopshed.js:219 function"},
{(const void*)w6466, "shopshed.js:251 at"},
{(const void*)f6675, "shopdeal.js:11 edge8"},
{(const void*)w6776, "lastweek.js:19 function"},
{(const void*)w6856, "main.js:225 function"},
{(const void*)f6878, "main.js:539 fuelOn"},
{(const void*)w6890, "main.js:565 function"},
{(const void*)w7187, "dials2.js:56 function"},
{(const void*)w7257, "dials2.js:245 back"},
{(const void*)w7316, "dials2.js:388 live"},
{(const void*)w7410, "dials.js:112 ticks"},
{(const void*)w7428, "dials.js:137 function"},
{(const void*)w7568, "dials.js:410 back"},
{(const void*)w7619, "dials.js:462 function"},
{(const void*)w7756, "clocks.js:233 function"},
{(const void*)w7983, "paint.js:97 function"},
{(const void*)w8035, "threewheel.js:13 box2"},
{(const void*)w8111, "traffic.js:87 back"},
{(const void*)w8112, "traffic.js:88 nose"},
{(const void*)w8187, "traffic.js:248 lid"},
{(const void*)w8233, "traffic.js:308 back"},
{(const void*)w8285, "traffic.js:419 lid"},
{(const void*)w8297, "traffic.js:434 first"},
{(const void*)w8346, "traffic.js:511 back"},
{(const void*)w8381, "traffic.js:584 mooncar"},
{(const void*)w8405, "traffic.js:625 moonface"},
{(const void*)w8464, "eight.js:13 function"},
{(const void*)w8573, "bones.js:23 TORSO"},
{(const void*)w8691, "carart.js:1501 function"},
{(const void*)w8714, "young.js:13 function"},
{(const void*)w8806, "bikes.js:12 rows"},
{(const void*)w8825, "bikes.js:97 function"},
{(const void*)w8841, "bikes.js:478 dash"},
{(const void*)w8853, "street.js:5 function"},
{(const void*)w8969, "icons.js:369 draw"},
{(const void*)f8988, "icons.js:596 mesh3"},
{(const void*)w9023, "cars3.js:106 rear"},
{(const void*)w9082, "cars2.js:189 bonnet"},
{(const void*)w9089, "cars2.js:246 dash"},
{(const void*)w9125, "groupc.js:117 bonnet"},
{(const void*)f9192, "hoods.js:87 at0"},
{(const void*)f9204, "hoods.js:100 d"},
{(const void*)w9274, "young.js:15 door"},
{(const void*)w9428, "form.js:42 clip"},
{(const void*)w9522, "germanyview.js:127 hives"},
{(const void*)f9556, "germanydom.js:6 mat5"}, {(const void*)w9556, "germanydom.js:6 mat5"},
{(const void*)f9602, "germanydom.js:81 dep"},
{(const void*)w9672, "pumproofs.js:39 function"},
{(const void*)w9681, "pumproofs.js:40 function"},
{(const void*)w9844, "alpsview.js:142 football"},
{(const void*)w9851, "alpsview.js:149 wedding"},
{(const void*)w9857, "alpsview.js:154 villagers"},
{(const void*)w9859, "alpsview.js:156 busstop"},
{(const void*)w9878, "germanysights.js:4 river2"},
{(const void*)w9906, "germanysights.js:71 smock"},
{(const void*)w9941, "germanysights.js:128 ruin"},
{(const void*)w9948, "germanysights.js:139 function"},
{(const void*)w10012, "germanyland.js:66 has"},
{(const void*)f10027, "germanyland.js:111 a2"},
{(const void*)w10038, "germanyland.js:164 gate"},
{(const void*)w10097, "germanylittles.js:41 pickers"},
{(const void*)w10170, "road.js:5 area2"},
{(const void*)w10306, "townside.js:30 function"},
{(const void*)w10392, "roadfine.js:45 rows2"},
{(const void*)w10446, "roadhorn.js:7 function"},
{(const void*)w10489, "roadfast.js:20 function"},
{(const void*)w10513, "roadfast.js:67 function"},
{(const void*)f10526, "roadfast.js:81 reach9"},
{(const void*)w10589, "roadsolid.js:66 step"},
{(const void*)w10597, "roadroom.js:18 secs"},
{(const void*)w10679, "roadhand.js:130 function"},
{(const void*)w10695, "roadround.js:8 fresh"},
{(const void*)w10731, "roadcount.js:7 kin2"},
{(const void*)w10755, "traffic.js:37 room"},
{(const void*)w10768, "traffic.js:73 over"},
{(const void*)w10785, "traffic.js:111 patience"},
{(const void*)w10792, "traffic.js:133 tires"},
{(const void*)w10826, "townlight.js:14 bake"},
{(const void*)w11092, "fauna.js:108 reach_"},
{(const void*)w11143, "roadyard.js:9 choice"},
{(const void*)f11171, "roadyard.js:84 at19"},
{(const void*)g11426, "stationplays.js:89 function"}, {(const void*)w11426, "stationplays.js:89 function"},
{(const void*)w11457, "stationplays.js:107 function"},
{(const void*)w11516, "stationlife.js:45 function"},
{(const void*)w11604, "stationlife.js:159 start"},
{(const void*)f11676, "stationlife.js:246 Y"}, {(const void*)w11676, "stationlife.js:246 Y"},
{(const void*)w11704, "stationlife.js:262 parasol"},
{(const void*)w11861, "shopthings.js:1 pegboard"},
{(const void*)w11874, "shopthings.js:1 vice"},
{(const void*)w12233, "shopthings.js:58 stand2"},
{(const void*)w12260, "shopthings.js:106 function"},
{(const void*)w12261, "shopthings.js:107 drum"},
{(const void*)w12382, "cropforms.js:17 vinerow"},
{(const void*)w12413, "roaddust.js:78 haze"},
{(const void*)w12433, "roadpaint.js:54 soilWet"},
{(const void*)w12482, "stills.js:23 old"},
{(const void*)w12497, "roadview.js:70 firm"},
{(const void*)w12556, "roadview.js:178 poly"},
{(const void*)w12634, "alpsvillage.js:6 r"},
{(const void*)w12771, "alpslittles.js:8 heap2"},
{(const void*)w12880, "nevadaview.js:35 yucca"},
{(const void*)w12884, "nevadaview.js:41 wands"},
{(const void*)w12952, "nevadaview.js:254 at8"},
{(const void*)w13160, "nevadasights.js:17 function"},
{(const void*)w13181, "nevadasights.js:40 function"},
{(const void*)w13340, "nevadalittles.js:62 weaver"},
{(const void*)w13370, "nevadalittles.js:99 golfcart"},
{(const void*)f13558, "africaplants.js:23 at19"},
{(const void*)w13621, "africalittles.js:24 parasol"},
{(const void*)w13627, "africalittles.js:33 function"},
{(const void*)w13804, "africaview.js:151 shop"},
{(const void*)w13810, "africaview.js:159 function"},
{(const void*)w13858, "africamarket.js:15 grain"},
{(const void*)w14111, "asiaview.js:461 function"},
{(const void*)w14186, "asiaplaces.js:199 function"},
{(const void*)f14197, "asiaplaces.js:212 g"},
{(const void*)w14365, "africa.js:9 eve"},
{(const void*)w14388, "africa.js:60 species"},
{(const void*)w14458, "asiabazaar.js:35 bikes"},
{(const void*)w14462, "asiabazaar.js:40 room3"},
{(const void*)w14466, "asiabazaar.js:52 function"},
{(const void*)w14472, "asiabazaar.js:54 kinds"},
{(const void*)w14588, "floridaview.js:112 planted2"},
{(const void*)w14593, "floridaview.js:136 pier"},
{(const void*)f14610, "floridaview.js:157 rocket2"},
{(const void*)w14763, "floridaplaces.js:34 harbour"},
{(const void*)w14820, "floridaplaces.js:194 feedstore"},
{(const void*)w14859, "floridaplaces.js:226 function"},
{(const void*)w14930, "floridacity.js:8 isCity"},
{(const void*)w14971, "florida.js:23 palms"},
{(const void*)w14976, "florida.js:40 species"},
{(const void*)w15047, "moonplace.js:16 glass"},
{(const void*)w15080, "moonstamp.js:29 green"},
{(const void*)w15084, "moonstamp.js:35 step2"},
{(const void*)f15099, "moonstamp.js:62 r4"},
{(const void*)w15149, "moontown.js:51 bed"},
{(const void*)w15156, "moontown.js:58 goal"},
{(const void*)w15199, "moontown.js:108 yoga"},
{(const void*)w15268, "mooncity.js:134 spot3"},
{(const void*)w15315, "moonlockview.js:27 racks"},
{(const void*)w15475, "dreamview.js:163 oldcar"},
{(const void*)w15651, "japantowns.js:12 function"},
{(const void*)w15671, "japansights.js:62 bath2"},
{(const void*)w15774, "japanlittles.js:25 walkers3"},
{(const void*)f15819, "japanlittles.js:79 one11"}, {(const void*)w15819, "japanlittles.js:79 one11"},
{(const void*)w15856, "japanlittles.js:114 cherrypicnic"},
{(const void*)w15894, "japanlittles.js:152 stopsign"},
{(const void*)w16189, "steam.js:4 function"},
{(const void*)w16193, "rails.js:13 line"},
{(const void*)w16326, "sites.js:115 container"},
{(const void*)w16411, "sites.js:254 function"},
{(const void*)w16519, "moon.js:41 sheet"},
{(const void*)w16553, "moon.js:74 function"},
{(const void*)w16598, "moon.js:114 function"},
{(const void*)w16711, "moon.js:167 function"},
{(const void*)w16799, "form3.js:104 lamplit"},
{(const void*)f16950, "scene.js:57 a2"},
{(const void*)w17001, "scene.js:156 both2"},
{(const void*)w17018, "scene.js:184 finer"},
{(const void*)f17027, "scene.js:191 inBri"},
{(const void*)w17056, "scene.js:209 function"},
{(const void*)w17109, "scene.js:252 grown"},
{(const void*)w17206, "scene.js:367 function"},
{(const void*)w17299, "sky.js:38 tend"},
{(const void*)w17318, "pen.js:13 path3"},
{(const void*)w17363, "solid.js:5 line6"},
{(const void*)w17478, "mirror.js:23 clear"},
{(const void*)w17518, "herd.js:30 function"},
{(const void*)w17622, "others.js:10 dumb"},
{(const void*)w17648, "others.js:60 solids"},
{(const void*)w17679, "rear.js:35 css6"},
{(const void*)w17708, "view.js:18 function"},
{(const void*)w17711, "view.js:20 function"},
{(const void*)w17994, "scene.js:261 flatDrop"},
{(const void*)w18024, "scene.js:383 after"},
{(const void*)w18074, "scene.js:601 panelled"},
{(const void*)w18082, "scene.js:611 function"},
{(const void*)w18263, "order.js:15 function"},
{(const void*)w18312, "garage.js:43 car"},
{(const void*)w18367, "together.js:18 back4"},
{(const void*)w18374, "link.js:11 spell2"},
{(const void*)w18437, "pace.js:25 constructor"},
{(const void*)w18491, "eveningroad.js:16 both"},
{(const void*)w18518, "evening.js:31 start"},
{(const void*)w18553, "crowd.js:32 constructor"},
{(const void*)w18653, "crowd.js:314 function"},
{(const void*)w18739, "surroundlife.js:92 function"},
{(const void*)w18751, "surroundlife.js:104 function"},
{(const void*)w18760, "surroundlife.js:114 function"},
{(const void*)w18776, "surroundlife.js:131 function"},
{(const void*)w18782, "surroundlife.js:137 function"},
{(const void*)w18792, "surroundlife.js:148 function"},
{(const void*)w18799, "surroundlife.js:156 function"},
{(const void*)w18845, "surroundlife.js:200 function"},
{(const void*)w18866, "surroundlife.js:210 function"},
{(const void*)w18886, "surround.js:37 function"},
{(const void*)w18906, "surround.js:57 function"},
{(const void*)w18912, "surround.js:63 function"},
{(const void*)w19147, "station.js:112 C7"},
{(const void*)w19218, "station.js:227 function"},
{(const void*)w19324, "announcer.js:98 function"},
{(const void*)w19357, "announcer.js:128 function"},
{(const void*)w19497, "venue.js:119 function"},
{(const void*)w19552, "venue.js:178 function"},
{(const void*)w19613, "roaddock.js:33 function"},
{(const void*)w19752, "tour.js:36 save"},
{(const void*)f19857, "tour.js:262 peak3"}, {(const void*)w19857, "tour.js:262 peak3"},
{(const void*)w19957, "hello.js:57 fill"},
{(const void*)w19960, "hello.js:62 picture"},
{(const void*)w20271, "story.js:307 log"},
{(const void*)w20324, "story.js:392 lines"},
{(const void*)w20334, "story.js:418 set"},
{(const void*)w20347, "story.js:435 only"},
{(const void*)w20478, "career.js:232 mixWear"},
{(const void*)w20522, "career.js:302 hornsFor"},
{(const void*)w20579, "career.js:463 beat"},
{(const void*)w20631, "career.js:498 text"},
{(const void*)w20644, "career.js:502 title"},
{(const void*)w20673, "career.js:550 shift"},
{(const void*)w20825, "career.js:901 function"},
{(const void*)w21001, "career.js:1074 out"},
{(const void*)w21065, "careerrun.js:102 rival"},
{(const void*)w21093, "shopyard.js:5 dayOf4"},
{(const void*)w21137, "shopmarta.js:1 LIVE"},
{(const void*)w21177, "shopmarta.js:38 function"},
{(const void*)w21244, "shopollie.js:1 under"},
{(const void*)w21266, "shopollie.js:23 lathe"},
{(const void*)w21315, "shopollie.js:105 function"},
{(const void*)w21332, "shopollie.js:111 function"},
{(const void*)w21343, "shopollie.js:125 things17"},
{(const void*)w21374, "shopollie.js:180 function"},
{(const void*)w21422, "shophome.js:1 STORIES"},
{(const void*)w21553, "shophome.js:92 function"},
{(const void*)w21621, "shophome.js:144 function"},
{(const void*)w21632, "shophome.js:146 function"},
{(const void*)w21645, "shopshed.js:36 shadesOn"},
{(const void*)w21650, "shopshed.js:49 function"},
{(const void*)w21673, "shopshed.js:59 function"},
{(const void*)w21697, "shopshed.js:94 function"},
{(const void*)w21747, "shopshed.js:177 function"},
{(const void*)w21882, "shoplife.js:41 function"},
{(const void*)w21888, "shoplife.js:43 function"},
{(const void*)w21924, "shoplife.js:57 function"},
{(const void*)w21942, "shopvoice.js:40 function"},
{(const void*)w21949, "shopvoice.js:53 function"},
{(const void*)w22199, "shopdeal.js:81 away"},
{(const void*)w22266, "shopfilm.js:44 done"},
{(const void*)w22316, "firstplaces.js:79 function"},
{(const void*)w22319, "firstplaces.js:86 lamps"},
{(const void*)w22402, "firstevening.js:56 label"},
{(const void*)w22470, "firstevening.js:178 function"},
{(const void*)w22501, "tin.js:16 function"},
{(const void*)w22559, "tin.js:118 moth"},
{(const void*)w22594, "lastweek.js:80 draw"},
{(const void*)w22732, "weekcard.js:143 function"},
{(const void*)w22744, "weekcard.js:149 kid"},
{(const void*)w22848, "storyart.js:28 eye4"},
{(const void*)w22929, "storyart.js:95 tape"},
{(const void*)w22982, "storyart.js:121 back"},
{(const void*)w23007, "storyart.js:132 function"},
{(const void*)w23021, "storyart.js:137 live"},
{(const void*)w23025, "storyart.js:138 there"},
{(const void*)w23044, "storyart.js:146 live"},
{(const void*)w23130, "storyart.js:195 function"},
{(const void*)w23148, "storyart.js:199 what"},
{(const void*)w23153, "storyart.js:203 gate94"},
{(const void*)w23280, "storyview.js:43 function"},
{(const void*)w23342, "roadcards.js:22 sky2"},
{(const void*)w23469, "careerview.js:12 function"},
{(const void*)w23533, "careerview.js:134 draw"},
{(const void*)w23546, "careerview.js:147 function"},
{(const void*)w23607, "careerview.js:210 function"},
{(const void*)w23703, "main.js:20 read6"},
{(const void*)w23735, "main.js:91 tankful"},
{(const void*)w23852, "main.js:302 function"},
{(const void*)w23936, "main.js:386 hit2"},
{(const void*)w24081, "main.js:496 function"},
{(const void*)w24109, "main.js:538 send"},
{(const void*)w24123, "main.js:547 paint"},
{(const void*)w24164, "main.js:558 raceBits"},
{(const void*)w24258, "main.js:634 function"},
{(const void*)w24323, "main.js:830 weight"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
