#include "game.hpp"
// at19 10830
Value f74(double i_9206, double j_9207, double N8_9202, double M7_9203, Value m3_9204) { Globals& G = *now_; 
double a2_9208 = (((i_9206 / N8_9202) * 2.0) * M_PI); double b_9209 = (((j_9207 / M7_9203) - 0.5) * M_PI); double r4_9210 = (truthy(Jmod(j_9207, M7_9203)) ? (0.9 + (0.16 * num(({ const Value t838[] = {add(m3_9204, Value(3.0)), Value(Jmod(i_9206, N8_9202)), Value(j_9207)}; call(G.hash_268, undefined, t838, uint32_t(3)); })))) : 1.0); double x_9211 = (std::cos(b_9209) * std::cos(a2_9208)); double z_9212 = (std::cos(b_9209) * std::sin(a2_9208)); double y_9213 = std::sin(b_9209);
return made(SHAPE(7), {listed({Value((num(m3_9204) * (27.0 + ((17.0 * r4_9210) * x_9211)))), Value((107.0 + ((33.0 * y_9213) * (truthy(Jmod(j_9207, M7_9203)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r4_9210) * z_9212)))}), ({ const Value t839[] = {listed({Value(((num(m3_9204) * x_9211) / 15.0)), Value((y_9213 / 35.0)), Value((z_9212 / 41.0))})}; call(G.n1_412, undefined, t839, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_9212) * (std::fabs(x_9211) + 0.5)) / 1.5)) + ((x_9211 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_9213)))})});
}
// function 12105
Value w114(const Call& c) { (void)c;   const Value q2_9395 = c.fn->held_()[0]; const Value P15_9403 = c.fn->held_()[1];   
return ({ Value t1335; t1335 = ({ const Value t1336 = q2_9395; const Value t1337 = get(t1336, NM(169), SITE(639)); if (t1337.none()) goto L1334; ({ const Value t1338[] = {P15_9403}; call(t1337, t1336, t1338, uint32_t(1)); }); }); L1334: t1335; });
}
// function 19467
Value w178(const Call& c) { (void)c;     Value a2_9880 = c[0]; Value b_9881 = c[1]; 
return (({ double t2563 = ({ Value t2561 = element(b_9881, 1.0); (num(t2561) - num(element(b_9881, 0.0))); }); (t2563 > ({ Value t2562 = element(a2_9880, 1.0); (num(t2562) - num(element(a2_9880, 0.0))); })); }) ? b_9881 : a2_9880);
}
// hollow 24249
Value f323(Value q2_10916, double inward_10917, Value ctx_10757, Value rgb12_10795, Value base11_10785, double fin2_10772, double u_10783) { 
Value g_10918 = ({ const Value t4580 = ctx_10757; ({ const Value t4581[] = {Value(0.0), get(q2_10916, NM(369), SITE(2605)), Value(0.0), get(q2_10916, NM(368), SITE(2606))}; invoke(t4580, NM(301), SITE(2607), t4581, uint32_t(4)); }); }); Value up6_10919 = glue({TX(218), rgb12_10795, TX(1), Value((truthy(inward_10917) ? 0.2 : 0.3)), TX(22)}); Value down5_10920 = glue({TX(363), Value((truthy(inward_10917) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t4582 = g_10918; ({ const Value t4583[] = {Value(0.0), (truthy(inward_10917) ? down5_10920 : up6_10919)}; invoke(t4582, NM(45), SITE(2608), t4583, uint32_t(2)); }); });
(void)({ const Value t4584 = g_10918; ({ const Value t4585[] = {Value((truthy(inward_10917) ? 0.55 : 0.35)), TX(372)}; invoke(t4584, NM(45), SITE(2609), t4585, uint32_t(2)); }); });
(void)({ const Value t4586 = g_10918; ({ const Value t4587[] = {Value(1.0), (truthy(inward_10917) ? up6_10919 : down5_10920)}; invoke(t4586, NM(45), SITE(2610), t4587, uint32_t(2)); }); });
(void)({ const double t4588 = (num(base11_10785) * fin2_10772); set(ctx_10757, NM(30), Value(t4588), SITE(2611)); t4588; });
(void)({ const Value t4589 = g_10918; set(ctx_10757, NM(27), t4589, SITE(2612)); t4589; });
(void)({ const Value t4590 = ctx_10757; ({ const Value t4591[] = {get(q2_10916, NM(124), SITE(2613))}; invoke(t4590, NM(204), SITE(2614), t4591, uint32_t(1)); }); });
if (!truthy(inward_10917)) {
{
(void)f303(Value(0.7), Value((0.4 * fin2_10772)), u_10783, ctx_10757, base11_10785);
(void)({ const Value t4592 = TX(373); set(ctx_10757, NM(289), t4592, SITE(2615)); t4592; });
(void)({ const Value t4593 = ctx_10757; ({ const Value t4594[] = {get(q2_10916, NM(124), SITE(2616))}; invoke(t4593, NM(291), SITE(2617), t4594, uint32_t(1)); }); });
}
}
return undefined;
}
// turned3 24677
Value f336(double x2_11013, double y2_11014, double r4_11015, Value L5_11016, Value ctx_10757, Value tone3_10775) { 
Value z_11017 = ({ const Value t5215 = ctx_10757; ({ const Value t5216[] = {Value(x2_11013), Value(y2_11014), Value(0.0), Value(x2_11013), Value(y2_11014), Value(r4_11015)}; invoke(t5215, NM(44), SITE(3094), t5216, uint32_t(6)); }); });
(void)({ const Value t5217 = L5_11016; ({ const Value t5218[] = {Value(function(w337, "", 1, {z_11017, tone3_10775}, 2))}; invoke(t5217, NM(21), SITE(3095), t5218, uint32_t(1)); }); });
return z_11017;
}
// bezierCurveTo 37894
Value w405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11355 = c.fn->held_()[1]; Box* M7_11356 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11357 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11423 = c[0]; Value b_11424 = c[1]; Value d_11425 = c[2]; Value e_11426 = c[3]; Value x_11427 = c[4]; Value y_11428 = c[5]; 
Value o_11429 = ({ Value t5998; t5998 = ({ const Value t5999 = cur_11358->v; if (t5999.none()) goto L5997; element(t5999, (num(lengthOf(cur_11358->v, SITE(3622))) - 1.0)); }); L5997: t5998; });
if (truthy(o_11429)) {
{
Value m3_11430 = f393(self, a2_11423, b_11424, M7_11356); Value q2_11431 = f393(self, d_11425, e_11426, M7_11356); Value z_11432 = f393(self, x_11427, y_11428, M7_11356);
if (({ Value t6000 = lengthOf(cur_11358->v, SITE(3623)); less(t6000, Value(G.MOST3_1004), 0); })) {
for (Walk t6001(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t6001.next();) { Value t_11433 = t6001.now();
(void)({ const Value t6002 = cur_11358->v; ({ const Value t6003[] = {({ const Value t6004 = listed({Value(0.0), Value(1.0)}); ({ const Value t6005[] = {Value(function(w406, "", 1, {t_11433, o_11429, m3_11430, q2_11431, z_11432}, 2))}; invoke(t6004, NM(16), SITE(3624), t6005, uint32_t(1)); }); })}; invoke(t6002, NM(2), SITE(3625), t6003, uint32_t(1)); }); });
}
} else {
(void)({ const double t6006 = 1.0; set(cur_11358->v, NM(474), Value(t6006), SITE(3626)); t6006; });
}
(void)({ const double t6007 = 1.0; set(cur_11358->v, NM(15), Value(t6007), SITE(3627)); t6007; });
}
} else {
(void)f394(self, x_11427, y_11428, Value(1.0), cur_11358, subs_11357, M7_11356);
}
(void)({ const Value t6008 = get(own9_11355, NM(338), SITE(3628)); ({ const Value t6009[] = {self, a2_11423, b_11424, d_11425, e_11426, x_11427, y_11428}; invoke(t6008, NM(467), SITE(3629), t6009, uint32_t(7)); }); });
return undefined;
}
// oval 38140
Value w430(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11508 = c.fn->held_()[0]; const Value X_11519 = c.fn->held_()[1]; const Value Y_11520 = c.fn->held_()[2]; const double m3_11513 = num(c.fn->held_()[3]); const Value col_11524 = c.fn->held_()[4]; const bool edge8_11522 = truthy(c.fn->held_()[5]); const Value ink2_11517 = c.fn->held_()[6]; const double w0_11521 = num(c.fn->held_()[7]); const Value x_11515 = c.fn->held_()[8]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11514 = c.fn->held_()[10]; const double y_11516 = num(c.fn->held_()[11]); const Value mat5_11518 = c.fn->held_()[12];  Value a2_11562 = c[0]; Value b_11563 = c[1]; Value rx_11564 = c[2]; Value ry_11565 = c[3]; Value q2_11566 = c[4]; Value t6153 = c[5]; if (t6153.undef()) t6153 = Value(true); Value s2_11567 = t6153; 
(void)({ const Value t6154 = c2_11508; invoke(t6154, NM(119), SITE(3715), nullptr, uint32_t(0)); });
(void)({ const Value t6155 = c2_11508; ({ const Value t6156[] = {f420(a2_11562, x_11515, ox_11525, m3_11513, dir_11514), Value(f421(b_11563, y_11516, m3_11513)), Value(Jmax(0.5, (num(rx_11564) * m3_11513))), Value(Jmax(0.5, (num(ry_11565) * m3_11513))), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t6155, NM(324), SITE(3716), t6156, uint32_t(7)); }); });
if (truthy(q2_11566)) {
{
(void)({ const Value t6157 = f422(q2_11566, mat5_11518); set(c2_11508, NM(27), t6157, SITE(3717)); t6157; });
(void)({ const Value t6158 = c2_11508; invoke(t6158, NM(204), SITE(3718), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6159 = s2_11567; !truthy(t6159) ? t6159 : Value((edge8_11522 || !truthy(q2_11566))); }))) {
{
(void)({ const Value t6160 = ink2_11517; set(c2_11508, NM(289), t6160, SITE(3719)); t6160; });
(void)({ const double t6161 = w0_11521; set(c2_11508, NM(290), Value(t6161), SITE(3720)); t6161; });
(void)({ const Value t6162 = c2_11508; invoke(t6162, NM(291), SITE(3721), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40359
Value w517(const Call& c) { (void)c;     Value __12368 = c[0]; Value e_12369 = c[1]; 
return listed({Value((38.0 + (num(e_12369) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// chemist 41610
Value f529(Value K2_12448, Value P15_12449) { Globals& G = *now_; 
const Value t7922 = K2_12448; needObject(t7922); Value L5_12450 = get(t7922, NM(207), SITE(4856)); Value stone3_12451 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_12452 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t7923 = P15_12449; ({ const Value t7924[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t7923, NM(488), SITE(4857), t7924, uint32_t(5)); }); });
(void)({ const Value t7925 = P15_12449; ({ const Value t7926[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_12451, Value(false)}; invoke(t7925, NM(488), SITE(4858), t7926, uint32_t(6)); }); });
(void)({ const Value t7927 = P15_12449; ({ const Value t7928[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_12452, Value(false)}; invoke(t7927, NM(488), SITE(4859), t7928, uint32_t(6)); }); });
(void)({ const Value t7929 = P15_12449; ({ const Value t7930[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t7929, NM(488), SITE(4860), t7930, uint32_t(5)); }); });
(void)({ const Value t7931 = P15_12449; ({ const Value t7932[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t7931, NM(487), SITE(4861), t7932, uint32_t(2)); }); });
for (Walk t7933(listed({Value((-3.1)), Value(3.1)})); t7933.next();) { Value x_12455 = t7933.now();
{
(void)({ const Value t7934 = P15_12449; ({ const Value t7935[] = {Value((num(x_12455) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_12452, Value(false)}; invoke(t7934, NM(488), SITE(4862), t7935, uint32_t(6)); }); });
(void)({ const Value t7936 = P15_12449; ({ const Value t7937[] = {Value((num(x_12455) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f530(0.4, K2_12448, L5_12450)}; invoke(t7936, NM(488), SITE(4863), t7937, uint32_t(5)); }); });
(void)({ const Value t7938 = P15_12449; ({ const Value t7939[] = {Value((num(x_12455) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_12452, Value(false)}; invoke(t7938, NM(488), SITE(4864), t7939, uint32_t(6)); }); });
(void)({ const Value t7940 = P15_12449; ({ const Value t7941[] = {Value((num(x_12455) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_12452, Value(false)}; invoke(t7940, NM(488), SITE(4865), t7941, uint32_t(6)); }); });
(void)({ const Value t7942 = P15_12449; ({ const Value t7943[] = {Value((num(x_12455) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_12452, Value(false)}; invoke(t7942, NM(488), SITE(4866), t7943, uint32_t(6)); }); });
}
}
(void)({ const Value t7944 = P15_12449; ({ const Value t7945[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_12452, Value(false)}; invoke(t7944, NM(488), SITE(4867), t7945, uint32_t(6)); }); });
(void)({ const Value t7946 = P15_12449; ({ const Value t7947[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t7946, NM(488), SITE(4868), t7947, uint32_t(5)); }); });
(void)({ const Value t7948 = P15_12449; ({ const Value t7949[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_12452, Value(false)}; invoke(t7948, NM(488), SITE(4869), t7949, uint32_t(6)); }); });
for (Walk t7950(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t7950.next();) { Value x_12456 = t7950.now();
{
(void)({ const Value t7951 = P15_12449; ({ const Value t7952[] = {Value((num(x_12456) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_12452, Value(false)}; invoke(t7951, NM(488), SITE(4870), t7952, uint32_t(6)); }); });
(void)({ const Value t7953 = P15_12449; ({ const Value t7954[] = {Value((num(x_12456) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f530((0.35 + (0.04 * num(x_12456))), K2_12448, L5_12450)}; invoke(t7953, NM(488), SITE(4871), t7954, uint32_t(5)); }); });
}
}
(void)({ const Value t7955 = P15_12449; ({ const Value t7956[] = {TX(535), Value(0.0), Value(5.72), Value(0.82), ({ const Value t7957 = K2_12448; ({ const Value t7958[] = {({ const Value t7959 = K2_12448; ({ const Value t7960[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L5_12450, NM(65), SITE(4872))}; invoke(t7959, NM(480), SITE(4873), t7960, uint32_t(3)); }); })}; invoke(t7957, NM(479), SITE(4874), t7958, uint32_t(1)); }); })}; invoke(t7955, NM(39), SITE(4875), t7956, uint32_t(5)); }); });
(void)({ const Value t7961 = P15_12449; ({ const Value t7962[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t7961, NM(133), SITE(4876), t7962, uint32_t(6)); }); });
(void)({ const Value t7963 = P15_12449; ({ const Value t7964[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_12451}; invoke(t7963, NM(487), SITE(4877), t7964, uint32_t(2)); }); });
(void)({ const Value t7965 = P15_12449; ({ const Value t7966[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t7965, NM(488), SITE(4878), t7966, uint32_t(5)); }); });
(void)({ const Value t7967 = P15_12449; ({ const Value t7968[] = {({ Arr* t7969 = array(2); t7969->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t7969, ({ const Value t7970 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t7971[] = {Value(function(w531, "", 1, {}, 2))}; invoke(t7970, NM(16), SITE(4879), t7971, uint32_t(1)); }); })); Value{t7969}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_12449, NM(302), SITE(4880))))))}; invoke(t7967, NM(210), SITE(4881), t7968, uint32_t(3)); }); });
for (Walk t7972(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t7972.next();) { Value x_12459 = t7972.now();
{
(void)({ const Value t7973 = P15_12449; ({ const Value t7974[] = {x_12459, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t7973, NM(349), SITE(4882), t7974, uint32_t(5)); }); });
(void)({ const Value t7975 = P15_12449; ({ const Value t7976[] = {add(x_12459, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t7975, NM(349), SITE(4883), t7976, uint32_t(5)); }); });
}
}
(void)({ const Value t7977 = P15_12449; ({ const Value t7978[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t7977, NM(488), SITE(4884), t7978, uint32_t(6)); }); });
(void)({ const Value t7979 = P15_12449; ({ const Value t7980[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_1274}; invoke(t7979, NM(488), SITE(4885), t7980, uint32_t(5)); }); });
(void)({ const Value t7981 = P15_12449; ({ const Value t7982[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t7981, NM(488), SITE(4886), t7982, uint32_t(5)); }); });
(void)({ const Value t7983 = P15_12449; ({ const Value t7984[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t7983, NM(488), SITE(4887), t7984, uint32_t(6)); }); });
(void)({ const Value t7985 = P15_12449; ({ const Value t7986[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t7985, NM(487), SITE(4888), t7986, uint32_t(2)); }); });
return undefined;
}
// near14 47522
Value f612(double a2_13117, double b_13118, Value d_13072) { 
return ({ const Value t9454 = d_13072; ({ const Value t9455[] = {Value(a2_13117), Value(b_13118)}; invoke(t9454, NM(638), SITE(5771), t9455, uint32_t(2)); }); });
}
// function 47988
Value w679(const Call& c) { (void)c;   const Value base11_13260 = c.fn->held_()[0]; const Value cuts2_13263 = c.fn->held_()[1];  Value x2_13487 = c[0]; 
Value v_13488 = ({ const Value t10193 = base11_13260; truthy(t10193) ? t10193 : Value(999.0); });
for (Walk t10194(cuts2_13263); t10194.next();) { const Value t10195 = listOf(t10194.now()); Value a2_13489 = element(t10195, 0.0); Value q2_13490 = element(t10195, 1.0); Value b_13491 = element(t10195, 2.0);
if ((less(x2_13487, a2_13489, 3) && less(x2_13487, b_13491, 0))) {
(void)(v_13488 = Value(Jmin(num(v_13488), num(q2_13490))));
}
}
return (equal(v_13488, Value(999.0)) ? Value(0.0) : v_13488);
}
// end0 48058
Value f741(Value c2_13666, Box* land2_13134, Box* REG_13135, Box* seed2_13132) { Globals& G = *now_; 
return ({ const Value t10433 = c2_13666; Value t10432 = get(t10433, NM(739), SITE(6433)); if (!truthy(t10432)) { t10432 = ({ const Value t10434[] = {land2_13134->v, element(REG_13135->v, get(c2_13666, NM(199), SITE(6435))), f740(c2_13666, REG_13135, seed2_13132)}; call(G.usual_307, undefined, t10434, uint32_t(3)); }); set(t10433, NM(739), t10432, SITE(6434)); } t10432; });
}
// mastsIn 48515
Value f796(Value w_13945, Value a2_13946, Value b_13947, Value list5_13948) { Globals& G = *now_; 
Value l_13949 = Value(array());
if (!truthy(({ const Value t10742[] = {get(w_13945, NM(104), SITE(6694))}; call(G.decks_1468, undefined, t10742, uint32_t(1)); }))) {
return l_13949;
}
{ double n3_13950 = std::ceil((num(a2_13946) / 20.0));
for (; less(Value((n3_13950 * 20.0)), b_13947, 0); (n3_13950 = (n3_13950 + 1.0))) {
{
double s2_13951 = (n3_13950 * 20.0); double side8_13952 = (truthy(Jmod(n3_13950, 2.0)) ? 1.0 : (-1.0));
if (truthy(({ const Value t10744[] = {w_13945, Value(s2_13951), list5_13948, Value(side8_13952)}; call(G.deckOn_1470, undefined, t10744, uint32_t(4)); }))) {
(void)({ const Value t10745 = l_13949; ({ const Value t10746[] = {made(SHAPE(121), {Value(s2_13951), Value(side8_13952), ({ const Value t10747[] = {w_13945, Value(s2_13951)}; call(G.whiteAt_1471, undefined, t10747, uint32_t(2)); })})}; invoke(t10745, NM(2), SITE(6695), t10746, uint32_t(1)); }); });
}
}
} }
return l_13949;
}
// rect 57913
Value f983(Value a2_15503, Value b_15504, double W9_15505, double H7_15506, Value col_15507, Value ink2_15508, Value area6_15491) { if (missing(ink2_15508)) ink2_15508 = Value(true); 
return ({ const Value t14033[] = {listed({listed({a2_15503, b_15504}), listed({add(a2_15503, Value(W9_15505)), b_15504}), listed({add(a2_15503, Value(W9_15505)), add(b_15504, Value(H7_15506))}), listed({a2_15503, add(b_15504, Value(H7_15506))})}), col_15507, ink2_15508}; call(area6_15491, undefined, t14033, uint32_t(3)); });
}
// cane 58108
Value w1029(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ Value t14258 = listed({listed({Value((num(x_15496) - 0.04)), add(y_15497, Value(0.03))}), listed({add(x_15496, Value(0.03)), add(y_15497, Value(0.04))}), listed({add(x_15496, Value(0.07)), Value(0.02)})}); f984(t14258, 0.028, ({ const Value t14257[] = {TX(843)}; call(tint4_15488, undefined, t14257, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// neck 58658
Value f1085(Value N8_15644, Value W9_15638, Value C7_15639, Value q2_15583, bool young2_15588, Value eat_15616, Value R6_15632, Value crest3_15646, Box* c2_15577) { Globals& G = *now_; 
double dx_15705 = ({ Value t14947 = element(N8_15644, 0.0); (num(t14947) - (num(({ Value t14946 = element(W9_15638, 0.0); add(t14946, element(C7_15639, 0.0)); })) / 2.0)); }); double dy_15706 = ({ Value t14949 = element(N8_15644, 1.0); (num(t14949) - (num(({ Value t14948 = element(W9_15638, 1.0); add(t14948, element(C7_15639, 1.0)); })) / 2.0)); }); Value d_15707 = ({ const Value t14951 = ({ const Value t14950[] = {Value(dx_15705), Value(dy_15706)}; call(G.hypot3_1916, undefined, t14950, uint32_t(2)); }); truthy(t14951) ? t14951 : Value(1.0); }); double ux_15708 = ((-dy_15706) / num(d_15707)); double uy_15709 = (dx_15705 / num(d_15707)); double w_15710 = (num(get(q2_15583, NM(1015), SITE(9509))) * (young2_15588 ? 1.05 : 1.0)); Value a2_15711 = listed({add(element(N8_15644, 0.0), Value((ux_15708 * w_15710))), add(element(N8_15644, 1.0), Value((uy_15709 * w_15710)))}); Value b_15712 = listed({Value((num(element(N8_15644, 0.0)) - (ux_15708 * w_15710))), Value((num(element(N8_15644, 1.0)) - (uy_15709 * w_15710)))}); double ar_15713 = (truthy(get(q2_15583, NM(831), SITE(9510))) ? ((-0.5) * (1.0 - num(eat_15616))) : (less(eat_15616, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_15714 = ({ const Value t14952[] = {Value((num(element(get(q2_15583, NM(1008), SITE(9511)), 0.0)) - 0.2)), Value((num(element(get(q2_15583, NM(1008), SITE(9512)), 1.0)) - 0.075))}; call(R6_15632, undefined, t14952, uint32_t(2)); }); Value I2_15715 = ({ const Value t14953[] = {Value((num(element(get(q2_15583, NM(1008), SITE(9513)), 0.0)) - 0.1)), element(get(q2_15583, NM(811), SITE(9514)), 1.0)}; call(R6_15632, undefined, t14953, uint32_t(2)); });
(void)({ const Value t14954 = element(W22_15714, 0.0); put(crest3_15646, Value(0.0), t14954); t14954; });
(void)({ const Value t14955 = element(W22_15714, 1.0); put(crest3_15646, Value(1.0), t14955); t14955; });
(void)({ const Value t14958 = ({ Value t14957 = ({ const Value t14956[] = {element(W9_15638, 0.0), element(a2_15711, 0.0), Value(0.42)}; call(G.mix3_265, undefined, t14956, uint32_t(3)); }); add(t14957, Value((((ux_15708 * ar_15713) * num(d_15707)) * 0.5))); }); put(crest3_15646, Value(2.0), t14958); t14958; });
(void)({ const Value t14962 = ({ Value t14961 = ({ Value t14960 = ({ const Value t14959[] = {element(W9_15638, 1.0), element(a2_15711, 1.0), Value(0.42)}; call(G.mix3_265, undefined, t14959, uint32_t(3)); }); add(t14960, Value((((uy_15709 * ar_15713) * num(d_15707)) * 0.5))); }); add(t14961, Value((truthy(get(q2_15583, NM(831), SITE(9515))) ? ((-0.28) * (1.0 - num(eat_15616))) : 0.0))); }); put(crest3_15646, Value(3.0), t14962); t14962; });
(void)({ const Value t14963 = element(a2_15711, 0.0); put(crest3_15646, Value(4.0), t14963); t14963; });
(void)({ const Value t14964 = element(a2_15711, 1.0); put(crest3_15646, Value(5.0), t14964); t14964; });
(void)({ const Value t14965 = c2_15577->v; ({ const Value t14966[] = {element(W22_15714, 0.0), element(W22_15714, 1.0)}; invoke(t14965, NM(326), SITE(9516), t14966, uint32_t(2)); }); });
(void)({ const Value t14967 = c2_15577->v; ({ const Value t14968[] = {element(crest3_15646, 2.0), element(crest3_15646, 3.0), element(a2_15711, 0.0), element(a2_15711, 1.0)}; invoke(t14967, NM(327), SITE(9517), t14968, uint32_t(4)); }); });
(void)({ const Value t14969 = c2_15577->v; ({ const Value t14970[] = {element(b_15712, 0.0), element(b_15712, 1.0)}; invoke(t14969, NM(276), SITE(9518), t14970, uint32_t(2)); }); });
(void)({ const Value t14971 = c2_15577->v; ({ const Value t14972[] = {Value((num(({ const Value t14973[] = {element(C7_15639, 0.0), element(b_15712, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t14973, uint32_t(3)); })) - (ux_15708 * 0.03))), ({ Value t14975 = ({ const Value t14974[] = {element(C7_15639, 1.0), element(b_15712, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t14974, uint32_t(3)); }); add(t14975, Value((truthy(get(q2_15583, NM(831), SITE(9519))) ? ((-0.3) * (1.0 - num(eat_15616))) : 0.03))); }), element(C7_15639, 0.0), element(C7_15639, 1.0)}; invoke(t14971, NM(327), SITE(9520), t14972, uint32_t(4)); }); });
(void)({ const Value t14976 = c2_15577->v; ({ const Value t14977[] = {Value((num(element(C7_15639, 0.0)) - 0.02)), Value((num(element(C7_15639, 1.0)) - 0.12)), Value((num(element(C7_15639, 0.0)) - 0.16)), Value((num(element(C7_15639, 1.0)) - 0.15))}; invoke(t14976, NM(327), SITE(9521), t14977, uint32_t(4)); }); });
(void)({ const Value t14978 = c2_15577->v; ({ const Value t14979[] = {element(I2_15715, 0.0), element(I2_15715, 1.0)}; invoke(t14978, NM(276), SITE(9522), t14979, uint32_t(2)); }); });
(void)({ const Value t14980 = c2_15577->v; invoke(t14980, NM(277), SITE(9523), nullptr, uint32_t(0)); });
return undefined;
}
// function 59504
Value w1119(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_15603 = c.fn->held_()[0]; Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15583 = c.fn->held_()[2]; const bool fine2_15592 = truthy(c.fn->held_()[3]); const Value white2_15893 = c.fn->held_()[4]; const Value o_15582 = c.fn->held_()[5]; const Value pat_15601 = c.fn->held_()[6]; const Value other2_15602 = c.fn->held_()[7]; const Value pale2_15605 = c.fn->held_()[8]; const Value base11_15600 = c.fn->held_()[9]; const bool near14_15593 = truthy(c.fn->held_()[10]); const Value suit2_15597 = c.fn->held_()[11];   
(void)({ const Value t15919 = hcol_15603; set(c2_15577->v, NM(27), t15919, SITE(10181)); t15919; });
(void)({ const Value t15920 = c2_15577->v; ({ const Value t15921[] = {get(q2_15583, NM(552), SITE(10182))}; invoke(t15920, NM(204), SITE(10183), t15921, uint32_t(1)); }); });
if (fine2_15592) {
{
(void)({ const Value t15922 = c2_15577->v; invoke(t15922, NM(35), SITE(10184), nullptr, uint32_t(0)); });
(void)({ const Value t15923 = c2_15577->v; ({ const Value t15924[] = {get(q2_15583, NM(552), SITE(10185))}; invoke(t15923, NM(121), SITE(10186), t15924, uint32_t(1)); }); });
Value dk_15917 = ({ const Value t15925[] = {hcol_15603, TX(903), Value(0.72)}; call(G.blend3_1923, undefined, t15925, uint32_t(3)); });
if (truthy(white2_15893)) {
{
(void)({ Value t15929 = c2_15577->v; ({ const Value t15928 = (truthy(get(o_15582, NM(168), SITE(10188))) ? ({ const Value t15926 = o_15582; ({ const Value t15927[] = {white2_15893}; invoke(t15926, NM(168), SITE(10187), t15927, uint32_t(1)); }); }) : white2_15893); set(t15929, NM(27), t15928, SITE(10189)); t15928; }); });
(void)({ const Value t15930 = c2_15577->v; invoke(t15930, NM(119), SITE(10190), nullptr, uint32_t(0)); });
(void)({ const Value t15931 = c2_15577->v; ({ const Value t15932[] = {Value(0.06), Value(0.14)}; invoke(t15931, NM(326), SITE(10191), t15932, uint32_t(2)); }); });
(void)({ const Value t15933 = c2_15577->v; ({ const Value t15934[] = {Value(0.36), Value(0.06)}; invoke(t15933, NM(276), SITE(10192), t15934, uint32_t(2)); }); });
(void)({ const Value t15935 = c2_15577->v; ({ const Value t15936[] = {Value(0.34), Value((-0.02))}; invoke(t15935, NM(276), SITE(10193), t15936, uint32_t(2)); }); });
(void)({ const Value t15937 = c2_15577->v; ({ const Value t15938[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t15937, NM(327), SITE(10194), t15938, uint32_t(4)); }); });
(void)({ const Value t15939 = c2_15577->v; invoke(t15939, NM(277), SITE(10195), nullptr, uint32_t(0)); });
(void)({ const Value t15940 = c2_15577->v; invoke(t15940, NM(204), SITE(10196), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15601, TX(909)) && less(element(({ const Value t15941[] = {hcol_15603}; call(G.rgb6_1921, undefined, t15941, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t15942 = other2_15602; set(c2_15577->v, NM(27), t15942, SITE(10197)); t15942; });
(void)({ const Value t15943 = c2_15577->v; invoke(t15943, NM(119), SITE(10198), nullptr, uint32_t(0)); });
(void)({ const Value t15944 = c2_15577->v; ({ const Value t15945[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15944, NM(324), SITE(10199), t15945, uint32_t(7)); }); });
(void)({ const Value t15946 = c2_15577->v; invoke(t15946, NM(204), SITE(10200), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15947 = get(q2_15583, NM(1024), SITE(10201)); truthy(t15947) ? t15947 : get(q2_15583, NM(36), SITE(10202)); }))) {
{
(void)({ Value t15950 = c2_15577->v; ({ const Value t15949 = (truthy(get(q2_15583, NM(36), SITE(10203))) ? pale2_15605 : ((equal(pat_15601, TX(909)) || equal(pat_15601, TX(916))) ? ({ const Value t15948[] = {pale2_15605, TX(930), Value(0.45)}; call(G.blend3_1923, undefined, t15948, uint32_t(3)); }) : dk_15917)); set(t15950, NM(27), t15949, SITE(10204)); t15949; }); });
(void)({ const Value t15951 = c2_15577->v; invoke(t15951, NM(119), SITE(10205), nullptr, uint32_t(0)); });
(void)({ const Value t15952 = c2_15577->v; ({ const Value t15953[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15952, NM(324), SITE(10206), t15953, uint32_t(7)); }); });
(void)({ const Value t15954 = c2_15577->v; invoke(t15954, NM(204), SITE(10207), nullptr, uint32_t(0)); });
if (truthy(get(q2_15583, NM(36), SITE(10208)))) {
{
(void)({ const Value t15955 = c2_15577->v; invoke(t15955, NM(119), SITE(10209), nullptr, uint32_t(0)); });
(void)({ const Value t15956 = c2_15577->v; ({ const Value t15957[] = {element(get(q2_15583, NM(287), SITE(10210)), 0.0), element(get(q2_15583, NM(287), SITE(10211)), 1.0), Value(0.034), Value(0.0), Value(G.TAU17_1908)}; invoke(t15956, NM(275), SITE(10212), t15957, uint32_t(5)); }); });
(void)({ const Value t15958 = c2_15577->v; invoke(t15958, NM(204), SITE(10213), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15959 = equal(pat_15601, TX(968)); t15959 ? Value(t15959) : get(q2_15583, NM(907), SITE(10214)); }))) {
{
(void)({ const Value t15960 = dk_15917; set(c2_15577->v, NM(27), t15960, SITE(10215)); t15960; });
(void)({ const Value t15961 = c2_15577->v; invoke(t15961, NM(119), SITE(10216), nullptr, uint32_t(0)); });
(void)({ const Value t15962 = c2_15577->v; ({ const Value t15963[] = {Value((-0.04)), Value(0.02)}; invoke(t15962, NM(326), SITE(10217), t15963, uint32_t(2)); }); });
(void)({ const Value t15964 = c2_15577->v; ({ const Value t15965[] = {Value(0.09), Value(0.075)}; invoke(t15964, NM(276), SITE(10218), t15965, uint32_t(2)); }); });
(void)({ const Value t15966 = c2_15577->v; ({ const Value t15967[] = {Value(0.3), Value((-0.03))}; invoke(t15966, NM(276), SITE(10219), t15967, uint32_t(2)); }); });
(void)({ const Value t15968 = c2_15577->v; ({ const Value t15969[] = {Value(0.24), Value((-0.06))}; invoke(t15968, NM(276), SITE(10220), t15969, uint32_t(2)); }); });
(void)({ const Value t15970 = c2_15577->v; ({ const Value t15971[] = {Value(0.08), Value(0.0)}; invoke(t15970, NM(276), SITE(10221), t15971, uint32_t(2)); }); });
(void)({ const Value t15972 = c2_15577->v; invoke(t15972, NM(277), SITE(10222), nullptr, uint32_t(0)); });
(void)({ const Value t15973 = c2_15577->v; invoke(t15973, NM(204), SITE(10223), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15583, NM(907), SITE(10224)))) {
{
(void)({ const Value t15974 = pale2_15605; set(c2_15577->v, NM(27), t15974, SITE(10225)); t15974; });
(void)({ const Value t15975 = c2_15577->v; invoke(t15975, NM(119), SITE(10226), nullptr, uint32_t(0)); });
(void)({ const Value t15976 = c2_15577->v; ({ const Value t15977[] = {Value(0.0), Value((-0.14))}; invoke(t15976, NM(326), SITE(10227), t15977, uint32_t(2)); }); });
(void)({ const Value t15978 = c2_15577->v; ({ const Value t15979[] = {Value(0.3), Value((-0.12))}; invoke(t15978, NM(276), SITE(10228), t15979, uint32_t(2)); }); });
(void)({ const Value t15980 = c2_15577->v; ({ const Value t15981[] = {Value(0.28), Value((-0.05))}; invoke(t15980, NM(276), SITE(10229), t15981, uint32_t(2)); }); });
(void)({ const Value t15982 = c2_15577->v; ({ const Value t15983[] = {Value(0.06), Value((-0.05))}; invoke(t15982, NM(276), SITE(10230), t15983, uint32_t(2)); }); });
(void)({ const Value t15984 = c2_15577->v; invoke(t15984, NM(277), SITE(10231), nullptr, uint32_t(0)); });
(void)({ const Value t15985 = c2_15577->v; invoke(t15985, NM(204), SITE(10232), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15601, TX(984))) {
{
(void)({ const Value t15986 = dk_15917; set(c2_15577->v, NM(27), t15986, SITE(10233)); t15986; });
(void)({ const Value t15987 = c2_15577->v; invoke(t15987, NM(119), SITE(10234), nullptr, uint32_t(0)); });
(void)({ const Value t15988 = c2_15577->v; ({ const Value t15989[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t15988, NM(324), SITE(10235), t15989, uint32_t(7)); }); });
(void)({ const Value t15990 = c2_15577->v; invoke(t15990, NM(204), SITE(10236), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15994 = ({ const Value t15993 = ({ const bool t15992 = (((equal(pat_15601, TX(917)) || equal(pat_15601, TX(918))) || equal(pat_15601, TX(969))) || equal(pat_15601, TX(970))); t15992 ? Value(t15992) : ({ const bool t15991 = equal(pat_15601, TX(951)); !t15991 ? Value(t15991) : get(q2_15583, NM(1006), SITE(10237)); }); }); truthy(t15993) ? t15993 : Value(equal(pat_15601, TX(919))); }); truthy(t15994) ? t15994 : Value(equal(pat_15601, TX(911))); }))) {
{
(void)({ const Value t15995 = other2_15602; set(c2_15577->v, NM(27), t15995, SITE(10238)); t15995; });
(void)({ const Value t15996 = c2_15577->v; invoke(t15996, NM(119), SITE(10239), nullptr, uint32_t(0)); });
(void)({ const Value t15997 = c2_15577->v; ({ const Value t15998[] = {Value((-0.1)), Value((-0.16))}; invoke(t15997, NM(326), SITE(10240), t15998, uint32_t(2)); }); });
(void)({ const Value t15999 = c2_15577->v; ({ const Value t16000[] = {Value(0.45), Value((-0.1))}; invoke(t15999, NM(276), SITE(10241), t16000, uint32_t(2)); }); });
(void)({ const Value t16001 = c2_15577->v; ({ const Value t16002[] = {Value(0.42), Value(0.02)}; invoke(t16001, NM(276), SITE(10242), t16002, uint32_t(2)); }); });
(void)({ const Value t16003 = c2_15577->v; ({ const Value t16004[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t16003, NM(327), SITE(10243), t16004, uint32_t(4)); }); });
(void)({ const Value t16005 = c2_15577->v; invoke(t16005, NM(277), SITE(10244), nullptr, uint32_t(0)); });
(void)({ const Value t16006 = c2_15577->v; invoke(t16006, NM(204), SITE(10245), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15601, TX(919)) || equal(pat_15601, TX(971)))) {
{
(void)({ Value t16009 = c2_15577->v; ({ const Value t16008 = ({ const Value t16007[] = {base11_15600, TX(903), Value(0.8)}; call(G.blend3_1923, undefined, t16007, uint32_t(3)); }); set(t16009, NM(27), t16008, SITE(10246)); t16008; }); });
(void)({ const Value t16010 = c2_15577->v; invoke(t16010, NM(119), SITE(10247), nullptr, uint32_t(0)); });
(void)({ const Value t16011 = c2_15577->v; ({ const Value t16012[] = {Value(0.12), Value((equal(pat_15601, TX(971)) ? 0.02 : 0.06)), Value((equal(pat_15601, TX(971)) ? 0.12 : 0.1)), Value((equal(pat_15601, TX(971)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU17_1908)}; invoke(t16011, NM(324), SITE(10248), t16012, uint32_t(7)); }); });
(void)({ const Value t16013 = c2_15577->v; invoke(t16013, NM(204), SITE(10249), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t16014 = equal(pat_15601, TX(982)); t16014 ? Value(t16014) : get(q2_15583, NM(1036), SITE(10250)); }))) {
{
(void)({ Value t16017 = c2_15577->v; ({ const Value t16016 = ({ const Value t16015[] = {base11_15600, TX(903), Value(0.7)}; call(G.blend3_1923, undefined, t16015, uint32_t(3)); }); set(t16017, NM(27), t16016, SITE(10251)); t16016; }); });
(void)({ const Value t16018 = c2_15577->v; invoke(t16018, NM(119), SITE(10252), nullptr, uint32_t(0)); });
(void)({ const Value t16019 = c2_15577->v; ({ const Value t16020[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t16019, NM(324), SITE(10253), t16020, uint32_t(7)); }); });
(void)({ const Value t16021 = c2_15577->v; invoke(t16021, NM(204), SITE(10254), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15601, TX(985))) {
{
(void)({ const Value t16022 = other2_15602; set(c2_15577->v, NM(289), t16022, SITE(10255)); t16022; });
(void)({ const double t16023 = 0.018; set(c2_15577->v, NM(290), Value(t16023), SITE(10256)); t16023; });
(void)({ const Value t16024 = c2_15577->v; invoke(t16024, NM(119), SITE(10257), nullptr, uint32_t(0)); });
for (Walk t16025(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t16025.next();) { Value e_15919 = t16025.now();
{
(void)({ const Value t16026 = c2_15577->v; ({ const Value t16027[] = {e_15919, Value(0.26)}; invoke(t16026, NM(326), SITE(10258), t16027, uint32_t(2)); }); });
(void)({ const Value t16028 = c2_15577->v; ({ const Value t16029[] = {add(e_15919, Value(0.02)), Value(0.16)}; invoke(t16028, NM(276), SITE(10259), t16029, uint32_t(2)); }); });
}
}
(void)({ const Value t16030 = c2_15577->v; ({ const Value t16031[] = {Value(0.02), Value(0.03)}; invoke(t16030, NM(326), SITE(10260), t16031, uint32_t(2)); }); });
(void)({ const Value t16032 = c2_15577->v; ({ const Value t16033[] = {Value((-0.12)), Value(0.0)}; invoke(t16032, NM(276), SITE(10261), t16033, uint32_t(2)); }); });
(void)({ const Value t16034 = c2_15577->v; invoke(t16034, NM(291), SITE(10262), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15601, TX(966))) {
{
(void)({ const Value t16035 = other2_15602; set(c2_15577->v, NM(27), t16035, SITE(10263)); t16035; });
(void)({ const Value t16036 = c2_15577->v; invoke(t16036, NM(119), SITE(10264), nullptr, uint32_t(0)); });
(void)({ const Value t16037 = c2_15577->v; ({ const Value t16038[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU17_1908)}; invoke(t16037, NM(324), SITE(10265), t16038, uint32_t(7)); }); });
(void)({ const Value t16039 = c2_15577->v; invoke(t16039, NM(204), SITE(10266), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16040 = get(q2_15583, NM(1014), SITE(10267)); !truthy(t16040) ? t16040 : Value(!equal(pat_15601, TX(902))); }))) {
{
(void)({ Value t16043 = c2_15577->v; ({ const Value t16042 = ({ const Value t16041[] = {hcol_15603, TX(986), Value(0.25)}; call(G.blend3_1923, undefined, t16041, uint32_t(3)); }); set(t16043, NM(27), t16042, SITE(10268)); t16042; }); });
(void)({ const Value t16044 = c2_15577->v; ({ const Value t16045[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t16044, NM(46), SITE(10269), t16045, uint32_t(4)); }); });
}
}
Value G23_15918 = ({ const Value t16046 = c2_15577->v; ({ const Value t16047[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t16046, NM(301), SITE(10270), t16047, uint32_t(4)); }); });
(void)({ const Value t16048 = G23_15918; ({ const Value t16049[] = {Value(0.0), TX(987)}; invoke(t16048, NM(45), SITE(10271), t16049, uint32_t(2)); }); });
(void)({ const Value t16050 = G23_15918; ({ const Value t16051[] = {Value(0.5), TX(920)}; invoke(t16050, NM(45), SITE(10272), t16051, uint32_t(2)); }); });
(void)({ const Value t16052 = G23_15918; ({ const Value t16053[] = {Value(1.0), TX(988)}; invoke(t16052, NM(45), SITE(10273), t16053, uint32_t(2)); }); });
(void)({ const Value t16054 = G23_15918; set(c2_15577->v, NM(27), t16054, SITE(10274)); t16054; });
(void)({ const Value t16055 = c2_15577->v; ({ const Value t16056[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t16055, NM(46), SITE(10275), t16056, uint32_t(4)); }); });
(void)({ const Value t16057 = c2_15577->v; invoke(t16057, NM(40), SITE(10276), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16058 = get(q2_15583, NM(998), SITE(10277)); !truthy(t16058) ? t16058 : Value(fine2_15592); }))) {
{
(void)({ const Value t16059 = c2_15577->v; invoke(t16059, NM(119), SITE(10278), nullptr, uint32_t(0)); });
(void)f1099(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_15577);
(void)({ Value t16062 = c2_15577->v; ({ const Value t16061 = ({ const Value t16060[] = {hcol_15603, TX(953), Value(0.13)}; call(G.blend3_1923, undefined, t16060, uint32_t(3)); }); set(t16062, NM(27), t16061, SITE(10279)); t16061; }); });
(void)({ const Value t16063 = c2_15577->v; invoke(t16063, NM(204), SITE(10280), nullptr, uint32_t(0)); });
if (near14_15593) {
{
(void)({ const Value t16064 = c2_15577->v; invoke(t16064, NM(119), SITE(10281), nullptr, uint32_t(0)); });
{ double i_15920 = 0.0;
for (; (i_15920 < 12.0); (i_15920 = (i_15920 + 1.0))) {
{
double X_15921 = ((-0.14) + (0.24 * num(({ const Value t16066[] = {Value(i_15920), Value(93.0)}; call(G.hash_268, undefined, t16066, uint32_t(2)); })))); double Y_15922 = (0.06 + (0.13 * num(({ const Value t16067[] = {Value(i_15920), Value(94.0)}; call(G.hash_268, undefined, t16067, uint32_t(2)); }))));
(void)({ const Value t16068 = c2_15577->v; ({ const Value t16069[] = {Value(X_15921), Value(Y_15922)}; invoke(t16068, NM(326), SITE(10282), t16069, uint32_t(2)); }); });
(void)({ const Value t16070 = c2_15577->v; ({ const Value t16071[] = {Value((X_15921 + 0.03)), Value((Y_15922 + 0.01)), Value((X_15921 + 0.045)), Value((Y_15922 - 0.015))}; invoke(t16070, NM(327), SITE(10283), t16071, uint32_t(4)); }); });
}
} }
(void)({ const Value t16072 = TX(989); set(c2_15577->v, NM(289), t16072, SITE(10284)); t16072; });
(void)({ const double t16073 = 0.012; set(c2_15577->v, NM(290), Value(t16073), SITE(10285)); t16073; });
(void)({ const Value t16074 = c2_15577->v; invoke(t16074, NM(291), SITE(10286), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t16075 = get(q2_15583, NM(1014), SITE(10287)); !truthy(t16075) ? t16075 : Value(fine2_15592); }))) {
{
(void)({ const Value t16076 = base11_15600; set(c2_15577->v, NM(27), t16076, SITE(10288)); t16076; });
(void)({ const Value t16077 = c2_15577->v; invoke(t16077, NM(119), SITE(10289), nullptr, uint32_t(0)); });
for (Walk t16078(({ Arr* t16080 = array(4); t16080->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t16080->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t16080->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t16080, (truthy(get(q2_15583, NM(1040), SITE(10290))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t16080}; })); t16078.next();) { const Value t16079 = listOf(t16078.now()); Value X_15923 = element(t16079, 0.0); Value Y_15924 = element(t16079, 1.0); Value r4_15925 = element(t16079, 2.0);
{
(void)({ const Value t16081 = c2_15577->v; ({ const Value t16082[] = {add(X_15923, r4_15925), Y_15924}; invoke(t16081, NM(326), SITE(10291), t16082, uint32_t(2)); }); });
(void)({ const Value t16083 = c2_15577->v; ({ const Value t16084[] = {X_15923, Y_15924, r4_15925, Value(0.0), Value(G.TAU17_1908)}; invoke(t16083, NM(275), SITE(10292), t16084, uint32_t(5)); }); });
}
}
(void)({ const Value t16085 = c2_15577->v; invoke(t16085, NM(204), SITE(10293), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16086 = get(q2_15583, NM(1019), SITE(10294)); !truthy(t16086) ? t16086 : Value(!truthy(suit2_15597)); }))) {
{
(void)({ const Value t16087 = base11_15600; set(c2_15577->v, NM(27), t16087, SITE(10295)); t16087; });
(void)({ const Value t16088 = c2_15577->v; invoke(t16088, NM(119), SITE(10296), nullptr, uint32_t(0)); });
for (Walk t16089(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t16089.next();) { const Value t16090 = listOf(t16089.now()); Value X_15926 = element(t16090, 0.0); Value Y_15927 = element(t16090, 1.0); Value r4_15928 = element(t16090, 2.0);
{
(void)({ const Value t16091 = c2_15577->v; ({ const Value t16092[] = {add(X_15926, r4_15928), Y_15927}; invoke(t16091, NM(326), SITE(10297), t16092, uint32_t(2)); }); });
(void)({ const Value t16093 = c2_15577->v; ({ const Value t16094[] = {X_15926, Y_15927, r4_15928, Value(0.0), Value(G.TAU17_1908)}; invoke(t16093, NM(275), SITE(10298), t16094, uint32_t(5)); }); });
}
}
(void)({ const Value t16095 = c2_15577->v; invoke(t16095, NM(204), SITE(10299), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 61394
Value w1175(const Call& c) { (void)c;     Value q2_16515 = c[0]; 
return f1171(q2_16515, false);
}
// table2 63856
Value f1332(Value B14_17407, Value look7_17408, Value P15_17409, Value x_17410, Value r4_17411) { 
Value w_17412 = ({ const Value t20163[] = {get(look7_17408, NM(53), SITE(12837))}; call(P15_17409, undefined, t20163, uint32_t(1)); }); Value leg3_17413 = ({ const Value t20164[] = {({ const Value t20165 = get(look7_17408, NM(53), SITE(12838)); ({ const Value t20166[] = {Value(function(w1333, "", 1, {}, 2))}; invoke(t20165, NM(16), SITE(12839), t20166, uint32_t(1)); }); })}; call(P15_17409, undefined, t20164, uint32_t(1)); });
for (Walk t20167(listed({Value((-1.0)), Value(1.0)})); t20167.next();) { Value q2_17415 = t20167.now();
{
(void)({ const Value t20168 = B14_17407; ({ const Value t20169[] = {Value((num(add(x_17410, Value((num(q2_17415) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_17412}; invoke(t20168, NM(120), SITE(12840), t20169, uint32_t(5)); }); });
(void)({ const Value t20170 = B14_17407; ({ const Value t20171[] = {Value((num(add(x_17410, Value((num(q2_17415) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_17413, Value(false)}; invoke(t20170, NM(120), SITE(12841), t20171, uint32_t(6)); }); });
(void)({ const Value t20172 = B14_17407; ({ const Value t20173[] = {add(add(x_17410, Value((num(q2_17415) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_17413, Value(false)}; invoke(t20172, NM(120), SITE(12842), t20173, uint32_t(6)); }); });
}
}
(void)({ const Value t20174 = B14_17407; ({ const Value t20175[] = {Value((num(x_17410) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_17412}; invoke(t20174, NM(120), SITE(12843), t20175, uint32_t(5)); }); });
(void)({ const Value t20176 = B14_17407; ({ const Value t20177[] = {Value((num(x_17410) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_17413, Value(false)}; invoke(t20176, NM(120), SITE(12844), t20177, uint32_t(6)); }); });
(void)({ const Value t20178 = B14_17407; ({ const Value t20179[] = {add(x_17410, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_17413, Value(false)}; invoke(t20178, NM(120), SITE(12845), t20179, uint32_t(6)); }); });
(void)({ r4_17411; undefined; });
return undefined;
}
// function 64704
static Sleeper g1440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17672 = c[0]; 
Value a2_17673 = ({ const Value t21681 = S44_17672; ({ const Value t21682[] = {({ Obj* t21683 = object(5); copyInto(t21683, ({ const Value t21684 = S44_17672; ({ const Value t21685[] = {({ const Value t21686 = S44_17672; ({ const Value t21687[] = {TX(1122), TX(53)}; invoke(t21686, NM(1137), SITE(13727), t21687, uint32_t(2)); }); })}; invoke(t21684, NM(425), SITE(13728), t21685, uint32_t(1)); }); })); t21683->put(NM(297), Value(1.0)); t21683->put(NM(597), TX(1450)); t21683->put(NM(590), Value(1.0)); t21683->put(NM(588), TX(1291)); Value{t21683}; }), TX(13)}; invoke(t21681, NM(1138), SITE(13729), t21682, uint32_t(2)); }); });
(void)({ const Value t21688 = TX(1470); set(a2_17673, NM(84), t21688, SITE(13730)); t21688; });
(void)(co_await Each{({ const Value t21689 = a2_17673; ({ const Value t21690[] = {Value((num(get(S44_17672, NM(7), SITE(13731))) - 1.0)), get(S44_17672, NM(522), SITE(13732))}; invoke(t21689, NM(1136), SITE(13733), t21690, uint32_t(2)); }); })});
(void)({ const double t21691 = 1.0; set(a2_17673, NM(370), Value(t21691), SITE(13734)); t21691; });
Value b_17674 = ({ const Value t21692 = S44_17672; ({ const Value t21693[] = {TX(1403), Value((num(get(S44_17672, NM(7), SITE(13735))) - 0.4)), get(S44_17672, NM(522), SITE(13736)), made(SHAPE(280), {TX(714)})}; invoke(t21692, NM(411), SITE(13737), t21693, uint32_t(4)); }); });
{ double i_17676 = 0.0;
for (; (i_17676 < 2.0); (i_17676 = (i_17676 + 1.0))) {
(void)(co_await Each{({ const Value t21695 = a2_17673; ({ const Value t21696[] = {TX(1471), Value(2.4)}; invoke(t21695, NM(1140), SITE(13738), t21696, uint32_t(2)); }); })});
} }
double t_17675 = 0.0;
(void)({ const Value t21697 = S44_17672; ({ const Value t21698[] = {TX(1441), Value((-22.0)), a2_17673}; invoke(t21697, NM(1122), SITE(13739), t21698, uint32_t(3)); }); });
while ((t_17675 < 1.0)) {
{
(void)(t_17675 = ({ double t21699 = t_17675; (t21699 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t21700 = b_17674; const Value t21702 = get(t21700, NM(7), SITE(13740)); const Value t21703 = add(t21702, Value(0.3)); set(t21700, NM(7), t21703, SITE(13741)); t21703; });
(void)({ const double t21704 = (5.0 * t_17675); set(b_17674, NM(145), Value(t21704), SITE(13742)); t21704; });
}
}
(void)({ const bool t21705 = true; set(b_17674, NM(1144), Value(t21705), SITE(13743)); t21705; });
if (truthy(({ const Value t21706 = S44_17672; ({ const Value t21707[] = {Value(0.35)}; invoke(t21706, NM(124), SITE(13744), t21707, uint32_t(1)); }); }))) {
{
(void)({ const Value t21708 = S44_17672; ({ const Value t21709[] = {TX(1472), Value((-10.0)), made(SHAPE(288), {add(get(S44_17672, NM(7), SITE(13745)), Value(9.0)), get(G.Z_2173, NM(568), SITE(13746))})}; invoke(t21708, NM(1122), SITE(13747), t21709, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21710 = a2_17673; ({ const Value t21711[] = {TX(1385), Value(2.0)}; invoke(t21710, NM(1140), SITE(13748), t21711, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21712 = a2_17673; ({ const Value t21713[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21712, NM(143), SITE(13749), t21713, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t21714 = a2_17673; ({ const Value t21715[] = {TX(1132), Value(3.0)}; invoke(t21714, NM(1140), SITE(13750), t21715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21716 = a2_17673; ({ const Value t21717[] = {Value(1.0)}; invoke(t21716, NM(143), SITE(13751), t21717, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65153
static Sleeper g1516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17465 = c.fn->held_()[0]; Value S44_17831 = c[0]; 
Value a2_17832 = ({ const Value t22650 = S44_17831; ({ const Value t22651[] = {({ const Value t22652 = S44_17831; ({ const Value t22653[] = {TX(1129), ({ Obj* t22654 = object(2); copyInto(t22654, CREW_17465); t22654->put(NM(901), ({ 0.0; undefined; })); Value{t22654}; })}; invoke(t22652, NM(425), SITE(14415), t22653, uint32_t(2)); }); }), TX(13)}; invoke(t22650, NM(1138), SITE(14416), t22651, uint32_t(2)); }); }); Value b_17833 = ({ const Value t22655 = S44_17831; ({ const Value t22656[] = {({ const Value t22657 = S44_17831; ({ const Value t22658[] = {TX(1129), ({ Obj* t22659 = object(3); copyInto(t22659, CREW_17465); t22659->put(NM(901), ({ 0.0; undefined; })); t22659->put(NM(297), Value(0.0)); Value{t22659}; })}; invoke(t22657, NM(425), SITE(14417), t22658, uint32_t(2)); }); }), TX(13)}; invoke(t22655, NM(1138), SITE(14418), t22656, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22660 = S44_17831; ({ const Value t22661[] = {({ const Value t22662 = a2_17832; ({ const Value t22663[] = {add(get(S44_17831, NM(7), SITE(14419)), Value(0.6)), get(S44_17831, NM(522), SITE(14420)), made(SHAPE(282), {Value(true)})}; invoke(t22662, NM(1136), SITE(14421), t22663, uint32_t(3)); }); }), ({ const Value t22664 = b_17833; ({ const Value t22665[] = {Value((num(get(S44_17831, NM(7), SITE(14422))) - 0.6)), get(S44_17831, NM(522), SITE(14423)), made(SHAPE(282), {Value(true)})}; invoke(t22664, NM(1136), SITE(14424), t22665, uint32_t(3)); }); })}; invoke(t22660, NM(292), SITE(14425), t22661, uint32_t(2)); }); })});
(void)({ const double t22667 = ({ const double t22666 = 1.0; set(b_17833, NM(370), Value(t22666), SITE(14426)); t22666; }); set(a2_17832, NM(370), Value(t22667), SITE(14427)); t22667; });
(void)(co_await Each{({ const Value t22668 = S44_17831; ({ const Value t22669[] = {({ const Value t22670 = a2_17832; ({ const Value t22671[] = {TX(1416), Value(3.0)}; invoke(t22670, NM(1140), SITE(14428), t22671, uint32_t(2)); }); }), ({ const Value t22672 = b_17833; ({ const Value t22673[] = {TX(1367), Value(3.4)}; invoke(t22672, NM(1140), SITE(14429), t22673, uint32_t(2)); }); })}; invoke(t22668, NM(292), SITE(14430), t22669, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22674 = S44_17831; ({ const Value t22675[] = {({ const Value t22676 = a2_17832; ({ const Value t22677[] = {TX(1367), Value(3.4)}; invoke(t22676, NM(1140), SITE(14431), t22677, uint32_t(2)); }); }), ({ const Value t22678 = b_17833; ({ const Value t22679[] = {TX(1367), Value(3.4)}; invoke(t22678, NM(1140), SITE(14432), t22679, uint32_t(2)); }); })}; invoke(t22674, NM(292), SITE(14433), t22675, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22680 = a2_17832; ({ const Value t22681[] = {TX(636), Value(1.5)}; invoke(t22680, NM(1140), SITE(14434), t22681, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22682 = S44_17831; ({ const Value t22683[] = {({ const Value t22684 = a2_17832; ({ const Value t22685[] = {TX(78)}; invoke(t22684, NM(143), SITE(14435), t22685, uint32_t(1)); }); }), ({ const Value t22686 = b_17833; ({ const Value t22687[] = {TX(78)}; invoke(t22686, NM(143), SITE(14436), t22687, uint32_t(1)); }); })}; invoke(t22682, NM(292), SITE(14437), t22683, uint32_t(2)); }); })});
co_return undefined;
}
Value w1516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65342
static Sleeper g1547(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17896 = c[0]; 
Value v_17897 = (co_await Each{({ const Value t23083 = S44_17896; ({ const Value t23084[] = {made(SHAPE(319), {TX(1564)})}; invoke(t23083, NM(1146), SITE(14662), t23084, uint32_t(1)); }); })});
if (!truthy(v_17897)) {
co_return undefined;
}
Value s2_17898 = ({ const Value t23085 = S44_17896; ({ const Value t23086[] = {TX(1213), Value((num(get(v_17897, NM(149), SITE(14663))) - 0.8)), Value((num(get(v_17897, NM(522), SITE(14664))) - 0.1)), made(SHAPE(320), {Value(0.9), Value(0.5)})}; invoke(t23085, NM(411), SITE(14665), t23086, uint32_t(4)); }); }); Value a2_17899 = ({ const Value t23087 = v_17897; ({ const Value t23088[] = {TX(1134)}; invoke(t23087, NM(143), SITE(14666), t23088, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23089 = a2_17899; ({ const Value t23090[] = {Value((num(get(v_17897, NM(149), SITE(14667))) - 0.7)), get(v_17897, NM(271), SITE(14668)), made(SHAPE(282), {Value(true)})}; invoke(t23089, NM(1136), SITE(14669), t23090, uint32_t(3)); }); })});
(void)({ const Value t23091 = S44_17896; ({ const Value t23092[] = {TX(1565), Value((-14.0)), a2_17899}; invoke(t23091, NM(1122), SITE(14670), t23092, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23093 = a2_17899; ({ const Value t23094[] = {TX(1385), Value(2.4)}; invoke(t23093, NM(1140), SITE(14671), t23094, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23095 = a2_17899; ({ const Value t23096[] = {TX(1245), Value(4.0), made(SHAPE(182), {TX(88)})}; invoke(t23095, NM(1140), SITE(14672), t23096, uint32_t(3)); }); })});
Value b_17900 = ({ const Value t23097 = S44_17896; ({ const Value t23098[] = {TX(1444), TX(78)}; invoke(t23097, NM(1138), SITE(14673), t23098, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23099 = b_17900; ({ const Value t23100[] = {add(get(v_17897, NM(149), SITE(14674)), Value(0.5)), get(v_17897, NM(271), SITE(14675))}; invoke(t23099, NM(1136), SITE(14676), t23100, uint32_t(2)); }); })});
(void)({ const Value t23101 = TX(1143); set(b_17900, NM(84), t23101, SITE(14677)); t23101; });
(void)(co_await Each{({ const Value t23102 = S44_17896; ({ const Value t23103[] = {({ const Value t23104 = b_17900; ({ const Value t23105[] = {TX(1566), Value(6.0), made(SHAPE(277), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23104, NM(1140), SITE(14678), t23105, uint32_t(3)); }); }), ({ const Value t23106 = a2_17899; ({ const Value t23107[] = {TX(1212), Value(6.0)}; invoke(t23106, NM(1140), SITE(14679), t23107, uint32_t(2)); }); })}; invoke(t23102, NM(292), SITE(14680), t23103, uint32_t(2)); }); })});
(void)({ const Value t23108 = S44_17896; ({ const Value t23109[] = {TX(1440), Value((-16.0)), b_17900}; invoke(t23108, NM(1122), SITE(14681), t23109, uint32_t(3)); }); });
(void)({ const double t23110 = 0.9; set(s2_17898, NM(1166), Value(t23110), SITE(14682)); t23110; });
(void)(co_await Each{({ const Value t23111 = S44_17896; ({ const Value t23112[] = {({ const Value t23113 = b_17900; ({ const Value t23114[] = {TX(807), Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1262)})}; invoke(t23113, NM(1140), SITE(14683), t23114, uint32_t(3)); }); }), ({ const Value t23115 = a2_17899; ({ const Value t23116[] = {TX(278), Value(3.0)}; invoke(t23115, NM(1140), SITE(14684), t23116, uint32_t(2)); }); })}; invoke(t23111, NM(292), SITE(14685), t23112, uint32_t(2)); }); })});
(void)({ const bool t23117 = true; set(s2_17898, NM(1144), Value(t23117), SITE(14686)); t23117; });
(void)(co_await Each{({ const Value t23118 = S44_17896; ({ const Value t23119[] = {({ const Value t23120 = b_17900; ({ const Value t23121[] = {TX(1264), Value(2.0)}; invoke(t23120, NM(1140), SITE(14687), t23121, uint32_t(2)); }); }), ({ const Value t23122 = a2_17899; ({ const Value t23123[] = {TX(1182), Value(2.0)}; invoke(t23122, NM(1140), SITE(14688), t23123, uint32_t(2)); }); })}; invoke(t23118, NM(292), SITE(14689), t23119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23124 = S44_17896; ({ const Value t23125[] = {({ const Value t23126 = a2_17899; ({ const Value t23127[] = {TX(1567), Value(1.6)}; invoke(t23126, NM(1140), SITE(14690), t23127, uint32_t(2)); }); }), ({ const Value t23128 = b_17900; ({ const Value t23129[] = {TX(1567), Value(1.6)}; invoke(t23128, NM(1140), SITE(14691), t23129, uint32_t(2)); }); })}; invoke(t23124, NM(292), SITE(14692), t23125, uint32_t(2)); }); })});
(void)({ const Value t23130 = S44_17896; ({ const Value t23131[] = {({ const Value t23132 = b_17900; invoke(t23132, NM(690), SITE(14693), nullptr, uint32_t(0)); })}; invoke(t23130, NM(453), SITE(14694), t23131, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23133 = v_17897; ({ const Value t23134[] = {a2_17899}; invoke(t23133, NM(1147), SITE(14695), t23134, uint32_t(1)); }); })});
(void)({ const Value t23135 = v_17897; invoke(t23135, NM(1148), SITE(14696), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23136 = S44_17896; ({ const Value t23137[] = {Value(1.6)}; invoke(t23136, NM(1079), SITE(14697), t23137, uint32_t(1)); }); })});
(void)({ const Value t23138 = v_17897; invoke(t23138, NM(1149), SITE(14698), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65424
Value w1563(const Call& c) { (void)c;     Value q2_17926 = c[0]; 
return Value(({ const bool t23333 = true; set(q2_17926, NM(1144), Value(t23333), SITE(14817)); t23333; }));
}
// function 65828
static Sleeper g1613(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18020 = c.fn->held_()[0]; Box* c2_18024 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_18022 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24253 = S44_18020; ({ const Value t24254[] = {Value(0.4)}; invoke(t24253, NM(1079), SITE(15467), t24254, uint32_t(1)); }); })});
(void)({ const bool t24255 = false; set(c2_18024->v, NM(1167), Value(t24255), SITE(15468)); t24255; });
if (truthy(get(c2_18024->v, NM(638), SITE(15469)))) {
(void)(co_await Each{({ const Value t24256 = c2_18024->v; ({ const Value t24257[] = {D11_18022, get(G.Z_2173, NM(784), SITE(15470)), made(SHAPE(282), {Value(true)})}; invoke(t24256, NM(1136), SITE(15471), t24257, uint32_t(3)); }); })});
}
(void)({ const Value t24258 = D11_18022; set(c2_18024->v, NM(7), t24258, SITE(15472)); t24258; });
(void)({ Value t24260 = c2_18024->v; ({ const Value t24259 = get(G.Z_2173, NM(784), SITE(15473)); set(t24260, NM(522), t24259, SITE(15474)); t24259; }); });
(void)({ const double t24261 = (-1.0); set(c2_18024->v, NM(370), Value(t24261), SITE(15475)); t24261; });
co_return undefined;
}
Value w1613(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1613(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66359
static Sleeper g1659(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18150 = c[0]; 
Value L5_18151 = get(get(S44_18150, NM(219), SITE(16204)), NM(104), SITE(16205)); Value b_18152 = ({ const Value t25285 = S44_18150; ({ const Value t25286[] = {(equal(L5_18151, TX(48)) ? TX(1612) : (equal(L5_18151, TX(487)) ? TX(1613) : TX(909))), null, made(SHAPE(332), {Value((num(element(get(S44_18150, NM(545), SITE(16206)), 0.0)) - 3.0)), get(S44_18150, NM(522), SITE(16207)), Value(3.0), ({ const Value t25287 = S44_18150; ({ const Value t25288[] = {TX(1614), TX(1615), TX(1437)}; invoke(t25287, NM(1137), SITE(16208), t25288, uint32_t(3)); }); })})}; invoke(t25285, NM(1139), SITE(16209), t25286, uint32_t(3)); }); }); Value l_18153 = ({ const Value t25289[] = {S44_18150, TX(1134), Value(3.0), TX(9)}; call(G.group3_2158, undefined, t25289, uint32_t(4)); });
(void)({ const Value t25290 = S44_18150; ({ const Value t25291[] = {TX(909), Value((-6.0)), b_18152}; invoke(t25290, NM(1122), SITE(16210), t25291, uint32_t(3)); }); });
(void)({ const Value t25292 = S44_18150; ({ const Value t25293[] = {({ const Value t25294 = S44_18150; ({ Arr* t25295 = array(1); spread(t25295, ({ const Value t25296 = l_18153; ({ const Value t25297[] = {Value(function(w1660, "", 2, {S44_18150}, 2))}; invoke(t25296, NM(16), SITE(16211), t25297, uint32_t(1)); }); })); const Value t25295r = invoke(t25294, NM(292), SITE(16212), t25295->a, uint32_t(t25295->n)); keep(t25295); t25295r; }); })}; invoke(t25292, NM(453), SITE(16213), t25293, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25298 = b_18152; ({ const Value t25299[] = {get(S44_18150, NM(7), SITE(16214)), get(S44_18150, NM(522), SITE(16215)), made(SHAPE(271), {Value(3.0)})}; invoke(t25298, NM(1136), SITE(16216), t25299, uint32_t(3)); }); })});
(void)({ const Value t25300 = S44_18150; ({ const Value t25301[] = {TX(1443), Value((-8.0)), element(l_18153, 0.0)}; invoke(t25300, NM(1122), SITE(16217), t25301, uint32_t(3)); }); });
(void)({ const Value t25302 = S44_18150; ({ const Value t25303[] = {({ const Value t25304 = S44_18150; ({ Arr* t25305 = array(1); spread(t25305, ({ const Value t25306 = l_18153; ({ const Value t25307[] = {Value(function(w1661, "", 1, {}, 2))}; invoke(t25306, NM(16), SITE(16218), t25307, uint32_t(1)); }); })); const Value t25305r = invoke(t25304, NM(292), SITE(16219), t25305->a, uint32_t(t25305->n)); keep(t25305); t25305r; }); })}; invoke(t25302, NM(453), SITE(16220), t25303, uint32_t(1)); }); });
(void)({ const double t25308 = 1.0; set(b_18152, NM(1001), Value(t25308), SITE(16221)); t25308; });
(void)(co_await Each{({ const Value t25309 = S44_18150; ({ const Value t25310[] = {Value(4.0)}; invoke(t25309, NM(1079), SITE(16222), t25310, uint32_t(1)); }); })});
(void)({ const double t25311 = 0.0; set(b_18152, NM(1001), Value(t25311), SITE(16223)); t25311; });
Value m3_18154 = ({ const Value t25312 = S44_18150; ({ const Value t25313[] = {(equal(L5_18151, TX(48)) ? TX(1209) : TX(53)), TX(13)}; invoke(t25312, NM(1138), SITE(16224), t25313, uint32_t(2)); }); });
(void)({ const Value t25314 = (equal(L5_18151, TX(48)) ? TX(1130) : TX(1392)); set(m3_18154, NM(84), t25314, SITE(16225)); t25314; });
(void)(co_await Each{({ const Value t25315 = m3_18154; ({ const Value t25316[] = {Value((num(get(S44_18150, NM(7), SITE(16226))) - 3.0)), get(S44_18150, NM(522), SITE(16227)), made(SHAPE(282), {Value(true)})}; invoke(t25315, NM(1136), SITE(16228), t25316, uint32_t(3)); }); })});
(void)({ const Value t25317 = S44_18150; ({ const Value t25318[] = {TX(1188), Value((-10.0)), m3_18154}; invoke(t25317, NM(1122), SITE(16229), t25318, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25319 = m3_18154; ({ const Value t25320[] = {TX(286), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25319, NM(1140), SITE(16230), t25320, uint32_t(3)); }); })});
{ double i_18158 = 0.0;
for (; (i_18158 < 2.0); (i_18158 = (i_18158 + 1.0))) {
{
(void)(co_await Each{({ const Value t25322 = b_18152; ({ const Value t25323[] = {add(get(S44_18150, NM(7), SITE(16231)), Value(3.6)), get(S44_18150, NM(522), SITE(16232)), made(SHAPE(271), {Value(2.6)})}; invoke(t25322, NM(1136), SITE(16233), t25323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25324 = m3_18154; ({ const Value t25325[] = {Value((num(get(b_18152, NM(7), SITE(16234))) - 1.7)), get(S44_18150, NM(522), SITE(16235)), made(SHAPE(282), {Value(true)})}; invoke(t25324, NM(1136), SITE(16236), t25325, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25326 = b_18152; ({ const Value t25327[] = {Value((num(get(S44_18150, NM(7), SITE(16237))) - 1.0)), get(S44_18150, NM(522), SITE(16238)), made(SHAPE(271), {Value(2.0)})}; invoke(t25326, NM(1136), SITE(16239), t25327, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25328 = m3_18154; ({ const Value t25329[] = {TX(1385), Value(1.4)}; invoke(t25328, NM(1140), SITE(16240), t25329, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t25330 = m3_18154; ({ const Value t25331[] = {TX(1393), Value(1.2), made(SHAPE(273), {Value(1.0)})}; invoke(t25330, NM(1140), SITE(16241), t25331, uint32_t(3)); }); })});
(void)({ const Value t25332 = ({ 0.0; undefined; }); set(m3_18154, NM(84), t25332, SITE(16242)); t25332; });
(void)({ const Value t25333 = m3_18154; set(b_18152, NM(1172), t25333, SITE(16243)); t25333; });
(void)({ const bool t25334 = true; set(b_18152, NM(1143), Value(t25334), SITE(16244)); t25334; });
(void)({ const double t25335 = 1.9; set(b_18152, NM(1154), Value(t25335), SITE(16245)); t25335; });
(void)({ const double t25336 = 1.0; set(b_18152, NM(1173), Value(t25336), SITE(16246)); t25336; });
(void)(co_await Each{({ const Value t25337 = m3_18154; ({ const Value t25338[] = {TX(1132), Value(2.4)}; invoke(t25337, NM(1140), SITE(16247), t25338, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25339 = m3_18154; ({ const Value t25340[] = {Value((-1.0)), made(SHAPE(271), {Value(1.0)})}; invoke(t25339, NM(143), SITE(16248), t25340, uint32_t(2)); }); })});
co_return undefined;
}
Value w1659(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1659(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66389
static Sleeper g1662(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18159 = c[0]; 
Value c2_18160 = ({ const Value t25345 = S44_18159; ({ const Value t25346[] = {TX(1616), add(get(S44_18159, NM(7), SITE(16253)), Value(0.6)), add(get(S44_18159, NM(522), SITE(16254)), Value(0.06)), made(SHAPE(333), {TX(1285), Value(2.0), listed({TX(1286), TX(1287), TX(1288)})})}; invoke(t25345, NM(411), SITE(16255), t25346, uint32_t(4)); }); }); Value a2_18161 = ({ const Value t25347 = S44_18159; ({ const Value t25348[] = {TX(1121), TX(13)}; invoke(t25347, NM(1138), SITE(16256), t25348, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25349 = a2_18161; ({ const Value t25350[] = {Value((num(get(S44_18159, NM(7), SITE(16257))) - 0.8)), get(S44_18159, NM(522), SITE(16258))}; invoke(t25349, NM(1136), SITE(16259), t25350, uint32_t(2)); }); })});
(void)({ const double t25351 = 1.0; set(a2_18161, NM(370), Value(t25351), SITE(16260)); t25351; });
(void)(co_await Each{({ const Value t25352 = a2_18161; ({ const Value t25353[] = {TX(117), Value(4.0)}; invoke(t25352, NM(1140), SITE(16261), t25353, uint32_t(2)); }); })});
Value l_18162 = Value(array());
{ double i_18163 = 0.0;
for (; (i_18163 < 6.0); (i_18163 = (i_18163 + 1.0))) {
(void)({ const Value t25355 = l_18162; ({ const Value t25356[] = {({ const Value t25357 = S44_18159; ({ const Value t25358[] = {TX(1494), null, made(SHAPE(275), {({ Value t25359 = add(element(get(S44_18159, NM(545), SITE(16262)), 1.0), Value(1.0)); add(t25359, Value((i_18163 * 0.9))); }), Value(({ double t25360 = (num(get(S44_18159, NM(522), SITE(16263))) - 0.2); (t25360 + (i_18163 * 0.06)); })), ({ const Value t25361 = S44_18159; ({ const Value t25362[] = {Value(0.8), Value(1.15)}; invoke(t25361, NM(126), SITE(16264), t25362, uint32_t(2)); }); })})}; invoke(t25357, NM(1139), SITE(16265), t25358, uint32_t(3)); }); })}; invoke(t25355, NM(2), SITE(16266), t25356, uint32_t(1)); }); });
} }
(void)({ const Value t25363 = S44_18159; ({ const Value t25364[] = {TX(1034), Value((-6.0)), element(l_18162, 0.0)}; invoke(t25363, NM(1122), SITE(16267), t25364, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25365 = S44_18159; ({ Arr* t25366 = array(1); spread(t25366, ({ const Value t25367 = l_18162; ({ const Value t25368[] = {Value(function(w1663, "", 2, {S44_18159}, 2))}; invoke(t25367, NM(16), SITE(16268), t25368, uint32_t(1)); }); })); const Value t25366r = invoke(t25365, NM(292), SITE(16269), t25366->a, uint32_t(t25366->n)); keep(t25366); t25366r; }); })});
(void)({ const Value t25369 = l_18162; ({ const Value t25370[] = {Value(function(w1664, "", 2, {S44_18159}, 2))}; invoke(t25369, NM(21), SITE(16270), t25370, uint32_t(1)); }); });
(void)({ const Value t25371 = S44_18159; ({ const Value t25372[] = {TX(1443), Value((-10.0)), a2_18161}; invoke(t25371, NM(1122), SITE(16271), t25372, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25373 = a2_18161; ({ const Value t25374[] = {TX(1385), Value(1.5)}; invoke(t25373, NM(1140), SITE(16272), t25374, uint32_t(2)); }); })});
(void)({ const Value t25375 = TX(1080); set(a2_18161, NM(84), t25375, SITE(16273)); t25375; });
{ double i_18168 = 0.0;
for (; (i_18168 < 3.0); (i_18168 = (i_18168 + 1.0))) {
{
(void)(co_await Each{({ const Value t25377 = a2_18161; ({ const Value t25378[] = {Value(({ double t25379 = (num(get(S44_18159, NM(7), SITE(16274))) - 0.8); (t25379 + (i_18168 * 0.9)); })), get(S44_18159, NM(522), SITE(16275)), made(SHAPE(282), {Value(true)})}; invoke(t25377, NM(1136), SITE(16276), t25378, uint32_t(3)); }); })});
(void)({ const Value t25380 = S44_18159; ({ const Value t25381[] = {TX(1034), Value((-8.0)), element(l_18162, i_18168)}; invoke(t25380, NM(1122), SITE(16277), t25381, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25382 = a2_18161; ({ const Value t25383[] = {TX(588), Value(1.6)}; invoke(t25382, NM(1140), SITE(16278), t25383, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25384 = S44_18159; ({ const Value t25385[] = {Value(1.0)}; invoke(t25384, NM(1079), SITE(16279), t25385, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25386 = l_18162; ({ const Value t25387[] = {Value(function(w1665, "", 1, {}, 2))}; invoke(t25386, NM(21), SITE(16280), t25387, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25388 = S44_18159; ({ Arr* t25389 = array(1); spread(t25389, ({ const Value t25390 = l_18162; ({ const Value t25391[] = {Value(function(w1666, "", 2, {S44_18159}, 2))}; invoke(t25390, NM(16), SITE(16281), t25391, uint32_t(1)); }); })); const Value t25389r = invoke(t25388, NM(292), SITE(16282), t25389->a, uint32_t(t25389->n)); keep(t25389); t25389r; }); })});
(void)({ const Value t25392 = ({ 0.0; undefined; }); set(a2_18161, NM(84), t25392, SITE(16283)); t25392; });
(void)(co_await Each{({ const Value t25393 = a2_18161; ({ const Value t25394[] = {TX(1212), Value(3.0)}; invoke(t25393, NM(1140), SITE(16284), t25394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25395 = a2_18161; ({ const Value t25396[] = {TX(1182), Value(2.0)}; invoke(t25395, NM(1140), SITE(16285), t25396, uint32_t(2)); }); })});
(void)({ const bool t25397 = true; set(c2_18160, NM(1144), Value(t25397), SITE(16286)); t25397; });
(void)(co_await Each{({ const Value t25398 = a2_18161; ({ const Value t25399[] = {Value((-1.0))}; invoke(t25398, NM(143), SITE(16287), t25399, uint32_t(1)); }); })});
co_return undefined;
}
Value w1662(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1662(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67603
Value w1809(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18572 = c.fn->held_()[0];  Value a2_18574 = c[0]; Value i_18575 = c[1]; 
return ({ const Value t27938 = a2_18574; ({ const Value t27939[] = {Value(({ double t27940 = (num(get(S44_18572, NM(7), SITE(17883))) - 1.5); (t27940 + (num(i_18575) * 1.5)); })), get(S44_18572, NM(522), SITE(17884)), G.slow2_2167}; invoke(t27938, NM(1136), SITE(17885), t27939, uint32_t(3)); }); });
}
// function 69399
Value w1891(const Call& c) { (void)c;     Value a2_18840 = c[0]; 
return ({ const Value t29519 = a2_18840; ({ const Value t29520[] = {Value(1.0)}; invoke(t29519, NM(143), SITE(18940), t29520, uint32_t(1)); }); });
}
// tone 70832
Value w1937(const Call& c) { (void)c;   const Value tint4_19051 = c.fn->held_()[0];  Value v_19058 = c[0]; 
return ({ const Value t30103[] = {add(TX(1790), ({ const Value t30106 = ({ const Value t30104 = v_19058; ({ const Value t30105[] = {Value(function(w1938, "", 1, {}, 2))}; invoke(t30104, NM(16), SITE(19391), t30105, uint32_t(1)); }); }); ({ const Value t30107[] = {TX(2)}; invoke(t30106, NM(17), SITE(19392), t30107, uint32_t(1)); }); }))}; call(tint4_19051, undefined, t30103, uint32_t(1)); });
}
// lit8 72761
Value f1969(Value col2_19308, double a2_19309, Value css12_19284, double g_19279, Value mixc18_19285, Value L5_19286, double thin4_19291) { Globals& G = *now_; 
return ({ const Value t30818[] = {((g_19279 > 0.02) ? ({ const Value t30819[] = {({ const Value t30820 = L5_19286; ({ const Value t30821[] = {col2_19308}; invoke(t30820, NM(193), SITE(20129), t30821, uint32_t(1)); }); }), ({ const Value t30822[] = {col2_19308, G.LAMP2_2271, Value(0.35)}; call(mixc18_19285, undefined, t30822, uint32_t(3)); }), Value(Jmin(1.0, g_19279))}; call(mixc18_19285, undefined, t30819, uint32_t(3)); }) : ({ const Value t30823 = L5_19286; ({ const Value t30824[] = {col2_19308}; invoke(t30823, NM(193), SITE(20130), t30824, uint32_t(1)); }); })), Value((a2_19309 * thin4_19291))}; call(css12_19284, undefined, t30818, uint32_t(2)); });
}
// function 78731
Value w2057(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_20550 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t33079 = listOf(c[0]); Value a2_20551 = element(t33079, 0.0); Value b_20552 = element(t33079, 1.0); 
return listed({add(a2_20551, Value((std::cos((({ Value t33080 = n3_20550->v; (num(t33080) * num(G.TAU30_2491)); }) / 18.0)) * 0.205))), add(b_20552, Value((std::sin((({ Value t33081 = n3_20550->v; (num(t33081) * num(G.TAU30_2491)); }) / 18.0)) * 0.205)))});
}
// function 80329
Value w2192(const Call& c) { (void)c;   Box* l_21405 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21407 = c[0]; 
return Value(({ Value t34617 = get(q2_21407, NM(302), SITE(22296)); less(t34617, add(l_21405->v, Value(0.55)), 1); }));
}
// clouds2 82521
Value f2280(Value world_22160, Box* view10_22196, Box* c2_22158, Box* L5_22216, Value box11_22159, Box* right2_22193, Box* w_22163, Box* yh_22191, Box* f3_22179, Box* dz_22171, Box* s2_22181, Value st6_22161, Box* time_22173, Box* here__22214, Box* sky3_22197, Box* sunX_22200, Box* sunEl_22198, Box* carX_22189, Box* here3_22186, Box* k_22178, Box* PX_22194, Box* PY_22195, Box* H0_22188) { Globals& G = *now_; 
if (!truthy(get(get(world_22160, NM(104), SITE(23970)), NM(1074), SITE(23971)))) {
{
(void)f2001(made(SHAPE(456), {view10_22196->v, c2_22158->v, G.css2_2576, G.mixc3_2577, L5_22216->v, box11_22159, right2_22193->v, w_22163->v, yh_22191->v, f3_22179->v, dz_22171->v, s2_22181->v, st6_22161, time_22173->v, here__22214->v, world_22160, sky3_22197->v, sunX_22200->v, sunEl_22198->v, carX_22189->v}));
return undefined;
}
}
Value deg_22449 = Value(function(w2281, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0)}, 2)); Value tan_22450 = Value(function(w2282, "tan", 1, {box11_22159, Value(reinterpret_cast<uint64_t>(w_22163), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0)}, 2));
if (less(get(L5_22216->v, NM(227), SITE(23972)), Value(0.02), 1)) {
(void)f2286(deg_22449, tan_22450, time_22173, st6_22161, k_22178, dz_22171, f3_22179, s2_22181, carX_22189, box11_22159, right2_22193, world_22160, L5_22216, PX_22194, yh_22191, c2_22158, here3_22186);
}
if (less(get(here3_22186->v, NM(551), SITE(23973)), Value(0.004), 0)) {
return undefined;
}
double below5_22451 = (1.0 - num(({ const Value t37346[] = {sunEl_22198->v, Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t37346, uint32_t(3)); })));
for (Walk t37347(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t37347.next();) { const Value t37348 = listOf(t37347.now()); Value z_22454 = element(t37348, 0.0); Value alt_22455 = element(t37348, 1.0); Value lay6_22456 = element(t37348, 2.0);
{
double gap3_22457 = (truthy(lay6_22456) ? 5200.0 : 3100.0); double drift2_22458 = ({ double t37349 = (num(time_22173->v) * 6.0); (t37349 + (num(get(st6_22161, NM(174), SITE(23974))) * 9000.0)); }); double more8_22459 = (2.0 + std::ceil(((({ double t37350 = (((truthy(lay6_22456) ? 105.0 : 180.0) * num(k_22178->v)) / 6.0); (t37350 * num(add(z_22454, dz_22171->v))); }) / num(f3_22179->v)) / gap3_22457))); double a2_22460 = (std::floor((({ Value t37352 = add(s2_22181->v, Value(drift2_22458)); (num(t37352) - (({ double t37351 = (num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(23975)))); (t37351 * num(add(z_22454, dz_22171->v))); }) / num(f3_22179->v))); }) / gap3_22457)) - more8_22459); double b_22461 = (std::ceil((num(({ Value t37354 = add(s2_22181->v, Value(drift2_22458)); add(t37354, Value((({ double t37353 = (num(right2_22193->v) - num(carX_22189->v)); (t37353 * num(add(z_22454, dz_22171->v))); }) / num(f3_22179->v)))); })) / gap3_22457)) + more8_22459);
{ Box* i_22462 = box(Value(a2_22460));
for (bool t37355 = false;; t37355 = true) { if (t37355) { i_22462 = box(i_22462->v); (i_22462->v = Value((num(i_22462->v) + 1.0)));
 } if (!less(i_22462->v, Value(b_22461), 2)) break;
{
Value r4_22463 = ({ const Value t37356[] = {get(world_22160, NM(516), SITE(23976)), add(Value(900.0), lay6_22456), i_22462->v}; call(G.hash_268, undefined, t37356, uint32_t(3)); }); Value come_22464 = ({ const Value t37357[] = {Value(((((num(get(here3_22186->v, NM(551), SITE(23977))) * 1.05) + 0.045) - num(r4_22463)) / 0.09))}; call(G.clamp4_264, undefined, t37357, uint32_t(1)); });
if (less(come_22464, Value(0.0), 2)) {
continue;
}
Value X_22465 = f2590(Value((({ double t37359 = (num(i_22462->v) * gap3_22457); (t37359 + ((num(({ const Value t37358[] = {get(world_22160, NM(516), SITE(23978)), add(Value(902.0), lay6_22456), i_22462->v}; call(G.hash_268, undefined, t37358, uint32_t(3)); })) * gap3_22457) * 0.8)); }) - drift2_22458)), z_22454, carX_22189, s2_22181, f3_22179, dz_22171); double Y2_22466 = f2591(add(H0_22188->v, Value((num(alt_22455) * (0.75 + (0.8 * num(({ const Value t37360[] = {get(world_22160, NM(516), SITE(23979)), add(Value(904.0), lay6_22456), i_22462->v}; call(G.hash_268, undefined, t37360, uint32_t(3)); }))))))), z_22454, yh_22191, H0_22188, f3_22179, dz_22171); double W9_22467 = ((({ double t37362 = (truthy(lay6_22456) ? 70.0 : 120.0); (t37362 * num(add(Value(0.5), ({ const Value t37361[] = {get(world_22160, NM(516), SITE(23980)), Value(906.0), i_22462->v}; call(G.hash_268, undefined, t37361, uint32_t(3)); })))); }) * num(k_22178->v)) / 6.0); double q2_22468 = ({ double t37365 = ((({ double t37364 = (truthy(lay6_22456) ? 2.2 : 6.0); (t37364 * num(add(Value(0.5), ({ const Value t37363[] = {get(world_22160, NM(516), SITE(23981)), Value(908.0), i_22462->v}; call(G.hash_268, undefined, t37363, uint32_t(3)); })))); }) * num(k_22178->v)) / 6.0); Jmax(t37365, (truthy(lay6_22456) ? (0.036 * W9_22467) : 0.0)); });
if ((({ Value t37366 = add(X_22465, Value(W9_22467)); less(t37366, Value((num(get(box11_22159, NM(7), SITE(23982))) - 5.0)), 0); }) || ({ double t37367 = (num(X_22465) - W9_22467); less(Value(t37367), add(right2_22193->v, Value(5.0)), 1); }))) {
continue;
}
double nn_22470 = ({ double t37370 = (truthy(lay6_22456) ? 4.0 : (6.0 + double(i32((num(f2283(1.0, world_22160, i_22462)) * 4.0)) | i32(0.0)))); (t37370 + Jround(({ double t37369 = (truthy(lay6_22456) ? 6.0 : 4.0); (t37369 * num(({ const Value t37368[] = {Value(((2.0 * W9_22467) / num(w_22163->v))), Value(0.5), Value(2.0)}; call(G.ease_267, undefined, t37368, uint32_t(3)); }))); }))); }); Value P16_22471 = Value(array()); Value edge__22472 = listed({Value(0.0)});
Value sum5_22473 = Value(0.0);
{ double j_22485 = 0.0;
for (; (j_22485 < nn_22470); (j_22485 = (j_22485 + 1.0))) {
{
(void)(sum5_22473 = ({ Value t37372 = sum5_22473; add(t37372, add(Value(0.35), f2283((10.0 + j_22485), world_22160, i_22462))); }));
(void)({ const Value t37373 = edge__22472; ({ const Value t37374[] = {sum5_22473}; invoke(t37373, NM(2), SITE(23983), t37374, uint32_t(1)); }); });
}
} }
{ double j_22486 = 0.0;
for (; (j_22486 <= nn_22470); (j_22486 = (j_22486 + 1.0))) {
(void)({ const Value t37376 = P16_22471; ({ const Value t37377[] = {Value(({ double t37379 = (num(X_22465) - W9_22467); (t37379 + ({ double t37378 = ((2.0 * W9_22467) * num(element(edge__22472, j_22486))); (t37378 / num(sum5_22473)); })); }))}; invoke(t37376, NM(2), SITE(23984), t37377, uint32_t(1)); }); });
} }

const Value t37383 = listOf(({ const Value t37380 = L5_22216->v; ({ const Value t37381[] = {Value(f2282(({ const Value t37382[] = {X_22465, get(box11_22159, NM(7), SITE(23985)), right2_22193->v}; call(G.clamp4_264, undefined, t37382, uint32_t(3)); }), box11_22159, w_22163, f3_22179)), Value(f2281(Value(Y2_22466), yh_22191, f3_22179)), lay6_22456}; invoke(t37380, NM(551), SITE(23986), t37381, uint32_t(3)); }); })); Value body3_22475 = element(t37383, 0.0); Value rim4_22476 = element(t37383, 1.0); Value sky4_22477 = ({ const Value t37384 = L5_22216->v; ({ const Value t37385[] = {Value(f2282(({ const Value t37386[] = {X_22465, get(box11_22159, NM(7), SITE(23987)), right2_22193->v}; call(G.clamp4_264, undefined, t37386, uint32_t(3)); }), box11_22159, w_22163, f3_22179)), Value(f2281(Value(Y2_22466), yh_22191, f3_22179))}; invoke(t37384, NM(544), SITE(23988), t37385, uint32_t(2)); }); }); double full_22478 = ({ double t37393 = ({ double t37391 = ({ double t37388 = (({ double t37387 = (truthy(lay6_22456) ? 0.34 : 0.62); (t37387 * (0.5 + (0.5 * num(get(here3_22186->v, NM(551), SITE(23989)))))); }) * num(come_22464)); (t37388 * (1.0 - num(get(L5_22216->v, NM(1255), SITE(23990))))); }); (t37391 * (1.0 - num(({ const Value t37389[] = {({ const Value t37390 = get(here3_22186->v, NM(564), SITE(23991)); truthy(t37390) ? t37390 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37389, uint32_t(3)); })))); }); (t37393 * num(({ const Value t37392[] = {get(here3_22186->v, NM(551), SITE(23992)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37392, uint32_t(3)); }))); });
(void)({ const Value t37394 = c2_22158->v; invoke(t37394, NM(119), SITE(23993), nullptr, uint32_t(0)); });
(void)f2284(1.0, 0.0, c2_22158, P16_22471, Y2_22466, nn_22470, q2_22468, world_22160, i_22462);
(void)({ const Value t37395 = c2_22158->v; ({ const Value t37396[] = {add(X_22465, Value((W9_22467 * 0.72))), Value((Y2_22466 + ((q2_22468 * 0.42) * num(f2283(5.0, world_22160, i_22462))))), add(X_22465, Value((W9_22467 * 0.3))), Value((Y2_22466 + (q2_22468 * ((0.62 * num(f2283(6.0, world_22160, i_22462))) - 0.12)))), add(X_22465, Value((W9_22467 * ((0.2 * num(f2283(7.0, world_22160, i_22462))) - 0.1)))), Value((Y2_22466 + ({ double t37397 = (q2_22468 * (truthy(lay6_22456) ? 0.9 : 0.34)); (t37397 * num(f2283(8.0, world_22160, i_22462))); })))}; invoke(t37395, NM(338), SITE(23994), t37396, uint32_t(6)); }); });
(void)({ const Value t37398 = c2_22158->v; ({ const Value t37399[] = {Value((num(X_22465) - (W9_22467 * 0.3))), Value((Y2_22466 + (q2_22468 * ((0.5 * num(f2283(9.0, world_22160, i_22462))) - 0.14)))), Value((num(X_22465) - (W9_22467 * 0.68))), Value((Y2_22466 + ((q2_22468 * 0.44) * num(f2283(70.0, world_22160, i_22462))))), element(P16_22471, 0.0), Value(Y2_22466)}; invoke(t37398, NM(338), SITE(23995), t37399, uint32_t(6)); }); });
double melt_22479 = ({ Value t37402 = ({ const Value t37400[] = {get(here3_22186->v, NM(551), SITE(23996)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t37400, uint32_t(3)); }); Jmax(num(t37402), num(({ const Value t37401[] = {Value(((2.0 * W9_22467) / num(w_22163->v))), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t37401, uint32_t(3)); }))); });
if (truthy(lay6_22456)) {
{
Value col_22498 = ({ const Value t37403[] = {body3_22475, rim4_22476, ({ const Value t37404[] = {Value(0.5), Value(0.85), Value(below5_22451)}; call(G.mix3_265, undefined, t37404, uint32_t(3)); })}; call(G.mixc3_2577, undefined, t37403, uint32_t(3)); }); double A4_22499 = Jmin(0.9, (full_22478 * num(({ const Value t37405[] = {Value(1.0), Value(1.5), get(L5_22216->v, NM(874), SITE(23997))}; call(G.mix3_265, undefined, t37405, uint32_t(3)); }))));
if ((melt_22479 > 0.02)) {
{
Value g2_22500 = ({ const Value t37406 = c2_22158->v; ({ const Value t37407[] = {Value(0.0), Value((Y2_22466 - (q2_22468 * 1.1))), Value(0.0), Value((Y2_22466 + (q2_22468 * 0.1)))}; invoke(t37406, NM(301), SITE(23998), t37407, uint32_t(4)); }); });
(void)({ const Value t37408 = g2_22500; ({ const Value t37409[] = {Value(0.0), ({ const Value t37410[] = {col_22498, Value(A4_22499)}; call(G.css2_2576, undefined, t37410, uint32_t(2)); })}; invoke(t37408, NM(45), SITE(23999), t37409, uint32_t(2)); }); });
(void)({ const Value t37411 = g2_22500; ({ const Value t37412[] = {Value(0.35), ({ const Value t37413[] = {col_22498, Value(A4_22499)}; call(G.css2_2576, undefined, t37413, uint32_t(2)); })}; invoke(t37411, NM(45), SITE(24000), t37412, uint32_t(2)); }); });
(void)({ const Value t37414 = g2_22500; ({ const Value t37415[] = {Value(1.0), ({ const Value t37416[] = {col_22498, Value((A4_22499 * (1.0 - melt_22479)))}; call(G.css2_2576, undefined, t37416, uint32_t(2)); })}; invoke(t37414, NM(45), SITE(24001), t37415, uint32_t(2)); }); });
(void)({ const Value t37417 = g2_22500; set(c2_22158->v, NM(27), t37417, SITE(24002)); t37417; });
}
} else {
(void)({ Value t37420 = c2_22158->v; ({ const Value t37419 = ({ const Value t37418[] = {col_22498, Value(A4_22499)}; call(G.css2_2576, undefined, t37418, uint32_t(2)); }); set(t37420, NM(27), t37419, SITE(24003)); t37419; }); });
}
(void)({ const Value t37421 = c2_22158->v; invoke(t37421, NM(204), SITE(24004), nullptr, uint32_t(0)); });
continue;
}
}
double hide_22480 = (num(come_22464) * num(({ const Value t37422[] = {get(here3_22186->v, NM(551), SITE(24005)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37422, uint32_t(3)); }))); Value g_22481 = ({ const Value t37423 = c2_22158->v; ({ const Value t37424[] = {Value(0.0), Value((Y2_22466 - (q2_22468 * 1.25))), Value(0.0), Value((Y2_22466 + (q2_22468 * 0.3)))}; invoke(t37423, NM(301), SITE(24006), t37424, uint32_t(4)); }); });
Value w1_22483 = ({ const Value t37425[] = {Value(1.0), Value(1.35), get(L5_22216->v, NM(874), SITE(24007))}; call(G.mix3_265, undefined, t37425, uint32_t(3)); });
(void)f2285(0.0, ({ const Value t37426[] = {Value(0.9), Value(0.22), Value(below5_22451)}; call(G.mix3_265, undefined, t37426, uint32_t(3)); }), w1_22483, 0.96, g_22481, sky4_22477, body3_22475, rim4_22476, full_22478, hide_22480);
(void)({ Value t37428 = ({ const Value t37427[] = {Value(0.5), Value(0.08), Value(below5_22451)}; call(G.mix3_265, undefined, t37427, uint32_t(3)); }); f2285(0.5, t37428, Value((0.9 * num(w1_22483))), 0.95, g_22481, sky4_22477, body3_22475, rim4_22476, full_22478, hide_22480); });
(void)({ Value t37433 = ({ const Value t37429[] = {Value(0.3), Value(0.8), Value(below5_22451)}; call(G.mix3_265, undefined, t37429, uint32_t(3)); }); double t37434 = (0.8 * num(w1_22483)); f2285(0.82, t37433, Value(t37434), ({ Value t37432 = ({ const Value t37430[] = {Value(0.8), Value(0.95), Value(below5_22451)}; call(G.mix3_265, undefined, t37430, uint32_t(3)); }); (num(t37432) * num(({ const Value t37431[] = {Value(1.0), Value(0.45), Value(melt_22479)}; call(G.mix3_265, undefined, t37431, uint32_t(3)); }))); }), g_22481, sky4_22477, body3_22475, rim4_22476, full_22478, hide_22480); });
(void)({ Value t37437 = ({ const Value t37435[] = {Value(0.05), Value(1.0), Value(below5_22451)}; call(G.mix3_265, undefined, t37435, uint32_t(3)); }); double t37438 = (0.62 * num(w1_22483)); f2285(1.0, t37437, Value(t37438), (num(({ const Value t37436[] = {Value(0.6), Value(0.12), Value(below5_22451)}; call(G.mix3_265, undefined, t37436, uint32_t(3)); })) * (1.0 - melt_22479)), g_22481, sky4_22477, body3_22475, rim4_22476, full_22478, hide_22480); });
(void)({ const Value t37439 = g_22481; set(c2_22158->v, NM(27), t37439, SITE(24008)); t37439; });
(void)({ const Value t37440 = c2_22158->v; invoke(t37440, NM(204), SITE(24009), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// at19 83246
Value f2311(Value S44_22713, Value T7_22714, Value v2_22715) { Globals& G = *now_; 
return listed({({ const Value t37942[] = {element(S44_22713, 0.0), element(T7_22714, 0.0), v2_22715}; call(G.mix3_265, undefined, t37942, uint32_t(3)); }), ({ const Value t37943[] = {element(S44_22713, 1.0), element(T7_22714, 1.0), v2_22715}; call(G.mix3_265, undefined, t37943, uint32_t(3)); })});
}
// function 83264
Value w2313(const Call& c) { (void)c;   const double lit8_22665 = num(c.fn->held_()[0]);  Value v2_22725 = c[0]; 
return Value(((num(v2_22725) * lit8_22665) * 0.72));
}
// puff3 86446
Value f2564(Value x_24556, Value y_24557, Value r4_24558, Value col_24559, Value a2_24560, Box* c2_22158) { Globals& G = *now_; 
Value g_24561 = ({ const Value t42728 = c2_22158->v; ({ const Value t42729[] = {x_24556, y_24557, Value(0.0), x_24556, y_24557, r4_24558}; invoke(t42728, NM(44), SITE(27053), t42729, uint32_t(6)); }); });
(void)({ const Value t42730 = g_24561; ({ const Value t42731[] = {Value(0.0), ({ const Value t42732[] = {col_24559, a2_24560}; call(G.css2_2576, undefined, t42732, uint32_t(2)); })}; invoke(t42730, NM(45), SITE(27054), t42731, uint32_t(2)); }); });
(void)({ const Value t42733 = g_24561; ({ const Value t42734[] = {Value(0.5), ({ const Value t42735[] = {col_24559, Value((num(a2_24560) * 0.55))}; call(G.css2_2576, undefined, t42735, uint32_t(2)); })}; invoke(t42733, NM(45), SITE(27055), t42734, uint32_t(2)); }); });
(void)({ const Value t42736 = g_24561; ({ const Value t42737[] = {Value(1.0), ({ const Value t42738[] = {col_24559, Value(0.0)}; call(G.css2_2576, undefined, t42738, uint32_t(2)); })}; invoke(t42736, NM(45), SITE(27056), t42737, uint32_t(2)); }); });
(void)({ const Value t42739 = g_24561; set(c2_22158->v, NM(27), t42739, SITE(27057)); t42739; });
(void)({ const Value t42740 = c2_22158->v; ({ const Value t42741[] = {Value((num(x_24556) - num(r4_24558))), Value((num(y_24557) - num(r4_24558))), Value((num(r4_24558) * 2.0)), Value((num(r4_24558) * 2.0))}; invoke(t42740, NM(46), SITE(27058), t42741, uint32_t(4)); }); });
return undefined;
}
// verge5 86546
Value f2569(Value R03_24585, Value world_22160, Value V5_22298, Box* X0_22294, double dX_22293, double M7_22296, Value bridges_22311, Box* tunnels_22312, Box* near14_22310, Box* smear_22260, Box* RG_22172, Box* stop2_22314, Box* f3_22179, Box* bot_22192, Box* yh_22191, Box* dz_22171, Box* bare6_22207, Box* white2_22210, Value rested_22377, Value N__22300, Value P15_22297, Box* X1_22295, Box* s2_22181, Value off3_22169, Box* frost_22249, Box* L5_22216, Box* dry6_22250, Box* now4_22241, Box* ground8_22252, Box* carX_22189, Value box11_22159, Box* right2_22193, Box* eye5_22187, Box* c2_22158, Box* PX_22194, Box* PY_22195, Box* WX_22217, Box* pale2_22254, Box* autumn2_22206, Box* rock3_22253, Box* line10_22255, Box* LEAFS2_22244, Box* stations_22313, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* land2_22176, Box* v_22168, Box* vel_22167, Box* k_22178, Box* H0_22188, Box* here3_22186, Box* here__22214, Box* time_22173, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* clearOf_22317, Box* kit__22266, Box* snowy7_22248, Box* LIT6_22301, Box* rests_22162, Box* SOFT11_22219, Box* note2_22264, Box* gone__22174, Box* mo_22165, Box* need3_22224, Box* facing_22203, Box* w_22163) { Globals& G = *now_; 
Value q2_24587 = ({ const Value t42811[] = {Value(((num(smear_22260->v) - 0.35) / 1.1))}; call(G.clamp4_264, undefined, t42811, uint32_t(1)); }); Value RR_24588 = element(RG_22172->v, R03_24585); bool town2_24589 = (!!truthy(get(RR_24588, NM(462), SITE(27097))) && !truthy(get(RR_24588, NM(142), SITE(27098)))); Value open__24590 = (truthy(({ const bool t42812 = town2_24589; !t42812 ? Value(t42812) : stop2_22314->v; })) ? add(get(G.STOP_1423, NM(123), SITE(27099)), Value(40.0)) : Value(0.0)); double zb__24591 = (Jmax(3.0, ({ double t42813 = (3.9 * num(f3_22179->v)); (t42813 / Jmax(1.0, (num(bot_22192->v) - num(yh_22191->v)))); })) - num(dz_22171->v)); Value side__24592 = (town2_24589 ? ({ const Value t42814[] = {({ Obj* t42815 = object(4); copyInto(t42815, f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)); t42815->put(NM(450), near14_22310->v); t42815->put(NM(1414), Value(({ Value t42817 = ({ const Value t42816[] = {Value((1.4 - (num(bare6_22207->v) * 2.0)))}; call(G.clamp4_264, undefined, t42816, uint32_t(1)); }); (num(t42817) * (1.0 - num(white2_22210->v))); }))); t42815->put(NM(1594), Value(function(w2571, "parked", 2, {rested_22377, world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0)}, 2))); Value{t42815}; }), made(SHAPE(490), {N__22300, P15_22297, X0_22294->v, Value(dX_22293), Value(M7_22296)}), (truthy(open__24590) ? listed({listed({Value((num(get(stop2_22314->v, NM(103), SITE(27100))) - num(open__24590))), add(get(stop2_22314->v, NM(103), SITE(27101)), open__24590)})}) : Value(array()))}; construct(G.Townside_1575, t42814, uint32_t(3)); }) : null); Value some__24594 = ({ const Value t42822 = ({ const Value t42821 = ({ const Value t42820 = ({ const Value t42819 = ({ const bool t42818 = !town2_24589; t42818 ? Value(t42818) : open__24590; }); truthy(t42819) ? t42819 : get(side__24592, NM(211), SITE(27102)); }); truthy(t42820) ? t42820 : Value(!equal(lengthOf(get(side__24592, NM(329), SITE(27103)), SITE(27104)), Value(1.0))); }); truthy(t42821) ? t42821 : Value(less(element(element(get(side__24592, NM(329), SITE(27105)), 0.0), 0.0), X0_22294->v, 1)); }); truthy(t42822) ? t42822 : Value(less(element(element(get(side__24592, NM(329), SITE(27106)), 0.0), 1.0), X1_22295->v, 0)); }); bool dryland_24595 = !!truthy(get(RR_24588, NM(719), SITE(27107))); bool stony_24596 = ((!!truthy(get(RR_24588, NM(1555), SITE(27108))) || dryland_24595) || !!truthy(get(RR_24588, NM(1395), SITE(27109)))); double zA_24597 = ((num(f2635(s2_22181->v, world_22160)) - 0.9) - num(off3_22169)); double summer3_24598 = (1.0 - num(bare6_22207->v)); bool mow_24599 = ((equal(get(get(world_22160, NM(104), SITE(27110)), NM(80), SITE(27111)), TX(56)) || equal(get(get(world_22160, NM(104), SITE(27112)), NM(80), SITE(27113)), TX(49))) && !stony_24596);
Value leaf4_24600 = f2607(f2602(({ const Value t42823 = L5_22216->v; ({ const Value t42824[] = {f2608(({ const Value t42825 = f2603(get(RR_24588, NM(1537), SITE(27114)), doy_22205); truthy(t42825) ? t42825 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22160, bare6_22207, doy_22205, here3_22186)}; invoke(t42823, NM(193), SITE(27115), t42824, uint32_t(1)); }); }), L5_22216), undefined, snowy7_22248, white2_22210); Value lo_24601 = ({ const Value t42826[] = {leaf4_24600, ground8_22252->v, Value(0.35)}; call(G.mixc3_2577, undefined, t42826, uint32_t(3)); }); Value blade_24602 = Value(array());
if (truthy(({ const bool t42827 = town2_24589; !t42827 ? Value(t42827) : lengthOf(get(side__24592, NM(329), SITE(27116)), SITE(27117)); }))) {
{
Value own__24623 = f2603(({ const Value t42828 = get(RR_24588, NM(1533), SITE(27118)); !t42828.none() ? t42828 : get(get(world_22160, NM(104), SITE(27119)), NM(1533), SITE(27120)); }), doy_22205); Value floor__24624 = (truthy(({ const Value t42829 = global(NM(122), SITE(27121)); ({ const Value t42830[] = {own__24623}; invoke(t42829, NM(773), SITE(27122), t42830, uint32_t(1)); }); })) ? own__24623 : listed({Value(138.0), Value(134.0), Value(126.0)}));
(void)({ const Value t42831 = side__24592; ({ const Value t42832[] = {made(SHAPE(491), {Value(zb__24591), floor__24624, f2336(frost_22249, L5_22216, snowy7_22248, white2_22210), ground8_22252->v, Value((({ Value t42837 = ({ const Value t42833 = global(NM(14), SITE(27123)); ({ Arr* t42834 = array(1); spread(t42834, floor__24624); const Value t42834r = invoke(t42833, NM(130), SITE(27124), t42834->a, uint32_t(t42834->n)); keep(t42834); t42834r; }); }); (num(t42837) - num(({ const Value t42835 = global(NM(14), SITE(27125)); ({ Arr* t42836 = array(1); spread(t42836, floor__24624); const Value t42836r = invoke(t42835, NM(134), SITE(27126), t42836->a, uint32_t(t42836->n)); keep(t42836); t42836r; }); }))); }) < 34.0)), Value((1.0 - num(({ const Value t42838[] = {Value(((num(smear_22260->v) - 0.3) / 0.3))}; call(G.clamp4_264, undefined, t42838, uint32_t(1)); }))))})}; invoke(t42831, NM(175), SITE(27127), t42832, uint32_t(1)); }); });
}
}
if (town2_24589) {
(void)({ double t42841 = (num(f2635(s2_22181->v, world_22160)) - 0.1); double t42842 = ({ double t42840 = (7.0 - num(dz_22171->v)); Jmax(t42840, (({ double t42839 = (4.6 * num(f3_22179->v)); (t42839 / Jmax(1.0, (num(bot_22192->v) - num(yh_22191->v)))); }) - num(dz_22171->v))); }); Value t42843 = get(world_22160, NM(42), SITE(27128)); f2339(Value(t42841), Value(t42842), t42843, get(world_22160, NM(42), SITE(27129)), near14_22310, box11_22159, right2_22193, c2_22158, tone3_22259, line10_22255, L5_22216, airy2_22257, PX_22194, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188, frost_22249, snowy7_22248, white2_22210, ground8_22252, st6_22161, here3_22186); });
}
if (town2_24589) {
{
for (Walk t42844(near14_22310->v); t42844.next();) { Value i_24625 = t42844.now();
if ((equal(get(i_24625, NM(83), SITE(27130)), TX(486)) && !truthy(get(i_24625, NM(459), SITE(27131))))) {
(void)f2300(i_24625, true, LIT6_22301, c2_22158, dz_22171, f3_22179, PX_22194, PY_22195, yh_22191, carX_22189, near14_22310, X0_22294, X1_22295, L5_22216, s2_22181, H0_22188, doy_22205, world_22160, now4_22241, RG_22172);
}
}
(void)f2567(rested_22377, X0_22294, X1_22295, near14_22310, f3_22179, dz_22171, smear_22260, PX_22194, PY_22195, world_22160, L5_22216, line10_22255, c2_22158, box11_22159, glare2_22233, land2_22176, white2_22210, here3_22186, bare6_22207, autumn2_22206, sunEl_22198, doy_22205, rests_22162, airy2_22257, tone3_22259, SOFT11_22219, herd_22387, time_22173, dust2_22388, veh_22431, turn8_22175, blinkOn_22389, folk4_22383, looks_22382, RG_22172, v_22168, s2_22181, frost_22249, LEAFS2_22244, stroll2_22384, carX_22189, yh_22191, H0_22188, st6_22161, keep4_22270, big4_22263, sunX_22200, view10_22196, along4_22390, inTunnel_22276, right2_22193, vel_22167, k_22178, bot_22192, pale2_22254, here__22214, sky3_22197, lamps4_22229, lampK_22226, thick_22235, win3_22238, hour_22234, dew_22262, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, dry6_22250, ground8_22252, rock3_22253, ride6_22429, lives_22379, animal_22385, headlamp_22433, clearOf_22317, kit__22266, WX_22217, note2_22264, gone__22174, snowy7_22248, mo_22165, need3_22224, LIT6_22301, facing_22203, w_22163);
}
}
double z0_24604 = zA_24597; double zMin_24605 = Jmax(8.5, (({ double t42845 = (num(eye5_22187->v) * num(f3_22179->v)); (t42845 / Jmax(1.0, (num(bot_22192->v) - num(yh_22191->v)))); }) - 1.0));
if (truthy(some__24594)) {
{ double e_24627 = 0.0;
for (; (e_24627 < 12.0); (e_24627 = (e_24627 + 1.0))) {
{
double z2_24628 = f2575(e_24627, z0_24604); double m4_24629 = (num(f3_22179->v) / num(add(Value(z2_24628), dz_22171->v))); const Value t42847 = listOf(f2574(z2_24628, s2_22181, carX_22189, box11_22159, dz_22171, f3_22179, right2_22193)); Value a3_24630 = element(t42847, 0.0); Value b2_24631 = element(t42847, 1.0);
if ((less(add(Value(z2_24628), dz_22171->v), Value(zMin_24605), 0) || (less(add(Value(z2_24628), dz_22171->v), Value(19.0), 0) && less(dz_22171->v, Value(0.0), 1)))) {
continue;
}
double gap3_24632 = ((dryland_24595 ? 2.2 : (stony_24596 ? 1.0 : 0.62)) * ((e_24627 > 4.0) ? 0.82 : 1.0)); double i0_24633 = std::floor((num(a3_24630) / gap3_24632)); double i1_24634 = std::ceil((num(b2_24631) / gap3_24632));
if ((less(q2_24587, Value(0.97), 0) && !truthy(get(RR_24588, NM(1395), SITE(27132))))) {
{
for (Walk t42848(listed({Value(0.0), Value(1.0)})); t42848.next();) { Value two11_24635 = t42848.now();
{
(void)({ const Value t42849 = c2_22158->v; invoke(t42849, NM(119), SITE(27133), nullptr, uint32_t(0)); });
{ double i_24636 = i0_24633;
for (; (i_24636 <= i1_24634); (i_24636 = (i_24636 + 1.0))) {
{
Value r4_24637 = ({ const Value t42851[] = {get(world_22160, NM(516), SITE(27134)), Value((700.0 + e_24627)), Value(i_24636)}; call(G.hash_268, undefined, t42851, uint32_t(3)); }); double some2_24638 = (dryland_24595 ? 0.5 : (stony_24596 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t42852[] = {get(world_22160, NM(516), SITE(27135)), Value((704.0 + e_24627)), Value(i_24636)}; call(G.hash_268, undefined, t42852, uint32_t(3)); }), Value(0.5), 0))), two11_24635) || less(r4_24637, Value(some2_24638), 1)) || ((mow_24599 && (e_24627 > 2.0)) && less(({ const Value t42853[] = {get(world_22160, NM(516), SITE(27136)), Value((708.0 + e_24627)), Value(i_24636)}; call(G.hash_268, undefined, t42853, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_24639 = (({ double t42854 = i_24636; (t42854 + (num(r4_24637) / some2_24638)); }) * gap3_24632);
if (f2570(X_24639, z2_24628, world_22160, V5_22298, X0_22294, dX_22293, M7_22296, bridges_22311, tunnels_22312, town2_24589, near14_22310, side__24592, stop2_22314)) {
continue;
}
double zi_24640 = ((e_24627 > 2.0) ? (z2_24628 * (1.0 - (0.11 * num(({ const Value t42855[] = {get(world_22160, NM(516), SITE(27137)), Value(703.0), Value(i_24636)}; call(G.hash_268, undefined, t42855, uint32_t(3)); }))))) : z2_24628); Value x_24641 = f2590(Value(X_24639), Value(zi_24640), carX_22189, s2_22181, f3_22179, dz_22171); double y_24642 = (f2591(({ const Value t42856 = world_22160; ({ const Value t42857[] = {Value(X_24639)}; invoke(t42856, NM(42), SITE(27138), t42857, uint32_t(1)); }); }), Value(zi_24640), yh_22191, H0_22188, f3_22179, dz_22171) + 1.5); double t_24643 = (((0.12 + (0.34 * Jpow(num(({ const Value t42858[] = {get(world_22160, NM(516), SITE(27139)), Value((706.0 + e_24627)), Value(i_24636)}; call(G.hash_268, undefined, t42858, uint32_t(3)); })), 1.6))) * m4_24629) * (dryland_24595 ? 1.2 : 1.0)); double sway2_24644 = ({ double t42861 = (truthy(WX_22217->v) ? (num(({ const Value t42859 = WX_22217->v; ({ const Value t42860[] = {Value(X_24639), Value(i_24636)}; invoke(t42859, NM(1537), SITE(27140), t42860, uint32_t(2)); }); })) * t_24643) : 0.0); (t42861 - (num(q2_24587) * 10.0)); }); double nb_24645 = (3.0 + double(i32((i_24636 * 7.0)) & i32(3.0)));
{ double j_24646 = 0.0;
for (; (j_24646 < nb_24645); (j_24646 = (j_24646 + 1.0))) {
{
Value u_24647 = ({ const Value t42863[] = {Value(i_24636), Value(j_24646), Value(e_24627)}; call(G.hash_268, undefined, t42863, uint32_t(3)); }); Value X12_24648 = add(x_24641, Value(((((num(u_24647) - 0.5) * gap3_24632) * m4_24629) * 0.7))); double T7_24649 = (t_24643 * (0.55 + (0.6 * num(({ const Value t42864[] = {Value(i_24636), Value(j_24646), Value(9.0)}; call(G.hash_268, undefined, t42864, uint32_t(3)); })))));
(void)({ const Value t42865 = c2_22158->v; ({ const Value t42866[] = {X12_24648, Value(y_24642)}; invoke(t42865, NM(326), SITE(27141), t42866, uint32_t(2)); }); });
(void)({ const Value t42867 = c2_22158->v; ({ const Value t42868[] = {X12_24648, Value((y_24642 - (T7_24649 * 0.7))), ({ Value t42869 = add(X12_24648, Value(sway2_24644)); add(t42869, Value(((num(u_24647) - 0.5) * 5.0))); }), Value((y_24642 - T7_24649))}; invoke(t42867, NM(327), SITE(27142), t42868, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t42874 = c2_22158->v; ({ const Value t42873 = ({ const Value t42870[] = {(truthy(two11_24635) ? leaf4_24600 : ({ const Value t42871[] = {leaf4_24600, (truthy(double(i32(e_24627) & i32(1.0))) ? G.BLACK8_2656 : pale2_22254->v), Value((truthy(double(i32(e_24627) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc3_2577, undefined, t42871, uint32_t(3)); })), Value(({ double t42872 = (0.6 + (0.3 * num(get(L5_22216->v, NM(502), SITE(27143))))); (t42872 * (1.0 - num(q2_24587))); }))}; call(G.css2_2576, undefined, t42870, uint32_t(2)); }); set(t42874, NM(289), t42873, SITE(27144)); t42873; }); });
(void)({ const double t42875 = 1.0; set(c2_22158->v, NM(290), Value(t42875), SITE(27145)); t42875; });
(void)({ const Value t42876 = c2_22158->v; invoke(t42876, NM(291), SITE(27146), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_24587, Value(0.03), 1)) {
{
(void)({ const Value t42877 = c2_22158->v; invoke(t42877, NM(119), SITE(27147), nullptr, uint32_t(0)); });
double g2_24650 = (gap3_24632 * 2.2);
{ double i_24651 = std::floor(((num(a3_24630) - num(smear_22260->v)) / g2_24650));
for (; ({ double t42879 = i_24651; (t42879 <= ((num(b2_24631) / g2_24650) + 1.0)); }); (i_24651 = (i_24651 + 1.0))) {
{
Value r4_24652 = ({ const Value t42880[] = {get(world_22160, NM(516), SITE(27148)), Value((712.0 + e_24627)), Value(i_24651)}; call(G.hash_268, undefined, t42880, uint32_t(3)); });
if (less(r4_24652, Value(0.8), 1)) {
continue;
}
double X_24653 = (({ double t42881 = i_24651; (t42881 + (num(r4_24652) / 0.8)); }) * g2_24650);
if (f2570(X_24653, z2_24628, world_22160, V5_22298, X0_22294, dX_22293, M7_22296, bridges_22311, tunnels_22312, town2_24589, near14_22310, side__24592, stop2_22314)) {
continue;
}
double y_24654 = ({ double t42885 = f2591(({ const Value t42882 = world_22160; ({ const Value t42883[] = {Value(X_24653)}; invoke(t42882, NM(42), SITE(27149), t42883, uint32_t(1)); }); }), Value(z2_24628), yh_22191, H0_22188, f3_22179, dz_22171); (t42885 - ((0.08 + (0.3 * num(({ const Value t42884[] = {get(world_22160, NM(516), SITE(27150)), Value((718.0 + e_24627)), Value(i_24651)}; call(G.hash_268, undefined, t42884, uint32_t(3)); })))) * m4_24629)); }); double W9_24655 = (num(smear_22260->v) * (0.5 + (0.72 * num(({ const Value t42886[] = {get(world_22160, NM(516), SITE(27151)), Value((719.0 + e_24627)), Value(i_24651)}; call(G.hash_268, undefined, t42886, uint32_t(3)); })))));
(void)({ const Value t42887 = c2_22158->v; ({ const Value t42888[] = {f2590(Value((X_24653 - W9_24655)), Value(z2_24628), carX_22189, s2_22181, f3_22179, dz_22171), Value((y_24654 - (({ Value t42893 = ({ const Value t42889 = world_22160; ({ const Value t42890[] = {Value((X_24653 - W9_24655))}; invoke(t42889, NM(42), SITE(27152), t42890, uint32_t(1)); }); }); (num(t42893) - num(({ const Value t42891 = world_22160; ({ const Value t42892[] = {Value(X_24653)}; invoke(t42891, NM(42), SITE(27153), t42892, uint32_t(1)); }); }))); }) * m4_24629)))}; invoke(t42887, NM(326), SITE(27154), t42888, uint32_t(2)); }); });
(void)({ const Value t42894 = c2_22158->v; ({ const Value t42895[] = {f2590(Value((X_24653 + W9_24655)), Value(z2_24628), carX_22189, s2_22181, f3_22179, dz_22171), Value((y_24654 - (({ Value t42900 = ({ const Value t42896 = world_22160; ({ const Value t42897[] = {Value((X_24653 + W9_24655))}; invoke(t42896, NM(42), SITE(27155), t42897, uint32_t(1)); }); }); (num(t42900) - num(({ const Value t42898 = world_22160; ({ const Value t42899[] = {Value(X_24653)}; invoke(t42898, NM(42), SITE(27156), t42899, uint32_t(1)); }); }))); }) * m4_24629)))}; invoke(t42894, NM(276), SITE(27157), t42895, uint32_t(2)); }); });
}
} }
(void)({ Value t42904 = c2_22158->v; ({ const Value t42903 = ({ const Value t42901[] = {(truthy(double(i32(e_24627) & i32(1.0))) ? leaf4_24600 : lo_24601), Value(({ double t42902 = (0.62 * num(q2_24587)); (t42902 * (0.4 + (0.6 * Jmax(num(get(L5_22216->v, NM(502), SITE(27158))), 0.35)))); }))}; call(G.css2_2576, undefined, t42901, uint32_t(2)); }); set(t42904, NM(289), t42903, SITE(27159)); t42903; }); });
(void)({ const double t42905 = 1.5; set(c2_22158->v, NM(290), Value(t42905), SITE(27160)); t42905; });
(void)({ const Value t42906 = c2_22158->v; invoke(t42906, NM(291), SITE(27161), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t42913 = ({ const Value t42912 = ({ const Value t42911 = ({ const Value t42910 = ({ const Value t42909 = ({ const Value t42908 = ({ const Value t42907 = some__24594; !truthy(t42907) ? t42907 : Value(!dryland_24595); }); !truthy(t42908) ? t42908 : Value(!truthy(get(RR_24588, NM(1395), SITE(27162)))); }); !truthy(t42909) ? t42909 : Value(less(white2_22210->v, Value(0.15), 0)); }); !truthy(t42910) ? t42910 : Value((summer3_24598 > 0.3)); }); !truthy(t42911) ? t42911 : Value(less(autumn2_22206->v, Value(0.7), 0)); }); !truthy(t42912) ? t42912 : Value(less(q2_24587, Value(0.55), 0)); }); !truthy(t42913) ? t42913 : Value(less(get(L5_22216->v, NM(65), SITE(27163)), Value(0.99), 0)); }))) {
{
Value cols3_24656 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_24657 = 0.0;
for (; (e_24657 < 9.0); (e_24657 = (e_24657 + 1.0))) {
{
double z2_24658 = ((e_24657 < 3.0) ? ((zA_24597 - 1.0) - (e_24657 * 2.0)) : (f2575((e_24657 + 2.0), z0_24604) - 0.3));
if (less(add(Value(z2_24658), dz_22171->v), Value(zMin_24605), 0)) {
break;
}
double m4_24659 = (num(f3_22179->v) / num(add(Value(z2_24658), dz_22171->v))); const Value t42915 = listOf(f2574(z2_24658, s2_22181, carX_22189, box11_22159, dz_22171, f3_22179, right2_22193)); Value a3_24660 = element(t42915, 0.0); Value b2_24661 = element(t42915, 1.0);
{ double i_24662 = std::floor((num(a3_24660) / 1.3));
for (; ({ double t42917 = i_24662; (t42917 < (num(b2_24661) / 1.3)); }); (i_24662 = (i_24662 + 1.0))) {
{
Value r4_24663 = ({ const Value t42918[] = {get(world_22160, NM(516), SITE(27164)), Value((724.0 + e_24657)), Value(i_24662)}; call(G.hash_268, undefined, t42918, uint32_t(3)); }); double X_24664 = (num(add(Value(i_24662), r4_24663)) * 1.3);
if ((less(r4_24663, Value(({ double t42921 = (0.1 + (0.4 * num(({ const Value t42919[] = {get(world_22160, NM(516), SITE(27165)), Value(727.0), Value((X_24664 / 60.0))}; call(G.noise_269, undefined, t42919, uint32_t(3)); })))); (t42921 * num(({ const Value t42920 = get(RR_24588, NM(1414), SITE(27166)); !t42920.none() ? t42920 : Value(1.0); }))); })), 1) || f2570(X_24664, z2_24658, world_22160, V5_22298, X0_22294, dX_22293, M7_22296, bridges_22311, tunnels_22312, town2_24589, near14_22310, side__24592, stop2_22314))) {
continue;
}
(void)({ Value t42931 = c2_22158->v; ({ const Value t42930 = ({ const Value t42922[] = {({ const Value t42923 = L5_22216->v; ({ const Value t42924[] = {element(cols3_24656, double(i32(num(({ double t42927 = ((num(({ const Value t42925[] = {get(world_22160, NM(516), SITE(27167)), Value(728.0), Value((X_24664 / 90.0))}; call(G.noise_269, undefined, t42925, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t42927), ({ const Value t42926[] = {get(world_22160, NM(516), SITE(27168)), Value(729.0), Value(i_24662)}; call(G.hash_268, undefined, t42926, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t42923, NM(193), SITE(27169), t42924, uint32_t(1)); }); }), Value(({ double t42929 = (0.9 * (1.0 - (num(q2_24587) / 0.55))); (t42929 * (1.0 - num(({ const Value t42928[] = {get(L5_22216->v, NM(65), SITE(27170)), Value(0.4), Value(0.99)}; call(G.ease_267, undefined, t42928, uint32_t(3)); })))); }))}; call(G.css2_2576, undefined, t42922, uint32_t(2)); }); set(t42931, NM(27), t42930, SITE(27171)); t42930; }); });
Value x_24665 = f2590(Value(X_24664), Value(z2_24658), carX_22189, s2_22181, f3_22179, dz_22171); double y_24666 = f2591(({ const Value t42932 = world_22160; ({ const Value t42933[] = {Value(X_24664)}; invoke(t42932, NM(42), SITE(27172), t42933, uint32_t(1)); }); }), Value(z2_24658), yh_22191, H0_22188, f3_22179, dz_22171); double up6_24667 = ((0.22 + (((e_24657 < 3.0) ? 0.4 : 0.2) * num(r4_24663))) * m4_24659);
if (((m4_24659 > 16.0) && less(q2_24587, Value(0.3), 0))) {
{
(void)({ const Value t42934 = c2_22158->v; invoke(t42934, NM(119), SITE(27173), nullptr, uint32_t(0)); });
(void)({ const Value t42935 = c2_22158->v; ({ const Value t42936[] = {add(x_24665, Value(((num(r4_24663) - 0.3) * 5.0))), Value(y_24666)}; invoke(t42935, NM(326), SITE(27174), t42936, uint32_t(2)); }); });
(void)({ const Value t42937 = c2_22158->v; ({ const Value t42938[] = {x_24665, Value((y_24666 - (up6_24667 * 0.5))), x_24665, Value((y_24666 - up6_24667))}; invoke(t42937, NM(327), SITE(27175), t42938, uint32_t(4)); }); });
(void)({ Value t42941 = c2_22158->v; ({ const Value t42940 = ({ const Value t42939[] = {lo_24601, Value(0.8)}; call(G.css2_2576, undefined, t42939, uint32_t(2)); }); set(t42941, NM(289), t42940, SITE(27176)); t42940; }); });
(void)({ const double t42942 = 1.0; set(c2_22158->v, NM(290), Value(t42942), SITE(27177)); t42942; });
(void)({ const Value t42943 = c2_22158->v; invoke(t42943, NM(291), SITE(27178), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42944 = c2_22158->v; invoke(t42944, NM(119), SITE(27179), nullptr, uint32_t(0)); });
(void)({ const Value t42945 = c2_22158->v; ({ const Value t42946[] = {x_24665, Value((y_24666 - up6_24667)), Value(Jmax(1.3, (0.055 * m4_24659))), Value(0.0), Value(G.TAU35_2639)}; invoke(t42945, NM(275), SITE(27180), t42946, uint32_t(5)); }); });
(void)({ const Value t42947 = c2_22158->v; invoke(t42947, NM(204), SITE(27181), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t42948 = stony_24596; !t42948 ? Value(t42948) : some__24594; }))) {
{
Value tops2_24668 = Value(array());
(void)({ const Value t42949 = c2_22158->v; invoke(t42949, NM(119), SITE(27182), nullptr, uint32_t(0)); });
{ double e_24669 = 0.0;
for (; (e_24669 < 7.0); (e_24669 = (e_24669 + 1.0))) {
{
double z2_24670 = ((e_24669 < 3.0) ? ((zA_24597 - 0.6) - (e_24669 * 2.1)) : (f2575((e_24669 + 3.0), z0_24604) - 0.5));
if (less(add(Value(z2_24670), dz_22171->v), Value(zMin_24605), 0)) {
break;
}
double m4_24671 = (num(f3_22179->v) / num(add(Value(z2_24670), dz_22171->v))); const Value t42951 = listOf(f2574(z2_24670, s2_22181, carX_22189, box11_22159, dz_22171, f3_22179, right2_22193)); Value a3_24672 = element(t42951, 0.0); Value b2_24673 = element(t42951, 1.0);
{ double i_24674 = std::floor((num(a3_24672) / 2.3));
for (; ({ double t42953 = i_24674; (t42953 < (num(b2_24673) / 2.3)); }); (i_24674 = (i_24674 + 1.0))) {
{
Value r4_24675 = ({ const Value t42954[] = {get(world_22160, NM(516), SITE(27183)), Value((734.0 + e_24669)), Value(i_24674)}; call(G.hash_268, undefined, t42954, uint32_t(3)); }); double X_24676 = (num(add(Value(i_24674), r4_24675)) * 2.3);
if ((less(r4_24675, Value(0.45), 1) || f2570(X_24676, z2_24670, world_22160, V5_22298, X0_22294, dX_22293, M7_22296, bridges_22311, tunnels_22312, town2_24589, near14_22310, side__24592, stop2_22314))) {
continue;
}
Value x_24677 = f2590(Value(X_24676), Value(z2_24670), carX_22189, s2_22181, f3_22179, dz_22171); double y_24678 = (f2591(({ const Value t42955 = world_22160; ({ const Value t42956[] = {Value(X_24676)}; invoke(t42955, NM(42), SITE(27184), t42956, uint32_t(1)); }); }), Value(z2_24670), yh_22191, H0_22188, f3_22179, dz_22171) + 1.0); double u_24679 = (((0.12 + (((0.8 * num(r4_24675)) * num(r4_24675)) * 2.0)) * m4_24671) * 0.6); double W9_24680 = (u_24679 + ((num(smear_22260->v) * m4_24671) * 0.25));
if ((u_24679 > 1.0)) {
(void)({ const Value t42957 = tops2_24668; ({ const Value t42958[] = {x_24677, Value(y_24678), Value(u_24679), Value(W9_24680)}; invoke(t42957, NM(2), SITE(27185), t42958, uint32_t(4)); }); });
}
(void)({ const Value t42959 = c2_22158->v; ({ const Value t42960[] = {Value((num(x_24677) - W9_24680)), Value(y_24678)}; invoke(t42959, NM(326), SITE(27186), t42960, uint32_t(2)); }); });
(void)({ const Value t42961 = c2_22158->v; ({ const Value t42962[] = {Value((num(x_24677) - (W9_24680 * 0.6))), Value((y_24678 - (u_24679 * 0.75)))}; invoke(t42961, NM(276), SITE(27187), t42962, uint32_t(2)); }); });
(void)({ const Value t42963 = c2_22158->v; ({ const Value t42964[] = {add(x_24677, Value((W9_24680 * 0.3))), Value((y_24678 - (u_24679 * 0.9)))}; invoke(t42963, NM(276), SITE(27188), t42964, uint32_t(2)); }); });
(void)({ const Value t42965 = c2_22158->v; ({ const Value t42966[] = {add(x_24677, Value(W9_24680)), Value((y_24678 - (u_24679 * 0.2)))}; invoke(t42965, NM(276), SITE(27189), t42966, uint32_t(2)); }); });
(void)({ const Value t42967 = c2_22158->v; ({ const Value t42968[] = {add(x_24677, Value((W9_24680 * 0.9))), Value(y_24678)}; invoke(t42967, NM(276), SITE(27190), t42968, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t42972 = c2_22158->v; ({ const Value t42971 = ({ const Value t42969[] = {({ const Value t42970[] = {rock3_22253->v, G.BLACK8_2656, Value(0.16)}; call(G.mixc3_2577, undefined, t42970, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_24587))))}; call(G.css2_2576, undefined, t42969, uint32_t(2)); }); set(t42972, NM(27), t42971, SITE(27191)); t42971; }); });
(void)({ const Value t42973 = c2_22158->v; invoke(t42973, NM(204), SITE(27192), nullptr, uint32_t(0)); });
(void)({ Value t42976 = c2_22158->v; ({ const Value t42975 = ({ const Value t42974[] = {line10_22255->v, Value((0.35 * (1.0 - num(q2_24587))))}; call(G.css2_2576, undefined, t42974, uint32_t(2)); }); set(t42976, NM(289), t42975, SITE(27193)); t42975; }); });
(void)({ const double t42977 = 0.8; set(c2_22158->v, NM(290), Value(t42977), SITE(27194)); t42977; });
(void)({ const Value t42978 = c2_22158->v; invoke(t42978, NM(291), SITE(27195), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_24668, SITE(27196)))) {
{
(void)({ const Value t42979 = c2_22158->v; invoke(t42979, NM(119), SITE(27197), nullptr, uint32_t(0)); });
{ double i_24681 = 0.0;
for (; ({ double t42981 = i_24681; less(Value(t42981), lengthOf(tops2_24668, SITE(27198)), 0); }); (void)(i_24681 = (i_24681 + 4.0))) {
{
Value x_24682 = element(tops2_24668, i_24681); Value y_24683 = element(tops2_24668, (i_24681 + 1.0)); Value u_24684 = element(tops2_24668, (i_24681 + 2.0)); Value W9_24685 = element(tops2_24668, (i_24681 + 3.0));
(void)({ const Value t42982 = c2_22158->v; ({ const Value t42983[] = {Value((num(x_24682) - (num(W9_24685) * 0.6))), Value((num(y_24683) - (num(u_24684) * 0.75)))}; invoke(t42982, NM(326), SITE(27199), t42983, uint32_t(2)); }); });
(void)({ const Value t42984 = c2_22158->v; ({ const Value t42985[] = {add(x_24682, Value((num(W9_24685) * 0.3))), Value((num(y_24683) - (num(u_24684) * 0.9)))}; invoke(t42984, NM(276), SITE(27200), t42985, uint32_t(2)); }); });
(void)({ const Value t42986 = c2_22158->v; ({ const Value t42987[] = {add(x_24682, W9_24685), Value((num(y_24683) - (num(u_24684) * 0.2)))}; invoke(t42986, NM(276), SITE(27201), t42987, uint32_t(2)); }); });
(void)({ const Value t42988 = c2_22158->v; ({ const Value t42989[] = {add(x_24682, Value((num(W9_24685) * 0.25))), Value((num(y_24683) - (num(u_24684) * 0.52)))}; invoke(t42988, NM(276), SITE(27202), t42989, uint32_t(2)); }); });
(void)({ const Value t42990 = c2_22158->v; ({ const Value t42991[] = {Value((num(x_24682) - (num(W9_24685) * 0.55))), Value((num(y_24683) - (num(u_24684) * 0.5)))}; invoke(t42990, NM(276), SITE(27203), t42991, uint32_t(2)); }); });
(void)({ const Value t42992 = c2_22158->v; invoke(t42992, NM(277), SITE(27204), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t42996 = c2_22158->v; ({ const Value t42995 = ({ const Value t42993[] = {({ const Value t42994[] = {rock3_22253->v, pale2_22254->v, Value((0.13 + (0.15 * num(get(L5_22216->v, NM(502), SITE(27205))))))}; call(G.mixc3_2577, undefined, t42994, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_24587))))}; call(G.css2_2576, undefined, t42993, uint32_t(2)); }); set(t42996, NM(27), t42995, SITE(27206)); t42995; }); });
(void)({ const Value t42997 = c2_22158->v; invoke(t42997, NM(204), SITE(27207), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t42999 = ({ const Value t42998 = get(RR_24588, NM(450), SITE(27208)); !truthy(t42998) ? t42998 : Value(!town2_24589); }); !truthy(t42999) ? t42999 : Value(less(q2_24587, Value(0.97), 0)); }))) {
for (Walk t43000(get(RR_24588, NM(450), SITE(27209))); t43000.next();) { const Value t43001 = listOf(t43000.now()); Value name_24686 = element(t43001, 0.0); Value lo2_24687 = element(t43001, 1.0); Value hi_24688 = element(t43001, 2.0); Value share9_24689 = element(t43001, 3.0); Value col_24690 = element(t43001, 4.0);
{
Value G24_24691 = element(G.SHAPES2_2683, name_24686); Value C7_24692 = ({ const Value t43003 = ({ const Value t43002 = f2603(col_24690, doy_22205); truthy(t43002) ? t43002 : element(LEAFS2_22244->v, name_24686); }); truthy(t43003) ? t43003 : get(LEAFS2_22244->v, NM(1110), SITE(27210)); });
{ double e_24693 = 3.0;
for (; (e_24693 < 12.0); (e_24693 = (e_24693 + 1.0))) {
{
double z2_24694 = (f2575(e_24693, z0_24604) - 0.7); double m4_24695 = (num(f3_22179->v) / num(add(Value(z2_24694), dz_22171->v))); const Value t43005 = listOf(f2574(z2_24694, s2_22181, carX_22189, box11_22159, dz_22171, f3_22179, right2_22193)); Value a3_24696 = element(t43005, 0.0); Value b2_24697 = element(t43005, 1.0); double gap3_24698 = 3.1; double grow3_24699 = Jmin(1.0, ((num(add(Value(z2_24694), dz_22171->v)) - zMin_24605) / 0.8));
if ((grow3_24699 <= 0.0)) {
break;
}
(void)({ const Value t43006 = c2_22158->v; invoke(t43006, NM(119), SITE(27211), nullptr, uint32_t(0)); });
{ double i_24700 = std::floor(((num(a3_24696) - (num(hi_24688) * 1.5)) / gap3_24698));
for (; ({ double t43008 = i_24700; (t43008 <= (num(add(b2_24697, Value((num(hi_24688) * 1.5)))) / gap3_24698)); }); (i_24700 = (i_24700 + 1.0))) {
{
Value r4_24701 = ({ const Value t43009[] = {get(world_22160, NM(516), SITE(27212)), Value(({ double t43010 = (760.0 + e_24693); (t43010 + (num(lo2_24687) * 90.0)); })), Value(i_24700)}; call(G.hash_268, undefined, t43009, uint32_t(3)); });
if (less(r4_24701, Value((num(share9_24689) * ((0.35 + (1.3 * num(({ const Value t43011[] = {get(world_22160, NM(516), SITE(27213)), Value(758.0), Value(({ double t43012 = (i_24700 / 9.0); (t43012 + (e_24693 * 3.3)); }))}; call(G.noise_269, undefined, t43011, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_24702 = (({ double t43013 = i_24700; (t43013 + (num(r4_24701) / num(share9_24689))); }) * gap3_24698);
if (f2570(X_24702, z2_24694, world_22160, V5_22298, X0_22294, dX_22293, M7_22296, bridges_22311, tunnels_22312, town2_24589, near14_22310, side__24592, stop2_22314)) {
continue;
}
double zi_24703 = (z2_24694 * (1.0 - (0.1 * num(({ const Value t43014[] = {get(world_22160, NM(516), SITE(27214)), Value(759.0), Value(i_24700)}; call(G.hash_268, undefined, t43014, uint32_t(3)); }))))); double T7_24704 = (num(({ const Value t43015[] = {lo2_24687, hi_24688, ({ const Value t43016[] = {get(world_22160, NM(516), SITE(27215)), Value((757.0 + e_24693)), Value(i_24700)}; call(G.hash_268, undefined, t43016, uint32_t(3)); })}; call(G.mix3_265, undefined, t43015, uint32_t(3)); })) * m4_24695);
if (truthy(WX_22217->v)) {
{
(void)({ const double t43017 = m4_24695; set(WX_22217->v, NM(1502), Value(t43017), SITE(27216)); t43017; });
(void)({ const Value t43018 = f2590(s2_22181->v, Value(zi_24703), carX_22189, s2_22181, f3_22179, dz_22171); set(WX_22217->v, NM(58), t43018, SITE(27217)); t43018; });
(void)(G.BEND_2692 = ({ const Value t43019 = WX_22217->v; ({ const Value t43020[] = {f2590(Value(X_24702), Value(zi_24703), carX_22189, s2_22181, f3_22179, dz_22171), Value(i_24700), name_24686}; invoke(t43019, NM(683), SITE(27218), t43020, uint32_t(3)); }); }));
}
}
(void)({ const Value t43021[] = {c2_22158->v, ({ const Value t43025 = ({ const bool t43023 = (T7_24704 < 44.0); !t43023 ? Value(t43023) : get(element(G24_24691, double(i32(({ double t43022 = (i_24700 * 3.0); (t43022 + e_24693); })) & i32(3.0))), NM(58), SITE(27219)); }); truthy(t43025) ? t43025 : element(G24_24691, double(i32(({ double t43024 = (i_24700 * 3.0); (t43024 + e_24693); })) & i32(3.0))); }), f2590(Value(X_24702), Value(zi_24703), carX_22189, s2_22181, f3_22179, dz_22171), Value((f2591(({ const Value t43026 = world_22160; ({ const Value t43027[] = {Value(X_24702)}; invoke(t43026, NM(42), SITE(27220), t43027, uint32_t(1)); }); }), Value(zi_24703), yh_22191, H0_22188, f3_22179, dz_22171) + 2.0)), Value((T7_24704 * grow3_24699)), Value((1.15 + (((num(smear_22260->v) * m4_24695) * 0.3) / T7_24704)))}; call(G.poly_2694, undefined, t43021, uint32_t(6)); });
}
} }
(void)({ Value t43033 = c2_22158->v; ({ const Value t43032 = ({ const Value t43028[] = {({ const Value t43029[] = {f2607(({ const Value t43030 = L5_22216->v; ({ const Value t43031[] = {C7_24692}; invoke(t43030, NM(193), SITE(27221), t43031, uint32_t(1)); }); }), Value(0.8), snowy7_22248, white2_22210), get(L5_22216->v, NM(104), SITE(27222)), Value((0.3 * (1.0 - num(get(L5_22216->v, NM(502), SITE(27223))))))}; call(G.mixc3_2577, undefined, t43029, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_24587))))}; call(G.css2_2576, undefined, t43028, uint32_t(2)); }); set(t43033, NM(27), t43032, SITE(27224)); t43032; }); });
(void)({ const Value t43034[] = {Value(function(w2576, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.plain2_1077, undefined, t43034, uint32_t(1)); });
if ((less(q2_24587, Value(0.5), 0) && !truthy(get(G24_24691, NM(294), SITE(27225))))) {
{
(void)({ Value t43037 = c2_22158->v; ({ const Value t43036 = ({ const Value t43035[] = {line10_22255->v, Value((0.3 * (1.0 - (2.0 * num(q2_24587)))))}; call(G.css2_2576, undefined, t43035, uint32_t(2)); }); set(t43037, NM(289), t43036, SITE(27226)); t43036; }); });
(void)({ const double t43038 = 0.8; set(c2_22158->v, NM(290), Value(t43038), SITE(27227)); t43038; });
(void)({ const Value t43039 = c2_22158->v; invoke(t43039, NM(291), SITE(27228), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2692 = Value(0.0));
}
} }
}
}
}
if (truthy(({ const bool t43040 = town2_24589; !t43040 ? Value(t43040) : lengthOf(get(side__24592, NM(329), SITE(27229)), SITE(27230)); }))) {
(void)({ const Value t43041 = side__24592; ({ const Value t43042[] = {made(SHAPE(492), {Value(zb__24591), q2_24587, Value(function(w2577, "lamp", 2, {Value(reinterpret_cast<uint64_t>(LIT6_22301), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), world_22160, Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0)}, 2)), Value(function(w2578, "lit", 2, {Value(reinterpret_cast<uint64_t>(L5_22216), 0)}, 2))})}; invoke(t43041, NM(886), SITE(27231), t43042, uint32_t(1)); }); });
}
double G23_24607 = 340.0; double z_24608 = Jmin((zA_24597 - 3.6), (21.6 - num(off3_22169))); double m3_24609 = (num(f3_22179->v) / num(add(Value(z_24608), dz_22171->v))); const Value t43043 = listOf(f2574(z_24608, s2_22181, carX_22189, box11_22159, dz_22171, f3_22179, right2_22193)); Value a2_24610 = element(t43043, 0.0); Value b_24611 = element(t43043, 1.0);
{ Box* j_24710 = box(Value(std::floor((num(a2_24610) / G23_24607))));
for (bool t43044 = false;; t43044 = true) { if (t43044) { j_24710 = box(j_24710->v); (j_24710->v = Value((num(j_24710->v) + 1.0)));
 } if (!({ Value t43045 = j_24710->v; less(t43045, Value(std::floor((num(b_24611) / G23_24607))), 2); })) break;
{
Value r4_24711 = ({ const Value t43046[] = {get(world_22160, NM(516), SITE(27232)), Value(740.0), j_24710->v}; call(G.hash_268, undefined, t43046, uint32_t(3)); }); Value RF_24712 = element(RG_22172->v, get(({ const Value t43047 = world_22160; ({ const Value t43048[] = {Value((num(add(j_24710->v, Value(0.5))) * G23_24607)), Value(12.0)}; invoke(t43047, NM(81), SITE(27233), t43048, uint32_t(2)); }); }), NM(623), SITE(27234))); bool dryland2_24713 = !!truthy(get(RF_24712, NM(719), SITE(27235)));
if (truthy(({ const Value t43055 = ({ const Value t43052 = ({ const Value t43050 = ({ const Value t43049 = get(RF_24712, NM(462), SITE(27236)); !truthy(t43049) ? t43049 : Value(!truthy(get(RF_24712, NM(142), SITE(27237)))); }); truthy(t43050) ? t43050 : Value(town2_24589); }); truthy(t43052) ? t43052 : Value(less(r4_24711, ({ const Value t43051 = get(RF_24712, NM(1597), SITE(27238)); !t43051.none() ? t43051 : Value((dryland2_24713 ? 0.55 : (less(get(RF_24712, NM(475), SITE(27239)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t43055) ? t43055 : ({ const Value t43053 = stations_22313->v; ({ const Value t43054[] = {Value(function(w2580, "", 1, {Value(reinterpret_cast<uint64_t>(j_24710), 0), Value(G23_24607)}, 2))}; invoke(t43053, NM(73), SITE(27240), t43054, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_24714 = (truthy(get(RF_24712, NM(1555), SITE(27241))) ? (less(r4_24711, Value(0.3), 0) ? TX(1534) : TX(2056)) : ((dryland2_24713 || less(r4_24711, Value(0.36), 0)) ? TX(262) : TX(2056))); Value runs5_24716 = Value(array());
{
double A4_24719 = ((num(j_24710->v) * G23_24607) + 12.0); double B15_24720 = ({ double t43057 = (((num(j_24710->v) * G23_24607) + G23_24607) - 12.0); (t43057 - (90.0 * num(({ const Value t43056[] = {get(world_22160, NM(516), SITE(27242)), Value(741.0), j_24710->v}; call(G.hash_268, undefined, t43056, uint32_t(3)); })))); });
Value from4_24721 = null;
{ double X_24722 = A4_24719;
for (; (X_24722 < (B15_24720 + 12.0)); (void)(X_24722 = (X_24722 + 12.0))) {
{
bool ok2_24723 = ((((X_24722 + 12.0) <= B15_24720) && !f2570(X_24722, MISSING, world_22160, V5_22298, X0_22294, dX_22293, M7_22296, bridges_22311, tunnels_22312, town2_24589, near14_22310, side__24592, stop2_22314)) && !f2570((X_24722 + 12.0), MISSING, world_22160, V5_22298, X0_22294, dX_22293, M7_22296, bridges_22311, tunnels_22312, town2_24589, near14_22310, side__24592, stop2_22314));
if ((ok2_24723 && equal(from4_24721, null))) {
(void)(from4_24721 = Value(X_24722));
}
if ((!ok2_24723 && !equal(from4_24721, null))) {
{
double g_24724 = (equal(kind3_24714, TX(1534)) ? 0.0 : (equal(kind3_24714, TX(262)) ? 3.2 : 2.4)); Value A5_24725 = (truthy(g_24724) ? Value((std::ceil((num(from4_24721) / g_24724)) * g_24724)) : from4_24721); double B16_24726 = (truthy(g_24724) ? (std::floor((X_24722 / g_24724)) * g_24724) : X_24722);
if ((less(Value(B16_24726), a2_24610, 1) && less(A5_24725, b_24611, 0))) {
(void)({ const Value t43059 = runs5_24716; ({ const Value t43060[] = {listed({Value(Jmax(num(A5_24725), num(a2_24610))), Value(Jmin(B16_24726, num(b_24611))), A5_24725, Value(B16_24726)})}; invoke(t43059, NM(2), SITE(27243), t43060, uint32_t(1)); }); });
}
(void)(from4_24721 = null);
}
}
}
} }
}
for (Walk t43061(runs5_24716); t43061.next();) { const Value t43062 = listOf(t43061.now()); Value xa_24727 = element(t43062, 0.0); Value xb_24728 = element(t43062, 1.0); Value A4_24729 = element(t43062, 2.0); Value B15_24730 = element(t43062, 3.0);
{
if (((num(xb_24728) - num(xa_24727)) < 0.1)) {
continue;
}
double n3_24731 = Jmax(2.0, std::ceil(((num(xb_24728) - num(xa_24727)) / 3.0)));
if (equal(kind3_24714, TX(1534))) {
{
Value XS_24742 = Value(array());
{
Value X_24750 = xa_24727;
while (less(X_24750, xb_24728, 0)) {
{
(void)({ const Value t43063 = XS_24742; ({ const Value t43064[] = {X_24750}; invoke(t43063, NM(2), SITE(27244), t43064, uint32_t(1)); }); });
double st7_24751 = ((std::floor(((num(X_24750) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_24587, Value(0.6), 0) && less(Value(st7_24751), xb_24728, 0))) {
(void)({ const Value t43065 = XS_24742; ({ const Value t43066[] = {Value((st7_24751 - 0.05))}; invoke(t43065, NM(2), SITE(27245), t43066, uint32_t(1)); }); });
}
(void)(X_24750 = (less(q2_24587, Value(0.6), 0) ? Value(st7_24751) : add(X_24750, Value(1.86))));
}
}
(void)({ const Value t43067 = XS_24742; ({ const Value t43068[] = {xb_24728}; invoke(t43067, NM(2), SITE(27246), t43068, uint32_t(1)); }); });
}

(void)({ const Value t43069 = c2_22158->v; invoke(t43069, NM(119), SITE(27247), nullptr, uint32_t(0)); });
(void)({ const Value t43070 = XS_24742; ({ const Value t43071[] = {Value(function(w2587, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0), world_22160, q2_24587, A4_24729, B15_24730, Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(z_24608), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(m3_24609), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2))}; invoke(t43070, NM(21), SITE(27248), t43071, uint32_t(1)); }); });
{ double i_24760 = (num(lengthOf(XS_24742, SITE(27249))) - 1.0);
for (; (i_24760 >= 0.0); (i_24760 = (i_24760 - 1.0))) {
{
const Value t43073 = listOf(f2585(element(XS_24742, i_24760), Value(0.0), PX_22194, z_24608, PY_22195, m3_24609, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188)); Value x_24761 = element(t43073, 0.0); Value y_24762 = element(t43073, 1.0);
(void)({ const Value t43074 = c2_22158->v; ({ const Value t43075[] = {x_24761, add(y_24762, Value(2.0))}; invoke(t43074, NM(276), SITE(27250), t43075, uint32_t(2)); }); });
}
} }
(void)({ const Value t43076 = c2_22158->v; invoke(t43076, NM(277), SITE(27251), nullptr, uint32_t(0)); });
(void)({ Value t43080 = c2_22158->v; ({ const Value t43079 = ({ const Value t43077[] = {({ const Value t43078[] = {rock3_22253->v, G.BLACK8_2656, Value(0.1)}; call(G.mixc3_2577, undefined, t43078, uint32_t(3)); })}; call(G.css2_2576, undefined, t43077, uint32_t(1)); }); set(t43080, NM(27), t43079, SITE(27252)); t43079; }); });
(void)({ const Value t43081 = c2_22158->v; invoke(t43081, NM(204), SITE(27253), nullptr, uint32_t(0)); });
(void)({ const Value t43082 = c2_22158->v; invoke(t43082, NM(119), SITE(27254), nullptr, uint32_t(0)); });
(void)({ const Value t43083 = XS_24742; ({ const Value t43084[] = {Value(function(w2588, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0), world_22160, q2_24587, A4_24729, B15_24730, Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(z_24608), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(m3_24609), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2))}; invoke(t43083, NM(21), SITE(27255), t43084, uint32_t(1)); }); });
(void)({ Value t43089 = c2_22158->v; ({ const Value t43088 = ({ const Value t43085[] = {(less(white2_22210->v, Value(0.3), 1) ? ({ const Value t43086[] = {get(L5_22216->v, NM(104), SITE(27256)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_22216->v, NM(502), SITE(27257))))))}; call(G.mixc3_2577, undefined, t43086, uint32_t(3)); }) : ({ const Value t43087[] = {rock3_22253->v, pale2_22254->v, Value((0.16 + (0.16 * num(get(L5_22216->v, NM(502), SITE(27258))))))}; call(G.mixc3_2577, undefined, t43087, uint32_t(3)); })), Value(0.9)}; call(G.css2_2576, undefined, t43085, uint32_t(2)); }); set(t43089, NM(289), t43088, SITE(27259)); t43088; }); });
(void)({ Value t43091 = c2_22158->v; ({ const double t43090 = Jmax(1.0, ((less(white2_22210->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_24609)); set(t43091, NM(290), Value(t43090), SITE(27260)); t43090; }); });
(void)({ const Value t43092 = c2_22158->v; invoke(t43092, NM(291), SITE(27261), nullptr, uint32_t(0)); });
(void)f2586(0.2, ({ const Value t43093[] = {rock3_22253->v, G.BLACK8_2656, Value(0.5)}; call(G.mixc3_2577, undefined, t43093, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_24609)), c2_22158, XS_24742, world_22160, q2_24587, A4_24729, B15_24730, PX_22194, z_24608, PY_22195, m3_24609, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
(void)f2586(0.44, ({ const Value t43094[] = {rock3_22253->v, G.BLACK8_2656, Value(0.45)}; call(G.mixc3_2577, undefined, t43094, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_24609)), c2_22158, XS_24742, world_22160, q2_24587, A4_24729, B15_24730, PX_22194, z_24608, PY_22195, m3_24609, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
if (less(q2_24587, Value(0.2), 1)) {
{
(void)({ Value t43096 = ({ const Value t43095[] = {rock3_22253->v, G.BLACK8_2656, Value(0.3)}; call(G.mixc3_2577, undefined, t43095, uint32_t(3)); }); f2586(0.1, t43096, (0.5 * num(q2_24587)), (0.06 * m3_24609), c2_22158, XS_24742, world_22160, q2_24587, A4_24729, B15_24730, PX_22194, z_24608, PY_22195, m3_24609, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188); });
(void)({ Value t43098 = ({ const Value t43097[] = {rock3_22253->v, pale2_22254->v, Value(0.2)}; call(G.mixc3_2577, undefined, t43097, uint32_t(3)); }); f2586(0.32, t43098, (0.4 * num(q2_24587)), (0.08 * m3_24609), c2_22158, XS_24742, world_22160, q2_24587, A4_24729, B15_24730, PX_22194, z_24608, PY_22195, m3_24609, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188); });
(void)({ Value t43100 = ({ const Value t43099[] = {rock3_22253->v, G.BLACK8_2656, Value(0.24)}; call(G.mixc3_2577, undefined, t43099, uint32_t(3)); }); f2586(0.55, t43100, (0.5 * num(q2_24587)), (0.05 * m3_24609), c2_22158, XS_24742, world_22160, q2_24587, A4_24729, B15_24730, PX_22194, z_24608, PY_22195, m3_24609, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188); });
}
}
if (less(q2_24587, Value(0.8), 0)) {
{
(void)({ const Value t43101 = c2_22158->v; invoke(t43101, NM(119), SITE(27262), nullptr, uint32_t(0)); });
{ double i_24765 = std::floor((num(xa_24727) / 0.62));
for (; ({ double t43103 = i_24765; (t43103 < (num(xb_24728) / 0.62)); }); (i_24765 = (i_24765 + 1.0))) {
{ double e_24766 = 0.0;
for (; (e_24766 < 3.0); (e_24766 = (e_24766 + 1.0))) {
{
double X_24767 = (({ double t43107 = ({ double t43105 = i_24765; (t43105 + (0.5 * double(i32(e_24766) & i32(1.0)))); }); (t43107 + (0.3 * num(({ const Value t43106[] = {get(world_22160, NM(516), SITE(27263)), Value((744.0 + e_24766)), Value(i_24765)}; call(G.hash_268, undefined, t43106, uint32_t(3)); })))); }) * 0.62); Value u_24768 = ({ Value t43108 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t43108, e_24766); }); double t_24769 = f2584(Value(X_24767), world_22160, q2_24587, A4_24729, B15_24730);
if ((less(Value(X_24767), xa_24727, 0) || less(Value(t_24769), add(u_24768, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t43109 = c2_22158->v; ({ Arr* t43110 = array(1); spread(t43110, f2585(Value(X_24767), u_24768, PX_22194, z_24608, PY_22195, m3_24609, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188)); const Value t43110r = invoke(t43109, NM(326), SITE(27264), t43110->a, uint32_t(t43110->n)); keep(t43110); t43110r; }); });
(void)({ const Value t43111 = c2_22158->v; ({ Arr* t43112 = array(1); spread(t43112, f2585(Value((X_24767 + 0.05)), Value(Jmin(t_24769, num(add(u_24768, Value(((e_24766 == 1.0) ? 0.24 : 0.2)))))), PX_22194, z_24608, PY_22195, m3_24609, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188)); const Value t43112r = invoke(t43111, NM(276), SITE(27265), t43112->a, uint32_t(t43112->n)); keep(t43112); t43112r; }); });
}
} }
} }
(void)({ Value t43116 = c2_22158->v; ({ const Value t43115 = ({ const Value t43113[] = {({ const Value t43114[] = {rock3_22253->v, G.BLACK8_2656, Value(0.6)}; call(G.mixc3_2577, undefined, t43114, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_24587))))}; call(G.css2_2576, undefined, t43113, uint32_t(2)); }); set(t43116, NM(289), t43115, SITE(27266)); t43115; }); });
(void)({ const double t43117 = 1.0; set(c2_22158->v, NM(290), Value(t43117), SITE(27267)); t43117; });
(void)({ const Value t43118 = c2_22158->v; invoke(t43118, NM(291), SITE(27268), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43119 = c2_22158->v; invoke(t43119, NM(119), SITE(27269), nullptr, uint32_t(0)); });
for (Walk t43120(listed({listed({A4_24729, Value(1.0)}), listed({B15_24730, Value((-1.0))})})); t43120.next();) { const Value t43121 = listOf(t43120.now()); Value E2_24770 = element(t43121, 0.0); Value d_24771 = element(t43121, 1.0);
{ double e_24772 = 0.0;
for (; (e_24772 < 7.0); (e_24772 = (e_24772 + 1.0))) {
{
Value X_24773 = add(E2_24770, Value((num(d_24771) * ((9.0 * num(({ const Value t43123[] = {get(world_22160, NM(516), SITE(27270)), Value(747.0), Value(e_24772)}; call(G.hash_268, undefined, t43123, uint32_t(3)); }))) - 2.2)))); double u_24774 = (0.1 + (0.16 * num(({ const Value t43124[] = {get(world_22160, NM(516), SITE(27271)), Value(748.0), Value(e_24772)}; call(G.hash_268, undefined, t43124, uint32_t(3)); })))); double w2_24775 = ((u_24774 * 1.5) + (num(smear_22260->v) * 0.25));
if ((less(X_24773, Value((num(xa_24727) - 3.0)), 0) || less(X_24773, add(xb_24728, Value(3.0)), 1))) {
continue;
}
const Value t43125 = listOf(f2585(X_24773, Value(0.0), PX_22194, z_24608, PY_22195, m3_24609, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188)); Value x_24776 = element(t43125, 0.0); Value y_24777 = element(t43125, 1.0);
(void)({ const Value t43126 = c2_22158->v; ({ const Value t43127[] = {Value((num(x_24776) - (w2_24775 * m3_24609))), add(y_24777, Value(2.0))}; invoke(t43126, NM(326), SITE(27272), t43127, uint32_t(2)); }); });
(void)({ const Value t43128 = c2_22158->v; ({ const Value t43129[] = {Value((num(x_24776) - (u_24774 * m3_24609))), Value((num(y_24777) - ((u_24774 * m3_24609) * 0.8)))}; invoke(t43128, NM(276), SITE(27273), t43129, uint32_t(2)); }); });
(void)({ const Value t43130 = c2_22158->v; ({ const Value t43131[] = {add(x_24776, Value(((u_24774 * 0.5) * m3_24609))), Value((num(y_24777) - (u_24774 * m3_24609)))}; invoke(t43130, NM(276), SITE(27274), t43131, uint32_t(2)); }); });
(void)({ const Value t43132 = c2_22158->v; ({ const Value t43133[] = {add(x_24776, Value((w2_24775 * m3_24609))), add(y_24777, Value(2.0))}; invoke(t43132, NM(276), SITE(27275), t43133, uint32_t(2)); }); });
}
} }
}
(void)({ Value t43137 = c2_22158->v; ({ const Value t43136 = ({ const Value t43134[] = {({ const Value t43135[] = {rock3_22253->v, G.BLACK8_2656, Value(0.04)}; call(G.mixc3_2577, undefined, t43135, uint32_t(3)); })}; call(G.css2_2576, undefined, t43134, uint32_t(1)); }); set(t43137, NM(27), t43136, SITE(27276)); t43136; }); });
(void)({ const Value t43138 = c2_22158->v; invoke(t43138, NM(204), SITE(27277), nullptr, uint32_t(0)); });
}
} else {
{
Value wood5_24778 = ({ const Value t43139 = L5_22216->v; ({ const Value t43140[] = {(equal(kind3_24714, TX(262)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t43139, NM(193), SITE(27278), t43140, uint32_t(1)); }); }); double gap3_24779 = (equal(kind3_24714, TX(262)) ? 3.2 : 2.4); double W9_24780 = ((equal(kind3_24714, TX(262)) ? 0.08 : 0.12) * m3_24609); double sm_24781 = ((num(smear_22260->v) * m3_24609) * 0.12);
if (equal(kind3_24714, TX(262))) {
for (Walk t43141(listed({Value(0.35), Value(0.62), Value(0.88)})); t43141.next();) { Value u_24782 = t43141.now();
(void)f2582(u_24782, Jmax(0.8, (0.028 * m3_24609)), ({ const Value t43142 = L5_22216->v; ({ const Value t43143[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t43142, NM(193), SITE(27279), t43143, uint32_t(1)); }); }), 0.7, c2_22158, n3_24731, xa_24727, xb_24728, PX_22194, z_24608, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188);
}
} else {
for (Walk t43144(listed({Value(0.42), Value(0.8)})); t43144.next();) { Value u_24783 = t43144.now();
(void)f2582(u_24783, (0.11 * m3_24609), wood5_24778, 0.95, c2_22158, n3_24731, xa_24727, xb_24728, PX_22194, z_24608, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188);
}
}
(void)({ const Value t43145 = c2_22158->v; invoke(t43145, NM(119), SITE(27280), nullptr, uint32_t(0)); });
{ double X_24784 = (std::ceil(((num(xa_24727) / gap3_24779) - 0.001)) * gap3_24779);
for (; ({ double t43147 = X_24784; less(Value(t43147), add(xb_24728, Value(0.01)), 0); }); (void)(X_24784 = (X_24784 + gap3_24779))) {
{
Value x_24785 = f2590(Value(X_24784), Value(z_24608), carX_22189, s2_22181, f3_22179, dz_22171); double y_24786 = f2591(Value(f2581(Value(X_24784), world_22160)), Value(z_24608), yh_22191, H0_22188, f3_22179, dz_22171);
(void)({ const Value t43148 = c2_22158->v; ({ const Value t43149[] = {Value(((num(x_24785) - (W9_24780 / 2.0)) - (sm_24781 / 2.0))), Value((y_24786 - (0.98 * m3_24609))), Value((W9_24780 + sm_24781)), Value(((0.98 * m3_24609) + 2.0))}; invoke(t43148, NM(120), SITE(27281), t43149, uint32_t(4)); }); });
}
} }
(void)({ Value t43152 = c2_22158->v; ({ const Value t43151 = ({ const Value t43150[] = {wood5_24778, Value(Jmax(0.7, (W9_24780 / (W9_24780 + (sm_24781 * 0.8)))))}; call(G.css2_2576, undefined, t43150, uint32_t(2)); }); set(t43152, NM(27), t43151, SITE(27282)); t43151; }); });
(void)({ const Value t43153 = c2_22158->v; invoke(t43153, NM(204), SITE(27283), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 85488
Value w2686(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22293 = num(c.fn->held_()[2]); const Value A3_22299 = c.fn->held_()[3]; Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22160 = c.fn->held_()[5]; Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22297 = c.fn->held_()[8]; const Value V5_22298 = c.fn->held_()[9]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25156 = c[0]; Value k2_25157 = c[1]; 
return ({ const Value t43667 = c2_22158->v; const Value t43668 = element(t43667, (truthy(k2_25157) ? TX(257) : TX(258))); ({ Arr* t43669 = array(1); spread(t43669, f2683(i_25156, X0_22294, dX_22293, A3_22299, seaNow_22284, world_22160, PX_22194, PY_22195, P15_22297, V5_22298, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); const Value t43669r = call(t43668, t43667, t43669->a, uint32_t(t43669->n)); keep(t43669); t43669r; }); });
}
// h4 88163
Value f2752(double n3_25522, Value i_25473, Box* j_25510) { Globals& G = *now_; 
return ({ const Value t44377[] = {get(i_25473, NM(516), SITE(28138)), j_25510->v, Value(n3_25522)}; call(G.hash_268, undefined, t44377, uint32_t(3)); });
}
// haze2 90229
Value f2784(Value q2_25695, Value mixc18_25677, Value L5_25675, Value K2_25668, Value z_25680) { Globals& G = *now_; 
return ({ const Value t44740[] = {q2_25695, get(L5_25675, NM(506), SITE(28405)), Value(({ double t44744 = (num(({ const Value t44741 = K2_25668; ({ const Value t44742[] = {z_25680}; invoke(t44741, NM(519), SITE(28406), t44742, uint32_t(1)); }); })) * 0.8); (t44744 + (0.1 * num(({ const Value t44743[] = {z_25680, Value(1500.0), Value(9000.0)}; call(G.ease_267, undefined, t44743, uint32_t(3)); })))); }))}; call(mixc18_25677, undefined, t44740, uint32_t(3)); });
}
// function 90266
Value w2790(const Call& c) { (void)c;   const Value c2_25674 = c.fn->held_()[0]; const Value x_25669 = c.fn->held_()[1]; const double w_25671 = num(c.fn->held_()[2]); const Value y_25670 = c.fn->held_()[3]; const double h4_25672 = num(c.fn->held_()[4]); const double foot8_25690 = num(c.fn->held_()[5]); const Value css12_25676 = c.fn->held_()[6]; const Value shade10_25692 = c.fn->held_()[7]; const double hard_25693 = num(c.fn->held_()[8]); const Value o_25673 = c.fn->held_()[9];  Value side8_25709 = c[0]; Value share9_25710 = c[1]; 
(void)({ const Value t44773 = c2_25674; invoke(t44773, NM(119), SITE(28421), nullptr, uint32_t(0)); });
Value cx_25711 = add(x_25669, Value(({ double t44774 = (num(side8_25709) * w_25671); (t44774 * (0.02 + (0.06 * num(f2783(5.0, o_25673))))); })));
(void)({ const Value t44775 = c2_25674; ({ const Value t44776[] = {add(cx_25711, Value(((num(side8_25709) * w_25671) * 0.04))), Value((num(y_25670) - (h4_25672 * 1.1)))}; invoke(t44775, NM(326), SITE(28422), t44776, uint32_t(2)); }); });
(void)({ const Value t44777 = c2_25674; ({ const Value t44778[] = {cx_25711, Value((num(y_25670) - (h4_25672 * 0.8)))}; invoke(t44777, NM(276), SITE(28423), t44778, uint32_t(2)); }); });
(void)({ const Value t44779 = c2_25674; ({ const Value t44780[] = {add(cx_25711, Value(((num(side8_25709) * w_25671) * 0.05))), Value((num(y_25670) - (h4_25672 * 0.62)))}; invoke(t44779, NM(276), SITE(28424), t44780, uint32_t(2)); }); });
(void)({ const Value t44781 = c2_25674; ({ const Value t44782[] = {Value((num(cx_25711) - ((num(side8_25709) * w_25671) * 0.02))), Value((num(y_25670) - (h4_25672 * foot8_25690)))}; invoke(t44781, NM(276), SITE(28425), t44782, uint32_t(2)); }); });
(void)({ const Value t44783 = c2_25674; ({ const Value t44784[] = {add(cx_25711, Value(((num(side8_25709) * w_25671) * 0.12))), Value((num(y_25670) - ((h4_25672 * foot8_25690) * 0.55)))}; invoke(t44783, NM(276), SITE(28426), t44784, uint32_t(2)); }); });
(void)({ const Value t44785 = c2_25674; ({ const Value t44786[] = {add(cx_25711, Value(((num(side8_25709) * w_25671) * 0.06))), add(y_25670, Value(6.0))}; invoke(t44785, NM(276), SITE(28427), t44786, uint32_t(2)); }); });
(void)({ const Value t44787 = c2_25674; ({ const Value t44788[] = {add(cx_25711, Value(((num(side8_25709) * w_25671) * 1.2))), add(y_25670, Value(6.0))}; invoke(t44787, NM(276), SITE(28428), t44788, uint32_t(2)); }); });
(void)({ const Value t44789 = c2_25674; ({ const Value t44790[] = {add(cx_25711, Value(((num(side8_25709) * w_25671) * 1.2))), Value((num(y_25670) - (h4_25672 * 1.1)))}; invoke(t44789, NM(276), SITE(28429), t44790, uint32_t(2)); }); });
(void)({ const Value t44791 = c2_25674; invoke(t44791, NM(277), SITE(28430), nullptr, uint32_t(0)); });
(void)({ const Value t44793 = ({ const Value t44792[] = {shade10_25692, Value(((0.72 * hard_25693) * num(share9_25710)))}; call(css12_25676, undefined, t44792, uint32_t(2)); }); set(c2_25674, NM(27), t44793, SITE(28431)); t44793; });
(void)({ const Value t44794 = c2_25674; invoke(t44794, NM(204), SITE(28432), nullptr, uint32_t(0)); });
return undefined;
}
// function 90427
Value w2803(const Call& c) { (void)c;   const Value K2_25820 = c.fn->held_()[0]; const Value n3_25821 = c.fn->held_()[1]; const Value z_25822 = c.fn->held_()[2]; const Value i0_25823 = c.fn->held_()[3]; const Value N8_25824 = c.fn->held_()[4]; const Value x02_25825 = c.fn->held_()[5]; const Value SP_25827 = c.fn->held_()[6]; const Value Y_25828 = c.fn->held_()[7];   
return f2795(K2_25820, n3_25821, z_25822, i0_25823, N8_25824, x02_25825, SP_25827, Y_25828);
}
// function 92443
Value w2902(const Call& c) { (void)c;   const double a2_26511 = num(c.fn->held_()[0]); const double w_26512 = num(c.fn->held_()[1]); const Value K3_26531 = c.fn->held_()[2];  Value e_26533 = c[0]; 
return listed({Value((a2_26511 + ((w_26512 * num(add(e_26533, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t46349 = (num(get(K3_26531, NM(507), SITE(29373))) * 2.2); (t46349 - (num(e_26533) * 0.9)); })))))});
}
// function 98067
Value w2990(const Call& c) { (void)c;   const Value x_27102 = c.fn->held_()[0]; const Value H7_27109 = c.fn->held_()[1]; const double e_27110 = num(c.fn->held_()[2]); const double y_27111 = num(c.fn->held_()[3]); const Value h4_27104 = c.fn->held_()[4];  Value a2_27119 = c[0]; 
return listed({listed({add(x_27102, Value((num(a2_27119) * 0.12))), Value((num(H7_27109) - 0.1))}), listed({add(x_27102, Value(((num(a2_27119) * e_27110) * 0.6))), Value((y_27111 + ((num(H7_27109) - num(h4_27104)) * 0.34)))}), listed({add(x_27102, Value((num(a2_27119) * e_27110))), Value(y_27111)})});
}
// function 99734
Value w3030(const Call& c) { Globals& G = *now_; (void)c;   const double X_27373 = num(c.fn->held_()[0]);  Value q2_27378 = c[0]; 
return Value(((equal(get(q2_27378, NM(83), SITE(30497)), TX(587)) && less(get(q2_27378, NM(522), SITE(30498)), Value(90.0), 0)) && ({ double t48314 = std::fabs(((X_27373 + 5.0) - num(get(q2_27378, NM(103), SITE(30499))))); less(Value(t48314), add(({ const Value t48313 = ({ Value t48312 = G.ROOM6_3150; element(t48312, get(q2_27378, NM(603), SITE(30500))); }); !t48313.none() ? t48313 : Value(16.0); }), Value(5.0)), 0); })));
}
// paint_ 99962
Value f3054(Value a3_27591, Value b_27592, Value dX_27567, Value c2_27569, Value X0_27566, Value M7_27565, Value PX_27573, Value A3_27563, Value K2_27562, Value css12_27570, Value mixc18_27571, Value base11_27578, Value L5_27572, Value sd_27580, Value PY_27574, Value world_27575) { Globals& G = *now_; 
double n3_27593 = Jmax(2.0, std::ceil(((num(b_27592) - num(a3_27591)) / num(dX_27567))));
(void)({ const Value t48792 = c2_27569; invoke(t48792, NM(119), SITE(30826), nullptr, uint32_t(0)); });
{ double i_27594 = 0.0;
for (; (i_27594 <= n3_27593); (i_27594 = (i_27594 + 1.0))) {
{
Value X_27595 = ({ const Value t48794[] = {a3_27591, b_27592, Value((i_27594 / n3_27593))}; call(G.mix3_265, undefined, t48794, uint32_t(3)); }); double k_27596 = double(i32(num(({ const Value t48795[] = {Value(((num(X_27595) - num(X0_27566)) / num(dX_27567))), Value(0.0), M7_27565}; call(G.clamp4_264, undefined, t48795, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t48796 = c2_27569; ({ const Value t48797[] = {({ const Value t48798[] = {X_27595, element(A3_27563, k_27596)}; call(PX_27573, undefined, t48798, uint32_t(2)); }), f3053(X_27595, element(A3_27563, k_27596), PY_27574, world_27575)}; invoke(t48796, NM(276), SITE(30827), t48797, uint32_t(2)); }); });
}
} }
{ double i_27597 = n3_27593;
for (; (i_27597 >= 0.0); (i_27597 = (i_27597 - 1.0))) {
{
Value X_27598 = ({ const Value t48800[] = {a3_27591, b_27592, Value((i_27597 / n3_27593))}; call(G.mix3_265, undefined, t48800, uint32_t(3)); });
(void)({ const Value t48801 = c2_27569; ({ const Value t48802[] = {({ const Value t48803[] = {X_27598, Value((truthy(get(K2_27562, NM(1601), SITE(30828))) ? 24.6 : 24.6))}; call(PX_27573, undefined, t48803, uint32_t(2)); }), f3053(X_27598, Value(24.6), PY_27574, world_27575)}; invoke(t48801, NM(276), SITE(30829), t48802, uint32_t(2)); }); });
}
} }
(void)({ const Value t48804 = c2_27569; invoke(t48804, NM(277), SITE(30830), nullptr, uint32_t(0)); });
(void)({ const Value t48809 = ({ const Value t48805[] = {({ const Value t48806[] = {base11_27578, ({ const Value t48807 = L5_27572; ({ const Value t48808[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t48807, NM(193), SITE(30831), t48808, uint32_t(1)); }); }), Value(0.34)}; call(mixc18_27571, undefined, t48806, uint32_t(3)); })}; call(css12_27570, undefined, t48805, uint32_t(1)); }); set(c2_27569, NM(27), t48809, SITE(30832)); t48809; });
(void)({ const Value t48810 = c2_27569; invoke(t48810, NM(204), SITE(30833), nullptr, uint32_t(0)); });
for (Walk t48811(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t48811.next();) { Value z_27599 = t48811.now();
{
(void)({ const Value t48812 = c2_27569; invoke(t48812, NM(119), SITE(30834), nullptr, uint32_t(0)); });
{ double i_27600 = 0.0;
for (; (i_27600 <= n3_27593); (i_27600 = (i_27600 + 1.0))) {
{
Value X_27601 = ({ const Value t48814[] = {a3_27591, b_27592, Value((i_27600 / n3_27593))}; call(G.mix3_265, undefined, t48814, uint32_t(3)); });
(void)({ const Value t48815 = c2_27569; ({ const Value t48816[] = {({ const Value t48817[] = {X_27601, add(z_27599, Value((0.25 * num(({ const Value t48818[] = {sd_27580, Value(1830.0), Value((num(X_27601) / 40.0))}; call(G.noise_269, undefined, t48818, uint32_t(3)); })))))}; call(PX_27573, undefined, t48817, uint32_t(2)); }), f3053(X_27601, z_27599, PY_27574, world_27575)}; invoke(t48815, NM(276), SITE(30835), t48816, uint32_t(2)); }); });
}
} }
(void)({ const Value t48821 = ({ const Value t48819[] = {({ const Value t48820[] = {base11_27578, G.BLACK10_3109, Value(0.3)}; call(mixc18_27571, undefined, t48820, uint32_t(3)); }), Value(0.3)}; call(css12_27570, undefined, t48819, uint32_t(2)); }); set(c2_27569, NM(289), t48821, SITE(30836)); t48821; });
(void)({ const double t48822 = (less(z_27599, Value(30.0), 0) ? 5.0 : 3.5); set(c2_27569, NM(290), Value(t48822), SITE(30837)); t48822; });
(void)({ const Value t48823 = c2_27569; invoke(t48823, NM(291), SITE(30838), nullptr, uint32_t(0)); });
}
}
if (((num(get(K2_27562, NM(618), SITE(30839))) * 8.0) < 9.0)) {
{
(void)({ const Value t48826 = ({ const Value t48824[] = {({ const Value t48825[] = {base11_27578, G.WHITE12_3107, Value(0.35)}; call(mixc18_27571, undefined, t48825, uint32_t(3)); }), Value(0.5)}; call(css12_27570, undefined, t48824, uint32_t(2)); }); set(c2_27569, NM(27), t48826, SITE(30840)); t48826; });
{ double X_27602 = (std::ceil((num(a3_27591) / 1.5)) * 1.5);
for (; less(Value(X_27602), b_27592, 0); (void)(X_27602 = (X_27602 + 1.5))) {
{
Value h4_27603 = ({ const Value t48828[] = {sd_27580, Value(1831.0), Value(Jround((X_27602 / 1.5)))}; call(G.hash_268, undefined, t48828, uint32_t(3)); }); double z_27604 = (25.0 + (11.0 * num(h4_27603)));
(void)({ const Value t48829 = c2_27569; ({ const Value t48830[] = {({ const Value t48831[] = {Value(X_27602), Value(z_27604)}; call(PX_27573, undefined, t48831, uint32_t(2)); }), Value((num(f3053(Value(X_27602), Value(z_27604), PY_27574, world_27575)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t48829, NM(46), SITE(30841), t48830, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// at19 101295
Value f3100(double a2_27922, double v_27923, Value l1_27907, Value r12_27908, Value l2_27909, Value r22_27910, Value ya_27911, Value yb_27912, Value yc_27913, Value yd_27914) { Globals& G = *now_; 
return listed({({ const Value t49401[] = {({ const Value t49402[] = {l1_27907, r12_27908, Value(a2_27922)}; call(G.mix3_265, undefined, t49402, uint32_t(3)); }), ({ const Value t49403[] = {l2_27909, r22_27910, Value(a2_27922)}; call(G.mix3_265, undefined, t49403, uint32_t(3)); }), Value(v_27923)}; call(G.mix3_265, undefined, t49401, uint32_t(3)); }), ({ const Value t49404[] = {({ const Value t49405[] = {ya_27911, yb_27912, Value(a2_27922)}; call(G.mix3_265, undefined, t49405, uint32_t(3)); }), ({ const Value t49406[] = {yc_27913, yd_27914, Value(a2_27922)}; call(G.mix3_265, undefined, t49406, uint32_t(3)); }), Value(v_27923)}; call(G.mix3_265, undefined, t49404, uint32_t(3)); })});
}
// function 101778
Value w3143(const Call& c) { (void)c;     Value q2_28314 = c[0]; 
return Value((truthy(get(q2_28314, NM(1416), SITE(31701))) ? 1.0 : 0.0));
}
// function 104264
Value w3226(const Call& c) { (void)c;   const double X_29089 = num(c.fn->held_()[0]); const Value wide4_29086 = c.fn->held_()[1];  Value q2_29095 = c[0]; 
return Value(((equal(get(q2_29095, NM(83), SITE(32613)), TX(587)) && less(get(q2_29095, NM(522), SITE(32614)), Value(90.0), 0)) && ({ double t51969 = std::fabs(((X_29089 + 11.0) - num(get(q2_29095, NM(103), SITE(32615))))); less(Value(t51969), add(({ const Value t51968 = element(wide4_29086, get(q2_29095, NM(603), SITE(32616))); truthy(t51968) ? t51968 : Value(9.0); }), Value(11.0)), 0); })));
}
// function 105509
Value w3236(const Call& c) { (void)c;   const Value world_29150 = c.fn->held_()[0]; const Value K2_29137 = c.fn->held_()[1];  Value q2_29166 = c[0]; 
return Value((less(f3235(q2_29166, world_29150, K2_29137), Value(6000.0), 0) ? 1.0 : 0.0));
}
// thicket2 109749
Value f3284(Value K2_29572, Value n3_29573, Value z_29574, Value i0_29575, Value N8_29576, Value x02_29577, Value dx_29578, Value SP_29579, Value Y_29580) { Globals& G = *now_; 
const Value t52997 = K2_29572; needObject(t52997); Value c2_29581 = get(t52997, NM(186), SITE(33146)); Value css12_29582 = get(t52997, NM(479), SITE(33147)); Value L5_29583 = get(t52997, NM(207), SITE(33148)); Value PY_29584 = get(t52997, NM(524), SITE(33149)); Value land2_29585 = get(t52997, NM(104), SITE(33150)); Value world_29586 = get(t52997, NM(515), SITE(33151)); Value f3_29587 = get(t52997, NM(116), SITE(33152)); Value dz_29588 = get(t52997, NM(517), SITE(33153)); double m3_29589 = (num(f3_29587) / num(add(z_29574, dz_29588))); Value q2_29590 = element(get(land2_29585, NM(866), SITE(33154)), n3_29573); Value base11_29591 = ({ const Value t52998[] = {Value(0.0), z_29574}; call(PY_29584, undefined, t52998, uint32_t(2)); }); Value col_29592 = ({ const Value t52999 = K2_29572; ({ const Value t53000[] = {z_29574, ({ const Value t53001 = L5_29583; ({ const Value t53002[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t53001, NM(193), SITE(33155), t53002, uint32_t(1)); }); })}; invoke(t52999, NM(372), SITE(33156), t53000, uint32_t(2)); }); }); Value foot_2_29593 = ({ const Value t53003 = K2_29572; ({ const Value t53004[] = {z_29574, ({ const Value t53005 = K2_29572; ({ const Value t53006[] = {({ const Value t53007 = L5_29583; ({ const Value t53008[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t53007, NM(193), SITE(33157), t53008, uint32_t(1)); }); }), G.BLACK15_3434, Value(0.2)}; invoke(t53005, NM(480), SITE(33158), t53006, uint32_t(3)); }); })}; invoke(t53003, NM(372), SITE(33159), t53004, uint32_t(2)); }); });
Box* l_29594 = box(Value(array()));

{ double i_29597 = 0.0;
for (; less(Value(i_29597), N8_29576, 0); (i_29597 = (i_29597 + 1.0))) {
{
Value h4_29598 = ({ Value t53012 = get(q2_29590, NM(140), SITE(33160)); element(t53012, ({ const Value t53010 = land2_29585; ({ const Value t53011[] = {n3_29573, f3_29587, add(i0_29575, Value(i_29597))}; invoke(t53010, NM(1502), SITE(33161), t53011, uint32_t(3)); }); })); }); double X_29599 = (num(add(i0_29575, Value(i_29597))) * num(dx_29578));
if ((less(h4_29598, Value(0.2), 1) && less(({ Value t53015 = ({ const Value t53013[] = {K2_29572, Value(X_29599), TX(2235)}; call(G.share5_3467, undefined, t53013, uint32_t(3)); }); add(t53015, ({ const Value t53014[] = {K2_29572, Value(X_29599), TX(2236)}; call(G.share5_3467, undefined, t53014, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t53016 = l_29594->v; ({ const Value t53017[] = {listed({add(x02_29577, Value((i_29597 * num(SP_29579)))), ({ const Value t53018[] = {add(h4_29598, Value(({ Value t53022 = element(G.WALL3_3468, z_29574); (num(t53022) * ({ double t53021 = (0.55 + (0.5 * num(({ const Value t53019[] = {get(world_29586, NM(516), SITE(33162)), add(Value(1640.0), n3_29573), Value((num(add(i0_29575, Value(i_29597))) / 5.0))}; call(G.noise_269, undefined, t53019, uint32_t(3)); })))); (t53021 + (0.22 * num(({ const Value t53020[] = {get(world_29586, NM(516), SITE(33163)), Value(1641.0), add(i0_29575, Value(i_29597)), n3_29573}; call(G.hash_268, undefined, t53020, uint32_t(4)); })))); })); }))), z_29574}; call(PY_29584, undefined, t53018, uint32_t(2)); })})}; invoke(t53016, NM(2), SITE(33164), t53017, uint32_t(1)); }); });
} else {
(void)f3285(l_29594, c2_29581, base11_29591, css12_29582, col_29592, K2_29572, L5_29583, z_29574, foot_2_29593, m3_29589);
}
}
} }
(void)f3285(l_29594, c2_29581, base11_29591, css12_29582, col_29592, K2_29572, L5_29583, z_29574, foot_2_29593, m3_29589);
return undefined;
}
// function 115421
Value w3395(const Call& c) { (void)c;   const Value id_30676 = c.fn->held_()[0];  Value q2_30677 = c[0]; 
return Value(equal(get(q2_30677, NM(80), SITE(34733)), id_30676));
}
// put 116992
Value w3426(const Call& c) { (void)c;   const Value U2_30866 = c.fn->held_()[0]; const double X_30868 = num(c.fn->held_()[1]); const double z_30869 = num(c.fn->held_()[2]);  Value k_30892 = c[0]; Value x_30893 = c[1]; Value dz_30894 = c[2]; Value w_30895 = c[3]; Value h4_30896 = c[4]; Value t55924 = c[5]; if (t55924.undef()) t55924 = Value(0.0); Value sd_30897 = t55924; 
return ({ const Value t55925 = U2_30866; ({ const Value t55926[] = {add(TX(2298), k_30892), add(Value(X_30868), x_30893), add(Value(z_30869), dz_30894), w_30895, h4_30896, sd_30897, Value(function(w3427, "", 1, {k_30892, w_30895, h4_30896, sd_30897}, 2))}; invoke(t55925, NM(1152), SITE(34881), t55926, uint32_t(7)); }); });
}
// lift2 117153
Value f3442(Value K2_30999, double X_31000, Value z_31001, Value g_31002, double h4_31003, Value r4_31004) { Globals& G = *now_; 
if (truthy(get(K2_30999, NM(1728), SITE(35039)))) {
return undefined;
}
double u_31005 = ({ double t56147 = ({ Value t56146 = get(K2_30999, NM(507), SITE(35040)); (num(t56146) * (0.05 + (0.04 * num(r4_31004)))); }); (t56147 + (num(r4_31004) * 9.0)); }); double q2_31006 = Jmod((Jmod(u_31005, 2.0) + 2.0), 2.0); double y_31007 = (h4_31003 * num(({ const Value t56148[] = {Value(((q2_31006 < 1.0) ? q2_31006 : (2.0 - q2_31006))), Value(0.12), Value(0.88)}; call(G.ease_267, undefined, t56148, uint32_t(3)); }))); double m3_31008 = ({ Value t56149 = get(K2_30999, NM(116), SITE(35041)); (num(t56149) / num(add(z_31001, get(K2_30999, NM(517), SITE(35042))))); }); Value x_31009 = ({ const Value t56150 = K2_30999; ({ const Value t56151[] = {Value(X_31000), z_31001}; invoke(t56150, NM(523), SITE(35043), t56151, uint32_t(2)); }); }); Value Y_31010 = ({ const Value t56152 = K2_30999; ({ const Value t56153[] = {add(g_31002, Value(y_31007)), z_31001}; invoke(t56152, NM(524), SITE(35044), t56153, uint32_t(2)); }); }); double e_31011 = Jmax(1.6, (2.4 * m3_31008));
(void)({ Value t56157 = get(K2_30999, NM(186), SITE(35046)); ({ const Value t56156 = ({ const Value t56154 = K2_30999; ({ const Value t56155[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t56154, NM(479), SITE(35045), t56155, uint32_t(2)); }); }); set(t56157, NM(27), t56156, SITE(35047)); t56156; }); });
(void)({ const Value t56158 = get(K2_30999, NM(186), SITE(35048)); ({ const Value t56159[] = {Value((num(x_31009) - (e_31011 / 2.0))), Value((num(Y_31010) - e_31011)), Value(e_31011), Value(e_31011)}; invoke(t56158, NM(46), SITE(35049), t56159, uint32_t(4)); }); });
(void)({ const Value t56160[] = {K2_30999, x_31009, Value((num(Y_31010) - (e_31011 / 2.0))), Value((3.2 * e_31011)), G.WARM21_3646, Value(0.45)}; call(G.glow3_3197, undefined, t56160, uint32_t(6)); });
return undefined;
}
// water4 118147
Value f3556(Value K2_31673, Value Q6_31674, Value day17_31675, Value fog_31676) { Globals& G = *now_; 
const Value t57793 = K2_31673; needObject(t57793); Value c2_31677 = get(t57793, NM(186), SITE(36009)); Value css12_31678 = get(t57793, NM(479), SITE(36010)); Value mixc18_31679 = get(t57793, NM(480), SITE(36011)); double z0_31680 = 498.0; double z1_31681 = 62.0; Value y02_31682 = ({ const Value t57794 = K2_31673; ({ const Value t57795[] = {Value(({ Value t57798 = ({ const Value t57796 = Q6_31674; ({ const Value t57797[] = {get(K2_31673, NM(103), SITE(36012))}; invoke(t57796, NM(611), SITE(36013), t57797, uint32_t(1)); }); }); (num(t57798) - G.DEEP2_3739); })), Value(z0_31680)}; invoke(t57794, NM(524), SITE(36014), t57795, uint32_t(2)); }); }); Value y12_31683 = ({ const Value t57799 = K2_31673; ({ const Value t57800[] = {Value(({ Value t57803 = ({ const Value t57801 = Q6_31674; ({ const Value t57802[] = {get(K2_31673, NM(103), SITE(36015))}; invoke(t57801, NM(611), SITE(36016), t57802, uint32_t(1)); }); }); (num(t57803) - G.DEEP2_3739); })), Value(z1_31681)}; invoke(t57799, NM(524), SITE(36017), t57800, uint32_t(2)); }); }); Value g_31684 = ({ const Value t57804 = c2_31677; ({ const Value t57805[] = {Value(0.0), y02_31682, Value(0.0), y12_31683}; invoke(t57804, NM(301), SITE(36018), t57805, uint32_t(4)); }); }); Value dark5_31685 = ({ const Value t57806[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_31675}; call(mixc18_31679, undefined, t57806, uint32_t(3)); });
(void)({ const Value t57807 = g_31684; ({ const Value t57808[] = {Value(0.0), ({ const Value t57809[] = {({ const Value t57810[] = {dark5_31685, fog_31676, Value(0.75)}; call(mixc18_31679, undefined, t57810, uint32_t(3)); })}; call(css12_31678, undefined, t57809, uint32_t(1)); })}; invoke(t57807, NM(45), SITE(36019), t57808, uint32_t(2)); }); });
(void)({ const Value t57811 = g_31684; ({ const Value t57812[] = {Value(0.25), ({ const Value t57813[] = {({ const Value t57814[] = {dark5_31685, fog_31676, Value(0.4)}; call(mixc18_31679, undefined, t57814, uint32_t(3)); })}; call(css12_31678, undefined, t57813, uint32_t(1)); })}; invoke(t57811, NM(45), SITE(36020), t57812, uint32_t(2)); }); });
(void)({ const Value t57815 = g_31684; ({ const Value t57816[] = {Value(1.0), ({ const Value t57817[] = {dark5_31685}; call(css12_31678, undefined, t57817, uint32_t(1)); })}; invoke(t57815, NM(45), SITE(36021), t57816, uint32_t(2)); }); });
(void)({ const Value t57818 = c2_31677; invoke(t57818, NM(35), SITE(36022), nullptr, uint32_t(0)); });
(void)({ const Value t57819 = c2_31677; invoke(t57819, NM(119), SITE(36023), nullptr, uint32_t(0)); });
(void)({ const Value t57820 = c2_31677; ({ const Value t57821[] = {get(get(K2_31673, NM(488), SITE(36024)), NM(7), SITE(36025)), y02_31682, Value(({ Value t57822 = get(K2_31673, NM(526), SITE(36026)); (num(t57822) - num(get(get(K2_31673, NM(488), SITE(36027)), NM(7), SITE(36028)))); })), Value(((num(y12_31683) - num(y02_31682)) + 9.0))}; invoke(t57820, NM(120), SITE(36029), t57821, uint32_t(4)); }); });
(void)({ const Value t57823 = g_31684; set(c2_31677, NM(27), t57823, SITE(36030)); t57823; });
(void)({ const Value t57824 = c2_31677; invoke(t57824, NM(204), SITE(36031), nullptr, uint32_t(0)); });
(void)({ const Value t57825 = c2_31677; invoke(t57825, NM(121), SITE(36032), nullptr, uint32_t(0)); });
double cell3_31686 = 52.0; double z_31687 = 585.0; const Value t57827 = listOf(({ const Value t57826[] = {K2_31673, Value(z_31687), Value(46.0)}; call(G.span3_3703, undefined, t57826, uint32_t(3)); })); Value x02_31688 = element(t57827, 0.0); Value x12_31689 = element(t57827, 1.0);
{ Box* i_31690 = box(Value(std::floor((num(x02_31688) / cell3_31686))));
for (bool t57828 = false;; t57828 = true) { if (t57828) { i_31690 = box(i_31690->v); (i_31690->v = Value((num(i_31690->v) + 1.0)));
 } if (!({ Value t57829 = i_31690->v; less(t57829, Value(std::ceil((num(x12_31689) / cell3_31686))), 2); })) break;
{

if (less(f3557(0.0, Q6_31674, z_31687, i_31690), Value(0.7), 1)) {
continue;
}
double X_31692 = (num(({ Value t57830 = add(i_31690->v, Value(0.5)); add(t57830, Value((0.3 * (num(f3557(1.0, Q6_31674, z_31687, i_31690)) - 0.5)))); })) * cell3_31686); Value D11_31693 = ({ double t57831 = double(i32((num(f3557(2.0, Q6_31674, z_31687, i_31690)) * 9.0)) | i32(0.0)); f3434(Q6_31674, Value(z_31687), t57831, made(SHAPE(575), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t57834 = (X_31692 - (num(get(D11_31693, NM(4), SITE(36033))) / 2.0)); less(Value(t57834), add(({ const Value t57832 = Q6_31674; ({ const Value t57833[] = {Value(z_31687)}; invoke(t57832, NM(60), SITE(36034), t57833, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t57837 = (X_31692 + (num(get(D11_31693, NM(4), SITE(36035))) / 2.0)); (t57837 > (num(({ const Value t57835 = Q6_31674; ({ const Value t57836[] = {Value(z_31687)}; invoke(t57835, NM(129), SITE(36036), t57836, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t57840 = get(D11_31693, NM(140), SITE(36037)); less(t57840, ({ const Value t57838 = Q6_31674; ({ const Value t57839[] = {Value(X_31692), Value(z_31687)}; invoke(t57838, NM(1314), SITE(36038), t57839, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3441(K2_31673, Q6_31674, D11_31693, X_31692, Value(z_31687), made(SHAPE(576), {Value(G.DEEP2_3739)}));
}
} }
{
double cell4_31695 = 200.0; double z2_31696 = 520.0;
{ double i_31697 = std::floor((num(element(({ const Value t57842[] = {K2_31673, Value(z2_31696), Value(cell4_31695)}; call(G.span3_3703, undefined, t57842, uint32_t(3)); }), 0.0)) / cell4_31695));
for (; ({ double t57844 = i_31697; (t57844 <= std::ceil((num(element(({ const Value t57843[] = {K2_31673, Value(z2_31696), Value(cell4_31695)}; call(G.span3_3703, undefined, t57843, uint32_t(3)); }), 1.0)) / cell4_31695))); }); (i_31697 = (i_31697 + 1.0))) {
{
double X_31698 = (i_31697 * cell4_31695); Value R6_31699 = ({ const Value t57845 = Q6_31674; ({ const Value t57846[] = {Value((X_31698 + 50.0)), Value(z2_31696)}; invoke(t57845, NM(491), SITE(36039), t57846, uint32_t(2)); }); });
if (less(R6_31699, Value(30.0), 0)) {
continue;
}
Value xa_31700 = ({ const Value t57847 = K2_31673; ({ const Value t57848[] = {Value(X_31698), Value(z2_31696)}; invoke(t57847, NM(523), SITE(36040), t57848, uint32_t(2)); }); }); Value xb_31701 = ({ const Value t57849 = K2_31673; ({ const Value t57850[] = {Value((X_31698 + 112.0)), Value(z2_31696)}; invoke(t57849, NM(523), SITE(36041), t57850, uint32_t(2)); }); }); Value y_31702 = ({ const Value t57851 = K2_31673; ({ const Value t57852[] = {Value(((({ Value t57855 = ({ const Value t57853 = Q6_31674; ({ const Value t57854[] = {Value(X_31698)}; invoke(t57853, NM(611), SITE(36042), t57854, uint32_t(1)); }); }); (num(t57855) - (2.0 * G.DEEP2_3739)); }) - num(R6_31699)) + 5.0)), Value(z2_31696)}; invoke(t57851, NM(524), SITE(36043), t57852, uint32_t(2)); }); });
(void)({ const Value t57858 = ({ const Value t57856[] = {({ const Value t57857[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31675}; call(mixc18_31679, undefined, t57857, uint32_t(3)); }), Value(0.3)}; call(css12_31678, undefined, t57856, uint32_t(2)); }); set(c2_31677, NM(27), t57858, SITE(36044)); t57858; });
{ double e_31703 = 0.0;
for (; (e_31703 < 7.0); (e_31703 = (e_31703 + 1.0))) {
(void)({ const Value t57860 = c2_31677; ({ const Value t57861[] = {Value(({ double t57863 = (num(xa_31700) - (3.0 * e_31703)); (t57863 + (5.0 * num(({ const Value t57862[] = {Value(4.0), Value(e_31703), Value((num(get(K2_31673, NM(507), SITE(36045))) * 0.3))}; call(G.noise_269, undefined, t57862, uint32_t(3)); })))); })), Value(({ double t57864 = (num(y_31702) - 9.0); (t57864 + (e_31703 * 3.4)); })), Value(({ double t57865 = (num(xb_31701) - num(xa_31700)); (t57865 + (5.0 * e_31703)); })), Value(1.5)}; invoke(t57860, NM(46), SITE(36046), t57861, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t57866 = c2_31677; invoke(t57866, NM(40), SITE(36047), nullptr, uint32_t(0)); });
return undefined;
}
// PY 118738
Value w3620(const Call& c) { (void)c;     Value h4_32125 = c[0]; 
return Value((-num(h4_32125)));
}
// G23 119579
Value f3665(Value X2_32543, Value K2_32530) { 
return ({ const Value t59683 = get(K2_32530, NM(515), SITE(37229)); ({ const Value t59684[] = {X2_32543}; invoke(t59683, NM(42), SITE(37230), t59684, uint32_t(1)); }); });
}
// function 119900
Value w3696(const Call& c) { (void)c;     Value v_32761 = c[0]; 
return Value((num(v_32761) * 0.8));
}
// function 120867
Value w3716(const Call& c) { (void)c;     Value v_32899 = c[0]; 
return Value((num(v_32899) * 0.62));
}
// at19 122576
double f3772(double i_33304, double n3_33300, double R6_33299) { 
double q2_33305 = (((i_33304 / n3_33300) * 2.0) - 1.0);
return ((Jsign(q2_33305) * Jpow(std::fabs(q2_33305), 1.9)) * R6_33299);
}
// function 125147
Value w4002(const Call& c) { (void)c;   const Value a2_35090 = c.fn->held_()[0];  Value e_35093 = c[0]; 
return listed({listed({Value((num(a2_35090) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_35093)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_35090) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_35093)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// mantled 129449
double f4057(Value sc_35544, Value X_35545, Value z_35546, Value d_35547, Value slope2_35548) { Globals& G = *now_; 
Value id_35549 = get(get(get(sc_35544, NM(4), SITE(41059)), NM(104), SITE(41060)), NM(80), SITE(41061));
if ((((!equal(id_35549, TX(531)) && !equal(id_35549, TX(527))) || less(slope2_35548, Value(0.3), 0)) || less(d_35547, Value(4.0), 0))) {
return 0.0;
}
Value p_35550 = ({ const Value t66945 = get(sc_35544, NM(4), SITE(41062)); ({ const Value t66946[] = {X_35545, G.COVER_4192}; invoke(t66945, NM(267), SITE(41063), t66946, uint32_t(2)); }); }); Value sd_35551 = get(get(sc_35544, NM(4), SITE(41064)), NM(516), SITE(41065));
return ({ double t66953 = ({ Value t66949 = ({ const Value t66947[] = {d_35547, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t66947, uint32_t(3)); }); (num(t66949) * num(({ const Value t66948[] = {slope2_35548, Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t66948, uint32_t(3)); }))); }); (t66953 * num(({ const Value t66950[] = {({ Value t66952 = add(p_35550, Value((0.55 * num(({ const Value t66951[] = {sd_35551, Value(1664.0), Value((num(X_35545) / 74.0)), Value((num(z_35546) / 58.0))}; call(G.noise2_270, undefined, t66951, uint32_t(4)); }))))); add(t66952, Value((0.5 * (num(slope2_35548) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t66950, uint32_t(3)); }))); });
}
// box11 129622
Value f4089(Value a0_35799, Value a1_35800, double b0_35801, double b1_35802, Value H8_35803, Value R7_35804, Value wall7_35805, Value roof7_35806, Value flat12_35807, Value snow2_35746, Box* y02_35775, Value out10_35737, Value L5_35736, Value wood5_35771, Value sc_35735, Value q2_35762, Value v_35773, Value side8_35751, double X_35756) { Globals& G = *now_; 
Value top3_35808 = ({ const Value t67259 = snow2_35746; truthy(t67259) ? t67259 : roof7_35806; }); double m3_35809 = (num(add(a0_35799, a1_35800)) / 2.0); double d_35810 = ((b0_35801 + b1_35802) / 2.0);
{
Value F7_35814 = listed({f4086(a0_35799, Value(b0_35801), sc_35735, out10_35737, q2_35762, v_35773, side8_35751, X_35756), f4086(Value(m3_35809), Value(b0_35801), sc_35735, out10_35737, q2_35762, v_35773, side8_35751, X_35756), f4086(a1_35800, Value(b0_35801), sc_35735, out10_35737, q2_35762, v_35773, side8_35751, X_35756)}); Value B14_35815 = listed({f4086(a0_35799, Value(b1_35802), sc_35735, out10_35737, q2_35762, v_35773, side8_35751, X_35756), f4086(Value(m3_35809), Value(b1_35802), sc_35735, out10_35737, q2_35762, v_35773, side8_35751, X_35756), f4086(a1_35800, Value(b1_35802), sc_35735, out10_35737, q2_35762, v_35773, side8_35751, X_35756)});
(void)(y02_35775->v = Value(({ double t67265 = (num(({ const Value t67260 = global(NM(14), SITE(41276)); ({ Arr* t67261 = array(1); spread(t67261, F7_35814); const Value t67261r = invoke(t67260, NM(130), SITE(41277), t67261->a, uint32_t(t67261->n)); keep(t67261); t67261r; }); })) - 0.15); Jmax(t67265, ({ Value t67264 = ({ const Value t67262 = global(NM(14), SITE(41278)); ({ Arr* t67263 = array(1); spread(t67263, B14_35815); const Value t67263r = invoke(t67262, NM(130), SITE(41279), t67263->a, uint32_t(t67263->n)); keep(t67263); t67263r; }); }); (num(t67264) - (num(H8_35803) * 0.5)); })); })));
}
Value under13_35811 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f4090(a0_35799, b0_35801, a1_35800, b0_35801, 0.92, wall7_35805, under13_35811, out10_35737, L5_35736, y02_35775, sc_35735, q2_35762, v_35773, side8_35751, X_35756);
(void)f4090(a0_35799, b1_35802, a0_35799, b0_35801, 0.76, wall7_35805, under13_35811, out10_35737, L5_35736, y02_35775, sc_35735, q2_35762, v_35773, side8_35751, X_35756);
(void)f4090(a1_35800, b0_35801, a1_35800, b1_35802, 0.7, wall7_35805, under13_35811, out10_35737, L5_35736, y02_35775, sc_35735, q2_35762, v_35773, side8_35751, X_35756);
(void)f4090(a1_35800, b1_35802, a0_35799, b1_35802, 0.66, wall7_35805, under13_35811, out10_35737, L5_35736, y02_35775, sc_35735, q2_35762, v_35773, side8_35751, X_35756);
(void)({ const Value t67266 = L5_35736; ({ const Value t67267[] = {f4087(a0_35799, b0_35801, Value(0.25), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a1_35800, b0_35801, Value(0.25), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a1_35800, b0_35801, H8_35803, q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a0_35799, b0_35801, H8_35803, q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4083(wall7_35805, 0.92), Value(3.0)}; invoke(t67266, NM(767), SITE(41280), t67267, uint32_t(6)); }); });
(void)({ const Value t67268 = L5_35736; ({ const Value t67269[] = {f4087(a0_35799, b1_35802, Value(0.25), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a0_35799, b0_35801, Value(0.25), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a0_35799, b0_35801, H8_35803, q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a0_35799, b1_35802, H8_35803, q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4083(wall7_35805, 0.76), Value(3.0)}; invoke(t67268, NM(767), SITE(41281), t67269, uint32_t(6)); }); });
(void)({ const Value t67270 = L5_35736; ({ const Value t67271[] = {f4087(a1_35800, b0_35801, Value(0.25), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a1_35800, b1_35802, Value(0.25), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a1_35800, b1_35802, H8_35803, q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a1_35800, b0_35801, H8_35803, q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4083(wall7_35805, 0.7), Value(3.0)}; invoke(t67270, NM(767), SITE(41282), t67271, uint32_t(6)); }); });
if (truthy(flat12_35807)) {
{
(void)({ const Value t67272 = L5_35736; ({ const Value t67273[] = {({ double t67274 = (num(a0_35799) - 0.5); f4087(Value(t67274), (b0_35801 - 0.5), Value((num(H8_35803) - 0.1)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), ({ Value t67275 = add(a1_35800, Value(0.5)); f4087(t67275, (b0_35801 - 0.5), Value((num(H8_35803) - 0.1)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), ({ double t67276 = (num(a1_35800) - 0.6); f4087(Value(t67276), d_35810, add(H8_35803, R7_35804), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), ({ Value t67277 = add(a0_35799, Value(0.6)); f4087(t67277, d_35810, add(H8_35803, R7_35804), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), f4083(top3_35808, 1.0), Value(3.0)}; invoke(t67272, NM(767), SITE(41283), t67273, uint32_t(6)); }); });
(void)({ const Value t67278 = L5_35736; ({ const Value t67279[] = {f4087(Value((num(a0_35799) - 0.5)), b1_35802, H8_35803, q2_35762, v_35773, side8_35751, y02_35775, out10_35737), ({ double t67280 = (num(a0_35799) - 0.5); f4087(Value(t67280), (b0_35801 - 0.5), Value((num(H8_35803) - 0.1)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), ({ Value t67281 = add(a0_35799, Value(0.6)); f4087(t67281, d_35810, add(H8_35803, R7_35804), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), ({ Value t67282 = add(a0_35799, Value(0.6)); f4087(t67282, d_35810, add(H8_35803, R7_35804), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), f4083(top3_35808, 0.84), Value(3.0)}; invoke(t67278, NM(767), SITE(41284), t67279, uint32_t(6)); }); });
(void)({ const Value t67283 = L5_35736; ({ const Value t67284[] = {({ Value t67285 = add(a1_35800, Value(0.5)); f4087(t67285, (b0_35801 - 0.5), Value((num(H8_35803) - 0.1)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), f4087(add(a1_35800, Value(0.5)), b1_35802, H8_35803, q2_35762, v_35773, side8_35751, y02_35775, out10_35737), ({ double t67286 = (num(a1_35800) - 0.6); f4087(Value(t67286), d_35810, add(H8_35803, R7_35804), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), ({ double t67287 = (num(a1_35800) - 0.6); f4087(Value(t67287), d_35810, add(H8_35803, R7_35804), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), f4083(top3_35808, 0.8), Value(3.0)}; invoke(t67283, NM(767), SITE(41285), t67284, uint32_t(6)); }); });
}
} else {
{
Value g_35827 = f4083(({ const Value t67288 = wood5_35771; truthy(t67288) ? t67288 : wall7_35805; }), 0.9);
(void)({ const Value t67289 = L5_35736; ({ const Value t67290[] = {f4087(a0_35799, b0_35801, H8_35803, q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a1_35800, b0_35801, H8_35803, q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(Value(m3_35809), b0_35801, add(H8_35803, R7_35804), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(Value(m3_35809), b0_35801, add(H8_35803, R7_35804), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), g_35827, Value(3.0)}; invoke(t67289, NM(767), SITE(41286), t67290, uint32_t(6)); }); });
if (truthy(wood5_35771)) {
(void)({ const Value t67291 = L5_35736; ({ const Value t67292[] = {f4087(a0_35799, (b0_35801 - 0.05), Value((num(H8_35803) * 0.45)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a1_35800, (b0_35801 - 0.05), Value((num(H8_35803) * 0.45)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a1_35800, (b0_35801 - 0.05), H8_35803, q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a0_35799, (b0_35801 - 0.05), H8_35803, q2_35762, v_35773, side8_35751, y02_35775, out10_35737), g_35827, Value(3.0)}; invoke(t67291, NM(767), SITE(41287), t67292, uint32_t(6)); }); });
}
(void)({ const Value t67293 = L5_35736; ({ const Value t67294[] = {({ double t67295 = (num(a0_35799) - 0.6); f4087(Value(t67295), b1_35802, Value((num(H8_35803) - 0.5)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), ({ double t67296 = (num(a0_35799) - 0.6); f4087(Value(t67296), (b0_35801 - 0.7), Value((num(H8_35803) - 0.5)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), f4087(Value(m3_35809), (b0_35801 - 0.7), add(add(H8_35803, R7_35804), Value(0.2)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(Value(m3_35809), b1_35802, add(add(H8_35803, R7_35804), Value(0.2)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4083(top3_35808, 0.98), Value(3.0)}; invoke(t67293, NM(767), SITE(41288), t67294, uint32_t(6)); }); });
(void)({ const Value t67297 = L5_35736; ({ const Value t67298[] = {({ Value t67299 = add(a1_35800, Value(0.6)); f4087(t67299, (b0_35801 - 0.7), Value((num(H8_35803) - 0.5)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), ({ Value t67300 = add(a1_35800, Value(0.6)); f4087(t67300, b1_35802, Value((num(H8_35803) - 0.5)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), f4087(Value(m3_35809), b1_35802, add(add(H8_35803, R7_35804), Value(0.2)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(Value(m3_35809), (b0_35801 - 0.7), add(add(H8_35803, R7_35804), Value(0.2)), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4083(top3_35808, 0.86), Value(3.0)}; invoke(t67297, NM(767), SITE(41289), t67298, uint32_t(6)); }); });
}
}
double N8_35813 = Jmax(1.0, Jround(((num(a1_35800) - num(a0_35799)) / 3.4)));
{ double f3_35828 = 0.0;
for (; ({ double t67302 = f3_35828; (t67302 < (less(H8_35803, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_35828 = (f3_35828 + 1.0))) {
{ double e_35829 = 0.0;
for (; (e_35829 < N8_35813); (e_35829 = (e_35829 + 1.0))) {
{
Value c2_35830 = ({ const Value t67304[] = {a0_35799, a1_35800, Value(((e_35829 + 0.5) / N8_35813))}; call(G.mix3_265, undefined, t67304, uint32_t(3)); });
(void)({ const Value t67305 = L5_35736; ({ const Value t67306[] = {({ double t67307 = (num(c2_35830) - 0.5); f4087(Value(t67307), (b0_35801 - 0.08), Value((1.0 + (f3_35828 * 2.7))), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), ({ Value t67308 = add(c2_35830, Value(0.5)); f4087(t67308, (b0_35801 - 0.08), Value((1.0 + (f3_35828 * 2.7))), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), ({ Value t67309 = add(c2_35830, Value(0.5)); f4087(t67309, (b0_35801 - 0.08), Value((2.2 + (f3_35828 * 2.7))), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), ({ double t67310 = (num(c2_35830) - 0.5); f4087(Value(t67310), (b0_35801 - 0.08), Value((2.2 + (f3_35828 * 2.7))), q2_35762, v_35773, side8_35751, y02_35775, out10_35737); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t67305, NM(767), SITE(41290), t67306, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// e 129728
Value f4099(double k_35893, Value side8_35889) { 
return Value(function(w4100, "", 1, {side8_35889, Value(k_35893)}, 2));
}
// shore5 130201
Value f4198(Value sc_36366, Value L5_36367, Value l_36368, Value side8_36369, Value o_36370) { Globals& G = *now_; 
Value ring7_36371 = Value(array()); Value sd_36372 = get(get(sc_36366, NM(4), SITE(42082)), NM(516), SITE(42083));
{ double i_36380 = 0.0;
for (; (i_36380 < 4.0); (i_36380 = (i_36380 + 1.0))) {
{
Value e_36381 = element(l_36368, i_36380); Value g_36382 = element(l_36368, double(i32((i_36380 + 1.0)) & i32(3.0)));
(void)({ const Value t68280 = ring7_36371; ({ const Value t68281[] = {e_36381}; invoke(t68280, NM(2), SITE(42084), t68281, uint32_t(1)); }); });
if (({ bool t68282 = !equal(get(e_36381, NM(729), SITE(42085)), null); (t68282 == !equal(get(g_36382, NM(729), SITE(42086)), null)); })) {
continue;
}
Value a2_36383 = (!equal(get(e_36381, NM(729), SITE(42087)), null) ? e_36381 : g_36382); Value b_36384 = (equal(a2_36383, e_36381) ? g_36382 : e_36381); Value u_36385 = ({ const Value t68283[] = {sd_36372, ({ Value t68284 = get(a2_36383, NM(103), SITE(42088)); add(t68284, get(b_36384, NM(103), SITE(42089))); }), ({ Value t68285 = get(a2_36383, NM(522), SITE(42090)); add(t68285, get(b_36384, NM(522), SITE(42091))); }), Value(({ Value t68286 = get(b_36384, NM(140), SITE(42092)); (num(t68286) - num(get(a2_36383, NM(140), SITE(42093)))); }))}; call(G.edgeOf3_4238, undefined, t68283, uint32_t(4)); });
Value m3_36386 = ({ Obj* t68287 = object(9); copyInto(t68287, b_36384); t68287->put(NM(124), listed({({ const Value t68288[] = {element(get(a2_36383, NM(124), SITE(42094)), 0.0), element(get(b_36384, NM(124), SITE(42095)), 0.0), u_36385}; call(G.mix3_265, undefined, t68288, uint32_t(3)); }), element(get(a2_36383, NM(124), SITE(42096)), 1.0), ({ const Value t68289[] = {element(get(a2_36383, NM(124), SITE(42097)), 2.0), element(get(b_36384, NM(124), SITE(42098)), 2.0), u_36385}; call(G.mix3_265, undefined, t68289, uint32_t(3)); })})); t68287->put(NM(140), get(a2_36383, NM(140), SITE(42099))); t68287->put(NM(103), ({ const Value t68290[] = {get(a2_36383, NM(103), SITE(42100)), get(b_36384, NM(103), SITE(42101)), u_36385}; call(G.mix3_265, undefined, t68290, uint32_t(3)); })); t68287->put(NM(522), ({ const Value t68291[] = {get(a2_36383, NM(522), SITE(42102)), get(b_36384, NM(522), SITE(42103)), u_36385}; call(G.mix3_265, undefined, t68291, uint32_t(3)); })); t68287->put(NM(473), ({ const Value t68292[] = {get(a2_36383, NM(473), SITE(42104)), get(b_36384, NM(473), SITE(42105)), u_36385}; call(G.mix3_265, undefined, t68292, uint32_t(3)); })); t68287->put(NM(563), ({ const Value t68293[] = {get(a2_36383, NM(563), SITE(42106)), get(b_36384, NM(563), SITE(42107)), u_36385}; call(G.mix3_265, undefined, t68293, uint32_t(3)); })); t68287->put(NM(729), get(a2_36383, NM(729), SITE(42108))); t68287->put(NM(58), Value(1.0)); Value{t68287}; });
(void)({ const Value t68294 = ring7_36371; ({ const Value t68295[] = {m3_36386}; invoke(t68294, NM(2), SITE(42109), t68295, uint32_t(1)); }); });
}
} }
Value damp_36374 = Value(function(w4200, "damp", 1, {o_36370, sc_36366}, 2)); bool wet__36375 = (equal(get(get(get(sc_36366, NM(4), SITE(42110)), NM(104), SITE(42111)), NM(80), SITE(42112)), TX(527)) || equal(get(get(get(sc_36366, NM(4), SITE(42113)), NM(104), SITE(42114)), NM(80), SITE(42115)), TX(531))); Value G23_36376 = Value(function(w4201, "G23", 1, {Value(wet__36375), sc_36366}, 2)); Value share9_36377 = Value(function(w4202, "share9", 1, {o_36370}, 2));
Value same_36378 = ({ const Value t68296 = ring7_36371; ({ const Value t68297[] = {Value(function(w4203, "", 1, {}, 2))}; invoke(t68296, NM(70), SITE(42116), t68297, uint32_t(1)); }); }); Value dry6_36379 = ({ const Value t68298 = ring7_36371; ({ const Value t68299[] = {Value(function(w4204, "", 1, {}, 2))}; invoke(t68298, NM(70), SITE(42117), t68299, uint32_t(1)); }); });
if (((((!equal(get(element(l_36368, 0.0), NM(729), SITE(42118)), null) && !equal(get(element(l_36368, 2.0), NM(729), SITE(42119)), null)) && equal(get(element(l_36368, 1.0), NM(729), SITE(42120)), null)) && equal(get(element(l_36368, 3.0), NM(729), SITE(42121)), null)) || (((!equal(get(element(l_36368, 1.0), NM(729), SITE(42122)), null) && !equal(get(element(l_36368, 3.0), NM(729), SITE(42123)), null)) && equal(get(element(l_36368, 0.0), NM(729), SITE(42124)), null)) && equal(get(element(l_36368, 2.0), NM(729), SITE(42125)), null)))) {
{
{ double i_36400 = 0.0;
for (; (i_36400 < 8.0); (void)(i_36400 = (i_36400 + 1.0))) {
if ((!truthy(get(element(ring7_36371, i_36400), NM(58), SITE(42126))) && equal(get(element(ring7_36371, i_36400), NM(729), SITE(42127)), null))) {
(void)f4199(listed({element(ring7_36371, i_36400), element(ring7_36371, double(i32((i_36400 + 1.0)) & i32(7.0))), element(ring7_36371, double(i32((i_36400 + 7.0)) & i32(7.0)))}), 0.0, G23_36376, damp_36374, share9_36377, o_36370, L5_36367);
}
} }
(void)f4199(same_36378, 1.0, Value(function(w4205, "", 0, {o_36370}, 2)), undefined, undefined, o_36370, L5_36367);
return undefined;
}
}
if (less(lengthOf(same_36378, SITE(42128)), Value(2.0), 1)) {
(void)f4199(same_36378, 1.0, Value(function(w4206, "", 0, {o_36370}, 2)), undefined, undefined, o_36370, L5_36367);
}
if (less(lengthOf(dry6_36379, SITE(42129)), Value(2.0), 1)) {
(void)f4199(dry6_36379, 0.0, G23_36376, damp_36374, share9_36377, o_36370, L5_36367);
}
return undefined;
}
// function 130537
Value w4246(const Call& c) { (void)c;     Value q2_36814 = c[0]; 
return Value(less(element(q2_36814, 1.0), Value(190.0), 0));
}
// function 134989
Value w4487(const Call& c) { (void)c;   const Value L5_38528 = c.fn->held_()[0]; const Value R6_38529 = c.fn->held_()[1]; const Value out10_38527 = c.fn->held_()[2];  Value i_38738 = c[0]; Value X_38739 = c[1]; Value h4_38740 = c[2]; 
if (less(({ const Value t72048[] = {Value(0.0)}; call(h4_38740, undefined, t72048, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38741 = ({ Value t72050 = add(L5_38528, Value(1.0)); add(t72050, Value((7.6 * num(({ const Value t72049[] = {Value(1.0)}; call(h4_38740, undefined, t72049, uint32_t(1)); }))))); }); double k_38742 = ((num(({ const Value t72051[] = {Value(2.0)}; call(h4_38740, undefined, t72051, uint32_t(1)); })) - 0.5) * 5.0); double g_38743 = (5.0 + (9.0 * num(({ const Value t72052[] = {Value(3.0)}; call(h4_38740, undefined, t72052, uint32_t(1)); }))));
for (Walk t72053(listed({Value(0.0), Value(1.45)})); t72053.next();) { Value e_38744 = t72053.now();
{
Value l_38745 = Value(array());
{ double j_38746 = 0.0;
for (; (j_38746 < 6.0); (j_38746 = (j_38746 + 1.0))) {
{
double u_38747 = (j_38746 / 5.0);
Value oo_38748 = add(add(o_38741, e_38744), Value(((k_38742 * u_38747) * u_38747)));
(void)({ const Value t72055 = l_38745; ({ const Value t72056[] = {listed({add(X_38739, Value((g_38743 * u_38747))), Value(Jmax(num(L5_38528), Jmin(num(R6_38529), num(oo_38748))))})}; invoke(t72055, NM(2), SITE(44245), t72056, uint32_t(1)); }); });
}
} }
(void)({ const Value t72057 = out10_38527; ({ const Value t72058[] = {made(SHAPE(684), {l_38745, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t72057, NM(2), SITE(44246), t72058, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// verge5 135532
Value f4550(double s2_39247, Value i_39218, Value sc_39216, Value out10_39220) { Globals& G = *now_; 
double d_39248 = (s2_39247 - num(get(i_39218, NM(103), SITE(44618)))); Value a3_39249 = add(f4547(Value(s2_39247), sc_39216, out10_39220), Value(0.55)); double b_39250 = (({ Value t72780 = ({ const Value t72779[] = {Value(d_39248)}; call(G.slip_1428, undefined, t72779, uint32_t(1)); }); (num(t72780) * num(get(G.YARD_2022, NM(811), SITE(44619)))); }) - 1.75);
return listed({a3_39249, Value(Jmax(num(a3_39249), b_39250))});
}
// function 137468
Value w4580(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39554 = c.fn->held_()[0]; const double mid6_39556 = num(c.fn->held_()[1]);  Value s2_39563 = c[0]; 
return ({ const bool t73510 = (((({ Value t73502 = get(q2_39554, NM(321), SITE(45185)); less(t73502, Value((num(get(s2_39563, NM(321), SITE(45186))) - 0.35)), 1); }) && ({ Value t73503 = get(q2_39554, NM(322), SITE(45187)); less(t73503, add(get(s2_39563, NM(322), SITE(45188)), Value(0.35)), 0); })) && ({ Value t73504 = get(q2_39554, NM(368), SITE(45189)); less(t73504, Value((num(get(s2_39563, NM(368), SITE(45190))) - 0.5)), 1); })) && ({ Value t73505 = get(q2_39554, NM(369), SITE(45191)); less(t73505, add(get(s2_39563, NM(369), SITE(45192)), Value(0.25)), 0); })); !t73510 ? Value(t73510) : ({ const Value t73506[] = {get(s2_39563, NM(124), SITE(45193)), ({ const Value t73507[] = {Value(mid6_39556), add(get(s2_39563, NM(321), SITE(45194)), Value(0.02)), Value((num(get(s2_39563, NM(322), SITE(45195))) - 0.02))}; call(G.clamp4_264, undefined, t73507, uint32_t(3)); }), Value(({ double t73509 = (num(({ Value t73508 = get(q2_39554, NM(368), SITE(45196)); add(t73508, get(q2_39554, NM(369), SITE(45197))); })) / 2.0); Jmin(t73509, (num(get(s2_39563, NM(369), SITE(45198))) - 0.05)); }))}; call(G.inside10_4511, undefined, t73506, uint32_t(3)); }); });
}
// function 137513
Value w4583(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39554 = c.fn->held_()[0];  Value s3_39572 = c[0]; 
return Value(((((((!truthy(get(s3_39572, NM(136), SITE(45228))) && !truthy(get(s3_39572, NM(491), SITE(45229)))) && less(get(s3_39572, NM(140), SITE(45230)), Value(14.0), 1)) && ({ Value t73522 = get(q2_39554, NM(4), SITE(45231)); less(t73522, Value((0.85 * num(get(s3_39572, NM(4), SITE(45232))))), 0); })) && ({ Value t73524 = ({ const Value t73523[] = {get(q2_39554, NM(321), SITE(45233)), get(q2_39554, NM(322), SITE(45234)), get(s3_39572, NM(321), SITE(45235)), get(s3_39572, NM(322), SITE(45236))}; call(G.cross4_4516, undefined, t73523, uint32_t(4)); }); less(t73524, Value((0.95 * num(get(q2_39554, NM(4), SITE(45237))))), 1); })) && ({ Value t73525 = get(q2_39554, NM(368), SITE(45238)); less(t73525, get(s3_39572, NM(369), SITE(45239)), 1); })) && ({ Value t73526 = get(q2_39554, NM(368), SITE(45240)); less(t73526, add(get(s3_39572, NM(369), SITE(45241)), Value(6.5)), 0); })));
}
// function 137992
Value w4649(const Call& c) { (void)c;     Value a2_39881 = c[0]; Value b_39882 = c[1]; 
return Value((num(a2_39881) - num(b_39882)));
}
// b1 138216
Value f4700(Value q2_40137) { 
return (truthy(get(q2_40137, NM(302), SITE(46149))) ? get(get(q2_40137, NM(302), SITE(46143)), NM(129), SITE(46144)) : ({ Value t74523 = get(get(q2_40137, NM(103), SITE(46145)), NM(129), SITE(46146)); add(t74523, get(get(q2_40137, NM(103), SITE(46147)), NM(1084), SITE(46148))); }));
}
// function 138686
Value w4767(const Call& c) { (void)c;   const double n3_40547 = num(c.fn->held_()[0]); const double more8_40559 = num(c.fn->held_()[1]); const double cx_40548 = num(c.fn->held_()[2]); const Value at19_40544 = c.fn->held_()[3]; const Value f3_40543 = c.fn->held_()[4]; const double y_40560 = num(c.fn->held_()[5]); const double cb_40549 = num(c.fn->held_()[6]);  Value __40561 = c[0]; Value e_40562 = c[1]; 
double a2_40563 = (((num(e_40562) / n3_40547) * M_PI) * 2.0); double c2_40564 = std::cos(a2_40563); double s2_40565 = std::sin(a2_40563); double w_40566 = ((more8_40559 + (2.6 * std::sin(((a2_40563 * 3.0) + cx_40548)))) + (1.5 * std::sin(((a2_40563 * 7.0) + 1.0))));
return ({ const Value t75056[] = {Value((cx_40548 + ((Jsign(c2_40564) * Jpow(std::fabs(c2_40564), 0.6)) * ((({ Value t75057 = get(f3_40543, NM(322), SITE(46609)); (num(t75057) - num(get(f3_40543, NM(321), SITE(46610)))); }) / 2.0) + w_40566)))), Value(y_40560), Value((cb_40549 + ((Jsign(s2_40565) * Jpow(std::fabs(s2_40565), 0.6)) * ((({ Value t75058 = get(f3_40543, NM(1873), SITE(46611)); (num(t75058) - num(get(f3_40543, NM(1872), SITE(46612)))); }) / 2.0) + w_40566))))}; call(at19_40544, undefined, t75056, uint32_t(3)); });
}
// P15 140352
Value f4896(Value o_41403, Value g_41404, Value w_41401) { 
return listed({({ Value t76852 = element(o_41403, 0.0); add(t76852, Value((num(element(w_41401, 0.0)) * num(g_41404)))); }), element(o_41403, 1.0), ({ Value t76853 = element(o_41403, 2.0); add(t76853, Value((num(element(w_41401, 2.0)) * num(g_41404)))); })});
}
// inside 144425
Value w5079(const Call& c) { Globals& G = *now_; (void)c;   const double H7_42470 = num(c.fn->held_()[0]); const double k_42468 = num(c.fn->held_()[1]); const double W9_42469 = num(c.fn->held_()[2]); const Value d_42471 = c.fn->held_()[3];  Value y_42502 = c[0]; Value x_42503 = c[1]; Value dir_42504 = c[2]; 
double r4_42505 = Jround(((H7_42470 - 2.0) - (num(y_42502) * k_42468)));
if (((r4_42505 < 0.0) || (r4_42505 >= H7_42470))) {
return x_42503;
}
{ double q2_42506 = 0.0;
for (; (q2_42506 < 18.0); (void)(q2_42506 = (q2_42506 + (1.0 / k_42468)))) {
{
Value i_42507 = ({ const Value t78265[] = {Value(Jround(((num(add(x_42503, Value((num(dir_42504) * q2_42506)))) * k_42468) + 4.0))), Value(0.0), Value((W9_42469 - 1.0))}; call(G.clamp4_264, undefined, t78265, uint32_t(3)); });
if (less(element(d_42471, add(Value((r4_42505 * W9_42469)), i_42507)), Value(150.0), 1)) {
return add(x_42503, Value((num(dir_42504) * q2_42506)));
}
}
} }
return x_42503;
}
// paint4 144682
Value f5113(Value z_42720, double y_42721, double sideY_42544, double kS_42543, double y02_42715, double wide4_42714, Value seen4_42716, Value P05_42713) { 
double q2_42722 = ((((Jround(((sideY_42544 - 3.0) - (y_42721 * kS_42543))) - y02_42715) * wide4_42714) + Jround((num(add(Value(3.0), z_42720)) * kS_42543))) * 4.0); Value v_42723 = listed({element(seen4_42716, q2_42722), element(seen4_42716, (q2_42722 + 1.0)), element(seen4_42716, (q2_42722 + 2.0))});
return (less(({ const Value t79345 = global(NM(14), SITE(49290)); ({ Arr* t79346 = array(1); spread(t79346, ({ const Value t79347 = v_42723; ({ const Value t79348[] = {Value(function(w5114, "", 2, {P05_42713}, 2))}; invoke(t79347, NM(16), SITE(49291), t79348, uint32_t(1)); }); })); const Value t79346r = invoke(t79345, NM(130), SITE(49292), t79346->a, uint32_t(t79346->n)); keep(t79346); t79346r; }); }), Value(30.0), 0) ? v_42723 : null);
}
// U2 144727
Value f5120(Value p_42778, double xA_42559, double tw_42545, double kA_42558, double S44_42535, double sideY_42544, double TT_42537) { 
return listed({Value((((xA_42559 + (tw_42545 / 2.0)) + (num(element(p_42778, 0.0)) * kA_42558)) / S44_42535)), Value((((sideY_42544 - 2.0) - (num(element(p_42778, 1.0)) * kA_42558)) / TT_42537))});
}
// function 145008
Value w5196(const Call& c) { (void)c;     Value p_43112 = c[0]; Value q2_43113 = c[1]; 
return ((!truthy(p_43112) || ({ Value t79744 = element(q2_43113, 0.0); less(t79744, element(p_43112, 0.0), 1); })) ? q2_43113 : p_43112);
}
// h4 152153
double f5367(double n3_44431, double seed2_44419) { 
double q2_44432 = (std::sin(((seed2_44419 * 12.9) + (n3_44431 * 78.2))) * 43758.5);
return (q2_44432 - std::floor(q2_44432));
}
// lasts 156910
Value f5443(Value m3_44892, Value o_44893) { Globals& G = *now_; 
if (truthy(get(m3_44892, NM(2035), SITE(51348)))) {
{
{ double i_44894 = 0.0;
for (; (i_44894 < 3.0); (i_44894 = (i_44894 + 1.0))) {
if ((equal(({ Value t82579 = get(m3_44892, NM(2035), SITE(51349)); element(t82579, i_44894); }), o_44893) && ({ double t82582 = ({ Value t82581 = G.T4_5211; (num(t82581) - num(({ Value t82580 = get(m3_44892, NM(2036), SITE(51350)); element(t82580, i_44894); }))); }); (t82582 < G.ONCE2_5205); }))) {
(void)({ Value t82584 = get(m3_44892, NM(2036), SITE(51351)); double t82585 = i_44894; ({ const Value t82583 = G.T4_5211; put(t82584, Value(t82585), t82583); t82583; }); });
}
} }
}
}
return undefined;
}
// field4 157935
Value f5454(Value me_45086, Value track3_45087, Value cars6_45088, double n3_45089, Value level2_45090, Value r4_45091) { Globals& G = *now_; 
Value T6_45092 = ({ const Value t83000[] = {get(me_45086, NM(532), SITE(51680)), track3_45087, get(me_45086, NM(2011), SITE(51681)), ({ const Value t83001 = get(me_45086, NM(449), SITE(51682)); truthy(t83001) ? t83001 : Value(1.0); })}; call(G.taken_5295, undefined, t83000, uint32_t(4)); }); double want_45093 = (num(T6_45092) * ({ Value t83004 = add(Value(1.0), element(G.BIAS_5286, level2_45090)); (num(t83004) - ({ Value t83003 = ({ const Value t83002[] = {get(track3_45087, NM(85), SITE(51683)), get(me_45086, NM(532), SITE(51684))}; call(G.longer2_5283, undefined, t83002, uint32_t(2)); }); (num(t83003) * num(get(element(G.LONG10_5282, level2_45090), NM(1146), SITE(51685)))); })); })); Value two11_45094 = ({ const Value t83005[] = {get(me_45086, NM(532), SITE(51686))}; call(G.bike_5291, undefined, t83005, uint32_t(1)); }); Value l_45095 = Value(array()); Value out10_45096 = Value(array()); Value far8_45097 = Value(array());
if (({ Value t83006 = get(me_45086, NM(532), SITE(51687)); !equal(t83006, Value(G.LORRY_5288)); })) {
{
for (Walk t83007(cars6_45088); t83007.next();) { Value i_45100 = t83007.now();
if (truthy(({ const Value t83012 = ({ const bool t83010 = (!equal(i_45100, get(me_45086, NM(532), SITE(51688))) && !truthy(({ const Value t83008 = G.LAW2_5290; ({ const Value t83009[] = {i_45100}; invoke(t83008, NM(84), SITE(51689), t83009, uint32_t(1)); }); }))); !t83010 ? Value(t83010) : f5451(i_45100); }); !truthy(t83012) ? t83012 : Value(equal(({ const Value t83011[] = {i_45100}; call(G.bike_5291, undefined, t83011, uint32_t(1)); }), two11_45094)); }))) {
(void)({ const Value t83013 = l_45095; ({ const Value t83014[] = {made(SHAPE(806), {i_45100, get(f5451(i_45100), NM(2011), SITE(51690)), ({ const Value t83015[] = {i_45100, track3_45087}; call(G.taken_5295, undefined, t83015, uint32_t(2)); }), TX(2), Value(1.0)})}; invoke(t83013, NM(2), SITE(51691), t83014, uint32_t(1)); }); });
}
}
}
}
Value near14_45098 = ({ const Value t83016 = l_45095; ({ const Value t83017[] = {Value(function(w5455, "", 1, {Value(want_45093)}, 2))}; invoke(t83016, NM(70), SITE(51692), t83017, uint32_t(1)); }); });
while (truthy(({ const bool t83018 = less(lengthOf(out10_45096, SITE(51693)), Value(n3_45089), 0); !t83018 ? Value(t83018) : lengthOf(near14_45098, SITE(51694)); }))) {
(void)({ const Value t83019 = out10_45096; ({ const Value t83020[] = {element(({ const Value t83021 = near14_45098; ({ const Value t83022[] = {Value(({ double t83024 = (num(lengthOf(near14_45098, SITE(51695))) - 1.0); Jmin(t83024, double(i32(({ Value t83023 = call(r4_45091, undefined, nullptr, uint32_t(0)); (num(t83023) * num(lengthOf(near14_45098, SITE(51696)))); })) | i32(0.0))); })), Value(1.0)}; invoke(t83021, NM(540), SITE(51697), t83022, uint32_t(2)); }); }), 0.0)}; invoke(t83019, NM(2), SITE(51698), t83020, uint32_t(1)); }); });
}
if (less(lengthOf(out10_45096, SITE(51699)), Value(n3_45089), 0)) {
{
for (Walk t83025(l_45095); t83025.next();) { Value q2_45102 = t83025.now();
if ((!truthy(({ const Value t83026 = out10_45096; ({ const Value t83027[] = {q2_45102}; invoke(t83026, NM(443), SITE(51700), t83027, uint32_t(1)); }); })) && (std::fabs(((num(get(q2_45102, NM(174), SITE(51701))) / want_45093) - 1.0)) < 0.2))) {
{
Value w_45103 = f5457(q2_45102, track3_45087, want_45093);
if (({ double t83028 = std::fabs(num(get(w_45103, NM(442), SITE(51702)))); (t83028 <= G.NEAR7_5287); })) {
(void)({ const Value t83029 = far8_45097; ({ const Value t83030[] = {w_45103}; invoke(t83029, NM(2), SITE(51703), t83030, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t83031 = far8_45097; ({ const Value t83032[] = {Value(function(w5456, "", 2, {}, 2))}; invoke(t83031, NM(78), SITE(51704), t83032, uint32_t(1)); }); });
while (truthy(({ const bool t83033 = less(lengthOf(out10_45096, SITE(51705)), Value(n3_45089), 0); !t83033 ? Value(t83033) : lengthOf(far8_45097, SITE(51706)); }))) {
(void)({ const Value t83034 = out10_45096; ({ const Value t83035[] = {({ const Value t83036 = far8_45097; invoke(t83036, NM(224), SITE(51707), nullptr, uint32_t(0)); })}; invoke(t83034, NM(2), SITE(51708), t83035, uint32_t(1)); }); });
}
}
}
while (less(lengthOf(out10_45096, SITE(51709)), Value(n3_45089), 0)) {
{
Value q2_45106 = made(SHAPE(806), {get(me_45086, NM(532), SITE(51710)), get(f5451(get(me_45086, NM(532), SITE(51711))), NM(2011), SITE(51712)), T6_45092, TX(2877), ({ const Value t83037 = get(me_45086, NM(449), SITE(51713)); truthy(t83037) ? t83037 : Value(1.0); })});
(void)({ const Value t83039 = ({ const Value t83038[] = {get(q2_45106, NM(532), SITE(51714)), track3_45087, get(q2_45106, NM(2011), SITE(51715)), get(q2_45106, NM(449), SITE(51716))}; call(G.taken_5295, undefined, t83038, uint32_t(4)); }); set(q2_45106, NM(174), t83039, SITE(51717)); t83039; });
(void)({ const Value t83040 = out10_45096; ({ const Value t83041[] = {q2_45106}; invoke(t83040, NM(2), SITE(51718), t83041, uint32_t(1)); }); });
}
}
{ double k_45107 = 0.0;
for (; ({ double t83043 = k_45107; less(Value(t83043), lengthOf(out10_45096, SITE(51719)), 0); }); (k_45107 = (k_45107 + 1.0))) {
{
Value q2_45108 = element(out10_45096, k_45107); double to2_45109 = (want_45093 * (1.0 + (0.012 * (num(call(r4_45091, undefined, nullptr, uint32_t(0))) - 0.5))));
if (((std::fabs(((num(get(q2_45108, NM(174), SITE(51720))) / to2_45109) - 1.0)) > 0.003) && ({ Value t83044 = get(q2_45108, NM(532), SITE(51721)); !equal(t83044, get(me_45086, NM(532), SITE(51722))); }))) {
{
Value w_45110 = f5457(made(SHAPE(807), {get(q2_45108, NM(532), SITE(51723)), get(f5451(get(q2_45108, NM(532), SITE(51724))), NM(2011), SITE(51725))}), track3_45087, to2_45109);
if (({ double t83045 = std::fabs(num(get(w_45110, NM(442), SITE(51726)))); (t83045 < std::fabs(((num(get(q2_45108, NM(174), SITE(51727))) / to2_45109) - 1.0))); })) {
(void)({ const Value t83046 = w_45110; put(out10_45096, Value(k_45107), t83046); t83046; });
}
}
}
}
} }
Value who3_45099 = ({ const Value t83047 = G.DRIVERS_5285; invoke(t83047, NM(74), SITE(51728), nullptr, uint32_t(0)); });
for (Walk t83048(out10_45096); t83048.next();) { Value q2_45111 = t83048.now();
{
(void)({ const Value t83052 = element(({ const Value t83049 = who3_45099; ({ const Value t83050[] = {Value(double(i32(({ Value t83051 = call(r4_45091, undefined, nullptr, uint32_t(0)); (num(t83051) * num(lengthOf(who3_45099, SITE(51729)))); })) | i32(0.0))), Value(1.0)}; invoke(t83049, NM(540), SITE(51730), t83050, uint32_t(2)); }); }), 0.0); set(q2_45111, NM(425), t83052, SITE(51731)); t83052; });
(void)({ const Value t83053 = get(f5451(get(q2_45111, NM(532), SITE(51732))), NM(91), SITE(51733)); set(q2_45111, NM(91), t83053, SITE(51734)); t83053; });
}
}
return out10_45096;
}
// function 165541
Value w5527(const Call& c) { (void)c;   const Value q2_45484 = c.fn->held_()[0];  Value s2_45504 = c[0]; Value v_45505 = c[1]; Value i_45506 = c[2]; 
return add(s2_45504, Value((truthy(i_45506) ? Jmax(0.0, (num(v_45505) - num(({ Value t83769 = get(q2_45484, NM(1469), SITE(52368)); element(t83769, (num(i_45506) - 1.0)); })))) : 0.0)));
}
// over25 171728
Value f5564(Value s2_45762, Value k_45763) { 
(void)({ const Value t84181 = ({ const Value t84180 = get(s2_45762, NM(2158), SITE(52780)); Value t84179 = get(t84180, NM(2163), SITE(52778)); if (!truthy(t84179)) { t84179 = Value(array()); set(t84180, NM(2163), t84179, SITE(52779)); } t84179; }); ({ const Value t84182[] = {k_45763}; invoke(t84181, NM(2), SITE(52781), t84182, uint32_t(1)); }); });
(void)({ const Value t84183 = null; set(get(s2_45762, NM(2158), SITE(52782)), NM(2161), t84183, SITE(52783)); t84183; });
return undefined;
}
// week 173144
Value w5732(const Call& c) { Globals& G = *now_; (void)c;   const Value stamp3_46200 = c.fn->held_()[0]; const Value may_46223 = c.fn->held_()[1]; const Value D11_46197 = c.fn->held_()[2]; const Value ready7_46210 = c.fn->held_()[3];  Value s2_46273 = c[0]; 
Value now4_46274 = ({ const Value t85401[] = {s2_46273}; call(stamp3_46200, undefined, t85401, uint32_t(1)); }); Value W9_46275 = get(s2_46273, NM(2090), SITE(54001));
if (truthy(W9_46275)) {
(void)({ const Value t85402 = null; set(W9_46275, NM(219), t85402, SITE(54002)); t85402; });
}
if ((!truthy(({ const Value t85403 = get(s2_46273, NM(1516), SITE(54003)); ({ const Value t85404[] = {Value(function(w5733, "", 1, {may_46223, s2_46273, D11_46197, stamp3_46200, ready7_46210}, 2))}; invoke(t85403, NM(73), SITE(54004), t85404, uint32_t(1)); }); })) || (!truthy(W9_46275) && (less(now4_46274, Value(G.FIRST4_5721), 0) || less(get(get(s2_46273, NM(2104), SITE(54005)), NM(293), SITE(54006)), Value(3.0), 0))))) {
return undefined;
}
double gap3_46276 = (truthy(W9_46275) ? (num(now4_46274) - num(get(W9_46275, NM(1294), SITE(54007)))) : 9.0);
if (!((gap3_46276 > 2.0) || less(f5714(s2_46273, 1.0, stamp3_46200), Value(((gap3_46276 > 1.0) ? 0.7 : 0.25)), 0))) {
return undefined;
}
Value all6_46277 = ({ const Value t85406 = ({ const Value t85405 = D11_46197; invoke(t85405, NM(1120), SITE(54008), nullptr, uint32_t(0)); }); ({ const Value t85407[] = {Value(function(w5734, "", 1, {}, 2))}; invoke(t85406, NM(70), SITE(54009), t85407, uint32_t(1)); }); }); Value home2_46278 = (truthy(({ const Value t85409 = all6_46277; ({ const Value t85410[] = {({ const Value t85411 = D11_46197; invoke(t85411, NM(504), SITE(54011), nullptr, uint32_t(0)); })}; invoke(t85409, NM(443), SITE(54012), t85410, uint32_t(1)); }); })) ? ({ const Value t85408 = D11_46197; invoke(t85408, NM(504), SITE(54010), nullptr, uint32_t(0)); }) : element(all6_46277, 0.0));
if (!truthy(home2_46278)) {
return undefined;
}
Value w_46279 = ({ const Value t85413 = s2_46273; Value t85412 = get(t85413, NM(2090), SITE(54013)); if (!truthy(t85412)) { t85412 = made(SHAPE(890), {Value(0.0), Value(0.0), Value(0.0), TX(2), null, Value(array()), Value(object()), Value(object()), Value(object())}); set(t85413, NM(2090), t85412, SITE(54014)); } t85412; });
Value rest5_46280 = ({ const Value t85414 = all6_46277; ({ const Value t85415[] = {Value(function(w5736, "", 1, {home2_46278}, 2))}; invoke(t85414, NM(70), SITE(54015), t85415, uint32_t(1)); }); }); Value land2_46281 = (((!truthy(get(w_46279, NM(81), SITE(54016))) || !truthy(lengthOf(rest5_46280, SITE(54017)))) || less(f5714(s2_46273, 2.0, stamp3_46200), Value(0.5), 0)) ? home2_46278 : f5715(s2_46273, 3.0, rest5_46280, stamp3_46200)); Value x_46282 = f5714(s2_46273, 4.0, stamp3_46200); Value l_46283 = ({ const Value t85416 = G.COURSES_5311; ({ const Value t85417[] = {Value(function(w5737, "", 1, {land2_46281}, 2))}; invoke(t85416, NM(70), SITE(54018), t85417, uint32_t(1)); }); });
double k_46284 = ((less(get(w_46279, NM(126), SITE(54019)), Value(3.0), 0) || less(x_46282, Value(0.45), 0)) ? 0.0 : (less(x_46282, Value(0.8), 0) ? 1.0 : 2.0));
if (({ Value t85418 = get(element(l_46283, k_46284), NM(80), SITE(54020)); equal(t85418, get(w_46279, NM(81), SITE(54021))); })) {
(void)(k_46284 = ({ double t85419 = (k_46284 + 1.0); Jmod(t85419, (less(get(w_46279, NM(126), SITE(54022)), Value(3.0), 0) ? 2.0 : 3.0)); }));
}
(void)({ const Value t85420 = made(SHAPE(891), {now4_46274, get(element(l_46283, k_46284), NM(80), SITE(54023)), land2_46281, Value(((less(get(w_46279, NM(126), SITE(54024)), Value(1.0), 1) && less(f5714(s2_46273, 5.0, stamp3_46200), Value(0.2), 0)) ? 1.0 : 0.0)), Value(((less(get(w_46279, NM(126), SITE(54025)), Value(0.0), 1) && less(f5714(s2_46273, 6.0, stamp3_46200), Value(0.5), 0)) ? 1.0 : 0.0))}); set(w_46279, NM(219), t85420, SITE(54026)); t85420; });
(void)({ const Value t85421 = now4_46274; set(w_46279, NM(1294), t85421, SITE(54027)); t85421; });
(void)({ const Value t85422 = get(element(l_46283, k_46284), NM(80), SITE(54028)); set(w_46279, NM(81), t85422, SITE(54029)); t85422; });
return undefined;
}
// worth 173658
double f5778(Value car3_46438) { Globals& G = *now_; 
Value c2_46439 = ({ Value t85940 = G.CARS6_5749; element(t85940, get(car3_46438, NM(532), SITE(54511))); }); Value b_46440 = ({ const Value t85941[] = {get(car3_46438, NM(532), SITE(54512))}; call(G.baseOf2_5822, undefined, t85941, uint32_t(1)); });
Value v_46441 = ({ Value t85945 = get(c2_46439, NM(2262), SITE(54513)); add(t85945, Value(({ double t85944 = ({ Value t85942 = get(c2_46439, NM(2261), SITE(54514)); (num(t85942) - num(get(c2_46439, NM(2262), SITE(54515)))); }); (t85944 * num(({ const Value t85943[] = {Value(((num(get(car3_46438, NM(6), SITE(54516))) - 40.0) / 55.0))}; call(G.clamp42_5734, undefined, t85943, uint32_t(1)); }))); }))); });
if (truthy(get(car3_46438, NM(2164), SITE(54517)))) {
(void)(v_46441 = Value(({ Value t85949 = v_46441; (num(t85949) * ({ Value t85948 = ({ const Value t85946[] = {get(car3_46438, NM(532), SITE(54518)), get(car3_46438, NM(2164), SITE(54519))}; call(G.odoCurve_5824, undefined, t85946, uint32_t(2)); }); (num(t85948) / num(({ const Value t85947[] = {get(car3_46438, NM(532), SITE(54520)), get(car3_46438, NM(1313), SITE(54521))}; call(G.odoCurve_5824, undefined, t85947, uint32_t(2)); }))); })); })));
}
(void)(v_46441 = ({ Value t85957 = v_46441; add(t85957, Value(({ double t85956 = ({ double t85954 = ({ double t85952 = (({ double t85950 = ((num(get(car3_46438, NM(2001), SITE(54522))) - 72.0) / 100.0); (t85950 * num(get(c2_46439, NM(2149), SITE(54523)))); }) * 0.5); (t85952 + (({ double t85951 = ((num(get(car3_46438, NM(2008), SITE(54524))) - 72.0) / 100.0); (t85951 * num(get(c2_46439, NM(488), SITE(54525)))); }) * 0.5)); }); (t85954 + (({ double t85953 = ((num(get(car3_46438, NM(2152), SITE(54526))) - 60.0) / 100.0); (t85953 * num(get(c2_46439, NM(2279), SITE(54527)))); }) * 0.5)); }); (t85956 + (truthy(get(c2_46439, NM(2151), SITE(54530))) ? (({ double t85955 = ((num(get(car3_46438, NM(2154), SITE(54528))) - 60.0) / 100.0); (t85955 * num(get(c2_46439, NM(2151), SITE(54529)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_46438, NM(1023), SITE(54531)))) {
(void)(v_46441 = ({ Value t85963 = v_46441; add(t85963, Value((num(({ const Value t85962 = ({ Value t85959; t85959 = ({ const Value t85961 = ({ const Value t85960[] = {get(car3_46438, NM(1023), SITE(54532))}; call(G.hornAt_5865, undefined, t85960, uint32_t(1)); }); if (t85961.none()) goto L85958; get(t85961, NM(718), SITE(54533)); }); L85958: t85959; }); truthy(t85962) ? t85962 : Value(0.0); })) * 0.3))); }));
}
for (Walk t85964(get(car3_46438, NM(2147), SITE(54534))); t85964.next();) { Value x_46442 = t85964.now();
(void)(v_46441 = Value(({ Value t85966 = v_46441; (num(t85966) - (num(({ const Value t85965[] = {x_46442, b_46440}; call(G.faultCost_5775, undefined, t85965, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_46438, NM(6), SITE(54535)), Value(40.0), 0)) {
(void)(v_46441 = Value(({ Value t85968 = v_46441; (num(t85968) - (({ double t85967 = ((40.0 - num(get(car3_46438, NM(6), SITE(54536)))) / 40.0); (t85967 * num(get(c2_46439, NM(2262), SITE(54537)))); }) * 0.7)); })));
}
(void)(v_46441 = Value(({ double t85969 = (num(get(c2_46439, NM(2262), SITE(54538))) * 0.15); Jmax(t85969, num(v_46441)); })));
return ({ Value t85973 = ({ Value t85972 = ({ Value t85970 = v_46441; add(t85970, Value((truthy(get(get(car3_46438, NM(815), SITE(54539)), NM(2304), SITE(54540))) ? 200.0 : 0.0))); }); add(t85972, Value((truthy(({ const Value t85971 = get(get(car3_46438, NM(2074), SITE(54541)), NM(2303), SITE(54542)); !truthy(t85971) ? t85971 : Value(!equal(get(c2_46439, NM(83), SITE(54543)), TX(3356))); })) ? 800.0 : 0.0))); }); (num(t85973) - (truthy(get(car3_46438, NM(288), SITE(54544))) ? (0.55 * num(v_46441)) : 0.0)); });
}
Value w5778(const Call& c) { (void)c;  return Value(f5778(c[0])); }
// you 173732
Value f5781(Value k_46467, Value s2_46455, Value out10_46463) { 
if (!truthy(element(get(s2_46455, NM(38), SITE(54587)), k_46467))) {
(void)({ const Value t86031 = out10_46463; ({ const Value t86032[] = {k_46467}; invoke(t86031, NM(2), SITE(54588), t86032, uint32_t(1)); }); });
}
return undefined;
}
// function 173779
Value w5788(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_46501 = c.fn->held_()[0]; const Value s2_46500 = c.fn->held_()[1];  Value id_46503 = c[0]; 
return ({ const Value t86110 = ({ const Value t86106 = get(element(G.RIVALS_5802, id_46503), NM(2310), SITE(54647)); ({ const Value t86107[] = {cls_46501}; invoke(t86106, NM(443), SITE(54648), t86107, uint32_t(1)); }); }); !truthy(t86110) ? t86110 : Value(({ Value t86109 = get(element(get(s2_46500, NM(2181), SITE(54649)), id_46503), NM(143), SITE(54650)); less(t86109, ({ const Value t86108[] = {s2_46500}; call(G.stamp2_5852, undefined, t86108, uint32_t(1)); }), 2); })); });
}
// function 175322
Value w5875(const Call& c) { (void)c;     Value c2_46796 = c[0]; 
return add(TX(3611), c2_46796);
}
// function 175537
Value w5910(const Call& c) { (void)c;     Value x_46903 = c[0]; 
return get(x_46903, NM(116), SITE(55984));
}
// function 177988
Value w6100(const Call& c) { (void)c;     Value q2_47588 = c[0]; 
return listed({get(q2_47588, NM(80), SITE(58048)), q2_47588});
}
// function 178345
Value w6126(const Call& c) { (void)c;   const Value X_47682 = c.fn->held_()[0]; const Value G23_47681 = c.fn->held_()[1]; const Value mx_47684 = c.fn->held_()[2]; const bool clu_47683 = truthy(c.fn->held_()[3]); const Value t_47685 = c.fn->held_()[4];  Value p_47688 = c[0]; 
(void)({ const Value t90057 = p_47688; ({ const Value t90058[] = {X_47682, Value(0.0), Value(function(w6127, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t90057, NM(638), SITE(58174), t90058, uint32_t(6)); }); });
(void)({ const Value t90059 = p_47688; ({ const Value t90060[] = {X_47682, Value(0.195), Value(function(w6128, "", 1, {G23_47681}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t90059, NM(638), SITE(58175), t90060, uint32_t(6)); }); });
(void)({ const Value t90061 = p_47688; ({ const Value t90062[] = {Value((num(mx_47684) - 0.44)), Value(0.76), Value(function(w6129, "", 1, {Value(clu_47683), t_47685}, 2)), Value((clu_47683 ? 0.0 : (0.1 * std::sin((num(t_47685) * 2.0))))), Value(1.4)}; invoke(t90061, NM(638), SITE(58176), t90062, uint32_t(5)); }); });
return undefined;
}
// function 178955
Value w6194(const Call& c) { Globals& G = *now_; (void)c;   const double w_47897 = num(c.fn->held_()[0]); const double h4_47898 = num(c.fn->held_()[1]); const Value lo_47905 = c.fn->held_()[2]; const Value up6_47904 = c.fn->held_()[3]; const Value wet7_47902 = c.fn->held_()[4]; const Value z_47906 = c.fn->held_()[5]; const Value t_47900 = c.fn->held_()[6]; const Value s2_47899 = c.fn->held_()[7]; const Value d_47901 = c.fn->held_()[8];  Value p2_47911 = c[0]; 
(void)({ const Value t90592 = p2_47911; ({ const Value t90593[] = {Value(0.0), Value(0.0), Value(w_47897), Value(h4_47898), ({ const Value t90594 = p2_47911; ({ const Value t90595[] = {Value(0.0), Value((h4_47898 * 0.3)), Value(0.0), Value(h4_47898), listed({Value(0.0), ({ const Value t90596[] = {lo_47905}; call(G.css10_6126, undefined, t90596, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t90597[] = {up6_47904}; call(G.css10_6126, undefined, t90597, uint32_t(1)); })})}; invoke(t90594, NM(127), SITE(58440), t90595, uint32_t(6)); }); }), Value(0.0)}; invoke(t90592, NM(61), SITE(58441), t90593, uint32_t(6)); }); });
(void)({ const Value t90598 = p2_47911; ({ const Value t90599[] = {glue({TX(4368), Value((h4_47898 * 0.34)), TX(393), Value((w_47897 * 0.4)), TX(67), Value((h4_47898 * 0.52)), TX(67), Value(w_47897), TX(67), Value((h4_47898 * 0.36)), TX(4369)}), f6190((equal(wet7_47902, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_47901), Value(0.0)}; invoke(t90598, NM(473), SITE(58442), t90599, uint32_t(3)); }); });
(void)({ const Value t90600 = p2_47911; ({ const Value t90601[] = {glue({TX(4368), Value((h4_47898 * 0.25)), TX(393), Value((w_47897 * 0.6)), TX(67), Value((h4_47898 * 0.33)), TX(67), Value(w_47897), TX(67), Value((h4_47898 * 0.22)), TX(4369)}), f6190((equal(wet7_47902, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_47906, TX(4370)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_47901), Value(0.0)}; invoke(t90600, NM(473), SITE(58443), t90601, uint32_t(3)); }); });
(void)({ const Value t90602 = p2_47911; ({ const Value t90603[] = {Value((w_47897 * 0.72)), Value((h4_47898 * 0.2)), Value(function(w6195, "", 1, {z_47906, t_47900, d_47901}, 2))}; invoke(t90602, NM(638), SITE(58444), t90603, uint32_t(3)); }); });
(void)({ const Value t90604 = p2_47911; ({ const Value t90605[] = {listed({listed({Value(0.0), Value((h4_47898 * 0.47))}), listed({Value((w_47897 * 0.62)), Value((h4_47898 * 0.46))})}), f6190(listed({Value(200.0), Value(200.0), Value(196.0)}), d_47901), Value(0.006)}; invoke(t90604, NM(117), SITE(58445), t90605, uint32_t(3)); }); });
if (!truthy(wet7_47902)) {
(void)({ const Value t90606 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t90607[] = {Value(function(w6196, "", 2, {p2_47911, Value(h4_47898), t_47900, d_47901}, 2))}; invoke(t90606, NM(21), SITE(58446), t90607, uint32_t(1)); }); });
}
(void)({ const Value t90608 = p2_47911; ({ const Value t90609[] = {({ const Value t90610[] = {Value((w_47897 * 0.1)), Value((w_47897 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_47900) * 0.11)))))}; call(G.mix21_6083, undefined, t90610, uint32_t(3)); }), Value((h4_47898 * 0.1)), Value(function(w6198, "", 1, {t_47900, d_47901}, 2)), Value(0.0), Value(((std::cos((num(t_47900) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t90608, NM(638), SITE(58447), t90609, uint32_t(6)); }); });
if (({ Value t90611 = get(s2_47899, NM(2439), SITE(58448)); !equal(t90611, ({ 0.0; undefined; })); })) {
{
double u_47924 = (Jmod(num(t_47900), 26.0) / 9.0);
if ((u_47924 < 1.0)) {
(void)({ const Value t90612 = p2_47911; ({ const Value t90613[] = {({ const Value t90614[] = {Value((-0.2)), Value((w_47897 + 0.2)), Value(u_47924)}; call(G.mix21_6083, undefined, t90614, uint32_t(3)); }), Value(((h4_47898 * 0.8) + (0.03 * std::sin((num(t_47900) * 1.3))))), Value(function(w6199, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_47900) * 3.0))))}; invoke(t90612, NM(638), SITE(58449), t90613, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t90615 = get(s2_47899, NM(2440), SITE(58450)); !truthy(t90615) ? t90615 : Value(!equal(wet7_47902, Value(1.0))); }))) {
(void)({ const Value t90616 = p2_47911; ({ const Value t90617[] = {Value((w_47897 * 0.3)), Value((h4_47898 * 0.15)), Value(function(w6200, "", 1, {}, 2))}; invoke(t90616, NM(638), SITE(58451), t90617, uint32_t(3)); }); });
}
if ((less(d_47901, Value(0.35), 0) && !truthy(wet7_47902))) {
{ double n3_47929 = 0.0;
for (; (n3_47929 < 8.0); (n3_47929 = (n3_47929 + 1.0))) {
(void)({ const Value t90619 = p2_47911; ({ const Value t90620[] = {Value(((Jmod((n3_47929 * 37.0), 100.0) / 100.0) * w_47897)), Value((h4_47898 * (0.6 + (Jmod((n3_47929 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4084), Value(((0.35 - num(d_47901)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t90619, NM(61), SITE(58452), t90620, uint32_t(6)); }); });
} }
}
if (equal(wet7_47902, Value(1.0))) {
{ double n3_47930 = 0.0;
for (; (n3_47930 < 30.0); (n3_47930 = (n3_47930 + 1.0))) {
{
double a2_47931 = ((Jmod((n3_47930 * 61.0), 100.0) / 100.0) * w_47897); double b_47932 = (h4_47898 - Jmod(({ double t90622 = ((Jmod((n3_47930 * 37.0), 100.0) / 100.0) * h4_47898); (t90622 + (num(t_47900) * 2.6)); }), h4_47898));
(void)({ const Value t90623 = p2_47911; ({ const Value t90624[] = {listed({listed({Value(a2_47931), Value(b_47932)}), listed({Value((a2_47931 - 0.008)), Value((b_47932 - 0.05))})}), TX(4086), Value(0.004)}; invoke(t90623, NM(117), SITE(58453), t90624, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47902, Value(2.0))) {
{ double n3_47933 = 0.0;
for (; (n3_47933 < 30.0); (n3_47933 = (n3_47933 + 1.0))) {
(void)({ const Value t90626 = p2_47911; ({ const Value t90627[] = {Value(Jmod(({ double t90629 = ((Jmod((n3_47933 * 61.0), 100.0) / 100.0) * w_47897); (t90629 + (0.03 * std::sin(({ double t90628 = (num(t_47900) * 0.8); (t90628 + n3_47933); })))); }), w_47897)), Value((h4_47898 - Jmod(({ double t90630 = ((Jmod((n3_47933 * 37.0), 100.0) / 100.0) * h4_47898); (t90630 + (num(t_47900) * 0.22)); }), h4_47898))), Value(0.012), Value(0.012), TX(4087), Value(0.0)}; invoke(t90626, NM(61), SITE(58454), t90627, uint32_t(6)); }); });
} }
}
if (equal(wet7_47902, Value(3.0))) {
(void)({ const Value t90631 = p2_47911; ({ const Value t90632[] = {Value(0.0), Value(0.0), Value(w_47897), Value(h4_47898), ({ const Value t90633[] = {({ const Value t90634[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47901}; call(G.mixc16_6125, undefined, t90634, uint32_t(3)); }), Value(0.6)}; call(G.css10_6126, undefined, t90633, uint32_t(2)); }), Value(0.0)}; invoke(t90631, NM(61), SITE(58455), t90632, uint32_t(6)); }); });
}
return undefined;
}
// function 180474
Value w6305(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48235 = c.fn->held_()[0];  Value p2_48302 = c[0]; 
return ({ const Value t91849[] = {p2_48302, made(SHAPE(369), {Value((truthy(get(get(H7_48235, NM(38), SITE(59106)), NM(2454), SITE(59107))) ? 2.0 : (truthy(get(get(H7_48235, NM(38), SITE(59104)), NM(2459), SITE(59105))) ? 1.0 : 0.0)))})}; call(G.overall_6201, undefined, t91849, uint32_t(2)); });
}
// push 181985
Value f6489(Value t_48824, double hit3_48818) { Globals& G = *now_; 
return (less(t_48824, Value(hit3_48818), 0) ? Value(0.0) : ({ const Value t93002[] = {Value(((f6488(t_48824, hit3_48818) * 1.6) + 0.05))}; call(G.clamp51_6220, undefined, t93002, uint32_t(1)); }));
}
// function 181990
Value w6492(const Call& c) { (void)c;   const Value P15_48816 = c.fn->held_()[0];  Value m3_48833 = c[0]; 
return ({ const Value t93017 = ({ const Value t93015 = m3_48833; !truthy(t93015) ? t93015 : Value(({ Value t93014 = get(m3_48833, NM(7), SITE(59818)); less(t93014, Value((num(get(P15_48816, NM(12), SITE(59819))) - 0.5)), 1); })); }); !truthy(t93017) ? t93017 : Value(({ Value t93016 = get(m3_48833, NM(7), SITE(59820)); less(t93016, add(get(P15_48816, NM(526), SITE(59821)), Value(0.4)), 0); })); });
}
// function 182048
Value w6513(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48882 = truthy(c.fn->held_()[0]);  Value p2_48891 = c[0]; 
if (v_48882) {
{
(void)({ const Value t93103 = p2_48891; ({ const Value t93104[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4748), G.INK14_6223, Value(0.02)}; invoke(t93103, NM(61), SITE(59873), t93104, uint32_t(7)); }); });
(void)({ const Value t93105 = p2_48891; ({ const Value t93106[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4749)}; invoke(t93105, NM(61), SITE(59874), t93106, uint32_t(5)); }); });
(void)({ const Value t93107 = p2_48891; ({ const Value t93108[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1866)}; invoke(t93107, NM(171), SITE(59875), t93108, uint32_t(4)); }); });
(void)({ const Value t93109 = p2_48891; ({ const Value t93110[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1865), G.INK14_6223, Value(0.004)}; invoke(t93109, NM(61), SITE(59876), t93110, uint32_t(7)); }); });
(void)({ const Value t93111 = p2_48891; ({ const Value t93112[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1831), G.INK14_6223, Value(0.004)}; invoke(t93111, NM(124), SITE(59877), t93112, uint32_t(4)); }); });
(void)({ const Value t93113 = p2_48891; ({ const Value t93114[] = {TX(4750), Value(0.0), TX(1842), Value(0.009)}; invoke(t93113, NM(473), SITE(59878), t93114, uint32_t(4)); }); });
(void)({ const Value t93115 = p2_48891; ({ const Value t93116[] = {TX(4751), Value(0.0), Value(0.115), Value(0.026), TX(1915)}; invoke(t93115, NM(174), SITE(59879), t93116, uint32_t(5)); }); });
}
} else {
for (Walk t93117(listed({Value((-0.04)), Value(0.03)})); t93117.next();) { Value a2_48892 = t93117.now();
{
(void)({ const Value t93118 = p2_48891; ({ const Value t93119[] = {a2_48892, Value(0.0), Value(0.02), Value(0.09), TX(1902), G.INK14_6223, Value(0.004)}; invoke(t93118, NM(61), SITE(59880), t93119, uint32_t(7)); }); });
(void)({ const Value t93120 = p2_48891; ({ const Value t93121[] = {Value((num(a2_48892) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1866), G.INK14_6223, Value(0.004)}; invoke(t93120, NM(61), SITE(59881), t93121, uint32_t(7)); }); });
}
}
}
return undefined;
}
// paint3 182181
Value f6532(Value c2_48963) { 
Value old3_48964 = ({ const Value t93290 = get(c2_48963, NM(123), SITE(60004)); !t93290.none() ? t93290 : Value(0.0); }); Value wild3_48965 = ({ const bool t93293 = equal(Value(kindOf(get(c2_48963, NM(1232), SITE(60005)))), TX(495)); !t93293 ? Value(t93293) : ({ const Value t93291 = get(c2_48963, NM(1232), SITE(60006)); ({ const Value t93292[] = {TX(4768)}; invoke(t93291, NM(201), SITE(60007), t93292, uint32_t(1)); }); }); });
return ((equal(get(c2_48963, NM(425), SITE(60008)), TX(3159)) && !truthy(wild3_48965)) ? f6533(c2_48963, old3_48964) : f6541(c2_48963, old3_48964, wild3_48965));
}
// function 182664
Value w6638(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_49395 = c.fn->held_()[0]; const double u_49397 = num(c.fn->held_()[1]);  Value q2_49398 = c[0]; Value i_49399 = c[1]; 
return ({ const Value t94034[] = {element(all6_49395, i_49399), q2_49398, Value(u_49397)}; call(G.mix26_6278, undefined, t94034, uint32_t(3)); });
}
// idle4 183443
Value f6662(Value room9_49493, double t_49494, Value P15_49495, Value s2_49496) { Globals& G = *now_; if (missing(s2_49496)) s2_49496 = Value(object()); 
if (truthy(element(G.OWN9_6263, room9_49493))) {
return ({ const Value t94240 = ({ Value t94236; t94236 = ({ const Value t94237 = element(G.OWN9_6263, room9_49493); const Value t94238 = get(t94237, NM(2025), SITE(60536)); if (t94238.none()) goto L94235; ({ const Value t94239[] = {Value(t_49494), P15_49495, s2_49496}; call(t94238, t94237, t94239, uint32_t(3)); }); }); L94235: t94236; }); truthy(t94240) ? t94240 : null; });
}
Value l_49497 = (equal(room9_49493, TX(3159)) ? listed({listed({TX(1124), made(SHAPE(185), {TX(1077), TX(4166)})}), listed({TX(1212)}), listed({TX(1445)}), listed({TX(636)}), listed({TX(1510)}), listed({TX(509), made(SHAPE(182), {TX(1230)})}), listed({TX(1672)})}) : listed({listed({TX(1399)}), listed({TX(509), made(SHAPE(1158), {TX(31), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1212)}), listed({TX(1075), made(SHAPE(185), {TX(1077), TX(2781)})}), listed({TX(928), made(SHAPE(1159), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1379), made(SHAPE(185), {TX(4621), TX(880)})})})); double q2_49498 = (t_49494 / 7.4); double i_49499 = std::floor(q2_49498); const Value t94243 = listOf(element(l_49497, ({ Value t94242 = add(Value((i_49499 * 3.0)), ({ const Value t94241 = get(s2_49496, NM(126), SITE(60537)); truthy(t94241) ? t94241 : Value(0.0); })); Jmod(num(t94242), num(lengthOf(l_49497, SITE(60538)))); }))); Value pose4_49500 = element(t94243, 0.0); Value o_49501 = element(t94243, 1.0);
return ({ Obj* t94244 = object(6); t94244->put(NM(425), room9_49493); t94244->put(NM(7), get(P15_49495, NM(690), SITE(60539))); t94244->put(NM(361), pose4_49500); t94244->put(NM(174), Value(((q2_49498 - i_49499) * 7.4))); t94244->put(NM(370), Value((equal(room9_49493, TX(3159)) ? 1.0 : (-1.0)))); copyInto(t94244, o_49501); Value{t94244}; });
}
// function 184998
Value w6679(const Call& c) { (void)c;   const Value L5_49597 = c.fn->held_()[0];  Value q2_49603 = c[0]; 
return Value((({ Value t94423 = element(q2_49603, 0.0); less(t94423, get(L5_49597, NM(321), SITE(60701)), 1); }) && ({ Value t94424 = element(q2_49603, 0.0); less(t94424, get(L5_49597, NM(322), SITE(60702)), 0); })));
}
// view 185330
Value w6733(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49812 = c.fn->held_()[0]; const Value a2_49814 = c.fn->held_()[1];  Value t_49823 = c[0]; 
return listed({({ const Value t94794[] = {Value((num(add(add(get(G23_49812, NM(394), SITE(61005)), a2_49814), Value(1.4))) / 2.0)), add(a2_49814, Value(0.25)), ({ const Value t94795[] = {t_49823, Value(1.5), Value(3.0)}; call(G.S42_6394, undefined, t94795, uint32_t(3)); })}; call(G.mix30_6391, undefined, t94794, uint32_t(3)); }), Value(1.25), ({ const Value t94796[] = {Value(1.2), Value(1.6), ({ const Value t94797[] = {t_49823, Value(1.5), Value(3.0)}; call(G.S42_6394, undefined, t94797, uint32_t(3)); })}; call(G.mix30_6391, undefined, t94796, uint32_t(3)); })});
}
// over 191139
Value w6797(const Call& c) { (void)c;   const double held6_50098 = num(c.fn->held_()[0]);  Value p_50108 = c[0]; 
return ({ const Value t95410 = p_50108; ({ const Value t95411[] = {Value((truthy(held6_50098) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t95410, NM(470), SITE(61474), t95411, uint32_t(6)); }); });
}
// function 194903
Value w6848(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_50256 = c.fn->held_()[0]; const Value old3_50269 = c.fn->held_()[1];  const Value t96018 = listOf(c[0]); Value n3_50274 = element(t96018, 0.0); Value k_50275 = c[1]; 
Value s2_50276 = element(get(r4_50256, NM(2560), SITE(62121)), k_50275); Value o_50277 = element(old3_50269, k_50275);
Value d_50278 = (truthy(({ const Value t96020 = s2_50276; !truthy(t96020) ? t96020 : o_50277; })) ? Value(({ Value t96019 = element(s2_50276, 0.0); (num(t96019) - num(element(o_50277, 0.0))); })) : null);
return glue({TX(2855), n3_50274, TX(2970), (truthy(s2_50276) ? ({ const Value t96021[] = {element(s2_50276, 0.0)}; call(G.f2_6832, undefined, t96021, uint32_t(1)); }) : TX(2921)), TX(2975), (truthy(s2_50276) ? ({ const Value t96022 = G.U_21; ({ const Value t96023[] = {element(s2_50276, 1.0), Value(1.0)}; invoke(t96022, NM(296), SITE(62122), t96023, uint32_t(2)); }); }) : TX(2)), TX(2856), (looseEqual(d_50278, null) ? TX(2) : ({ Value t96025 = (less(d_50278, Value(0.0), 1) ? TX(2974) : TX(5096)); add(t96025, ({ const Value t96024[] = {Value(std::fabs(num(d_50278)))}; call(G.f2_6832, undefined, t96024, uint32_t(1)); })); })), TX(2857)});
}
// function 198434
Value w6919(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97884 = G.stage_6785; ({ const Value t97885[] = {t_50533->v}; invoke(t97884, NM(451), SITE(64183), t97885, uint32_t(1)); }); });
}
// ask 198522
Value w6925(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t97902 = G.tilt_7014; invoke(t97902, NM(2665), SITE(64193), nullptr, uint32_t(0)); });
return ({ const Value t97903 = G.tilt_7014; ({ const Value t97904[] = {Value(true)}; invoke(t97903, NM(76), SITE(64194), t97904, uint32_t(1)); }); });
}
// el2 10
Value f6933(Value no_50559) { 
return made(SHAPE(1254), {Value(object()), made(SHAPE(1255), {Value(function(w6934, "contains", 0, {}, 2)), no_50559, no_50559}), Value(object()), no_50559, no_50559, no_50559, Value(function(w6935, "getContext", 0, {}, 2))});
}
Value w6933(const Call& c) { (void)c; const Value no_50559 = c.fn->held_()[0]; return Value(f6933(no_50559)); }
// finer 183
Value w6972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap5_50614 = (truthy(get(self, NM(2686), SITE(64340))) ? get(self, NM(374), SITE(64338)) : get(self, NM(13), SITE(64339)));
return (truthy(get(self, NM(2685), SITE(64345))) ? cap5_50614 : Value(({ double t98063 = ({ double t98062 = Jmin(num(cap5_50614), num(get(self, NM(1674), SITE(64341)))); Jmax(t98062, (num(cap5_50614) * num(get(self, NM(152), SITE(64342))))); }); (t98063 * num((truthy(get(self, NM(2686), SITE(64344))) ? get(G.WARM_37, NM(152), SITE(64343)) : Value(1.0)))); })));
}
// function 464
Value w6992(const Call& c) { (void)c;   const Value k_50672 = c.fn->held_()[0]; const Value d_50671 = c.fn->held_()[1];  Value m3_50673 = c[0]; Value r4_50674 = c[1]; Value i_50675 = c[2]; 
Value v_50676 = (truthy(k_50672) ? element(get(d_50671, NM(1), SITE(64693)), i_50675) : Value((((num(element(get(d_50671, NM(1), SITE(64694)), i_50675)) * num(r4_50674)) * M_PI) / 30000.0)));
return (less(v_50676, element(m3_50673, 1.0), 1) ? listed({Value((Jround((num(r4_50674) / 10.0)) * 10.0)), v_50676}) : m3_50673);
}
// board10 864
Value f7061(double e_50922, Value f3_50923, Value x_50909, Value X_50910, double w_50920, Value y_50911, Value r4_50912) { 
(void)({ const Value t98895 = f3_50923; set(x_50909, NM(27), t98895, SITE(65129)); t98895; });
(void)({ const Value t98896 = x_50909; invoke(t98896, NM(119), SITE(65130), nullptr, uint32_t(0)); });
(void)({ const Value t98897 = x_50909; ({ const Value t98898[] = {Value(((num(X_50910) - w_50920) + e_50922)), Value(((num(y_50911) - num(r4_50912)) + e_50922)), Value((2.0 * (w_50920 - e_50922))), Value((2.0 * (num(r4_50912) - e_50922))), Value((2.6 - e_50922))}; invoke(t98897, NM(1634), SITE(65131), t98898, uint32_t(5)); }); });
(void)({ const Value t98899 = x_50909; invoke(t98899, NM(204), SITE(65132), nullptr, uint32_t(0)); });
return undefined;
}
// function 1372
Value w7141(const Call& c) { (void)c;     Value d_51300 = c[0]; 
return get(d_51300, NM(1), SITE(65892));
}
// live 1634
Value w7180(const Call& c) { (void)c;   const Value clamp66_51380 = c.fn->held_()[0]; const Value press3_51385 = c.fn->held_()[1]; const Value U2_51389 = c.fn->held_()[2]; const Value oilT2_51382 = c.fn->held_()[3]; const Value oilP2_51381 = c.fn->held_()[4]; const Value water5_51383 = c.fn->held_()[5];  Value p_51520 = c[0]; Value S44_51521 = c[1]; Value D11_51522 = c[2]; Value v_51523 = c[3]; 
Value t_51524 = get(v_51523, NM(174), SITE(66132)); Value B14_51525 = ({ const Value t100034[] = {({ const Value t100035[] = {t_51524, D11_51522}; call(press3_51385, undefined, t100035, uint32_t(2)); })}; call(clamp66_51380, undefined, t100034, uint32_t(1)); }); Value rows6_51526 = listed({listed({TX(5505), ({ const Value t100039 = ({ const Value t100036 = U2_51389; ({ const Value t100037[] = {TX(5388), Value(Jmax(0.0, num(({ const Value t100038 = get(t_51524, NM(2070), SITE(66133)); truthy(t100038) ? t100038 : Value(0.0); }))))}; invoke(t100036, NM(267), SITE(66134), t100037, uint32_t(2)); }); }); ({ const Value t100040[] = {({ const Value t100041 = U2_51389; ({ const Value t100042[] = {TX(5388), Value(2.0)}; invoke(t100041, NM(2680), SITE(66135), t100042, uint32_t(2)); }); })}; invoke(t100039, NM(437), SITE(66136), t100040, uint32_t(1)); }); }), B14_51525, TX(5557)}), listed({TX(4147), Value(toStr(Value(Jround(num(({ const Value t100043 = U2_51389; ({ const Value t100044[] = {TX(5297), get(t_51524, NM(2544), SITE(66137))}; invoke(t100043, NM(267), SITE(66138), t100044, uint32_t(2)); }); })))))), ({ const Value t100045[] = {t_51524}; call(oilT2_51382, undefined, t100045, uint32_t(1)); }), (less(({ const Value t100046 = get(t_51524, NM(2544), SITE(66139)); truthy(t100046) ? t100046 : Value(0.0); }), Value(135.0), 1) ? TX(5558) : TX(5559))}), listed({TX(5560), ({ const Value t100050 = ({ const Value t100047 = U2_51389; ({ const Value t100048[] = {TX(5388), ({ const Value t100049 = get(t_51524, NM(2711), SITE(66140)); truthy(t100049) ? t100049 : Value(0.0); })}; invoke(t100047, NM(267), SITE(66141), t100048, uint32_t(2)); }); }); ({ const Value t100051[] = {({ const Value t100052 = U2_51389; ({ const Value t100053[] = {TX(5388), Value(1.0)}; invoke(t100052, NM(2680), SITE(66142), t100053, uint32_t(2)); }); })}; invoke(t100050, NM(437), SITE(66143), t100051, uint32_t(1)); }); }), ({ const Value t100054[] = {t_51524}; call(oilP2_51381, undefined, t100054, uint32_t(1)); }), (truthy(({ const Value t100056 = get(t_51524, NM(2543), SITE(66144)); !truthy(t100056) ? t100056 : Value(less(({ const Value t100055 = get(t_51524, NM(2711), SITE(66145)); truthy(t100055) ? t100055 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5558) : TX(5559))}), listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t100057 = U2_51389; ({ const Value t100058[] = {TX(5297), get(t_51524, NM(2710), SITE(66146))}; invoke(t100057, NM(267), SITE(66147), t100058, uint32_t(2)); }); })))))), ({ const Value t100059[] = {t_51524}; call(water5_51383, undefined, t100059, uint32_t(1)); }), (less(({ const Value t100060 = get(t_51524, NM(2710), SITE(66148)); truthy(t100060) ? t100060 : Value(0.0); }), Value(112.0), 1) ? TX(5558) : TX(5559))}), listed({TX(518), Value(toStr(Value(Jround((100.0 * num(({ const Value t100061 = get(t_51524, NM(820), SITE(66149)); truthy(t100061) ? t100061 : Value(0.0); }))))))), ({ const Value t100062 = get(t_51524, NM(820), SITE(66150)); truthy(t100062) ? t100062 : Value(0.0); }), TX(5561)})});
if (truthy(({ const Value t100063 = get(v_51523, NM(220), SITE(66151)); !truthy(t100063) ? t100063 : Value(less(get(p_51520, NM(152), SITE(66152)), Value(0.68), 0)); }))) {
(void)({ const Value t100066 = ({ const Value t100064 = rows6_51526; ({ const Value t100065[] = {Value(0.0), Value(4.0)}; invoke(t100064, NM(74), SITE(66153), t100065, uint32_t(2)); }); }); ({ const Value t100067[] = {Value(function(w7181, "", 2, {p_51520, clamp66_51380}, 2))}; invoke(t100066, NM(21), SITE(66154), t100067, uint32_t(1)); }); });
} else {
if (truthy(get(v_51523, NM(220), SITE(66155)))) {
(void)({ const Value t100068 = rows6_51526; ({ const Value t100069[] = {Value(function(w7182, "", 2, {p_51520, clamp66_51380}, 2))}; invoke(t100068, NM(21), SITE(66156), t100069, uint32_t(1)); }); });
}
}
(void)({ const Value t100070 = p_51520; ({ const Value t100071[] = {get(v_51523, NM(38), SITE(66157)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t100072 = v_51523; ({ const Value t100073[] = {TX(5562), TX(5563)}; invoke(t100072, NM(190), SITE(66158), t100073, uint32_t(2)); }); }), TX(5564), made(SHAPE(1301), {Value(18.0)})}; invoke(t100070, NM(2754), SITE(66159), t100071, uint32_t(7)); }); });
(void)({ const Value t100074 = p_51520; ({ const Value t100075[] = {get(v_51523, NM(1119), SITE(66160)), Value((-43.0)), Value(58.0), Value(15.0), TX(5562), TX(5564), made(SHAPE(1302), {Value(3.0), Value(34.0)})}; invoke(t100074, NM(2754), SITE(66161), t100075, uint32_t(7)); }); });
(void)({ const Value t100076 = p_51520; ({ const Value t100077[] = {get(v_51523, NM(2755), SITE(66162)), Value((-43.0)), Value(71.4), Value(6.6), TX(5565), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t100076, NM(39), SITE(66163), t100077, uint32_t(6)); }); });
(void)({ const Value t100078 = p_51520; ({ const Value t100079[] = {Value((-56.0)), Value(0.0), ({ const Value t100080 = p_51520; ({ const Value t100081[] = {S44_51521, get(v_51523, NM(0), SITE(66164))}; invoke(t100080, NM(1510), SITE(66165), t100081, uint32_t(2)); }); }), TX(5566), Value(84.0), Value(4.6), TX(5567), Value(0.0)}; invoke(t100078, NM(1520), SITE(66166), t100079, uint32_t(8)); }); });
(void)({ const Value t100082 = p_51520; ({ const Value t100083[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5568)}; invoke(t100082, NM(349), SITE(66167), t100083, uint32_t(4)); }); });
(void)({ const Value t100084 = p_51520; ({ const Value t100085[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5569)}; invoke(t100084, NM(48), SITE(66168), t100085, uint32_t(5)); }); });
return undefined;
}
// live 1774
Value w7192(const Call& c) { (void)c;   const Value press3_51385 = c.fn->held_()[0]; const Value oilP2_51381 = c.fn->held_()[1]; const Value water5_51383 = c.fn->held_()[2]; const Value fuel2_51384 = c.fn->held_()[3]; const Value clamp66_51380 = c.fn->held_()[4]; const Value TALL10_51393 = c.fn->held_()[5]; const Value num22_51387 = c.fn->held_()[6]; const Value clk2_51378 = c.fn->held_()[7]; const Value TOP17_51400 = c.fn->held_()[8]; const Value bodyOf3_51390 = c.fn->held_()[9]; const Value U2_51389 = c.fn->held_()[10];  Value p_51583 = c[0]; Value S44_51584 = c[1]; Value D11_51585 = c[2]; Value v_51586 = c[3]; 
Value t_51587 = get(v_51586, NM(174), SITE(66271));
(void)({ const Value t100275 = listed({({ const Value t100271[] = {t_51587, D11_51585}; call(press3_51385, undefined, t100271, uint32_t(2)); }), ({ const Value t100272[] = {t_51587}; call(oilP2_51381, undefined, t100272, uint32_t(1)); }), ({ const Value t100273[] = {t_51587}; call(water5_51383, undefined, t100273, uint32_t(1)); }), ({ const Value t100274[] = {t_51587, D11_51585}; call(fuel2_51384, undefined, t100274, uint32_t(2)); })}); ({ const Value t100276[] = {Value(function(w7193, "", 2, {clamp66_51380, p_51583}, 2))}; invoke(t100275, NM(21), SITE(66272), t100276, uint32_t(1)); }); });
(void)({ const Value t100277 = p_51583; ({ const Value t100278[] = {get(v_51586, NM(38), SITE(66273)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t100279 = v_51586; ({ const Value t100280[] = {TX(4833), TX(5634)}; invoke(t100279, NM(190), SITE(66274), t100280, uint32_t(2)); }); }), ({ Obj* t100281 = object(2); copyInto(t100281, TALL10_51393); t100281->put(NM(1961), Value(20.0)); Value{t100281}; })}; invoke(t100277, NM(2747), SITE(66275), t100278, uint32_t(6)); }); });
(void)({ const Value t100282[] = {p_51583, get(v_51586, NM(1119), SITE(66276)), Value(68.0), Value(37.0), Value(18.0), TX(4833), Value(40.0)}; call(num22_51387, undefined, t100282, uint32_t(7)); });
for (Walk t100283(listed({listed({Value(68.0), ({ const Value t100285[] = {Value(((-130.0) + (260.0 * num(f7165(v_51586, f7161(D11_51585, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t100285, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t100286 = p_51583; ({ const Value t100287[] = {S44_51584, get(v_51586, NM(0), SITE(66277))}; invoke(t100286, NM(1510), SITE(66278), t100287, uint32_t(2)); }); })})})); t100283.next();) { const Value t100284 = listOf(t100283.now()); Value x_51591 = element(t100284, 0.0); Value w_51592 = element(t100284, 1.0);
{
(void)({ const Value t100288 = p_51583; ({ const Value t100289[] = {x_51591, Value((-12.0)), w_51592, TX(5566), Value(56.0), Value(4.0), TX(5635), Value(0.0)}; invoke(t100288, NM(1520), SITE(66279), t100289, uint32_t(8)); }); });
(void)({ const Value t100290 = p_51583; ({ const Value t100291[] = {x_51591, Value((-12.0)), Value(10.0), TX(408)}; invoke(t100290, NM(349), SITE(66280), t100291, uint32_t(4)); }); });
(void)({ const Value t100292 = p_51583; ({ const Value t100293[] = {x_51591, Value((-12.0)), Value(10.0), Value(1.0), TX(1884)}; invoke(t100292, NM(48), SITE(66281), t100293, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2443
Value w7239(const Call& c) { (void)c;   const Value DIN3_51391 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1];  Value p_51924 = c[0]; Value S44_51925 = c[1]; Value D11_51926 = c[2]; 
Value W9_51927 = TX(5846); Value x_51928 = get(p_51924, NM(7), SITE(66824));
(void)({ const Value t101220 = p_51924; ({ const Value t101221[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t101222 = p_51924; ({ const Value t101223[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5724), TX(5835), TX(5847)}; invoke(t101222, NM(335), SITE(66825), t101223, uint32_t(7)); }); }), TX(5848), Value(1.3)}; invoke(t101220, NM(509), SITE(66826), t101221, uint32_t(5)); }); });
(void)({ const Value t101224 = p_51924; ({ const Value t101225[] = {Value(38.0), Value(0.0), Value(95.6), TX(5849)}; invoke(t101224, NM(349), SITE(66827), t101225, uint32_t(4)); }); });
(void)({ const Value t101226 = p_51924; ({ const Value t101227[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t101228 = p_51924; ({ const Value t101229[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t101228, NM(312), SITE(66828), t101229, uint32_t(3)); }); })}; invoke(t101226, NM(48), SITE(66829), t101227, uint32_t(5)); }); });
(void)({ const Value t101230 = p_51924; ({ const Value t101231[] = {Value(38.0), Value(0.0), Value(91.0), TX(5850)}; invoke(t101230, NM(349), SITE(66830), t101231, uint32_t(4)); }); });
(void)({ const Value t101232 = p_51924; ({ const Value t101233[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t101234 = p_51924; ({ const Value t101235[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(375), TX(5851)}; invoke(t101234, NM(335), SITE(66831), t101235, uint32_t(6)); }); })}; invoke(t101232, NM(349), SITE(66832), t101233, uint32_t(4)); }); });
(void)({ const Value t101236 = p_51924; ({ const Value t101237[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5852)}; invoke(t101236, NM(48), SITE(66833), t101237, uint32_t(5)); }); });
(void)({ const Value t101238 = p_51924; ({ const Value t101239[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5853), ({ const Value t101240 = p_51924; ({ const Value t101241[] = {S44_51925, Value(0.0)}; invoke(t101240, NM(1510), SITE(66834), t101241, uint32_t(2)); }); }), ({ const Value t101242 = p_51924; ({ const Value t101243[] = {S44_51925, get(S44_51925, NM(130), SITE(66835))}; invoke(t101242, NM(1510), SITE(66836), t101243, uint32_t(2)); }); })}; invoke(t101238, NM(48), SITE(66837), t101239, uint32_t(7)); }); });
(void)({ const Value t101244 = p_51924; ({ const Value t101245[] = {S44_51925, get(S44_51925, NM(24), SITE(66838)), get(S44_51925, NM(130), SITE(66839)), Value(84.0), Value(7.0), TX(5854)}; invoke(t101244, NM(1121), SITE(66840), t101245, uint32_t(6)); }); });
(void)({ const Value t101246 = p_51924; ({ const Value t101247[] = {S44_51925, Value(88.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51927, TX(5855), Value(0.0)}), TX(5856)})}; invoke(t101246, NM(2748), SITE(66841), t101247, uint32_t(3)); }); });
(void)({ const Value t101248 = p_51924; ({ const Value t101249[] = {S44_51925, Value(67.6), Value(12.6), W9_51927, made(SHAPE(1298), {({ Obj* t101250 = object(2); copyInto(t101250, DIN3_51391); t101250->put(NM(174), Value(0.15)); Value{t101250}; }), TX(5547)})}; invoke(t101248, NM(2749), SITE(66842), t101249, uint32_t(5)); }); });
(void)({ const Value t101251 = p_51924; ({ const Value t101252[] = {add(TX(5796), get(S44_51925, NM(2750), SITE(66843))), Value(38.0), Value((-41.0)), Value(6.6), TX(5857), made(SHAPE(1301), {Value(60.0)})}; invoke(t101251, NM(440), SITE(66844), t101252, uint32_t(6)); }); });
for (Walk t101253(listed({Value(4.0), Value(72.0)})); t101253.next();) { Value X_51932 = t101253.now();
(void)({ const Value t101254 = p_51924; ({ const Value t101255[] = {Value((num(X_51932) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5853)}; invoke(t101254, NM(488), SITE(66845), t101255, uint32_t(6)); }); });
}
Value c0_51929 = TX(5858); double w0_51930 = Jmax(1.5, (0.8 / num(get(p_51924, NM(152), SITE(66846)))));
(void)({ const Value t101256 = p_51924; ({ const Value t101257[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_51929, Value(w0_51930)}; invoke(t101256, NM(488), SITE(66847), t101257, uint32_t(8)); }); });
(void)({ const Value t101258 = p_51924; ({ const Value t101259[] = {c0_51929, Value(w0_51930), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t101258, NM(49), SITE(66848), t101259, uint32_t(6)); }); });
(void)({ const Value t101260 = p_51924; ({ const Value t101261[] = {c0_51929, Value(w0_51930), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t101260, NM(49), SITE(66849), t101261, uint32_t(6)); }); });
(void)({ const Value t101262 = p_51924; ({ const Value t101263[] = {c0_51929, Value(w0_51930), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t101262, NM(49), SITE(66850), t101263, uint32_t(6)); }); });
(void)({ const Value t101264 = p_51924; ({ const Value t101265[] = {c0_51929, Value(w0_51930), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t101264, NM(49), SITE(66851), t101265, uint32_t(6)); }); });
(void)({ const Value t101266 = p_51924; ({ const Value t101267[] = {Value(70.0), Value(63.4), Value(3.2), c0_51929}; invoke(t101266, NM(349), SITE(66852), t101267, uint32_t(4)); }); });
(void)({ const Value t101268 = p_51924; ({ const Value t101269[] = {c0_51929, Value((w0_51930 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t101268, NM(49), SITE(66853), t101269, uint32_t(6)); }); });
for (Walk t101270(listed({Value(52.0), Value(55.6), Value(59.2)})); t101270.next();) { Value Y_51933 = t101270.now();
(void)({ const Value t101271 = p_51924; ({ const Value t101272[] = {c0_51929, Value(w0_51930), Value(72.6), Y_51933, Value(76.4), Y_51933}; invoke(t101271, NM(49), SITE(66854), t101272, uint32_t(6)); }); });
}
(void)({ const Value t101273 = p_51924; ({ const Value t101274[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5544)}; invoke(t101273, NM(349), SITE(66855), t101274, uint32_t(4)); }); });
(void)({ const Value t101275 = p_51924; ({ const Value t101276[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t101277 = p_51924; ({ const Value t101278[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t101277, NM(312), SITE(66856), t101278, uint32_t(3)); }); })}; invoke(t101275, NM(48), SITE(66857), t101276, uint32_t(5)); }); });
(void)({ const Value t101279 = p_51924; ({ const Value t101280[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5835), TX(5623)}; invoke(t101279, NM(925), SITE(66858), t101280, uint32_t(5)); }); });

(void)({ const Value t101281 = p_51924; ({ const Value t101282[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5859), f7240(1.4, clk2_51378), f7240(2.0, clk2_51378)}; invoke(t101281, NM(48), SITE(66859), t101282, uint32_t(7)); }); });
{ double i_51935 = 0.0;
for (; (i_51935 <= 15.0); (i_51935 = (i_51935 + 1.0))) {
{
double v_51936 = ((-1.0) + (i_51935 * 0.2)); Value w_51937 = f7240(v_51936, clk2_51378); double c2_51938 = std::cos(num(w_51937)); double s2_51939 = std::sin(num(w_51937)); bool b_51940 = (Jmod(i_51935, 5.0) == 0.0);
(void)({ const Value t101284 = p_51924; ({ const Value t101285[] = {W9_51927, Value((b_51940 ? 1.9 : 0.9)), Value(((-100.0) + (c2_51938 * 31.0))), Value(((-8.0) + (s2_51939 * 31.0))), Value(((-100.0) + (c2_51938 * (b_51940 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_51939 * (b_51940 ? 25.0 : 28.0))))}; invoke(t101284, NM(49), SITE(66860), t101285, uint32_t(6)); }); });
if (b_51940) {
(void)({ const Value t101286 = p_51924; ({ const Value t101287[] = {Value(toStr(Value(std::fabs(Jround(v_51936))))), Value(((-100.0) + (c2_51938 * 18.6))), Value(((-8.0) + (s2_51939 * 18.6))), Value(7.4), W9_51927, DIN3_51391}; invoke(t101286, NM(2747), SITE(66861), t101287, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101288 = p_51924; ({ const Value t101289[] = {TX(3365), Value((-100.0)), Value(14.0), Value(6.2), TX(5857), made(SHAPE(186), {Value(5.4)})}; invoke(t101288, NM(440), SITE(66862), t101289, uint32_t(6)); }); });
(void)({ x_51928; undefined; });
(void)({ D11_51926; undefined; });
return undefined;
}
// hear 4413
Value w7369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52802 = c[0]; Value px3_52803 = c[1]; Value py2_52804 = c[2]; 
Value q2_52805 = get(self, NM(751), SITE(68026));
if (truthy(({ const Value t103296 = ({ const Value t103293 = q2_52805; !truthy(t103293) ? t103293 : Value(!equal(s2_52802, TX(2))); }); !truthy(t103296) ? t103296 : Value(({ double t103295 = ({ double t103294 = (num(px3_52803) - num(get(q2_52805, NM(7), SITE(68027)))); Jhypot(t103294, (num(py2_52804) - num(get(q2_52805, NM(8), SITE(68028))))); }); less(Value(t103295), get(q2_52805, NM(61), SITE(68029)), 0); })); }))) {
{
if (({ Value t103297 = Value(toStr(s2_52802)); equal(t103297, get(q2_52805, NM(1119), SITE(68030))); })) {
(void)({ const double t103298 = 1.0; set(q2_52805, NM(2764), Value(t103298), SITE(68031)); t103298; });
}
if (({ Value t103299 = Value(toStr(s2_52802)); equal(t103299, get(q2_52805, NM(38), SITE(68032))); })) {
(void)({ const double t103300 = 1.0; set(q2_52805, NM(2765), Value(t103300), SITE(68033)); t103300; });
}
}
}
return undefined;
}
// back 5167
Value w7462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53327 = c[0]; Value S44_53328 = c[1]; 
Value H7_53329 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t104341 = p_53327; ({ const Value t104342[] = {H7_53329, Value(5.0), TX(5928), TX(6215), Value(1.6)}; invoke(t104341, NM(509), SITE(68733), t104342, uint32_t(5)); }); });
(void)({ const Value t104343 = p_53327; ({ const Value t104344[] = {({ const Value t104345 = H7_53329; ({ const Value t104346[] = {Value(function(w7463, "", 2, {}, 2))}; invoke(t104345, NM(16), SITE(68734), t104346, uint32_t(1)); }); }), Value(4.0), ({ const Value t104347 = p_53327; ({ const Value t104348[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(6216), TX(376)}; invoke(t104347, NM(335), SITE(68735), t104348, uint32_t(6)); }); })}; invoke(t104343, NM(509), SITE(68736), t104344, uint32_t(3)); }); });
(void)({ const Value t104349 = self; ({ const Value t104350[] = {p_53327, S44_53328, Value(function(w7464, "", 2, {S44_53328}, 2))}; invoke(t104349, NM(1156), SITE(68737), t104350, uint32_t(3)); }); });
(void)({ const Value t104351 = p_53327; ({ const Value t104352[] = {S44_53328, Value(91.0), Value(12.5), TX(6217), made(SHAPE(1298), {({ Obj* t104353 = object(2); copyInto(t104353, G.SQUARE_169); t104353->put(NM(2725), Value(0.16)); Value{t104353}; }), TX(6218)})}; invoke(t104351, NM(2749), SITE(68738), t104352, uint32_t(5)); }); });
(void)({ const Value t104354 = p_53327; ({ const Value t104355[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(6219)}; invoke(t104354, NM(509), SITE(68739), t104355, uint32_t(3)); }); });
(void)({ const Value t104356 = p_53327; ({ const Value t104357[] = {add(TX(6220), get(S44_53328, NM(2750), SITE(68740))), Value(0.0), Value(45.5), Value(7.5), TX(4471), made(SHAPE(1222), {Value(1.0)})}; invoke(t104356, NM(440), SITE(68741), t104357, uint32_t(6)); }); });
(void)({ const Value t104358 = p_53327; ({ const Value t104359[] = {TX(5609), Value((-100.0)), Value(71.0), Value(7.0), TX(6221), made(SHAPE(1347), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t104358, NM(440), SITE(68742), t104359, uint32_t(6)); }); });
return undefined;
}
// back 6059
Value w7526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53708 = c[0]; Value S44_53709 = c[1]; Value D11_53710 = c[2]; 
Value V5_53711 = ({ const Value t105686 = self; ({ const Value t105687[] = {D11_53710}; invoke(t105686, NM(806), SITE(69578), t105687, uint32_t(1)); }); }); Value W9_53712 = TX(6472);
(void)({ const Value t105688 = p_53708; ({ const Value t105689[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t105690 = p_53708; ({ const Value t105691[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6473), TX(684), TX(5699)}; invoke(t105690, NM(335), SITE(69579), t105691, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t105688, NM(509), SITE(69580), t105689, uint32_t(5)); }); });
for (Walk t105692(listed({Value((-74.0)), Value(74.0)})); t105692.next();) { Value m3_53713 = t105692.now();
{
(void)({ const Value t105693 = p_53708; ({ const Value t105694[] = {m3_53713, Value(0.0), Value(70.0), TX(444)}; invoke(t105693, NM(349), SITE(69581), t105694, uint32_t(4)); }); });
(void)({ const Value t105695 = p_53708; ({ const Value t105696[] = {m3_53713, Value(0.0), Value(68.0), Value(2.2), ({ const Value t105697 = p_53708; ({ const Value t105698[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(437), TX(6474), TX(5858)}; invoke(t105697, NM(335), SITE(69582), t105698, uint32_t(7)); }); })}; invoke(t105695, NM(48), SITE(69583), t105696, uint32_t(5)); }); });
(void)({ const Value t105699 = p_53708; ({ const Value t105700[] = {m3_53713, Value(0.0), Value(66.4), ({ const Value t105701 = p_53708; ({ const Value t105702[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5517), TX(408)}; invoke(t105701, NM(335), SITE(69584), t105702, uint32_t(6)); }); })}; invoke(t105699, NM(349), SITE(69585), t105700, uint32_t(4)); }); });
(void)({ const Value t105703 = p_53708; ({ const Value t105704[] = {m3_53713, Value(0.0), Value(62.0), TX(5519), TX(5623)}; invoke(t105703, NM(925), SITE(69586), t105704, uint32_t(5)); }); });
}
}
(void)({ const Value t105705 = p_53708; ({ const Value t105706[] = {S44_53709, get(S44_53709, NM(24), SITE(69587)), get(S44_53709, NM(130), SITE(69588)), Value(58.4), Value(3.0), TX(6475)}; invoke(t105705, NM(1121), SITE(69589), t105706, uint32_t(6)); }); });
(void)({ const Value t105707 = p_53708; ({ const Value t105708[] = {S44_53709, Value(60.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53712, TX(6476), TX(427)}), TX(6477)})}; invoke(t105707, NM(2748), SITE(69590), t105708, uint32_t(3)); }); });
(void)({ const Value t105709 = p_53708; ({ const Value t105710[] = {S44_53709, Value(43.0), Value(10.5), W9_53712, made(SHAPE(1298), {({ Obj* t105711 = object(2); copyInto(t105711, G.DIN_167); t105711->put(NM(174), Value(0.12)); Value{t105711}; }), TX(6478)})}; invoke(t105709, NM(2749), SITE(69591), t105710, uint32_t(5)); }); });
(void)({ const Value t105712 = p_53708; ({ const Value t105713[] = {add(TX(5584), get(S44_53709, NM(2750), SITE(69592))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1311), {Value(6.0), Value(44.0)})}; invoke(t105712, NM(440), SITE(69593), t105713, uint32_t(6)); }); });
(void)({ const Value t105714 = p_53708; ({ const Value t105715[] = {V5_53711, Value(60.0), made(SHAPE(1357), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53712, TX(6476), TX(427)})})}; invoke(t105714, NM(2748), SITE(69594), t105715, uint32_t(3)); }); });
(void)({ const Value t105716 = p_53708; ({ const Value t105717[] = {V5_53711, Value(41.6), Value(9.0), W9_53712, made(SHAPE(1313), {({ Obj* t105718 = object(2); copyInto(t105718, G.DIN_167); t105718->put(NM(174), Value(0.12)); Value{t105718}; })})}; invoke(t105716, NM(2749), SITE(69595), t105717, uint32_t(5)); }); });
(void)({ const Value t105719 = p_53708; ({ const Value t105720[] = {get(G.U_21, NM(126), SITE(69596)), Value(74.0), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1311), {Value(6.0), Value(40.0)})}; invoke(t105719, NM(440), SITE(69597), t105720, uint32_t(6)); }); });
for (Walk t105721(listed({Value((-74.0)), Value(74.0)})); t105721.next();) { Value m3_53714 = t105721.now();
{ double k_53715 = 0.0;
for (; (k_53715 <= 4.0); (k_53715 = (k_53715 + 1.0))) {
{
Value w_53716 = ({ const Value t105723[] = {Value((212.0 - (16.0 * k_53715)))}; call(G.clk_137, undefined, t105723, uint32_t(1)); }); double c2_53717 = std::cos(num(w_53716)); double s2_53718 = std::sin(num(w_53716));
(void)({ const Value t105724 = p_53708; ({ const Value t105725[] = {(({ double t105726 = k_53715; (t105726 == (less(m3_53714, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6477) : W9_53712), Value((truthy(Jmod(k_53715, 2.0)) ? 0.9 : 1.7)), add(m3_53714, Value((c2_53717 * 58.0))), Value((s2_53718 * 58.0)), add(m3_53714, Value((c2_53717 * (truthy(Jmod(k_53715, 2.0)) ? 54.6 : 52.6)))), Value((s2_53718 * (truthy(Jmod(k_53715, 2.0)) ? 54.6 : 52.6)))}; invoke(t105724, NM(49), SITE(69598), t105725, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t105727 = p_53708; ({ const Value t105728[] = {TX(5494), Value((-74.0)), Value(46.0), Value(5.8), TX(6479), made(SHAPE(186), {Value(5.0)})}; invoke(t105727, NM(440), SITE(69599), t105728, uint32_t(6)); }); });
(void)({ const Value t105729 = p_53708; ({ const Value t105730[] = {TX(5491), Value(74.0), Value(46.0), Value(5.8), TX(6479), made(SHAPE(186), {Value(5.0)})}; invoke(t105729, NM(440), SITE(69600), t105730, uint32_t(6)); }); });
return undefined;
}
// function 6253
Value w7548(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_53802 = num(c.fn->held_()[0]); const Value p_53798 = c.fn->held_()[1];  Value i_53805 = c[0]; Value f3_53806 = c[1]; 
if (less(f3_53806, Value(k_53802), 2)) {
(void)({ const Value t105993 = self; ({ const Value t105994[] = {p_53798, f3_53806, TX(6530)}; invoke(t105993, NM(433), SITE(69786), t105994, uint32_t(3)); }); });
}
return undefined;
}
// place 7002
Value w7633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_54141 = c[0]; 
if (truthy(({ const bool t107029 = !truthy(get(self, NM(34), SITE(70509))); !t107029 ? Value(t107029) : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t107030 = self; invoke(t107030, NM(589), SITE(70510), nullptr, uint32_t(0)); });
}
const Value t107031 = get(self, NM(103), SITE(70511)); needObject(t107031); Value w_54142 = get(t107031, NM(4), SITE(70512)); double h4_54143 = ({ Value t107033 = get(get(self, NM(103), SITE(70513)), NM(140), SITE(70514)); (num(t107033) - num(({ const Value t107032 = get(self, NM(34), SITE(70515)); truthy(t107032) ? t107032 : Value(0.0); }))); }); Value D11_54144 = get(self, NM(473), SITE(70516)); Value S44_54145 = get(self, NM(857), SITE(70517)); const Value t107035 = listOf((truthy(get(self, NM(34), SITE(70518))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t107034[] = {w_54142}; call(G.berth_111, undefined, t107034, uint32_t(1)); }))); Value sl_54146 = element(t107035, 0.0); Value sr_54147 = element(t107035, 1.0); Value eight_54148 = (truthy(get(self, NM(34), SITE(70519))) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); double tight2_54149 = ((((!truthy(get(self, NM(34), SITE(70520))) && less(get(G.HUD_71, NM(474), SITE(70521)), Value(0.0), 1)) && less(global(NM(9), SITE(70522)), Value(760.0), 2)) && less(global(NM(10), SITE(70523)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_54142) * 0.185)))) + 8.0) : 0.0); double W9_54150 = (({ double t107037 = ((num(w_54142) - num(sl_54146)) - num(sr_54147)); (t107037 - (truthy(eight_54148) ? 0.0 : (truthy(({ const Value t107036 = get(self, NM(34), SITE(70524)); truthy(t107036) ? t107036 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_54146) ? 16.0 : 8.0) : 0.0))); }) - tight2_54149); double small11_54151 = (truthy(({ const Value t107040 = ({ const Value t107039 = sl_54146; !truthy(t107039) ? t107039 : Value(less(w_54142, Value(380.0), 0)); }); !truthy(t107040) ? t107040 : Value((h4_54143 < 220.0)); })) ? (truthy(({ const Value t107038 = get(G.EYE_113, NM(654), SITE(70526)); !truthy(t107038) ? t107038 : Value(less(get(G.HUD_71, NM(452), SITE(70527)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_71, NM(452), SITE(70525))) / 2.0)) : 80.0) : 118.0); double T6_54152 = 17.0; double B14_54153 = 16.0; Value ar_54154 = get(D11_54144, NM(2743), SITE(70528)); Value bar4_54155 = ({ const Value t107041 = get(D11_54144, NM(259), SITE(70529)); !t107041.none() ? t107041 : Value((less(ar_54154, Value(1.02), 2) ? 62.0 : (num(ar_54154) * 100.0))); });
double H7_54156 = Jmin((((h4_54143 - T6_54152) - B14_54153) - 2.0), (W9_54150 / num(ar_54154)));
Value edge8_54157 = ({ const Value t107043 = ({ const Value t107042 = get(G.EYE_113, NM(654), SITE(70530)); !truthy(t107042) ? t107042 : Value(less(get(G.HUD_71, NM(452), SITE(70531)), Value(0.0), 1)); }); !truthy(t107043) ? t107043 : Value(!truthy(get(self, NM(34), SITE(70532)))); });
if (truthy(edge8_54157)) {
(void)(H7_54156 = ({ double t107044 = H7_54156; Jmin(t107044, (num(get(G.HUD_71, NM(452), SITE(70533))) / num(ar_54154))); }));
}
double up6_54159 = 0.0;
if ((((!truthy(row9_54141) && !truthy(get(self, NM(1002), SITE(70534)))) && !truthy(({ const Value t107045 = edge8_54157; !truthy(t107045) ? t107045 : Value(less(get(G.HUD_71, NM(452), SITE(70535)), Value(W9_54150), 0)); }))) && ({ double t107046 = H7_54156; (t107046 < (W9_54150 / num(ar_54154))); }))) {
{
double G23_54167 = Jmin(((h4_54143 - B14_54153) - 3.0), (W9_54150 / num(ar_54154)));
if (({ double t107047 = (((num(bar4_54155) * G23_54167) / 200.0) + 48.0); (t107047 < Jmin(((W9_54150 / 2.0) + 2.0), Jmax(((G23_54167 * num(ar_54154)) / 2.0), small11_54151))); })) {
{
(void)(up6_54159 = 1.0);
(void)(H7_54156 = G23_54167);
}
}
}
}
if (((!truthy(get(D11_54144, NM(1912), SITE(70536))) && !truthy(get(D11_54144, NM(2185), SITE(70537)))) && !truthy(get(D11_54144, NM(80), SITE(70538))))) {
{
Value i_54168 = ({ const Value t107048[] = {get(get(self, NM(1146), SITE(70539)), NM(532), SITE(70540))}; call(G.bodyOf_127, undefined, t107048, uint32_t(1)); }); Value P15_54169 = element(G.PAIR_181, i_54168); Value R6_54170 = (truthy(P15_54169) ? element(P15_54169, 2.0) : Value(({ double t107050 = (num(get(S44_54145, NM(61), SITE(70541))) * 1.17); (t107050 * num(({ const Value t107049 = element(G.CLEAN_180, i_54168); truthy(t107049) ? t107049 : Value(1.0); }))); }))); Value least_54171 = ({ Value t107051 = G.LEAST_183; element(t107051, (less(global(NM(10), SITE(70542)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room9_54172 = std::floor(Jmin(Jmin((((h4_54143 - T6_54152) - B14_54153) - 2.0), W9_54150), num((truthy(edge8_54157) ? get(G.HUD_71, NM(452), SITE(70543)) : Value(W9_54150))))); Value both2_54173 = (less(global(NM(10), SITE(70544)), Value(520.0), 2) ? Value(120.0) : least_54171); double two11_54174 = (truthy(P15_54169) ? Jmin(room9_54172, std::floor(((W9_54150 - 6.0) / 2.0))) : 0.0); double was_54175 = (({ double t107052 = (2.0 * num(R6_54170)); (t107052 * std::floor(H7_54156)); }) / 200.0); Value small__54176 = add(least_54171, Value((less(least_54171, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_54175), small__54176, 0) || (less(Value(two11_54174), both2_54173, 3) && (two11_54174 > (was_54175 * 1.12))))) {
{
double d_54177 = Jmax(24.0, ({ double t107061 = Jmin(210.0, (less(Value(two11_54174), both2_54173, 3) ? two11_54174 : room9_54172)); (t107061 - (truthy(({ const Value t107060 = ({ const Value t107057 = ({ const Value t107053 = get(G.EYE_113, NM(654), SITE(70545)); !truthy(t107053) ? t107053 : Value(less(global(NM(9), SITE(70546)), Value(380.0), 0)); }); !truthy(t107057) ? t107057 : ({ Value t107055; t107055 = ({ const Value t107056 = get(self, NM(2768), SITE(70547)); if (t107056.none()) goto L107054; element(t107056, 1.0); }); L107054: t107055; }); }); !truthy(t107060) ? t107060 : ({ const Value t107058 = get(get(global(NM(5), SITE(70548)), NM(6), SITE(70549)), NM(18), SITE(70550)); ({ const Value t107059[] = {TX(1951)}; invoke(t107058, NM(2097), SITE(70551), t107059, uint32_t(1)); }); }); })) ? 18.0 : 0.0)); })); double n3_54178 = (less(Value(two11_54174), both2_54173, 3) ? 2.0 : 1.0); double wide4_54179 = ((d_54177 * n3_54178) + ((n3_54178 - 1.0) * 6.0)); double half7_54180 = ({ double t107062 = (truthy(eight_54148) ? 80.0 : ((W9_54150 / 2.0) + 2.0)); Jmin(t107062, (truthy(get(self, NM(1002), SITE(70552))) ? small11_54151 : Jmax((wide4_54179 / 2.0), small11_54151))); }); double cx2_54181 = f7634(half7_54180, edge8_54157, sl_54146, w_54142, sr_54147); double top4_54182 = Jmax(0.0, Jround(((((h4_54143 - d_54177) - T6_54152) - B14_54153) / 2.0))); double cy2_54183 = ((top4_54182 + T6_54152) + (d_54177 / 2.0)); Value faces3_54184 = Value(array()); Value q2_54185 = ({ const Value t107063 = P15_54169; truthy(t107063) ? t107063 : listed({get(S44_54145, NM(7), SITE(70553)), get(S44_54145, NM(8), SITE(70554)), R6_54170}); });
{ double f3_54186 = 0.0;
for (; (f3_54186 < n3_54178); (f3_54186 = (f3_54186 + 1.0))) {
{
const Value t107067 = listOf(({ const Value t107065 = q2_54185; ({ const Value t107066[] = {Value((f3_54186 * 3.0))}; invoke(t107065, NM(74), SITE(70555), t107066, uint32_t(1)); }); })); Value a2_54187 = element(t107067, 0.0); Value b_54188 = element(t107067, 1.0); Value r4_54189 = element(t107067, 2.0); double k2_54190 = ((d_54177 / 2.0) / num(r4_54189)); double m3_54191 = (cx2_54181 + ((n3_54178 < 2.0) ? 0.0 : (((({ bool t107069 = ({ Value t107068 = element(q2_54185, 0.0); less(t107068, element(q2_54185, 3.0), 0); }); (t107069 == (f3_54186 == 0.0)); }) ? (-1.0) : 1.0) * (d_54177 + 6.0)) / 2.0)));
(void)({ const Value t107070 = faces3_54184; ({ const Value t107071[] = {made(SHAPE(1382), {Value((m3_54191 - (num(a2_54187) * k2_54190))), Value((cy2_54183 - (num(b_54188) * k2_54190))), Value(k2_54190), Value(m3_54191), Value(cy2_54183), Value((d_54177 / 2.0))})}; invoke(t107070, NM(2), SITE(70556), t107071, uint32_t(1)); }); });
}
} }
return made(SHAPE(1383), {Value(cx2_54181), Value(cy2_54183), get(element(faces3_54184, 0.0), NM(152), SITE(70557)), faces3_54184, Value(d_54177), Value(half7_54180), Value((truthy(get(self, NM(1002), SITE(70558))) ? 0.0 : top4_54182)), Value((truthy(eight_54148) ? h4_54143 : (((top4_54182 + T6_54152) + d_54177) + B14_54153))), Value(W9_54150)});
}
}
}
}
(void)(H7_54156 = std::floor(H7_54156));
double all6_54160 = ({ double t107072 = (H7_54156 + B14_54153); (t107072 + (truthy(up6_54159) ? 1.0 : T6_54152)); }); double top3_54161 = Jmax(0.0, Jround(((h4_54143 - all6_54160) / 2.0))); double k_54162 = (H7_54156 / 200.0); double half6_54163 = ({ double t107073 = (truthy(eight_54148) ? 80.0 : ((W9_54150 / 2.0) + 2.0)); Jmin(t107073, (truthy(get(self, NM(1002), SITE(70559))) ? small11_54151 : Jmax(((H7_54156 * num(ar_54154)) / 2.0), small11_54151))); });
double cx_54164 = f7634(half6_54163, edge8_54157, sl_54146, w_54142, sr_54147); double cy_54165 = ({ double t107074 = (top3_54161 + (truthy(up6_54159) ? 1.0 : T6_54152)); (t107074 + (H7_54156 / 2.0)); });
return made(SHAPE(1383), {Value(cx_54164), Value(cy_54165), Value(k_54162), listed({made(SHAPE(1381), {Value(cx_54164), Value(cy_54165), Value(k_54162)})}), Value(H7_54156), Value(half6_54163), Value((truthy(get(self, NM(1002), SITE(70560))) ? 0.0 : (truthy(up6_54159) ? Jmax(0.0, top3_54161) : top3_54161))), Value((truthy(eight_54148) ? h4_54143 : (({ double t107075 = (top3_54161 + (truthy(up6_54159) ? 1.0 : T6_54152)); (t107075 + H7_54156); }) + B14_54153))), Value(W9_54150)});
}
// v 7504
Value w7682(const Call& c) { (void)c;     Value t_54450 = c[0]; 
return Value((truthy(get(t_54450, NM(2543), SITE(71307))) ? 0.55 : 0.0));
}
// v 7507
Value w7685(const Call& c) { Globals& G = *now_; (void)c;     Value t_54453 = c[0]; 
return Value(({ double t107747 = std::fabs(num(({ const Value t107746 = get(t_54453, NM(1992), SITE(71310)); truthy(t107746) ? t107746 : Value(0.0); }))); (t107747 * num(get(G.U_21, NM(152), SITE(71311)))); }));
}
// on 7605
Value w7700(const Call& c) { Globals& G = *now_; (void)c;     Value p_54523 = c[0]; Value v_54524 = c[1]; 
(void)({ const Value t107828[] = {p_54523, v_54524, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6721), TX(6722), Value(2.9)}; call(G.TEMPS_216, undefined, t107828, uint32_t(8)); });
return undefined;
}
// w 8372
double f7789(double q2_54934, Value r4_54923, Value kc_54927) { 
return ({ double t108712 = (num(r4_54923) * q2_54934); Jmax(t108712, (0.7 / num(kc_54927))); });
}
// lit 8572
Value w7802(const Call& c) { (void)c;     Value t_55050 = c[0]; 
return Value((({ Value t109034 = get(t_55050, NM(449), SITE(72534)); equal(t109034, ({ 0.0; undefined; })); }) || less(get(t_55050, NM(449), SITE(72535)), Value(0.0), 1)));
}
// kindOf 9068
Value w7882(const Call& c) { Globals& G = *now_; (void)c;     Value n3_55269 = c[0]; 
return element(G.KIND2_273, n3_55269);
}
// first 10592
Value w7984(const Call& c) { Globals& G = *now_; (void)c;     Value i_55926 = c[0]; 
return ({ const Value t110954 = element(G.FIRST_379, i_55926); !t110954.none() ? t110954 : Value(0.0); });
}
// back 11818
Value w8121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_56409 = c[0]; 
(void)({ const Value t111943 = P15_56409; ({ const Value t111944[] = {TX(6960), Value(2.6), TX(70), Value(1.0)}; invoke(t111943, NM(128), SITE(74300), t111944, uint32_t(4)); }); });
(void)({ const Value t111945 = P15_56409; ({ const Value t111946[] = {({ const Value t111947[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t111947, uint32_t(7)); }), G.SKY_455, Value(0.28)}; invoke(t111945, NM(116), SITE(74301), t111946, uint32_t(3)); }); });
Value s2_56410 = ({ const Value t111948[] = {P15_56409, self}; call(G.drv_457, undefined, t111948, uint32_t(2)); });
(void)({ const Value t111949[] = {P15_56409, ({ const Value t111950[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx3_445, undefined, t111950, uint32_t(4)); }), Value(function(w8122, "", 0, {P15_56409, s2_56410}, 2))}; call(G.inside3_452, undefined, t111949, uint32_t(3)); });
for (Walk t111951(listed({Value(34.0)})); t111951.next();) { Value x_56411 = t111951.now();
{
(void)({ const Value t111952 = P15_56409; ({ const Value t111953[] = {glue({TX(89), Value((num(x_56411) - 13.0)), TX(6961), Value((num(x_56411) - 13.0)), TX(6962), Value((num(x_56411) - 13.0)), TX(6963), Value((num(x_56411) - 6.0)), TX(6964), add(x_56411, Value(6.0)), TX(6965), add(x_56411, Value(13.0)), TX(6963), add(x_56411, Value(13.0)), TX(6966), add(x_56411, Value(13.0)), TX(6967)}), Value(3.0), TX(119), Value(1.0)}; invoke(t111952, NM(128), SITE(74302), t111953, uint32_t(4)); }); });
(void)({ const Value t111954 = P15_56409; ({ const Value t111955[] = {({ const Value t111956[] = {Value((num(x_56411) - 9.0)), Value(88.0), add(x_56411, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx3_445, undefined, t111956, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t111954, NM(129), SITE(74303), t111955, uint32_t(3)); }); });
}
}
(void)({ const Value t111957 = P15_56409; ({ const Value t111958[] = {({ const Value t111959[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111959, uint32_t(7)); }), TX(119)}; invoke(t111957, NM(116), SITE(74304), t111958, uint32_t(2)); }); });
(void)({ const Value t111960 = P15_56409; ({ const Value t111961[] = {({ const Value t111962[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_447, undefined, t111962, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t111960, NM(127), SITE(74305), t111961, uint32_t(4)); }); });
(void)({ const Value t111963[] = {P15_56409, TX(6968)}; call(G.line_468, undefined, t111963, uint32_t(2)); });
(void)({ const Value t111964 = P15_56409; ({ const Value t111965[] = {TX(6969), Value(0.5), TX(123), Value(0.7)}; invoke(t111964, NM(117), SITE(74306), t111965, uint32_t(4)); }); });
(void)({ const Value t111966[] = {P15_56409, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(6970), Value(false), Value(5.0)}; call(G.lam_7263, undefined, t111966, uint32_t(5)); });
(void)({ const Value t111967 = P15_56409; ({ const Value t111968[] = {TX(287), ({ const Value t111969[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx3_445, undefined, t111969, uint32_t(5)); })}; invoke(t111967, NM(133), SITE(74307), t111968, uint32_t(2)); }); });
(void)({ const Value t111970 = P15_56409; ({ const Value t111971[] = {({ const Value t111972[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111972, uint32_t(5)); }), TX(119)}; invoke(t111970, NM(116), SITE(74308), t111971, uint32_t(2)); }); });
return undefined;
}
// LOG 13528
Value w8250(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56709 = c[0]; Value x_56710 = c[1]; Value y_56711 = c[2]; Value r4_56712 = c[3]; Value i_56713 = c[4]; 
Value c2_56714 = ({ Value t113815 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t113815, Jmod(num(i_56713), 3.0)); });
(void)({ const Value t113816 = P15_56709; ({ const Value t113817[] = {({ const Value t113818[] = {x_56710, y_56711, r4_56712}; call(G.ov3_446, undefined, t113818, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t113816, NM(116), SITE(74833), t113817, uint32_t(2)); }); });
(void)({ const Value t113819 = P15_56709; ({ const Value t113820[] = {({ const Value t113821[] = {x_56710, y_56711, Value((num(r4_56712) * 0.86))}; call(G.ov3_446, undefined, t113821, uint32_t(3)); }), c2_56714}; invoke(t113819, NM(116), SITE(74834), t113820, uint32_t(2)); }); });
for (Walk t113822(listed({Value(0.64), Value(0.42), Value(0.22)})); t113822.next();) { Value q2_56715 = t113822.now();
(void)({ const Value t113823 = P15_56709; ({ const Value t113824[] = {({ const Value t113825[] = {add(x_56710, Value((num(r4_56712) * 0.06))), Value((num(y_56711) - (num(r4_56712) * 0.05))), Value((num(r4_56712) * num(q2_56715)))}; call(G.ov3_446, undefined, t113825, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t113823, NM(117), SITE(74835), t113824, uint32_t(4)); }); });
}
(void)({ const Value t113826 = P15_56709; ({ const Value t113827[] = {glue({TX(89), ({ const Value t113828[] = {x_56710}; call(G.N2_442, undefined, t113828, uint32_t(1)); }), TX(1), ({ const Value t113829[] = {y_56711}; call(G.N2_442, undefined, t113829, uint32_t(1)); }), TX(69), ({ const Value t113830[] = {add(x_56710, Value(({ double t113831 = (num(r4_56712) * 0.7); (t113831 * std::cos((num(i_56713) * 2.1))); })))}; call(G.N2_442, undefined, t113830, uint32_t(1)); }), TX(1), ({ const Value t113832[] = {add(y_56711, Value(({ double t113833 = (num(r4_56712) * 0.7); (t113833 * std::sin((num(i_56713) * 2.1))); })))}; call(G.N2_442, undefined, t113832, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t113826, NM(117), SITE(74836), t113827, uint32_t(4)); }); });
(void)({ const Value t113834 = P15_56709; ({ const Value t113835[] = {({ const Value t113836[] = {x_56710, y_56711, r4_56712}; call(G.ov3_446, undefined, t113836, uint32_t(3)); }), Value((num(y_56711) - num(r4_56712))), add(y_56711, r4_56712), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)})})}; invoke(t113834, NM(127), SITE(74837), t113835, uint32_t(4)); }); });
return undefined;
}
// first 15798
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57160 = c[0]; Value back6_57161 = c[1]; 
(void)({ const Value t116300[] = {P15_57160, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_562, undefined, t116300, uint32_t(4)); });
(void)({ const Value t116301 = P15_57160; ({ const Value t116302[] = {TX(7229), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t116301, NM(129), SITE(75686), t116302, uint32_t(2)); }); });
(void)({ const Value t116303 = P15_57160; ({ const Value t116304[] = {TX(7230), Value(4.0), TX(152), Value(1.0)}; invoke(t116303, NM(128), SITE(75687), t116304, uint32_t(4)); }); });
(void)({ const Value t116305 = P15_57160; ({ const Value t116306[] = {TX(7231), Value(2.6), TX(152), Value(1.0)}; invoke(t116305, NM(117), SITE(75688), t116306, uint32_t(4)); }); });
Value e_57162 = ({ const Value t116307[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov3_446, undefined, t116307, uint32_t(4)); });
(void)f8417(P15_57160, e_57162, back6_57161);
(void)({ const Value t116308 = P15_57160; ({ const Value t116309[] = {TX(7232), Value(1.6), TX(152), Value(1.0)}; invoke(t116308, NM(117), SITE(75689), t116309, uint32_t(4)); }); });
(void)({ const Value t116310 = P15_57160; ({ const Value t116311[] = {({ const Value t116312[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx3_445, undefined, t116312, uint32_t(5)); }), TX(92)}; invoke(t116310, NM(116), SITE(75690), t116311, uint32_t(2)); }); });
if (!truthy(back6_57161)) {
{
for (Walk t116313(listed({Value((-34.0)), Value(34.0)})); t116313.next();) { Value x_57166 = t116313.now();
(void)f142(P15_57160, x_57166, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t116314 = P15_57160; ({ const Value t116315[] = {({ const Value t116316[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116316, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116314, NM(129), SITE(75691), t116315, uint32_t(2)); }); });
(void)({ const Value t116317 = P15_57160; ({ const Value t116318[] = {({ const Value t116319[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116319, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116317, NM(129), SITE(75692), t116318, uint32_t(2)); }); });
(void)({ const Value t116320 = P15_57160; ({ const Value t116321[] = {({ const Value t116322[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t116322, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t116320, NM(116), SITE(75693), t116321, uint32_t(2)); }); });
(void)({ const Value t116323 = P15_57160; ({ const Value t116324[] = {({ const Value t116325[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t116325, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t116323, NM(116), SITE(75694), t116324, uint32_t(2)); }); });
}
}
return undefined;
}
// bonnet 17599
Value w8510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57571 = c[0]; 
(void)({ const Value t119600 = P15_57571; ({ const Value t119601[] = {({ const Value t119602[] = {TX(7873)}; call(G.s_576, undefined, t119602, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t119600, NM(116), SITE(76802), t119601, uint32_t(2)); }); });
(void)({ const Value t119603 = P15_57571; ({ const Value t119604[] = {({ const Value t119605[] = {TX(7873)}; call(G.s_576, undefined, t119605, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t119603, NM(127), SITE(76803), t119604, uint32_t(4)); }); });
{ double x_57574 = 6.0;
for (; (x_57574 < 31.0); (void)(x_57574 = (x_57574 + 3.2))) {
(void)({ const Value t119607 = P15_57571; ({ const Value t119608[] = {glue({TX(89), Value(x_57574), TX(7874)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t119607, NM(117), SITE(76804), t119608, uint32_t(4)); }); });
} }
Value Z7_57572 = ({ const Value t119609[] = {TX(7875)}; call(G.s_576, undefined, t119609, uint32_t(1)); });
(void)({ const Value t119610 = P15_57571; ({ const Value t119611[] = {Z7_57572}; invoke(t119610, NM(116), SITE(76805), t119611, uint32_t(1)); }); });
(void)({ const Value t119612 = P15_57571; ({ const Value t119613[] = {Z7_57572, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119612, NM(127), SITE(76806), t119613, uint32_t(4)); }); });
(void)({ const Value t119614 = P15_57571; ({ const Value t119615[] = {Z7_57572, Value(0.35), TX(123), Value(0.7)}; invoke(t119614, NM(117), SITE(76807), t119615, uint32_t(4)); }); });
(void)({ const Value t119616 = P15_57571; ({ const Value t119617[] = {TX(7876), Value(0.8), TX(152), Value(0.9)}; invoke(t119616, NM(117), SITE(76808), t119617, uint32_t(4)); }); });
Value d_57573 = ({ const Value t119618[] = {TX(7877)}; call(G.s_576, undefined, t119618, uint32_t(1)); });
(void)({ const Value t119619 = P15_57571; ({ const Value t119620[] = {d_57573}; invoke(t119619, NM(116), SITE(76809), t119620, uint32_t(1)); }); });
(void)({ const Value t119621 = P15_57571; ({ const Value t119622[] = {d_57573, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119621, NM(127), SITE(76810), t119622, uint32_t(4)); }); });
(void)({ const Value t119623 = P15_57571; ({ const Value t119624[] = {({ const Value t119625[] = {TX(7878)}; call(G.s_576, undefined, t119625, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t119623, NM(117), SITE(76811), t119624, uint32_t(4)); }); });
return undefined;
}
// at 18507
Value w8539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t121222 = get(self, NM(780), SITE(77380)); element(t121222, (num(lengthOf(get(self, NM(780), SITE(77381)), SITE(77382))) - 1.0)); });
}
// panes 23994
Value w8663(const Call& c) { Globals& G = *now_; (void)c;     Value i_58201 = c[0]; 
return (truthy(get(element(G.D_685, i_58201), NM(228), SITE(77830))) ? made(SHAPE(1459), {get(f282(i_58201), NM(228), SITE(77826)), Value(function(w8664, "one", 1, {i_58201}, 2)), ({ const Value t121994 = ({ const Value t121992 = Value(array()); ({ const Value t121993[] = {get(element(G.D_685, i_58201), NM(228), SITE(77827))}; invoke(t121992, NM(358), SITE(77828), t121993, uint32_t(1)); }); }); ({ const Value t121995[] = {Value(function(w8666, "", 1, {}, 2))}; invoke(t121994, NM(16), SITE(77829), t121995, uint32_t(1)); }); })}) : null);
}
// once 25393
Value w8701(const Call& c) { (void)c;     Value n3_58279 = c[0]; Value f3_58280 = c[1]; 
return Value(function(w8702, "", 1, {n3_58279, f3_58280}, 2));
}
// bonnet 27127
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58694 = c[0]; 
(void)({ const Value t125785 = P15_58694; ({ const Value t125786[] = {({ const Value t125787[] = {TX(8834)}; call(G.run2_740, undefined, t125787, uint32_t(1)); }), Value(1.6), TX(116), Value(1.0)}; invoke(t125785, NM(128), SITE(79112), t125786, uint32_t(4)); }); });
(void)({ const Value t125788 = P15_58694; ({ const Value t125789[] = {({ const Value t125790[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125790, uint32_t(3)); }), TX(128)}; invoke(t125788, NM(129), SITE(79113), t125789, uint32_t(2)); }); });
(void)({ const Value t125791 = P15_58694; ({ const Value t125792[] = {({ const Value t125793[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125793, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(128)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125791, NM(135), SITE(79114), t125792, uint32_t(4)); }); });
(void)({ const Value t125794 = P15_58694; ({ const Value t125795[] = {({ const Value t125796[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125796, uint32_t(3)); }), TX(128)}; invoke(t125794, NM(129), SITE(79115), t125795, uint32_t(2)); }); });
(void)({ const Value t125797 = P15_58694; ({ const Value t125798[] = {({ const Value t125799[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125799, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125797, NM(135), SITE(79116), t125798, uint32_t(4)); }); });
Value h4_58695 = ({ const Value t125800[] = {TX(8835)}; call(G.half_737, undefined, t125800, uint32_t(1)); });
(void)({ const Value t125801 = P15_58694; ({ const Value t125802[] = {h4_58695, TX(116)}; invoke(t125801, NM(116), SITE(79117), t125802, uint32_t(2)); }); });
(void)({ const Value t125803 = P15_58694; ({ const Value t125804[] = {h4_58695, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125803, NM(127), SITE(79118), t125804, uint32_t(4)); }); });
(void)({ const Value t125805 = P15_58694; ({ const Value t125806[] = {h4_58695, Value(0.4), TX(70), Value(0.5)}; invoke(t125805, NM(117), SITE(79119), t125806, uint32_t(4)); }); });
return undefined;
}
// dash 32852
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60185 = c[0]; 
Value T6_60186 = TX(10581);
(void)({ const Value t134747 = P15_60185; ({ const Value t134748[] = {T6_60186, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t134747, NM(116), SITE(82624), t134748, uint32_t(2)); }); });
(void)({ const Value t134749 = P15_60185; ({ const Value t134750[] = {TX(10582), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t134749, NM(127), SITE(82625), t134750, uint32_t(4)); }); });
for (Walk t134751(listed({Value((-1.0)), Value(1.0)})); t134751.next();) { Value s2_60188 = t134751.now();
{
Value A3_60190 = f9052(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_60188);
(void)({ const Value t134752 = P15_60185; ({ const Value t134753[] = {glue({TX(89), ({ const Value t134754 = A3_60190; ({ const Value t134755[] = {TX(69)}; invoke(t134754, NM(17), SITE(82626), t134755, uint32_t(1)); }); }), TX(91)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134752, NM(116), SITE(82627), t134753, uint32_t(2)); }); });
(void)({ const Value t134756 = P15_60185; ({ const Value t134757[] = {glue({TX(89), element(A3_60190, 0.0), TX(69), element(A3_60190, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t134756, NM(117), SITE(82628), t134757, uint32_t(4)); }); });
}
}
for (Walk t134758(listed({Value((-1.0)), Value(1.0)})); t134758.next();) { Value s2_60194 = t134758.now();
{
Value d_60195 = glue({TX(89), Value((num(s2_60194) * 29.0)), TX(10583), Value((num(s2_60194) * 41.0)), TX(10358), Value((num(s2_60194) * 53.0)), TX(10584), Value((num(s2_60194) * 33.0)), TX(10585)});
(void)({ const Value t134759 = P15_60185; ({ const Value t134760[] = {d_60195, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t134759, NM(116), SITE(82629), t134760, uint32_t(2)); }); });
{
Value c2_60196 = get(P15_60185, NM(186), SITE(82630));
(void)({ const Value t134761 = c2_60196; invoke(t134761, NM(35), SITE(82631), nullptr, uint32_t(0)); });
(void)({ const Value t134762 = c2_60196; ({ const Value t134763[] = {({ const Value t134764[] = {d_60195}; construct(global(NM(274), SITE(82632)), t134764, uint32_t(1)); })}; invoke(t134762, NM(121), SITE(82633), t134763, uint32_t(1)); }); });
{ double y_60197 = (-62.0); double i_60198 = 0.0;
for (; (y_60197 < (-30.0)); (void)(y_60197 = (y_60197 + 1.1)), (i_60198 = (i_60198 + 1.0))) {
{ double x_60199 = (26.0 + (Jmod(i_60198, 2.0) * 0.8));
for (; (x_60199 < 55.0); (void)(x_60199 = (x_60199 + 1.6))) {
(void)({ const Value t134767 = P15_60185; ({ const Value t134768[] = {glue({TX(89), Value((num(s2_60194) * x_60199)), TX(1), Value(y_60197), TX(69), Value((num(s2_60194) * (x_60199 + 0.8))), TX(1), Value((y_60197 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t134767, NM(117), SITE(82634), t134768, uint32_t(4)); }); });
} }
} }
(void)({ const Value t134769 = c2_60196; invoke(t134769, NM(40), SITE(82635), nullptr, uint32_t(0)); });
}
(void)({ const Value t134770 = P15_60185; ({ const Value t134771[] = {d_60195, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t134770, NM(117), SITE(82636), t134771, uint32_t(4)); }); });
{ double r4_60200 = 0.0;
for (; (r4_60200 < 4.0); (r4_60200 = (r4_60200 + 1.0))) {
{ double k_60201 = 0.0;
for (; (k_60201 < 2.0); (k_60201 = (k_60201 + 1.0))) {
{
double x_60202 = (num(s2_60194) * ({ double t134774 = (33.4 + (r4_60200 * 1.5)); (t134774 + (k_60201 * 5.4)); })); double y_60203 = ((-35.4) - (r4_60200 * 4.2));
(void)({ const Value t134775 = P15_60185; ({ const Value t134776[] = {({ const Value t134777[] = {Value(x_60202), Value(y_60203), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134777, uint32_t(5)); }), TX(70)}; invoke(t134775, NM(116), SITE(82637), t134776, uint32_t(2)); }); });
(void)({ const Value t134778 = P15_60185; ({ const Value t134779[] = {({ const Value t134780[] = {Value(x_60202), Value(y_60203), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134780, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t134778, NM(117), SITE(82638), t134779, uint32_t(4)); }); });
(void)({ const Value t134781 = P15_60185; ({ const Value t134782[] = {({ const Value t134783[] = {Value(x_60202), Value((y_60203 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box5_806, undefined, t134783, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t134781, NM(116), SITE(82639), t134782, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t134784 = P15_60185; ({ const Value t134785[] = {({ const Value t134786[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134786, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t134784, NM(116), SITE(82640), t134785, uint32_t(2)); }); });
(void)({ const Value t134787 = P15_60185; ({ const Value t134788[] = {({ const Value t134789[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134789, uint32_t(5)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t134787, NM(117), SITE(82641), t134788, uint32_t(4)); }); });
(void)({ const Value t134790 = P15_60185; ({ const Value t134791[] = {({ const Value t134792[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134792, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134790, NM(127), SITE(82642), t134791, uint32_t(4)); }); });
for (Walk t134793(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t134793.next();) { const Value t134794 = listOf(t134793.now()); Value x_60204 = element(t134794, 0.0); Value y_60205 = element(t134794, 1.0);
{
(void)({ const Value t134795 = P15_60185; ({ const Value t134796[] = {({ const Value t134797[] = {x_60204, y_60205, Value(2.3)}; call(G.ell_805, undefined, t134797, uint32_t(3)); }), TX(70)}; invoke(t134795, NM(116), SITE(82643), t134796, uint32_t(2)); }); });
(void)({ const Value t134798 = P15_60185; ({ const Value t134799[] = {({ const Value t134800[] = {x_60204, y_60205, Value(2.2)}; call(G.ell_805, undefined, t134800, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t134798, NM(117), SITE(82644), t134799, uint32_t(4)); }); });
(void)({ const Value t134801 = P15_60185; ({ const Value t134802[] = {glue({TX(89), x_60204, TX(1), add(y_60205, Value(0.4)), TX(69), add(x_60204, Value(0.8)), TX(1), add(y_60205, Value(2.0))}), Value(0.4), TX(92), Value(0.9)}; invoke(t134801, NM(117), SITE(82645), t134802, uint32_t(4)); }); });
}
}
(void)({ const Value t134803 = P15_60185; ({ const Value t134804[] = {TX(10586), TX(152)}; invoke(t134803, NM(116), SITE(82646), t134804, uint32_t(2)); }); });
(void)({ const Value t134805 = P15_60185; ({ const Value t134806[] = {({ const Value t134807[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134807, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134805, NM(116), SITE(82647), t134806, uint32_t(2)); }); });
(void)({ const Value t134808 = P15_60185; ({ const Value t134809[] = {({ const Value t134810[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134810, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t134808, NM(127), SITE(82648), t134809, uint32_t(4)); }); });
Value H7_60187 = TX(10587);
(void)({ const Value t134811 = P15_60185; ({ const Value t134812[] = {H7_60187, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t134811, NM(116), SITE(82649), t134812, uint32_t(2)); }); });
(void)({ const Value t134813 = P15_60185; ({ const Value t134814[] = {H7_60187, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t134813, NM(127), SITE(82650), t134814, uint32_t(4)); }); });
(void)({ const Value t134815 = P15_60185; ({ const Value t134816[] = {TX(10588), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134815, NM(116), SITE(82651), t134816, uint32_t(2)); }); });
for (Walk t134817(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t134817.next();) { const Value t134818 = listOf(t134817.now()); Value x_60206 = element(t134818, 0.0); Value y_60207 = element(t134818, 1.0); Value r4_60208 = element(t134818, 2.0);
{
(void)({ const Value t134819 = P15_60185; ({ const Value t134820[] = {({ const Value t134821[] = {x_60206, y_60207, add(r4_60208, Value(0.7))}; call(G.ell_805, undefined, t134821, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t134819, NM(116), SITE(82652), t134820, uint32_t(2)); }); });
(void)({ const Value t134822 = P15_60185; ({ const Value t134823[] = {({ const Value t134824[] = {x_60206, y_60207, add(r4_60208, Value(0.2))}; call(G.ell_805, undefined, t134824, uint32_t(3)); }), TX(70)}; invoke(t134822, NM(116), SITE(82653), t134823, uint32_t(2)); }); });
}
}
for (Walk t134825(listed({Value((-1.0)), Value(1.0)})); t134825.next();) { Value s2_60209 = t134825.now();
{ double i_60210 = 0.0;
for (; (i_60210 < 3.0); (i_60210 = (i_60210 + 1.0))) {
{
double x_60211 = (num(s2_60209) * 31.8); double y_60212 = ((-23.8) - (i_60210 * 2.9));
(void)({ const Value t134827 = P15_60185; ({ const Value t134828[] = {({ const Value t134829[] = {Value(x_60211), Value(y_60212), Value(1.1)}; call(G.ell_805, undefined, t134829, uint32_t(3)); }), TX(152)}; invoke(t134827, NM(116), SITE(82654), t134828, uint32_t(2)); }); });
(void)({ const Value t134830 = P15_60185; ({ const Value t134831[] = {({ const Value t134832[] = {Value(x_60211), Value(y_60212), Value(1.1)}; call(G.ell_805, undefined, t134832, uint32_t(3)); }), Value(0.25), TX(70), Value(0.8)}; invoke(t134830, NM(117), SITE(82655), t134831, uint32_t(4)); }); });
(void)({ const Value t134833 = P15_60185; ({ const Value t134834[] = {glue({TX(89), Value(x_60211), TX(1), Value(y_60212), TX(69), Value((x_60211 + (num(s2_60209) * 0.5))), TX(1), Value((y_60212 + 1.7))}), Value(0.7), TX(116), Value(1.0)}; invoke(t134833, NM(117), SITE(82656), t134834, uint32_t(4)); }); });
}
} }
}
for (Walk t134835(listed({Value((-1.0)), Value(1.0)})); t134835.next();) { Value s2_60213 = t134835.now();
{
(void)({ const Value t134836 = P15_60185; ({ const Value t134837[] = {({ const Value t134838[] = {Value((num(s2_60213) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_805, undefined, t134838, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t134836, NM(116), SITE(82657), t134837, uint32_t(2)); }); });
(void)({ const Value t134839 = P15_60185; ({ const Value t134840[] = {({ const Value t134841[] = {Value((num(s2_60213) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_805, undefined, t134841, uint32_t(4)); }), TX(70)}; invoke(t134839, NM(116), SITE(82658), t134840, uint32_t(2)); }); });
{ double k_60214 = (-1.0);
for (; (k_60214 < 2.0); (k_60214 = (k_60214 + 1.0))) {
(void)({ const Value t134843 = P15_60185; ({ const Value t134844[] = {glue({TX(89), Value(((num(s2_60213) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_60214 * 1.1))), TX(69), Value(((num(s2_60213) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_60214 * 1.1)))}), Value(0.35), TX(129), Value(0.7)}; invoke(t134843, NM(117), SITE(82659), t134844, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 34039
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60452 = c[0]; 
(void)({ const Value t137015[] = {P15_60452, Value(1.4), Value(24.6)}; call(G.stalks_751, undefined, t137015, uint32_t(3)); });
Value c2_60453 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t137016(listed({Value((-1.0)), Value(1.0)})); t137016.next();) { Value k_60454 = t137016.now();
(void)({ const Value t137017[] = {P15_60452, listed({listed({Value((num(k_60454) * 4.0)), Value(0.4)}), listed({Value((num(k_60454) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_60453}; call(G.spoke2_749, undefined, t137017, uint32_t(5)); });
}
(void)({ const Value t137018[] = {P15_60452, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_60453}; call(G.spoke2_749, undefined, t137018, uint32_t(5)); });
(void)({ const Value t137019[] = {P15_60452, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim_748, undefined, t137019, uint32_t(4)); });
(void)({ const Value t137020 = P15_60452; ({ const Value t137021[] = {({ const Value t137022[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t137022, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t137020, NM(127), SITE(83420), t137021, uint32_t(4)); }); });
(void)({ const Value t137023 = P15_60452; ({ const Value t137024[] = {({ const Value t137025[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t137025, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t137023, NM(117), SITE(83421), t137024, uint32_t(4)); }); });
{ double k_60455 = 0.0;
for (; (k_60455 < 6.0); (k_60455 = (k_60455 + 1.0))) {
(void)({ const Value t137027 = P15_60452; ({ const Value t137028[] = {({ const Value t137029[] = {Value((5.2 * std::cos((k_60455 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_60455 * 1.047))))), Value(0.5)}; call(G.ov4_741, undefined, t137029, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t137027, NM(116), SITE(83422), t137028, uint32_t(2)); }); });
} }
(void)({ const Value t137030 = P15_60452; ({ const Value t137031[] = {({ const Value t137032[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov4_741, undefined, t137032, uint32_t(3)); }), TX(70)}; invoke(t137030, NM(116), SITE(83423), t137031, uint32_t(2)); }); });
(void)({ const Value t137033 = P15_60452; ({ const Value t137034[] = {({ const Value t137035[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t137035, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t137033, NM(116), SITE(83424), t137034, uint32_t(2)); }); });
(void)({ const Value t137036 = P15_60452; ({ const Value t137037[] = {({ const Value t137038[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t137038, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t137036, NM(127), SITE(83425), t137037, uint32_t(4)); }); });
return undefined;
}
// list2 35610
Value w9219(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61169 = c[0]; 
Value v_61170 = ({ const Value t139850 = G.kept5_946; ({ const Value t139851[] = {s2_61169}; invoke(t139850, NM(75), SITE(84258), t139851, uint32_t(1)); }); });
if (!truthy(v_61170)) {
(void)({ const Value t139852 = G.kept5_946; ({ const Value t139853[] = {s2_61169, (v_61170 = ({ const Value t139857 = ({ const Value t139855 = ({ const Value t139854 = s2_61169; invoke(t139854, NM(328), SITE(84259), nullptr, uint32_t(0)); }); ({ const Value t139856[] = {regex(TX(244), "")}; invoke(t139855, NM(20), SITE(84260), t139856, uint32_t(1)); }); }); ({ const Value t139858[] = {Value(function(w9220, "", 1, {}, 2))}; invoke(t139857, NM(16), SITE(84261), t139858, uint32_t(1)); }); }))}; invoke(t139852, NM(76), SITE(84262), t139853, uint32_t(2)); }); });
}
return v_61170;
}
// function 35612
Value w9220(const Call& c) { (void)c;     Value t_61171 = c[0]; 
const Value t139865 = listOf(({ const Value t139863 = ({ const Value t139861 = ({ const Value t139859 = t_61171; ({ const Value t139860[] = {TX(253), TX(2)}; invoke(t139859, NM(1662), SITE(84263), t139860, uint32_t(2)); }); }); ({ const Value t139862[] = {TX(1)}; invoke(t139861, NM(20), SITE(84264), t139862, uint32_t(1)); }); }); ({ const Value t139864[] = {global(NM(305), SITE(84265))}; invoke(t139863, NM(16), SITE(84266), t139864, uint32_t(1)); }); })); Value x_61172 = element(t139865, 0.0); Value y_61173 = element(t139865, 1.0);
return listed({x_61172, y_61173, ({ const Value t139866 = t_61171; ({ const Value t139867[] = {TX(253)}; invoke(t139866, NM(202), SITE(84267), t139867, uint32_t(1)); }); })});
}
// function 36538
Value w9309(const Call& c) { (void)c;   const double m3_61546 = num(c.fn->held_()[0]);  const Value t141188 = listOf(c[0]); Value u_61549 = element(t141188, 0.0); Value v_61550 = element(t141188, 1.0); Value c2_61551 = element(t141188, 2.0); 
return listed({add(u_61549, Value(m3_61546)), v_61550, c2_61551});
}
// door 36585
Value w9315(const Call& c) { (void)c;     Value D11_61569 = c[0]; 
(void)({ const Value t141251 = D11_61569; ({ const Value t141252[] = {({ const Value t141253 = D11_61569; ({ const Value t141254[] = {Value(0.0), Value(60.0)}; invoke(t141253, NM(1274), SITE(84958), t141254, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.82)}), listed({Value(0.6), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141251, NM(127), SITE(84959), t141252, uint32_t(2)); }); });
Value I2_61570 = TX(11473);
(void)({ const Value t141255 = D11_61569; ({ const Value t141256[] = {I2_61570, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t141255, NM(116), SITE(84960), t141256, uint32_t(2)); }); });
(void)({ const Value t141257 = D11_61569; ({ const Value t141258[] = {I2_61570, listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141257, NM(127), SITE(84961), t141258, uint32_t(2)); }); });
(void)({ const Value t141259 = D11_61569; ({ const Value t141260[] = {I2_61570, Value(0.5), TX(70), Value(0.8)}; invoke(t141259, NM(48), SITE(84962), t141260, uint32_t(4)); }); });
for (Walk t141261(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t141261.next();) { const Value t141262 = listOf(t141261.now()); Value b_61571 = element(t141262, 0.0); Value h4_61572 = element(t141262, 1.0);
(void)({ const Value t141263 = D11_61569; ({ const Value t141264[] = {({ const Value t141265 = D11_61569; ({ const Value t141266[] = {b_61571, h4_61572, Value(0.6)}; invoke(t141265, NM(15), SITE(84963), t141266, uint32_t(3)); }); }), TX(152)}; invoke(t141263, NM(116), SITE(84964), t141264, uint32_t(2)); }); });
}
(void)({ const Value t141267 = D11_61569; ({ const Value t141268[] = {TX(11474), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t141267, NM(117), SITE(84965), t141268, uint32_t(5)); }); });
(void)({ const Value t141269 = D11_61569; ({ const Value t141270[] = {({ const Value t141271 = D11_61569; ({ const Value t141272[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t141271, NM(488), SITE(84966), t141272, uint32_t(5)); }); }), TX(70)}; invoke(t141269, NM(116), SITE(84967), t141270, uint32_t(2)); }); });
(void)({ const Value t141273 = D11_61569; ({ const Value t141274[] = {TX(11475), Value(0.9), TX(152), Value(1.0), Value(2.0)}; invoke(t141273, NM(117), SITE(84968), t141274, uint32_t(5)); }); });
return undefined;
}
// ball 38011
Value w9401(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61903 = c[0]; Value x_61904 = c[1]; Value y_61905 = c[2]; Value r4_61906 = c[3]; Value col_61907 = c[4]; Value a2_61908 = c[5]; Value n3_61909 = c[6]; 
Value M7_61910 = ({ const Value t142473 = c2_61903; invoke(t142473, NM(471), SITE(85641), nullptr, uint32_t(0)); }); double k_61911 = ({ Value t142474 = get(M7_61910, NM(60), SITE(85642)); Jhypot(num(t142474), num(get(M7_61910, NM(129), SITE(85643)))); }); Value X_61912 = ({ double t142476 = ({ double t142475 = (num(get(M7_61910, NM(60), SITE(85644))) * num(x_61904)); (t142475 + (num(get(M7_61910, NM(186), SITE(85645))) * num(y_61905))); }); add(Value(t142476), get(M7_61910, NM(472), SITE(85646))); }); Value Y_61913 = ({ double t142478 = ({ double t142477 = (num(get(M7_61910, NM(129), SITE(85647))) * num(x_61904)); (t142477 + (num(get(M7_61910, NM(473), SITE(85648))) * num(y_61905))); }); add(Value(t142478), get(M7_61910, NM(116), SITE(85649))); }); double R6_61914 = (num(r4_61906) * k_61911); double A3_61915 = (num(a2_61908) * num(get(c2_61903, NM(30), SITE(85650))));
if (truthy(({ const Value t142482 = ({ const Value t142479 = G.last_1022; !truthy(t142479) ? t142479 : Value((std::fabs((num(n3_61909) - num(get(G.last_1022, NM(126), SITE(85651))))) == 1.0)); }); !truthy(t142482) ? t142482 : Value(({ Value t142481 = ({ Value t142480 = G.list3_1021; element(t142480, (num(lengthOf(G.list3_1021, SITE(85652))) - 1.0)); }); equal(t142481, get(G.last_1022, NM(780), SITE(85653))); })); }))) {
{
Value q3_61917 = get(G.last_1022, NM(780), SITE(85654)); Value l_61918 = get(G.last_1022, NM(117), SITE(85655));
(void)({ const Value t142483 = l_61918; ({ const Value t142484[] = {listed({X_61912, Y_61913, Value(R6_61914)})}; invoke(t142483, NM(2), SITE(85656), t142484, uint32_t(1)); }); });
Value a0_61919 = element(l_61918, 0.0); Value b0_61920 = element(l_61918, 0.0);
for (Walk t142485(l_61918); t142485.next();) { Value p_61921 = t142485.now();
if (({ Value t142486 = element(p_61921, 2.0); less(t142486, element(a0_61919, 2.0), 0); })) {
(void)(a0_61919 = p_61921);
}
}
for (Walk t142487(l_61918); t142487.next();) { Value p_61922 = t142487.now();
if (({ double t142494 = ({ double t142490 = ({ Value t142488 = element(p_61922, 0.0); (num(t142488) - num(element(a0_61919, 0.0))); }); Jhypot(t142490, ({ Value t142489 = element(p_61922, 1.0); (num(t142489) - num(element(a0_61919, 1.0))); })); }); (t142494 > ({ double t142493 = ({ Value t142491 = element(b0_61920, 0.0); (num(t142491) - num(element(a0_61919, 0.0))); }); Jhypot(t142493, ({ Value t142492 = element(b0_61920, 1.0); (num(t142492) - num(element(a0_61919, 1.0))); })); })); })) {
(void)(b0_61920 = p_61922);
}
}
(void)({ const Value t142495 = element(a0_61919, 0.0); put(q3_61917, Value(0.0), t142495); t142495; });
(void)({ const Value t142496 = element(a0_61919, 1.0); put(q3_61917, Value(1.0), t142496); t142496; });
(void)({ const double t142498 = ({ Value t142497 = element(b0_61920, 0.0); (num(t142497) - num(element(a0_61919, 0.0))); }); put(q3_61917, Value(2.0), Value(t142498)); t142498; });
(void)({ const double t142500 = ({ Value t142499 = element(b0_61920, 1.0); (num(t142499) - num(element(a0_61919, 1.0))); }); put(q3_61917, Value(3.0), Value(t142500)); t142500; });
(void)({ const Value t142501 = element(a0_61919, 2.0); put(q3_61917, Value(4.0), t142501); t142501; });
(void)({ const double t142503 = ({ Value t142502 = element(a0_61919, 2.0); Jmax(num(t142502), num(element(b0_61920, 2.0))); }); put(q3_61917, Value(5.0), Value(t142503)); t142503; });
(void)({ const double t142504 = Jmax(num(element(q3_61917, 7.0)), A3_61915); put(q3_61917, Value(7.0), Value(t142504)); t142504; });
(void)({ const Value t142505 = n3_61909; set(G.last_1022, NM(126), t142505, SITE(85657)); t142505; });
return undefined;
}
}
Value q2_61916 = listed({X_61912, Y_61913, Value(0.0), Value(((-2.0) * R6_61914)), Value(R6_61914), Value((R6_61914 * 1.6)), col_61907, Value(A3_61915)});
(void)({ const Value t142506 = G.list3_1021; ({ const Value t142507[] = {q2_61916}; invoke(t142506, NM(2), SITE(85658), t142507, uint32_t(1)); }); });
(void)(G.last_1022 = made(SHAPE(1510), {n3_61909, q2_61916, listed({listed({X_61912, Y_61913, Value(R6_61914)})})}));
return undefined;
}
// snowOn 38077
Value w9405(const Call& c) { (void)c;     Value K2_61928 = c[0]; 
return (less(get(K2_61928, NM(559), SITE(85671)), Value(0.4), 1) ? ({ const Value t142515 = K2_61928; ({ const Value t142516[] = {({ const Value t142517 = K2_61928; ({ const Value t142518[] = {get(get(K2_61928, NM(207), SITE(85665)), NM(104), SITE(85666)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_61928, NM(207), SITE(85667)), NM(502), SITE(85668))))))}; invoke(t142517, NM(480), SITE(85669), t142518, uint32_t(3)); }); })}; invoke(t142515, NM(479), SITE(85670), t142516, uint32_t(1)); }); }) : null);
}
// sill 38882
Value w9442(const Call& c) { (void)c;     Value z_62046 = c[0]; Value edge8_62047 = c[1]; 
return Value((({ double t142678 = (3.75 * num(z_62046)); (t142678 / num(add(edge8_62047, Value(0.6)))); }) - 4.6));
}
// frisian 39541
Value w9490(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62349 = c[0]; Value i_62350 = c[1]; Value T6_62351 = c[2]; 
const Value t143424 = T6_62351; needObject(t143424); Value r4_62352 = get(t143424, NM(61), SITE(86348)); Value m3_62353 = get(T6_62351, NM(302), SITE(86349)); Value P15_62354 = ({ const Value t143425[] = {K2_62349, get(T6_62351, NM(481), SITE(86350)), add(get(T6_62351, NM(8), SITE(86351)), Value(1.0)), m3_62353, get(T6_62351, NM(49), SITE(86352)), Value((less(({ const Value t143426[] = {Value(1.0)}; call(r4_62352, undefined, t143426, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1102, undefined, t143425, uint32_t(6)); }); Value brick2_62355 = ({ const Value t143427 = T6_62351; ({ const Value t143428[] = {(less(({ const Value t143429[] = {Value(2.0)}; call(r4_62352, undefined, t143429, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t143427, NM(484), SITE(86353), t143428, uint32_t(1)); }); }); Value reed3_62356 = (less(get(K2_62349, NM(559), SITE(86356)), Value(0.4), 1) ? ({ const Value t143430 = T6_62351; ({ const Value t143431[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143430, NM(484), SITE(86354), t143431, uint32_t(1)); }); }) : ({ const Value t143432 = T6_62351; ({ const Value t143433[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t143432, NM(484), SITE(86355), t143433, uint32_t(1)); }); })); double w_62357 = 19.0;
(void)({ Value t143435 = get(K2_62349, NM(186), SITE(86357)); ({ const double t143434 = (less(m3_62353, Value(2.5), 1) ? 1.0 : 0.8); set(t143435, NM(290), Value(t143434), SITE(86358)); t143434; }); });
(void)({ const Value t143436 = P15_62354; ({ const Value t143437[] = {Value(0.0), Value((-0.3)), Value(w_62357), Value(3.0), brick2_62355}; invoke(t143436, NM(488), SITE(86359), t143437, uint32_t(5)); }); });
(void)({ const Value t143438[] = {K2_62349, P15_62354, Value(0.0), Value(w_62357), Value(2.5), Value(8.6), Value(2.6), reed3_62356, Value(0.0)}; call(G.longRoof_1104, undefined, t143438, uint32_t(9)); });
(void)({ const Value t143439 = P15_62354; ({ const Value t143440[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_62355}; invoke(t143439, NM(487), SITE(86360), t143440, uint32_t(2)); }); });
(void)({ const Value t143441 = P15_62354; ({ const Value t143442[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_62356}; invoke(t143441, NM(487), SITE(86361), t143442, uint32_t(2)); }); });
if (less(m3_62353, Value(0.9), 1)) {
{
(void)({ const Value t143443 = P15_62354; ({ const Value t143444[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t143445 = T6_62351; ({ const Value t143446[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t143445, NM(484), SITE(86362), t143446, uint32_t(1)); }); })}; invoke(t143443, NM(488), SITE(86363), t143444, uint32_t(5)); }); });
for (Walk t143447(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t143447.next();) { Value a2_62358 = t143447.now();
(void)({ const Value t143448 = P15_62354; ({ const Value t143449[] = {a2_62358, Value(0.9), Value(1.4), Value(1.2), ({ const Value t143450[] = {K2_62349, ({ const Value t143451[] = {Value(double(i32((num(a2_62358) * 9.0)) | i32(0.0)))}; call(r4_62352, undefined, t143451, uint32_t(1)); })}; call(G.pane5_1103, undefined, t143450, uint32_t(2)); })}; invoke(t143448, NM(488), SITE(86364), t143449, uint32_t(5)); }); });
}
(void)({ const Value t143452 = P15_62354; ({ const Value t143453[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t143454[] = {K2_62349, ({ const Value t143455[] = {Value(40.0)}; call(r4_62352, undefined, t143455, uint32_t(1)); })}; call(G.pane5_1103, undefined, t143454, uint32_t(2)); })}; invoke(t143452, NM(488), SITE(86365), t143453, uint32_t(5)); }); });
}
}
(void)({ const Value t143456 = P15_62354; ({ const Value t143457[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_62355}; invoke(t143456, NM(488), SITE(86366), t143457, uint32_t(5)); }); });
if (less(({ const Value t143458[] = {Value(6.0)}; call(r4_62352, undefined, t143458, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t143459 = K2_62349; needObject(t143459); Value c2_62359 = get(t143459, NM(186), SITE(86367));
(void)({ const Value t143464 = ({ const Value t143460 = T6_62351; ({ const Value t143461[] = {({ const Value t143462 = K2_62349; ({ const Value t143463[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t143462, NM(512), SITE(86368), t143463, uint32_t(2)); }); })}; invoke(t143460, NM(484), SITE(86369), t143461, uint32_t(1)); }); }); set(c2_62359, NM(27), t143464, SITE(86370)); t143464; });
(void)({ const Value t143465 = c2_62359; invoke(t143465, NM(119), SITE(86371), nullptr, uint32_t(0)); });
{ double e_62360 = 0.0;
for (; (e_62360 < 6.0); (e_62360 = (e_62360 + 1.0))) {
(void)({ const Value t143467 = c2_62359; ({ const Value t143468[] = {({ const Value t143469 = P15_62354; ({ const Value t143470[] = {Value(((-3.0) - (e_62360 * 2.3)))}; invoke(t143469, NM(481), SITE(86372), t143470, uint32_t(1)); }); }), ({ const Value t143471 = P15_62354; ({ const Value t143472[] = {add(Value(1.6), ({ const Value t143473[] = {Value((20.0 + e_62360))}; call(r4_62352, undefined, t143473, uint32_t(1)); }))}; invoke(t143471, NM(485), SITE(86373), t143472, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t143474[] = {Value((30.0 + e_62360))}; call(r4_62352, undefined, t143474, uint32_t(1)); }))) * num(m3_62353))), Value(0.0), Value(G.TAU10_1097)}; invoke(t143467, NM(275), SITE(86374), t143468, uint32_t(5)); }); });
} }
(void)({ const Value t143475 = c2_62359; invoke(t143475, NM(204), SITE(86375), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40196
Value w9554(const Call& c) { (void)c;   const Value used_62702 = c.fn->held_()[0];  Value a2_62716 = c[0]; Value b_62717 = c[1]; 
return (({ Value t144323 = f9553(b_62717, used_62702); less(t144323, f9553(a2_62716, used_62702), 0); }) ? b_62717 : a2_62716);
}
// stone 40335
Value w9567(const Call& c) { Globals& G = *now_; (void)c;     Value k_62777 = c[0]; 
Value q2_62778 = ({ const Value t144482 = G.STONE_1148; ({ const Value t144483[] = {Value(function(w9568, "", 1, {k_62777}, 2))}; invoke(t144482, NM(16), SITE(86989), t144483, uint32_t(1)); }); });
(void)({ const double t144484 = 1.0; set(q2_62778, NM(1113), Value(t144484), SITE(86990)); t144484; });
return q2_62778;
}
// topAhead 41169
Value w9669(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63179 = c[0]; Value i_63180 = c[1]; 
Value k_63181 = ({ const Value t145425[] = {land2_63179, i_63180}; call(G.kindOf2_1242, undefined, t145425, uint32_t(2)); });
return (truthy(element(G.SLABS_1177, k_63181)) ? Value(function(w9670, "", 0, {k_63181}, 2)) : (equal(k_63181, TX(530)) ? Value(function(w9671, "", 1, {}, 2)) : (equal(k_63181, TX(529)) ? Value(function(w9672, "", 1, {}, 2)) : (equal(k_63181, TX(1105)) ? Value(function(w9673, "", 1, {}, 2)) : (equal(k_63181, TX(179)) ? Value(function(w9674, "", 0, {}, 2)) : (equal(k_63181, TX(528)) ? Value(function(w9675, "", 0, {}, 2)) : (equal(k_63181, TX(534)) ? Value(function(w9676, "", 0, {}, 2)) : (equal(k_63181, TX(524)) ? Value(function(w9677, "", 0, {}, 2)) : (equal(k_63181, TX(533)) ? Value(function(w9678, "", 0, {}, 2)) : null)))))))));
}
// function 41490
Value w9729(const Call& c) { (void)c;     Value __63442 = c[0]; Value e_63443 = c[1]; 
return listed({listed({Value(({ double t146174 = ((-8.6) + (num(e_63443) * 0.76)); (t146174 + (0.14 * Jmod(num(e_63443), 3.0))); })), Value((truthy(double(i32(num(e_63443)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t146175 = ((-8.55) + (num(e_63443) * 0.76)); (t146175 + (0.1 * Jmod(num(e_63443), 4.0))); })), Value((truthy(double(i32(num(e_63443)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// P15 42220
Value f9805(double t_63800, Value z_63794, double z2_63796, Value i_63789, double up6_63795, Value K2_63788, double w_63797) { Globals& G = *now_; 
Value Z7_63801 = ({ const Value t147063[] = {z_63794, Value(z2_63796), Value(t_63800)}; call(G.mix3_265, undefined, t147063, uint32_t(3)); }); Value X_63802 = ({ Value t147064 = add(get(i_63789, NM(103), SITE(88659)), Value(((up6_63795 * 150.0) * t_63800))); add(t147064, Value(((26.0 * std::sin(num(add(Value((t_63800 * 7.0)), get(i_63789, NM(516), SITE(88660)))))) * t_63800))); });
return listed({({ const Value t147065 = K2_63788; ({ const Value t147066[] = {X_63802, Z7_63801}; invoke(t147065, NM(523), SITE(88661), t147066, uint32_t(2)); }); }), ({ const Value t147067 = K2_63788; ({ const Value t147068[] = {add(({ const Value t147069 = get(K2_63788, NM(104), SITE(88662)); ({ const Value t147070[] = {X_63802, Z7_63801}; invoke(t147069, NM(81), SITE(88663), t147070, uint32_t(2)); }); }), Value(1.0)), Z7_63801}; invoke(t147067, NM(524), SITE(88664), t147068, uint32_t(2)); }); }), Value((({ double t147071 = (w_63797 * num(get(K2_63788, NM(116), SITE(88665)))); (t147071 / num(add(Z7_63801, get(K2_63788, NM(517), SITE(88666))))); }) * (0.7 + (0.3 * std::cos((t_63800 * 5.0))))))});
}
// function 44070
Value w9905(const Call& c) { (void)c;     Value e_64608 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_64608) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_64608) * 0.7))), Value(2.2)})});
}
// boathouses 44491
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64851 = c[0]; Value i_64852 = c[1]; Value T6_64853 = c[2]; 
Value R6_64854 = ({ const Value t150365[] = {K2_64851}; call(G.river2_1313, undefined, t150365, uint32_t(1)); });
if (!truthy(R6_64854)) {
return undefined;
}
double n3_64855 = (5.0 + double(i32((num(({ const Value t150366 = T6_64853; ({ const Value t150367[] = {Value(1.0)}; invoke(t150366, NM(61), SITE(90929), t150367, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_64856 = ({ const Value t150368 = K2_64851; ({ const Value t150369[] = {get(R6_64854, NM(677), SITE(90930)), get(i_64852, NM(522), SITE(90931))}; invoke(t150368, NM(524), SITE(90932), t150369, uint32_t(2)); }); });
{ double e_64858 = 0.0;
for (; (e_64858 < n3_64855); (e_64858 = (e_64858 + 1.0))) {
{
Value P16_64859 = ({ Value t150372 = ({ Obj* t150371 = object(2); copyInto(t150371, T6_64853); t150371->put(NM(8), y_64856); Value{t150371}; }); f419(K2_64851, t150372, made(SHAPE(1085), {Value(((e_64858 - (n3_64855 / 2.0)) * 7.6))})); }); Value s2_64860 = ({ Value t150373 = get(i_64852, NM(516), SITE(90933)); add(t150373, Value(e_64858)); }); Value q2_64861 = ({ Value t150375 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t150375, double(i32((num(({ const Value t150374[] = {s2_64860, Value(1.0)}; call(G.hash_268, undefined, t150374, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_64862 = less(({ const Value t150376[] = {s2_64860, Value(2.0)}; call(G.hash_268, undefined, t150376, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t150377 = P16_64859; ({ const Value t150378[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_64859, NM(190), SITE(90934)), Value(1.0)}; invoke(t150377, NM(210), SITE(90935), t150378, uint32_t(3)); }); });
(void)({ const Value t150379 = P16_64859; ({ const Value t150380[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_64861, (reed3_64862 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t150379, NM(494), SITE(90936), t150380, uint32_t(8)); }); });
(void)({ const Value t150381 = P16_64859; ({ const Value t150382[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t150381, NM(488), SITE(90937), t150382, uint32_t(5)); }); });
(void)({ const Value t150383 = P16_64859; ({ const Value t150384[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t150383, NM(488), SITE(90938), t150384, uint32_t(6)); }); });
if (less(({ const Value t150385[] = {s2_64860, Value(3.0)}; call(G.hash_268, undefined, t150385, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t150386 = P16_64859; ({ const Value t150387[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM3_1031, Value(0.7), ({ const Value t150388[] = {s2_64860, Value(4.0)}; call(G.hash_268, undefined, t150388, uint32_t(2)); })}; invoke(t150386, NM(133), SITE(90939), t150387, uint32_t(6)); }); });
}
}
} }
Value P15_64857 = f419(K2_64851, ({ Obj* t150389 = object(2); copyInto(t150389, T6_64853); t150389->put(NM(8), y_64856); Value{t150389}; }), undefined);
(void)({ const Value t150390 = P15_64857; ({ const Value t150391[] = {Value((((-n3_64855) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t150390, NM(488), SITE(90940), t150391, uint32_t(5)); }); });
(void)({ const Value t150392 = P15_64857; ({ const Value t150393[] = {({ const Value t150394 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150395[] = {Value(function(w9934, "", 1, {Value(n3_64855)}, 2))}; invoke(t150394, NM(16), SITE(90941), t150395, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t150392, NM(210), SITE(90942), t150393, uint32_t(3)); }); });
(void)({ const Value t150396[] = {K2_64851, P15_64857, Value(((-n3_64855) * 3.8)), Value((n3_64855 * 3.8)), Value(2.0)}; call(G.mirror3_1042, undefined, t150396, uint32_t(5)); });
return undefined;
}
// mast 47481
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value i_66135 = c[0]; 
return Value(equal(({ const Value t153600[] = {TX(49), i_66135}; call(G.kindOf2_1242, undefined, t153600, uint32_t(2)); }), TX(176)));
}
// pose 49193
Value w10280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66609 = c[0]; Value M7_66610 = c[1]; Value s2_66611 = c[2]; Value lat2_66612 = c[3]; Value dt_66613 = c[4]; 
Value q2_66614 = ({ const Value t154483 = w_66609; ({ const Value t154484[] = {s2_66611}; invoke(t154483, NM(661), SITE(93511), t154484, uint32_t(1)); }); }); Value h4_66615 = Value(function(w10281, "h4", 2, {q2_66614, M7_66610, self}, 2)); Value y_66616 = ({ const Value t154485[] = {s2_66611, lat2_66612}; call(h4_66615, undefined, t154485, uint32_t(2)); }); double up6_66617 = std::atan((({ Value t154488 = ({ const Value t154486[] = {add(s2_66611, Value(1.4)), lat2_66612}; call(h4_66615, undefined, t154486, uint32_t(2)); }); (num(t154488) - num(({ const Value t154487[] = {Value((num(s2_66611) - 1.4)), lat2_66612}; call(h4_66615, undefined, t154487, uint32_t(2)); }))); }) / 2.8)); double tip2_66618 = std::atan((({ Value t154491 = ({ const Value t154489[] = {s2_66611, add(lat2_66612, Value(0.8))}; call(h4_66615, undefined, t154489, uint32_t(2)); }); (num(t154491) - num(({ const Value t154490[] = {s2_66611, Value((num(lat2_66612) - 0.8))}; call(h4_66615, undefined, t154490, uint32_t(2)); }))); }) / 1.6)); bool new__66619 = (equal(get(self, NM(81), SITE(93512)), null) || (std::fabs((num(s2_66611) - num(get(self, NM(81), SITE(93513))))) > 40.0)); double k_66620 = (new__66619 ? 1.0 : (1.0 - std::exp(((-num(dt_66613)) * 9.0)))); double ky2_66621 = (new__66619 ? 1.0 : (1.0 - std::exp(((-num(dt_66613)) * 22.0))));
(void)({ const Value t154492 = s2_66611; set(self, NM(81), t154492, SITE(93514)); t154492; });
(void)({ const Value t154493 = self; const Value t154495 = get(t154493, NM(8), SITE(93515)); const Value t154496 = add(t154495, Value(((num(y_66616) - num(get(self, NM(8), SITE(93516)))) * ky2_66621))); set(t154493, NM(8), t154496, SITE(93517)); t154496; });
(void)({ const Value t154497 = self; const Value t154499 = get(t154497, NM(380), SITE(93518)); const Value t154500 = add(t154499, Value(((up6_66617 - num(get(self, NM(380), SITE(93519)))) * k_66620))); set(t154497, NM(380), t154500, SITE(93520)); t154500; });
(void)({ const Value t154501 = self; const Value t154503 = get(t154501, NM(374), SITE(93521)); const Value t154504 = add(t154503, Value(((tip2_66618 - num(get(self, NM(374), SITE(93522)))) * k_66620))); set(t154501, NM(374), t154504, SITE(93523)); t154504; });
return self;
}
// say 49986
Value w10357(const Call& c) { (void)c;     Value l_67026 = c[0]; 
return Value(function(w10358, "", 1, {l_67026}, 2));
}
// mown 50231
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value id_67081 = c[0]; Value c2_67082 = c[1]; Value doy_67083 = c[2]; Value die2_67084 = c[3]; Value die22_67085 = c[4]; 
Value l_67086 = element(G.CUTS_1605, id_67081);
if ((!truthy(l_67086) || less(die22_67085, Value(0.75), 1))) {
return c2_67082;
}
Value grass4_67087 = ({ const Value t155253[] = {Value(({ Value t155255 = element(c2_67082, 1.0); (num(t155255) - ({ Value t155254 = element(c2_67082, 0.0); Jmax(num(t155254), num(element(c2_67082, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t155253, uint32_t(3)); });
if (!truthy(grass4_67087)) {
return c2_67082;
}
double age2_67088 = 99.0;
for (Walk t155256(l_67086); t155256.next();) { Value d_67090 = t155256.now();
{
double a2_67091 = ({ double t155257 = (num(doy_67083) - num(d_67090)); (t155257 - (28.0 * (num(die2_67084) - 0.5))); });
if ((a2_67091 >= 0.0)) {
(void)(age2_67088 = Jmin(age2_67088, a2_67091));
}
}
}
double k_67089 = ({ double t155259 = (0.82 * num(grass4_67087)); (t155259 * (1.0 - num(({ const Value t155258[] = {Value(age2_67088), Value(5.0), Value(24.0)}; call(G.ease_267, undefined, t155258, uint32_t(3)); })))); });
return ((k_67089 > 0.01) ? listed({Value((num(element(c2_67082, 0.0)) * (1.0 + (0.52 * k_67089)))), Value((num(element(c2_67082, 1.0)) * (1.0 + (0.27 * k_67089)))), Value(({ double t155261 = (num(element(c2_67082, 2.0)) * (1.0 + (0.72 * k_67089))); Jmin(t155261, ({ Value t155260 = element(c2_67082, 2.0); Jmax(num(t155260), ((0.6 * num(element(c2_67082, 1.0))) * (1.0 + (0.27 * k_67089)))); })); }))}) : c2_67082);
}
// crank6 50678
Value w10411(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67186 = c[0]; Value R6_67187 = c[1]; Value turn8_67188 = c[2]; Value T6_67189 = c[3]; Value w_67190 = c[4]; 
const Value t155401 = listOf(get(R6_67187, NM(820), SITE(94119))); Value x_67191 = element(t155401, 0.0); Value y_67192 = element(t155401, 1.0); Value r4_67193 = element(t155401, 2.0); double t_67194 = ({ double t155404 = ({ double t155403 = Jround(({ double t155402 = (num(turn8_67188) / G.TAU13_1622); (t155402 * G.STEPS2_1660); })); (t155403 / G.STEPS2_1660); }); (t155404 * G.TAU13_1622); });
(void)({ const Value t155406 = ({ const Value t155405[] = {TX(11812)}; call(T6_67189, undefined, t155405, uint32_t(1)); }); set(c2_67186, NM(289), t155406, SITE(94120)); t155406; });
(void)({ const Value t155408 = ({ const Value t155407[] = {Value(3.0), Value((num(w_67190) * 100.0))}; call(G.max_1624, undefined, t155407, uint32_t(2)); }); set(c2_67186, NM(290), t155408, SITE(94121)); t155408; });
(void)({ const Value t155409 = c2_67186; invoke(t155409, NM(119), SITE(94122), nullptr, uint32_t(0)); });
(void)({ const Value t155410 = c2_67186; ({ const Value t155411[] = {Value((num(x_67191) - (num(({ const Value t155412[] = {Value(t_67194)}; call(G.cos_1628, undefined, t155412, uint32_t(1)); })) * num(r4_67193)))), Value((num(y_67192) - (num(({ const Value t155413[] = {Value(t_67194)}; call(G.sin_1627, undefined, t155413, uint32_t(1)); })) * num(r4_67193))))}; invoke(t155410, NM(326), SITE(94123), t155411, uint32_t(2)); }); });
(void)({ const Value t155414 = c2_67186; ({ const Value t155415[] = {add(x_67191, Value((num(({ const Value t155416[] = {Value(t_67194)}; call(G.cos_1628, undefined, t155416, uint32_t(1)); })) * num(r4_67193)))), add(y_67192, Value((num(({ const Value t155417[] = {Value(t_67194)}; call(G.sin_1627, undefined, t155417, uint32_t(1)); })) * num(r4_67193))))}; invoke(t155414, NM(276), SITE(94124), t155415, uint32_t(2)); }); });
(void)({ const Value t155418 = c2_67186; invoke(t155418, NM(291), SITE(94125), nullptr, uint32_t(0)); });
return undefined;
}
// path 50797
Value w10423(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67215 = c[0]; 
(void)({ const Value t155465 = get(q2_67215, NM(127), SITE(94148)); set(q2_67215, NM(2961), t155465, SITE(94149)); t155465; });
for (Walk t155466(listed({TX(74), TX(11818), TX(199), TX(2563), TX(2398), TX(11819), TX(11820), TX(11821), TX(11822)})); t155466.next();) { Value k_67216 = t155466.now();
if (equal(Value(kindOf(element(q2_67215, k_67216))), TX(495))) {
(void)({ const Value t155468 = (truthy(element(q2_67215, k_67216)) ? ({ const Value t155467[] = {element(q2_67215, k_67216)}; call(G.P3_1669, undefined, t155467, uint32_t(1)); }) : null); put(q2_67215, k_67216, t155468); t155468; });
}
}
if (truthy(get(q2_67215, NM(815), SITE(94150)))) {
(void)({ const Value t155471 = ({ const Value t155469 = get(q2_67215, NM(815), SITE(94151)); ({ const Value t155470[] = {Value(function(w10424, "", 1, {}, 2))}; invoke(t155469, NM(16), SITE(94152), t155470, uint32_t(1)); }); }); set(q2_67215, NM(815), t155471, SITE(94153)); t155471; });
}
return q2_67215;
}
// yard 51496
Value w10457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_67302 = c[0]; Value z_67303 = c[1]; 
(void)({ const Value t155667 = g_67302; Value t155666 = get(t155667, NM(80), SITE(94287)); if (t155666.none()) { t155666 = get(g_67302, NM(516), SITE(94289)); set(t155667, NM(80), t155666, SITE(94288)); } t155666; });
return ({ const Value t155668 = self; ({ const Value t155669[] = {made(SHAPE(1622), {get(g_67302, NM(152), SITE(94290)), get(g_67302, NM(85), SITE(94291)), get(g_67302, NM(80), SITE(94292)), get(g_67302, NM(103), SITE(94293)), Value(0.0), Value(1.0), z_67303}), ({ const Value t155670 = self; ({ const Value t155671[] = {({ const Value t155672[] = {get(get(self, NM(1262), SITE(94294)), NM(2090), SITE(94295)), ({ const Value t155673 = self; invoke(t155673, NM(1391), SITE(94296), nullptr, uint32_t(0)); })}; call(G.pickWay_1711, undefined, t155672, uint32_t(2)); })}; invoke(t155670, NM(1445), SITE(94297), t155671, uint32_t(1)); }); }), TX(3123)}; invoke(t155668, NM(2965), SITE(94298), t155669, uint32_t(3)); }); });
}
// good 51932
Value w10490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67420 = c[0]; Value v_67421 = c[1]; Value here3_67422 = c[2]; Value k_67423 = c[3]; 
if (truthy(({ const Value t156033 = ({ const Value t156032 = ({ const Value t156031 = ({ const Value t156030 = get(here3_67422, NM(462), SITE(94687)); truthy(t156030) ? t156030 : get(here3_67422, NM(695), SITE(94688)); }); truthy(t156031) ? t156031 : Value(equal(get(here3_67422, NM(670), SITE(94689)), TX(486))); }); truthy(t156032) ? t156032 : Value(((!equal(k_67423, TX(760)) && !equal(k_67423, TX(762))) && equal(get(here3_67422, NM(670), SITE(94690)), TX(594)))); }); truthy(t156033) ? t156033 : Value(((equal(k_67423, TX(760)) || equal(k_67423, TX(762))) && !truthy(get(get(self, NM(807), SITE(94691)), NM(346), SITE(94692))))); }))) {
return Value(false);
}
for (Walk t156034(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t156034.next();) { Value a2_67424 = t156034.now();
{
Value c2_67425 = ({ const Value t156035 = get(get(self, NM(807), SITE(94693)), NM(762), SITE(94694)); ({ const Value t156036[] = {add(s2_67420, a2_67424)}; invoke(t156035, NM(81), SITE(94695), t156036, uint32_t(1)); }); });
if (truthy(({ const Value t156039 = ({ const Value t156037 = get(c2_67425, NM(462), SITE(94696)); truthy(t156037) ? t156037 : Value((equal(get(c2_67425, NM(670), SITE(94697)), TX(594)) && equal(k_67423, TX(764)))); }); truthy(t156039) ? t156039 : ({ const Value t156038 = get(c2_67425, NM(695), SITE(94698)); !truthy(t156038) ? t156038 : Value(equal(k_67423, TX(764))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// function 52205
Value w10521(const Call& c) { (void)c;   const Value used_67586 = c.fn->held_()[0];  Value i_67589 = c[0]; 
return Value(!truthy(({ const Value t156528 = used_67586; ({ const Value t156529[] = {i_67589}; invoke(t156528, NM(84), SITE(95199), t156529, uint32_t(1)); }); })));
}
// column 54922
Value w10751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68890 = c[0]; Value dir_68891 = c[1]; 
Value near14_68892 = Value(function(w10752, "near14", 1, {dir_68891, s2_68890}, 2));
return ({ const Value t160134 = ({ const bool t160130 = ({ double t160127 = std::fabs((num(s2_68890) - num(({ Value t160126 = get(self, NM(1567), SITE(98923)); element(t160126, (less(dir_68891, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t160127 < G.APART2_1810); }); t160130 ? Value(t160130) : ({ const Value t160128 = get(self, NM(117), SITE(98924)); ({ const Value t160129[] = {near14_68892}; invoke(t160128, NM(73), SITE(98925), t160129, uint32_t(1)); }); }); }); truthy(t160134) ? t160134 : ({ const bool t160133 = less(dir_68891, Value(0.0), 1); !t160133 ? Value(t160133) : ({ const Value t160131 = get(get(self, NM(833), SITE(98926)), NM(117), SITE(98927)); ({ const Value t160132[] = {near14_68892}; invoke(t160131, NM(73), SITE(98928), t160132, uint32_t(1)); }); }); }); });
}
// function 55193
Value w10783(const Call& c) { (void)c;   const Value near14_69042 = c.fn->held_()[0]; const Value to2_69040 = c.fn->held_()[1]; const Value o_69031 = c.fn->held_()[2];  Value x_69050 = c[0]; 
return ({ const Value t160584 = ({ const bool t160580 = less(get(x_69050, NM(370), SITE(99405)), Value(0.0), 1); !t160580 ? Value(t160580) : ({ const Value t160579[] = {x_69050, to2_69040, Value(0.62)}; call(near14_69042, undefined, t160579, uint32_t(3)); }); }); !truthy(t160584) ? t160584 : Value(({ double t160583 = f10781(x_69050, o_69031); (t160583 < (({ Value t160582 = get(x_69050, NM(103), SITE(99408)); less(t160582, get(o_69031, NM(103), SITE(99409)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t160581 = get(x_69050, NM(296), SITE(99406)); (num(t160581) - num(get(o_69031, NM(296), SITE(99407)))); })))))); })); });
}
// h4 56720
Value w10854(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_69506 = c.fn->held_()[0]; const Value i_69512 = c.fn->held_()[1];  Value e_69526 = c[0]; 
return ({ const Value t162264 = self; ({ const Value t162265[] = {add(e_69526, Value((less(side8_69506, Value(0.0), 0) ? 20.0 : 0.0))), i_69512}; invoke(t162264, NM(140), SITE(101512), t162265, uint32_t(2)); }); });
}
// function 56820
Value w10882(const Call& c) { (void)c;   const Value a2_69645 = c.fn->held_()[0]; const double m3_69647 = num(c.fn->held_()[1]); const Value b_69646 = c.fn->held_()[2];  Value i_69648 = c[0]; 
return Value((less(a2_69645, add(get(i_69648, NM(103), SITE(101683)), Value(m3_69647)), 0) && less(b_69646, Value((num(get(i_69648, NM(103), SITE(101684))) - m3_69647)), 1)));
}
// function 56993
Value w10912(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69830 = c.fn->held_()[0]; const Value someLane_69835 = c.fn->held_()[1]; const Value on14_69833 = c.fn->held_()[2]; const Value line10_69834 = c.fn->held_()[3];  Value h4_69836 = c[0]; 
Value X_69837 = add(S03_69830, Value(({ Value t162821 = ({ const Value t162820[] = {Value(0.0)}; call(h4_69836, undefined, t162820, uint32_t(1)); }); (num(t162821) * G.CELL8_1858); }))); double l_69838 = (9.0 + (22.0 * num(({ const Value t162822[] = {Value(1.0)}; call(h4_69836, undefined, t162822, uint32_t(1)); })))); Value c2_69839 = ({ const Value t162823[] = {X_69837, ({ const Value t162824[] = {Value(2.0)}; call(h4_69836, undefined, t162824, uint32_t(1)); })}; call(someLane_69835, undefined, t162823, uint32_t(2)); }); double k_69840 = ((num(({ const Value t162825[] = {Value(3.0)}; call(h4_69836, undefined, t162825, uint32_t(1)); })) - 0.5) * 1.5); double b_69841 = (less(({ const Value t162826[] = {Value(4.0)}; call(h4_69836, undefined, t162826, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t162827[] = {X_69837, add(X_69837, Value(l_69838))}; call(on14_69833, undefined, t162827, uint32_t(2)); }))) {
return undefined;
}
for (Walk t162828(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t162828.next();) { Value u_69842 = t162828.now();
{
Value p_69843 = Value(array()); double e_69844 = (less(u_69842, Value(0.0), 1) ? (l_69838 * b_69841) : l_69838);
{ double i_69845 = 0.0;
for (; (i_69845 <= 5.0); (i_69845 = (i_69845 + 1.0))) {
{
Value s2_69846 = add(X_69837, Value(((e_69844 * i_69845) / 5.0))); Value q2_69847 = ({ const Value t162830 = get(self, NM(4), SITE(101733)); ({ const Value t162831[] = {s2_69846}; invoke(t162830, NM(661), SITE(101734), t162831, uint32_t(1)); }); });
(void)({ const Value t162832 = p_69843; ({ const Value t162833[] = {listed({s2_69846, ({ const Value t162834[] = {({ Value t162835 = add(c2_69839, u_69842); add(t162835, Value((k_69840 * Jpow((((i_69845 / 5.0) * e_69844) / l_69838), 2.0)))); }), Value((({ Value t162837 = ({ const Value t162836[] = {q2_69847}; call(G.nearOf_298, undefined, t162836, uint32_t(1)); }); (num(t162837) - G.OURS_289); }) + 0.2)), Value((({ Value t162839 = ({ const Value t162838[] = {q2_69847}; call(G.farOf_299, undefined, t162838, uint32_t(1)); }); (num(t162839) - G.OURS_289); }) - 0.2))}; call(G.clamp4_264, undefined, t162834, uint32_t(3)); })})}; invoke(t162832, NM(2), SITE(101735), t162833, uint32_t(1)); }); });
}
} }
(void)({ const Value t162840[] = {p_69843, Value(0.19), Value(0.7), made(SHAPE(1697), {Value(1.0)})}; call(line10_69834, undefined, t162840, uint32_t(4)); });
}
}
return undefined;
}
// cuffing 57308
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value t_70124 = c[0]; 
return made(SHAPE(714), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t163335[] = {Value((num(t_70124) * 6.0))}; call(G.sin3_1887, undefined, t163335, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// trundle 57391
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value t_70183 = c[0]; 
return made(SHAPE(1710), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t163427[] = {Value((num(t_70183) * 6.0))}; call(G.sin3_1887, undefined, t163427, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// cols 62248
Value w11223(const Call& c) { (void)c;     Value y02_70708 = c[0]; Value y12_70709 = c[1]; Value a2_70710 = c[2]; Value b_70711 = c[3]; Value d_70712 = c[4]; 
Value l_70713 = Value(array());
{ Value x_70714 = a2_70710;
for (; less(x_70714, b_70711, 2); (void)(x_70714 = add(x_70714, d_70712))) {
(void)({ const Value t164635 = l_70713; ({ const Value t164636[] = {listed({listed({x_70714, y02_70708}), listed({x_70714, y12_70709})})}; invoke(t164635, NM(2), SITE(102707), t164636, uint32_t(1)); }); });
} }
return l_70713;
}
// kiosk 62402
Value w11238(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70813 = c[0]; Value i_70814 = c[1]; Value B14_70815 = c[2]; Value T6_70816 = c[3]; 
Value P15_70817 = get(T6_70816, NM(887), SITE(102841)); const Value t164920 = K2_70813; needObject(t164920); Value L5_70818 = get(t164920, NM(207), SITE(102842)); Value tile2_70819 = (truthy(double(i32(num(get(i_70814, NM(516), SITE(102843)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_70820 = ({ Value t164921 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t164921, Jmod(num(get(i_70814, NM(516), SITE(102844))), 3.0)); }); Value green5_70821 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t164922 = B14_70815; ({ const Value t164923[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t164924[] = {ochre_70820}; call(P15_70817, undefined, t164924, uint32_t(1)); })}; invoke(t164922, NM(120), SITE(102845), t164923, uint32_t(5)); }); });
(void)({ const Value t164925 = B14_70815; ({ const Value t164926[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t164927[] = {K2_70813, T6_70816, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top2_2091, undefined, t164927, uint32_t(3)); })}; invoke(t164925, NM(509), SITE(102846), t164926, uint32_t(2)); }); });
(void)({ const Value t164928 = B14_70815; ({ const Value t164929[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t164930[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_70817, undefined, t164930, uint32_t(1)); })}; invoke(t164928, NM(120), SITE(102847), t164929, uint32_t(5)); }); });
{ double f3_70822 = 0.0;
for (; (f3_70822 < 2.0); (f3_70822 = (f3_70822 + 1.0))) {
{ double e_70823 = 0.0;
for (; (e_70823 < 3.0); (e_70823 = (e_70823 + 1.0))) {
{
double x_70824 = (6.9 + (e_70823 * 2.45)); double y_70825 = (1.0 + (f3_70822 * 3.0));
(void)({ const Value t164933 = B14_70815; ({ const Value t164934[] = {Value(x_70824), Value(y_70825), Value(1.0), Value(1.7), ({ const Value t164935[] = {K2_70813, T6_70816, ({ const Value t164936[] = {get(i_70814, NM(516), SITE(102848)), Value(e_70823), Value((f3_70822 + 3.0))}; call(G.hash_268, undefined, t164936, uint32_t(3)); })}; call(G.lit4_2087, undefined, t164935, uint32_t(3)); })}; invoke(t164933, NM(120), SITE(102849), t164934, uint32_t(5)); }); });
for (Walk t164937(listed({Value((-0.46)), Value(1.0)})); t164937.next();) { Value u_70826 = t164937.now();
(void)({ const Value t164938 = B14_70815; ({ const Value t164939[] = {add(Value(x_70824), u_70826), Value(y_70825), Value(0.46), Value(1.7), ({ const Value t164940[] = {green5_70821}; call(P15_70817, undefined, t164940, uint32_t(1)); })}; invoke(t164938, NM(120), SITE(102850), t164939, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t164941 = B14_70815; ({ const Value t164942[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t164943[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_70817, undefined, t164943, uint32_t(1)); })}; invoke(t164941, NM(120), SITE(102851), t164942, uint32_t(5)); }); });
if (less(get(B14_70815, NM(302), SITE(102852)), Value(5.0), 1)) {
(void)({ const Value t164944 = B14_70815; ({ const Value t164945[] = {({ const Value t164946[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_2090, undefined, t164946, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t164944, NM(210), SITE(102853), t164945, uint32_t(4)); }); });
}
(void)({ const Value t164947 = B14_70815; ({ const Value t164948[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t164949[] = {tile2_70819}; call(P15_70817, undefined, t164949, uint32_t(1)); })}; invoke(t164947, NM(120), SITE(102854), t164948, uint32_t(5)); }); });
if (less(get(B14_70815, NM(302), SITE(102855)), Value(6.0), 1)) {
(void)({ const Value t164950 = B14_70815; ({ const Value t164951[] = {({ const Value t164952[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_2090, undefined, t164952, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t164950, NM(210), SITE(102856), t164951, uint32_t(3)); }); });
}
(void)({ const Value t164953 = B14_70815; ({ const Value t164954[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t164955[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_70817, undefined, t164955, uint32_t(1)); })}; invoke(t164953, NM(120), SITE(102857), t164954, uint32_t(5)); }); });
(void)({ const Value t164956 = T6_70816; ({ const Value t164957[] = {B14_70815}; invoke(t164956, NM(647), SITE(102858), t164957, uint32_t(1)); }); });
for (Walk t164958(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t164958.next();) { const Value t164959 = listOf(t164958.now()); Value x_70827 = element(t164959, 0.0); Value y_70828 = element(t164959, 1.0); Value w_70829 = element(t164959, 2.0); Value h4_70830 = element(t164959, 3.0);
for (Walk t164960(listed({listed({x_70827, y_70828, Value(1.0), Value(1.0)}), listed({add(x_70827, w_70829), y_70828, Value((-1.0)), Value(1.0)}), listed({x_70827, add(y_70828, h4_70830), Value(1.0), Value((-1.0))}), listed({add(x_70827, w_70829), add(y_70828, h4_70830), Value((-1.0)), Value((-1.0))})})); t164960.next();) { const Value t164961 = listOf(t164960.now()); Value u_70831 = element(t164961, 0.0); Value v_70832 = element(t164961, 1.0); Value a2_70833 = element(t164961, 2.0); Value b_70834 = element(t164961, 3.0);
(void)({ const Value t164962 = B14_70815; ({ const Value t164963[] = {listed({listed({u_70831, v_70832}), listed({add(u_70831, Value((num(a2_70833) * 0.3))), v_70832}), listed({add(u_70831, Value((num(a2_70833) * 0.09))), add(v_70832, Value((num(b_70834) * 0.09)))}), listed({u_70831, add(v_70832, Value((num(b_70834) * 0.3)))})}), ({ const Value t164964[] = {tile2_70819}; call(P15_70817, undefined, t164964, uint32_t(1)); }), Value(false)}; invoke(t164962, NM(509), SITE(102859), t164963, uint32_t(3)); }); });
}
}
(void)({ const Value t164965 = B14_70815; ({ const Value t164966[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t164967[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_70817, undefined, t164967, uint32_t(1)); })}; invoke(t164965, NM(120), SITE(102860), t164966, uint32_t(5)); }); });
(void)({ const Value t164968[] = {K2_70813, B14_70815, T6_70816, TX(11902), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_2088, undefined, t164968, uint32_t(8)); });
(void)({ const Value t164969 = B14_70815; ({ const Value t164970[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t164971 = K2_70813; ({ const Value t164972[] = {({ const Value t164973 = K2_70813; ({ const Value t164974[] = {({ const Value t164975[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_70817, undefined, t164975, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L5_70818, NM(65), SITE(102861)))))}; invoke(t164973, NM(480), SITE(102862), t164974, uint32_t(3)); }); })}; invoke(t164971, NM(479), SITE(102863), t164972, uint32_t(1)); }); })}; invoke(t164969, NM(120), SITE(102864), t164970, uint32_t(5)); }); });
(void)({ const Value t164976 = B14_70815; ({ const Value t164977[] = {TX(394), Value(5.48), Value(1.45), Value(0.6), ({ const Value t164978 = K2_70813; ({ const Value t164979[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t164978, NM(479), SITE(102865), t164979, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t164976, NM(39), SITE(102866), t164977, uint32_t(7)); }); });
if (!truthy(get(T6_70816, NM(656), SITE(102867)))) {
{
for (Walk t164980(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t164980.next();) { const Value t164981 = listOf(t164980.now()); Value x_70835 = element(t164981, 0.0); Value d_70836 = element(t164981, 1.0);
{
(void)({ const Value t164982 = B14_70815; ({ const Value t164983[] = {listed({listed({listed({x_70835, Value(0.0)}), listed({add(x_70835, Value(0.04)), Value(0.46)})}), listed({listed({add(x_70835, Value(0.46)), Value(0.0)}), listed({add(x_70835, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t164982, NM(210), SITE(102868), t164983, uint32_t(4)); }); });
(void)({ const Value t164984 = B14_70815; ({ const Value t164985[] = {x_70835, Value(0.44), Value(0.5), Value(0.08), ({ const Value t164986[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70817, undefined, t164986, uint32_t(1)); })}; invoke(t164984, NM(120), SITE(102869), t164985, uint32_t(5)); }); });
(void)({ const Value t164987 = B14_70815; ({ const Value t164988[] = {(less(d_70836, Value(0.0), 1) ? x_70835 : add(x_70835, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t164989[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70817, undefined, t164989, uint32_t(1)); })}; invoke(t164987, NM(120), SITE(102870), t164988, uint32_t(5)); }); });
}
}
(void)({ const Value t164990 = B14_70815; ({ const Value t164991[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t164992[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_70817, undefined, t164992, uint32_t(1)); })}; invoke(t164990, NM(120), SITE(102871), t164991, uint32_t(5)); }); });
(void)({ const Value t164993 = B14_70815; ({ const Value t164994[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t164995[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70817, undefined, t164995, uint32_t(1)); })}; invoke(t164993, NM(349), SITE(102872), t164994, uint32_t(4)); }); });
(void)({ const Value t164996 = B14_70815; ({ const Value t164997[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t164998[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70817, undefined, t164998, uint32_t(1)); })}; invoke(t164996, NM(349), SITE(102873), t164997, uint32_t(4)); }); });
(void)({ const Value t164999 = B14_70815; ({ const Value t165000[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t165001[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_70817, undefined, t165001, uint32_t(1)); })}; invoke(t164999, NM(509), SITE(102874), t165000, uint32_t(2)); }); });
(void)({ const Value t165002 = B14_70815; ({ const Value t165003[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t165004[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_70817, undefined, t165004, uint32_t(1)); })}; invoke(t165002, NM(120), SITE(102875), t165003, uint32_t(5)); }); });
}
}
(void)({ const Value t165005[] = {B14_70815, T6_70816, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_2093, undefined, t165005, uint32_t(6)); });
return undefined;
}
// reach4 63728
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71279 = c[0]; Value name_71280 = c[1]; 
Value w_71281 = ({ const Value t166523 = G.WIDE5_2143; ({ const Value t166524[] = {element(S44_71279, name_71280)}; invoke(t166523, NM(75), SITE(104091), t166524, uint32_t(1)); }); });
if (({ Value t166525 = w_71281; equal(t166525, ({ 0.0; undefined; })); })) {
{
(void)(w_71281 = Value(0.6));
for (Walk t166526(listed({element(S44_71279, name_71280), element(S44_71279, add(name_71280, TX(498)))})); t166526.next();) { Value l_71282 = t166526.now();
for (Walk t166527(({ const Value t166528 = l_71282; truthy(t166528) ? t166528 : Value(array()); })); t166527.next();) { Value g_71283 = t166527.now();
for (Walk t166529((truthy(get(g_71283, NM(51), SITE(104093))) ? get(g_71283, NM(51), SITE(104092)) : listed({g_71283}))); t166529.next();) { Value q2_71284 = t166529.now();
for (Walk t166530(q2_71284); t166530.next();) { Value p_71285 = t166530.now();
(void)(w_71281 = Value(({ Value t166531 = w_71281; double t166532 = (std::fabs(num(element(p_71285, 0.0))) + 0.02); Jmax(Jmax(num(t166531), t166532), (less(lengthOf(p_71285, SITE(104094)), Value(2.0), 1) ? (std::fabs(num(element(p_71285, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t166533 = G.WIDE5_2143; ({ const Value t166534[] = {element(S44_71279, name_71280), w_71281}; invoke(t166533, NM(76), SITE(104095), t166534, uint32_t(2)); }); });
}
}
return w_71281;
}
// function 64092
Value w11369(const Call& c) { (void)c;   const Value X_71384 = c.fn->held_()[0]; const Value S44_71379 = c.fn->held_()[1];  Value a2_71390 = c[0]; Value i_71391 = c[1]; 
(void)({ const double t167089 = (less(element(X_71384, i_71391), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_71390, NM(370), Value(t167089), SITE(104498)); t167089; });
(void)({ const Value t167091 = ({ const Value t167090 = TX(1622); set(a2_71390, NM(361), t167090, SITE(104499)); t167090; }); set(a2_71390, NM(698), t167091, SITE(104500)); t167091; });
return ({ const Value t167092 = S44_71379; ({ const Value t167093[] = {TX(1500), get(a2_71390, NM(7), SITE(104501)), add(get(a2_71390, NM(522), SITE(104502)), Value(0.02)), made(SHAPE(280), {TX(11915)})}; invoke(t167092, NM(411), SITE(104503), t167093, uint32_t(4)); }); });
}
// function 68129
static Sleeper g11412(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71494 = c[0]; 
Value a2_71495 = ({ const Value t167465 = S44_71494; ({ const Value t167466[] = {TX(1366), TX(78)}; invoke(t167465, NM(1138), SITE(104776), t167466, uint32_t(2)); }); }); Value b_71496 = ({ const Value t167467 = S44_71494; ({ const Value t167468[] = {TX(1439), Value((num(get(S44_71494, NM(7), SITE(104777))) - 0.8)), get(S44_71494, NM(522), SITE(104778))}; invoke(t167467, NM(411), SITE(104779), t167468, uint32_t(3)); }); });
(void)({ const Value t167469 = get(S44_71494, NM(522), SITE(104780)); set(a2_71495, NM(522), t167469, SITE(104781)); t167469; });
{ double i_71497 = 0.0;
for (; (i_71497 < 5.0); (i_71497 = (i_71497 + 1.0))) {
{
(void)(co_await Each{({ const Value t167471 = a2_71495; ({ const Value t167472[] = {Value((num(({ Value t167473 = get(S44_71494, NM(7), SITE(104782)); add(t167473, Value((i_71497 * 0.5))); })) - 1.0)), get(S44_71494, NM(522), SITE(104783)), made(SHAPE(271), {Value(0.6)})}; invoke(t167471, NM(1136), SITE(104784), t167472, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167474 = a2_71495; ({ const Value t167475[] = {TX(1141), ({ const Value t167476 = S44_71494; ({ const Value t167477[] = {Value(3.0), Value(6.0)}; invoke(t167476, NM(126), SITE(104785), t167477, uint32_t(2)); }); }), made(SHAPE(299), {TX(1156), Value(1.0)})}; invoke(t167474, NM(1140), SITE(104786), t167475, uint32_t(3)); }); })});
if (truthy(({ const Value t167478 = S44_71494; ({ const Value t167479[] = {Value(0.4)}; invoke(t167478, NM(124), SITE(104787), t167479, uint32_t(1)); }); }))) {
(void)({ const Value t167480 = S44_71494; ({ const Value t167481[] = {TX(1156), Value((-24.0)), a2_71495}; invoke(t167480, NM(1122), SITE(104788), t167481, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t167482 = a2_71495; ({ const Value t167483[] = {TX(1212), Value(2.5)}; invoke(t167482, NM(1140), SITE(104789), t167483, uint32_t(2)); }); })});
(void)({ const bool t167484 = true; set(b_71496, NM(1144), Value(t167484), SITE(104790)); t167484; });
(void)(co_await Each{({ const Value t167485 = a2_71495; invoke(t167485, NM(690), SITE(104791), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68581
static Sleeper g11445(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71601 = c[0]; 
Value a2_71602 = ({ const Value t168351 = S44_71601; ({ const Value t168352[] = {TX(1134), ({ const Value t168353 = S44_71601; ({ const Value t168354[] = {TX(13), TX(9)}; invoke(t168353, NM(1137), SITE(105416), t168354, uint32_t(2)); }); })}; invoke(t168351, NM(1138), SITE(105417), t168352, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168355 = a2_71602; ({ const Value t168356[] = {get(S44_71601, NM(7), SITE(105418)), get(S44_71601, NM(522), SITE(105419))}; invoke(t168355, NM(1136), SITE(105420), t168356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168357 = a2_71602; ({ const Value t168358[] = {TX(1571), ({ const Value t168359 = S44_71601; ({ const Value t168360[] = {Value(3.0), Value(5.0)}; invoke(t168359, NM(126), SITE(105421), t168360, uint32_t(2)); }); })}; invoke(t168357, NM(1140), SITE(105422), t168358, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168361 = a2_71602; ({ const Value t168362[] = {TX(1136), Value(1.4)}; invoke(t168361, NM(1140), SITE(105423), t168362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168363 = a2_71602; ({ const Value t168364[] = {Value((equal(get(a2_71602, NM(123), SITE(105424)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t168363, NM(143), SITE(105425), t168364, uint32_t(1)); }); })});
co_return undefined;
}
Value w11445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 69072
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value p_71747 = c[0]; Value N8_71748 = c[1]; 
return (truthy(get(N8_71748, NM(732), SITE(106141))) ? ({ const bool t169388 = !truthy(get(p_71747, NM(1135), SITE(106128))); !t169388 ? Value(t169388) : ({ const Value t169387 = ({ const Value t169376 = get(p_71747, NM(548), SITE(106129)); truthy(t169376) ? t169376 : ({ Value t169373; t169373 = ({ const Value t169374 = get(p_71747, NM(1120), SITE(106130)); if (t169374.none()) goto L169372; ({ const Value t169375[] = {TX(191)}; invoke(t169374, NM(443), SITE(106131), t169375, uint32_t(1)); }); }); L169372: t169373; }); }); truthy(t169387) ? t169387 : ({ const bool t169386 = (!truthy(get(p_71747, NM(1120), SITE(106132))) && !truthy(({ const Value t169377 = G.AWAY_2183; ({ const Value t169378[] = {get(p_71747, NM(80), SITE(106133))}; invoke(t169377, NM(84), SITE(106134), t169378, uint32_t(1)); }); }))); !t169386 ? Value(t169386) : ({ const bool t169385 = !truthy(({ Value t169380; t169380 = ({ const Value t169381 = get(p_71747, NM(1165), SITE(106135)); if (t169381.none()) goto L169379; ({ const Value t169382[] = {TX(191)}; invoke(t169381, NM(443), SITE(106136), t169382, uint32_t(1)); }); }); L169379: t169380; })); t169385 ? Value(t169385) : ({ const Value t169383 = G.AIRY_2182; ({ const Value t169384[] = {get(p_71747, NM(80), SITE(106137))}; invoke(t169383, NM(84), SITE(106138), t169384, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_71747, NM(548), SITE(106139))) && !truthy(get(p_71747, NM(732), SITE(106140))))));
}
// home 69943
static Sleeper g11524(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_71857 = c[0]; 
Value P15_71858 = get(get(self, NM(1093), SITE(106395)), NM(1145), SITE(106396)); Value R6_71859 = get(get(self, NM(1093), SITE(106397)), NM(647), SITE(106398));
(void)(co_await Each{({ const Value t169661 = self; ({ const Value t169662[] = {({ const Value t169663 = get(P15_71858, NM(1083), SITE(106399)); !t169663.none() ? t169663 : Value(0.0); }), get(G.Z2_2218, NM(568), SITE(106400)), o_71857}; invoke(t169661, NM(1136), SITE(106401), t169662, uint32_t(3)); }); })});
if (truthy(R6_71859)) {
{
(void)({ const Value t169664 = get(self, NM(857), SITE(106402)); ({ const Value t169665[] = {TX(1592), Value((-22.0)), self}; invoke(t169664, NM(1122), SITE(106403), t169665, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169666 = self; ({ const Value t169667[] = {get(get(R6_71859, NM(124), SITE(106404)), NM(781), SITE(106405)), add(get(G.IN_2078, NM(158), SITE(106406)), Value(0.1)), ({ Obj* t169668 = object(2); copyInto(t169668, o_71857); t169668->put(NM(638), Value(true)); Value{t169668}; })}; invoke(t169666, NM(1136), SITE(106407), t169667, uint32_t(3)); }); })});
}
}
(void)({ const bool t169669 = true; set(self, NM(1144), Value(t169669), SITE(106408)); t169669; });
co_return undefined;
}
Value w11524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 70213
Value w11562(const Call& c) { (void)c; Value self = c.self;  const Value g_71966 = c.fn->held_()[0];   
return Value(({ Value t170033 = get(self, NM(7), SITE(106690)); (num(t170033) - ({ double t170032 = (num(get(g_71966, NM(85), SITE(106691))) / 2.0); (t170032 * num(({ const Value t170031 = get(g_71966, NM(370), SITE(106692)); truthy(t170031) ? t170031 : Value(1.0); }))); })); }));
}
// function 70795
Value w11665(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_72304 = c.fn->held_()[0]; const Value a2_72308 = c.fn->held_()[1]; const Value x_72311 = c.fn->held_()[2]; const Value y_72312 = c.fn->held_()[3]; const double m3_72310 = num(c.fn->held_()[4]);   
return f1934(({ Obj* t171098 = object(2); copyInto(t171098, K2_72304); t171098->put(NM(1093), self); Value{t171098}; }), a2_72308, x_72311, y_72312, m3_72310);
}
// basin 71066
Value w11713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72610 = c[0]; Value a2_72611 = c[1]; Value x_72612 = c[2]; Value y_72613 = c[3]; Value m3_72614 = c[4]; Value t_72615 = c[5]; Value line10_72616 = c[6]; 
return ({ const Value t171463 = ({ const Value t171462[] = {K2_72610, a2_72611, x_72612, y_72613, m3_72614, line10_72616}; call(G.pen2_2234, undefined, t171462, uint32_t(6)); }); ({ const Value t171464[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t171465[] = {TX(1695)}; call(t_72615, undefined, t171465, uint32_t(1)); })}; invoke(t171463, NM(509), SITE(107892), t171464, uint32_t(2)); }); });
}
// chain 72909
Value w11833(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain2_2454;
}
// get 74384
Value w11972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_73953 = c[0]; Value kind3_73954 = c[1]; Value cw_73955 = c[2]; Value ch2_73956 = c[3]; Value seed2_73957 = c[4]; Value p_73958 = c[5]; Value seen4_73959 = c[6]; Value light5_73960 = c[7]; Value order3_73961 = c[8]; 
double step5_73962 = (({ Value t174046 = get(light5_73960, NM(428), SITE(109325)); equal(t174046, ({ 0.0; undefined; })); }) ? G.FORMS3_2353 : ({ double t174045 = G.FORMS3_2353; Jmin(t174045, std::floor(num(get(light5_73960, NM(428), SITE(109324))))); })); Value make6_73963 = Value(function(w11973, "make6", 2, {Value(step5_73962), kind3_73954, cw_73955, ch2_73956, seed2_73957, p_73958, self}, 2));
Value q2_73964 = ({ const Value t174050 = ({ const Value t174047 = get(self, NM(637), SITE(109326)); ({ const Value t174048[] = {key7_73953}; invoke(t174047, NM(75), SITE(109327), t174048, uint32_t(1)); }); }); truthy(t174050) ? t174050 : ({ const Value t174049[] = {key7_73953, Value(0.0)}; call(make6_73963, undefined, t174049, uint32_t(2)); }); });
if (truthy(({ const Value t174053 = ({ const Value t174051 = get(q2_73964, NM(124), SITE(109328)); !truthy(t174051) ? t174051 : p_73958; }); !truthy(t174053) ? t174053 : Value(({ Value t174052 = get(get(q2_73964, NM(124), SITE(109329)), NM(692), SITE(109330)); !equal(t174052, get(p_73958, NM(692), SITE(109331))); })); }))) {
{
(void)({ const Value t174054 = self; ({ const Value t174055[] = {key7_73953, q2_73964}; invoke(t174054, NM(1131), SITE(109332), t174055, uint32_t(2)); }); });
(void)(q2_73964 = ({ const Value t174056[] = {key7_73953, Value(0.0)}; call(make6_73963, undefined, t174056, uint32_t(2)); }));
}
}
if (truthy(({ const Value t174063 = ({ const bool t174059 = ({ Value t174057 = get(light5_73960, NM(428), SITE(109333)); !equal(t174057, ({ 0.0; undefined; })); }); !t174059 ? Value(t174059) : ({ const Value t174058 = get(self, NM(460), SITE(109334)); truthy(t174058) ? t174058 : Value(less(get(light5_73960, NM(265), SITE(109335)), Value(0.02), 0)); }); }); !truthy(t174063) ? t174063 : Value((({ Value t174062 = get(q2_73964, NM(628), SITE(109339)); less(t174062, Value(G.FORMS3_2353), 1); }) ? !less(get(light5_73960, NM(584), SITE(109336)), Value(0.0), 1) : (std::fabs(({ Value t174061 = get(q2_73964, NM(628), SITE(109337)); (num(t174061) - ({ double t174060 = G.FORMS3_2353; Jmin(t174060, num(get(light5_73960, NM(428), SITE(109338)))); })); })) > 1.01))); }))) {
{
(void)({ const Value t174064 = self; ({ const Value t174065[] = {key7_73953, q2_73964}; invoke(t174064, NM(1131), SITE(109340), t174065, uint32_t(2)); }); });
(void)(q2_73964 = ({ const Value t174066[] = {key7_73953, Value(0.0)}; call(make6_73963, undefined, t174066, uint32_t(2)); }));
}
}
bool other2_73965 = ((((num(get(q2_73964, NM(874), SITE(109341))) / num(cw_73955)) < 0.6) || ((num(get(q2_73964, NM(874), SITE(109342))) / num(cw_73955)) > 2.2)) || !!truthy(({ const Value t174068 = get(q2_73964, NM(124), SITE(109343)); !truthy(t174068) ? t174068 : Value(({ Value t174067 = get(get(q2_73964, NM(124), SITE(109344)), NM(1247), SITE(109345)); !equal(t174067, get(p_73958, NM(1247), SITE(109346))); })); })));
if ((other2_73965 && !truthy(get(q2_73964, NM(918), SITE(109347))))) {
{
(void)({ const Value t174069 = self; ({ const Value t174070[] = {key7_73953, q2_73964}; invoke(t174069, NM(1131), SITE(109348), t174070, uint32_t(2)); }); });
(void)(q2_73964 = ({ const Value t174071[] = {key7_73953, Value(0.0)}; call(make6_73963, undefined, t174071, uint32_t(2)); }));
}
} else {
if (other2_73965) {
{
Value e_73970 = get(q2_73964, NM(113), SITE(109349));
if (truthy(({ const Value t174075 = e_73970; !truthy(t174075) ? t174075 : ({ const bool t174074 = (!equal(get(e_73970, NM(874), SITE(109350)), cw_73955) && (((num(get(e_73970, NM(874), SITE(109351))) / num(cw_73955)) < 0.6) || ((num(get(e_73970, NM(874), SITE(109352))) / num(cw_73955)) > 2.2))); t174074 ? Value(t174074) : ({ const Value t174073 = get(e_73970, NM(124), SITE(109353)); !truthy(t174073) ? t174073 : Value(({ Value t174072 = get(get(e_73970, NM(124), SITE(109354)), NM(1247), SITE(109355)); !equal(t174072, get(p_73958, NM(1247), SITE(109356))); })); }); }); }))) {
{
(void)({ const Value t174076 = self; ({ const Value t174077[] = {get(e_73970, NM(221), SITE(109357)), e_73970}; invoke(t174076, NM(1131), SITE(109358), t174077, uint32_t(2)); }); });
(void)({ const Value t174078 = null; set(q2_73964, NM(113), t174078, SITE(109359)); t174078; });
}
}
Value m3_73971 = ({ const Value t174080 = q2_73964; Value t174079 = get(t174080, NM(113), SITE(109360)); if (!truthy(t174079)) { t174079 = ({ const Value t174081[] = {add(TX(1960), key7_73953), get(q2_73964, NM(2875), SITE(109362)), get(q2_73964, NM(628), SITE(109363))}; call(make6_73963, undefined, t174081, uint32_t(3)); }); set(t174080, NM(113), t174079, SITE(109361)); } t174079; });
if (truthy(({ const Value t174087 = ({ const Value t174082 = self; ({ const Value t174083[] = {m3_73971, seen4_73959, light5_73960, Value(0.4)}; invoke(t174082, NM(751), SITE(109364), t174083, uint32_t(4)); }); }); !truthy(t174087) ? t174087 : ({ const Value t174086 = get(q2_73964, NM(1398), SITE(109365)); truthy(t174086) ? t174086 : Value(({ double t174085 = ({ Value t174084 = get(self, NM(507), SITE(109366)); (num(t174084) - num(get(q2_73964, NM(1324), SITE(109367)))); }); (t174085 >= G.VEIL_2352); })); }); }))) {
{
if (!truthy(get(_Heaven_73886->v, NM(1164), SITE(109368)))) {
(void)({ const Value t174088 = get(self, NM(507), SITE(109369)); set(m3_73971, NM(1324), t174088, SITE(109370)); t174088; });
}
(void)({ const Value t174089 = get(self, NM(637), SITE(109371)); ({ const Value t174090[] = {get(m3_73971, NM(221), SITE(109372))}; invoke(t174089, NM(115), SITE(109373), t174090, uint32_t(1)); }); });
(void)({ const Value t174091 = key7_73953; set(m3_73971, NM(221), t174091, SITE(109374)); t174091; });
(void)({ const Value t174092 = get(self, NM(637), SITE(109375)); ({ const Value t174093[] = {key7_73953, m3_73971}; invoke(t174092, NM(76), SITE(109376), t174093, uint32_t(2)); }); });
(void)({ const Value t174094 = null; set(q2_73964, NM(113), t174094, SITE(109377)); t174094; });
if (truthy(get(q2_73964, NM(1325), SITE(109378)))) {
{
(void)({ const Value t174095 = self; ({ const Value t174096[] = {get(q2_73964, NM(1325), SITE(109379))}; invoke(t174095, NM(710), SITE(109380), t174096, uint32_t(1)); }); });
(void)({ const Value t174097 = null; set(q2_73964, NM(1325), t174097, SITE(109381)); t174097; });
}
}
(void)({ const Value t174098 = q2_73964; set(m3_73971, NM(1325), t174098, SITE(109382)); t174098; });
(void)(q2_73964 = m3_73971);
}
}
}
} else {
if (truthy(get(q2_73964, NM(113), SITE(109383)))) {
{
(void)({ const Value t174099 = self; ({ const Value t174100[] = {get(get(q2_73964, NM(113), SITE(109384)), NM(221), SITE(109385)), get(q2_73964, NM(113), SITE(109386))}; invoke(t174099, NM(1131), SITE(109387), t174100, uint32_t(2)); }); });
(void)({ const Value t174101 = null; set(q2_73964, NM(113), t174101, SITE(109388)); t174101; });
}
}
}
}
return ({ const Value t174102 = self; ({ const Value t174103[] = {q2_73964, seen4_73959, light5_73960, order3_73961}; invoke(t174102, NM(751), SITE(109389), t174103, uint32_t(4)); }); });
}
// function 76789
Value w12125(const Call& c) { (void)c;   const double tip2_74731 = num(c.fn->held_()[0]); const double H7_74728 = num(c.fn->held_()[1]); const double N8_74738 = num(c.fn->held_()[2]);  Value __74751 = c[0]; Value i_74752 = c[1]; 
return Value((tip2_74731 + ((H7_74728 - tip2_74731) * Jpow((num(i_74752) / N8_74738), 1.35))));
}
// things 77056
Value w12145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74897 = c[0]; 
if (truthy(get(self, NM(1398), SITE(112135)))) {
{
(void)({ const bool t177221 = false; set(self, NM(1398), Value(t177221), SITE(112136)); t177221; });
Value W9_74898 = get(self, NM(110), SITE(112137));
(void)({ const Value t177222 = W9_74898; ({ const Value t177223[] = {K2_74897, get(self, NM(2648), SITE(112138))}; invoke(t177222, NM(655), SITE(112139), t177223, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_74898, NM(1457), SITE(112140)), SITE(112141)))) {
(void)({ const Value t177226 = ({ const Value t177225 = get(K2_74897, NM(104), SITE(112144)); Value t177224 = get(t177225, NM(1457), SITE(112142)); if (!truthy(t177224)) { t177224 = Value(array()); set(t177225, NM(1457), t177224, SITE(112143)); } t177224; }); ({ Arr* t177227 = array(1); spread(t177227, ({ const Value t177228 = get(W9_74898, NM(1457), SITE(112145)); ({ const Value t177229[] = {Value(0.0)}; invoke(t177228, NM(540), SITE(112146), t177229, uint32_t(1)); }); })); const Value t177227r = invoke(t177226, NM(2), SITE(112147), t177227->a, uint32_t(t177227->n)); keep(t177227); t177227r; }); });
}
}
}
return ({ const Value t177230 = get(self, NM(110), SITE(112148)); ({ const Value t177231[] = {K2_74897}; invoke(t177230, NM(1485), SITE(112149), t177231, uint32_t(1)); }); });
}
// road 77153
Value w12154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74978 = c[0]; Value R6_74979 = c[1]; 
const Value t177352 = K2_74978; needObject(t177352); Value c2_74980 = get(t177352, NM(186), SITE(112264)); Value box11_74981 = get(t177352, NM(488), SITE(112265)); Value right2_74982 = get(t177352, NM(526), SITE(112266)); Value css12_74983 = get(t177352, NM(479), SITE(112267)); Value mixc18_74984 = get(t177352, NM(480), SITE(112268)); Value L5_74985 = get(t177352, NM(207), SITE(112269)); Value here3_74986 = get(t177352, NM(504), SITE(112270)); Value PX_74987 = get(t177352, NM(523), SITE(112271)); Value PY_74988 = get(t177352, NM(524), SITE(112272)); Value world_74989 = get(t177352, NM(515), SITE(112273)); Value WHITE36_74990 = get(t177352, NM(1234), SITE(112274)); Value smear_74991 = get(t177352, NM(618), SITE(112275)); Value W9_74992 = get(self, NM(1008), SITE(112276)); Value g_74993 = get(W9_74992, NM(611), SITE(112277));
if (truthy(get(here3_74986, NM(695), SITE(112278)))) {
return undefined;
}
Value wet7_74994 = get(here3_74986, NM(729), SITE(112279)); Value sky3_74995 = ({ const Value t177353[] = {get(L5_74985, NM(506), SITE(112280)), WHITE36_74990, Value((0.18 * num(get(L5_74985, NM(502), SITE(112281)))))}; call(mixc18_74984, undefined, t177353, uint32_t(3)); }); Value hh_74996 = ({ const Value t177354[] = {get(here3_74986, NM(42), SITE(112282)), get(R6_74979, NM(1601), SITE(112283))}; call(PY_74988, undefined, t177354, uint32_t(2)); }); Value hn_74997 = ({ const Value t177355[] = {get(here3_74986, NM(42), SITE(112284)), Value(28.1)}; call(PY_74988, undefined, t177355, uint32_t(2)); });
(void)({ const Value t177356 = TX(241); set(c2_74980, NM(325), t177356, SITE(112285)); t177356; });

if (less(wet7_74994, Value(0.05), 1)) {
{
Value d_75006 = ({ const Value t177357 = c2_74980; ({ const Value t177358[] = {Value(0.0), Value((num(hh_74996) - 3.0)), Value(0.0), add(hn_74997, Value(3.0))}; invoke(t177357, NM(301), SITE(112286), t177358, uint32_t(4)); }); });
double mud_75007 = (1.0 - ({ double t177361 = (0.85 * num(({ const Value t177359 = get(R6_74979, NM(86), SITE(112287)); ({ const Value t177360[] = {Value(function(w12159, "", 2, {}, 2)), Value(0.0)}; invoke(t177359, NM(132), SITE(112288), t177360, uint32_t(2)); }); }))); (t177361 / num(lengthOf(get(R6_74979, NM(86), SITE(112289)), SITE(112290)))); }));
(void)({ const Value t177362 = d_75006; ({ const Value t177363[] = {Value(0.0), ({ const Value t177364[] = {sky3_74995, Value(((0.34 * num(wet7_74994)) * mud_75007))}; call(css12_74983, undefined, t177364, uint32_t(2)); })}; invoke(t177362, NM(45), SITE(112291), t177363, uint32_t(2)); }); });
(void)({ const Value t177365 = d_75006; ({ const Value t177366[] = {Value(1.0), ({ const Value t177367[] = {({ const Value t177368[] = {get(L5_74985, NM(13), SITE(112292)), get(L5_74985, NM(104), SITE(112293)), Value(0.5)}; call(mixc18_74984, undefined, t177368, uint32_t(3)); }), Value(((0.34 * num(wet7_74994)) * mud_75007))}; call(css12_74983, undefined, t177367, uint32_t(2)); })}; invoke(t177365, NM(45), SITE(112294), t177366, uint32_t(2)); }); });
(void)({ Value t177369 = get(R6_74979, NM(1510), SITE(112295)); f12158(t177369, get(R6_74979, NM(1511), SITE(112296)), c2_74980, R6_74979); });
(void)({ const Value t177370 = d_75006; set(c2_74980, NM(27), t177370, SITE(112297)); t177370; });
(void)({ const Value t177371 = c2_74980; invoke(t177371, NM(204), SITE(112298), nullptr, uint32_t(0)); });
double line10_75008 = ((less(get(here3_74986, NM(542), SITE(112301)), Value(0.04), 0) && less(get(here3_74986, NM(1393), SITE(112302)), Value(0.1), 0)) ? ({ Value t177374 = ({ const Value t177372[] = {Value((0.24 - num(get(g_74993, NM(744), SITE(112299))))), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t177372, uint32_t(3)); }); (num(t177374) * num(({ const Value t177373[] = {get(g_74993, NM(744), SITE(112300)), Value(0.002), Value(0.05)}; call(G.ease_267, undefined, t177373, uint32_t(3)); }))); }) : 0.0);
if (((line10_75008 > 0.03) && less(smear_74991, Value(9.0), 0))) {
{
(void)({ const Value t177377 = ({ const Value t177375[] = {({ const Value t177376[] = {get(R6_74979, NM(1428), SITE(112303)), WHITE36_74990, Value(0.08)}; call(mixc18_74984, undefined, t177376, uint32_t(3)); }), Value((0.7 * line10_75008))}; call(css12_74983, undefined, t177375, uint32_t(2)); }); set(c2_74980, NM(27), t177377, SITE(112304)); t177377; });
for (Walk t177378(({ const Value t177379 = R6_74979; invoke(t177379, NM(1623), SITE(112305), nullptr, uint32_t(0)); })); t177378.next();) { Value z_75011 = t177378.now();
{
(void)f12155(z_75011, 0.3, c2_74980, R6_74979);
(void)({ const Value t177380 = c2_74980; invoke(t177380, NM(204), SITE(112306), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_74993, NM(3190), SITE(112307)), Value(0.05), 1) || less(get(here3_74986, NM(3188), SITE(112308)), Value(0.03), 1))) {
{
(void)({ Value t177381 = get(R6_74979, NM(1510), SITE(112309)); f12158(t177381, get(R6_74979, NM(1511), SITE(112310)), c2_74980, R6_74979); });
(void)({ const Value t177385 = ({ const Value t177382[] = {({ const Value t177383[] = {get(L5_74985, NM(506), SITE(112311)), WHITE36_74990, Value(0.5)}; call(mixc18_74984, undefined, t177383, uint32_t(3)); }), Value(({ double t177384 = (0.16 * num(get(g_74993, NM(3190), SITE(112312)))); (t177384 + (0.22 * num(get(here3_74986, NM(3188), SITE(112313))))); }))}; call(css12_74983, undefined, t177382, uint32_t(2)); }); set(c2_74980, NM(27), t177385, SITE(112314)); t177385; });
(void)({ const Value t177386 = c2_74980; invoke(t177386, NM(204), SITE(112315), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74986, NM(1393), SITE(112316)), Value(0.02), 1)) {
{
Value q2_75012 = ({ const Value t177387[] = {get(here3_74986, NM(1393), SITE(112317)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t177387, uint32_t(3)); }); Value snow2_75013 = ({ const Value t177388[] = {get(L5_74985, NM(104), SITE(112318)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t177389 = (0.22 + (0.16 * num(get(L5_74985, NM(548), SITE(112319))))); (t177389 + (0.62 * num(get(L5_74985, NM(502), SITE(112320))))); }))}; call(mixc18_74984, undefined, t177388, uint32_t(3)); });
(void)({ Value t177390 = get(R6_74979, NM(1510), SITE(112321)); f12158(t177390, get(R6_74979, NM(1511), SITE(112322)), c2_74980, R6_74979); });
(void)({ const Value t177392 = ({ const Value t177391[] = {snow2_75013, Value((0.9 * num(q2_75012)))}; call(css12_74983, undefined, t177391, uint32_t(2)); }); set(c2_74980, NM(27), t177392, SITE(112323)); t177392; });
(void)({ const Value t177393 = c2_74980; invoke(t177393, NM(204), SITE(112324), nullptr, uint32_t(0)); });
Value slush_75014 = ({ const Value t177394[] = {snow2_75013, get(R6_74979, NM(1428), SITE(112325)), Value((0.95 - (0.25 * num(({ const Value t177395[] = {get(here3_74986, NM(1393), SITE(112326)), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t177395, uint32_t(3)); })))))}; call(mixc18_74984, undefined, t177394, uint32_t(3)); });
(void)({ const Value t177398 = ({ const Value t177396[] = {slush_75014, Value((0.9 * (1.0 - (0.35 * num(({ const Value t177397[] = {get(here3_74986, NM(1393), SITE(112327)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t177397, uint32_t(3)); }))))))}; call(css12_74983, undefined, t177396, uint32_t(2)); }); set(c2_74980, NM(27), t177398, SITE(112328)); t177398; });
for (Walk t177399(({ const Value t177400 = R6_74979; invoke(t177400, NM(1623), SITE(112329), nullptr, uint32_t(0)); })); t177399.next();) { Value z_75015 = t177399.now();
{
(void)f12155(z_75015, 0.24, c2_74980, R6_74979);
(void)({ const Value t177401 = c2_74980; invoke(t177401, NM(204), SITE(112330), nullptr, uint32_t(0)); });
}
}
{
Value grit_75016 = ({ const Value t177402[] = {snow2_75013, ({ const Value t177403 = L5_74985; ({ const Value t177404[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t177403, NM(193), SITE(112331), t177404, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_74984, undefined, t177402, uint32_t(3)); }); Value n3_75017 = get(R6_74979, NM(1424), SITE(112332)); Value dX_75018 = get(R6_74979, NM(1422), SITE(112333));
(void)({ const Value t177406 = ({ const Value t177405[] = {grit_75016, Value((0.34 * num(q2_75012)))}; call(css12_74983, undefined, t177405, uint32_t(2)); }); set(c2_74980, NM(27), t177406, SITE(112334)); t177406; });
(void)({ Value t177407 = Value(function(w12161, "", 1, {R6_74979}, 2)); Value t177408 = Value(function(w12162, "", 1, {R6_74979}, 2)); f12160(t177407, t177408, G.sanded_1882, c2_74980, K2_74978, dX_75018, n3_75017, PX_74987, PY_74988, world_74989); });
(void)({ const Value t177410 = ({ const Value t177409[] = {grit_75016, Value((0.42 * num(q2_75012)))}; call(css12_74983, undefined, t177409, uint32_t(2)); }); set(c2_74980, NM(27), t177410, SITE(112335)); t177410; });
Value some2_75020 = Value(function(w12163, "some2", 1, {world_74989}, 2));
(void)({ Value t177411 = Value(function(w12164, "", 1, {R6_74979}, 2)); f12160(t177411, Value(function(w12165, "", 1, {R6_74979}, 2)), some2_75020, c2_74980, K2_74978, dX_75018, n3_75017, PX_74987, PY_74988, world_74989); });
(void)({ Value t177412 = Value(function(w12166, "", 1, {R6_74979}, 2)); f12160(t177412, Value(function(w12167, "", 1, {R6_74979}, 2)), some2_75020, c2_74980, K2_74978, dX_75018, n3_75017, PX_74987, PY_74988, world_74989); });
}
(void)({ const Value t177415 = ({ const Value t177413[] = {({ const Value t177414[] = {snow2_75013, get(L5_74985, NM(13), SITE(112336)), Value(0.25)}; call(mixc18_74984, undefined, t177414, uint32_t(3)); }), Value((0.5 * num(q2_75012)))}; call(css12_74983, undefined, t177413, uint32_t(2)); }); set(c2_74980, NM(27), t177415, SITE(112337)); t177415; });
(void)({ const Value t177416 = c2_74980; invoke(t177416, NM(119), SITE(112338), nullptr, uint32_t(0)); });
for (Walk t177417(({ Arr* t177419 = array(2); spread(t177419, (truthy(get(K2_74978, NM(366), SITE(112339))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t177419->push(listed({Value(28.4), Value(0.16)})); Value{t177419}; })); t177417.next();) { const Value t177418 = listOf(t177417.now()); Value z_75038 = element(t177418, 0.0); Value up6_75039 = element(t177418, 1.0);
{
double m3_75040 = ({ Value t177420 = get(K2_74978, NM(116), SITE(112340)); (num(t177420) / num(add(z_75038, get(K2_74978, NM(517), SITE(112341))))); });
{ double X_75041 = (std::floor((num(get(K2_74978, NM(613), SITE(112342))) / 2.6)) * 2.6);
for (; ({ double t177422 = X_75041; less(Value(t177422), get(K2_74978, NM(614), SITE(112343)), 0); }); (void)(X_75041 = (X_75041 + 2.6))) {
{
Value h4_75042 = ({ const Value t177423[] = {get(world_74989, NM(516), SITE(112344)), Value((2110.0 + double(i32(num(z_75038)) | i32(0.0)))), Value(Jround((X_75041 / 2.6)))}; call(G.hash_268, undefined, t177423, uint32_t(3)); });
(void)({ const Value t177424 = c2_74980; ({ const Value t177425[] = {({ const Value t177426[] = {Value(({ double t177428 = X_75041; (t177428 + (2.6 * num(({ const Value t177427[] = {get(world_74989, NM(516), SITE(112345)), Value((2112.0 + double(i32(num(z_75038)) | i32(0.0)))), Value(Jround((X_75041 / 2.6)))}; call(G.hash_268, undefined, t177427, uint32_t(3)); })))); })), z_75038}; call(PX_74987, undefined, t177426, uint32_t(2)); }), ({ const Value t177429[] = {({ Value t177432 = ({ const Value t177430 = world_74989; ({ const Value t177431[] = {Value(X_75041)}; invoke(t177430, NM(42), SITE(112346), t177431, uint32_t(1)); }); }); add(t177432, Value((num(up6_75039) * num(h4_75042)))); }), z_75038}; call(PY_74988, undefined, t177429, uint32_t(2)); }), Value(({ double t177433 = ((0.7 + (1.6 * num(h4_75042))) * m3_75040); (t177433 + ((num(smear_74991) * m3_75040) * 0.3)); })), Value(Jmax(0.8, ((num(up6_75039) * num(h4_75042)) * m3_75040)))}; invoke(t177424, NM(120), SITE(112347), t177425, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t177434 = c2_74980; invoke(t177434, NM(204), SITE(112348), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74986, NM(910), SITE(112349)), Value(0.03), 1)) {
{
Value sand3_75043 = ({ const Value t177435 = L5_74985; ({ const Value t177436[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t177435, NM(193), SITE(112350), t177436, uint32_t(1)); }); }); Value z0_75044 = element(get(R6_74979, NM(1511), SITE(112351)), 0.0); double dz__75045 = (num(get(R6_74979, NM(1601), SITE(112352))) - 28.0); double cell3_75046 = 9.0;
(void)({ const Value t177437 = c2_74980; invoke(t177437, NM(119), SITE(112353), nullptr, uint32_t(0)); });
{ double e_75047 = 0.0;
for (; (e_75047 < 7.0); (e_75047 = (e_75047 + 1.0))) {
{
Value z_75048 = add(z0_75044, Value(((dz__75045 * (e_75047 + 0.5)) / 7.0))); double m3_75049 = ({ Value t177439 = get(K2_74978, NM(116), SITE(112354)); (num(t177439) / num(add(z_75048, get(K2_74978, NM(517), SITE(112355))))); }); double run9_75050 = ({ double t177441 = (num(get(self, NM(1308), SITE(112356))) * 0.22); (t177441 * (0.8 + (0.4 * num(({ const Value t177440[] = {Value(2.0), Value(e_75047)}; call(G.hash_268, undefined, t177440, uint32_t(2)); }))))); });
{ double i_75051 = std::floor((num(add(get(K2_74978, NM(613), SITE(112357)), Value(run9_75050))) / cell3_75046));
for (; ({ double t177443 = i_75051; (t177443 <= (num(add(get(K2_74978, NM(614), SITE(112358)), Value(run9_75050))) / cell3_75046)); }); (i_75051 = (i_75051 + 1.0))) {
{
double q2_75052 = ({ double t177445 = (num(({ const Value t177444[] = {get(world_74989, NM(516), SITE(112359)), Value((2120.0 + e_75047)), Value(i_75051)}; call(G.hash_268, undefined, t177444, uint32_t(3)); })) - 1.0); (t177445 + (0.85 * num(get(here3_74986, NM(910), SITE(112360))))); });
if ((q2_75052 < 0.0)) {
continue;
}
double X_75053 = ({ double t177447 = ((i_75051 * cell3_75046) - run9_75050); (t177447 + (cell3_75046 * num(({ const Value t177446[] = {get(world_74989, NM(516), SITE(112361)), Value((2131.0 + (7.0 * e_75047))), Value(i_75051)}; call(G.hash_268, undefined, t177446, uint32_t(3)); })))); }); double l_75054 = ((2.0 + (9.0 * q2_75052)) * (1.0 + (num(smear_74991) * 0.3))); Value x_75055 = ({ const Value t177448[] = {Value(X_75053), z_75048}; call(PX_74987, undefined, t177448, uint32_t(2)); }); Value y_75056 = ({ const Value t177449[] = {({ const Value t177450 = world_74989; ({ const Value t177451[] = {Value(X_75053)}; invoke(t177450, NM(42), SITE(112362), t177451, uint32_t(1)); }); }), z_75048}; call(PY_74988, undefined, t177449, uint32_t(2)); }); double t_75057 = Jmax(0.7, (((0.1 + (0.22 * q2_75052)) * m3_75049) * 0.5));
(void)({ const Value t177452 = c2_74980; ({ const Value t177453[] = {Value((num(x_75055) - (l_75054 * m3_75049))), y_75056}; invoke(t177452, NM(326), SITE(112363), t177453, uint32_t(2)); }); });
(void)({ const Value t177454 = c2_74980; ({ const Value t177455[] = {x_75055, Value((num(y_75056) - t_75057)), add(x_75055, Value(((l_75054 * m3_75049) * 0.6))), y_75056}; invoke(t177454, NM(327), SITE(112364), t177455, uint32_t(4)); }); });
(void)({ const Value t177456 = c2_74980; ({ const Value t177457[] = {x_75055, add(y_75056, Value((t_75057 * 0.8))), Value((num(x_75055) - (l_75054 * m3_75049))), y_75056}; invoke(t177456, NM(327), SITE(112365), t177457, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t177459 = ({ const Value t177458[] = {sand3_75043, Value((0.34 + (0.3 * num(get(here3_74986, NM(910), SITE(112366))))))}; call(css12_74983, undefined, t177458, uint32_t(2)); }); set(c2_74980, NM(27), t177459, SITE(112367)); t177459; });
(void)({ const Value t177460 = c2_74980; invoke(t177460, NM(204), SITE(112368), nullptr, uint32_t(0)); });
{ double i_75058 = 0.0;
for (; (i_75058 < 5.0); (i_75058 = (i_75058 + 1.0))) {
{
double G23_75059 = (50.0 + (35.0 * num(({ const Value t177462[] = {Value(43.0), Value(i_75058)}; call(G.hash_268, undefined, t177462, uint32_t(2)); })))); const Value t177466 = listOf(({ const Value t177463[] = {({ const Value t177464[] = {Value(42.0), Value(i_75058)}; call(G.hash_268, undefined, t177464, uint32_t(2)); }), Value(G23_75059), ({ Value t177465 = get(self, NM(103), SITE(112369)); add(t177465, get(self, NM(1308), SITE(112370))); })}; call(G.pass_2408, undefined, t177463, uint32_t(3)); })); Value d_75060 = element(t177466, 0.0); Value j_75061 = element(t177466, 1.0); double X_75062 = (num(d_75060) - (G23_75059 * 0.35)); Value z_75063 = add(z0_75044, Value((dz__75045 * num(({ const Value t177467[] = {Value(41.0), Value(i_75058), j_75061}; call(G.hash_268, undefined, t177467, uint32_t(3)); }))))); double m3_75064 = ({ Value t177468 = get(K2_74978, NM(116), SITE(112371)); (num(t177468) / num(add(z_75063, get(K2_74978, NM(517), SITE(112372))))); }); Value q2_75065 = ({ const Value t177469[] = {Value(44.0), Value(i_75058), j_75061}; call(G.hash_268, undefined, t177469, uint32_t(3)); });
(void)({ Value t177474 = ({ const Value t177470[] = {add(get(self, NM(103), SITE(112373)), Value(X_75062)), z_75063}; call(PX_74987, undefined, t177470, uint32_t(2)); }); Value t177475 = ({ const Value t177471[] = {({ Value t177472 = add(get(here3_74986, NM(42), SITE(112374)), Value(0.15)); add(t177472, Value((0.2 * num(q2_75065)))); }), z_75063}; call(PY_74988, undefined, t177471, uint32_t(2)); }); double t177476 = ((5.0 + (10.0 * num(q2_75065))) * m3_75064); double t177477 = ((0.3 + (0.4 * num(({ const Value t177473[] = {Value(45.0), Value(i_75058), j_75061}; call(G.hash_268, undefined, t177473, uint32_t(3)); })))) * m3_75064); f2046(c2_74980, t177474, t177475, Value(t177476), Value(t177477), sand3_75043, Value((0.42 * num(get(here3_74986, NM(910), SITE(112375)))))); });
}
} }
}
}
(void)({ const Value t177478 = self; ({ const Value t177479[] = {K2_74978, R6_74979}; invoke(t177478, NM(1980), SITE(112376), t177479, uint32_t(2)); }); });
(void)({ const Value t177480 = self; ({ const Value t177481[] = {K2_74978, R6_74979}; invoke(t177480, NM(493), SITE(112377), t177481, uint32_t(2)); }); });
return undefined;
}
// plate4 78510
Value w12270(const Call& c) { (void)c;     Value p_75971 = c[0]; Value lines7_75972 = c[1]; Value t179329 = c[2]; if (t179329.undef()) t179329 = Value(object()); Value s2_75973 = t179329; 
Value w_75974 = ({ const Value t179330 = get(s2_75973, NM(4), SITE(113715)); truthy(t179330) ? t179330 : Value(0.74); }); Value h4_75975 = ({ const Value t179331 = get(s2_75973, NM(140), SITE(113716)); truthy(t179331) ? t179331 : Value(0.3); });
(void)({ const Value t179332 = p_75971; ({ const Value t179333[] = {Value(0.0), Value(0.0), w_75974, h4_75975, ({ const Value t179334 = get(s2_75973, NM(186), SITE(113717)); truthy(t179334) ? t179334 : TX(12176); }), ({ const Value t179335 = get(s2_75973, NM(68), SITE(113718)); truthy(t179335) ? t179335 : TX(12177); }), Value(0.015), Value(0.014)}; invoke(t179332, NM(61), SITE(113719), t179333, uint32_t(8)); }); });
for (Walk t179336(listed({Value(0.03), Value((num(w_75974) - 0.03))})); t179336.next();) { Value a2_75976 = t179336.now();
(void)({ const Value t179337 = p_75971; ({ const Value t179338[] = {a2_75976, Value((num(h4_75975) - 0.03)), Value(0.009), TX(12178), Value(0.0)}; invoke(t179337, NM(171), SITE(113720), t179338, uint32_t(5)); }); });
}
(void)({ const Value t179339 = lines7_75972; ({ const Value t179340[] = {Value(function(w12271, "", 1, {p_75971, w_75974}, 2))}; invoke(t179339, NM(21), SITE(113721), t179340, uint32_t(1)); }); });
return undefined;
}
// function 78588
Value w12284(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76010 = c.fn->held_()[0]; const Value f3_76011 = c.fn->held_()[1]; const Value d_76012 = c.fn->held_()[2]; const Value w_76013 = c.fn->held_()[3];  Value p2_76025 = c[0]; 
return ({ const Value t179468[] = {p2_76025, s2_76010, f3_76011, d_76012, w_76013}; call(G.head3_2478, undefined, t179468, uint32_t(5)); });
}
// turn8 78843
Value f12318(Value f3_76099, Value p_76090, Value hx7_76095, Value hy2_76096, Value G23_76091, double a2_76097) { 
return ({ const Value t179651 = p_76090; ({ const Value t179652[] = {hx7_76095, Value((num(hy2_76096) - num(get(G23_76091, NM(61), SITE(113889))))), Value(function(w12319, "", 1, {hx7_76095, G23_76091, hy2_76096, f3_76099}, 2)), Value(a2_76097)}; invoke(t179651, NM(638), SITE(113890), t179652, uint32_t(4)); }); });
}
// paint 79918
Value w12419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76563 = c[0]; Value kind3_76564 = c[1]; Value s2_76565 = c[2]; 
const Value t180586 = K2_76563; needObject(t180586); Value L5_76566 = get(t180586, NM(207), SITE(114467)); Value mixc18_76567 = get(t180586, NM(480), SITE(114468)); Value ground8_76568 = get(t180586, NM(611), SITE(114469)); Value WHITE36_76569 = get(t180586, NM(1234), SITE(114470)); Value BLACK23_76570 = get(t180586, NM(1235), SITE(114471)); Value world_76571 = get(t180586, NM(515), SITE(114472));
if ((equal(kind3_76564, TX(1955)) || (equal(kind3_76564, TX(1119)) && equal(get(get(world_76571, NM(104), SITE(114473)), NM(80), SITE(114474)), TX(487))))) {
return ({ const Value t180587 = self; ({ const Value t180588[] = {K2_76563, s2_76565}; invoke(t180587, NM(1413), SITE(114475), t180588, uint32_t(2)); }); });
}
return (equal(kind3_76564, TX(1952)) ? ({ const Value t180589[] = {get(L5_76566, NM(104), SITE(114476)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L5_76566, NM(502), SITE(114477))))))}; call(mixc18_76567, undefined, t180589, uint32_t(3)); }) : (equal(kind3_76564, TX(452)) ? ({ const Value t180590[] = {ground8_76568, WHITE36_76569, Value(0.12)}; call(mixc18_76567, undefined, t180590, uint32_t(3)); }) : (equal(kind3_76564, TX(1953)) ? ({ const Value t180591[] = {ground8_76568, BLACK23_76570, Value(0.45)}; call(mixc18_76567, undefined, t180591, uint32_t(3)); }) : (equal(kind3_76564, TX(1119)) ? ({ const Value t180592[] = {({ const Value t180593 = L5_76566; ({ const Value t180594[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t180593, NM(193), SITE(114478), t180594, uint32_t(1)); }); }), ({ const Value t180595[] = {get(L5_76566, NM(506), SITE(114479)), ground8_76568, Value(0.5)}; call(mixc18_76567, undefined, t180595, uint32_t(3)); }), Value(0.25)}; call(mixc18_76567, undefined, t180592, uint32_t(3)); }) : ({ const Value t180596[] = {ground8_76568, ({ const Value t180597[] = {get(L5_76566, NM(506), SITE(114480)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L5_76566, NM(502), SITE(114481)))))}; call(mixc18_76567, undefined, t180597, uint32_t(3)); }), Value((equal(kind3_76564, TX(1954)) ? 0.5 : 0.46))}; call(mixc18_76567, undefined, t180596, uint32_t(3)); })))));
}
// lab 80637
Value w12441(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76694 = c[0]; 
Value r4_76695 = ({ const Value t180748[] = {element(c2_76694, 0.0)}; call(G.lin1_2584, undefined, t180748, uint32_t(1)); }); Value g_76696 = ({ const Value t180749[] = {element(c2_76694, 1.0)}; call(G.lin1_2584, undefined, t180749, uint32_t(1)); }); Value b_76697 = ({ const Value t180750[] = {element(c2_76694, 2.0)}; call(G.lin1_2584, undefined, t180750, uint32_t(1)); }); double l_76698 = Jcbrt(({ double t180752 = ({ double t180751 = (0.4122214708 * num(r4_76695)); (t180751 + (0.5363325363 * num(g_76696))); }); (t180752 + (0.0514459929 * num(b_76697))); })); double m3_76699 = Jcbrt(({ double t180754 = ({ double t180753 = (0.2119034982 * num(r4_76695)); (t180753 + (0.6806995451 * num(g_76696))); }); (t180754 + (0.1073969566 * num(b_76697))); })); double s2_76700 = Jcbrt(({ double t180756 = ({ double t180755 = (0.0883024619 * num(r4_76695)); (t180755 + (0.2817188376 * num(g_76696))); }); (t180756 + (0.6299787005 * num(b_76697))); }));
return listed({Value((((0.2104542553 * l_76698) + (0.793617785 * m3_76699)) - (0.0040720468 * s2_76700))), Value((((1.9779984951 * l_76698) - (2.428592205 * m3_76699)) + (0.4505937099 * s2_76700))), Value((((0.0259040371 * l_76698) + (0.7827717662 * m3_76699)) - (0.808675766 * s2_76700)))});
}
// threepeaks 87511
Value w12594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77636 = c[0]; Value i_77637 = c[1]; Value T6_77638 = c[2]; 
Value g_77639 = ({ const Value t182843 = K2_77636; ({ const Value t182844[] = {Value(0.3), get(T6_77638, NM(302), SITE(115826)), Value(2.6)}; invoke(t182843, NM(34), SITE(115827), t182844, uint32_t(3)); }); }); Value P15_77640 = f419(K2_77636, T6_77638, made(SHAPE(1560), {g_77639, Value((less(({ const Value t182845 = T6_77638; ({ const Value t182846[] = {Value(1.0)}; invoke(t182845, NM(61), SITE(115828), t182846, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182847[] = {K2_77636, P15_77640, Value(330.0), Value(64.0), get(i_77637, NM(516), SITE(115829))}; call(G.scree_2730, undefined, t182847, uint32_t(5)); });
(void)({ const Value t182848[] = {K2_77636, P15_77640, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_77637, NM(516), SITE(115830)), Value(1.0))}; call(G.tower2_2729, undefined, t182848, uint32_t(6)); });
(void)({ const Value t182849[] = {K2_77636, P15_77640, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_77637, NM(516), SITE(115831)), Value(2.0))}; call(G.tower2_2729, undefined, t182849, uint32_t(6)); });
(void)({ const Value t182850[] = {K2_77636, P15_77640, Value(150.0), Value(150.0), Value(214.0), add(get(i_77637, NM(516), SITE(115832)), Value(3.0))}; call(G.tower2_2729, undefined, t182850, uint32_t(6)); });
(void)({ const Value t182851[] = {K2_77636, P15_77640, Value(40.0), Value(110.0), Value(252.0), add(get(i_77637, NM(516), SITE(115833)), Value(4.0))}; call(G.tower2_2729, undefined, t182851, uint32_t(6)); });
(void)({ const Value t182852[] = {K2_77636, P15_77640, Value(300.0), Value(34.0), add(get(i_77637, NM(516), SITE(115834)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2730, undefined, t182852, uint32_t(6)); });
return undefined;
}
// observatory 87948
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77923 = c[0]; Value i_77924 = c[1]; Value T6_77925 = c[2]; 
Value P15_77926 = f419(K2_77923, T6_77925, made(SHAPE(965), {({ const Value t183691 = K2_77923; ({ const Value t183692[] = {Value(0.8), get(T6_77925, NM(302), SITE(116352))}; invoke(t183691, NM(34), SITE(116353), t183692, uint32_t(2)); }); })}));
(void)({ const Value t183693 = P15_77926; ({ const Value t183694[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2720}; invoke(t183693, NM(487), SITE(116354), t183694, uint32_t(2)); }); });
(void)({ const Value t183695 = P15_77926; ({ const Value t183696[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t183695, NM(488), SITE(116355), t183696, uint32_t(5)); }); });
(void)({ const Value t183697 = P15_77926; ({ const Value t183698[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t183699 = P15_77926; ({ const Value t183700[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t183699, NM(491), SITE(116356), t183700, uint32_t(1)); }); })}; invoke(t183697, NM(487), SITE(116357), t183698, uint32_t(2)); }); });
(void)({ const Value t183701 = P15_77926; ({ const Value t183702[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_77924, NM(516), SITE(116358))}; invoke(t183701, NM(495), SITE(116359), t183702, uint32_t(9)); }); });
(void)({ const Value t183703 = P15_77926; ({ const Value t183704[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t183703, NM(496), SITE(116360), t183704, uint32_t(5)); }); });
Value l_77927 = Value(array());
{ double e_77928 = 0.0;
for (; (e_77928 <= 12.0); (e_77928 = (e_77928 + 1.0))) {
{
double u_77929 = ((M_PI * e_77928) / 12.0);
(void)({ const Value t183706 = l_77927; ({ const Value t183707[] = {listed({Value((12.0 + (std::cos(u_77929) * 6.6))), Value((10.0 + (std::sin(u_77929) * 6.4)))})}; invoke(t183706, NM(2), SITE(116361), t183707, uint32_t(1)); }); });
}
} }
(void)({ const Value t183708 = P15_77926; ({ const Value t183709[] = {l_77927, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t183708, NM(487), SITE(116362), t183709, uint32_t(2)); }); });
(void)({ const Value t183710 = P15_77926; ({ const Value t183711[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_77926, NM(190), SITE(116363)), Value(0.8)}; invoke(t183710, NM(210), SITE(116364), t183711, uint32_t(3)); }); });
return undefined;
}
// ropeOf 88024
Value w12647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77995 = c[0]; Value i_77996 = c[1]; 
double dir_77997 = (truthy(double(i32(num(get(i_77996, NM(516), SITE(116443)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_77998 = Value(function(w12648, "X", 1, {i_77996, Value(dir_77997)}, 2)); Value l_77999 = ({ Arr* t183794 = array(3); t183794->push(listed({Value(4.0), add(({ const Value t183795 = get(K2_77995, NM(515), SITE(116444)); ({ const Value t183796[] = {f12648(Value(4.0), i_77996, dir_77997)}; invoke(t183795, NM(42), SITE(116445), t183796, uint32_t(1)); }); }), Value(15.5))})); spread(t183794, ({ const Value t183797 = G.TOWERS_2749; ({ const Value t183798[] = {Value(function(w12649, "", 1, {K2_77995, X_77998, i_77996, Value(dir_77997)}, 2))}; invoke(t183797, NM(16), SITE(116446), t183798, uint32_t(1)); }); })); t183794->push(listed({Value(940.0), add(({ const Value t183799 = get(K2_77995, NM(104), SITE(116447)); ({ const Value t183800[] = {f12648(Value(940.0), i_77996, dir_77997), Value(940.0)}; invoke(t183799, NM(81), SITE(116448), t183800, uint32_t(2)); }); }), Value(9.0))})); Value{t183794}; });
return made(SHAPE(1894), {X_77998, Value(dir_77997), l_77999, Value(function(w12650, "y", 1, {l_77999}, 0))});
}
// lookOf4 88618
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value w_78353 = c[0]; Value X_78354 = c[1]; 
Value c2_78355 = ({ const Value t184649 = w_78353; ({ const Value t184650[] = {X_78354}; invoke(t184649, NM(455), SITE(116935), t184650, uint32_t(1)); }); });
if (truthy(({ Value t184651 = G.LOOK7_2784; element(t184651, get(c2_78355, NM(199), SITE(116936))); }))) {
return ({ Value t184652 = G.LOOK7_2784; element(t184652, get(c2_78355, NM(199), SITE(116937))); });
}
Value a2_78356 = get(({ const Value t184655 = ({ const Value t184653 = w_78353; ({ const Value t184654[] = {Value((num(get(c2_78355, NM(461), SITE(116938))) - 1.0))}; invoke(t184653, NM(455), SITE(116939), t184654, uint32_t(1)); }); }); truthy(t184655) ? t184655 : Value(object()); }), NM(199), SITE(116940)); Value b_78357 = get(({ const Value t184658 = ({ const Value t184656 = w_78353; ({ const Value t184657[] = {add(get(c2_78355, NM(101), SITE(116941)), Value(1.0))}; invoke(t184656, NM(455), SITE(116942), t184657, uint32_t(1)); }); }); truthy(t184658) ? t184658 : Value(object()); }), NM(199), SITE(116943));
return ({ const Value t184660 = ({ const Value t184659 = element(G.BESIDE2_2785, a2_78356); truthy(t184659) ? t184659 : element(G.BESIDE2_2785, b_78357); }); truthy(t184660) ? t184660 : TX(2080); });
}
// function 89351
Value w12801(const Call& c) { (void)c;   const Value l_78661 = c.fn->held_()[0]; const Value c2_78662 = c.fn->held_()[1]; const Value T6_78658 = c.fn->held_()[2];  const Value t185259 = listOf(c[0]); Value x_78667 = element(t185259, 0.0); Value y_78668 = element(t185259, 1.0); Value e_78669 = c[1]; 
if (truthy(e_78669)) {
{
const Value t185260 = listOf(element(l_78661, (num(e_78669) - 1.0))); Value a2_78670 = element(t185260, 0.0); Value b_78671 = element(t185260, 1.0);
(void)({ const Value t185261 = c2_78662; ({ const Value t185262[] = {Value((num(add(a2_78670, x_78667)) / 2.0)), Value(({ double t185263 = (num(add(b_78671, y_78668)) / 2.0); (t185263 + (0.3 * num(get(T6_78658, NM(302), SITE(117343))))); })), x_78667, y_78668}; invoke(t185261, NM(327), SITE(117344), t185262, uint32_t(4)); }); });
}
} else {
(void)({ const Value t185264 = c2_78662; ({ const Value t185265[] = {x_78667, y_78668}; invoke(t185264, NM(326), SITE(117345), t185265, uint32_t(2)); }); });
}
return undefined;
}
// function 91065
Value w12941(const Call& c) { (void)c;   const Value P15_79364 = c.fn->held_()[0]; const Value K2_79356 = c.fn->held_()[1]; const Value L5_79361 = c.fn->held_()[2];  Value d_79374 = c[0]; Value share9_79375 = c[1]; 
return ({ const Value t187149 = P15_79364; ({ const Value t187150[] = {(less(d_79374, Value(0.0), 1) ? listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}) : listed({listed({Value(52.0), Value(6.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(21.0), Value(40.0)}), listed({Value(25.0), Value(24.0)}), listed({Value(25.0), Value(8.0)}), listed({Value(34.0), Value(3.0)})})), ({ const Value t187151 = K2_79356; ({ const Value t187152[] = {({ const Value t187153 = get(K2_79356, NM(207), SITE(118413)); ({ const Value t187154[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t187153, NM(193), SITE(118414), t187154, uint32_t(1)); }); }), Value(((0.5 * (0.3 + (0.7 * num(get(L5_79361, NM(501), SITE(118415)))))) * num(share9_79375)))}; invoke(t187151, NM(479), SITE(118416), t187152, uint32_t(2)); }); }), Value(false)}; invoke(t187149, NM(487), SITE(118417), t187150, uint32_t(3)); }); });
}
// utah 91879
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79945 = c[0]; 
Value l_79946 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_79947 = 0.0;
for (; (e_79947 <= 16.0); (e_79947 = (e_79947 + 1.0))) {
{
double a2_79948 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_79947 / 16.0)))); double r4_79949 = (0.8 + (0.3 * num(({ const Value t188564[] = {s2_79945, Value(e_79947)}; call(G.hash_268, undefined, t188564, uint32_t(2)); }))));
(void)({ const Value t188565 = l_79946; ({ const Value t188566[] = {listed({Value(((std::cos(a2_79948) * 0.42) * r4_79949)), Value((0.52 + ((std::sin(a2_79948) * 0.48) * r4_79949)))})}; invoke(t188565, NM(2), SITE(119350), t188566, uint32_t(1)); }); });
}
} }
(void)({ const Value t188567 = l_79946; ({ const Value t188568[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t188567, NM(2), SITE(119351), t188568, uint32_t(2)); }); });
return l_79946;
}
// duster 93705
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value t_80221 = c[0]; 
double V5_80222 = 46.0; double L5_80223 = 190.0; double R6_80224 = 85.0; const Value t188982 = listOf(({ const Value t188981[] = {t_80221, Value(V5_80222), Value(L5_80223), Value(R6_80224)}; call(G.lap_2994, undefined, t188981, uint32_t(4)); })); Value x_80225 = element(t188982, 0.0); Value off3_80226 = element(t188982, 1.0); Value h4_80227 = element(t188982, 2.0); double up6_80229 = f13145(x_80225, L5_80223, R6_80224); double dir_80230 = (less(h4_80227, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1948), {x_80225, off3_80226, h4_80227, Value(up6_80229), Value((std::atan((f13145(add(x_80225, Value(dir_80230)), L5_80223, R6_80224) - up6_80229)) * std::fabs(num(h4_80227)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_80225))) / 14.0))))});
}
// shorecamp 94468
Value w13226(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80738 = c[0]; Value i_80739 = c[1]; Value T6_80740 = c[2]; 
Value P15_80741 = ({ const Value t190333[] = {K2_80738, T6_80740}; call(G.kit3_3000, undefined, t190333, uint32_t(2)); });
{ double e_80742 = 0.0;
for (; (e_80742 < 3.0); (e_80742 = (e_80742 + 1.0))) {
{
Value a2_80743 = ({ Value t190335 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t190335, e_80742); }); Value q2_80744 = ({ Value t190337 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t190337, Jmod(num(({ double t190336 = e_80742; add(Value(t190336), get(i_80739, NM(516), SITE(120399))); })), 3.0)); });
(void)({ const Value t190338 = P15_80741; ({ const Value t190339[] = {listed({listed({Value((num(a2_80743) - 2.2)), Value(0.0)}), listed({Value((num(a2_80743) - 0.6)), Value(1.7)}), listed({add(a2_80743, Value(0.8)), Value(1.8)}), listed({add(a2_80743, Value(2.4)), Value(0.0)})}), q2_80744}; invoke(t190338, NM(487), SITE(120400), t190339, uint32_t(2)); }); });
(void)({ const Value t190340 = P15_80741; ({ const Value t190341[] = {listed({listed({Value((num(a2_80743) - 0.5)), Value(0.0)}), listed({a2_80743, Value(1.4)}), listed({add(a2_80743, Value(0.7)), Value(0.0)})}), ({ const Value t190342 = q2_80744; ({ const Value t190343[] = {Value(function(w13227, "", 1, {}, 2))}; invoke(t190342, NM(16), SITE(120401), t190343, uint32_t(1)); }); }), Value(false)}; invoke(t190340, NM(487), SITE(120402), t190341, uint32_t(3)); }); });
(void)({ const Value t190344 = P15_80741; ({ const Value t190345[] = {a2_80743, Value(0.8), Value(2.0), G.WARM3_1031, Value(0.4)}; invoke(t190344, NM(498), SITE(120403), t190345, uint32_t(5)); }); });
}
} }
(void)({ const Value t190346 = P15_80741; ({ const Value t190347[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_80741, NM(190), SITE(120404)), Value(1.0)}; invoke(t190346, NM(210), SITE(120405), t190347, uint32_t(3)); }); });
(void)({ const Value t190348 = P15_80741; ({ const Value t190349[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t190348, NM(487), SITE(120406), t190349, uint32_t(2)); }); });
(void)({ const Value t190350[] = {K2_80738, i_80739, Value((num(get(i_80739, NM(522), SITE(120407))) - 1.0)), listed({listed({Value((-22.0)), TX(765), TX(12867), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1737), ({ Value t190351 = G.PAINT_3010; element(t190351, Jmod(num(get(i_80739, NM(516), SITE(120408))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_3007, undefined, t190350, uint32_t(4)); });
(void)({ const Value t190352[] = {K2_80738, i_80739, Value((num(get(i_80739, NM(522), SITE(120409))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(124), {TX(1323), Value(1.0)})}), listed({Value(7.2), made(SHAPE(124), {TX(1323), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1956), {TX(1416), Value(1.0), Value(0.7)})})})}; call(G.people3_3006, undefined, t190352, uint32_t(4)); });
return undefined;
}
// y 94882
double f13263(double u_80987) { 
return ((-40.0) + (250.0 * u_80987));
}
// umbrella3 95278
Value w13312(const Call& c) { (void)c;     Value P15_81263 = c[0]; Value a2_81264 = c[1]; Value h4_81265 = c[2]; Value w_81266 = c[3]; Value q2_81267 = c[4]; 
(void)({ const Value t191788 = P15_81263; ({ const Value t191789[] = {listed({listed({listed({a2_81264, Value(0.0)}), listed({a2_81264, h4_81265})})}), get(P15_81263, NM(190), SITE(121299)), Value(1.0)}; invoke(t191788, NM(210), SITE(121300), t191789, uint32_t(3)); }); });
(void)({ const Value t191790 = P15_81263; ({ const Value t191791[] = {listed({listed({Value((num(a2_81264) - num(w_81266))), Value((num(h4_81265) - 0.5))}), listed({Value((num(a2_81264) - (num(w_81266) * 0.5))), Value((num(h4_81265) - 0.05))}), listed({a2_81264, add(h4_81265, Value(0.15))}), listed({add(a2_81264, Value((num(w_81266) * 0.5))), Value((num(h4_81265) - 0.05))}), listed({add(a2_81264, w_81266), Value((num(h4_81265) - 0.5))})}), q2_81267}; invoke(t191790, NM(487), SITE(121301), t191791, uint32_t(2)); }); });
return undefined;
}
// flock 95290
Value w13316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81277 = c[0]; Value q2_81278 = c[1]; Value k_81279 = c[2]; Value n3_81280 = c[3]; Value wide4_81281 = c[4]; Value t191803 = c[5]; if (t191803.undef()) t191803 = Value(object()); Value o_81282 = t191803; 
{ Box* e_81283 = box(Value(0.0));
for (bool t191804 = false;; t191804 = true) { if (t191804) { e_81283 = box(e_81283->v); (e_81283->v = Value((num(e_81283->v) + 1.0)));
 } if (!less(e_81283->v, n3_81280, 0)) break;
{
double t_81285 = ({ double t191806 = ({ Value t191805 = get(K2_81277, NM(507), SITE(121308)); (num(t191805) * (0.1 + (0.06 * num(f13317(1.0, q2_81278, e_81283))))); }); (t191806 + (num(f13317(2.0, q2_81278, e_81283)) * 9.0)); });
(void)({ const Value t191807 = K2_81277; ({ const Value t191808[] = {(truthy(({ const Value t191809 = get(o_81282, NM(177), SITE(121310)); !truthy(t191809) ? t191809 : e_81283->v; })) ? get(o_81282, NM(177), SITE(121309)) : k_81279), ({ Value t191811 = get(q2_81278, NM(103), SITE(121311)); add(t191811, Value(((((num(({ Value t191810 = add(e_81283->v, Value(0.5)); add(t191810, Value((0.6 * (num(f13317(3.0, q2_81278, e_81283)) - 0.5)))); })) / num(n3_81280)) - 0.5) * 2.0) * num(wide4_81281)))); }), get(q2_81278, NM(522), SITE(121312)), made(SHAPE(1962), {Value((less(f13317(4.0, q2_81278, e_81283), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_81282, NM(757), SITE(121313))) ? Value(0.0) : ({ const Value t191812[] = {Value(std::sin(t_81285)), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t191812, uint32_t(3)); })), ({ double t191814 = ({ Value t191813 = get(K2_81277, NM(507), SITE(121314)); (num(t191813) * num(add(Value(1.0), f13317(5.0, q2_81278, e_81283)))); }); add(Value(t191814), e_81283->v); }), ({ Value t191818 = ({ const Value t191815 = get(o_81282, NM(1042), SITE(121315)); truthy(t191815) ? t191815 : listed({TX(517)}); }); element(t191818, double(i32(({ Value t191817 = f13317(6.0, q2_81278, e_81283); (num(t191817) * num(lengthOf(({ const Value t191816 = get(o_81282, NM(1042), SITE(121316)); truthy(t191816) ? t191816 : listed({Value(1.0)}); }), SITE(121317)))); })) | i32(0.0))); }), get(o_81282, NM(997), SITE(121318)), Value(({ Value t191820 = ({ const Value t191819 = get(o_81282, NM(152), SITE(121319)); truthy(t191819) ? t191819 : Value(1.0); }); (num(t191820) * (0.88 + (0.2 * num(f13317(7.0, q2_81278, e_81283))))); })), TX(12877), get(o_81282, NM(1066), SITE(121320))})}; invoke(t191807, NM(1161), SITE(121321), t191808, uint32_t(4)); }); });
}
} }
return undefined;
}
// dogwalk 95729
Value w13363(const Call& c) { (void)c;     Value K2_81546 = c[0]; Value q2_81547 = c[1]; Value T6_81548 = c[2]; 
if (less(get(get(K2_81546, NM(504), SITE(121727)), NM(542), SITE(121728)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t192435 = K2_81546; ({ const Value t192436[] = {q2_81547, Value(26.0), Value(1.2), ({ Obj* t192437 = object(2); copyInto(t192437, ({ const Value t192438 = K2_81546; ({ const Value t192439[] = {get(q2_81547, NM(532), SITE(121729))}; invoke(t192438, NM(578), SITE(121730), t192439, uint32_t(1)); }); })); t192437->put(NM(297), Value(1.0)); Value{t192437}; }), TX(969), (less(({ const Value t192442 = T6_81548; ({ const Value t192443[] = {Value(2.0)}; invoke(t192442, NM(61), SITE(121733), t192443, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t192440 = K2_81546; ({ const Value t192441[] = {add(get(q2_81547, NM(532), SITE(121731)), Value(9.0))}; invoke(t192440, NM(578), SITE(121732), t192441, uint32_t(1)); }); }) : Value(0.0))}; invoke(t192435, NM(1606), SITE(121734), t192436, uint32_t(6)); }); });
return undefined;
}
// boatramp 95820
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81605 = c[0]; Value q2_81606 = c[1]; Value T6_81607 = c[2]; 
if (!truthy(({ const Value t192604[] = {K2_81605, q2_81606}; call(G.byWater_3021, undefined, t192604, uint32_t(2)); }))) {
return undefined;
}
Value P15_81608 = f419(K2_81605, T6_81607, undefined);
(void)({ const Value t192605[] = {K2_81605, q2_81606, Value((-4.6)), TX(1737), Value(5.4), ({ Value t192606 = G.PAINT2_3030; element(t192606, Jmod(std::fabs(num(get(q2_81606, NM(532), SITE(121819)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3031, undefined, t192605, uint32_t(7)); });
(void)({ const Value t192607 = P15_81608; ({ const Value t192608[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_81608, NM(190), SITE(121820)), Value(1.4)}; invoke(t192607, NM(210), SITE(121821), t192608, uint32_t(3)); }); });
(void)({ const Value t192609 = P15_81608; ({ const Value t192610[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192609, NM(349), SITE(121822), t192610, uint32_t(4)); }); });
(void)({ const Value t192611 = P15_81608; ({ const Value t192612[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192611, NM(349), SITE(121823), t192612, uint32_t(4)); }); });
(void)({ const Value t192613 = P15_81608; ({ const Value t192614[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t192613, NM(487), SITE(121824), t192614, uint32_t(2)); }); });
(void)({ const Value t192615 = P15_81608; ({ const Value t192616[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t192617 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t192617, double(i32(num(get(q2_81606, NM(532), SITE(121825)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T6_81607, NM(302), SITE(121826))))))}; invoke(t192615, NM(210), SITE(121827), t192616, uint32_t(3)); }); });
(void)({ const Value t192618 = P15_81608; ({ const Value t192619[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t192618, NM(487), SITE(121828), t192619, uint32_t(2)); }); });
(void)({ const Value t192620 = P15_81608; ({ const Value t192621[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t192620, NM(488), SITE(121829), t192621, uint32_t(5)); }); });
(void)({ const Value t192622[] = {K2_81605, q2_81606, Value(7.2), made(SHAPE(1574), {Value((-1.0)), TX(1416)})}; call(G.one7_3026, undefined, t192622, uint32_t(4)); });
(void)({ const Value t192623[] = {K2_81605, q2_81606, Value((-8.0)), made(SHAPE(1952), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3026, undefined, t192623, uint32_t(5)); });
return undefined;
}
// petrilogs 96201
Value w13418(const Call& c) { (void)c;     Value K2_81833 = c[0]; Value q2_81834 = c[1]; Value T6_81835 = c[2]; 
Value P15_81836 = f419(K2_81833, T6_81835, undefined); double n3_81837 = (3.0 + double(i32((num(({ const Value t193168 = T6_81835; ({ const Value t193169[] = {Value(1.0)}; invoke(t193168, NM(61), SITE(122161), t193169, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t193170 = T6_81835; ({ const Value t193171[] = {get(T6_81835, NM(7), SITE(122162)), get(T6_81835, NM(8), SITE(122163)), Value(3.4)}; invoke(t193170, NM(239), SITE(122164), t193171, uint32_t(3)); }); });
{ double e_81838 = 0.0;
for (; (e_81838 < n3_81837); (e_81838 = (e_81838 + 1.0))) {
{
Value a2_81839 = ({ double t193175 = ((-4.0) + (e_81838 * 2.2)); add(Value(t193175), ({ const Value t193173 = T6_81835; ({ const Value t193174[] = {Value((e_81838 + 4.0))}; invoke(t193173, NM(61), SITE(122165), t193174, uint32_t(1)); }); })); }); double t_81840 = (0.5 + (0.5 * num(({ const Value t193176 = T6_81835; ({ const Value t193177[] = {Value((e_81838 + 8.0))}; invoke(t193176, NM(61), SITE(122166), t193177, uint32_t(1)); }); })))); double w_81841 = (1.2 + (1.6 * num(({ const Value t193178 = T6_81835; ({ const Value t193179[] = {Value((e_81838 + 12.0))}; invoke(t193178, NM(61), SITE(122167), t193179, uint32_t(1)); }); }))));
(void)({ const Value t193180 = P15_81836; ({ const Value t193181[] = {a2_81839, Value(0.0), Value(w_81841), Value(t_81840), ({ Value t193182 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t193182, Jmod(e_81838, 3.0)); })}; invoke(t193180, NM(488), SITE(122168), t193181, uint32_t(5)); }); });
(void)({ const Value t193183 = P15_81836; ({ const Value t193184[] = {listed({listed({listed({add(a2_81839, Value((w_81841 * 0.5))), Value(0.02)}), listed({add(a2_81839, Value((w_81841 * 0.5))), Value(t_81840)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t193183, NM(210), SITE(122169), t193184, uint32_t(3)); }); });
(void)({ const Value t193185 = P15_81836; ({ const Value t193186[] = {a2_81839, Value((t_81840 / 2.0)), Value((t_81840 * 0.36)), Value((t_81840 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t193185, NM(490), SITE(122170), t193186, uint32_t(5)); }); });
(void)({ const Value t193187 = P15_81836; ({ const Value t193188[] = {a2_81839, Value((t_81840 / 2.0)), Value((t_81840 * 0.22)), Value((t_81840 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t193187, NM(490), SITE(122171), t193188, uint32_t(6)); }); });
(void)({ const Value t193189 = P15_81836; ({ const Value t193190[] = {a2_81839, Value((t_81840 / 2.0)), Value((t_81840 * 0.08)), Value((t_81840 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t193189, NM(490), SITE(122172), t193190, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 96251
Value w13425(const Call& c) { (void)c;   const Value K2_81867 = c.fn->held_()[0]; const Value q2_81868 = c.fn->held_()[1];  Value X1_81876 = c[0]; 
return ({ const Value t193265 = get(K2_81867, NM(104), SITE(122217)); ({ const Value t193266[] = {X1_81876, get(q2_81868, NM(522), SITE(122218))}; invoke(t193265, NM(81), SITE(122219), t193266, uint32_t(2)); }); });
}
// tractorold 96339
Value w13436(const Call& c) { (void)c;     Value K2_81939 = c[0]; Value q2_81940 = c[1]; Value T6_81941 = c[2]; 
Value P15_81942 = f419(K2_81939, T6_81941, made(SHAPE(273), {Value((less(({ const Value t193408 = T6_81941; ({ const Value t193409[] = {Value(1.0)}; invoke(t193408, NM(61), SITE(122302), t193409, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_81943 = ({ Value t193410 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t193410, Jmod(std::fabs(num(get(q2_81940, NM(532), SITE(122303)))), 3.0)); });
(void)({ const Value t193411 = T6_81941; ({ const Value t193412[] = {get(T6_81941, NM(7), SITE(122304)), get(T6_81941, NM(8), SITE(122305)), Value(1.8)}; invoke(t193411, NM(239), SITE(122306), t193412, uint32_t(3)); }); });
(void)({ const Value t193413 = P15_81942; ({ const Value t193414[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_81943}; invoke(t193413, NM(488), SITE(122307), t193414, uint32_t(5)); }); });
(void)({ const Value t193415 = P15_81942; ({ const Value t193416[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_81942, NM(190), SITE(122308)), Value(1.6)}; invoke(t193415, NM(210), SITE(122309), t193416, uint32_t(3)); }); });
(void)({ const Value t193417 = P15_81942; ({ const Value t193418[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_81942, NM(190), SITE(122310)), Value(2.2)}; invoke(t193417, NM(210), SITE(122311), t193418, uint32_t(3)); }); });
(void)({ const Value t193419 = P15_81942; ({ const Value t193420[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_81943}; invoke(t193419, NM(488), SITE(122312), t193420, uint32_t(5)); }); });
(void)({ const Value t193421 = P15_81942; ({ const Value t193422[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t193421, NM(349), SITE(122313), t193422, uint32_t(4)); }); });
(void)({ const Value t193423 = P15_81942; ({ const Value t193424[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_81943}; invoke(t193423, NM(349), SITE(122314), t193424, uint32_t(4)); }); });
(void)({ const Value t193425 = P15_81942; ({ const Value t193426[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t193425, NM(349), SITE(122315), t193426, uint32_t(4)); }); });
(void)({ const Value t193427 = P15_81942; ({ const Value t193428[] = {Value(1.3), Value(0.42), Value(0.2), c2_81943}; invoke(t193427, NM(349), SITE(122316), t193428, uint32_t(4)); }); });
return undefined;
}
// nguni 98607
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83159 = c[0]; Value q2_83160 = c[1]; Value T6_83161 = c[2]; 
(void)({ Value t195950 = ({ const Value t195949[] = {T6_83161, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_3120, undefined, t195949, uint32_t(4)); }); f3002(K2_83159, q2_83160, T6_83161, TX(1613), t195950, 22.0, made(SHAPE(2020), {Value(function(w13683, "each", 2, {}, 2))})); });
if (less(({ const Value t195951 = T6_83161; ({ const Value t195952[] = {Value(5.0)}; invoke(t195951, NM(61), SITE(123734), t195952, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t195953[] = {K2_83159, ({ const Value t195954[] = {K2_83159, get(q2_83160, NM(532), SITE(123735)), Value((-0.6))}; call(G.day10_3102, undefined, t195954, uint32_t(3)); }), Value(function(w13684, "", 0, {K2_83159, q2_83160}, 2))}; call(G.show_3104, undefined, t195953, uint32_t(3)); });
}
return undefined;
}
// gate 99180
Value w13755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83542 = c[0]; Value i_83543 = c[1]; Value T6_83544 = c[2]; 
if (!truthy(({ const Value t197139[] = {K2_83542, i_83543, Value((-14.0)), Value(14.0)}; call(G.wide2_3140, undefined, t197139, uint32_t(4)); }))) {
return undefined;
}
Value P15_83545 = ({ const Value t197140[] = {K2_83542, i_83543, T6_83544}; call(G.at9_3139, undefined, t197140, uint32_t(3)); }); Value w_83546 = ({ const Value t197141 = T6_83544; ({ const Value t197142[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t197141, NM(484), SITE(124523), t197142, uint32_t(1)); }); });
(void)({ const Value t197143[] = {K2_83542, P15_83545, get(T6_83544, NM(484), SITE(124524)), get(i_83543, NM(516), SITE(124525)), made(SHAPE(2059), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t197144[] = {K2_83542}; call(G.lampOn2_3137, undefined, t197144, uint32_t(1)); })})}; call(G.tinhouse_7691, undefined, t197143, uint32_t(5)); });
(void)({ const Value t197145 = P15_83545; ({ const Value t197146[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t197147 = T6_83544; ({ const Value t197148[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t197147, NM(484), SITE(124526), t197148, uint32_t(1)); }); })}; invoke(t197145, NM(488), SITE(124527), t197146, uint32_t(5)); }); });
(void)({ const Value t197149 = P15_83545; ({ const Value t197150[] = {TX(13080), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t197151 = K2_83542; ({ const Value t197152[] = {G.WHITE12_3107, Value(0.9)}; invoke(t197151, NM(479), SITE(124528), t197152, uint32_t(2)); }); })}; invoke(t197149, NM(39), SITE(124529), t197150, uint32_t(5)); }); });
for (Walk t197153(listed({Value(0.0), Value(7.0)})); t197153.next();) { Value a2_83547 = t197153.now();
{
(void)({ const Value t197154 = P15_83545; ({ const Value t197155[] = {Value((num(a2_83547) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_83546}; invoke(t197154, NM(488), SITE(124530), t197155, uint32_t(5)); }); });
(void)({ const Value t197156 = P15_83545; ({ const Value t197157[] = {Value((num(a2_83547) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t197158 = T6_83544; ({ const Value t197159[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t197158, NM(484), SITE(124531), t197159, uint32_t(1)); }); })}; invoke(t197156, NM(488), SITE(124532), t197157, uint32_t(5)); }); });
}
}
(void)({ const Value t197160 = P15_83545; ({ const Value t197161[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_83546, Value(Jmax(1.6, (0.14 * num(get(P15_83545, NM(302), SITE(124533))))))}; invoke(t197160, NM(210), SITE(124534), t197161, uint32_t(3)); }); });
(void)({ const Value t197162 = P15_83545; ({ const Value t197163[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t197164 = T6_83544; ({ const Value t197165[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t197164, NM(484), SITE(124535), t197165, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_83545, NM(302), SITE(124536))))))}; invoke(t197162, NM(210), SITE(124537), t197163, uint32_t(3)); }); });
(void)({ const Value t197166 = K2_83542; ({ const Value t197167[] = {Value((num(get(i_83543, NM(103), SITE(124538))) - 2.0)), Value((num(get(i_83543, NM(522), SITE(124539))) - 0.6)), ({ Obj* t197168 = object(6); copyInto(t197168, ({ const Value t197169 = K2_83542; ({ const Value t197170[] = {Value(Jmod(num(get(i_83543, NM(516), SITE(124540))), 61.0))}; invoke(t197169, NM(578), SITE(124541), t197170, uint32_t(1)); }); })); t197168->put(NM(588), TX(13081)); t197168->put(NM(258), TX(13082)); t197168->put(NM(297), Value(1.0)); t197168->put(NM(597), TX(13082)); t197168->put(NM(361), ((std::fabs(({ Value t197171 = get(i_83543, NM(103), SITE(124542)); (num(t197171) - num(get(K2_83542, NM(103), SITE(124543)))); })) < 60.0) ? TX(1416) : TX(509))); Value{t197168}; })}; invoke(t197166, NM(579), SITE(124544), t197167, uint32_t(3)); }); });
(void)({ const Value t197172 = K2_83542; ({ const Value t197173[] = {Value((num(get(i_83543, NM(103), SITE(124545))) - 7.0)), Value((num(get(i_83543, NM(522), SITE(124546))) - 0.6)), ({ Obj* t197174 = object(3); copyInto(t197174, ({ const Value t197175 = K2_83542; ({ const Value t197176[] = {Value(Jmod(num(get(i_83543, NM(516), SITE(124547))), 59.0))}; invoke(t197175, NM(578), SITE(124548), t197176, uint32_t(1)); }); })); t197174->put(NM(361), TX(1323)); t197174->put(NM(818), TX(1387)); Value{t197174}; })}; invoke(t197172, NM(579), SITE(124549), t197173, uint32_t(3)); }); });
return undefined;
}
// stall 102716
Value w14061(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85225 = c[0]; Value q2_85226 = c[1]; Value T6_85227 = c[2]; 
const Value t201847 = T6_85227; needObject(t201847); Value r4_85228 = get(t201847, NM(61), SITE(127408)); Value m3_85229 = get(t201847, NM(302), SITE(127409)); Value P15_85230 = ({ const Value t201848[] = {K2_85225, get(T6_85227, NM(7), SITE(127410)), get(T6_85227, NM(8), SITE(127411)), m3_85229, get(T6_85227, NM(190), SITE(127412))}; call(G.pen5_3196, undefined, t201848, uint32_t(5)); }); Value f3_85231 = get(T6_85227, NM(204), SITE(127413)); const Value t201849 = K2_85225; needObject(t201849); Value L5_85232 = get(t201849, NM(207), SITE(127414)); Value blue2_85233 = (less(({ const Value t201850[] = {Value(1.0)}; call(r4_85228, undefined, t201850, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t201851 = T6_85227; ({ const Value t201852[] = {get(T6_85227, NM(7), SITE(127415)), get(T6_85227, NM(8), SITE(127416)), Value(2.0)}; invoke(t201851, NM(239), SITE(127417), t201852, uint32_t(3)); }); });
(void)({ const double t201853 = 0.9; set(get(K2_85225, NM(186), SITE(127418)), NM(290), Value(t201853), SITE(127419)); t201853; });
(void)({ const Value t201854 = P15_85230; ({ const Value t201855[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t201856[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_85231, undefined, t201856, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_85229))))}; invoke(t201854, NM(210), SITE(127420), t201855, uint32_t(3)); }); });
(void)({ const Value t201857[] = {K2_85225, P15_85230, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t201858[] = {blue2_85233}; call(f3_85231, undefined, t201858, uint32_t(1)); })}; call(G.tarp2_3260, undefined, t201857, uint32_t(6)); });
(void)({ const Value t201859 = K2_85225; ({ const Value t201860[] = {add(get(q2_85226, NM(103), SITE(127421)), Value(0.4)), add(get(q2_85226, NM(522), SITE(127422)), Value(0.4)), ({ Obj* t201861 = object(3); copyInto(t201861, ({ const Value t201862 = K2_85225; ({ const Value t201863[] = {get(q2_85226, NM(532), SITE(127423))}; invoke(t201862, NM(578), SITE(127424), t201863, uint32_t(1)); }); })); t201861->put(NM(361), TX(509)); t201861->put(NM(370), Value((-1.0))); Value{t201861}; })}; invoke(t201859, NM(579), SITE(127425), t201860, uint32_t(3)); }); });
if (equal(({ const Value t201864[] = {get(K2_85225, NM(515), SITE(127426)), get(q2_85226, NM(103), SITE(127427))}; call(G.peopleAt_1189, undefined, t201864, uint32_t(2)); }), TX(1276))) {
(void)({ const Value t201865[] = {K2_85225, ({ const Value t201866 = K2_85225; ({ const Value t201867[] = {add(get(q2_85226, NM(103), SITE(127428)), Value(0.4)), add(get(q2_85226, NM(522), SITE(127429)), Value(0.4))}; invoke(t201866, NM(523), SITE(127430), t201867, uint32_t(2)); }); }), get(T6_85227, NM(8), SITE(127431)), m3_85229, Value(1.74), Value(0.27)}; call(G.cone4_3245, undefined, t201865, uint32_t(6)); });
}
(void)({ const Value t201868 = P15_85230; ({ const Value t201869[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t201870[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_85231, undefined, t201870, uint32_t(1)); })}; invoke(t201868, NM(488), SITE(127432), t201869, uint32_t(5)); }); });
{ double j_85234 = 0.0;
for (; (j_85234 < 4.0); (j_85234 = (j_85234 + 1.0))) {
for (Walk t201872(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t201872.next();) { const Value t201873 = listOf(t201872.now()); Value a2_85235 = element(t201873, 0.0); Value b_85236 = element(t201873, 1.0);
(void)({ const Value t201874 = P15_85230; ({ const Value t201875[] = {add(Value(((-1.55) + (j_85234 * 0.8))), a2_85235), add(Value(0.84), b_85236), Value(0.1), ({ const Value t201876[] = {({ Value t201878 = G.FRUIT3_3258; element(t201878, Jmod(num(({ double t201877 = j_85234; add(Value(t201877), get(q2_85226, NM(532), SITE(127433))); })), 5.0)); })}; call(f3_85231, undefined, t201876, uint32_t(1)); }), Value(less(m3_85229, Value(14.0), 1))}; invoke(t201874, NM(349), SITE(127434), t201875, uint32_t(5)); }); });
}
} }
if (less(({ const Value t201879[] = {Value(2.0)}; call(r4_85228, undefined, t201879, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_85237 = 0.0;
for (; (e_85237 < 5.0); (e_85237 = (e_85237 + 1.0))) {
(void)({ const Value t201881 = P15_85230; ({ const Value t201882[] = {Value(((-2.7) + (e_85237 * 0.2))), Value((0.16 + (double(i32(e_85237) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t201883[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_85231, undefined, t201883, uint32_t(1)); }), Value(less(m3_85229, Value(14.0), 1))}; invoke(t201881, NM(349), SITE(127435), t201882, uint32_t(5)); }); });
} }
}
if (less(get(L5_85232, NM(65), SITE(127436)), Value(0.01), 1)) {
(void)({ const Value t201884[] = {K2_85225, P15_85230, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM15_3187, Value(1.0), Value(1.8)}; call(G.lampRow_3256, undefined, t201884, uint32_t(6)); });
}
if (less(({ const Value t201885[] = {Value(3.0)}; call(r4_85228, undefined, t201885, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201886[] = {K2_85225, add(get(q2_85226, NM(103), SITE(127437)), Value(3.6)), get(q2_85226, NM(522), SITE(127438)), get(q2_85226, NM(532), SITE(127439))}; call(G.scoot_3263, undefined, t201886, uint32_t(4)); });
}
return undefined;
}
// function 104275
Value w14138(const Call& c) { (void)c;   const Value K2_85795 = c.fn->held_()[0];  Value q2_85798 = c[0]; 
return Value(((equal(get(q2_85798, NM(83), SITE(128459)), TX(486)) && ({ double t203341 = (num(get(q2_85798, NM(103), SITE(128460))) - 700.0); less(Value(t203341), get(K2_85795, NM(103), SITE(128461)), 0); })) && ({ Value t203342 = add(get(q2_85798, NM(101), SITE(128462)), Value(700.0)); less(t203342, get(K2_85795, NM(103), SITE(128463)), 1); })));
}
// function 105181
Value w14213(const Call& c) { (void)c;     Value __86459 = c[0]; Value e_86460 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_86460) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_86460) * 0.58)))})});
}
// strawhat 106581
Value w14324(const Call& c) { (void)c;     Value K2_87209 = c[0]; Value P15_87210 = c[1]; Value x_87211 = c[2]; Value y_87212 = c[3]; 

(void)({ const Value t207619 = P15_87210; ({ const Value t207620[] = {listed({listed({Value((num(x_87211) - 0.3)), y_87212}), listed({Value((num(x_87211) - 0.06)), add(y_87212, Value(0.26))}), listed({x_87211, add(y_87212, Value(0.4))}), listed({add(x_87211, Value(0.06)), add(y_87212, Value(0.26))}), listed({add(x_87211, Value(0.3)), y_87212})}), f14325(listed({Value(206.0), Value(176.0), Value(114.0)}), K2_87209)}; invoke(t207619, NM(487), SITE(130974), t207620, uint32_t(2)); }); });
(void)({ const Value t207621 = P15_87210; ({ const Value t207622[] = {x_87211, add(y_87212, Value(0.42)), Value(0.05), f14325(listed({Value(150.0), Value(116.0), Value(72.0)}), K2_87209), Value(false)}; invoke(t207621, NM(349), SITE(130975), t207622, uint32_t(5)); }); });
return undefined;
}
// poultry 108352
Value w14453(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87678 = c[0]; 
const Value t208630 = S44_87678; needObject(t208630); Value P15_87679 = get(t208630, NM(887), SITE(131564)); Value mat5_87680 = get(t208630, NM(484), SITE(131565)); Value K2_87681 = get(t208630, NM(1204), SITE(131566)); Value cane2_87682 = ({ const Value t208631[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_87680, undefined, t208631, uint32_t(1)); });
(void)({ const Value t208632 = S44_87678; ({ const Value t208633[] = {Value(function(w14454, "", 0, {P15_87679, K2_87681, S44_87678, cane2_87682, mat5_87680}, 2))}; invoke(t208632, NM(233), SITE(131567), t208633, uint32_t(1)); }); });
if (less(({ const Value t208634 = S44_87678; ({ const Value t208635[] = {Value(3.0)}; invoke(t208634, NM(61), SITE(131568), t208635, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208636[] = {S44_87678, Value(0.0), ({ const Value t208637 = S44_87678; ({ const Value t208638[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t208637, NM(1137), SITE(131569), t208638, uint32_t(2)); }); })}; call(G.sunshade_7712, undefined, t208636, uint32_t(3)); });
}
(void)({ const Value t208639[] = {S44_87678, listed({Value((-2.7))})}; call(G.buyers2_3381, undefined, t208639, uint32_t(2)); });
return undefined;
}
// early 108649
Value w14499(const Call& c) { (void)c;     Value e_87852 = c[0]; 
return Value((less(get(e_87852, NM(65), SITE(131829)), Value(0.75), 0) && less(get(e_87852, NM(546), SITE(131830)), Value(24.0), 0)));
}
// condos 110340
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88348 = c[0]; Value i_88349 = c[1]; Value T6_88350 = c[2]; 
const Value t210090 = T6_88350; needObject(t210090); Value r4_88351 = get(t210090, NM(61), SITE(132397)); const Value t210091 = K2_88348; needObject(t210091); Value c2_88352 = get(t210091, NM(186), SITE(132398)); Value css12_88353 = get(t210091, NM(479), SITE(132399)); Value L5_88354 = get(t210091, NM(207), SITE(132400)); Value m3_88355 = get(T6_88350, NM(302), SITE(132401)); Value P15_88356 = ({ const Value t210092[] = {K2_88348, i_88349, T6_88350}; call(G.begin_3443, undefined, t210092, uint32_t(3)); }); Value l_88357 = Value(array());
{ double e_88358 = 0.0;
for (; (e_88358 < 11.0); (e_88358 = (e_88358 + 1.0))) {
{
double h4_88359 = ({ double t210095 = (26.0 + (92.0 * Jpow(num(({ const Value t210094[] = {get(i_88349, NM(516), SITE(132402)), Value(e_88358), Value(1.0)}; call(G.hash_268, undefined, t210094, uint32_t(3)); })), 1.4))); (t210095 * (1.0 - (0.05 * std::fabs((e_88358 - 5.0))))); }); double w_88360 = (14.0 + (12.0 * num(({ const Value t210096[] = {get(i_88349, NM(516), SITE(132403)), Value(e_88358), Value(2.0)}; call(G.hash_268, undefined, t210096, uint32_t(3)); })))); double x_88361 = ({ double t210098 = ((e_88358 - 5.5) * 21.0); (t210098 + (9.0 * num(({ const Value t210097[] = {get(i_88349, NM(516), SITE(132404)), Value(e_88358), Value(3.0)}; call(G.hash_268, undefined, t210097, uint32_t(3)); })))); });
(void)({ const Value t210099 = l_88357; ({ const Value t210100[] = {listed({({ const Value t210101[] = {get(i_88349, NM(516), SITE(132405)), Value(e_88358), Value(4.0)}; call(G.hash_268, undefined, t210101, uint32_t(3)); }), Value(x_88361), Value(w_88360), Value(h4_88359), Value(e_88358)})}; invoke(t210099, NM(2), SITE(132406), t210100, uint32_t(1)); }); });
}
} }
(void)({ const Value t210102 = l_88357; ({ const Value t210103[] = {Value(function(w14612, "", 2, {}, 2))}; invoke(t210102, NM(78), SITE(132407), t210103, uint32_t(1)); }); });
for (Walk t210104(l_88357); t210104.next();) { const Value t210105 = listOf(t210104.now()); Value k_88364 = element(t210105, 0.0); Value x_88365 = element(t210105, 1.0); Value w_88366 = element(t210105, 2.0); Value h4_88367 = element(t210105, 3.0); Value e_88368 = element(t210105, 4.0);
{
bool glass3_88369 = less(k_88364, Value(0.4), 0); Value q2_88370 = ({ const Value t210106 = T6_88350; ({ const Value t210107[] = {(glass3_88369 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t210108 = G.PASTEL_3436; element(t210108, Jmod(num(e_88368), 8.0)); }))}; invoke(t210106, NM(484), SITE(132408), t210107, uint32_t(1)); }); });
(void)({ const Value t210109 = P15_88356; ({ const Value t210110[] = {x_88365, Value((-2.0)), w_88366, add(h4_88367, Value(2.0)), q2_88370}; invoke(t210109, NM(488), SITE(132409), t210110, uint32_t(5)); }); });
if (less(k_88364, Value(0.7), 1)) {
(void)({ const Value t210111 = P15_88356; ({ const Value t210112[] = {add(x_88365, Value((num(w_88366) * 0.25))), h4_88367, Value((num(w_88366) * 0.5)), Value(5.0), q2_88370}; invoke(t210111, NM(488), SITE(132410), t210112, uint32_t(5)); }); });
} else {
if (less(k_88364, Value(0.5), 1)) {
(void)({ const Value t210113 = P15_88356; ({ const Value t210114[] = {listed({listed({x_88365, h4_88367}), listed({add(x_88365, Value((num(w_88366) * 0.5))), add(h4_88367, Value(9.0))}), listed({add(x_88365, w_88366), h4_88367})}), q2_88370}; invoke(t210113, NM(487), SITE(132411), t210114, uint32_t(2)); }); });
}
}
if (less(m3_88355, Value(0.5), 1)) {
(void)({ const Value t210115 = P15_88356; ({ const Value t210116[] = {({ const Value t210117 = global(NM(122), SITE(132412)); ({ const Value t210118[] = {made(SHAPE(6), {Value(Jmin(12.0, double(i32((num(h4_88367) / 6.0)) | i32(0.0))))}), Value(function(w14613, "", 2, {x_88365, w_88366}, 2))}; invoke(t210117, NM(123), SITE(132413), t210118, uint32_t(2)); }); }), ({ const Value t210119[] = {get(K2_88348, NM(49), SITE(132414)), Value(0.28)}; call(css12_88353, undefined, t210119, uint32_t(2)); }), Value(0.7)}; invoke(t210115, NM(210), SITE(132415), t210116, uint32_t(3)); }); });
}
if (less(get(L5_88354, NM(65), SITE(132416)), Value(0.01), 1)) {
{
double n3_88373 = Jmin(46.0, double(i32(((num(h4_88367) * num(w_88366)) / 26.0)) | i32(0.0)));
{ double v_88374 = 0.0;
for (; (v_88374 < n3_88373); (v_88374 = (v_88374 + 1.0))) {
{
Value on14_88375 = ({ const Value t210121 = L5_88354; ({ const Value t210122[] = {({ const Value t210123[] = {e_88368, Value(v_88374), Value(1.0)}; call(G.hash_268, undefined, t210123, uint32_t(3)); }), ({ const Value t210124[] = {e_88368, Value(v_88374), Value(2.0)}; call(G.hash_268, undefined, t210124, uint32_t(3)); })}; invoke(t210121, NM(154), SITE(132417), t210122, uint32_t(2)); }); });
if (less(on14_88375, Value(0.03), 0)) {
continue;
}
(void)({ const Value t210127 = ({ const Value t210125[] = {(less(({ const Value t210126[] = {e_88368, Value(v_88374), Value(5.0)}; call(G.hash_268, undefined, t210126, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM18_3433), Value((0.85 * num(on14_88375)))}; call(css12_88353, undefined, t210125, uint32_t(2)); }); set(c2_88352, NM(27), t210127, SITE(132418)); t210127; });
(void)({ const Value t210128 = c2_88352; ({ const Value t210129[] = {({ const Value t210130 = P15_88356; ({ const Value t210131[] = {({ Value t210134 = add(x_88365, Value(1.5)); add(t210134, Value(({ double t210133 = (num(w_88366) - 3.0); (t210133 * num(({ const Value t210132[] = {e_88368, Value(v_88374), Value(3.0)}; call(G.hash_268, undefined, t210132, uint32_t(3)); }))); }))); })}; invoke(t210130, NM(481), SITE(132419), t210131, uint32_t(1)); }); }), ({ const Value t210135 = P15_88356; ({ const Value t210136[] = {Value((4.0 + ({ double t210138 = (num(h4_88367) - 6.0); (t210138 * num(({ const Value t210137[] = {e_88368, Value(v_88374), Value(4.0)}; call(G.hash_268, undefined, t210137, uint32_t(3)); }))); })))}; invoke(t210135, NM(485), SITE(132420), t210136, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t210128, NM(46), SITE(132421), t210129, uint32_t(4)); }); });
}
} }
if (less(k_88364, Value(0.5), 1)) {
(void)({ const Value t210139[] = {K2_88348, P15_88356, listed({listed({listed({x_88365, h4_88367}), listed({add(x_88365, w_88366), h4_88367})})}), ({ Value t210141 = G.NEON3_3191; element(t210141, ({ Value t210140 = G.TUBES_3438; element(t210140, Jmod(num(e_88368), 7.0)); })); }), Value(1.2)}; call(G.tube6_3198, undefined, t210139, uint32_t(5)); });
}
}
}
}
}
(void)({ r4_88351; undefined; });
return undefined;
}
// guardtower 110961
Value w14662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88749 = c[0]; Value q2_88750 = c[1]; Value T6_88751 = c[2]; 
const Value t211585 = T6_88751; needObject(t211585); Value r4_88752 = get(t211585, NM(61), SITE(133262)); Value m3_88753 = get(t211585, NM(302), SITE(133263)); Value P15_88754 = ({ const Value t211586[] = {K2_88749, T6_88751}; call(G.small6_3444, undefined, t211586, uint32_t(2)); }); Value f3_88755 = get(T6_88751, NM(204), SITE(133264)); Value a2_88756 = ({ Value t211588 = G.SHADE_3439; element(t211588, double(i32((num(({ const Value t211587[] = {Value(1.0)}; call(r4_88752, undefined, t211587, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_88757 = ({ Value t211590 = G.PASTEL_3436; element(t211590, double(i32((num(({ const Value t211589[] = {Value(2.0)}; call(r4_88752, undefined, t211589, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_88758 = (less(get(get(K2_88749, NM(207), SITE(133265)), NM(65), SITE(133266)), Value(0.4), 0) && less(get(get(K2_88749, NM(504), SITE(133267)), NM(542), SITE(133268)), Value(0.4), 0));
(void)({ const Value t211591 = T6_88751; ({ const Value t211592[] = {get(T6_88751, NM(7), SITE(133269)), get(T6_88751, NM(8), SITE(133270)), Value(2.4)}; invoke(t211591, NM(239), SITE(133271), t211592, uint32_t(3)); }); });
(void)({ const Value t211593 = P15_88754; ({ const Value t211594[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t211595[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_88755, undefined, t211595, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_88753))))}; invoke(t211593, NM(210), SITE(133272), t211594, uint32_t(3)); }); });
(void)({ const Value t211596 = P15_88754; ({ const Value t211597[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t211598[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_88755, undefined, t211598, uint32_t(1)); })}; invoke(t211596, NM(488), SITE(133273), t211597, uint32_t(5)); }); });
(void)({ const Value t211599 = P15_88754; ({ const Value t211600[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t211601[] = {b_88757}; call(f3_88755, undefined, t211601, uint32_t(1)); })}; invoke(t211599, NM(488), SITE(133274), t211600, uint32_t(5)); }); });
{ double e_88759 = 0.0;
for (; (e_88759 < 3.0); (e_88759 = (e_88759 + 1.0))) {
(void)({ const Value t211603 = P15_88754; ({ const Value t211604[] = {Value(((-1.3) + (e_88759 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t211605[] = {a2_88756}; call(f3_88755, undefined, t211605, uint32_t(1)); }), Value(false)}; invoke(t211603, NM(488), SITE(133275), t211604, uint32_t(6)); }); });
} }
(void)({ const Value t211606 = P15_88754; ({ const Value t211607[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t211608 = K2_88749; ({ const Value t211609[] = {({ const Value t211610 = K2_88749; ({ const Value t211611[] = {({ const Value t211612 = get(K2_88749, NM(207), SITE(133276)); ({ const Value t211613[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t211612, NM(193), SITE(133277), t211613, uint32_t(1)); }); }), get(get(K2_88749, NM(207), SITE(133278)), NM(104), SITE(133279)), Value(0.3)}; invoke(t211610, NM(480), SITE(133280), t211611, uint32_t(3)); }); })}; invoke(t211608, NM(479), SITE(133281), t211609, uint32_t(1)); }); }), Value(true)}; invoke(t211606, NM(488), SITE(133282), t211607, uint32_t(6)); }); });
if (less(({ const Value t211614[] = {Value(3.0)}; call(r4_88752, undefined, t211614, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t211615 = P15_88754; ({ const Value t211616[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t211617[] = {a2_88756}; call(f3_88755, undefined, t211617, uint32_t(1)); })}; invoke(t211615, NM(487), SITE(133283), t211616, uint32_t(2)); }); });
 } else { (void)({ const Value t211618 = P15_88754; ({ const Value t211619[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t211620[] = {a2_88756}; call(f3_88755, undefined, t211620, uint32_t(1)); })}; invoke(t211618, NM(487), SITE(133284), t211619, uint32_t(2)); }); });
 }
(void)({ const Value t211621 = P15_88754; ({ const Value t211622[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T6_88751, NM(190), SITE(133285))}; invoke(t211621, NM(210), SITE(133286), t211622, uint32_t(2)); }); });
(void)({ const Value t211623 = P15_88754; ({ const Value t211624[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K2_88749, NM(507), SITE(133287))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t211625[] = {(less(({ const Value t211626[] = {Value(4.0)}; call(r4_88752, undefined, t211626, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_88755, undefined, t211625, uint32_t(1)); }), Value(false)}; invoke(t211623, NM(487), SITE(133288), t211624, uint32_t(3)); }); });
if (day_2_88758) {
{
const Value t211631 = listOf(listed({({ const Value t211627 = P15_88754; ({ const Value t211628[] = {Value(1.7)}; invoke(t211627, NM(481), SITE(133289), t211628, uint32_t(1)); }); }), ({ const Value t211629 = P15_88754; ({ const Value t211630[] = {Value(1.8)}; invoke(t211629, NM(485), SITE(133290), t211630, uint32_t(1)); }); })})); Value x_88760 = element(t211631, 0.0); Value y_88761 = element(t211631, 1.0);
(void)({ x_88760; undefined; });
(void)({ y_88761; undefined; });
(void)({ const Value t211632 = P15_88754; ({ const Value t211633[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t211634[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88755, undefined, t211634, uint32_t(1)); }), Value(false)}; invoke(t211632, NM(488), SITE(133291), t211633, uint32_t(6)); }); });
(void)({ const Value t211635 = P15_88754; ({ const Value t211636[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t211637[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_88755, undefined, t211637, uint32_t(1)); }), Value(false)}; invoke(t211635, NM(349), SITE(133292), t211636, uint32_t(5)); }); });
}
}
(void)({ const Value t211638 = P15_88754; ({ const Value t211639[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t211640[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_88755, undefined, t211640, uint32_t(1)); })}; invoke(t211638, NM(487), SITE(133293), t211639, uint32_t(2)); }); });
return undefined;
}
// function 111128
Value w14678(const Call& c) { (void)c;   const Value K2_88891 = c.fn->held_()[0]; const Value q2_88892 = c.fn->held_()[1];  Value __88895 = c[0]; Value e_88896 = c[1]; 
const Value t211957 = listOf(({ Value t211956 = get(K2_88891, NM(507), SITE(133502)); f380(t211956, Value(2.0), e_88896, get(q2_88892, NM(532), SITE(133503))); })); Value u_88897 = element(t211957, 0.0); Value r4_88898 = element(t211957, 1.0); Value a2_88899 = ({ const Value t211958[] = {Value(1.0)}; call(r4_88898, undefined, t211958, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_88899) * 0.24))), Value((2.2 - (0.5 * num(u_88897))))}), listed({Value((0.24 + (num(a2_88899) * 0.4))), Value((1.8 - (0.9 * num(u_88897))))})});
}
// function 112687
Value w14785(const Call& c) { (void)c;   const double W9_89532 = num(c.fn->held_()[0]);  Value __89537 = c[0]; Value e_89538 = c[1]; 
double x_89539 = (((-W9_89532) + 8.0) + ((num(e_89538) * ((W9_89532 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_89539), Value(2.0)}), listed({Value((x_89539 * 1.02)), Value((26.0 - (Jpow((x_89539 / W9_89532), 2.0) * 7.0)))})});
}
// function 113225
Value w14832(const Call& c) { (void)c;   const double H7_89899 = num(c.fn->held_()[0]);  Value __89902 = c[0]; Value e_89903 = c[1]; 
return listed({listed({Value((-num(f14831((num(e_89903) * 5.0), H7_89899)))), Value((num(e_89903) * 5.0))}), listed({f14831(((num(e_89903) * 5.0) + 5.0), H7_89899), Value(((num(e_89903) * 5.0) + 5.0))})});
}
// terrace3 114264
Value w14944(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90562 = c[0]; Value i_90563 = c[1]; Value X_90564 = c[2]; Value m3_90565 = c[3]; 

if ((less(f14945(Value(1.0), K2_90562, i_90563), Value(0.62), 1) || less(get(get(K2_90562, NM(504), SITE(136351)), NM(542), SITE(136352)), Value(0.4), 1))) {
return undefined;
}
Value mat5_90567 = ({ const Value t216914[] = {K2_90562}; call(G.near6_3193, undefined, t216914, uint32_t(1)); }); Value P15_90568 = ({ const Value t216915[] = {K2_90562, ({ const Value t216916 = K2_90562; ({ const Value t216917[] = {X_90564, Value(56.6)}; invoke(t216916, NM(523), SITE(136353), t216917, uint32_t(2)); }); }), add(({ const Value t216918 = K2_90562; ({ const Value t216919[] = {({ const Value t216920 = get(K2_90562, NM(515), SITE(136354)); ({ const Value t216921[] = {add(X_90564, Value(9.0))}; invoke(t216920, NM(42), SITE(136355), t216921, uint32_t(1)); }); }), Value(56.6)}; invoke(t216918, NM(524), SITE(136356), t216919, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t216922 = get(K2_90562, NM(116), SITE(136357)); (num(t216922) / num(add(Value(56.6), get(K2_90562, NM(517), SITE(136358))))); })), ({ const Value t216923 = K2_90562; ({ const Value t216924[] = {get(K2_90562, NM(49), SITE(136359)), Value(0.7)}; invoke(t216923, NM(479), SITE(136360), t216924, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t216915, uint32_t(5)); }); Value q2_90569 = ({ const Value t216925[] = {({ Value t216926 = G.SHADE_3439; element(t216926, double(i32((num(f14945(Value(2.0), K2_90562, i_90563)) * 6.0)) | i32(0.0))); })}; call(mat5_90567, undefined, t216925, uint32_t(1)); });
(void)({ const double t216927 = 0.9; set(get(K2_90562, NM(186), SITE(136361)), NM(290), Value(t216927), SITE(136362)); t216927; });
{ double e_90571 = 0.0;
for (; (e_90571 < 4.0); (e_90571 = (e_90571 + 1.0))) {
{
double a2_90572 = (2.4 + (e_90571 * 4.0));
(void)({ const Value t216929[] = {K2_90562, P15_90568, Value(a2_90572), Value(2.5), q2_90569, Value(0.0)}; call(G.parasol2_3479, undefined, t216929, uint32_t(6)); });
(void)({ const Value t216930 = P15_90568; ({ const Value t216931[] = {Value((a2_90572 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t216932[] = {G.CREAM6_3559}; call(mat5_90567, undefined, t216932, uint32_t(1)); })}; invoke(t216930, NM(488), SITE(136363), t216931, uint32_t(5)); }); });
(void)({ const Value t216933 = P15_90568; ({ const Value t216934[] = {listed({listed({listed({Value(a2_90572), Value(0.0)}), listed({Value(a2_90572), Value(0.7)})})}), get(P15_90568, NM(190), SITE(136364)), Value(1.0)}; invoke(t216933, NM(210), SITE(136365), t216934, uint32_t(3)); }); });
if ((less(get(get(K2_90562, NM(207), SITE(136366)), NM(577), SITE(136367)), Value((-22.0)), 1) && less(get(K2_90562, NM(633), SITE(136368)), Value(8.0), 1))) {
{
for (Walk t216935(listed({Value((-1.0)), Value(1.0)})); t216935.next();) { Value d_90573 = t216935.now();
if (less(f14945(add(Value((10.0 + (e_90571 * 2.0))), d_90573), K2_90562, i_90563), Value(0.72), 0)) {
(void)({ const Value t216936 = K2_90562; ({ const Value t216937[] = {({ Value t216938 = add(X_90564, Value(a2_90572)); add(t216938, Value((num(d_90573) * 0.85))); }), Value(56.4), ({ Obj* t216939 = object(5); copyInto(t216939, ({ const Value t216940 = K2_90562; ({ const Value t216941[] = {Value(double(i32(num(add(Value(({ double t216942 = (num(i_90563) * 11.0); (t216942 + (e_90571 * 2.0)); })), d_90573))) & i32(4095.0)))}; invoke(t216940, NM(578), SITE(136369), t216941, uint32_t(1)); }); })); t216939->put(NM(361), TX(1323)); t216939->put(NM(818), TX(1463)); t216939->put(NM(370), Value((-num(d_90573)))); t216939->put(NM(84), (less(d_90573, Value(0.0), 1) ? TX(1077) : ({ 0.0; undefined; }))); Value{t216939}; })}; invoke(t216936, NM(579), SITE(136370), t216937, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t216943 = P15_90568; ({ const Value t216944[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t216945[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_90567, undefined, t216945, uint32_t(1)); })}; invoke(t216943, NM(487), SITE(136371), t216944, uint32_t(2)); }); });
(void)({ m3_90565; undefined; });
return undefined;
}
// at19 115272
double f15018(Value z_90728, Value K2_90721, Value q2_90722, Value eye5_90725) { 
return ({ double t217210 = (num(({ const Value t217208 = get(K2_90721, NM(104), SITE(136540)); ({ const Value t217209[] = {get(q2_90722, NM(103), SITE(136541)), z_90728}; invoke(t217208, NM(81), SITE(136542), t217209, uint32_t(2)); }); })) - num(eye5_90725)); (t217210 / num(add(z_90728, get(K2_90721, NM(517), SITE(136543))))); });
}
// locksNear 115369
Value w15030(const Call& c) { Globals& G = *now_; (void)c;     Value w_90764 = c[0]; Value a2_90765 = c[1]; Value b_90766 = c[2]; 
Value out10_90767 = Value(array());
Value was_90768 = null;
for (Walk t217256(listed({a2_90765, Value((num(add(a2_90765, b_90766)) / 2.0)), b_90766})); t217256.next();) { Value s2_90769 = t217256.now();
{
Value l_90770 = ({ const Value t217257[] = {w_90764, s2_90769}; call(G.spot2_3610, undefined, t217257, uint32_t(2)); });
if (truthy(({ const Value t217258 = l_90770; !truthy(t217258) ? t217258 : Value(!equal(l_90770, was_90768)); }))) {
{
for (Walk t217259(l_90770); t217259.next();) { Value q2_90771 = t217259.now();
if (((less(get(q2_90771, NM(129), SITE(136583)), a2_90765, 1) && less(get(q2_90771, NM(60), SITE(136584)), b_90766, 0)) && !truthy(({ const Value t217260 = out10_90767; ({ const Value t217261[] = {q2_90771}; invoke(t217260, NM(443), SITE(136585), t217261, uint32_t(1)); }); })))) {
(void)({ const Value t217262 = out10_90767; ({ const Value t217263[] = {q2_90771}; invoke(t217262, NM(2), SITE(136586), t217263, uint32_t(1)); }); });
}
}
}
}
(void)(was_90768 = l_90770);
}
}
return out10_90767;
}
// constructor 115758
Value w15068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90904 = c[0]; Value n3_90905 = c[1]; Value px3_90906 = c[2]; 
(void)({ const Value t217470 = c2_90904; set(self, NM(186), t217470, SITE(136755)); t217470; });
(void)({ const Value t217471 = n3_90905; set(self, NM(126), t217471, SITE(136756)); t217471; });
(void)({ const Value t217472 = px3_90906; set(self, NM(185), t217472, SITE(136757)); t217472; });
(void)({ const Value t217473 = TX(225); set(c2_90904, NM(303), t217473, SITE(136758)); t217473; });
(void)({ const double t217474 = (0.8 * num(px3_90906)); set(c2_90904, NM(290), Value(t217474), SITE(136759)); t217474; });
return self;
}
// r4 116099
Value f15107(double q2_91119, Value sd_91112, Box* i_91114) { Globals& G = *now_; 
return ({ const Value t217866[] = {sd_91112, Value((9.0 + q2_91119)), i_91114->v}; call(G.hash_268, undefined, t217866, uint32_t(3)); });
}
// basalt 116195
Value w15115(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91188 = c[0]; Value w_91189 = c[1]; Value h4_91190 = c[2]; Value sd_91191 = c[3]; 
double x_91192 = ((-num(w_91189)) / 2.0); double i_91193 = 0.0;
while (({ double t218005 = x_91192; (t218005 < (num(w_91189) / 2.0)); })) {
{
double W9_91194 = (2.0 + (1.6 * num(({ const Value t218006[] = {sd_91191, Value(1.0), Value(i_91193)}; call(G.hash_268, undefined, t218006, uint32_t(3)); })))); double H7_91195 = ({ double t218009 = (num(h4_91190) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t218007[] = {sd_91191, Value(2.0), Value((x_91192 / 11.0))}; call(G.noise_269, undefined, t218007, uint32_t(3)); }))))))); (t218009 + (1.4 * num(({ const Value t218008[] = {sd_91191, Value(3.0), Value(i_91193)}; call(G.hash_268, undefined, t218008, uint32_t(3)); })))); }); Value q2_91196 = ({ const Value t218010[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t218011[] = {sd_91191, Value(4.0), Value(i_91193)}; call(G.hash_268, undefined, t218011, uint32_t(3)); })}; call(G.mixc4_3645, undefined, t218010, uint32_t(3)); });
(void)({ const Value t218012 = B14_91188; ({ const Value t218013[] = {Value(x_91192), Value((-1.0)), Value((W9_91194 * 0.62)), Value((H7_91195 + 1.0)), q2_91196, Value(0.0)}; invoke(t218012, NM(488), SITE(137004), t218013, uint32_t(6)); }); });
(void)({ const Value t218014 = B14_91188; ({ const Value t218015[] = {Value((x_91192 + (W9_91194 * 0.62))), Value((-1.0)), Value((W9_91194 * 0.38)), Value((H7_91195 + 0.6)), ({ const Value t218016[] = {q2_91196, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc4_3645, undefined, t218016, uint32_t(3)); }), Value(0.0)}; invoke(t218014, NM(488), SITE(137005), t218015, uint32_t(6)); }); });
(void)({ const Value t218017 = B14_91188; ({ const Value t218018[] = {listed({listed({Value(x_91192), Value(H7_91195)}), listed({Value((x_91192 + (W9_91194 * 0.3))), Value((H7_91195 + 0.7))}), listed({Value((x_91192 + (W9_91194 * 0.8))), Value((H7_91195 + 0.6))}), listed({Value((x_91192 + W9_91194)), Value((H7_91195 - 0.3))}), listed({Value((x_91192 + (W9_91194 * 0.62))), Value((H7_91195 - 0.1))})}), ({ const Value t218019[] = {q2_91196, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc4_3645, undefined, t218019, uint32_t(3)); }), Value(0.0)}; invoke(t218017, NM(487), SITE(137006), t218018, uint32_t(3)); }); });
(void)(x_91192 = (x_91192 + W9_91194));
(i_91193 = (i_91193 + 1.0));
}
}
return undefined;
}
// function 116961
Value w15213(const Call& c) { (void)c;     Value a2_91635 = c[0]; Value e_91636 = c[1]; 
return add(a2_91635, element(e_91636, 1.0));
}
// ROOF3 119556
Value w15326(const Call& c) { (void)c;     Value B14_91983 = c[0]; Value w_91984 = c[1]; Value h4_91985 = c[2]; Value sd_91986 = c[3]; 
(void)({ const Value t219777 = B14_91983; ({ const Value t219778[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t219777, NM(488), SITE(138008), t219778, uint32_t(6)); }); });
(void)({ const Value t219779 = B14_91983; ({ const Value t219780[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t219779, NM(488), SITE(138009), t219780, uint32_t(6)); }); });
{ double x_91988 = (-6.0);
for (; (x_91988 < 6.0); (void)(x_91988 = (x_91988 + 3.0))) {
(void)({ const Value t219782 = B14_91983; ({ const Value t219783[] = {listed({listed({Value(x_91988), Value(0.0)}), listed({Value(x_91988), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t219782, NM(49), SITE(138010), t219783, uint32_t(4)); }); });
} }
(void)({ const Value t219784 = B14_91983; ({ const Value t219785[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t219784, NM(49), SITE(138011), t219785, uint32_t(4)); }); });
(void)({ const Value t219786 = B14_91983; ({ const Value t219787[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t219786, NM(488), SITE(138012), t219787, uint32_t(6)); }); });
(void)({ const Value t219788 = B14_91983; ({ const Value t219789[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t219788, NM(488), SITE(138013), t219789, uint32_t(6)); }); });
double y_91987 = 1.5;
if ((Jmod(num(sd_91986), 3.0) == 0.0)) {
{
{ double x_91989 = (-4.6);
for (; (x_91989 < 4.6); (void)(x_91989 = (x_91989 + 0.5))) {
(void)({ const Value t219791 = B14_91983; ({ const Value t219792[] = {Value(x_91989), Value(y_91987), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t219791, NM(488), SITE(138014), t219792, uint32_t(6)); }); });
} }
(void)({ const Value t219793 = B14_91983; ({ const Value t219794[] = {Value((-4.7)), Value((y_91987 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t219793, NM(488), SITE(138015), t219794, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_91986), 3.0) == 1.0)) {
{
(void)({ const Value t219795 = B14_91983; ({ const Value t219796[] = {listed({listed({Value((-6.0)), Value((y_91987 + 0.32))}), listed({Value(6.0), Value((y_91987 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t219795, NM(49), SITE(138016), t219796, uint32_t(3)); }); });
(void)({ const Value t219797 = B14_91983; ({ const Value t219798[] = {listed({listed({Value((-6.0)), Value((y_91987 + 0.7))}), listed({Value(6.0), Value((y_91987 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t219797, NM(49), SITE(138017), t219798, uint32_t(3)); }); });
for (Walk t219799(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t219799.next();) { Value x_91990 = t219799.now();
(void)({ const Value t219800 = B14_91983; ({ const Value t219801[] = {x_91990, Value(y_91987), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219800, NM(488), SITE(138018), t219801, uint32_t(5)); }); });
}
}
} else {
{ double j_91991 = 0.0;
for (; (j_91991 < 2.0); (j_91991 = (j_91991 + 1.0))) {
{ double i_91992 = 0.0;
for (; ({ double t219804 = i_91992; (t219804 < (9.0 - j_91991)); }); (i_91992 = (i_91992 + 1.0))) {
{
double x_91993 = ({ double t219805 = ((-5.0) + (i_91992 * 1.1)); (t219805 + (j_91991 * 0.55)); }); double Y_91994 = (y_91987 + (j_91991 * 0.36));
(void)({ const Value t219806 = B14_91983; ({ const Value t219807[] = {listed({listed({Value(x_91993), Value(Y_91994)}), listed({Value((x_91993 - 0.1)), Value((Y_91994 + 0.2))}), listed({Value((x_91993 + 0.1)), Value((Y_91994 + 0.38))}), listed({Value((x_91993 + 0.9)), Value((Y_91994 + 0.38))}), listed({Value((x_91993 + 1.06)), Value((Y_91994 + 0.18))}), listed({Value((x_91993 + 0.94)), Value(Y_91994)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t219806, NM(487), SITE(138019), t219807, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_91984; undefined; });
(void)({ h4_91985; undefined; });
return undefined;
}
// r4 119928
Value f15350(double n4_92068, Value i_92056) { Globals& G = *now_; 
return ({ const Value t219956[] = {get(i_92056, NM(516), SITE(138110)), Value(n4_92068)}; call(G.hash_268, undefined, t219956, uint32_t(2)); });
}
// picnic 120264
Value w15371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92247 = c[0]; Value q2_92248 = c[1]; Value T6_92249 = c[2]; 
Value P15_92250 = ({ const Value t220518[] = {K2_92247, T6_92249}; call(G.small8_3861, undefined, t220518, uint32_t(2)); }); Value f3_92251 = get(T6_92249, NM(204), SITE(138472));
(void)({ const Value t220519 = P15_92250; ({ const Value t220520[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t220521[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_92251, undefined, t220521, uint32_t(1)); })}; invoke(t220519, NM(487), SITE(138473), t220520, uint32_t(2)); }); });
(void)({ const Value t220522 = P15_92250; ({ const Value t220523[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t220524[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_92251, undefined, t220524, uint32_t(1)); })}; invoke(t220522, NM(488), SITE(138474), t220523, uint32_t(5)); }); });
for (Walk t220525(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t220525.next();) { const Value t220526 = listOf(t220525.now()); Value x_92252 = element(t220526, 0.0); Value b_92253 = element(t220526, 1.0);
{
(void)({ const Value t220527 = P15_92250; ({ const Value t220528[] = {listed({listed({listed({Value((num(x_92252) - 0.4)), Value(0.0)}), listed({add(x_92252, Value(0.3)), Value(0.5)})}), listed({listed({add(x_92252, Value(0.4)), Value(0.0)}), listed({Value((num(x_92252) - 0.3)), Value(0.5)}), listed({Value((num(x_92252) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_92252) - 0.3)), Value(0.5)}), listed({add(x_92252, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t220527, NM(210), SITE(138475), t220528, uint32_t(3)); }); });
(void)({ const Value t220529[] = {K2_92247, add(get(q2_92248, NM(103), SITE(138476)), x_92252), Value((num(get(q2_92248, NM(522), SITE(138477))) - 0.1)), made(SHAPE(2188), {Value(1.0), TX(1323), Value(0.0), element(G.HUE2_3869, b_92253)})}; call(G.who_3870, undefined, t220529, uint32_t(4)); });
}
}
return undefined;
}
// function 120467
Value w15385(const Call& c) { (void)c;     Value v_92343 = c[0]; 
return Value(Jmin(255.0, (num(v_92343) * 1.25)));
}
// function 120818
Value w15411(const Call& c) { (void)c;   const Value s2_92498 = c.fn->held_()[0];  Value h4_92502 = c[0]; 
return Value((({ double t221285 = (num(s2_92498) - 170.0); less(Value(t221285), get(h4_92502, NM(60), SITE(138878)), 1); }) && ({ Value t221286 = add(s2_92498, Value(170.0)); less(t221286, get(h4_92502, NM(129), SITE(138879)), 0); })));
}
// function 121159
Value w15429(const Call& c) { (void)c;   const Value K2_92544 = c.fn->held_()[0];  Value q2_92548 = c[0]; 
return ({ const Value t221339 = K2_92544; ({ const Value t221340[] = {({ const Value t221341 = get(K2_92544, NM(207), SITE(138929)); ({ const Value t221342[] = {q2_92548}; invoke(t221341, NM(193), SITE(138930), t221342, uint32_t(1)); }); }), get(get(K2_92544, NM(207), SITE(138931)), NM(104), SITE(138932)), Value((0.3 * num(get(get(K2_92544, NM(207), SITE(138933)), NM(65), SITE(138934)))))}; invoke(t221339, NM(480), SITE(138935), t221340, uint32_t(3)); }); });
}
// rope 122294
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93192 = c[0]; Value P15_93193 = c[1]; Value a2_93194 = c[2]; Value b_93195 = c[3]; Value y_93196 = c[4]; Value sag_93197 = c[5]; Value t222811 = c[6]; if (t222811.undef()) t222811 = y_93196; Value y2_93198 = t222811; 
Value f3_93199 = ({ const Value t222812[] = {K2_93192}; call(G.near6_3193, undefined, t222812, uint32_t(1)); });
(void)({ const Value t222813 = P15_93193; ({ const Value t222814[] = {listed({listed({a2_93194, y_93196}), listed({Value((num(add(a2_93194, b_93195)) / 2.0)), Value(({ double t222815 = (num(add(y_93196, y2_93198)) / 2.0); (t222815 - (num(sag_93197) * 2.0)); })), b_93195, y2_93198})}), null, ({ const Value t222816[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_93199, undefined, t222816, uint32_t(1)); })}; invoke(t222813, NM(722), SITE(139781), t222814, uint32_t(3)); }); });
Value l_93200 = Value(array());
{ double i_93201 = 1.0;
for (; (i_93201 < 4.0); (i_93201 = (i_93201 + 1.0))) {
{
double u_93202 = (i_93201 / 4.0); Value x_93203 = ({ const Value t222818[] = {a2_93194, b_93195, Value(u_93202)}; call(G.mix3_265, undefined, t222818, uint32_t(3)); }); double t_93204 = ({ Value t222820 = ({ const Value t222819[] = {y_93196, y2_93198, Value(u_93202)}; call(G.mix3_265, undefined, t222819, uint32_t(3)); }); (num(t222820) - (((num(sag_93197) * 4.0) * u_93202) * (1.0 - u_93202))); }); double k_93205 = Jmin(0.5, ((num(b_93195) - num(a2_93194)) * 0.07));
(void)({ const Value t222821 = l_93200; ({ const Value t222822[] = {listed({listed({x_93203, Value(t_93204)}), listed({add(x_93203, Value((k_93205 * 0.4))), Value((t_93204 - (k_93205 * 0.5)))}), listed({Value((num(x_93203) - (k_93205 * 0.1))), Value((t_93204 - (k_93205 * 0.6)))}), listed({add(x_93203, Value((k_93205 * 0.4))), Value((t_93204 - (k_93205 * 1.2)))})})}; invoke(t222821, NM(2), SITE(139782), t222822, uint32_t(1)); }); });
}
} }
(void)({ const Value t222823 = P15_93193; ({ const Value t222824[] = {l_93200, ({ const Value t222825[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_93199, undefined, t222825, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_93193, NM(302), SITE(139783))))))}; invoke(t222823, NM(210), SITE(139784), t222824, uint32_t(3)); }); });
return undefined;
}
// crowd3 124518
Value w15660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93783 = c[0]; Value X_93784 = c[1]; Value z_93785 = c[2]; Value n3_93786 = c[3]; Value seed2_93787 = c[4]; Value w_93788 = c[5]; Value t223751 = c[6]; if (t223751.undef()) t223751 = Value(object()); Value o_93789 = t223751; 
{ double j_93790 = 0.0;
for (; less(Value(j_93790), n3_93786, 0); (j_93790 = (j_93790 + 1.0))) {
(void)({ const Value t223753 = K2_93783; ({ const Value t223754[] = {add(X_93784, Value(((num(({ const Value t223755[] = {seed2_93787, Value(j_93790)}; call(G.hash_268, undefined, t223755, uint32_t(2)); })) - 0.5) * num(w_93788)))), add(z_93785, Value((0.6 * (num(({ const Value t223756[] = {seed2_93787, Value(j_93790), Value(2.0)}; call(G.hash_268, undefined, t223756, uint32_t(3)); })) - 0.5)))), ({ Obj* t223757 = object(4); copyInto(t223757, ({ const Value t223758 = K2_93783; ({ const Value t223759[] = {Value(({ double t223760 = (num(seed2_93787) * 7.0); (t223760 + j_93790); }))}; invoke(t223758, NM(578), SITE(140185), t223759, uint32_t(1)); }); })); t223757->put(NM(370), Value((less(({ const Value t223761[] = {seed2_93787, Value(j_93790), Value(3.0)}; call(G.hash_268, undefined, t223761, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t223757->put(NM(361), ({ Value t223764 = listed({TX(509), TX(635), TX(509), TX(1323)}); element(t223764, double(i32(({ Value t223763 = ({ const Value t223762[] = {seed2_93787, Value(j_93790), Value(4.0)}; call(G.hash_268, undefined, t223762, uint32_t(3)); }); (num(t223763) * (truthy(get(o_93789, NM(244), SITE(140186))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t223757, o_93789); Value{t223757}; })}; invoke(t223753, NM(579), SITE(140187), t223754, uint32_t(3)); }); });
} }
return undefined;
}
// koiriver 125383
Value w15686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94002 = c[0]; Value i_94003 = c[1]; Value T6_94004 = c[2]; 
Value P15_94005 = ({ const Value t224318[] = {K2_94002, T6_94004}; call(G.at10_4034, undefined, t224318, uint32_t(2)); }); Value f3_94006 = ({ const Value t224319[] = {K2_94002}; call(G.near6_3193, undefined, t224319, uint32_t(1)); }); Value s2_94007 = get(i_94003, NM(516), SITE(140489));
(void)({ const Value t224320 = P15_94005; ({ const Value t224321[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t224322[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_94006, undefined, t224322, uint32_t(1)); })}; invoke(t224320, NM(487), SITE(140490), t224321, uint32_t(2)); }); });
(void)({ const Value t224323 = P15_94005; ({ const Value t224324[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t224325[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_94006, undefined, t224325, uint32_t(1)); }), Value(false)}; invoke(t224323, NM(488), SITE(140491), t224324, uint32_t(6)); }); });
{ double e_94009 = 0.0;
for (; (e_94009 < 13.0); (e_94009 = (e_94009 + 1.0))) {
(void)({ const Value t224327[] = {K2_94002, P15_94005, Value(({ double t224330 = ((-64.0) + (e_94009 * 10.6)); (t224330 + (2.0 * num(({ const Value t224328 = T6_94004; ({ const Value t224329[] = {Value(e_94009)}; invoke(t224328, NM(61), SITE(140492), t224329, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t224331 = T6_94004; ({ const Value t224332[] = {Value((20.0 + e_94009))}; invoke(t224331, NM(61), SITE(140493), t224332, uint32_t(1)); }); }))))), TX(1822), ({ const Value t224333[] = {add(s2_94007, Value(e_94009)), Value(6.0)}; call(G.mod2_3980, undefined, t224333, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3967, undefined, t224327, uint32_t(8)); });
} }
Value d_94008 = ({ const Value t224334[] = {K2_94002}; call(G.dayOf2_3914, undefined, t224334, uint32_t(1)); });
if (truthy(({ const Value t224335 = G.WHEN_3919; ({ const Value t224336[] = {d_94008}; invoke(t224335, NM(1783), SITE(140494), t224336, uint32_t(1)); }); }))) {
{
Value w_94010 = ({ const Value t224337[] = {Value((num(({ const Value t224338 = get(get(K2_94002, NM(504), SITE(140495)), NM(505), SITE(140496)); truthy(t224338) ? t224338 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_264, undefined, t224337, uint32_t(3)); });
(void)({ const Value t224339 = P15_94005; ({ const Value t224340[] = {({ const Value t224341 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t224342[] = {Value(function(w15687, "", 1, {}, 2))}; invoke(t224341, NM(16), SITE(140497), t224342, uint32_t(1)); }); }), ({ const Value t224343[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_94006, undefined, t224343, uint32_t(1)); }), Value(1.6)}; invoke(t224339, NM(210), SITE(140498), t224340, uint32_t(3)); }); });
Value l_94011 = Value(array());
{ Box* q2_94013 = box(Value(0.0));
for (bool t224344 = false;; t224344 = true) { if (t224344) { q2_94013 = box(q2_94013->v); (q2_94013->v = Value((num(q2_94013->v) + 1.0)));
 } if (!less(q2_94013->v, Value(2.0), 0)) break;
{

(void)({ const Value t224345 = l_94011; ({ const Value t224346[] = {({ const Value t224347 = global(NM(122), SITE(140499)); ({ const Value t224348[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15689, "", 2, {Value(reinterpret_cast<uint64_t>(q2_94013), 0)}, 2))}; invoke(t224347, NM(123), SITE(140500), t224348, uint32_t(2)); }); })}; invoke(t224345, NM(2), SITE(140501), t224346, uint32_t(1)); }); });
{ double e_94018 = 0.0;
for (; (e_94018 < 17.0); (e_94018 = (e_94018 + 1.0))) {
{
double u_94019 = ((e_94018 + 0.5) / 17.0); double x_94020 = ((-66.0) + (132.0 * u_94019)); double y_94021 = f15688(u_94019, q2_94013); double Ln_94022 = 3.2; double a2_94023 = ({ double t224352 = ((-(1.0 - num(w_94010))) * 1.1); (t224352 + (0.16 * std::sin(num(({ double t224351 = ({ double t224350 = (num(get(K2_94002, NM(507), SITE(140502))) * 2.0); (t224350 + (e_94018 * 1.7)); }); add(Value(t224351), q2_94013->v); }))))); });
double ex_94024 = (x_94020 + (std::cos(a2_94023) * Ln_94022)); double ey_94025 = ((y_94021 - 0.3) + (std::sin(a2_94023) * Ln_94022));
(void)({ const Value t224353 = P15_94005; ({ const Value t224354[] = {listed({listed({Value(x_94020), Value(y_94021)}), listed({({ const Value t224355[] = {Value(x_94020), Value(ex_94024), Value(0.6)}; call(G.mix3_265, undefined, t224355, uint32_t(3)); }), add(({ const Value t224356[] = {Value(y_94021), Value(ey_94025), Value(0.6)}; call(G.mix3_265, undefined, t224356, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_94024), Value((ey_94025 + 0.4))}), listed({({ const Value t224357[] = {Value(x_94020), Value(ex_94024), Value(0.94)}; call(G.mix3_265, undefined, t224357, uint32_t(3)); }), Value(ey_94025)}), listed({Value(ex_94024), Value((ey_94025 - 0.4))}), listed({({ const Value t224358[] = {Value(x_94020), Value(ex_94024), Value(0.6)}; call(G.mix3_265, undefined, t224358, uint32_t(3)); }), Value((num(({ const Value t224359[] = {Value(y_94021), Value(ey_94025), Value(0.6)}; call(G.mix3_265, undefined, t224359, uint32_t(3)); })) - 0.45))}), listed({Value(x_94020), Value((y_94021 - 0.7))})}), ({ const Value t224360[] = {({ Value t224362 = G.BAND_3913; element(t224362, Jmod(({ double t224361 = (e_94018 * 3.0); (t224361 + (num(q2_94013->v) * 2.0)); }), 8.0)); })}; call(f3_94006, undefined, t224360, uint32_t(1)); }), Value(less(get(P15_94005, NM(302), SITE(140503)), Value(4.0), 1))}; invoke(t224353, NM(487), SITE(140504), t224354, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t224363 = P15_94005; ({ const Value t224364[] = {l_94011, get(T6_94004, NM(49), SITE(140505)), Value(0.8)}; invoke(t224363, NM(210), SITE(140506), t224364, uint32_t(3)); }); });
}
}
if ((less(({ const Value t224365 = G.WHEN_3919; ({ const Value t224366[] = {d_94008}; invoke(t224365, NM(3365), SITE(140507), t224366, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K2_94002, NM(207), SITE(140508)), NM(502), SITE(140509)), Value(0.4), 1))) {
(void)({ const Value t224367[] = {K2_94002, get(i_94003, NM(103), SITE(140510)), get(i_94003, NM(522), SITE(140511)), Value(6.0), s2_94007, Value(70.0), made(SHAPE(2216), {Value(1.0)})}; call(G.crowd3_4036, undefined, t224367, uint32_t(7)); });
}
return undefined;
}
// function 125754
Value w15722(const Call& c) { (void)c;     Value __94290 = c[0]; Value q2_94291 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_94291) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_94291) * 2.5))), Value(0.9)})});
}
// crowBird 126441
Value w15783(const Call& c) { (void)c;     Value P15_94689 = c[0]; Value a2_94690 = c[1]; Value d_94691 = c[2]; Value q2_94692 = c[3]; Value t226215 = c[4]; if (t226215.undef()) t226215 = Value(0.0); Value y_94693 = t226215; 
(void)({ const Value t226216 = P15_94689; ({ const Value t226217[] = {listed({listed({Value((num(a2_94690) - (0.26 * num(d_94691)))), add(y_94693, Value(0.16))}), listed({Value((num(a2_94690) - (0.02 * num(d_94691)))), add(y_94693, Value(0.28))}), listed({add(a2_94690, Value((0.12 * num(d_94691)))), add(y_94693, Value(0.36))}), listed({add(a2_94690, Value((0.2 * num(d_94691)))), add(y_94693, Value(0.34))}), listed({add(a2_94690, Value((0.27 * num(d_94691)))), add(y_94693, Value(0.3))}), listed({add(a2_94690, Value((0.18 * num(d_94691)))), add(y_94693, Value(0.28))}), listed({add(a2_94690, Value((0.1 * num(d_94691)))), add(y_94693, Value(0.16))}), listed({Value((num(a2_94690) - (0.06 * num(d_94691)))), add(y_94693, Value(0.12))})}), q2_94692, Value(false)}; invoke(t226216, NM(487), SITE(141464), t226217, uint32_t(3)); }); });
(void)({ const Value t226218 = P15_94689; ({ const Value t226219[] = {listed({listed({listed({a2_94690, y_94693}), listed({a2_94690, add(y_94693, Value(0.14))})}), listed({listed({add(a2_94690, Value((0.06 * num(d_94691)))), y_94693}), listed({add(a2_94690, Value((0.05 * num(d_94691)))), add(y_94693, Value(0.14))})})}), q2_94692, Value(0.8)}; invoke(t226218, NM(210), SITE(141465), t226219, uint32_t(3)); }); });
return undefined;
}
// ricework 126658
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94827 = c[0]; Value q2_94828 = c[1]; Value T6_94829 = c[2]; 
const Value t226678 = listOf(({ const Value t226676[] = {({ const Value t226677[] = {K2_94827}; call(G.dayOf2_3914, undefined, t226677, uint32_t(1)); })}; call(G.crop2_3920, undefined, t226676, uint32_t(1)); })); Value k_94830 = element(t226678, 0.0); double dir_94831 = (less(({ const Value t226679 = T6_94829; ({ const Value t226680[] = {Value(1.0)}; invoke(t226679, NM(61), SITE(141718), t226680, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226684 = listOf(({ const Value t226681[] = {get(K2_94827, NM(507), SITE(141719)), Value(0.8), Value(44.0), Value((num(({ const Value t226682 = T6_94829; ({ const Value t226683[] = {Value(2.0)}; invoke(t226682, NM(61), SITE(141720), t226683, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3977, undefined, t226681, uint32_t(5)); })); Value u_94832 = element(t226684, 0.0); Value a2_94833 = element(t226684, 1.0); Value X_94834 = ({ Value t226685 = get(q2_94828, NM(103), SITE(141721)); add(t226685, Value((dir_94831 * num(u_94832)))); }); Value P15_94835 = ({ const Value t226686[] = {K2_94827, ({ const Value t226687 = K2_94827; ({ const Value t226688[] = {X_94834, get(q2_94828, NM(522), SITE(141722))}; invoke(t226687, NM(523), SITE(141723), t226688, uint32_t(2)); }); }), add(({ const Value t226689 = K2_94827; ({ const Value t226690[] = {({ const Value t226691 = get(K2_94827, NM(104), SITE(141724)); ({ const Value t226692[] = {X_94834, get(q2_94828, NM(522), SITE(141725))}; invoke(t226691, NM(81), SITE(141726), t226692, uint32_t(2)); }); }), get(q2_94828, NM(522), SITE(141727))}; invoke(t226689, NM(524), SITE(141728), t226690, uint32_t(2)); }); }), Value(1.0)), get(T6_94829, NM(302), SITE(141729)), get(T6_94829, NM(190), SITE(141730)), Value(dir_94831)}; call(G.pen6_3917, undefined, t226686, uint32_t(6)); }); Value f3_94836 = ({ const Value t226693[] = {K2_94827}; call(G.near6_3193, undefined, t226693, uint32_t(1)); }); Value g_94837 = get(get(K2_94827, NM(186), SITE(141731)), NM(30), SITE(141732));
(void)({ const double t226694 = 0.9; set(get(K2_94827, NM(186), SITE(141733)), NM(290), Value(t226694), SITE(141734)); t226694; });
if ((equal(k_94830, TX(57)) || (equal(k_94830, TX(2182)) && less(({ const Value t226695[] = {K2_94827}; call(G.dayOf2_3914, undefined, t226695, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_94838 = 0.0;
for (; (j_94838 < 2.0); (j_94838 = (j_94838 + 1.0))) {
(void)({ const Value t226697 = K2_94827; ({ const Value t226698[] = {({ Value t226699 = get(q2_94828, NM(103), SITE(141735)); add(t226699, Value((j_94838 * 3.0))); }), get(q2_94828, NM(522), SITE(141736)), ({ Obj* t226700 = object(7); copyInto(t226700, ({ const Value t226701 = K2_94827; ({ const Value t226702[] = {({ Value t226703 = get(q2_94828, NM(532), SITE(141737)); add(t226703, Value(j_94838)); })}; invoke(t226701, NM(578), SITE(141738), t226702, uint32_t(1)); }); })); t226700->put(NM(297), Value(2.0)); t226700->put(NM(597), TX(13751)); t226700->put(NM(361), TX(1079)); t226700->put(NM(507), Value(({ double t226704 = (num(get(K2_94827, NM(507), SITE(141739))) * 0.3); (t226704 + j_94838); }))); t226700->put(NM(370), Value((truthy(j_94838) ? 1.0 : (-1.0)))); t226700->put(NM(258), TX(13752)); Value{t226700}; })}; invoke(t226697, NM(579), SITE(141740), t226698, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t226706 = get(K2_94827, NM(186), SITE(141741)); ({ const double t226705 = (num(g_94837) * num(a2_94833)); set(t226706, NM(30), Value(t226705), SITE(141742)); t226705; }); });
if ((equal(k_94830, TX(633)) || equal(k_94830, TX(50)))) {
{
(void)({ const Value t226707 = P15_94835; ({ const Value t226708[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t226709[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_94836, undefined, t226709, uint32_t(1)); })}; invoke(t226707, NM(488), SITE(141743), t226708, uint32_t(5)); }); });
(void)({ const Value t226710 = P15_94835; ({ const Value t226711[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t226712[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94836, undefined, t226712, uint32_t(1)); }), Value(1.4)}; invoke(t226710, NM(210), SITE(141744), t226711, uint32_t(3)); }); });
(void)({ const Value t226713 = P15_94835; ({ const Value t226714[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t226715[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94836, undefined, t226715, uint32_t(1)); })}; invoke(t226713, NM(349), SITE(141745), t226714, uint32_t(4)); }); });
(void)({ const Value t226716 = P15_94835; ({ const Value t226717[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t226718[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94836, undefined, t226718, uint32_t(1)); })}; invoke(t226716, NM(349), SITE(141746), t226717, uint32_t(4)); }); });
(void)({ const Value t226719 = P15_94835; ({ const Value t226720[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t226721[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_94836, undefined, t226721, uint32_t(1)); })}; invoke(t226719, NM(487), SITE(141747), t226720, uint32_t(2)); }); });
(void)({ const Value t226722 = get(K2_94827, NM(186), SITE(141748)); invoke(t226722, NM(35), SITE(141749), nullptr, uint32_t(0)); });
(void)({ const Value t226723 = get(K2_94827, NM(186), SITE(141750)); ({ const Value t226724[] = {Value(0.0), Value(((-0.5) * num(get(T6_94829, NM(302), SITE(141751)))))}; invoke(t226723, NM(187), SITE(141752), t226724, uint32_t(2)); }); });
(void)({ const Value t226725 = K2_94827; ({ const Value t226726[] = {X_94834, get(q2_94828, NM(522), SITE(141753)), ({ Obj* t226727 = object(5); copyInto(t226727, ({ const Value t226728 = K2_94827; ({ const Value t226729[] = {get(q2_94828, NM(532), SITE(141754))}; invoke(t226728, NM(578), SITE(141755), t226729, uint32_t(1)); }); })); t226727->put(NM(297), Value(2.0)); t226727->put(NM(597), TX(13751)); t226727->put(NM(361), TX(1323)); t226727->put(NM(370), Value(dir_94831)); Value{t226727}; })}; invoke(t226725, NM(579), SITE(141756), t226726, uint32_t(3)); }); });
(void)({ const Value t226730 = get(K2_94827, NM(186), SITE(141757)); invoke(t226730, NM(40), SITE(141758), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t226731 = P15_94835; ({ const Value t226732[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t226733[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_94836, undefined, t226733, uint32_t(1)); })}; invoke(t226731, NM(488), SITE(141759), t226732, uint32_t(5)); }); });
(void)({ const Value t226734 = P15_94835; ({ const Value t226735[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t226736[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94836, undefined, t226736, uint32_t(1)); })}; invoke(t226734, NM(488), SITE(141760), t226735, uint32_t(5)); }); });
(void)({ const Value t226737 = P15_94835; ({ const Value t226738[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t226739[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_94836, undefined, t226739, uint32_t(1)); })}; invoke(t226737, NM(488), SITE(141761), t226738, uint32_t(5)); }); });
(void)({ const Value t226740 = P15_94835; ({ const Value t226741[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t226742[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_94836, undefined, t226742, uint32_t(1)); })}; invoke(t226740, NM(487), SITE(141762), t226741, uint32_t(2)); }); });
(void)({ const Value t226743 = P15_94835; ({ const Value t226744[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t226745[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_94836, undefined, t226745, uint32_t(1)); })}; invoke(t226743, NM(488), SITE(141763), t226744, uint32_t(5)); }); });
(void)({ const Value t226746 = P15_94835; ({ const Value t226747[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t226748[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_94836, undefined, t226748, uint32_t(1)); }), Value(2.0)}; invoke(t226746, NM(210), SITE(141764), t226747, uint32_t(3)); }); });
}
}
(void)({ const Value t226749 = g_94837; set(get(K2_94827, NM(186), SITE(141765)), NM(30), t226749, SITE(141766)); t226749; });
return undefined;
}
// fireflies 126745
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94889 = c[0]; Value q2_94890 = c[1]; Value T6_94891 = c[2]; 
const Value t226872 = K2_94889; needObject(t226872); Value c2_94892 = get(t226872, NM(186), SITE(141827)); Value L5_94893 = get(t226872, NM(207), SITE(141828)); Value time_94894 = get(t226872, NM(507), SITE(141829));
if (less(get(get(K2_94889, NM(504), SITE(141830)), NM(542), SITE(141831)), Value(0.3), 1)) {
return undefined;
}
{ double j_94895 = 0.0;
for (; (j_94895 < 22.0); (j_94895 = (j_94895 + 1.0))) {
{
double p_94896 = Jpow(Jmax(0.0, std::sin(({ double t226875 = (num(time_94894) * (1.5 + (0.2 * Jmod(j_94895, 3.0)))); (t226875 + (4.0 * num(({ const Value t226874[] = {get(q2_94890, NM(532), SITE(141832)), Value(j_94895)}; call(G.hash_268, undefined, t226874, uint32_t(2)); })))); }))), 3.0);
if ((p_94896 < 0.05)) {
continue;
}
Value x_94897 = ({ Value t226880 = get(T6_94891, NM(7), SITE(141833)); add(t226880, Value(({ double t226879 = ({ double t226878 = ((num(({ const Value t226876[] = {get(q2_94890, NM(532), SITE(141834)), Value(j_94895), Value(1.0)}; call(G.hash_268, undefined, t226876, uint32_t(3)); })) - 0.5) * 26.0); (t226878 + (1.4 * std::sin(({ double t226877 = (num(time_94894) * 0.3); (t226877 + j_94895); })))); }); (t226879 * num(get(T6_94891, NM(302), SITE(141835)))); }))); }); double y_94898 = ({ Value t226885 = get(T6_94891, NM(8), SITE(141836)); (num(t226885) - ({ double t226884 = ({ double t226883 = (0.4 + (2.2 * num(({ const Value t226881[] = {get(q2_94890, NM(532), SITE(141837)), Value(j_94895), Value(2.0)}; call(G.hash_268, undefined, t226881, uint32_t(3)); })))); (t226883 + (0.4 * std::sin(({ double t226882 = (num(time_94894) * 0.5); (t226882 + (j_94895 * 2.0)); })))); }); (t226884 * num(get(T6_94891, NM(302), SITE(141838)))); })); });
(void)({ const Value t226886[] = {K2_94889, x_94897, Value(y_94898), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_94896) * num(({ const Value t226887[] = {K2_94889}; call(G.eve3_3926, undefined, t226887, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t226886, uint32_t(6)); });
(void)({ const Value t226891 = ({ const Value t226888 = K2_94889; ({ const Value t226889[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_94896 * num(({ const Value t226890[] = {K2_94889}; call(G.eve3_3926, undefined, t226890, uint32_t(1)); }))))}; invoke(t226888, NM(479), SITE(141839), t226889, uint32_t(2)); }); }); set(c2_94892, NM(27), t226891, SITE(141840)); t226891; });
(void)({ const Value t226892 = c2_94892; ({ const Value t226893[] = {Value((num(x_94897) - 0.8)), Value((y_94898 - 0.8)), Value(1.6), Value(1.6)}; invoke(t226892, NM(46), SITE(141841), t226893, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 127848
Value w15921(const Call& c) { (void)c;     Value K2_95541 = c[0]; 
(void)f3955(K2_95541);
(void)f3925(K2_95541, Value(true));
(void)f3931(K2_95541);
return undefined;
}
// turn3 128604
Value w15972(const Call& c) { Globals& G = *now_; (void)c;     Value k0_95689 = c[0]; Value a0_95690 = c[1]; Value want_95691 = c[2]; Value was_95692 = c[3]; 
Value k_95693 = ({ const Value t228828[] = {({ double t228831 = ({ double t228829 = (num(want_95691) - num(was_95692)); (t228829 / G.STEP10_4152); }); add(Value(t228831), ({ const Value t228830[] = {Value(((num(want_95691) - num(a0_95690)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_264, undefined, t228830, uint32_t(3)); })); }), Value((-G.BEND2_4157)), Value(G.BEND2_4157)}; call(G.clamp4_264, undefined, t228828, uint32_t(3)); });
return add(k0_95689, ({ const Value t228832[] = {Value((num(k_95693) - num(k0_95689))), Value(((-0.000022) * G.STEP10_4152)), Value((0.000022 * G.STEP10_4152))}; call(G.clamp4_264, undefined, t228832, uint32_t(3)); }));
}
// inside 128753
Value w15985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95757 = c[0]; Value o_95758 = c[1]; 
if (truthy(get(self, NM(1754), SITE(143076)))) {
{
(void)({ const double t229115 = ({ const double t229114 = 0.0; set(o_95758, NM(1503), Value(t229114), SITE(143077)); t229114; }); set(o_95758, NM(1859), Value(t229115), SITE(143078)); t229115; });
(void)({ const Value t229116 = s2_95757; set(o_95758, NM(1857), t229116, SITE(143079)); t229116; });
(void)({ const Value t229117 = self; set(o_95758, NM(1856), t229117, SITE(143080)); t229117; });
return o_95758;
}
}
double u_95759 = ((num(s2_95757) - num(get(self, NM(461), SITE(143081)))) / 50.0); double i_95760 = std::floor(u_95759); double t_95761 = (u_95759 - i_95760); Value get_95762 = Value(function(w15986, "get", 1, {self}, 2)); Value a2_95763 = ({ const Value t229118[] = {Value(i_95760)}; call(get_95762, undefined, t229118, uint32_t(1)); }); Value b_95764 = ({ const Value t229119[] = {Value((i_95760 + 1.0))}; call(get_95762, undefined, t229119, uint32_t(1)); });
(void)({ const Value t229122 = ({ Value t229121 = element(a2_95763, 0.0); add(t229121, Value((({ Value t229120 = element(b_95764, 0.0); (num(t229120) - num(element(a2_95763, 0.0))); }) * t_95761))); }); set(o_95758, NM(1859), t229122, SITE(143082)); t229122; });
(void)({ const Value t229125 = ({ Value t229124 = element(a2_95763, 1.0); add(t229124, Value((({ Value t229123 = element(b_95764, 1.0); (num(t229123) - num(element(a2_95763, 1.0))); }) * t_95761))); }); set(o_95758, NM(1503), t229125, SITE(143083)); t229125; });
return o_95758;
}
// function 129254
Value w16057(const Call& c) { (void)c;   const Value S44_96090 = c.fn->held_()[0]; const Value W9_96091 = c.fn->held_()[1];  Value o_96101 = c[0]; 
return f16053(({ const Value t229700[] = {o_96101}; call(S44_96090, undefined, t229700, uint32_t(1)); }), W9_96091);
}
// cross3 129405
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value w_96135 = c[0]; Value i_96136 = c[1]; Value W9_96137 = c[2]; Value n3_96138 = c[3]; Value asia2_96139 = c[4]; Value k_96140 = c[5]; 
return Value((num(add(i_96136, Value(({ double t229737 = (truthy(asia2_96139) ? 0.22 : 0.1); (t229737 * num(({ const Value t229736[] = {get(w_96135, NM(516), SITE(143602)), Value((truthy(asia2_96139) ? 1409.0 : 3409.0)), add(i_96136, k_96140), n3_96138}; call(G.hash_268, undefined, t229736, uint32_t(4)); }))); })))) * num(W9_96137)));
}
// dim5 129682
Value w16075(const Call& c) { (void)c;     Value c2_96149 = c[0]; Value k_96150 = c[1]; 
return listed({Value((num(element(c2_96149, 0.0)) * num(k_96150))), Value((num(element(c2_96149, 1.0)) * num(k_96150))), Value((num(element(c2_96149, 2.0)) * num(k_96150)))});
}
// sh 130990
Value w16119(const Call& c) { (void)c;     Value c2_96296 = c[0]; Value k_96297 = c[1]; 
return ({ const Value t229937 = c2_96296; ({ const Value t229938[] = {Value(function(w16120, "", 1, {k_96297}, 2))}; invoke(t229937, NM(16), SITE(143770), t229938, uint32_t(1)); }); });
}
// head6 131257
Value f16158(double d_96615, double k_96616, Value a2_96560, double s2_96573, double o_96574, Value g_96575, Value red_96566, Value L5_96558) { Globals& G = *now_; 
Value c2_96618 = ({ const Value t230404[] = {red_96566, Value(k_96616)}; call(G.dim7_4293, undefined, t230404, uint32_t(2)); }); Value l_96619 = listed({f16159(1.5, 10.6, a2_96560, s2_96573, d_96615, o_96574, g_96575), f16159(1.5, 12.2, a2_96560, s2_96573, d_96615, o_96574, g_96575), f16159((-1.6), 12.2, a2_96560, s2_96573, d_96615, o_96574, g_96575), f16159((-1.6), 10.6, a2_96560, s2_96573, d_96615, o_96574, g_96575)});
(void)({ const Value t230405 = L5_96558; ({ Arr* t230406 = array(3); spread(t230406, ((k_96616 == 1.0) ? ({ const Value t230407 = l_96619; invoke(t230407, NM(59), SITE(143986), nullptr, uint32_t(0)); }) : l_96619)); t230406->push(c2_96618); t230406->push(Value(3.0)); const Value t230406r = invoke(t230405, NM(767), SITE(143987), t230406->a, uint32_t(t230406->n)); keep(t230406); t230406r; }); });
Value t_96620 = listed({f16159((-1.6), 9.9, a2_96560, s2_96573, d_96615, o_96574, g_96575), f16159((-1.6), 12.9, a2_96560, s2_96573, d_96615, o_96574, g_96575), f16159((-3.6), 11.4, a2_96560, s2_96573, d_96615, o_96574, g_96575), f16159((-3.6), 11.4, a2_96560, s2_96573, d_96615, o_96574, g_96575)});
(void)({ const Value t230408 = L5_96558; ({ Arr* t230409 = array(3); spread(t230409, ((k_96616 == 1.0) ? t_96620 : listed({element(t_96620, 1.0), element(t_96620, 0.0), element(t_96620, 2.0), element(t_96620, 3.0)}))); t230409->push(c2_96618); t230409->push(Value(3.0)); const Value t230409r = invoke(t230408, NM(767), SITE(143988), t230409->a, uint32_t(t230409->n)); keep(t230409); t230409r; }); });
return undefined;
}
// stone 131442
Value w16181(const Call& c) { Globals& G = *now_; (void)c;     Value l_96748 = c[0]; Value i_96749 = c[1]; 
(void)({ const Value t230575[] = {l_96748, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t230578 = G.STONE6_4312; element(t230578, (truthy(({ const Value t230576 = G.LOWLAND_1217; ({ const Value t230577[] = {get(i_96749, NM(623), SITE(144059))}; invoke(t230576, NM(84), SITE(144060), t230577, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_4308, undefined, t230575, uint32_t(8)); });
return undefined;
}
// function 131763
Value w16200(const Call& c) { (void)c;   const Value c2_96821 = c.fn->held_()[0];  Value i_96829 = c[0]; 
return ({ const Value t230719 = get(c2_96821, NM(3403), SITE(144154)); ({ const Value t230720[] = {i_96829, Value(4.6)}; invoke(t230719, NM(1621), SITE(144155), t230720, uint32_t(2)); }); });
}
// function 132905
Value w16254(const Call& c) { (void)c;     Value e_97165 = c[0]; 
return listed({Value(num(element(e_97165, 0.0))), Value(num(element(e_97165, 1.0)))});
}
// crop 133392
Value w16313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97586 = c[0]; Value d_97587 = c[1]; Value w_97588 = c[2]; Value deep4_97589 = c[3]; Value high4_97590 = c[4]; Value c2_97591 = c[5]; 
(void)({ const Value t231874 = self; ({ const Value t231875[] = {add(X_97586, Value((num(w_97588) / 2.0))), add(d_97587, Value((num(deep4_97589) / 2.0)))}; invoke(t231874, NM(81), SITE(144796), t231875, uint32_t(2)); }); });
(void)({ const Value t231876 = self; ({ const Value t231877[] = {X_97586, add(X_97586, w_97588), d_97587, add(d_97587, deep4_97589), Value((-0.6)), high4_97590, ({ const Value t231878[] = {c2_97591, Value(0.9)}; call(G.dim10_4389, undefined, t231878, uint32_t(2)); })}; invoke(t231876, NM(488), SITE(144797), t231877, uint32_t(7)); }); });
(void)({ const Value t231879 = self; ({ const Value t231880[] = {X_97586, add(X_97586, w_97588), d_97587, add(d_97587, deep4_97589), add(high4_97590, Value(0.01)), add(high4_97590, Value(0.01)), c2_97591}; invoke(t231879, NM(675), SITE(144798), t231880, uint32_t(7)); }); });
if (less(high4_97590, Value(1.5), 1)) {
{ double i_97592 = 0.0;
for (; ({ double t231882 = i_97592; (t231882 < (num(w_97588) / 1.3)); }); (i_97592 = (i_97592 + 1.0))) {
(void)({ const Value t231883 = self; ({ const Value t231884[] = {listed({listed({add(X_97586, Value((i_97592 * 1.3))), Value((num(high4_97590) - 0.3)), Value((num(d_97587) - 0.05))}), listed({add(add(X_97586, Value((i_97592 * 1.3))), Value(0.5)), Value((num(high4_97590) - 0.3)), Value((num(d_97587) - 0.05))}), listed({add(add(X_97586, Value((i_97592 * 1.3))), Value(0.7)), add(high4_97590, Value(0.5)), Value((num(d_97587) - 0.05))}), listed({add(add(X_97586, Value((i_97592 * 1.3))), Value(0.2)), add(high4_97590, Value(0.3)), Value((num(d_97587) - 0.05))})}), ({ const Value t231885[] = {c2_97591, Value((truthy(double(i32(i_97592) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim10_4389, undefined, t231885, uint32_t(2)); })}; invoke(t231883, NM(169), SITE(144799), t231884, uint32_t(2)); }); });
} }
}
return undefined;
}
// horns 133497
Value w16320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97650 = c[0]; Value d_97651 = c[1]; Value t232043 = c[2]; if (t232043.undef()) t232043 = Value(4.6); Value h4_97652 = t232043; Value t232044 = c[3]; if (t232044.undef()) t232044 = Value(2.0); Value n3_97653 = t232044; 
(void)({ const Value t232045 = self; ({ const Value t232046[] = {X_97650, d_97651}; invoke(t232045, NM(81), SITE(144870), t232046, uint32_t(2)); }); });
(void)({ const Value t232047 = self; ({ const Value t232048[] = {X_97650, d_97651, Value(0.0), h4_97652, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t232047, NM(700), SITE(144871), t232048, uint32_t(6)); }); });
{ double i_97654 = 0.0;
for (; less(Value(i_97654), n3_97653, 0); (i_97654 = (i_97654 + 1.0))) {
{
double e_97655 = (truthy(double(i32(i_97654) & i32(1.0))) ? 1.0 : (-1.0)); double y_97656 = ({ double t232050 = (num(h4_97652) - 0.35); (t232050 - (i_97654 * 0.42)); });
(void)({ const Value t232051 = self; ({ const Value t232052[] = {listed({listed({X_97650, Value((y_97656 - 0.09)), d_97651}), listed({add(X_97650, Value((e_97655 * 0.75))), Value((y_97656 - 0.34)), Value((num(d_97651) - 0.35))}), listed({add(X_97650, Value((e_97655 * 0.75))), Value((y_97656 + 0.34)), Value((num(d_97651) - 0.35))}), listed({X_97650, Value((y_97656 + 0.09)), d_97651})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t232051, NM(169), SITE(144872), t232052, uint32_t(2)); }); });
(void)({ const Value t232053 = self; ({ const Value t232054[] = {add(X_97650, Value((e_97655 * 0.76))), Value(y_97656), Value(0.35), Value((num(d_97651) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t232053, NM(349), SITE(144873), t232054, uint32_t(5)); }); });
if (truthy(get(self, NM(1850), SITE(144874)))) {
(void)({ const Value t232055 = self; ({ const Value t232056[] = {add(X_97650, Value((e_97655 * 0.77))), Value((num(d_97651) - 0.7)), Value((num(d_97651) - 0.02)), Value((y_97656 - 0.33)), Value((y_97656 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t232055, NM(271), SITE(144875), t232056, uint32_t(6)); }); });
}
(void)({ const Value t232057 = self; ({ const Value t232058[] = {Value((num(add(X_97650, Value((e_97655 * 0.02)))) - 0.1)), add(add(X_97650, Value((e_97655 * 0.02))), Value(0.1)), Value((num(d_97651) - 0.1)), add(d_97651, Value(0.1)), Value((y_97656 - 0.14)), Value((y_97656 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t232057, NM(488), SITE(144876), t232058, uint32_t(7)); }); });
}
} }
return undefined;
}
// up 134636
Value w16413(const Call& c) { (void)c;     Value X_98217 = c[0]; 
return (less(X_98217, Value(200.0), 0) ? TX(13860) : TX(2601));
}
// paint 135295
Value w16431(const Call& c) { (void)c;   const Value K2_98276 = c.fn->held_()[0]; const Value B14_98308 = c.fn->held_()[1]; const Value kind3_98298 = c.fn->held_()[2]; const Value v_98293 = c.fn->held_()[3]; const Value o_98301 = c.fn->held_()[4];   
(void)({ const double t233980 = 1.0; set(get(K2_98276, NM(186), SITE(145868)), NM(30), Value(t233980), SITE(145869)); t233980; });
if (truthy(B14_98308)) { (void)({ const Value t233981 = K2_98276; ({ const Value t233982[] = {kind3_98298, get(K2_98276, NM(103), SITE(145870)), get(v_98293, NM(522), SITE(145871)), o_98301}; invoke(t233981, NM(1161), SITE(145872), t233982, uint32_t(4)); }); });
 } else { (void)({ const Value t233983 = K2_98276; ({ const Value t233984[] = {get(K2_98276, NM(103), SITE(145873)), get(v_98293, NM(522), SITE(145874)), o_98301}; invoke(t233983, NM(579), SITE(145875), t233984, uint32_t(3)); }); });
 }
return undefined;
}
// own6 135818
Value w16451(const Call& c) { (void)c;     Value l_98378 = restArgs(c, 0); 
return ({ const Value t234035 = l_98378; ({ const Value t234036[] = {Value(function(w16452, "", 1, {}, 2))}; invoke(t234035, NM(16), SITE(145900), t234036, uint32_t(1)); }); });
}
// RING 136349
Value w16543(const Call& c) { (void)c;     Value P15_98809 = c[0]; Value top3_98810 = c[1]; Value put7_98811 = c[2]; 
{ double j_98812 = 1.0;
for (; ({ double t234810 = (j_98812 + 2.0); less(Value(t234810), lengthOf(P15_98809, SITE(146498)), 0); }); (j_98812 = (j_98812 + 1.0))) {
(void)({ const Value t234811[] = {element(P15_98809, j_98812), element(P15_98809, (j_98812 + 1.0)), listed({element(element(P15_98809, (j_98812 + 1.0)), 0.0), top3_98810}), listed({element(element(P15_98809, j_98812), 0.0), top3_98810})}; call(put7_98811, undefined, t234811, uint32_t(4)); });
} }
return undefined;
}
// one11 136667
Value f16618(Value p_99253) { 
double l_99254 = num(({ const Value t235535 = ({ const Value t235533 = global(NM(14), SITE(146807)); ({ Arr* t235534 = array(1); spread(t235534, p_99253); const Value t235534r = invoke(t235533, NM(1882), SITE(146808), t235534->a, uint32_t(t235534->n)); keep(t235534); t235534r; }); }); truthy(t235535) ? t235535 : Value(1.0); }));
return ({ const Value t235536 = p_99253; ({ const Value t235537[] = {Value(function(w16619, "", 1, {Value(l_99254)}, 2))}; invoke(t235536, NM(16), SITE(146809), t235537, uint32_t(1)); }); });
}
// function 136669
Value w16619(const Call& c) { (void)c;   const double l_99254 = num(c.fn->held_()[0]);  Value v_99255 = c[0]; 
return Value((num(v_99255) / l_99254));
}
// work 136959
Value w16716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99718 = c[0]; Value s2_99719 = c[1]; Value budget_99720 = c[2]; 
Value t0_99721 = ({ const Value t236037 = global(NM(218), SITE(147160)); invoke(t236037, NM(219), SITE(147161), nullptr, uint32_t(0)); });
double n3_99723 = 0.0;
if ((({ Value t236038 = get(self, NM(633), SITE(147162)); equal(t236038, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t236040 = get(self, NM(633), SITE(147163)); (num(t236040) - num(({ const Value t236039 = get(get(self, NM(268), SITE(147164)), NM(633), SITE(147165)); !t236039.none() ? t236039 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t236042 = ({ const Value t236041 = get(get(self, NM(268), SITE(147166)), NM(633), SITE(147167)); !t236041.none() ? t236041 : Value(13.0); }); set(self, NM(633), t236042, SITE(147168)); t236042; });
for (Walk t236043(({ const Value t236044 = get(self, NM(2810), SITE(147169)); invoke(t236044, NM(1419), SITE(147170), nullptr, uint32_t(0)); })); t236043.next();) { Value A3_99725 = t236043.now();
(void)({ const Value t236045 = A3_99725; invoke(t236045, NM(256), SITE(147171), nullptr, uint32_t(0)); });
}
}
}
Value l_99724 = ({ const Value t236048 = ({ Arr* t236046 = array(1); spread(t236046, ({ const Value t236047 = get(self, NM(2810), SITE(147172)); invoke(t236047, NM(1419), SITE(147173), nullptr, uint32_t(0)); })); Value{t236046}; }); ({ const Value t236049[] = {Value(function(w16718, "", 2, {s2_99719}, 2))}; invoke(t236048, NM(78), SITE(147174), t236049, uint32_t(1)); }); });
for (Walk t236050(l_99724); t236050.next();) { Value A3_99728 = t236050.now();
while ((!truthy(get(A3_99728, NM(2113), SITE(147175))) && f16717(t0_99721, budget_99720))) {
{
(void)({ const Value t236051 = A3_99728; invoke(t236051, NM(655), SITE(147176), nullptr, uint32_t(0)); });
(n3_99723 = (n3_99723 + 1.0));
}
}
}
for (Walk t236052(listed({get(sc_99718, NM(450), SITE(147177)), get(sc_99718, NM(62), SITE(147178))})); t236052.next();) { Value map_99729 = t236052.now();
for (Walk t236053(({ const Value t236054 = map_99729; invoke(t236054, NM(1419), SITE(147179), nullptr, uint32_t(0)); })); t236053.next();) { Value q2_99730 = t236053.now();
for (Walk t236055(get(q2_99730, NM(637), SITE(147180))); t236055.next();) { Value i_99731 = t236055.now();
if ((!truthy(get(i_99731, NM(1082), SITE(147181))) && f16717(t0_99721, budget_99720))) {
{
if (truthy(({ const bool t236056 = equal(get(i_99731, NM(83), SITE(147182)), TX(2836)); !t236056 ? Value(t236056) : get(get(i_99731, NM(1510), SITE(147183)), NM(2113), SITE(147184)); }))) {
{
(void)({ const bool t236057 = true; set(i_99731, NM(1082), Value(t236057), SITE(147185)); t236057; });
Value v_99732 = ({ const Value t236058 = get(i_99731, NM(1510), SITE(147186)); ({ const Value t236059[] = {sc_99718, q2_99730, i_99731}; invoke(t236058, NM(1890), SITE(147187), t236059, uint32_t(3)); }); });
if (truthy(lengthOf(v_99732, SITE(147188)))) {
{
(void)({ const Value t236060 = made(SHAPE(2292), {get(get(i_99731, NM(1510), SITE(147189)), NM(174), SITE(147190)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w16719, "free", 0, {}, 0))}); set(i_99731, NM(778), t236060, SITE(147191)); t236060; });
(void)({ const Value t236064 = ({ const Value t236061 = get(self, NM(537), SITE(147192)); ({ const Value t236062[] = {TX(13615), ({ const Value t236063[] = {v_99732}; construct(global(NM(205), SITE(147193)), t236063, uint32_t(1)); })}; invoke(t236061, NM(1890), SITE(147194), t236062, uint32_t(2)); }); }); set(i_99731, NM(302), t236064, SITE(147195)); t236064; });
}
}
(n3_99723 = (n3_99723 + 1.0));
}
} else {
if ((equal(get(i_99731, NM(83), SITE(147196)), TX(627)) && equal(map_99729, get(sc_99718, NM(450), SITE(147197))))) {
{
(void)({ const Value t236065 = self; ({ const Value t236066[] = {sc_99718, q2_99730, i_99731}; invoke(t236065, NM(1628), SITE(147198), t236066, uint32_t(3)); }); });
(n3_99723 = (n3_99723 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t236067(l_99724); t236067.next();) { Value A3_99733 = t236067.now();
while (truthy(({ const Value t236072 = ({ const Value t236071 = get(A3_99733, NM(2113), SITE(147199)); !truthy(t236071) ? t236071 : ({ Value t236069; t236069 = ({ const Value t236070 = get(A3_99733, NM(1763), SITE(147200)); if (t236070.none()) goto L236068; lengthOf(t236070, SITE(147201)); }); L236068: t236069; }); }); !truthy(t236072) ? t236072 : Value(f16717(t0_99721, budget_99720)); }))) {
{
(void)({ const Value t236073 = A3_99733; invoke(t236073, NM(3450), SITE(147202), nullptr, uint32_t(0)); });
(n3_99723 = (n3_99723 + 1.0));
}
}
}
return Value(n3_99723);
}
// function 137315
Value w16767(const Call& c) { (void)c;      
return Value((-8.2));
}
// span22 137378
Value w16775(const Call& c) { Globals& G = *now_; (void)c;     Value p_100029 = c[0]; Value x_100030 = c[1]; 
return ({ const Value t236538[] = {({ const Value t236539 = p_100029; ({ const Value t236540[] = {Value(function(w16776, "", 1, {}, 2))}; invoke(t236539, NM(16), SITE(147685), t236540, uint32_t(1)); }); }), x_100030}; call(G.span5_4509, undefined, t236538, uint32_t(2)); });
}
// left0 141237
Value w16949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100558 = c[0]; Value z_100559 = c[1]; 
Value w_100560 = get(self, NM(4), SITE(148646)); Value l_100561 = get(self, NM(104), SITE(148647));
if (truthy(get(self, NM(548), SITE(148648)))) {
{
Value H7_100563 = ({ const Value t237830 = w_100560; ({ const Value t237831[] = {X_100558}; invoke(t237830, NM(42), SITE(148649), t237831, uint32_t(1)); }); });
return (less(z_100559, Value(53.0), 3) ? Value(f16950(z_100559, l_100561, X_100558, H7_100563)) : (less(z_100559, Value(45.0), 2) ? Value((num(H7_100563) - (0.06 * Jmin(1.0, (num(z_100559) - 30.0))))) : ({ const Value t237832[] = {H7_100563, Value(f16950(Value(53.0), l_100561, X_100558, H7_100563)), Value(((num(z_100559) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237832, uint32_t(3)); })));
}
}
Value e_100562 = (((less(z_100559, Value(45.0), 1) && less(z_100559, Value(64.0), 0)) && !truthy(get(w_100560, NM(457), SITE(148652)))) ? ({ const Value t237833 = get(self, NM(271), SITE(148650)); ({ const Value t237834[] = {X_100558}; invoke(t237833, NM(677), SITE(148651), t237834, uint32_t(1)); }); }) : Value(45.0));
return (less(z_100559, add(e_100562, Value(8.0)), 3) ? ({ const Value t237835 = l_100561; ({ const Value t237836[] = {X_100558, z_100559, Value((-1.0)), Value(function(w16951, "", 0, {l_100561, X_100558, z_100559}, 2))}; invoke(t237835, NM(3479), SITE(148653), t237836, uint32_t(4)); }); }) : (less(z_100559, e_100562, 2) ? Value(({ Value t237839 = ({ const Value t237837 = w_100560; ({ const Value t237838[] = {X_100558}; invoke(t237837, NM(42), SITE(148654), t237838, uint32_t(1)); }); }); (num(t237839) - (0.06 * Jmin(1.0, (num(z_100559) - 30.0)))); })) : ({ const Value t237840[] = {({ const Value t237841 = w_100560; ({ const Value t237842[] = {X_100558}; invoke(t237841, NM(42), SITE(148655), t237842, uint32_t(1)); }); }), ({ const Value t237843 = l_100561; ({ const Value t237844[] = {X_100558, add(e_100562, Value(8.0))}; invoke(t237843, NM(81), SITE(148656), t237844, uint32_t(2)); }); }), Value(((num(z_100559) - num(e_100562)) / 8.0))}; call(G.mix3_265, undefined, t237840, uint32_t(3)); })));
}
// linesOf 141467
Value w16982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100758 = c[0]; 
Value L5_100759 = ({ const Value t238190 = self; Value t238189 = get(t238190, NM(3489), SITE(148903)); if (t238189.none()) { t238189 = construct(global(NM(653), SITE(148905)), nullptr, uint32_t(0)); set(t238190, NM(3489), t238189, SITE(148904)); } t238189; });
Value q2_100760 = ({ const Value t238191 = L5_100759; ({ const Value t238192[] = {k_100758}; invoke(t238191, NM(75), SITE(148906), t238192, uint32_t(1)); }); });
if (truthy(q2_100760)) {
return q2_100760;
}
if (less(get(L5_100759, NM(111), SITE(148907)), Value(160.0), 1)) {
(void)({ const Value t238193 = L5_100759; invoke(t238193, NM(478), SITE(148908), nullptr, uint32_t(0)); });
}
double S03_100761 = (num(k_100758) * G.PIECE_4690); Value l_100762 = Value(array());
for (Walk t238194(({ const Value t238195 = self; ({ const Value t238196[] = {k_100758}; invoke(t238195, NM(1480), SITE(148909), t238196, uint32_t(1)); }); })); t238194.next();) { Value u_100766 = t238194.now();
(void)({ const Value t238197 = l_100762; ({ const Value t238198[] = {add(Value(S03_100761), u_100766)}; invoke(t238197, NM(2), SITE(148910), t238198, uint32_t(1)); }); });
}
for (Walk t238199(({ const Value t238200 = self; ({ const Value t238201[] = {Value(S03_100761), Value(G.PIECE_4690), Value(true)}; invoke(t238200, NM(1224), SITE(148911), t238201, uint32_t(3)); }); })); t238199.next();) { Value s2_100767 = t238199.now();
if ((less(s2_100767, Value((S03_100761 + 0.005)), 1) && less(s2_100767, Value(((S03_100761 + G.PIECE_4690) - 0.005)), 0))) {
(void)({ const Value t238202 = l_100762; ({ const Value t238203[] = {s2_100767}; invoke(t238202, NM(2), SITE(148912), t238203, uint32_t(1)); }); });
}
}
(void)({ const Value t238204 = l_100762; ({ const Value t238205[] = {Value(function(w16983, "", 2, {}, 2))}; invoke(t238204, NM(78), SITE(148913), t238205, uint32_t(1)); }); });
{ double i_100770 = (num(lengthOf(l_100762, SITE(148914))) - 2.0);
for (; (i_100770 > 0.0); (i_100770 = (i_100770 - 1.0))) {
if ((({ Value t238207 = element(l_100762, (i_100770 + 1.0)); (num(t238207) - num(element(l_100762, i_100770))); }) < 0.000001)) {
(void)({ const Value t238208 = l_100762; ({ const Value t238209[] = {Value(i_100770), Value(1.0)}; invoke(t238208, NM(540), SITE(148915), t238209, uint32_t(2)); }); });
}
} }
Value out10_100763 = made(SHAPE(2313), {({ const Value t238210 = get(self, NM(4), SITE(148916)); ({ const Value t238211[] = {Value((S03_100761 - 700.0)), Value(((S03_100761 + G.PIECE_4690) + 700.0))}; invoke(t238210, NM(100), SITE(148917), t238211, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D11_100764 = ({ const Value t238212 = self; ({ const Value t238213[] = {k_100758}; invoke(t238212, NM(3490), SITE(148918), t238213, uint32_t(1)); }); }); double n3_100765 = (num(lengthOf(l_100762, SITE(148919))) - 1.0);
(void)({ const Value t238214 = L5_100759; ({ const Value t238215[] = {k_100758, (q2_100760 = ({ const Value t238216 = l_100762; ({ const Value t238217[] = {Value(function(w16984, "", 2, {out10_100763, D11_100764, k_100758, Value(n3_100765), self}, 2))}; invoke(t238216, NM(16), SITE(148920), t238217, uint32_t(1)); }); }))}; invoke(t238214, NM(76), SITE(148921), t238215, uint32_t(2)); }); });
if (truthy(({ const Value t238218 = self; invoke(t238218, NM(3021), SITE(148922), nullptr, uint32_t(0)); }))) {
{
Value far8_100773 = ({ const Value t238219[] = {D11_100764}; call(G.outer_4700, undefined, t238219, uint32_t(1)); });
Value lo_100774 = element(q2_100760, 0.0);
{ double i_100775 = 1.0;
for (; (i_100775 <= n3_100765); (i_100775 = (i_100775 + 1.0))) {
if (truthy(({ const Value t238221[] = {Value((num(get(({ Value t238222 = q2_100760; element(t238222, i_100775); }), NM(103), SITE(148923))) - S03_100761))}; call(G.onGrid_4701, undefined, t238221, uint32_t(1)); }))) {
{
for (Walk t238223(q2_100760); t238223.next();) { Value e_100776 = t238223.now();
if ((({ Value t238224 = get(e_100776, NM(103), SITE(148924)); less(t238224, get(lo_100774, NM(103), SITE(148925)), 1); }) && ({ Value t238226 = get(e_100776, NM(103), SITE(148926)); less(t238226, get(({ Value t238225 = q2_100760; element(t238225, i_100775); }), NM(103), SITE(148927)), 0); }))) {
{
(void)({ const Value t238227 = lo_100774; set(e_100776, NM(319), t238227, SITE(148928)); t238227; });
(void)({ const Value t238229 = ({ Value t238228 = q2_100760; element(t238228, i_100775); }); set(e_100776, NM(320), t238229, SITE(148929)); t238229; });
(void)({ const double t238234 = ({ double t238233 = ({ Value t238230 = get(e_100776, NM(103), SITE(148930)); (num(t238230) - num(get(lo_100774, NM(103), SITE(148931)))); }); (t238233 / ({ Value t238232 = get(({ Value t238231 = q2_100760; element(t238231, i_100775); }), NM(103), SITE(148932)); (num(t238232) - num(get(lo_100774, NM(103), SITE(148933)))); })); }); set(e_100776, NM(125), Value(t238234), SITE(148934)); t238234; });
(void)({ const Value t238235 = far8_100773; set(e_100776, NM(57), t238235, SITE(148935)); t238235; });
}
}
}
(void)(lo_100774 = ({ Value t238236 = q2_100760; element(t238236, i_100775); }));
}
}
} }
}
}
return q2_100760;
}
// leafy 141749
Value w17015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101033 = c[0]; Value z_101034 = c[1]; Value side8_101035 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(149288)), NM(104), SITE(149289)), NM(80), SITE(149290)), TX(531)) || equal(get(get(get(self, NM(4), SITE(149291)), NM(104), SITE(149292)), NM(80), SITE(149293)), TX(56))) && less(({ const Value t238711 = get(self, NM(4), SITE(149294)); ({ const Value t238712[] = {X_101033, Value(function(w17016, "", 1, {}, 2))}; invoke(t238711, NM(267), SITE(149295), t238712, uint32_t(2)); }); }), Value(0.05), 1))) {
return f4058(self, X_101033, z_101034, side8_101035);
}
const Value t238715 = listOf(({ const Value t238713 = get(self, NM(4), SITE(149296)); ({ const Value t238714[] = {X_101033}; invoke(t238713, NM(658), SITE(149297), t238714, uint32_t(1)); }); })); Value a2_101036 = element(t238715, 0.0); Value b_101037 = element(t238715, 1.0); Value t_101038 = element(t238715, 2.0); Value A3_101039 = get(element(get(get(self, NM(104), SITE(149298)), NM(619), SITE(149299)), a2_101036), NM(138), SITE(149300)); Value B14_101040 = get(element(get(get(self, NM(104), SITE(149301)), NM(619), SITE(149302)), b_101037), NM(138), SITE(149303)); Value F6_101041 = (less(t_101038, Value(0.5), 0) ? ({ const Value t238716 = A3_101039; truthy(t238716) ? t238716 : B14_101040; }) : ({ const Value t238717 = B14_101040; truthy(t238717) ? t238717 : A3_101039; }));
return (truthy(F6_101041) ? ({ const Value t238718 = self; ({ const Value t238719[] = {element(F6_101041, 2.0)}; invoke(t238718, NM(219), SITE(149304), t238719, uint32_t(1)); }); }) : (equal(get(get(get(self, NM(4), SITE(149305)), NM(104), SITE(149306)), NM(80), SITE(149307)), TX(48)) ? listed({Value(76.0), Value(92.0), Value(60.0)}) : listed({Value(62.0), Value(86.0), Value(54.0)})));
}
// function 142847
Value w17218(const Call& c) { (void)c;      
return Value(0.0);
}
// constructor 143921
Value w17324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102823 = c[0]; Value t242686 = c[1]; if (t242686.undef()) t242686 = Value(object()); Value o_102824 = t242686; 
(void)({ const Value t242687 = c2_102823; set(self, NM(186), t242687, SITE(153331)); t242687; });
(void)({ const Value t242688 = o_102824; set(self, NM(171), t242688, SITE(153332)); t242688; });
(void)({ const bool t242689 = false; set(self, NM(470), Value(t242689), SITE(153333)); t242689; });
(void)({ const bool t242690 = false; set(self, NM(775), Value(t242690), SITE(153334)); t242690; });
(void)({ const Value t242691 = null; set(self, NM(284), t242691, SITE(153335)); t242691; });
Value b_102825 = ({ const Value t242692 = get(o_102824, NM(6), SITE(153336)); truthy(t242692) ? t242692 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t242699 = ({ Obj* t242693 = object(7); copyInto(t242693, G.INKS_4752); t242693->put(NM(6), b_102825); t242693->put(NM(328), ({ const Value t242694 = get(o_102824, NM(328), SITE(153337)); truthy(t242694) ? t242694 : get(G.INKS_4752, NM(3562), SITE(153338)); })); t242693->put(NM(64), ({ const Value t242695[] = {b_102825, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc13_4751, undefined, t242695, uint32_t(3)); })); t242693->put(NM(65), ({ const Value t242696[] = {b_102825, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc13_4751, undefined, t242696, uint32_t(3)); })); t242693->put(NM(189), ({ const Value t242697[] = {b_102825, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc13_4751, undefined, t242697, uint32_t(3)); })); t242693->put(NM(190), ({ const Value t242698[] = {b_102825, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc13_4751, undefined, t242698, uint32_t(3)); })); Value{t242693}; }); set(self, NM(152), t242699, SITE(153339)); t242699; });
(void)({ const Value t242701 = ({ const Value t242700 = TX(225); set(c2_102823, NM(325), t242700, SITE(153340)); t242700; }); set(c2_102823, NM(303), t242701, SITE(153341)); t242701; });
return self;
}
// plate 144072
Value w17351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102935 = c[0]; Value y_102936 = c[1]; Value w_102937 = c[2]; Value h4_102938 = c[3]; 
Value d_102939 = glue({TX(89), Value((num(x_102935) - (num(w_102937) / 2.0))), TX(1), Value((num(y_102936) - (num(h4_102938) / 2.0))), TX(2726), w_102937, TX(2727), h4_102938, TX(2726), Value((-num(w_102937))), TX(91)});
(void)({ const Value t242925 = self; ({ const Value t242926[] = {d_102939, TX(2612)}; invoke(t242925, NM(116), SITE(153512), t242926, uint32_t(2)); }); });
(void)({ const Value t242927 = self; ({ const Value t242928[] = {d_102939, Value(0.5), TX(70), Value(0.7)}; invoke(t242927, NM(117), SITE(153513), t242928, uint32_t(4)); }); });
return undefined;
}
// add10 145354
Value w17371(const Call& c) { (void)c;     Value a2_103005 = c[0]; Value b_103006 = c[1]; Value t243008 = c[2]; if (t243008.undef()) t243008 = Value(1.0); Value k_103007 = t243008; 
return ({ const Value t243009 = a2_103005; ({ const Value t243010[] = {Value(function(w17372, "", 2, {b_103006, k_103007}, 2))}; invoke(t243009, NM(16), SITE(153552), t243010, uint32_t(1)); }); });
}
// function 146545
Value w17542(const Call& c) { (void)c;     Value q2_103678 = c[0]; 
return Value(equal(get(q2_103678, NM(83), SITE(154888)), TX(572)));
}
// past 147072
Value w17589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104019 = c[0]; Value g_104020 = c[1]; Value st6_104021 = c[2]; Value s2_104022 = c[3]; 
Value off3_104023 = ({ const Value t245378 = get(st6_104021, NM(442), SITE(155553)); truthy(t245378) ? t245378 : Value(0.0); }); Value len3_104024 = ({ const Value t245379 = get(st6_104021, NM(85), SITE(155554)); truthy(t245379) ? t245379 : Value(4.5); });
if ((less(({ const Value t245380[] = {({ const Value t245381 = get(st6_104021, NM(296), SITE(155555)); truthy(t245381) ? t245381 : Value(0.0); })}; call(G.abs11_4837, undefined, t245380, uint32_t(1)); }), Value(0.3), 3) || less(off3_104023, Value(5.0), 0))) {
return g_104020;
}
double X_104025 = (num(s2_104022) - num(get(get(self, NM(81), SITE(155556)), NM(103), SITE(155557)))); double L5_104026 = ((num(len3_104024) / 2.0) + 0.45); double W9_104027 = 1.25; double e_104028 = (num(get(q2_104019, NM(7), SITE(155558))) - X_104025); double u_104029 = (num(get(q2_104019, NM(171), SITE(155559))) - num(off3_104023)); double side8_104030 = ((u_104029 < 0.0) ? (-1.0) : 1.0); const Value t245382 = listOf(g_104020); Value gx_104031 = element(t245382, 0.0); Value go4_104032 = element(t245382, 1.0);
if (((less(({ const Value t245383[] = {get(q2_104019, NM(7), SITE(155560)), gx_104031}; call(G.min11_4839, undefined, t245383, uint32_t(2)); }), Value((X_104025 + L5_104026)), 1) || less(({ const Value t245384[] = {get(q2_104019, NM(7), SITE(155561)), gx_104031}; call(G.max11_4840, undefined, t245384, uint32_t(2)); }), Value((X_104025 - L5_104026)), 0)) || (((num(go4_104032) - num(off3_104023)) * side8_104030) > W9_104027))) {
return g_104020;
}
if (less(({ const Value t245385[] = {Value(e_104028)}; call(G.abs11_4837, undefined, t245385, uint32_t(1)); }), Value(L5_104026), 0)) {
return ((less(({ const Value t245391[] = {Value((num(go4_104032) - num(off3_104023)))}; call(G.abs11_4837, undefined, t245391, uint32_t(1)); }), Value(W9_104027), 0) && less(({ const Value t245392[] = {Value((num(gx_104031) - X_104025))}; call(G.abs11_4837, undefined, t245392, uint32_t(1)); }), Value(L5_104026), 0)) ? listed({gx_104031, add(off3_104023, Value((side8_104030 * W9_104027)))}) : ((less(({ const Value t245386[] = {Value(u_104029)}; call(G.abs11_4837, undefined, t245386, uint32_t(1)); }), Value(W9_104027), 0) && ({ double t245390 = ({ double t245388 = ((num(len3_104024) / 2.0) + 0.1); (t245388 - num(({ const Value t245387[] = {Value(e_104028)}; call(G.abs11_4837, undefined, t245387, uint32_t(1)); }))); }); (t245390 > (W9_104027 - num(({ const Value t245389[] = {Value(u_104029)}; call(G.abs11_4837, undefined, t245389, uint32_t(1)); })))); })) ? listed({get(q2_104019, NM(7), SITE(155562)), add(off3_104023, Value((side8_104030 * W9_104027)))}) : listed({Value((X_104025 + ((((e_104028 + ((num(gx_104031) - X_104025) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L5_104026 + 0.05)))), get(q2_104019, NM(171), SITE(155563))})));
}
return listed({get(q2_104019, NM(7), SITE(155564)), ((less(({ const Value t245393[] = {Value((num(go4_104032) - num(off3_104023)))}; call(G.abs11_4837, undefined, t245393, uint32_t(1)); }), Value(W9_104027), 0) && less(({ const Value t245394[] = {Value((num(gx_104031) - X_104025))}; call(G.abs11_4837, undefined, t245394, uint32_t(1)); }), Value(L5_104026), 0)) ? add(off3_104023, Value((side8_104030 * W9_104027))) : go4_104032)});
}
// step 147626
Value w17611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104191 = c[0]; 
(void)({ const Value t245850 = self; const Value t245852 = get(t245850, NM(507), SITE(155988)); const Value t245853 = add(t245852, dt_104191); set(t245850, NM(507), t245853, SITE(155989)); t245853; });
return undefined;
}
// function 148444
Value w17676(const Call& c) { (void)c;   const double X_104601 = num(c.fn->held_()[0]);  Value i_104602 = c[0]; 
return Value(((X_104601 > (num(get(i_104602, NM(103), SITE(156986))) - 4.0)) && less(Value(X_104601), add(get(i_104602, NM(101), SITE(156987)), Value(4.0)), 0)));
}
// of4 149887
Value f17801(Value q2_105324, Value e_105308) { Globals& G = *now_; 
Value f3_105325 = f17798(q2_105324); Value M7_105326 = ({ const Value t249144[] = {get(q2_105324, NM(60), SITE(158935)), get(q2_105324, NM(380), SITE(158936)), get(q2_105324, NM(374), SITE(158937))}; call(G.turnOf3_4766, undefined, t249144, uint32_t(3)); });
return listed({listed({Value(({ double t249149 = ({ double t249148 = ({ Value t249146 = get(q2_105324, NM(7), SITE(158938)); (num(t249146) - ({ Value t249145 = element(M7_105326, 8.0); (num(t249145) * num(get(f3_105325, NM(522), SITE(158939)))); })); }); (t249148 + ({ Value t249147 = element(M7_105326, 4.0); (num(t249147) * num(get(f3_105325, NM(8), SITE(158940)))); })); }); (t249149 - num(element(e_105308, 0.0))); })), Value(({ double t249154 = ({ double t249153 = ({ Value t249151 = get(q2_105324, NM(8), SITE(158941)); (num(t249151) - ({ Value t249150 = element(M7_105326, 9.0); (num(t249150) * num(get(f3_105325, NM(522), SITE(158942)))); })); }); (t249153 + ({ Value t249152 = element(M7_105326, 5.0); (num(t249152) * num(get(f3_105325, NM(8), SITE(158943)))); })); }); (t249154 - num(element(e_105308, 1.0))); })), Value(({ double t249159 = ({ double t249158 = ({ Value t249156 = get(q2_105324, NM(522), SITE(158944)); (num(t249156) - ({ Value t249155 = element(M7_105326, 10.0); (num(t249155) * num(get(f3_105325, NM(522), SITE(158945)))); })); }); (t249158 + ({ Value t249157 = element(M7_105326, 6.0); (num(t249157) * num(get(f3_105325, NM(8), SITE(158946)))); })); }); (t249159 - num(element(e_105308, 2.0))); })), get(f3_105325, NM(7), SITE(158947))}), listed({Value(std::sin(num(get(q2_105324, NM(60), SITE(158948))))), Value((-num(element(M7_105326, 9.0)))), Value((-std::cos(num(get(q2_105324, NM(60), SITE(158949))))))})});
}
// seatOf2 150178
Value w17842(const Call& c) { (void)c;     Value P15_105543 = c[0]; Value i_105544 = c[1]; 
Value h4_105545 = element(made(SHAPE(2439), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))}), listed({Value(30.0), Value((-96.0))}), listed({Value(24.0), Value((-104.0))})}), i_105544);
if (!truthy(h4_105545)) {
return undefined;
}
const Value t249498 = listOf(h4_105545); Value w_105546 = element(t249498, 0.0); Value y_105547 = element(t249498, 1.0);
(void)({ const Value t249499 = P15_105543; ({ const Value t249500[] = {glue({TX(89), Value((-num(w_105546))), TX(1), y_105547, TX(124), Value(((-num(w_105546)) * 0.6)), TX(1), add(y_105547, Value(1.6)), TX(67), Value((num(w_105546) * 0.6)), TX(1), add(y_105547, Value(1.6)), TX(67), w_105546, TX(1), y_105547, TX(69), add(w_105546, Value(3.0)), TX(14018), Value(((-num(w_105546)) - 3.0)), TX(14019)}), y_105547, Value((num(y_105547) - 14.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t249499, NM(127), SITE(159176), t249500, uint32_t(4)); }); });
return undefined;
}
// constructor 150521
Value w17872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250084 = ({ const Value t250082[] = {Value(({ double t250083 = G.N5_4999; (t250083 * G.S21_5000); }))}; construct(global(NM(205), SITE(159829)), t250082, uint32_t(1)); }); set(self, NM(1084), t250084, SITE(159830)); t250084; });
(void)({ const double t250085 = 0.0; set(self, NM(126), Value(t250085), SITE(159831)); t250085; });
(void)({ const Value t250088 = ({ const Value t250086[] = {Value(({ double t250087 = G.GX_5002; (t250087 * G.GW2_5003); }))}; construct(global(NM(3732), SITE(159832)), t250086, uint32_t(1)); }); set(self, NM(255), t250088, SITE(159833)); t250088; });
(void)({ const Value t250090 = ({ const Value t250089[] = {Value(G.N5_4999)}; construct(global(NM(3732), SITE(159834)), t250089, uint32_t(1)); }); set(self, NM(113), t250090, SITE(159835)); t250090; });
(void)({ const Value t250092 = ({ const Value t250091[] = {Value((G.N5_4999 * 48.0))}; construct(global(NM(205), SITE(159836)), t250091, uint32_t(1)); }); set(self, NM(143), t250092, SITE(159837)); t250092; });
(void)({ const Value t250096 = ({ const Value t250094 = ({ const Value t250093[] = {Value((G.N5_4999 * 4.0))}; construct(global(NM(205), SITE(159838)), t250093, uint32_t(1)); }); ({ const Value t250095[] = {Value((-9.0))}; invoke(t250094, NM(204), SITE(159839), t250095, uint32_t(1)); }); }); set(self, NM(584), t250096, SITE(159840)); t250096; });
(void)({ const Value t250098 = ({ const Value t250097[] = {Value(G.N5_4999)}; construct(global(NM(77), SITE(159841)), t250097, uint32_t(1)); }); set(self, NM(169), t250098, SITE(159842)); t250098; });
(void)({ const Value t250099 = TX(2); set(self, NM(818), t250099, SITE(159843)); t250099; });
(void)({ const double t250100 = 0.0; set(self, NM(2988), Value(t250100), SITE(159844)); t250100; });
(void)({ const double t250101 = 0.0; set(self, NM(285), Value(t250101), SITE(159845)); t250101; });
(void)({ const double t250102 = 0.0; set(self, NM(81), Value(t250102), SITE(159846)); t250102; });
(void)({ const double t250103 = 0.0; set(self, NM(1313), Value(t250103), SITE(159847)); t250103; });
(void)({ const bool t250104 = false; set(self, NM(158), Value(t250104), SITE(159848)); t250104; });
(void)({ const Value t250105 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(834), t250105, SITE(159849)); t250105; });
(void)({ const Value t250106 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(3733), t250106, SITE(159850)); t250106; });
(void)({ const double t250110 = ({ const double t250109 = ({ const double t250108 = ({ const double t250107 = 0.0; set(self, NM(512), Value(t250107), SITE(159851)); t250107; }); set(self, NM(910), Value(t250108), SITE(159852)); t250108; }); set(self, NM(3734), Value(t250109), SITE(159853)); t250109; }); set(self, NM(586), Value(t250110), SITE(159854)); t250110; });
(void)({ const bool t250111 = true; set(self, NM(1398), Value(t250111), SITE(159855)); t250111; });
(void)({ const double t250112 = 1.0; set(self, NM(516), Value(t250112), SITE(159856)); t250112; });
(void)({ const double t250113 = 0.0; set(self, NM(893), Value(t250113), SITE(159857)); t250113; });
(void)({ const Value t250114 = null; set(self, NM(780), t250114, SITE(159858)); t250114; });
(void)({ const Value t250115 = null; set(self, NM(124), t250115, SITE(159859)); t250115; });
(void)({ const Value t250116 = Value(array()); set(self, NM(149), t250116, SITE(159860)); t250116; });
return self;
}
// clamp18 151101
Value w17909(const Call& c) { (void)c;     Value x_106104 = c[0]; Value t250876 = c[1]; if (t250876.undef()) t250876 = Value(0.0); Value a2_106105 = t250876; Value t250877 = c[2]; if (t250877.undef()) t250877 = Value(1.0); Value b_106106 = t250877; 
return (less(x_106104, a2_106105, 0) ? a2_106105 : (less(x_106104, b_106106, 1) ? b_106106 : x_106104));
}
// stuck 152885
Value w18040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106687 = c[0]; 
return Value((((!!truthy(get(self, NM(2210), SITE(161697))) && less(get(get(self, NM(2210), SITE(161698)), NM(2178), SITE(161699)), Value(0.0), 1)) || less(get(t_106687, NM(2001), SITE(161700)), Value(0.0), 2)) || less(get(t_106687, NM(2008), SITE(161701)), Value(0.0), 2)));
}
// function 153241
Value w18058(const Call& c) { (void)c;     Value h4_106891 = c[0]; 
return h4_106891;
}
// car 153411
Value w18062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106954 = c[0]; Value v_106955 = c[1]; Value look7_106956 = c[2]; 
if (!truthy(get(self, NM(3463), SITE(162458)))) {
return undefined;
}
Value g_106957 = get(self, NM(3463), SITE(162459)); Value k_106958 = get(v_106955, NM(152), SITE(162460)); Value p_106959 = get(self, NM(2040), SITE(162461)); Value c2_106960 = get(self, NM(2210), SITE(162462)); bool on14_106961 = less(get(self, NM(677), SITE(162463)), Value(0.0), 1); Value ox_106962 = ({ const Value t253519 = v_106955; ({ const Value t253520[] = {get(self, NM(321), SITE(162464))}; invoke(t253519, NM(481), SITE(162465), t253520, uint32_t(1)); }); }); Value y_106963 = get(v_106955, NM(8), SITE(162466)); Value t_106964 = get(self, NM(219), SITE(162467)); Value o_106965 = get(self, NM(2069), SITE(162468));
(void)({ const Value t253521 = x_106954; invoke(t253521, NM(35), SITE(162469), nullptr, uint32_t(0)); });
if (on14_106961) {
{
if (less(get(p_106959, NM(376), SITE(162470)), Value(0.002), 1)) {
(void)f18063(Value(0.0), Value((-num(get(p_106959, NM(376), SITE(162471))))), x_106954, ox_106962, k_106958, y_106963);
}
if (less(get(p_106959, NM(893), SITE(162472)), Value(0.002), 1)) {
(void)({ Value t253523 = ({ Value t253522 = get(g_106957, NM(149), SITE(162473)); add(t253522, Value((num(get(g_106957, NM(3467), SITE(162474))) * 0.3))); }); f18063(t253523, get(p_106959, NM(893), SITE(162475)), x_106954, ox_106962, k_106958, y_106963); });
}
if (truthy(({ const Value t253524 = get(self, NM(2270), SITE(162476)); !truthy(t253524) ? t253524 : get(get(self, NM(2270), SITE(162477)), NM(145), SITE(162478)); }))) {
(void)({ Value t253525 = get(g_106957, NM(149), SITE(162479)); f18063(t253525, Value((num(get(get(self, NM(2270), SITE(162480)), NM(145), SITE(162481))) * 0.13)), x_106954, ox_106962, k_106958, y_106963); });
}
if (truthy(({ const Value t253526 = c2_106960; !truthy(t253526) ? t253526 : get(c2_106960, NM(2953), SITE(162482)); }))) {
{
(void)({ const Value t253527 = x_106954; ({ const Value t253528[] = {Value(0.0), y_106963}; invoke(t253527, NM(187), SITE(162483), t253528, uint32_t(2)); }); });
(void)({ const Value t253529 = x_106954; ({ const Value t253530[] = {Value(1.0), ({ const Value t253531[] = {Value(1.0), Value(0.42), get(c2_106960, NM(2953), SITE(162484))}; call(G.mix12_5028, undefined, t253531, uint32_t(3)); })}; invoke(t253529, NM(188), SITE(162485), t253530, uint32_t(2)); }); });
(void)({ const Value t253532 = x_106954; ({ const Value t253533[] = {Value(0.0), Value((-num(y_106963)))}; invoke(t253532, NM(187), SITE(162486), t253533, uint32_t(2)); }); });
}
}
}
}
double small11_106967 = ((((std::fabs(num(get(p_106959, NM(2450), SITE(162489)))) * num(k_106958)) < 0.35) && (std::fabs(num(get(p_106959, NM(2450), SITE(162490)))) > 0.0001)) ? (Jsign(num(get(p_106959, NM(2450), SITE(162487)))) * 0.35) : ((num(get(p_106959, NM(2450), SITE(162488))) * num(k_106958)) * 0.5)); double dy_106968 = (on14_106961 ? ((num(({ Value t253536 = ({ Value t253534 = get(p_106959, NM(3754), SITE(162491)); add(t253534, get(p_106959, NM(1048), SITE(162492))); }); add(t253536, ({ const Value t253535 = get(self, NM(3822), SITE(162493)); truthy(t253535) ? t253535 : Value(0.0); })); })) * num(k_106958)) + small11_106967) : 0.0);
(void)({ const double t253538 = (truthy(get(self, NM(2260), SITE(162499))) ? (truthy(get(get(self, NM(2260), SITE(162497)), NM(81), SITE(162498))) ? (num(lengthOf(get(({ Value t253537 = G.ART2_708; element(t253537, get(self, NM(532), SITE(162494))); }), NM(236), SITE(162495)), SITE(162496))) - 1.0) : 0.0) : (-1.0)); set(o_106965, NM(212), Value(t253538), SITE(162500)); t253538; });
Value J4_106969 = ({ const bool t253539 = (on14_106961 && !truthy(c2_106960)); !t253539 ? Value(t253539) : get(self, NM(3196), SITE(162501)); });
(void)({ const double t253542 = ({ double t253541 = (truthy(({ const Value t253540 = get(self, NM(2260), SITE(162503)); !truthy(t253540) ? t253540 : Value(on14_106961); })) ? (num(get(p_106959, NM(3755), SITE(162502))) * 0.5) : 0.0); (t253541 - num((truthy(J4_106969) ? get(J4_106969, NM(893), SITE(162504)) : Value(0.0)))); }); set(o_106965, NM(434), Value(t253542), SITE(162505)); t253542; });
(void)({ const Value t253549 = (!on14_106961 ? Value(0.0) : (truthy(c2_106960) ? Value((num(get(p_106959, NM(380), SITE(162506))) * 0.5)) : ({ Value t253548 = ({ Value t253547 = ({ Value t253544 = get(p_106959, NM(380), SITE(162507)); add(t253544, Value(({ Value t253543 = get(p_106959, NM(2450), SITE(162508)); (num(t253543) / num(get(self, NM(435), SITE(162509)))); }))); }); add(t253547, Value((truthy(get(self, NM(2260), SITE(162514))) ? ({ double t253546 = ({ double t253545 = (truthy(get(get(self, NM(2260), SITE(162510)), NM(81), SITE(162511))) ? (-1.0) : 1.0); (t253545 * num(get(p_106959, NM(3755), SITE(162512)))); }); (t253546 / num(get(self, NM(435), SITE(162513)))); }) : 0.0))); }); add(t253548, (truthy(J4_106969) ? get(J4_106969, NM(860), SITE(162515)) : Value(0.0))); }))); set(o_106965, NM(380), t253549, SITE(162516)); t253549; });
(void)({ const Value t253550 = get(p_106959, NM(374), SITE(162517)); set(o_106965, NM(374), t253550, SITE(162518)); t253550; });
(void)({ const Value t253551 = get(p_106959, NM(710), SITE(162519)); set(o_106965, NM(444), t253551, SITE(162520)); t253551; });
(void)({ const Value t253552 = get(self, NM(441), SITE(162521)); set(o_106965, NM(441), t253552, SITE(162522)); t253552; });
if (less(get(self, NM(441), SITE(162523)), Value(0.0), 1)) {
(void)({ const Value t253553 = o_106965; const Value t253555 = get(t253553, NM(380), SITE(162524)); const double t253556 = (num(t253555) - 0.055); set(t253553, NM(380), Value(t253556), SITE(162525)); t253556; });
}
(void)({ const Value t253557 = get(p_106959, NM(362), SITE(162526)); set(o_106965, NM(362), t253557, SITE(162527)); t253557; });
if ((((!truthy(get(self, NM(3823), SITE(162528))) || ({ Value t253558 = element(get(self, NM(3823), SITE(162529)), 0.0); !equal(t253558, get(self, NM(532), SITE(162530))); })) || ({ Value t253559 = element(get(self, NM(3823), SITE(162531)), 1.0); !equal(t253559, get(self, NM(1757), SITE(162532))); })) || ({ Value t253560 = element(get(self, NM(3823), SITE(162533)), 3.0); !equal(t253560, Value(!!truthy(get(self, NM(281), SITE(162534))))); }))) {
(void)({ const Value t253563 = listed({get(self, NM(532), SITE(162535)), get(self, NM(1757), SITE(162536)), ({ const Value t253561[] = {get(self, NM(532), SITE(162537)), get(self, NM(1757), SITE(162538)), ({ const Value t253562 = get(self, NM(1092), SITE(162539)); !truthy(t253562) ? t253562 : Value(!truthy(get(self, NM(281), SITE(162540)))); })}; call(G.racer_729, undefined, t253561, uint32_t(3)); }), Value(!!truthy(get(self, NM(281), SITE(162541))))}); set(self, NM(3823), t253563, SITE(162542)); t253563; });
}
(void)({ const Value t253564 = (truthy(get(self, NM(3817), SITE(162544))) ? G.DRIVES_730 : element(get(self, NM(3823), SITE(162543)), 2.0)); set(o_106965, NM(425), t253564, SITE(162545)); t253564; });
(void)({ const bool t253565 = less(get(t_106964, NM(392), SITE(162546)), Value(0.05), 1); set(o_106965, NM(392), Value(t253565), SITE(162547)); t253565; });
if (equal(get(self, NM(83), SITE(162548)), TX(529))) {
{
(void)({ const Value t253566 = get(p_106959, NM(411), SITE(162549)); set(o_106965, NM(411), t253566, SITE(162550)); t253566; });
(void)({ const Value t253569 = (truthy(c2_106960) ? Value(0.0) : ({ const Value t253567[] = {Value(((num(({ const Value t253568 = get(t_106964, NM(0), SITE(162551)); truthy(t253568) ? t253568 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp20_5027, undefined, t253567, uint32_t(1)); })); set(o_106965, NM(412), t253569, SITE(162552)); t253569; });
(void)({ const Value t253570 = get(self, NM(381), SITE(162553)); set(o_106965, NM(381), t253570, SITE(162554)); t253570; });
}
}
(void)({ const Value t253572 = ({ const Value t253571[] = {get(self, NM(425), SITE(162555))}; call(G.worn_383, undefined, t253571, uint32_t(1)); }); set(o_106965, NM(193), t253572, SITE(162556)); t253572; });
(void)({ const Value t253573 = null; set(o_106965, NM(372), t253573, SITE(162557)); t253573; });
if (truthy(look7_106956)) {
(void)({ const Value t253574 = global(NM(50), SITE(162558)); ({ const Value t253575[] = {o_106965, look7_106956}; invoke(t253574, NM(55), SITE(162559), t253575, uint32_t(2)); }); });
}
if (({ Value t253576 = get(o_106965, NM(698), SITE(162560)); !equal(t253576, ({ 0.0; undefined; })); })) {
{
Value w_106972 = ({ const Value t253577 = get(o_106965, NM(448), SITE(162561)); truthy(t253577) ? t253577 : Value(0.0); });
(void)({ const Value t253578 = (truthy(get(self, NM(2009), SITE(162563))) ? w_106972 : get(o_106965, NM(698), SITE(162562))); set(o_106965, NM(447), t253578, SITE(162564)); t253578; });
if (equal(get(self, NM(2009), SITE(162565)), Value(1.0))) {
(void)({ const Value t253579 = get(o_106965, NM(698), SITE(162566)); set(o_106965, NM(448), t253579, SITE(162567)); t253579; });
}
}
}
(void)({ const Value t253580 = get(get(o_106965, NM(193), SITE(162568)), NM(186), SITE(162569)); set(self, NM(1757), t253580, SITE(162570)); t253580; });
(void)({ const Value t253583 = (truthy(get(o_106965, NM(372), SITE(162576))) ? ({ const Value t253581 = o_106965; ({ const Value t253582[] = {get(get(o_106965, NM(193), SITE(162571)), NM(186), SITE(162572))}; invoke(t253581, NM(372), SITE(162573), t253582, uint32_t(1)); }); }) : get(get(o_106965, NM(193), SITE(162574)), NM(186), SITE(162575))); set(self, NM(1232), t253583, SITE(162577)); t253583; });
(void)({ const Value t253584 = get(o_106965, NM(372), SITE(162578)); set(self, NM(372), t253584, SITE(162579)); t253584; });
(void)({ const Value t253586 = ({ const Value t253585 = look7_106956; !truthy(t253585) ? t253585 : get(look7_106956, NM(49), SITE(162580)); }); set(self, NM(2783), t253586, SITE(162581)); t253586; });
(void)({ const Value t253590 = (truthy(({ const Value t253589 = ({ const bool t253588 = on14_106961; !t253588 ? Value(t253588) : get(self, NM(404), SITE(162583)); }); !truthy(t253589) ? t253589 : get(self, NM(257), SITE(162584)); })) ? ({ const Value t253587 = self; invoke(t253587, NM(403), SITE(162582), nullptr, uint32_t(0)); }) : null); set(o_106965, NM(403), t253590, SITE(162585)); t253590; });
if (truthy(get(self, NM(197), SITE(162586)))) {
{
Value q2_106973 = get(self, NM(197), SITE(162587));
(void)({ const bool t253591 = less(get(q2_106973, NM(392), SITE(162588)), Value(0.05), 1); set(o_106965, NM(392), Value(t253591), SITE(162589)); t253591; });
(void)({ const bool t253592 = (less(get(q2_106973, NM(433), SITE(162590)), Value(0.05), 1) || less(get(q2_106973, NM(227), SITE(162591)), Value(0.05), 1)); set(o_106965, NM(98), Value(t253592), SITE(162592)); t253592; });
(void)({ const bool t253598 = !!truthy(({ const Value t253597 = ({ const Value t253596 = ({ const Value t253595 = ({ const Value t253594 = ({ const bool t253593 = on14_106961; !t253593 ? Value(t253593) : get(self, NM(404), SITE(162593)); }); !truthy(t253594) ? t253594 : Value(!truthy(get(self, NM(257), SITE(162594)))); }); !truthy(t253595) ? t253595 : Value(less(get(get(self, NM(404), SITE(162595)), NM(174), SITE(162596)), Value(0.3), 1)); }); !truthy(t253596) ? t253596 : Value(less(get(get(self, NM(404), SITE(162597)), NM(174), SITE(162598)), Value(2.1), 0)); }); !truthy(t253597) ? t253597 : Value((Jmod((num(get(get(self, NM(404), SITE(162599)), NM(174), SITE(162600))) - 0.3), 0.6) < 0.3)); })); set(o_106965, NM(399), Value(t253598), SITE(162601)); t253598; });
if (truthy(get(o_106965, NM(399), SITE(162602)))) {
(void)({ const bool t253599 = true; set(o_106965, NM(98), Value(t253599), SITE(162603)); t253599; });
}
}
}
if (((((!truthy(c2_106960) || less(get(c2_106960, NM(116), SITE(162604)), Value(0.02), 0)) || equal(get(self, NM(83), SITE(162605)), TX(775))) || equal(get(self, NM(83), SITE(162606)), TX(529))) || equal(get(self, NM(83), SITE(162607)), TX(4198)))) {
{
if (truthy(({ Value t253600 = G.OUT2_2514; element(t253600, get(self, NM(425), SITE(162608))); }))) {
(void)({ const Value t253601 = self; ({ const Value t253602[] = {x_106954, ox_106962, Value((num(y_106963) - dy_106968)), k_106958, o_106965, look7_106956}; invoke(t253601, NM(3824), SITE(162609), t253602, uint32_t(6)); }); });
}
(void)({ Value t253603 = get(self, NM(532), SITE(162610)); f301(x_106954, t253603, ox_106962, Value((num(y_106963) - dy_106968)), k_106958, o_106965); });
}
} else {
(void)({ const Value t253604 = self; ({ const Value t253605[] = {x_106954, ox_106962, y_106963, k_106958, c2_106960, o_106965}; invoke(t253604, NM(1572), SITE(162611), t253605, uint32_t(6)); }); });
}
(void)({ const Value t253606 = x_106954; invoke(t253606, NM(40), SITE(162612), nullptr, uint32_t(0)); });
if (on14_106961) {
{
(void)({ const Value t253607 = x_106954; invoke(t253607, NM(35), SITE(162613), nullptr, uint32_t(0)); });
(void)({ const Value t253608 = self; ({ const Value t253609[] = {x_106954, v_106955, ox_106962, y_106963, k_106958}; invoke(t253608, NM(3825), SITE(162614), t253609, uint32_t(5)); }); });
(void)({ const Value t253610 = x_106954; invoke(t253610, NM(40), SITE(162615), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// swapped 153479
Value w18064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106974 = c[0]; Value ox_106975 = c[1]; Value y_106976 = c[2]; Value k_106977 = c[3]; Value o_106978 = c[4]; Value look7_106979 = c[5]; 
Value room9_106980 = ({ const Value t253618 = look7_106979; !truthy(t253618) ? t253618 : Value(isIn(TX(14051), look7_106979)); });
if (truthy(({ const Value t253622 = room9_106980; !truthy(t253622) ? t253622 : ({ const Value t253621 = ({ const Value t253619 = get(look7_106979, NM(430), SITE(162619)); truthy(t253619) ? t253619 : get(self, NM(172), SITE(162620)); }); truthy(t253621) ? t253621 : ({ const Value t253620[] = {get(self, NM(425), SITE(162621))}; call(G.doomed_2523, undefined, t253620, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t253626 = get(self, NM(425), SITE(162622)); f2073(x_106974, t253626, ox_106975, y_106976, k_106977, made(SHAPE(2478), {get(o_106978, NM(380), SITE(162623)), Value(less(({ const Value t253623 = get(get(self, NM(219), SITE(162624)), NM(0), SITE(162625)); truthy(t253623) ? t253623 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t253624 = global(NM(218), SITE(162626)); invoke(t253624, NM(219), SITE(162627), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1232), SITE(162628)), (truthy(room9_106980) ? ({ const Value t253625 = get(self, NM(164), SITE(162629)); truthy(t253625) ? t253625 : Value(0.0); }) : Value(0.0)), get(self, NM(3826), SITE(162630))})); });
return undefined;
}
// rings 154084
Value w18100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107283 = c[0]; Value v_107284 = c[1]; 
Value S44_107285 = get(self, NM(857), SITE(163347)); Value k_107286 = get(v_107284, NM(152), SITE(163348)); Value y_107287 = get(v_107284, NM(8), SITE(163349)); Value now4_107288 = ({ const Value t254449 = G.SM_4577; ({ const Value t254450[] = {Value(function(w18101, "", 2, {self}, 2))}; invoke(t254449, NM(16), SITE(163350), t254450, uint32_t(1)); }); });
{ double j_107294 = 0.0;
for (; ({ double t254452 = j_107294; (t254452 < G.NS2_4578); }); (j_107294 = (j_107294 + 1.0))) {
{
double i_107295 = (({ Value t254454 = ({ Value t254453 = get(self, NM(2790), SITE(163351)); add(t254453, Value(j_107294)); }); Jmod(num(t254454), G.NS2_4578); }) * 9.0);
if (!less(element(S44_107285, (i_107295 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_107296 = element(S44_107285, (i_107295 + 6.0)); Value m3_107297 = element(G.SM_4577, ty_107296); double f3_107298 = ({ Value t254455 = element(S44_107285, (i_107295 + 5.0)); (num(t254455) / num(element(S44_107285, (i_107295 + 4.0)))); }); double r4_107299 = Jmax(0.9, (num(({ Value t254458 = element(m3_107297, 2.0); add(t254458, Value(({ double t254457 = (({ Value t254456 = element(m3_107297, 3.0); (num(t254456) - num(element(m3_107297, 2.0))); }) * std::sqrt(f3_107298)); (t254457 * num(element(S44_107285, (i_107295 + 7.0)))); }))); })) * num(k_107286))); Value X_107300 = ({ const Value t254459 = v_107284; ({ const Value t254460[] = {element(S44_107285, i_107295)}; invoke(t254459, NM(481), SITE(163352), t254460, uint32_t(1)); }); }); double Y_107301 = ({ double t254461 = (num(y_107287) - (r4_107299 * 0.55)); Jmin(t254461, (num(y_107287) - (num(element(S44_107285, (i_107295 + 1.0))) * num(k_107286)))); });
if (((less(X_107300, Value(((-r4_107299) * 1.4)), 0) || less(X_107300, add(get(v_107284, NM(4), SITE(163353)), Value((r4_107299 * 1.4))), 1)) || (Y_107301 < ((-r4_107299) * 1.4)))) {
continue;
}
double al_107302 = ({ double t254462 = ((Jpow((1.0 - f3_107298), 1.35) * Jmin(1.0, ((f3_107298 * 9.0) + 0.25))) * num(element(m3_107297, 6.0))); (t254462 * (truthy(element(m3_107297, 1.0)) ? 0.95 : 0.72)); }); Value pic4_107303 = ((r4_107299 > 1.6) ? ({ const Value t254463[] = {ty_107296, Value(double(i32(num(({ double t254464 = j_107294; add(Value(t254464), get(self, NM(2790), SITE(163354))); }))) & i32(3.0))), element(now4_107288, ty_107296)}; call(G.billow2_5088, undefined, t254463, uint32_t(3)); }) : null);
if ((al_107302 < 0.01)) {
continue;
}
(void)({ const double t254465 = al_107302; set(x_107283, NM(30), Value(t254465), SITE(163355)); t254465; });
if (!truthy(pic4_107303)) {
{
(void)({ const Value t254466 = element(now4_107288, ty_107296); set(x_107283, NM(27), t254466, SITE(163356)); t254466; });
(void)({ const double t254467 = (al_107302 * 0.7); set(x_107283, NM(30), Value(t254467), SITE(163357)); t254467; });
(void)({ const Value t254468 = x_107283; invoke(t254468, NM(119), SITE(163358), nullptr, uint32_t(0)); });
(void)({ const Value t254469 = x_107283; ({ const Value t254470[] = {X_107300, Value(Y_107301), Value(r4_107299), Value(0.0), Value(G.TAU63_5022)}; invoke(t254469, NM(275), SITE(163359), t254470, uint32_t(5)); }); });
(void)({ const Value t254471 = x_107283; invoke(t254471, NM(204), SITE(163360), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_107304 = add(element(S44_107285, (i_107295 + 8.0)), Value((f3_107298 * 1.3))); double R6_107305 = (r4_107299 * 1.45);
(void)({ const Value t254472 = x_107283; ({ const Value t254473[] = {X_107300, Value(Y_107301)}; invoke(t254472, NM(187), SITE(163361), t254473, uint32_t(2)); }); });
(void)({ const Value t254474 = x_107283; ({ const Value t254475[] = {a2_107304}; invoke(t254474, NM(279), SITE(163362), t254475, uint32_t(1)); }); });
(void)({ const Value t254476 = x_107283; ({ const Value t254477[] = {pic4_107303, Value((-R6_107305)), Value((-R6_107305)), Value((2.0 * R6_107305)), Value((2.0 * R6_107305))}; invoke(t254476, NM(47), SITE(163363), t254477, uint32_t(5)); }); });
(void)({ const Value t254478 = x_107283; ({ const Value t254479[] = {Value((-num(a2_107304)))}; invoke(t254478, NM(279), SITE(163364), t254479, uint32_t(1)); }); });
(void)({ const Value t254480 = x_107283; ({ const Value t254481[] = {Value((-num(X_107300))), Value((-Y_107301))}; invoke(t254480, NM(187), SITE(163365), t254481, uint32_t(2)); }); });
}
} }
(void)({ const double t254482 = 1.0; set(x_107283, NM(30), Value(t254482), SITE(163366)); t254482; });
return undefined;
}
// full 154921
Value w18164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255609 = ({ const Value t255607 = ({ const Value t255606 = ({ const Value t255605 = get(G.CHIP_48, NM(220), SITE(164396)); !truthy(t255605) ? t255605 : Value(less(get(self, NM(152), SITE(164397)), Value(1.0), 3)); }); !truthy(t255606) ? t255606 : Value(!!truthy(get(self, NM(1510), SITE(164398)))); }); !truthy(t255607) ? t255607 : Value(!truthy(get(self, NM(2373), SITE(164399)))); }); !truthy(t255609) ? t255609 : ({ const Value t255608 = self; invoke(t255608, NM(1530), SITE(164400), nullptr, uint32_t(0)); }); });
}
// tone3 155119
Value f18191(Value v_107913, Value r4_107898, double kin5_107901) { 
Value a2_107914 = ({ const Value t256099 = get(r4_107898, NM(189), SITE(164912)); ({ const Value t256100[] = {v_107913}; invoke(t256099, NM(193), SITE(164913), t256100, uint32_t(1)); }); });
return ((kin5_107901 > 0.0) ? ({ const Value t256101 = a2_107914; ({ const Value t256102[] = {Value(function(w18192, "", 2, {v_107913, Value(kin5_107901)}, 2))}; invoke(t256101, NM(16), SITE(164914), t256102, uint32_t(1)); }); }) : a2_107914);
}
Value w18191(const Call& c) { (void)c; const Value r4_107898 = c.fn->held_()[0]; const double kin5_107901 = num(c.fn->held_()[1]); return Value(f18191(c[0], r4_107898, kin5_107901)); }
// function 155127
Value w18193(const Call& c) { (void)c;   const Value h4_107919 = c.fn->held_()[0];  Value n3_107921 = c[0]; 
return ({ const Value t256104[] = {({ const Value t256105 = h4_107919; ({ const Value t256106[] = {n3_107921, add(n3_107921, Value(2.0))}; invoke(t256105, NM(74), SITE(164916), t256106, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(164915)), undefined, t256104, uint32_t(2)); });
}
// save 156037
Value w18278(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257474[] = {G.G18_5148, G.D8_5157}; call(G.write_5151, undefined, t257474, uint32_t(2)); });
}
// function 156363
Value w18325(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257888 = self; invoke(t257888, NM(3904), SITE(166720), nullptr, uint32_t(0)); });
}
// saw 156507
Value w18344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2068), SITE(166963)))) {
return undefined;
}
Value c2_108495 = ({ Value t258104 = get(get(self, NM(3871), SITE(166964)), NM(1516), SITE(166965)); element(t258104, get(self, NM(532), SITE(166966))); }); Value car3_108496 = ({ const Value t258105 = self; invoke(t258105, NM(1146), SITE(166967), nullptr, uint32_t(0)); });
(void)({ const Value t258106 = get(self, NM(2068), SITE(166968)); ({ const Value t258107[] = {car3_108496, get(car3_108496, NM(2026), SITE(166969)), get(car3_108496, NM(2069), SITE(166970)), get(({ Value t258108 = get(c2_108495, NM(1458), SITE(166971)); element(t258108, get(get(get(self, NM(3871), SITE(166972)), NM(3891), SITE(166973)), NM(1458), SITE(166974))); }), NM(2023), SITE(166975))}; invoke(t258106, NM(451), SITE(166976), t258107, uint32_t(4)); }); });
return undefined;
}
// plain 158689
Value w18513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260130 = ({ const Value t260129 = ({ Value t260127; t260127 = ({ const Value t260128 = get(self, NM(1400), SITE(168858)); if (t260128.none()) goto L260126; get(t260128, NM(2030), SITE(168859)); }); L260126: t260127; }); truthy(t260129) ? t260129 : get(self, NM(3961), SITE(168860)); }); truthy(t260130) ? t260130 : TX(14296); });
}
// lim2 159039
Value w18548(const Call& c) { (void)c;     Value x_109365 = c[0]; Value t260539 = c[1]; if (t260539.undef()) t260539 = Value(0.0); Value a2_109366 = t260539; Value t260540 = c[2]; if (t260540.undef()) t260540 = Value(1.0); Value b_109367 = t260540; 
return (less(x_109365, a2_109366, 0) ? a2_109366 : (less(x_109365, b_109367, 1) ? b_109367 : x_109365));
}
// unhurt 159462
Value w18579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t261023 = c[0]; if (t261023.undef()) t261023 = Value(object()); const Value t261024 = t261023; needObject(t261024); Value t261025 = get(t261024, NM(3806), SITE(169876)); if (t261025.undef()) t261025 = Value(false); Value hurt_109432 = t261025; Value t261026 = get(t261024, NM(446), SITE(169877)); if (t261026.undef()) t261026 = Value(false); Value seen4_109433 = t261026; 
Value n3_109434 = get(self, NM(219), SITE(169878));
if (truthy(({ const Value t261027 = hurt_109432; truthy(t261027) ? t261027 : get(n3_109434, NM(2074), SITE(169879)); }))) {
return undefined;
}
if (truthy(({ const Value t261030 = get(n3_109434, NM(1080), SITE(169880)); !truthy(t261030) ? t261030 : Value(({ double t261029 = ({ Value t261028 = get(self, NM(174), SITE(169881)); (num(t261028) - num(get(n3_109434, NM(1080), SITE(169882)))); }); (t261029 < G.CALM5_5341); })); }))) {
{
(void)({ const Value t261032 = n3_109434; Value t261031 = get(t261032, NM(4029), SITE(169883)); if (t261031.none()) { t261031 = ({ Value t261035 = add(({ Value t261033 = get(n3_109434, NM(1080), SITE(169885)); add(t261033, Value(G.CALM5_5341)); }), Value(0.1)); add(t261035, Value((0.6 * num(({ const Value t261034 = self; invoke(t261034, NM(1391), SITE(169886), nullptr, uint32_t(0)); }))))); }); set(t261032, NM(4029), t261031, SITE(169884)); } t261031; });
return undefined;
}
}
(void)({ const Value t261036 = null; set(n3_109434, NM(4029), t261036, SITE(169887)); t261036; });
Value bad_109435 = ({ const Value t261038 = ({ const bool t261037 = less(get(self, NM(2379), SITE(169888)), Value(0.0), 1); t261037 ? Value(t261037) : get(n3_109434, NM(1169), SITE(169889)); }); truthy(t261038) ? t261038 : get(n3_109434, NM(1326), SITE(169890)); });
(void)({ const bool t261039 = true; set(n3_109434, NM(2074), Value(t261039), SITE(169891)); t261039; });
(void)({ const Value t261040 = null; set(n3_109434, NM(4030), t261040, SITE(169892)); t261040; });
Value was_109436 = get(self, NM(2379), SITE(169893));
(void)({ const double t261041 = 0.0; set(self, NM(2379), Value(t261041), SITE(169894)); t261041; });
(void)({ const Value t261042 = self; ({ const Value t261043[] = {Value(0.35)}; invoke(t261042, NM(3674), SITE(169895), t261043, uint32_t(1)); }); });
if (!truthy(bad_109435)) {
return ({ const Value t261044 = self; ({ const Value t261045[] = {Value(0.4), Value(1.0), TX(1431), made(SHAPE(2565), {Value(0.2)})}; invoke(t261044, NM(4015), SITE(169896), t261045, uint32_t(4)); }); });
}
(void)({ const Value t261046 = self; ({ const Value t261047[] = {Value((truthy(({ const Value t261048 = was_109436; truthy(t261048) ? t261048 : get(n3_109434, NM(1080), SITE(169897)); })) ? 3.0 : 2.0)), listed({TX(14421), TX(1431), TX(14421)}), made(SHAPE(2570), {Value(0.8), Value(0.3)})}; invoke(t261046, NM(3053), SITE(169898), t261047, uint32_t(3)); }); });
if (truthy(({ const Value t261049 = get(n3_109434, NM(1080), SITE(169899)); truthy(t261049) ? t261049 : get(n3_109434, NM(1326), SITE(169900)); }))) {
(void)({ const Value t261050 = self; ({ const Value t261051[] = {Value(0.8), Value(3.0), TX(14422), made(SHAPE(2567), {add(Value(0.8), ({ const Value t261052 = self; invoke(t261052, NM(1391), SITE(169901), nullptr, uint32_t(0)); }))})}; invoke(t261050, NM(4015), SITE(169902), t261051, uint32_t(4)); }); });
}
(void)({ const Value t261053 = self; ({ const Value t261054[] = {Value(0.7), Value(2.0), listed({TX(1239), TX(1431)}), made(SHAPE(2570), {Value(0.7), Value(2.2)})}; invoke(t261053, NM(4015), SITE(169903), t261054, uint32_t(4)); }); });
(void)({ const Value t261055 = self; ({ const Value t261056[] = {Value((0.25 + (num(get(self, NM(110), SITE(169904))) * 0.5))), Value(2.0), listed({TX(1675), TX(14408)}), made(SHAPE(2567), {Value(3.4)})}; invoke(t261055, NM(4015), SITE(169905), t261056, uint32_t(4)); }); });
return undefined;
}
// function 160187
Value w18764(const Call& c) { (void)c;     Value e_109810 = c[0]; 
return Value((({ Value t262822 = ({ const Value t262818 = e_109810; ({ const Value t262819[] = {TX(3654), TX(633)}; invoke(t262818, NM(81), SITE(171273), t262819, uint32_t(2)); }); }); (num(t262822) * num(({ const Value t262820 = e_109810; ({ const Value t262821[] = {Value(0.0), Value(5.0)}; invoke(t262820, NM(624), SITE(171274), t262821, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160188
Value w18765(const Call& c) { Globals& G = *now_; (void)c;     Value e_109811 = c[0]; 
return Value(({ Value t262826 = ({ const Value t262823[] = {e_109811, TX(1292), TX(594), TX(13264)}; call(G.at16_5353, undefined, t262823, uint32_t(4)); }); (num(t262826) * num(({ const Value t262824 = e_109811; ({ const Value t262825[] = {Value((-1.0)), Value(5.0)}; invoke(t262824, NM(624), SITE(171275), t262825, uint32_t(2)); }); }))); }));
}
// function 160264
Value w18835(const Call& c) { (void)c;     Value e_109881 = c[0]; 
return Value((truthy(get(e_109881, NM(647), SITE(171526))) ? 0.35 : 0.0));
}
// function 160382
Value w18895(const Call& c) { (void)c;     Value e_109949 = c[0]; 
return Value(({ double t263637 = ({ double t263636 = ({ double t263633 = (num(({ const Value t263629 = e_109949; ({ const Value t263630[] = {TX(265), TX(179), TX(14438), TX(486), TX(2056)}; invoke(t263629, NM(81), SITE(171639), t263630, uint32_t(5)); }); })) * 0.35); (t263633 + (0.9 * num(({ const Value t263631 = e_109949; ({ const Value t263632[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t263631, NM(652), SITE(171640), t263632, uint32_t(3)); }); })))); }); (t263636 * num(({ const Value t263634 = e_109949; ({ const Value t263635[] = {Value((-4.0)), Value(1.0)}; invoke(t263634, NM(624), SITE(171641), t263635, uint32_t(2)); }); }))); }); (t263637 * double(less(get(e_109949, NM(140), SITE(171642)), Value(1700.0), 0))); }));
}
// function 160429
Value w18939(const Call& c) { (void)c;     Value e_109993 = c[0]; 
return Value(({ double t263962 = ({ double t263961 = ({ Value t263958 = ({ const Value t263954 = e_109993; ({ const Value t263955[] = {TX(24), TX(2102), TX(1954)}; invoke(t263954, NM(81), SITE(171816), t263955, uint32_t(3)); }); }); (num(t263958) * (truthy(({ const Value t263956 = e_109993; ({ const Value t263957[] = {TX(1951)}; invoke(t263956, NM(81), SITE(171817), t263957, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t263961 * num(({ const Value t263959 = e_109993; ({ const Value t263960[] = {Value(1.0), Value(6.0)}; invoke(t263959, NM(624), SITE(171818), t263960, uint32_t(2)); }); }))); }); (t263962 * (truthy(get(e_109993, NM(1886), SITE(171819))) ? 0.9 : 1.1)); }));
}
// function 160754
Value w19059(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_110197 = c[0]; 
return Value(!truthy(({ const Value t265056 = get(self, NM(779), SITE(172599)); ({ const Value t265057[] = {Value(function(w19060, "", 1, {g_110197}, 2))}; invoke(t265056, NM(73), SITE(172600), t265057, uint32_t(1)); }); })));
}
// old3 160809
Value w19066(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_110202 = c.fn->held_()[0];  Value k2_110218 = c[0]; 
return Value((num(t_110202) - num(({ const Value t265187 = ({ const Value t265185 = get(self, NM(3183), SITE(172745)); ({ const Value t265186[] = {k2_110218}; invoke(t265185, NM(75), SITE(172746), t265186, uint32_t(1)); }); }); !t265187.none() ? t265187 : Value((-1000000000.0)); }))));
}
// spread 161039
Value w19096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_110351 = get(self, NM(472), SITE(173069)); Value S44_110352 = ({ const Value t265554 = construct(global(NM(306), SITE(173070)), nullptr, uint32_t(0)); set(self, NM(446), t265554, SITE(173071)); t265554; }); Value wind_110353 = ({ const Value t265555[] = {get(e_110351, NM(505), SITE(173072)), Value(1.8), Value(5.0)}; call(G.up4_5373, undefined, t265555, uint32_t(3)); });
for (Walk t265556(get(self, NM(4084), SITE(173073))); t265556.next();) { const Value t265557 = listOf(t265556.now()); Value id_110356 = element(t265557, 0.0);
if (truthy(({ const Value t265558 = regex(TX(14500), ""); ({ const Value t265559[] = {id_110356}; invoke(t265558, NM(72), SITE(173074), t265559, uint32_t(1)); }); }))) {
(void)({ const Value t265560 = S44_110352; ({ const Value t265561[] = {id_110356}; invoke(t265560, NM(307), SITE(173075), t265561, uint32_t(1)); }); });
}
}
for (Walk t265562(get(self, NM(696), SITE(173076))); t265562.next();) { Value i_110357 = t265562.now();
{
double d_110358 = ({ double t265564 = ({ Value t265563 = get(i_110357, NM(103), SITE(173077)); (num(t265563) - num(get(self, NM(1912), SITE(173078)))); }); Jhypot(t265564, num(get(i_110357, NM(522), SITE(173079)))); }); Value id_110359 = ({ Value t265565 = get(i_110357, NM(603), SITE(173080)); add(t265565, Value(double(i32(num(get(i_110357, NM(103), SITE(173081)))) | i32(0.0)))); });
if ((d_110358 > 3200.0)) {
continue;
}
{ const Value t265566 = get(i_110357, NM(603), SITE(173082)); int t265567 = -1; if (t265567 < 0 && equal(t265566, TX(1988))) t265567 = 0; if (t265567 < 0 && equal(t265566, TX(12330))) t265567 = 1; if (t265567 < 0 && equal(t265566, TX(14501))) t265567 = 2; if (t265567 < 0 && equal(t265566, TX(14502))) t265567 = 3; if (t265567 < 0 && equal(t265566, TX(14503))) t265567 = 4; if (t265567 < 0 && equal(t265566, TX(13496))) t265567 = 5; if (t265567 < 0 && equal(t265566, TX(14504))) t265567 = 6; if (t265567 < 0 && equal(t265566, TX(14505))) t265567 = 7; if (t265567 < 0 && equal(t265566, TX(11662))) t265567 = 8; if (t265567 < 0 && equal(t265566, TX(14506))) t265567 = 9; if (t265567 < 0 && equal(t265566, TX(12762))) t265567 = 10; if (t265567 < 0 && equal(t265566, TX(14507))) t265567 = 11; if (t265567 < 0 && equal(t265566, TX(12640))) t265567 = 12; if (t265567 < 0 && equal(t265566, TX(14508))) t265567 = 13; if (t265567 < 0 && equal(t265566, TX(604))) t265567 = 14; if (t265567 < 0 && equal(t265566, TX(605))) t265567 = 15; if (t265567 < 0 && equal(t265566, TX(14509))) t265567 = 16; if (t265567 < 0 && equal(t265566, TX(12700))) t265567 = 17; if (t265567 < 0 && equal(t265566, TX(14510))) t265567 = 18; switch (t265567) {
case 0: {
(void)({ const Value t265568 = self; ({ const Value t265569[] = {id_110359, TX(1999), get(i_110357, NM(103), SITE(173083)), get(i_110357, NM(522), SITE(173084)), Value(97.0), Value((num(wind_110353) * double(less(get(e_110351, NM(608), SITE(173085)), Value((-20.0)), 1)))), made(SHAPE(2608), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t265570[] = {get(i_110357, NM(516), SITE(173086)), Value(50.0)}; call(G.hash_268, undefined, t265570, uint32_t(2)); })))))})}; invoke(t265568, NM(4114), SITE(173087), t265569, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t265571 = self; ({ const Value t265572[] = {id_110359, TX(12330), get(i_110357, NM(103), SITE(173088)), get(i_110357, NM(522), SITE(173089)), Value(101.0), Value((less(get(e_110351, NM(608), SITE(173090)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t265571, NM(4114), SITE(173091), t265572, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t265573 = self; ({ const Value t265574[] = {id_110359, TX(4092), get(i_110357, NM(103), SITE(173092)), get(i_110357, NM(522), SITE(173093)), Value(82.0), Value(({ Value t265576 = ({ Value t265575 = get(e_110351, NM(426), SITE(173094)); add(t265575, get(e_110351, NM(549), SITE(173095))); }); (num(t265576) * double((less(get(e_110351, NM(633), SITE(173096)), Value(4.0), 1) || less(get(e_110351, NM(633), SITE(173097)), Value(1.0), 0)))); })), made(SHAPE(304), {Value(2.0)})}; invoke(t265573, NM(4114), SITE(173098), t265574, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t265577 = self; ({ const Value t265578[] = {id_110359, TX(2110), get(i_110357, NM(103), SITE(173099)), get(i_110357, NM(522), SITE(173100)), Value(78.0), get(e_110351, NM(549), SITE(173101)), made(SHAPE(304), {Value(5.0)})}; invoke(t265577, NM(4114), SITE(173102), t265578, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t265579 = self; ({ const Value t265580[] = {id_110359, TX(2110), get(i_110357, NM(103), SITE(173103)), get(i_110357, NM(522), SITE(173104)), Value(78.0), get(e_110351, NM(549), SITE(173105)), made(SHAPE(304), {Value(5.0)})}; invoke(t265579, NM(4114), SITE(173106), t265580, uint32_t(7)); }); });
if (!equal(get(i_110357, NM(603), SITE(173107)), TX(14504))) {
(void)({ const Value t265581 = self; ({ const Value t265582[] = {add(id_110359, TX(246)), TX(4092), add(get(i_110357, NM(103), SITE(173108)), Value(14.0)), get(i_110357, NM(522), SITE(173109)), Value(80.0), Value(({ Value t265584 = ({ Value t265583 = get(e_110351, NM(549), SITE(173110)); add(t265583, get(e_110351, NM(426), SITE(173111))); }); (num(t265584) * double((less(get(e_110351, NM(633), SITE(173112)), Value(4.0), 1) || less(get(e_110351, NM(633), SITE(173113)), Value(1.0), 0)))); })), made(SHAPE(304), {Value(2.0)})}; invoke(t265581, NM(4114), SITE(173114), t265582, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t265585 = self; ({ const Value t265586[] = {id_110359, TX(4092), get(i_110357, NM(103), SITE(173115)), get(i_110357, NM(522), SITE(173116)), Value(80.0), ({ const Value t265587[] = {({ Value t265590 = ({ Value t265588 = get(e_110351, NM(426), SITE(173117)); add(t265588, Value((num(get(e_110351, NM(502), SITE(173118))) * 0.8))); }); add(t265590, Value(({ Value t265589 = get(e_110351, NM(549), SITE(173119)); (num(t265589) * double(less(get(e_110351, NM(633), SITE(173120)), Value(18.0), 1))); }))); })}; call(G.lim4_5372, undefined, t265587, uint32_t(1)); }), made(SHAPE(304), {Value(2.0)})}; invoke(t265585, NM(4114), SITE(173121), t265586, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t265591 = self; ({ const Value t265592[] = {id_110359, TX(4710), get(i_110357, NM(103), SITE(173122)), get(i_110357, NM(522), SITE(173123)), Value(84.0), Value((num(wind_110353) * (0.4 + (0.6 * num(({ const Value t265593 = e_110351; ({ const Value t265594[] = {Value(9.0)}; invoke(t265593, NM(96), SITE(173124), t265594, uint32_t(1)); }); })))))), made(SHAPE(2609), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t265595[] = {get(i_110357, NM(516), SITE(173125)), Value(51.0)}; call(G.hash_268, undefined, t265595, uint32_t(2)); })))))})}; invoke(t265591, NM(4114), SITE(173126), t265592, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t265596 = self; ({ const Value t265597[] = {id_110359, TX(14511), get(i_110357, NM(103), SITE(173127)), get(i_110357, NM(522), SITE(173128)), Value(88.0), ({ const Value t265598[] = {get(e_110351, NM(505), SITE(173129)), Value(2.5), Value(6.0)}; call(G.up4_5373, undefined, t265598, uint32_t(3)); }), made(SHAPE(2610), {Value(8.0), Value(60.0)})}; invoke(t265596, NM(4114), SITE(173130), t265597, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t265599 = self; ({ const Value t265600[] = {id_110359, TX(14510), get(i_110357, NM(103), SITE(173131)), get(i_110357, NM(522), SITE(173132)), Value(98.0), Value(1.0), made(SHAPE(325), {Value(80.0)})}; invoke(t265599, NM(4114), SITE(173133), t265600, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t265601 = G.SEEN9_5371; element(t265601, get(i_110357, NM(603), SITE(173134))); }))) {
for (Walk t265602(({ Value t265604 = G.SEEN9_5371; element(t265604, get(i_110357, NM(603), SITE(173135))); })); t265602.next();) { const Value t265603 = listOf(t265602.now()); Value k_110360 = element(t265603, 0.0); Value L5_110361 = element(t265603, 1.0); Value on14_110362 = element(t265603, 2.0); Value more8_110363 = element(t265603, 3.0);
(void)({ const Value t265605 = self; ({ const Value t265606[] = {add(add(TX(14512), k_110360), id_110359), k_110360, get(i_110357, NM(103), SITE(173136)), get(i_110357, NM(522), SITE(173137)), L5_110361, ({ const Value t265607[] = {({ const Value t265608[] = {e_110351}; call(on14_110362, undefined, t265608, uint32_t(1)); })}; call(G.lim4_5372, undefined, t265607, uint32_t(1)); }), ({ Obj* t265609 = object(3); t265609->put(NM(140), Value(3.0)); t265609->put(NM(13), Value(33.0)); copyInto(t265609, more8_110363); Value{t265609}; })}; invoke(t265605, NM(4114), SITE(173138), t265606, uint32_t(7)); }); });
}
}
}
}
Value see3_110354 = ({ const Value t265614 = ({ const Value t265612 = ({ Arr* t265610 = array(1); spread(t265610, ({ const Value t265611 = get(self, NM(4084), SITE(173139)); invoke(t265611, NM(1419), SITE(173140), nullptr, uint32_t(0)); })); Value{t265610}; }); ({ const Value t265613[] = {Value(function(w19097, "", 1, {}, 2))}; invoke(t265612, NM(70), SITE(173141), t265613, uint32_t(1)); }); }); ({ const Value t265615[] = {Value(function(w19098, "", 2, {}, 2))}; invoke(t265614, NM(78), SITE(173142), t265615, uint32_t(1)); }); }); Value kinds4_110355 = construct(global(NM(306), SITE(173143)), nullptr, uint32_t(0));
for (Walk t265616(see3_110354); t265616.next();) { Value d_110367 = t265616.now();
{
if (truthy(({ const bool t265619 = less(get(kinds4_110355, NM(111), SITE(173144)), Value(1.0), 1); t265619 ? Value(t265619) : ({ const Value t265617 = kinds4_110355; ({ const Value t265618[] = {get(d_110367, NM(152), SITE(173145))}; invoke(t265617, NM(84), SITE(173146), t265618, uint32_t(1)); }); }); }))) {
(void)({ const Value t265620 = S44_110352; ({ const Value t265621[] = {get(d_110367, NM(80), SITE(173147))}; invoke(t265620, NM(115), SITE(173148), t265621, uint32_t(1)); }); });
} else {
(void)({ const Value t265622 = kinds4_110355; ({ const Value t265623[] = {get(d_110367, NM(152), SITE(173149))}; invoke(t265622, NM(307), SITE(173150), t265623, uint32_t(1)); }); });
}
}
}
for (Walk t265624(({ const Value t265625 = get(self, NM(694), SITE(173151)); truthy(t265625) ? t265625 : Value(array()); })); t265624.next();) { Value i_110368 = t265624.now();
if ((equal(get(e_110351, NM(104), SITE(173152)), TX(49)) || equal(get(e_110351, NM(104), SITE(173153)), TX(56)))) {
(void)({ const Value t265626 = self; ({ const Value t265627[] = {add(TX(526), Value(double(i32(num(get(i_110368, NM(103), SITE(173154)))) | i32(0.0)))), TX(526), ({ const Value t265628[] = {get(self, NM(1912), SITE(173155)), get(i_110368, NM(103), SITE(173156)), get(i_110368, NM(101), SITE(173157))}; call(G.lim4_5372, undefined, t265628, uint32_t(3)); }), add(Value(30.0), ({ const Value t265629 = get(i_110368, NM(693), SITE(173158)); truthy(t265629) ? t265629 : Value(12.0); })), Value(84.0), Value((truthy(get(e_110351, NM(4092), SITE(173159))) ? 0.5 : 1.0))}; invoke(t265626, NM(4114), SITE(173160), t265627, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t265632 = ({ const Value t265630 = get(e_110351, NM(4090), SITE(173161)); ({ const Value t265631[] = {TX(633)}; invoke(t265630, NM(84), SITE(173162), t265631, uint32_t(1)); }); }); !truthy(t265632) ? t265632 : Value(equal(get(e_110351, NM(104), SITE(173163)), TX(56))); }))) {
(void)({ const Value t265633 = self; ({ const Value t265634[] = {TX(526), TX(526), ({ const Value t265636 = self; Value t265635 = get(t265636, NM(3082), SITE(173164)); if (t265635.none()) { t265635 = get(self, NM(1912), SITE(173166)); set(t265636, NM(3082), t265635, SITE(173165)); } t265635; }), Value(60.0), Value(86.0), Value((truthy(get(e_110351, NM(4092), SITE(173167))) ? 0.5 : 1.0))}; invoke(t265633, NM(4114), SITE(173168), t265634, uint32_t(6)); }); });
}
if (truthy(({ const bool t265640 = (equal(get(e_110351, NM(623), SITE(173169)), TX(571)) && equal(get(e_110351, NM(104), SITE(173170)), TX(49))); t265640 ? Value(t265640) : ({ const bool t265639 = equal(get(e_110351, NM(104), SITE(173171)), TX(47)); !t265639 ? Value(t265639) : ({ const Value t265637 = e_110351; ({ const Value t265638[] = {TX(618)}; invoke(t265637, NM(81), SITE(173172), t265638, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t265641 = self; ({ const Value t265642[] = {TX(14513), TX(14511), Value(((Jround((num(get(self, NM(1912), SITE(173173))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t265645 = ({ const Value t265643[] = {get(e_110351, NM(505), SITE(173174)), Value(3.0), Value(7.0)}; call(G.up4_5373, undefined, t265643, uint32_t(3)); }); (num(t265645) * double(less(({ const Value t265644[] = {Value(Jround((num(get(self, NM(1912), SITE(173175))) / 900.0))), Value(7.0)}; call(G.hash_268, undefined, t265644, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2610), {Value(8.0), Value(50.0)})}; invoke(t265641, NM(4114), SITE(173176), t265642, uint32_t(7)); }); });
}
for (Walk t265646(({ Arr* t265647 = array(1); spread(t265647, ({ const Value t265648 = get(self, NM(4084), SITE(173177)); invoke(t265648, NM(112), SITE(173178), nullptr, uint32_t(0)); })); Value{t265647}; })); t265646.next();) { Value id_110369 = t265646.now();
if (!truthy(({ const Value t265649 = S44_110352; ({ const Value t265650[] = {id_110369}; invoke(t265649, NM(84), SITE(173179), t265650, uint32_t(1)); }); }))) {
(void)({ const Value t265651 = get(self, NM(4084), SITE(173180)); ({ const Value t265652[] = {id_110369}; invoke(t265651, NM(115), SITE(173181), t265652, uint32_t(1)); }); });
}
}
(void)({ const Value t265667 = ({ const Value t265665 = ({ const Value t265663 = ({ const Value t265661 = ({ const Value t265659 = ({ const Value t265657 = ({ const Value t265655 = ({ const Value t265654 = ({ Value t265653 = G.CARPET_5380; element(t265653, get(e_110351, NM(104), SITE(173182))); }); truthy(t265654) ? t265654 : Value(array()); }); ({ const Value t265656[] = {Value(function(w19099, "", 1, {self}, 2))}; invoke(t265655, NM(70), SITE(173183), t265656, uint32_t(1)); }); }); ({ const Value t265658[] = {Value(function(w19100, "", 1, {e_110351}, 2))}; invoke(t265657, NM(16), SITE(173184), t265658, uint32_t(1)); }); }); ({ const Value t265660[] = {Value(function(w19101, "", 1, {}, 2))}; invoke(t265659, NM(70), SITE(173185), t265660, uint32_t(1)); }); }); ({ const Value t265662[] = {Value(function(w19102, "", 2, {}, 2))}; invoke(t265661, NM(78), SITE(173186), t265662, uint32_t(1)); }); }); ({ const Value t265664[] = {Value(0.0), Value(2.0)}; invoke(t265663, NM(74), SITE(173187), t265664, uint32_t(2)); }); }); ({ const Value t265666[] = {Value(function(w19103, "", 1, {}, 2))}; invoke(t265665, NM(16), SITE(173188), t265666, uint32_t(1)); }); }); set(self, NM(4085), t265667, SITE(173189)); t265667; });
return undefined;
}
// takes 161329
Value w19127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110470 = c[0]; 
Value L5_110471 = ({ const Value t266022 = get(self, NM(4122), SITE(173527)); ({ const Value t266023[] = {name_110470}; invoke(t266022, NM(75), SITE(173528), t266023, uint32_t(1)); }); });
if (!truthy(L5_110471)) {
(void)({ const Value t266024 = get(self, NM(4122), SITE(173529)); ({ const Value t266025[] = {name_110470, (L5_110471 = ({ const Value t266028 = ({ const Value t266026 = global(NM(50), SITE(173530)); ({ const Value t266027[] = {get(self, NM(3996), SITE(173531))}; invoke(t266026, NM(112), SITE(173532), t266027, uint32_t(1)); }); }); ({ const Value t266029[] = {Value(function(w19128, "", 1, {name_110470, self}, 2))}; invoke(t266028, NM(70), SITE(173533), t266029, uint32_t(1)); }); }))}; invoke(t266024, NM(76), SITE(173534), t266025, uint32_t(2)); }); });
}
return L5_110471;
}
// where 161415
Value w19137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110509 = c[0]; Value L5_110510 = c[1]; Value look7_110511 = c[2]; 
double dx_110512 = (({ Value t266204 = get(q2_110509, NM(7), SITE(173685)); (num(t266204) - num(({ const Value t266203 = ({ Value t266201; t266201 = ({ const Value t266202 = get(L5_110510, NM(1072), SITE(173686)); if (t266202.none()) goto L266200; get(t266202, NM(7), SITE(173687)); }); L266200: t266201; }); !t266203.none() ? t266203 : Value(0.0); }))); }) - num(look7_110511)); double d_110513 = Jhypot(dx_110512, 13.0);
return listed({({ const Value t266205[] = {Value((dx_110512 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_5385, undefined, t266205, uint32_t(3)); }), Value(((-20.0) * std::log10((d_110513 / 13.0))))});
}
// function 161603
Value w19157(const Call& c) { (void)c;   const Value late3_110569 = c.fn->held_()[0];  Value k2_110584 = c[0]; 
return Value(!truthy(({ const Value t266473 = late3_110569; ({ const Value t266474[] = {k2_110584}; invoke(t266473, NM(443), SITE(173938), t266474, uint32_t(1)); }); })));
}
// function 162672
static Sleeper g19281(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_111030 = c.fn->held_()[0]; const Value take3_111034 = c.fn->held_()[1];  
Value P15_111069 = get(self, NM(887), SITE(175461)); Value id_111070 = ({ Value t268077; t268077 = ({ const Value t268078 = P15_111069; if (t268078.none()) goto L268076; get(t268078, NM(80), SITE(175462)); }); L268076: t268077; });
if ((!truthy(P15_111069) || ({ Value t268079 = get(P15_111069, NM(2358), SITE(175463)); !equal(t268079, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t268081; t268081 = ({ const Value t268082 = P15_111069; if (t268082.none()) goto L268080; get(t268082, NM(2358), SITE(175464)); }); L268080: t268081; }))) {
co_return undefined;
}
}
}
(void)({ const bool t268083 = false; set(P15_111069, NM(2358), Value(t268083), SITE(175465)); t268083; });
Value j_111071 = (co_await Wait{({ const Value t268085 = ({ const Value t268084[] = {f19273(add(id_111070, TX(14552)))}; call(global(NM(1329), SITE(175466)), undefined, t268084, uint32_t(1)); }); ({ const Value t268086[] = {Value(function(w19282, "", 0, {}, 2))}; invoke(t268085, NM(2830), SITE(175467), t268086, uint32_t(1)); }); })});
if (((!truthy(({ Value t268088; t268088 = ({ const Value t268089 = j_111071; if (t268089.none()) goto L268087; get(t268089, NM(1336), SITE(175468)); }); L268087: t268088; })) || !truthy(call(on14_111030, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(887), SITE(175469)), P15_111069))) {
co_return undefined;
}
Value d_111072 = (co_await Wait{({ const Value t268090 = j_111071; invoke(t268090, NM(1337), SITE(175470), nullptr, uint32_t(0)); })}); Value files_111073 = ({ const Value t268091 = get(d_111072, NM(815), SITE(175471)); truthy(t268091) ? t268091 : listed({add(id_111070, TX(14429))}); }); Value all6_111074 = ({ const Value t268092 = global(NM(50), SITE(175472)); ({ const Value t268093[] = {({ const Value t268094 = get(d_111072, NM(3996), SITE(175473)); truthy(t268094) ? t268094 : d_111072; })}; invoke(t268092, NM(71), SITE(175474), t268093, uint32_t(1)); }); });
{ Box* i_111076 = box(Value(0.0));
for (bool t268095 = false;; t268095 = true) { if (t268095) { i_111076 = box(i_111076->v); (i_111076->v = Value((num(i_111076->v) + 1.0)));
 } if (!({ Value t268096 = i_111076->v; less(t268096, lengthOf(files_111073, SITE(175475)), 0); })) break;
if (truthy(call(on14_111030, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t268097[] = {id_111070, element(files_111073, i_111076->v), ({ const Value t268098 = all6_111074; ({ const Value t268099[] = {Value(function(w19283, "", 1, {Value(reinterpret_cast<uint64_t>(i_111076), 0)}, 2))}; invoke(t268098, NM(70), SITE(175476), t268099, uint32_t(1)); }); }), ({ const Value t268100 = get(d_111072, NM(1723), SITE(175477)); truthy(t268100) ? t268100 : Value(24000.0); })}; call(take3_111034, undefined, t268097, uint32_t(4)); })});
}
} }
Value g_111075 = element(get(self, NM(296), SITE(175478)), id_111070);
(void)eraseAt(get(self, NM(296), SITE(175479)), id_111070);
if ((!truthy(g_111075) || !equal(get(self, NM(887), SITE(175480)), P15_111069))) {
co_return undefined;
}
(void)({ const bool t268101 = true; set(P15_111069, NM(2358), Value(t268101), SITE(175481)); t268101; });
for (Walk t268102(({ const Value t268104 = global(NM(50), SITE(175482)); ({ const Value t268105[] = {g_111075}; invoke(t268104, NM(71), SITE(175483), t268105, uint32_t(1)); }); })); t268102.next();) { const Value t268103 = listOf(t268102.now()); Value k_111078 = element(t268103, 0.0); Value l_111079 = element(t268103, 1.0);
for (Walk t268106(l_111079); t268106.next();) { Value c2_111080 = t268106.now();
{
Value q2_111081 = ({ Value t268108; t268108 = ({ const Value t268109 = element(get(P15_111069, NM(806), SITE(175484)), k_111078); if (t268109.none()) goto L268107; ({ const Value t268110[] = {Value(function(w19284, "", 1, {c2_111080}, 2))}; invoke(t268109, NM(208), SITE(175485), t268110, uint32_t(1)); }); }); L268107: t268108; });
if (truthy(q2_111081)) {
(void)({ const Value t268111 = global(NM(50), SITE(175486)); ({ const Value t268112[] = {q2_111081, made(SHAPE(2657), {get(c2_111080, NM(85), SITE(175487)), Value(false)})}; invoke(t268111, NM(55), SITE(175488), t268112, uint32_t(2)); }); });
} else {
if (truthy(get(P15_111069, NM(459), SITE(175489)))) {
(void)({ const Value t268116 = ({ const Value t268114 = get(P15_111069, NM(806), SITE(175490)); const Value t268115 = k_111078; Value t268113 = element(t268114, t268115); if (!truthy(t268113)) { t268113 = Value(array()); put(t268114, t268115, t268113); } t268113; }); ({ const Value t268117[] = {c2_111080}; invoke(t268116, NM(2), SITE(175491), t268117, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w19281(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19281(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162866
Value w19344(const Call& c) { (void)c;     Value x_111225 = c[0]; Value y_111226 = c[1]; 
return Value((({ Value t268499 = get(element(x_111225, 1.0), NM(91), SITE(175766)); less(t268499, get(element(y_111226, 1.0), NM(91), SITE(175767)), 0); }) ? (-1.0) : 1.0));
}
// rings 164237
Value w19440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t270310 = !equal(get(self, NM(1274), SITE(177302)), Value(false)); !t270310 ? Value(t270310) : get(self, NM(4185), SITE(177303)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// function 164350
Value w19469(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111835 = c[0]; 
return ({ const Value t270469 = self; ({ const Value t270470[] = {v_111835}; invoke(t270469, NM(87), SITE(177444), t270470, uint32_t(1)); }); });
}
// storeys 164729
Value w19519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_112202 = c[0]; Value PY_112203 = c[1]; Value m3_112204 = c[2]; Value foot8_112205 = c[3]; 
const Value t271194 = get(self, NM(1204), SITE(178054)); needObject(t271194); Value c2_112206 = get(t271194, NM(186), SITE(178055)); Value box11_112207 = get(t271194, NM(488), SITE(178056)); Value right2_112208 = get(t271194, NM(526), SITE(178057)); Value L5_112209 = get(t271194, NM(207), SITE(178058)); Value s2_112210 = get(t271194, NM(103), SITE(178059)); Value H7_112211 = get(get(G.SITES_4404, NM(2343), SITE(178060)), NM(491), SITE(178061)); Value top3_112212 = ({ const Value t271195[] = {H7_112211, Value(0.0)}; call(PY_112203, undefined, t271195, uint32_t(2)); }); double up6_112213 = (3.3 * num(m3_112204)); double slab4_112214 = (0.42 * num(m3_112204)); double D11_112215 = (26.0 * num(m3_112204)); Value x02_112216 = ({ const Value t271196[] = {Value(((std::floor((num(s2_112210) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_112202, undefined, t271196, uint32_t(2)); }); double P82_112217 = ({ Value t271199 = ({ const Value t271197[] = {Value(8.0), Value(6.0)}; call(PX_112202, undefined, t271197, uint32_t(2)); }); (num(t271199) - num(({ const Value t271198[] = {Value(0.0), Value(6.0)}; call(PX_112202, undefined, t271198, uint32_t(2)); }))); });
{ double i_112218 = 0.0; Value y_112219 = top3_112212;
for (; (({ Value t271201 = y_112219; less(t271201, Value((num(get(box11_112207, NM(8), SITE(178062))) - up6_112213)), 1); }) && (i_112218 < 9.0)); (i_112218 = (i_112218 + 1.0)), (void)(y_112219 = Value((num(y_112219) - up6_112213)))) {
{
double k_112220 = Jpow(0.62, (i_112218 + 1.0));
(void)({ const Value t271206 = ({ const Value t271202[] = {({ const Value t271203[] = {get(L5_112209, NM(13), SITE(178063)), ({ const Value t271204 = L5_112209; ({ const Value t271205[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t271204, NM(193), SITE(178064), t271205, uint32_t(1)); }); }), Value(k_112220)}; call(G.mixc3_2577, undefined, t271203, uint32_t(3)); })}; call(G.css2_2576, undefined, t271202, uint32_t(1)); }); set(c2_112206, NM(27), t271206, SITE(178065)); t271206; });
(void)({ const Value t271207 = c2_112206; ({ const Value t271208[] = {get(box11_112207, NM(7), SITE(178066)), Value((num(y_112219) - up6_112213)), get(box11_112207, NM(4), SITE(178067)), Value(((up6_112213 - slab4_112214) + 1.0))}; invoke(t271207, NM(46), SITE(178068), t271208, uint32_t(4)); }); });
Value lamp8_112221 = ({ const Value t271209[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_112220) + 0.12))}; call(G.css2_2576, undefined, t271209, uint32_t(2)); }); Value far8_112222 = ({ const Value t271210[] = {({ const Value t271211[] = {get(L5_112209, NM(13), SITE(178069)), ({ const Value t271212 = L5_112209; ({ const Value t271213[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t271212, NM(193), SITE(178070), t271213, uint32_t(1)); }); }), Value(k_112220)}; call(G.mixc3_2577, undefined, t271211, uint32_t(3)); })}; call(G.css2_2576, undefined, t271210, uint32_t(1)); }); Value car3_112223 = ({ const Value t271214[] = {({ const Value t271215[] = {get(L5_112209, NM(13), SITE(178071)), ({ const Value t271216 = L5_112209; ({ const Value t271217[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t271216, NM(193), SITE(178072), t271217, uint32_t(1)); }); }), Value(k_112220)}; call(G.mixc3_2577, undefined, t271215, uint32_t(3)); })}; call(G.css2_2576, undefined, t271214, uint32_t(1)); });
(void)({ D11_112215; undefined; });
{ double n3_112224 = 0.0;
for (; (n3_112224 < 24.0); (n3_112224 = (n3_112224 + 1.0))) {
{
Value x_112225 = add(x02_112216, Value((n3_112224 * P82_112217))); double id_112226 = ({ double t271219 = (std::floor((num(s2_112210) / 8.0)) - 10.0); (t271219 + n3_112224); });
if ((less(x_112225, add(right2_112208, Value(P82_112217)), 1) || less(x_112225, Value((num(get(box11_112207, NM(7), SITE(178073))) - P82_112217)), 0))) {
continue;
}
(void)({ const Value t271220 = far8_112222; set(c2_112206, NM(27), t271220, SITE(178074)); t271220; });
(void)({ const Value t271221 = c2_112206; ({ const Value t271222[] = {x_112225, Value((num(y_112219) - up6_112213)), Value((0.5 * num(m3_112204))), Value((up6_112213 - slab4_112214))}; invoke(t271221, NM(46), SITE(178075), t271222, uint32_t(4)); }); });
if (less(({ const Value t271223[] = {Value(83.0), Value(i_112218), Value(id_112226)}; call(G.hash_268, undefined, t271223, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t271224 = lamp8_112221; set(c2_112206, NM(27), t271224, SITE(178076)); t271224; });
(void)({ const Value t271225 = c2_112206; ({ const Value t271226[] = {Value(({ Value t271227 = add(x_112225, Value((P82_112217 * 0.5))); (num(t271227) - (1.1 * num(m3_112204))); })), Value(({ double t271228 = (num(y_112219) - up6_112213); (t271228 + (0.16 * num(m3_112204))); })), Value((2.2 * num(m3_112204))), Value(Jmax(1.0, (0.09 * num(m3_112204))))}; invoke(t271225, NM(46), SITE(178077), t271226, uint32_t(4)); }); });
}
}
(void)({ const Value t271229 = car3_112223; set(c2_112206, NM(27), t271229, SITE(178078)); t271229; });
{ double e_112227 = 0.0;
for (; (e_112227 < 3.0); (e_112227 = (e_112227 + 1.0))) {
if (less(({ const Value t271231[] = {Value(84.0), Value(i_112218), Value(id_112226), Value(e_112227)}; call(G.hash_268, undefined, t271231, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_112228 = add(x_112225, Value((({ double t271232 = (((0.9 + (e_112227 * 2.05)) * num(m3_112204)) * P82_112217); (t271232 / (8.0 * num(m3_112204))); }) * 1.02))); double w_112229 = (((1.5 * P82_112217) / 8.0) / 1.0); double g_112230 = (num(y_112219) - slab4_112214);
(void)({ const Value t271233 = c2_112206; invoke(t271233, NM(119), SITE(178079), nullptr, uint32_t(0)); });
(void)({ const Value t271234 = c2_112206; ({ const Value t271235[] = {q2_112228, Value((g_112230 - (0.1 * num(m3_112204))))}; invoke(t271234, NM(326), SITE(178080), t271235, uint32_t(2)); }); });
(void)({ const Value t271236 = c2_112206; ({ const Value t271237[] = {q2_112228, Value((g_112230 - (0.72 * num(m3_112204))))}; invoke(t271236, NM(276), SITE(178081), t271237, uint32_t(2)); }); });
(void)({ const Value t271238 = c2_112206; ({ const Value t271239[] = {add(q2_112228, Value((w_112229 * 0.14))), Value((g_112230 - (0.8 * num(m3_112204))))}; invoke(t271238, NM(276), SITE(178082), t271239, uint32_t(2)); }); });
(void)({ const Value t271240 = c2_112206; ({ const Value t271241[] = {add(q2_112228, Value((w_112229 * 0.24))), Value((g_112230 - (1.36 * num(m3_112204))))}; invoke(t271240, NM(276), SITE(178083), t271241, uint32_t(2)); }); });
(void)({ const Value t271242 = c2_112206; ({ const Value t271243[] = {add(q2_112228, Value((w_112229 * 0.76))), Value((g_112230 - (1.36 * num(m3_112204))))}; invoke(t271242, NM(276), SITE(178084), t271243, uint32_t(2)); }); });
(void)({ const Value t271244 = c2_112206; ({ const Value t271245[] = {add(q2_112228, Value((w_112229 * 0.86))), Value((g_112230 - (0.8 * num(m3_112204))))}; invoke(t271244, NM(276), SITE(178085), t271245, uint32_t(2)); }); });
(void)({ const Value t271246 = c2_112206; ({ const Value t271247[] = {add(q2_112228, Value(w_112229)), Value((g_112230 - (0.72 * num(m3_112204))))}; invoke(t271246, NM(276), SITE(178086), t271247, uint32_t(2)); }); });
(void)({ const Value t271248 = c2_112206; ({ const Value t271249[] = {add(q2_112228, Value(w_112229)), Value((g_112230 - (0.1 * num(m3_112204))))}; invoke(t271248, NM(276), SITE(178087), t271249, uint32_t(2)); }); });
(void)({ const Value t271250 = c2_112206; invoke(t271250, NM(204), SITE(178088), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t271256 = ({ const Value t271251[] = {({ const Value t271252 = L5_112209; ({ const Value t271253[] = {({ const Value t271254 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t271255[] = {Value(function(w19520, "", 1, {Value(k_112220)}, 2))}; invoke(t271254, NM(16), SITE(178089), t271255, uint32_t(1)); }); })}; invoke(t271252, NM(193), SITE(178090), t271253, uint32_t(1)); }); })}; call(G.css2_2576, undefined, t271251, uint32_t(1)); }); set(c2_112206, NM(27), t271256, SITE(178091)); t271256; });
(void)({ const Value t271257 = c2_112206; ({ const Value t271258[] = {get(box11_112207, NM(7), SITE(178092)), Value((num(y_112219) - slab4_112214)), get(box11_112207, NM(4), SITE(178093)), Value(slab4_112214)}; invoke(t271257, NM(46), SITE(178094), t271258, uint32_t(4)); }); });
(void)({ const Value t271264 = ({ const Value t271259[] = {({ const Value t271260 = L5_112209; ({ const Value t271261[] = {({ const Value t271262 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t271263[] = {Value(function(w19521, "", 1, {Value(k_112220)}, 2))}; invoke(t271262, NM(16), SITE(178095), t271263, uint32_t(1)); }); })}; invoke(t271260, NM(193), SITE(178096), t271261, uint32_t(1)); }); })}; call(G.css2_2576, undefined, t271259, uint32_t(1)); }); set(c2_112206, NM(27), t271264, SITE(178097)); t271264; });
(void)({ const Value t271265 = c2_112206; ({ const Value t271266[] = {get(box11_112207, NM(7), SITE(178098)), Value((num(y_112219) - (slab4_112214 * 0.16))), get(box11_112207, NM(4), SITE(178099)), Value((slab4_112214 * 0.16))}; invoke(t271265, NM(46), SITE(178100), t271266, uint32_t(4)); }); });
}
} }
return undefined;
}
// leave 166445
Value w19662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
{ double n3_112921 = 0.0;
for (; ({ double t273110 = n3_112921; (t273110 < G.MOST22_5527); }); (n3_112921 = (n3_112921 + 1.0))) {
(void)({ const Value t273111 = self; ({ const Value t273112[] = {Value(n3_112921), Value(false)}; invoke(t273111, NM(764), SITE(179904), t273112, uint32_t(2)); }); });
} }
return undefined;
}
// knock 167001
Value w19705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value hard_113140 = c[0]; Value side8_113141 = c[1]; 
Value k_113142 = ({ const Value t273699[] = {hard_113140}; call(G.clamp33_5535, undefined, t273699, uint32_t(1)); }); Value t_113143 = get(self, NM(3865), SITE(180478));
(void)({ const Value t273700 = get(t_113143, NM(3871), SITE(180479)); ({ const Value t273701[] = {TX(3010), made(SHAPE(1211), {Value(117.0), Value(({ double t273702 = (num(side8_113141) * (truthy(get(t_113143, NM(2640), SITE(180480))) ? (-1.0) : 1.0)); (t273702 * (3.0 + (8.0 * num(k_113142)))); }))})}; invoke(t273700, NM(2539), SITE(180481), t273701, uint32_t(2)); }); });
(void)({ const Value t273703 = get(t_113143, NM(1460), SITE(180482)); ({ const Value t273704[] = {Value((1.0 + (2.0 * num(k_113142))))}; invoke(t273703, NM(1080), SITE(180483), t273704, uint32_t(1)); }); });
if (truthy(get(t_113143, NM(2201), SITE(180484)))) {
(void)({ const double t273705 = Jmax(0.3, num(k_113142)); set(get(t_113143, NM(2201), SITE(180485)), NM(1852), Value(t273705), SITE(180486)); t273705; });
}
return undefined;
}
// horn 167922
Value w19793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_113445 = c[0]; 
if (truthy(({ const Value t275102 = ({ const Value t275101 = on14_113445; !truthy(t275101) ? t275101 : Value(!truthy(get(self, NM(2643), SITE(181939)))); }); !truthy(t275102) ? t275102 : get(self, NM(515), SITE(181940)); }))) {
(void)({ Value t275103 = get(self, NM(515), SITE(181941)); f2275(t275103, (truthy(get(self, NM(65), SITE(181942))) ? 1.0 : 0.0)); });
}
(void)({ const bool t275104 = !!truthy(on14_113445); set(self, NM(2643), Value(t275104), SITE(181943)); t275104; });
return undefined;
}
// no 169875
Value w19986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t278060 = self; invoke(t278060, NM(2176), SITE(185165), nullptr, uint32_t(0)); }))));
}
// ask 172166
Value w20179(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15165), TX(15167), TX(15168)}), listed({TX(1092), TX(15169), TX(15170)})})});
}
// none 172774
Value w20361(const Call& c) { (void)c;      
return TX(15894);
}
// wayOf 173881
Value w20545(const Call& c) { Globals& G = *now_; (void)c;     Value km_115485 = c[0]; 
return Value(Jmax(num(km_115485), ({ double t280586 = G.EVENINGKM_5888; Jmin(t280586, (num(km_115485) * G.STAND3_5889)); })));
}
// title 174265
Value w20594(const Call& c) { (void)c;      
return TX(15959);
}
// ok 174284
Value w20656(const Call& c) { (void)c;     Value s2_115593 = c[0]; 
return Value(less(get(s2_115593, NM(2121), SITE(188005)), Value(900.0), 1));
}
// function 174285
Value w20660(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115594 = c.fn->held_()[0];  Value c2_115595 = c[0]; 
return ({ const bool t280776 = ({ Value t280774 = get(c2_115595, NM(80), SITE(188011)); equal(t280774, ({ Value t280771; t280771 = ({ const Value t280773 = ({ const Value t280772 = get(s2_115594, NM(244), SITE(188012)); if (t280772.none()) goto L280770; get(t280772, NM(127), SITE(188013)); }); if (t280773.none()) goto L280770; get(t280773, NM(1146), SITE(188014)); }); L280770: t280771; })); }); !t280776 ? Value(t280776) : ({ const Value t280775[] = {s2_115594, c2_115595}; call(G.fit2_5917, undefined, t280775, uint32_t(2)); }); });
}
// function 174476
Value w20691(const Call& c) { (void)c;   const Value id_115653 = c.fn->held_()[0];  Value x_115656 = c[0]; 
return Value(({ Value t280946 = get(x_115656, NM(80), SITE(188151)); equal(t280946, Value(num(id_115653))); }));
}
// price 175206
Value w20769(const Call& c) { (void)c;      
return Value(400.0);
}
// fieldOf 175508
Value w20810(const Call& c) { (void)c;     Value e_115975 = c[0]; Value id_115976 = c[1]; 
return ({ Value t282135; t282135 = ({ const Value t282136 = get(e_115975, NM(2353), SITE(189049)); if (t282136.none()) goto L282134; element(t282136, id_115976); }); L282134: t282135; });
}
// function 176373
Value w20856(const Call& c) { (void)c;     Value x_116073 = c[0]; 
return get(x_116073, NM(780), SITE(189377));
}
// function 176450
Value w20885(const Call& c) { (void)c;   const Value id_116143 = c.fn->held_()[0];  Value c3_116153 = c[0]; 
return Value(({ Value t282883 = get(c3_116153, NM(80), SITE(189844)); equal(t282883, Value(num(id_116143))); }));
}
// function 176495
Value w20932(const Call& c) { (void)c;   const Value now5_116231 = c.fn->held_()[0];  Value h4_116233 = c[0]; 
return Value(!equal(h4_116233, now5_116231));
}
// function 176501
Value w20935(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116200 = c.fn->held_()[0];  Value p_116238 = c[0]; 
return ({ const Value t283331 = element(G.PARTS2_5930, p_116238); ({ const Value t283332[] = {get(c2_116200, NM(532), SITE(190275))}; invoke(t283331, NM(2941), SITE(190276), t283332, uint32_t(1)); }); });
}
// function 176659
Value w21025(const Call& c) { (void)c;   const Value S44_116387 = c.fn->held_()[0];  Value k_116391 = c[0]; 
return listed({k_116391, element(get(S44_116387, NM(2548), SITE(190749)), k_116391)});
}
// quiet 177021
Value w21080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t284347; t284347 = ({ const Value t284348 = get(get(get(self, NM(3871), SITE(191532)), NM(857), SITE(191533)), NM(654), SITE(191534)); if (t284348.none()) goto L284346; get(t284348, NM(2194), SITE(191535)); }); L284346: t284347; }))) {
return undefined;
}
(void)({ const Value t284349[] = {get(self, NM(221), SITE(191537))}; call(global(NM(2556), SITE(191536)), undefined, t284349, uint32_t(1)); });
(void)({ const double t284350 = 0.0; set(self, NM(221), Value(t284350), SITE(191538)); t284350; });
(void)({ const Value t284351 = get(get(self, NM(3871), SITE(191539)), NM(2428), SITE(191540)); ({ const Value t284352[] = {TX(1600), made(SHAPE(107), {Value(false)})}; invoke(t284351, NM(2539), SITE(191541), t284352, uint32_t(2)); }); });
(void)({ const bool t284353 = true; set(get(get(get(self, NM(3871), SITE(191542)), NM(857), SITE(191543)), NM(654), SITE(191544)), NM(143), Value(t284353), SITE(191545)); t284353; });
(void)({ const Value t284354 = self; invoke(t284354, NM(40), SITE(191546), nullptr, uint32_t(0)); });
return undefined;
}
// function 178147
Value w21193(const Call& c) { (void)c;     Value p2_116842 = c[0]; 
return ({ const Value t285044 = p2_116842; ({ const Value t285045[] = {Value((-0.21)), Value((-0.3)), Value(function(w21194, "", 1, {}, 2))}; invoke(t285044, NM(638), SITE(192250), t285045, uint32_t(3)); }); });
}
// idle 178266
Value w21231(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_8376;
}
// blockAt 179121
Value w21337(const Call& c) { (void)c;     Value p_117147 = c[0]; Value hook_117148 = c[1]; Value t285801 = c[2]; if (t285801.undef()) t285801 = Value(0.0); Value a2_117149 = t285801; Value t285802 = c[3]; if (t285802.undef()) t285802 = Value(0.0); Value t_117150 = t285802; Value t285803 = c[4]; if (t285803.undef()) t285803 = Value(0.0); Value pull2_117151 = t285803; Value t285804 = c[5]; if (t285804.undef()) t285804 = Value(1.0); Value side8_117152 = t285804; 
for (Walk t285805(listed({Value((-0.07)), Value(0.07)})); t285805.next();) { Value d_117153 = t285805.now();
(void)({ const Value t285806 = p_117147; ({ const Value t285807[] = {d_117153, Value(0.035), Value(0.035), TX(1831)}; invoke(t285806, NM(171), SITE(192764), t285807, uint32_t(4)); }); });
}
(void)({ const Value t285808 = p_117147; ({ const Value t285809[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4290)}; invoke(t285808, NM(61), SITE(192765), t285809, uint32_t(5)); }); });
(void)({ const Value t285810 = p_117147; ({ const Value t285811[] = {Value(0.0), Value(0.0), Value(function(w21338, "", 1, {hook_117148, t_117150, pull2_117151, side8_117152}, 2)), a2_117149}; invoke(t285810, NM(638), SITE(192766), t285811, uint32_t(4)); }); });
return undefined;
}
// function 179342
Value w21369(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117251 = c[0]; 
(void)({ const Value t285991 = p2_117251; ({ const Value t285992[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_6098}; invoke(t285991, NM(171), SITE(192909), t285992, uint32_t(4)); }); });
(void)({ const Value t285993 = p2_117251; ({ const Value t285994[] = {Value(0.0), Value(0.0), Value(0.02), TX(4569), Value(0.0)}; invoke(t285993, NM(171), SITE(192910), t285994, uint32_t(5)); }); });
(void)({ const Value t285995 = p2_117251; ({ const Value t285996[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_6098, Value(0.005)}; invoke(t285995, NM(117), SITE(192911), t285996, uint32_t(3)); }); });
return undefined;
}
// tyre4 181453
Value f21693(double x_117959, Value y_117960, double l_117961, Value p_117955) { Globals& G = *now_; if (missing(l_117961)) l_117961 = 1.0; 
(void)({ const Value t288162 = p_117955; ({ const Value t288163[] = {Value((x_117959 - (l_117961 / 2.0))), y_117960, Value(l_117961), Value(0.3), TX(1915), G.INK14_6223, Value(0.05)}; invoke(t288162, NM(61), SITE(194423), t288163, uint32_t(7)); }); });
{ double a2_117962 = (((-l_117961) / 2.0) + 0.06);
for (; (a2_117962 < ((l_117961 / 2.0) - 0.04)); (void)(a2_117962 = (a2_117962 + 0.09))) {
(void)({ const Value t288165 = p_117955; ({ const Value t288166[] = {listed({listed({Value((x_117959 + a2_117962)), add(y_117960, Value(0.03))}), listed({Value((x_117959 + a2_117962)), add(y_117960, Value(0.27))})}), TX(17198), Value(0.02)}; invoke(t288165, NM(117), SITE(194424), t288166, uint32_t(3)); }); });
} }
return undefined;
}
// at 181540
Value w21716(const Call& c) { (void)c;   const Value out10_118032 = c.fn->held_()[0]; const Value z_118030 = c.fn->held_()[1];  Value t_118037 = c[0]; 
return made(SHAPE(1186), {listed({({ const Value t288310 = out10_118032; ({ const Value t288311[] = {t_118037}; invoke(t288310, NM(81), SITE(194493), t288311, uint32_t(1)); }); }), ({ const Value t288312 = z_118030; ({ const Value t288313[] = {t_118037}; invoke(t288312, NM(81), SITE(194494), t288313, uint32_t(1)); }); })})});
}
// function 183101
Value w21822(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118303 = c[0]; 
return ({ const Value t288747[] = {p2_118303}; call(G.creeper_2442, undefined, t288747, uint32_t(1)); });
}
// function 183330
Value w21892(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118507 = c[0]; 
const Value t289292 = c2_118507; needObject(t289292); Value P15_118508 = get(t289292, NM(887), SITE(195228)); Value x_118509 = add(get(get(get(P15_118508, NM(81), SITE(195229)), NM(886), SITE(195230)), NM(7), SITE(195231)), Value(0.5)); Value w_118510 = ({ const Value t289293[] = {TX(3161), get(P15_118508, NM(690), SITE(195232)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t289293, uint32_t(3)); });
(void)({ const Value t289296 = ({ const Value t289294 = w_118510; ({ const Value t289295[] = {add(x_118509, Value(0.4)), Value(1.15), made(SHAPE(182), {TX(3365)})}; invoke(t289294, NM(1136), SITE(195233), t289295, uint32_t(3)); }); }); ({ const Value t289297[] = {Value((-1.0))}; invoke(t289296, NM(169), SITE(195234), t289297, uint32_t(1)); }); });
Value t0_118511 = get(w_118510, NM(174), SITE(195235)); Value SHUT2_118512 = add(t0_118511, Value(1.9));
(void)({ const Value t289304 = ({ const Value t289302 = ({ const Value t289300 = ({ const Value t289298 = w_118510; ({ const Value t289299[] = {TX(1237), Value(2.6)}; invoke(t289298, NM(1140), SITE(195236), t289299, uint32_t(2)); }); }); ({ const Value t289301[] = {TX(1136), Value(1.4)}; invoke(t289300, NM(1140), SITE(195237), t289301, uint32_t(2)); }); }); ({ const Value t289303[] = {get(P15_118508, NM(690), SITE(195238)), Value(1.15)}; invoke(t289302, NM(1136), SITE(195239), t289303, uint32_t(2)); }); }); invoke(t289304, NM(101), SITE(195240), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118510, NM(174), SITE(195241)), Value(array()), listed({listed({SHUT2_118512, TX(568), Value(0.0), Value(0.2)})}), Value(function(w21893, "at", 1, {w_118510, SHUT2_118512, t0_118511, x_118509}, 2))});
}
// wetOf 183418
Value w21931(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_118570 = c[0]; Value w_118571 = c[1]; 
double r4_118572 = Jmod(std::fabs((std::sin(((num(stamp3_118570) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_118573 = ({ const Value t289403[] = {w_118571}; call(G.season4_6317, undefined, t289403, uint32_t(1)); });
return Value((equal(z_118573, TX(4372)) ? ((r4_118572 < 0.3) ? 2.0 : ((r4_118572 < 0.45) ? 1.0 : ((r4_118572 < 0.55) ? 3.0 : 0.0))) : (equal(z_118573, TX(4374)) ? ((r4_118572 < 0.14) ? 1.0 : 0.0) : ((r4_118572 < 0.34) ? 1.0 : ((r4_118572 < 0.44) ? 3.0 : 0.0)))));
}
// stop 183698
Value w21957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t289703 = null; set(self, NM(1771), t289703, SITE(195594)); t289703; });
for (Walk t289704(({ Arr* t289705 = array(1); spread(t289705, ({ const Value t289706 = get(self, NM(220), SITE(195595)); invoke(t289706, NM(112), SITE(195596), nullptr, uint32_t(0)); })); Value{t289705}; })); t289704.next();) { Value w_118661 = t289704.now();
(void)({ const Value t289707 = self; ({ const Value t289708[] = {w_118661}; invoke(t289707, NM(2595), SITE(195597), t289708, uint32_t(1)); }); });
}
return undefined;
}
// out 183930
Value w21990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118734 = c[0]; 
if (!equal(({ Value t289910; t289910 = ({ const Value t289911 = get(self, NM(2221), SITE(195756)); if (t289911.none()) goto L289909; get(t289911, NM(4052), SITE(195757)); }); L289909: t289910; }), c2_118734)) {
{
(void)({ const Value t289913 = ({ const Value t289912 = c2_118734; invoke(t289912, NM(4061), SITE(195758), nullptr, uint32_t(0)); }); set(self, NM(2221), t289913, SITE(195759)); t289913; });
(void)({ const Value t289914 = get(self, NM(2221), SITE(195760)); ({ const Value t289915[] = {get(c2_118734, NM(4051), SITE(195761))}; invoke(t289914, NM(4053), SITE(195762), t289915, uint32_t(1)); }); });
(void)({ const Value t289916 = Value(object()); set(self, NM(102), t289916, SITE(195763)); t289916; });
(void)({ Value t289919 = get(get(self, NM(2221), SITE(195766)), NM(881), SITE(195767)); ({ const double t289918 = ({ Value t289917 = get(self, NM(881), SITE(195764)); (num(t289917) * num(get(self, NM(4132), SITE(195765)))); }); set(t289919, NM(114), Value(t289918), SITE(195768)); t289918; }); });
}
}
Value kind3_118735 = ({ const Value t289920[] = {get(self, NM(647), SITE(195769))}; call(G.echoOf_6327, undefined, t289920, uint32_t(1)); });
Value h4_118736 = element(get(self, NM(102), SITE(195770)), kind3_118735);
if (!truthy(h4_118736)) {
{
(void)(h4_118736 = ({ Value t289923 = get(self, NM(102), SITE(195772)); ({ const Value t289922 = made(SHAPE(3013), {({ const Value t289921 = c2_118734; invoke(t289921, NM(4061), SITE(195771), nullptr, uint32_t(0)); })}); put(t289923, kind3_118735, t289922); t289922; }); }));
(void)({ const Value t289924 = get(h4_118736, NM(575), SITE(195773)); ({ const Value t289925[] = {get(self, NM(2221), SITE(195774))}; invoke(t289924, NM(4053), SITE(195775), t289925, uint32_t(1)); }); });
if (truthy(get(c2_118734, NM(4160), SITE(195776)))) {
{
Value I2_118737 = f6663(kind3_118735, get(c2_118734, NM(4157), SITE(195777)), undefined); Value b_118738 = ({ const Value t289926 = c2_118734; ({ const Value t289927[] = {Value(2.0), lengthOf(element(I2_118737, 0.0), SITE(195778)), get(c2_118734, NM(4157), SITE(195779))}; invoke(t289926, NM(4158), SITE(195780), t289927, uint32_t(3)); }); }); Value v_118739 = ({ const Value t289928 = c2_118734; invoke(t289928, NM(4160), SITE(195781), nullptr, uint32_t(0)); }); Value f3_118740 = ({ Value t289931 = h4_118736; ({ const Value t289930 = ({ const Value t289929 = c2_118734; invoke(t289929, NM(4062), SITE(195782), nullptr, uint32_t(0)); }); set(t289931, NM(729), t289930, SITE(195783)); t289930; }); });
double m3_118741 = Jround((num(get(c2_118734, NM(4157), SITE(195784))) / 12000.0));
Box* e_118742 = box(Value(0.0));
(void)({ const Value t289932 = I2_118737; ({ const Value t289933[] = {Value(function(w21991, "", 2, {b_118738, Value(m3_118741), Value(reinterpret_cast<uint64_t>(e_118742), 0)}, 2))}; invoke(t289932, NM(21), SITE(195785), t289933, uint32_t(1)); }); });
(void)({ const bool t289934 = false; set(v_118739, NM(4161), Value(t289934), SITE(195786)); t289934; });
(void)({ const Value t289935 = b_118738; set(v_118739, NM(1788), t289935, SITE(195787)); t289935; });
(void)({ const Value t289936 = TX(14431); set(f3_118740, NM(199), t289936, SITE(195788)); t289936; });
(void)({ const double t289937 = 160.0; set(get(f3_118740, NM(4063), SITE(195789)), NM(114), Value(t289937), SITE(195790)); t289937; });
(void)({ const Value t289938 = f3_118740; ({ const Value t289939[] = {v_118739}; invoke(t289938, NM(4053), SITE(195791), t289939, uint32_t(1)); }); });
(void)({ const Value t289940 = v_118739; ({ const Value t289941[] = {get(h4_118736, NM(575), SITE(195792))}; invoke(t289940, NM(4053), SITE(195793), t289941, uint32_t(1)); }); });
(void)({ Value t289943 = get(get(h4_118736, NM(575), SITE(195794)), NM(881), SITE(195795)); ({ const double t289942 = (1.0 / std::sqrt(num(add(Value(1.0), e_118742->v)))); set(t289943, NM(114), Value(t289942), SITE(195796)); t289942; }); });
}
}
}
}
return h4_118736;
}
// function 184255
Value w22025(const Call& c) { (void)c;     Value p2_118840 = c[0]; 
(void)({ const Value t290378 = p2_118840; ({ const Value t290379[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(17287), Value(1.0)}; invoke(t290378, NM(61), SITE(196259), t290379, uint32_t(6)); }); });
(void)({ const Value t290380 = p2_118840; ({ const Value t290381[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(17287), Value(1.0)}; invoke(t290380, NM(61), SITE(196260), t290381, uint32_t(6)); }); });
return undefined;
}
// hear 184333
Value w22030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118861 = c[0]; 
(void)({ const Value t290516 = dt_118861; set(self, NM(4431), t290516, SITE(196394)); t290516; });
Value h4_118862 = get(self, NM(2428), SITE(196395)); Value cues_118863 = Value(function(w22031, "cues", 4, {dt_118861, h4_118862, self}, 2)); Value r4_118864 = get(self, NM(563), SITE(196396)); Value s2_118865 = get(self, NM(2356), SITE(196397));
if (truthy(r4_118864)) {
(void)({ const Value t290517[] = {r4_118864, Value(function(w22034, "", 0, {r4_118864, self}, 2)), get(r4_118864, NM(123), SITE(196398)), get(r4_118864, NM(428), SITE(196399))}; call(cues_118863, undefined, t290517, uint32_t(4)); });
} else {
if (truthy(s2_118865)) {
(void)({ const Value t290518[] = {s2_118865, Value(function(w22035, "", 0, {s2_118865, self}, 2)), Value(0.0), get(s2_118865, NM(85), SITE(196400))}; call(cues_118863, undefined, t290518, uint32_t(4)); });
}
}
if (truthy(({ const bool t290519 = equal(get(self, NM(647), SITE(196401)), TX(3159)); !t290519 ? Value(t290519) : get(self, NM(76), SITE(196402)); }))) {
(void)({ Value t290521; t290521 = ({ const Value t290522 = h4_118862; const Value t290523 = get(t290522, NM(737), SITE(196403)); if (t290523.none()) goto L290520; ({ const Value t290524[] = {TX(4497), ({ const bool t290526 = !!truthy(get(self, NM(2584), SITE(196404))); !t290526 ? Value(t290526) : ({ const Value t290525[] = {get(self, NM(174), SITE(196405)), get(self, NM(76), SITE(196406))}; call(G.pumping_6037, undefined, t290525, uint32_t(2)); }); }), ({ const Value t290527 = self; ({ const Value t290528[] = {(truthy(({ Value t290534; t290534 = get(({ const Value t290535 = get(self, NM(142), SITE(196415)); if (t290535.none()) goto L290533; get(t290535, NM(81), SITE(196416)); }), NM(4432), SITE(196417)); L290533: t290534; })) ? ({ const Value t290529[] = {Value(({ Value t290532 = ({ const Value t290530 = get(self, NM(806), SITE(196407)); ({ const Value t290531[] = {add(get(get(get(get(self, NM(142), SITE(196408)), NM(81), SITE(196409)), NM(4432), SITE(196410)), NM(7), SITE(196411)), Value(0.3))}; invoke(t290530, NM(481), SITE(196412), t290531, uint32_t(1)); }); }); (num(t290532) / num(get(get(self, NM(806), SITE(196413)), NM(4), SITE(196414)))); }))}; call(G.clamp55_6347, undefined, t290529, uint32_t(1)); }) : Value(0.8))}; invoke(t290527, NM(2237), SITE(196418), t290528, uint32_t(1)); }); })}; call(t290523, t290522, t290524, uint32_t(3)); }); }); L290520: t290521; });
} else {
(void)({ Value t290537; t290537 = ({ const Value t290538 = h4_118862; const Value t290539 = get(t290538, NM(737), SITE(196419)); if (t290539.none()) goto L290536; ({ const Value t290540[] = {TX(4497), null}; call(t290539, t290538, t290540, uint32_t(2)); }); }); L290536: t290537; });
}
(void)({ Value t290542; t290542 = ({ const Value t290543 = h4_118862; const Value t290544 = get(t290543, NM(1315), SITE(196420)); if (t290544.none()) goto L290541; ({ const Value t290545[] = {({ const Value t290546 = listed({r4_118864, s2_118865}); ({ const Value t290547[] = {global(NM(332), SITE(196421))}; invoke(t290546, NM(70), SITE(196422), t290547, uint32_t(1)); }); })}; call(t290544, t290543, t290545, uint32_t(1)); }); }); L290541: t290542; });
(void)({ const double t290548 = 0.0; set(self, NM(4431), Value(t290548), SITE(196423)); t290548; });
return undefined;
}
// low9 184533
Value f22072(Value f3_118989, Value p_118971, Value X_118972, Value V5_118951, bool marta_118964, Value k_118953) { 
return ({ const Value t291170 = p_118971; ({ const Value t291171[] = {({ const Value t291172[] = {Value(0.0)}; call(X_118972, undefined, t291172, uint32_t(1)); }), Value(({ Value t291173 = get(V5_118951, NM(8), SITE(197029)); (num(t291173) - ((marta_118964 ? 0.13 : 0.2) * num(k_118953))); })), f3_118989}; invoke(t291170, NM(81), SITE(197030), t291171, uint32_t(3)); }); });
}
// function 184722
Value w22103(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119115 = c[0]; 
return ({ const Value t291383[] = {p3_119115}; call(G.brick_2488, undefined, t291383, uint32_t(1)); });
}
// function 184832
Value w22132(const Call& c) { (void)c;   const Value c2_119153 = c.fn->held_()[0];  Value q2_119160 = c[0]; 
return Value(({ Value t291554 = get(q2_119160, NM(532), SITE(197425)); equal(t291554, get(c2_119153, NM(532), SITE(197426))); }));
}
// function 185060
Value w22174(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_119274 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_119275 = c[0]; 
(void)({ const Value t291839 = p2_119275; ({ const Value t291840[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t291841 = listed({TX(4448), TX(1836), TX(4449), TX(4162)}); element(t291841, n3_119274->v); }), G.INK15_6367, Value(0.01)}; invoke(t291839, NM(61), SITE(197704), t291840, uint32_t(7)); }); });
(void)({ const Value t291842 = p2_119275; ({ const Value t291843[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4426), Value(0.0)}; invoke(t291842, NM(61), SITE(197705), t291843, uint32_t(6)); }); });
return undefined;
}
// function 185179
Value w22204(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119348 = c[0]; 
(void)({ const Value t291952 = p2_119348; ({ const Value t291953[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1837), Value(0.012)}; invoke(t291952, NM(171), SITE(197792), t291953, uint32_t(6)); }); });
(void)({ const Value t291954 = p2_119348; ({ const Value t291955[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(4162), Value(0.02)}; invoke(t291954, NM(117), SITE(197793), t291955, uint32_t(3)); }); });
(void)({ const Value t291956 = p2_119348; ({ const Value t291957[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1837), Value(0.016)}; invoke(t291956, NM(117), SITE(197794), t291957, uint32_t(3)); }); });
(void)({ const Value t291958 = p2_119348; ({ const Value t291959[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4448), G.INK15_6367, Value(0.01)}; invoke(t291958, NM(61), SITE(197795), t291959, uint32_t(7)); }); });
return undefined;
}
// at 185457
Value w22233(const Call& c) { (void)c;   const Value was_119425 = c.fn->held_()[0]; const Value own9_119424 = c.fn->held_()[1];  Value t_119426 = c[0]; 
Value r4_119427 = ({ const Value t292098[] = {t_119426}; call(was_119425, undefined, t292098, uint32_t(1)); });
(void)({ const Value t292102 = ({ const Value t292100 = ({ const Value t292099 = get(r4_119427, NM(2426), SITE(197884)); truthy(t292099) ? t292099 : Value(array()); }); ({ const Value t292101[] = {Value(function(w22234, "", 1, {own9_119424}, 2))}; invoke(t292100, NM(16), SITE(197885), t292101, uint32_t(1)); }); }); set(r4_119427, NM(2426), t292102, SITE(197886)); t292102; });
return r4_119427;
}
// hourOf2 185463
Value w22235(const Call& c) { (void)c;     Value e_119429 = c[0]; 
Value k_119430 = get(e_119429, NM(544), SITE(197888));
return (truthy(k_119430) ? Value(Jmod(num(({ Value t292105 = get(k_119430, NM(140), SITE(197889)); add(t292105, Value(({ Value t292104 = get(k_119430, NM(655), SITE(197890)); (num(t292104) * (truthy(get(e_119429, NM(1177), SITE(197894))) ? (Jmax(0.0, (num(get(e_119429, NM(15), SITE(197891))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_119429, NM(2104), SITE(197892)), SITE(197893))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// sounds 185550
Value w22249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_119445 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119454 = c[0]; Value info_119455 = c[1]; 
Value f3_119456 = ({ const Value t292173[] = {null}; construct(_Film_119445->v, t292173, uint32_t(1)); }); Value l_119457 = ({ const Value t292174[] = {(equal(get(q2_119454, NM(647), SITE(197966)), TX(3159)) ? listed({TX(4497), TX(17401), TX(1588)}) : Value(array()))}; construct(global(NM(306), SITE(197967)), t292174, uint32_t(1)); });
{ try {
(void)({ const Value t292176 = f3_119456; ({ const Value t292177[] = {({ Obj* t292178 = object(2); copyInto(t292178, q2_119454); t292178->put(NM(3758), info_119455); Value{t292178}; })}; invoke(t292176, NM(233), SITE(197968), t292177, uint32_t(1)); }); });
(void)({ const Value t292179 = f3_119456; ({ const Value t292180[] = {Value(440.0), Value(330.0)}; invoke(t292179, NM(4298), SITE(197969), t292180, uint32_t(2)); }); });
for (Walk t292181(({ const Value t292186 = get(({ const Value t292182 = q2_119454; ({ const Value t292183[] = {({ Obj* t292184 = object(3); copyInto(t292184, ({ const Value t292185 = f3_119456; invoke(t292185, NM(2220), SITE(197970), nullptr, uint32_t(0)); })); t292184->put(NM(647), get(q2_119454, NM(647), SITE(197971))); t292184->put(NM(780), get(f3_119456, NM(780), SITE(197972))); Value{t292184}; })}; invoke(t292182, NM(1112), SITE(197973), t292183, uint32_t(1)); }); }), NM(2425), SITE(197974)); truthy(t292186) ? t292186 : Value(array()); })); t292181.next();) { Value c2_119458 = t292181.now();
(void)({ const Value t292187 = l_119457; ({ const Value t292188[] = {element(c2_119458, 1.0)}; invoke(t292187, NM(307), SITE(197975), t292188, uint32_t(1)); }); });
}
}
 catch (Thrown& t292175) { (void)t292175; Value e_119459 = t292175.v;
(void)({ const Value t292189 = global(NM(2510), SITE(197976)); ({ const Value t292190[] = {TX(4925), e_119459}; invoke(t292189, NM(32), SITE(197977), t292190, uint32_t(2)); }); });
} }
return l_119457;
}
// function 186158
Value w22338(const Call& c) { (void)c;     Value q2_119829 = c[0]; 
return ({ Value t293085 = get(q2_119829, NM(302), SITE(198481)); add(t293085, Value((num(lengthOf(get(q2_119829, NM(1510), SITE(198482)), SITE(198483))) * 0.28))); });
}
// engine 186704
Value w22408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_120040 = get(self, NM(2149), SITE(199079));
if ((!truthy(e_120040) || !equal(get(self, NM(220), SITE(199080)), TX(3346)))) {
return undefined;
}
Value t_120041 = get(self, NM(174), SITE(199081)); Value go4_120042 = ({ const Value t293865 = get(get(self, NM(3871), SITE(199082)), NM(1148), SITE(199083)); invoke(t293865, NM(293), SITE(199084), nullptr, uint32_t(0)); }); Value want_120043 = ({ const bool t293874 = !truthy(go4_120042); !t293874 ? Value(t293874) : ({ const Value t293873 = ({ const Value t293866 = G.TRY2_6447; ({ const Value t293867[] = {Value(function(w22409, "", 1, {t_120041}, 2))}; invoke(t293866, NM(73), SITE(199085), t293867, uint32_t(1)); }); }); truthy(t293873) ? t293873 : Value((less(t_120041, Value(G.START5_6448), 3) && ({ ({ const Value t293869 = e_120040; Value t293868 = get(t293869, NM(2055), SITE(199086)); if (t293868.none()) { t293868 = ({ const Value t293870 = global(NM(218), SITE(199088)); invoke(t293870, NM(219), SITE(199089), nullptr, uint32_t(0)); }); set(t293869, NM(2055), t293868, SITE(199087)); } t293868; }); ((({ Value t293872 = ({ const Value t293871 = global(NM(218), SITE(199090)); invoke(t293871, NM(219), SITE(199091), nullptr, uint32_t(0)); }); (num(t293872) - num(get(e_120040, NM(2055), SITE(199092)))); }) < 6000.0)); }))); }); });
if (!equal(want_120043, get(e_120040, NM(220), SITE(199093)))) {
{
(void)({ const Value t293875 = want_120043; set(e_120040, NM(220), t293875, SITE(199094)); t293875; });
(void)({ const Value t293876 = get(get(self, NM(3871), SITE(199095)), NM(1148), SITE(199096)); ({ const Value t293877[] = {want_120043}; invoke(t293876, NM(610), SITE(199097), t293877, uint32_t(1)); }); });
}
}
return undefined;
}
// function 186707
Value w22409(const Call& c) { (void)c;   const Value t_120041 = c.fn->held_()[0];  const Value t293878 = listOf(c[0]); Value a2_120044 = element(t293878, 0.0); Value d_120045 = element(t293878, 1.0); 
return Value((less(t_120041, a2_120044, 3) && less(t_120041, add(a2_120044, d_120045), 0)));
}
// function 187152
Value w22446(const Call& c) { Globals& G = *now_; (void)c;   const double y_120327 = num(c.fn->held_()[0]); const Value q2_120326 = c.fn->held_()[1];  Value p2_120330 = c[0]; 
(void)({ const Value t294584 = p2_120330; ({ const Value t294585[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM28_6483, Value(0.3)}; invoke(t294584, NM(470), SITE(199797), t294585, uint32_t(5)); }); });
(void)({ const Value t294586 = p2_120330; ({ const Value t294587[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_120327 + 60.0) / num(get(q2_120326, NM(61), SITE(199798))))), TX(17661), Value(0.0)}; invoke(t294586, NM(61), SITE(199799), t294587, uint32_t(6)); }); });
(void)({ const Value t294588 = p2_120330; ({ const Value t294589[] = {TX(17662), TX(16809)}; invoke(t294588, NM(473), SITE(199800), t294589, uint32_t(2)); }); });
(void)({ const Value t294590 = p2_120330; ({ const Value t294591[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17663), G.INK18_6476, Value(0.02)}; invoke(t294590, NM(472), SITE(199801), t294591, uint32_t(7)); }); });
(void)({ const Value t294592 = p2_120330; ({ const Value t294593[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17664), Value(0.0)}; invoke(t294592, NM(171), SITE(199802), t294593, uint32_t(5)); }); });
(void)({ const Value t294594 = p2_120330; ({ const Value t294595[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t294594, NM(470), SITE(199803), t294595, uint32_t(5)); }); });
(void)({ const Value t294596 = get(p2_120330, NM(7), SITE(199804)); invoke(t294596, NM(119), SITE(199805), nullptr, uint32_t(0)); });
(void)({ const Value t294597 = get(p2_120330, NM(7), SITE(199806)); ({ const Value t294598[] = {Value((-1.0)), Value((-0.05))}; invoke(t294597, NM(326), SITE(199807), t294598, uint32_t(2)); }); });
(void)({ const Value t294599 = get(p2_120330, NM(7), SITE(199808)); ({ const Value t294600[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t294599, NM(338), SITE(199809), t294600, uint32_t(6)); }); });
(void)({ const Value t294601 = get(p2_120330, NM(7), SITE(199810)); ({ const Value t294602[] = {Value(0.16), Value(0.52)}; invoke(t294601, NM(276), SITE(199811), t294602, uint32_t(2)); }); });
(void)({ const Value t294603 = get(p2_120330, NM(7), SITE(199812)); ({ const Value t294604[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t294603, NM(338), SITE(199813), t294604, uint32_t(6)); }); });
(void)({ const Value t294605 = get(p2_120330, NM(7), SITE(199814)); ({ const Value t294606[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t294605, NM(338), SITE(199815), t294606, uint32_t(6)); }); });
(void)({ const Value t294607 = get(p2_120330, NM(7), SITE(199816)); invoke(t294607, NM(277), SITE(199817), nullptr, uint32_t(0)); });
(void)({ Value t294611 = get(p2_120330, NM(7), SITE(199819)); ({ const Value t294610 = ({ const Value t294608 = p2_120330; ({ const Value t294609[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17665)}), listed({Value(0.32), TX(17666)}), listed({Value(0.55), TX(17667)}), listed({Value(1.0), TX(17668)})}; invoke(t294608, NM(127), SITE(199818), t294609, uint32_t(8)); }); }); set(t294611, NM(27), t294610, SITE(199820)); t294610; }); });
(void)({ const Value t294612 = get(p2_120330, NM(7), SITE(199821)); invoke(t294612, NM(204), SITE(199822), nullptr, uint32_t(0)); });
(void)({ const Value t294613 = p2_120330; ({ const Value t294614[] = {Value(1.0), Value(0.02)}; invoke(t294613, NM(190), SITE(199823), t294614, uint32_t(2)); }); });
return undefined;
}
// function 187468
Value w22505(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t294977 = null; set(self, NM(456), t294977, SITE(200018)); t294977; });
(void)({ const bool t294978 = true; set(self, NM(1398), Value(t294978), SITE(200019)); t294978; });
return undefined;
}
// function 188000
Value w22576(const Call& c) { (void)c;   const Value z_120782 = c.fn->held_()[0];  Value o2_120790 = c[0]; 
return ({ Value t295746 = ({ Value t295745 = element(z_120782, o2_120790); add(t295745, element(z_120782, add(o2_120790, Value(1.0)))); }); add(t295746, element(z_120782, add(o2_120790, Value(2.0)))); });
}
// one11 188392
Value f22631(Value p_121097, double w_121093, double h4_121094, Value k_121091, Value q2_121090) { 
return ({ const Value t296375 = p_121097; ({ const Value t296376[] = {Value((w_121093 / 2.0)), Value((h4_121094 - (0.06 * num(k_121091)))), Value(function(w22632, "", 1, {q2_121090}, 2))}; invoke(t296375, NM(81), SITE(200920), t296376, uint32_t(3)); }); });
}
// tip 188595
Value w22653(const Call& c) { (void)c;     Value q2_121166 = c[0]; 
return made(SHAPE(3093), {TX(1111), Value(9.6), Value(8.0), listed({TX(3638), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4714), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4714), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4714), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4714), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4898), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w22654, "live", 2, {q2_121166}, 2))});
}
// heardshop 188659
Value w22666(const Call& c) { (void)c;     Value q2_121193 = c[0]; 
return made(SHAPE(3096), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4714), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(3140), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1142), Value((-3.0)), Value(0.3)})}), Value(function(w22667, "back", 3, {}, 2)), Value(function(w22670, "live", 2, {q2_121193}, 2))});
}
// back 188780
Value w22691(const Call& c) { Globals& G = *now_; (void)c;     Value p_121254 = c[0]; Value w_121255 = c[1]; Value h4_121256 = c[2]; 
return ({ const Value t296773[] = {p_121254, w_121255, Value(0.6), Value(2.1)}; call(G.counter_6577, undefined, t296773, uint32_t(4)); });
}
// function 190179
Value w22892(const Call& c) { (void)c;   const Value p_121881 = c.fn->held_()[0]; const Value a2_121887 = c.fn->held_()[1]; const Value y_121888 = c.fn->held_()[2]; const Value q2_121884 = c.fn->held_()[3]; const Value i_121886 = c.fn->held_()[4]; const Value s2_121889 = c.fn->held_()[5];   
return ({ const Value t298407 = p_121881; ({ const Value t298408[] = {a2_121887, y_121888, Value(function(w22893, "", 1, {q2_121884, i_121886}, 2)), Value(0.0), s2_121889}; invoke(t298407, NM(638), SITE(201838), t298408, uint32_t(5)); }); });
}
// function 190417
Value w22933(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121991 = c[0]; 
return ({ const Value t298746[] = {p2_121991, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_6628, undefined, t298746, uint32_t(4)); });
}
// function 190472
Value w22941(const Call& c) { (void)c;   const Value q3_122010 = c.fn->held_()[0]; const Value t_122009 = c.fn->held_()[1];  Value p2_122011 = c[0]; 
return ({ const Value t298820 = q3_122010; ({ const Value t298821[] = {p2_122011, t_122009, TX(2650), Value(3.05), made(SHAPE(3142), {TX(636), Value((truthy(({ const Value t298822 = q3_122010; ({ const Value t298823[] = {TX(14952)}; invoke(t298822, NM(84), SITE(202035), t298823, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t298820, NM(2205), SITE(202036), t298821, uint32_t(6)); }); });
}
// back 190936
Value w23027(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122194 = c.fn->held_()[0];  Value p_122195 = c[0]; Value w_122196 = c[1]; Value h4_122197 = c[2]; 
(void)({ const Value t299428[] = {p_122195, w_122196, h4_122197, made(SHAPE(3151), {listed({TX(18272), TX(18360)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_6641, undefined, t299428, uint32_t(4)); });
(void)({ const Value t299429[] = {p_122195, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1195), {Value(!truthy(({ Value t299431; t299431 = ({ const Value t299433 = ({ const Value t299432 = get(q2_122194, NM(267), SITE(202284)); if (t299432.none()) goto L299430; get(t299432, NM(116), SITE(202285)); }); if (t299433.none()) goto L299430; get(t299433, NM(100), SITE(202286)); }); L299430: t299431; })))})}; call(G.rail2_6617, undefined, t299429, uint32_t(5)); });
(void)({ const Value t299434[] = {p_122195, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_6619, undefined, t299434, uint32_t(4)); });
(void)({ const Value t299435[] = {p_122195, Value(3.98), Value(0.42)}; call(G.eye4_6618, undefined, t299435, uint32_t(3)); });
return undefined;
}
// live 191300
Value w23086(const Call& c) { Globals& G = *now_; (void)c;     Value p_122382 = c[0]; Value t_122383 = c[1]; Value q3_122384 = c[2]; 
Value gone2_122385 = (equal(get(q3_122384, NM(1137), SITE(202501)), TX(2681)) ? ({ const Value t299883[] = {({ const Value t299884[] = {q3_122384, t_122383}; call(G.now3_6654, undefined, t299884, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st5_6506, undefined, t299883, uint32_t(3)); }) : Value(0.0));
(void)({ double t299888 = (0.98 + (0.3 * num(gone2_122385))); Value t299889 = ({ const Value t299885[] = {q3_122384, Value(1.35)}; call(G.pit2_6652, undefined, t299885, uint32_t(2)); }); f6778(p_122382, TX(2652), t299888, t299889, 1.35, made(SHAPE(3185), {t_122383, (truthy(gone2_122385) ? TX(4998) : TX(1399)), Value((less(gone2_122385, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_122385) ? TX(3003) : TX(2)), Value((truthy(gone2_122385) ? 0.0 : (-0.6))), ({ const Value t299886 = q3_122384; ({ const Value t299887[] = {TX(2652), t_122383}; invoke(t299886, NM(2515), SITE(202502), t299887, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t299890[] = {p_122382, Value(1.7), get(q3_122384, NM(552), SITE(202503))}; call(G.link_6661, undefined, t299890, uint32_t(3)); });
(void)({ const Value t299891 = p_122382; ({ const Value t299892[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_122384, NM(552), SITE(202504))})}), TX(4471), Value(0.045)}; invoke(t299891, NM(496), SITE(202505), t299892, uint32_t(3)); }); });
(void)({ double t299893 = (num(get(q3_122384, NM(552), SITE(202506))) * 0.46); f6786(p_122382, TX(4985), Value(0.235), Value(t299893), Value(0.12), 1.1, get(G.CUFF_6657, NM(2311), SITE(202507))); });
return undefined;
}
// bolts 191784
Value w23186(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122703 = c[0]; 
return ({ const Value t300688[] = {Value(0.9), Value(0.0), Value(function(w23187, "", 3, {}, 2)), made(SHAPE(3194), {(less(({ Value t300690; t300690 = ({ const Value t300691 = get(q2_122703, NM(267), SITE(202877)); if (t300691.none()) goto L300689; get(t300691, NM(126), SITE(202878)); }); L300689: t300690; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t300693; t300693 = ({ const Value t300694 = get(q2_122703, NM(267), SITE(202879)); if (t300694.none()) goto L300692; get(t300694, NM(126), SITE(202880)); }); L300692: t300693; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t300696; t300696 = ({ const Value t300697 = get(q2_122703, NM(267), SITE(202881)); if (t300697.none()) goto L300695; get(t300697, NM(126), SITE(202882)); }); L300695: t300696; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(18271), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(12055), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4714), Value((-8.0)), Value(0.5)})})), Value(function(w23188, "live", 3, {}, 2)), (less(({ Value t300699; t300699 = ({ const Value t300700 = get(q2_122703, NM(267), SITE(202883)); if (t300700.none()) goto L300698; get(t300700, NM(126), SITE(202884)); }); L300698: t300699; }), Value(20.0), 1) ? null : Value(function(w23191, "", 3, {}, 2)))})}; call(G.FLAT3_6647, undefined, t300688, uint32_t(4)); });
}
// function 191960
Value w23223(const Call& c) { Globals& G = *now_; (void)c;     Value p_122817 = c[0]; Value w_122818 = c[1]; Value h4_122819 = c[2]; 
(void)({ const Value t300960[] = {p_122817, Value((-0.1)), add(w_122818, Value(0.2)), add(h4_122819, Value(0.2)), TX(17446), Value(0.17)}; call(G.planks3_6580, undefined, t300960, uint32_t(6)); });
(void)({ const Value t300961 = p_122817; ({ const Value t300962[] = {Value((-0.1)), Value((num(h4_122819) * 0.94)), add(w_122818, Value(0.2)), Value(0.2), TX(17834), G.INK22_6604}; invoke(t300961, NM(61), SITE(203002), t300962, uint32_t(6)); }); });
return undefined;
}
// asia 192788
Value w23364(const Call& c) { Globals& G = *now_; (void)c;     Value p_123292 = c[0]; 
(void)({ const Value t302296 = p_123292; ({ const Value t302297[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.2), TX(18809), G.INK23_6687, Value(0.006), Value(0.01)}; invoke(t302296, NM(61), SITE(204144), t302297, uint32_t(8)); }); });
(void)({ const Value t302298 = p_123292; ({ const Value t302299[] = {Value((-0.17)), Value(0.07), Value(0.34), Value(0.05), TX(18781), Value(0.0)}; invoke(t302298, NM(61), SITE(204145), t302299, uint32_t(6)); }); });
(void)({ const Value t302300 = p_123292; ({ const Value t302301[] = {Value(0.1), Value(0.15), Value(0.018), TX(18776), Value(0.0)}; invoke(t302300, NM(171), SITE(204146), t302301, uint32_t(5)); }); });
return undefined;
}
// function 192809
Value w23369(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_123301 = c.fn->held_()[0];  Value p2_123305 = c[0]; 
return ({ const Value t302323 = ({ const Value t302322 = element(G.CUP2_6726, land2_123301); truthy(t302322) ? t302322 : get(G.CUP2_6726, NM(816), SITE(204154)); }); ({ const Value t302324[] = {p2_123305}; call(t302323, undefined, t302324, uint32_t(1)); }); });
}
// at19 193257
Value w23461(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_123571 = c.fn->held_()[0];  Value f3_123573 = c[0]; 
return ({ const Value t302913 = p_123571; ({ const Value t302914[] = {Value(0.0), get(self, NM(368), SITE(204435)), f3_123573}; invoke(t302913, NM(81), SITE(204436), t302914, uint32_t(3)); }); });
}
// do 193474
Value w23504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123625 = c[0]; 
Value next3_123626 = undefined;
{ try {
(void)(next3_123626 = ({ Arr* t303153 = array(2); t303153->push(get(self, NM(103), SITE(204664))); spread(t303153, a2_123625); const Value t303153r = call(G.act2_8311, undefined, t303153->a, uint32_t(t303153->n)); keep(t303153); t303153r; }));
}
 catch (Thrown& t303152) { (void)t303152; Value e_123631 = t303152.v;
(void)({ const Value t303154 = get(e_123631, NM(2831), SITE(204665)); set(self, NM(1642), t303154, SITE(204666)); t303154; });
return ({ const Value t303155 = self; ({ const Value t303156[] = {Value(true)}; invoke(t303155, NM(451), SITE(204667), t303156, uint32_t(1)); }); });
} }
Value was_123627 = get(self, NM(103), SITE(204668));
(void)({ const Value t303157 = next3_123626; set(self, NM(103), t303157, SITE(204669)); t303157; });
(void)({ const Value t303158 = self; invoke(t303158, NM(35), SITE(204670), nullptr, uint32_t(0)); });
(void)({ const Value t303159 = self; ({ const Value t303160[] = {was_123627}; invoke(t303159, NM(2356), SITE(204671), t303160, uint32_t(1)); }); });
Value show4_123628 = ({ const Value t303161 = get(self, NM(606), SITE(204672)); ({ const Value t303162[] = {a2_123625, was_123627, next3_123626}; invoke(t303161, NM(2148), SITE(204673), t303162, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t303163 = self; ({ const Value t303164[] = {element(a2_123625, 0.0), was_123627, next3_123626, show4_123628}; invoke(t303163, NM(446), SITE(204674), t303164, uint32_t(4)); }); }), SITE(204675)))) {
(void)(show4_123628 = null);
}
(void)({ const Value t303165 = null; set(self, NM(1642), t303165, SITE(204676)); t303165; });
(void)({ const Value t303166 = null; set(self, NM(527), t303166, SITE(204677)); t303166; });
(void)({ const Value t303167 = null; set(self, NM(4488), t303167, SITE(204678)); t303167; });
Value n3_123629 = element(a2_123625, 0.0); double id_123630 = num(element(a2_123625, 1.0));
if (truthy(({ const Value t303168 = listed({TX(4891), TX(4892)}); ({ const Value t303169[] = {n3_123629}; invoke(t303168, NM(443), SITE(204679), t303169, uint32_t(1)); }); }))) {
return ({ const Value t303170 = self; ({ const Value t303171[] = {TX(3167)}; invoke(t303170, NM(4483), SITE(204680), t303171, uint32_t(1)); }); });
}
if (truthy(({ const bool t303173 = equal(n3_123629, TX(3657)); !t303173 ? Value(t303173) : ({ const Value t303172 = self; invoke(t303172, NM(833), SITE(204681), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t303174 = self; invoke(t303174, NM(654), SITE(204682), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t303178 = (equal(n3_123629, TX(3167)) && !truthy(get(next3_123626, NM(159), SITE(204683)))); !t303178 ? Value(t303178) : ({ Value t303176; t303176 = ({ const Value t303177 = get(next3_123626, NM(2254), SITE(204684)); if (t303177.none()) goto L303175; lengthOf(t303177, SITE(204685)); }); L303175: t303176; }); }))) {
(void)({ const Value t303179 = made(SHAPE(3251), {glue({TX(3966), get(next3_123626, NM(652), SITE(204686)), TX(67), get(next3_123626, NM(2136), SITE(204687)), TX(67), get(next3_123626, NM(516), SITE(204688))}), get(next3_123626, NM(2254), SITE(204689)), get(next3_123626, NM(2136), SITE(204690))}); set(self, NM(4488), t303179, SITE(204691)); t303179; });
}
if (truthy(({ const Value t303180 = listed({TX(3298), TX(3331), TX(4893), TX(3167), TX(16316), TX(3336), TX(2613), TX(4372), TX(3615), TX(3059), TX(3234), TX(16605)}); ({ const Value t303181[] = {n3_123629}; invoke(t303180, NM(443), SITE(204692), t303181, uint32_t(1)); }); }))) {
return ({ const Value t303182 = self; ({ const Value t303183[] = {TX(3167)}; invoke(t303182, NM(4483), SITE(204693), t303183, uint32_t(1)); }); });
}
if ((equal(n3_123629, TX(4889)) && !truthy(({ const Value t303184 = get(next3_123626, NM(1318), SITE(204694)); ({ const Value t303185[] = {Value(function(w23505, "", 1, {Value(id_123630)}, 2))}; invoke(t303184, NM(73), SITE(204695), t303185, uint32_t(1)); }); })))) {
{
(void)({ const Value t303186 = self; ({ const Value t303187[] = {TX(3946)}; invoke(t303186, NM(4483), SITE(204696), t303187, uint32_t(1)); }); });
(void)({ const Value t303190 = get(({ const Value t303188 = get(next3_123626, NM(2293), SITE(204697)); ({ const Value t303189[] = {Value((-1.0))}; invoke(t303188, NM(81), SITE(204698), t303189, uint32_t(1)); }); }), NM(174), SITE(204699)); set(self, NM(1642), t303190, SITE(204700)); t303190; });
return ({ const Value t303191 = self; ({ const Value t303192[] = {Value(true)}; invoke(t303191, NM(451), SITE(204701), t303192, uint32_t(1)); }); });
}
}
if (equal(n3_123629, TX(4889))) {
{
double x_123633 = ({ Value t303197 = get(({ const Value t303193 = get(was_123627, NM(1318), SITE(204702)); ({ const Value t303194[] = {Value(function(w23506, "", 1, {Value(id_123630)}, 2))}; invoke(t303193, NM(208), SITE(204703), t303194, uint32_t(1)); }); }), NM(751), SITE(204704)); (num(t303197) - num(get(({ const Value t303195 = get(next3_123626, NM(1318), SITE(204705)); ({ const Value t303196[] = {Value(function(w23507, "", 1, {Value(id_123630)}, 2))}; invoke(t303195, NM(208), SITE(204706), t303196, uint32_t(1)); }); }), NM(751), SITE(204707)))); });
(void)({ const Value t303199 = ((x_123633 > 0.0) ? glue({({ const Value t303198[] = {Value(x_123633)}; call(G.__2_6752, undefined, t303198, uint32_t(1)); }), TX(18892)}) : TX(18893)); set(self, NM(1642), t303199, SITE(204708)); t303199; });
}
}
if ((equal(n3_123629, TX(14830)) && ({ Value t303200 = lengthOf(get(next3_123626, NM(2166), SITE(204709)), SITE(204710)); less(t303200, lengthOf(get(was_123627, NM(2166), SITE(204711)), SITE(204712)), 0); }))) {
{
(void)({ const Value t303201 = self; ({ const Value t303202[] = {TX(3167)}; invoke(t303201, NM(4483), SITE(204713), t303202, uint32_t(1)); }); });
(void)({ const Value t303205 = get(({ const Value t303203 = get(next3_123626, NM(2293), SITE(204714)); ({ const Value t303204[] = {Value((-1.0))}; invoke(t303203, NM(81), SITE(204715), t303204, uint32_t(1)); }); }), NM(174), SITE(204716)); set(self, NM(1642), t303205, SITE(204717)); t303205; });
return ({ const Value t303206 = self; ({ const Value t303207[] = {Value(true)}; invoke(t303206, NM(451), SITE(204718), t303207, uint32_t(1)); }); });
}
}
if ((((equal(n3_123629, TX(3130)) || equal(n3_123629, TX(3097))) || equal(n3_123629, TX(575))) || equal(n3_123629, TX(55)))) {
(void)({ const Value t303208 = listed({TX(1566), Value(toStr(Value(id_123630)))}); set(self, NM(81), t303208, SITE(204719)); t303208; });
}
if (equal(n3_123629, TX(1566))) {
(void)({ const Value t303209 = listed({TX(1566), glue({Value(id_123630), TX(115), element(a2_123625, 2.0)})}); set(self, NM(81), t303209, SITE(204720)); t303209; });
}
if (truthy(({ const bool t303210 = equal(n3_123629, TX(1323)); !t303210 ? Value(t303210) : get(next3_123626, NM(244), SITE(204721)); }))) {
{
(void)({ const Value t303211 = listed({TX(3167)}); set(self, NM(81), t303211, SITE(204722)); t303211; });
}
}
if (truthy(({ const Value t303222 = ({ const Value t303220 = ({ const Value t303212 = listed({TX(597), TX(2583), TX(3011), TX(1079), TX(3140), TX(1216), TX(3112), TX(1566), TX(3130), TX(575), TX(55), TX(3097), TX(3229), TX(191), TX(3179)}); ({ const Value t303213[] = {n3_123629}; invoke(t303212, NM(443), SITE(204723), t303213, uint32_t(1)); }); }); truthy(t303220) ? t303220 : ({ const bool t303219 = (equal(n3_123629, TX(1323)) && !truthy(get(next3_123626, NM(244), SITE(204724)))); !t303219 ? Value(t303219) : ({ const Value t303214 = regex(TX(18894), ""); ({ const Value t303215[] = {({ Value t303217; t303217 = ({ const Value t303218 = get(was_123627, NM(244), SITE(204725)); if (t303218.none()) goto L303216; get(t303218, NM(152), SITE(204726)); }); L303216: t303217; })}; invoke(t303214, NM(72), SITE(204727), t303215, uint32_t(1)); }); }); }); }); !truthy(t303222) ? t303222 : Value(({ Value t303221 = lengthOf(get(next3_123626, NM(2293), SITE(204728)), SITE(204729)); less(t303221, lengthOf(get(was_123627, NM(2293), SITE(204730)), SITE(204731)), 1); })); }))) {
(void)({ const Value t303225 = get(({ const Value t303223 = get(next3_123626, NM(2293), SITE(204732)); ({ const Value t303224[] = {Value((-1.0))}; invoke(t303223, NM(81), SITE(204733), t303224, uint32_t(1)); }); }), NM(174), SITE(204734)); set(self, NM(1642), t303225, SITE(204735)); t303225; });
} else {
if (equal(n3_123629, TX(597))) {
(void)({ const Value t303226 = TX(18895); set(self, NM(1642), t303226, SITE(204736)); t303226; });
}
}
if ((equal(n3_123629, TX(1323)) && equal(({ Value t303228; t303228 = ({ const Value t303229 = get(was_123627, NM(244), SITE(204737)); if (t303229.none()) goto L303227; get(t303229, NM(152), SITE(204738)); }); L303227: t303228; }), TX(3058)))) {
(void)({ const Value t303236 = ({ const Value t303234 = ({ const Value t303232 = ({ const Value t303230 = get(next3_123626, NM(2293), SITE(204739)); ({ const Value t303231[] = {lengthOf(get(was_123627, NM(2293), SITE(204740)), SITE(204741))}; invoke(t303230, NM(74), SITE(204742), t303231, uint32_t(1)); }); }); ({ const Value t303233[] = {Value(function(w23508, "", 1, {}, 2))}; invoke(t303232, NM(16), SITE(204743), t303233, uint32_t(1)); }); }); ({ const Value t303235[] = {TX(67)}; invoke(t303234, NM(17), SITE(204744), t303235, uint32_t(1)); }); }); set(self, NM(1642), t303236, SITE(204745)); t303236; });
}
if (equal(n3_123629, TX(16638))) {
(void)({ const Value t303237 = TX(18896); set(self, NM(1642), t303237, SITE(204746)); t303237; });
}
if (equal(n3_123629, TX(1216))) {
(void)({ const Value t303238 = listed({TX(609), Value(toStr(Value(id_123630)))}); set(self, NM(81), t303238, SITE(204747)); t303238; });
}
(void)({ const Value t303239 = self; ({ const Value t303240[] = {Value(!equal(n3_123629, TX(1216)))}; invoke(t303239, NM(451), SITE(204748), t303240, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(606), SITE(204749)), NM(488), SITE(204750)), NM(2017), SITE(204751)))) {
(void)({ Value t303242; t303242 = ({ const Value t303243 = show4_123628; if (t303243.none()) goto L303241; call(t303243, undefined, nullptr, uint32_t(0)); }); L303241: t303242; });
}
return undefined;
}
// function 193843
Value w23575(const Call& c) { Globals& G = *now_; (void)c;     const Value t303840 = listOf(c[0]); Value a2_123782 = element(t303840, 0.0); Value b_123783 = element(t303840, 1.0); 
return glue({TX(14813), ({ const Value t303841[] = {a2_123782}; call(G.h3_6751, undefined, t303841, uint32_t(1)); }), TX(14161), ({ const Value t303842[] = {b_123783}; call(G.h3_6751, undefined, t303842, uint32_t(1)); }), TX(18667)});
}
// function 193990
Value w23650(const Call& c) { (void)c;     Value p_123955 = c[0]; Value k_123956 = c[1]; 
return (truthy(p_123955) ? listed({Value(((2.0 * num(k_123956)) + 2.0))}) : Value(array()));
}
// function 193996
Value w23655(const Call& c) { Globals& G = *now_; (void)c;     const Value t304415 = listOf(c[0]); Value a2_123964 = element(t304415, 0.0); Value b_123965 = element(t304415, 1.0); 
return glue({TX(18725), (equal(a2_123964, TX(16491)) ? TX(1086) : TX(2)), TX(19106), ({ const Value t304416[] = {a2_123964}; call(G.h3_6751, undefined, t304416, uint32_t(1)); }), TX(19107), ({ const Value t304417[] = {b_123965}; call(G.h3_6751, undefined, t304417, uint32_t(1)); }), TX(2857)});
}
// function 194059
Value w23686(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124020 = c[0]; 
return ({ const Value t304689 = self; ({ const Value t304690[] = {c2_124020}; invoke(t304689, NM(1502), SITE(206308), t304690, uint32_t(1)); }); });
}
// function 195412
Value w23822(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305628[] = {Value(true)}; call(G.horn2_6918, undefined, t305628, uint32_t(1)); });
}
// homeland 195666
Value w23874(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124259 = ({ const Value t305888 = get(G.S43_6792, NM(1903), SITE(207444)); !truthy(t305888) ? t305888 : ({ const Value t305887 = ({ Value t305883; t305883 = ({ const Value t305885 = ({ Value t305884 = G.SITES_4404; element(t305884, get(G.S43_6792, NM(1903), SITE(207445))); }); if (t305885.none()) goto L305882; get(t305885, NM(104), SITE(207446)); }); L305882: t305883; }); truthy(t305887) ? t305887 : ({ Value t305886 = G.LANDOF_6794; element(t305886, get(G.S43_6792, NM(1903), SITE(207447))); }); }); });
if (truthy(({ const Value t305892 = l_124259; !truthy(t305892) ? t305892 : Value(!equal(({ Value t305890; t305890 = get(({ const Value t305891 = get(G.tour_7109, NM(515), SITE(207448)); if (t305891.none()) goto L305889; get(t305891, NM(104), SITE(207449)); }), NM(80), SITE(207450)); L305889: t305890; }), l_124259)); }))) {
(void)f6818(TX(2), Value(true));
}
return undefined;
}
// group7 196130
Value w23944(const Call& c) { (void)c;     Value t_124349 = c[0]; Value q2_124350 = restArgs(c, 1); 
Value x_124351 = ({ const Value t306227 = q2_124350; ({ const Value t306228[] = {TX(2)}; invoke(t306227, NM(17), SITE(207750), t306228, uint32_t(1)); }); });
return (truthy(x_124351) ? glue({TX(19314), (truthy(t_124349) ? glue({TX(2945), t_124349, TX(2802)}) : TX(2)), TX(19315), x_124351, TX(19316)}) : TX(2));
}
// sky 196383
Value w24050(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306882 = G.SKYPAGE_7086; ({ const Value t306883[] = {Value(function(w24051, "", 1, {}, 2))}; invoke(t306882, NM(529), SITE(208307), t306883, uint32_t(1)); }); });
}
// function 196777
Value w24095(const Call& c) { (void)c;      
return f6869(TX(4720), undefined);
}
// function 197264
Value w24183(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124641 = c.fn->held_()[0];  Value q2_124647 = c[0]; 
return Value(({ Value t307603 = get(q2_124647, NM(80), SITE(208965)); equal(t307603, get(element(G.COURSES_5311, i_124641), NM(104), SITE(208966))); }));
}
// put7 197446
Value f24205(Value ch2_124680, Value low9_124675) { 
return (truthy(low9_124675) ? ({ const Value t307797 = ch2_124680; invoke(t307797, NM(2208), SITE(209112), nullptr, uint32_t(0)); }) : ch2_124680);
}
// function 197458
Value w24211(const Call& c) { (void)c;     Value e_124687 = c[0]; 
return ({ const Value t307841 = ({ const Value t307837 = e_124687; ({ const Value t307838[] = {TX(5135)}; invoke(t307837, NM(2614), SITE(209125), t307838, uint32_t(1)); }); }); !truthy(t307841) ? t307841 : Value(!truthy(({ const Value t307839 = e_124687; ({ const Value t307840[] = {TX(19785)}; invoke(t307839, NM(2579), SITE(209126), t307840, uint32_t(1)); }); }))); });
}
// keep3 197464
Value w24220(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124695 = c[0]; 
Value p0_124696 = call(G.pageNow_7169, undefined, nullptr, uint32_t(0)); Value k0_124697 = G.openK_7022; Value o_124698 = G.focusOn_7152; Value d_124699 = ({ const Value t307875 = o_124698; !truthy(t307875) ? t307875 : ({ Obj* t307874 = object(1); copyInto(t307874, get(o_124698, NM(105), SITE(209147))); Value{t307874}; }); }); Value n3_124700 = ({ const Value t307876 = call(G.things20_7151, undefined, nullptr, uint32_t(0)); ({ const Value t307877[] = {o_124698}; invoke(t307876, NM(229), SITE(209148), t307877, uint32_t(1)); }); });
(void)call(f3_124695, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_7149, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t307878[] = {null}; call(G.point_7161, undefined, t307878, uint32_t(1)); });
}
if (truthy(G.aim2_7168)) {
{
Value e_124702 = G.aim2_7168;
(void)(G.aim2_7168 = null);
return ({ const Value t307879[] = {e_124702}; call(G.point_7161, undefined, t307879, uint32_t(1)); });
}
}
if (!equal(G.openK_7022, k0_124697)) {
return ({ const Value t307880[] = {(truthy(G.openK_7022) ? call(G.first3_7165, undefined, nullptr, uint32_t(0)) : ({ const Value t307882 = ({ const Value t307881[] = {k0_124697}; call(G.lineOf_7166, undefined, t307881, uint32_t(1)); }); truthy(t307882) ? t307882 : call(G.first3_7165, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7161, undefined, t307880, uint32_t(1)); });
}
if (!equal(call(G.pageNow_7169, undefined, nullptr, uint32_t(0)), p0_124696)) {
return ({ const Value t307883[] = {call(G.first3_7165, undefined, nullptr, uint32_t(0))}; call(G.point_7161, undefined, t307883, uint32_t(1)); });
}
Value l_124701 = call(G.things20_7151, undefined, nullptr, uint32_t(0));
(void)({ const Value t307884[] = {(truthy(({ const Value t307889 = l_124701; ({ const Value t307890[] = {o_124698}; invoke(t307889, NM(443), SITE(209151), t307890, uint32_t(1)); }); })) ? o_124698 : ({ const Value t307888 = ({ const Value t307887 = ({ const Value t307885 = l_124701; ({ const Value t307886[] = {Value(function(w24221, "", 1, {d_124699}, 2))}; invoke(t307885, NM(208), SITE(209149), t307886, uint32_t(1)); }); }); truthy(t307887) ? t307887 : element(l_124701, Jmin(Jmax(0.0, num(n3_124700)), (num(lengthOf(l_124701, SITE(209150))) - 1.0))); }); truthy(t307888) ? t307888 : call(G.first3_7165, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7161, undefined, t307884, uint32_t(1)); });
return undefined;
}
// start 197659
Value w24277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6839, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (truthy(G.hello_7013)) {
return ({ const Value t308092 = G.hello_7013; invoke(t308092, NM(1059), SITE(209261), nullptr, uint32_t(0)); });
}
if (!truthy(G.sheet9_7017)) {
return (truthy(({ const Value t308095 = get(G.S43_6792, NM(2558), SITE(209263)); !truthy(t308095) ? t308095 : call(G.away2_7106, undefined, nullptr, uint32_t(0)); })) ? ({ (G.beneath2_7171 = G.focusOn_7152); f6869(TX(5093), undefined); (({ const Value t308093[] = {call(G.first3_7165, undefined, nullptr, uint32_t(0))}; call(G.point_7161, undefined, t308093, uint32_t(1)); })); }) : ({ const Value t308094 = self; invoke(t308094, NM(158), SITE(209262), nullptr, uint32_t(0)); }));
}
(void)(G.asking_7055 = (G.chosen_7056 = null));
(void)(G.openK_7022 = TX(2));
(void)f6869(G.sheet9_7017, undefined);
(void)call(G.settle4_7173, undefined, nullptr, uint32_t(0));
return undefined;
}
// pressed 197882
Value w24288(const Call& c) { Globals& G = *now_; (void)c;     Value t_124758 = c[0]; 
Value now4_124759 = ({ const Value t308164 = global(NM(218), SITE(209335)); invoke(t308164, NM(219), SITE(209336), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S43_6792, NM(1230), SITE(209337)), TX(52)) && !G.shut2_6807) && less(get(t_124758, NM(2543), SITE(209338)), Value(0.0), 1)) && !equal(get(t_124758, NM(38), SITE(209339)), Value(0.0))) && !truthy(get(t_124758, NM(2607), SITE(209340)))) && less(get(G.S43_6792, NM(2027), SITE(209341)), Value(0.3), 1)) && less(get(G.S43_6792, NM(2152), SITE(209342)), Value(0.8), 1)) && (std::fabs(num(get(t_124758, NM(1992), SITE(209343)))) < 1.0))) {
(void)(G.footAt_7200 = now4_124759);
}
return Value(((num(now4_124759) - num(G.footAt_7200)) > 1800.0));
}
// function 197928
Value w24296(const Call& c) { (void)c;   const double left_124776 = num(c.fn->held_()[0]);  Value u_124779 = c[0]; Value i_124780 = c[1]; 
Value w_124781 = add(Value((Jround((Jmax(0.0, Jmin(1.0, (left_124776 - num(i_124780)))) * 20.0)) * 5.0)), TX(5114));
if (!equal(get(get(u_124779, NM(22), SITE(209452)), NM(29), SITE(209453)), w_124781)) {
(void)({ const Value t308240 = w_124781; set(get(u_124779, NM(22), SITE(209454)), NM(29), t308240, SITE(209455)); t308240; });
}
return undefined;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f74, "loads.js:48 at19"},
{(const void*)w114, "traffic.js:153 function"},
{(const void*)w178, "bodylight.js:30 function"},
{(const void*)f323, "carart.js:1547 hollow"},
{(const void*)f336, "carart.js:1588 turned3"},
{(const void*)w405, "mould.js:36 bezierCurveTo"},
{(const void*)w430, "germanykit.js:15 oval"},
{(const void*)w517, "germanydom.js:26 function"},
{(const void*)f529, "germanystation.js:116 chemist"},
{(const void*)f612, "bends.js:18 near14"},
{(const void*)w679, "road.js:161 function"},
{(const void*)f741, "road.js:183 end0"},
{(const void*)f796, "roadlamps.js:18 mastsIn"},
{(const void*)f983, "figure.js:200 rect"},
{(const void*)w1029, "figure.js:211 cane"},
{(const void*)f1085, "fauna.js:154 neck"},
{(const void*)w1119, "fauna.js:232 function"},
{(const void*)w1175, "nature.js:22 function"},
{(const void*)f1332, "restplace.js:82 table2"},
{(const void*)g1440, "stationlocal.js:111 function"}, {(const void*)w1440, "stationlocal.js:111 function"},
{(const void*)g1516, "stationlocal.js:158 function"}, {(const void*)w1516, "stationlocal.js:158 function"},
{(const void*)g1547, "stationwild.js:16 function"}, {(const void*)w1547, "stationwild.js:16 function"},
{(const void*)w1563, "stationwild.js:19 function"},
{(const void*)g1613, "stationwild.js:42 function"}, {(const void*)w1613, "stationwild.js:42 function"},
{(const void*)g1659, "stationwild.js:60 function"}, {(const void*)w1659, "stationwild.js:60 function"},
{(const void*)g1662, "stationwild.js:61 function"}, {(const void*)w1662, "stationwild.js:61 function"},
{(const void*)w1809, "stationmoonrest.js:41 function"},
{(const void*)w1891, "stationmoon.js:31 function"},
{(const void*)w1937, "stationlife.js:238 tone"},
{(const void*)f1969, "roadposts.js:10 lit8"},
{(const void*)w2057, "shopwrecks.js:25 function"},
{(const void*)w2192, "roadpaint.js:73 function"},
{(const void*)f2280, "roadview.js:247 clouds2"},
{(const void*)f2311, "roadview.js:384 at19"},
{(const void*)w2313, "roadview.js:385 function"},
{(const void*)f2564, "roadview.js:852 puff3"},
{(const void*)f2569, "roadview.js:876 verge5"},
{(const void*)w2686, "roadview.js:694 function"},
{(const void*)f2752, "alpsvillage.js:42 h4"},
{(const void*)f2784, "nevadaview.js:81 haze2"},
{(const void*)w2790, "nevadaview.js:89 function"},
{(const void*)w2803, "nevadaview.js:116 function"},
{(const void*)w2902, "nevadaland.js:139 function"},
{(const void*)w2990, "africahouses.js:20 function"},
{(const void*)w3030, "africaview.js:97 function"},
{(const void*)f3054, "africaview.js:144 paint_"},
{(const void*)f3100, "asiaview.js:103 at19"},
{(const void*)w3143, "asiaview.js:189 function"},
{(const void*)w3226, "asiaplaces.js:137 function"},
{(const void*)w3236, "africaplaces.js:42 function"},
{(const void*)f3284, "floridaview.js:70 thicket2"},
{(const void*)w3395, "moonlock.js:40 function"},
{(const void*)w3426, "moontown.js:143 put"},
{(const void*)f3442, "mooncity.js:36 lift2"},
{(const void*)f3556, "mooncity.js:175 water4"},
{(const void*)w3620, "mooncity.js:247 PY"},
{(const void*)f3665, "moonlockview.js:67 G23"},
{(const void*)w3696, "moonlockview.js:127 function"},
{(const void*)w3716, "dreamview.js:21 function"},
{(const void*)f3772, "japankit.js:128 at19"},
{(const void*)w4002, "japansights.js:90 function"},
{(const void*)f4057, "coarse.js:36 mantled"},
{(const void*)f4089, "coarse.js:95 box11"},
{(const void*)f4099, "bridges.js:16 e"},
{(const void*)f4198, "earth.js:98 shore5"},
{(const void*)w4246, "gorge.js:62 function"},
{(const void*)w4487, "sites.js:341 function"},
{(const void*)f4550, "stop.js:20 verge5"},
{(const void*)w4580, "form3.js:26 function"},
{(const void*)w4583, "form3.js:35 function"},
{(const void*)w4649, "form3.js:158 function"},
{(const void*)f4700, "form3.js:174 b1"},
{(const void*)w4767, "houses.js:47 function"},
{(const void*)f4896, "meet.js:128 P15"},
{(const void*)w5079, "solid.js:21 inside"},
{(const void*)f5113, "solid.js:55 paint4"},
{(const void*)f5120, "solid.js:61 U2"},
{(const void*)w5196, "solid.js:98 function"},
{(const void*)f5367, "scene.js:229 h4"},
{(const void*)f5443, "body.js:43 lasts"},
{(const void*)f5454, "rivals.js:43 field4"},
{(const void*)w5527, "board.js:140 function"},
{(const void*)f5564, "builder.js:63 over25"},
{(const void*)w5732, "careerroad.js:30 week"},
{(const void*)f5778, "career.js:217 worth"}, {(const void*)w5778, "career.js:217 worth"},
{(const void*)f5781, "career.js:258 you"},
{(const void*)w5788, "career.js:285 function"},
{(const void*)w5875, "career.js:695 function"},
{(const void*)w5910, "career.js:752 function"},
{(const void*)w6100, "shopmarta.js:13 function"},
{(const void*)w6126, "shopunder.js:28 function"},
{(const void*)w6194, "shopollie.js:89 function"},
{(const void*)w6305, "shophome.js:61 function"},
{(const void*)f6489, "shopshed.js:268 push"},
{(const void*)w6492, "shopshed.js:272 function"},
{(const void*)w6513, "shopshed.js:287 function"},
{(const void*)f6532, "shoppaint.js:25 paint3"},
{(const void*)w6638, "shopacts.js:147 function"},
{(const void*)f6662, "shoplife.js:77 idle4"},
{(const void*)w6679, "shopdeal.js:26 function"},
{(const void*)w6733, "shopbig.js:31 view"},
{(const void*)w6797, "storyart.js:153 over"},
{(const void*)w6848, "main.js:196 function"},
{(const void*)w6919, "main.js:798 function"},
{(const void*)w6925, "main.js:814 ask"},
{(const void*)f6933, "shim.js:2 el2"}, {(const void*)w6933, "shim.js:2 el2"},
{(const void*)w6972, "draw.js:16 finer"},
{(const void*)w6992, "draw.js:91 function"},
{(const void*)f7061, "draw.js:233 board10"},
{(const void*)w7141, "draw.js:355 function"},
{(const void*)w7180, "dials2.js:37 live"},
{(const void*)w7192, "dials2.js:64 live"},
{(const void*)w7239, "dials2.js:198 back"},
{(const void*)w7369, "dials.js:38 hear"},
{(const void*)w7462, "dials.js:189 back"},
{(const void*)w7526, "dials.js:344 back"},
{(const void*)w7548, "dials.js:383 function"},
{(const void*)w7633, "dials.js:509 place"},
{(const void*)w7682, "clocks.js:21 v"},
{(const void*)w7685, "clocks.js:23 v"},
{(const void*)w7700, "clocks.js:60 on"},
{(const void*)f7789, "clocks.js:302 w"},
{(const void*)w7802, "clocks.js:347 lit"},
{(const void*)w7882, "leafwork.js:9 kindOf"},
{(const void*)w7984, "paint.js:99 first"},
{(const void*)w8121, "traffic.js:105 back"},
{(const void*)w8250, "traffic.js:348 LOG"},
{(const void*)w8416, "traffic.js:639 first"},
{(const void*)w8510, "eight.js:490 bonnet"},
{(const void*)w8539, "carlines.js:69 at"},
{(const void*)w8663, "carart.js:1482 panes"},
{(const void*)w8701, "young.js:5 once"},
{(const void*)w8788, "young.js:613 bonnet"},
{(const void*)w9051, "cars3.js:379 dash"},
{(const void*)w9095, "cars2.js:326 draw"},
{(const void*)w9219, "room.js:10 list2"},
{(const void*)w9220, "room.js:10 function"},
{(const void*)w9309, "eight.js:75 function"},
{(const void*)w9315, "eight.js:93 door"},
{(const void*)w9401, "puff.js:14 ball"},
{(const void*)w9405, "germanykit.js:5 snowOn"},
{(const void*)w9442, "water.js:30 sill"},
{(const void*)w9490, "germanyview.js:71 frisian"},
{(const void*)w9554, "germanchurches.js:62 function"},
{(const void*)w9567, "germanydom.js:21 stone"},
{(const void*)w9669, "pumproofs.js:39 topAhead"},
{(const void*)w9729, "germanystation.js:71 function"},
{(const void*)f9805, "alpsview.js:79 P15"},
{(const void*)w9905, "germanysights.js:69 function"},
{(const void*)w9933, "germanysights.js:112 boathouses"},
{(const void*)w10166, "europe.js:97 mast"},
{(const void*)w10280, "openland.js:34 pose"},
{(const void*)w10357, "sightnames.js:48 say"},
{(const void*)w10371, "meadow.js:29 mown"},
{(const void*)w10411, "roadfine.js:78 crank6"},
{(const void*)w10423, "roadcars.js:67 path"},
{(const void*)w10457, "roadhorn.js:26 yard"},
{(const void*)w10490, "roadfast.js:23 good"},
{(const void*)w10521, "roadfast.js:77 function"},
{(const void*)w10751, "traffic.js:33 column"},
{(const void*)w10783, "traffic.js:105 function"},
{(const void*)w10854, "roadage.js:59 h4"},
{(const void*)w10882, "roadage.js:90 function"},
{(const void*)w10912, "roadage.js:141 function"},
{(const void*)w11017, "figure.js:77 cuffing"},
{(const void*)w11072, "figure.js:133 trundle"},
{(const void*)w11223, "stationkinds.js:21 cols"},
{(const void*)w11238, "stationkinds.js:64 kiosk"},
{(const void*)w11339, "restplace.js:62 reach4"},
{(const void*)w11369, "stationlocal.js:36 function"},
{(const void*)g11412, "stationplays.js:80 function"}, {(const void*)w11412, "stationplays.js:80 function"},
{(const void*)g11445, "stationplays.js:101 function"}, {(const void*)w11445, "stationplays.js:101 function"},
{(const void*)w11499, "stationmoon.js:6 moonFits"},
{(const void*)g11524, "stationlife.js:55 home"}, {(const void*)w11524, "stationlife.js:55 home"},
{(const void*)w11562, "stationlife.js:106 back"},
{(const void*)w11665, "stationlife.js:224 function"},
{(const void*)w11713, "stationlife.js:263 basin"},
{(const void*)w11833, "shopthings.js:1 chain"},
{(const void*)w11972, "clouds.js:156 get"},
{(const void*)w12125, "wild.js:146 function"},
{(const void*)w12145, "weatherview.js:61 things"},
{(const void*)w12154, "weatherview.js:81 road"},
{(const void*)w12270, "shopthings.js:117 plate4"},
{(const void*)w12284, "shopthings.js:128 function"},
{(const void*)f12318, "shopwrecks.js:67 turn8"},
{(const void*)w12419, "roaddust.js:82 paint"},
{(const void*)w12441, "light.js:17 lab"},
{(const void*)w12594, "alpssights.js:51 threepeaks"},
{(const void*)w12626, "alpssights.js:104 observatory"},
{(const void*)w12647, "alpsvillage.js:18 ropeOf"},
{(const void*)w12723, "alpsland.js:67 lookOf4"},
{(const void*)w12801, "alpslittles.js:58 function"},
{(const void*)w12941, "nevadaview.js:233 function"},
{(const void*)w13049, "nevadaland.js:29 utah"},
{(const void*)w13144, "lap.js:13 duster"},
{(const void*)w13226, "nevadasights.js:90 shorecamp"},
{(const void*)f13263, "nevadasights.js:133 y"},
{(const void*)w13312, "nevadalittles.js:21 umbrella3"},
{(const void*)w13316, "nevadalittles.js:23 flock"},
{(const void*)w13363, "nevadalittles.js:92 dogwalk"},
{(const void*)w13374, "nevadalittles.js:103 boatramp"},
{(const void*)w13418, "nevadalittles.js:153 petrilogs"},
{(const void*)w13425, "nevadalittles.js:161 function"},
{(const void*)w13436, "nevadalittles.js:174 tractorold"},
{(const void*)w13682, "africalittles.js:68 nguni"},
{(const void*)w13755, "africaview.js:41 gate"},
{(const void*)w14061, "asiaview.js:347 stall"},
{(const void*)w14138, "asiaplaces.js:140 function"},
{(const void*)w14213, "asiaplaces.js:235 function"},
{(const void*)w14324, "africaplaces.js:198 strawhat"},
{(const void*)w14453, "asiabazaar.js:32 poultry"},
{(const void*)w14499, "asia.js:5 early"},
{(const void*)w14611, "floridaview.js:165 condos"},
{(const void*)w14662, "floridaview.js:226 guardtower"},
{(const void*)w14678, "floridaview.js:241 function"},
{(const void*)w14785, "floridaplaces.js:156 function"},
{(const void*)w14832, "floridaplaces.js:206 function"},
{(const void*)w14944, "floridacity.js:42 terrace3"},
{(const void*)f15018, "florida.js:152 at19"},
{(const void*)w15030, "moonlock.js:21 locksNear"},
{(const void*)w15068, "moonstamp.js:10 constructor"},
{(const void*)f15107, "moonstamp.js:70 r4"},
{(const void*)w15115, "moonstamp.js:80 basalt"},
{(const void*)w15213, "moontown.js:135 function"},
{(const void*)w15326, "moonlockview.js:64 ROOF3"},
{(const void*)f15350, "moonsights.js:9 r4"},
{(const void*)w15371, "moonsights.js:56 picnic"},
{(const void*)w15385, "moonstation.js:41 function"},
{(const void*)w15411, "moonrest.js:48 function"},
{(const void*)w15429, "dreamview.js:95 function"},
{(const void*)w15547, "japankit.js:80 rope"},
{(const void*)w15660, "japansights.js:8 crowd3"},
{(const void*)w15686, "japanplaces.js:33 koiriver"},
{(const void*)w15722, "japanplaces.js:63 function"},
{(const void*)w15783, "japanlittles.js:37 crowBird"},
{(const void*)w15808, "japanlittles.js:67 ricework"},
{(const void*)w15815, "japanlittles.js:74 fireflies"},
{(const void*)w15921, "japanview.js:38 draw"},
{(const void*)w15972, "track.js:5 turn3"},
{(const void*)w15985, "track.js:38 inside"},
{(const void*)w16057, "stamps.js:59 function"},
{(const void*)w16070, "coarse.js:10 cross3"},
{(const void*)w16075, "bridges.js:5 dim5"},
{(const void*)w16119, "shuto.js:4 sh"},
{(const void*)f16158, "roofs.js:70 head6"},
{(const void*)w16181, "roofs.js:123 stone"},
{(const void*)w16200, "rails.js:19 function"},
{(const void*)w16254, "sites.js:15 function"},
{(const void*)w16313, "sites.js:94 crop"},
{(const void*)w16320, "sites.js:106 horns"},
{(const void*)w16413, "sites.js:277 up"},
{(const void*)w16431, "alive.js:18 paint"},
{(const void*)w16451, "backs.js:4 own6"},
{(const void*)w16543, "moon.js:67 RING"},
{(const void*)f16618, "moon.js:130 one11"},
{(const void*)w16619, "moon.js:130 function"},
{(const void*)w16716, "moon.js:172 work"},
{(const void*)w16767, "moon.js:240 function"},
{(const void*)w16775, "form3.js:9 span22"},
{(const void*)w16949, "scene.js:57 left0"},
{(const void*)w16982, "scene.js:115 linesOf"},
{(const void*)w17015, "scene.js:180 leafy"},
{(const void*)w17218, "scene.js:376 function"},
{(const void*)w17324, "pen.js:22 constructor"},
{(const void*)w17351, "pen.js:49 plate"},
{(const void*)w17371, "out.js:6 add10"},
{(const void*)w17542, "moonview.js:47 function"},
{(const void*)w17589, "yard.js:24 past"},
{(const void*)w17611, "rubber.js:10 step"},
{(const void*)w17676, "rear.js:13 function"},
{(const void*)f17801, "view.js:174 of4"},
{(const void*)w17842, "cab.js:35 seatOf2"},
{(const void*)w17872, "glass.js:10 constructor"},
{(const void*)w17909, "fork.js:3 clamp18"},
{(const void*)w18040, "scene.js:423 stuck"},
{(const void*)w18058, "scene.js:534 function"},
{(const void*)w18062, "scene.js:557 car"},
{(const void*)w18064, "scene.js:566 swapped"},
{(const void*)w18100, "scene.js:665 rings"},
{(const void*)w18164, "ride.js:24 full"},
{(const void*)f18191, "ride.js:80 tone3"}, {(const void*)w18191, "ride.js:80 tone3"},
{(const void*)w18193, "ride.js:82 function"},
{(const void*)w18278, "profile.js:13 save"},
{(const void*)w18325, "garage.js:63 function"},
{(const void*)w18344, "garage.js:89 saw"},
{(const void*)w18513, "evening.js:24 plain"},
{(const void*)w18548, "crowd.js:24 lim2"},
{(const void*)w18579, "crowd.js:148 unhurt"},
{(const void*)w18764, "surroundlife.js:118 function"},
{(const void*)w18765, "surroundlife.js:119 function"},
{(const void*)w18835, "surroundlife.js:194 function"},
{(const void*)w18895, "surround.js:46 function"},
{(const void*)w18939, "surround.js:92 function"},
{(const void*)w19059, "surround.js:222 function"},
{(const void*)w19066, "surround.js:231 old3"},
{(const void*)w19096, "surround.js:279 spread"},
{(const void*)w19127, "station.js:67 takes"},
{(const void*)w19137, "station.js:86 where"},
{(const void*)w19157, "station.js:127 function"},
{(const void*)g19281, "announcer.js:64 function"}, {(const void*)w19281, "announcer.js:64 function"},
{(const void*)w19344, "announcer.js:113 function"},
{(const void*)w19440, "venue.js:33 rings"},
{(const void*)w19469, "venue.js:71 function"},
{(const void*)w19519, "venue.js:143 storeys"},
{(const void*)w19662, "heard.js:14 leave"},
{(const void*)w19705, "reins.js:76 knock"},
{(const void*)w19793, "tour.js:106 horn"},
{(const void*)w19986, "pad.js:35 no"},
{(const void*)w20179, "story.js:147 ask"},
{(const void*)w20361, "story.js:448 none"},
{(const void*)w20545, "career.js:346 wayOf"},
{(const void*)w20594, "career.js:488 title"},
{(const void*)w20656, "career.js:504 ok"},
{(const void*)w20660, "career.js:505 function"},
{(const void*)w20691, "career.js:558 function"},
{(const void*)w20769, "career.js:643 price"},
{(const void*)w20810, "career.js:741 fieldOf"},
{(const void*)w20856, "career.js:970 function"},
{(const void*)w20885, "career.js:1007 function"},
{(const void*)w20932, "career.js:1026 function"},
{(const void*)w20935, "career.js:1028 function"},
{(const void*)w21025, "careerrun.js:26 function"},
{(const void*)w21080, "careerrun.js:131 quiet"},
{(const void*)w21193, "shopmarta.js:50 function"},
{(const void*)w21231, "shopollie.js:1 idle"},
{(const void*)w21337, "shopollie.js:116 blockAt"},
{(const void*)w21369, "shopollie.js:178 function"},
{(const void*)f21693, "shopshed.js:88 tyre4"},
{(const void*)w21716, "shopshed.js:109 at"},
{(const void*)w21822, "shoplife.js:23 function"},
{(const void*)w21892, "shoplife.js:45 function"},
{(const void*)w21931, "shoplife.js:68 wetOf"},
{(const void*)w21957, "shopvoice.js:71 stop"},
{(const void*)w21990, "shopsound.js:39 out"},
{(const void*)w22025, "shop.js:33 function"},
{(const void*)w22030, "shop.js:46 hear"},
{(const void*)f22072, "shop.js:84 low9"},
{(const void*)w22103, "shop.js:112 function"},
{(const void*)w22132, "shopview.js:26 function"},
{(const void*)w22174, "shopdeal.js:42 function"},
{(const void*)w22204, "shopdeal.js:83 function"},
{(const void*)w22233, "shopbig.js:60 at"},
{(const void*)w22235, "shopbig.js:61 hourOf2"},
{(const void*)w22249, "shopfilm.js:28 sounds"},
{(const void*)w22338, "firstplaces.js:117 function"},
{(const void*)w22408, "firstevening.js:76 engine"},
{(const void*)w22409, "firstevening.js:76 function"},
{(const void*)w22446, "firstevening.js:156 function"},
{(const void*)w22505, "tin.js:40 function"},
{(const void*)w22576, "lastweek.js:54 function"},
{(const void*)f22631, "weekcard.js:58 one11"},
{(const void*)w22653, "weekcard.js:90 tip"},
{(const void*)w22666, "weekcard.js:100 heardshop"},
{(const void*)w22691, "weekcard.js:115 back"},
{(const void*)w22892, "storyart.js:68 function"},
{(const void*)w22933, "storyart.js:95 function"},
{(const void*)w22941, "storyart.js:100 function"},
{(const void*)w23027, "storyart.js:139 back"},
{(const void*)w23086, "storyart.js:178 live"},
{(const void*)w23186, "storyart.js:214 bolts"},
{(const void*)w23223, "storyart.js:228 function"},
{(const void*)w23364, "roadcards.js:46 asia"},
{(const void*)w23369, "roadcards.js:48 function"},
{(const void*)w23461, "roadcards.js:119 at19"},
{(const void*)w23504, "careerview.js:87 do"},
{(const void*)w23575, "careerview.js:176 function"},
{(const void*)w23650, "careerview.js:260 function"},
{(const void*)w23655, "careerview.js:263 function"},
{(const void*)w23686, "careerview.js:283 function"},
{(const void*)w23822, "main.js:280 function"},
{(const void*)w23874, "main.js:313 homeland"},
{(const void*)w23944, "main.js:393 group7"},
{(const void*)w24050, "main.js:473 sky"},
{(const void*)w24095, "main.js:517 function"},
{(const void*)w24183, "main.js:586 function"},
{(const void*)f24205, "main.js:619 put7"},
{(const void*)w24211, "main.js:620 function"},
{(const void*)w24220, "main.js:625 keep3"},
{(const void*)w24277, "main.js:643 start"},
{(const void*)w24288, "main.js:683 pressed"},
{(const void*)w24296, "main.js:692 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
