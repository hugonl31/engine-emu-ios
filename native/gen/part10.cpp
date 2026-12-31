#include "game.hpp"
// h4 9029
Value f18(double e_7775, Value seed2_7748, Value id_7749, Box* k_7768) { Globals& G = *now_; 
return ({ const Value t218[] = {seed2_7748, Value((990.0 + e_7775)), id_7749, k_7768->v}; call(G.hash_260, undefined, t218, uint32_t(4)); });
}
// sign 9660
Value w26(const Call& c) { Globals& G = *now_; (void)c;     Value el2_7801 = c[0]; Value word4_7802 = c[1]; Value t265 = c[2]; if (t265.undef()) t265 = Value(object()); const Value t266 = t265; needObject(t266); Value t267 = get(t266, NM(80), SITE(170)); if (t267.undef()) t267 = TX(2); Value to2_7803 = t267; Value t268 = get(t266, NM(81), SITE(171)); if (t268.undef()) t268 = Value(false); Value on13_7804 = t268; Value t269 = get(t266, NM(82), SITE(172)); if (t269.undef()) t269 = Value(false); Value held6_7805 = t269; Value t270 = get(t266, NM(83), SITE(173)); if (t270.undef()) t270 = Value(false); Value plus2_7806 = t270; Value t271 = get(t266, NM(84), SITE(174)); if (t271.undef()) t271 = Value(false); Value box10_7807 = t271; Value t272 = get(t266, NM(85), SITE(175)); if (t272.undef()) t272 = Value(false); Value bar3_7808 = t272; 
Value k_7809 = glue({word4_7802, TX(50), to2_7803, TX(50), Value(num(on13_7804)), Value(num(held6_7805)), TX(50), Value(num(plus2_7806)), TX(50), Value(num(box10_7807))});
if (equal(get(get(el2_7801, NM(86), SITE(176)), NM(87), SITE(177)), k_7809)) {
return undefined;
}
(void)({ const Value t273 = k_7809; set(get(el2_7801, NM(86), SITE(178)), NM(87), t273, SITE(179)); t273; });
(void)({ const Value t274 = word4_7802; set(get(el2_7801, NM(86), SITE(180)), NM(78), t274, SITE(181)); t274; });
bool lever_7810 = isIn(word4_7802, G.LEVER_346); Value s2_7811 = (lever_7810 ? glue({TX(51), (truthy(box10_7807) ? TX(2) : (truthy(({ const Value t275 = plus2_7806; !truthy(t275) ? t275 : Value(equal(word4_7802, TX(55))); })) ? TX(52) : (truthy(element(G.LEVER_346, word4_7802)) ? glue({TX(53), element(G.LEVER_346, word4_7802), TX(54)}) : TX(2)))), (truthy(to2_7803) ? glue({TX(56), to2_7803, TX(57)}) : TX(2)), TX(58)}) : (equal(word4_7802, TX(60)) ? G.FEET_338 : (equal(word4_7802, TX(59)) ? glue({TX(51), G.FEET_338, (truthy(to2_7803) ? glue({TX(56), to2_7803, TX(57)}) : TX(2)), TX(58)}) : ({ const Value t277 = ({ const Value t276 = on13_7804; !truthy(t276) ? t276 : element((truthy(held6_7805) ? G.HELD_345 : G.ON_344), word4_7802); }); truthy(t277) ? t277 : element(G.KEYSIGN_329, word4_7802); }))));
(void)({ const Value t278 = get(el2_7801, NM(18), SITE(182)); ({ const Value t279[] = {TX(61), Value(!!truthy(s2_7811))}; invoke(t278, NM(19), SITE(183), t279, uint32_t(2)); }); });
(void)({ const Value t280 = get(el2_7801, NM(18), SITE(184)); ({ const Value t281[] = {TX(62), ({ const Value t282 = G.TELL_347; ({ const Value t283[] = {word4_7802}; invoke(t282, NM(58), SITE(185), t283, uint32_t(1)); }); })}; invoke(t280, NM(19), SITE(186), t281, uint32_t(2)); }); });
Value full_7812 = (truthy(({ const bool t286 = lever_7810; !t286 ? Value(t286) : ({ const Value t284 = regex(TX(67), ""); ({ const Value t285[] = {to2_7803}; invoke(t284, NM(88), SITE(187), t285, uint32_t(1)); }); }); })) ? glue({word4_7802, TX(63), to2_7803}) : (truthy(on13_7804) ? glue({word4_7802, TX(64), (truthy(held6_7805) ? TX(65) : TX(66))}) : word4_7802));
if (equal(get(el2_7801, NM(89), SITE(188)), TX(68))) {
{
(void)({ const Value t287 = el2_7801; ({ const Value t288[] = {TX(69), full_7812}; invoke(t287, NM(90), SITE(189), t288, uint32_t(2)); }); });
(void)({ const Value t289 = full_7812; set(el2_7801, NM(91), t289, SITE(190)); t289; });
}
}
(void)({ const Value t291 = glue({({ const Value t290 = s2_7811; truthy(t290) ? t290 : TX(2); }), TX(70), word4_7802, TX(58), (truthy(bar3_7808) ? TX(71) : TX(2))}); set(el2_7801, NM(92), t291, SITE(191)); t291; });
return undefined;
}
// h4 10022
Value f39(double e_7935, Value w_7902, Value side7_7906, double f3_7904, double j_7905) { Globals& G = *now_; 
return ({ const Value t502[] = {get(w_7902, NM(144), SITE(388)), Value(((5210.0 + e_7935) + (less(side7_7906, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_7904), Value(j_7905)}; call(G.hash_260, undefined, t502, uint32_t(4)); });
}
// r 12407
Value f205(double n4_9233, Value o_9212) { Globals& G = *now_; 
return ({ const Value t2525[] = {get(o_9212, NM(144), SITE(1692)), Value(n4_9233)}; call(G.hash_260, undefined, t2525, uint32_t(2)); });
}
// crest2 15371
double f264(double u_9676, double H6_9664, Value i_9651) { Globals& G = *now_; 
return ((u_9676 < 1.0) ? (((H6_9664 * Jpow(Jmax(0.0, u_9676), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3665[] = {get(i_9651, NM(144), SITE(2380)), Value(21.0), Value((u_9676 * 5.0))}; call(G.noise_261, undefined, t3665, uint32_t(3)); }))) * Jmin(1.0, (u_9676 * 4.0)))) : (((H6_9664 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_9676 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3666[] = {get(i_9651, NM(144), SITE(2381)), Value(21.0), Value((u_9676 * 5.0))}; call(G.noise_261, undefined, t3666, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_9676 - 1.0) / 1.5))))));
}
// function 18583
Value w318(const Call& c) { Globals& G = *now_; (void)c;   const double here3_10124 = num(c.fn->held_()[0]); const double w_10119 = num(c.fn->held_()[1]);  Value q2_10128 = c[0]; 
return ({ const Value t4551 = ({ const bool t4548 = equal(get(q2_10128, NM(57), SITE(2903)), TX(222)); !t4548 ? Value(t4548) : ({ Value t4547 = G.ROOM4_623; element(t4547, get(q2_10128, NM(124), SITE(2904))); }); }); !truthy(t4551) ? t4551 : Value(({ double t4550 = std::fabs(((here3_10124 + (w_10119 / 2.0)) - num(get(q2_10128, NM(78), SITE(2905))))); less(Value(t4550), add(({ Value t4549 = G.ROOM4_623; element(t4549, get(q2_10128, NM(124), SITE(2906))); }), Value((w_10119 / 2.0))), 0); })); });
}
// fuel 20678
Value w358(const Call& c) { (void)c;   const Value taken_10252 = c.fn->held_()[0]; const Value put7_10254 = c.fn->held_()[1]; const Value r_10211 = c.fn->held_()[2]; const Value c2_10209 = c.fn->held_()[3]; Box* NAMES14_10145 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_10251 = c.fn->held_()[5];  Value x2_10423 = c[0]; Value over23_10424 = c[1]; 
(void)({ const Value t5222 = taken_10252; ({ const Value t5223[] = {listed({Value((num(x2_10423) - 1100.0)), add(x2_10423, Value(350.0))})}; invoke(t5222, NM(2), SITE(3309), t5223, uint32_t(1)); }); });
(void)f343(TX(41), x2_10423, made(SHAPE(66), {f399(r_10211, get(c2_10209, NM(128), SITE(3310)), NAMES14_10145), TX(242), get(c2_10209, NM(128), SITE(3311)), over23_10424, Value(std::floor((num(call(r_10211, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t5224 = r_10211; ({ const Value t5225[] = {Value((-0.05)), Value(0.05)}; invoke(t5224, NM(463), SITE(3312), t5225, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_10209, items_10251);
return undefined;
}
// function 20778
Value w374(const Call& c) { (void)c;     Value i_10481 = c[0]; 
return Value(equal(get(i_10481, NM(57), SITE(3330)), TX(48)));
}
// function 20811
Value w387(const Call& c) { (void)c;   const Value x_10518 = c.fn->held_()[0]; const Value what_10507 = c.fn->held_()[1]; const double r_10519 = num(c.fn->held_()[2]);  Value i_10521 = c[0]; 
return Value((equal(get(i_10521, NM(57), SITE(3361)), TX(222)) ? ({ double t5285 = std::fabs((num(get(i_10521, NM(7), SITE(3354))) - num(x_10518))); (t5285 < (equal(get(i_10521, NM(124), SITE(3356)), what_10507) ? 8000.0 : (less(get(i_10521, NM(146), SITE(3355)), Value(180.0), 1) ? 0.0 : r_10519))); }) : (equal(get(i_10521, NM(57), SITE(3360)), TX(246)) ? false : (less(x_10518, Value((num(get(i_10521, NM(7), SITE(3357))) - 200.0)), 1) && less(x_10518, add(({ Value t5287 = get(i_10521, NM(7), SITE(3358)); add(t5287, ({ const Value t5286 = get(i_10521, NM(59), SITE(3359)); truthy(t5286) ? t5286 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// kin 21536
Value f506(Value P16_11100, Value kind3_11101, Value from3_11102) { Globals& G = *now_; 
if (equal(kind3_11101, TX(277))) {
{
double x_11108 = (equal(from3_11102, TX(269)) ? 80.0 : 0.0); double y_11109 = 148.4; Value d_11110 = glue({TX(278), Value((x_11108 - 25.0)), TX(1), Value(y_11109), TX(259), Value(x_11108), TX(1), Value((y_11109 + 15.4)), TX(259), Value((x_11108 + 25.0)), TX(1), Value(y_11109), TX(279), Value(x_11108), TX(1), Value((y_11109 - 4.0)), TX(249), Value((x_11108 - 25.0)), TX(1), Value(y_11109), TX(280)});
(void)({ const Value t5963 = P16_11100; ({ const Value t5964[] = {d_11110, listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t5963, NM(208), SITE(3874), t5964, uint32_t(2)); }); });
(void)({ const Value t5965 = P16_11100; ({ const Value t5966[] = {d_11110, Value((y_11109 - 3.0)), Value((y_11109 + 15.0)), listed({listed({Value(0.0), TX(260), Value(0.34)}), listed({Value(0.4), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t5965, NM(271), SITE(3875), t5966, uint32_t(4)); }); });
for (Walk t5967(listed({Value((-15.0)), Value((-5.0)), Value(5.0), Value(15.0)})); t5967.next();) { Value e_11111 = t5967.now();
(void)({ const Value t5968 = P16_11100; ({ const Value t5969[] = {glue({TX(278), Value(x_11108), TX(1), Value((y_11109 + 15.0)), TX(259), add(Value(x_11108), e_11111), TX(1), Value((y_11109 - 1.6))}), Value(0.5), TX(260), Value(0.22)}; invoke(t5968, NM(210), SITE(3876), t5969, uint32_t(4)); }); });
}
(void)({ const Value t5970 = P16_11100; ({ const Value t5971[] = {d_11110, Value(0.7), TX(260), Value(0.55)}; invoke(t5970, NM(210), SITE(3877), t5971, uint32_t(4)); }); });
return undefined;
}
}
if ((!equal(kind3_11101, TX(282)) && !equal(kind3_11101, TX(283)))) {
return undefined;
}
Value S37_11103 = (equal(kind3_11101, TX(282)) ? listed({Value(176.0), Value(78.0), Value(90.0)}) : listed({Value(88.0), Value(130.0), Value(112.0)})); Value SK_11104 = listed({Value(150.0), Value(106.0), Value(78.0)}); Value HAIR6_11105 = listed({Value(38.0), Value(30.0), Value(28.0)}); Value KID_11106 = listed({Value(204.0), Value(166.0), Value(80.0)});
if (equal(from3_11102, TX(269))) {
{
(void)({ const Value t5972 = P16_11100; ({ const Value t5973[] = {TX(284), Value(9.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t5972, NM(210), SITE(3878), t5973, uint32_t(4)); }); });
(void)({ const Value t5974 = P16_11100; ({ const Value t5975[] = {({ const Value t5976[] = {Value(68.0), Value(38.0), Value(7.0), Value(3.6)}; call(G.ov_881, undefined, t5976, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t5974, NM(208), SITE(3879), t5975, uint32_t(2)); }); });
Value d_11115 = TX(285);
(void)({ const Value t5977 = P16_11100; ({ const Value t5978[] = {d_11115, S37_11103}; invoke(t5977, NM(208), SITE(3880), t5978, uint32_t(2)); }); });
(void)f507(d_11115, 78.0, 132.0, P16_11100);
(void)({ const Value t5979 = P16_11100; ({ const Value t5980[] = {TX(286), Value(7.0), ({ const Value t5981 = S37_11103; ({ const Value t5982[] = {Value(function(w508, "", 1, {}, 2))}; invoke(t5981, NM(16), SITE(3881), t5982, uint32_t(1)); }); }), Value(1.0)}; invoke(t5979, NM(210), SITE(3882), t5980, uint32_t(4)); }); });
(void)({ const Value t5983 = P16_11100; ({ const Value t5984[] = {({ const Value t5985[] = {Value(78.0), Value(104.0), Value(4.0)}; call(G.ov_881, undefined, t5985, uint32_t(3)); }), SK_11104}; invoke(t5983, NM(208), SITE(3883), t5984, uint32_t(2)); }); });
(void)({ const Value t5986 = P16_11100; ({ const Value t5987[] = {({ const Value t5988[] = {Value(49.0), Value(139.0), Value(7.6), Value(9.0)}; call(G.ov_881, undefined, t5988, uint32_t(4)); }), SK_11104}; invoke(t5986, NM(208), SITE(3884), t5987, uint32_t(2)); }); });
(void)({ const Value t5989 = P16_11100; ({ const Value t5990[] = {({ const Value t5991[] = {Value(47.0), Value(137.0), Value(7.0), Value(9.0)}; call(G.ov_881, undefined, t5991, uint32_t(4)); }), HAIR6_11105}; invoke(t5989, NM(208), SITE(3885), t5990, uint32_t(2)); }); });
Value h4_11116 = TX(287);
(void)({ const Value t5992 = P16_11100; ({ const Value t5993[] = {h4_11116, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t5992, NM(208), SITE(3886), t5993, uint32_t(2)); }); });
(void)f507(h4_11116, 143.0, 158.0, P16_11100);
(void)({ const Value t5994 = P16_11100; ({ const Value t5995[] = {({ const Value t5996[] = {Value(73.0), Value(124.0), Value(7.0), Value(8.0)}; call(G.ov_881, undefined, t5996, uint32_t(4)); }), SK_11104}; invoke(t5994, NM(208), SITE(3887), t5995, uint32_t(2)); }); });
(void)({ const Value t5997 = P16_11100; ({ const Value t5998[] = {TX(288), HAIR6_11105}; invoke(t5997, NM(208), SITE(3888), t5998, uint32_t(2)); }); });
Value c2_11117 = TX(289);
(void)({ const Value t5999 = P16_11100; ({ const Value t6000[] = {c2_11117, KID_11106}; invoke(t5999, NM(208), SITE(3889), t6000, uint32_t(2)); }); });
(void)f507(c2_11117, 80.0, 113.0, P16_11100);
(void)({ const Value t6001 = P16_11100; ({ const Value t6002[] = {TX(290), Value(5.0), ({ const Value t6003 = KID_11106; ({ const Value t6004[] = {Value(function(w509, "", 1, {}, 2))}; invoke(t6003, NM(16), SITE(3890), t6004, uint32_t(1)); }); }), Value(1.0)}; invoke(t6001, NM(210), SITE(3891), t6002, uint32_t(4)); }); });
(void)({ const Value t6005 = P16_11100; ({ const Value t6006[] = {TX(291), Value(7.0), listed({Value(66.0), Value(78.0), Value(104.0)}), Value(1.0)}; invoke(t6005, NM(210), SITE(3892), t6006, uint32_t(4)); }); });
(void)({ const Value t6007 = P16_11100; ({ const Value t6008[] = {({ const Value t6009[] = {Value(126.0), Value(121.0), Value(8.0), Value(9.0)}; call(G.ov_881, undefined, t6009, uint32_t(4)); }), SK_11104}; invoke(t6007, NM(208), SITE(3893), t6008, uint32_t(2)); }); });
(void)({ const Value t6010 = P16_11100; ({ const Value t6011[] = {TX(292), HAIR6_11105}; invoke(t6010, NM(208), SITE(3894), t6011, uint32_t(2)); }); });
}
} else {
if (equal(from3_11102, TX(293))) {
{
(void)({ const Value t6012 = P16_11100; ({ const Value t6013[] = {TX(294), Value(11.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t6012, NM(574), SITE(3895), t6013, uint32_t(4)); }); });
(void)({ const Value t6014 = P16_11100; ({ const Value t6015[] = {({ const Value t6016[] = {Value(21.0), Value(37.0), Value(5.0), Value(4.0)}; call(G.ov_881, undefined, t6016, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t6014, NM(135), SITE(3896), t6015, uint32_t(2)); }); });
Value d_11120 = TX(295);
(void)({ const Value t6017 = P16_11100; ({ const Value t6018[] = {d_11120, S37_11103}; invoke(t6017, NM(208), SITE(3897), t6018, uint32_t(2)); }); });
(void)f507(d_11120, 74.0, 132.0, P16_11100);
(void)({ const Value t6019 = P16_11100; ({ const Value t6020[] = {TX(296), Value(7.4), ({ const Value t6021 = S37_11103; ({ const Value t6022[] = {Value(function(w510, "", 1, {}, 2))}; invoke(t6021, NM(16), SITE(3898), t6022, uint32_t(1)); }); }), Value(1.0)}; invoke(t6019, NM(574), SITE(3899), t6020, uint32_t(4)); }); });
(void)({ const Value t6023 = P16_11100; ({ const Value t6024[] = {({ const Value t6025[] = {Value((-21.0)), Value(118.0), Value(6.6), Value(8.0)}; call(G.ov_881, undefined, t6025, uint32_t(4)); }), HAIR6_11105}; invoke(t6023, NM(208), SITE(3900), t6024, uint32_t(2)); }); });
(void)({ const Value t6026 = P16_11100; ({ const Value t6027[] = {({ const Value t6028[] = {Value(0.0), Value(136.0), Value(6.4), Value(10.0)}; call(G.ov_881, undefined, t6028, uint32_t(4)); }), SK_11104}; invoke(t6026, NM(208), SITE(3901), t6027, uint32_t(2)); }); });
(void)({ const Value t6029 = P16_11100; ({ const Value t6030[] = {({ const Value t6031[] = {Value((-7.0)), Value(122.0), Value(7.0), Value(142.0)}; call(G.bx_880, undefined, t6031, uint32_t(4)); }), HAIR6_11105}; invoke(t6029, NM(208), SITE(3902), t6030, uint32_t(2)); }); });
Value h4_11121 = TX(297);
(void)({ const Value t6032 = P16_11100; ({ const Value t6033[] = {h4_11121, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t6032, NM(208), SITE(3903), t6033, uint32_t(2)); }); });
(void)f507(h4_11121, 141.0, 158.0, P16_11100);
(void)({ const Value t6034 = P16_11100; ({ const Value t6035[] = {TX(298), Value(0.9), TX(260), Value(0.5)}; invoke(t6034, NM(210), SITE(3904), t6035, uint32_t(4)); }); });
}
} else {
{
Value d_11123 = TX(299);
(void)({ const Value t6036 = P16_11100; ({ const Value t6037[] = {d_11123, KID_11106}; invoke(t6036, NM(208), SITE(3905), t6037, uint32_t(2)); }); });
(void)f507(d_11123, 82.0, 111.0, P16_11100);
(void)({ const Value t6038 = P16_11100; ({ const Value t6039[] = {TX(300), Value(5.0), ({ const Value t6040 = KID_11106; ({ const Value t6041[] = {Value(function(w511, "", 1, {}, 2))}; invoke(t6040, NM(16), SITE(3906), t6041, uint32_t(1)); }); }), Value(1.0)}; invoke(t6038, NM(574), SITE(3907), t6039, uint32_t(4)); }); });
(void)({ const Value t6042 = P16_11100; ({ const Value t6043[] = {({ const Value t6044[] = {Value(0.0), Value(119.0), Value(7.6), Value(9.4)}; call(G.ov_881, undefined, t6044, uint32_t(4)); }), SK_11104}; invoke(t6042, NM(208), SITE(3908), t6043, uint32_t(2)); }); });
(void)({ const Value t6045 = P16_11100; ({ const Value t6046[] = {TX(301), HAIR6_11105}; invoke(t6045, NM(208), SITE(3909), t6046, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 23355
Value w552(const Call& c) { (void)c;     Value q2_11572 = c[0]; 
return element(q2_11572, 1.0);
}
// at15 25858
Value f570(double i2_11711, Value loop2_11704, Value pts3_11703, Value n3_11705) { 
return (truthy(loop2_11704) ? element(pts3_11703, Jmod(num(add(Value(i2_11711), n3_11705)), num(n3_11705))) : element(pts3_11703, i2_11711));
}
// function 27254
Value w675(const Call& c) { (void)c;   const Value g_12358 = c.fn->held_()[0]; const Value S37_12357 = c.fn->held_()[1]; const Value tone3_12062 = c.fn->held_()[2];  Value h4_12359 = c[0]; Value n3_12360 = c[1]; 
return ({ const Value t9037 = g_12358; ({ const Value t9038[] = {Value((num(n3_12360) / (num(lengthOf(S37_12357, SITE(5945))) - 1.0))), ({ const Value t9039[] = {h4_12359}; call(tone3_12062, undefined, t9039, uint32_t(1)); })}; invoke(t9037, NM(45), SITE(5946), t9038, uint32_t(2)); }); });
}
// skyline 32825
Value f751(Value K_12979, double n3_12980, Value z_12981, double dx_12982, double i0_12983, double N8_12984, Value Y_12985) { Globals& G = *now_; 
Value M7_12986 = get(get(get(K_12979, NM(157), SITE(7247)), NM(79), SITE(7248)), NM(777), SITE(7249)); Value R5_12987 = element(get(M7_12986, NM(778), SITE(7250)), z_12981); Value key7_12988 = get(K_12979, NM(79), SITE(7251));
Value m3_12989 = ({ const Value t10658 = G.store2_1202; ({ const Value t10659[] = {key7_12988}; invoke(t10658, NM(203), SITE(7252), t10659, uint32_t(1)); }); });
if (!truthy(m3_12989)) {
(void)({ const Value t10660 = G.store2_1202; ({ const Value t10661[] = {key7_12988, (m3_12989 = Value(object()))}; invoke(t10660, NM(206), SITE(7253), t10661, uint32_t(2)); }); });
}
Value r_12990 = element(m3_12989, z_12981);
if ((!truthy(r_12990) || !equal(get(r_12990, NM(272), SITE(7254)), Value(dx_12982)))) {
(void)(r_12990 = ({ Value t10667 = m3_12989; ({ const Value t10666 = ({ const Value t10662[] = {get(get(K_12979, NM(157), SITE(7255)), NM(144), SITE(7256)), Value(n3_12980), ({ Obj* t10663 = object(2); t10663->put(NM(215), Value((({ Value t10665 = get(R5_12987, NM(484), SITE(7257)); (num(t10665) - (({ Value t10664 = get(R5_12987, NM(460), SITE(7258)); (num(t10664) - num(get(R5_12987, NM(484), SITE(7259)))); }) * 1.1)); }) - 500.0))); copyInto(t10663, R5_12987); Value{t10663}; }), Value(dx_12982)}; construct(G.Row_1203, t10662, uint32_t(4)); }); put(t10667, z_12981, t10666); t10666; }); }));
}
double g_12991 = ({ double t10669 = ({ Value t10668 = get(R5_12987, NM(271), SITE(7260)); (num(t10668) * num(get(K_12979, NM(208), SITE(7261)))); }); (t10669 / num(add(z_12981, get(K_12979, NM(319), SITE(7262))))); }); Value yh_12992 = get(K_12979, NM(779), SITE(7263));
{ double i_12993 = 0.0;
for (; (i_12993 < N8_12984); (i_12993 = (i_12993 + 1.0))) {
(void)({ double t10675 = i_12993; ({ const double t10674 = (num(yh_12992) - (({ Value t10673 = ({ const Value t10671 = r_12990; ({ const Value t10672[] = {Value((i0_12983 + i_12993))}; invoke(t10671, NM(54), SITE(7264), t10672, uint32_t(1)); }); }); (num(t10673) - num(get(K_12979, NM(780), SITE(7265)))); }) * g_12991)); put(Y_12985, Value(t10675), Value(t10674)); t10674; }); });
} }
return r_12990;
}
// leg3 33475
Value f782(Value q2_13295, Value far7_13296, Value hx7_13209, Value h4_13208, Value P16_13206, bool going2_13205, Value bone2_13224, Value shorts_13231, Value o_13198, Value skin3_13218, Value tr_13216, bool big4_13207, Value tint4_13203, Value shoe_13219, Box* few2_13220, Value got_13221, Value c2_13194, Value line9_13204, double w_13201) { Globals& G = *now_; 
Value a2_13297 = listed({add(hx7_13209, Value((truthy(far7_13296) ? (-0.02) : 0.02))), h4_13208}); Value b_13298 = (truthy(get(P16_13206, NM(577), SITE(7772))) ? listed({add(element(q2_13295, 0.0), hx7_13209), add(h4_13208, element(q2_13295, 1.0))}) : listed({add(element(q2_13295, 0.0), Value((going2_13205 ? 0.0 : 0.0))), add(element(q2_13295, 1.0), Value(0.05))})); const Value t11397 = listOf(({ const Value t11395[] = {a2_13297, b_13298, Value(0.432), Value(0.422), Value((truthy(({ const Value t11396 = get(P16_13206, NM(818), SITE(7773)); !truthy(t11396) ? t11396 : Value(!truthy(far7_13296)); })) ? 1.0 : 1.0))}; call(G.joint_1227, undefined, t11395, uint32_t(5)); })); Value kn_13299 = element(t11397, 0.0); Value ft_13300 = element(t11397, 1.0);
if (less(get(P16_13206, NM(621), SITE(7774)), Value(1.2), 1)) {
{
(void)({ const Value t11399 = ({ const Value t11398[] = {element(a2_13297, 0.0), element(ft_13300, 0.0), Value(0.5)}; call(G.mix5_1220, undefined, t11398, uint32_t(3)); }); put(kn_13299, Value(0.0), t11399); t11399; });
(void)({ const Value t11401 = add(({ const Value t11400[] = {element(a2_13297, 1.0), element(ft_13300, 1.0), Value(0.5)}; call(G.mix5_1220, undefined, t11400, uint32_t(3)); }), Value(0.02)); put(kn_13299, Value(1.0), t11401); t11401; });
}
}
(void)({ Value t11404 = listed({a2_13297, kn_13299, ft_13300}); f775(t11404, Value(0.125), (truthy(({ const Value t11403 = shorts_13231; truthy(t11403) ? t11403 : ({ const Value t11402 = get(o_13198, NM(104), SITE(7775)); !truthy(t11402) ? t11402 : Value(!truthy(get(o_13198, NM(801), SITE(7776)))); }); })) ? skin3_13218 : tr_13216), few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201); });
if (truthy(({ const Value t11409 = ({ const Value t11408 = ({ Value t11406; t11406 = ({ const Value t11407 = get(o_13198, NM(801), SITE(7777)); if (t11407.none()) goto L11405; get(t11407, NM(636), SITE(7778)); }); L11405: t11406; }); !truthy(t11408) ? t11408 : Value(!truthy(far7_13296)); }); !truthy(t11409) ? t11409 : Value(big4_13207); }))) {
(void)({ Value t11411 = listed({a2_13297, kn_13299, ft_13300}); f777(t11411, 0.03, ({ const Value t11410[] = {get(get(o_13198, NM(801), SITE(7779)), NM(636), SITE(7780))}; call(tint4_13203, undefined, t11410, uint32_t(1)); }), c2_13194, w_13201); });
}
if (truthy(shorts_13231)) {
(void)f775(listed({a2_13297, ({ const Value t11412[] = {a2_13297, kn_13299, Value(0.9)}; call(G.mid2_1223, undefined, t11412, uint32_t(3)); })}), Value(0.15), tr_13216, few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201);
}
(void)f775(listed({ft_13300, listed({({ Value t11413 = element(ft_13300, 0.0); add(t11413, Value((truthy(get(P16_13206, NM(577), SITE(7781))) ? 0.0 : 0.11))); }), ({ Value t11414 = element(ft_13300, 1.0); add(t11414, Value((truthy(get(P16_13206, NM(577), SITE(7782))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_13219, few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201);
return undefined;
}
// grinder 34085
Value w854(const Call& c) { (void)c;   const Value bone2_13364 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value disc_13366 = c.fn->held_()[4]; const Value line9_13363 = c.fn->held_()[5]; const Value c2_13359 = c.fn->held_()[6]; const Value w_13360 = c.fn->held_()[7];   
(void)({ const Value t12004[] = {listed({listed({Value((num(x_13370) - 0.09)), add(y_13371, Value(0.005))}), listed({add(x_13370, Value(0.12)), Value((num(y_13371) - 0.012))})}), Value(0.062), ({ const Value t12005[] = {TX(744)}; call(tint4_13362, undefined, t12005, uint32_t(1)); })}; call(bone2_13364, undefined, t12004, uint32_t(3)); });
(void)({ Value t12007 = listed({listed({add(x_13370, Value(0.05)), add(y_13371, Value(0.03))}), listed({add(x_13370, Value(0.06)), add(y_13371, Value(0.1))})}); f797(t12007, 0.026, ({ const Value t12006[] = {TX(102)}; call(tint4_13362, undefined, t12006, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t12008[] = {add(x_13370, Value(0.135)), Value((num(y_13371) - 0.022)), Value(0.034), ({ const Value t12009[] = {TX(745)}; call(tint4_13362, undefined, t12009, uint32_t(1)); })}; call(disc_13366, undefined, t12008, uint32_t(4)); });
(void)({ Value t12011 = listed({listed({add(x_13370, Value(0.085)), Value((num(y_13371) - 0.056))}), listed({add(x_13370, Value(0.2)), Value((num(y_13371) - 0.062))})}); f797(t12011, 0.014, ({ const Value t12010[] = {TX(746)}; call(tint4_13362, undefined, t12010, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ Value t12013 = listed({listed({Value((num(x_13370) - 0.09)), y_13371}), listed({Value((num(x_13370) - 0.2)), Value((num(y_13371) - 0.12))}), listed({Value((num(x_13370) - 0.3)), Value((num(y_13371) - 0.4))})}); f797(t12013, 0.012, ({ const Value t12012[] = {TX(747)}; call(tint4_13362, undefined, t12012, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// tame 37314
Value f987(Value land2_14385) { 
if (truthy(({ const Value t15804 = get(land2_14385, NM(999), SITE(10309)); truthy(t15804) ? t15804 : get(land2_14385, NM(1000), SITE(10310)); }))) {
return land2_14385;
}
(void)({ const bool t15805 = true; set(land2_14385, NM(1000), Value(t15805), SITE(10311)); t15805; });
for (Keys t15806(get(land2_14385, NM(424), SITE(10312))); t15806.next();) { Value k_14386 = t15806.now();
{
Value R5_14387 = element(get(land2_14385, NM(424), SITE(10313)), k_14386);
if (truthy(get(R5_14387, NM(1000), SITE(10314)))) {
continue;
}
(void)({ const bool t15807 = true; set(R5_14387, NM(1000), Value(t15807), SITE(10315)); t15807; });
for (Walk t15808(listed({TX(972), TX(973), TX(974)})); t15808.next();) { Value n3_14388 = t15808.now();
if (truthy(element(R5_14387, n3_14388))) {
(void)({ const Value t15809 = f984(element(R5_14387, n3_14388), true); put(R5_14387, n3_14388, t15809); t15809; });
}
}
if (truthy(get(R5_14387, NM(1001), SITE(10316)))) {
(void)({ const Value t15812 = ({ const Value t15810 = get(R5_14387, NM(1001), SITE(10317)); ({ const Value t15811[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15810, NM(16), SITE(10318), t15811, uint32_t(1)); }); }); set(R5_14387, NM(1001), t15812, SITE(10319)); t15812; });
}
if (truthy(get(R5_14387, NM(224), SITE(10320)))) {
(void)({ const Value t15815 = ({ const Value t15813 = get(R5_14387, NM(224), SITE(10321)); ({ const Value t15814[] = {Value(function(w989, "", 1, {}, 2))}; invoke(t15813, NM(16), SITE(10322), t15814, uint32_t(1)); }); }); set(R5_14387, NM(224), t15815, SITE(10323)); t15815; });
}
if (truthy(get(R5_14387, NM(815), SITE(10324)))) {
(void)({ const Value t15818 = ({ const Value t15816 = get(R5_14387, NM(815), SITE(10325)); ({ const Value t15817[] = {Value(function(w990, "", 2, {}, 2))}; invoke(t15816, NM(16), SITE(10326), t15817, uint32_t(1)); }); }); set(R5_14387, NM(815), t15818, SITE(10327)); t15818; });
}
}
}
if (truthy(get(land2_14385, NM(1002), SITE(10328)))) {
(void)f986(get(land2_14385, NM(1002), SITE(10329)));
}
return land2_14385;
}
Value w987(const Call& c) { (void)c;  return Value(f987(c[0])); }
// function 38159
Value w1018(const Call& c) { (void)c;     Value v_14606 = c[0]; 
return Value((num(v_14606) * 0.8));
}
// band7 38819
Value f1043(Value d0_14750, Value d1_14751, Value f3_14752, Value n3_14726, Value N8_14722, Value S37_14716, Value y02_14724, Value c2_14719, Value F7_14723, Value y12_14725, Value M7_14727, Value ym_14728) { 
if (!truthy(n3_14726)) {
{
(void)f1041(listed({listed({({ const Value t16803 = N8_14722; ({ const Value t16804[] = {get(S37_14716, NM(134), SITE(10964))}; invoke(t16803, NM(122), SITE(10965), t16804, uint32_t(1)); }); }), ({ const Value t16805 = N8_14722; ({ const Value t16806[] = {add(y02_14724, d0_14750)}; invoke(t16805, NM(276), SITE(10966), t16806, uint32_t(1)); }); })}), listed({({ const Value t16807 = N8_14722; ({ const Value t16808[] = {get(S37_14716, NM(135), SITE(10967))}; invoke(t16807, NM(122), SITE(10968), t16808, uint32_t(1)); }); }), ({ const Value t16809 = N8_14722; ({ const Value t16810[] = {add(y02_14724, d0_14750)}; invoke(t16809, NM(276), SITE(10969), t16810, uint32_t(1)); }); })}), listed({({ const Value t16811 = N8_14722; ({ const Value t16812[] = {get(S37_14716, NM(135), SITE(10970))}; invoke(t16811, NM(122), SITE(10971), t16812, uint32_t(1)); }); }), ({ const Value t16813 = N8_14722; ({ const Value t16814[] = {add(y02_14724, d1_14751)}; invoke(t16813, NM(276), SITE(10972), t16814, uint32_t(1)); }); })}), listed({({ const Value t16815 = N8_14722; ({ const Value t16816[] = {get(S37_14716, NM(134), SITE(10973))}; invoke(t16815, NM(122), SITE(10974), t16816, uint32_t(1)); }); }), ({ const Value t16817 = N8_14722; ({ const Value t16818[] = {add(y02_14724, d1_14751)}; invoke(t16817, NM(276), SITE(10975), t16818, uint32_t(1)); }); })})}), f3_14752, c2_14719);
return undefined;
}
}
Value p_14753 = f1038(d0_14750, n3_14726, F7_14723, S37_14716, y12_14725, M7_14727, ym_14728, N8_14722, y02_14724); Value q3_14754 = f1038(d1_14751, n3_14726, F7_14723, S37_14716, y12_14725, M7_14727, ym_14728, N8_14722, y02_14724);
(void)f1041(listed({element(p_14753, 1.0), element(p_14753, 2.0), element(p_14753, 3.0), element(p_14753, 4.0), element(q3_14754, 4.0), element(q3_14754, 3.0), element(q3_14754, 2.0), element(q3_14754, 1.0)}), f3_14752, c2_14719);
return undefined;
}
// board 40009
Value f1150(Value K_15315, Value B13_15316, Value look7_15317, Value P16_15318, Value r_15319) { Globals& G = *now_; 
double x_15320 = G.BOARD2_1470;
for (Walk t17924(listed({Value((-0.95)), Value(0.95)})); t17924.next();) { Value q2_15321 = t17924.now();
(void)({ const Value t17925 = B13_15316; ({ const Value t17926[] = {Value((num(add(Value(x_15320), q2_15321)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t17927[] = {({ const Value t17928 = get(look7_15317, NM(788), SITE(11718)); ({ const Value t17929[] = {Value(function(w1151, "", 1, {}, 2))}; invoke(t17928, NM(16), SITE(11719), t17929, uint32_t(1)); }); })}; call(P16_15318, undefined, t17927, uint32_t(1)); })}; invoke(t17925, NM(250), SITE(11720), t17926, uint32_t(5)); }); });
}
(void)({ const Value t17930 = B13_15316; ({ const Value t17931[] = {Value((x_15320 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t17932[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P16_15318, undefined, t17932, uint32_t(1)); })}; invoke(t17930, NM(250), SITE(11721), t17931, uint32_t(5)); }); });
(void)({ const Value t17933 = B13_15316; ({ const Value t17934[] = {listed({listed({Value((x_15320 - 0.8)), Value(0.85)}), listed({Value((x_15320 - 0.8)), Value(1.5)}), listed({Value((x_15320 - 0.3)), Value(1.72)}), listed({Value((x_15320 + 0.2)), Value(1.4)}), listed({Value((x_15320 + 0.8)), Value(1.6)}), listed({Value((x_15320 + 0.8)), Value(0.85)})}), ({ const Value t17935[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P16_15318, undefined, t17935, uint32_t(1)); }), Value(false)}; invoke(t17933, NM(312), SITE(11722), t17934, uint32_t(3)); }); });
(void)({ const Value t17936 = B13_15316; ({ const Value t17937[] = {listed({listed({listed({Value((x_15320 - 0.8)), Value(1.2)}), listed({Value((x_15320 - 0.2)), Value(1.05)}), listed({Value((x_15320 + 0.3)), Value(1.3)}), listed({Value((x_15320 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t17936, NM(281), SITE(11723), t17937, uint32_t(4)); }); });
(void)({ const Value t17938 = B13_15316; ({ const Value t17939[] = {add(Value((x_15320 - 0.5)), ({ const Value t17940[] = {Value(12.0)}; call(r_15319, undefined, t17940, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t17941 = K_15315; ({ const Value t17942[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t17941, NM(268), SITE(11724), t17942, uint32_t(2)); }); })}; invoke(t17938, NM(267), SITE(11725), t17939, uint32_t(4)); }); });
(void)({ const Value t17943 = B13_15316; ({ const Value t17944[] = {listed({listed({Value((x_15320 - 1.2)), Value(2.16)}), listed({Value(x_15320), Value(2.55)}), listed({Value((x_15320 + 1.2)), Value(2.16)})}), ({ const Value t17945[] = {get(look7_15317, NM(284), SITE(11726))}; call(P16_15318, undefined, t17945, uint32_t(1)); })}; invoke(t17943, NM(312), SITE(11727), t17944, uint32_t(2)); }); });
return undefined;
}
// function 40394
Value w1172(const Call& c) { (void)c;     Value a2_15398 = c[0]; 
return ({ const Value t18462 = a2_15398; ({ const Value t18463[] = {Value(1.0), made(SHAPE(229), {Value(1.7)})}; invoke(t18462, NM(585), SITE(11945), t18463, uint32_t(2)); }); });
}
// function 40431
static Sleeper g1175(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15408 = c[0]; 
Value l_15409 = ({ const Value t18550[] = {S37_15408, TX(1292), ({ const Value t18551 = S37_15408; ({ const Value t18552[] = {Value(3.0), Value(4.0)}; invoke(t18551, NM(1066), SITE(12006), t18552, uint32_t(2)); }); })}; call(G.group2_1494, undefined, t18550, uint32_t(3)); });
(void)(co_await Each{({ const Value t18553 = S37_15408; ({ Arr* t18554 = array(1); spread(t18554, ({ const Value t18555 = l_15409; ({ const Value t18556[] = {Value(function(w1176, "", 2, {S37_15408}, 2))}; invoke(t18555, NM(16), SITE(12007), t18556, uint32_t(1)); }); })); const Value t18554r = invoke(t18553, NM(305), SITE(12008), t18554->a, uint32_t(t18554->n)); keep(t18554); t18554r; }); })});
(void)({ const Value t18557 = l_15409; ({ const Value t18558[] = {Value(function(w1177, "", 2, {l_15409}, 2))}; invoke(t18557, NM(21), SITE(12009), t18558, uint32_t(1)); }); });
{ double r_15414 = 0.0;
for (; (r_15414 < 4.0); (r_15414 = (r_15414 + 1.0))) {
{
(void)(co_await Each{({ const Value t18560 = S37_15408; ({ Arr* t18561 = array(1); spread(t18561, ({ const Value t18562 = l_15409; ({ const Value t18563[] = {Value(function(w1178, "", 1, {S37_15408}, 2))}; invoke(t18562, NM(16), SITE(12010), t18563, uint32_t(1)); }); })); const Value t18561r = invoke(t18560, NM(305), SITE(12011), t18561->a, uint32_t(t18561->n)); keep(t18561); t18561r; }); })});
if (truthy(({ const Value t18564 = S37_15408; ({ const Value t18565[] = {Value(0.5)}; invoke(t18564, NM(259), SITE(12012), t18565, uint32_t(1)); }); }))) {
(void)({ const Value t18566 = S37_15408; ({ const Value t18567[] = {TX(1074), Value((-18.0)), element(l_15409, 0.0)}; invoke(t18566, NM(1051), SITE(12013), t18567, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t18570 = get(S37_15408, NM(997), SITE(12014)); !truthy(t18570) ? t18570 : ({ const Value t18568 = S37_15408; ({ const Value t18569[] = {Value(0.6)}; invoke(t18568, NM(259), SITE(12015), t18569, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t18571 = element(l_15409, 0.0); ({ const Value t18572[] = {TX(1155), Value(2.0), made(SHAPE(231), {Value((({ Value t18573 = get(get(S37_15408, NM(997), SITE(12016)), NM(7), SITE(12017)); less(t18573, get(element(l_15409, 0.0), NM(7), SITE(12018)), 0); }) ? (-1.0) : 1.0))})}; invoke(t18571, NM(1069), SITE(12019), t18572, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t18574 = S37_15408; ({ Arr* t18575 = array(1); spread(t18575, ({ const Value t18576 = l_15409; ({ const Value t18577[] = {Value(function(w1179, "", 1, {}, 2))}; invoke(t18576, NM(16), SITE(12020), t18577, uint32_t(1)); }); })); const Value t18575r = invoke(t18574, NM(305), SITE(12021), t18575->a, uint32_t(t18575->n)); keep(t18575); t18575r; }); })});
co_return undefined;
}
Value w1175(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1175(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40693
Value w1234(const Call& c) { (void)c;   const Value S37_15516 = c.fn->held_()[0];  Value b_15522 = c[0]; 
return ({ const Value t19145 = b_15522; ({ const Value t19146[] = {({ const Value t19147 = S37_15516; ({ const Value t19148[] = {TX(1130), TX(1323), TX(963)}; invoke(t19147, NM(1066), SITE(12395), t19148, uint32_t(3)); }); }), Value(7.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t19145, NM(1069), SITE(12396), t19146, uint32_t(3)); }); });
}
// function 41095
Value w1297(const Call& c) { (void)c;   const Value S37_15652 = c.fn->held_()[0];  Value d_15656 = c[0]; Value i_15657 = c[1]; 
return ({ const Value t19978 = d_15656; ({ const Value t19979[] = {Value(({ double t19980 = (num(get(S37_15652, NM(7), SITE(12999))) - 2.0); (t19980 + (num(i_15657) * 0.42)); })), get(d_15656, NM(146), SITE(13000)), made(SHAPE(229), {Value(0.8)})}; invoke(t19978, NM(1065), SITE(13001), t19979, uint32_t(3)); }); });
}
// function 41310
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15729 = c[0]; 
Value a2_15730 = ({ const Value t20450 = S37_15729; ({ const Value t20451[] = {TX(1262), TX(13)}; invoke(t20450, NM(1067), SITE(13322), t20451, uint32_t(2)); }); }); Value b_15731 = ({ const Value t20452 = S37_15729; ({ const Value t20453[] = {TX(1262), TX(9)}; invoke(t20452, NM(1067), SITE(13323), t20453, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20454 = S37_15729; ({ const Value t20455[] = {({ const Value t20456 = a2_15730; ({ const Value t20457[] = {Value((num(get(S37_15729, NM(7), SITE(13324))) - 0.75)), get(S37_15729, NM(146), SITE(13325))}; invoke(t20456, NM(1065), SITE(13326), t20457, uint32_t(2)); }); }), ({ const Value t20458 = b_15731; ({ const Value t20459[] = {add(get(S37_15729, NM(7), SITE(13327)), Value(0.75)), get(S37_15729, NM(146), SITE(13328))}; invoke(t20458, NM(1065), SITE(13329), t20459, uint32_t(2)); }); })}; invoke(t20454, NM(305), SITE(13330), t20455, uint32_t(2)); }); })});
(void)({ const double t20460 = 1.0; set(a2_15730, NM(152), Value(t20460), SITE(13331)); t20460; });
(void)({ const double t20461 = (-1.0); set(b_15731, NM(152), Value(t20461), SITE(13332)); t20461; });
{ double i_15732 = 0.0;
for (; (i_15732 < 2.0); (i_15732 = (i_15732 + 1.0))) {
(void)(co_await Each{({ const Value t20463 = S37_15729; ({ const Value t20464[] = {({ const Value t20465 = a2_15730; ({ const Value t20466[] = {TX(1258), Value(3.4)}; invoke(t20465, NM(1069), SITE(13333), t20466, uint32_t(2)); }); }), ({ const Value t20467 = b_15731; ({ const Value t20468[] = {TX(1258), Value(3.4)}; invoke(t20467, NM(1069), SITE(13334), t20468, uint32_t(2)); }); })}; invoke(t20463, NM(305), SITE(13335), t20464, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t20469 = a2_15730; ({ const Value t20470[] = {TX(1269), Value(1.6), made(SHAPE(140), {TX(1033)})}; invoke(t20469, NM(1069), SITE(13336), t20470, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20471[] = {S37_15729, a2_15730, b_15731, ({ const Value t20472 = S37_15729; ({ const Value t20473[] = {Value(8.0), Value(14.0)}; invoke(t20472, NM(153), SITE(13337), t20473, uint32_t(2)); }); })}; call(G.chat_6656, undefined, t20471, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20474 = S37_15729; ({ const Value t20475[] = {({ const Value t20476 = a2_15730; ({ const Value t20477[] = {TX(1258), Value(3.4)}; invoke(t20476, NM(1069), SITE(13338), t20477, uint32_t(2)); }); }), ({ const Value t20478 = b_15731; ({ const Value t20479[] = {TX(1258), Value(3.4)}; invoke(t20478, NM(1069), SITE(13339), t20479, uint32_t(2)); }); })}; invoke(t20474, NM(305), SITE(13340), t20475, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20480 = S37_15729; ({ const Value t20481[] = {({ const Value t20482 = a2_15730; ({ const Value t20483[] = {Value((-1.0))}; invoke(t20482, NM(585), SITE(13341), t20483, uint32_t(1)); }); }), ({ const Value t20484 = b_15731; ({ const Value t20485[] = {Value(1.0)}; invoke(t20484, NM(585), SITE(13342), t20485, uint32_t(1)); }); })}; invoke(t20480, NM(305), SITE(13343), t20481, uint32_t(2)); }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41329
Value w1338(const Call& c) { (void)c;   const Value S37_15733 = c.fn->held_()[0];  Value a2_15742 = c[0]; 
return ({ const Value t20520 = a2_15742; ({ const Value t20521[] = {({ const Value t20522 = S37_15733; ({ const Value t20523[] = {Value((-1.0)), Value(1.0)}; invoke(t20522, NM(1066), SITE(13360), t20523, uint32_t(2)); }); })}; invoke(t20520, NM(585), SITE(13361), t20521, uint32_t(1)); }); });
}
// function 42533
Value w1477(const Call& c) { (void)c;   const Value S37_16051 = c.fn->held_()[0];  Value m3_16056 = c[0]; Value i_16057 = c[1]; 
return ({ const Value t23136 = m3_16056; ({ const Value t23137[] = {Value(({ double t23138 = (num(get(S37_16051, NM(7), SITE(15155))) - 0.3); (t23138 + (num(i_16057) * 0.5)); })), get(m3_16056, NM(146), SITE(15156)), made(SHAPE(229), {Value(3.2)})}; invoke(t23136, NM(1065), SITE(15157), t23137, uint32_t(3)); }); });
}
// function 42886
static Sleeper g1517(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16159 = c[0]; 
Value a2_16160 = ({ const Value t23711 = S37_16159; ({ const Value t23712[] = {({ const Value t23713 = S37_16159; ({ const Value t23714[] = {TX(1029), TX(1013), TX(1236)}; invoke(t23713, NM(1066), SITE(15499), t23714, uint32_t(3)); }); }), ({ const Value t23715 = S37_16159; ({ const Value t23716[] = {TX(13), TX(9)}; invoke(t23715, NM(1066), SITE(15500), t23716, uint32_t(2)); }); })}; invoke(t23711, NM(1067), SITE(15501), t23712, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23717 = a2_16160; ({ const Value t23718[] = {add(get(G.WC_1467, NM(135), SITE(15502)), Value(0.85)), get(G.Z_1512, NM(372), SITE(15503))}; invoke(t23717, NM(1065), SITE(15504), t23718, uint32_t(2)); }); })});
(void)({ const double t23719 = (-1.0); set(a2_16160, NM(152), Value(t23719), SITE(15505)); t23719; });
(void)(co_await Each{({ const Value t23720 = a2_16160; ({ const Value t23721[] = {TX(230), Value(2.0)}; invoke(t23720, NM(1069), SITE(15506), t23721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23722 = a2_16160; ({ const Value t23723[] = {TX(1016), ({ const Value t23724 = S37_16159; ({ const Value t23725[] = {Value(7.0), Value(12.0)}; invoke(t23724, NM(153), SITE(15507), t23725, uint32_t(2)); }); }), made(SHAPE(140), {TX(1105)})}; invoke(t23722, NM(1069), SITE(15508), t23723, uint32_t(3)); }); })});
(void)({ const Value t23726 = S37_16159; ({ const Value t23727[] = {TX(1332), Value((-26.0)), a2_16160}; invoke(t23726, NM(1051), SITE(15509), t23727, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23728 = a2_16160; ({ const Value t23729[] = {TX(1128), Value(1.8)}; invoke(t23728, NM(1069), SITE(15510), t23729, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23730 = a2_16160; ({ const Value t23731[] = {TX(1032), Value(1.6), made(SHAPE(140), {TX(1121)})}; invoke(t23730, NM(1069), SITE(15511), t23731, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23732 = a2_16160; invoke(t23732, NM(585), SITE(15512), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43058
static Sleeper g1545(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16231 = c[0]; 
Value o_16232 = ({ const Value t24133 = S37_16231; ({ const Value t24134[] = {TX(1025), TX(13)}; invoke(t24133, NM(1067), SITE(15761), t24134, uint32_t(2)); }); }); Value d_16233 = ({ const Value t24135 = S37_16231; ({ const Value t24136[] = {({ const Value t24137[] = {S37_16231}; call(G.breed_1515, undefined, t24137, uint32_t(1)); }), o_16232, made(SHAPE(232), {Value(false)})}; invoke(t24135, NM(1068), SITE(15762), t24136, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24138 = o_16232; ({ const Value t24139[] = {Value((num(get(S37_16231, NM(7), SITE(15763))) - 2.0)), get(S37_16231, NM(146), SITE(15764))}; invoke(t24138, NM(1065), SITE(15765), t24139, uint32_t(2)); }); })});
(void)({ const bool t24140 = true; set(d_16233, NM(1070), Value(t24140), SITE(15766)); t24140; });
(void)({ const Value t24141 = TX(1103); set(o_16232, NM(151), t24141, SITE(15767)); t24141; });
{ double i_16234 = 0.0;
for (; (i_16234 < 4.0); (i_16234 = (i_16234 + 1.0))) {
{
(void)(co_await Each{({ const Value t24143 = d_16233; ({ const Value t24144[] = {({ Value t24147 = get(S37_16231, NM(7), SITE(15768)); add(t24147, ({ const Value t24145 = S37_16231; ({ const Value t24146[] = {Value((-3.0)), Value(4.0)}; invoke(t24145, NM(153), SITE(15769), t24146, uint32_t(2)); }); })); }), ({ Value t24150 = get(S37_16231, NM(146), SITE(15770)); add(t24150, ({ const Value t24148 = S37_16231; ({ const Value t24149[] = {Value((-0.3)), Value(0.3)}; invoke(t24148, NM(153), SITE(15771), t24149, uint32_t(2)); }); })); }), made(SHAPE(229), {({ const Value t24151 = S37_16231; ({ const Value t24152[] = {Value(2.5), Value(5.0)}; invoke(t24151, NM(153), SITE(15772), t24152, uint32_t(2)); }); })})}; invoke(t24143, NM(1065), SITE(15773), t24144, uint32_t(3)); }); })});
if (truthy(({ const Value t24153 = S37_16231; ({ const Value t24154[] = {Value(0.5)}; invoke(t24153, NM(259), SITE(15774), t24154, uint32_t(1)); }); }))) {
(void)({ const Value t24155[] = {S37_16231, d_16233, Value((-17.0))}; call(G.bark_1516, undefined, t24155, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t24156[] = {S37_16231, d_16233, Value(1.0)}; call(G.sniff_6650, undefined, t24156, uint32_t(3)); })});
(void)({ const bool t24157 = true; set(d_16233, NM(1070), Value(t24157), SITE(15775)); t24157; });
}
} }
(void)({ const Value t24158 = S37_16231; ({ const Value t24159[] = {TX(1567), Value((-20.0)), o_16232}; invoke(t24158, NM(1051), SITE(15776), t24159, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24160 = o_16232; ({ const Value t24161[] = {TX(1129), Value(1.4)}; invoke(t24160, NM(1069), SITE(15777), t24161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24162 = d_16233; ({ const Value t24163[] = {add(get(o_16232, NM(7), SITE(15778)), Value(0.7)), Value((num(get(S37_16231, NM(146), SITE(15779))) - 0.1)), made(SHAPE(229), {Value(5.0)})}; invoke(t24162, NM(1065), SITE(15780), t24163, uint32_t(3)); }); })});
(void)({ const bool t24164 = false; set(d_16233, NM(1070), Value(t24164), SITE(15781)); t24164; });
(void)(co_await Each{({ const Value t24165 = o_16232; ({ const Value t24166[] = {TX(1464), Value(1.4)}; invoke(t24165, NM(1069), SITE(15782), t24166, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24167 = o_16232; ({ const Value t24168[] = {Value((-1.0))}; invoke(t24167, NM(585), SITE(15783), t24168, uint32_t(1)); }); })});
co_return undefined;
}
Value w1545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43358
static Sleeper g1575(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16310 = c.fn->held_()[0]; const Value g_16314 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24769 = S37_16310; ({ const Value t24770[] = {Value(0.8)}; invoke(t24769, NM(1004), SITE(16198), t24770, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24771 = g_16314; ({ const Value t24772[] = {Value((-1.0)), made(SHAPE(229), {Value(0.95)})}; invoke(t24771, NM(585), SITE(16199), t24772, uint32_t(2)); }); })});
co_return undefined;
}
Value w1575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flash 51351
Value f1831(Value K_18068, Value H6_18069, Value q2_18070, double i_18071, double x_18072, double y_18073, double W9_18074, double T5_18075, double al_18076) { Globals& G = *now_; 
const Value t30028 = K_18068; needObject(t30028); Value c2_18077 = get(t30028, NM(167), SITE(19676)); Value L3_18078 = get(t30028, NM(198), SITE(19677)); Value time_18079 = get(t30028, NM(161), SITE(19678)); Value dark5_18080 = ({ const Value t30029[] = {get(L3_18078, NM(230), SITE(19679)), Value(0.25), Value(0.8)}; call(G.ease_259, undefined, t30029, uint32_t(3)); });
if (less(dark5_18080, Value(0.05), 0)) {
return undefined;
}
double P16_18081 = 5.5; double n3_18082 = std::floor(num(({ double t30031 = (num(time_18079) / P16_18081); add(Value(t30031), ({ const Value t30030[] = {get(H6_18069, NM(144), SITE(19680)), Value(3301.0), Value(i_18071)}; call(G.hash_260, undefined, t30030, uint32_t(3)); })); }))); double u_18083 = ({ double t30035 = ((num(({ double t30033 = (num(time_18079) / P16_18081); add(Value(t30033), ({ const Value t30032[] = {get(H6_18069, NM(144), SITE(19681)), Value(3301.0), Value(i_18071)}; call(G.hash_260, undefined, t30032, uint32_t(3)); })); })) - n3_18082) * P16_18081); (t30035 - (4.0 * num(({ const Value t30034[] = {get(H6_18069, NM(144), SITE(19682)), Value(3302.0), Value(i_18071), Value(n3_18082)}; call(G.hash_260, undefined, t30034, uint32_t(4)); })))); });
if (((less(({ const Value t30036[] = {get(H6_18069, NM(144), SITE(19683)), Value(3303.0), Value(i_18071), Value(n3_18082)}; call(G.hash_260, undefined, t30036, uint32_t(4)); }), Value(0.62), 1) || (u_18083 < 0.0)) || (u_18083 > 0.7))) {
return undefined;
}
double k_18084 = ({ double t30043 = ({ double t30041 = (num(({ const Value t30037[] = {Value(u_18083), Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t30037, uint32_t(3)); })) * std::exp(((-u_18083) * 6.0))); (t30041 * (1.0 - ({ double t30040 = (0.6 * num(({ const Value t30038[] = {Value(u_18083), Value(0.08), Value(0.12)}; call(G.ease_259, undefined, t30038, uint32_t(3)); }))); (t30040 * (1.0 - num(({ const Value t30039[] = {Value(u_18083), Value(0.14), Value(0.19)}; call(G.ease_259, undefined, t30039, uint32_t(3)); })))); }))); }); (t30043 + ((0.55 * num(({ const Value t30042[] = {Value(u_18083), Value(0.3), Value(0.35)}; call(G.ease_259, undefined, t30042, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_18083) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_18070, NM(1244), SITE(19684))) || ({ Value t30044 = get(get(q2_18070, NM(1244), SITE(19685)), NM(334), SITE(19686)); !equal(t30044, get(q2_18070, NM(134), SITE(19687))); }))) {
{
double n4_18085 = 144.0; double m3_18086 = 96.0; Value e_18087 = ({ Value t30051 = ({ Value t30046; t30046 = ({ const Value t30047 = get(q2_18070, NM(1244), SITE(19688)); if (t30047.none()) goto L30045; get(t30047, NM(834), SITE(19689)); }); L30045: t30046; }); f1807(Value(n4_18085), Value(m3_18086), t30051, ({ Value t30049; t30049 = ({ const Value t30050 = get(q2_18070, NM(1244), SITE(19690)); if (t30050.none()) goto L30048; get(t30050, NM(271), SITE(19691)); }); L30048: t30049; })); }); Value g_18088 = get(e_18087, NM(271), SITE(19692));
(void)({ const Value t30052 = made(SHAPE(347), {get(e_18087, NM(834), SITE(19693)), g_18088, get(q2_18070, NM(134), SITE(19694))}); set(q2_18070, NM(1244), t30052, SITE(19695)); t30052; });
Value d_18089 = ({ Value t30054; t30054 = ({ const Value t30055 = g_18088; const Value t30056 = get(t30055, NM(794), SITE(19696)); if (t30056.none()) goto L30053; ({ const Value t30057[] = {Value(n4_18085), Value(m3_18086)}; call(t30056, t30055, t30057, uint32_t(2)); }); }); L30053: t30054; });
if (!truthy(({ Value t30059; t30059 = ({ const Value t30060 = d_18089; if (t30060.none()) goto L30058; get(t30060, NM(591), SITE(19697)); }); L30058: t30059; }))) {
return undefined;
}
Value at15_18090 = ({ const Value t30061[] = {get(q2_18070, NM(144), SITE(19698)), Value(3304.0)}; call(G.hash_260, undefined, t30061, uint32_t(2)); }); double X_18091 = (0.5 + (0.16 * num(at15_18090))); double Y_18092 = (0.42 + (0.2 * num(({ const Value t30062[] = {get(q2_18070, NM(144), SITE(19699)), Value(3305.0)}; call(G.hash_260, undefined, t30062, uint32_t(2)); }))));
{ double j_18093 = 0.0;
for (; (j_18093 < m3_18086); (j_18093 = (j_18093 + 1.0))) {
{ double l_18094 = 0.0;
for (; (l_18094 < n4_18085); (l_18094 = (l_18094 + 1.0))) {
{
double o_18095 = (({ double t30068 = ({ double t30066 = double(i32((({ double t30065 = j_18093; (t30065 * num(get(q2_18070, NM(1193), SITE(19700)))); }) / m3_18086)) | i32(0.0)); (t30066 * num(get(q2_18070, NM(786), SITE(19701)))); }); (t30068 + double(i32((({ double t30067 = l_18094; (t30067 * num(get(q2_18070, NM(786), SITE(19702)))); }) / n4_18085)) | i32(0.0))); }) * 4.0); double u2_18096 = ((l_18094 / n4_18085) - X_18091); double v_18097 = (((j_18093 / m3_18086) - Y_18092) * 0.8); double d2_18098 = (((u2_18096 * u2_18096) * 1.5) + (v_18097 * v_18097)); double w_18099 = (((0.72 * std::exp(((-d2_18098) * 60.0))) + (0.3 * std::exp(((-d2_18098) * 16.0)))) - 0.012); double p_18100 = (({ double t30069 = (j_18093 * n4_18085); (t30069 + l_18094); }) * 4.0); Value b_18101 = ({ const Value t30070[] = {Value((w_18099 * ({ double t30072 = ({ double t30071 = (0.62 + ((0.55 * (num(element(get(q2_18070, NM(134), SITE(19703)), (o_18095 + 2.0))) - 128.0)) / 128.0)); (t30071 + ((0.35 * std::fabs((num(element(get(q2_18070, NM(134), SITE(19704)), (o_18095 + 1.0))) - 128.0))) / 128.0)); }); (t30072 + (0.25 * (1.0 - (num(element(get(q2_18070, NM(134), SITE(19705)), (o_18095 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_256, undefined, t30070, uint32_t(3)); });
(void)({ Value t30074 = get(d_18089, NM(591), SITE(19706)); ({ const double t30073 = (196.0 + (55.0 * num(b_18101))); put(t30074, Value(p_18100), Value(t30073)); t30073; }); });
(void)({ Value t30076 = get(d_18089, NM(591), SITE(19707)); ({ const double t30075 = (186.0 + (60.0 * num(b_18101))); put(t30076, Value((p_18100 + 1.0)), Value(t30075)); t30075; }); });
(void)({ Value t30078 = get(d_18089, NM(591), SITE(19708)); ({ const double t30077 = (236.0 + (18.0 * num(b_18101))); put(t30078, Value((p_18100 + 2.0)), Value(t30077)); t30077; }); });
(void)({ Value t30080 = get(d_18089, NM(591), SITE(19710)); ({ const double t30079 = (num(element(get(q2_18070, NM(134), SITE(19709)), o_18095)) * num(b_18101)); put(t30080, Value((p_18100 + 3.0)), Value(t30079)); t30079; }); });
}
} }
} }
(void)({ const Value t30081 = g_18088; ({ const Value t30082[] = {d_18089, Value(0.0), Value(0.0)}; invoke(t30081, NM(597), SITE(19711), t30082, uint32_t(3)); }); });
}
}
(void)({ const Value t30084 = ({ const Value t30083[] = {Value((((0.8 * k_18084) * num(dark5_18080)) * al_18076))}; call(G.clamp4_256, undefined, t30083, uint32_t(1)); }); set(c2_18077, NM(30), t30084, SITE(19712)); t30084; });
(void)({ const Value t30085 = c2_18077; ({ const Value t30086[] = {get(get(q2_18070, NM(1244), SITE(19713)), NM(834), SITE(19714)), Value(x_18072), Value(y_18073), Value(W9_18074), Value(T5_18075)}; invoke(t30085, NM(47), SITE(19715), t30086, uint32_t(5)); }); });
(void)({ const double t30087 = 1.0; set(c2_18077, NM(30), Value(t30087), SITE(19716)); t30087; });
return undefined;
}
// function 55143
Value w1877(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18409 = c[0]; 
(void)({ const Value t30699 = p2_18409; ({ const Value t30700[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1764), G.INK5_1848, Value(0.01)}; invoke(t30699, NM(165), SITE(20074), t30700, uint32_t(7)); }); });
return undefined;
}
// plane 55311
Value f1883(Value p_18435, Value s2_18436) { Globals& G = *now_; if (missing(s2_18436)) s2_18436 = Value(object()); 
(void)({ const Value t30780 = p_18435; ({ const Value t30781[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t30780, NM(346), SITE(20109), t30781, uint32_t(3)); }); });
(void)({ const Value t30782 = p_18435; ({ const Value t30783[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t30784 = p_18435; ({ const Value t30785[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1762)}), listed({Value(0.42), TX(1824)}), listed({Value(0.5), G.NAVY_1854}), listed({Value(1.0), TX(1825)})}; invoke(t30784, NM(271), SITE(20110), t30785, uint32_t(8)); }); })}; invoke(t30782, NM(259), SITE(20111), t30783, uint32_t(2)); }); });
(void)({ const Value t30786 = p_18435; ({ const Value t30787[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1854}; invoke(t30786, NM(259), SITE(20112), t30787, uint32_t(2)); }); });
(void)({ const Value t30788 = p_18435; ({ const Value t30789[] = {TX(1826), TX(1827), G.INK5_1848, Value(0.03)}; invoke(t30788, NM(253), SITE(20113), t30789, uint32_t(4)); }); });
(void)({ const Value t30790 = p_18435; ({ const Value t30791[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1828), Value(0.04)}; invoke(t30790, NM(210), SITE(20114), t30791, uint32_t(3)); }); });
(void)({ const Value t30792 = p_18435; ({ const Value t30793[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1828), Value(0.04)}; invoke(t30792, NM(210), SITE(20115), t30793, uint32_t(3)); }); });
if (truthy(get(s2_18436, NM(404), SITE(20116)))) {
(void)({ const Value t30794 = p_18435; ({ const Value t30795[] = {TX(1829), TX(1830), G.INK5_1848, Value(0.02)}; invoke(t30794, NM(253), SITE(20117), t30795, uint32_t(4)); }); });
}
if (!truthy(get(s2_18436, NM(310), SITE(20118)))) {
{
(void)({ const Value t30796 = p_18435; ({ const Value t30797[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t30798 = p_18435; ({ const Value t30799[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1831)}), listed({Value(0.5), TX(1832)}), listed({Value(1.0), TX(1833)})}; invoke(t30798, NM(271), SITE(20119), t30799, uint32_t(7)); }); }), G.INK5_1848, Value(0.16)}; invoke(t30796, NM(165), SITE(20120), t30797, uint32_t(7)); }); });
(void)({ const Value t30800 = p_18435; ({ const Value t30801[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(552), G.INK5_1848, Value(0.05)}; invoke(t30800, NM(165), SITE(20121), t30801, uint32_t(7)); }); });
(void)({ const Value t30802 = p_18435; ({ const Value t30803[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1739), Value(0.0)}; invoke(t30802, NM(165), SITE(20122), t30803, uint32_t(6)); }); });
{ double n3_18437 = 0.0;
for (; (n3_18437 < 5.0); (n3_18437 = (n3_18437 + 1.0))) {
(void)({ const Value t30805 = p_18435; ({ const Value t30806[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_18437 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_18437 * 0.24)))})}), TX(1834), Value(0.008)}; invoke(t30805, NM(210), SITE(20123), t30806, uint32_t(3)); }); });
} }
(void)({ const Value t30807 = p_18435; ({ const Value t30808[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1759)}; invoke(t30807, NM(252), SITE(20124), t30808, uint32_t(5)); }); });
for (Walk t30809(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t30809.next();) { const Value t30810 = listOf(t30809.now()); Value a2_18438 = element(t30810, 0.0); Value b_18439 = element(t30810, 1.0); Value c2_18440 = element(t30810, 2.0);
(void)({ const Value t30811 = p_18435; ({ const Value t30812[] = {glue({TX(1835), Value((0.75 + ((num(a2_18438) * num(b_18439)) * 0.5))), TX(249), Value((num(c2_18440) * 0.3)), TX(249), Value((0.75 + ((num(a2_18438) * num(b_18439)) * 0.62))), TX(479), c2_18440, TX(249), Value((0.75 + ((num(a2_18438) * num(b_18439)) * 0.7))), TX(249), Value((num(c2_18440) - 0.08)), TX(249), Value((0.75 + ((num(a2_18438) * num(b_18439)) * 0.62))), TX(479), Value((num(c2_18440) * 0.4)), TX(249), Value((0.75 + ((num(a2_18438) * num(b_18439)) * 0.45))), TX(1836)}), TX(1739), G.INK5_1848, Value(0.008)}; invoke(t30811, NM(253), SITE(20125), t30812, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30813 = p_18435; ({ const Value t30814[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1776)}; invoke(t30813, NM(259), SITE(20126), t30814, uint32_t(2)); }); });
for (Walk t30815(listed({listed({Value(0.4), TX(1779)}), listed({Value(0.75), TX(1837)}), listed({Value(1.05), TX(1838)}), listed({Value(0.95), TX(1813)})})); t30815.next();) { const Value t30816 = listOf(t30815.now()); Value y_18441 = element(t30816, 0.0); Value c2_18442 = element(t30816, 1.0);
(void)({ const Value t30817 = p_18435; ({ const Value t30818[] = {glue({TX(1839), y_18441, TX(1840)}), Value(0.0), c2_18442, Value(0.022)}; invoke(t30817, NM(253), SITE(20127), t30818, uint32_t(4)); }); });
}
}
}
(void)({ const Value t30819 = p_18435; ({ const Value t30820[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1832)}; invoke(t30819, NM(259), SITE(20128), t30820, uint32_t(2)); }); });
(void)({ const Value t30821 = p_18435; ({ const Value t30822[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1831)}; invoke(t30821, NM(259), SITE(20129), t30822, uint32_t(2)); }); });
(void)({ const Value t30823 = p_18435; ({ const Value t30824[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1841), Value(0.0)}; invoke(t30823, NM(150), SITE(20130), t30824, uint32_t(5)); }); });
(void)({ const Value t30825 = p_18435; ({ const Value t30826[] = {TX(1842), Value((-5.3)), Value(0.72), Value(0.42), TX(1843)}; invoke(t30825, NM(160), SITE(20131), t30826, uint32_t(5)); }); });
(void)({ const Value t30827 = p_18435; ({ const Value t30828[] = {TX(1844), Value((-3.2)), Value(1.24), Value(0.12), TX(1841)}; invoke(t30827, NM(160), SITE(20132), t30828, uint32_t(5)); }); });
return undefined;
}
Value w1883(const Call& c) { (void)c;  return Value(f1883(c[0], c[1])); }
// function 55500
Value w1891(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18476 = c.fn->held_()[0];  Value X_18503 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t31141[] = {sd_18476, Value(1011.0), Value((num(X_18503) / 5.0))}; call(G.noise_261, undefined, t31141, uint32_t(3)); })))));
}
// grow3 55741
Value f1918(double i_18729, Value sd_18710, double n3_18682, Value G17_18709, Value world_18692, Value RG_18700, Value z_18683, Value z2_18684, Value land2_18693, Value seaNow_18707, Value rill_18708) { Globals& G = *now_; 
double X_18730 = (num(add(Value(i_18729), ({ const Value t31335[] = {sd_18710, Value((1200.0 + n3_18682)), Value(i_18729)}; call(G.hash_260, undefined, t31335, uint32_t(3)); }))) * num(G17_18709)); const Value t31338 = listOf(({ const Value t31336 = world_18692; ({ const Value t31337[] = {Value(X_18730)}; invoke(t31336, NM(432), SITE(20379), t31337, uint32_t(1)); }); })); Value ka_18731 = element(t31338, 0.0); Value kb_18732 = element(t31338, 1.0); Value t_18733 = element(t31338, 2.0); Value R5_18734 = element(RG_18700, (less(({ const Value t31339[] = {sd_18710, Value((1220.0 + n3_18682)), Value(i_18729)}; call(G.hash_260, undefined, t31339, uint32_t(3)); }), t_18733, 0) ? kb_18732 : ka_18731));
if (truthy(({ const Value t31340 = get(R5_18734, NM(138), SITE(20380)); truthy(t31340) ? t31340 : get(R5_18734, NM(1022), SITE(20381)); }))) {
return null;
}
double u_18735 = (0.06 + (0.88 * num(({ const Value t31341[] = {sd_18710, Value((1240.0 + n3_18682)), Value(i_18729)}; call(G.hash_260, undefined, t31341, uint32_t(3)); })))); Value zz_18736 = ({ const Value t31342[] = {z_18683, z2_18684, Value(u_18735)}; call(G.mix3_257, undefined, t31342, uint32_t(3)); });
if (truthy(({ const Value t31347 = ({ const Value t31343 = get(land2_18693, NM(365), SITE(20382)); ({ const Value t31344[] = {Value(X_18730), zz_18736}; invoke(t31343, NM(525), SITE(20383), t31344, uint32_t(2)); }); }); truthy(t31347) ? t31347 : Value(less(({ const Value t31345 = land2_18693; ({ const Value t31346[] = {Value(X_18730), zz_18736}; invoke(t31345, NM(338), SITE(20384), t31346, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_18738 = ({ const Value t31348 = land2_18693; ({ const Value t31349[] = {Value(X_18730), z_18683}; invoke(t31348, NM(54), SITE(20385), t31349, uint32_t(2)); }); }); Value h22_18739 = f1919(X_18730, z2_18684, world_18692, land2_18693);
if (truthy(({ const Value t31352 = ({ const Value t31350 = seaNow_18707; !truthy(t31350) ? t31350 : Value((Jmin(num(h1_18738), num(h22_18739)) < 2.0)); }); truthy(t31352) ? t31352 : ({ const Value t31351 = rill_18708; !truthy(t31351) ? t31351 : Value(less(Value(Jmin(num(h1_18738), num(h22_18739))), add(rill_18708, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_18740 = ({ const Value t31353[] = {R5_18734}; call(G.bears_1885, undefined, t31353, uint32_t(1)); }); Value r_18741 = ({ const Value t31354[] = {sd_18710, Value((1260.0 + n3_18682)), Value(i_18729)}; call(G.hash_260, undefined, t31354, uint32_t(3)); }); Value k_18742 = (less(r_18741, element(q2_18740, 0.0), 0) ? TX(275) : (less(r_18741, ({ Value t31360 = element(q2_18740, 0.0); add(t31360, element(q2_18740, 1.0)); }), 0) ? TX(116) : (less(r_18741, ({ Value t31359 = ({ Value t31358 = element(q2_18740, 0.0); add(t31358, element(q2_18740, 1.0)); }); add(t31359, element(q2_18740, 2.0)); }), 0) ? TX(1845) : (less(r_18741, ({ Value t31357 = ({ Value t31356 = ({ Value t31355 = element(q2_18740, 0.0); add(t31355, element(q2_18740, 1.0)); }); add(t31356, element(q2_18740, 2.0)); }); add(t31357, element(q2_18740, 3.0)); }), 0) ? TX(203) : null)))); double W9_18743 = (5.0 + (15.0 * Jpow(num(({ const Value t31361[] = {sd_18710, Value((1280.0 + n3_18682)), Value(i_18729)}; call(G.hash_260, undefined, t31361, uint32_t(3)); })), 2.0))); Value e_18744 = ({ const Value t31362 = land2_18693; ({ const Value t31363[] = {Value((X_18730 + W9_18743)), z_18683}; invoke(t31362, NM(54), SITE(20386), t31363, uint32_t(2)); }); }); Value e2_18745 = f1919((X_18730 + W9_18743), z2_18684, world_18692, land2_18693);
return made(SHAPE(363), {Value(X_18730), Value(u_18735), zz_18736, listed({h1_18738, h22_18739}), listed({e_18744, e2_18745}), k_18742, Value(W9_18743), Value((less(({ const Value t31364[] = {sd_18710, Value(1300.0), Value(((X_18730 / 60.0) + (n3_18682 * 5.0)))}; call(G.noise_261, undefined, t31364, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t31365[] = {sd_18710, Value((1310.0 + n3_18682)), Value(i_18729)}; call(G.hash_260, undefined, t31365, uint32_t(3)); }), Value(i_18729)});
}
// function 56469
Value w2011(const Call& c) { (void)c;     Value q2_19214 = c[0]; 
return Value((f2004(q2_19214) && f2002(q2_19214)));
}
// tan 58619
double f2086(Value X_20212, Value box10_19936, Box* w_19940, Box* f3_19956) { 
return (({ double t34883 = (num(X_20212) - num(get(box10_19936, NM(7), SITE(22617)))); (t34883 - (num(w_19940->v) / 2.0)); }) / num(f3_19956->v));
}
Value w2086(const Call& c) { (void)c; const Value box10_19936 = c.fn->held_()[0]; Box* w_19940 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2086(c[0], box10_19936, w_19940, f3_19956)); }
// top3 58637
Value f2088(double up6_20246, double sh3_20247, Box* c2_19935, Value P17_20230, double Y2_20225, double nn_20229, double q2_20227, Value world_19937, Box* i_20221) { 
(void)({ const Value t34885 = c2_19935->v; ({ const Value t34886[] = {add(element(P17_20230, 0.0), Value(sh3_20247)), Value(Y2_20225)}; invoke(t34885, NM(193), SITE(22619), t34886, uint32_t(2)); }); });
double y02_20248 = Y2_20225;
{ double j_20249 = 1.0;
for (; (j_20249 <= nn_20229); (j_20249 = (j_20249 + 1.0))) {
{
double u_20250 = ((j_20249 - 0.5) / nn_20229); double env_20251 = Jpow(std::sin((M_PI * u_20250)), 0.7); double hj_20252 = (((q2_20227 * env_20251) * (0.5 + (1.15 * num(f2087((30.0 + j_20249), world_19937, i_20221))))) * up6_20246); double y12_20253 = ((j_20249 == nn_20229) ? Y2_20225 : (Y2_20225 - ({ double t34888 = ((q2_20227 * up6_20246) * Jpow(std::sin(((M_PI * j_20249) / nn_20229)), 0.8)); (t34888 * (0.28 + (0.4 * num(f2087((50.0 + j_20249), world_19937, i_20221))))); }))); Value a3_20254 = add(element(P17_20230, (j_20249 - 1.0)), Value(sh3_20247)); Value b1_20255 = add(element(P17_20230, j_20249), Value(sh3_20247)); double yt_20256 = (Jmin(y02_20248, y12_20253) - (hj_20252 * 0.62));
(void)({ const Value t34889 = c2_19935->v; ({ const Value t34890[] = {Value((num(a3_20254) - ((num(b1_20255) - num(a3_20254)) * 0.06))), Value(yt_20256), add(b1_20255, Value(((num(b1_20255) - num(a3_20254)) * 0.06))), Value(yt_20256), b1_20255, Value(y12_20253)}; invoke(t34889, NM(249), SITE(22620), t34890, uint32_t(6)); }); });
(void)(y02_20248 = y12_20253);
}
} }
return undefined;
}
// shimmer 59691
Value f2152(double n3_20771, Value z_20772, double N8_20773, Value x02_20774, Box* here3_19963, Box* sunEl_19975, Box* L3_19992, Box* c2_19935, Box* s2_19958, Value world_19937, Box* PX_19971, Box* SP_20037, Box* Y_20095, Box* time_19950, Box* yh_19968, Box* carX_19966, Box* f3_19956, Box* dz_19948) { Globals& G = *now_; 
double hot4_20775 = ({ double t35979 = ({ Value t35978 = ({ const Value t35976[] = {get(here3_19963->v, NM(142), SITE(23150)), Value(17.0), Value(27.0)}; call(G.ease_259, undefined, t35976, uint32_t(3)); }); (num(t35978) * num(({ const Value t35977[] = {sunEl_19975->v, Value(12.0), Value(30.0)}; call(G.ease_259, undefined, t35977, uint32_t(3)); }))); }); (t35979 * (1.0 - num(get(here3_19963->v, NM(213), SITE(23151))))); });
if ((hot4_20775 < 0.05)) {
return undefined;
}
(void)({ Value t35983 = c2_19935->v; ({ const Value t35982 = ({ const Value t35980[] = {({ const Value t35981[] = {get(L3_19992->v, NM(308), SITE(23152)), G.WHITE9_1991, Value(0.15)}; call(G.mixc2_1916, undefined, t35981, uint32_t(3)); }), Value((0.75 * hot4_20775))}; call(G.css2_1915, undefined, t35980, uint32_t(2)); }); set(t35983, NM(27), t35982, SITE(23153)); t35982; }); });
(void)({ const Value t35984 = c2_19935->v; invoke(t35984, NM(186), SITE(23154), nullptr, uint32_t(0)); });
{ double i_20776 = 0.0;
for (; (i_20776 < 9.0); (i_20776 = (i_20776 + 1.0))) {
{
double gap3_20777 = ((330.0 * num(z_20772)) / 1800.0); double j_20778 = (({ double t35986 = std::floor((num(s2_19958->v) / gap3_20777)); (t35986 + i_20776); }) - 4.0);
if (less(({ const Value t35987[] = {get(world_19937, NM(144), SITE(23155)), Value(875.0), Value(j_20778), Value(n3_20771)}; call(G.hash_260, undefined, t35987, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_20779 = f2365(Value((num(add(Value(j_20778), ({ const Value t35988[] = {get(world_19937, NM(144), SITE(23156)), Value(876.0), Value(j_20778), Value(n3_20771)}; call(G.hash_260, undefined, t35988, uint32_t(4)); }))) * gap3_20777)), z_20772, carX_19966, s2_19958, f3_19956, dz_19948); double q2_20780 = Jround(({ double t35989 = (num(x_20779) - num(x02_20774)); (t35989 / num(SP_20037->v)); }));
if (((q2_20780 < 1.0) || (q2_20780 > (N8_20773 - 2.0)))) {
continue;
}
double W9_20781 = (26.0 + (50.0 * num(({ const Value t35990[] = {get(world_19937, NM(144), SITE(23157)), Value(877.0), Value(j_20778)}; call(G.hash_260, undefined, t35990, uint32_t(3)); })))); Value y_20782 = add(element(Y_20095->v, q2_20780), Value(2.2)); double u_20783 = ((num(time_19950->v) * 5.0) + j_20778);
if (less(y_20782, Value((num(yh_19968->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t35991 = c2_19935->v; ({ const Value t35992[] = {Value((num(x_20779) - W9_20781)), y_20782}; invoke(t35991, NM(193), SITE(23158), t35992, uint32_t(2)); }); });
{ double e_20784 = 1.0;
for (; (e_20784 <= 12.0); (e_20784 = (e_20784 + 1.0))) {
(void)({ const Value t35994 = c2_19935->v; ({ const Value t35995[] = {Value(({ double t35996 = (num(x_20779) - W9_20781); (t35996 + ((W9_20781 * e_20784) / 6.0)); })), Value((num(y_20782) - ({ double t35997 = std::sin(((e_20784 / 12.0) * M_PI)); (t35997 * (1.3 + (0.5 * std::sin((u_20783 + (e_20784 * 1.9)))))); })))}; invoke(t35994, NM(192), SITE(23159), t35995, uint32_t(2)); }); });
} }
{ double e_20785 = 11.0;
for (; (e_20785 >= 0.0); (e_20785 = (e_20785 - 1.0))) {
(void)({ const Value t35999 = c2_19935->v; ({ const Value t36000[] = {Value(({ double t36001 = (num(x_20779) - W9_20781); (t36001 + ((W9_20781 * e_20785) / 6.0)); })), add(y_20782, Value(({ double t36002 = std::sin(((e_20785 / 12.0) * M_PI)); (t36002 * (0.9 + (0.4 * std::sin(((u_20783 * 1.3) + (e_20785 * 2.3)))))); })))}; invoke(t35999, NM(192), SITE(23160), t36000, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t36003 = c2_19935->v; invoke(t36003, NM(188), SITE(23161), nullptr, uint32_t(0)); });
return undefined;
}
// function 60125
Value w2188(const Call& c) { Globals& G = *now_; (void)c;   const Value l_21044 = c.fn->held_()[0]; Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_21045 = c.fn->held_()[2]; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_21066 = c[0]; 
if (truthy(get(element(l_21044, i_21066), NM(278), SITE(23618)))) {
{
if (truthy(WX_19993->v)) {
(void)(G.BEND_2030 = ({ const Value t36771 = WX_19993->v; ({ const Value t36772[] = {element(l_21044, add(i_21066, Value(1.0))), element(l_21044, add(i_21066, Value(4.0))), name_21045}; invoke(t36771, NM(470), SITE(23619), t36772, uint32_t(3)); }); }));
}
for (Walk t36773(get(element(l_21044, i_21066), NM(278), SITE(23620))); t36773.next();) { Value q2_21067 = t36773.now();
(void)({ const Value t36774[] = {c2_19935->v, q2_21067, element(l_21044, add(i_21066, Value(1.0))), element(l_21044, add(i_21066, Value(2.0))), element(l_21044, add(i_21066, Value(3.0)))}; call(G.poly_2031, undefined, t36774, uint32_t(5)); });
}
}
}
return undefined;
}
// function 61458
Value w2270(const Call& c) { (void)c;   const double X_21673 = num(c.fn->held_()[0]);  Value g_21676 = c[0]; 
return Value(((equal(get(g_21676, NM(57), SITE(24630)), TX(49)) && (X_21673 > (num(get(g_21676, NM(78), SITE(24631))) - 3.0))) && less(Value(X_21673), add(get(g_21676, NM(76), SITE(24632)), Value(3.0)), 0)));
}
// at15 61547
Value f2281(Value z_21731, double d_21732, double z0_21726, Value q2_21725, Value world_19937, Box* land2_19953, Box* PX_19971, Box* PY_19972, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
double wide4_21733 = (1.35 + (1.5 * (1.0 - num(({ const Value t38644[] = {z_21731, Value(z0_21726), Value((z0_21726 + 5.0))}; call(G.ease_259, undefined, t38644, uint32_t(3)); }))))); Value X_21734 = add(get(q2_21725, NM(78), SITE(24695)), Value((d_21732 * wide4_21733))); Value h5_21735 = (less(z_21731, Value(46.0), 0) ? ({ const Value t38645 = world_19937; ({ const Value t38646[] = {X_21734}; invoke(t38645, NM(42), SITE(24696), t38646, uint32_t(1)); }); }) : (less(z_21731, Value(53.0), 0) ? ({ const Value t38647[] = {({ const Value t38648 = world_19937; ({ const Value t38649[] = {X_21734}; invoke(t38648, NM(42), SITE(24697), t38649, uint32_t(1)); }); }), ({ const Value t38650 = land2_19953->v; ({ const Value t38651[] = {X_21734, Value(53.0)}; invoke(t38650, NM(54), SITE(24698), t38651, uint32_t(2)); }); }), Value(((num(z_21731) - 46.0) / 7.0))}; call(G.mix3_257, undefined, t38647, uint32_t(3)); }) : ({ const Value t38652 = land2_19953->v; ({ const Value t38653[] = {X_21734, z_21731}; invoke(t38652, NM(54), SITE(24699), t38653, uint32_t(2)); }); })));
return listed({f2365(X_21734, z_21731, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(h5_21735, z_21731, yh_19968, H0_19965, f3_19956, dz_19948))});
}
// function 61569
Value w2286(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19937 = c.fn->held_()[3]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_21747 = c[0]; Value i_21748 = c[1]; 
return ({ const Value t38696 = c2_19935->v; const Value t38697 = element(t38696, (truthy(i_21748) ? TX(134) : TX(135))); ({ const Value t38698[] = {f2365(X_21747, Value(f2284(X_21747, world_19937)), carX_19966, s2_19958, f3_19956, dz_19948), Value(({ Value t38701 = ({ const Value t38699 = world_19937; ({ const Value t38700[] = {X_21747}; invoke(t38699, NM(42), SITE(24727), t38700, uint32_t(1)); }); }); f2366(t38701, Value(f2284(X_21747, world_19937)), yh_19968, H0_19965, f3_19956, dz_19948); }))}; call(t38697, t38696, t38698, uint32_t(2)); }); });
}
// picnic2 62020
Value f2318(double x_21994, Value y_21995, Value a2_21996, Box* c2_19935) { Globals& G = *now_; 
(void)({ Value t39379 = c2_19935->v; ({ const Value t39378 = ({ const Value t39377[] = {G.WHITE9_1991, a2_21996}; call(G.css2_1915, undefined, t39377, uint32_t(2)); }); set(t39379, NM(185), t39378, SITE(25140)); t39378; }); });
(void)({ const double t39380 = 1.2; set(c2_19935->v, NM(189), Value(t39380), SITE(25141)); t39380; });
(void)({ const Value t39381 = c2_19935->v; invoke(t39381, NM(186), SITE(25142), nullptr, uint32_t(0)); });
(void)({ const Value t39382 = c2_19935->v; ({ const Value t39383[] = {Value((x_21994 - 4.0)), Value((num(y_21995) - 2.0))}; invoke(t39382, NM(193), SITE(25143), t39383, uint32_t(2)); }); });
(void)({ const Value t39384 = c2_19935->v; ({ const Value t39385[] = {Value((x_21994 + 4.0)), Value((num(y_21995) - 2.0))}; invoke(t39384, NM(192), SITE(25144), t39385, uint32_t(2)); }); });
(void)({ const Value t39386 = c2_19935->v; ({ const Value t39387[] = {Value((x_21994 - 6.0)), add(y_21995, Value(1.4))}; invoke(t39386, NM(193), SITE(25145), t39387, uint32_t(2)); }); });
(void)({ const Value t39388 = c2_19935->v; ({ const Value t39389[] = {Value((x_21994 + 6.0)), add(y_21995, Value(1.4))}; invoke(t39388, NM(192), SITE(25146), t39389, uint32_t(2)); }); });
(void)({ const Value t39390 = c2_19935->v; ({ const Value t39391[] = {Value((x_21994 - 2.4)), Value((num(y_21995) - 2.0))}; invoke(t39390, NM(193), SITE(25147), t39391, uint32_t(2)); }); });
(void)({ const Value t39392 = c2_19935->v; ({ const Value t39393[] = {Value((x_21994 - 4.4)), add(y_21995, Value(5.0))}; invoke(t39392, NM(192), SITE(25148), t39393, uint32_t(2)); }); });
(void)({ const Value t39394 = c2_19935->v; ({ const Value t39395[] = {Value((x_21994 + 2.4)), Value((num(y_21995) - 2.0))}; invoke(t39394, NM(193), SITE(25149), t39395, uint32_t(2)); }); });
(void)({ const Value t39396 = c2_19935->v; ({ const Value t39397[] = {Value((x_21994 + 4.4)), add(y_21995, Value(5.0))}; invoke(t39396, NM(192), SITE(25150), t39397, uint32_t(2)); }); });
(void)({ const Value t39398 = c2_19935->v; invoke(t39398, NM(190), SITE(25151), nullptr, uint32_t(0)); });
return undefined;
}
// function 61277
Value w2454(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_20069 = num(c.fn->held_()[2]); const Value A3_20075 = c.fn->held_()[3]; Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19937 = c.fn->held_()[5]; Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P16_20073 = c.fn->held_()[8]; const Value V5_20074 = c.fn->held_()[9]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_22706 = c[0]; Value k2_22707 = c[1]; 
return ({ const Value t40707 = c2_19935->v; const Value t40708 = element(t40707, (truthy(k2_22707) ? TX(134) : TX(135))); ({ Arr* t40709 = array(1); spread(t40709, f2452(i_22706, X02_20070, dX_20069, A3_20075, seaNow_20060, world_19937, PX_19971, PY_19972, P16_20073, V5_20074, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); const Value t40709r = call(t40708, t40707, t40709->a, uint32_t(t40709->n)); keep(t40709); t40709r; }); });
}
// function 62222
Value w2474(const Call& c) { (void)c;   Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19937 = c.fn->held_()[2]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_22798 = c[0]; Value z_22799 = c[1]; 
return listed({f2365(s3_22798, z_22799, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(({ const Value t40775 = world_19937; ({ const Value t40776[] = {s3_22798}; invoke(t40775, NM(42), SITE(25957), t40776, uint32_t(1)); }); }), z_22799, yh_19968, H0_19965, f3_19956, dz_19948))});
}
// Y 62753
double f2489(Value m3_22941, double base10_22907, Box* lo_22902, double span7_22906, Value h4_22889, Value air_22904) { 
return ((base10_22907 - 2.0) - ({ double t41145 = ((num(m3_22941) - num(lo_22902->v)) / span7_22906); (t41145 * (num(h4_22889) - (truthy(air_22904) ? 29.0 : 45.0))); }));
}
// mirror4 67803
Value f2619(Value K_23735, Value i0_23736, Value N8_23737, Value x02_23738, Value dx_23739, Value SP_23740, Value Y_23741, Value z_23742) { Globals& G = *now_; 
const Value t42772 = K_23735; needObject(t42772); Value c2_23743 = get(t42772, NM(167), SITE(27329)); Value css12_23744 = get(t42772, NM(268), SITE(27330)); Value L3_23745 = get(t42772, NM(198), SITE(27331)); double wet__23746 = ({ Value t42776 = ({ const Value t42773[] = {({ const Value t42775 = ({ const Value t42774 = get(get(K_23735, NM(158), SITE(27332)), NM(543), SITE(27333)); !t42774.none() ? t42774 : get(get(K_23735, NM(158), SITE(27334)), NM(525), SITE(27335)); }); !t42775.none() ? t42775 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_259, undefined, t42773, uint32_t(3)); }); (num(t42776) * (1.0 - num(get(K_23735, NM(363), SITE(27336))))); });
if ((wet__23746 < 0.02)) {
return undefined;
}
Value on13_23747 = ({ const Value t42777[] = {K_23735, TX(1996)}; call(G.share3_2250, undefined, t42777, uint32_t(2)); });
(void)({ const Value t42778[] = {N8_23737, Value(function(w2620, "", 1, {on13_23747, i0_23736, dx_23739}, 2)), Value(function(w2621, "", 2, {c2_23743, x02_23738, SP_23740, Y_23741, K_23735, css12_23744, L3_23745, z_23742, Value(wet__23746)}, 2))}; call(G.runs_2266, undefined, t42778, uint32_t(3)); });
return undefined;
}
// y 75504
Value f2798(double k_24939, Value V5_24936, double M7_24933) { 
return element(V5_24936, (k_24939 + (2.0 * M7_24933)));
}
// function 77103
Value w2871(const Call& c) { (void)c;     Value a2_25483 = c[0]; Value b_25484 = c[1]; 
return Value(({ Value t46465 = element(b_25484, 2.0); (num(t46465) - num(element(a2_25483, 2.0))); }));
}
// blanketman 82176
Value f3034(Value K_26929, Value X_26930, Value z_26931, Value i_26932, Value dir_26933, Value walk6_26934) { Globals& G = *now_; if (missing(dir_26933)) dir_26933 = Value(1.0); 
(void)({ const Value t49601 = K_26929; ({ const Value t49602[] = {X_26930, z_26931, ({ Obj* t49603 = object(3); copyInto(t49603, ({ const Value t49604 = K_26929; ({ const Value t49605[] = {i_26932}; invoke(t49604, NM(384), SITE(31294), t49605, uint32_t(1)); }); })); t49603->put(NM(152), dir_26933); t49603->put(NM(149), walk6_26934); Value{t49603}; })}; invoke(t49601, NM(164), SITE(31295), t49602, uint32_t(3)); }); });
Value q2_26935 = ({ Value t49606 = G.WOOL_2673; element(t49606, Jmod(double(i32(num(i_26932)) & i32(255.0)), 5.0)); }); Value P16_26936 = ({ const Value t49607[] = {K_26929, X_26930, z_26931, dir_26933, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_26935}; call(G.cloth_2671, undefined, t49607, uint32_t(6)); });
if (less(get(P16_26936, NM(270), SITE(31296)), Value(4.0), 1)) {
(void)({ const Value t49608 = P16_26936; ({ const Value t49609[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t49610 = K_26929; ({ const Value t49611[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t49610, NM(268), SITE(31297), t49611, uint32_t(2)); }); }), Value(1.0)}; invoke(t49608, NM(281), SITE(31298), t49609, uint32_t(3)); }); });
}
(void)({ const Value t49612[] = {K_26929, P16_26936, Value(0.02), Value(1.7)}; call(G.strawhat_2672, undefined, t49612, uint32_t(4)); });
return undefined;
}
// over14 87860
Value f3113(Value K_27735, Value n3_27736, Value z_27737, Value i0_27738, Value N8_27739, Value x02_27740, Value dx_27741, Value SP_27742, Value Y_27743) { Globals& G = *now_; 
(void)({ const Value t51147 = G.view6_2827; ({ const Value t51148[] = {K_27735, n3_27736, z_27737, i0_27738, N8_27739, x02_27740, dx_27741, SP_27742, Y_27743}; invoke(t51147, NM(516), SITE(32236), t51148, uint32_t(9)); }); });
Value A3_27744 = ({ Value t51149 = get(K_27735, NM(405), SITE(32237)); element(t51149, get(K_27735, NM(406), SITE(32238))); }); Value B13_27745 = ({ Value t51150 = get(K_27735, NM(405), SITE(32239)); element(t51150, get(K_27735, NM(408), SITE(32240))); });
if (truthy(({ const bool t51151 = (equal(z_27737, Value(95.0)) || equal(z_27737, Value(68.0))); !t51151 ? Value(t51151) : f3114(TX(2156), A3_27744, B13_27745); }))) {
(void)f2899(K_27735, z_27737, i0_27738, N8_27739, x02_27740, dx_27741, SP_27742, Y_27743, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t51152 = element(G.WET_2872, z_27737); !truthy(t51152) ? t51152 : f3114(TX(2152), A3_27744, B13_27745); }))) {
(void)f3098(K_27735, n3_27736, z_27737, i0_27738, N8_27739, dx_27741);
}
if (truthy(({ const bool t51153 = equal(z_27737, Value(68.0)); !t51153 ? Value(t51153) : f3114(TX(2153), A3_27744, B13_27745); }))) {
(void)f3101(K_27735);
}
if (truthy(({ const Value t51154 = element(G.CANE_2873, z_27737); !truthy(t51154) ? t51154 : f3114(TX(2154), A3_27744, B13_27745); }))) {
(void)f3105(K_27735, n3_27736, z_27737, i0_27738, N8_27739, x02_27740, dx_27741, SP_27742, Y_27743);
}
if (truthy(({ const bool t51155 = ((equal(z_27737, Value(68.0)) || equal(z_27737, Value(150.0))) || equal(z_27737, Value(260.0))); !t51155 ? Value(t51155) : f3114(TX(2155), A3_27744, B13_27745); }))) {
(void)f3111(K_27735, n3_27736, z_27737, i0_27738, N8_27739, x02_27740, dx_27741, SP_27742, Y_27743);
}
if (truthy(({ const bool t51156 = (((equal(z_27737, Value(1800.0)) || equal(z_27737, Value(900.0))) || equal(z_27737, Value(480.0))) || equal(z_27737, Value(260.0))); !t51156 ? Value(t51156) : f3114(TX(1884), A3_27744, B13_27745); }))) {
(void)({ const Value t51157[] = {K_27735, z_27737, i0_27738, N8_27739, x02_27740, dx_27741, SP_27742, Y_27743}; call(G.skyline3_6855, undefined, t51157, uint32_t(8)); });
}
return undefined;
}
Value w3113(const Call& c) { (void)c;  return Value(f3113(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// seacow 88142
Value f3137(Value K_27960, Value x_27961, Value y_27962, double m3_27963, Value dir_27964, double k_27965, Value T5_27966) { Globals& G = *now_; 
Value f3_27967 = ({ const Value t51791 = get(T5_27966, NM(275), SITE(32480)); truthy(t51791) ? t51791 : get(T5_27966, NM(188), SITE(32481)); }); Value P16_27968 = ({ const Value t51792[] = {K_27960, x_27961, y_27962, Value((m3_27963 * k_27965)), TX(399), dir_27964}; call(G.pen5_2532, undefined, t51792, uint32_t(6)); }); const Value t51793 = K_27960; needObject(t51793); Value c2_27969 = get(t51793, NM(167), SITE(32482)); double a2_27970 = (num(get(K_27960, NM(161), SITE(32483))) * 0.8); Value g0_27971 = get(c2_27969, NM(30), SITE(32484));
(void)({ const double t51794 = (num(g0_27971) * 0.85); set(c2_27969, NM(30), Value(t51794), SITE(32485)); t51794; });
(void)({ const Value t51795 = P16_27968; ({ const Value t51796[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_27970)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t51797[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_27967, undefined, t51797, uint32_t(1)); }), Value(false)}; invoke(t51795, NM(518), SITE(32486), t51796, uint32_t(3)); }); });
(void)({ const Value t51798 = P16_27968; ({ const Value t51799[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t51800[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_27967, undefined, t51800, uint32_t(1)); }), Value(false)}; invoke(t51798, NM(518), SITE(32487), t51799, uint32_t(3)); }); });
(void)({ const Value t51801 = g0_27971; set(c2_27969, NM(30), t51801, SITE(32488)); t51801; });
if ((std::sin(((num(get(K_27960, NM(161), SITE(32489))) * 0.4) + (k_27965 * 9.0))) > 0.5)) {
{
(void)({ const Value t51802 = P16_27968; ({ const Value t51803[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t51804[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_27967, undefined, t51804, uint32_t(1)); }), Value(false)}; invoke(t51802, NM(518), SITE(32490), t51803, uint32_t(3)); }); });
(void)({ const Value t51809 = ({ const Value t51805 = K_27960; ({ const Value t51806[] = {({ const Value t51807 = K_27960; ({ const Value t51808[] = {get(get(K_27960, NM(198), SITE(32491)), NM(308), SITE(32492)), G.WHITE17_2833, Value(0.4)}; invoke(t51807, NM(269), SITE(32493), t51808, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_27960, NM(198), SITE(32494)), NM(298), SITE(32495)))) + 0.1))}; invoke(t51805, NM(268), SITE(32496), t51806, uint32_t(2)); }); }); set(c2_27969, NM(27), t51809, SITE(32497)); t51809; });
(void)({ const Value t51810 = c2_27969; invoke(t51810, NM(186), SITE(32498), nullptr, uint32_t(0)); });
(void)({ const Value t51811 = c2_27969; ({ const Value t51812[] = {({ const Value t51813 = P16_27968; ({ const Value t51814[] = {Value(1.6)}; invoke(t51813, NM(122), SITE(32499), t51814, uint32_t(1)); }); }), ({ const Value t51815 = P16_27968; ({ const Value t51816[] = {Value(0.02)}; invoke(t51815, NM(276), SITE(32500), t51816, uint32_t(1)); }); }), Value((0.9 * m3_27963)), Value((0.14 * m3_27963)), Value(0.0), Value(0.0), Value(G.TAU44_2832)}; invoke(t51811, NM(187), SITE(32501), t51812, uint32_t(7)); }); });
(void)({ const Value t51817 = c2_27969; invoke(t51817, NM(188), SITE(32502), nullptr, uint32_t(0)); });
(void)({ const Value t51818 = P16_27968; ({ const Value t51819[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t51820[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_27967, undefined, t51820, uint32_t(1)); }), Value(false)}; invoke(t51818, NM(518), SITE(32503), t51819, uint32_t(3)); }); });
}
}
return undefined;
}
// function 93285
Value w3252(const Call& c) { (void)c;   const double X_28801 = num(c.fn->held_()[0]); const Value K_28713 = c.fn->held_()[1]; const Value Q6_28714 = c.fn->held_()[2]; const double z_28803 = num(c.fn->held_()[3]); const Value r_28800 = c.fn->held_()[4]; const Value busy3_28720 = c.fn->held_()[5];   
{ double e_28811 = 0.0;
for (; (e_28811 < 2.0); (e_28811 = (e_28811 + 1.0))) {
{
double x_28812 = ((X_28801 + (e_28811 * 3.0)) - 1.5);
(void)f3271(K_28713, Q6_28714, x_28812, z_28803, less(({ const Value t53824[] = {Value((5.0 + e_28811))}; call(r_28800, undefined, t53824, uint32_t(1)); }), busy3_28720, 0));
}
} }
return undefined;
}
// robots 93374
Value f3275(Value K_28867, Value Q6_28868, double z_28869, Value share9_28870) { Globals& G = *now_; 
if (truthy(get(K_28867, NM(1634), SITE(33931)))) {
return undefined;
}
const Value t53958 = K_28867; needObject(t53958); Value time_28871 = get(t53958, NM(161), SITE(33932)); double v_28872 = 1.9; double G17_28873 = 36.0; const Value t53960 = listOf(({ const Value t53959[] = {K_28867, Value(z_28869), Value(3.0)}; call(G.span3_3038, undefined, t53959, uint32_t(3)); })); Value x02_28874 = element(t53960, 0.0); Value x12_28875 = element(t53960, 1.0); double off3_28876 = (v_28872 * num(time_28871));
{ double i_28877 = (std::floor(((num(x02_28874) - off3_28876) / G17_28873)) - 1.0);
for (; ({ double t53962 = i_28877; (t53962 <= std::ceil(((num(x12_28875) - off3_28876) / G17_28873))); }); (i_28877 = (i_28877 + 1.0))) {
{
if (less(({ const Value t53963[] = {get(Q6_28868, NM(144), SITE(33933)), Value(7390.0), Value(i_28877)}; call(G.hash_260, undefined, t53963, uint32_t(3)); }), share9_28870, 1)) {
continue;
}
double X_28878 = ((i_28877 * G17_28873) + off3_28876);
if ((less(Value(X_28878), add(({ const Value t53964 = Q6_28868; ({ const Value t53965[] = {Value(z_28869)}; invoke(t53964, NM(134), SITE(33934), t53965, uint32_t(1)); }); }), Value(10.0)), 0) || (X_28878 > (num(({ const Value t53966 = Q6_28868; ({ const Value t53967[] = {Value(z_28869)}; invoke(t53966, NM(135), SITE(33935), t53967, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t53968 = K_28867; ({ const Value t53969[] = {made(SHAPE(505), {TX(2228), Value(double(i32(i_28877) & i32(7.0))), Value(X_28878), Value(1.0), Value(v_28872), Value(1.24), ({ Value t53970 = listed({TX(2229), TX(1667), TX(1673)}); element(t53970, Jmod(std::fabs(i_28877), 3.0)); }), Value(X_28878), Value(0.0)}), Value(z_28869), Value(function(w3276, "", 1, {K_28867}, 2))}; invoke(t53968, NM(1515), SITE(33936), t53969, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 93438
Value w3286(const Call& c) { (void)c;   const Value K_28892 = c.fn->held_()[0]; const Value Q6_28893 = c.fn->held_()[1]; const Value U2_28894 = c.fn->held_()[2];   
return f3295(K_28892, Q6_28893, U2_28894, 58.2);
}
// function 93438
Value w3287(const Call& c) { (void)c;   const Value K_28892 = c.fn->held_()[0]; const Value Q6_28893 = c.fn->held_()[1];   
return f3298(K_28892, Q6_28893, 48.0, 1.0, 4.2, 74.0);
}
// el2 96621
Value f3489(double k_30470, double ox_30471, double oy_30472, Value c2_30444, Value l_30454) { Globals& G = *now_; 
(void)({ const Value t57601 = c2_30444; invoke(t57601, NM(186), SITE(36136), nullptr, uint32_t(0)); });
for (Walk t57602(l_30454); t57602.next();) { const Value t57603 = listOf(t57602.now()); Value x_30473 = element(t57603, 0.0); Value y_30474 = element(t57603, 1.0); Value rx_30475 = element(t57603, 2.0); Value ry_30476 = element(t57603, 3.0);
{
(void)({ const Value t57604 = c2_30444; ({ const Value t57605[] = {({ Value t57606 = add(x_30473, Value((ox_30471 * num(rx_30475)))); add(t57606, Value((num(rx_30475) * k_30470))); }), add(y_30474, Value((oy_30472 * num(ry_30476))))}; invoke(t57604, NM(193), SITE(36137), t57605, uint32_t(2)); }); });
(void)({ const Value t57607 = c2_30444; ({ const Value t57608[] = {add(x_30473, Value((ox_30471 * num(rx_30475)))), add(y_30474, Value((oy_30472 * num(ry_30476)))), Value((num(rx_30475) * k_30470)), Value((num(ry_30476) * k_30470)), Value(0.0), Value(0.0), Value(G.TAU52_3183)}; invoke(t57607, NM(187), SITE(36138), t57608, uint32_t(7)); }); });
}
}
return undefined;
}
// screen2 99197
Value f3627(Value K_31506, Value P16_31507, double a2_31508, double b_31509, double w_31510, double h4_31511, Value s2_31512) { Globals& G = *now_; 
const Value t59887 = K_31506; needObject(t59887); Value c2_31513 = get(t59887, NM(167), SITE(37402)); Value L3_31514 = get(t59887, NM(198), SITE(37403)); Value time_31515 = get(t59887, NM(161), SITE(37404)); double T5_31516 = ({ double t59889 = (num(time_31515) / 7.0); (t59889 + (num(({ const Value t59888[] = {s2_31512, Value(1.0)}; call(G.hash_260, undefined, t59888, uint32_t(2)); })) * 9.0)); }); double n3_31517 = std::floor(T5_31516); double v_31518 = (T5_31516 - n3_31517); Value k_31519 = ({ const Value t59890[] = {add(Value(n3_31517), s2_31512), Value(5.0)}; call(G.mod2_3315, undefined, t59890, uint32_t(2)); }); double on13_31520 = (0.5 + (0.5 * num(({ const Value t59891[] = {K_31506}; call(G.eve3_3261, undefined, t59891, uint32_t(1)); })))); Value q2_31521 = ({ Value t59893 = G.BAND_3248; element(t59893, ({ const Value t59892[] = {add(Value((n3_31517 * 3.0)), s2_31512), Value(8.0)}; call(G.mod2_3315, undefined, t59892, uint32_t(2)); })); }); Value q22_31522 = ({ Value t59895 = G.BAND_3248; element(t59895, ({ const Value t59894[] = {add(add(Value((n3_31517 * 5.0)), s2_31512), Value(2.0)), Value(8.0)}; call(G.mod2_3315, undefined, t59894, uint32_t(2)); })); });
(void)({ const Value t59896 = P16_31507; ({ const Value t59897[] = {Value((a2_31508 - 0.25)), Value((b_31509 - 0.25)), Value((w_31510 + 0.5)), Value((h4_31511 + 0.5)), ({ const Value t59899 = ({ const Value t59898[] = {K_31506}; call(G.near6_2529, undefined, t59898, uint32_t(1)); }); ({ const Value t59900[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t59899, undefined, t59900, uint32_t(1)); }); })}; invoke(t59896, NM(84), SITE(37405), t59897, uint32_t(5)); }); });
(void)({ const Value t59901 = c2_31513; invoke(t59901, NM(35), SITE(37406), nullptr, uint32_t(0)); });
(void)({ const Value t59902 = c2_31513; invoke(t59902, NM(186), SITE(37407), nullptr, uint32_t(0)); });
(void)({ const Value t59903 = c2_31513; ({ const Value t59904[] = {({ const Value t59905 = P16_31507; ({ const Value t59906[] = {Value(a2_31508)}; invoke(t59905, NM(122), SITE(37408), t59906, uint32_t(1)); }); }), ({ const Value t59907 = P16_31507; ({ const Value t59908[] = {Value((b_31509 + h4_31511))}; invoke(t59907, NM(276), SITE(37409), t59908, uint32_t(1)); }); }), Value((w_31510 * num(get(P16_31507, NM(270), SITE(37410))))), Value((h4_31511 * num(get(P16_31507, NM(270), SITE(37411)))))}; invoke(t59903, NM(250), SITE(37412), t59904, uint32_t(4)); }); });
(void)({ const Value t59909 = c2_31513; invoke(t59909, NM(322), SITE(37413), nullptr, uint32_t(0)); });
(void)({ const Value t59910 = P16_31507; ({ const Value t59911[] = {Value(a2_31508), Value(b_31509), Value(w_31510), Value(h4_31511), ({ const Value t59912 = K_31506; ({ const Value t59913[] = {({ const Value t59914 = K_31506; ({ const Value t59915[] = {G.BLACK20_3244, q2_31521, Value(((0.55 * on13_31520) + 0.2))}; invoke(t59914, NM(269), SITE(37414), t59915, uint32_t(3)); }); })}; invoke(t59912, NM(268), SITE(37415), t59913, uint32_t(1)); }); }), Value(false)}; invoke(t59910, NM(84), SITE(37416), t59911, uint32_t(6)); }); });
if (equal(k_31519, Value(0.0))) {
{
{ double e_31523 = 0.0;
for (; (e_31523 < 9.0); (e_31523 = (e_31523 + 1.0))) {
(void)({ const Value t59917 = P16_31507; ({ const Value t59918[] = {Value((a2_31508 + (w_31510 * num(({ const Value t59919[] = {s2_31512, Value(e_31523), Value(n3_31517)}; call(G.hash_260, undefined, t59919, uint32_t(3)); }))))), Value(((b_31509 + (h4_31511 * num(({ const Value t59920[] = {({ double t59923 = (v_31518 * num(add(Value(0.6), ({ const Value t59921[] = {s2_31512, Value(e_31523)}; call(G.hash_260, undefined, t59921, uint32_t(2)); })))); add(Value(t59923), ({ const Value t59922[] = {s2_31512, Value(e_31523), Value(5.0)}; call(G.hash_260, undefined, t59922, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3315, undefined, t59920, uint32_t(2)); })))) - (h4_31511 * 0.1))), Value((w_31510 * (0.04 + (0.06 * num(({ const Value t59924[] = {s2_31512, Value(e_31523), Value(7.0)}; call(G.hash_260, undefined, t59924, uint32_t(3)); })))))), ({ const Value t59925 = K_31506; ({ const Value t59926[] = {(truthy(double(i32(e_31523) & i32(1.0))) ? q22_31522 : G.WHITE24_3241), Value(0.7)}; invoke(t59925, NM(268), SITE(37417), t59926, uint32_t(2)); }); }), Value(false)}; invoke(t59917, NM(267), SITE(37418), t59918, uint32_t(5)); }); });
} }
(void)({ const Value t59927 = P16_31507; ({ const Value t59928[] = {TX(2337), Value((a2_31508 + (w_31510 / 2.0))), Value((b_31509 + (h4_31511 * 0.28))), Value((h4_31511 * 0.5)), ({ const Value t59929 = K_31506; ({ const Value t59930[] = {G.WHITE24_3241, Value(0.95)}; invoke(t59929, NM(268), SITE(37419), t59930, uint32_t(2)); }); })}; invoke(t59927, NM(39), SITE(37420), t59928, uint32_t(5)); }); });
}
} else {
if (equal(k_31519, Value(1.0))) {
{
(void)({ const Value t59931 = P16_31507; ({ const Value t59932[] = {listed({listed({Value(a2_31508), Value(b_31509)}), listed({Value(a2_31508), Value((b_31509 + (h4_31511 * 0.42)))}), listed({Value((a2_31508 + (w_31510 * 0.3))), Value((b_31509 + (h4_31511 * 0.62)))}), listed({Value((a2_31508 + (w_31510 * 0.46))), Value((b_31509 + (h4_31511 * 0.8)))}), listed({Value((a2_31508 + (w_31510 * 0.54))), Value((b_31509 + (h4_31511 * 0.8)))}), listed({Value((a2_31508 + (w_31510 * 0.7))), Value((b_31509 + (h4_31511 * 0.6)))}), listed({Value((a2_31508 + w_31510)), Value((b_31509 + (h4_31511 * 0.4)))}), listed({Value((a2_31508 + w_31510)), Value(b_31509)})}), ({ const Value t59933 = K_31506; ({ const Value t59934[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t59933, NM(268), SITE(37421), t59934, uint32_t(2)); }); }), Value(false)}; invoke(t59931, NM(280), SITE(37422), t59932, uint32_t(3)); }); });
(void)({ const Value t59935 = P16_31507; ({ const Value t59936[] = {listed({listed({Value((a2_31508 + (w_31510 * 0.38))), Value((b_31509 + (h4_31511 * 0.7)))}), listed({Value((a2_31508 + (w_31510 * 0.46))), Value((b_31509 + (h4_31511 * 0.8)))}), listed({Value((a2_31508 + (w_31510 * 0.54))), Value((b_31509 + (h4_31511 * 0.8)))}), listed({Value((a2_31508 + (w_31510 * 0.62))), Value((b_31509 + (h4_31511 * 0.7)))}), listed({Value((a2_31508 + (w_31510 * 0.5))), Value((b_31509 + (h4_31511 * 0.73)))})}), ({ const Value t59937 = K_31506; ({ const Value t59938[] = {G.WHITE24_3241, Value(0.95)}; invoke(t59937, NM(268), SITE(37423), t59938, uint32_t(2)); }); }), Value(false)}; invoke(t59935, NM(280), SITE(37424), t59936, uint32_t(3)); }); });
(void)({ const Value t59939 = P16_31507; ({ const Value t59940[] = {Value((a2_31508 + (w_31510 * (0.15 + (0.6 * v_31518))))), Value((b_31509 + (h4_31511 * 0.8))), Value((h4_31511 * 0.09)), ({ const Value t59941 = K_31506; ({ const Value t59942[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t59941, NM(268), SITE(37425), t59942, uint32_t(1)); }); }), Value(false)}; invoke(t59939, NM(267), SITE(37426), t59940, uint32_t(5)); }); });
}
} else {
if (equal(k_31519, Value(2.0))) {
{ double e_31524 = (-1.0);
for (; (e_31524 < 7.0); (e_31524 = (e_31524 + 1.0))) {
{
double x_31525 = (a2_31508 + (w_31510 * (((e_31524 * 0.2) + (v_31518 * 0.4)) - 0.2)));
(void)({ const Value t59944 = P16_31507; ({ const Value t59945[] = {listed({listed({Value(x_31525), Value(b_31509)}), listed({Value((x_31525 + (w_31510 * 0.1))), Value(b_31509)}), listed({Value((x_31525 + (w_31510 * 0.3))), Value((b_31509 + h4_31511))}), listed({Value((x_31525 + (w_31510 * 0.2))), Value((b_31509 + h4_31511))})}), ({ const Value t59946 = K_31506; ({ const Value t59947[] = {(truthy(double(i32(e_31524) & i32(1.0))) ? q22_31522 : G.WHITE24_3241), Value(0.55)}; invoke(t59946, NM(268), SITE(37427), t59947, uint32_t(2)); }); }), Value(false)}; invoke(t59944, NM(280), SITE(37428), t59945, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_31519, Value(3.0))) {
{
(void)({ const Value t59948 = P16_31507; ({ const Value t59949[] = {TX(2303), Value((a2_31508 + (w_31510 * 0.5))), Value((b_31509 + (h4_31511 * 0.55))), Value((h4_31511 * 0.26)), ({ const Value t59950 = K_31506; ({ const Value t59951[] = {G.WHITE24_3241, Value(0.95)}; invoke(t59950, NM(268), SITE(37429), t59951, uint32_t(2)); }); })}; invoke(t59948, NM(39), SITE(37430), t59949, uint32_t(5)); }); });
(void)({ const Value t59952 = P16_31507; ({ const Value t59953[] = {Value((a2_31508 + (w_31510 * 0.4))), Value((b_31509 + (h4_31511 * 0.08))), Value((w_31510 * 0.2)), Value((h4_31511 * 0.38)), ({ const Value t59954 = K_31506; ({ const Value t59955[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t59954, NM(268), SITE(37431), t59955, uint32_t(1)); }); }), Value(false)}; invoke(t59952, NM(84), SITE(37432), t59953, uint32_t(6)); }); });
(void)({ const Value t59956 = P16_31507; ({ const Value t59957[] = {Value((a2_31508 + (w_31510 * 0.38))), Value((b_31509 + (h4_31511 * 0.42))), Value((w_31510 * 0.24)), Value((h4_31511 * 0.1)), ({ const Value t59958 = K_31506; ({ const Value t59959[] = {G.WHITE24_3241}; invoke(t59958, NM(268), SITE(37433), t59959, uint32_t(1)); }); }), Value(false)}; invoke(t59956, NM(84), SITE(37434), t59957, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t59960 = P16_31507; ({ const Value t59961[] = {Value((a2_31508 + (w_31510 / 2.0))), Value((b_31509 + (h4_31511 / 2.0))), Value((h4_31511 * (0.12 + (0.4 * v_31518)))), null, ({ const Value t59962 = K_31506; ({ const Value t59963[] = {G.WHITE24_3241, Value((1.0 - v_31518))}; invoke(t59962, NM(268), SITE(37435), t59963, uint32_t(2)); }); })}; invoke(t59960, NM(267), SITE(37436), t59961, uint32_t(5)); }); });
(void)({ const Value t59964 = P16_31507; ({ const Value t59965[] = {({ Value t59967 = listed({TX(2338), TX(2339), TX(2340)}); element(t59967, ({ const Value t59966[] = {Value(n3_31517), Value(3.0)}; call(G.mod2_3315, undefined, t59966, uint32_t(2)); })); }), Value((a2_31508 + (w_31510 / 2.0))), Value((b_31509 + (h4_31511 * 0.4))), Value((h4_31511 * 0.26)), ({ const Value t59968 = K_31506; ({ const Value t59969[] = {G.WHITE24_3241, Value(0.96)}; invoke(t59968, NM(268), SITE(37437), t59969, uint32_t(2)); }); })}; invoke(t59964, NM(39), SITE(37438), t59965, uint32_t(5)); }); });
}
}
}
}
}
if (((w_31510 * num(get(P16_31507, NM(270), SITE(37439)))) > 60.0)) {
{
(void)({ const Value t59972 = ({ const Value t59970 = K_31506; ({ const Value t59971[] = {G.BLACK20_3244, Value(0.12)}; invoke(t59970, NM(268), SITE(37440), t59971, uint32_t(2)); }); }); set(c2_31513, NM(27), t59972, SITE(37441)); t59972; });
{ Value y_31526 = ({ const Value t59974 = P16_31507; ({ const Value t59975[] = {Value((b_31509 + h4_31511))}; invoke(t59974, NM(276), SITE(37442), t59975, uint32_t(1)); }); });
for (; ({ Value t59978 = y_31526; less(t59978, ({ const Value t59976 = P16_31507; ({ const Value t59977[] = {Value(b_31509)}; invoke(t59976, NM(276), SITE(37443), t59977, uint32_t(1)); }); }), 0); }); (void)(y_31526 = add(y_31526, Value(3.0)))) {
(void)({ const Value t59979 = c2_31513; ({ const Value t59980[] = {({ const Value t59981 = P16_31507; ({ const Value t59982[] = {Value(a2_31508)}; invoke(t59981, NM(122), SITE(37444), t59982, uint32_t(1)); }); }), y_31526, Value((w_31510 * num(get(P16_31507, NM(270), SITE(37445))))), Value(0.8)}; invoke(t59979, NM(46), SITE(37446), t59980, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t59983 = c2_31513; invoke(t59983, NM(40), SITE(37447), nullptr, uint32_t(0)); });
(void)({ const Value t59984[] = {K_31506, P16_31507, Value(a2_31508), Value(b_31509), Value(w_31510), Value(h4_31511), q2_31521, Value(0.5)}; call(G.halo4_3266, undefined, t59984, uint32_t(8)); });
return undefined;
}
// function 99389
Value w3651(const Call& c) { (void)c;   const double d_31638 = num(c.fn->held_()[0]); const double H6_31583 = num(c.fn->held_()[1]); const Value a0_31606 = c.fn->held_()[2]; const Value b0_31607 = c.fn->held_()[3];  Value X_31639 = c[0]; 
return Value((f3642(X_31639, H6_31583, a0_31606, b0_31607) + d_31638));
}
// dome2 99695
Value f3675(Value K_31852, Value on13_31853) { Globals& G = *now_; 
const Value t60776 = K_31852; needObject(t60776); Value c2_31854 = get(t60776, NM(167), SITE(37821)); Value L3_31855 = get(t60776, NM(198), SITE(37822)); double a2_31856 = ({ double t60780 = ({ Value t60778 = get(L3_31855, NM(230), SITE(37823)); (num(t60778) * num(({ const Value t60777[] = {on13_31853}; call(G.clamp4_256, undefined, t60777, uint32_t(1)); }))); }); (t60780 * ({ double t60779 = (0.5 + (0.5 * num(get(get(K_31852, NM(158), SITE(37824)), NM(213), SITE(37825))))); (t60779 + (0.3 * num(get(get(K_31852, NM(158), SITE(37826)), NM(141), SITE(37827))))); })); });
if ((a2_31856 < 0.03)) {
return undefined;
}
Value y_31857 = add(get(K_31852, NM(779), SITE(37828)), Value(10.0)); double h4_31858 = (num(get(get(K_31852, NM(84), SITE(37829)), NM(209), SITE(37830))) * 0.44); Value g_31859 = ({ const Value t60781 = c2_31854; ({ const Value t60782[] = {Value(0.0), y_31857, Value(0.0), Value((num(y_31857) - h4_31858))}; invoke(t60781, NM(300), SITE(37831), t60782, uint32_t(4)); }); }); Value neon_31860 = ({ const Value t60783 = get(K_31852, NM(157), SITE(37832)); ({ const Value t60784[] = {get(K_31852, NM(78), SITE(37833)), Value(function(w3676, "", 1, {}, 2))}; invoke(t60783, NM(334), SITE(37834), t60784, uint32_t(2)); }); }); Value q2_31861 = ({ const Value t60785 = K_31852; ({ const Value t60786[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_31860)))}; invoke(t60785, NM(269), SITE(37835), t60786, uint32_t(3)); }); });
(void)({ const Value t60787 = g_31859; ({ const Value t60788[] = {Value(0.0), ({ const Value t60789 = K_31852; ({ const Value t60790[] = {q2_31861, Value((0.6 * a2_31856))}; invoke(t60789, NM(268), SITE(37836), t60790, uint32_t(2)); }); })}; invoke(t60787, NM(45), SITE(37837), t60788, uint32_t(2)); }); });
(void)({ const Value t60791 = g_31859; ({ const Value t60792[] = {Value(0.35), ({ const Value t60793 = K_31852; ({ const Value t60794[] = {({ const Value t60795 = K_31852; ({ const Value t60796[] = {q2_31861, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t60795, NM(269), SITE(37838), t60796, uint32_t(3)); }); }), Value((0.3 * a2_31856))}; invoke(t60793, NM(268), SITE(37839), t60794, uint32_t(2)); }); })}; invoke(t60791, NM(45), SITE(37840), t60792, uint32_t(2)); }); });
(void)({ const Value t60797 = g_31859; ({ const Value t60798[] = {Value(1.0), ({ const Value t60799 = K_31852; ({ const Value t60800[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t60799, NM(268), SITE(37841), t60800, uint32_t(2)); }); })}; invoke(t60797, NM(45), SITE(37842), t60798, uint32_t(2)); }); });
(void)({ const Value t60801 = g_31859; set(c2_31854, NM(27), t60801, SITE(37843)); t60801; });
(void)({ const Value t60802 = c2_31854; ({ const Value t60803[] = {get(get(K_31852, NM(84), SITE(37844)), NM(7), SITE(37845)), Value((num(y_31857) - h4_31858)), get(get(K_31852, NM(84), SITE(37846)), NM(4), SITE(37847)), Value(h4_31858)}; invoke(t60802, NM(46), SITE(37848), t60803, uint32_t(4)); }); });
return undefined;
}
// steephouse 101643
Value f3770(Value K_32563, Value P16_32564, Value x_32565, Value k_32566, Value s2_32567) { Globals& G = *now_; 
Value f3_32568 = ({ const Value t62912[] = {K_32563}; call(G.near6_2529, undefined, t62912, uint32_t(1)); }); bool end_32569 = less(({ const Value t62913[] = {s2_32567, Value(3.0)}; call(G.hash_260, undefined, t62913, uint32_t(2)); }), Value(0.5), 0); bool white2_32570 = less(get(K_32563, NM(363), SITE(38846)), Value(0.45), 1); Value thatch_32571 = ({ const Value t62914[] = {(white2_32570 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_3383)}; call(f3_32568, undefined, t62914, uint32_t(1)); }); Value wood4_32572 = ({ const Value t62915[] = {element(G.WOOD4_3357, 1.0)}; call(f3_32568, undefined, t62915, uint32_t(1)); }); double w_32573 = ((end_32569 ? 10.0 : 18.0) * num(k_32566)); double h4_32574 = (3.0 * num(k_32566)); double R5_32575 = (10.5 * num(k_32566));
(void)({ const Value t62916 = P16_32564; ({ const Value t62917[] = {Value((num(x_32565) - (w_32573 / 2.0))), Value(0.0), Value(w_32573), Value(h4_32574), ({ const Value t62918[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_32568, undefined, t62918, uint32_t(1)); })}; invoke(t62916, NM(84), SITE(38847), t62917, uint32_t(5)); }); });
(void)({ const Value t62919[] = {K_32563, P16_32564, Value((num(x_32565) - (w_32573 * 0.42))), Value((0.5 * num(k_32566))), Value((w_32573 * 0.36)), Value((1.9 * num(k_32566))), wood4_32572, s2_32567}; call(G.lattice2_3361, undefined, t62919, uint32_t(8)); });
(void)({ const Value t62920[] = {K_32563, P16_32564, add(x_32565, Value((w_32573 * 0.04))), Value((0.5 * num(k_32566))), Value((w_32573 * 0.36)), Value((1.9 * num(k_32566))), Value(5.0), add(s2_32567, Value(1.0)), wood4_32572}; call(G.shoji_3360, undefined, t62920, uint32_t(9)); });
if (end_32569) {
{
double e_32576 = ((w_32573 / 2.0) + (1.1 * num(k_32566)));
(void)({ const Value t62921 = P16_32564; ({ const Value t62922[] = {listed({listed({Value((num(x_32565) - e_32576)), Value((h4_32574 - (0.5 * num(k_32566))))}), listed({x_32565, Value(((h4_32574 + R5_32575) + (0.6 * num(k_32566))))}), listed({add(x_32565, Value(e_32576)), Value((h4_32574 - (0.5 * num(k_32566))))})}), thatch_32571}; invoke(t62921, NM(280), SITE(38848), t62922, uint32_t(2)); }); });
(void)({ const Value t62923 = P16_32564; ({ const Value t62924[] = {listed({listed({Value(({ double t62925 = (num(x_32565) - e_32576); (t62925 + (1.5 * num(k_32566))); })), Value((h4_32574 - (0.2 * num(k_32566))))}), listed({x_32565, Value(((h4_32574 + R5_32575) - (1.8 * num(k_32566))))}), listed({Value(({ Value t62926 = add(x_32565, Value(e_32576)); (num(t62926) - (1.5 * num(k_32566))); })), Value((h4_32574 - (0.2 * num(k_32566))))})}), ({ const Value t62927[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_32568, undefined, t62927, uint32_t(1)); })}; invoke(t62923, NM(280), SITE(38849), t62924, uint32_t(2)); }); });
for (Walk t62928(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t62928.next();) { const Value t62929 = listOf(t62928.now()); Value y_32577 = element(t62929, 0.0); Value n3_32578 = element(t62929, 1.0);
{ double q2_32579 = 0.0;
for (; less(Value(q2_32579), n3_32578, 0); (q2_32579 = (q2_32579 + 1.0))) {
(void)({ const Value t62931[] = {K_32563, P16_32564, ({ Value t62933 = add(x_32565, Value(((({ double t62932 = q2_32579; (t62932 - (num(n3_32578) / 2.0)); }) * 1.9) * num(k_32566)))); add(t62933, Value((0.15 * num(k_32566)))); }), Value((h4_32574 + (num(y_32577) * num(k_32566)))), Value((1.6 * num(k_32566))), Value((1.5 * num(k_32566))), Value(3.0), ({ Value t62934 = add(s2_32567, y_32577); add(t62934, Value(q2_32579)); }), wood4_32572}; call(G.shoji_3360, undefined, t62931, uint32_t(9)); });
} }
}
}
} else {
{
double e_32580 = ((w_32573 / 2.0) + (0.9 * num(k_32566)));
(void)({ const Value t62935 = P16_32564; ({ const Value t62936[] = {listed({listed({Value((num(x_32565) - e_32580)), Value((h4_32574 - (0.5 * num(k_32566))))}), listed({Value(({ double t62937 = (num(x_32565) - e_32580); (t62937 + (0.7 * num(k_32566))); })), Value((h4_32574 + R5_32575))}), listed({Value(({ Value t62938 = add(x_32565, Value(e_32580)); (num(t62938) - (0.7 * num(k_32566))); })), Value((h4_32574 + R5_32575))}), listed({add(x_32565, Value(e_32580)), Value((h4_32574 - (0.5 * num(k_32566))))})}), thatch_32571}; invoke(t62935, NM(280), SITE(38850), t62936, uint32_t(2)); }); });
if (!white2_32570) {
(void)({ const Value t62939 = P16_32564; ({ const Value t62940[] = {({ const Value t62941 = global(NM(181), SITE(38851)); ({ const Value t62942[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3771, "", 2, {x_32565, Value(e_32580), Value(h4_32574), Value(R5_32575)}, 2))}; invoke(t62941, NM(139), SITE(38852), t62942, uint32_t(2)); }); }), ({ const Value t62943[] = {K_32563, Value(0.1)}; call(G.shade7_3269, undefined, t62943, uint32_t(2)); }), Value(0.8)}; invoke(t62939, NM(281), SITE(38853), t62940, uint32_t(3)); }); });
}
(void)({ const Value t62944 = P16_32564; ({ const Value t62945[] = {Value(({ double t62946 = (num(x_32565) - e_32580); (t62946 + (0.5 * num(k_32566))); })), Value(((h4_32574 + R5_32575) - (0.2 * num(k_32566)))), Value(((2.0 * e_32580) - num(k_32566))), Value((0.7 * num(k_32566))), ({ const Value t62947[] = {(white2_32570 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_32568, undefined, t62947, uint32_t(1)); })}; invoke(t62944, NM(84), SITE(38854), t62945, uint32_t(5)); }); });
}
}
if (less(({ const Value t62948[] = {K_32563}; call(G.eve3_3261, undefined, t62948, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t62949[] = {K_32563, ({ const Value t62950 = P16_32564; ({ const Value t62951[] = {x_32565}; invoke(t62950, NM(122), SITE(38855), t62951, uint32_t(1)); }); }), ({ const Value t62952 = P16_32564; ({ const Value t62953[] = {Value(1.6)}; invoke(t62952, NM(276), SITE(38856), t62953, uint32_t(1)); }); }), Value(({ double t62954 = (6.0 * num(k_32566)); (t62954 * num(get(P16_32564, NM(270), SITE(38857)))); })), G.WARM24_3242, Value((0.4 * num(({ const Value t62955[] = {K_32563}; call(G.eve3_3261, undefined, t62955, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t62949, uint32_t(6)); });
}
return undefined;
}
// function 105637
Value w3925(const Call& c) { (void)c;     Value e_33939 = c[0]; 
return get(get(e_33939, NM(1133), SITE(40268)), NM(663), SITE(40269));
}
// function 105645
Value w3929(const Call& c) { (void)c;   const Value l_33948 = c.fn->held_()[0]; const Value A3_33947 = c.fn->held_()[1]; const Value i_33949 = c.fn->held_()[2]; const Value N8_33859 = c.fn->held_()[3];  Value v_33950 = c[0]; Value j_33951 = c[1]; 
return ((less(j_33951, Value(4.0), 0) || less(j_33951, Value((num(lengthOf(l_33948, SITE(40272))) - 4.0)), 3)) ? v_33950 : Value(f3926(A3_33947, i_33949, j_33951, N8_33859)));
}
// P16 107600
Value f4124(double u_35243, double k_35244, double x02_35235, double r_35237, double y02_35236) { 
return listed({Value((x02_35235 - (r_35237 * std::cos((u_35243 * M_PI))))), Value((y02_35236 + ((0.27 * std::sin((u_35243 * M_PI))) * k_35244)))});
}
// function 107776
Value w4127(const Call& c) { (void)c;   const Value c2_35160 = c.fn->held_()[0];  const Value t67344 = listOf(c[0]); Value x_35288 = element(t67344, 0.0); Value y_35289 = element(t67344, 1.0); Value i_35290 = c[1]; 
return (truthy(i_35290) ? ({ const Value t67345 = c2_35160; ({ const Value t67346[] = {x_35288, y_35289}; invoke(t67345, NM(192), SITE(41574), t67346, uint32_t(2)); }); }) : ({ const Value t67347 = c2_35160; ({ const Value t67348[] = {x_35288, y_35289}; invoke(t67347, NM(193), SITE(41575), t67348, uint32_t(2)); }); }));
}
// function 110286
Value w4214(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_35847 = c.fn->held_()[0]; const Value sd_35842 = c.fn->held_()[1]; const Value sc_35835 = c.fn->held_()[2]; const Value at15_35840 = c.fn->held_()[3];  Value p_35851 = c[0]; 
Value X_35852 = ({ Value t68209 = get(p_35851, NM(78), SITE(41910)); add(t68209, Value((less(side7_35847, Value(0.0), 1) ? G.OTHER2_3733 : 0.0))); }); double own9_35853 = std::fabs(num(({ const Value t68210[] = {p_35851, Value((num(side7_35847) * G.OUT3_3732))}; call(G.bow2_3494, undefined, t68210, uint32_t(2)); }))); Value wide4_35854 = ({ const Value t68211[] = {Value((1.25 - ((1.25 * own9_35853) * num((less(side7_35847, Value(0.0), 0) ? get(p_35851, NM(1768), SITE(41911)) : get(p_35851, NM(1421), SITE(41912))))))), Value(0.08), Value(1.0)}; call(G.clamp4_256, undefined, t68211, uint32_t(3)); }); Value e_35855 = ({ const Value t68212[] = {Value(G.OUT3_3732), Value(f4213(X_35852, sd_35842)), wide4_35854}; call(G.mix3_257, undefined, t68212, uint32_t(3)); }); double n3_35856 = (0.5 + ((f4208(sd_35842, X_35852) - 0.5) * num(wide4_35854))); Value x_35857 = ({ Value t68214 = ({ Value t68213 = get(p_35851, NM(7), SITE(41913)); add(t68213, Value(((num(get(p_35851, NM(167), SITE(41914))) * num(side7_35847)) * own9_35853))); }); add(t68214, get(sc_35835, NM(1769), SITE(41915))); }); Value z_35858 = ({ Value t68216 = ({ Value t68215 = get(p_35851, NM(146), SITE(41916)); add(t68215, Value(((num(get(p_35851, NM(153), SITE(41917))) * num(side7_35847)) * own9_35853))); }); add(t68216, get(sc_35835, NM(1770), SITE(41918))); }); Value q__35859 = f4211(sc_35835, x_35857, z_35858, get(p_35851, NM(78), SITE(41919)), own9_35853); Value here3_35860 = ({ const Value t68217[] = {get(q__35859, NM(134), SITE(41920)), Value(0.4), Value(0.6)}; call(G.ease_259, undefined, t68217, uint32_t(3)); }); double away3_35861 = (3400.0 * (1.0 - num(here3_35860))); Value free4_35862 = get(q__35859, NM(165), SITE(41921)); Value H6_35863 = get(q__35859, NM(209), SITE(41922)); double k_35864 = ((0.3 * num(get(q__35859, NM(270), SITE(41923)))) / 1150.0); double cap4_35865 = ({ double t68222 = (num(wide4_35854) * num(wide4_35854)); (t68222 * ({ double t68221 = (60.0 * num(({ const Value t68218[] = {({ const Value t68219[] = {sd_35842, Value(2004.0), Value((num(X_35852) / 900.0))}; call(G.noise_261, undefined, t68219, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t68218, uint32_t(3)); }))); (t68221 + (10.0 * num(({ const Value t68220[] = {sd_35842, Value(2005.0), Value((num(X_35852) / 170.0))}; call(G.noise_261, undefined, t68220, uint32_t(3)); })))); })); });
double up6_35866 = ({ double t68227 = (num(free4_35862) * num(({ const Value t68223[] = {here3_35860, Value(0.0), Value(0.1)}; call(G.ease_259, undefined, t68223, uint32_t(3)); }))); (t68227 * num(((away3_35861 > 1.0) ? ({ const Value t68224[] = {get(({ Value t68225 = add(x_35857, Value(((num(get(p_35851, NM(167), SITE(41924))) * num(side7_35847)) * away3_35861))); Value t68226 = add(z_35858, Value(((num(get(p_35851, NM(153), SITE(41925))) * num(side7_35847)) * away3_35861))); f4211(sc_35835, t68225, t68226, get(p_35851, NM(78), SITE(41926)), own9_35853); }), NM(270), SITE(41927)), Value(500.0), Value(900.0)}; call(G.ease_259, undefined, t68224, uint32_t(3)); }) : Value(1.0)))); });
double q2_35867 = (({ double t68231 = ((({ double t68228 = f4213(add(X_35852, Value(25.0)), sd_35842); (t68228 - f4213(Value((num(X_35852) - 25.0)), sd_35842)); }) * 0.6) * num(wide4_35854)); (t68231 - ({ double t68230 = (190.0 * num(wide4_35854)); (t68230 * ({ double t68229 = f4208(sd_35842, add(X_35852, Value(25.0))); (t68229 - f4208(sd_35842, Value((num(X_35852) - 25.0)))); })); })); }) * num(side7_35847)); double lit7_35868 = ((0.86 + ((0.3 * q2_35867) / (std::fabs(q2_35867) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_35856))))); Value more8_35869 = ({ Value t68233 = ({ const Value t68232[] = {Value(((num(e_35855) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_256, undefined, t68232, uint32_t(3)); }); add(t68233, Value((0.3 * (1.0 - num(here3_35860))))); });
return made(SHAPE(623), {Value(up6_35866), ({ const Value t68234 = G.BEDS_3739; ({ const Value t68235[] = {Value(function(w4215, "", 2, {Value(cap4_35865), wide4_35854, sd_35842, X_35852, e_35855, Value(n3_35856), sc_35835, at15_35840, p_35851, side7_35847, H6_35863, Value(k_35864), Value(up6_35866), Value(away3_35861), Value(lit7_35868), more8_35869}, 2))}; invoke(t68234, NM(16), SITE(41928), t68235, uint32_t(1)); }); })});
}
// function 110290
Value w4215(const Call& c) { Globals& G = *now_; (void)c;   const double cap4_35865 = num(c.fn->held_()[0]); const Value wide4_35854 = c.fn->held_()[1]; const Value sd_35842 = c.fn->held_()[2]; const Value X_35852 = c.fn->held_()[3]; const Value e_35855 = c.fn->held_()[4]; const double n3_35856 = num(c.fn->held_()[5]); const Value sc_35835 = c.fn->held_()[6]; const Value at15_35840 = c.fn->held_()[7]; const Value p_35851 = c.fn->held_()[8]; const Value side7_35847 = c.fn->held_()[9]; const Value H6_35863 = c.fn->held_()[10]; const double k_35864 = num(c.fn->held_()[11]); const double up6_35866 = num(c.fn->held_()[12]); const double away3_35861 = num(c.fn->held_()[13]); const double lit7_35868 = num(c.fn->held_()[14]); const Value more8_35869 = c.fn->held_()[15];  const Value t68236 = listOf(c[0]); Value h4_35870 = element(t68236, 0.0); Value out10_35871 = element(t68236, 1.0); Value light5_35872 = element(t68236, 2.0); Value col_35873 = element(t68236, 3.0); Value air_35874 = element(t68236, 4.0); Value j_35875 = c[1]; 
double v_35876 = ({ double t68239 = (num(h4_35870) - (less(j_35875, Value(2.0), 0) ? cap4_35865 : 0.0)); (t68239 + (truthy(j_35875) ? ({ double t68238 = (num(wide4_35854) * 17.0); (t68238 * num(({ const Value t68237[] = {sd_35842, add(Value(2020.0), j_35875), Value((num(X_35852) / 140.0))}; call(G.noise_261, undefined, t68237, uint32_t(3)); }))); }) : 0.0)); }); double o_35877 = ({ double t68244 = ({ double t68241 = (num(e_35855) - (num(out10_35871) * (0.7 + (0.6 * n3_35856)))); (t68241 - ((190.0 * n3_35856) * num(({ const Value t68240[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_35875) / 7.0)))}; call(G.mix3_257, undefined, t68240, uint32_t(3)); })))); }); (t68244 - ((less(j_35875, Value(1.0), 1) && less(j_35875, Value(9.0), 0)) ? ({ double t68243 = (num(wide4_35854) * 24.0); (t68243 * num(({ const Value t68242[] = {sd_35842, add(Value(2010.0), j_35875), Value((num(X_35852) / 210.0))}; call(G.noise_261, undefined, t68242, uint32_t(3)); }))); }) : 0.0)); }); Value c2_35878 = ({ const Value t68245 = sc_35835; ({ const Value t68246[] = {col_35873, Value((truthy(double(i32(num(j_35875)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t68245, NM(315), SITE(41929), t68246, uint32_t(2)); }); }); double tone3_35879 = (1.0 + (0.16 * num(({ const Value t68247[] = {sd_35842, add(Value(2040.0), j_35875), Value((num(X_35852) / 330.0))}; call(G.noise_261, undefined, t68247, uint32_t(3)); }))));
Value g_35880 = ({ const Value t68248[] = {p_35851, Value((num(side7_35847) * o_35877)), Value((num(add(H6_35863, Value((((v_35876 - G.EYE4_3735) * k_35864) * up6_35866)))) - ((1.0 - up6_35866) * 420.0)))}; call(at15_35840, undefined, t68248, uint32_t(3)); });
return made(SHAPE(624), {((away3_35861 > 1.0) ? listed({({ Value t68249 = element(g_35880, 0.0); add(t68249, Value(((num(get(p_35851, NM(167), SITE(41930))) * num(side7_35847)) * away3_35861))); }), element(g_35880, 1.0), ({ Value t68250 = element(g_35880, 2.0); add(t68250, Value(((num(get(p_35851, NM(153), SITE(41931))) * num(side7_35847)) * away3_35861))); })}) : g_35880), ({ const Value t68251 = c2_35878; ({ const Value t68252[] = {Value(function(w4216, "", 2, {Value(lit7_35868), light5_35872, Value(tone3_35879), air_35874, more8_35869}, 2))}; invoke(t68251, NM(16), SITE(41932), t68252, uint32_t(1)); }); }), listed({({ const Value t68253[] = {X_35852}; call(G.toFro2_3740, undefined, t68253, uint32_t(1)); }), Value((v_35876 * 0.9))})});
}
// function 114040
Value w4477(const Call& c) { Globals& G = *now_; (void)c;   const double j_37575 = num(c.fn->held_()[0]); const double m3_37576 = num(c.fn->held_()[1]);  Value e_37580 = c[0]; 
return Value(double(i32(num(({ Value t71227 = element(element(G.HEAT_3891, j_37575), e_37580); add(t71227, Value((({ Value t71226 = element(element(G.HEAT_3891, (j_37575 + 1.0)), e_37580); (num(t71226) - num(element(element(G.HEAT_3891, j_37575), e_37580))); }) * m3_37576))); }))) | i32(0.0)));
}
// sx 118637
Value f4679(Value z_38813, Value A3_38781) { 
return ({ Value t73443 = get(A3_38781, NM(7), SITE(45759)); add(t73443, Value((num(z_38813) * num(get(A3_38781, NM(87), SITE(45760)))))); });
}
// Y 119001
double f4747(Value v_39186, double y_39178, double th2_39121, double kE_39122) { 
return (((y_39178 + th2_39121) - 2.0) - (num(v_39186) * kE_39122));
}
// function 119268
Value w4792(const Call& c) { (void)c;   const double tw_39120 = num(c.fn->held_()[0]); const double kE_39122 = num(c.fn->held_()[1]); const double S37_39110 = num(c.fn->held_()[2]); const double sideY_39119 = num(c.fn->held_()[3]); const double th2_39121 = num(c.fn->held_()[4]); const double TT_39112 = num(c.fn->held_()[5]);  Value p_39464 = c[0]; 
return ({ Value t74839 = element(p_39464, 0.0); f4770(t74839, element(p_39464, 1.0), Value(0.0), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); });
}
// f3 119272
Value w4794(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 119425
Value w4835(const Call& c) { (void)c;   const Value q2_39604 = c.fn->held_()[0]; const Value nor_39365 = c.fn->held_()[1];  const Value t74988 = listOf(c[0]); Value a2_39613 = element(t74988, 0.0); Value b_39614 = element(t74988, 1.0); 
return ({ const Value t74989[] = {element(element(nor_39365, a2_39613), b_39614)}; call(q2_39604, undefined, t74989, uint32_t(1)); });
}
// P16 119462
Value f4843(double t_39676, double x_39677, Value sx_39668, Value r_39666, Value a2_39651) { 
return listed({Value((num(sx_39668) * x_39677)), add(r_39666, Value((num(r_39666) * std::sin(t_39676)))), ({ Value t75029 = get(a2_39651, NM(7), SITE(46634)); add(t75029, Value((num(r_39666) * std::cos(t_39676)))); })});
}
// U2 119521
Value f4855(Value q2_39772, Value H6_39761, Value z0_39763, double kS_39118, double S37_39110, double sideY_39119, double TT_39112) { 
return ({ Value t75074 = ({ Value t75071 = get(H6_39761, NM(146), SITE(46651)); add(t75071, Value(((num(element(q2_39772, 2.0)) - num(z0_39763)) * 0.84))); }); f4769(t75074, ({ Value t75073 = get(H6_39761, NM(8), SITE(46652)); add(t75073, Value((({ Value t75072 = element(q2_39772, 1.0); (num(t75072) - num(get(H6_39761, NM(8), SITE(46653)))); }) * 0.84))); }), kS_39118, S37_39110, sideY_39119, TT_39112); });
}
// front 120564
Value w4929(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40187 = c.fn->held_()[0]; const Value low9_40191 = c.fn->held_()[1]; const Value s2_40188 = c.fn->held_()[2];  Value P16_40195 = c[0]; 
for (Walk t75550(({ const Value t75551 = get(q2_40187, NM(1879), SITE(46880)); truthy(t75551) ? t75551 : get(q2_40187, NM(160), SITE(46881)); })); t75550.next();) { Value t_40196 = t75550.now();
(void)({ const Value t75552 = P16_40195; ({ Arr* t75553 = array(1); spread(t75553, t_40196); const Value t75553r = invoke(t75552, NM(723), SITE(46882), t75553->a, uint32_t(t75553->n)); keep(t75553); t75553r; }); });
}
if (truthy(element(({ const Value t75554 = get(q2_40187, NM(1879), SITE(46883)); truthy(t75554) ? t75554 : get(q2_40187, NM(160), SITE(46884)); }), 0.0))) {
(void)({ const Value t75555[] = {P16_40195, Value(({ Value t75558 = element(element(({ const Value t75556 = get(q2_40187, NM(1879), SITE(46885)); truthy(t75556) ? t75556 : get(q2_40187, NM(160), SITE(46886)); }), 0.0), 0.0); (num(t75558) - (num(element(element(({ const Value t75557 = get(q2_40187, NM(1879), SITE(46887)); truthy(t75557) ? t75557 : get(q2_40187, NM(160), SITE(46888)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t75559 = get(q2_40187, NM(455), SITE(46889)); !t75559.none() ? t75559 : Value((num(low9_40191) - 8.0)); }), ({ const Value t75560 = get(q2_40187, NM(1022), SITE(46890)); !t75560.none() ? t75560 : Value(12.0); })}; call(G.below4_4058, undefined, t75555, uint32_t(4)); });
}
(void)({ Value t75562; t75562 = ({ const Value t75563 = q2_40187; const Value t75564 = get(t75563, NM(491), SITE(46891)); if (t75564.none()) goto L75561; ({ const Value t75565[] = {P16_40195, Value(0.0)}; call(t75564, t75563, t75565, uint32_t(2)); }); }); L75561: t75562; });
(void)({ const Value t75566 = P16_40195; ({ const Value t75567[] = {({ const Value t75568[] = {s2_40188}; call(G.shell2_4049, undefined, t75568, uint32_t(1)); }), get(q2_40187, NM(200), SITE(46892))}; invoke(t75566, NM(208), SITE(46893), t75567, uint32_t(2)); }); });
(void)({ const Value t75569[] = {P16_40195, ({ const Value t75570[] = {s2_40188}; call(G.shell2_4049, undefined, t75570, uint32_t(1)); }), Value(function(w4930, "", 0, {q2_40187, P16_40195}, 2))}; call(G.inside9_4051, undefined, t75569, uint32_t(3)); });
(void)f4900(P16_40195, s2_40188, ({ const Value t75571 = get(q2_40187, NM(87), SITE(46894)); !t75571.none() ? t75571 : Value(0.35); }));
(void)({ const Value t75572 = q2_40187; ({ const Value t75573[] = {P16_40195}; invoke(t75572, NM(720), SITE(46895), t75573, uint32_t(1)); }); });
if (truthy(get(q2_40187, NM(1733), SITE(46896)))) {
(void)({ Arr* t75574 = array(4); t75574->push(P16_40195); spread(t75574, ({ const Value t75575 = get(q2_40187, NM(1733), SITE(46897)); ({ const Value t75576[] = {Value(0.0), Value(4.0)}; invoke(t75575, NM(237), SITE(46898), t75576, uint32_t(2)); }); })); t75574->push(Value(false)); t75574->push(element(get(q2_40187, NM(1733), SITE(46899)), 4.0)); const Value t75574r = call(G.bigear_4089, undefined, t75574->a, uint32_t(t75574->n)); keep(t75574); t75574r; });
}
if (!equal(get(q2_40187, NM(233), SITE(46900)), Value(0.0))) {
(void)({ const Value t75577 = P16_40195; ({ const Value t75578[] = {({ const Value t75579[] = {s2_40188}; call(G.shell2_4049, undefined, t75579, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.5)}; invoke(t75577, NM(210), SITE(46901), t75578, uint32_t(4)); }); });
}
(void)({ Value t75581; t75581 = ({ const Value t75582 = q2_40187; const Value t75583 = get(t75582, NM(516), SITE(46902)); if (t75583.none()) goto L75580; ({ const Value t75584[] = {P16_40195, Value(0.0)}; call(t75583, t75582, t75584, uint32_t(2)); }); }); L75580: t75581; });
return undefined;
}
// wallfront 121978
Value f4935(Value P16_40221, Value s2_40222, Value unit3_40223) { Globals& G = *now_; 
Value w_40224 = element(element(s2_40222, 1.0), 0.0); Value h4_40225 = element(element(s2_40222, (num(lengthOf(s2_40222, SITE(46940))) - 1.0)), 1.0);
(void)({ const Value t75694 = P16_40221; ({ const Value t75695[] = {({ const Value t75696[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx2_4044, undefined, t75696, uint32_t(4)); }), TX(2598)}; invoke(t75694, NM(135), SITE(46941), t75695, uint32_t(2)); }); });
for (Walk t75697(listed({Value(40.0), Value(80.0)})); t75697.next();) { Value x_40226 = t75697.now();
(void)({ const Value t75698 = P16_40221; ({ const Value t75699[] = {glue({TX(278), x_40226, TX(2622), x_40226, TX(1), Value((num(h4_40225) - 12.0))}), Value(0.8), TX(2593), Value(0.4)}; invoke(t75698, NM(574), SITE(46942), t75699, uint32_t(4)); }); });
}
(void)({ const Value t75700[] = {P16_40221, Value((num(w_40224) - 12.0)), Value((num(h4_40225) - 9.0)), TX(1698)}; call(G.tops_4123, undefined, t75700, uint32_t(4)); });
if (truthy(unit3_40223)) {
{
Value d_40227 = ({ const Value t75701[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_4046, undefined, t75701, uint32_t(7)); });
(void)({ const Value t75702 = P16_40221; ({ const Value t75703[] = {d_40227, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t75702, NM(208), SITE(46943), t75703, uint32_t(2)); }); });
(void)({ const Value t75704 = P16_40221; ({ const Value t75705[] = {d_40227, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t75704, NM(271), SITE(46944), t75705, uint32_t(4)); }); });
(void)({ const Value t75706 = P16_40221; ({ const Value t75707[] = {d_40227, Value(0.7), TX(260), Value(0.7)}; invoke(t75706, NM(210), SITE(46945), t75707, uint32_t(4)); }); });
(void)({ const Value t75708[] = {P16_40221, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents2_4107, undefined, t75708, uint32_t(6)); });
(void)({ const Value t75709[] = {P16_40221, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents2_4107, undefined, t75709, uint32_t(6)); });
}
}
return undefined;
}
// add10 137038
Value f4979(Value side7_40501, Value ends4_40502, Value body4_40503, Value trim_40504, Value o_40505, double mid5_40506, Value n3_40507, Value gl_40492, Value q2_40493, Value out10_40494) { Globals& G = *now_; 
Value sh3_40508 = ({ const Value t76450[] = {gl_40492, made(SHAPE(706), {side7_40501, ends4_40502, body4_40503, trim_40504, get(q2_40493, NM(34), SITE(47283)), o_40505})}; call(G.shape9_7272, undefined, t76450, uint32_t(2)); });
(void)eraseName(sh3_40508, NM(504));
(void)({ const Value t76452 = ({ const Value t76451 = get(get(sh3_40508, NM(1799), SITE(47284)), NM(50), SITE(47285)); !t76451.none() ? t76451 : get(sh3_40508, NM(1799), SITE(47286)); }); set(sh3_40508, NM(1799), t76452, SITE(47287)); t76452; });
(void)({ const Value t76454 = ({ const Value t76453 = get(get(sh3_40508, NM(1361), SITE(47288)), NM(50), SITE(47289)); !t76453.none() ? t76453 : get(sh3_40508, NM(1361), SITE(47290)); }); set(sh3_40508, NM(1361), t76454, SITE(47291)); t76454; });
(void)({ const double t76455 = mid5_40506; set(sh3_40508, NM(624), Value(t76455), SITE(47292)); t76455; });
(void)({ const Value t76456 = n3_40507; set(sh3_40508, NM(153), t76456, SITE(47293)); t76456; });
(void)({ const Value t76457 = get(ends4_40502, NM(85), SITE(47294)); set(sh3_40508, NM(85), t76457, SITE(47295)); t76457; });
(void)({ const Value t76458 = out10_40494; ({ const Value t76459[] = {sh3_40508}; invoke(t76458, NM(2), SITE(47296), t76459, uint32_t(1)); }); });
return undefined;
}
// function 148376
Value w5106(const Call& c) { (void)c;     Value g_41500 = c[0]; 
return lengthOf(get(g_41500, NM(1434), SITE(48642)), SITE(48643));
}
// t 148960
double f5125(double d_41592, Value g_41588) { 
Value k_41593 = ({ const Value t78647 = g_41588; ({ const Value t78648[] = {Value(function(w5126, "", 1, {Value(d_41592)}, 2))}; invoke(t78647, NM(476), SITE(48775), t78648, uint32_t(1)); }); });
return (less(k_41593, Value(1.0), 0) ? NAN : ((num(k_41593) - ({ double t78650 = (num(element(g_41588, k_41593)) - d_41592); (t78650 / Jmax(0.000001, ({ Value t78649 = element(g_41588, k_41593); (num(t78649) - num(element(g_41588, (num(k_41593) - 1.0)))); }))); })) / 10.0));
}
// function 152420
Value w5143(const Call& c) { (void)c;   const Value was_41696 = c.fn->held_()[0];  Value q3_41702 = c[0]; 
return Value(({ Value t78837 = get(q3_41702, NM(22), SITE(48857)); !equal(t78837, ({ Value t78835; t78835 = ({ const Value t78836 = was_41696; if (t78836.none()) goto L78834; get(t78836, NM(22), SITE(48858)); }); L78834: t78835; })); }));
}
// function 158460
Value w5243(const Call& c) { (void)c;   const Value mine5_42123 = c.fn->held_()[0]; Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_42125 = c[0]; 
return Value(!truthy(f5242(x_42125, FAULTS2_41815)));
}
// function 158609
Value w5264(const Call& c) { (void)c;   const Value c2_42184 = c.fn->held_()[0];  Value x_42186 = c[0]; 
return Value(!truthy(({ const Value t79915 = get(get(c2_42184, NM(483), SITE(49921)), NM(1007), SITE(49922)); ({ const Value t79916[] = {get(x_42186, NM(50), SITE(49923))}; invoke(t79915, NM(311), SITE(49924), t79916, uint32_t(1)); }); })));
}
// function 158610
Value w5266(const Call& c) { (void)c;     Value n3_42189 = c[0]; Value x_42190 = c[1]; 
return add(n3_42189, get(x_42190, NM(2038), SITE(49929)));
}
// heard 159896
Value f5320(Value s2_42362) { Globals& G = *now_; 
Value t_42363 = ({ const Value t80262 = ({ Value t80258; t80258 = ({ const Value t80259 = get(s2_42362, NM(2064), SITE(50288)); if (t80259.none()) goto L80257; get(t80259, NM(1111), SITE(50289)); }); L80257: t80258; }); !truthy(t80262) ? t80262 : ({ const Value t80260 = G.TALK2_5065; ({ const Value t80261[] = {Value(function(w5321, "", 1, {s2_42362}, 2))}; invoke(t80260, NM(386), SITE(50290), t80261, uint32_t(1)); }); }); });
return (truthy(t_42363) ? made(SHAPE(787), {element(t_42363, 0.0), element(t_42363, 3.0), element(t_42363, 4.0)}) : null);
}
Value w5320(const Call& c) { (void)c;  return Value(f5320(c[0])); }
// function 160630
Value w5386(const Call& c) { (void)c;   const Value did_42557 = c.fn->held_()[0];  Value w_42596 = c[0]; 
return ({ const Value t81080 = did_42557; ({ const Value t81081[] = {w_42596}; invoke(t81080, NM(311), SITE(50972), t81081, uint32_t(1)); }); });
}
// function 160768
Value w5401(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42635 = c.fn->held_()[0];  Value k_42643 = c[0]; 
return Value(({ Value t81232 = get(element(G.CARS4_5089, k_42643), NM(2028), SITE(51097)); less(t81232, Value((num(t_42635) - 1.0)), 3); }));
}
// function 162060
Value w5455(const Call& c) { Globals& G = *now_; (void)c;     Value x_42833 = c[0]; Value k_42834 = c[1]; Value l2_42835 = c[2]; 
return Value((!truthy(({ const Value t81921[] = {get(x_42833, NM(148), SITE(51741))}; call(G.noRoof_5296, undefined, t81921, uint32_t(1)); })) && equal(({ const Value t81922 = l2_42835; ({ const Value t81923[] = {x_42833}; invoke(t81922, NM(388), SITE(51742), t81923, uint32_t(1)); }); }), k_42834)));
}
// simOf 162160
Value f5472(Value s2_42886, Value car3_42887) { Globals& G = *now_; 
Value c2_42888 = ({ Value t82044 = G.CARS4_5089; element(t82044, get(car3_42887, NM(148), SITE(51876))); }); Value t_42889 = ({ Value t82045 = G.TYRES2_5108; element(t82045, get(get(car3_42887, NM(1757), SITE(51877)), NM(57), SITE(51878))); }); Value o_42890 = ({ Value t82050 = G.TYRES2_5108; element(t82050, ({ const Value t82049 = ({ Value t82047; t82047 = ({ const Value t82048 = c2_42888; if (t82048.none()) goto L82046; get(t82048, NM(133), SITE(51879)); }); L82046: t82047; }); truthy(t82049) ? t82049 : TX(3113); })); }); Value f3_42891 = get(car3_42887, NM(1994), SITE(51880));
return made(SHAPE(840), {get(car3_42887, NM(148), SITE(51881)), ({ const Value t82051[] = {get(car3_42887, NM(148), SITE(51882)), ({ const Value t82058 = ({ const Value t82055 = get(car3_42887, NM(2032), SITE(51883)); truthy(t82055) ? t82055 : ({ Value t82053; t82053 = ({ const Value t82054 = get(s2_42886, NM(2115), SITE(51884)); if (t82054.none()) goto L82052; get(t82054, NM(61), SITE(51885)); }); L82052: t82053; }); }); truthy(t82058) ? t82058 : Value(!truthy(({ const Value t82056 = get(s2_42886, NM(1434), SITE(51886)); ({ const Value t82057[] = {Value(function(w5473, "", 1, {car3_42887}, 2))}; invoke(t82056, NM(56), SITE(51887), t82057, uint32_t(1)); }); }))); })}; call(G.ours2_5098, undefined, t82051, uint32_t(2)); }), ({ const Value t82059[] = {car3_42887}; call(G.coatOf_5168, undefined, t82059, uint32_t(1)); }), ({ const Value t82060[] = {car3_42887}; call(G.hornOf_5206, undefined, t82060, uint32_t(1)); }), ({ const Value t82061 = get(car3_42887, NM(473), SITE(51888)); !t82061.none() ? t82061 : null; }), Value(Jround(num(get(car3_42887, NM(1919), SITE(51889))))), Value(Jround(num(get(car3_42887, NM(1926), SITE(51890))))), Value((less(get(car3_42887, NM(2003), SITE(51891)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_42887, NM(1757), SITE(51892)), NM(12), SITE(51893))))), Value(Jround(num(get(car3_42887, NM(2001), SITE(51894))))), ({ const Value t82062[] = {Value(({ double t82070 = ({ double t82065 = (1.0 - (0.06 * (1.0 - (num(get(car3_42887, NM(1919), SITE(51895))) / 100.0)))); (t82065 * num(({ const Value t82063 = f3_42891; ({ const Value t82064[] = {Value(function(w5474, "", 2, {}, 2)), Value(1.0)}; invoke(t82063, NM(475), SITE(51896), t82064, uint32_t(2)); }); }))); }); (t82070 / Jpow(({ Value t82069 = ({ const Value t82066[] = {car3_42887}; call(G.mixPace_5173, undefined, t82066, uint32_t(1)); }); (num(t82069) * (1.0 - ({ double t82068 = G.TRIM2_5213; (t82068 * num(({ const Value t82067 = get(car3_42887, NM(615), SITE(51897)); truthy(t82067) ? t82067 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5076, undefined, t82062, uint32_t(1)); }), Value((truthy(({ const Value t82071[] = {car3_42887, TX(2843)}; call(G.has8_5160, undefined, t82071, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_42887, NM(2001), SITE(51898)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_42887, NM(753), SITE(51903))) ? (truthy(get(get(car3_42887, NM(753), SITE(51901)), NM(1254), SITE(51902))) ? get(get(car3_42887, NM(753), SITE(51899)), NM(87), SITE(51900)) : TX(3408)) : TX(3409)), ({ const Value t82072[] = {Value(({ double t82075 = ({ double t82074 = ({ Value t82073 = get(t_42889, NM(802), SITE(51904)); (num(t82073) / num(get(o_42890, NM(802), SITE(51905)))); }); (t82074 * (less(get(get(car3_42887, NM(1757), SITE(51906)), NM(12), SITE(51907)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t82075 * (truthy(get(get(car3_42887, NM(719), SITE(51908)), NM(331), SITE(51909))) ? 1.06 : 1.0)); }))}; call(G.r3_5076, undefined, t82072, uint32_t(1)); }), Value((less(get(get(car3_42887, NM(1757), SITE(51910)), NM(12), SITE(51911)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t82084 = get(get(car3_42887, NM(1757), SITE(51915)), NM(57), SITE(51916)); equal(t82084, ({ const Value t82083 = ({ Value t82081; t82081 = ({ const Value t82082 = c2_42888; if (t82082.none()) goto L82080; get(t82082, NM(133), SITE(51917)); }); L82080: t82081; }); truthy(t82083) ? t82083 : TX(3113); })); }) ? Value(0.0) : ({ Value t82079 = made(SHAPE(841), {Value((equal(({ Value t82077; t82077 = ({ const Value t82078 = c2_42888; if (t82078.none()) goto L82076; get(t82078, NM(133), SITE(51912)); }); L82076: t82077; }), TX(3101)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t82079, get(get(car3_42887, NM(1757), SITE(51913)), NM(57), SITE(51914))); })), Value((truthy(get(get(car3_42887, NM(719), SITE(51918)), NM(331), SITE(51919))) ? 1.2 : 1.0)), ({ const Value t82085[] = {Value(({ double t82087 = ({ Value t82086 = get(t_42889, NM(13), SITE(51920)); (num(t82086) / num(get(o_42890, NM(13), SITE(51921)))); }); (t82087 * (truthy(get(get(car3_42887, NM(719), SITE(51922)), NM(331), SITE(51923))) ? 0.98 : 1.0)); }))}; call(G.r3_5076, undefined, t82085, uint32_t(1)); }), get(t_42889, NM(542), SITE(51924)), ({ const Value t82088 = f3_42891; ({ const Value t82089[] = {Value(function(w5475, "", 1, {}, 2))}; invoke(t82088, NM(16), SITE(51925), t82089, uint32_t(1)); }); }), ({ const Value t82090[] = {car3_42887}; call(G.setting_5175, undefined, t82090, uint32_t(1)); }), ({ Obj* t82091 = object(4); t82091->put(NM(2131), Value(0.0)); t82091->put(NM(1996), Value(1.0)); copyInto(t82091, get(car3_42887, NM(206), SITE(51926))); copyInto(t82091, (less(get(car3_42887, NM(835), SITE(51927)), Value(0.0), 1) ? Value(object()) : made(SHAPE(842), {Value(0.0)}))); Value{t82091}; }), ({ Value t82092 = made(SHAPE(843), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t82092, get(get(car3_42887, NM(1757), SITE(51928)), NM(57), SITE(51929))); }), made(SHAPE(844), {Value((truthy(({ const Value t82093[] = {car3_42887, TX(3112)}; call(G.has8_5160, undefined, t82093, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_42887, NM(1919), SITE(51930)))) : Jround(num(get(car3_42887, NM(1919), SITE(51931))))))}), ({ const Value t82094[] = {car3_42887}; call(G.tuneLimits_5304, undefined, t82094, uint32_t(1)); })});
}
Value w5472(const Call& c) { (void)c;  return Value(f5472(c[0], c[1])); }
// P16 163600
Value f5583(Value x_43250, double y_43251, double at15_43238, double S37_43227, double g_43239) { 
return listed({Value((at15_43238 + (num(x_43250) * S37_43227))), Value((g_43239 + (y_43251 * S37_43227)))});
}
// function 163906
Value w5603(const Call& c) { (void)c;   const Value w_43384 = c.fn->held_()[0]; const Value k_43381 = c.fn->held_()[1]; const double top3_43389 = num(c.fn->held_()[2]); const Value X_43382 = c.fn->held_()[3]; const Value P16_43379 = c.fn->held_()[4];  Value p2_43406 = c[0]; 
double L3_43407 = (num(w_43384) / num(k_43381)); double up6_43408 = (top3_43389 / num(k_43381));
{ double a2_43409 = (Jmod((num(({ const Value t84021[] = {get(P16_43379, NM(167), SITE(53736))}; call(X_43382, undefined, t84021, uint32_t(1)); })) / num(k_43381)), 1.4) - 1.4);
for (; (a2_43409 < L3_43407); (void)(a2_43409 = (a2_43409 + 1.4))) {
{
(void)({ const Value t84022 = p2_43406; ({ const Value t84023[] = {Value(a2_43409), Value(0.0), Value(0.1), Value(up6_43408), TX(3902), Value(0.0)}; invoke(t84022, NM(165), SITE(53737), t84023, uint32_t(6)); }); });
if ((up6_43408 > 0.5)) {
(void)({ const Value t84024 = p2_43406; ({ const Value t84025[] = {listed({listed({Value((a2_43409 + 0.05)), Value(0.0)}), listed({Value((a2_43409 + 0.75)), Value(Jmin(up6_43408, 0.75))}), listed({Value((a2_43409 + 1.45)), Value(0.0)})}), TX(3903), Value(0.05)}; invoke(t84024, NM(210), SITE(53738), t84025, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t84026 = p2_43406; ({ const Value t84027[] = {Value(0.0), Value(0.0), Value(L3_43407), Value(0.1), TX(3904)}; invoke(t84026, NM(165), SITE(53739), t84027, uint32_t(5)); }); });
return undefined;
}
// function 164890
Value w5691(const Call& c) { (void)c;   const Value X_43673 = c.fn->held_()[0]; const Value G17_43672 = c.fn->held_()[1]; const Value mx_43675 = c.fn->held_()[2]; const bool clu_43674 = truthy(c.fn->held_()[3]); const Value t_43676 = c.fn->held_()[4];  Value p_43679 = c[0]; 
(void)({ const Value t84580 = p_43679; ({ const Value t84581[] = {X_43673, Value(0.0), Value(function(w5692, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t84580, NM(463), SITE(54116), t84581, uint32_t(6)); }); });
(void)({ const Value t84582 = p_43679; ({ const Value t84583[] = {X_43673, Value(0.195), Value(function(w5693, "", 1, {G17_43672}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t84582, NM(463), SITE(54117), t84583, uint32_t(6)); }); });
(void)({ const Value t84584 = p_43679; ({ const Value t84585[] = {Value((num(mx_43675) - 0.44)), Value(0.76), Value(function(w5694, "", 1, {Value(clu_43674), t_43676}, 2)), Value((clu_43674 ? 0.0 : (0.1 * std::sin((num(t_43676) * 2.0))))), Value(1.4)}; invoke(t84584, NM(463), SITE(54118), t84585, uint32_t(5)); }); });
return undefined;
}
// function 164943
Value w5711(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43742 = c.fn->held_()[0];  Value p2_43749 = c[0]; 
(void)({ const Value t84700 = p2_43749; ({ const Value t84701[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t84700, NM(346), SITE(54177), t84701, uint32_t(3)); }); });
(void)({ const Value t84702[] = {p2_43749, Value(Jmax(0.14, (num(y_43742) - 0.035))), Value(0.3)}; call(G.jack_1797, undefined, t84702, uint32_t(3)); });
(void)({ const Value t84703[] = {p2_43749, Value(Jmax(0.14, (num(y_43742) - 0.035)))}; call(G.wood3_5415, undefined, t84703, uint32_t(2)); });
return undefined;
}
// function 166891
Value w5848(const Call& c) { (void)c;   const Value w_44221 = c.fn->held_()[0]; const Value k_44218 = c.fn->held_()[1]; const Value X_44219 = c.fn->held_()[2]; const Value P16_44215 = c.fn->held_()[3];  Value p2_44256 = c[0]; 
double L3_44257 = (num(w_44221) / num(k_44218));
(void)({ const Value t86256 = p2_44256; ({ const Value t86257[] = {Value(0.0), Value(0.0), Value(L3_44257), Value(0.13), TX(3904)}; invoke(t86256, NM(165), SITE(54986), t86257, uint32_t(5)); }); });
(void)({ const Value t86258 = p2_44256; ({ const Value t86259[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_44257), Value(0.015)})}), TX(4312), Value(0.01)}; invoke(t86258, NM(210), SITE(54987), t86259, uint32_t(3)); }); });
{ double a2_44258 = (Jmod((num(({ const Value t86261[] = {get(P16_44215, NM(167), SITE(54988))}; call(X_44219, undefined, t86261, uint32_t(1)); })) / num(k_44218)), 1.2) - 1.2);
for (; (a2_44258 < L3_44257); (void)(a2_44258 = (a2_44258 + 1.2))) {
(void)({ const Value t86262 = p2_44256; ({ const Value t86263[] = {Value(a2_44258), Value((-0.02)), Value(0.07), Value(0.15), TX(4313)}; invoke(t86262, NM(165), SITE(54989), t86263, uint32_t(5)); }); });
} }
return undefined;
}
// idle3 167316
Value f5898(Value t_44336, Value P16_44337, Value s2_44338) { 
Value l_44339 = listed({listed({TX(1015), made(SHAPE(143), {TX(966), TX(4354)})}), listed({TX(1275), made(SHAPE(143), {TX(4396), TX(4152)})}), listed({TX(1103)}), listed({TX(1337)}), listed({TX(88), made(SHAPE(140), {TX(1121)})}), listed({TX(1290)}), listed({TX(86), made(SHAPE(140), {TX(86)})})}); double q2_44340 = (num(t_44336) / 7.4); double i_44341 = std::floor(q2_44340); const Value t86540 = listOf(element(l_44339, ({ Value t86539 = add(Value((i_44341 * 3.0)), ({ const Value t86538 = get(s2_44338, NM(153), SITE(55126)); truthy(t86538) ? t86538 : Value(0.0); })); Jmod(num(t86539), num(lengthOf(l_44339, SITE(55127)))); }))); Value pose3_44342 = element(t86540, 0.0); Value o_44343 = element(t86540, 1.0);
return ({ Obj* t86541 = object(6); t86541->put(NM(700), TX(2967)); t86541->put(NM(7), get(P16_44337, NM(481), SITE(55128))); t86541->put(NM(151), pose3_44342); t86541->put(NM(160), Value(((q2_44340 - i_44341) * 7.4))); t86541->put(NM(152), Value(1.0)); copyInto(t86541, o_44343); Value{t86541}; });
}
Value w5898(const Call& c) { (void)c;  return Value(f5898(c[0], c[1], c[2])); }
// at 168146
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const Value z_44478 = c.fn->held_()[0]; const Value r_44477 = c.fn->held_()[1]; const Value y_44479 = c.fn->held_()[2]; const Value X_44475 = c.fn->held_()[3]; const double y02_44476 = num(c.fn->held_()[4]);  Value t_44481 = c[0]; 
Value u_44482 = ({ const Value t86948[] = {t_44481, Value(2.8), Value(4.0)}; call(G.S19_5562, undefined, t86948, uint32_t(3)); }); Value M7_44483 = listed({({ const Value t86949 = z_44478; ({ const Value t86950[] = {t_44481}; invoke(t86949, NM(54), SITE(55333), t86950, uint32_t(1)); }); }), ({ const Value t86951 = r_44477; ({ const Value t86952[] = {t_44481}; invoke(t86951, NM(54), SITE(55334), t86952, uint32_t(1)); }); }), ({ const Value t86953 = y_44479; ({ const Value t86954[] = {t_44481}; invoke(t86953, NM(54), SITE(55335), t86954, uint32_t(1)); }); })});
if (truthy(({ const Value t86955[] = {t_44481, Value(2.7), Value(4.0)}; call(G.on6_5563, undefined, t86955, uint32_t(3)); }))) {
(void)({ Value t86958 = element(M7_44483, 1.0); Value t86959 = ({ const Value t86956[] = {add(X_44475, Value(0.7)), add(X_44475, Value(0.98)), u_44482}; call(G.mix25_5557, undefined, t86956, uint32_t(3)); }); Value t86960 = ({ const Value t86957[] = {Value(1.1), Value(0.95), u_44482}; call(G.mix25_5557, undefined, t86957, uint32_t(3)); }); f5681(t86958, t86959, t86960, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86961[] = {t_44481, Value(4.0), Value(13.1)}; call(G.on6_5563, undefined, t86961, uint32_t(3)); }))) {
(void)({ Value t86962 = element(M7_44483, 1.0); Value t86963 = add(X_44475, Value(1.0)); f5681(t86962, t86963, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_44481, Value(13.2), 1)) {
(void)({ const Value t86964 = TX(1337); set(element(M7_44483, 2.0), NM(151), t86964, SITE(55336)); t86964; });
}
return made(SHAPE(930), {Value(1.0), M7_44483, listed({Value(function(w5944, "", 1, {X_44475, Value(y02_44476)}, 2))}), listed({Value(function(w5946, "", 1, {t_44481, X_44475, u_44482}, 2))})});
}
// function 168481
Value w6036(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44766 = c[0]; 
return ({ const Value t87443[] = {p2_44766, Value(1.0)}; call(G.shadesOn_5569, undefined, t87443, uint32_t(2)); });
}
// function 168573
Value w6070(const Call& c) { (void)c;   const bool second4_44847 = truthy(c.fn->held_()[0]); const Value lx2_44851 = c.fn->held_()[1]; const Value t_44846 = c.fn->held_()[2]; const Value up6_44852 = c.fn->held_()[3]; const double s2_44848 = num(c.fn->held_()[4]); const Value P16_44836 = c.fn->held_()[5]; const Value wheels2_44850 = c.fn->held_()[6];  Value p_44862 = c[0]; 
if (second4_44847) {
(void)({ const Value t87591 = p_44862; ({ const Value t87592[] = {lx2_44851, Value(0.0), Value(function(w6071, "", 1, {t_44846, up6_44852, Value(s2_44848)}, 2))}; invoke(t87591, NM(463), SITE(55797), t87592, uint32_t(3)); }); });
}
(void)({ const Value t87593 = p_44862; ({ const Value t87594[] = {Value((num(get(P16_44836, NM(167), SITE(55798))) - 2.0)), Value(0.1), Value(function(w6072, "", 1, {}, 2))}; invoke(t87593, NM(463), SITE(55799), t87594, uint32_t(3)); }); });
for (Walk t87595(wheels2_44850); t87595.next();) { const Value t87596 = listOf(t87595.now()); Value x_44865 = element(t87596, 0.0); Value n3_44866 = element(t87596, 1.0);
(void)({ const Value t87597 = p_44862; ({ const Value t87598[] = {x_44865, Value(0.28), Value(function(w6073, "", 1, {}, 2)), Value(((-num(x_44865)) / 0.28))}; invoke(t87597, NM(463), SITE(55800), t87598, uint32_t(4)); }); });
}
{ Value a2_44868 = get(P16_44836, NM(12), SITE(55801));
for (; ({ Value t87600 = a2_44868; less(t87600, get(P16_44836, NM(332), SITE(55802)), 0); }); (void)(a2_44868 = add(a2_44868, Value(0.11)))) {
(void)({ const Value t87601 = p_44862; ({ const Value t87602[] = {listed({listed({a2_44868, Value((-0.06))}), listed({({ Value t87603 = a2_44868; add(t87603, Value((0.03 * std::sin((num(a2_44868) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_44868) * 17.0))))))})}), TX(4519), Value(0.014)}; invoke(t87601, NM(210), SITE(55803), t87602, uint32_t(3)); }); });
} }
return undefined;
}
// function 183377
Value w6455(const Call& c) { Globals& G = *now_; (void)c;   Box* t_46425 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_46424 = num(c.fn->held_()[1]);   
return ({ const Value t91907 = G.strip4_6050; ({ const Value t91908[] = {t_46425->v, f6393(t_46425->v), Value(dt_46424)}; invoke(t91907, NM(339), SITE(59609), t91908, uint32_t(3)); }); });
}
// clamp 155
Value w6504(const Call& c) { (void)c;     Value x_46499 = c[0]; Value t92038 = c[1]; if (t92038.undef()) t92038 = Value(0.0); Value a2_46500 = t92038; Value t92039 = c[2]; if (t92039.undef()) t92039 = Value(1.0); Value b_46501 = t92039; 
return (less(x_46499, a2_46500, 0) ? a2_46500 : (less(x_46499, b_46501, 1) ? b_46501 : x_46499));
}
// shows 696
Value w6559(const Call& c) { Globals& G = *now_; (void)c;     Value k_46685 = c[0]; 
return Value((!(((equal(k_46685, TX(5186)) && !truthy(get(G.EYE_105, NM(1849), SITE(60330)))) && equal(get(G.HUD_66, NM(254), SITE(60331)), Value(1.0))) && !truthy(get(G.HUD_66, NM(1654), SITE(60332)))) && ({ Value t92609 = ({ const Value t92607 = element(({ Value t92606 = G.SHOWN_74; element(t92606, (truthy(get(G.EYE_105, NM(1849), SITE(60333))) ? TX(3111) : TX(2874))); }), k_46685); !t92607.none() ? t92607 : Value((-1.0)); }); less(t92609, (truthy(({ const Value t92608 = get(G.HUD_66, NM(1654), SITE(60335)); !truthy(t92608) ? t92608 : Value(less(global(NM(10), SITE(60336)), Value(680.0), 1)); })) ? Value(0.0) : get(G.HUD_66, NM(254), SITE(60334))), 3); })));
}
// function 794
Value w6581(const Call& c) { (void)c;     Value a2_46760 = c[0]; Value b_46761 = c[1]; 
return add(add(a2_46760, b_46761), Value(9.0));
}
// flanks 880
Value w6595(const Call& c) { Globals& G = *now_; (void)c;     Value w_46828 = c[0]; 
return (truthy(get(G.HUD_66, NM(254), SITE(60543))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t92913[] = {w_46828}; call(G.flank_101, undefined, t92913, uint32_t(1)); }), (truthy(({ const Value t92915 = get(G.low_63, NM(2431), SITE(60542)); !truthy(t92915) ? t92915 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t92914[] = {w_46828}; call(G.flank_101, undefined, t92914, uint32_t(1)); }))}));
}
// spot6 1482
Value f6689(Value i_47311, Value clk2_47228, Value mix40_47229, Value a0_47284, Value a1_47285, double n3_47299, Value x_47280, Value r_47282, Value q2_47290, Value y_47281) { 
Value a2_47312 = ({ const Value t93825[] = {({ const Value t93826[] = {a0_47284, a1_47285, Value((num(i_47311) / n3_47299))}; call(mix40_47229, undefined, t93826, uint32_t(3)); })}; call(clk2_47228, undefined, t93825, uint32_t(1)); });
return listed({add(x_47280, Value(((std::cos(num(a2_47312)) * num(r_47282)) * num(q2_47290)))), add(y_47281, Value(((std::sin(num(a2_47312)) * num(r_47282)) * num(q2_47290))))});
}
// function 3022
Value w6812(const Call& c) { (void)c;     Value q2_48164 = c[0]; 
return listed({element(q2_48164, 0.0), element(q2_48164, 1.0), add(element(q2_48164, 5.0), Value(2.0))});
}
// function 6068
Value w7054(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49577 = c.fn->held_()[0];  Value i_49583 = c[0]; Value f3_49584 = c[1]; 
return ({ const Value t99698 = self; ({ const Value t99699[] = {p_49577, f3_49584, TX(6258)}; invoke(t99698, NM(484), SITE(64974), t99699, uint32_t(3)); }); });
}
// function 6276
Value w7080(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49682 = c.fn->held_()[0]; const Value S37_49680 = c.fn->held_()[1]; const Value p_49679 = c.fn->held_()[2];  Value i_49684 = c[0]; Value f4_49685 = c[1]; 
if (truthy(({ const Value t99998 = v_49682; ({ const Value t99999[] = {Value((num(f4_49685) * num(get(S37_49680, NM(256), SITE(65168)))))}; invoke(t99998, NM(231), SITE(65169), t99999, uint32_t(1)); }); }))) {
(void)({ const Value t100000 = self; ({ const Value t100001[] = {p_49679, f4_49685, (({ double t100002 = (num(f4_49685) * num(get(S37_49680, NM(256), SITE(65170)))); less(Value(t100002), get(S37_49680, NM(24), SITE(65171)), 3); }) ? TX(6295) : TX(6303))}; invoke(t100000, NM(1641), SITE(65172), t100001, uint32_t(3)); }); });
}
return undefined;
}
// X 6377
Value w7093(const Call& c) { (void)c;     Value f3_49739 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_49739))));
}
// rgb 7314
Value w7184(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50233 = c[0]; 
if (truthy(({ const Value t101417 = global(NM(181), SITE(66484)); ({ const Value t101418[] = {c2_50233}; invoke(t101417, NM(1506), SITE(66485), t101418, uint32_t(1)); }); }))) {
return c2_50233;
}
Value q2_50234 = ({ const Value t101419 = G.HEX_183; ({ const Value t101420[] = {c2_50233}; invoke(t101419, NM(203), SITE(66486), t101420, uint32_t(1)); }); });
if (!truthy(q2_50234)) {
(void)({ const Value t101421 = G.HEX_183; ({ const Value t101422[] = {c2_50233, (q2_50234 = ({ const Value t101423 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t101424[] = {Value(function(w7185, "", 1, {c2_50233}, 2))}; invoke(t101423, NM(16), SITE(66487), t101424, uint32_t(1)); }); }))}; invoke(t101421, NM(206), SITE(66488), t101422, uint32_t(2)); }); });
}
return q2_50234;
}
// function 7847
Value w7252(const Call& c) { (void)c;     Value c2_50472 = c[0]; 
return element(c2_50472, 1.0);
}
// built 8747
Value w7369(const Call& c) { (void)c;     Value q2_50966 = c[0]; 
if (!truthy(get(q2_50966, NM(153), SITE(68173)))) {
return Value(1.0);
}
double n3_50967 = 0.0;
for (Walk t103202(get(q2_50966, NM(472), SITE(68174))); t103202.next();) { Value i_50968 = t103202.now();
if (!equal(i_50968, ({ 0.0; undefined; }))) {
(n3_50967 = (n3_50967 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t103203 = n3_50967; (t103203 / num(get(q2_50966, NM(153), SITE(68175)))); })));
}
// both 9239
Value w7425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_51191 = c[0]; Value k_51192 = c[1]; Value w_51193 = c[2]; Value at15_51194 = c[3]; Value len2_51195 = c[4]; Value dt_51196 = c[5]; 
double need3_51197 = ((equal(gap3_51191, null) || !truthy(get(self, NM(81), SITE(68555)))) ? 1.0 : (less(gap3_51191, Value(0.0), 1) ? ({ double t103754 = ((num(w_51193) * (1.0 - num(at15_51194))) - 14.0); (t103754 / Jmax(1.0, (num(gap3_51191) * num(k_51192)))); }) : ({ double t103755 = ((num(w_51193) * num(at15_51194)) - 14.0); (t103755 / Jmax(1.0, ((num(len2_51195) - num(gap3_51191)) * num(k_51192)))); }))); Value R5_51198 = ({ const Value t103757 = self; Value t103756 = get(t103757, NM(129), SITE(68556)); if (!truthy(t103756)) { t103756 = made(SHAPE(1277), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t103757, NM(129), t103756, SITE(68557)); } t103756; });
if ((need3_51197 < 0.5)) {
(void)({ const bool t103758 = false; set(R5_51198, NM(82), Value(t103758), SITE(68558)); t103758; });
} else {
if ((need3_51197 > 0.66)) {
(void)({ const bool t103759 = true; set(R5_51198, NM(82), Value(t103759), SITE(68559)); t103759; });
}
}
double goal_51199 = (((need3_51197 >= 1.0) || !truthy(get(R5_51198, NM(82), SITE(68560)))) ? 1.0 : Jmax(0.62, need3_51197));
if (((less(Value(goal_51199), get(R5_51198, NM(80), SITE(68561)), 0) || less(Value(goal_51199), add(get(R5_51198, NM(80), SITE(68562)), Value(0.1)), 1)) || ((goal_51199 == 1.0) && ((need3_51197 > 1.12) || !truthy(get(R5_51198, NM(82), SITE(68563))))))) {
(void)({ const double t103760 = goal_51199; set(R5_51198, NM(80), Value(t103760), SITE(68564)); t103760; });
}
Value to2_51200 = get(R5_51198, NM(80), SITE(68565));
if (!truthy(get(self, NM(81), SITE(68566)))) {
{
(void)({ const double t103761 = 1.0; set(get(self, NM(129), SITE(68567)), NM(7), Value(t103761), SITE(68568)); t103761; });
(void)({ const double t103762 = 0.0; set(get(self, NM(129), SITE(68569)), NM(194), Value(t103762), SITE(68570)); t103762; });
}
} else {
(void)({ const Value t103763[] = {get(self, NM(129), SITE(68571)), to2_51200, Value(1.8), ({ const Value t103764[] = {dt_51196, Value(0.0), Value(0.1)}; call(G.clamp4_256, undefined, t103764, uint32_t(3)); })}; call(G.spring_309, undefined, t103763, uint32_t(4)); });
}
return get(get(self, NM(129), SITE(68572)), NM(7), SITE(68573));
}
// ground 9268
Value w7429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51207 = c[0]; Value X_51208 = c[1]; Value eye4_51209 = c[2]; Value k_51210 = c[3]; Value w_51211 = c[4]; Value y02_51212 = c[5]; Value y12_51213 = c[6]; Value col_51214 = c[7]; Value t103774 = c[8]; if (t103774.undef()) t103774 = Value(6.0); Value n3_51215 = t103774; 
double v_51216 = std::fabs(num(get(self, NM(194), SITE(68584)))); Value q2_51217 = ({ const Value t103775[] = {Value(v_51216), Value(8.0), Value(30.0)}; call(G.ease_259, undefined, t103775, uint32_t(3)); });
if ((!truthy(get(self, NM(1498), SITE(68585))) || less(q2_51217, Value(0.02), 0))) {
return undefined;
}
double sm_51218 = (v_51216 * 0.03);
(void)({ const Value t103776 = col_51214; set(c2_51207, NM(185), t103776, SITE(68586)); t103776; });
(void)({ const double t103777 = 1.0; set(c2_51207, NM(189), Value(t103777), SITE(68587)); t103777; });
(void)({ const Value t103778 = c2_51207; const Value t103780 = get(t103778, NM(30), SITE(68588)); const double t103781 = (num(t103780) * num(q2_51217)); set(t103778, NM(30), Value(t103781), SITE(68589)); t103781; });
(void)({ const Value t103782 = c2_51207; invoke(t103782, NM(186), SITE(68590), nullptr, uint32_t(0)); });
{ double e_51219 = 0.0;
for (; less(Value(e_51219), n3_51215, 0); (e_51219 = (e_51219 + 1.0))) {
{
Value y_51220 = ({ const Value t103784[] = {y02_51212, y12_51213, Value(((e_51219 + 0.5) / num(n3_51215)))}; call(G.mix3_257, undefined, t103784, uint32_t(3)); }); double gap3_51221 = (6.0 + (1.7 * e_51219));
{ double i_51222 = (std::floor(((num(eye4_51209) - sm_51218) / gap3_51221)) - 1.0);
for (; ({ double t103786 = (i_51222 * gap3_51221); less(Value(t103786), add(add(eye4_51209, Value((num(w_51211) / num(k_51210)))), Value(sm_51218)), 0); }); (i_51222 = (i_51222 + 1.0))) {
{
Value r_51223 = ({ const Value t103787[] = {Value(77.0), Value((1600.0 + e_51219)), Value(i_51222)}; call(G.hash_260, undefined, t103787, uint32_t(3)); });
if (less(r_51223, Value(0.55), 1)) {
continue;
}
double m3_51224 = (({ double t103788 = i_51222; (t103788 + (num(r_51223) / 0.55)); }) * gap3_51221); double l_51225 = (0.2 + (sm_51218 * (0.4 + (0.77 * num(({ const Value t103789[] = {Value(78.0), Value((1600.0 + e_51219)), Value(i_51222)}; call(G.hash_260, undefined, t103789, uint32_t(3)); }))))));
(void)({ const Value t103790 = c2_51207; ({ const Value t103791[] = {({ const Value t103792[] = {Value((m3_51224 - l_51225))}; call(X_51208, undefined, t103792, uint32_t(1)); }), y_51220}; invoke(t103790, NM(193), SITE(68591), t103791, uint32_t(2)); }); });
(void)({ const Value t103793 = c2_51207; ({ const Value t103794[] = {({ const Value t103795[] = {Value((m3_51224 + l_51225))}; call(X_51208, undefined, t103795, uint32_t(1)); }), y_51220}; invoke(t103793, NM(192), SITE(68592), t103794, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103796 = c2_51207; invoke(t103796, NM(190), SITE(68593), nullptr, uint32_t(0)); });
(void)({ const Value t103797 = c2_51207; const Value t103799 = get(t103797, NM(30), SITE(68594)); const double t103800 = (num(t103799) / num(q2_51217)); set(t103797, NM(30), Value(t103800), SITE(68595)); t103800; });
return undefined;
}
// toFro 11429
Value w7550(const Call& c) { (void)c;     Value K_51815 = c[0]; Value reach8_51816 = c[1]; Value speed_51817 = c[2]; Value t104654 = c[3]; if (t104654.undef()) t104654 = Value(0.0); Value ph_51818 = t104654; 
double T5_51819 = ((num(reach8_51816) * 2.0) / num(speed_51817)); double u_51820 = Jmod(num(add(Value((num(get(K_51815, NM(161), SITE(69238))) / T5_51819)), ph_51818)), 2.0); double go4_51821 = ((u_51820 < 1.0) ? u_51820 : (2.0 - u_51820));
return made(SHAPE(1285), {Value((((go4_51821 - 0.5) * 2.0) * num(reach8_51816))), Value(((u_51820 < 1.0) ? 1.0 : (-1.0))), Value(((go4_51821 * num(reach8_51816)) * 2.0))});
}
// draw 13050
Value w7678(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52503 = c[0]; Value r_52504 = c[1]; Value s2_52505 = c[2]; 
(void)({ const Value t106124 = P16_52503; ({ const Value t106125[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t106126 = G.TUFF_565; ({ const Value t106127[] = {Value(function(w7679, "", 1, {}, 2))}; invoke(t106126, NM(16), SITE(70309), t106127, uint32_t(1)); }); })}; invoke(t106124, NM(84), SITE(70310), t106125, uint32_t(5)); }); });
(void)({ const Value t106128 = P16_52503; ({ const Value t106129[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_565}; invoke(t106128, NM(84), SITE(70311), t106129, uint32_t(5)); }); });
(void)({ const Value t106130 = P16_52503; ({ const Value t106131[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t106132 = P16_52503; ({ const Value t106133[] = {G.LEAD_570}; invoke(t106132, NM(284), SITE(70312), t106133, uint32_t(1)); }); })}; invoke(t106130, NM(280), SITE(70313), t106131, uint32_t(2)); }); });
(void)({ const Value t106134[] = {P16_52503, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_52505}; call(G.win_576, undefined, t106134, uint32_t(8)); });
(void)({ const Value t106135[] = {P16_52503, Value(42.0), Value(12.0), Value(14.0), G.TUFF_565, G.LEAD_570, add(s2_52505, Value(1.0))}; call(G.apse_579, undefined, t106135, uint32_t(7)); });
(void)({ const Value t106136 = P16_52503; ({ const Value t106137[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_565}; invoke(t106136, NM(84), SITE(70314), t106137, uint32_t(5)); }); });
(void)({ const Value t106138 = P16_52503; ({ const Value t106139[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t106140 = P16_52503; ({ const Value t106141[] = {G.LEAD_570}; invoke(t106140, NM(284), SITE(70315), t106141, uint32_t(1)); }); })}; invoke(t106138, NM(280), SITE(70316), t106139, uint32_t(2)); }); });
(void)({ const Value t106142[] = {P16_52503, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_52505, Value(2.0))}; call(G.win_576, undefined, t106142, uint32_t(8)); });
for (Walk t106143(listed({Value(0.0), Value(9.0)})); t106143.next();) { Value a2_52507 = t106143.now();
{
(void)({ const Value t106144 = P16_52503; ({ const Value t106145[] = {a2_52507, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_565}; invoke(t106144, NM(84), SITE(70317), t106145, uint32_t(5)); }); });
for (Walk t106146(listed({Value(10.0), Value(20.0), Value(30.0)})); t106146.next();) { Value b_52508 = t106146.now();
(void)({ const Value t106147 = P16_52503; ({ const Value t106148[] = {listed({listed({listed({a2_52507, b_52508}), listed({add(a2_52507, Value(8.4)), b_52508})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P16_52503, NM(270), SITE(70318))))))}; invoke(t106147, NM(281), SITE(70319), t106148, uint32_t(3)); }); });
}
(void)({ const Value t106149 = P16_52503; ({ const Value t106150[] = {add(a2_52507, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_52505, a2_52507), made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t106149, NM(289), SITE(70320), t106150, uint32_t(10)); }); });
(void)({ const Value t106151 = P16_52503; ({ const Value t106152[] = {listed({listed({Value((num(a2_52507) - 0.2)), Value(38.8)}), listed({add(a2_52507, Value(2.1)), Value(45.0)}), listed({add(a2_52507, Value(4.2)), Value(53.0)}), listed({add(a2_52507, Value(6.3)), Value(45.0)}), listed({add(a2_52507, Value(8.6)), Value(38.8)})}), ({ const Value t106153 = P16_52503; ({ const Value t106154[] = {G.LEAD_570}; invoke(t106153, NM(284), SITE(70321), t106154, uint32_t(1)); }); })}; invoke(t106151, NM(280), SITE(70322), t106152, uint32_t(2)); }); });
(void)({ const Value t106155[] = {P16_52503, add(a2_52507, Value(4.2)), Value(53.0)}; call(G.cross_577, undefined, t106155, uint32_t(3)); });
}
}
return undefined;
}
// oldfront 13495
Value w7712(const Call& c) { Globals& G = *now_; (void)c;     Value K_52661 = c[0]; Value l_52662 = c[1]; Value T5_52663 = c[2]; 
Value p_52664 = element(l_52662, 0.0); Value P16_52665 = f140(K_52661, made(SHAPE(38), {get(p_52664, NM(7), SITE(70556)), get(p_52664, NM(8), SITE(70557)), get(T5_52663, NM(270), SITE(70558)), ({ const Value t106618[] = {K_52661, get(T5_52663, NM(146), SITE(70559))}; call(G.matAt_598, undefined, t106618, uint32_t(2)); }), get(T5_52663, NM(274), SITE(70560)), get(T5_52663, NM(165), SITE(70561))}), undefined); double G17_52666 = 58.0;
double a2_52667 = 0.0; Box* e_52668 = box(Value(0.0));
if (less(({ const Value t106619 = T5_52663; ({ const Value t106620[] = {Value(3.0)}; invoke(t106619, NM(165), SITE(70562), t106620, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t106621 = P16_52665; ({ const Value t106622[] = {Value(8.0), Value(0.0), Value(15.0), TX(109), Value(2.0)}; invoke(t106621, NM(296), SITE(70563), t106622, uint32_t(5)); }); });
(void)({ const Value t106623 = P16_52665; ({ const Value t106624[] = {Value(20.0), Value(0.0), Value(17.0), TX(109), Value(5.0)}; invoke(t106623, NM(296), SITE(70564), t106624, uint32_t(5)); }); });
(void)({ const Value t106625 = P16_52665; ({ const Value t106626[] = {Value(34.0), Value(0.0), Value(14.0), TX(109), Value(1.0)}; invoke(t106625, NM(296), SITE(70565), t106626, uint32_t(5)); }); });
(void)({ const Value t106627 = P16_52665; ({ const Value t106628[] = {Value(48.0), Value(0.0), Value(16.0), TX(109), Value(3.0)}; invoke(t106627, NM(296), SITE(70566), t106628, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_52667 < (G17_52666 - 6.0))) {
{
double w_52670 = ({ double t106629 = (G17_52666 - a2_52667); Jmin(t106629, (5.6 + (3.0 * num(f7713(1.0, T5_52663, e_52668))))); });
if (less(f7713(5.0, T5_52663, e_52668), Value(0.13), 0)) {
{
(void)({ double t106631 = a2_52667; double t106632 = Jmin((G17_52666 - a2_52667), 14.0); double t106633 = (15.0 + (4.0 * num(f7713(2.0, T5_52663, e_52668)))); double t106634 = double(i32(num(({ double t106630 = (num(get(T5_52663, NM(271), SITE(70567))) * 9.0); add(Value(t106630), e_52668->v); }))) & i32(1023.0)); f240(P16_52665, t106631, t106632, t106633, t106634, get(T5_52663, NM(270), SITE(70568)), undefined); });
(void)(a2_52667 = ({ double t106635 = a2_52667; (t106635 + Jmin((G17_52666 - a2_52667), 14.0)); }));
}
} else {
{
(void)({ double t106638 = a2_52667; double t106639 = (13.0 + (5.5 * num(f7713(2.0, T5_52663, e_52668)))); Value t106640 = ({ Value t106636 = G.TINTS_606; element(t106636, double(i32((num(f7713(3.0, T5_52663, e_52668)) * 9.0)) | i32(0.0))); }); double t106641 = double(i32(num(({ double t106637 = (num(get(T5_52663, NM(271), SITE(70569))) * 13.0); add(Value(t106637), e_52668->v); }))) & i32(4095.0)); f238(P16_52665, t106638, w_52670, t106639, t106640, t106641, get(T5_52663, NM(270), SITE(70570))); });
(void)(a2_52667 = (a2_52667 + w_52670));
}
}
(e_52668->v = Value((num(e_52668->v) + 1.0)));
}
}
(void)({ const Value t106642 = P16_52665; ({ const Value t106643[] = {Value((-1.0)), Value((-6.0)), Value((G17_52666 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t106642, NM(84), SITE(70571), t106643, uint32_t(5)); }); });
(void)({ const Value t106644 = P16_52665; ({ const Value t106645[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_479, Value(0.2)}; invoke(t106644, NM(294), SITE(70572), t106645, uint32_t(5)); }); });
{ double q2_52672 = 0.0;
for (; (q2_52672 < 6.0); (q2_52672 = (q2_52672 + 1.0))) {
(void)({ const Value t106647 = P16_52665; ({ const Value t106648[] = {Value((3.0 + (q2_52672 * 10.0))), Value(2.6), Value(1.6), G.WARM4_479, Value(0.9), Value((0.2 + (0.1 * q2_52672)))}; invoke(t106647, NM(292), SITE(70573), t106648, uint32_t(6)); }); });
} }
return undefined;
}
// domview 13617
Value w7735(const Call& c) { (void)c;     Value K_52751 = c[0]; Value i_52752 = c[1]; Value T5_52753 = c[2]; 
Value P16_52754 = f140(K_52751, T5_52753, made(SHAPE(971), {Value((-72.0))}));
(void)({ const Value t106822 = P16_52754; ({ const Value t106823[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t106822, NM(84), SITE(70710), t106823, uint32_t(5)); }); });
(void)({ Value t106827 = ({ Obj* t106824 = object(3); copyInto(t106824, T5_52753); t106824->put(NM(122), Value(({ Value t106825 = get(T5_52753, NM(122), SITE(70711)); (num(t106825) - (72.0 * num(get(T5_52753, NM(270), SITE(70712))))); }))); t106824->put(NM(8), Value(({ Value t106826 = get(T5_52753, NM(8), SITE(70713)); (num(t106826) - (6.0 * num(get(T5_52753, NM(270), SITE(70714))))); }))); Value{t106824}; }); f234(K_52751, t106827, get(i_52752, NM(144), SITE(70715))); });
return undefined;
}
// h 13978
Value w7755(const Call& c) { (void)c;     Value o_52951 = c[0]; 
return Value((4.0 + ((16.8 - num(o_52951)) * 0.05)));
}
// function 14085
Value w7797(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107506 = ({ const Value t107504 = G.FLYING_645; ({ const Value t107505[] = {Value(7.2)}; invoke(t107504, NM(209), SITE(71165), t107505, uint32_t(1)); }); }); add(t107506, get(G.FLYING_645, NM(160), SITE(71166))); });
}
// p 14951
Value f7890(Value X_53497, Value h4_53498, Value K_53477, Value z_53485) { 
return listed({({ const Value t108877 = K_53477; ({ const Value t108878[] = {X_53497, z_53485}; invoke(t108877, NM(328), SITE(72050), t108878, uint32_t(2)); }); }), ({ const Value t108879 = K_53477; ({ const Value t108880[] = {h4_53498, z_53485}; invoke(t108879, NM(329), SITE(72051), t108880, uint32_t(2)); }); })});
}
// chairlift 15096
Value w7909(const Call& c) { (void)c;     Value K_53597 = c[0]; Value i_53598 = c[1]; Value T5_53599 = c[2]; 
(void)f262(K_53597, i_53598, T5_53599, 1.0);
return undefined;
}
// hops 17947
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value K_55044 = c[0]; Value l_55045 = c[1]; Value T5_55046 = c[2]; 
const Value t113506 = K_55044; needObject(t113506); Value c2_55047 = get(t113506, NM(167), SITE(75068)); Value css12_55048 = get(t113506, NM(268), SITE(75069)); Value mixc17_55049 = get(t113506, NM(269), SITE(75070)); Value L3_55050 = get(t113506, NM(198), SITE(75071)); const Value t113507 = T5_55046; needObject(t113507); Value m3_55051 = get(t113507, NM(270), SITE(75072)); Value doy_55052 = ({ const Value t113508[] = {K_55044}; call(G.doyOf_487, undefined, t113508, uint32_t(1)); }); Value up6_55053 = ({ const Value t113509[] = {doy_55052, Value(118.0), Value(190.0)}; call(G.ease_259, undefined, t113509, uint32_t(3)); }); double on13_55054 = (num(up6_55053) * (1.0 - num(({ const Value t113510[] = {doy_55052, Value((236.0 + (20.0 * num(({ const Value t113511 = T5_55046; ({ const Value t113512[] = {Value(1.0)}; invoke(t113511, NM(165), SITE(75073), t113512, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t113513 = T5_55046; ({ const Value t113514[] = {Value(1.0)}; invoke(t113513, NM(165), SITE(75074), t113514, uint32_t(1)); }); })))))}; call(G.ease_259, undefined, t113510, uint32_t(3)); })))); double H6_55055 = 7.0;
(void)({ const Value t113515 = c2_55047; invoke(t113515, NM(186), SITE(75075), nullptr, uint32_t(0)); });
for (Walk t113516(l_55045); t113516.next();) { Value p_55057 = t113516.now();
if ((Jmod(num(get(p_55057, NM(148), SITE(75076))), 4.0) == 0.0)) {
{
(void)({ const Value t113517 = c2_55047; ({ const Value t113518[] = {get(p_55057, NM(7), SITE(75077)), get(p_55057, NM(8), SITE(75078))}; invoke(t113517, NM(193), SITE(75079), t113518, uint32_t(2)); }); });
(void)({ const Value t113519 = c2_55047; ({ const Value t113520[] = {get(p_55057, NM(7), SITE(75080)), Value(({ Value t113521 = get(p_55057, NM(8), SITE(75081)); (num(t113521) - (H6_55055 * num(m3_55051))); }))}; invoke(t113519, NM(192), SITE(75082), t113520, uint32_t(2)); }); });
}
}
}
(void)({ const Value t113524 = ({ const Value t113522 = T5_55046; ({ const Value t113523[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t113522, NM(188), SITE(75083), t113523, uint32_t(1)); }); }); set(c2_55047, NM(185), t113524, SITE(75084)); t113524; });
(void)({ const double t113525 = Jmax(0.9, (0.16 * num(m3_55051))); set(c2_55047, NM(189), Value(t113525), SITE(75085)); t113525; });
(void)({ const Value t113526 = c2_55047; invoke(t113526, NM(190), SITE(75086), nullptr, uint32_t(0)); });
(void)({ const Value t113527 = c2_55047; invoke(t113527, NM(186), SITE(75087), nullptr, uint32_t(0)); });
(void)({ const Value t113528 = c2_55047; ({ const Value t113529[] = {get(element(l_55045, 0.0), NM(7), SITE(75088)), Value(({ Value t113530 = get(element(l_55045, 0.0), NM(8), SITE(75089)); (num(t113530) - (H6_55055 * num(m3_55051))); }))}; invoke(t113528, NM(193), SITE(75090), t113529, uint32_t(2)); }); });
for (Walk t113531(l_55045); t113531.next();) { Value p_55058 = t113531.now();
(void)({ const Value t113532 = c2_55047; ({ const Value t113533[] = {get(p_55058, NM(7), SITE(75091)), Value(({ Value t113534 = get(p_55058, NM(8), SITE(75092)); (num(t113534) - (H6_55055 * num(m3_55051))); }))}; invoke(t113532, NM(192), SITE(75093), t113533, uint32_t(2)); }); });
}
if (equal(get(element(l_55045, 0.0), NM(148), SITE(75094)), Value(0.0))) {
{
(void)({ const Value t113535 = c2_55047; ({ const Value t113536[] = {get(element(l_55045, 0.0), NM(7), SITE(75095)), Value(({ Value t113537 = get(element(l_55045, 0.0), NM(8), SITE(75096)); (num(t113537) - (H6_55055 * num(m3_55051))); }))}; invoke(t113535, NM(193), SITE(75097), t113536, uint32_t(2)); }); });
(void)({ const Value t113538 = c2_55047; ({ const Value t113539[] = {Value(({ Value t113540 = get(element(l_55045, 0.0), NM(7), SITE(75098)); (num(t113540) - (3.0 * num(m3_55051))); })), get(element(l_55045, 0.0), NM(8), SITE(75099))}; invoke(t113538, NM(192), SITE(75100), t113539, uint32_t(2)); }); });
}
}
(void)({ const Value t113541 = get(T5_55046, NM(274), SITE(75101)); set(c2_55047, NM(185), t113541, SITE(75102)); t113541; });
(void)({ const double t113542 = 0.7; set(c2_55047, NM(189), Value(t113542), SITE(75103)); t113542; });
(void)({ const Value t113543 = c2_55047; invoke(t113543, NM(190), SITE(75104), nullptr, uint32_t(0)); });
if ((on13_55054 < 0.04)) {
return undefined;
}
double h4_55056 = (H6_55055 * Jmin(1.0, (on13_55054 * 1.05)));
(void)({ const Value t113544 = c2_55047; invoke(t113544, NM(186), SITE(75105), nullptr, uint32_t(0)); });
for (Walk t113545(l_55045); t113545.next();) { Value p_55059 = t113545.now();
{
double w_55060 = ((0.16 + (0.3 * on13_55054)) * num(m3_55051)); double lean5_55061 = (((truthy(double(i32(num(get(p_55059, NM(148), SITE(75106)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_55051)); double n3_55062 = 7.0;
{ double e_55063 = 0.0;
for (; (e_55063 <= n3_55062); (e_55063 = (e_55063 + 1.0))) {
{
double u_55064 = (e_55063 / n3_55062);
(void)({ const Value t113547 = c2_55047; const Value t113548 = element(t113547, (truthy(e_55063) ? TX(134) : TX(135))); ({ const Value t113549[] = {Value(({ Value t113551 = add(get(p_55059, NM(7), SITE(75107)), Value((lean5_55061 * u_55064))); (num(t113551) - ((w_55060 * (0.55 + (0.5 * num(({ const Value t113550[] = {get(p_55059, NM(148), SITE(75108)), Value(e_55063), get(T5_55046, NM(271), SITE(75109))}; call(G.hash_260, undefined, t113550, uint32_t(3)); }))))) * (0.6 + (0.6 * u_55064)))); })), Value(({ Value t113552 = get(p_55059, NM(8), SITE(75110)); (num(t113552) - ((u_55064 * h4_55056) * num(m3_55051))); }))}; call(t113548, t113547, t113549, uint32_t(2)); }); });
}
} }
{ double e_55065 = n3_55062;
for (; (e_55065 >= 0.0); (e_55065 = (e_55065 - 1.0))) {
{
double u_55066 = (e_55065 / n3_55062);
(void)({ const Value t113554 = c2_55047; ({ const Value t113555[] = {({ Value t113557 = add(get(p_55059, NM(7), SITE(75111)), Value((lean5_55061 * u_55066))); add(t113557, Value(((w_55060 * (0.55 + (0.5 * num(({ const Value t113556[] = {get(p_55059, NM(148), SITE(75112)), Value(e_55065), add(get(T5_55046, NM(271), SITE(75113)), Value(1.0))}; call(G.hash_260, undefined, t113556, uint32_t(3)); }))))) * (0.6 + (0.6 * u_55066))))); }), Value(({ Value t113558 = get(p_55059, NM(8), SITE(75114)); (num(t113558) - ((u_55066 * h4_55056) * num(m3_55051))); }))}; invoke(t113554, NM(192), SITE(75115), t113555, uint32_t(2)); }); });
}
} }
(void)({ const Value t113559 = c2_55047; invoke(t113559, NM(191), SITE(75116), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113568 = ({ const Value t113560[] = {({ const Value t113561[] = {({ const Value t113562 = K_55044; ({ const Value t113563[] = {get(T5_55046, NM(146), SITE(75117)), ({ const Value t113564 = L3_55050; ({ const Value t113565[] = {({ const Value t113566[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t113567[] = {doy_55052, Value(215.0), Value(245.0)}; call(G.ease_259, undefined, t113567, uint32_t(3)); })}; call(mixc17_55049, undefined, t113566, uint32_t(3)); })}; invoke(t113564, NM(302), SITE(75118), t113565, uint32_t(1)); }); })}; invoke(t113562, NM(318), SITE(75119), t113563, uint32_t(2)); }); }), get(L3_55050, NM(79), SITE(75120)), Value((0.35 * num(get(L3_55050, NM(230), SITE(75121)))))}; call(mixc17_55049, undefined, t113561, uint32_t(3)); })}; call(css12_55048, undefined, t113560, uint32_t(1)); }); set(c2_55047, NM(27), t113568, SITE(75122)); t113568; });
(void)({ const Value t113569 = c2_55047; invoke(t113569, NM(188), SITE(75123), nullptr, uint32_t(0)); });
if (less(m3_55051, Value(3.0), 1)) {
{
(void)({ const Value t113570 = get(T5_55046, NM(274), SITE(75124)); set(c2_55047, NM(185), t113570, SITE(75125)); t113570; });
(void)({ const double t113571 = 0.6; set(c2_55047, NM(189), Value(t113571), SITE(75126)); t113571; });
(void)({ const Value t113572 = c2_55047; invoke(t113572, NM(35), SITE(75127), nullptr, uint32_t(0)); });
(void)({ const Value t113573 = c2_55047; const Value t113575 = get(t113573, NM(30), SITE(75128)); const double t113576 = (num(t113575) * 0.35); set(t113573, NM(30), Value(t113576), SITE(75129)); t113576; });
(void)({ const Value t113577 = c2_55047; invoke(t113577, NM(190), SITE(75130), nullptr, uint32_t(0)); });
(void)({ const Value t113578 = c2_55047; invoke(t113578, NM(40), SITE(75131), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 18701
Value w8155(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55374 = c.fn->held_()[0];  Value K_55375 = c[0]; Value i_55376 = c[1]; Value T5_55377 = c[2]; 
if (less(({ const Value t114212[] = {K_55375, i_55376}; call(G.inPit_787, undefined, t114212, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t114213 = G.sights3_735; const Value t114214 = element(t114213, k_55374); ({ const Value t114215[] = {K_55375, i_55376, T5_55377}; call(t114214, t114213, t114215, uint32_t(3)); }); });
} else {
(void)({ const Value t114216 = G.sights3_735; ({ Arr* t114217 = array(2); t114217->push(K_55375); spread(t114217, ({ const Value t114218[] = {K_55375, i_55376, T5_55377, Value((104.0 + (40.0 * num(({ const Value t114219 = T5_55377; ({ const Value t114220[] = {Value(40.0)}; invoke(t114219, NM(165), SITE(75562), t114220, uint32_t(1)); }); })))))}; call(G.move_785, undefined, t114218, uint32_t(4)); })); const Value t114217r = invoke(t114216, NM(2744), SITE(75563), t114217->a, uint32_t(t114217->n)); keep(t114217); t114217r; }); });
}
return undefined;
}
// species 19120
Value w8178(const Call& c) { (void)c;     Value r_55403 = c[0]; 
return (less(r_55403, Value(0.5), 0) ? listed({TX(109), Value(7.0), Value(13.0)}) : (less(r_55403, Value(0.62), 0) ? listed({TX(1874), Value(13.0), Value(20.0)}) : listed({TX(115), Value(1.5), Value(4.0)})));
}
// tourgroup 19682
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value K_55723 = c[0]; Value q2_55724 = c[1]; Value T5_55725 = c[2]; 
if (!truthy(({ const Value t115028[] = {K_55723}; call(G.out_800, undefined, t115028, uint32_t(1)); }))) {
return undefined;
}
Value g_55726 = ({ const Value t115029[] = {K_55723, Value(36.0), Value(0.7), Value((num(({ const Value t115030 = T5_55725; ({ const Value t115031[] = {Value(1.0)}; invoke(t115030, NM(165), SITE(76068), t115031, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t115029, uint32_t(4)); }); Value P16_55727 = f140(K_55723, ({ Obj* t115032 = object(3); copyInto(t115032, T5_55725); t115032->put(NM(7), element(({ const Value t115033 = T5_55725; ({ const Value t115034[] = {({ Value t115035 = get(q2_55724, NM(78), SITE(76069)); add(t115035, get(g_55726, NM(7), SITE(76070))); })}; invoke(t115033, NM(54), SITE(76071), t115034, uint32_t(1)); }); }), 0.0)); t115032->put(NM(8), element(({ const Value t115036 = T5_55725; ({ const Value t115037[] = {({ Value t115038 = get(q2_55724, NM(78), SITE(76072)); add(t115038, get(g_55726, NM(7), SITE(76073))); })}; invoke(t115036, NM(54), SITE(76074), t115037, uint32_t(1)); }); }), 1.0)); Value{t115032}; }), undefined);
(void)({ const Value t115039 = K_55723; ({ const Value t115040[] = {({ Value t115041 = get(q2_55724, NM(78), SITE(76075)); add(t115041, get(g_55726, NM(7), SITE(76076))); }), get(q2_55724, NM(146), SITE(76077)), ({ Obj* t115042 = object(4); copyInto(t115042, ({ const Value t115043 = K_55723; ({ const Value t115044[] = {get(q2_55724, NM(148), SITE(76078))}; invoke(t115043, NM(384), SITE(76079), t115044, uint32_t(1)); }); })); t115042->put(NM(151), TX(1308)); t115042->put(NM(152), get(g_55726, NM(152), SITE(76080))); t115042->put(NM(101), TX(6764)); Value{t115042}; })}; invoke(t115039, NM(164), SITE(76081), t115040, uint32_t(3)); }); });
(void)({ const Value t115045 = P16_55727; ({ const Value t115046[] = {listed({listed({listed({Value((0.3 * num(get(g_55726, NM(152), SITE(76082))))), Value(1.9)}), listed({Value((0.3 * num(get(g_55726, NM(152), SITE(76083))))), Value(3.0)})})}), get(P16_55727, NM(274), SITE(76084)), Value(1.0)}; invoke(t115045, NM(281), SITE(76085), t115046, uint32_t(3)); }); });
(void)({ const Value t115047 = P16_55727; ({ const Value t115048[] = {listed({listed({Value(((0.3 * num(get(g_55726, NM(152), SITE(76086)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_55726, NM(152), SITE(76087))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_55726, NM(152), SITE(76088)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t115047, NM(280), SITE(76089), t115048, uint32_t(2)); }); });
{ double e_55728 = 0.0;
for (; (e_55728 < 9.0); (e_55728 = (e_55728 + 1.0))) {
(void)({ const Value t115050 = K_55723; ({ const Value t115051[] = {Value(({ Value t115054 = ({ Value t115052 = get(q2_55724, NM(78), SITE(76090)); add(t115052, get(g_55726, NM(7), SITE(76091))); }); (num(t115054) - ({ Value t115053 = get(g_55726, NM(152), SITE(76092)); (num(t115053) * (1.6 + (e_55728 * 0.8))); })); })), get(q2_55724, NM(146), SITE(76093)), ({ Obj* t115055 = object(6); copyInto(t115055, ({ const Value t115056 = K_55723; ({ const Value t115057[] = {add(({ Value t115058 = get(q2_55724, NM(148), SITE(76094)); add(t115058, Value(e_55728)); }), Value(1.0))}; invoke(t115056, NM(384), SITE(76095), t115057, uint32_t(1)); }); })); t115055->put(NM(149), Value(({ double t115059 = (num(get(g_55726, NM(120), SITE(76096))) * 4.4); (t115059 + (e_55728 * 1.3)); }))); t115055->put(NM(152), get(g_55726, NM(152), SITE(76097))); t115055->put(NM(58), ((Jmod(e_55728, 4.0) == 1.0) ? TX(99) : ((Jmod(e_55728, 4.0) == 3.0) ? TX(967) : ({ 0.0; undefined; })))); t115055->put(NM(113), Value((truthy(Jmod(e_55728, 3.0)) ? 0.0 : 2.0))); t115055->put(NM(114), TX(6737)); Value{t115055}; })}; invoke(t115050, NM(164), SITE(76098), t115051, uint32_t(3)); }); });
} }
return undefined;
}
// function 21434
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value __56144 = c[0]; Value e_56145 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t115935[] = {Value(5.0), e_56145}; call(G.hash_260, undefined, t115935, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t115936[] = {Value(5.0), e_56145, Value(2.0)}; call(G.hash_260, undefined, t115936, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t115937[] = {Value(5.0), e_56145, Value(7.0)}; call(G.hash_260, undefined, t115937, uint32_t(3)); })) - 0.5)))});
}
// function 21440
Value w8332(const Call& c) { (void)c;     Value v_56153 = c[0]; 
return Value((num(v_56153) * 0.7));
}
// draw 23020
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value x_56326 = c[0]; Value w_56327 = c[1]; Value h4_56328 = c[2]; Value r_56329 = c[3]; 
Value g_56330 = ({ const Value t116226 = x_56326; ({ const Value t116227[] = {Value(0.0), Value(0.0), Value(0.0), h4_56328}; invoke(t116226, NM(300), SITE(76677), t116227, uint32_t(4)); }); });
(void)({ const Value t116228 = listed({listed({TX(6833), Value(0.0)}), listed({TX(6834), Value(0.35)}), listed({TX(6835), Value(0.6)}), listed({TX(6029), Value(0.8)}), listed({TX(6836), Value(1.0)})}); ({ const Value t116229[] = {Value(function(w8370, "", 1, {g_56330}, 2))}; invoke(t116228, NM(21), SITE(76678), t116229, uint32_t(1)); }); });
(void)({ const Value t116230 = g_56330; set(x_56326, NM(27), t116230, SITE(76679)); t116230; });
(void)({ const Value t116231 = x_56326; ({ const Value t116232[] = {Value(0.0), Value(0.0), w_56327, h4_56328}; invoke(t116231, NM(46), SITE(76680), t116232, uint32_t(4)); }); });
(void)({ const Value t116233[] = {x_56326, w_56327, h4_56328, Value(0.82), Value(0.1), TX(6837), r_56329}; call(G.hills_932, undefined, t116233, uint32_t(7)); });
(void)({ const Value t116234[] = {x_56326, w_56327, h4_56328, Value(0.92), Value(0.08), TX(6838), r_56329}; call(G.hills_932, undefined, t116234, uint32_t(7)); });
return undefined;
}
// num3 25753
Value w8403(const Call& c) { (void)c;     Value s2_56453 = c[0]; 
return ({ const Value t116493 = ({ const Value t116491 = s2_56453; ({ const Value t116492[] = {TX(1)}; invoke(t116491, NM(20), SITE(76797), t116492, uint32_t(1)); }); }); ({ const Value t116494[] = {global(NM(601), SITE(76798))}; invoke(t116493, NM(16), SITE(76799), t116494, uint32_t(1)); }); });
}
// function 26402
Value w8453(const Call& c) { (void)c;     Value q2_56604 = c[0]; 
return ({ const Value t116832[] = {q2_56604, Value(16.0)}; call(global(NM(691), SITE(77003)), undefined, t116832, uint32_t(2)); });
}
// apart2 26409
Value w8458(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56609 = c[0]; Value b_56610 = c[1]; 
Value p_56611 = ({ const Value t116856[] = {a2_56609}; call(G.rgb3_1006, undefined, t116856, uint32_t(1)); }); Value q2_56612 = ({ const Value t116857[] = {b_56610}; call(G.rgb3_1006, undefined, t116857, uint32_t(1)); });
return Value(({ double t116861 = ({ Value t116858 = element(p_56611, 0.0); (num(t116858) - num(element(q2_56612, 0.0))); }); double t116862 = ({ Value t116859 = element(p_56611, 1.0); (num(t116859) - num(element(q2_56612, 1.0))); }); Jhypot({t116861, t116862, ({ Value t116860 = element(p_56611, 2.0); (num(t116860) - num(element(q2_56612, 2.0))); })}); }));
}
// isCar 28174
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value k_56715 = c[0]; 
return Value((isIn(k_56715, G.CARS_1054) || isIn(k_56715, G.JOINT_1057)));
}
// rgba 28576
Value w8505(const Call& c) { (void)c;     Value c2_56757 = c[0]; Value a2_56758 = c[1]; 
return glue({TX(112), element(c2_56757, 0.0), TX(1), element(c2_56757, 1.0), TX(1), element(c2_56757, 2.0), TX(1), ({ const Value t117129 = Value(Jmax(0.0, Jmin(1.0, num(a2_56758)))); ({ const Value t117130[] = {Value(3.0)}; invoke(t117129, NM(201), SITE(77140), t117130, uint32_t(1)); }); }), TX(22)});
}
// postKind 29260
Value w8547(const Call& c) { Globals& G = *now_; (void)c;     Value w_56886 = c[0]; Value X_56887 = c[1]; 
Value id_56888 = element(({ const Value t117486 = w_56886; ({ const Value t117487[] = {X_56887}; invoke(t117486, NM(432), SITE(77529), t117487, uint32_t(1)); }); }), 0.0); Value R5_56889 = element(get(get(w_56886, NM(79), SITE(77530)), NM(424), SITE(77531)), id_56888); Value k_56890 = ({ const Value t117489 = ({ const Value t117488 = get(R5_56889, NM(1024), SITE(77532)); !t117488.none() ? t117488 : get(get(w_56886, NM(79), SITE(77533)), NM(1024), SITE(77534)); }); !t117489.none() ? t117489 : TX(2614); });
return (truthy(get(R5_56889, NM(138), SITE(77536))) ? TX(255) : (equal(k_56890, TX(2614)) ? ({ const Value t117492 = ({ Value t117491 = G.NEAR2_1111; element(t117491, ({ const Value t117490[] = {get(w_56886, NM(79), SITE(77535)), id_56888}; call(G.kitOf4_1102, undefined, t117490, uint32_t(2)); })); }); truthy(t117492) ? t117492 : TX(1008); }) : k_56890));
}
// good 29425
Value w8559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56917 = c[0]; Value v_56918 = c[1]; Value here3_56919 = c[2]; Value k_56920 = c[3]; 
if (truthy(({ const Value t117586 = ({ const Value t117585 = ({ const Value t117584 = ({ const Value t117583 = get(here3_56919, NM(138), SITE(77626)); truthy(t117583) ? t117583 : get(here3_56919, NM(487), SITE(77627)); }); truthy(t117584) ? t117584 : Value(equal(get(here3_56919, NM(444), SITE(77628)), TX(79))); }); truthy(t117585) ? t117585 : Value(((!equal(k_56920, TX(651)) && !equal(k_56920, TX(653))) && equal(get(here3_56919, NM(444), SITE(77629)), TX(225)))); }); truthy(t117586) ? t117586 : Value(((equal(k_56920, TX(651)) || equal(k_56920, TX(653))) && !truthy(get(get(self, NM(566), SITE(77630)), NM(633), SITE(77631))))); }))) {
return Value(false);
}
for (Walk t117587(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t117587.next();) { Value a2_56921 = t117587.now();
{
Value c2_56922 = ({ const Value t117588 = get(get(self, NM(566), SITE(77632)), NM(120), SITE(77633)); ({ const Value t117589[] = {add(s2_56917, a2_56921)}; invoke(t117588, NM(54), SITE(77634), t117589, uint32_t(1)); }); });
if (truthy(({ const Value t117592 = ({ const Value t117590 = get(c2_56922, NM(138), SITE(77635)); truthy(t117590) ? t117590 : Value((equal(get(c2_56922, NM(444), SITE(77636)), TX(225)) && equal(k_56920, TX(655)))); }); truthy(t117592) ? t117592 : ({ const Value t117591 = get(c2_56922, NM(487), SITE(77637)); !truthy(t117591) ? t117591 : Value(equal(k_56920, TX(655))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// list 30620
Value w8679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57559 = c[0]; Value t_57560 = c[1]; Value me_57561 = c[2]; Value W9_57562 = c[3]; 
Value l_57563 = ({ const Value t119182 = self; ({ const Value t119183[] = {o_57559, W9_57562}; invoke(t119182, NM(1124), SITE(79290), t119183, uint32_t(2)); }); }); Value us_57564 = made(SHAPE(1419), {get(self, NM(566), SITE(79291)), get(me_57561, NM(134), SITE(79292)), get(me_57561, NM(135), SITE(79293)), Value(Jmax(0.0, num(t_57560))), W9_57562, get(me_57561, NM(76), SITE(79294))});
(void)({ const Value t119184 = l_57563; ({ const Value t119185[] = {us_57564}; invoke(t119184, NM(2), SITE(79295), t119185, uint32_t(1)); }); });
return l_57563;
}
// function 30662
Value w8685(const Call& c) { (void)c;   const Value o_57593 = c.fn->held_()[0];  Value a2_57601 = c[0]; Value b_57602 = c[1]; 
return Value(({ double t119277 = std::fabs(({ Value t119275 = get(a2_57601, NM(78), SITE(79362)); (num(t119275) - num(get(o_57593, NM(78), SITE(79363)))); })); (t119277 - std::fabs(({ Value t119276 = get(b_57602, NM(78), SITE(79364)); (num(t119276) - num(get(o_57593, NM(78), SITE(79365)))); }))); }));
}
// lane 30728
Value w8696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(87), SITE(79438)), null) ? get(self, NM(210), SITE(79433)) : ({ Value t119363 = ({ const Value t119362 = ({ Value t119360; t119360 = ({ const Value t119361 = get(self, NM(730), SITE(79434)); if (t119361.none()) goto L119359; get(t119361, NM(153), SITE(79435)); }); L119359: t119360; }); !t119362.none() ? t119362 : get(self, NM(153), SITE(79436)); }); add(t119363, get(self, NM(87), SITE(79437))); }));
}
// function 31865
Value w8795(const Call& c) { (void)c;   const Value o_58197 = c.fn->held_()[0]; const Value secs2_58198 = c.fn->held_()[1]; const Value E2_58199 = c.fn->held_()[2];  Value x_58200 = c[0]; 
return Value((((less(get(x_58200, NM(152), SITE(81184)), Value(0.0), 0) && !truthy(get(x_58200, NM(557), SITE(81185)))) && ({ Value t121051 = get(x_58200, NM(78), SITE(81186)); less(t121051, Value((num(get(o_58197, NM(78), SITE(81187))) - 6.0)), 1); })) && less(Value(({ double t121055 = ({ Value t121052 = get(x_58200, NM(78), SITE(81188)); (num(t121052) - (num(get(x_58200, NM(59), SITE(81189))) / 2.0)); }); (t121055 - ((less(get(x_58200, NM(194), SITE(81192)), Value(0.5), 1) ? ({ Value t121054 = get(x_58200, NM(194), SITE(81190)); Jmax(num(t121054), num(({ const Value t121053 = get(x_58200, NM(2386), SITE(81191)); truthy(t121053) ? t121053 : Value(0.0); }))); }) : 0.0) * num(secs2_58198))); })), E2_58199, 0)));
}
// call 33117
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value t_58610 = c[0]; 
return made(SHAPE(1446), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t122573[] = {Value(0.0), ({ const Value t122574[] = {Value((num(t_58610) * 1.3))}; call(G.sin2_1211, undefined, t122574, uint32_t(1)); })}; call(G.max2_1214, undefined, t122573, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t122575[] = {Value((num(t_58610) * 0.6))}; call(G.sin2_1211, undefined, t122575, uint32_t(1)); })))), Value(0.03)});
}
// drum 33223
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value t_58678 = c[0]; 
return made(SHAPE(1452), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t122699[] = {Value(0.0), ({ const Value t122700[] = {Value((num(t_58678) * 13.0))}; call(G.sin2_1211, undefined, t122700, uint32_t(1)); })}; call(G.max2_1214, undefined, t122699, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t122701[] = {Value(0.0), ({ const Value t122702[] = {Value(((num(t_58678) * 13.0) + 2.4))}; call(G.sin2_1211, undefined, t122702, uint32_t(1)); })}; call(G.max2_1214, undefined, t122701, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t122703[] = {Value((num(t_58678) * 6.5))}; call(G.sin2_1211, undefined, t122703, uint32_t(1)); }))))});
}
// sweep 33255
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value t_58700 = c[0]; 
return made(SHAPE(1456), {listed({Value((0.3 + (0.08 * num(({ const Value t122734[] = {Value((num(t_58700) * 3.0))}; call(G.sin2_1211, undefined, t122734, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t122735[] = {Value((num(t_58700) * 3.0))}; call(G.sin2_1211, undefined, t122735, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// hare 36925
Value w9012(const Call& c) { (void)c;     Value run9_58985 = c[0]; 
return Value((truthy(run9_58985) ? 1.5 : 0.93));
}
// x 37437
double f9043(Value i_59110, Value n3_59102, double m3_59104) { Globals& G = *now_; 
return ({ double t123417 = (({ Value t123416 = add(Value((num(n3_59102) * m3_59104)), i_59110); (num(t123416) - G.PAD_1341); }) + 0.5); (t123417 * G.STEP3_1340); });
}
// stool 47154
Value w9621(const Call& c) { Globals& G = *now_; (void)c;     Value K_61249 = c[0]; Value a2_61250 = c[1]; Value x_61251 = c[2]; Value y_61252 = c[3]; Value m3_61253 = c[4]; Value t_61254 = c[5]; Value line9_61255 = c[6]; 
Value P16_61256 = ({ const Value t131074[] = {K_61249, a2_61250, x_61251, y_61252, m3_61253, line9_61255}; call(G.pen2_1573, undefined, t131074, uint32_t(6)); });
(void)({ const Value t131075 = P16_61256; ({ const Value t131076[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t131077[] = {({ const Value t131078 = get(a2_61250, NM(177), SITE(89267)); truthy(t131078) ? t131078 : TX(1171); })}; call(t_61254, undefined, t131077, uint32_t(1)); })}; invoke(t131075, NM(312), SITE(89268), t131076, uint32_t(2)); }); });
return undefined;
}
// lounger 47164
Value w9623(const Call& c) { Globals& G = *now_; (void)c;     Value K_61266 = c[0]; Value a2_61267 = c[1]; Value x_61268 = c[2]; Value y_61269 = c[3]; Value m3_61270 = c[4]; Value t_61271 = c[5]; Value line9_61272 = c[6]; 
Value P16_61273 = ({ const Value t131087[] = {K_61266, a2_61267, x_61268, y_61269, m3_61270, line9_61272}; call(G.pen2_1573, undefined, t131087, uint32_t(6)); }); Value q2_61274 = ({ const Value t131088[] = {({ const Value t131089 = get(a2_61267, NM(177), SITE(89272)); truthy(t131089) ? t131089 : TX(760); })}; call(t_61271, undefined, t131088, uint32_t(1)); });
(void)({ const Value t131090 = P16_61273; ({ const Value t131091[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_61274, Value(0.06)}; invoke(t131090, NM(49), SITE(89273), t131091, uint32_t(3)); }); });
(void)({ const Value t131092 = P16_61273; ({ const Value t131093[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_61274}; invoke(t131092, NM(49), SITE(89274), t131093, uint32_t(2)); }); });
(void)({ const Value t131094 = P16_61273; ({ const Value t131095[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_61274}; invoke(t131094, NM(49), SITE(89275), t131095, uint32_t(2)); }); });
return undefined;
}
// skateboard 47286
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value K_61462 = c[0]; Value a2_61463 = c[1]; Value x_61464 = c[2]; Value y_61465 = c[3]; Value m3_61466 = c[4]; Value t_61467 = c[5]; 
Value P16_61468 = ({ const Value t131323[] = {K_61462, a2_61463, x_61464, y_61465, m3_61466}; call(G.pen2_1573, undefined, t131323, uint32_t(5)); });
(void)({ const Value t131324 = P16_61468; ({ const Value t131325[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t131326[] = {TX(778)}; call(t_61467, undefined, t131326, uint32_t(1)); }), Value(0.035)}; invoke(t131324, NM(49), SITE(89380), t131325, uint32_t(3)); }); });
(void)({ const Value t131327 = P16_61468; ({ const Value t131328[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t131329[] = {TX(107)}; call(t_61467, undefined, t131329, uint32_t(1)); }), Value(false)}; invoke(t131327, NM(267), SITE(89381), t131328, uint32_t(5)); }); });
(void)({ const Value t131330 = P16_61468; ({ const Value t131331[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t131332[] = {TX(107)}; call(t_61467, undefined, t131332, uint32_t(1)); }), Value(false)}; invoke(t131330, NM(267), SITE(89382), t131331, uint32_t(5)); }); });
return undefined;
}
// cc 50185
Value w9957(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62898 = c[0]; Value ph_62899 = c[1]; Value r_62900 = c[2]; 
Value a2_62901 = ({ const Value t134124[] = {Value((-0.6)), Value(0.6)}; call(r_62900, undefined, t134124, uint32_t(2)); }); double ca_62902 = std::cos(num(a2_62901)); double sa_62903 = std::sin(num(a2_62901)); Value k_62904 = ({ const Value t134125[] = {Value(9.0), Value(12.0)}; call(r_62900, undefined, t134125, uint32_t(2)); }); Value s0_62905 = ({ const Value t134126[] = {s2_62898, Value(7.0)}; call(G.hash_260, undefined, t134126, uint32_t(2)); }); Value s1_62906 = ({ const Value t134127[] = {s2_62898, Value(8.0)}; call(G.hash_260, undefined, t134127, uint32_t(2)); });
return Value(function(w9958, "", 3, {s0_62905, s1_62906, ph_62899, Value(ca_62902), Value(sa_62903), k_62904}, 2));
}
// work 51015
Value w10005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_63115 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1710, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_63184 = get(_Heaven_63115->v, NM(1093), SITE(91182));
double left_63185 = (truthy(rush2_63184) ? 300000.0 : (({ Value t134624 = get(self, NM(153), SITE(91184)); less(t134624, ({ const Value t134623 = get(self, NM(2677), SITE(91185)); truthy(t134623) ? t134623 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1707) : (({ Value t134622 = get(self, NM(153), SITE(91183)); less(t134622, Value(G.WARM9_1708), 0); }) ? G.START2_1707 : G.STEADY_1706))); double guard2_63186 = 0.0;
while ((less(get(self, NM(2953), SITE(91186)), Value(0.0), 1) && (left_63185 > 0.0))) {
{
(void)call(G.tileRow_1649, undefined, nullptr, uint32_t(0));
({ const Value t134625 = self; const Value t134627 = get(t134625, NM(2953), SITE(91187)); const double t134628 = (num(t134627) - 1.0); set(t134625, NM(2953), Value(t134628), SITE(91188)); t134628; });
(void)(left_63185 = (left_63185 - 420.0));
}
}
if (truthy(get(self, NM(2953), SITE(91189)))) {
{
(void)({ const bool t134629 = true; set(self, NM(1070), Value(t134629), SITE(91190)); t134629; });
return undefined;
}
}
if ((!truthy(get(self, NM(1997), SITE(91191))) && !truthy(get(self, NM(2952), SITE(91192))))) {
{
for (Walk t134630(({ const Value t134631 = get(self, NM(472), SITE(91193)); invoke(t134631, NM(1336), SITE(91194), nullptr, uint32_t(0)); })); t134630.next();) { Value q2_63187 = t134630.now();
if (truthy(({ const Value t134639 = ({ const Value t134637 = ({ const Value t134635 = ({ const Value t134633 = ({ const Value t134632 = get(q2_63187, NM(134), SITE(91195)); !truthy(t134632) ? t134632 : Value(!truthy(get(q2_63187, NM(135), SITE(91196)))); }); !truthy(t134633) ? t134633 : get(q2_63187, NM(834), SITE(91197)); }); !truthy(t134635) ? t134635 : Value(({ Value t134634 = get(q2_63187, NM(2958), SITE(91198)); less(t134634, Value((num(get(self, NM(153), SITE(91199))) - 1.0)), 3); })); }); !truthy(t134637) ? t134637 : Value((({ Value t134636 = get(self, NM(161), SITE(91200)); (num(t134636) - num(get(q2_63187, NM(1242), SITE(91201)))); }) > 1.5)); }); !truthy(t134639) ? t134639 : Value(({ Value t134638 = get(self, NM(82), SITE(91202)); less(t134638, Value((G.MOST7_1709 * 0.8)), 0); })); }))) {
{
(void)({ const Value t134641 = made(SHAPE(1605), {q2_63187, Value(true), ({ const Value t134640[] = {get(q2_63187, NM(57), SITE(91203)), get(q2_63187, NM(786), SITE(91204)), get(q2_63187, NM(1193), SITE(91205)), get(q2_63187, NM(144), SITE(91206)), add(get(q2_63187, NM(2715), SITE(91207)), Value(1.0)), get(q2_63187, NM(259), SITE(91208))}; call(G.shape4_6692, undefined, t134640, uint32_t(6)); })}); set(self, NM(1997), t134641, SITE(91209)); t134641; });
break;
}
}
}
}
}
if (truthy(({ const bool t134642 = !truthy(get(self, NM(1997), SITE(91210))); !t134642 ? Value(t134642) : get(self, NM(2952), SITE(91211)); }))) {
{
Value q2_63188 = get(self, NM(2952), SITE(91212));
(void)({ const Value t134644 = made(SHAPE(1606), {q2_63188, ({ const Value t134643[] = {get(q2_63188, NM(57), SITE(91213)), get(q2_63188, NM(786), SITE(91214)), get(q2_63188, NM(1193), SITE(91215)), get(q2_63188, NM(144), SITE(91216)), get(q2_63188, NM(2715), SITE(91217)), get(q2_63188, NM(259), SITE(91218))}; call(G.shape4_6692, undefined, t134643, uint32_t(6)); })}); set(self, NM(1997), t134644, SITE(91219)); t134644; });
}
}
if (truthy(({ const bool t134645 = !truthy(get(self, NM(2951), SITE(91220))); !t134645 ? Value(t134645) : get(self, NM(96), SITE(91221)); }))) {
(void)({ const Value t134646 = made(SHAPE(1603), {get(self, NM(96), SITE(91222)), Value(0.0)}); set(self, NM(2951), t134646, SITE(91223)); t134646; });
}
if (truthy(get(self, NM(2951), SITE(91224)))) {
{
Value d_63189 = get(self, NM(2951), SITE(91225)); Value q2_63190 = get(d_63189, NM(730), SITE(91226)); double all6_63191 = ({ Value t134647 = get(q2_63190, NM(786), SITE(91227)); (num(t134647) * num(get(q2_63190, NM(1193), SITE(91228)))); });
if (!truthy(get(d_63189, NM(1189), SITE(91229)))) {
{
(void)({ const Value t134648 = self; ({ const Value t134649[] = {q2_63190}; invoke(t134648, NM(274), SITE(91230), t134649, uint32_t(1)); }); });
(void)({ const Value t134650 = get(self, NM(2954), SITE(91231)); set(d_63189, NM(2954), t134650, SITE(91232)); t134650; });
(void)({ const Value t134653 = ({ const Value t134651 = self; ({ const Value t134652[] = {q2_63190}; invoke(t134651, NM(858), SITE(91233), t134652, uint32_t(1)); }); }); set(d_63189, NM(1189), t134653, SITE(91234)); t134653; });
(void)({ const Value t134657 = (truthy(get(q2_63190, NM(135), SITE(91239))) ? ({ const Value t134654[] = {Value(({ double t134656 = ({ Value t134655 = get(self, NM(161), SITE(91235)); (num(t134655) - num(get(q2_63190, NM(139), SITE(91236)))); }); (t134656 / num(get(get(q2_63190, NM(992), SITE(91237)), NM(336), SITE(91238)))); }))}; call(G.clamp4_256, undefined, t134654, uint32_t(1)); }) : Value(0.0)); set(d_63189, NM(573), t134657, SITE(91240)); t134657; });
}
}
double to2_63192 = Jmin(all6_63191, num(({ Value t134663 = get(d_63189, NM(148), SITE(91241)); add(t134663, Value(({ double t134662 = (truthy(({ const Value t134660 = rush2_63184; truthy(t134660) ? t134660 : Value(({ Value t134659 = get(self, NM(153), SITE(91242)); less(t134659, ({ const Value t134658 = get(self, NM(2677), SITE(91243)); truthy(t134658) ? t134658 : Value(0.0); }), 0); })); })) ? all6_63191 : 0.0); Jmax(t134662, (({ Value t134661 = get(self, NM(153), SITE(91244)); less(t134661, Value(G.WARM9_1708), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_63189, NM(1189), SITE(91245)))) {
(void)({ const Value t134664[] = {get(q2_63190, NM(134), SITE(91246)), get(q2_63190, NM(135), SITE(91247)), get(d_63189, NM(573), SITE(91248)), get(get(d_63189, NM(1189), SITE(91249)), NM(591), SITE(91250)), get(self, NM(2954), SITE(91251)), get(self, NM(1779), SITE(91252)), get(d_63189, NM(148), SITE(91253)), Value(to2_63192)}; call(G.tint3_6693, undefined, t134664, uint32_t(8)); });
}
(void)(left_63185 = ({ double t134665 = left_63185; (t134665 - ((to2_63192 - num(get(d_63189, NM(148), SITE(91254)))) * 0.012)); }));
(void)({ const double t134666 = to2_63192; set(d_63189, NM(148), Value(t134666), SITE(91255)); t134666; });
if ((to2_63192 >= all6_63191)) {
{
(void)({ const Value t134667 = self; ({ const Value t134668[] = {q2_63190, d_63189}; invoke(t134667, NM(589), SITE(91256), t134668, uint32_t(2)); }); });
(void)({ const Value t134669 = null; set(self, NM(2951), t134669, SITE(91257)); t134669; });
}
}
}
}
while (truthy(({ const Value t134672 = ({ const Value t134670 = get(self, NM(1997), SITE(91258)); !truthy(t134670) ? t134670 : Value((left_63185 > 0.0)); }); !truthy(t134672) ? t134672 : Value((({ const double t134671 = guard2_63186; guard2_63186 = (t134671 + 1.0); t134671; }) < 4000.0)); }))) {
{
Value j_63193 = get(self, NM(1997), SITE(91259)); Value r_63194 = ({ const Value t134673 = get(j_63193, NM(271), SITE(91260)); invoke(t134673, NM(531), SITE(91261), nullptr, uint32_t(0)); });
if (!truthy(get(r_63194, NM(1007), SITE(91262)))) {
{
(void)(left_63185 = ({ double t134675 = left_63185; (t134675 - ({ Value t134674 = get(r_63194, NM(532), SITE(91263)); (num(t134674) * num(get(get(get(j_63193, NM(730), SITE(91264)), NM(992), SITE(91265)), NM(559), SITE(91266)))); })); }));
continue;
}
}
Value q2_63195 = get(j_63193, NM(730), SITE(91267));
(void)({ const Value t134676 = self; const Value t134678 = get(t134676, NM(82), SITE(91268)); const Value t134679 = add(t134678, Value(({ Value t134680 = get(q2_63195, NM(786), SITE(91269)); (num(t134680) * num(get(q2_63195, NM(1193), SITE(91270)))); }))); set(t134676, NM(82), t134679, SITE(91271)); t134679; });
if (truthy(get(j_63193, NM(531), SITE(91272)))) {
{
(void)({ const Value t134681 = get(r_63194, NM(532), SITE(91273)); set(q2_63195, NM(135), t134681, SITE(91274)); t134681; });
(void)({ const Value t134682 = get(self, NM(161), SITE(91275)); set(q2_63195, NM(139), t134682, SITE(91276)); t134682; });
}
} else {
{
(void)({ const Value t134683 = get(r_63194, NM(532), SITE(91277)); set(q2_63195, NM(134), t134683, SITE(91278)); t134683; });
(void)({ const Value t134684 = get(self, NM(153), SITE(91279)); set(q2_63195, NM(54), t134684, SITE(91280)); t134684; });
}
}
(void)({ const Value t134685 = null; set(self, NM(1997), t134685, SITE(91281)); t134685; });
}
}
(void)({ const bool t134690 = !!truthy(({ const Value t134689 = ({ const Value t134687 = ({ const Value t134686 = get(self, NM(2952), SITE(91282)); truthy(t134686) ? t134686 : get(self, NM(2951), SITE(91283)); }); truthy(t134687) ? t134687 : get(self, NM(96), SITE(91284)); }); truthy(t134689) ? t134689 : ({ const Value t134688 = get(self, NM(1997), SITE(91285)); !truthy(t134688) ? t134688 : Value(!truthy(get(get(self, NM(1997), SITE(91286)), NM(531), SITE(91287)))); }); })); set(self, NM(1070), Value(t134690), SITE(91288)); t134690; });
(void)({ const Value t134691 = null; set(self, NM(2952), t134691, SITE(91289)); t134691; });
(void)({ const double t134692 = 0.0; set(self, NM(2386), Value(t134692), SITE(91290)); t134692; });
(void)({ const Value t134693 = null; set(self, NM(96), t134693, SITE(91291)); t134693; });
(void)({ const double t134694 = 0.0; set(self, NM(1176), Value(t134694), SITE(91292)); t134694; });
if (((Jmod(num(get(self, NM(153), SITE(91293))), 40.0) == 0.0) || ({ Value t134695 = get(self, NM(82), SITE(91294)); less(t134695, Value(G.MOST7_1709), 1); }))) {
{
for (Walk t134696(get(self, NM(472), SITE(91295))); t134696.next();) { const Value t134697 = listOf(t134696.now()); Value k_63196 = element(t134697, 0.0); Value q2_63197 = element(t134697, 1.0);
if (({ Value t134700 = get(q2_63197, NM(2958), SITE(91296)); less(t134700, Value(({ Value t134699 = get(self, NM(153), SITE(91297)); (num(t134699) - (({ Value t134698 = get(self, NM(82), SITE(91298)); less(t134698, Value(G.MOST7_1709), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t134701 = self; ({ const Value t134702[] = {k_63196, q2_63197}; invoke(t134701, NM(1060), SITE(91299), t134702, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// things 53419
Value w10163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64069 = c[0]; 
if (truthy(get(self, NM(1316), SITE(93710)))) {
{
(void)({ const bool t137568 = false; set(self, NM(1316), Value(t137568), SITE(93711)); t137568; });
Value W9_64070 = get(self, NM(599), SITE(93712));
(void)({ const Value t137569 = W9_64070; ({ const Value t137570[] = {K_64069, get(self, NM(2483), SITE(93713))}; invoke(t137569, NM(429), SITE(93714), t137570, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_64070, NM(1376), SITE(93715)), SITE(93716)))) {
(void)({ const Value t137573 = ({ const Value t137572 = get(K_64069, NM(79), SITE(93719)); Value t137571 = get(t137572, NM(1376), SITE(93717)); if (!truthy(t137571)) { t137571 = Value(array()); set(t137572, NM(1376), t137571, SITE(93718)); } t137571; }); ({ Arr* t137574 = array(1); spread(t137574, ({ const Value t137575 = get(W9_64070, NM(1376), SITE(93720)); ({ const Value t137576[] = {Value(0.0)}; invoke(t137575, NM(349), SITE(93721), t137576, uint32_t(1)); }); })); const Value t137574r = invoke(t137573, NM(2), SITE(93722), t137574->a, uint32_t(t137574->n)); keep(t137574); t137574r; }); });
}
}
}
return ({ const Value t137577 = get(self, NM(599), SITE(93723)); ({ const Value t137578[] = {K_64069}; invoke(t137577, NM(1402), SITE(93724), t137578, uint32_t(1)); }); });
}
// dress 53428
Value w10164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64071 = c[0]; Value X_64072 = c[1]; Value o_64073 = c[2]; 
return ({ const Value t137579 = get(self, NM(599), SITE(93725)); ({ const Value t137580[] = {o_64073, X_64072, K_64071}; invoke(t137579, NM(1484), SITE(93726), t137580, uint32_t(3)); }); });
}
// hoist 54628
Value w10262(const Call& c) { Globals& G = *now_; (void)c;     Value p_65046 = c[0]; Value t139274 = c[1]; if (t139274.undef()) t139274 = Value(object()); Value s2_65047 = t139274; 
Value a2_65048 = ({ const Value t139275 = get(s2_65047, NM(686), SITE(95076)); truthy(t139275) ? t139275 : Value(0.0); }); Value L3_65049 = ({ const Value t139276 = get(s2_65047, NM(585), SITE(95077)); !t139276.none() ? t139276 : Value(1.05); }); Value e_65050 = listed({Value(((-num(add(L3_65049, Value(0.2)))) * std::cos(num(a2_65048)))), Value((1.42 + (num(add(L3_65049, Value(0.2))) * std::sin(num(a2_65048)))))}); Value Y_65051 = TX(4156);
(void)({ const Value t139277 = p_65046; ({ const Value t139278[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t139277, NM(346), SITE(95078), t139278, uint32_t(3)); }); });
(void)({ const Value t139279 = p_65046; ({ const Value t139280[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_65051, Value(0.07)}; invoke(t139279, NM(290), SITE(95079), t139280, uint32_t(3)); }); });
(void)({ const Value t139281 = p_65046; ({ const Value t139282[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_65051, Value(0.075)}; invoke(t139281, NM(290), SITE(95080), t139282, uint32_t(3)); }); });
(void)({ const Value t139283 = p_65046; ({ const Value t139284[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_65051, Value(0.04)}; invoke(t139283, NM(290), SITE(95081), t139284, uint32_t(3)); }); });
for (Walk t139285(listed({Value((-1.27)), Value(0.2)})); t139285.next();) { Value q2_65053 = t139285.now();
(void)({ const Value t139286 = p_65046; ({ const Value t139287[] = {q2_65053, Value(0.045), Value(0.045), TX(552)}; invoke(t139286, NM(150), SITE(95082), t139287, uint32_t(4)); }); });
}
Value m3_65052 = listed({Value(((-0.62) * std::cos(num(a2_65048)))), Value(((1.42 + (0.62 * std::sin(num(a2_65048)))) - 0.04))});
(void)({ const Value t139288 = p_65046; ({ const Value t139289[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t139290[] = {Value(0.06), element(m3_65052, 0.0), Value(0.62)}; call(G.mix6_1777, undefined, t139290, uint32_t(3)); }), ({ const Value t139291[] = {Value(0.62), element(m3_65052, 1.0), Value(0.62)}; call(G.mix6_1777, undefined, t139291, uint32_t(3)); })})}), TX(4204), Value(0.075)}; invoke(t139288, NM(290), SITE(95083), t139289, uint32_t(3)); }); });
(void)({ const Value t139292 = p_65046; ({ const Value t139293[] = {listed({listed({({ const Value t139294[] = {Value(0.06), element(m3_65052, 0.0), Value(0.55)}; call(G.mix6_1777, undefined, t139294, uint32_t(3)); }), ({ const Value t139295[] = {Value(0.62), element(m3_65052, 1.0), Value(0.55)}; call(G.mix6_1777, undefined, t139295, uint32_t(3)); })}), m3_65052}), TX(7187), Value(0.032)}; invoke(t139292, NM(290), SITE(95084), t139293, uint32_t(3)); }); });
(void)({ const Value t139296 = p_65046; ({ const Value t139297[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_65048)))), Value((1.42 + (0.62 * std::sin(num(a2_65048)))))})}), Y_65051, Value(0.085)}; invoke(t139296, NM(290), SITE(95085), t139297, uint32_t(3)); }); });
(void)({ const Value t139298 = p_65046; ({ const Value t139299[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_65048)))), Value((1.42 + (0.6 * std::sin(num(a2_65048)))))}), e_65050}), TX(7188), Value(0.06)}; invoke(t139298, NM(290), SITE(95086), t139299, uint32_t(3)); }); });
(void)({ const Value t139300 = p_65046; ({ const Value t139301[] = {Value(0.0), Value(1.42), Value(0.035), TX(1740)}; invoke(t139300, NM(150), SITE(95087), t139301, uint32_t(4)); }); });
if (({ Value t139302 = get(s2_65047, NM(1030), SITE(95088)); !equal(t139302, ({ 0.0; undefined; })); })) {
(void)({ const Value t139303 = p_65046; ({ const Value t139304[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_65047, NM(1030), SITE(95089))))))})}), G.STEEL3_1784, Value(0.022)}; invoke(t139303, NM(290), SITE(95090), t139304, uint32_t(3)); }); });
}
return e_65050;
}
// pipesOf2 55440
Value w10378(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65402 = c[0]; 
return ({ const Value t140291 = ({ const Value t140290 = element(G.OUT2_1870, place9_65402); !truthy(t140290) ? t140290 : ({ Value t140289 = G.STUBS_1875; element(t140289, element(element(G.OUT2_1870, place9_65402), 0.0)); }); }); truthy(t140291) ? t140291 : get(element(G.ART_990, place9_65402), NM(607), SITE(95629)); });
}
// soilWet 56351
Value w10419(const Call& c) { (void)c;     Value w_65654 = c[0]; 
return Value(equal(get(get(w_65654, NM(79), SITE(95983)), NM(50), SITE(95984)), TX(97)));
}
// frac3 57180
Value w10449(const Call& c) { (void)c;     Value x_65777 = c[0]; 
return Value((num(x_65777) - std::floor(num(x_65777))));
}
// hexOf2 57580
Value w10472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65859 = c[0]; 
return add(TX(550), ({ const Value t141157 = ({ const Value t141155 = Value(({ double t141154 = ({ double t141152 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t141150[] = {element(c2_65859, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t141150, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t141152 + double(int32_t(u32(num(({ const Value t141151[] = {element(c2_65859, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t141151, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t141154 + double(i32(num(({ const Value t141153[] = {element(c2_65859, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t141153, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t141156[] = {Value(16.0)}; invoke(t141155, NM(1131), SITE(96224), t141156, uint32_t(1)); }); }); ({ const Value t141158[] = {Value(1.0)}; invoke(t141157, NM(237), SITE(96225), t141158, uint32_t(1)); }); }));
}
// cuts 57991
Value w10503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66104 = c[0]; Value b_66105 = c[1]; 
Value w_66106 = get(self, NM(4), SITE(96573)); double G17_66107 = 420.0; Value out10_66108 = Value(array());
{ double i_66109 = (std::floor((num(a2_66104) / G17_66107)) - 1.0);
for (; ({ double t141701 = i_66109; (t141701 <= (std::floor((num(b_66105) / G17_66107)) + 1.0)); }); (i_66109 = (i_66109 + 1.0))) {
{
Value q2_66110 = ({ const Value t141703 = self; Value t141702 = get(t141703, NM(136), SITE(96574)); if (!truthy(t141702)) { t141702 = construct(global(NM(428), SITE(96576)), nullptr, uint32_t(0)); set(t141703, NM(136), t141702, SITE(96575)); } t141702; });
Value c2_66111 = ({ const Value t141704 = q2_66110; ({ const Value t141705[] = {Value(i_66109)}; invoke(t141704, NM(203), SITE(96577), t141705, uint32_t(1)); }); });
if (({ Value t141706 = c2_66111; equal(t141706, ({ 0.0; undefined; })); })) {
{
double X_66112 = ((i_66109 + 0.5) * G17_66107); Value r_66113 = ({ const Value t141707 = w_66106; ({ const Value t141708[] = {Value(X_66112), Value(12.0)}; invoke(t141707, NM(54), SITE(96578), t141708, uint32_t(2)); }); }); Value R5_66114 = ({ Value t141709 = get(self, NM(405), SITE(96579)); element(t141709, get(r_66113, NM(409), SITE(96580))); }); Value p_66115 = ({ const Value t141710 = get(R5_66114, NM(1397), SITE(96581)); truthy(t141710) ? t141710 : Value(0.0); }); double half6_66116 = (60.0 + (135.0 * num(({ const Value t141711[] = {get(w_66106, NM(144), SITE(96582)), Value(981.0), Value(i_66109)}; call(G.hash_260, undefined, t141711, uint32_t(3)); }))));
(void)(c2_66111 = null);
if (less(({ const Value t141712[] = {get(w_66106, NM(144), SITE(96583)), Value(980.0), Value(i_66109)}; call(G.hash_260, undefined, t141712, uint32_t(3)); }), p_66115, 0)) {
{
(void)(c2_66111 = made(SHAPE(1642), {Value((X_66112 - half6_66116)), Value((X_66112 + half6_66116)), Value(({ double t141714 = (truthy(get(R5_66114, NM(3049), SITE(96584))) ? 4.5 : 3.5); (t141714 + (5.5 * Jpow(num(({ const Value t141713[] = {get(w_66106, NM(144), SITE(96585)), Value(982.0), Value(i_66109)}; call(G.hash_260, undefined, t141713, uint32_t(3)); })), 2.0))); })), get(r_66113, NM(409), SITE(96586)), Value(((num(({ const Value t141715[] = {get(w_66106, NM(144), SITE(96587)), Value(983.0), Value(i_66109)}; call(G.hash_260, undefined, t141715, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t141716[] = {get(w_66106, NM(144), SITE(96588)), Value(984.0), Value(i_66109)}; call(G.hash_260, undefined, t141716, uint32_t(3)); }), Value(0.5), 0)), Value(i_66109)}));
for (Walk t141717(({ const Value t141718 = w_66106; ({ const Value t141719[] = {Value((num(get(c2_66111, NM(134), SITE(96589))) - 90.0)), add(get(c2_66111, NM(135), SITE(96590)), Value(90.0))}; invoke(t141718, NM(75), SITE(96591), t141719, uint32_t(2)); }); })); t141717.next();) { Value o_66117 = t141717.now();
if (truthy(({ const bool t141724 = ((((equal(get(o_66117, NM(57), SITE(96592)), TX(83)) || equal(get(o_66117, NM(57), SITE(96593)), TX(49))) || equal(get(o_66117, NM(57), SITE(96594)), TX(48))) || equal(get(o_66117, NM(57), SITE(96595)), TX(41))) || equal(get(o_66117, NM(57), SITE(96596)), TX(79))); t141724 ? Value(t141724) : ({ const Value t141723 = ({ const bool t141722 = equal(get(o_66117, NM(57), SITE(96597)), TX(222)); !t141722 ? Value(t141722) : ({ const Value t141721 = ({ const Value t141720 = get(R5_66114, NM(493), SITE(96598)); truthy(t141720) ? t141720 : get(R5_66114, NM(815), SITE(96599)); }); truthy(t141721) ? t141721 : Value(less(get(o_66117, NM(146), SITE(96600)), Value(260.0), 0)); }); }); !truthy(t141723) ? t141723 : Value((std::fabs((num(get(o_66117, NM(78), SITE(96601))) - X_66112)) < (half6_66116 + 60.0))); }); }))) {
(void)(c2_66111 = null);
}
}
}
}
if (truthy(({ const Value t141729 = c2_66111; !truthy(t141729) ? t141729 : ({ const Value t141727 = ({ const Value t141725 = get(self, NM(365), SITE(96602)); ({ const Value t141726[] = {Value((num(get(c2_66111, NM(134), SITE(96603))) - 200.0)), add(get(c2_66111, NM(135), SITE(96604)), Value(200.0))}; invoke(t141725, NM(75), SITE(96605), t141726, uint32_t(2)); }); }); ({ const Value t141728[] = {Value(function(w10504, "", 1, {Value(X_66112), Value(half6_66116)}, 2))}; invoke(t141727, NM(56), SITE(96606), t141728, uint32_t(1)); }); }); }))) {
(void)(c2_66111 = null);
}
if (less(get(q2_66110, NM(204), SITE(96607)), Value(60.0), 1)) {
(void)({ const Value t141730 = q2_66110; invoke(t141730, NM(205), SITE(96608), nullptr, uint32_t(0)); });
}
(void)({ const Value t141731 = q2_66110; ({ const Value t141732[] = {Value(i_66109), c2_66111}; invoke(t141731, NM(206), SITE(96609), t141732, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t141734 = ({ const Value t141733 = c2_66111; !truthy(t141733) ? t141733 : Value(less(get(c2_66111, NM(135), SITE(96610)), a2_66104, 1)); }); !truthy(t141734) ? t141734 : Value(less(get(c2_66111, NM(134), SITE(96611)), b_66105, 0)); }))) {
(void)({ const Value t141735 = out10_66108; ({ const Value t141736[] = {c2_66111}; invoke(t141735, NM(2), SITE(96612), t141736, uint32_t(1)); }); });
}
}
} }
return out10_66108;
}
// function 63834
Value w10627(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_66951 = c.fn->held_()[0];  Value K_66952 = c[0]; Value n3_66953 = c[1]; Value z_66954 = c[2]; Value i0_66955 = c[3]; Value N8_66956 = c[4]; Value x02_66957 = c[5]; Value dx_66958 = c[6]; Value SP_66959 = c[7]; Value Y_66960 = c[8]; 
(void)({ const Value t143765[] = {K_66952, n3_66953, z_66954, i0_66955, N8_66956, x02_66957, dx_66958, SP_66959, Y_66960}; call(first3_66951, undefined, t143765, uint32_t(9)); });
if (((!truthy(get(({ Value t143766 = get(K_66952, NM(405), SITE(97795)); element(t143766, get(K_66952, NM(406), SITE(97796))); }), NM(1548), SITE(97797))) && !truthy(get(({ Value t143767 = get(K_66952, NM(405), SITE(97798)); element(t143767, get(K_66952, NM(408), SITE(97799))); }), NM(1548), SITE(97800)))) || !truthy(element(G.rows2_2080, z_66954)))) {
return undefined;
}
for (Walk t143768(element(G.rows2_2080, z_66954)); t143768.next();) { Value zz_66961 = t143768.now();
(void)f174(K_66952, made(SHAPE(454), {zz_66961, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_66961, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_66961), Value(10.0), Value(true), Value(function(w10628, "has", 1, {}, 2)), Value(function(w10629, "draw", 3, {}, 2))}));
}
return undefined;
}
// r 63876
Value w10637(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66984 = c.fn->held_()[0]; const Value e_67010 = c.fn->held_()[1];  Value n3_67016 = c[0]; 
return ({ const Value t143920[] = {get(i_66984, NM(144), SITE(97888)), e_67010, n3_67016}; call(G.hash_260, undefined, t143920, uint32_t(3)); });
}
// flock 65244
Value w10793(const Call& c) { Globals& G = *now_; (void)c;     Value K_67682 = c[0]; Value q2_67683 = c[1]; Value T5_67684 = c[2]; 
if (!truthy(({ const Value t145306[] = {K_67682}; call(G.out4_2148, undefined, t145306, uint32_t(1)); }))) {
return undefined;
}
Value g_67685 = ({ const Value t145307[] = {K_67682, Value(40.0), Value(0.35), Value((num(({ const Value t145308 = T5_67684; ({ const Value t145309[] = {Value(1.0)}; invoke(t145308, NM(165), SITE(98742), t145309, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t145307, uint32_t(4)); });
{ double e_67686 = 0.0;
for (; (e_67686 < 16.0); (e_67686 = (e_67686 + 1.0))) {
(void)({ const Value t145311 = K_67682; ({ const Value t145312[] = {TX(1581), Value(({ Value t145317 = ({ Value t145313 = get(q2_67683, NM(78), SITE(98743)); add(t145313, get(g_67685, NM(7), SITE(98744))); }); (num(t145317) - ({ Value t145316 = get(g_67685, NM(152), SITE(98745)); (num(t145316) * ({ double t145315 = (2.0 + (e_67686 * 0.95)); (t145315 + (0.5 * num(({ const Value t145314[] = {get(q2_67683, NM(148), SITE(98746)), Value(e_67686)}; call(G.hash_260, undefined, t145314, uint32_t(2)); })))); })); })); })), get(q2_67683, NM(146), SITE(98747)), made(SHAPE(1672), {get(g_67685, NM(152), SITE(98748)), Value(({ double t145318 = (num(get(g_67685, NM(120), SITE(98749))) * 3.0); (t145318 + (e_67686 * 1.7)); })), ((Jmod(e_67686, 5.0) == 0.0) ? TX(2134) : TX(1382))})}; invoke(t145311, NM(1090), SITE(98750), t145312, uint32_t(4)); }); });
} }
(void)({ const Value t145319[] = {K_67682, q2_67683, ({ Value t145320 = get(g_67685, NM(7), SITE(98751)); add(t145320, Value((num(get(g_67685, NM(152), SITE(98752))) * 1.6))); }), made(SHAPE(1673), {Value((num(get(g_67685, NM(120), SITE(98753))) * 4.4)), get(g_67685, NM(152), SITE(98754)), TX(1283), Value(2.0), TX(1489)})}; call(G.one3_2151, undefined, t145319, uint32_t(4)); });
(void)({ const Value t145321 = K_67682; ({ const Value t145322[] = {TX(858), Value(({ Value t145324 = ({ Value t145323 = get(q2_67683, NM(78), SITE(98755)); add(t145323, get(g_67685, NM(7), SITE(98756))); }); (num(t145324) - (num(get(g_67685, NM(152), SITE(98757))) * 19.5)); })), get(q2_67683, NM(146), SITE(98758)), made(SHAPE(427), {get(g_67685, NM(152), SITE(98759)), Value((num(get(g_67685, NM(120), SITE(98760))) * 5.0)), TX(1918), Value((num(get(K_67682, NM(161), SITE(98761))) * 5.0))})}; invoke(t145321, NM(1090), SITE(98762), t145322, uint32_t(4)); }); });
return undefined;
}
// function 65515
Value w10816(const Call& c) { Globals& G = *now_; (void)c;     Value e_67765 = c[0]; 
return ({ const Value t145490 = ({ const Value t145489[] = {e_67765}; call(G.day3_2161, undefined, t145489, uint32_t(1)); }); !truthy(t145490) ? t145490 : Value(less(get(get(e_67765, NM(158), SITE(98860)), NM(42), SITE(98861)), Value(1700.0), 1)); });
}
// Y 65769
double f10842(Value b_67847, Value y_67839, Value m3_67840) { 
return (num(y_67839) - (num(b_67847) * num(m3_67840)));
}
Value w10842(const Call& c) { (void)c; const Value y_67839 = c.fn->held_()[0]; const Value m3_67840 = c.fn->held_()[1]; return Value(f10842(c[0], y_67839, m3_67840)); }
// burros 67031
Value w10943(const Call& c) { (void)c;     Value K_68453 = c[0]; Value q2_68454 = c[1]; Value T5_68455 = c[2]; 
(void)({ const Value t147551 = K_68453; ({ const Value t147552[] = {q2_68454, TX(1112), made(SHAPE(1290), {Value(double(i32((2.0 + (num(({ const Value t147553 = T5_68455; ({ const Value t147554[] = {Value(1.0)}; invoke(t147553, NM(165), SITE(100123), t147554, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_68454, NM(146), SITE(100124)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7619), TX(7620)}), listed({TX(1115), TX(7621)}), listed({TX(7622), TX(7623)}), listed({TX(7624), TX(7625)})})})}; invoke(t147551, NM(1487), SITE(100125), t147552, uint32_t(3)); }); });
return undefined;
}
// shield 67155
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value K_68566 = c[0]; Value q2_68567 = c[1]; Value T5_68568 = c[2]; 
Value P16_68569 = ({ const Value t147828[] = {K_68566, q2_68567, T5_68568}; call(G.straight_2221, undefined, t147828, uint32_t(3)); });
(void)({ const Value t147829[] = {K_68566, P16_68569, Value(0.0), Value(2.2)}; call(G.post_2227, undefined, t147829, uint32_t(4)); });
Value l_68570 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t147830 = P16_68569; ({ const Value t147831[] = {l_68570, ({ const Value t147832 = T5_68568; ({ const Value t147833[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147832, NM(188), SITE(100312), t147833, uint32_t(1)); }); })}; invoke(t147830, NM(280), SITE(100313), t147831, uint32_t(2)); }); });
(void)({ const Value t147834 = P16_68569; ({ const Value t147835[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t147836 = K_68566; ({ const Value t147837[] = {G.BLACK8_2179, Value(0.8)}; invoke(t147836, NM(268), SITE(100314), t147837, uint32_t(2)); }); }), Value(1.0)}; invoke(t147834, NM(281), SITE(100315), t147835, uint32_t(3)); }); });
(void)({ const Value t147838 = P16_68569; ({ const Value t147839[] = {TX(7667), Value(0.0), Value(2.24), Value(0.56), ({ const Value t147840 = K_68566; ({ const Value t147841[] = {G.BLACK8_2179, Value(0.92)}; invoke(t147840, NM(268), SITE(100316), t147841, uint32_t(2)); }); })}; invoke(t147838, NM(39), SITE(100317), t147839, uint32_t(5)); }); });
return undefined;
}
// function 67627
Value w11018(const Call& c) { (void)c;   const Value k_68842 = c.fn->held_()[0];  Value R5_68844 = c[0]; 
return Value((truthy(element(R5_68844, k_68842)) ? 1.0 : 0.0));
}
// rockdome 69644
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value K_69375 = c[0]; Value i_69376 = c[1]; Value T5_69377 = c[2]; 
Value P16_69378 = ({ const Value t149347[] = {K_69375, T5_69377, made(SHAPE(1333), {({ const Value t149348 = K_69375; ({ const Value t149349[] = {Value(0.62), get(T5_69377, NM(270), SITE(101180))}; invoke(t149348, NM(34), SITE(101181), t149349, uint32_t(2)); }); }), Value((less(({ const Value t149350 = T5_69377; ({ const Value t149351[] = {Value(1.0)}; invoke(t149350, NM(165), SITE(101182), t149351, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t149347, uint32_t(3)); }); Value s2_69379 = get(i_69376, NM(144), SITE(101183)); Value l_69380 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_69382 = 0.0;
for (; (e_69382 <= 18.0); (e_69382 = (e_69382 + 1.0))) {
{
double u_69383 = (e_69382 / 18.0);
(void)({ const Value t149353 = l_69380; ({ const Value t149354[] = {listed({Value(((-74.0) + (150.0 * u_69383))), Value(({ double t149357 = ((52.0 * Jpow(std::sin((M_PI * ((u_69383 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t149355[] = {s2_69379, Value(double(i32(e_69382) >> (u32(1.0) & 31)))}; call(G.hash_260, undefined, t149355, uint32_t(2)); }))))); (t149357 + (2.0 * num(({ const Value t149356[] = {s2_69379, Value(e_69382), Value(3.0)}; call(G.hash_260, undefined, t149356, uint32_t(3)); })))); }))})}; invoke(t149353, NM(2), SITE(101184), t149354, uint32_t(1)); }); });
}
} }
(void)({ const Value t149358 = l_69380; ({ const Value t149359[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t149358, NM(2), SITE(101185), t149359, uint32_t(2)); }); });
(void)({ const Value t149360 = P16_69378; ({ const Value t149361[] = {l_69380, ({ const Value t149362 = K_69375; ({ const Value t149363[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t149362, NM(315), SITE(101186), t149363, uint32_t(2)); }); })}; invoke(t149360, NM(280), SITE(101187), t149361, uint32_t(2)); }); });
(void)({ const Value t149364[] = {K_69375, P16_69378, l_69380, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_2349, undefined, t149364, uint32_t(5)); });
Value c2_69381 = Value(array());
{ double e_69384 = 0.0;
for (; (e_69384 < 7.0); (e_69384 = (e_69384 + 1.0))) {
{
double a2_69385 = ({ double t149367 = ((-56.0) + (e_69384 * 18.0)); (t149367 + (8.0 * num(({ const Value t149366[] = {s2_69379, Value(e_69384), Value(5.0)}; call(G.hash_260, undefined, t149366, uint32_t(3)); })))); }); double top3_69386 = (44.0 * std::cos((a2_69385 / 60.0)));
(void)({ const Value t149368 = c2_69381; ({ const Value t149369[] = {listed({listed({Value(a2_69385), Value(top3_69386)}), listed({Value((a2_69385 + (3.0 * (num(({ const Value t149370[] = {s2_69379, Value(e_69384), Value(6.0)}; call(G.hash_260, undefined, t149370, uint32_t(3)); })) - 0.5)))), Value((top3_69386 * 0.55))}), listed({Value((a2_69385 + (6.0 * (num(({ const Value t149371[] = {s2_69379, Value(e_69384), Value(7.0)}; call(G.hash_260, undefined, t149371, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t149368, NM(2), SITE(101188), t149369, uint32_t(1)); }); });
}
} }
(void)({ const Value t149372 = P16_69378; ({ const Value t149373[] = {c2_69381, ({ const Value t149374 = K_69375; ({ const Value t149375[] = {get(get(K_69375, NM(198), SITE(101189)), NM(79), SITE(101190)), Value(0.36)}; invoke(t149374, NM(268), SITE(101191), t149375, uint32_t(2)); }); }), Value(1.0)}; invoke(t149372, NM(281), SITE(101192), t149373, uint32_t(3)); }); });
(void)({ const Value t149376 = P16_69378; ({ const Value t149377[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t149378 = K_69375; ({ const Value t149379[] = {get(get(K_69375, NM(198), SITE(101193)), NM(79), SITE(101194)), Value(0.22)}; invoke(t149378, NM(268), SITE(101195), t149379, uint32_t(2)); }); }), Value(0.9)}; invoke(t149376, NM(281), SITE(101196), t149377, uint32_t(3)); }); });
{ double e_69387 = 0.0;
for (; (e_69387 < 9.0); (e_69387 = (e_69387 + 1.0))) {
(void)({ const Value t149381[] = {K_69375, P16_69378, Value(({ double t149383 = ((-78.0) + (e_69387 * 19.0)); (t149383 + (6.0 * num(({ const Value t149382[] = {s2_69379, Value(e_69387), Value(9.0)}; call(G.hash_260, undefined, t149382, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t149384[] = {s2_69379, Value(e_69387), Value(10.0)}; call(G.hash_260, undefined, t149384, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t149385[] = {s2_69379, Value(e_69387), Value(11.0)}; call(G.hash_260, undefined, t149385, uint32_t(3)); }))))), add(s2_69379, Value((e_69387 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2347, undefined, t149381, uint32_t(8)); });
} }
if (truthy(({ const Value t149387 = ({ const Value t149386[] = {K_69375}; call(G.day6_2337, undefined, t149386, uint32_t(1)); }); !truthy(t149387) ? t149387 : Value(less(get(P16_69378, NM(270), SITE(101197)), Value(0.55), 1)); }))) {
{ double e_69388 = 0.0;
for (; (e_69388 < 2.0); (e_69388 = (e_69388 + 1.0))) {
{
double b_69389 = ({ double t149390 = (14.0 + (e_69388 * 13.0)); (t149390 + (3.0 * std::sin(({ double t149389 = (num(get(K_69375, NM(161), SITE(101198))) * 0.05); (t149389 + e_69388); })))); }); double a2_69390 = ((-20.0) + (e_69388 * 2.0));
(void)({ const Value t149391 = P16_69378; ({ const Value t149392[] = {listed({listed({listed({Value(a2_69390), Value(b_69389)}), listed({Value((a2_69390 + 0.3)), Value((b_69389 + 1.5))})})}), (truthy(e_69388) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t149391, NM(281), SITE(101199), t149392, uint32_t(3)); }); });
(void)({ const Value t149393 = P16_69378; ({ const Value t149394[] = {listed({listed({listed({Value(a2_69390), Value((b_69389 + 1.4))}), listed({Value((a2_69390 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t149393, NM(281), SITE(101200), t149394, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// oldsawmill 70324
Value w11217(const Call& c) { Globals& G = *now_; (void)c;     Value K_69764 = c[0]; Value i_69765 = c[1]; Value T5_69766 = c[2]; 
Value P16_69767 = ({ const Value t150558[] = {K_69764, T5_69766, made(SHAPE(231), {Value((less(({ const Value t150559 = T5_69766; ({ const Value t150560[] = {Value(1.0)}; invoke(t150559, NM(165), SITE(101945), t150560, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t150558, uint32_t(3)); });
(void)({ const Value t150561 = P16_69767; ({ const Value t150562[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t150561, NM(280), SITE(101946), t150562, uint32_t(2)); }); });
(void)({ const Value t150563 = P16_69767; ({ const Value t150564[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t150563, NM(285), SITE(101947), t150564, uint32_t(2)); }); });
(void)({ const Value t150565 = P16_69767; ({ const Value t150566[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t150565, NM(281), SITE(101948), t150566, uint32_t(3)); }); });
(void)({ const Value t150567 = P16_69767; ({ const Value t150568[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t150567, NM(84), SITE(101949), t150568, uint32_t(5)); }); });
(void)({ const Value t150569 = P16_69767; ({ const Value t150570[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t150569, NM(280), SITE(101950), t150570, uint32_t(2)); }); });
(void)({ const Value t150571 = P16_69767; ({ const Value t150572[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t150571, NM(84), SITE(101951), t150572, uint32_t(5)); }); });
(void)({ const Value t150573 = P16_69767; ({ const Value t150574[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t150573, NM(281), SITE(101952), t150574, uint32_t(3)); }); });
{ double e_69768 = 0.0;
for (; (e_69768 < 9.0); (e_69768 = (e_69768 + 1.0))) {
(void)({ const Value t150576 = P16_69767; ({ const Value t150577[] = {Value(({ double t150578 = ((-28.0) + (Jmod(e_69768, 5.0) * 1.5)); (t150578 + ((e_69768 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_69768 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t150576, NM(267), SITE(101953), t150577, uint32_t(4)); }); });
} }
return undefined;
}
// stargazers 71104
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_70296 = c[0]; Value q2_70297 = c[1]; Value T5_70298 = c[2]; 
Value P16_70299 = f140(K_70296, T5_70298, undefined);
if ((less(get(get(K_70296, NM(158), SITE(102803)), NM(141), SITE(102804)), Value(0.1), 1) || less(get(get(K_70296, NM(198), SITE(102805)), NM(383), SITE(102806)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t151939(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t151939.next();) { const Value t151940 = listOf(t151939.now()); Value a2_70300 = element(t151940, 0.0); Value d_70301 = element(t151940, 1.0);
{
(void)({ const Value t151941 = P16_70299; ({ const Value t151942[] = {listed({listed({listed({Value((num(a2_70300) - 0.5)), Value(0.0)}), listed({a2_70300, Value(1.1)}), listed({add(a2_70300, Value(0.5)), Value(0.0)})}), listed({listed({a2_70300, Value(1.1)}), listed({a2_70300, Value(0.1)})})}), get(P16_70299, NM(274), SITE(102807)), Value(1.0)}; invoke(t151941, NM(281), SITE(102808), t151942, uint32_t(3)); }); });
(void)({ const Value t151943 = P16_70299; ({ const Value t151944[] = {Value((num(a2_70300) - (0.5 * num(d_70301)))), Value(0.95), add(a2_70300, Value((0.7 * num(d_70301)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t151943, NM(282), SITE(102809), t151944, uint32_t(6)); }); });
(void)({ const Value t151945[] = {K_70296, q2_70297, Value((num(a2_70300) - (1.1 * num(d_70301)))), made(SHAPE(1720), {d_70301, TX(968), Value(3.0)}), Value((less(a2_70300, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2362, undefined, t151945, uint32_t(5)); });
}
}
(void)({ const Value t151946 = P16_70299; ({ const Value t151947[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t151946, NM(292), SITE(102810), t151947, uint32_t(5)); }); });
(void)({ const Value t151948[] = {K_70296, q2_70297, Value(0.4), made(SHAPE(1705), {TX(1214), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2362, undefined, t151948, uint32_t(5)); });
(void)({ const Value t151949[] = {K_70296, q2_70297, Value(7.6), TX(2150), Value(4.8), ({ Value t151950 = G.PAINT2_2366; element(t151950, Jmod(std::fabs(num(get(q2_70297, NM(148), SITE(102811)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2367, undefined, t151949, uint32_t(7)); });
return undefined;
}
// gate 74872
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value K_72459 = c[0]; Value i_72460 = c[1]; Value T5_72461 = c[2]; 
if (!truthy(({ const Value t157080[] = {K_72459, i_72460, Value((-14.0)), Value(14.0)}; call(G.wide2_2476, undefined, t157080, uint32_t(4)); }))) {
return undefined;
}
Value P16_72462 = ({ const Value t157081[] = {K_72459, i_72460, T5_72461}; call(G.at6_2475, undefined, t157081, uint32_t(3)); }); Value w_72463 = ({ const Value t157082 = T5_72461; ({ const Value t157083[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t157082, NM(275), SITE(105883), t157083, uint32_t(1)); }); });
(void)({ const Value t157084[] = {K_72459, P16_72462, get(T5_72461, NM(275), SITE(105884)), get(i_72460, NM(144), SITE(105885)), made(SHAPE(1816), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t157085[] = {K_72459}; call(G.lampOn2_2473, undefined, t157085, uint32_t(1)); })})}; call(G.tinhouse_6805, undefined, t157084, uint32_t(5)); });
(void)({ const Value t157086 = P16_72462; ({ const Value t157087[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t157088 = T5_72461; ({ const Value t157089[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t157088, NM(275), SITE(105886), t157089, uint32_t(1)); }); })}; invoke(t157086, NM(84), SITE(105887), t157087, uint32_t(5)); }); });
(void)({ const Value t157090 = P16_72462; ({ const Value t157091[] = {TX(8164), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t157092 = K_72459; ({ const Value t157093[] = {G.WHITE11_2443, Value(0.9)}; invoke(t157092, NM(268), SITE(105888), t157093, uint32_t(2)); }); })}; invoke(t157090, NM(39), SITE(105889), t157091, uint32_t(5)); }); });
for (Walk t157094(listed({Value(0.0), Value(7.0)})); t157094.next();) { Value a2_72464 = t157094.now();
{
(void)({ const Value t157095 = P16_72462; ({ const Value t157096[] = {Value((num(a2_72464) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_72463}; invoke(t157095, NM(84), SITE(105890), t157096, uint32_t(5)); }); });
(void)({ const Value t157097 = P16_72462; ({ const Value t157098[] = {Value((num(a2_72464) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t157099 = T5_72461; ({ const Value t157100[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t157099, NM(275), SITE(105891), t157100, uint32_t(1)); }); })}; invoke(t157097, NM(84), SITE(105892), t157098, uint32_t(5)); }); });
}
}
(void)({ const Value t157101 = P16_72462; ({ const Value t157102[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_72463, Value(Jmax(1.6, (0.14 * num(get(P16_72462, NM(270), SITE(105893))))))}; invoke(t157101, NM(281), SITE(105894), t157102, uint32_t(3)); }); });
(void)({ const Value t157103 = P16_72462; ({ const Value t157104[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t157105 = T5_72461; ({ const Value t157106[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t157105, NM(275), SITE(105895), t157106, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P16_72462, NM(270), SITE(105896))))))}; invoke(t157103, NM(281), SITE(105897), t157104, uint32_t(3)); }); });
(void)({ const Value t157107 = K_72459; ({ const Value t157108[] = {Value((num(get(i_72460, NM(78), SITE(105898))) - 2.0)), Value((num(get(i_72460, NM(146), SITE(105899))) - 0.6)), ({ Obj* t157109 = object(6); copyInto(t157109, ({ const Value t157110 = K_72459; ({ const Value t157111[] = {Value(Jmod(num(get(i_72460, NM(144), SITE(105900))), 61.0))}; invoke(t157110, NM(384), SITE(105901), t157111, uint32_t(1)); }); })); t157109->put(NM(101), TX(8165)); t157109->put(NM(107), TX(8166)); t157109->put(NM(113), Value(1.0)); t157109->put(NM(114), TX(8166)); t157109->put(NM(151), ((std::fabs(({ Value t157112 = get(i_72460, NM(78), SITE(105902)); (num(t157112) - num(get(K_72459, NM(78), SITE(105903)))); })) < 60.0) ? TX(1308) : TX(88))); Value{t157109}; })}; invoke(t157107, NM(164), SITE(105904), t157108, uint32_t(3)); }); });
(void)({ const Value t157113 = K_72459; ({ const Value t157114[] = {Value((num(get(i_72460, NM(78), SITE(105905))) - 7.0)), Value((num(get(i_72460, NM(146), SITE(105906))) - 0.6)), ({ Obj* t157115 = object(3); copyInto(t157115, ({ const Value t157116 = K_72459; ({ const Value t157117[] = {Value(Jmod(num(get(i_72460, NM(144), SITE(105907))), 59.0))}; invoke(t157116, NM(384), SITE(105908), t157117, uint32_t(1)); }); })); t157115->put(NM(151), TX(1214)); t157115->put(NM(722), TX(1278)); Value{t157115}; })}; invoke(t157113, NM(164), SITE(105909), t157114, uint32_t(3)); }); });
return undefined;
}
// domes 74909
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K_72479 = c[0]; Value i_72480 = c[1]; Value T5_72481 = c[2]; 
Value P16_72482 = ({ const Value t157173[] = {K_72479, i_72480, T5_72481}; call(G.at6_2475, undefined, t157173, uint32_t(3)); }); double n3_72483 = (3.0 + double(i32((num(({ const Value t157174 = T5_72481; ({ const Value t157175[] = {Value(1.0)}; invoke(t157174, NM(165), SITE(105945), t157175, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_72484 = 1.5;
{ double e_72485 = 0.0;
for (; (e_72485 < n3_72483); (e_72485 = (e_72485 + 1.0))) {
{
double x_72486 = ({ double t157179 = ((e_72485 - (n3_72483 / 2.0)) * 34.0); (t157179 + (10.0 * num(({ const Value t157177 = T5_72481; ({ const Value t157178[] = {Value((e_72485 + 4.0))}; invoke(t157177, NM(165), SITE(105946), t157178, uint32_t(1)); }); })))); }); double R5_72487 = ((6.0 + (5.0 * num(({ const Value t157180 = T5_72481; ({ const Value t157181[] = {Value((e_72485 + 9.0))}; invoke(t157180, NM(165), SITE(105947), t157181, uint32_t(1)); }); })))) * k_72484); Value l_72488 = Value(array());
{ double q2_72489 = 0.0;
for (; (q2_72489 <= 10.0); (q2_72489 = (q2_72489 + 1.0))) {
{
double a2_72490 = (M_PI * (1.0 - (q2_72489 / 10.0)));
(void)({ const Value t157183 = l_72488; ({ const Value t157184[] = {listed({Value((x_72486 + (std::cos(a2_72490) * R5_72487))), Value(((R5_72487 * 0.7) + (std::sin(a2_72490) * R5_72487)))})}; invoke(t157183, NM(2), SITE(105948), t157184, uint32_t(1)); }); });
}
} }
(void)({ const Value t157185 = P16_72482; ({ const Value t157186[] = {Value((x_72486 - (R5_72487 * 0.96))), Value((-4.0)), Value((R5_72487 * 1.92)), Value(((R5_72487 * 0.7) + 4.0)), ({ const Value t157187 = T5_72481; ({ const Value t157188[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t157187, NM(275), SITE(105949), t157188, uint32_t(1)); }); }), Value(false)}; invoke(t157185, NM(84), SITE(105950), t157186, uint32_t(6)); }); });
(void)({ const Value t157189 = P16_72482; ({ const Value t157190[] = {l_72488, ({ const Value t157191 = T5_72481; ({ const Value t157192[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t157191, NM(275), SITE(105951), t157192, uint32_t(1)); }); }), Value(false)}; invoke(t157189, NM(280), SITE(105952), t157190, uint32_t(3)); }); });
(void)({ const Value t157193 = P16_72482; ({ const Value t157194[] = {({ Arr* t157195 = array(4); t157195->push(listed({Value((x_72486 + (R5_72487 * 0.3))), Value((-4.0))})); t157195->push(listed({Value((x_72486 + (R5_72487 * 0.3))), Value((R5_72487 * 0.7))})); spread(t157195, ({ const Value t157196 = l_72488; ({ const Value t157197[] = {Value(function(w11732, "", 1, {Value(x_72486), Value(R5_72487)}, 2))}; invoke(t157196, NM(53), SITE(105953), t157197, uint32_t(1)); }); })); t157195->push(listed({Value((x_72486 + (R5_72487 * 0.96))), Value((-4.0))})); Value{t157195}; }), ({ const Value t157198[] = {K_72479}; call(G.SKIRT_2472, undefined, t157198, uint32_t(1)); }), Value(false)}; invoke(t157193, NM(280), SITE(105954), t157194, uint32_t(3)); }); });
(void)({ const Value t157199 = P16_72482; ({ const Value t157200[] = {listed({listed({listed({Value(x_72486), Value((R5_72487 * 0.75))}), listed({Value(x_72486), Value((R5_72487 * 1.7))})})}), ({ const Value t157201[] = {K_72479}; call(G.SKIRT_2472, undefined, t157201, uint32_t(1)); }), Value(0.8)}; invoke(t157199, NM(281), SITE(105955), t157200, uint32_t(3)); }); });
(void)({ const Value t157202[] = {K_72479, ({ const Value t157203 = get(K_72479, NM(198), SITE(105956)); ({ const Value t157204[] = {({ const Value t157205 = T5_72481; ({ const Value t157206[] = {Value((e_72485 + 30.0))}; invoke(t157205, NM(165), SITE(105957), t157206, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t157203, NM(81), SITE(105958), t157204, uint32_t(4)); }); }), Value(function(w11733, "", 0, {P16_72482, Value(x_72486), Value(R5_72487), K_72479}, 2))}; call(G.show_2440, undefined, t157202, uint32_t(3)); });
}
} }
return undefined;
}
// function 75884
Value w11802(const Call& c) { (void)c;   const Value K_72876 = c.fn->held_()[0]; const Value n3_72898 = c.fn->held_()[1]; const Value X_72899 = c.fn->held_()[2]; const Value z_72900 = c.fn->held_()[3]; const Value o_72901 = c.fn->held_()[4];   
return ({ const Value t158532 = K_72876; ({ const Value t158533[] = {n3_72898, X_72899, z_72900, o_72901}; invoke(t158532, NM(1090), SITE(106868), t158533, uint32_t(4)); }); });
}
// dayOf 76555
Value w11892(const Call& c) { (void)c;     Value K_73170 = c[0]; 
return Value(Jmod(num(({ Value t159364 = get(get(K_73170, NM(157), SITE(107352)), NM(382), SITE(107353)); add(t159364, Value((num(get(get(K_73170, NM(159), SITE(107354)), NM(160), SITE(107355))) / 24.0))); })), 365.0));
}
// function 76897
Value w11937(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_73451 = c.fn->held_()[0];  Value s2_73452 = c[0]; 
Value g_73453 = ({ const Value t159817[] = {s2_73452}; call(f3_73451, undefined, t159817, uint32_t(1)); });
(void)(G.FINE2_2544 = 0.0);
(void)({ const Value t159819 = ({ const Value t159818[] = {s2_73452}; call(f3_73451, undefined, t159818, uint32_t(1)); }); set(g_73453, NM(624), t159819, SITE(107540)); t159819; });
(void)(G.FINE2_2544 = 1.0);
return g_73453;
}
// drybush 76904
Value w11953(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159846[] = {Value(4.0), Value(function(w11954, "", 1, {}, 2))}; call(G.set7_2540, undefined, t159846, uint32_t(2)); });
}
// function 78131
Value w12007(const Call& c) { (void)c;     Value a2_73957 = c[0]; 
return listed({listed({a2_73957, Value(14.9)}), listed({a2_73957, Value(15.6)})});
}
// scoot 78286
Value w12021(const Call& c) { Globals& G = *now_; (void)c;     Value K_74068 = c[0]; Value X_74069 = c[1]; Value z_74070 = c[2]; Value k_74071 = c[3]; Value t161697 = c[4]; if (t161697.undef()) t161697 = Value(1.0); Value dir_74072 = t161697; 
return ({ const Value t161698 = K_74068; ({ const Value t161699[] = {made(SHAPE(462), {TX(1509), X_74069, dir_74072, Value(0.0), Value(1.84), ({ Value t161700 = G.BIKES_2591; element(t161700, Jmod(num(k_74071), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_74070, (less(z_74070, Value(52.0), 0) ? get(get(K_74068, NM(157), SITE(108748)), NM(42), SITE(108749)) : Value(function(w12022, "", 1, {K_74068, z_74070}, 2)))}; invoke(t161698, NM(1515), SITE(108750), t161699, uint32_t(3)); }); });
}
// pearlfarm 79915
Value w12104(const Call& c) { Globals& G = *now_; (void)c;     Value K_74686 = c[0]; Value i_74687 = c[1]; Value T5_74688 = c[2]; 
const Value t163334 = K_74686; needObject(t163334); Value c2_74689 = get(t163334, NM(167), SITE(109877)); const Value t163335 = T5_74688; needObject(t163335); Value r_74690 = get(t163335, NM(165), SITE(109878));
{ double j_74692 = 0.0;
for (; (j_74692 < 5.0); (j_74692 = (j_74692 + 1.0))) {
{
Value z_74693 = ({ Value t163337 = get(i_74687, NM(146), SITE(109879)); add(t163337, Value((j_74692 * 22.0))); }); double m3_74694 = ({ Value t163338 = get(K_74686, NM(208), SITE(109880)); (num(t163338) / num(add(z_74693, get(K_74686, NM(319), SITE(109881))))); }); Value y_74695 = ({ const Value t163339 = K_74686; ({ const Value t163340[] = {Value(0.0), z_74693}; invoke(t163339, NM(329), SITE(109882), t163340, uint32_t(2)); }); }); Value dark5_74696 = Value(array());
{ double e_74697 = (-26.0);
for (; (e_74697 <= 26.0); (e_74697 = (e_74697 + 1.0))) {
{
Value x_74698 = ({ const Value t163342 = K_74686; ({ const Value t163343[] = {({ Value t163345 = ({ Value t163344 = get(i_74687, NM(78), SITE(109883)); add(t163344, Value((e_74697 * 2.9))); }); add(t163345, Value((double(i32(j_74692) & i32(1.0)) * 1.4))); }), z_74693}; invoke(t163342, NM(328), SITE(109884), t163343, uint32_t(2)); }); });
if ((less(x_74698, Value((num(get(get(K_74686, NM(84), SITE(109885)), NM(7), SITE(109886))) - 4.0)), 1) && less(x_74698, add(get(K_74686, NM(332), SITE(109887)), Value(4.0)), 0))) {
(void)({ const Value t163346 = dark5_74696; ({ const Value t163347[] = {listed({x_74698, add(y_74695, Value((0.5 * std::sin(({ double t163349 = ({ double t163348 = (num(get(K_74686, NM(161), SITE(109888))) * 1.1); (t163348 + (e_74697 * 0.7)); }); (t163349 + j_74692); })))))})}; invoke(t163346, NM(2), SITE(109889), t163347, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t163350 = c2_74689; invoke(t163350, NM(186), SITE(109890), nullptr, uint32_t(0)); });
for (Walk t163351(dark5_74696); t163351.next();) { const Value t163352 = listOf(t163351.now()); Value x_74699 = element(t163352, 0.0); Value yy_74700 = element(t163352, 1.0);
{
(void)({ const Value t163353 = c2_74689; ({ const Value t163354[] = {add(add(x_74699, Value((0.42 * m3_74694))), Value(0.5)), yy_74700}; invoke(t163353, NM(193), SITE(109891), t163354, uint32_t(2)); }); });
(void)({ const Value t163355 = c2_74689; ({ const Value t163356[] = {x_74699, yy_74700, Value(((0.42 * m3_74694) + 0.5)), Value(0.0), Value(G.TAU41_2603)}; invoke(t163355, NM(202), SITE(109892), t163356, uint32_t(5)); }); });
}
}
(void)({ const Value t163359 = ({ const Value t163357 = T5_74688; ({ const Value t163358[] = {(truthy(double(i32(j_74692) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t163357, NM(275), SITE(109893), t163358, uint32_t(1)); }); }); set(c2_74689, NM(27), t163359, SITE(109894)); t163359; });
(void)({ const Value t163360 = c2_74689; invoke(t163360, NM(188), SITE(109895), nullptr, uint32_t(0)); });
}
} }
Value P16_74691 = ({ const Value t163361[] = {K_74686, ({ const Value t163362 = K_74686; ({ const Value t163363[] = {({ Value t163365 = get(i_74687, NM(78), SITE(109896)); add(t163365, Value(((num(({ const Value t163364[] = {Value(1.0)}; call(r_74690, undefined, t163364, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_74687, NM(146), SITE(109897))) - 8.0))}; invoke(t163362, NM(328), SITE(109898), t163363, uint32_t(2)); }); }), ({ const Value t163366 = K_74686; ({ const Value t163367[] = {Value(0.0), Value((num(get(i_74687, NM(146), SITE(109899))) - 8.0))}; invoke(t163366, NM(329), SITE(109900), t163367, uint32_t(2)); }); }), Value(({ Value t163369 = get(K_74686, NM(208), SITE(109901)); (num(t163369) / num(({ double t163368 = (num(get(i_74687, NM(146), SITE(109902))) - 8.0); add(Value(t163368), get(K_74686, NM(319), SITE(109903))); }))); })), get(T5_74688, NM(49), SITE(109904))}; call(G.pen5_2532, undefined, t163361, uint32_t(5)); });
(void)({ const double t163370 = 0.9; set(c2_74689, NM(189), Value(t163370), SITE(109905)); t163370; });
(void)({ const Value t163371[] = {K_74686, ({ const Value t163372 = P16_74691; ({ const Value t163373[] = {Value(0.0)}; invoke(t163372, NM(122), SITE(109906), t163373, uint32_t(1)); }); }), ({ const Value t163374 = P16_74691; ({ const Value t163375[] = {Value(0.0)}; invoke(t163374, NM(276), SITE(109907), t163375, uint32_t(1)); }); }), Value((9.0 * num(get(P16_74691, NM(270), SITE(109908))))), Value((1.6 * num(get(P16_74691, NM(270), SITE(109909)))))}; call(G.mirrorOf_2585, undefined, t163371, uint32_t(5)); });
(void)({ const Value t163376 = P16_74691; ({ const Value t163377[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t163378 = T5_74688; ({ const Value t163379[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t163378, NM(275), SITE(109910), t163379, uint32_t(1)); }); })}; invoke(t163376, NM(84), SITE(109911), t163377, uint32_t(5)); }); });
(void)({ const Value t163380 = P16_74691; ({ const Value t163381[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t163382 = T5_74688; ({ const Value t163383[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t163382, NM(275), SITE(109912), t163383, uint32_t(1)); }); })}; invoke(t163380, NM(84), SITE(109913), t163381, uint32_t(5)); }); });
(void)({ const Value t163384 = P16_74691; ({ const Value t163385[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t163386 = T5_74688; ({ const Value t163387[] = {({ Value t163389 = G.TIN3_2574; element(t163389, double(i32((num(({ const Value t163388[] = {Value(2.0)}; call(r_74690, undefined, t163388, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t163386, NM(275), SITE(109914), t163387, uint32_t(1)); }); })}; invoke(t163384, NM(280), SITE(109915), t163385, uint32_t(2)); }); });
(void)({ const Value t163390 = P16_74691; ({ const Value t163391[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t163392[] = {K_74686, Value(0.3), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t163392, uint32_t(3)); })}; invoke(t163390, NM(84), SITE(109916), t163391, uint32_t(5)); }); });
if ((less(get(P16_74691, NM(270), SITE(109917)), Value(1.6), 1) && less(get(get(K_74686, NM(198), SITE(109918)), NM(230), SITE(109919)), Value(0.6), 0))) {
(void)({ const Value t163393 = K_74686; ({ const Value t163394[] = {add(({ Value t163396 = get(i_74687, NM(78), SITE(109920)); add(t163396, Value(((num(({ const Value t163395[] = {Value(1.0)}; call(r_74690, undefined, t163395, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_74687, NM(146), SITE(109921))) - 8.2)), ({ Obj* t163397 = object(3); copyInto(t163397, ({ const Value t163398 = K_74686; ({ const Value t163399[] = {get(i_74687, NM(144), SITE(109922))}; invoke(t163398, NM(384), SITE(109923), t163399, uint32_t(1)); }); })); t163397->put(NM(151), TX(968)); t163397->put(NM(152), Value(1.0)); Value{t163397}; })}; invoke(t163393, NM(164), SITE(109924), t163394, uint32_t(3)); }); });
}
if (less(get(get(K_74686, NM(198), SITE(109925)), NM(230), SITE(109926)), Value(0.01), 1)) {
(void)({ const Value t163400[] = {K_74686, P16_74691, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2573, Value(1.0), Value(2.6)}; call(G.lampRow_2588, undefined, t163400, uint32_t(6)); });
}
return undefined;
}
// kampung 80453
Value w12154(const Call& c) { Globals& G = *now_; (void)c;     Value K_75100 = c[0]; Value i_75101 = c[1]; Value T5_75102 = c[2]; 
const Value t164635 = T5_75102; needObject(t164635); Value r_75103 = get(t164635, NM(165), SITE(110640)); Value P16_75104 = ({ const Value t164636[] = {K_75100, T5_75102, Value((less(({ const Value t164637[] = {Value(1.0)}; call(r_75103, undefined, t164637, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2608, undefined, t164636, uint32_t(4)); }); double n3_75105 = (2.0 + double(i32((num(({ const Value t164638[] = {Value(2.0)}; call(r_75103, undefined, t164638, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_75106 = box(Value(((-n3_75105) * 8.6)));
(void)({ const Value t164639[] = {K_75100, P16_75104, Value((num(a2_75106->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t164640 = T5_75102; ({ const Value t164641[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t164640, NM(275), SITE(110641), t164641, uint32_t(1)); }); })}; call(G.plant4_2582, undefined, t164639, uint32_t(6)); });
{ double j_75107 = 0.0;
for (; (j_75107 < n3_75105); (j_75107 = (j_75107 + 1.0))) {
{
double w_75108 = (9.0 + (2.6 * num(({ const Value t164643[] = {Value((10.0 + j_75107))}; call(r_75103, undefined, t164643, uint32_t(1)); })))); double up6_75109 = 1.4; Value wall5_75110 = ({ const Value t164644 = T5_75102; ({ const Value t164645[] = {({ Value t164647 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t164647, double(i32((num(({ const Value t164646[] = {Value((20.0 + j_75107))}; call(r_75103, undefined, t164646, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t164644, NM(275), SITE(110642), t164645, uint32_t(1)); }); }); Value trim_75111 = ({ const Value t164648 = T5_75102; ({ const Value t164649[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t164648, NM(275), SITE(110643), t164649, uint32_t(1)); }); }); Value roof5_75112 = ({ const Value t164650 = T5_75102; ({ const Value t164651[] = {({ Value t164653 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t164653, double(i32((num(({ const Value t164652[] = {Value((30.0 + j_75107))}; call(r_75103, undefined, t164652, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t164650, NM(275), SITE(110644), t164651, uint32_t(1)); }); });
(void)({ const Value t164654 = P16_75104; ({ const Value t164655[] = {({ const Value t164656 = global(NM(181), SITE(110645)); ({ const Value t164657[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12155, "", 2, {Value(reinterpret_cast<uint64_t>(a2_75106), 0), Value(w_75108), Value(up6_75109)}, 2))}; invoke(t164656, NM(139), SITE(110646), t164657, uint32_t(2)); }); }), ({ const Value t164658 = T5_75102; ({ const Value t164659[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t164658, NM(275), SITE(110647), t164659, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T5_75102, NM(270), SITE(110648))))))}; invoke(t164654, NM(281), SITE(110649), t164655, uint32_t(3)); }); });
(void)({ const Value t164660 = P16_75104; ({ const Value t164661[] = {a2_75106->v, Value(up6_75109), Value(w_75108), Value(2.8), wall5_75110}; invoke(t164660, NM(84), SITE(110650), t164661, uint32_t(5)); }); });
{ double e_75115 = 0.0;
for (; (e_75115 < 4.0); (e_75115 = (e_75115 + 1.0))) {
{
double x_75116 = num(({ Value t164663 = add(a2_75106->v, Value(0.7)); add(t164663, Value(((e_75115 * (w_75108 - 1.2)) / 4.0))); }));
(void)({ const Value t164664 = P16_75104; ({ const Value t164665[] = {Value(x_75116), Value((up6_75109 + 0.25)), Value(1.1), Value(2.1), ({ const Value t164666[] = {K_75100, ({ const Value t164667[] = {Value(({ double t164668 = (40.0 + (j_75107 * 4.0)); (t164668 + e_75115); }))}; call(r_75103, undefined, t164667, uint32_t(1)); })}; call(G.pane3_2531, undefined, t164666, uint32_t(2)); })}; invoke(t164664, NM(84), SITE(110651), t164665, uint32_t(5)); }); });
(void)({ const Value t164669 = P16_75104; ({ const Value t164670[] = {listed({listed({listed({Value((x_75116 + 0.55)), Value((up6_75109 + 0.25))}), listed({Value((x_75116 + 0.55)), Value((up6_75109 + 2.35))})}), listed({listed({Value(x_75116), Value((up6_75109 + 0.9))}), listed({Value((x_75116 + 1.1)), Value((up6_75109 + 0.9))})})}), trim_75111, Value(0.8)}; invoke(t164669, NM(281), SITE(110652), t164670, uint32_t(3)); }); });
}
} }
(void)({ const Value t164671 = P16_75104; ({ const Value t164672[] = {listed({listed({Value((num(a2_75106->v) - 1.0)), Value((up6_75109 + 2.6))}), listed({add(a2_75106->v, Value(1.6)), Value((up6_75109 + 5.4))}), listed({Value((num(add(a2_75106->v, Value(w_75108))) - 1.6)), Value((up6_75109 + 5.4))}), listed({add(add(a2_75106->v, Value(w_75108)), Value(1.0)), Value((up6_75109 + 2.6))})}), roof5_75112}; invoke(t164671, NM(280), SITE(110653), t164672, uint32_t(2)); }); });
(void)({ const Value t164673 = P16_75104; ({ const Value t164674[] = {listed({listed({add(a2_75106->v, Value((w_75108 * 0.3))), Value((up6_75109 + 2.6))}), listed({add(a2_75106->v, Value((w_75108 * 0.5))), Value((up6_75109 + 4.8))}), listed({add(a2_75106->v, Value((w_75108 * 0.7))), Value((up6_75109 + 2.6))})}), wall5_75110}; invoke(t164673, NM(280), SITE(110654), t164674, uint32_t(2)); }); });
(void)({ const Value t164675 = P16_75104; ({ const Value t164676[] = {listed({listed({listed({add(a2_75106->v, Value((w_75108 * 0.27))), Value((up6_75109 + 2.5))}), listed({add(a2_75106->v, Value((w_75108 * 0.5))), Value((up6_75109 + 5.0))}), listed({add(a2_75106->v, Value((w_75108 * 0.73))), Value((up6_75109 + 2.5))})})}), trim_75111, Value(Jmax(1.0, (0.16 * num(get(T5_75102, NM(270), SITE(110655))))))}; invoke(t164675, NM(281), SITE(110656), t164676, uint32_t(3)); }); });
(void)({ const Value t164677 = P16_75104; ({ const Value t164678[] = {listed({listed({Value((num(a2_75106->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_75106->v) - 2.2)), Value(0.9), Value((num(a2_75106->v) - 0.4)), Value((up6_75109 + 0.5))}), listed({a2_75106->v, Value((up6_75109 + 0.5))}), listed({a2_75106->v, Value(0.0)})}), ({ const Value t164679 = T5_75102; ({ const Value t164680[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t164679, NM(275), SITE(110657), t164680, uint32_t(1)); }); })}; invoke(t164677, NM(518), SITE(110658), t164678, uint32_t(2)); }); });
(void)({ const Value t164681 = P16_75104; ({ const Value t164682[] = {listed({listed({listed({Value((num(a2_75106->v) - 2.0)), Value(0.4)}), listed({a2_75106->v, Value(0.4)})}), listed({listed({Value((num(a2_75106->v) - 1.4)), Value(0.8)}), listed({a2_75106->v, Value(0.8)})})}), ({ const Value t164683 = T5_75102; ({ const Value t164684[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t164683, NM(275), SITE(110659), t164684, uint32_t(1)); }); }), Value(1.0)}; invoke(t164681, NM(281), SITE(110660), t164682, uint32_t(3)); }); });
if (less(({ const Value t164685[] = {Value((50.0 + j_75107))}; call(r_75103, undefined, t164685, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t164686[] = {K_75100, ({ Value t164688 = get(i_75101, NM(78), SITE(110661)); add(t164688, Value(({ Value t164687 = get(P16_75104, NM(152), SITE(110662)); (num(t164687) * num(add(a2_75106->v, Value((w_75108 * 0.5))))); }))); }), Value((num(get(i_75101, NM(146), SITE(110663))) - 1.6)), Value(double(i32(num(({ double t164689 = j_75107; add(Value(t164689), get(i_75101, NM(144), SITE(110664))); }))) & i32(7.0)))}; call(G.scoot_2595, undefined, t164686, uint32_t(4)); });
}
(void)({ const Value t164690[] = {K_75100, P16_75104, add(add(a2_75106->v, Value(w_75108)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t164691[] = {Value((60.0 + j_75107))}; call(r_75103, undefined, t164691, uint32_t(1)); }))))), Value((2.0 + j_75107)), ({ const Value t164692 = T5_75102; ({ const Value t164693[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t164692, NM(275), SITE(110665), t164693, uint32_t(1)); }); })}; call(G.plant4_2582, undefined, t164690, uint32_t(6)); });
(void)(a2_75106->v = ({ Value t164695 = a2_75106->v; add(t164695, Value(((w_75108 + 5.0) + (2.0 * num(({ const Value t164694[] = {Value((70.0 + j_75107))}; call(r_75103, undefined, t164694, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_75100, NM(198), SITE(110666)), NM(230), SITE(110667)), Value(0.01), 1)) {
(void)({ const Value t164696[] = {K_75100, P16_75104, listed({listed({Value((((-n3_75105) * 8.6) - 0.4)), Value(3.4)})}), G.WARM15_2605, Value(1.0), Value(2.4)}; call(G.lampRow_2588, undefined, t164696, uint32_t(6)); });
}
return undefined;
}
// function 80770
Value w12176(const Call& c) { (void)c;     Value __75321 = c[0]; Value e_75322 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_75322) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_75322) * 0.58)))})});
}
// claymosque 81877
Value w12258(const Call& c) { Globals& G = *now_; (void)c;     Value K_75875 = c[0]; Value i_75876 = c[1]; Value T5_75877 = c[2]; 
const Value t166791 = T5_75877; needObject(t166791); Value r_75878 = get(t166791, NM(165), SITE(111891)); Value P16_75879 = ({ const Value t166792[] = {K_75875, T5_75877, Value(1.0), Value(2.0)}; call(G.P02_2646, undefined, t166792, uint32_t(4)); }); Value q2_75880 = element(G.MUD_2663, 3.0); Value col_75881 = ({ const Value t166793 = T5_75877; ({ const Value t166794[] = {q2_75880}; invoke(t166793, NM(275), SITE(111892), t166794, uint32_t(1)); }); }); Value wood4_75882 = ({ const Value t166795 = T5_75877; ({ const Value t166796[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t166795, NM(275), SITE(111893), t166796, uint32_t(1)); }); }); Value l_75883 = Value(array());
(void)({ const Value t166797 = P16_75879; ({ const Value t166798[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t166799 = T5_75877; ({ const Value t166800[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t166799, NM(275), SITE(111894), t166800, uint32_t(1)); }); })}; invoke(t166797, NM(280), SITE(111895), t166798, uint32_t(2)); }); });
double w_75884 = 22.0;
(void)({ const Value t166801 = P16_75879; ({ const Value t166802[] = {Value((-w_75884)), Value(2.2), Value((2.0 * w_75884)), Value(8.0), col_75881}; invoke(t166801, NM(84), SITE(111896), t166802, uint32_t(5)); }); });
{ double e_75885 = 0.0;
for (; (e_75885 < 14.0); (e_75885 = (e_75885 + 1.0))) {
{
double a2_75886 = (((-w_75884) + 0.6) + (e_75885 * 3.3));
(void)({ const Value t166804 = P16_75879; ({ const Value t166805[] = {listed({listed({Value((a2_75886 - 0.7)), Value(2.2)}), listed({Value((a2_75886 - 0.5)), Value(9.0)}), listed({Value((a2_75886 - 0.5)), Value(11.6), Value(a2_75886), Value(12.2)}), listed({Value((a2_75886 + 0.5)), Value(11.6), Value((a2_75886 + 0.5)), Value(9.0)}), listed({Value((a2_75886 + 0.7)), Value(2.2)})}), col_75881}; invoke(t166804, NM(518), SITE(111897), t166805, uint32_t(2)); }); });
}
} }
for (Walk t166806(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t166806.next();) { const Value t166807 = listOf(t166806.now()); Value a2_75887 = element(t166807, 0.0); Value h4_75888 = element(t166807, 1.0); Value u_75889 = element(t166807, 2.0);
{
(void)({ const Value t166808 = P16_75879; ({ const Value t166809[] = {listed({listed({Value((num(a2_75887) - num(u_75889))), Value(2.2)}), listed({Value((num(a2_75887) - (num(u_75889) * 0.8))), Value((num(h4_75888) - 3.0))}), listed({Value((num(a2_75887) - (num(u_75889) * 0.7))), Value((num(h4_75888) - 1.4)), Value((num(a2_75887) - 0.3)), h4_75888}), listed({add(a2_75887, Value(0.3)), h4_75888}), listed({add(a2_75887, Value((num(u_75889) * 0.7))), Value((num(h4_75888) - 1.4)), add(a2_75887, Value((num(u_75889) * 0.8))), Value((num(h4_75888) - 3.0))}), listed({add(a2_75887, u_75889), Value(2.2)})}), col_75881}; invoke(t166808, NM(518), SITE(111898), t166809, uint32_t(2)); }); });
(void)({ const Value t166810 = P16_75879; ({ const Value t166811[] = {listed({listed({listed({a2_75887, h4_75888}), listed({a2_75887, add(h4_75888, Value(1.0))})})}), wood4_75882, Value(1.2)}; invoke(t166810, NM(281), SITE(111899), t166811, uint32_t(3)); }); });
(void)({ const Value t166812 = P16_75879; ({ const Value t166813[] = {a2_75887, add(h4_75888, Value(1.2)), Value(0.28), ({ const Value t166814 = T5_75877; ({ const Value t166815[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t166814, NM(275), SITE(111900), t166815, uint32_t(1)); }); })}; invoke(t166812, NM(267), SITE(111901), t166813, uint32_t(4)); }); });
{ double y_75890 = 0.0;
for (; (y_75890 < 4.0); (y_75890 = (y_75890 + 1.0))) {
for (Walk t166817(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t166817.next();) { Value d_75891 = t166817.now();
(void)({ const Value t166818 = l_75883; ({ const Value t166819[] = {listed({listed({Value((num(add(a2_75887, Value((num(d_75891) * num(u_75889))))) - 0.1)), Value((5.0 + (y_75890 * 2.5)))}), listed({add(add(a2_75887, Value((num(d_75891) * num(u_75889)))), Value(0.75)), Value((5.1 + (y_75890 * 2.5)))})})}; invoke(t166818, NM(2), SITE(111902), t166819, uint32_t(1)); }); });
}
} }
(void)({ const Value t166820 = P16_75879; ({ const Value t166821[] = {Value((num(a2_75887) - 0.3)), Value((num(h4_75888) - 3.6)), Value(0.6), Value(0.9), ({ const Value t166822[] = {K_75875, Value(0.5)}; call(G.shade6_2648, undefined, t166822, uint32_t(2)); })}; invoke(t166820, NM(84), SITE(111903), t166821, uint32_t(5)); }); });
(void)({ const Value t166823 = P16_75879; ({ const Value t166824[] = {Value((num(a2_75887) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_75882}; invoke(t166823, NM(84), SITE(111904), t166824, uint32_t(5)); }); });
}
}
{ double e_75892 = 0.0;
for (; (e_75892 < 11.0); (e_75892 = (e_75892 + 1.0))) {
if (!(Jmod(e_75892, 4.0) == 2.0)) {
(void)({ const Value t166826 = l_75883; ({ const Value t166827[] = {listed({listed({Value(((-19.0) + (e_75892 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_75892 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_75892 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_75892 * 3.7))), Value(9.1)})})}; invoke(t166826, NM(2), SITE(111905), t166827, uint32_t(2)); }); });
}
} }
(void)({ const Value t166828 = P16_75879; ({ const Value t166829[] = {l_75883, wood4_75882, Value(Jmax(1.0, (0.2 * num(get(T5_75877, NM(270), SITE(111906))))))}; invoke(t166828, NM(281), SITE(111907), t166829, uint32_t(3)); }); });
(void)({ const Value t166830[] = {K_75875, P16_75879, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2650, undefined, t166830, uint32_t(4)); });
(void)({ const Value t166831[] = {K_75875, ({ const Value t166832[] = {K_75875, get(i_75876, NM(144), SITE(111908))}; call(G.day10_2438, undefined, t166832, uint32_t(2)); }), Value(function(w12259, "", 0, {K_75875, i_75876}, 2))}; call(G.show_2440, undefined, t166831, uint32_t(3)); });
if (less(get(get(K_75875, NM(198), SITE(111909)), NM(230), SITE(111910)), Value(0.01), 1)) {
(void)({ const Value t166833[] = {K_75875, P16_75879, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2645, Value(1.0), Value(3.4)}; call(G.lampRow_2588, undefined, t166833, uint32_t(6)); });
}
(void)({ r_75878; undefined; });
return undefined;
}
// honeystand 82233
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value K_76128 = c[0]; Value q2_76129 = c[1]; Value T5_76130 = c[2]; 
Value P16_76131 = ({ const Value t167602[] = {K_76128, get(T5_76130, NM(7), SITE(112395)), get(T5_76130, NM(8), SITE(112396)), get(T5_76130, NM(270), SITE(112397)), get(T5_76130, NM(274), SITE(112398))}; call(G.pen5_2532, undefined, t167602, uint32_t(5)); }); Value f3_76132 = get(T5_76130, NM(188), SITE(112399));
(void)({ const Value t167603 = T5_76130; ({ const Value t167604[] = {get(T5_76130, NM(7), SITE(112400)), get(T5_76130, NM(8), SITE(112401)), Value(1.6)}; invoke(t167603, NM(346), SITE(112402), t167604, uint32_t(3)); }); });
(void)({ const Value t167605 = P16_76131; ({ const Value t167606[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t167607[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_76132, undefined, t167607, uint32_t(1)); })}; invoke(t167605, NM(84), SITE(112403), t167606, uint32_t(5)); }); });
(void)({ const Value t167608 = P16_76131; ({ const Value t167609[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t167610[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_76132, undefined, t167610, uint32_t(1)); }), Value(1.3)}; invoke(t167608, NM(281), SITE(112404), t167609, uint32_t(3)); }); });
{ double e_76133 = 0.0;
for (; (e_76133 < 9.0); (e_76133 = (e_76133 + 1.0))) {
{
(void)({ const Value t167612 = P16_76131; ({ const Value t167613[] = {Value(((-1.45) + (e_76133 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t167614[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_76132, undefined, t167614, uint32_t(1)); })}; invoke(t167612, NM(84), SITE(112405), t167613, uint32_t(5)); }); });
(void)({ const Value t167615 = P16_76131; ({ const Value t167616[] = {Value(((-1.45) + (e_76133 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t167617[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_76132, undefined, t167617, uint32_t(1)); }), Value(false)}; invoke(t167615, NM(84), SITE(112406), t167616, uint32_t(6)); }); });
}
} }
{ double e_76134 = 0.0;
for (; (e_76134 < 3.0); (e_76134 = (e_76134 + 1.0))) {
{
(void)({ const Value t167619 = P16_76131; ({ const Value t167620[] = {listed({listed({Value((2.0 + (e_76134 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_76134 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_76134 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_76134 * 0.7))), Value(0.0)})}), ({ const Value t167621[] = {({ Value t167623 = G.STRONG_2446; element(t167623, Jmod(double(i32(num(({ double t167622 = e_76134; add(Value(t167622), get(q2_76129, NM(148), SITE(112407))); }))) & i32(255.0)), 9.0)); })}; call(f3_76132, undefined, t167621, uint32_t(1)); })}; invoke(t167619, NM(280), SITE(112408), t167620, uint32_t(2)); }); });
(void)({ const Value t167624 = P16_76131; ({ const Value t167625[] = {({ const Value t167626[] = {Value(e_76134), Value((2.2 + (e_76134 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t167626, uint32_t(7)); }), ({ const Value t167627[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_76132, undefined, t167627, uint32_t(1)); }), Value(false)}; invoke(t167624, NM(280), SITE(112409), t167625, uint32_t(3)); }); });
}
} }
(void)({ const Value t167628 = K_76128; ({ const Value t167629[] = {Value((num(get(q2_76129, NM(78), SITE(112410))) - 2.2)), get(q2_76129, NM(146), SITE(112411)), ({ Obj* t167630 = object(3); copyInto(t167630, ({ const Value t167631 = K_76128; ({ const Value t167632[] = {get(q2_76129, NM(148), SITE(112412))}; invoke(t167631, NM(384), SITE(112413), t167632, uint32_t(1)); }); })); t167630->put(NM(151), TX(1308)); t167630->put(NM(152), Value(1.0)); Value{t167630}; })}; invoke(t167628, NM(164), SITE(112414), t167629, uint32_t(3)); }); });
(void)({ const Value t167633 = K_76128; ({ const Value t167634[] = {add(get(q2_76129, NM(78), SITE(112415)), Value(0.2)), add(get(q2_76129, NM(146), SITE(112416)), Value(0.4)), ({ Obj* t167635 = object(3); copyInto(t167635, ({ const Value t167636 = K_76128; ({ const Value t167637[] = {add(get(q2_76129, NM(148), SITE(112417)), Value(1.0))}; invoke(t167636, NM(384), SITE(112418), t167637, uint32_t(1)); }); })); t167635->put(NM(151), TX(1214)); t167635->put(NM(722), TX(1278)); Value{t167635}; })}; invoke(t167633, NM(164), SITE(112419), t167634, uint32_t(3)); }); });
return undefined;
}
// species 82673
Value w12350(const Call& c) { (void)c;     Value r_76406 = c[0]; 
return (less(r_76406, Value(0.22), 0) ? listed({TX(2068), Value(5.0), Value(11.0)}) : (less(r_76406, Value(0.4), 0) ? listed({TX(2129), Value(2.0), Value(4.6)}) : (less(r_76406, Value(0.92), 0) ? listed({TX(275), Value(0.5), Value(1.2)}) : listed({TX(1910), Value(0.7), Value(1.6)}))));
}
// buyers2 83760
Value w12388(const Call& c) { (void)c;     Value S37_76457 = c[0]; Value l_76458 = c[1]; 
return ({ const Value t168193 = S37_76457; ({ const Value t168194[] = {Value(function(w12389, "", 0, {l_76458, S37_76457}, 2))}; invoke(t168193, NM(589), SITE(112745), t168194, uint32_t(1)); }); });
}
// function 84302
Value w12483(const Call& c) { (void)c;   const Value k_76791 = c.fn->held_()[0];  Value q2_76792 = c[0]; 
return Value(!truthy(({ const Value t169037 = k_76791; ({ const Value t169038[] = {element(q2_76792, 0.0)}; invoke(t169037, NM(311), SITE(113184), t169038, uint32_t(1)); }); })));
}
// species 84971
Value w12502(const Call& c) { (void)c;     Value r_76811 = c[0]; 
return (less(r_76811, Value(0.4), 0) ? listed({TX(8411), Value(8.0), Value(12.0)}) : (less(r_76811, Value(0.6), 0) ? listed({TX(1385), Value(2.6), Value(4.6)}) : (less(r_76811, Value(0.8), 0) ? listed({TX(7690), Value(8.0), Value(14.0)}) : listed({TX(8402), Value(9.0), Value(15.0)}))));
}
// man4 86853
Value f12655(double a2_77870, double b_77871, Value col_77872, Value P16_77867, Value f3_77868, double m3_77866) { 
(void)({ const Value t172127 = P16_77867; ({ const Value t172128[] = {listed({listed({listed({Value(a2_77870), Value(b_77871)}), listed({Value(a2_77870), Value((b_77871 + 0.8))})})}), ({ const Value t172129[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_77868, undefined, t172129, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_77866)))}; invoke(t172127, NM(281), SITE(115061), t172128, uint32_t(3)); }); });
(void)({ const Value t172130 = P16_77867; ({ const Value t172131[] = {listed({listed({listed({Value(a2_77870), Value((b_77871 + 0.8))}), listed({Value((a2_77870 + 0.05)), Value((b_77871 + 1.4))})})}), ({ const Value t172132[] = {col_77872}; call(f3_77868, undefined, t172132, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_77866)))}; invoke(t172130, NM(281), SITE(115062), t172131, uint32_t(3)); }); });
(void)({ const Value t172133 = P16_77867; ({ const Value t172134[] = {Value((a2_77870 + 0.06)), Value((b_77871 + 1.62)), Value(0.15), ({ const Value t172135[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_77868, undefined, t172135, uint32_t(1)); }), Value(false)}; invoke(t172133, NM(267), SITE(115063), t172134, uint32_t(5)); }); });
(void)({ const Value t172136 = P16_77867; ({ const Value t172137[] = {Value((a2_77870 - 0.16)), Value((b_77871 + 1.7)), Value(0.5), Value(0.08), ({ const Value t172138[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_77868, undefined, t172138, uint32_t(1)); }), Value(false)}; invoke(t172136, NM(84), SITE(115064), t172137, uint32_t(6)); }); });
return undefined;
}
// D10 88842
double f12799(Value x_78796) { Globals& G = *now_; 
double a2_78797 = std::fabs(num(x_78796));
return ((a2_78797 < 183.0) ? 57.0 : ({ double t174900 = (57.0 * (1.0 - num(({ const Value t174898[] = {Value(a2_78797), Value(183.0), Value(2100.0)}; call(G.ease_259, undefined, t174898, uint32_t(3)); })))); (t174900 + (6.0 * num(({ const Value t174899[] = {Value(a2_78797), Value(1500.0), Value(2100.0)}; call(G.ease_259, undefined, t174899, uint32_t(3)); })))); }));
}
// glades 90031
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value X_79532 = c[0]; Value z_79533 = c[1]; Value base10_79534 = c[2]; Value k_79535 = c[3]; Value sd_79536 = c[4]; 
Value q2_79537 = ({ const Value t177043[] = {sd_79536, add(Value(1440.0), k_79535), Value((num(X_79532) / ((num(z_79533) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t177043, uint32_t(3)); }); double up6_79538 = Jmax(0.0, (num(base10_79534) - 5.5));
if (less(z_79533, Value(58.0), 0)) {
return Value(({ double t177044 = ((G.CANAL_2920 + 1.0) + up6_79538); Jmax(t177044, ((num(base10_79534) - 1.0) - (up6_79538 * 0.2))); }));
}
if (less(z_79533, Value(78.0), 0)) {
return Value(((G.CANAL_2920 + up6_79538) - 1.5));
}
return Value(({ double t177047 = (({ double t177046 = G.CANAL_2920; (t177046 + (up6_79538 * num(({ const Value t177045[] = {z_79533, Value(700.0), Value(90.0)}; call(G.ease_259, undefined, t177045, uint32_t(3)); })))); }) + 0.5); (t177047 + (0.22 * num(q2_79537))); }));
}
// feels 91313
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value w_79741 = c[0]; Value s2_79742 = c[1]; Value hour_79743 = c[2]; 
double h4_79744 = Jmod((Jmod(num(hour_79743), 24.0) + 24.0), 24.0); double day17_79745 = (Jpow(Jmax(0.0, std::sin((((h4_79744 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_79744 > 6.2) && (h4_79744 < 17.8)) ? 1.0 : 0.0)); Value cool_79746 = ({ const Value t177306[] = {Value((((h4_79744 > 12.0) ? (h4_79744 - 17.8) : (h4_79744 + 6.2)) / 12.0))}; call(G.clamp4_256, undefined, t177306, uint32_t(1)); }); const Value t177309 = listOf(({ const Value t177307 = w_79741; ({ const Value t177308[] = {s2_79742}; invoke(t177307, NM(432), SITE(118074), t177308, uint32_t(1)); }); })); Value a2_79748 = element(t177309, 0.0); Value b_79749 = element(t177309, 1.0); Value t_79750 = element(t177309, 2.0); Value dome3_79751 = get(({ const Value t177310[] = {w_79741, s2_79742}; call(G.chapter_2962, undefined, t177310, uint32_t(2)); }), NM(995), SITE(118075)); Value L3_79752 = ({ Value t177312; t177312 = ({ const Value t177313 = dome3_79751; if (t177313.none()) goto L177311; get(t177313, NM(3123), SITE(118076)); }); L177311: t177312; }); double air_79753 = ({ Value t177326 = ({ const Value t177314[] = {w_79741, s2_79742}; call(G.depthAt_2972, undefined, t177314, uint32_t(2)); }); Jmax(num(t177326), (truthy(L3_79752) ? ({ Value t177325 = ({ const Value t177315[] = {s2_79742, element(get(element(L3_79752, 0.0), NM(1624), SITE(118077)), 0.0), Value((num(({ const Value t177316 = get(element(L3_79752, 0.0), NM(1624), SITE(118078)); ({ const Value t177317[] = {Value((-1.0))}; invoke(t177316, NM(54), SITE(118079), t177317, uint32_t(1)); }); })) - 30.0))}; call(G.ease_259, undefined, t177315, uint32_t(3)); }); (num(t177325) * (1.0 - num(({ const Value t177318[] = {s2_79742, add(element(get(({ const Value t177319 = L3_79752; ({ const Value t177320[] = {Value((-1.0))}; invoke(t177319, NM(54), SITE(118080), t177320, uint32_t(1)); }); }), NM(1624), SITE(118081)), 0.0), Value(30.0)), ({ const Value t177323 = get(({ const Value t177321 = L3_79752; ({ const Value t177322[] = {Value((-1.0))}; invoke(t177321, NM(54), SITE(118082), t177322, uint32_t(1)); }); }), NM(1624), SITE(118083)); ({ const Value t177324[] = {Value((-1.0))}; invoke(t177323, NM(54), SITE(118084), t177324, uint32_t(1)); }); })}; call(G.ease_259, undefined, t177318, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t177327[] = {({ const Value t177328[] = {f13024(a2_79748, cool_79746, day17_79745), f13024(b_79749, cool_79746, day17_79745), t_79750}; call(G.mix3_257, undefined, t177328, uint32_t(3)); }), Value(21.0), Value(air_79753)}; call(G.mix3_257, undefined, t177327, uint32_t(3)); }))));
}
// levelled 91325
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value w_79761 = c[0]; Value X_79762 = c[1]; Value z_79763 = c[2]; 
double q2_79764 = 0.0;
for (Walk t177340(listed({X_79762, Value((num(X_79762) - 1200.0)), add(X_79762, Value(1200.0))})); t177340.next();) { Value s2_79765 = t177340.now();
{
Value d_79766 = get(({ const Value t177341[] = {w_79761, s2_79765}; call(G.chapter_2962, undefined, t177341, uint32_t(2)); }), NM(995), SITE(118097));
if (truthy(d_79766)) {
(void)(q2_79764 = ({ double t177344 = q2_79764; Jmax(t177344, (1.0 - num(({ const Value t177342[] = {Value(({ double t177343 = (num(X_79762) - num(get(d_79766, NM(617), SITE(118098)))); Jhypot(t177343, (num(z_79763) - num(get(d_79766, NM(1661), SITE(118099))))); })), add(get(d_79766, NM(129), SITE(118100)), Value(10.0)), add(get(d_79766, NM(129), SITE(118101)), Value(260.0))}; call(G.ease_259, undefined, t177342, uint32_t(3)); })))); }));
}
}
}
return Value(q2_79764);
}
// rock 96168
Value w13351(const Call& c) { Globals& G = *now_; (void)c;     Value K_81259 = c[0]; Value i_81260 = c[1]; Value B13_81261 = c[2]; Value T5_81262 = c[3]; Value P16_81263 = c[4]; Value mat5_81264 = c[5]; Value F7_81265 = c[6]; 
const Value t180930 = K_81259; needObject(t180930); Value c2_81266 = get(t180930, NM(167), SITE(120084)); Value L3_81267 = get(t180930, NM(198), SITE(120085)); double y_81268 = 5.4;
for (Walk t180931(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t180931.next();) { Value x_81269 = t180931.now();
(void)({ const Value t180932 = P16_81263; ({ const Value t180933[] = {listed({listed({listed({x_81269, Value((y_81268 + 0.4))}), listed({x_81269, Value((y_81268 + 60.0))})})}), ({ const Value t180934[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_81264, undefined, t180934, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P16_81263, NM(270), SITE(120086))))))}; invoke(t180932, NM(281), SITE(120087), t180933, uint32_t(3)); }); });
}
for (Walk t180935(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t180935.next();) { Value x_81270 = t180935.now();
{
(void)({ const Value t180937 = ({ const Value t180936[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_81264, undefined, t180936, uint32_t(1)); }); set(c2_81266, NM(185), t180937, SITE(120088)); t180937; });
(void)({ const double t180938 = Jmax(1.0, (0.14 * num(get(P16_81263, NM(270), SITE(120089))))); set(c2_81266, NM(189), Value(t180938), SITE(120090)); t180938; });
(void)({ const Value t180939 = c2_81266; invoke(t180939, NM(186), SITE(120091), nullptr, uint32_t(0)); });
(void)({ const Value t180940 = c2_81266; ({ const Value t180941[] = {({ const Value t180942 = B13_81261; ({ const Value t180943[] = {x_81270}; invoke(t180942, NM(122), SITE(120092), t180943, uint32_t(1)); }); }), ({ const Value t180944 = B13_81261; ({ const Value t180945[] = {Value(y_81268)}; invoke(t180944, NM(276), SITE(120093), t180945, uint32_t(1)); }); })}; invoke(t180940, NM(193), SITE(120094), t180941, uint32_t(2)); }); });
(void)({ const Value t180946 = c2_81266; ({ const Value t180947[] = {({ const Value t180948 = F7_81265; ({ const Value t180949[] = {x_81270}; invoke(t180948, NM(122), SITE(120095), t180949, uint32_t(1)); }); }), ({ const Value t180950 = F7_81265; ({ const Value t180951[] = {Value(y_81268)}; invoke(t180950, NM(276), SITE(120096), t180951, uint32_t(1)); }); })}; invoke(t180946, NM(192), SITE(120097), t180947, uint32_t(2)); }); });
(void)({ const Value t180952 = c2_81266; invoke(t180952, NM(190), SITE(120098), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t180953 = P16_81263; ({ const Value t180954[] = {({ Arr* t180955 = array(3); t180955->push(listed({listed({Value((-14.0)), Value((y_81268 + 0.5))}), listed({Value(14.0), Value((y_81268 + 0.5))})})); t180955->push(listed({listed({Value((-14.0)), Value(y_81268)}), listed({Value(14.0), Value(y_81268)})})); spread(t180955, ({ const Value t180956 = global(NM(181), SITE(120099)); ({ const Value t180957[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w13352, "", 2, {Value(y_81268)}, 2))}; invoke(t180956, NM(139), SITE(120100), t180957, uint32_t(2)); }); })); Value{t180955}; }), ({ const Value t180958[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_81264, undefined, t180958, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P16_81263, NM(270), SITE(120101))))))}; invoke(t180953, NM(281), SITE(120102), t180954, uint32_t(3)); }); });
{ double e_81273 = (-3.0);
for (; (e_81273 <= 3.0); (e_81273 = (e_81273 + 1.0))) {
{
double x_81274 = (e_81273 * 4.0);
(void)({ const Value t180960 = P16_81263; ({ const Value t180961[] = {Value((x_81274 - 0.9)), Value((y_81268 - 0.28)), Value(1.8), Value(0.24), ({ const Value t180962[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_81264, undefined, t180962, uint32_t(1)); })}; invoke(t180960, NM(84), SITE(120103), t180961, uint32_t(5)); }); });
(void)({ const Value t180965 = ({ const Value t180963 = K_81259; ({ const Value t180964[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t180963, NM(268), SITE(120104), t180964, uint32_t(2)); }); }); set(c2_81266, NM(27), t180965, SITE(120105)); t180965; });
(void)({ const Value t180966 = c2_81266; ({ const Value t180967[] = {({ const Value t180968 = P16_81263; ({ const Value t180969[] = {Value((x_81274 - 0.8))}; invoke(t180968, NM(122), SITE(120106), t180969, uint32_t(1)); }); }), ({ const Value t180970 = P16_81263; ({ const Value t180971[] = {Value((y_81268 - 0.28))}; invoke(t180970, NM(276), SITE(120107), t180971, uint32_t(1)); }); }), Value((1.6 * num(get(P16_81263, NM(270), SITE(120108))))), Value(Jmax(1.4, (0.07 * num(get(P16_81263, NM(270), SITE(120109))))))}; invoke(t180966, NM(46), SITE(120110), t180967, uint32_t(4)); }); });
(void)({ const Value t180972[] = {K_81259, ({ const Value t180973 = P16_81263; ({ const Value t180974[] = {Value(x_81274)}; invoke(t180973, NM(122), SITE(120111), t180974, uint32_t(1)); }); }), ({ const Value t180975 = P16_81263; ({ const Value t180976[] = {Value((y_81268 - 0.4))}; invoke(t180975, NM(276), SITE(120112), t180976, uint32_t(1)); }); }), Value((2.4 * num(get(P16_81263, NM(270), SITE(120113))))), G.WARM21_3151, Value((0.1 + (0.2 * num(get(L3_81267, NM(230), SITE(120114))))))}; call(G.glow3_2533, undefined, t180972, uint32_t(6)); });
}
} }
(void)({ const Value t180977[] = {K_81259, P16_81263, Value((-13.7)), Value(y_81268), Value(2.6), Value(3.0), mat5_81264}; call(G.vine_3166, undefined, t180977, uint32_t(7)); });
(void)({ const Value t180978[] = {K_81259, P16_81263, Value(13.4), Value(y_81268), Value(1.7), Value(5.0), mat5_81264}; call(G.vine_3166, undefined, t180978, uint32_t(7)); });
return undefined;
}
// footprints 97178
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value K_81694 = c[0]; Value q2_81695 = c[1]; Value T5_81696 = c[2]; 
const Value t181980 = K_81694; needObject(t181980); Value c2_81697 = get(t181980, NM(167), SITE(120732)); Value ink2_81698 = ({ const Value t181981 = K_81694; ({ const Value t181982[] = {G.BLACK19_3186, Value((0.34 + (0.2 * num(get(get(K_81694, NM(198), SITE(120733)), NM(298), SITE(120734))))))}; invoke(t181981, NM(268), SITE(120735), t181982, uint32_t(2)); }); }); Value rim4_81699 = ({ const Value t181983 = K_81694; ({ const Value t181984[] = {G.WHITE23_3185, Value((0.1 + (0.1 * num(get(get(K_81694, NM(198), SITE(120736)), NM(298), SITE(120737))))))}; invoke(t181983, NM(268), SITE(120738), t181984, uint32_t(2)); }); });
{ double e_81700 = 0.0;
for (; (e_81700 < 17.0); (e_81700 = (e_81700 + 1.0))) {
{
double X_81701 = ({ double t181987 = ({ double t181986 = (num(get(q2_81695, NM(78), SITE(120739))) - 8.0); (t181986 + (e_81700 * 1.12)); }); (t181987 + (truthy(double(i32(e_81700) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_81702 = ({ Value t181989 = ({ Value t181988 = get(q2_81695, NM(146), SITE(120740)); add(t181988, Value((truthy(double(i32(e_81700) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t181989, Value((0.12 * std::sin((e_81700 * 0.7))))); }); Value y_81703 = ({ const Value t181990 = K_81694; ({ const Value t181991[] = {({ const Value t181992 = get(K_81694, NM(157), SITE(120741)); ({ const Value t181993[] = {Value(X_81701)}; invoke(t181992, NM(42), SITE(120742), t181993, uint32_t(1)); }); }), z_81702}; invoke(t181990, NM(329), SITE(120743), t181991, uint32_t(2)); }); }); double m3_81704 = ({ Value t181994 = get(K_81694, NM(208), SITE(120744)); (num(t181994) / num(add(z_81702, get(K_81694, NM(319), SITE(120745))))); }); Value x_81705 = ({ const Value t181995 = K_81694; ({ const Value t181996[] = {Value(X_81701), z_81702}; invoke(t181995, NM(328), SITE(120746), t181996, uint32_t(2)); }); }); double L3_81706 = (0.36 * m3_81704); double h4_81707 = Jmax(1.0, ((0.15 * m3_81704) * 0.42));
(void)({ const Value t181997 = rim4_81699; set(c2_81697, NM(27), t181997, SITE(120747)); t181997; });
(void)({ const Value t181998 = c2_81697; invoke(t181998, NM(186), SITE(120748), nullptr, uint32_t(0)); });
(void)({ const Value t181999 = c2_81697; ({ const Value t182000[] = {x_81705, add(y_81703, Value((h4_81707 * 0.28))), Value((L3_81706 * 0.54)), Value((h4_81707 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU52_3183)}; invoke(t181999, NM(187), SITE(120749), t182000, uint32_t(7)); }); });
(void)({ const Value t182001 = c2_81697; invoke(t182001, NM(188), SITE(120750), nullptr, uint32_t(0)); });
(void)({ const Value t182002 = ink2_81698; set(c2_81697, NM(27), t182002, SITE(120751)); t182002; });
(void)({ const Value t182003 = c2_81697; invoke(t182003, NM(186), SITE(120752), nullptr, uint32_t(0)); });
(void)({ const Value t182004 = c2_81697; ({ const Value t182005[] = {add(x_81705, Value((L3_81706 * 0.14))), y_81703, Value((L3_81706 * 0.36)), Value((h4_81707 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU52_3183)}; invoke(t182004, NM(187), SITE(120753), t182005, uint32_t(7)); }); });
(void)({ const Value t182006 = c2_81697; invoke(t182006, NM(188), SITE(120754), nullptr, uint32_t(0)); });
(void)({ const Value t182007 = c2_81697; invoke(t182007, NM(186), SITE(120755), nullptr, uint32_t(0)); });
(void)({ const Value t182008 = c2_81697; ({ const Value t182009[] = {Value((num(x_81705) - (L3_81706 * 0.32))), y_81703, Value((L3_81706 * 0.18)), Value((h4_81707 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU52_3183)}; invoke(t182008, NM(187), SITE(120756), t182009, uint32_t(7)); }); });
(void)({ const Value t182010 = c2_81697; invoke(t182010, NM(188), SITE(120757), nullptr, uint32_t(0)); });
if ((L3_81706 > 13.0)) {
{
(void)({ const Value t182011 = rim4_81699; set(c2_81697, NM(185), t182011, SITE(120758)); t182011; });
(void)({ const double t182012 = Jmax(0.6, (L3_81706 * 0.03)); set(c2_81697, NM(189), Value(t182012), SITE(120759)); t182012; });
(void)({ const Value t182013 = c2_81697; invoke(t182013, NM(186), SITE(120760), nullptr, uint32_t(0)); });
{ double r_81708 = (-1.0);
for (; (r_81708 < 4.0); (r_81708 = (r_81708 + 1.0))) {
{
Value u_81709 = add(x_81705, Value((L3_81706 * (0.02 + (r_81708 * 0.1)))));
(void)({ const Value t182015 = c2_81697; ({ const Value t182016[] = {u_81709, Value((num(y_81703) - (h4_81707 * 0.34)))}; invoke(t182015, NM(193), SITE(120761), t182016, uint32_t(2)); }); });
(void)({ const Value t182017 = c2_81697; ({ const Value t182018[] = {u_81709, add(y_81703, Value((h4_81707 * 0.34)))}; invoke(t182017, NM(192), SITE(120762), t182018, uint32_t(2)); }); });
}
} }
(void)({ const Value t182019 = c2_81697; invoke(t182019, NM(190), SITE(120763), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t182020 = q2_81695; ({ const Value t182021[] = {Value(1.0)}; invoke(t182020, NM(165), SITE(120764), t182021, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t182022[] = {K_81694, add(get(q2_81695, NM(78), SITE(120765)), Value(12.0)), get(q2_81695, NM(146), SITE(120766)), made(SHAPE(1347), {Value(1.0), (less(({ const Value t182023 = q2_81695; ({ const Value t182024[] = {Value(2.0)}; invoke(t182023, NM(165), SITE(120767), t182024, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1308) : ({ 0.0; undefined; }))})}; call(G.who_3205, undefined, t182022, uint32_t(4)); });
}
(void)({ T5_81696; undefined; });
return undefined;
}
// species 97581
Value w13457(const Call& c) { (void)c;     Value r_81845 = c[0]; 
return (less(r_81845, Value(0.8), 0) ? listed({TX(8749), Value(0.7), Value(3.4)}) : listed({TX(8750), Value(0.5), Value(1.6)}));
}
// cicada 97728
Value w13483(const Call& c) { (void)c;     Value d_81895 = c[0]; 
return Value((less(d_81895, Value(194.0), 1) && less(d_81895, Value(250.0), 0)));
}
// ajisai 98019
Value w13524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82183 = c[0]; 
return ({ const Value t182883[] = {({ Arr* t182884 = array(2); t182884->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t182884, ({ const Value t182888 = ({ Arr* t182885 = array(1); spread(t182885, ({ const Value t182887 = ({ const Value t182886[] = {Value(6.0)}; call(global(NM(181), SITE(121196)), undefined, t182886, uint32_t(1)); }); invoke(t182887, NM(474), SITE(121197), nullptr, uint32_t(0)); })); Value{t182885}; }); ({ const Value t182889[] = {Value(function(w13525, "", 1, {s2_82183}, 2))}; invoke(t182888, NM(16), SITE(121198), t182889, uint32_t(1)); }); })); Value{t182884}; })}; call(G.many3_2542, undefined, t182883, uint32_t(1)); });
}
// X 100999
double f13650(double x_82903, double k_82901) { 
return (x_82903 * k_82901);
}
// schoolkids 102134
Value w13759(const Call& c) { Globals& G = *now_; (void)c;     Value K_83641 = c[0]; Value q2_83642 = c[1]; Value T5_83643 = c[2]; 
bool small11_83644 = less(({ const Value t186386 = T5_83643; ({ const Value t186387[] = {Value(5.0)}; invoke(t186386, NM(165), SITE(122978), t186387, uint32_t(1)); }); }), Value(0.45), 0); double n3_83645 = (2.0 + double(i32((num(({ const Value t186388 = T5_83643; ({ const Value t186389[] = {Value(3.0)}; invoke(t186388, NM(165), SITE(122979), t186389, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t186390[] = {K_83641, q2_83642, T5_83643, Value(n3_83645), Value(60.0), Value((small11_83644 ? 0.95 : 1.25)), Value(function(w13760, "", 4, {K_83641, q2_83642, Value(small11_83644)}, 2))}; call(G.walkers3_3411, undefined, t186390, uint32_t(7)); });
return undefined;
}
// nobori 102499
Value w13797(const Call& c) { Globals& G = *now_; (void)c;     Value K_83916 = c[0]; Value q2_83917 = c[1]; Value T5_83918 = c[2]; 
Value P16_83919 = ({ const Value t187253[] = {K_83916, T5_83918}; call(G.at8_3407, undefined, t187253, uint32_t(2)); }); double n3_83920 = (3.0 + double(i32((num(({ const Value t187254 = T5_83918; ({ const Value t187255[] = {Value(1.0)}; invoke(t187254, NM(165), SITE(123478), t187255, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_83921 = ({ Value t187259 = listed({listed({TX(8869), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t187256[] = {K_83916}; call(G.dayOf2_3249, undefined, t187256, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t187257[] = {K_83916}; call(G.dayOf2_3249, undefined, t187257, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8870), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8871), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8872), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8873), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8874), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2306), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t187259, ({ const Value t187258[] = {get(q2_83917, NM(148), SITE(123479)), Value(6.0)}; call(G.mod2_3315, undefined, t187258, uint32_t(2)); })); });
{ double e_83922 = 0.0;
for (; (e_83922 < n3_83920); (e_83922 = (e_83922 + 1.0))) {
(void)({ double t187261 = ((e_83922 - (n3_83920 / 2.0)) * 1.5); Value t187262 = element(l_83921, 1.0); Value t187263 = element(l_83921, 0.0); f3742(K_83916, P16_83919, t187261, 2.7, t187262, t187263, get(q2_83917, NM(148), SITE(123480))); });
} }
return undefined;
}
// tunercars 102946
Value w13850(const Call& c) { Globals& G = *now_; (void)c;     Value K_84262 = c[0]; Value q2_84263 = c[1]; Value T5_84264 = c[2]; 
Value l_84265 = listed({TX(2344), TX(2055), TX(2342)});
{ double e_84266 = 0.0;
for (; (e_84266 < 2.0); (e_84266 = (e_84266 + 1.0))) {
(void)({ const Value t188232[] = {K_84262, Value(({ double t188233 = (num(get(q2_84263, NM(78), SITE(124034))) - 2.6); (t188233 + (e_84266 * 5.4)); })), get(q2_84263, NM(146), SITE(124035)), element(l_84265, ({ const Value t188234[] = {({ Value t188235 = get(q2_84263, NM(148), SITE(124036)); add(t188235, Value(e_84266)); }), Value(2.0)}; call(G.mod2_3315, undefined, t188234, uint32_t(2)); })), Value((truthy(e_84266) ? (-1.0) : 1.0)), ({ Value t188236 = get(q2_84263, NM(148), SITE(124037)); add(t188236, Value((e_84266 * 3.0))); })}; call(G.park3_3371, undefined, t188232, uint32_t(6)); });
} }
(void)({ const Value t188237[] = {K_84262, get(q2_84263, NM(78), SITE(124038)), Value((num(get(q2_84263, NM(146), SITE(124039))) - 0.5)), Value(3.0), get(q2_84263, NM(148), SITE(124040)), Value(5.0), Value(object())}; call(G.crowd_3370, undefined, t188237, uint32_t(7)); });
if (less(({ const Value t188238[] = {K_84262}; call(G.eve3_3261, undefined, t188238, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P16_84267 = ({ const Value t188239[] = {K_84262, T5_84264}; call(G.at8_3407, undefined, t188239, uint32_t(2)); });
(void)({ const Value t188240 = get(K_84262, NM(167), SITE(124041)); invoke(t188240, NM(35), SITE(124042), nullptr, uint32_t(0)); });
(void)({ const Value t188241 = get(K_84262, NM(167), SITE(124043)); ({ const Value t188242[] = {({ const Value t188243 = P16_84267; ({ const Value t188244[] = {Value(0.0)}; invoke(t188243, NM(122), SITE(124044), t188244, uint32_t(1)); }); }), ({ const Value t188245 = P16_84267; ({ const Value t188246[] = {Value(0.0)}; invoke(t188245, NM(276), SITE(124045), t188246, uint32_t(1)); }); })}; invoke(t188241, NM(207), SITE(124046), t188242, uint32_t(2)); }); });
(void)({ const Value t188247 = get(K_84262, NM(167), SITE(124047)); ({ const Value t188248[] = {Value(1.0), Value(0.18)}; invoke(t188247, NM(182), SITE(124048), t188248, uint32_t(2)); }); });
(void)({ const Value t188249[] = {K_84262, Value(0.0), Value(0.0), Value((5.0 * num(get(P16_84267, NM(270), SITE(124049))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t188250[] = {K_84262}; call(G.eve3_3261, undefined, t188250, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t188249, uint32_t(6)); });
(void)({ const Value t188251 = get(K_84262, NM(167), SITE(124050)); invoke(t188251, NM(40), SITE(124051), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// G_ 105663
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84989 = c[0]; Value K_84990 = c[1]; 
return ({ const Value t189472 = K_84990; Value t189471 = get(t189472, NM(457), SITE(124894)); if (t189471.none()) { t189471 = (less(get(K_84990, NM(165), SITE(124897)), Value(0.003), 1) ? ({ const Value t189473[] = {({ const Value t189474[] = {sc_84989, K_84990}; call(G.A__3572, undefined, t189474, uint32_t(2)); }), ({ const Value t189475[] = {sc_84989, K_84990}; call(G.R__3573, undefined, t189475, uint32_t(2)); }), get(K_84990, NM(165), SITE(124896))}; call(G.mixc6_3554, undefined, t189473, uint32_t(3)); }) : ({ const Value t189476[] = {sc_84989, K_84990}; call(G.A__3572, undefined, t189476, uint32_t(2)); })); set(t189472, NM(457), t189471, SITE(124895)); } t189471; });
}
// power 108407
Value w14244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86321 = c[0]; Value d_86322 = c[1]; 
(void)({ const Value t191566 = self; ({ const Value t191567[] = {X_86321, d_86322}; invoke(t191566, NM(54), SITE(126008), t191567, uint32_t(2)); }); });
(void)({ const Value t191568 = self; ({ const Value t191569[] = {X_86321, add(X_86321, Value(1.5)), d_86322, add(d_86322, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t191568, NM(84), SITE(126009), t191569, uint32_t(7)); }); });
(void)({ const Value t191570 = self; ({ const Value t191571[] = {add(X_86321, Value(0.15)), add(X_86321, Value(0.7)), add(d_86322, Value(0.1)), add(d_86322, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t191570, NM(84), SITE(126010), t191571, uint32_t(7)); }); });
(void)({ const Value t191572 = self; ({ const Value t191573[] = {add(X_86321, Value(0.82)), add(X_86321, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_86322) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t191572, NM(372), SITE(126011), t191573, uint32_t(6)); }); });
(void)({ const Value t191574 = self; ({ const Value t191575[] = {add(X_86321, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_86322) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t191574, NM(267), SITE(126012), t191575, uint32_t(5)); }); });
for (Walk t191576(listed({add(X_86321, Value(0.3)), add(X_86321, Value(1.2))})); t191576.next();) { Value q2_86323 = t191576.now();
(void)({ const Value t191577 = self; ({ const Value t191578[] = {q2_86323, Value(0.2), Value(0.2), add(d_86322, Value(0.05)), get(G.C2_3689, NM(908), SITE(126013))}; invoke(t191577, NM(267), SITE(126014), t191578, uint32_t(5)); }); });
}
(void)({ const Value t191579 = self; ({ const Value t191580[] = {add(X_86321, Value(0.35)), add(d_86322, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3689, NM(2333), SITE(126015))}; invoke(t191579, NM(494), SITE(126016), t191580, uint32_t(6)); }); });
(void)({ const Value t191581 = self; ({ const Value t191582[] = {add(X_86321, Value(1.75)), add(X_86321, Value(2.1)), add(d_86322, Value(0.2)), add(d_86322, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t191581, NM(84), SITE(126017), t191582, uint32_t(7)); }); });
(void)({ const Value t191583 = get(self, NM(1829), SITE(126018)); ({ const Value t191584[] = {made(SHAPE(2011), {add(X_86321, Value(0.35)), add(d_86322, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t191583, NM(2), SITE(126019), t191584, uint32_t(1)); }); });
return undefined;
}
// function 109306
Value w14322(const Call& c) { (void)c;   const Value K_86777 = c.fn->held_()[0]; const Value SHEET4_86785 = c.fn->held_()[1];  Value q2_86824 = c[0]; 
return ({ const Value t193061 = K_86777; ({ const Value t193062[] = {q2_86824, Value(3.1), element(SHEET4_86785, 3.0)}; invoke(t193061, NM(1593), SITE(126728), t193062, uint32_t(3)); }); });
}
// d 110421
Value f14371(Value c2_87026, double f3_87027, Value k_87028) { 
return (equal(k_87028, Value(2.0)) ? c2_87026 : listed({Value((num(element(c2_87026, 0.0)) * f3_87027)), Value((num(element(c2_87026, 1.0)) * f3_87027)), Value((num(element(c2_87026, 2.0)) * f3_87027))}));
}
// constructor 110767
Value w14390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_87071 = c[0]; Value stamps_87072 = c[1]; 
(void)({ const Value t193611 = gl_87071; set(self, NM(344), t193611, SITE(127069)); t193611; });
(void)({ const Value t193612 = stamps_87072; set(self, NM(159), t193612, SITE(127070)); t193612; });
(void)({ const Value t193615 = ({ const Value t193613 = gl_87071; ({ const Value t193614[] = {Value(G.S14_3775), Value(G.S14_3775)}; invoke(t193613, NM(1361), SITE(127071), t193614, uint32_t(2)); }); }); set(self, NM(1361), t193615, SITE(127072)); t193615; });
(void)({ const Value t193616 = construct(global(NM(428), SITE(127073)), nullptr, uint32_t(0)); set(self, NM(1650), t193616, SITE(127074)); t193616; });
(void)({ const Value t193617 = call(G.sheet3_3778, undefined, nullptr, uint32_t(0)); set(self, NM(167), t193617, SITE(127075)); t193617; });
(void)({ const Value t193619 = ({ const Value t193618[] = {Value((24.0 * 60000.0))}; construct(global(NM(1815), SITE(127076)), t193618, uint32_t(1)); }); set(self, NM(135), t193619, SITE(127077)); t193619; });
(void)({ const Value t193621 = ({ const Value t193620[] = {get(self, NM(135), SITE(127078))}; construct(global(NM(544), SITE(127079)), t193620, uint32_t(1)); }); set(self, NM(208), t193621, SITE(127080)); t193621; });
(void)({ const Value t193623 = ({ const Value t193622[] = {get(self, NM(135), SITE(127081))}; construct(global(NM(1177), SITE(127082)), t193622, uint32_t(1)); }); set(self, NM(573), t193623, SITE(127083)); t193623; });
return self;
}
// bore 111257
Value w14470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_87283 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87478 = c[0]; Value t_87479 = c[1]; Value a2_87480 = c[2]; Value b_87481 = c[3]; 
if (((num(b_87481) - num(a2_87480)) < 0.3)) {
return undefined;
}
const Value t194313 = k_87478; needObject(t194313); Value L3_87482 = get(t194313, NM(198), SITE(127632)); Value F7_87483 = get(t194313, NM(317), SITE(127633)); Value pt_87484 = get(t194313, NM(3217), SITE(127634)); Value band7_87485 = get(t194313, NM(694), SITE(127635)); Value line9_87486 = get(t194313, NM(49), SITE(127636)); Value fine_87487 = get(t194313, NM(983), SITE(127637)); Value out10_87488 = get(t194313, NM(585), SITE(127638)); Value S03_87489 = get(t194313, NM(3218), SITE(127639)); Value col_87490 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_87491 = ({ Value t194315 = G.TONE_3788; element(t194315, ({ const Value t194314 = get(t_87479, NM(651), SITE(127640)); truthy(t194314) ? t194314 : Value(0.0); })); }); Value l_87492 = ({ const Value t194316[] = {a2_87480, b_87481, Value((truthy(fine_87487) ? 6.0 : 24.0))}; call(line9_87486, undefined, t194316, uint32_t(3)); }); Value A3_87494 = get(_Moon_87283->v, NM(3220), SITE(127641)); double N8_87496 = (truthy(fine_87487) ? 24.0 : 12.0);
{
Value was_87504 = null;
for (Walk t194317(l_87492); t194317.next();) { Value s2_87505 = t194317.now();
{
Value f3_87506 = ({ const Value t194318[] = {s2_87505}; call(F7_87483, undefined, t194318, uint32_t(1)); }); Value P16_87507 = Value(array()); Value c2_87508 = Value(array()); Value w_87509 = Value(array());
{ double j_87510 = (-1.0);
for (; (j_87510 <= (N8_87496 + 1.0)); (j_87510 = (j_87510 + 1.0))) {
{
const Value t194321 = listOf(((j_87510 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_87510 > N8_87496) ? listed({add(get(f3_87506, NM(1716), SITE(127642)), Value(1.4)), Value((-0.02))}) : ({ const Value t194320[] = {f3_87506, Value((j_87510 / N8_87496))}; call(A3_87494, undefined, t194320, uint32_t(2)); })))); Value o_87511 = element(t194321, 0.0); Value y_87512 = element(t194321, 1.0); double near13_87513 = (1.0 / (1.0 + (({ double t194322 = Jpow(num(add(o_87511, Value(3.75))), 2.0); (t194322 + Jpow((num(y_87512) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t194323 = P16_87507; ({ const Value t194324[] = {({ const Value t194325[] = {f3_87506, o_87511, y_87512}; call(pt_87484, undefined, t194325, uint32_t(3)); })}; invoke(t194323, NM(2), SITE(127643), t194324, uint32_t(1)); }); });
(void)({ const Value t194326 = c2_87508; ({ const Value t194327[] = {f14471(f3_87506, ({ const Value t194328[] = {col_87490, add(({ const Value t194329[] = {Value(0.98), Value(0.6), ({ const Value t194330[] = {y_87512, Value(2.0), Value(6.9)}; call(G.ease_259, undefined, t194330, uint32_t(3)); })}; call(G.mix3_257, undefined, t194329, uint32_t(3)); }), Value((0.55 * near13_87513)))}; call(G.dim10_3786, undefined, t194328, uint32_t(2)); }), fine_87487)}; invoke(t194326, NM(2), SITE(127644), t194327, uint32_t(1)); }); });
(void)({ const Value t194331 = w_87509; ({ const Value t194332[] = {listed({Value((1.0 + ((j_87510 < 0.0) ? 0.0 : ((j_87510 > N8_87496) ? 24.0 : (3.2 + ((17.6 * j_87510) / N8_87496)))))), Value((num(add(Value((3.0 + Jmod(num(S03_87489), 4000.0))), s2_87505)) - num(S03_87489)))})}; invoke(t194331, NM(2), SITE(127645), t194332, uint32_t(1)); }); });
}
} }
if (truthy(was_87504)) {
{ double j_87514 = 0.0;
for (; ({ double t194334 = (j_87514 + 1.0); less(Value(t194334), lengthOf(P16_87507, SITE(127646)), 0); }); (j_87514 = (j_87514 + 1.0))) {
{
Value q2_87515 = was_87504;
(void)({ const Value t194335 = L3_87482; ({ Arr* t194336 = array(4); t194336->push(({ Value t194337 = get(q2_87515, NM(797), SITE(127647)); element(t194337, j_87514); })); t194336->push(({ Value t194338 = get(q2_87515, NM(167), SITE(127648)); element(t194338, j_87514); })); t194336->push(Value(18.0)); spread(t194336, ({ Value t194339 = get(q2_87515, NM(4), SITE(127649)); element(t194339, j_87514); })); const Value t194336r = invoke(t194335, NM(482), SITE(127650), t194336->a, uint32_t(t194336->n)); keep(t194336); t194336r; }); });
(void)({ const Value t194340 = L3_87482; ({ Arr* t194341 = array(4); t194341->push(element(P16_87507, j_87514)); t194341->push(element(c2_87508, j_87514)); t194341->push(Value(18.0)); spread(t194341, element(w_87509, j_87514)); const Value t194341r = invoke(t194340, NM(482), SITE(127651), t194341->a, uint32_t(t194341->n)); keep(t194341); t194341r; }); });
(void)({ const Value t194342 = L3_87482; ({ Arr* t194343 = array(4); t194343->push(element(P16_87507, (j_87514 + 1.0))); t194343->push(element(c2_87508, (j_87514 + 1.0))); t194343->push(Value(18.0)); spread(t194343, element(w_87509, (j_87514 + 1.0))); const Value t194343r = invoke(t194342, NM(482), SITE(127652), t194343->a, uint32_t(t194343->n)); keep(t194343); t194343r; }); });
(void)({ const Value t194344 = L3_87482; ({ Arr* t194345 = array(4); t194345->push(({ Value t194346 = get(q2_87515, NM(797), SITE(127653)); element(t194346, j_87514); })); t194345->push(({ Value t194347 = get(q2_87515, NM(167), SITE(127654)); element(t194347, j_87514); })); t194345->push(Value(18.0)); spread(t194345, ({ Value t194348 = get(q2_87515, NM(4), SITE(127655)); element(t194348, j_87514); })); const Value t194345r = invoke(t194344, NM(482), SITE(127656), t194345->a, uint32_t(t194345->n)); keep(t194345); t194345r; }); });
(void)({ const Value t194349 = L3_87482; ({ Arr* t194350 = array(4); t194350->push(element(P16_87507, (j_87514 + 1.0))); t194350->push(element(c2_87508, (j_87514 + 1.0))); t194350->push(Value(18.0)); spread(t194350, element(w_87509, (j_87514 + 1.0))); const Value t194350r = invoke(t194349, NM(482), SITE(127657), t194350->a, uint32_t(t194350->n)); keep(t194350); t194350r; }); });
(void)({ const Value t194351 = L3_87482; ({ Arr* t194352 = array(4); t194352->push(({ Value t194353 = get(q2_87515, NM(797), SITE(127658)); element(t194353, (j_87514 + 1.0)); })); t194352->push(({ Value t194354 = get(q2_87515, NM(167), SITE(127659)); element(t194354, (j_87514 + 1.0)); })); t194352->push(Value(18.0)); spread(t194352, ({ Value t194355 = get(q2_87515, NM(4), SITE(127660)); element(t194355, (j_87514 + 1.0)); })); const Value t194352r = invoke(t194351, NM(482), SITE(127661), t194352->a, uint32_t(t194352->n)); keep(t194352); t194352r; }); });
}
} }
}
(void)(was_87504 = made(SHAPE(610), {P16_87507, c2_87508, w_87509}));
}
}
}
(void)({ const Value t194356[] = {l_87492, Value(function(w14473, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w14474, "", 1, {fine_87487}, 2)), Value(18.0)}; call(band7_87485, undefined, t194356, uint32_t(7)); });
(void)({ const Value t194357[] = {l_87492, Value(function(w14475, "", 1, {}, 2)), Value(0.0), Value(function(w14476, "", 1, {}, 2)), Value(0.2), Value(function(w14477, "", 1, {fine_87487}, 2)), Value(18.0)}; call(band7_87485, undefined, t194357, uint32_t(7)); });
(void)({ const Value t194358[] = {l_87492, Value(function(w14478, "", 1, {}, 2)), Value(0.0), Value(function(w14479, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_87485, undefined, t194358, uint32_t(7)); });
(void)({ const Value t194359[] = {l_87492, Value(function(w14480, "", 1, {}, 2)), Value(0.0), Value(function(w14481, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_87485, undefined, t194359, uint32_t(7)); });
(void)({ const Value t194360[] = {l_87492, Value(function(w14482, "", 1, {}, 2)), Value(0.0), Value(function(w14483, "", 1, {}, 2)), Value(0.2), Value(function(w14484, "", 1, {fine_87487}, 2)), Value(18.0)}; call(band7_87485, undefined, t194360, uint32_t(7)); });
(void)({ const Value t194361[] = {l_87492, Value(function(w14485, "", 1, {}, 2)), Value(0.2), Value(function(w14486, "", 1, {}, 2)), Value(0.2), Value(function(w14487, "", 1, {fine_87487}, 2)), Value(18.0)}; call(band7_87485, undefined, t194361, uint32_t(7)); });
if (!truthy(fine_87487)) {
{
(void)({ const Value t194362[] = {l_87492, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t194363[] = {tone3_87491, Value(0.8)}; call(G.dim10_3786, undefined, t194363, uint32_t(2)); }), Value(2.0)}; call(band7_87485, undefined, t194362, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t194364[] = {l_87492, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t194365[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3786, undefined, t194365, uint32_t(2)); }), Value(18.0)}; call(band7_87485, undefined, t194364, uint32_t(7)); });
(void)({ const Value t194366[] = {l_87492, Value(function(w14488, "", 1, {}, 2)), Value(1.1), Value(function(w14489, "", 1, {}, 2)), Value(1.2), ({ const Value t194367[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3786, undefined, t194367, uint32_t(2)); }), Value(18.0)}; call(band7_87485, undefined, t194366, uint32_t(7)); });

(void)f14490(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_87492, F7_87483, L3_87482, fine_87487, pt_87484, A3_87494);
(void)f14490(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_87492, F7_87483, L3_87482, fine_87487, pt_87484, A3_87494);
(void)f14490(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_87492, F7_87483, L3_87482, fine_87487, pt_87484, A3_87494);

{ double n3_87565 = std::ceil((num(a2_87480) / 4.0));
for (; ({ double t194369 = (n3_87565 * 4.0); (t194369 < (num(b_87481) - 0.7)); }); (n3_87565 = (n3_87565 + 1.0))) {
{
double s2_87566 = (n3_87565 * 4.0); Value f3_87567 = ({ const Value t194370[] = {Value(s2_87566)}; call(F7_87483, undefined, t194370, uint32_t(1)); });
if (truthy(Jmod(n3_87565, 3.0))) {
{
Value q3_87569 = f14471(f3_87567, listed({Value(80.0), Value(83.0), Value(90.0)}), fine_87487);
(void)f14491(s2_87566, 0.12, 0.07, q3_87569, ({ const Value t194371[] = {q3_87569, Value(0.6)}; call(G.dim10_3786, undefined, t194371, uint32_t(2)); }), MISSING, F7_87483, N8_87496, L3_87482, pt_87484, A3_87494);
continue;
}
}
Value q2_87568 = f14471(f3_87567, ({ const Value t194372[] = {({ const Value t194373[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_87491, Value(0.24)}; call(G.mixc10_3785, undefined, t194373, uint32_t(3)); }), Value(0.95)}; call(G.dim10_3786, undefined, t194372, uint32_t(2)); }), fine_87487);
(void)f14491(s2_87566, 0.5, 0.2, q2_87568, ({ const Value t194374[] = {q2_87568, Value(0.66)}; call(G.dim10_3786, undefined, t194374, uint32_t(2)); }), MISSING, F7_87483, N8_87496, L3_87482, pt_87484, A3_87494);
if ((Jmod(n3_87565, 12.0) == 6.0)) {
(void)f14491((s2_87566 + 0.18), 0.12, 0.22, ({ const Value t194375[] = {tone3_87491, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc10_3785, undefined, t194375, uint32_t(3)); }), null, 2.0, F7_87483, N8_87496, L3_87482, pt_87484, A3_87494);
}
for (Walk t194376(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_87567, NM(1716), SITE(127662)), Value(1.4)), Value((-1.0))})})); t194376.next();) { const Value t194377 = listOf(t194376.now()); Value o_87570 = element(t194377, 0.0); Value i_87571 = element(t194377, 1.0);
{
Value f4_87572 = ({ const Value t194378[] = {Value((s2_87566 - 0.02))}; call(F7_87483, undefined, t194378, uint32_t(1)); }); Value g_87573 = ({ const Value t194379[] = {Value((s2_87566 + 0.52))}; call(F7_87483, undefined, t194379, uint32_t(1)); }); Value x_87574 = add(o_87570, Value((num(i_87571) * 0.22))); Value c2_87575 = (less(i_87571, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t194380 = L3_87482; ({ const Value t194381[] = {({ const Value t194382[] = {f4_87572, x_87574, Value(0.62)}; call(pt_87484, undefined, t194382, uint32_t(3)); }), ({ const Value t194383[] = {g_87573, x_87574, Value(0.62)}; call(pt_87484, undefined, t194383, uint32_t(3)); }), ({ const Value t194384[] = {g_87573, x_87574, Value(0.8)}; call(pt_87484, undefined, t194384, uint32_t(3)); }), ({ const Value t194385[] = {f4_87572, x_87574, Value(0.8)}; call(pt_87484, undefined, t194385, uint32_t(3)); }), c2_87575, Value(2.0)}; invoke(t194380, NM(1665), SITE(127663), t194381, uint32_t(6)); }); });
(void)({ const Value t194386 = L3_87482; ({ const Value t194387[] = {({ const Value t194388[] = {f4_87572, o_87570, Value(0.62)}; call(pt_87484, undefined, t194388, uint32_t(3)); }), ({ const Value t194389[] = {f4_87572, x_87574, Value(0.62)}; call(pt_87484, undefined, t194389, uint32_t(3)); }), ({ const Value t194390[] = {f4_87572, x_87574, Value(0.8)}; call(pt_87484, undefined, t194390, uint32_t(3)); }), ({ const Value t194391[] = {f4_87572, o_87570, Value(0.8)}; call(pt_87484, undefined, t194391, uint32_t(3)); }), c2_87575, Value(2.0)}; invoke(t194386, NM(1665), SITE(127664), t194387, uint32_t(6)); }); });
}
}
}
} }
{ double s2_87576 = (std::ceil((num(a2_87480) / 24.0)) * 24.0);
for (; less(Value(s2_87576), b_87481, 0); (void)(s2_87576 = (s2_87576 + 24.0))) {
{
if ((less(Value((s2_87576 + 9.0)), b_87481, 1) || less(Value((s2_87576 - 1.0)), a2_87480, 0))) {
continue;
}
Value f3_87577 = ({ const Value t194393[] = {Value(s2_87576)}; call(F7_87483, undefined, t194393, uint32_t(1)); }); Value g_87578 = ({ const Value t194394[] = {Value((s2_87576 + 9.0))}; call(F7_87483, undefined, t194394, uint32_t(1)); });
(void)({ const Value t194395 = L3_87482; ({ const Value t194396[] = {({ const Value t194397[] = {f3_87577, Value((-4.5)), Value(6.0)}; call(pt_87484, undefined, t194397, uint32_t(3)); }), ({ const Value t194398[] = {f3_87577, Value((-3.0)), Value(6.0)}; call(pt_87484, undefined, t194398, uint32_t(3)); }), ({ const Value t194399[] = {g_87578, Value((-3.0)), Value(6.0)}; call(pt_87484, undefined, t194399, uint32_t(3)); }), ({ const Value t194400[] = {g_87578, Value((-4.5)), Value(6.0)}; call(pt_87484, undefined, t194400, uint32_t(3)); }), ({ const Value t194401[] = {tone3_87491, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc10_3785, undefined, t194401, uint32_t(3)); }), Value(2.0)}; invoke(t194395, NM(1665), SITE(127665), t194396, uint32_t(6)); }); });
(void)({ const Value t194402 = L3_87482; ({ const Value t194403[] = {({ const Value t194404[] = {f3_87577, Value((-4.5)), Value(6.0)}; call(pt_87484, undefined, t194404, uint32_t(3)); }), ({ const Value t194405[] = {f3_87577, Value((-3.0)), Value(6.0)}; call(pt_87484, undefined, t194405, uint32_t(3)); }), ({ const Value t194406[] = {f3_87577, Value((-3.0)), Value(6.12)}; call(pt_87484, undefined, t194406, uint32_t(3)); }), ({ const Value t194407[] = {f3_87577, Value((-4.5)), Value(6.12)}; call(pt_87484, undefined, t194407, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t194402, NM(1665), SITE(127666), t194403, uint32_t(6)); }); });
(void)({ const Value t194408 = get(out10_87488, NM(293), SITE(127667)); ({ const Value t194409[] = {made(SHAPE(611), {({ const Value t194410[] = {({ const Value t194411[] = {Value((s2_87576 + 4.0))}; call(F7_87483, undefined, t194411, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_87484, undefined, t194410, uint32_t(3)); }), Value(3.0), ({ const Value t194412 = tone3_87491; ({ const Value t194413[] = {Value(function(w14492, "", 1, {}, 2))}; invoke(t194412, NM(16), SITE(127668), t194413, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t194408, NM(2), SITE(127669), t194409, uint32_t(1)); }); });
}
} }
{ double s2_87580 = ((std::ceil(((num(a2_87480) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_87580), b_87481, 0); (void)(s2_87580 = (s2_87580 + 96.0))) {
{
if ((less(Value((s2_87580 - 3.0)), a2_87480, 0) || less(Value((s2_87580 + 3.0)), b_87481, 1))) {
continue;
}
Value l2_87581 = listed({Value((s2_87580 - 1.1)), Value((s2_87580 + 1.1))}); Value q2_87582 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t194415[] = {l2_87581, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_87485, undefined, t194415, uint32_t(7)); });
(void)({ const Value t194416[] = {listed({Value((s2_87580 - 0.8)), Value((s2_87580 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_87582, Value(2.0)}; call(band7_87485, undefined, t194416, uint32_t(7)); });
if (truthy(get(self, NM(344), SITE(127670)))) { (void)({ const Value t194417 = get(out10_87488, NM(293), SITE(127671)); ({ const Value t194418[] = {made(SHAPE(611), {({ const Value t194419[] = {({ const Value t194420[] = {Value(s2_87580)}; call(F7_87483, undefined, t194420, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_87484, undefined, t194419, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t194417, NM(2), SITE(127672), t194418, uint32_t(1)); }); });
 }
Value f3_87583 = ({ const Value t194421[] = {Value((s2_87580 - 1.1))}; call(F7_87483, undefined, t194421, uint32_t(1)); });
(void)({ const Value t194422 = L3_87482; ({ const Value t194423[] = {({ const Value t194424[] = {f3_87583, Value((-8.3)), Value(2.66)}; call(pt_87484, undefined, t194424, uint32_t(3)); }), ({ const Value t194425[] = {f3_87583, Value((-7.5)), Value(2.66)}; call(pt_87484, undefined, t194425, uint32_t(3)); }), ({ const Value t194426[] = {f3_87583, Value((-7.5)), Value(3.14)}; call(pt_87484, undefined, t194426, uint32_t(3)); }), ({ const Value t194427[] = {f3_87583, Value((-8.3)), Value(3.14)}; call(pt_87484, undefined, t194427, uint32_t(3)); }), q2_87582, Value(2.0)}; invoke(t194422, NM(1665), SITE(127673), t194423, uint32_t(6)); }); });
(void)({ const Value t194428 = get(out10_87488, NM(472), SITE(127674)); ({ const Value t194429[] = {made(SHAPE(2042), {TX(663), Value(true), ({ const Value t194431 = Value((({ double t194430 = s2_87580; (t194430 - num(get(t_87479, NM(78), SITE(127675)))); }) / 1000.0)); ({ const Value t194432[] = {Value(1.0)}; invoke(t194431, NM(201), SITE(127676), t194432, uint32_t(1)); }); }), Value(s2_87580), Value(1.0)})}; invoke(t194428, NM(2), SITE(127677), t194429, uint32_t(1)); }); });
}
} }
return undefined;
}
// add10 111575
Value f14546(Value p_87921, Value q2_87922, double k2_87923) { 
return listed({({ Value t195039 = element(p_87921, 0.0); add(t195039, Value((num(element(q2_87922, 0.0)) * k2_87923))); }), ({ Value t195040 = element(p_87921, 1.0); add(t195040, Value((num(element(q2_87922, 1.0)) * k2_87923))); }), ({ Value t195041 = element(p_87921, 2.0); add(t195041, Value((num(element(q2_87922, 2.0)) * k2_87923))); })});
}
// at15 111697
Value f14575(Value p_88083, Value o2_88084, Value y_88085, Value pt_88073) { 
return ({ const Value t195241[] = {p_88083, o2_88084, Value((num(y_88085) - num(get(p_88083, NM(227), SITE(128091)))))}; call(pt_88073, undefined, t195241, uint32_t(3)); });
}
Value w14575(const Call& c) { (void)c; const Value pt_88073 = c.fn->held_()[0]; return Value(f14575(c[0], c[1], c[2], pt_88073)); }
// pond 111815
Value w14630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88295 = c[0]; Value h4_88296 = c[1]; Value Q6_88297 = c[2]; Value l_88298 = c[3]; const Value t195453 = c[4]; needObject(t195453); Value X_88299 = get(t195453, NM(122), SITE(128231)); Value z_88300 = get(t195453, NM(146), SITE(128232)); Value wd_88301 = get(t195453, NM(4), SITE(128233)); Value a2_88302 = c[5]; Value b_88303 = c[6]; 
Value s2_88304 = ({ const Value t195454 = Q6_88297; ({ const Value t195455[] = {X_88299}; invoke(t195454, NM(78), SITE(128234), t195455, uint32_t(1)); }); }); const Value t195456 = k_88295; needObject(t195456); Value L3_88305 = get(t195456, NM(198), SITE(128235)); Value F7_88306 = get(t195456, NM(317), SITE(128236)); Value pt_88307 = get(t195456, NM(3217), SITE(128237));
if ((less(s2_88304, a2_88302, 0) || less(s2_88304, b_88303, 3))) {
return undefined;
}
Value f3_88308 = ({ const Value t195457[] = {s2_88304}; call(F7_88306, undefined, t195457, uint32_t(1)); }); Value o_88309 = ({ const Value t195458 = self; ({ const Value t195459[] = {get(Q6_88297, NM(123), SITE(128238)), f3_88308, z_88300}; invoke(t195458, NM(426), SITE(128239), t195459, uint32_t(3)); }); });
{ double e_88315 = 0.0;
for (; (e_88315 < 28.0); (e_88315 = (e_88315 + 1.0))) {
{
double p_88316 = ((e_88315 / 28.0) * 6.2832); double q2_88317 = (((e_88315 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t195461 = L3_88305; ({ const Value t195462[] = {f14631(p_88316, 1.0, pt_88307, f3_88308, o_88309, wd_88301), f14631(q2_88317, 1.0, pt_88307, f3_88308, o_88309, wd_88301), f14631(0.0, 0.0, pt_88307, f3_88308, o_88309, wd_88301), f14631(0.0, 0.0, pt_88307, f3_88308, o_88309, wd_88301), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_88316) * 90.0)), Value((std::sin(p_88316) * 30.0))}), listed({Value((std::cos(q2_88317) * 90.0)), Value((std::sin(q2_88317) * 30.0))})}; invoke(t195461, NM(1665), SITE(128240), t195462, uint32_t(8)); }); });
(void)({ const Value t195463 = L3_88305; ({ const Value t195464[] = {f14631(p_88316, 1.0, pt_88307, f3_88308, o_88309, wd_88301), f14631(q2_88317, 1.0, pt_88307, f3_88308, o_88309, wd_88301), f14631(q2_88317, 1.04, pt_88307, f3_88308, o_88309, wd_88301), f14631(p_88316, 1.04, pt_88307, f3_88308, o_88309, wd_88301), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t195463, NM(1665), SITE(128241), t195464, uint32_t(6)); }); });
}
} }
return undefined;
}
// free 111881
Value w14645(const Call& c) { (void)c;      
return undefined;
}
// aside2 113986
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value n3_88894 = c[0]; 
double a2_88896 = ((f14788(1.0, n3_88894) * 2.0) - 1.0);
return listed({Value((a2_88896 * 0.75)), Value(((a2_88896 * 1.2) + (((f14788(2.0, n3_88894) * 2.0) - 1.0) * 1.6))), Value(({ double t196400 = f14788(3.0, n3_88894); (t196400 * G.TAU56_3868); }))});
}
// whole 116348
Value w14927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F7_89608 = c[0]; Value X_89609 = c[1]; Value z_89610 = c[2]; Value side7_89611 = c[3]; 
if (!truthy(F7_89608)) {
return F7_89608;
}
Value M7_89612 = ({ const Value t198068 = self; Value t198067 = get(t198068, NM(3272), SITE(130336)); if (t198067.none()) { t198067 = construct(global(NM(428), SITE(130338)), nullptr, uint32_t(0)); set(t198068, NM(3272), t198067, SITE(130337)); } t198067; }); Value key7_89613 = (({ Value t198070 = get(F7_89608, NM(210), SITE(130340)); equal(t198070, ({ 0.0; undefined; })); }) ? null : ({ Value t198069 = get(F7_89608, NM(50), SITE(130339)); add(t198069, Value((num(side7_89611) * 0.5))); }));
Value v_89614 = (equal(key7_89613, null) ? ({ 0.0; undefined; }) : ({ const Value t198071 = M7_89612; ({ const Value t198072[] = {key7_89613}; invoke(t198071, NM(203), SITE(130341), t198072, uint32_t(1)); }); }));
if (({ Value t198073 = v_89614; equal(t198073, ({ 0.0; undefined; })); })) {
{
Value l_89615 = get(self, NM(79), SITE(130342)); Value n3_89616 = ({ const Value t198074[] = {z_89610}; call(G.rowOf2_3508, undefined, t198074, uint32_t(1)); }); double z0_89617 = Jmax(57.0, num(({ const Value t198076 = ({ Value t198075 = G.ROWS_3_3507; element(t198075, add(n3_89616, Value(1.0))); }); !t198076.none() ? t198076 : Value(57.0); }))); double z1_89618 = Jmin(num(element(G.ROWS_3_3507, n3_89616)), 2600.0);
if (equal(key7_89613, null)) {
(void)(v_89614 = Value(!f14928(X_89609, z_89610, l_89615, side7_89611)));
} else {
{
(void)(v_89614 = Value(true));
for (Walk t198077(listed({get(F7_89608, NM(210), SITE(130343)), Value((num(({ Value t198078 = get(F7_89608, NM(210), SITE(130344)); add(t198078, get(F7_89608, NM(165), SITE(130345))); })) / 2.0)), get(F7_89608, NM(165), SITE(130346))})); t198077.next();) { Value x_89622 = t198077.now();
for (Walk t198079(listed({Value(z0_89617), Value(((z0_89617 + z1_89618) / 2.0)), Value(z1_89618)})); t198079.next();) { Value y_89623 = t198079.now();
if (truthy(({ const Value t198080 = v_89614; !truthy(t198080) ? t198080 : Value(f14928(x_89622, y_89623, l_89615, side7_89611)); }))) {
(void)(v_89614 = Value(false));
}
}
}
if (less(get(M7_89612, NM(204), SITE(130347)), Value(4000.0), 1)) {
(void)({ const Value t198081 = M7_89612; invoke(t198081, NM(205), SITE(130348), nullptr, uint32_t(0)); });
}
(void)({ const Value t198082 = M7_89612; ({ const Value t198083[] = {key7_89613, v_89614}; invoke(t198082, NM(206), SITE(130349), t198083, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_89614) ? F7_89608 : null);
}
// piece 116408
Value w14939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89690 = c[0]; Value len2_89691 = c[1]; Value step4_89692 = c[2]; Value D10_89693 = c[3]; Value fine_89694 = c[4]; 
Value w_89695 = get(self, NM(4), SITE(130410)); Value T5_89696 = get(self, NM(160), SITE(130411)); double S03_89697 = (num(k_89690) * num(len2_89691)); Value o0_89698 = ({ const Value t198177 = T5_89696; ({ const Value t198178[] = {Value(S03_89697), Value(object())}; invoke(t198177, NM(54), SITE(130412), t198178, uint32_t(2)); }); }); Value ox_89699 = get(o0_89698, NM(7), SITE(130413)); Value oy_89700 = get(o0_89698, NM(8), SITE(130414)); Value oz_89701 = get(o0_89698, NM(146), SITE(130415)); Value L3_89702 = ({ const Value t198179[] = {Value((truthy(fine_89694) ? 4000.0 : 2400.0))}; construct(G.Heap_4003, t198179, uint32_t(1)); });
Value walls2_89703 = null; Value plain11_89704 = null;
Value out10_89705 = made(SHAPE(2073), {Value(S03_89697), len2_89691, ox_89699, oy_89700, oz_89701, Value(array()), Value(array()), Value(array())}); double N8_89706 = Jround((num(len2_89691) / num(step4_89692))); Value P16_89707 = Value(array());
Value M7_89708 = ({ Value t198181; t198181 = ({ const Value t198182 = get(self, NM(356), SITE(130416)); if (t198182.none()) goto L198180; ({ const Value t198183[] = {Value(S03_89697), add(Value(S03_89697), len2_89691)}; invoke(t198182, NM(224), SITE(130417), t198183, uint32_t(2)); }); }); L198180: t198181; }); Value list5_89709 = ({ const Value t198184 = w_89695; ({ const Value t198185[] = {Value((S03_89697 - 700.0)), add(add(Value(S03_89697), len2_89691), Value(700.0))}; invoke(t198184, NM(75), SITE(130418), t198185, uint32_t(2)); }); }); Value near13_89710 = ({ const Value t198186 = list5_89709; set(out10_89705, NM(75), t198186, SITE(130419)); t198186; }); Value tun_89711 = ({ const Value t198187 = list5_89709; ({ const Value t198188[] = {Value(function(w14940, "", 1, {}, 2))}; invoke(t198187, NM(53), SITE(130420), t198188, uint32_t(1)); }); }); Value bri_89712 = ({ const Value t198189 = list5_89709; ({ const Value t198190[] = {Value(function(w14941, "", 1, {}, 2))}; invoke(t198189, NM(53), SITE(130421), t198190, uint32_t(1)); }); }); Value town2_89713 = ({ const Value t198191 = list5_89709; ({ const Value t198192[] = {Value(function(w14942, "", 1, {}, 2))}; invoke(t198191, NM(53), SITE(130422), t198192, uint32_t(1)); }); }); Value stops2_89714 = ({ const Value t198193 = list5_89709; ({ const Value t198194[] = {Value(function(w14943, "", 1, {}, 2))}; invoke(t198193, NM(53), SITE(130423), t198194, uint32_t(1)); }); });

Value line9_89718 = Value(function(w14950, "line9", 1, {T5_89696, w_89695, ox_89699, oy_89700, oz_89701, stops2_89714, tun_89711, self}, 2));
{ double i_89745 = 0.0;
for (; (i_89745 <= N8_89706); (i_89745 = (i_89745 + 1.0))) {
(void)({ const Value t198196 = P16_89707; ({ const Value t198197[] = {({ const Value t198198[] = {Value((S03_89697 + (i_89745 * num(step4_89692))))}; call(line9_89718, undefined, t198198, uint32_t(1)); })}; invoke(t198196, NM(2), SITE(130424), t198197, uint32_t(1)); }); });
} }
Value LG_89719 = ({ const Value t198199 = P16_89707; invoke(t198199, NM(237), SITE(130425), nullptr, uint32_t(0)); }); Value more8_89720 = ({ const Value t198200 = self; ({ const Value t198201[] = {Value(S03_89697), len2_89691, fine_89694}; invoke(t198200, NM(1154), SITE(130426), t198201, uint32_t(3)); }); });
for (Walk t198202(more8_89720); t198202.next();) { Value s2_89746 = t198202.now();
if ((less(s2_89746, Value((S03_89697 + 0.005)), 1) && less(s2_89746, Value((num(add(Value(S03_89697), len2_89691)) - 0.005)), 0))) {
(void)({ const Value t198203 = LG_89719; ({ const Value t198204[] = {({ const Value t198205[] = {s2_89746}; call(line9_89718, undefined, t198205, uint32_t(1)); })}; invoke(t198203, NM(2), SITE(130427), t198204, uint32_t(1)); }); });
}
}
if (({ Value t198206 = lengthOf(LG_89719, SITE(130428)); less(t198206, lengthOf(P16_89707, SITE(130429)), 1); })) {
{
(void)({ const Value t198207 = LG_89719; ({ const Value t198208[] = {Value(function(w14951, "", 2, {}, 2))}; invoke(t198207, NM(68), SITE(130430), t198208, uint32_t(1)); }); });
{ double i_89749 = (num(lengthOf(LG_89719, SITE(130431))) - 2.0);
for (; (i_89749 > 0.0); (i_89749 = (i_89749 - 1.0))) {
if ((({ Value t198210 = get(element(LG_89719, (i_89749 + 1.0)), NM(78), SITE(130432)); (num(t198210) - num(get(element(LG_89719, i_89749), NM(78), SITE(130433)))); }) < 0.000001)) {
(void)({ const Value t198211 = LG_89719; ({ const Value t198212[] = {Value(i_89749), Value(1.0)}; invoke(t198211, NM(349), SITE(130434), t198212, uint32_t(2)); }); });
}
} }
}
}
double NG_89721 = (num(lengthOf(LG_89719, SITE(130435))) - 1.0);
Value at15_89722 = Value(function(w14952, "at15", 3, {oy_89700}, 2));
Value lines5_89723 = ({ const Value t198217 = ({ Value t198214; t198214 = ({ const Value t198215 = get(self, NM(629), SITE(130436)); if (t198215.none()) goto L198213; ({ const Value t198216[] = {Value(S03_89697), add(Value(S03_89697), len2_89691)}; invoke(t198215, NM(224), SITE(130437), t198216, uint32_t(2)); }); }); L198213: t198214; }); truthy(t198217) ? t198217 : Value(array()); }); Value seen2_89724 = (truthy(M7_89708) ? Value(array()) : ({ const Value t198222 = ({ const Value t198220 = ({ const Value t198218 = list5_89709; ({ const Value t198219[] = {Value(function(w14953, "", 1, {}, 2))}; invoke(t198218, NM(53), SITE(130438), t198219, uint32_t(1)); }); }); ({ const Value t198221[] = {Value(function(w14954, "", 1, {self}, 2))}; invoke(t198220, NM(16), SITE(130439), t198221, uint32_t(1)); }); }); ({ const Value t198223[] = {Value(function(w14955, "", 1, {}, 2))}; invoke(t198222, NM(53), SITE(130440), t198223, uint32_t(1)); }); }));
for (Walk t198224(listed({Value((-1.0)), Value(1.0)})); t198224.next();) { Value side7_89760 = t198224.now();
{
Value span7_89761 = Value(function(w14957, "span7", 1, {M7_89708, w_89695, fine_89694, D10_89693, side7_89760, lines5_89723, at15_89722, k_89690, seen2_89724, oy_89700, self}, 2)); Value col_89762 = ({ const Value t198225 = LG_89719; ({ const Value t198226[] = {span7_89761}; invoke(t198225, NM(16), SITE(130441), t198226, uint32_t(1)); }); });
(void)({ const Value t198227 = LG_89719; ({ const Value t198228[] = {Value(function(w14959, "", 2, {col_89762, side7_89760, at15_89722, oy_89700, self}, 2))}; invoke(t198227, NM(21), SITE(130442), t198228, uint32_t(1)); }); });
Value J4_89763 = ({ const Value t198229[] = {D10_89693}; call(G.outer_3979, undefined, t198229, uint32_t(1)); }); Value run9_89764 = construct(global(NM(428), SITE(130443)), nullptr, uint32_t(0)); Value hid_89765 = construct(global(NM(488), SITE(130444)), nullptr, uint32_t(0));
if (truthy(({ const Value t198231 = fine_89694; !truthy(t198231) ? t198231 : ({ const Value t198230 = self; invoke(t198230, NM(2820), SITE(130445), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_89812 = 0.0; double i_89813 = 1.0;
for (; (i_89813 <= NG_89721); (i_89813 = (i_89813 + 1.0))) {
if (truthy(({ const Value t198233[] = {Value((num(get(element(LG_89719, i_89813), NM(78), SITE(130446))) - S03_89697))}; call(G.onGrid_3980, undefined, t198233, uint32_t(1)); }))) {
{
bool dry6_89814 = (({ double t198234 = i_89813; (t198234 - a2_89812); }) > 1.0);
{ double e_89815 = a2_89812;
for (; (dry6_89814 && ({ double t198236 = e_89815; (t198236 <= i_89813); })); (e_89815 = (e_89815 + 1.0))) {
{ Value j_89816 = J4_89763;
for (; (dry6_89814 && ({ Value t198238 = j_89816; less(t198238, lengthOf(element(col_89762, e_89815), SITE(130447)), 0); })); (j_89816 = Value((num(j_89816) + 1.0)))) {
if (!equal(get(({ Value t198239 = element(col_89762, e_89815); element(t198239, j_89816); }), NM(525), SITE(130448)), null)) {
(void)(dry6_89814 = false);
}
} }
} }
if (dry6_89814) {
{
(void)({ const Value t198240 = run9_89764; ({ const Value t198241[] = {Value(a2_89812), Value(i_89813)}; invoke(t198240, NM(206), SITE(130449), t198241, uint32_t(2)); }); });
{ double e_89817 = a2_89812;
for (; ({ double t198243 = e_89817; (t198243 < i_89813); }); (e_89817 = (e_89817 + 1.0))) {
{
if (({ double t198244 = e_89817; (t198244 > a2_89812); })) {
{
double u_89818 = ({ double t198247 = ({ Value t198245 = get(element(LG_89719, e_89817), NM(78), SITE(130450)); (num(t198245) - num(get(element(LG_89719, a2_89812), NM(78), SITE(130451)))); }); (t198247 / ({ Value t198246 = get(element(LG_89719, i_89813), NM(78), SITE(130452)); (num(t198246) - num(get(element(LG_89719, a2_89812), NM(78), SITE(130453)))); })); });
{ Value j_89819 = J4_89763;
for (; ({ Value t198249 = j_89819; less(t198249, lengthOf(element(col_89762, e_89817), SITE(130454)), 0); }); (j_89819 = Value((num(j_89819) + 1.0)))) {
{
Value q2_89820 = ({ Value t198250 = element(col_89762, e_89817); element(t198250, j_89819); }); Value x_89821 = ({ Value t198251 = element(col_89762, a2_89812); element(t198251, j_89819); }); Value y_89822 = ({ Value t198252 = element(col_89762, i_89813); element(t198252, j_89819); });
(void)({ const Value t198255 = ({ const Value t198253 = get(x_89821, NM(259), SITE(130455)); ({ const Value t198254[] = {Value(function(w14960, "", 2, {y_89822, Value(u_89818)}, 2))}; invoke(t198253, NM(16), SITE(130456), t198254, uint32_t(1)); }); }); set(q2_89820, NM(259), t198255, SITE(130457)); t198255; });
(void)({ const Value t198257 = ({ const Value t198256[] = {get(x_89821, NM(209), SITE(130458)), get(y_89822, NM(209), SITE(130459)), Value(u_89818)}; call(G.mix3_257, undefined, t198256, uint32_t(3)); }); set(q2_89820, NM(209), t198257, SITE(130460)); t198257; });
(void)({ const Value t198259 = ({ const Value t198258[] = {get(x_89821, NM(620), SITE(130461)), get(y_89822, NM(620), SITE(130462)), Value(u_89818)}; call(G.mix3_257, undefined, t198258, uint32_t(3)); }); set(q2_89820, NM(620), t198259, SITE(130463)); t198259; });
(void)({ const Value t198261 = ({ const Value t198260[] = {get(x_89821, NM(146), SITE(130464)), get(y_89822, NM(146), SITE(130465)), Value(u_89818)}; call(G.mix3_257, undefined, t198260, uint32_t(3)); }); set(q2_89820, NM(146), t198261, SITE(130466)); t198261; });
}
} }
}
}
(void)({ const Value t198262 = hid_89765; ({ const Value t198263[] = {Value(e_89817)}; invoke(t198262, NM(246), SITE(130467), t198263, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_89812 = i_89813);
}
}
} }
}
}
Value yardOf_89766 = Value(function(w14961, "yardOf", 2, {fine_89694, side7_89760, stops2_89714, town2_89713}, 2)); Value ctx_89767 = made(SHAPE(2074), {M7_89708, step4_89692, Value(function(w14964, "x", 1, {}, 2)), Value(function(w14965, "W", 1, {side7_89760}, 2)), Value(function(w14966, "flat", 1, {side7_89760}, 2)), (truthy(({ const Value t198264 = lengthOf(town2_89713, SITE(130468)); !truthy(t198264) ? t198264 : fine_89694; })) ? yardOf_89766 : null), null, Value(false), null, null, Value(false), null, Value(equal(D10_89693, G.DALED_3986)), listed({Value(!truthy(({ const Value t198265 = self; ({ const Value t198266[] = {Value((num(k_89690) - 1.0))}; invoke(t198265, NM(1720), SITE(130469), t198266, uint32_t(1)); }); }))), Value(!truthy(({ const Value t198267 = self; ({ const Value t198268[] = {add(k_89690, Value(1.0))}; invoke(t198267, NM(1720), SITE(130470), t198268, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_89767, NM(1724), SITE(130471)))) {
{
Value q2_89832 = ({ const Value t198269 = self; ({ const Value t198270[] = {({ const Value t198274 = get(({ Value t198273 = get(get(self, NM(79), SITE(130472)), NM(405), SITE(130473)); element(t198273, element(({ const Value t198271 = w_89695; ({ const Value t198272[] = {Value((S03_89697 + (num(len2_89691) / 2.0)))}; invoke(t198271, NM(432), SITE(130474), t198272, uint32_t(1)); }); }), 0.0)); }), NM(1457), SITE(130475)); !t198274.none() ? t198274 : get(get(w_89695, NM(79), SITE(130476)), NM(1457), SITE(130477)); })}; invoke(t198269, NM(581), SITE(130478), t198270, uint32_t(1)); }); });
if (!truthy(({ const Value t198275 = global(NM(181), SITE(130479)); ({ const Value t198276[] = {q2_89832}; invoke(t198275, NM(1506), SITE(130480), t198276, uint32_t(1)); }); }))) {
(void)(q2_89832 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t198277 = q2_89832; set(ctx_89767, NM(1457), t198277, SITE(130481)); t198277; });
(void)({ const bool t198283 = (({ Value t198282 = ({ const Value t198278 = global(NM(14), SITE(130482)); ({ Arr* t198279 = array(1); spread(t198279, q2_89832); const Value t198279r = invoke(t198278, NM(256), SITE(130483), t198279->a, uint32_t(t198279->n)); keep(t198279); t198279r; }); }); (num(t198282) - num(({ const Value t198280 = global(NM(14), SITE(130484)); ({ Arr* t198281 = array(1); spread(t198281, q2_89832); const Value t198281r = invoke(t198280, NM(257), SITE(130485), t198281->a, uint32_t(t198281->n)); keep(t198281); t198281r; }); }))); }) < 34.0); set(ctx_89767, NM(1725), Value(t198283), SITE(130486)); t198283; });
}
}
{
Value K_89833 = ({ const Value t198285 = self; Value t198284 = get(t198285, NM(538), SITE(130487)); if (!truthy(t198284)) { t198284 = construct(global(NM(428), SITE(130489)), nullptr, uint32_t(0)); set(t198285, NM(538), t198284, SITE(130488)); } t198284; });
if (less(get(K_89833, NM(204), SITE(130490)), Value(400.0), 1)) {
(void)({ const Value t198286 = K_89833; invoke(t198286, NM(205), SITE(130491), nullptr, uint32_t(0)); });
}
(void)({ const Value t198287 = f14970(Value((S03_89697 - num(step4_89692))), K_89833, line9_89718, span7_89761, fine_89694, D10_89693, side7_89760); set(ctx_89767, NM(1356), t198287, SITE(130492)); t198287; });
(void)({ const Value t198288 = f14970(add(add(Value(S03_89697), len2_89691), step4_89692), K_89833, line9_89718, span7_89761, fine_89694, D10_89693, side7_89760); set(ctx_89767, NM(1368), t198288, SITE(130493)); t198288; });
(void)({ const Value t198289 = LG_89719; ({ const Value t198290[] = {Value(function(w14972, "", 2, {Value(NG_89721), col_89762, K_89833, fine_89694, D10_89693, side7_89760}, 2))}; invoke(t198289, NM(21), SITE(130494), t198290, uint32_t(1)); }); });
}
for (Walk t198291(col_89762); t198291.next();) { Value l_89847 = t198291.now();
{
Value r_89848 = get(element(l_89847, 0.0), NM(146), SITE(130495)); Value o_89849 = null;
for (Walk t198292(l_89847); t198292.next();) { Value q2_89850 = t198292.now();
{
if (truthy(o_89849)) {
(void)(r_89848 = ({ Value t198296 = r_89848; add(t198296, Value(({ double t198295 = ({ Value t198293 = get(q2_89850, NM(146), SITE(130496)); (num(t198293) - num(get(o_89849, NM(146), SITE(130497)))); }); Jhypot(t198295, ({ Value t198294 = get(q2_89850, NM(209), SITE(130498)); (num(t198294) - num(get(o_89849, NM(209), SITE(130499)))); })); }))); }));
}
(void)({ const Value t198297 = r_89848; set(q2_89850, NM(367), t198297, SITE(130500)); t198297; });
(void)(o_89849 = q2_89850);
}
}
}
}
(void)f3919(self, LG_89719, col_89762, side7_89760, ctx_89767);
for (Walk t198298(({ Arr* t198300 = array(1); spread(t198300, run9_89764); Value{t198300}; })); t198298.next();) { const Value t198299 = listOf(t198298.now()); Value a2_89851 = element(t198299, 0.0); Value b_89852 = element(t198299, 1.0);
if (truthy(({ const Value t198305 = ({ const Value t198301 = element(col_89762, a2_89851); ({ const Value t198302[] = {Value(function(w14973, "", 2, {J4_89763}, 2))}; invoke(t198301, NM(56), SITE(130501), t198302, uint32_t(1)); }); }); truthy(t198305) ? t198305 : ({ const Value t198303 = element(col_89762, b_89852); ({ const Value t198304[] = {Value(function(w14974, "", 2, {J4_89763}, 2))}; invoke(t198303, NM(56), SITE(130502), t198304, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t198306 = run9_89764; ({ const Value t198307[] = {a2_89851}; invoke(t198306, NM(533), SITE(130503), t198307, uint32_t(1)); }); });
{ Value e_89857 = a2_89851;
for (; less(e_89857, b_89852, 0); (e_89857 = Value((num(e_89857) + 1.0)))) {
(void)({ const Value t198309 = hid_89765; ({ const Value t198310[] = {e_89857}; invoke(t198309, NM(533), SITE(130504), t198310, uint32_t(1)); }); });
} }
}
}
}
for (Walk t198311(run9_89764); t198311.next();) { const Value t198312 = listOf(t198311.now()); Value a2_89858 = element(t198312, 0.0); Value b_89859 = element(t198312, 1.0);
{ Value e_89860 = add(a2_89858, Value(1.0));
for (; less(e_89860, b_89859, 0); (e_89860 = Value((num(e_89860) + 1.0)))) {
{
double u_89861 = ({ double t198316 = ({ Value t198314 = get(element(LG_89719, e_89860), NM(78), SITE(130505)); (num(t198314) - num(get(element(LG_89719, a2_89858), NM(78), SITE(130506)))); }); (t198316 / ({ Value t198315 = get(element(LG_89719, b_89859), NM(78), SITE(130507)); (num(t198315) - num(get(element(LG_89719, a2_89858), NM(78), SITE(130508)))); })); }); Value q2_89862 = element(element(col_89762, e_89860), J4_89763); Value x_89863 = element(element(col_89762, a2_89858), J4_89763); Value y_89864 = element(element(col_89762, b_89859), J4_89763); Value K_89865 = get(q2_89862, NM(1133), SITE(130509)); Value A3_89866 = get(x_89863, NM(1133), SITE(130510)); Value B13_89867 = get(y_89864, NM(1133), SITE(130511));
(void)({ const Value t198318 = ({ const Value t198317[] = {get(x_89863, NM(367), SITE(130512)), get(y_89864, NM(367), SITE(130513)), Value(u_89861)}; call(G.mix3_257, undefined, t198317, uint32_t(3)); }); set(q2_89862, NM(367), t198318, SITE(130514)); t198318; });
for (Walk t198319(listed({TX(369), TX(343), TX(9009), TX(9010)})); t198319.next();) { Value k2_89868 = t198319.now();
if ((({ Value t198320 = element(A3_89866, k2_89868); !equal(t198320, ({ 0.0; undefined; })); }) && ({ Value t198321 = element(B13_89867, k2_89868); !equal(t198321, ({ 0.0; undefined; })); }))) {
(void)({ const Value t198323 = ({ const Value t198322[] = {element(A3_89866, k2_89868), element(B13_89867, k2_89868), Value(u_89861)}; call(G.mix3_257, undefined, t198322, uint32_t(3)); }); put(K_89865, k2_89868, t198323); t198323; });
}
}
(void)({ const Value t198325 = ({ const Value t198324[] = {get(A3_89866, NM(167), SITE(130515)), get(B13_89867, NM(167), SITE(130516)), Value(u_89861)}; call(G.mixc11_3988, undefined, t198324, uint32_t(3)); }); set(K_89865, NM(167), t198325, SITE(130517)); t198325; });
if (truthy(({ const Value t198326 = get(A3_89866, NM(370), SITE(130518)); !truthy(t198326) ? t198326 : get(B13_89867, NM(370), SITE(130519)); }))) {
(void)({ const Value t198328 = ({ const Value t198327[] = {get(A3_89866, NM(370), SITE(130520)), get(B13_89867, NM(370), SITE(130521)), Value(u_89861)}; call(G.mixc11_3988, undefined, t198327, uint32_t(3)); }); set(K_89865, NM(370), t198328, SITE(130522)); t198328; });
}
(void)({ const Value t198333 = (truthy(({ const Value t198332 = get(A3_89866, NM(1002), SITE(130528)); !truthy(t198332) ? t198332 : get(B13_89867, NM(1002), SITE(130529)); })) ? ({ const Value t198329[] = {get(A3_89866, NM(1002), SITE(130523)), get(B13_89867, NM(1002), SITE(130524)), Value(u_89861)}; call(G.mixc11_3988, undefined, t198329, uint32_t(3)); }) : ({ const Value t198331 = ({ const Value t198330 = get(A3_89866, NM(1002), SITE(130525)); truthy(t198330) ? t198330 : get(B13_89867, NM(1002), SITE(130526)); }); truthy(t198331) ? t198331 : get(K_89865, NM(1002), SITE(130527)); })); set(K_89865, NM(1002), t198333, SITE(130530)); t198333; });
}
} }
}
(void)({ const Value t198334 = LG_89719; ({ const Value t198335[] = {Value(function(w14975, "", 2, {col_89762, side7_89760}, 2))}; invoke(t198334, NM(21), SITE(130531), t198335, uint32_t(1)); }); });
(void)({ const Value t198336 = get(ctx_89767, NM(7), SITE(130532)); set(LG_89719, NM(7), t198336, SITE(130533)); t198336; });
{ Box* i_89871 = box(Value(0.0));
for (bool t198337 = false;; t198337 = true) { if (t198337) { i_89871 = box(i_89871->v); (i_89871->v = Value((num(i_89871->v) + 1.0)));
 } if (!less(i_89871->v, Value(NG_89721), 0)) break;
{ Box* j_89872 = box(Value(0.0));
for (bool t198338 = false;; t198338 = true) { if (t198338) { j_89872 = box(j_89872->v); (j_89872->v = Value((num(j_89872->v) + 1.0)));
 } if (!({ Value t198339 = j_89872->v; less(t198339, add(lengthOf(D10_89693, SITE(130534)), Value(2.0)), 0); })) break;
{
Value far7_89873 = ({ const bool t198342 = less(j_89872->v, J4_89763, 3); !t198342 ? Value(t198342) : ({ const Value t198340 = hid_89765; ({ const Value t198341[] = {i_89871->v}; invoke(t198340, NM(58), SITE(130535), t198341, uint32_t(1)); }); }); });
if (truthy(({ const Value t198345 = far7_89873; !truthy(t198345) ? t198345 : Value(!truthy(({ const Value t198343 = run9_89764; ({ const Value t198344[] = {i_89871->v}; invoke(t198343, NM(58), SITE(130536), t198344, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_89874 = (truthy(far7_89873) ? ({ const Value t198346 = run9_89764; ({ const Value t198347[] = {i_89871->v}; invoke(t198346, NM(203), SITE(130537), t198347, uint32_t(1)); }); }) : add(i_89871->v, Value(1.0))); double step5_89875 = ({ Value t198348 = get(element(LG_89719, i1_89874), NM(78), SITE(130538)); (num(t198348) - num(get(element(LG_89719, i_89871->v), NM(78), SITE(130539)))); });
Value a2_89876 = ({ Value t198349 = element(col_89762, i_89871->v); element(t198349, j_89872->v); }); Value b_89877 = ({ Value t198350 = element(col_89762, i1_89874); element(t198350, j_89872->v); });
Value c2_89878 = ({ Value t198351 = element(col_89762, i1_89874); element(t198351, add(j_89872->v, Value(1.0))); }); Value d_89879 = ({ Value t198352 = element(col_89762, i_89871->v); element(t198352, add(j_89872->v, Value(1.0))); });
if (equal(D10_89693, G.DALED_3986)) {
{
Value lo_89882 = (truthy(({ Value t198354 = G.MORE_3987; element(t198354, j_89872->v); })) ? element(({ Value t198353 = G.MORE_3987; element(t198353, j_89872->v); }), 0.0) : j_89872->v); Value up6_89883 = (truthy(({ Value t198355 = G.MORE_3987; element(t198355, add(j_89872->v, Value(1.0))); })) ? lo_89882 : add(j_89872->v, Value(1.0)));
if ((equal(i_89871->v, Value(0.0)) && !truthy(({ const Value t198356 = self; ({ const Value t198357[] = {Value((num(k_89690) - 1.0))}; invoke(t198356, NM(1720), SITE(130540), t198357, uint32_t(1)); }); })))) {
{
(void)(a2_89876 = element(element(col_89762, i_89871->v), lo_89882));
(void)(d_89879 = element(element(col_89762, i_89871->v), up6_89883));
}
}
if ((equal(i1_89874, Value(NG_89721)) && !truthy(({ const Value t198358 = self; ({ const Value t198359[] = {add(k_89690, Value(1.0))}; invoke(t198358, NM(1720), SITE(130541), t198359, uint32_t(1)); }); })))) {
{
(void)(b_89877 = element(element(col_89762, i1_89874), lo_89882));
(void)(c2_89878 = element(element(col_89762, i1_89874), up6_89883));
}
}
}
}
if (truthy(get(c2_89878, NM(484), SITE(130542)))) {
(void)(c2_89878 = get(c2_89878, NM(484), SITE(130543)));
}
if (truthy(get(d_89879, NM(484), SITE(130544)))) {
(void)(d_89879 = get(d_89879, NM(484), SITE(130545)));
}
if (({ double t198363 = ({ Value t198360 = get(a2_89876, NM(209), SITE(130546)); Value t198361 = get(b_89877, NM(209), SITE(130547)); Value t198362 = get(c2_89878, NM(209), SITE(130548)); Jmax(Jmax(Jmax(num(t198360), num(t198361)), num(t198362)), num(get(d_89879, NM(209), SITE(130549)))); }); (t198363 < (num(get(element(LG_89719, i_89871->v), NM(227), SITE(130550))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t198367 = !truthy(far7_89873); !t198367 ? Value(t198367) : ({ const Value t198366 = ({ const Value t198364 = get(element(LG_89719, i_89871->v), NM(1712), SITE(130551)); !truthy(t198364) ? t198364 : Value(!truthy(get(element(LG_89719, add(i_89871->v, Value(1.0))), NM(1712), SITE(130552)))); }); truthy(t198366) ? t198366 : ({ const bool t198365 = !truthy(get(element(LG_89719, i_89871->v), NM(1712), SITE(130553))); !t198365 ? Value(t198365) : get(element(LG_89719, add(i_89871->v, Value(1.0))), NM(1712), SITE(130554)); }); }); }))) {
{
if (!truthy(M7_89708)) {
{
if (truthy(({ const Value t198371 = ({ const Value t198368 = fine_89694; truthy(t198368) ? t198368 : Value(less(get(a2_89876, NM(253), SITE(130555)), Value(1.6), 1)); }); !truthy(t198371) ? t198371 : Value(((less(get(a2_89876, NM(253), SITE(130556)), Value(1.6), 0) || (std::fabs(({ Value t198369 = get(a2_89876, NM(209), SITE(130557)); (num(t198369) - num(get(b_89877, NM(209), SITE(130558)))); })) > 0.3)) || (std::fabs(({ Value t198370 = get(c2_89878, NM(209), SITE(130559)); (num(t198370) - num(get(d_89879, NM(209), SITE(130560)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_89884 = (less(side7_89760, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_89878, NM(253), SITE(130561)), Value(w0_89884), 2)) {
continue;
}
if (less(get(a2_89876, NM(253), SITE(130562)), Value(w0_89884), 0)) {
{
double u_89885 = ({ double t198373 = (w0_89884 - num(get(a2_89876, NM(253), SITE(130563)))); (t198373 / ({ Value t198372 = get(c2_89878, NM(253), SITE(130564)); (num(t198372) - num(get(a2_89876, NM(253), SITE(130565)))); })); });
(void)(a2_89876 = ({ Value t198374 = a2_89876; Value t198375 = d_89879; f14976(t198374, t198375, element(LG_89719, i_89871->v), u_89885, w0_89884, at15_89722, side7_89760, oy_89700); }));
(void)(b_89877 = ({ Value t198376 = b_89877; Value t198377 = c2_89878; f14976(t198376, t198377, element(LG_89719, add(i_89871->v, Value(1.0))), u_89885, w0_89884, at15_89722, side7_89760, oy_89700); }));
Value low9_89887 = (truthy(get(element(LG_89719, i_89871->v), NM(1712), SITE(130566))) ? b_89877 : a2_89876); Value up6_89888 = (truthy(get(element(LG_89719, i_89871->v), NM(1712), SITE(130567))) ? a2_89876 : b_89877); Value lp_89889 = (truthy(get(element(LG_89719, i_89871->v), NM(1712), SITE(130568))) ? element(LG_89719, add(i_89871->v, Value(1.0))) : element(LG_89719, i_89871->v)); double o_89890 = (num(side7_89760) * num(add((less(side7_89760, Value(0.0), 0) ? get(lp_89889, NM(1700), SITE(130569)) : get(lp_89889, NM(1701), SITE(130570))), Value(w0_89884)))); Value C22_89893 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_89875 > 1.0)) {
(void)({ const Value t198378 = L3_89702; ({ const Value t198379[] = {f14978(low9_89887, up6_89888, LG_89719, i_89871, lp_89889, at15_89722, o_89890, oy_89700), f14978(up6_89888, up6_89888, LG_89719, i_89871, lp_89889, at15_89722, o_89890, oy_89700), f14977(up6_89888), f14977(low9_89887), C22_89893, Value(3.0)}; invoke(t198378, NM(1665), SITE(130571), t198379, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over23_89880 = ({ const Value t198382 = ({ const Value t198381 = ({ const bool t198380 = !truthy(M7_89708); !t198380 ? Value(t198380) : get(element(LG_89719, i_89871->v), NM(1712), SITE(130572)); }); !truthy(t198381) ? t198381 : get(element(LG_89719, add(i_89871->v, Value(1.0))), NM(1712), SITE(130573)); }); !truthy(t198382) ? t198382 : Value(less(get(a2_89876, NM(253), SITE(130574)), Value(17.0), 0)); }); Value sm_89881 = add(get(element(LG_89719, i_89871->v), NM(78), SITE(130575)), Value((step5_89875 / 2.0)));
if (truthy(({ const Value t198383 = M7_89708; !truthy(t198383) ? t198383 : Value((step5_89875 < 0.1)); }))) {
{
Value q2_89901 = ({ const Value t198384 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t198385[] = {Value(function(w14979, "", 1, {w_89695, Value(reinterpret_cast<uint64_t>(j_89872), 0), side7_89760}, 2))}; invoke(t198384, NM(16), SITE(130576), t198385, uint32_t(1)); }); });
Value lo_89902 = (({ Value t198386 = get(d_89879, NM(209), SITE(130577)); less(t198386, get(c2_89878, NM(209), SITE(130578)), 0); }) ? listed({a2_89876, d_89879}) : listed({b_89877, c2_89878})); Value hi_89903 = (({ Value t198387 = get(d_89879, NM(209), SITE(130579)); less(t198387, get(c2_89878, NM(209), SITE(130580)), 0); }) ? listed({b_89877, c2_89878}) : listed({a2_89876, d_89879}));
if ((({ Value t198388 = get(element(hi_89903, 1.0), NM(209), SITE(130581)); (num(t198388) - num(get(element(lo_89902, 1.0), NM(209), SITE(130582)))); }) > 1.5)) {
{
double u_89906 = (0.16 / Jmax(0.4, ({ Value t198389 = get(element(lo_89902, 1.0), NM(253), SITE(130583)); (num(t198389) - num(get(element(lo_89902, 0.0), NM(253), SITE(130584)))); })));
(void)({ const Value t198390 = L3_89702; ({ const Value t198391[] = {({ Value t198392 = element(lo_89902, 1.0); f14980(t198392, element(lo_89902, 0.0), u_89906); }), get(element(lo_89902, 1.0), NM(259), SITE(130585)), get(element(hi_89903, 1.0), NM(259), SITE(130586)), ({ Value t198393 = element(hi_89903, 1.0); f14980(t198393, element(hi_89903, 0.0), u_89906); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t198390, NM(1665), SITE(130587), t198391, uint32_t(6)); }); });
}
}

if (less(side7_89760, Value(0.0), 0)) {
(void)({ const Value t198394 = L3_89702; ({ const Value t198395[] = {get(d_89879, NM(259), SITE(130588)), get(a2_89876, NM(259), SITE(130589)), get(b_89877, NM(259), SITE(130590)), get(c2_89878, NM(259), SITE(130591)), q2_89901, Value(3.0), f14982(d_89879, ctx_89767, side7_89760), f14982(a2_89876, ctx_89767, side7_89760), f14982(b_89877, ctx_89767, side7_89760), f14982(c2_89878, ctx_89767, side7_89760)}; invoke(t198394, NM(1665), SITE(130592), t198395, uint32_t(10)); }); });
} else {
(void)({ const Value t198396 = L3_89702; ({ const Value t198397[] = {get(a2_89876, NM(259), SITE(130593)), get(d_89879, NM(259), SITE(130594)), get(c2_89878, NM(259), SITE(130595)), get(b_89877, NM(259), SITE(130596)), q2_89901, Value(3.0), f14982(a2_89876, ctx_89767, side7_89760), f14982(d_89879, ctx_89767, side7_89760), f14982(c2_89878, ctx_89767, side7_89760), f14982(b_89877, ctx_89767, side7_89760)}; invoke(t198396, NM(1665), SITE(130597), t198397, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t198398 = (((less(side7_89760, Value(0.0), 0) && !truthy(M7_89708)) && less(get(a2_89876, NM(253), SITE(130598)), Value(1.0), 1)) && less(get(a2_89876, NM(253), SITE(130599)), Value(4.0), 0)); !t198398 ? Value(t198398) : fine_89694; }))) {
{
Value s0_89914 = get(element(LG_89719, i_89871->v), NM(78), SITE(130600)); Value s1_89915 = get(element(LG_89719, add(i_89871->v, Value(1.0))), NM(78), SITE(130601)); Value t0_89916 = ({ const Value t198399 = self; ({ const Value t198400[] = {s0_89914}; invoke(t198399, NM(372), SITE(130602), t198400, uint32_t(1)); }); }); Value t1_89917 = ({ const Value t198401 = self; ({ const Value t198402[] = {s1_89915}; invoke(t198401, NM(372), SITE(130603), t198402, uint32_t(1)); }); }); Value at__89918 = (less(t0_89916, t1_89917, 1) ? s0_89914 : s1_89915); Value g_89919 = ({ const bool t198408 = (Jmax(num(t0_89916), num(t1_89917)) > 0.2); !t198408 ? Value(t198408) : ({ const Value t198407 = element(({ const Value t198403 = get(self, NM(79), SITE(130604)); ({ const Value t198404[] = {Value((num(sm_89881) - 1.0)), add(sm_89881, Value(1.0))}; invoke(t198403, NM(1397), SITE(130605), t198404, uint32_t(2)); }); }), 0.0); truthy(t198407) ? t198407 : element(({ const Value t198405 = get(self, NM(79), SITE(130606)); ({ const Value t198406[] = {Value((num(at__89918) - 0.5)), add(at__89918, Value(0.5))}; invoke(t198405, NM(1397), SITE(130607), t198406, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_89919)) {
{
(void)({ Value t198411 = ({ Value t198409 = walls2_89703; if (!truthy(t198409)) { t198409 = ({ const Value t198410[] = {Value(4000.0)}; construct(G.Heap_4003, t198410, uint32_t(1)); }); walls2_89703 = t198409; } t198409; }); Value t198412 = a2_89876; Value t198413 = b_89877; Value t198414 = c2_89878; Value t198415 = d_89879; f3999(self, t198411, t198412, t198413, t198414, t198415, g_89919, ctx_89767, listed({Value(less(t0_89916, Value(0.2), 1)), Value(less(t1_89917, Value(0.2), 1))}), undefined); });
(void)({ Value t198418 = ({ Value t198416 = plain11_89704; if (!truthy(t198416)) { t198416 = ({ const Value t198417[] = {Value(600.0)}; construct(G.Heap_4003, t198417, uint32_t(1)); }); plain11_89704 = t198416; } t198416; }); Value t198419 = a2_89876; Value t198420 = b_89877; Value t198421 = c2_89878; Value t198422 = d_89879; f3999(self, t198418, t198419, t198420, t198421, t198422, g_89919, ctx_89767, listed({Value(less(t0_89916, Value(0.2), 1)), Value(less(t1_89917, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t198423 = over23_89880; set(ctx_89767, NM(516), t198423, SITE(130608)); t198423; });
(void)({ const Value t198424 = fine_89694; set(ctx_89767, NM(983), t198424, SITE(130609)); t198424; });
(void)({ const Value t198433 = (truthy(({ const Value t198432 = ({ const Value t198430 = get(w_89695, NM(131), SITE(130613)); !truthy(t198430) ? t198430 : Value(({ Value t198429 = get(a2_89876, NM(253), SITE(130614)); less(t198429, ({ const Value t198428 = get(get(w_89695, NM(1812), SITE(130615)), NM(331), SITE(130616)); truthy(t198428) ? t198428 : Value(17.0); }), 0); })); }); !truthy(t198432) ? t198432 : ({ const Value t198431[] = {w_89695, sm_89881}; call(G.near11_3925, undefined, t198431, uint32_t(2)); }); })) ? ({ const Value t198425 = self; ({ const Value t198426[] = {({ const Value t198427 = get(get(w_89695, NM(1812), SITE(130610)), NM(814), SITE(130611)); truthy(t198427) ? t198427 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t198425, NM(315), SITE(130612), t198426, uint32_t(2)); }); }) : null); set(ctx_89767, NM(814), t198433, SITE(130617)); t198433; });
if (((({ Value t198434 = get(a2_89876, NM(209), SITE(130618)); Value t198435 = get(b_89877, NM(209), SITE(130619)); Value t198436 = get(c2_89878, NM(209), SITE(130620)); Jmin(Jmin(Jmin(num(t198434), num(t198435)), num(t198436)), num(get(d_89879, NM(209), SITE(130621)))); }) < 100000000.0) && !equal(({ const Value t198439 = ({ const Value t198438 = ({ const Value t198437 = get(a2_89876, NM(525), SITE(130622)); !t198437.none() ? t198437 : get(b_89877, NM(525), SITE(130623)); }); !t198438.none() ? t198438 : get(c2_89878, NM(525), SITE(130624)); }); !t198439.none() ? t198439 : get(d_89879, NM(525), SITE(130625)); }), null))) {
{
(void)({ const Value t198442 = ({ const Value t198440 = self; ({ const Value t198441[] = {sm_89881}; invoke(t198440, NM(3275), SITE(130626), t198441, uint32_t(1)); }); }); set(ctx_89767, NM(493), t198442, SITE(130627)); t198442; });
(void)({ const Value t198446 = ({ const Value t198445 = ({ const Value t198444 = ({ const Value t198443 = get(a2_89876, NM(525), SITE(130628)); !t198443.none() ? t198443 : get(b_89877, NM(525), SITE(130629)); }); !t198444.none() ? t198444 : get(c2_89878, NM(525), SITE(130630)); }); !t198445.none() ? t198445 : get(d_89879, NM(525), SITE(130631)); }); set(ctx_89767, NM(454), t198446, SITE(130632)); t198446; });
(void)({ const bool t198450 = ((!truthy(M7_89708) && less(side7_89760, Value(0.0), 0)) && !!truthy(get(({ Value t198449 = get(get(self, NM(79), SITE(130633)), NM(405), SITE(130634)); element(t198449, element(({ const Value t198447 = w_89695; ({ const Value t198448[] = {get(element(LG_89719, i_89871->v), NM(78), SITE(130635))}; invoke(t198447, NM(432), SITE(130636), t198448, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(130637)))); set(ctx_89767, NM(48), Value(t198450), SITE(130638)); t198450; });
}
}
if (truthy(({ const Value t198451 = far7_89873; !truthy(t198451) ? t198451 : Value(equal(j_89872->v, J4_89763)); }))) {
{
double h4_89920 = double(i32(num(add(i_89871->v, i1_89874))) >> (u32(1.0) & 31));
{ double e_89921 = num(i_89871->v);
for (; less(Value(e_89921), i1_89874, 0); (e_89921 = (e_89921 + 1.0))) {
{
Value p_89922 = ({ Value t198453 = element(col_89762, e_89921); element(t198453, j_89872->v); }); Value q2_89923 = ({ Value t198454 = element(col_89762, (e_89921 + 1.0)); element(t198454, j_89872->v); }); Value r_89924 = ((e_89921 < h4_89920) ? d_89879 : c2_89878);
(void)({ Value t198455 = (less(side7_89760, Value(0.0), 0) ? listed({r_89924, p_89922, q2_89923, r_89924}) : listed({p_89922, r_89924, r_89924, q2_89923})); f3937(self, L3_89702, t198455, side7_89760, ctx_89767, num(j_89872->v)); });
if (((e_89921 + 1.0) == h4_89920)) {
(void)({ Value t198456 = (less(side7_89760, Value(0.0), 0) ? listed({d_89879, q2_89923, c2_89878, c2_89878}) : listed({q2_89923, d_89879, c2_89878, c2_89878})); f3937(self, L3_89702, t198456, side7_89760, ctx_89767, num(j_89872->v)); });
}
}
} }
continue;
}
}
(void)({ Value t198457 = (less(side7_89760, Value(0.0), 0) ? listed({d_89879, a2_89876, b_89877, c2_89878}) : listed({a2_89876, d_89879, c2_89878, b_89877})); f3937(self, L3_89702, t198457, side7_89760, ctx_89767, num(j_89872->v)); });
}
} }
} }
}
}
if (truthy(({ Value t198459; t198459 = ({ const Value t198460 = M7_89708; if (t198460.none()) goto L198458; get(t198460, NM(160), SITE(130639)); }); L198458: t198459; }))) {
{ double i_89925 = 0.0;
for (; (i_89925 < NG_89721); (i_89925 = (i_89925 + 1.0))) {
{
Value a2_89926 = element(LG_89719, i_89925); Value b_89927 = element(LG_89719, (i_89925 + 1.0)); double ds_89928 = Jmax(6.0, ({ Value t198462 = get(b_89927, NM(78), SITE(130640)); (num(t198462) - num(get(a2_89926, NM(78), SITE(130641)))); }));
if (truthy(({ const Value t198463 = get(a2_89926, NM(1712), SITE(130642)); !truthy(t198463) ? t198463 : get(b_89927, NM(1712), SITE(130643)); }))) {
{
Value C6_89929 = ({ const Value t198464 = self; ({ const Value t198465[] = {({ Value t198467 = get(a2_89926, NM(78), SITE(130644)); add(t198467, Value((({ Value t198466 = get(b_89927, NM(78), SITE(130645)); (num(t198466) - num(get(a2_89926, NM(78), SITE(130646)))); }) / 2.0))); }), Value(55.0), get(a2_89926, NM(926), SITE(130647)), Value((-1.0))}; invoke(t198464, NM(1705), SITE(130648), t198465, uint32_t(4)); }); }); double up6_89930 = (std::fabs(({ Value t198468 = get(b_89927, NM(926), SITE(130649)); (num(t198468) - num(get(a2_89926, NM(926), SITE(130650)))); })) / ds_89928); Value sh3_89931 = ({ const Value t198469[] = {Value((1.0 + ((({ Value t198470 = get(a2_89926, NM(926), SITE(130651)); (num(t198470) - num(get(b_89927, NM(926), SITE(130652)))); }) / ds_89928) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_256, undefined, t198469, uint32_t(3)); });
(void)({ const Value t198471 = L3_89702; ({ const Value t198472[] = {({ double t198473 = (-num(get(a2_89926, NM(1700), SITE(130653)))); f14952(a2_89926, Value(t198473), get(a2_89926, NM(926), SITE(130654)), oy_89700); }), ({ Value t198474 = get(a2_89926, NM(1701), SITE(130655)); f14952(a2_89926, t198474, get(a2_89926, NM(3276), SITE(130656)), oy_89700); }), ({ Value t198475 = get(b_89927, NM(1701), SITE(130657)); f14952(b_89927, t198475, get(b_89927, NM(3276), SITE(130658)), oy_89700); }), ({ double t198476 = (-num(get(b_89927, NM(1700), SITE(130659)))); f14952(b_89927, Value(t198476), get(b_89927, NM(926), SITE(130660)), oy_89700); }), ({ const Value t198480 = ({ const Value t198477[] = {get(C6_89929, NM(167), SITE(130661)), ({ const Value t198478 = get(C6_89929, NM(370), SITE(130662)); truthy(t198478) ? t198478 : G.ROCK3_3993; }), Value(Jmax(0.45, num(({ const Value t198479[] = {Value(((up6_89930 - 0.55) / 0.7))}; call(G.clamp4_256, undefined, t198479, uint32_t(1)); }))))}; call(G.mixc11_3988, undefined, t198477, uint32_t(3)); }); ({ const Value t198481[] = {Value(function(w14984, "", 1, {sh3_89931}, 2))}; invoke(t198480, NM(16), SITE(130663), t198481, uint32_t(1)); }); }), Value(0.0), f14983(a2_89926, b_89927, a2_89926), ({ const Value t198482 = f14983(a2_89926, b_89927, a2_89926); ({ const Value t198483[] = {Value(function(w14985, "", 2, {}, 2))}; invoke(t198482, NM(16), SITE(130664), t198483, uint32_t(1)); }); }), ({ const Value t198484 = f14983(b_89927, b_89927, a2_89926); ({ const Value t198485[] = {Value(function(w14986, "", 2, {}, 2))}; invoke(t198484, NM(16), SITE(130665), t198485, uint32_t(1)); }); }), f14983(b_89927, b_89927, a2_89926)}; invoke(t198471, NM(1665), SITE(130666), t198472, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_89708)) {
(void)({ const Value t198486 = get(self, NM(356), SITE(130667)); ({ const Value t198487[] = {self, L3_89702, out10_89705, M7_89708, len2_89691, step4_89692, fine_89694}; invoke(t198486, NM(483), SITE(130668), t198487, uint32_t(7)); }); });
}
{ double i_89939 = 0.0;
for (; (i_89939 < NG_89721); (i_89939 = (i_89939 + 1.0))) {
{
Value a2_89940 = element(LG_89719, i_89939); Value b_89941 = element(LG_89719, (i_89939 + 1.0)); double ds_89942 = ({ Value t198489 = get(b_89941, NM(78), SITE(130669)); (num(t198489) - num(get(a2_89940, NM(78), SITE(130670)))); }); Value m3_89943 = add(get(a2_89940, NM(78), SITE(130671)), Value((ds_89942 / 2.0))); Value bore2_89944 = ({ const Value t198491 = ({ const bool t198490 = !truthy(M7_89708); !t198490 ? Value(t198490) : get(a2_89940, NM(1712), SITE(130672)); }); !truthy(t198491) ? t198491 : get(b_89941, NM(1712), SITE(130673)); });
if ((!truthy(bore2_89944) && !truthy(({ const Value t198492[] = {w_89695, m3_89943}; call(G.at9_3552, undefined, t198492, uint32_t(2)); })))) {
{
if (truthy(({ const bool t198494 = (!truthy(M7_89708) && !truthy(fine_89694)); !t198494 ? Value(t198494) : ({ const Value t198493 = get(a2_89940, NM(1712), SITE(130674)); truthy(t198493) ? t198493 : get(b_89941, NM(1712), SITE(130675)); }); }))) {
{
Value e_89952 = (truthy(get(a2_89940, NM(1712), SITE(130676))) ? a2_89940 : b_89941);
(void)({ const Value t198495 = L3_89702; ({ const Value t198496[] = {({ double t198497 = (-num(get(e_89952, NM(1700), SITE(130677)))); f14952(e_89952, Value(t198497), get(e_89952, NM(227), SITE(130678)), oy_89700); }), ({ Value t198498 = get(e_89952, NM(1701), SITE(130679)); f14952(e_89952, t198498, get(e_89952, NM(227), SITE(130680)), oy_89700); }), ({ Value t198499 = get(e_89952, NM(1701), SITE(130681)); f14952(e_89952, t198499, get(e_89952, NM(3276), SITE(130682)), oy_89700); }), ({ double t198500 = (-num(get(e_89952, NM(1700), SITE(130683)))); f14952(e_89952, Value(t198500), get(e_89952, NM(926), SITE(130684)), oy_89700); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t198495, NM(1665), SITE(130685), t198496, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t198503 = ({ const bool t198502 = (!truthy(bore2_89944) && !truthy(({ const Value t198501 = get(a2_89940, NM(3277), SITE(130686)); !truthy(t198501) ? t198501 : get(b_89941, NM(3277), SITE(130687)); }))); !t198502 ? Value(t198502) : get(a2_89940, NM(3278), SITE(130688)); }); !truthy(t198503) ? t198503 : get(b_89941, NM(3279), SITE(130689)); }))) {
{
(void)({ Value t198504 = listed({get(a2_89940, NM(3278), SITE(130690)), get(a2_89940, NM(3279), SITE(130691)), get(b_89941, NM(3279), SITE(130692)), get(b_89941, NM(3278), SITE(130693))}); f3984(self, L3_89702, t198504, made(SHAPE(2075), {get(LG_89719, NM(7), SITE(130694))})); });
continue;
}
}
Value C6_89946 = ({ const Value t198505 = self; ({ const Value t198506[] = {m3_89943, Value(55.0), get(a2_89940, NM(926), SITE(130695)), Value((-1.0))}; invoke(t198505, NM(1705), SITE(130696), t198506, uint32_t(4)); }); }); double up6_89947 = (std::fabs(({ Value t198507 = get(b_89941, NM(926), SITE(130697)); (num(t198507) - num(get(a2_89940, NM(926), SITE(130698)))); })) / Jmax(0.1, ds_89942));
Value c2_89948 = get(C6_89946, NM(167), SITE(130699)); double kind3_89949 = 0.0;
if (truthy(({ const Value t198509 = ({ const bool t198508 = !truthy(bore2_89944); !t198508 ? Value(t198508) : get(a2_89940, NM(3277), SITE(130700)); }); !truthy(t198509) ? t198509 : get(b_89941, NM(3277), SITE(130701)); }))) {
{
(void)(c2_89948 = ({ const Value t198512 = ({ const Value t198510 = self; ({ const Value t198511[] = {m3_89943}; invoke(t198510, NM(3275), SITE(130702), t198511, uint32_t(1)); }); }); ({ const Value t198513[] = {Value(function(w14988, "", 1, {}, 2))}; invoke(t198512, NM(16), SITE(130703), t198513, uint32_t(1)); }); }));
(void)(kind3_89949 = 1.0);
}
} else {
{
(void)(c2_89948 = ({ const Value t198519 = ({ const Value t198514 = self; ({ const Value t198515[] = {({ const Value t198516[] = {c2_89948, ({ const Value t198517 = get(C6_89946, NM(370), SITE(130704)); truthy(t198517) ? t198517 : G.ROCK3_3993; }), Value((truthy(bore2_89944) ? (num(({ const Value t198518[] = {Value(((up6_89947 - 0.55) / 0.7))}; call(G.clamp4_256, undefined, t198518, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc11_3988, undefined, t198516, uint32_t(3)); }), Value((truthy(bore2_89944) ? 1.0 : 0.2))}; invoke(t198514, NM(315), SITE(130705), t198515, uint32_t(2)); }); }); ({ const Value t198520[] = {Value(function(w14989, "", 1, {bore2_89944, a2_89940, b_89941, Value(ds_89942)}, 2))}; invoke(t198519, NM(16), SITE(130706), t198520, uint32_t(1)); }); }));
}
}
(void)({ const Value t198521 = L3_89702; ({ const Value t198522[] = {({ double t198523 = (-num(get(a2_89940, NM(1700), SITE(130707)))); f14952(a2_89940, Value(t198523), get(a2_89940, NM(926), SITE(130708)), oy_89700); }), ({ Value t198524 = get(a2_89940, NM(1701), SITE(130709)); f14952(a2_89940, t198524, get(a2_89940, NM(3276), SITE(130710)), oy_89700); }), ({ Value t198525 = get(b_89941, NM(1701), SITE(130711)); f14952(b_89941, t198525, get(b_89941, NM(3276), SITE(130712)), oy_89700); }), ({ double t198526 = (-num(get(b_89941, NM(1700), SITE(130713)))); f14952(b_89941, Value(t198526), get(b_89941, NM(926), SITE(130714)), oy_89700); }), c2_89948, Value(kind3_89949), f14987(a2_89940, get(a2_89940, NM(1700), SITE(130715))), f14987(a2_89940, Value((-num(get(a2_89940, NM(1701), SITE(130716)))))), f14987(b_89941, Value((-num(get(b_89941, NM(1701), SITE(130717)))))), f14987(b_89941, get(b_89941, NM(1700), SITE(130718)))}; invoke(t198521, NM(1665), SITE(130719), t198522, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_89708) && !truthy(get(w_89695, NM(131), SITE(130720))))) {
{
(void)({ Value t198534 = ({ const Value t198532 = ({ const Value t198527[] = {({ const Value t198528 = self; ({ const Value t198529[] = {Value((S03_89697 + (num(len2_89691) / 2.0)))}; invoke(t198528, NM(3275), SITE(130721), t198529, uint32_t(1)); }); }), get(({ const Value t198530 = self; ({ const Value t198531[] = {Value((S03_89697 + (num(len2_89691) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t198530, NM(1705), SITE(130722), t198531, uint32_t(4)); }); }), NM(167), SITE(130723)), Value(0.45)}; call(G.mixc11_3988, undefined, t198527, uint32_t(3)); }); ({ const Value t198533[] = {Value(function(w14990, "", 1, {}, 2))}; invoke(t198532, NM(16), SITE(130724), t198533, uint32_t(1)); }); }); f3900(self, L3_89702, out10_89705, t198534, Value(function(w14991, "", 1, {w_89695, self}, 2))); });
if (truthy(fine_89694)) {
(void)f3914(self, L3_89702, out10_89705);
}
}
}
if (((!truthy(M7_89708) && !truthy(get(w_89695, NM(131), SITE(130725)))) && equal(get(get(w_89695, NM(79), SITE(130726)), NM(50), SITE(130727)), TX(36)))) {
(void)f4623(self, L3_89702, LG_89719, at15_89722, D10_89693);
}
if (((!truthy(M7_89708) && !truthy(get(w_89695, NM(131), SITE(130728)))) && equal(get(get(w_89695, NM(79), SITE(130729)), NM(50), SITE(130730)), TX(34)))) {
(void)f4638(self, L3_89702, P16_89707, at15_89722, out10_89705, fine_89694, Value(function(w14992, "", 2, {tun_89711, bri_89712, town2_89713, stops2_89714}, 2)));
}
if (!truthy(M7_89708)) {
{
(void)({ const Value t198535 = ox_89699; set(self, NM(1769), t198535, SITE(130731)); t198535; });
(void)({ const Value t198536 = oy_89700; set(self, NM(1771), t198536, SITE(130732)); t198536; });
(void)({ const Value t198537 = oz_89701; set(self, NM(1770), t198537, SITE(130733)); t198537; });
(void)f4212(self, L3_89702, S03_89697, len2_89691, line9_89718, at15_89722);
}
}
if (!truthy(M7_89708)) {
(void)f3811(self, L3_89702, out10_89705, S03_89697, len2_89691, Value(function(w14997, "", 4, {at15_89722, oy_89700}, 2)));
}
if (truthy(lengthOf(lines5_89723, SITE(130734)))) {
(void)({ const Value t198538 = get(self, NM(629), SITE(130735)); ({ const Value t198539[] = {L3_89702, P16_89707, at15_89722, step4_89692, fine_89694, out10_89705}; invoke(t198538, NM(483), SITE(130736), t198539, uint32_t(6)); }); });
}
if (truthy(({ const Value t198541 = ({ const Value t198540 = fine_89694; !truthy(t198540) ? t198540 : Value(!truthy(M7_89708)); }); !truthy(t198541) ? t198541 : Value(!truthy(get(w_89695, NM(131), SITE(130737)))); }))) {
{
(void)f4593(self, L3_89702, at15_89722, out10_89705);
if (equal(get(get(w_89695, NM(79), SITE(130738)), NM(50), SITE(130739)), TX(164))) {
(void)f4596(self, L3_89702, at15_89722, out10_89705);
}
}
}
if (truthy(({ const Value t198543 = ({ const Value t198542 = fine_89694; !truthy(t198542) ? t198542 : Value(!truthy(M7_89708)); }); !truthy(t198543) ? t198543 : Value(!truthy(get(w_89695, NM(131), SITE(130740)))); }))) {
(void)({ const Value t198544 = self; ({ const Value t198545[] = {L3_89702, at15_89722, P16_89707, Value(S03_89697), len2_89691}; invoke(t198544, NM(3280), SITE(130741), t198545, uint32_t(5)); }); });
}
if ((!truthy(get(w_89695, NM(131), SITE(130742))) && equal(get(get(w_89695, NM(79), SITE(130743)), NM(50), SITE(130744)), TX(43)))) {
(void)f4039(self, L3_89702, out10_89705, step4_89692, fine_89694);
}
if (truthy(({ const Value t198547 = ({ const Value t198546 = fine_89694; !truthy(t198546) ? t198546 : Value(!truthy(M7_89708)); }); !truthy(t198547) ? t198547 : Value(!truthy(get(w_89695, NM(131), SITE(130745)))); }))) {
{
Value free4_89968 = Value(function(w14998, "free4", 2, {tun_89711, bri_89712, town2_89713, stops2_89714}, 2));
(void)f3830(self, L3_89702, out10_89705, S03_89697, len2_89691, free4_89968);
(void)f3827(self, L3_89702, out10_89705, S03_89697, len2_89691, free4_89968);
}
}
if (truthy(fine_89694)) {
{
(void)({ const Value t198548 = self; ({ const Value t198549[] = {L3_89702, P16_89707, at15_89722, out10_89705, made(SHAPE(2076), {tun_89711, bri_89712, town2_89713, stops2_89714, step4_89692, Value(N8_89706), M7_89708})}; invoke(t198548, NM(3281), SITE(130746), t198549, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t198551; t198551 = ({ const Value t198552 = M7_89708; if (t198552.none()) goto L198550; get(t198552, NM(160), SITE(130747)); }); L198550: t198551; }))) {
{
{ double i_89975 = 0.0;
for (; (i_89975 < N8_89706); (i_89975 = (i_89975 + 1.0))) {
if (truthy(get(w_89695, NM(131), SITE(130748)))) {
{
Value a2_89976 = element(P16_89707, i_89975); Value b_89977 = element(P16_89707, (i_89975 + 1.0)); double r_89978 = ({ Value t198555 = ({ Value t198554 = get(a2_89976, NM(78), SITE(130749)); add(t198554, Value((num(step4_89692) / 2.0))); }); (num(t198555) - num(get(get(w_89695, NM(131), SITE(130750)), NM(78), SITE(130751)))); });
if (((r_89978 < (-62.0)) || less(Value(r_89978), get(get(w_89695, NM(131), SITE(130752)), NM(76), SITE(130753)), 1))) {
(void)({ const Value t198556 = L3_89702; ({ const Value t198557[] = {({ double t198558 = (-num(get(a2_89976, NM(1700), SITE(130754)))); f14952(a2_89976, Value(t198558), Value((num(get(a2_89976, NM(227), SITE(130755))) - 0.02)), oy_89700); }), ({ Value t198559 = get(a2_89976, NM(1701), SITE(130756)); f14952(a2_89976, t198559, Value((num(get(a2_89976, NM(227), SITE(130757))) - 0.02)), oy_89700); }), ({ Value t198560 = get(b_89977, NM(1701), SITE(130758)); f14952(b_89977, t198560, Value((num(get(b_89977, NM(227), SITE(130759))) - 0.02)), oy_89700); }), ({ double t198561 = (-num(get(b_89977, NM(1700), SITE(130760)))); f14952(b_89977, Value(t198561), Value((num(get(b_89977, NM(227), SITE(130761))) - 0.02)), oy_89700); }), ({ const Value t198562 = self; ({ const Value t198563[] = {({ const Value t198564 = self; ({ const Value t198565[] = {get(({ Value t198568 = get(get(self, NM(79), SITE(130762)), NM(405), SITE(130763)); element(t198568, element(({ const Value t198566 = w_89695; ({ const Value t198567[] = {get(a2_89976, NM(78), SITE(130764))}; invoke(t198566, NM(432), SITE(130765), t198567, uint32_t(1)); }); }), 0.0)); }), NM(397), SITE(130766))}; invoke(t198564, NM(581), SITE(130767), t198565, uint32_t(1)); }); })}; invoke(t198562, NM(315), SITE(130768), t198563, uint32_t(1)); }); }), Value(0.0)}; invoke(t198556, NM(1665), SITE(130769), t198557, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t198570 = !truthy(M7_89708); !t198570 ? Value(t198570) : f14946(({ Value t198569 = get(element(P16_89707, i_89975), NM(78), SITE(130770)); add(t198569, Value((num(step4_89692) / 2.0))); }), bri_89712); }))) {
{
Value a2_89979 = element(P16_89707, i_89975); Value b_89980 = element(P16_89707, (i_89975 + 1.0));
for (Walk t198571(listed({Value((-1.0)), Value(1.0)})); t198571.next();) { Value e_89981 = t198571.now();
{

(void)({ const Value t198572 = L3_89702; ({ const Value t198573[] = {({ double t198574 = f15003(a2_89979, e_89981); f14952(a2_89979, Value(t198574), Value((num(get(a2_89979, NM(227), SITE(130771))) - 1.7)), oy_89700); }), ({ double t198575 = f15003(b_89980, e_89981); f14952(b_89980, Value(t198575), Value((num(get(b_89980, NM(227), SITE(130772))) - 1.7)), oy_89700); }), ({ double t198576 = f15003(b_89980, e_89981); f14952(b_89980, Value(t198576), add(get(b_89980, NM(227), SITE(130773)), Value(0.15)), oy_89700); }), ({ double t198577 = f15003(a2_89979, e_89981); f14952(a2_89979, Value(t198577), add(get(a2_89979, NM(227), SITE(130774)), Value(0.15)), oy_89700); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t198572, NM(1665), SITE(130775), t198573, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_89705, NM(3251), SITE(130776)))) {
(void)({ const Value t198581 = ({ const Value t198578 = get(self, NM(344), SITE(130777)); ({ const Value t198579[] = {TX(306), ({ const Value t198580[] = {get(out10_89705, NM(3251), SITE(130778))}; construct(global(NM(544), SITE(130779)), t198580, uint32_t(1)); })}; invoke(t198578, NM(1799), SITE(130780), t198579, uint32_t(2)); }); }); set(out10_89705, NM(3251), t198581, SITE(130781)); t198581; });
}
(void)({ const Value t198582 = (truthy(plain11_89704) ? get(plain11_89704, NM(153), SITE(130782)) : Value(0.0)); set(out10_89705, NM(145), t198582, SITE(130783)); t198582; });
(void)({ const Value t198583 = (truthy(walls2_89703) ? get(walls2_89703, NM(153), SITE(130784)) : Value(0.0)); set(out10_89705, NM(1903), t198583, SITE(130785)); t198583; });
(void)({ const Value t198589 = ({ const Value t198584 = get(self, NM(344), SITE(130786)); ({ const Value t198585[] = {TX(1864), (truthy(walls2_89703) ? ({ const Value t198586 = plain11_89704; ({ const Value t198587[] = {L3_89702, walls2_89703}; invoke(t198586, NM(2090), SITE(130787), t198587, uint32_t(2)); }); }) : ({ const Value t198588 = L3_89702; invoke(t198588, NM(591), SITE(130788), nullptr, uint32_t(0)); }))}; invoke(t198584, NM(1799), SITE(130789), t198585, uint32_t(2)); }); }); set(out10_89705, NM(79), t198589, SITE(130790)); t198589; });
Value off3_89726 = ({ const Value t198590 = near13_89710; ({ const Value t198591[] = {Value(function(w15004, "", 1, {}, 2))}; invoke(t198590, NM(53), SITE(130791), t198591, uint32_t(1)); }); });
Value V5_89728 = Value(array()); Value lights3_89729 = ({ const Value t198592 = near13_89710; ({ const Value t198593[] = {Value(function(w15007, "", 1, {}, 2))}; invoke(t198592, NM(53), SITE(130792), t198593, uint32_t(1)); }); }); Value X_89731 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_89991 = box(Value(0.0));
for (bool t198594 = false;; t198594 = true) { if (t198594) { i_89991 = box(i_89991->v); (i_89991->v = Value((num(i_89991->v) + 1.0)));
 } if (!less(i_89991->v, Value(N8_89706), 0)) break;
{ double j_89992 = 0.0;
for (; (j_89992 < 4.0); (j_89992 = (j_89992 + 1.0))) {
{
Value race_89993 = get(w_89695, NM(131), SITE(130793)); Value rm_89994 = ({ const Value t198598 = race_89993; !truthy(t198598) ? t198598 : Value(({ Value t198597 = ({ Value t198596 = get(element(P16_89707, i_89991->v), NM(78), SITE(130794)); add(t198596, Value((num(step4_89692) / 2.0))); }); (num(t198597) - num(get(race_89993, NM(78), SITE(130795)))); })); });
if (truthy(({ const Value t198599 = race_89993; !truthy(t198599) ? t198599 : Value((less(rm_89994, Value((-62.0)), 0) || less(rm_89994, get(race_89993, NM(76), SITE(130796)), 1))); }))) {
{
continue;
}
}
double lap2_89995 = (std::floor((num(get(element(P16_89707, i_89991->v), NM(78), SITE(130797))) / 11960.0)) * 11960.0); Value C6_89996 = (truthy(j_89992) ? get(self, NM(3282), SITE(130798)) : ({ const Value t198601 = ({ const Value t198600[] = {w_89695, get(element(P16_89707, i_89991->v), NM(78), SITE(130799)), get(element(P16_89707, add(i_89991->v, Value(1.0))), NM(78), SITE(130800))}; call(G.coat2_3723, undefined, t198600, uint32_t(3)); }); set(self, NM(3282), t198601, SITE(130801)); t198601; }));
Value a2_89998 = element(P16_89707, i_89991->v); Value b_89999 = element(P16_89707, add(i_89991->v, Value(1.0)));
(void)f15009(a2_89998, element(X_89731, j_89992), lights3_89729, V5_89728, at15_89722, race_89993, lap2_89995, off3_89726, w_89695, P16_89707, i_89991, step4_89692, M7_89708, C6_89996, oy_89700);
(void)f15009(a2_89998, element(X_89731, (j_89992 + 1.0)), lights3_89729, V5_89728, at15_89722, race_89993, lap2_89995, off3_89726, w_89695, P16_89707, i_89991, step4_89692, M7_89708, C6_89996, oy_89700);
(void)f15009(b_89999, element(X_89731, (j_89992 + 1.0)), lights3_89729, V5_89728, at15_89722, race_89993, lap2_89995, off3_89726, w_89695, P16_89707, i_89991, step4_89692, M7_89708, C6_89996, oy_89700);
(void)f15009(a2_89998, element(X_89731, j_89992), lights3_89729, V5_89728, at15_89722, race_89993, lap2_89995, off3_89726, w_89695, P16_89707, i_89991, step4_89692, M7_89708, C6_89996, oy_89700);
(void)f15009(b_89999, element(X_89731, (j_89992 + 1.0)), lights3_89729, V5_89728, at15_89722, race_89993, lap2_89995, off3_89726, w_89695, P16_89707, i_89991, step4_89692, M7_89708, C6_89996, oy_89700);
(void)f15009(b_89999, element(X_89731, j_89992), lights3_89729, V5_89728, at15_89722, race_89993, lap2_89995, off3_89726, w_89695, P16_89707, i_89991, step4_89692, M7_89708, C6_89996, oy_89700);
}
} }
} }
(void)({ const Value t198605 = (truthy(lengthOf(V5_89728, SITE(130805))) ? ({ const Value t198602 = get(self, NM(344), SITE(130802)); ({ const Value t198603[] = {TX(2874), ({ const Value t198604[] = {V5_89728}; construct(global(NM(544), SITE(130803)), t198604, uint32_t(1)); })}; invoke(t198602, NM(1799), SITE(130804), t198603, uint32_t(2)); }); }) : null); set(out10_89705, NM(444), t198605, SITE(130806)); t198605; });
if (truthy(fine_89694)) {
{
Value m3_90007 = f4180(w_89695, P16_89707, at15_89722, S03_89697, add(Value(S03_89697), len2_89691));
if (truthy(m3_90007)) {
(void)({ const Value t198608 = ({ const Value t198606 = get(self, NM(344), SITE(130807)); ({ const Value t198607[] = {TX(2688), m3_90007}; invoke(t198606, NM(1799), SITE(130808), t198607, uint32_t(2)); }); }); set(out10_89705, NM(2465), t198608, SITE(130809)); t198608; });
}
}
}
if (truthy(fine_89694)) {
{
(void)({ const Value t198609 = self; ({ const Value t198610[] = {out10_89705, P16_89707, made(SHAPE(2077), {tun_89711, bri_89712, town2_89713, stops2_89714})}; invoke(t198609, NM(1402), SITE(130810), t198610, uint32_t(3)); }); });
}
}
return out10_89705;
}
// function 116412
Value w14943(const Call& c) { (void)c;     Value i_89735 = c[0]; 
return Value((equal(get(i_89735, NM(57), SITE(130815)), TX(41)) || (equal(get(i_89735, NM(57), SITE(130816)), TX(42)) && ({ Value t198611 = get(i_89735, NM(144), SITE(130817)); !equal(t198611, ({ 0.0; undefined; })); }))));
}
// function 116569
Value w14975(const Call& c) { (void)c;   const Value col_89762 = c.fn->held_()[0]; const Value side7_89760 = c.fn->held_()[1];  Value p_89869 = c[0]; Value i_89870 = c[1]; 
(void)({ Value t198802 = (less(side7_89760, Value(0.0), 0) ? TX(9014) : TX(9015)); ({ const Value t198801 = element(element(col_89762, i_89870), 0.0); put(p_89869, t198802, t198801); t198801; }); });
return undefined;
}
// function 116880
Value w15030(const Call& c) { Globals& G = *now_; (void)c;   const Value X_90074 = c.fn->held_()[0];  Value i_90082 = c[0]; 
return Value(((equal(get(i_90082, NM(57), SITE(131280)), TX(41)) || (equal(get(i_90082, NM(57), SITE(131281)), TX(42)) && ({ Value t199047 = get(i_90082, NM(144), SITE(131282)); !equal(t199047, ({ 0.0; undefined; })); }))) && ({ double t199048 = std::fabs((num(X_90074) - num(get(i_90082, NM(78), SITE(131283))))); less(Value(t199048), add(get(G.STOP_832, NM(139), SITE(131284)), Value(40.0)), 0); })));
}
// ashore 117648
Value w15145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_90788 = c[0]; Value w2_90789 = c[1]; 
if ((!truthy(({ Value t200586; t200586 = ({ const Value t200588 = ({ const Value t200587 = get(get(get(self, NM(4), SITE(132814)), NM(79), SITE(132815)), NM(1402), SITE(132816)); if (t200587.none()) goto L200585; element(t200587, get(g_90788, NM(124), SITE(132817))); }); if (t200588.none()) goto L200585; get(t200588, NM(334), SITE(132818)); }); L200585: t200586; })) || less(get(g_90788, NM(146), SITE(132819)), Value(70.0), 2))) {
return get(g_90788, NM(146), SITE(132820));
}
const Value t200591 = listOf(({ const Value t200589 = w2_90789; ({ const Value t200590[] = {get(g_90788, NM(78), SITE(132821))}; invoke(t200589, NM(432), SITE(132822), t200590, uint32_t(1)); }); })); Value a2_90790 = element(t200591, 0.0); Value b_90791 = element(t200591, 1.0); Value R5_90792 = get(get(get(self, NM(4), SITE(132823)), NM(79), SITE(132824)), NM(424), SITE(132825)); Value q2_90793 = ({ const Value t200592 = get(element(R5_90792, a2_90790), NM(453), SITE(132826)); truthy(t200592) ? t200592 : get(element(R5_90792, b_90791), NM(453), SITE(132827)); });
if ((!truthy(q2_90793) || ({ Value t200595 = ({ const Value t200593 = get(self, NM(3177), SITE(132828)); ({ const Value t200594[] = {get(g_90788, NM(78), SITE(132829)), get(g_90788, NM(146), SITE(132830))}; invoke(t200593, NM(54), SITE(132831), t200594, uint32_t(2)); }); }); less(t200595, add(get(q2_90793, NM(454), SITE(132832)), Value(0.3)), 3); }))) {
return get(g_90788, NM(146), SITE(132833));
}
Value z_90794 = add(({ const Value t200596[] = {w2_90789, get(g_90788, NM(78), SITE(132834))}; call(G.far2_562, undefined, t200596, uint32_t(2)); }), Value(24.0));
return (less(z_90794, Value(200.0), 0) ? Value(0.0) : z_90794);
}
// terrace 117725
Value w15155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90913 = c[0]; Value out10_90914 = c[1]; 
Value c2_90915 = get(i_90913, NM(1732), SITE(133073)); Value L3_90916 = ({ const Value t200770[] = {Value(60.0)}; construct(G.Heap_4003, t200770, uint32_t(1)); }); Value sg_90917 = get(i_90913, NM(123), SITE(133074)); Value F7_90918 = get(i_90913, NM(215), SITE(133075)); double x02_90919 = (num(({ Value t200771 = get(i_90913, NM(426), SITE(133076)); add(t200771, get(c2_90915, NM(260), SITE(133077))); })) - 0.5); Value x12_90920 = add(({ Value t200772 = get(i_90913, NM(426), SITE(133078)); add(t200772, get(c2_90915, NM(261), SITE(133079))); }), Value(0.5)); Value p0_90921 = ({ const Value t200773 = self; ({ const Value t200774[] = {get(i_90913, NM(122), SITE(133080)), out10_90914}; invoke(t200773, NM(200), SITE(133081), t200774, uint32_t(2)); }); }); Value C6_90922 = ({ const Value t200775 = self; ({ const Value t200776[] = {get(({ const Value t200777 = self; ({ const Value t200778[] = {get(i_90913, NM(122), SITE(133082)), ({ const Value t200779 = self; ({ const Value t200780[] = {p0_90921, get(i_90913, NM(426), SITE(133083))}; invoke(t200779, NM(1709), SITE(133084), t200780, uint32_t(2)); }); }), F7_90918, sg_90917}; invoke(t200777, NM(1705), SITE(133085), t200778, uint32_t(4)); }); }), NM(167), SITE(133086))}; invoke(t200775, NM(315), SITE(133087), t200776, uint32_t(1)); }); });
Value land2_90924 = Value(function(w15157, "land2", 2, {out10_90914, sg_90917, self}, 2)); Value pt_90925 = Value(function(w15158, "pt", 3, {out10_90914, self}, 2)); Value W9_90926 = Value(function(w15159, "W9", 2, {}, 2));
double n3_90928 = 6.0; double near13_90929 = (num(get(i_90913, NM(122), SITE(133088))) - 1.6); Value far7_90930 = add(get(i_90913, NM(122), SITE(133089)), Value(7.0));
{ double e_90956 = 0.0;
for (; (e_90956 < n3_90928); (e_90956 = (e_90956 + 1.0))) {
{
Value a2_90957 = ({ const Value t200782[] = {Value(x02_90919), x12_90920, Value((e_90956 / n3_90928))}; call(G.mix3_257, undefined, t200782, uint32_t(3)); }); Value b_90958 = ({ const Value t200783[] = {Value(x02_90919), x12_90920, Value(((e_90956 + 1.0) / n3_90928))}; call(G.mix3_257, undefined, t200783, uint32_t(3)); });
(void)({ Value t200784 = listed({Value(near13_90929), a2_90957, F7_90918}); Value t200785 = listed({Value(near13_90929), b_90958, F7_90918}); Value t200786 = listed({far7_90930, b_90958, F7_90918}); f15160(t200784, t200785, t200786, listed({far7_90930, a2_90957, F7_90918}), 1.03, L3_90916, pt_90925, C6_90922, W9_90926); });
(void)({ Value t200787 = f15162(Value(near13_90929), a2_90957, (-1.0), Value(0.0), F7_90918, land2_90924); Value t200788 = f15162(Value(near13_90929), b_90958, (-1.0), Value(0.0), F7_90918, land2_90924); Value t200789 = listed({Value(near13_90929), b_90958, F7_90918}); f15160(t200787, t200788, t200789, listed({Value(near13_90929), a2_90957, F7_90918}), 0.9, L3_90916, pt_90925, C6_90922, W9_90926); });
}
} }
for (Walk t200790(listed({listed({Value(x02_90919), Value((-1.0))}), listed({x12_90920, Value(1.0)})})); t200790.next();) { const Value t200791 = listOf(t200790.now()); Value x_90959 = element(t200791, 0.0); Value d_90960 = element(t200791, 1.0);
{
Value a2_90961 = f15162(Value(near13_90929), x_90959, 0.0, d_90960, F7_90918, land2_90924); Value b_90962 = f15162(far7_90930, x_90959, 0.0, d_90960, F7_90918, land2_90924);
(void)({ Value t200792 = listed({far7_90930, x_90959, F7_90918}); Value t200793 = listed({Value(near13_90929), x_90959, F7_90918}); f15160(a2_90961, b_90962, t200792, t200793, (less(d_90960, Value(0.0), 0) ? 0.84 : 0.98), L3_90916, pt_90925, C6_90922, W9_90926); });
Value q2_90963 = f15162(Value(near13_90929), x_90959, (-1.0), Value(0.0), F7_90918, land2_90924);
(void)({ Value t200794 = listed({Value(near13_90929), x_90959, F7_90918}); f15160(q2_90963, a2_90961, t200794, listed({Value(near13_90929), x_90959, F7_90918}), 0.88, L3_90916, pt_90925, C6_90922, W9_90926); });
}
}
(void)({ const Value t200798 = ({ const Value t200795 = get(self, NM(344), SITE(133090)); ({ const Value t200796[] = {TX(1864), ({ const Value t200797 = L3_90916; invoke(t200797, NM(591), SITE(133091), nullptr, uint32_t(0)); })}; invoke(t200795, NM(1799), SITE(133092), t200796, uint32_t(2)); }); }); set(i_90913, NM(288), t200798, SITE(133093)); t200798; });
return undefined;
}
// pt 117847
Value f15178(Value p_91118, Value y_91119, Value out10_91095, Value i_91094, Value off3_91101) { 
return listed({({ Value t201089 = get(p_91118, NM(7), SITE(133344)); add(t201089, Value(({ Value t201088 = get(p_91118, NM(167), SITE(133345)); (num(t201088) * num(f15176(p_91118, i_91094, off3_91101))); }))); }), add(Value(({ Value t201090 = get(p_91118, NM(227), SITE(133346)); (num(t201090) - num(get(out10_91095, NM(8), SITE(133347)))); })), y_91119), ({ Value t201092 = get(p_91118, NM(146), SITE(133348)); add(t201092, Value(({ Value t201091 = get(p_91118, NM(153), SITE(133349)); (num(t201091) * num(f15176(p_91118, i_91094, off3_91101))); }))); })});
}
// drv 119844
Value w15296(const Call& c) { (void)c;     Value P16_91649 = c[0]; Value q2_91650 = c[1]; 
return Value((equal(({ const Value t202359 = ({ const Value t202358 = get(get(P16_91649, NM(150), SITE(134461)), NM(123), SITE(134462)); truthy(t202358) ? t202358 : ({ const bool t202357 = !equal(get(get(P16_91649, NM(150), SITE(134463)), NM(738), SITE(134464)), TX(620)); !t202357 ? Value(t202357) : get(q2_91650, NM(123), SITE(134465)); }); }); truthy(t202359) ? t202359 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// discs 120892
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91839 = c[0]; Value x_91840 = c[1]; Value r_91841 = c[2]; Value l_91842 = c[3]; Value t203251 = c[4]; if (t203251.undef()) t203251 = TX(2598); Value rim4_91843 = t203251; 
for (Walk t203252(l_91842); t203252.next();) { const Value t203253 = listOf(t203252.now()); Value k_91844 = element(t203253, 0.0); Value y_91845 = element(t203253, 1.0);
{
(void)({ const Value t203254 = P16_91839; ({ const Value t203255[] = {({ const Value t203256[] = {x_91840, y_91845, add(r_91841, Value(1.3))}; call(G.ov2_4045, undefined, t203256, uint32_t(3)); }), rim4_91843}; invoke(t203254, NM(135), SITE(134727), t203255, uint32_t(2)); }); });
(void)({ const Value t203257 = P16_91839; ({ const Value t203258[] = {k_91844, ({ const Value t203259[] = {x_91840, y_91845, r_91841}; call(G.ov2_4045, undefined, t203259, uint32_t(3)); })}; invoke(t203257, NM(292), SITE(134728), t203258, uint32_t(2)); }); });
if (truthy(({ const Value t203260[] = {P16_91839}; call(G.dim12_4053, undefined, t203260, uint32_t(1)); }))) {
(void)({ const Value t203261 = P16_91839; ({ const Value t203262[] = {({ const Value t203263[] = {x_91840, y_91845, r_91841}; call(G.ov2_4045, undefined, t203263, uint32_t(3)); }), Value((num(y_91845) - num(r_91841))), add(y_91845, r_91841), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t203261, NM(1871), SITE(134729), t203262, uint32_t(4)); }); });
}
}
}
return undefined;
}
// sheets 121962
Value w15445(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91997 = c[0]; Value y_91998 = c[1]; Value t204473 = c[2]; if (t204473.undef()) t204473 = Value(88.0); Value x_91999 = t204473; Value t204474 = c[3]; if (t204474.undef()) t204474 = Value(46.0); Value w_92000 = t204474; 
Value d_92001 = ({ const Value t204475[] = {Value((num(x_91999) - (num(w_92000) / 2.0))), y_91998, add(x_91999, Value((num(w_92000) / 2.0))), add(y_91998, Value(17.0)), Value(1.0)}; call(G.bx2_4044, undefined, t204475, uint32_t(5)); });
(void)({ const Value t204476 = P16_91997; ({ const Value t204477[] = {d_92001, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t204476, NM(135), SITE(135068), t204477, uint32_t(2)); }); });
(void)({ const Value t204478 = P16_91997; ({ const Value t204479[] = {({ const Value t204480[] = {Value(((num(x_91999) - (num(w_92000) / 2.0)) + 1.4)), add(y_91998, Value(1.4)), Value((num(add(x_91999, Value((num(w_92000) / 2.0)))) - 1.4)), add(y_91998, Value(15.6)), Value(1.0)}; call(G.bx2_4044, undefined, t204480, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t204478, NM(574), SITE(135069), t204479, uint32_t(4)); }); });
(void)({ const Value t204481 = P16_91997; ({ const Value t204482[] = {d_92001, y_91998, add(y_91998, Value(17.0)), listed({listed({Value(0.0), TX(260), Value(0.25)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t204481, NM(1871), SITE(135070), t204482, uint32_t(4)); }); });
return undefined;
}
// nose 122105
Value w15462(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92044 = c[0]; 
(void)({ const Value t204638 = P16_92044; ({ const Value t204639[] = {({ const Value t204640[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx2_4044, undefined, t204640, uint32_t(4)); }), TX(2598)}; invoke(t204638, NM(135), SITE(135115), t204639, uint32_t(2)); }); });
{ double x_92045 = 8.0;
for (; (x_92045 < 112.0); (void)(x_92045 = (x_92045 + 15.0))) {
(void)({ const Value t204642 = P16_92044; ({ const Value t204643[] = {({ const Value t204644[] = {Value(x_92045), Value(146.0), Value((x_92045 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx2_4044, undefined, t204644, uint32_t(5)); }), TX(260), Value(0.18)}; invoke(t204642, NM(135), SITE(135116), t204643, uint32_t(3)); }); });
} }
(void)({ const Value t204645 = P16_92044; ({ const Value t204646[] = {({ const Value t204647[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov2_4045, undefined, t204647, uint32_t(4)); }), TX(260)}; invoke(t204645, NM(135), SITE(135117), t204646, uint32_t(2)); }); });
(void)({ const Value t204648 = P16_92044; ({ const Value t204649[] = {({ const Value t204650[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov2_4045, undefined, t204650, uint32_t(4)); }), TX(260)}; invoke(t204648, NM(135), SITE(135118), t204649, uint32_t(2)); }); });
return undefined;
}
// rear 123602
Value w15571(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92346 = c[0]; 
(void)({ const Value t206260 = P16_92346; ({ const Value t206261[] = {TX(9276), Value(2.4), TX(2598), Value(1.0)}; invoke(t206260, NM(210), SITE(135663), t206261, uint32_t(4)); }); });
if (truthy(get(get(P16_92346, NM(150), SITE(135664)), NM(724), SITE(135665)))) {
(void)({ const Value t206262 = P16_92346; ({ const Value t206263[] = {TX(9277), Value(3.0), TX(2649), Value(1.0)}; invoke(t206262, NM(210), SITE(135666), t206263, uint32_t(4)); }); });
}
(void)({ const Value t206264[] = {P16_92346, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4144, undefined, t206264, uint32_t(4)); });
(void)({ const Value t206265 = P16_92346; ({ const Value t206266[] = {TX(9278), Value(1.8), TX(2649), Value(1.0)}; invoke(t206265, NM(574), SITE(135667), t206266, uint32_t(4)); }); });
(void)({ const Value t206267 = P16_92346; ({ const Value t206268[] = {({ const Value t206269[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx2_4044, undefined, t206269, uint32_t(5)); }), TX(2619)}; invoke(t206267, NM(135), SITE(135668), t206268, uint32_t(2)); }); });
Value sk_92347 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t206270 = P16_92346; ({ const Value t206271[] = {({ const Value t206272[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx2_4044, undefined, t206272, uint32_t(5)); }), TX(2598)}; invoke(t206270, NM(208), SITE(135669), t206271, uint32_t(2)); }); });
(void)({ const Value t206273 = P16_92346; ({ const Value t206274[] = {({ const Value t206275[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx2_4044, undefined, t206275, uint32_t(5)); }), TX(2598)}; invoke(t206273, NM(208), SITE(135670), t206274, uint32_t(2)); }); });
if (!truthy(({ const Value t206276 = P16_92346; invoke(t206276, NM(168), SITE(135671), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t206277 = P16_92346; ({ const Value t206278[] = {TX(9279), Value(10.4), sk_92347, Value(1.0)}; invoke(t206277, NM(210), SITE(135672), t206278, uint32_t(4)); }); });
(void)({ const Value t206279 = P16_92346; ({ const Value t206280[] = {TX(9280), Value(10.4), sk_92347, Value(1.0)}; invoke(t206279, NM(210), SITE(135673), t206280, uint32_t(4)); }); });
(void)({ const Value t206281 = P16_92346; ({ const Value t206282[] = {TX(9281), Value(3.0), TX(260), Value(0.16)}; invoke(t206281, NM(210), SITE(135674), t206282, uint32_t(4)); }); });
(void)({ const Value t206283 = P16_92346; ({ const Value t206284[] = {TX(9282), Value(3.0), TX(260), Value(0.16)}; invoke(t206283, NM(210), SITE(135675), t206284, uint32_t(4)); }); });
(void)({ const Value t206285 = P16_92346; ({ const Value t206286[] = {({ const Value t206287[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx2_4044, undefined, t206287, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206285, NM(208), SITE(135676), t206286, uint32_t(2)); }); });
(void)({ const Value t206288 = P16_92346; ({ const Value t206289[] = {({ const Value t206290[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx2_4044, undefined, t206290, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206288, NM(208), SITE(135677), t206289, uint32_t(2)); }); });
Value h4_92348 = ({ const Value t206291[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_4043, undefined, t206291, uint32_t(4)); });
(void)({ const Value t206292 = P16_92346; ({ const Value t206293[] = {h4_92348, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t206292, NM(208), SITE(135678), t206293, uint32_t(2)); }); });
(void)({ const Value t206294 = P16_92346; ({ const Value t206295[] = {TX(9283), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t206294, NM(574), SITE(135679), t206295, uint32_t(4)); }); });
}
}
(void)({ const Value t206296 = P16_92346; ({ const Value t206297[] = {({ const Value t206298[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx2_4044, undefined, t206298, uint32_t(5)); }), TX(2598)}; invoke(t206296, NM(208), SITE(135680), t206297, uint32_t(2)); }); });
(void)({ const Value t206299[] = {P16_92346, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(404), Value(7.6), sk_92347}; call(G.arm_4149, undefined, t206299, uint32_t(7)); });
(void)({ const Value t206300[] = {P16_92346, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(404)}; call(G.trunk2_4150, undefined, t206300, uint32_t(6)); });
if (!truthy(get(get(P16_92346, NM(150), SITE(135681)), NM(724), SITE(135682)))) {
{
(void)({ const Value t206301 = P16_92346; ({ const Value t206302[] = {({ const Value t206303[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx2_4044, undefined, t206303, uint32_t(5)); }), TX(260), Value(0.16)}; invoke(t206301, NM(208), SITE(135683), t206302, uint32_t(3)); }); });
(void)({ const Value t206304 = P16_92346; ({ const Value t206305[] = {TX(9284), Value(0.6), TX(260), Value(0.4)}; invoke(t206304, NM(210), SITE(135684), t206305, uint32_t(4)); }); });
}
}
(void)({ const Value t206306 = P16_92346; ({ const Value t206307[] = {TX(379), ({ const Value t206308[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx2_4044, undefined, t206308, uint32_t(5)); })}; invoke(t206306, NM(292), SITE(135685), t206307, uint32_t(2)); }); });
if (!truthy(get(get(P16_92346, NM(150), SITE(135686)), NM(724), SITE(135687)))) {
(void)({ const Value t206309 = P16_92346; ({ const Value t206310[] = {({ const Value t206311[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx2_4044, undefined, t206311, uint32_t(5)); }), sk_92347}; invoke(t206309, NM(208), SITE(135688), t206310, uint32_t(2)); }); });
}
(void)f4957(P16_92346, 157.0, 0.0);
return undefined;
}
// lid 124624
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92534 = c[0]; 
(void)({ const Value t207437 = P16_92534; ({ const Value t207438[] = {({ const Value t207439[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx2_4044, undefined, t207439, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t207437, NM(208), SITE(136066), t207438, uint32_t(3)); }); });
return undefined;
}
// bonnet 125089
Value w15682(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92651 = c[0]; 
Value d_92652 = ({ const Value t208198[] = {TX(9513)}; call(G.s_4175, undefined, t208198, uint32_t(1)); });
(void)({ const Value t208199 = P16_92651; ({ const Value t208200[] = {d_92652}; invoke(t208199, NM(208), SITE(136322), t208200, uint32_t(1)); }); });
(void)({ const Value t208201 = P16_92651; ({ const Value t208202[] = {d_92652, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.52)})})}; invoke(t208201, NM(271), SITE(136323), t208202, uint32_t(4)); }); });
(void)({ const Value t208203 = P16_92651; ({ const Value t208204[] = {({ const Value t208205[] = {TX(9514)}; call(G.s_4175, undefined, t208205, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t208203, NM(210), SITE(136324), t208204, uint32_t(4)); }); });
(void)({ const Value t208206 = P16_92651; ({ const Value t208207[] = {({ const Value t208208[] = {TX(9515)}; call(G.s_4175, undefined, t208208, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t208206, NM(210), SITE(136325), t208207, uint32_t(4)); }); });
return undefined;
}
// k 125656
Value f15699(Value q2_92786, Value x_92784) { Globals& G = *now_; 
return ({ const Value t209445[] = {Value((num(x_92784) * (0.94 + ((num(q2_92786) - 21.0) * 0.0019))))}; call(G.n2_4173, undefined, t209445, uint32_t(1)); });
}
// function 126955
Value w15746(const Call& c) { (void)c;     const Value t212041 = listOf(c[0]); Value x_93143 = element(t212041, 0.0); Value y_93144 = element(t212041, 1.0); Value c2_93145 = element(t212041, 2.0); 
return listed({Value((-num(x_93143))), y_93144, c2_93145});
}
// bonnet 127835
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93427 = c[0]; 
Value b_93428 = ({ const Value t213866[] = {TX(10584)}; call(G.shut_4202, undefined, t213866, uint32_t(1)); });
(void)({ const Value t213867 = P16_93427; ({ const Value t213868[] = {b_93428, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t213867, NM(271), SITE(138269), t213868, uint32_t(4)); }); });
(void)({ const Value t213869 = P16_93427; ({ const Value t213870[] = {({ const Value t213871[] = {TX(10585)}; call(G.run4_4203, undefined, t213871, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t213869, NM(210), SITE(138270), t213870, uint32_t(4)); }); });
(void)({ const Value t213872 = P16_93427; ({ const Value t213873[] = {({ const Value t213874[] = {TX(10586)}; call(G.run4_4203, undefined, t213874, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t213872, NM(210), SITE(138271), t213873, uint32_t(4)); }); });
(void)({ const Value t213875 = P16_93427; ({ const Value t213876[] = {({ const Value t213877[] = {TX(10587)}; call(G.run4_4203, undefined, t213877, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.35)}; invoke(t213875, NM(210), SITE(138272), t213876, uint32_t(4)); }); });
(void)({ const Value t213878 = P16_93427; ({ const Value t213879[] = {({ const Value t213880[] = {TX(10588)}; call(G.run4_4203, undefined, t213880, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.35)}; invoke(t213878, NM(210), SITE(138273), t213879, uint32_t(4)); }); });
return undefined;
}
// front 128218
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93482 = c[0]; 
(void)({ const Value t214668 = P16_93482; ({ const Value t214669[] = {({ const Value t214670[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4205, undefined, t214670, uint32_t(4)); }), TX(260)}; invoke(t214668, NM(208), SITE(138527), t214669, uint32_t(2)); }); });
(void)({ const Value t214671 = P16_93482; ({ const Value t214672[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t214671, NM(723), SITE(138528), t214672, uint32_t(3)); }); });
(void)({ const Value t214673 = P16_93482; ({ const Value t214674[] = {({ const Value t214675[] = {G.E60f_4244}; call(G.half2_4200, undefined, t214675, uint32_t(1)); })}; invoke(t214673, NM(208), SITE(138529), t214674, uint32_t(1)); }); });
(void)({ const Value t214676 = P16_93482; ({ const Value t214677[] = {({ const Value t214678[] = {G.E60f_4244}; call(G.half2_4200, undefined, t214678, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(1.0), TX(1867), Value(0.08)})})}; invoke(t214676, NM(271), SITE(138530), t214677, uint32_t(4)); }); });
(void)({ const Value t214679[] = {P16_93482, get(get(P16_93482, NM(150), SITE(138531)), NM(615), SITE(138532)), Value(function(w15812, "", 0, {P16_93482}, 2))}; call(G.dress7_4210, undefined, t214679, uint32_t(3)); });
(void)({ const Value t214680 = P16_93482; ({ const Value t214681[] = {({ const Value t214682[] = {TX(10757)}; call(G.half2_4200, undefined, t214682, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t214680, NM(271), SITE(138533), t214681, uint32_t(4)); }); });
(void)({ const Value t214683 = P16_93482; ({ const Value t214684[] = {({ const Value t214685[] = {TX(10758)}; call(G.shut_4202, undefined, t214685, uint32_t(1)); }), TX(260)}; invoke(t214683, NM(135), SITE(138534), t214684, uint32_t(2)); }); });
(void)({ const Value t214686 = P16_93482; ({ const Value t214687[] = {TX(1954), ({ const Value t214688[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_4205, undefined, t214688, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t214686, NM(292), SITE(138535), t214687, uint32_t(3)); }); });
(void)({ const Value t214689 = P16_93482; ({ const Value t214690[] = {({ const Value t214691[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_4205, undefined, t214691, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t214689, NM(1871), SITE(138536), t214690, uint32_t(4)); }); });
for (Walk t214692(listed({Value(45.0), Value(46.8), Value(48.6)})); t214692.next();) { Value y_93486 = t214692.now();
(void)({ const Value t214693 = P16_93482; ({ const Value t214694[] = {glue({TX(10759), y_93486, TX(10760)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t214693, NM(574), SITE(138537), t214694, uint32_t(4)); }); });
}
(void)({ const Value t214695 = P16_93482; ({ const Value t214696[] = {({ const Value t214697[] = {TX(10761)}; call(G.half2_4200, undefined, t214697, uint32_t(1)); }), TX(260), Value(0.8)}; invoke(t214695, NM(208), SITE(138538), t214696, uint32_t(3)); }); });
for (Walk t214698(listed({Value(33.2), Value(36.0), Value(38.8)})); t214698.next();) { Value y_93487 = t214698.now();
(void)({ const Value t214699 = P16_93482; ({ const Value t214700[] = {glue({TX(278), Value(((-34.0) - ((num(y_93487) - 31.0) * 0.4))), TX(1), y_93487, TX(9447), Value((34.0 + ((num(y_93487) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t214699, NM(210), SITE(138539), t214700, uint32_t(4)); }); });
}
(void)({ const Value t214701 = P16_93482; ({ const Value t214702[] = {({ const Value t214703[] = {TX(10762)}; call(G.arch2_4201, undefined, t214703, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t214701, NM(210), SITE(138540), t214702, uint32_t(4)); }); });
(void)({ const Value t214704 = P16_93482; ({ const Value t214705[] = {({ const Value t214706[] = {TX(10763)}; call(G.half2_4200, undefined, t214706, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.26)})})}; invoke(t214704, NM(271), SITE(138541), t214705, uint32_t(4)); }); });
(void)({ const Value t214707 = P16_93482; ({ const Value t214708[] = {({ const Value t214709[] = {TX(10764)}; call(G.arch2_4201, undefined, t214709, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t214707, NM(210), SITE(138542), t214708, uint32_t(4)); }); });
(void)({ const Value t214710 = P16_93482; ({ const Value t214711[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t214710, NM(635), SITE(138543), t214711, uint32_t(4)); }); });
(void)({ const Value t214712 = P16_93482; ({ const Value t214713[] = {({ const Value t214714[] = {TX(10765)}; call(G.run4_4203, undefined, t214714, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t214712, NM(574), SITE(138544), t214713, uint32_t(4)); }); });
return undefined;
}
// bonnet 129983
Value w15883(const Call& c) { (void)c;     Value P16_93860 = c[0]; 
(void)({ const Value t217823 = P16_93860; ({ const Value t217824[] = {TX(11367), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t217823, NM(271), SITE(139655), t217824, uint32_t(4)); }); });
(void)({ const Value t217825 = P16_93860; ({ const Value t217826[] = {TX(11368), Value(0.4), TX(2593), Value(0.6)}; invoke(t217825, NM(210), SITE(139656), t217826, uint32_t(4)); }); });
(void)({ const Value t217827 = P16_93860; ({ const Value t217828[] = {TX(11369), Value(0.4), TX(2593), Value(0.35)}; invoke(t217827, NM(210), SITE(139657), t217828, uint32_t(4)); }); });
(void)({ const Value t217829 = P16_93860; ({ const Value t217830[] = {TX(11370), Value(0.9), TX(260), Value(1.0)}; invoke(t217829, NM(210), SITE(139658), t217830, uint32_t(4)); }); });
(void)({ const Value t217831 = P16_93860; ({ const Value t217832[] = {TX(11371), Value(0.9), TX(260), Value(1.0)}; invoke(t217831, NM(210), SITE(139659), t217832, uint32_t(4)); }); });
return undefined;
}
// function 130471
Value w15903(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_93956 = c.fn->held_()[0];  const Value t218701 = listOf(c[0]); Value c2_93958 = element(t218701, 0.0); Value x_93959 = element(t218701, 1.0); Value i_93960 = c[1]; 
(void)({ const Value t218702 = P16_93956; ({ const Value t218703[] = {glue({TX(278), x_93959, TX(11548)}), Value(0.5), TX(2620), Value(0.7)}; invoke(t218702, NM(210), SITE(140000), t218703, uint32_t(4)); }); });
(void)({ const Value t218704 = P16_93956; ({ const Value t218705[] = {({ const Value t218706[] = {x_93959, Value(((-22.2) - (Jmod(num(i_93960), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_4254, undefined, t218706, uint32_t(5)); }), c2_93958}; invoke(t218704, NM(208), SITE(140001), t218705, uint32_t(2)); }); });
return undefined;
}
// draw 130650
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93995 = c[0]; 
(void)({ const Value t218991 = P16_93995; ({ const Value t218992[] = {({ const Value t218993[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4253, undefined, t218993, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t218991, NM(210), SITE(140120), t218992, uint32_t(4)); }); });
(void)({ const Value t218994 = P16_93995; ({ const Value t218995[] = {({ const Value t218996[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4253, undefined, t218996, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t218994, NM(210), SITE(140121), t218995, uint32_t(4)); }); });
Value H6_93996 = TX(11625);
(void)({ const Value t218997 = P16_93995; ({ const Value t218998[] = {H6_93996, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t218997, NM(208), SITE(140122), t218998, uint32_t(2)); }); });
(void)({ const Value t218999 = P16_93995; ({ const Value t219000[] = {H6_93996, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t218999, NM(271), SITE(140123), t219000, uint32_t(4)); }); });
(void)({ const Value t219001 = P16_93995; ({ const Value t219002[] = {H6_93996, Value(0.4), TX(260), Value(0.7)}; invoke(t219001, NM(210), SITE(140124), t219002, uint32_t(4)); }); });
(void)({ const Value t219003 = P16_93995; ({ const Value t219004[] = {({ const Value t219005[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_4254, undefined, t219005, uint32_t(5)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t219003, NM(210), SITE(140125), t219004, uint32_t(4)); }); });
(void)({ const Value t219006 = P16_93995; ({ const Value t219007[] = {({ const Value t219008[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_4253, undefined, t219008, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t219006, NM(208), SITE(140126), t219007, uint32_t(2)); }); });
return undefined;
}
// dash 130798
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94047 = c[0]; 
Value H6_94048 = TX(11686);
(void)({ const Value t219233 = P16_94047; ({ const Value t219234[] = {H6_94048, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t219233, NM(208), SITE(140229), t219234, uint32_t(2)); }); });
(void)({ const Value t219235 = P16_94047; ({ const Value t219236[] = {H6_94048, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t219235, NM(271), SITE(140230), t219236, uint32_t(4)); }); });
(void)({ const Value t219237 = P16_94047; ({ const Value t219238[] = {TX(11687), Value(0.4), TX(260), Value(0.8)}; invoke(t219237, NM(210), SITE(140231), t219238, uint32_t(4)); }); });
Value F7_94049 = TX(11688);
(void)({ const Value t219239 = P16_94047; ({ const Value t219240[] = {F7_94049, TX(260)}; invoke(t219239, NM(208), SITE(140232), t219240, uint32_t(2)); }); });
(void)({ const Value t219241 = P16_94047; ({ const Value t219242[] = {F7_94049, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t219241, NM(210), SITE(140233), t219242, uint32_t(4)); }); });
for (Walk t219243(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(46)})})); t219243.next();) { const Value t219244 = listOf(t219243.now()); Value y_94051 = element(t219244, 0.0); Value c2_94052 = element(t219244, 1.0);
{
(void)({ const Value t219245 = P16_94047; ({ const Value t219246[] = {({ const Value t219247[] = {Value((-14.0)), y_94051, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_4254, undefined, t219247, uint32_t(5)); }), TX(2598)}; invoke(t219245, NM(208), SITE(140234), t219246, uint32_t(2)); }); });
(void)({ const Value t219248 = P16_94047; ({ const Value t219249[] = {({ const Value t219250[] = {Value((-14.0)), y_94051, Value(0.8)}; call(G.ell_4253, undefined, t219250, uint32_t(3)); }), c2_94052}; invoke(t219248, NM(208), SITE(140235), t219249, uint32_t(2)); }); });
}
}
for (Walk t219251(listed({Value((-22.0)), Value((-26.0))})); t219251.next();) { Value y_94053 = t219251.now();
{
(void)({ const Value t219252 = P16_94047; ({ const Value t219253[] = {({ const Value t219254[] = {Value(14.0), y_94053, Value(1.1)}; call(G.ell_4253, undefined, t219254, uint32_t(3)); }), TX(46)}; invoke(t219252, NM(208), SITE(140236), t219253, uint32_t(2)); }); });
(void)({ const Value t219255 = P16_94047; ({ const Value t219256[] = {({ const Value t219257[] = {Value(14.0), y_94053, Value(1.1)}; call(G.ell_4253, undefined, t219257, uint32_t(3)); }), Value(0.3), TX(2636), Value(0.7)}; invoke(t219255, NM(210), SITE(140237), t219256, uint32_t(4)); }); });
}
}
Value Q6_94050 = TX(11689);
(void)({ const Value t219258 = P16_94047; ({ const Value t219259[] = {Q6_94050, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t219258, NM(208), SITE(140238), t219259, uint32_t(2)); }); });
(void)({ const Value t219260 = P16_94047; ({ const Value t219261[] = {Q6_94050, Value(0.6), TX(260), Value(0.8)}; invoke(t219260, NM(210), SITE(140239), t219261, uint32_t(4)); }); });
(void)({ const Value t219262 = P16_94047; ({ const Value t219263[] = {({ const Value t219264[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_4254, undefined, t219264, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t219262, NM(208), SITE(140240), t219263, uint32_t(2)); }); });
{ double i_94054 = 0.0;
for (; (i_94054 < 5.0); (i_94054 = (i_94054 + 1.0))) {
{
(void)({ const Value t219266 = P16_94047; ({ const Value t219267[] = {({ const Value t219268[] = {Value((-56.2)), Value(((-26.4) - (i_94054 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_4254, undefined, t219268, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t219266, NM(208), SITE(140241), t219267, uint32_t(2)); }); });
(void)({ const Value t219269 = P16_94047; ({ const Value t219270[] = {({ const Value t219271[] = {Value((-53.8)), Value(((-26.4) - (i_94054 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_4254, undefined, t219271, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t219269, NM(208), SITE(140242), t219270, uint32_t(2)); }); });
}
} }
for (Walk t219272(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t219272.next();) { Value x_94055 = t219272.now();
for (Walk t219273(listed({Value((-26.6)), Value((-30.6))})); t219273.next();) { Value y_94056 = t219273.now();
{
(void)({ const Value t219274 = P16_94047; ({ const Value t219275[] = {({ const Value t219276[] = {x_94055, y_94056, Value(1.0)}; call(G.ell_4253, undefined, t219276, uint32_t(3)); }), TX(260)}; invoke(t219274, NM(208), SITE(140243), t219275, uint32_t(2)); }); });
(void)({ const Value t219277 = P16_94047; ({ const Value t219278[] = {glue({TX(278), x_94055, TX(1), y_94056, TX(11690)}), Value(0.6), TX(2636), Value(0.9)}; invoke(t219277, NM(210), SITE(140244), t219278, uint32_t(4)); }); });
}
}
}
for (Walk t219279(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t219279.next();) { const Value t219280 = listOf(t219279.now()); Value x_94057 = element(t219280, 0.0); Value y_94058 = element(t219280, 1.0);
{
(void)({ const Value t219281 = P16_94047; ({ const Value t219282[] = {({ const Value t219283[] = {x_94057, y_94058, Value(1.9)}; call(G.ell_4253, undefined, t219283, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t219281, NM(208), SITE(140245), t219282, uint32_t(2)); }); });
(void)({ const Value t219284 = P16_94047; ({ const Value t219285[] = {({ const Value t219286[] = {x_94057, y_94058, Value(1.2)}; call(G.ell_4253, undefined, t219286, uint32_t(3)); }), TX(260)}; invoke(t219284, NM(208), SITE(140246), t219285, uint32_t(2)); }); });
}
}
(void)({ const Value t219287 = P16_94047; ({ const Value t219288[] = {({ const Value t219289[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_4253, undefined, t219289, uint32_t(3)); }), TX(46)}; invoke(t219287, NM(208), SITE(140247), t219288, uint32_t(2)); }); });
(void)({ const Value t219290 = P16_94047; ({ const Value t219291[] = {({ const Value t219292[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_4254, undefined, t219292, uint32_t(5)); }), TX(46)}; invoke(t219290, NM(208), SITE(140248), t219291, uint32_t(2)); }); });
(void)({ const Value t219293 = P16_94047; ({ const Value t219294[] = {({ const Value t219295[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_4254, undefined, t219295, uint32_t(5)); }), TX(46)}; invoke(t219293, NM(208), SITE(140249), t219294, uint32_t(2)); }); });
(void)({ const Value t219296 = P16_94047; ({ const Value t219297[] = {({ const Value t219298[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_4253, undefined, t219298, uint32_t(3)); }), TX(46)}; invoke(t219296, NM(208), SITE(140250), t219297, uint32_t(2)); }); });
(void)({ const Value t219299 = P16_94047; ({ const Value t219300[] = {TX(11691), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t219299, NM(208), SITE(140251), t219300, uint32_t(2)); }); });
(void)({ const Value t219301 = P16_94047; ({ const Value t219302[] = {TX(11692), Value(1.6), TX(2636), Value(0.9)}; invoke(t219301, NM(210), SITE(140252), t219302, uint32_t(4)); }); });
(void)({ const Value t219303 = P16_94047; ({ const Value t219304[] = {({ const Value t219305[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_4254, undefined, t219305, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t219303, NM(208), SITE(140253), t219304, uint32_t(2)); }); });
(void)({ const Value t219306[] = {P16_94047, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_4259, undefined, t219306, uint32_t(5)); });
return undefined;
}
// rear 131419
Value w15957(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94240 = c[0]; 
(void)({ const Value t220332 = P16_94240; ({ const Value t220333[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t220332, NM(723), SITE(140647), t220333, uint32_t(3)); }); });
(void)({ const Value t220334 = P16_94240; ({ const Value t220335[] = {TX(11889), TX(260)}; invoke(t220334, NM(208), SITE(140648), t220335, uint32_t(2)); }); });
(void)({ const Value t220336[] = {P16_94240, ({ const Value t220337[] = {G.S27_4304}; call(G.hull5_4283, undefined, t220337, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(2148), {Value(0.45), Value(0.4)})}; call(G.shell3_4287, undefined, t220336, uint32_t(5)); });
(void)({ const Value t220338[] = {P16_94240, ({ const Value t220339[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_4283, undefined, t220339, uint32_t(1)); }), ({ const Value t220340[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_4283, undefined, t220340, uint32_t(1)); }), Value(99.0), Value(115.0)}; call(G.pane8_4288, undefined, t220338, uint32_t(5)); });
(void)({ const Value t220341 = P16_94240; ({ const Value t220342[] = {({ const Value t220343[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_4283, undefined, t220343, uint32_t(1)); }), Value(0.8), TX(380), Value(0.85)}; invoke(t220341, NM(210), SITE(140649), t220342, uint32_t(4)); }); });
(void)({ const Value t220344 = P16_94240; ({ const Value t220345[] = {({ const Value t220346[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_4283, undefined, t220346, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.4), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t220344, NM(271), SITE(140650), t220345, uint32_t(4)); }); });
(void)({ const Value t220347 = P16_94240; ({ const Value t220348[] = {({ const Value t220349[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_4283, undefined, t220349, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t220347, NM(210), SITE(140651), t220348, uint32_t(4)); }); });
(void)({ const Value t220350 = P16_94240; ({ const Value t220351[] = {TX(11890), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t220350, NM(1871), SITE(140652), t220351, uint32_t(4)); }); });
(void)({ const Value t220352 = P16_94240; ({ const Value t220353[] = {({ const Value t220354[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_4286, undefined, t220354, uint32_t(4)); }), TX(260)}; invoke(t220352, NM(208), SITE(140653), t220353, uint32_t(2)); }); });
(void)({ const Value t220355 = P16_94240; ({ const Value t220356[] = {({ const Value t220357[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_4286, undefined, t220357, uint32_t(4)); }), TX(380)}; invoke(t220355, NM(208), SITE(140654), t220356, uint32_t(2)); }); });
(void)({ const Value t220358 = P16_94240; ({ const Value t220359[] = {({ const Value t220360[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_4286, undefined, t220360, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2619)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t220358, NM(271), SITE(140655), t220359, uint32_t(4)); }); });
(void)({ const Value t220361 = P16_94240; ({ const Value t220362[] = {({ const Value t220363[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_4285, undefined, t220363, uint32_t(5)); }), TX(380)}; invoke(t220361, NM(208), SITE(140656), t220362, uint32_t(2)); }); });
(void)({ const Value t220364[] = {P16_94240, TX(11891), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1867), Value(0.0)}), listed({Value(0.45), TX(1867), Value(0.45)}), listed({Value(1.0), TX(1867), Value(0.75)})})}; call(G.side4_4291, undefined, t220364, uint32_t(5)); });
Value T5_94241 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_94242 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t220365 = P16_94240; ({ const Value t220366[] = {({ const Value t220367[] = {T5_94241}; call(G.hull5_4283, undefined, t220367, uint32_t(1)); }), TX(404)}; invoke(t220365, NM(208), SITE(140657), t220366, uint32_t(2)); }); });
(void)({ const Value t220368 = P16_94240; ({ const Value t220369[] = {({ const Value t220370[] = {T5_94241}; call(G.hull5_4283, undefined, t220370, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(373), Value(0.6)}), listed({Value(0.25), TX(404), Value(0.0)}), listed({Value(0.8), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.75)})})}; invoke(t220368, NM(271), SITE(140658), t220369, uint32_t(4)); }); });
(void)({ const Value t220371 = P16_94240; ({ const Value t220372[] = {({ const Value t220373[] = {T5_94241}; call(G.hull5_4283, undefined, t220373, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.45)}; invoke(t220371, NM(210), SITE(140659), t220372, uint32_t(4)); }); });
(void)({ const Value t220374 = P16_94240; ({ const Value t220375[] = {({ const Value t220376[] = {I2_94242}; call(G.hull5_4283, undefined, t220376, uint32_t(1)); }), TX(373)}; invoke(t220374, NM(208), SITE(140660), t220375, uint32_t(2)); }); });
(void)({ const Value t220377 = P16_94240; ({ const Value t220378[] = {({ const Value t220379[] = {I2_94242}; call(G.hull5_4283, undefined, t220379, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(404), Value(0.9)}), listed({Value(0.6), TX(373), Value(0.3)}), listed({Value(0.86), TX(1867), Value(0.55)}), listed({Value(1.0), TX(1867), Value(0.95)})})}; invoke(t220377, NM(271), SITE(140661), t220378, uint32_t(4)); }); });
(void)({ const Value t220380 = P16_94240; ({ const Value t220381[] = {({ const Value t220382[] = {I2_94242}; call(G.hull5_4283, undefined, t220382, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.65)}; invoke(t220380, NM(210), SITE(140662), t220381, uint32_t(4)); }); });
for (Walk t220383(listed({Value(51.6)})); t220383.next();) { Value x_94243 = t220383.now();
{
(void)({ const Value t220384 = P16_94240; ({ const Value t220385[] = {({ const Value t220386[] = {x_94243, Value(65.6), Value(4.3)}; call(G.el_4286, undefined, t220386, uint32_t(3)); }), TX(260)}; invoke(t220384, NM(135), SITE(140663), t220385, uint32_t(2)); }); });
(void)({ const Value t220387 = P16_94240; ({ const Value t220388[] = {({ const Value t220389[] = {x_94243, Value(65.6), Value(4.0)}; call(G.el_4286, undefined, t220389, uint32_t(3)); }), TX(380)}; invoke(t220387, NM(135), SITE(140664), t220388, uint32_t(2)); }); });
(void)({ const Value t220390 = P16_94240; ({ const Value t220391[] = {TX(1954), ({ const Value t220392[] = {x_94243, Value(65.6), Value(3.2)}; call(G.el_4286, undefined, t220392, uint32_t(3)); })}; invoke(t220390, NM(292), SITE(140665), t220391, uint32_t(2)); }); });
(void)({ const Value t220393 = P16_94240; ({ const Value t220394[] = {({ const Value t220395[] = {x_94243, Value(57.0), Value(4.3)}; call(G.el_4286, undefined, t220395, uint32_t(3)); }), TX(260)}; invoke(t220393, NM(135), SITE(140666), t220394, uint32_t(2)); }); });
(void)({ const Value t220396 = P16_94240; ({ const Value t220397[] = {({ const Value t220398[] = {x_94243, Value(57.0), Value(4.0)}; call(G.el_4286, undefined, t220398, uint32_t(3)); }), TX(380)}; invoke(t220396, NM(135), SITE(140667), t220397, uint32_t(2)); }); });
(void)({ const Value t220399 = P16_94240; ({ const Value t220400[] = {TX(47), ({ const Value t220401[] = {x_94243, Value(57.0), Value(3.4)}; call(G.el_4286, undefined, t220401, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t220399, NM(292), SITE(140668), t220400, uint32_t(3)); }); });
for (Walk t220402(listed({Value(57.0), Value(65.6)})); t220402.next();) { Value y_94244 = t220402.now();
{
(void)({ const Value t220403 = P16_94240; ({ const Value t220404[] = {({ const Value t220405[] = {x_94243, y_94244, Value(1.9)}; call(G.el_4286, undefined, t220405, uint32_t(3)); }), Value(0.3), TX(260), Value(0.4)}; invoke(t220403, NM(574), SITE(140669), t220404, uint32_t(4)); }); });
(void)({ const Value t220406 = P16_94240; ({ const Value t220407[] = {glue({TX(278), Value((num(x_94243) - 2.0)), TX(1), add(y_94244, Value(1.0)), TX(279), Value((num(x_94243) - 1.0)), TX(1), add(y_94244, Value(2.6)), TX(249), add(x_94243, Value(1.0)), TX(1), add(y_94244, Value(2.4)), TX(279), Value((num(x_94243) - 0.6)), TX(1), add(y_94244, Value(1.6)), TX(249), Value((num(x_94243) - 2.0)), TX(1), add(y_94244, Value(1.0)), TX(280)}), TX(281), Value(0.5)}; invoke(t220406, NM(135), SITE(140670), t220407, uint32_t(3)); }); });
}
}
(void)({ const Value t220408 = P16_94240; ({ const Value t220409[] = {({ const Value t220410[] = {Value((num(x_94243) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_4285, undefined, t220410, uint32_t(5)); }), TX(380)}; invoke(t220408, NM(135), SITE(140671), t220409, uint32_t(2)); }); });
(void)({ const Value t220411 = P16_94240; ({ const Value t220412[] = {({ const Value t220413[] = {Value((num(x_94243) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_4285, undefined, t220413, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t220411, NM(135), SITE(140672), t220412, uint32_t(2)); }); });
}
}
(void)({ const Value t220414 = P16_94240; ({ const Value t220415[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t220414, NM(635), SITE(140673), t220415, uint32_t(4)); }); });
(void)({ const Value t220416 = P16_94240; ({ const Value t220417[] = {({ const Value t220418[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_4286, undefined, t220418, uint32_t(3)); }), TX(2619)}; invoke(t220416, NM(135), SITE(140674), t220417, uint32_t(2)); }); });
(void)({ const Value t220419 = P16_94240; ({ const Value t220420[] = {({ const Value t220421[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_4286, undefined, t220421, uint32_t(3)); }), TX(281), Value(0.8)}; invoke(t220419, NM(135), SITE(140675), t220420, uint32_t(3)); }); });
(void)({ const Value t220422 = P16_94240; ({ const Value t220423[] = {TX(11892), TX(260)}; invoke(t220422, NM(208), SITE(140676), t220423, uint32_t(2)); }); });
for (Walk t220424(listed({Value(41.0), Value(48.6)})); t220424.next();) { Value x_94245 = t220424.now();
{
(void)({ const Value t220425 = P16_94240; ({ const Value t220426[] = {x_94245, Value(27.4), Value(4.1)}; invoke(t220425, NM(901), SITE(140677), t220426, uint32_t(3)); }); });
}
}
(void)({ const Value t220427 = P16_94240; ({ const Value t220428[] = {({ const Value t220429[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_4286, undefined, t220429, uint32_t(3)); }), Value(0.9), TX(2619), Value(1.0)}; invoke(t220427, NM(210), SITE(140678), t220428, uint32_t(4)); }); });
return undefined;
}
// front 132139
Value w15983(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94400 = c[0]; 
(void)({ const Value t221578 = P16_94400; ({ const Value t221579[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t221578, NM(723), SITE(141129), t221579, uint32_t(3)); }); });
(void)({ const Value t221580 = P16_94400; ({ const Value t221581[] = {TX(12120), TX(260)}; invoke(t221580, NM(208), SITE(141130), t221581, uint32_t(2)); }); });
(void)({ const Value t221582 = P16_94400; ({ const Value t221583[] = {TX(12121), TX(373)}; invoke(t221582, NM(135), SITE(141131), t221583, uint32_t(2)); }); });
Value O2_94401 = ({ const Value t221584[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_4283, undefined, t221584, uint32_t(1)); });
(void)({ const Value t221585[] = {P16_94400, O2_94401, Value(86.0), Value(134.2), made(SHAPE(2147), {Value(0.28)})}; call(G.shell3_4287, undefined, t221585, uint32_t(5)); });
(void)({ const Value t221586[] = {P16_94400, ({ const Value t221587[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_4283, undefined, t221587, uint32_t(1)); }), ({ const Value t221588[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4283, undefined, t221588, uint32_t(1)); }), Value(90.0), Value(126.0)}; call(G.pane8_4288, undefined, t221586, uint32_t(5)); });
(void)({ const Value t221589 = P16_94400; ({ const Value t221590[] = {TX(12122), Value(1.0), TX(260)}; invoke(t221589, NM(210), SITE(141132), t221590, uint32_t(3)); }); });
(void)({ const Value t221591 = P16_94400; ({ const Value t221592[] = {({ const Value t221593[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_4283, undefined, t221593, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(307), Value(0.7)}), listed({Value(0.5), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.2)})})}; invoke(t221591, NM(271), SITE(141133), t221592, uint32_t(4)); }); });
(void)({ const Value t221594 = P16_94400; ({ const Value t221595[] = {TX(12123), Value(0.5), TX(2593), Value(0.8)}; invoke(t221594, NM(574), SITE(141134), t221595, uint32_t(4)); }); });
(void)({ const Value t221596 = P16_94400; ({ const Value t221597[] = {TX(12124), Value(0.6), TX(307), Value(0.6)}; invoke(t221596, NM(574), SITE(141135), t221597, uint32_t(4)); }); });
(void)({ const Value t221598 = P16_94400; ({ const Value t221599[] = {TX(12125), Value(0.4), TX(2593), Value(0.5)}; invoke(t221598, NM(574), SITE(141136), t221599, uint32_t(4)); }); });
(void)({ const Value t221600[] = {P16_94400, TX(12126), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.5), TX(307), Value(0.4)}), listed({Value(1.0), TX(373), Value(0.3)})})}; call(G.side4_4291, undefined, t221600, uint32_t(5)); });
(void)({ const Value t221601[] = {P16_94400, TX(12127), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.5), TX(307), Value(0.35)}), listed({Value(1.0), TX(373), Value(0.2)})})}; call(G.side4_4291, undefined, t221601, uint32_t(5)); });
Value L3_94402 = TX(12128);
(void)({ const Value t221602 = P16_94400; ({ const Value t221603[] = {L3_94402, TX(260)}; invoke(t221602, NM(135), SITE(141137), t221603, uint32_t(2)); }); });
(void)({ const Value t221604 = P16_94400; ({ const Value t221605[] = {TX(230), TX(12129), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t221604, NM(292), SITE(141138), t221605, uint32_t(3)); }); });
(void)({ const Value t221606 = P16_94400; ({ const Value t221607[] = {TX(1954), TX(12130), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t221606, NM(292), SITE(141139), t221607, uint32_t(3)); }); });
if (!truthy(({ const Value t221608[] = {P16_94400, TX(230)}; call(G.on2_4289, undefined, t221608, uint32_t(2)); }))) {
{
(void)({ const Value t221609 = P16_94400; ({ const Value t221610[] = {TX(12129), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t221609, NM(1871), SITE(141140), t221610, uint32_t(4)); }); });
(void)({ const Value t221611 = P16_94400; ({ const Value t221612[] = {({ const Value t221613[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_4286, undefined, t221613, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t221611, NM(135), SITE(141141), t221612, uint32_t(3)); }); });
(void)({ const Value t221614 = P16_94400; ({ const Value t221615[] = {({ const Value t221616[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_4286, undefined, t221616, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t221614, NM(135), SITE(141142), t221615, uint32_t(3)); }); });
(void)({ const Value t221617 = P16_94400; ({ const Value t221618[] = {({ const Value t221619[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4285, undefined, t221619, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t221617, NM(135), SITE(141143), t221618, uint32_t(3)); }); });
(void)({ const Value t221620 = P16_94400; ({ const Value t221621[] = {({ const Value t221622[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4285, undefined, t221622, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t221620, NM(574), SITE(141144), t221621, uint32_t(4)); }); });
(void)({ const Value t221623 = P16_94400; ({ const Value t221624[] = {({ const Value t221625[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_4286, undefined, t221625, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t221623, NM(135), SITE(141145), t221624, uint32_t(3)); }); });
}
}
{ double x_94407 = 35.4;
for (; (x_94407 < 63.0); (void)(x_94407 = (x_94407 + 1.7))) {
(void)({ const Value t221627 = P16_94400; ({ const Value t221628[] = {glue({TX(278), Value(x_94407), TX(12131), Value(x_94407), TX(12132)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t221627, NM(574), SITE(141146), t221628, uint32_t(4)); }); });
} }
for (Walk t221629(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t221629.next();) { Value y_94408 = t221629.now();
(void)({ const Value t221630 = P16_94400; ({ const Value t221631[] = {glue({TX(12133), y_94408, TX(9313), y_94408}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t221630, NM(574), SITE(141147), t221631, uint32_t(4)); }); });
}
(void)({ const Value t221632 = P16_94400; ({ const Value t221633[] = {L3_94402, Value(0.4), TX(260), Value(0.8)}; invoke(t221632, NM(574), SITE(141148), t221633, uint32_t(4)); }); });
Value f3_94403 = TX(12134); Value i_94404 = TX(12135);
(void)({ const Value t221634 = P16_94400; ({ const Value t221635[] = {f3_94403, TX(380)}; invoke(t221634, NM(208), SITE(141149), t221635, uint32_t(2)); }); });
(void)({ const Value t221636 = P16_94400; ({ const Value t221637[] = {f3_94403, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2619), Value(0.8)}), listed({Value(0.4), TX(380), Value(0.0)}), listed({Value(0.82), TX(281), Value(0.55)}), listed({Value(0.9), TX(2619), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t221636, NM(271), SITE(141150), t221637, uint32_t(4)); }); });
(void)({ const Value t221638 = P16_94400; ({ const Value t221639[] = {f3_94403, Value(0.45), TX(260), Value(0.8)}; invoke(t221638, NM(210), SITE(141151), t221639, uint32_t(4)); }); });
(void)({ const Value t221640 = P16_94400; ({ const Value t221641[] = {i_94404, TX(260)}; invoke(t221640, NM(208), SITE(141152), t221641, uint32_t(2)); }); });
{ double k_94409 = 0.0;
for (; (k_94409 < 20.0); (k_94409 = (k_94409 + 1.0))) {
if (truthy(Jmod(k_94409, 4.0))) {
(void)({ const Value t221643 = P16_94400; ({ const Value t221644[] = {glue({TX(12136), Value((52.8 + (k_94409 * 0.95))), TX(12137), Value((52.8 + (k_94409 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t221643, NM(210), SITE(141153), t221644, uint32_t(4)); }); });
}
} }
{ double k_94410 = 1.0;
for (; (k_94410 < 5.0); (k_94410 = (k_94410 + 1.0))) {
{
double y_94411 = (52.8 + (k_94410 * 3.8)); double x_94412 = (27.8 + (k_94410 * 0.32));
(void)({ const Value t221646 = P16_94400; ({ const Value t221647[] = {glue({TX(278), Value((-x_94412)), TX(1), Value(y_94411), TX(259), Value(x_94412), TX(1), Value(y_94411)}), Value(0.7), TX(2636), Value(1.0)}; invoke(t221646, NM(210), SITE(141154), t221647, uint32_t(4)); }); });
}
} }
(void)({ const Value t221648 = P16_94400; ({ const Value t221649[] = {TX(12138), Value(1.1), TX(380), Value(1.0)}; invoke(t221648, NM(210), SITE(141155), t221649, uint32_t(4)); }); });
(void)({ const Value t221650 = P16_94400; ({ const Value t221651[] = {i_94404, Value(0.4), TX(260), Value(0.8)}; invoke(t221650, NM(210), SITE(141156), t221651, uint32_t(4)); }); });
(void)({ const Value t221652 = P16_94400; ({ const Value t221653[] = {({ const Value t221654[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_4283, undefined, t221654, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.6), TX(307), Value(0.1)}), listed({Value(0.88), TX(307), Value(0.55)}), listed({Value(1.0), TX(307), Value(0.15)})})}; invoke(t221652, NM(271), SITE(141157), t221653, uint32_t(4)); }); });
(void)({ const Value t221655 = P16_94400; ({ const Value t221656[] = {TX(12139), Value(0.7), TX(260), Value(0.8)}; invoke(t221655, NM(210), SITE(141158), t221656, uint32_t(4)); }); });
(void)({ const Value t221657 = P16_94400; ({ const Value t221658[] = {TX(12140), Value(0.7), TX(260), Value(0.75)}; invoke(t221657, NM(210), SITE(141159), t221658, uint32_t(4)); }); });
(void)({ const Value t221659 = P16_94400; ({ const Value t221660[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t221659, NM(635), SITE(141160), t221660, uint32_t(4)); }); });
(void)({ const Value t221661 = P16_94400; ({ const Value t221662[] = {({ const Value t221663[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_4283, undefined, t221663, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1867), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.65)})})}; invoke(t221661, NM(271), SITE(141161), t221662, uint32_t(4)); }); });
Value m3_94405 = TX(12141);
(void)({ const Value t221664 = P16_94400; ({ const Value t221665[] = {m3_94405, TX(260)}; invoke(t221664, NM(208), SITE(141162), t221665, uint32_t(2)); }); });
for (Walk t221666(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t221666.next();) { Value y_94413 = t221666.now();
(void)({ const Value t221667 = P16_94400; ({ const Value t221668[] = {glue({TX(12142), y_94413, TX(12143), y_94413}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t221667, NM(210), SITE(141163), t221668, uint32_t(4)); }); });
}
{ double x_94414 = (-38.0);
for (; (x_94414 < 40.0); (void)(x_94414 = (x_94414 + 2.4))) {
(void)({ const Value t221670 = P16_94400; ({ const Value t221671[] = {glue({TX(278), Value(x_94414), TX(12144), Value(x_94414), TX(12145)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t221670, NM(210), SITE(141164), t221671, uint32_t(4)); }); });
} }
for (Walk t221672(listed({Value(14.0), Value(30.0)})); t221672.next();) { Value x_94415 = t221672.now();
(void)({ const Value t221673 = P16_94400; ({ const Value t221674[] = {glue({TX(278), Value((num(x_94415) - 0.7)), TX(12146)}), TX(373)}; invoke(t221673, NM(135), SITE(141165), t221674, uint32_t(2)); }); });
}
Value s2_94406 = TX(12147);
(void)({ const Value t221675 = P16_94400; ({ const Value t221676[] = {s2_94406, TX(373)}; invoke(t221675, NM(208), SITE(141166), t221676, uint32_t(2)); }); });
(void)({ const Value t221677 = P16_94400; ({ const Value t221678[] = {s2_94406, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(260), Value(0.8)}), listed({Value(0.35), TX(1867), Value(0.5)}), listed({Value(0.7), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t221677, NM(271), SITE(141167), t221678, uint32_t(4)); }); });
(void)({ const Value t221679 = P16_94400; ({ const Value t221680[] = {TX(12148), Value(0.4), TX(2593), Value(0.6)}; invoke(t221679, NM(210), SITE(141168), t221680, uint32_t(4)); }); });
(void)({ const Value t221681 = P16_94400; ({ const Value t221682[] = {TX(12149), Value(0.5), TX(2593), Value(0.6)}; invoke(t221681, NM(574), SITE(141169), t221682, uint32_t(4)); }); });
return undefined;
}
// front 133447
Value w16037(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94781 = c[0]; 
Value D10_94782 = ({ const Value t223785[] = {G.F39_4326}; call(G.sym_4251, undefined, t223785, uint32_t(1)); });
(void)({ const Value t223786 = P16_94781; ({ const Value t223787[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t223786, NM(723), SITE(141996), t223787, uint32_t(3)); }); });
(void)({ const Value t223788 = P16_94781; ({ const Value t223789[] = {TX(12567), TX(373)}; invoke(t223788, NM(135), SITE(141997), t223789, uint32_t(2)); }); });
(void)({ const Value t223790 = P16_94781; ({ const Value t223791[] = {TX(12565), TX(373)}; invoke(t223790, NM(208), SITE(141998), t223791, uint32_t(2)); }); });
(void)({ const Value t223792[] = {P16_94781, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4257, undefined, t223792, uint32_t(4)); });
(void)({ const Value t223793 = P16_94781; ({ const Value t223794[] = {D10_94782}; invoke(t223793, NM(208), SITE(141999), t223794, uint32_t(1)); }); });
(void)({ const Value t223795[] = {P16_94781, D10_94782, Value(88.5), Value(19.0), Value(141.5)}; call(G.round13_4255, undefined, t223795, uint32_t(5)); });
Value W9_94783 = TX(12568);
(void)({ const Value t223796[] = {P16_94781, W9_94783, TX(12569), Value(93.0), Value(132.0)}; call(G.pane7_4258, undefined, t223796, uint32_t(5)); });
(void)({ const Value t223797 = P16_94781; ({ const Value t223798[] = {TX(12570), Value(0.9), TX(260), Value(1.0)}; invoke(t223797, NM(210), SITE(142000), t223798, uint32_t(4)); }); });
(void)({ const Value t223799 = P16_94781; ({ const Value t223800[] = {({ const Value t223801[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_4253, undefined, t223801, uint32_t(3)); }), TX(260)}; invoke(t223799, NM(208), SITE(142001), t223800, uint32_t(2)); }); });
(void)({ const Value t223802 = P16_94781; ({ const Value t223803[] = {({ const Value t223804[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_4253, undefined, t223804, uint32_t(3)); }), TX(260)}; invoke(t223802, NM(208), SITE(142002), t223803, uint32_t(2)); }); });
Value N8_94784 = TX(12571);
(void)({ const Value t223805 = P16_94781; ({ const Value t223806[] = {N8_94784, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(307), Value(0.55)}), listed({Value(0.5), TX(307), Value(0.24)}), listed({Value(1.0), TX(373), Value(0.12)})})}; invoke(t223805, NM(271), SITE(142003), t223806, uint32_t(4)); }); });
(void)({ const Value t223807 = P16_94781; ({ const Value t223808[] = {TX(12572), Value(0.5), TX(2593), Value(0.8)}; invoke(t223807, NM(574), SITE(142004), t223808, uint32_t(4)); }); });
(void)({ const Value t223809 = P16_94781; ({ const Value t223810[] = {TX(12573), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(373), Value(0.34)}), listed({Value(0.7), TX(373), Value(0.16)}), listed({Value(1.0), TX(373), Value(0.02)})})}; invoke(t223809, NM(1871), SITE(142005), t223810, uint32_t(4)); }); });
(void)({ const Value t223811 = P16_94781; ({ const Value t223812[] = {TX(12574), Value(0.45), TX(307), Value(0.6)}; invoke(t223811, NM(574), SITE(142006), t223812, uint32_t(4)); }); });
Value V5_94785 = TX(12575);
(void)({ const Value t223813 = P16_94781; ({ const Value t223814[] = {V5_94785, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t223813, NM(135), SITE(142007), t223814, uint32_t(2)); }); });
{ double x_94790 = 5.0;
for (; (x_94790 < 30.0); (void)(x_94790 = (x_94790 + 1.5))) {
(void)({ const Value t223816 = P16_94781; ({ const Value t223817[] = {glue({TX(278), Value(x_94790), TX(12576), Value((x_94790 + 0.4)), TX(12577)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t223816, NM(574), SITE(142008), t223817, uint32_t(4)); }); });
} }
(void)({ const Value t223818 = P16_94781; ({ const Value t223819[] = {V5_94785, Value(0.45), TX(2593), Value(0.8)}; invoke(t223818, NM(574), SITE(142009), t223819, uint32_t(4)); }); });
(void)({ const Value t223820 = P16_94781; ({ const Value t223821[] = {TX(12578), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(373), Value(0.7)}), listed({Value(1.0), TX(373), Value(0.3)})})}; invoke(t223820, NM(1871), SITE(142010), t223821, uint32_t(4)); }); });
(void)({ const Value t223822 = P16_94781; ({ const Value t223823[] = {TX(12579), Value(0.5), TX(373), Value(0.4)}; invoke(t223822, NM(210), SITE(142011), t223823, uint32_t(4)); }); });
(void)({ const Value t223824 = P16_94781; ({ const Value t223825[] = {TX(12580), TX(260), Value(0.85)}; invoke(t223824, NM(208), SITE(142012), t223825, uint32_t(3)); }); });
(void)({ const Value t223826 = P16_94781; ({ const Value t223827[] = {TX(12580), Value(0.4), TX(2593), Value(0.6)}; invoke(t223826, NM(210), SITE(142013), t223827, uint32_t(4)); }); });
(void)({ const Value t223828 = P16_94781; ({ const Value t223829[] = {TX(12581), Value(0.55), TX(2593), Value(0.85)}; invoke(t223828, NM(210), SITE(142014), t223829, uint32_t(4)); }); });
Value G17_94786 = TX(12582);
(void)({ const Value t223830 = P16_94781; ({ const Value t223831[] = {TX(12583), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t223830, NM(271), SITE(142015), t223831, uint32_t(4)); }); });
(void)({ const Value t223832 = P16_94781; ({ const Value t223833[] = {G17_94786, TX(260)}; invoke(t223832, NM(208), SITE(142016), t223833, uint32_t(2)); }); });
(void)({ const Value t223834[] = {P16_94781, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_4327, undefined, t223834, uint32_t(6)); });
(void)({ const Value t223835 = P16_94781; ({ const Value t223836[] = {G17_94786, Value(0.5), TX(2593), Value(0.8)}; invoke(t223835, NM(210), SITE(142017), t223836, uint32_t(4)); }); });
(void)({ const Value t223837 = P16_94781; ({ const Value t223838[] = {TX(12584), Value(0.45), TX(2593), Value(0.7)}; invoke(t223837, NM(574), SITE(142018), t223838, uint32_t(4)); }); });
Value L3_94787 = TX(12585);
(void)({ const Value t223839 = P16_94781; ({ const Value t223840[] = {L3_94787, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t223839, NM(135), SITE(142019), t223840, uint32_t(2)); }); });
(void)({ const Value t223841 = P16_94781; ({ const Value t223842[] = {TX(12586), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t223841, NM(135), SITE(142020), t223842, uint32_t(2)); }); });
(void)({ const Value t223843 = P16_94781; ({ const Value t223844[] = {TX(12587), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t223843, NM(135), SITE(142021), t223844, uint32_t(2)); }); });
(void)({ const Value t223845 = P16_94781; ({ const Value t223846[] = {TX(230), ({ const Value t223847[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_4253, undefined, t223847, uint32_t(3)); })}; invoke(t223845, NM(292), SITE(142022), t223846, uint32_t(2)); }); });
(void)({ const Value t223848 = P16_94781; ({ const Value t223849[] = {TX(9024), ({ const Value t223850[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_4254, undefined, t223850, uint32_t(5)); })}; invoke(t223848, NM(292), SITE(142023), t223849, uint32_t(2)); }); });
{ double x_94791 = 42.0;
for (; (x_94791 < 57.0); (void)(x_94791 = (x_94791 + 1.4))) {
(void)({ const Value t223852 = P16_94781; ({ const Value t223853[] = {glue({TX(278), Value(x_94791), TX(12588), Value(x_94791), TX(12426)}), Value(0.18), TX(2620), Value(0.5)}; invoke(t223852, NM(574), SITE(142024), t223853, uint32_t(4)); }); });
} }
(void)({ const Value t223854 = P16_94781; ({ const Value t223855[] = {TX(1954), TX(12589), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t223854, NM(292), SITE(142025), t223855, uint32_t(3)); }); });
(void)({ const Value t223856 = P16_94781; ({ const Value t223857[] = {TX(12590), Value(0.5), TX(260), Value(0.85)}; invoke(t223856, NM(574), SITE(142026), t223857, uint32_t(4)); }); });
(void)({ const Value t223858 = P16_94781; ({ const Value t223859[] = {L3_94787, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t223858, NM(1871), SITE(142027), t223859, uint32_t(4)); }); });
(void)({ const Value t223860 = P16_94781; ({ const Value t223861[] = {L3_94787, Value(0.5), TX(2593), Value(0.85)}; invoke(t223860, NM(574), SITE(142028), t223861, uint32_t(4)); }); });
(void)({ const Value t223862 = P16_94781; ({ const Value t223863[] = {TX(12591), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(307), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t223862, NM(271), SITE(142029), t223863, uint32_t(4)); }); });
(void)({ const Value t223864 = P16_94781; ({ const Value t223865[] = {TX(12592), Value(0.45), TX(2593), Value(0.7)}; invoke(t223864, NM(574), SITE(142030), t223865, uint32_t(4)); }); });
(void)({ const Value t223866 = P16_94781; ({ const Value t223867[] = {TX(12593), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.6), TX(373), Value(0.08)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t223866, NM(1871), SITE(142031), t223867, uint32_t(4)); }); });
(void)({ const Value t223868 = P16_94781; ({ const Value t223869[] = {TX(12594), Value(0.4), TX(2593), Value(0.5)}; invoke(t223868, NM(574), SITE(142032), t223869, uint32_t(4)); }); });
Value O2_94788 = TX(12595);
(void)({ const Value t223870 = P16_94781; ({ const Value t223871[] = {O2_94788, TX(260)}; invoke(t223870, NM(135), SITE(142033), t223871, uint32_t(2)); }); });
(void)({ const Value t223872[] = {P16_94781, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_4327, undefined, t223872, uint32_t(6)); });
(void)({ const Value t223873 = P16_94781; ({ const Value t223874[] = {O2_94788, Value(0.45), TX(2593), Value(0.8)}; invoke(t223873, NM(574), SITE(142034), t223874, uint32_t(4)); }); });
(void)({ const Value t223875 = P16_94781; ({ const Value t223876[] = {({ const Value t223877[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4253, undefined, t223877, uint32_t(3)); }), TX(373)}; invoke(t223875, NM(135), SITE(142035), t223876, uint32_t(2)); }); });
(void)({ const Value t223878 = P16_94781; ({ const Value t223879[] = {({ const Value t223880[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4253, undefined, t223880, uint32_t(3)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t223878, NM(574), SITE(142036), t223879, uint32_t(4)); }); });
(void)({ const Value t223881 = P16_94781; ({ const Value t223882[] = {({ const Value t223883[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_4253, undefined, t223883, uint32_t(3)); }), TX(260)}; invoke(t223881, NM(135), SITE(142037), t223882, uint32_t(2)); }); });
(void)({ const Value t223884 = P16_94781; ({ const Value t223885[] = {({ const Value t223886[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_4253, undefined, t223886, uint32_t(3)); }), TX(380)}; invoke(t223884, NM(135), SITE(142038), t223885, uint32_t(2)); }); });
(void)({ const Value t223887 = P16_94781; ({ const Value t223888[] = {({ const Value t223889[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4253, undefined, t223889, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t223887, NM(135), SITE(142039), t223888, uint32_t(2)); }); });
(void)({ const Value t223890 = P16_94781; ({ const Value t223891[] = {({ const Value t223892[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4253, undefined, t223892, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(260), Value(0.04)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t223890, NM(1871), SITE(142040), t223891, uint32_t(4)); }); });
(void)({ const Value t223893 = P16_94781; ({ const Value t223894[] = {TX(12596), Value(0.25), TX(2620), Value(0.6)}; invoke(t223893, NM(574), SITE(142041), t223894, uint32_t(4)); }); });
(void)({ const Value t223895 = P16_94781; ({ const Value t223896[] = {({ const Value t223897[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_4253, undefined, t223897, uint32_t(3)); }), Value(0.25), TX(2620), Value(0.6)}; invoke(t223895, NM(574), SITE(142042), t223896, uint32_t(4)); }); });
Value M7_94789 = TX(12597);
(void)({ const Value t223898 = P16_94781; ({ const Value t223899[] = {M7_94789, TX(260)}; invoke(t223898, NM(208), SITE(142043), t223899, uint32_t(2)); }); });
(void)({ const Value t223900 = P16_94781; ({ const Value t223901[] = {({ const Value t223902[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_4254, undefined, t223902, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t223900, NM(271), SITE(142044), t223901, uint32_t(4)); }); });
{ double y_94792 = 31.0;
for (; (y_94792 < 45.0); (void)(y_94792 = (y_94792 + 1.2))) {
(void)({ const Value t223904 = P16_94781; ({ const Value t223905[] = {glue({TX(12598), Value(y_94792), TX(12599), Value(y_94792)}), Value(0.4), TX(260), Value(0.7)}; invoke(t223904, NM(210), SITE(142045), t223905, uint32_t(4)); }); });
} }
(void)({ const Value t223906[] = {P16_94781, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_4327, undefined, t223906, uint32_t(8)); });
(void)({ const Value t223907 = P16_94781; ({ const Value t223908[] = {M7_94789, Value(0.5), TX(2593), Value(0.8)}; invoke(t223907, NM(210), SITE(142046), t223908, uint32_t(4)); }); });
(void)({ const Value t223909 = P16_94781; ({ const Value t223910[] = {TX(12600), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.2)})})}; invoke(t223909, NM(1871), SITE(142047), t223910, uint32_t(4)); }); });
(void)({ const Value t223911 = P16_94781; ({ const Value t223912[] = {TX(12601), Value(0.35), TX(2593), Value(0.5)}; invoke(t223911, NM(574), SITE(142048), t223912, uint32_t(4)); }); });
(void)({ const Value t223913 = P16_94781; ({ const Value t223914[] = {TX(12602), Value(0.55), TX(2593), Value(0.75)}; invoke(t223913, NM(210), SITE(142049), t223914, uint32_t(4)); }); });
(void)({ const Value t223915 = P16_94781; ({ const Value t223916[] = {TX(12603), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.5), TX(373), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t223915, NM(271), SITE(142050), t223916, uint32_t(4)); }); });
(void)({ const Value t223917 = P16_94781; ({ const Value t223918[] = {TX(12604), TX(260)}; invoke(t223917, NM(135), SITE(142051), t223918, uint32_t(2)); }); });
(void)({ const Value t223919 = P16_94781; ({ const Value t223920[] = {TX(12605), Value(0.5), TX(373), Value(0.9)}; invoke(t223919, NM(574), SITE(142052), t223920, uint32_t(4)); }); });
for (Walk t223921(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t223921.next();) { Value y_94793 = t223921.now();
(void)({ const Value t223922 = P16_94781; ({ const Value t223923[] = {glue({TX(12606), y_94793, TX(12607), add(y_94793, Value(0.3)), TX(12607), add(y_94793, Value(2.2)), TX(12608), add(y_94793, Value(1.8)), TX(280)}), TX(260), Value(0.85)}; invoke(t223922, NM(135), SITE(142053), t223923, uint32_t(3)); }); });
}
(void)({ const Value t223924 = P16_94781; ({ const Value t223925[] = {({ const Value t223926[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_4254, undefined, t223926, uint32_t(5)); }), TX(260)}; invoke(t223924, NM(208), SITE(142054), t223925, uint32_t(2)); }); });
(void)({ const Value t223927 = P16_94781; ({ const Value t223928[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t223927, NM(635), SITE(142055), t223928, uint32_t(4)); }); });
(void)({ const Value t223929 = P16_94781; ({ const Value t223930[] = {({ const Value t223931[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_4253, undefined, t223931, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t223929, NM(135), SITE(142056), t223930, uint32_t(2)); }); });
return undefined;
}
// front 134702
Value w16077(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95089 = c[0]; 
(void)({ const Value t226032 = P16_95089; ({ const Value t226033[] = {({ const Value t226034[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4205, undefined, t226034, uint32_t(4)); }), TX(260)}; invoke(t226032, NM(208), SITE(142834), t226033, uint32_t(2)); }); });
(void)({ const Value t226035 = P16_95089; ({ const Value t226036[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t226035, NM(723), SITE(142835), t226036, uint32_t(3)); }); });
(void)({ const Value t226037 = P16_95089; ({ const Value t226038[] = {({ const Value t226039[] = {G.E55f_4345}; call(G.half2_4200, undefined, t226039, uint32_t(1)); })}; invoke(t226037, NM(208), SITE(142836), t226038, uint32_t(1)); }); });
(void)({ const Value t226040 = P16_95089; ({ const Value t226041[] = {({ const Value t226042[] = {G.E55f_4345}; call(G.half2_4200, undefined, t226042, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(1.0), TX(1867), Value(0.08)})})}; invoke(t226040, NM(271), SITE(142837), t226041, uint32_t(4)); }); });
(void)({ const Value t226043[] = {P16_95089, get(get(P16_95089, NM(150), SITE(142838)), NM(615), SITE(142839)), Value(function(w16078, "", 0, {P16_95089}, 2))}; call(G.dress7_4210, undefined, t226043, uint32_t(3)); });
if (truthy(({ const Value t226044[] = {P16_95089}; call(G.LIT4_4215, undefined, t226044, uint32_t(1)); }))) {
{
(void)({ const Value t226045 = P16_95089; ({ const Value t226046[] = {({ const Value t226047[] = {TX(13005)}; call(G.shut_4202, undefined, t226047, uint32_t(1)); }), TX(260)}; invoke(t226045, NM(135), SITE(142840), t226046, uint32_t(2)); }); });
(void)({ const Value t226048[] = {P16_95089, get(get(P16_95089, NM(150), SITE(142841)), NM(615), SITE(142842)), Value(function(w16079, "", 0, {P16_95089}, 2))}; call(G.dress7_4210, undefined, t226048, uint32_t(3)); });
(void)({ const Value t226049 = P16_95089; ({ const Value t226050[] = {TX(230), ({ const Value t226051[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_4205, undefined, t226051, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t226049, NM(292), SITE(142843), t226050, uint32_t(3)); }); });
(void)({ const Value t226052 = P16_95089; ({ const Value t226053[] = {({ const Value t226054[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_4205, undefined, t226054, uint32_t(5)); }), Value(0.8), TX(2620), Value(0.9)}; invoke(t226052, NM(574), SITE(142844), t226053, uint32_t(4)); }); });
}
} else {
(void)({ Value t226056; t226056 = ({ const Value t226057 = get(get(P16_95089, NM(150), SITE(142845)), NM(512), SITE(142846)); if (t226057.none()) goto L226055; ({ const Value t226058[] = {made(SHAPE(2122), {TX(230), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t226057, NM(2), SITE(142847), t226058, uint32_t(1)); }); }); L226055: t226056; });
}
(void)({ const Value t226059 = P16_95089; ({ const Value t226060[] = {({ const Value t226061[] = {TX(13006)}; call(G.half2_4200, undefined, t226061, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226059, NM(208), SITE(142848), t226060, uint32_t(2)); }); });
for (Walk t226062(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t226062.next();) { Value y_95090 = t226062.now();
(void)({ const Value t226063 = P16_95089; ({ const Value t226064[] = {glue({TX(13007), y_95090, TX(13008)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t226063, NM(210), SITE(142849), t226064, uint32_t(4)); }); });
}
(void)({ const Value t226065[] = {P16_95089, get(get(P16_95089, NM(150), SITE(142850)), NM(615), SITE(142851)), Value(function(w16080, "", 0, {P16_95089}, 2))}; call(G.dress7_4210, undefined, t226065, uint32_t(3)); });
(void)({ const Value t226066 = P16_95089; ({ const Value t226067[] = {TX(1954), ({ const Value t226068[] = {TX(13009)}; call(G.shut_4202, undefined, t226068, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t226066, NM(292), SITE(142852), t226067, uint32_t(3)); }); });
(void)({ const Value t226069 = P16_95089; ({ const Value t226070[] = {({ const Value t226071[] = {TX(13009)}; call(G.shut_4202, undefined, t226071, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(260), Value(0.25)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t226069, NM(1871), SITE(142853), t226070, uint32_t(4)); }); });
(void)({ const Value t226072 = P16_95089; ({ const Value t226073[] = {({ const Value t226074[] = {TX(13010)}; call(G.run4_4203, undefined, t226074, uint32_t(1)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t226072, NM(574), SITE(142854), t226073, uint32_t(4)); }); });
(void)({ const Value t226075 = P16_95089; ({ const Value t226076[] = {({ const Value t226077[] = {TX(13011)}; call(G.half2_4200, undefined, t226077, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(260)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t226075, NM(271), SITE(142855), t226076, uint32_t(4)); }); });
(void)({ const Value t226078[] = {P16_95089, get(get(P16_95089, NM(150), SITE(142856)), NM(615), SITE(142857)), Value(function(w16081, "", 0, {P16_95089}, 2))}; call(G.dress7_4210, undefined, t226078, uint32_t(3)); });
(void)({ const Value t226079 = P16_95089; ({ const Value t226080[] = {({ const Value t226081[] = {TX(13012)}; call(G.half2_4200, undefined, t226081, uint32_t(1)); }), TX(260)}; invoke(t226079, NM(208), SITE(142858), t226080, uint32_t(2)); }); });
for (Walk t226082(listed({Value(47.2), Value(49.8), Value(52.4)})); t226082.next();) { Value y_95093 = t226082.now();
(void)({ const Value t226083 = P16_95089; ({ const Value t226084[] = {glue({TX(11282), y_95093, TX(13013)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t226083, NM(210), SITE(142859), t226084, uint32_t(4)); }); });
}
(void)({ const Value t226085 = P16_95089; ({ const Value t226086[] = {TX(1954), ({ const Value t226087[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_4205, undefined, t226087, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t226085, NM(292), SITE(142860), t226086, uint32_t(3)); }); });
(void)({ const Value t226088 = P16_95089; ({ const Value t226089[] = {({ const Value t226090[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_4205, undefined, t226090, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t226088, NM(1871), SITE(142861), t226089, uint32_t(4)); }); });
(void)({ const Value t226091 = P16_95089; ({ const Value t226092[] = {({ const Value t226093[] = {TX(13012)}; call(G.half2_4200, undefined, t226093, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t226091, NM(210), SITE(142862), t226092, uint32_t(4)); }); });
(void)({ const Value t226094 = P16_95089; ({ const Value t226095[] = {({ const Value t226096[] = {TX(13014)}; call(G.half2_4200, undefined, t226096, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(0.7), TX(307), Value(0.08)}), listed({Value(1.0), TX(307), Value(0.24)})})}; invoke(t226094, NM(271), SITE(142863), t226095, uint32_t(4)); }); });
(void)({ const Value t226097 = P16_95089; ({ const Value t226098[] = {({ const Value t226099[] = {TX(13015)}; call(G.half2_4200, undefined, t226099, uint32_t(1)); }), TX(260), Value(0.85)}; invoke(t226097, NM(208), SITE(142864), t226098, uint32_t(3)); }); });
for (Walk t226100(listed({Value((-43.0)), Value(43.0)})); t226100.next();) { Value x_95094 = t226100.now();
{
(void)({ const Value t226101 = P16_95089; ({ const Value t226102[] = {({ const Value t226103[] = {Value((num(x_95094) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_4205, undefined, t226103, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t226101, NM(208), SITE(142865), t226102, uint32_t(2)); }); });
(void)({ const Value t226104 = P16_95089; ({ const Value t226105[] = {({ const Value t226106[] = {Value((num(x_95094) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_4205, undefined, t226106, uint32_t(5)); }), Value(0.4), TX(2620), Value(0.5)}; invoke(t226104, NM(210), SITE(142866), t226105, uint32_t(4)); }); });
}
}
(void)({ const Value t226107 = P16_95089; ({ const Value t226108[] = {({ const Value t226109[] = {TX(13016)}; call(G.half2_4200, undefined, t226109, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t226107, NM(271), SITE(142867), t226108, uint32_t(4)); }); });
(void)({ const Value t226110 = P16_95089; ({ const Value t226111[] = {({ const Value t226112[] = {TX(13017)}; call(G.arch2_4201, undefined, t226112, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t226110, NM(210), SITE(142868), t226111, uint32_t(4)); }); });
(void)({ const Value t226113 = P16_95089; ({ const Value t226114[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t226113, NM(635), SITE(142869), t226114, uint32_t(4)); }); });
(void)({ const Value t226115 = P16_95089; ({ const Value t226116[] = {({ const Value t226117[] = {TX(13018)}; call(G.run4_4203, undefined, t226117, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t226115, NM(574), SITE(142870), t226116, uint32_t(4)); }); });
return undefined;
}
// dash 135489
Value w16104(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95255 = c[0]; 
(void)({ const Value t227631 = P16_95255; ({ const Value t227632[] = {({ const Value t227633[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_4205, undefined, t227633, uint32_t(5)); }), TX(260)}; invoke(t227631, NM(208), SITE(143373), t227632, uint32_t(2)); }); });
(void)({ const Value t227634 = P16_95255; ({ const Value t227635[] = {({ const Value t227636[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_4205, undefined, t227636, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t227634, NM(271), SITE(143374), t227635, uint32_t(4)); }); });
(void)({ const Value t227637 = P16_95255; ({ const Value t227638[] = {({ const Value t227639[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_4205, undefined, t227639, uint32_t(4)); }), TX(260)}; invoke(t227637, NM(208), SITE(143375), t227638, uint32_t(2)); }); });
Value d_95256 = ({ const Value t227640[] = {TX(13289)}; call(G.shut_4202, undefined, t227640, uint32_t(1)); });
(void)({ const Value t227641 = P16_95255; ({ const Value t227642[] = {d_95256, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t227641, NM(208), SITE(143376), t227642, uint32_t(2)); }); });
(void)({ const Value t227643 = P16_95255; ({ const Value t227644[] = {d_95256, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t227643, NM(271), SITE(143377), t227644, uint32_t(4)); }); });
(void)({ const Value t227645 = P16_95255; ({ const Value t227646[] = {({ const Value t227647[] = {TX(13290)}; call(G.shut_4202, undefined, t227647, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t227645, NM(271), SITE(143378), t227646, uint32_t(4)); }); });
(void)({ const Value t227648 = P16_95255; ({ const Value t227649[] = {({ const Value t227650[] = {TX(13291)}; call(G.run4_4203, undefined, t227650, uint32_t(1)); }), Value(0.5), TX(260), Value(0.7)}; invoke(t227648, NM(210), SITE(143379), t227649, uint32_t(4)); }); });
(void)({ const Value t227651 = P16_95255; ({ const Value t227652[] = {({ const Value t227653[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_4205, undefined, t227653, uint32_t(5)); }), TX(260), Value(0.8)}; invoke(t227651, NM(208), SITE(143380), t227652, uint32_t(3)); }); });
(void)({ const Value t227654 = P16_95255; ({ const Value t227655[] = {({ const Value t227656[] = {TX(13292)}; call(G.shut_4202, undefined, t227656, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t227654, NM(208), SITE(143381), t227655, uint32_t(2)); }); });
(void)({ const Value t227657 = P16_95255; ({ const Value t227658[] = {({ const Value t227659[] = {TX(13293)}; call(G.shut_4202, undefined, t227659, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t227657, NM(271), SITE(143382), t227658, uint32_t(4)); }); });
(void)({ const Value t227660 = P16_95255; ({ const Value t227661[] = {({ const Value t227662[] = {TX(13294)}; call(G.run4_4203, undefined, t227662, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t227660, NM(210), SITE(143383), t227661, uint32_t(4)); }); });
for (Walk t227663(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t227663.next();) { const Value t227664 = listOf(t227663.now()); Value x_95258 = element(t227664, 0.0); Value k_95259 = element(t227664, 1.0);
{
(void)({ const Value t227665 = P16_95255; ({ const Value t227666[] = {({ const Value t227667[] = {Value((num(x_95258) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_4205, undefined, t227667, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t227665, NM(271), SITE(143384), t227666, uint32_t(4)); }); });
for (Walk t227668(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t227668.next();) { Value y_95260 = t227668.now();
(void)({ const Value t227669 = P16_95255; ({ const Value t227670[] = {({ const Value t227671[] = {Value((num(x_95258) - 3.2)), Value((num(y_95260) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_4205, undefined, t227671, uint32_t(5)); }), TX(260), Value(0.8)}; invoke(t227669, NM(208), SITE(143385), t227670, uint32_t(3)); }); });
}
(void)({ k_95259; undefined; });
}
}
Value c2_95257 = ({ const Value t227672[] = {TX(13295)}; call(G.shut_4202, undefined, t227672, uint32_t(1)); });
(void)({ const Value t227673 = P16_95255; ({ const Value t227674[] = {c2_95257, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227673, NM(208), SITE(143386), t227674, uint32_t(2)); }); });
(void)({ const Value t227675 = P16_95255; ({ const Value t227676[] = {c2_95257, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t227675, NM(271), SITE(143387), t227676, uint32_t(4)); }); });
if (truthy(get(P16_95255, NM(574), SITE(143388)))) { (void)({ const Value t227677 = P16_95255; ({ const Value t227678[] = {({ const Value t227679[] = {TX(13296)}; call(G.run4_4203, undefined, t227679, uint32_t(1)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t227677, NM(210), SITE(143389), t227678, uint32_t(4)); }); });
 }
(void)({ const Value t227680[] = {P16_95255, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4213, undefined, t227680, uint32_t(7)); });
(void)({ const Value t227681[] = {P16_95255, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4213, undefined, t227681, uint32_t(7)); });
(void)({ const Value t227682 = P16_95255; ({ const Value t227683[] = {({ const Value t227684[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_4205, undefined, t227684, uint32_t(5)); }), TX(260)}; invoke(t227682, NM(208), SITE(143390), t227683, uint32_t(2)); }); });
(void)({ const Value t227685 = P16_95255; ({ const Value t227686[] = {({ const Value t227687[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_4205, undefined, t227687, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t227685, NM(208), SITE(143391), t227686, uint32_t(3)); }); });
(void)({ const Value t227688 = P16_95255; ({ const Value t227689[] = {({ const Value t227690[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_4205, undefined, t227690, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227688, NM(208), SITE(143392), t227689, uint32_t(2)); }); });
{ double k_95261 = 0.0;
for (; (k_95261 < 6.0); (k_95261 = (k_95261 + 1.0))) {
(void)({ const Value t227692 = P16_95255; ({ const Value t227693[] = {({ const Value t227694[] = {Value((45.4 + (k_95261 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_4205, undefined, t227694, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t227692, NM(208), SITE(143393), t227693, uint32_t(2)); }); });
} }
(void)({ const Value t227695 = P16_95255; ({ const Value t227696[] = {({ const Value t227697[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_4205, undefined, t227697, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t227695, NM(208), SITE(143394), t227696, uint32_t(3)); }); });
(void)({ const Value t227698 = P16_95255; ({ const Value t227699[] = {({ const Value t227700[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov3_4204, undefined, t227700, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227698, NM(208), SITE(143395), t227699, uint32_t(2)); }); });
(void)({ const Value t227701 = P16_95255; ({ const Value t227702[] = {({ const Value t227703[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_4205, undefined, t227703, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227701, NM(208), SITE(143396), t227702, uint32_t(2)); }); });
(void)({ const Value t227704 = P16_95255; ({ const Value t227705[] = {({ const Value t227706[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_4205, undefined, t227706, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t227704, NM(208), SITE(143397), t227705, uint32_t(3)); }); });
for (Walk t227707(listed({Value(46.8), Value(65.8)})); t227707.next();) { Value x_95262 = t227707.now();
{
(void)({ const Value t227708 = P16_95255; ({ const Value t227709[] = {({ const Value t227710[] = {x_95262, Value((-52.2)), Value(1.7)}; call(G.ov3_4204, undefined, t227710, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t227708, NM(208), SITE(143398), t227709, uint32_t(2)); }); });
(void)({ const Value t227711 = P16_95255; ({ const Value t227712[] = {({ const Value t227713[] = {x_95262, Value((-52.2)), Value(0.8)}; call(G.ov3_4204, undefined, t227713, uint32_t(3)); }), TX(260)}; invoke(t227711, NM(208), SITE(143399), t227712, uint32_t(2)); }); });
}
}
(void)({ const Value t227714 = P16_95255; ({ const Value t227715[] = {({ const Value t227716[] = {TX(13297)}; call(G.shut_4202, undefined, t227716, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t227714, NM(271), SITE(143400), t227715, uint32_t(4)); }); });
(void)({ const Value t227717 = P16_95255; ({ const Value t227718[] = {TX(13298), Value(1.4), TX(2619), Value(1.0)}; invoke(t227717, NM(210), SITE(143401), t227718, uint32_t(4)); }); });
(void)({ const Value t227719 = P16_95255; ({ const Value t227720[] = {({ const Value t227721[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov3_4204, undefined, t227721, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t227719, NM(271), SITE(143402), t227720, uint32_t(4)); }); });
return undefined;
}
// rear 135582
Value w16118(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95294 = c[0]; 
Value T5_95295 = ({ const Value t227788[] = {P16_95294}; call(G.top2_4357, undefined, t227788, uint32_t(1)); });
(void)({ const Value t227789 = P16_95294; ({ const Value t227790[] = {({ const Value t227791[] = {TX(13302)}; call(G.half2_4200, undefined, t227791, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227789, NM(208), SITE(143437), t227790, uint32_t(2)); }); });
(void)({ const Value t227792 = P16_95294; ({ const Value t227793[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t227792, NM(723), SITE(143438), t227793, uint32_t(3)); }); });
for (Walk t227794(listed({Value(1.0), Value((-1.0))})); t227794.next();) { Value s2_95299 = t227794.now();
{
Value d_95300 = ({ const Value t227795[] = {glue({Value((num(s2_95299) * 15.0)), TX(13303), Value((num(s2_95299) * 20.0)), TX(13304), Value((num(s2_95299) * 58.0)), TX(9391), Value((num(s2_95299) * 60.0)), TX(13305)})}; call(G.shut_4202, undefined, t227795, uint32_t(1)); });
(void)({ const Value t227796 = P16_95294; ({ const Value t227797[] = {d_95300, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t227796, NM(271), SITE(143439), t227797, uint32_t(4)); }); });
}
}
(void)({ const Value t227798 = P16_95294; ({ const Value t227799[] = {TX(13306), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t227798, NM(574), SITE(143440), t227799, uint32_t(4)); }); });
(void)({ const Value t227800 = P16_95294; ({ const Value t227801[] = {TX(13307), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t227800, NM(574), SITE(143441), t227801, uint32_t(4)); }); });
Value G17_95296 = ({ const Value t227802[] = {TX(13308)}; call(G.half2_4200, undefined, t227802, uint32_t(1)); });
(void)({ const Value t227803 = P16_95294; ({ const Value t227804[] = {G17_95296, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227803, NM(208), SITE(143442), t227804, uint32_t(2)); }); });
(void)({ const Value t227805 = P16_95294; ({ const Value t227806[] = {G17_95296, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.6), TX(260), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t227805, NM(271), SITE(143443), t227806, uint32_t(4)); }); });
(void)({ const Value t227807 = P16_95294; ({ const Value t227808[] = {G17_95296, Value(0.5), TX(260), Value(0.8)}; invoke(t227807, NM(210), SITE(143444), t227808, uint32_t(4)); }); });
(void)({ const Value t227809 = P16_95294; ({ const Value t227810[] = {({ const Value t227811[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov3_4204, undefined, t227811, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t227809, NM(208), SITE(143445), t227810, uint32_t(2)); }); });
(void)({ const Value t227812 = P16_95294; ({ const Value t227813[] = {({ const Value t227814[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov3_4204, undefined, t227814, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t227812, NM(210), SITE(143446), t227813, uint32_t(4)); }); });
(void)({ const Value t227815 = P16_95294; ({ const Value t227816[] = {TX(13309), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t227815, NM(574), SITE(143447), t227816, uint32_t(4)); }); });
(void)({ const Value t227817 = P16_95294; ({ const Value t227818[] = {TX(13310), Value(0.5), TX(281), Value(0.3)}; invoke(t227817, NM(574), SITE(143448), t227818, uint32_t(4)); }); });
(void)({ const Value t227819 = P16_95294; ({ const Value t227820[] = {TX(13311), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t227819, NM(574), SITE(143449), t227820, uint32_t(4)); }); });
(void)({ const Value t227821 = P16_95294; ({ const Value t227822[] = {({ const Value t227823[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_4205, undefined, t227823, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t227821, NM(208), SITE(143450), t227822, uint32_t(2)); }); });
(void)({ const Value t227824 = P16_95294; ({ const Value t227825[] = {TX(13312), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t227824, NM(135), SITE(143451), t227825, uint32_t(2)); }); });
(void)({ const Value t227826 = P16_95294; ({ const Value t227827[] = {({ const Value t227828[] = {TX(13313)}; call(G.shut_4202, undefined, t227828, uint32_t(1)); }), TX(404)}; invoke(t227826, NM(135), SITE(143452), t227827, uint32_t(2)); }); });
(void)({ const Value t227829 = P16_95294; ({ const Value t227830[] = {({ const Value t227831[] = {TX(13313)}; call(G.shut_4202, undefined, t227831, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.6), TX(373), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.05)})})}; invoke(t227829, NM(1871), SITE(143453), t227830, uint32_t(4)); }); });
(void)({ const Value t227832 = P16_95294; ({ const Value t227833[] = {({ const Value t227834[] = {TX(13314)}; call(G.run4_4203, undefined, t227834, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t227832, NM(574), SITE(143454), t227833, uint32_t(4)); }); });
(void)({ const Value t227835 = P16_95294; ({ const Value t227836[] = {({ const Value t227837[] = {TX(13315)}; call(G.shut_4202, undefined, t227837, uint32_t(1)); }), TX(404), Value(0.42)}; invoke(t227835, NM(135), SITE(143455), t227836, uint32_t(3)); }); });
Value D10_95297 = ({ const Value t227838[] = {TX(13316)}; call(G.half2_4200, undefined, t227838, uint32_t(1)); });
(void)({ const Value t227839 = P16_95294; ({ const Value t227840[] = {D10_95297, T5_95295}; invoke(t227839, NM(208), SITE(143456), t227840, uint32_t(2)); }); });
(void)({ const Value t227841 = P16_95294; ({ const Value t227842[] = {D10_95297, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(0.18), TX(260), Value(0.08)}), listed({Value(0.5), TX(260), Value(0.03)}), listed({Value(1.0), TX(281), Value(0.32)})})}; invoke(t227841, NM(271), SITE(143457), t227842, uint32_t(4)); }); });
(void)({ const Value t227843 = P16_95294; ({ const Value t227844[] = {D10_95297, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(260), Value(0.34)}), listed({Value(0.16), TX(260), Value(0.04)}), listed({Value(0.3), TX(260), Value(0.14)}), listed({Value(0.42), TX(281), Value(0.04)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.58), TX(281), Value(0.04)}), listed({Value(0.7), TX(260), Value(0.14)}), listed({Value(0.84), TX(260), Value(0.04)}), listed({Value(1.0), TX(260), Value(0.34)})})}; invoke(t227843, NM(1870), SITE(143458), t227844, uint32_t(4)); }); });
(void)({ const Value t227845 = P16_95294; ({ const Value t227846[] = {({ const Value t227847[] = {TX(13317)}; call(G.run4_4203, undefined, t227847, uint32_t(1)); }), Value(0.4), TX(260), Value(0.45)}; invoke(t227845, NM(210), SITE(143459), t227846, uint32_t(4)); }); });
(void)({ const Value t227848 = P16_95294; ({ const Value t227849[] = {({ const Value t227850[] = {TX(13318)}; call(G.run4_4203, undefined, t227850, uint32_t(1)); }), Value(0.4), TX(260), Value(0.45)}; invoke(t227848, NM(210), SITE(143460), t227849, uint32_t(4)); }); });
(void)({ const Value t227851 = P16_95294; ({ const Value t227852[] = {({ const Value t227853[] = {TX(13319)}; call(G.shut_4202, undefined, t227853, uint32_t(1)); }), TX(260), Value(0.5)}; invoke(t227851, NM(135), SITE(143461), t227852, uint32_t(3)); }); });
Value L3_95298 = ({ const Value t227854[] = {TX(13320)}; call(G.half2_4200, undefined, t227854, uint32_t(1)); });
(void)({ const Value t227855 = P16_95294; ({ const Value t227856[] = {L3_95298, T5_95295}; invoke(t227855, NM(208), SITE(143462), t227856, uint32_t(2)); }); });
(void)({ const Value t227857 = P16_95294; ({ const Value t227858[] = {L3_95298, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.06)})})}; invoke(t227857, NM(271), SITE(143463), t227858, uint32_t(4)); }); });
(void)({ const Value t227859 = P16_95294; ({ const Value t227860[] = {({ const Value t227861[] = {TX(13321)}; call(G.half2_4200, undefined, t227861, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t227859, NM(208), SITE(143464), t227860, uint32_t(2)); }); });
(void)({ const Value t227862 = P16_95294; ({ const Value t227863[] = {({ const Value t227864[] = {TX(13321)}; call(G.half2_4200, undefined, t227864, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t227862, NM(271), SITE(143465), t227863, uint32_t(4)); }); });
{ double x_95301 = 5.0;
for (; (x_95301 < 86.0); (void)(x_95301 = (x_95301 + 10.0))) {
(void)({ const Value t227866 = P16_95294; ({ const Value t227867[] = {({ const Value t227868[] = {Value(x_95301), Value(63.0), Value(0.5)}; call(G.ov3_4204, undefined, t227868, uint32_t(3)); }), TX(260), Value(0.7)}; invoke(t227866, NM(135), SITE(143466), t227867, uint32_t(3)); }); });
} }
(void)({ const Value t227869 = P16_95294; ({ const Value t227870[] = {({ const Value t227871[] = {TX(13321)}; call(G.half2_4200, undefined, t227871, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t227869, NM(210), SITE(143467), t227870, uint32_t(4)); }); });
(void)({ const Value t227872 = P16_95294; ({ const Value t227873[] = {({ const Value t227874[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_4205, undefined, t227874, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227872, NM(135), SITE(143468), t227873, uint32_t(2)); }); });
(void)({ const Value t227875 = P16_95294; ({ const Value t227876[] = {TX(1954), ({ const Value t227877[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_4205, undefined, t227877, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t227875, NM(292), SITE(143469), t227876, uint32_t(3)); }); });
(void)({ const Value t227878 = P16_95294; ({ const Value t227879[] = {TX(47), ({ const Value t227880[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_4205, undefined, t227880, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t227878, NM(292), SITE(143470), t227879, uint32_t(3)); }); });
(void)({ const Value t227881 = P16_95294; ({ const Value t227882[] = {({ const Value t227883[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_4205, undefined, t227883, uint32_t(5)); }), Value(0.3), TX(260), Value(0.6)}; invoke(t227881, NM(574), SITE(143471), t227882, uint32_t(4)); }); });
(void)({ const Value t227884 = P16_95294; ({ const Value t227885[] = {({ const Value t227886[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov3_4204, undefined, t227886, uint32_t(3)); }), TX(260)}; invoke(t227884, NM(208), SITE(143472), t227885, uint32_t(2)); }); });
(void)({ const Value t227887 = P16_95294; ({ const Value t227888[] = {TX(1695), ({ const Value t227889[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov3_4204, undefined, t227889, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t227887, NM(292), SITE(143473), t227888, uint32_t(3)); }); });
if (!truthy(get(get(P16_95294, NM(150), SITE(143474)), NM(1123), SITE(143475)))) {
{
(void)({ const Value t227890 = P16_95294; ({ const Value t227891[] = {TX(13322), T5_95295}; invoke(t227890, NM(135), SITE(143476), t227891, uint32_t(2)); }); });
(void)({ const Value t227892 = P16_95294; ({ const Value t227893[] = {TX(13322), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t227892, NM(1871), SITE(143477), t227893, uint32_t(4)); }); });
(void)({ const Value t227894 = P16_95294; ({ const Value t227895[] = {TX(13323), TX(404)}; invoke(t227894, NM(135), SITE(143478), t227895, uint32_t(2)); }); });
(void)({ const Value t227896 = P16_95294; ({ const Value t227897[] = {TX(13324), Value(2.4), TX(260)}; invoke(t227896, NM(574), SITE(143479), t227897, uint32_t(3)); }); });
(void)({ const Value t227898 = P16_95294; ({ const Value t227899[] = {TX(13325), Value(1.1), TX(260)}; invoke(t227898, NM(574), SITE(143480), t227899, uint32_t(3)); }); });
Value W9_95302 = TX(13326);
(void)({ const Value t227900 = P16_95294; ({ const Value t227901[] = {W9_95302, TX(404)}; invoke(t227900, NM(208), SITE(143481), t227901, uint32_t(2)); }); });
(void)({ const Value t227902 = P16_95294; ({ const Value t227903[] = {W9_95302, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.6), TX(373), Value(0.5)}), listed({Value(0.86), TX(373), Value(0.1)}), listed({Value(0.94), TX(307), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t227902, NM(271), SITE(143482), t227903, uint32_t(4)); }); });
(void)({ const Value t227904 = P16_95294; ({ const Value t227905[] = {W9_95302, Value(0.4), TX(2593), Value(0.7)}; invoke(t227904, NM(210), SITE(143483), t227905, uint32_t(4)); }); });
}
}
return undefined;
}
// function 136869
Value w16246(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95979 = c.fn->held_()[0]; Box* u_95983 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_95988 = c.fn->held_()[2];  Value __95991 = c[0]; Value j_95992 = c[1]; 
double a2_95993 = ({ double t230013 = (num(j_95992) / num(n3_95979)); (t230013 * G.TAU58_4392); });
return ({ const Value t230014[] = {({ const Value t230015 = u_95983->v; ({ const Value t230016[] = {Value(function(w16247, "", 1, {Value(a2_95993)}, 2))}; invoke(t230015, NM(16), SITE(144115), t230016, uint32_t(1)); }); }), w_95988, Value(std::sin(a2_95993))}; call(G.add9_4393, undefined, t230014, uint32_t(3)); });
}
// nobody 137065
Value w16278(const Call& c) { Globals& G = *now_; (void)c;     Value o_96134 = c[0]; 
return ({ const bool t230178 = !!truthy(get(o_96134, NM(724), SITE(144175))); !t230178 ? Value(t230178) : (truthy(get(o_96134, NM(1436), SITE(144181))) ? ({ const Value t230176 = get(({ Value t230174 = G.ART_990; element(t230174, get(o_96134, NM(87), SITE(144176))); }), NM(404), SITE(144177)); truthy(t230176) ? t230176 : get(({ Value t230175 = G.ART_990; element(t230175, get(o_96134, NM(87), SITE(144178))); }), NM(661), SITE(144179)); }) : ({ const Value t230177[] = {get(o_96134, NM(87), SITE(144180))}; call(G.manned_1035, undefined, t230177, uint32_t(1)); })); });
}
// widthOf 137566
Value w16331(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96297 = c[0]; 
Value w_96298 = ({ const Value t230805 = G.wide3_4424; ({ const Value t230806[] = {s2_96297}; invoke(t230805, NM(203), SITE(144875), t230806, uint32_t(1)); }); });
if (({ Value t230807 = w_96298; equal(t230807, ({ 0.0; undefined; })); })) {
{
(void)({ Value t230808 = G.ruler_4423; if (!truthy(t230808)) { t230808 = ({ const Value t230811 = ({ const Value t230809 = global(NM(5), SITE(144876)); ({ const Value t230810[] = {TX(19)}; invoke(t230809, NM(41), SITE(144877), t230810, uint32_t(1)); }); }); ({ const Value t230812[] = {TX(20)}; invoke(t230811, NM(43), SITE(144878), t230812, uint32_t(1)); }); }); G.ruler_4423 = t230808; } t230808; });
(void)({ const Value t230813 = TX(13545); set(G.ruler_4423, NM(26), t230813, SITE(144879)); t230813; });
(void)({ const Value t230814 = G.wide3_4424; ({ const Value t230815[] = {s2_96297, (w_96298 = get(({ const Value t230816 = G.ruler_4423; ({ const Value t230817[] = {s2_96297}; invoke(t230816, NM(28), SITE(144880), t230817, uint32_t(1)); }); }), NM(29), SITE(144881)))}; invoke(t230814, NM(206), SITE(144882), t230815, uint32_t(2)); }); });
}
}
return w_96298;
}
// function 137727
Value w16357(const Call& c) { Globals& G = *now_; (void)c;   const Value K_96334 = c.fn->held_()[0]; const Value g_96361 = c.fn->held_()[1];   
return f1778(K_96334, ({ Value t231017 = get(g_96361, NM(78), SITE(145059)); (num(t231017) - G.SIGN2_1601); }), g_96361);
}
// function 137967
Value w16388(const Call& c) { (void)c;   const Value s2_96562 = c.fn->held_()[0];  Value h4_96565 = c[0]; 
return Value((less(s2_96562, get(h4_96565, NM(134), SITE(145307)), 1) && less(s2_96562, Value((num(get(h4_96565, NM(135), SITE(145308))) - 100.0)), 0)));
}
// moves 138122
Value w16406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_96684 = c[0]; Value s2_96685 = c[1]; Value time_96686 = c[2]; 
Value w_96687 = get(self, NM(4), SITE(145514)); Value t_96688 = get(self, NM(160), SITE(145515)); Value halls_96689 = (truthy(t_96688) ? get(t_96688, NM(77), SITE(145516)) : Value(array())); Value M7_96690 = ({ const Value t231587 = self; Value t231586 = get(t231587, NM(3373), SITE(145517)); if (!truthy(t231586)) { t231586 = construct(G.Movers_4448, nullptr, uint32_t(0)); set(t231587, NM(3373), t231586, SITE(145518)); } t231586; }); Value n3_96691 = ({ const Value t231588 = M7_96690; ({ const Value t231589[] = {get(self, NM(1428), SITE(145519)), w_96687, halls_96689, ({ const Value t231590[] = {w_96687, Value((num(s2_96685) - 100.0)), add(s2_96685, Value(2400.0))}; call(G.domesNear_2974, undefined, t231590, uint32_t(3)); }), s2_96685, time_96686, (truthy(({ const Value t231599 = t_96688; !truthy(t231599) ? t231599 : ({ const Value t231598[] = {w_96687, s2_96685}; call(G.underAt_2963, undefined, t231598, uint32_t(2)); }); })) ? ({ const Value t231591[] = {Value(Jmod((Jmod(num(get(st4_96684, NM(160), SITE(145520))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3039, undefined, t231591, uint32_t(1)); }) : ({ const Value t231592[] = {Value(((num(({ const Value t231597 = ({ Value t231594; t231594 = ({ const Value t231596 = ({ const Value t231595 = get(get(self, NM(344), SITE(145521)), NM(3371), SITE(145522)); if (t231595.none()) goto L231593; get(t231595, NM(3372), SITE(145523)); }); if (t231596.none()) goto L231593; element(t231596, 1.0); }); L231593: t231594; }); !t231597.none() ? t231597 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_256, undefined, t231592, uint32_t(1)); }))}; invoke(t231588, NM(339), SITE(145524), t231589, uint32_t(7)); }); }); Value gl_96692 = get(self, NM(344), SITE(145525));
if (truthy(n3_96691)) {
{
(void)({ const Value t231600 = gl_96692; ({ const Value t231601[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231600, NM(206), SITE(145526), t231601, uint32_t(2)); }); });
(void)({ const Value t231602 = gl_96692; ({ const Value t231603[] = {TX(2582), Value(1.0)}; invoke(t231602, NM(206), SITE(145527), t231603, uint32_t(2)); }); });
(void)({ const Value t231604 = gl_96692; ({ const Value t231605[] = {TX(1864), get(get(M7_96690, NM(198), SITE(145528)), NM(208), SITE(145529)), Value((num(n3_96691) * 7.0))}; invoke(t231604, NM(945), SITE(145530), t231605, uint32_t(3)); }); });
}
}
return undefined;
}
// stands2 139338
Value w16462(const Call& c) { (void)c;     Value o_97111 = c[0]; Value H6_97112 = c[1]; 
return (truthy(get(o_97111, NM(1436), SITE(146436))) ? listed({made(SHAPE(2212), {get(o_97111, NM(78), SITE(146428)), ({ const Value t232714[] = {get(o_97111, NM(78), SITE(146429))}; call(H6_97112, undefined, t232714, uint32_t(1)); }), Value(std::atan((({ Value t232717 = ({ const Value t232715[] = {add(get(o_97111, NM(78), SITE(146430)), Value(1.0))}; call(H6_97112, undefined, t232715, uint32_t(1)); }); (num(t232717) - num(({ const Value t232716[] = {Value((num(get(o_97111, NM(78), SITE(146431))) - 1.0))}; call(H6_97112, undefined, t232716, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t232719 = get(o_97111, NM(87), SITE(146432)); Value t232720 = get(o_97111, NM(731), SITE(146433)); Value t232721 = get(o_97111, NM(78), SITE(146434)); f707(t232719, t232720, t232721, ({ const Value t232718 = get(o_97111, NM(152), SITE(146435)); truthy(t232718) ? t232718 : Value(1.0); }), H6_97112); }));
}
// edge5 139879
Value f16521(Value side7_97490, Value R5_97481) { 
return (less(side7_97490, Value(0.0), 1) ? element(get(R5_97481, NM(120), SITE(147379)), 0.0) : element(get(R5_97481, NM(120), SITE(147380)), 1.0));
}
// function 140265
Value w16547(const Call& c) { (void)c;     Value v_97583 = c[0]; 
return Value((num(v_97583) / 255.0));
}
// settle 140359
Value w16559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234093 = c[0]; if (t234093.undef()) t234093 = Value(9000.0); Value ms_97666 = t234093; 
Value t_97667 = ({ const Value t234094 = global(NM(580), SITE(147617)); invoke(t234094, NM(581), SITE(147618), nullptr, uint32_t(0)); }); Value M7_97668 = get(self, NM(1733), SITE(147619));
do {
{
(void)({ const Value t234095 = M7_97668; ({ const Value t234096[] = {Value(1000000000.0), Value(200.0)}; invoke(t234095, NM(429), SITE(147620), t234096, uint32_t(2)); }); });
}
} while (truthy(({ const Value t234099 = ({ const Value t234097 = get(M7_97668, NM(1654), SITE(147621)); truthy(t234097) ? t234097 : lengthOf(get(M7_97668, NM(730), SITE(147622)), SITE(147623)); }); !truthy(t234099) ? t234099 : Value(less(Value((num(({ const Value t234098 = global(NM(580), SITE(147624)); invoke(t234098, NM(581), SITE(147625), nullptr, uint32_t(0)); })) - num(t_97667))), ms_97666, 0)); })));
return undefined;
}
// function 140681
Value w16589(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97712 = c.fn->held_()[0]; const Value st4_97677 = c.fn->held_()[1]; const Value s2_97681 = c.fn->held_()[2];   
return ({ const Value t234944 = get(self, NM(2181), SITE(148450)); ({ const Value t234945[] = {self, K_97712, st4_97677, s2_97681}; invoke(t234944, NM(75), SITE(148451), t234945, uint32_t(4)); }); });
}
// function 140688
Value w16593(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_97677 = c.fn->held_()[0]; const Value K_97712 = c.fn->held_()[1]; const Value L3_97713 = c.fn->held_()[2];   
return f4557(self, st4_97677, K_97712, L3_97713);
}
// bars 140934
Value w16615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97951 = c[0]; Value g_97952 = c[1]; Value s2_97953 = c[2]; Value me_97954 = c[3]; Value hd_97955 = c[4]; Value cock_97956 = c[5]; Value off3_97957 = c[6]; 
if ((!truthy(hd_97955) && !truthy(cock_97956))) {
return undefined;
}
double R5_97958 = (num(get(get(get(self, NM(4), SITE(148820)), NM(1812), SITE(148821)), NM(284), SITE(148822))) - 0.2); Value e_97959 = get(self, NM(957), SITE(148823)); double cx_97960 = std::cos(num(get(me_97954, NM(134), SITE(148824)))); double sx_97961 = std::sin(num(get(me_97954, NM(134), SITE(148825)))); Value m3_97962 = get(get(self, NM(4), SITE(148826)), NM(131), SITE(148827)); double X02_97963 = (num(s2_97953) - num(get(m3_97962, NM(78), SITE(148828)))); Value c2_97964 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t235300 = 0.0; set(self, NM(3423), Value(t235300), SITE(148829)); t235300; });
Value put7_97965 = Value(function(w16616, "put7", 5, {e_97959, Value(sx_97961), Value(cx_97960), c2_97964, self}, 2));
{ double q2_97971 = ((std::ceil(((X02_97963 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_97972 = 0.0;
for (; (n3_97972 < 6.0); (void)(q2_97971 = (q2_97971 + 4.0)), (n3_97972 = (n3_97972 + 1.0))) {
{
double D10_97973 = ({ double t235302 = (q2_97971 - X02_97963); (t235302 + (truthy(hd_97955) ? (-num(get(hd_97955, NM(146), SITE(148830)))) : 0.0)); });
if ((((D10_97973 <= 0.0) || ({ double t235303 = q2_97971; less(Value(t235303), add(get(m3_97962, NM(76), SITE(148831)), Value(12.0)), 1); })) || (q2_97971 < (-70.0)))) {
continue;
}
if (truthy(hd_97955)) {
{
double E2_97974 = 0.34; double u_97975 = (E2_97974 / ((E2_97974 + R5_97958) - (({ Value t235304 = element(e_97959, 1.0); (num(t235304) - num(get(me_97954, NM(8), SITE(148832)))); }) - E2_97974))); double z_97976 = (D10_97973 * u_97975); double a2_97977 = ({ Value t235307 = ({ const Value t235305[] = {Value(z_97976), Value(0.5), Value(0.56)}; call(G.ease_259, undefined, t235305, uint32_t(3)); }); (num(t235307) * (1.0 - num(({ const Value t235306[] = {Value(z_97976), Value(0.92), Value(1.05)}; call(G.ease_259, undefined, t235306, uint32_t(3)); })))); });
if ((a2_97977 > 0.01)) {
{ double i_97978 = (-4.0);
for (; (i_97978 <= 4.0); (i_97978 = (i_97978 + 1.0))) {
(void)({ const Value t235309[] = {Value(z_97976), Value(({ double t235310 = (((-num(off3_97957)) * u_97975) * 1.5); (t235310 + (i_97978 * 0.042)); })), Value(((num(element(e_97959, 1.0)) - E2_97974) + 0.02)), Value(0.09), Value((a2_97977 * 0.75))}; call(put7_97965, undefined, t235309, uint32_t(5)); });
} }
}
}
} else {
if ((D10_97973 < 7.0)) {
{
double p_97979 = (1.0 - (D10_97973 / 7.0)); double a2_97980 = ({ double t235313 = (0.12 * num(({ const Value t235311[] = {Value(p_97979), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t235311, uint32_t(3)); }))); (t235313 * (1.0 - num(({ const Value t235312[] = {Value(p_97979), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t235312, uint32_t(3)); })))); });
{ double i_97981 = (-5.0);
for (; (i_97981 <= 5.0); (i_97981 = (i_97981 + 1.0))) {
(void)({ const Value t235315 = self; ({ const Value t235316[] = {listed({({ Value t235317 = add(element(e_97959, 0.0), Value((sx_97961 * 0.8))); add(t235317, Value(((cx_97960 * i_97981) * 0.15))); }), Value(((num(element(e_97959, 1.0)) - 0.1) + (0.42 * p_97979))), Value(({ double t235318 = (num(element(e_97959, 2.0)) - (cx_97960 * 0.8)); (t235318 + ((sx_97961 * i_97981) * 0.15)); }))}), Value(0.24), c2_97964, Value((a2_97980 * 0.8))}; invoke(t235315, NM(978), SITE(148833), t235316, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3423), SITE(148834)))) {
return undefined;
}
(void)({ const Value t235319 = g_97952; ({ const Value t235320[] = {get(g_97952, NM(3321), SITE(148835))}; invoke(t235319, NM(1901), SITE(148836), t235320, uint32_t(1)); }); });
(void)({ const Value t235321 = g_97952; ({ const Value t235322[] = {Value(false)}; invoke(t235321, NM(1740), SITE(148837), t235322, uint32_t(1)); }); });
(void)({ const Value t235323 = g_97952; ({ const Value t235324[] = {get(g_97952, NM(3331), SITE(148838)), get(g_97952, NM(3376), SITE(148839))}; invoke(t235323, NM(3377), SITE(148840), t235324, uint32_t(2)); }); });
(void)({ const Value t235325 = gl_97951; ({ const Value t235326[] = {TX(13552)}; invoke(t235325, NM(763), SITE(148841), t235326, uint32_t(1)); }); });
(void)({ const Value t235327 = g_97952; ({ const Value t235328[] = {element(get(get(get(get(gl_97951, NM(259), SITE(148842)), NM(245), SITE(148843)), NM(573), SITE(148844)), NM(54), SITE(148845)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t235327, NM(1741), SITE(148846), t235328, uint32_t(4)); }); });
(void)({ const Value t235329 = gl_97951; ({ const Value t235330[] = {TX(13552), get(self, NM(3419), SITE(148847)), get(self, NM(3423), SITE(148848))}; invoke(t235329, NM(945), SITE(148849), t235330, uint32_t(3)); }); });
(void)({ const Value t235331 = g_97952; ({ const Value t235332[] = {Value(true)}; invoke(t235331, NM(1740), SITE(148850), t235332, uint32_t(1)); }); });
(void)({ const Value t235333 = g_97952; ({ const Value t235334[] = {get(g_97952, NM(3321), SITE(148851))}; invoke(t235333, NM(1739), SITE(148852), t235334, uint32_t(1)); }); });
(void)({ const Value t235335 = g_97952; ({ const Value t235336[] = {get(g_97952, NM(3331), SITE(148853)), get(g_97952, NM(3332), SITE(148854))}; invoke(t235335, NM(3377), SITE(148855), t235336, uint32_t(2)); }); });
return undefined;
}
// f 141308
Value w16660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98294 = c[0]; Value col_98295 = c[1]; Value t235951 = c[2]; if (t235951.undef()) t235951 = Value(1.0); Value a2_98296 = t235951; Value t235952 = c[3]; if (t235952.undef()) t235952 = Value(0.0); Value o_98297 = t235952; 
(void)({ const Value t235953 = get(self, NM(797), SITE(149252)); ({ const Value t235954[] = {({ const Value t235955 = self; ({ const Value t235956[] = {t_98294, Value(true), o_98297}; invoke(t235955, NM(253), SITE(149253), t235956, uint32_t(3)); }); }), col_98295, a2_98296}; invoke(t235953, NM(208), SITE(149254), t235954, uint32_t(3)); }); });
return undefined;
}
// function 143487
Value w16844(const Call& c) { Globals& G = *now_; (void)c;   const Value x_99042 = c.fn->held_()[0];  Value a2_99060 = c[0]; Value b_99061 = c[1]; Value r_99062 = c[2]; Value s2_99063 = c[3]; 
(void)({ const Value t238949 = x_99042; ({ const Value t238950[] = {add(a2_99060, r_99062), b_99061}; invoke(t238949, NM(193), SITE(151117), t238950, uint32_t(2)); }); });
(void)({ const Value t238951 = x_99042; ({ const Value t238952[] = {a2_99060, b_99061, r_99062, s2_99063, Value(0.0), Value(0.0), Value(G.TAU60_4640)}; invoke(t238951, NM(187), SITE(151118), t238952, uint32_t(7)); }); });
return undefined;
}
// kick 144153
Value w16900(const Call& c) { Globals& G = *now_; (void)c;     Value o_99289 = c[0]; Value u_99290 = c[1]; 
(void)({ const Value t239300[] = {o_99289, Value(G.STAND2_4685), Value(0.0), Value(14.0), TX(2203), TX(2203)}; call(G.pose2_4701, undefined, t239300, uint32_t(6)); });
double b_99291 = ({ Value t239303 = ({ const Value t239301[] = {Value((num(u_99290) * 3.4))}; call(G.ease9_4668, undefined, t239301, uint32_t(1)); }); (num(t239303) * (1.0 - num(({ const Value t239302[] = {Value(((num(u_99290) * 6.0) - 2.4))}; call(G.ease9_4668, undefined, t239302, uint32_t(1)); })))); }); double f3_99292 = ({ Value t239306 = ({ const Value t239304[] = {Value(((num(u_99290) * 6.0) - 2.4))}; call(G.ease9_4668, undefined, t239304, uint32_t(1)); }); (num(t239306) * (1.0 - num(({ const Value t239305[] = {Value(((num(u_99290) * 3.0) - 2.0))}; call(G.ease9_4668, undefined, t239305, uint32_t(1)); })))); });
(void)({ const double t239307 = (((6.0 * b_99291) - (9.0 * f3_99292)) * G.D6_4662); put(o_99289, Value(1.0), Value(t239307)); t239307; });
(void)({ const double t239308 = (((-0.34) * b_99291) + (0.5 * f3_99292)); put(o_99289, Value(6.0), Value(t239308)); t239308; });
(void)({ const double t239309 = ((G.AN_4681 + (0.2 * b_99291)) + (0.2 * f3_99292)); put(o_99289, Value(7.0), Value(t239309)); t239309; });
(void)({ const double t239310 = ((((-42.0) * b_99291) + (14.0 * f3_99292)) * G.D6_4662); put(o_99289, Value(8.0), Value(t239310)); t239310; });
(void)({ const double t239311 = (0.05 + (0.22 * f3_99292)); put(o_99289, Value(9.0), Value(t239311)); t239311; });
(void)({ const double t239312 = (0.03 - (0.2 * f3_99292)); put(o_99289, Value(11.0), Value(t239312)); t239312; });
return undefined;
}
// start 146704
Value w17066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100371 = c[0]; 
Value C6_100372 = get(self, NM(167), SITE(154258)); Value L3_100373 = ({ const Value t242790 = ({ const Value t242789 = construct(G.Loose_3892, nullptr, uint32_t(0)); set(self, NM(543), t242789, SITE(154259)); t242789; }); set(self, NM(133), t242790, SITE(154260)); t242790; });
(void)({ const Value t242791 = self; invoke(t242791, NM(205), SITE(154261), nullptr, uint32_t(0)); });
(void)({ const Value t242793 = ({ const Value t242792 = L3_100373; set(self, NM(543), t242792, SITE(154262)); t242792; }); set(self, NM(133), t242793, SITE(154263)); t242793; });
(void)({ const Value t242794 = global(NM(51), SITE(154264)); ({ const Value t242795[] = {L3_100373, made(SHAPE(2286), {made(SHAPE(2287), {get(C6_100372, NM(209), SITE(154265)), Value(({ Value t242796 = get(C6_100372, NM(392), SITE(154266)); (num(t242796) - num(get(C6_100372, NM(731), SITE(154267)))); })), Value(0.0), get(C6_100372, NM(165), SITE(154268)), Value(({ double t242797 = (num(get(C6_100372, NM(59), SITE(154269))) / 2.0); (t242797 - num(get(C6_100372, NM(731), SITE(154270)))); })), Value(({ double t242798 = ((-num(get(C6_100372, NM(59), SITE(154271)))) / 2.0); (t242798 - num(get(C6_100372, NM(731), SITE(154272)))); }))}), get(C6_100372, NM(57), SITE(154273)), Value((num(get(C6_100372, NM(59), SITE(154274))) / 2.0)), Value((-0.4))})}; invoke(t242794, NM(459), SITE(154275), t242795, uint32_t(2)); }); });
(void)({ const Value t242799 = get(q2_100371, NM(57), SITE(154276)); set(self, NM(57), t242799, SITE(154277)); t242799; });
(void)({ const double t242800 = 0.0; set(self, NM(160), Value(t242800), SITE(154278)); t242800; });
(void)({ const Value t242802 = ({ Obj* t242801 = object(4); t242801->put(NM(12), Value(1000000000.0)); t242801->put(NM(332), Value(1000000000.0)); t242801->put(NM(430), Value(1000000000.0)); copyInto(t242801, q2_100371); Value{t242801}; }); set(self, NM(730), t242802, SITE(154279)); t242802; });
Value n3_100374 = ({ const Value t242803 = get(q2_100371, NM(144), SITE(154280)); !t242803.none() ? t242803 : Value(1.0); });
(void)({ const Value t242806 = ({ const Value t242804 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t242805[] = {Value(function(w17067, "", 1, {n3_100374}, 2))}; invoke(t242804, NM(16), SITE(154281), t242805, uint32_t(1)); }); }); set(self, NM(144), t242806, SITE(154282)); t242806; });
if ((std::fabs(num(element(get(self, NM(144), SITE(154283)), 0.0))) < 0.25)) {
(void)({ Value t242808 = get(self, NM(144), SITE(154285)); ({ const double t242807 = (less(element(get(self, NM(144), SITE(154284)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t242808, Value(0.0), Value(t242807)); t242807; }); });
}
double v_100375 = (num(get(q2_100371, NM(1909), SITE(154286))) / 3.6);
(void)({ const Value t242810 = ({ const Value t242809[] = {Value((num(get(q2_100371, NM(1909), SITE(154287))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp20_4739, undefined, t242809, uint32_t(3)); }); set(self, NM(1347), t242810, SITE(154288)); t242810; });
(void)({ const Value t242811 = made(SHAPE(2288), {Value(0.0), Value(0.0), Value(0.0), Value(v_100375), Value(0.0), Value(0.0), Value((equal(get(q2_100371, NM(57), SITE(154289)), TX(13923)) ? 0.55 : 0.0)), Value((equal(get(q2_100371, NM(57), SITE(154290)), TX(13923)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(270), t242811, SITE(154291)); t242811; });
Value m3_100376 = get(self, NM(270), SITE(154292)); double way3_100377 = (less(element(get(self, NM(144), SITE(154293)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_100371, NM(57), SITE(154294)), TX(2723))) {
{
(void)({ const Value t242813 = ({ const Value t242812[] = {get(q2_100371, NM(1909), SITE(154295)), get(C6_100372, NM(57), SITE(154296))}; call(G.blow_3887, undefined, t242812, uint32_t(2)); }); set(self, NM(644), t242813, SITE(154297)); t242813; });
}
}
if (equal(get(q2_100371, NM(57), SITE(154298)), TX(5072))) {
{
(void)({ const double t242815 = (way3_100377 * num(({ const Value t242814[] = {Value((1.1 + (v_100375 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp20_4739, undefined, t242814, uint32_t(3)); }))); set(m3_100376, NM(4), Value(t242815), SITE(154299)); t242815; });
(void)({ const double t242816 = ((way3_100377 * v_100375) * 0.05); set(m3_100376, NM(3602), Value(t242816), SITE(154300)); t242816; });
}
}
if (equal(get(q2_100371, NM(57), SITE(154301)), TX(1426))) {
{
double s2_100379 = (({ Value t242817 = get(q2_100371, NM(12), SITE(154302)); less(t242817, get(q2_100371, NM(332), SITE(154303)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t242818 = (s2_100379 * 0.1); set(m3_100376, NM(134), Value(t242818), SITE(154304)); t242818; });
(void)({ const double t242819 = ((s2_100379 * v_100375) * 0.1); set(m3_100376, NM(3602), Value(t242819), SITE(154305)); t242819; });
}
}
if (equal(get(q2_100371, NM(57), SITE(154306)), TX(1458))) {
{ double i_100380 = 0.0;
for (; (i_100380 < 16.0); (i_100380 = (i_100380 + 1.0))) {
(void)({ const Value t242821 = L3_100373; ({ const Value t242822[] = {Value(3.0), ({ Value t242824 = get(C6_100372, NM(1998), SITE(154307)); add(t242824, Value(((num(({ const Value t242823[] = {Value(i_100380)}; call(G.rand_4745, undefined, t242823, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C6_100372, NM(209), SITE(154308))) * 0.5)), Value(((v_100375 + (num(({ const Value t242825[] = {Value((i_100380 + 50.0))}; call(G.rand_4745, undefined, t242825, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t242826[] = {Value((i_100380 + 90.0))}; call(G.rand_4745, undefined, t242826, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t242827[] = {Value((i_100380 + 20.0))}; call(G.rand_4745, undefined, t242827, uint32_t(1)); })), Value(1.2)}; invoke(t242821, NM(949), SITE(154309), t242822, uint32_t(7)); }); });
} }
}
if (equal(get(q2_100371, NM(57), SITE(154310)), TX(1458))) {
{
(void)({ const Value t242828 = L3_100373; ({ const Value t242829[] = {get(G.BIT_3881, NM(873), SITE(154311)), get(C6_100372, NM(1998), SITE(154312)), Value(0.4), Value((v_100375 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t242828, NM(3239), SITE(154313), t242829, uint32_t(7)); }); });
{ double i_100381 = 0.0;
for (; (i_100381 < 6.0); (i_100381 = (i_100381 + 1.0))) {
(void)({ const Value t242831 = L3_100373; ({ const Value t242832[] = {get(G.BIT_3881, NM(3240), SITE(154314)), get(C6_100372, NM(1998), SITE(154315)), Value(0.4), Value((v_100375 * (0.6 + (0.4 * num(({ const Value t242833[] = {Value(i_100381)}; call(G.rand_4745, undefined, t242833, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t242834[] = {Value((i_100381 + 9.0))}; call(G.rand_4745, undefined, t242834, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t242831, NM(3239), SITE(154316), t242832, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_100371, NM(57), SITE(154317)), TX(7012))) {
{ double i_100382 = 0.0;
for (; (i_100382 < 9.0); (i_100382 = (i_100382 + 1.0))) {
(void)({ const Value t242836 = L3_100373; ({ const Value t242837[] = {get(G.BIT_3881, NM(1208), SITE(154318)), get(C6_100372, NM(731), SITE(154319)), Value(0.3), Value((v_100375 * (0.4 + (0.5 * num(({ const Value t242838[] = {Value(i_100382)}; call(G.rand_4745, undefined, t242838, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t242839[] = {Value((i_100382 + 5.0))}; call(G.rand_4745, undefined, t242839, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t242840[] = {Value((i_100382 + 7.0))}; call(G.rand_4745, undefined, t242840, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t242836, NM(3239), SITE(154320), t242837, uint32_t(7)); }); });
} }
}
return undefined;
}
// shape10 147592
Value w17142(const Call& c) { (void)c;     Value i_100931 = c[0]; 
return i_100931;
}
// function 148418
Value w17221(const Call& c) { Globals& G = *now_; (void)c;     Value p_101283 = c[0]; 
return Value(({ Value t245363 = get(p_101283, NM(50), SITE(156767)); equal(t245363, get(G.D8_4796, NM(581), SITE(156768))); }));
}
// function 148451
Value w17228(const Call& c) { (void)c;   const Value id_101294 = c.fn->held_()[0];  Value p_101296 = c[0]; 
return Value(!equal(get(p_101296, NM(50), SITE(156812)), id_101294));
}
// settle3 148642
Value f17249(Box* land2_101331) { 
if (!truthy(land2_101331->v)) {
return undefined;
}
(void)({ const Value t245561[] = {get(land2_101331->v, NM(160), SITE(156978))}; call(global(NM(1253), SITE(156977)), undefined, t245561, uint32_t(1)); });
Value f3_101351 = get(land2_101331->v, NM(208), SITE(156979));
(void)(land2_101331->v = null);
(void)call(f3_101351, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w17249(const Call& c) { (void)c; Box* land2_101331 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f17249(land2_101331)); }
// paved2 148906
Value w17290(const Call& c) { (void)c;     Value t245995 = c[0]; if (t245995.undef()) t245995 = Value(object()); Value o_101458 = t245995; 
return ({ Obj* t245996 = object(9); t245996->put(NM(1022), Value(0.0)); t245996->put(NM(325), Value(0.0)); t245996->put(NM(3686), Value((-1.0))); t245996->put(NM(1939), Value(1000000000.0)); t245996->put(NM(802), Value(1.0)); t245996->put(NM(1938), Value(0.0)); t245996->put(NM(451), Value(1.0)); t245996->put(NM(220), TX(2)); copyInto(t245996, o_101458); Value{t245996}; });
}
// seated 149793
Value w17352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101649 = c[0]; 
return ({ const Value t246915 = get(self, NM(722), SITE(158261)); const Value t246916 = get(c2_101649, NM(700), SITE(158262)); Value t246914 = element(t246915, t246916); if (!truthy(t246914)) { t246914 = made(SHAPE(2353), {Value(({ double t246919 = (less(({ const Value t246917 = self; invoke(t246917, NM(1308), SITE(158263), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t246919 * (0.15 + (0.7 * num(({ const Value t246918 = self; invoke(t246918, NM(1308), SITE(158264), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t246920 = self; invoke(t246920, NM(1308), SITE(158265), nullptr, uint32_t(0)); })))))}); put(t246915, t246916, t246914); } t246914; });
}
// pick 149805
Value w17358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101658 = c[0]; Value want_101659 = c[1]; Value many4_101660 = c[2]; Value t246940 = c[3]; if (t246940.undef()) t246940 = add(({ const Value t246941 = get(self, NM(3690), SITE(158282)); truthy(t246941) ? t246941 : Value(1.0); }), Value(1.0)); Value most2_101661 = t246940; 
double top3_101662 = (0.36 + (0.7 * num(get(self, NM(599), SITE(158283))))); Value S37_101663 = ({ const Value t246942 = get(self, NM(3690), SITE(158284)); truthy(t246942) ? t246942 : Value(1.0); }); Value L3_101664 = ({ const Value t246943 = element(get(self, NM(1545), SITE(158285)), g_101658); ({ const Value t246944[] = {Value(function(w17359, "", 1, {Value(top3_101662), many4_101660, most2_101661, want_101659, S37_101663, self}, 2))}; invoke(t246943, NM(53), SITE(158286), t246944, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101664, SITE(158287)))) {
return null;
}
Value has10_101665 = ({ const Value t246945[] = {({ const Value t246946 = element(get(self, NM(685), SITE(158288)), g_101658); truthy(t246946) ? t246946 : Value(array()); })}; construct(global(NM(488), SITE(158289)), t246945, uint32_t(1)); }); Value w_101666 = ({ const Value t246947 = L3_101664; ({ const Value t246948[] = {Value(function(w17360, "", 1, {want_101659, has10_101665, self}, 2))}; invoke(t246947, NM(16), SITE(158290), t246948, uint32_t(1)); }); });
double r_101667 = ({ Value t246952 = ({ const Value t246949 = self; invoke(t246949, NM(1308), SITE(158291), nullptr, uint32_t(0)); }); (num(t246952) * num(({ const Value t246950 = w_101666; ({ const Value t246951[] = {Value(function(w17361, "", 2, {}, 2)), Value(0.0)}; invoke(t246950, NM(475), SITE(158292), t246951, uint32_t(2)); }); }))); }); double i_101668 = 0.0;
while ((({ double t246953 = i_101668; (t246953 < (num(lengthOf(w_101666, SITE(158293))) - 1.0)); }) && ((r_101667 = ({ double t246954 = r_101667; (t246954 - num(element(w_101666, i_101668))); })) > 0.0))) {
(i_101668 = (i_101668 + 1.0));
}
Value c2_101669 = element(L3_101664, i_101668);
(void)({ Value t246956 = get(self, NM(2958), SITE(158295)); Value t246957 = get(c2_101669, NM(50), SITE(158296)); ({ const Value t246955 = get(self, NM(367), SITE(158294)); put(t246956, t246957, t246955); t246955; }); });
if (truthy(element(get(self, NM(685), SITE(158297)), g_101658))) {
(void)({ Value t246961 = get(self, NM(685), SITE(158300)); ({ const Value t246960 = ({ const Value t246958 = element(get(self, NM(685), SITE(158298)), g_101658); ({ const Value t246959[] = {Value(function(w17362, "", 1, {c2_101669}, 2))}; invoke(t246958, NM(53), SITE(158299), t246959, uint32_t(1)); }); }); put(t246961, g_101658, t246960); t246960; }); });
}
return c2_101669;
}
// function 149913
Value w17382(const Call& c) { (void)c;      
return null;
}
// function 150221
Value w17450(const Call& c) { (void)c;     Value e_101875 = c[0]; 
return Value((({ double t247887 = ({ Value t247884 = ({ const Value t247880 = e_101875; ({ const Value t247881[] = {TX(14169), TX(240)}; invoke(t247880, NM(54), SITE(159102), t247881, uint32_t(2)); }); }); (num(t247884) * num(({ Value t247883 = get(e_101875, NM(3774), SITE(159103)); add(t247883, Value(({ double t247882 = (0.5 * num(get(e_101875, NM(298), SITE(159104)))); (t247882 * num(get(e_101875, NM(3776), SITE(159105)))); }))); }))); }); (t247887 * num(({ const Value t247885 = e_101875; ({ const Value t247886[] = {Value(60.0), Value(205.0)}; invoke(t247885, NM(427), SITE(159106), t247886, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150267
Value w17493(const Call& c) { Globals& G = *now_; (void)c;     Value e_101918 = c[0]; 
return Value((({ Value t248180 = ({ Value t248177 = ({ const Value t248175[] = {e_101918, TX(225), TX(79), TX(6581), TX(14184), TX(14185)}; call(G.at13_4849, undefined, t248175, uint32_t(6)); }); add(t248177, Value((0.4 * num(({ const Value t248176[] = {e_101918, TX(14182), TX(6657)}; call(G.at13_4849, undefined, t248176, uint32_t(3)); }))))); }); (num(t248180) * num(({ const Value t248178 = e_101918; ({ const Value t248179[] = {Value((-1.0)), Value(4.0)}; invoke(t248178, NM(410), SITE(159244), t248179, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150401
Value w17616(const Call& c) { Globals& G = *now_; (void)c;     Value e_102044 = c[0]; 
return Value(({ Value t249004 = ({ const Value t249002[] = {e_102044}; call(G.eve5_4865, undefined, t249002, uint32_t(1)); }); (num(t249004) * num(({ const Value t249003[] = {e_102044}; call(G.dry5_4863, undefined, t249003, uint32_t(1)); }))); }));
}
// function 150423
Value w17631(const Call& c) { (void)c;     Value e_102059 = c[0]; 
return Value(1.0);
}
// function 150567
Value w17723(const Call& c) { (void)c;     Value e_102156 = c[0]; 
return Value((({ Value t249633 = ({ const Value t249629 = e_102156; ({ const Value t249630[] = {TX(232), TX(79), TX(3419), TX(251)}; invoke(t249629, NM(54), SITE(159962), t249630, uint32_t(4)); }); }); (num(t249633) * ({ double t249632 = ({ double t249631 = (0.9 * num(get(e_102156, NM(298), SITE(159963)))); (t249631 + (0.7 * num(get(e_102156, NM(3775), SITE(159964))))); }); (t249632 + (0.25 * num(get(e_102156, NM(357), SITE(159965))))); })); }) * 0.8));
}
// function 150585
Value w17739(const Call& c) { (void)c;     Value e_102172 = c[0]; 
return Value((({ double t249757 = ({ Value t249755 = ({ const Value t249753 = e_102172; ({ const Value t249754[] = {TX(79)}; invoke(t249753, NM(54), SITE(160029), t249754, uint32_t(1)); }); }); (num(t249755) * double(!equal(get(e_102172, NM(409), SITE(160030)), TX(14194)))); }); (t249757 * num(({ Value t249756 = get(e_102172, NM(298), SITE(160031)); add(t249756, get(e_102172, NM(3775), SITE(160032))); }))); }) * 0.8));
}
// function 151204
Value w17855(const Call& c) { (void)c;     Value q2_102507 = c[0]; 
return Value(less(element(q2_102507, 2.0), Value(0.03), 1));
}
// function 152158
Value w17954(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_102904 = c[0]; 
return Value(({ Value t252665 = get(element(get(self, NM(3817), SITE(162706)), q2_102904), NM(79), SITE(162707)); equal(t252665, get(self, NM(79), SITE(162708))); }));
}
// function 152170
Value w17955(const Call& c) { (void)c;   const Value b_102894 = c.fn->held_()[0];  Value q2_102905 = c[0]; 
return Value(({ Value t252666 = element(q2_102905, 0.0); equal(t252666, get(b_102894, NM(87), SITE(162709))); }));
}
// fits 152840
Value w18051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_103245 = c[0]; 
Value m3_103246 = ({ Value t253653; t253653 = ({ const Value t253654 = self; const Value t253655 = get(t253654, NM(2091), SITE(163553)); if (t253655.none()) goto L253652; call(t253655, t253654, nullptr, uint32_t(0)); }); L253652: t253653; });
return Value((!truthy(m3_103246) || !truthy(({ const Value t253662 = ({ const Value t253658 = get(m3_103246, NM(298), SITE(163554)); !truthy(t253658) ? t253658 : ({ const Value t253656 = G.NIGHT3_4909; ({ const Value t253657[] = {name_103245}; invoke(t253656, NM(88), SITE(163555), t253657, uint32_t(1)); }); }); }); truthy(t253662) ? t253662 : ({ const Value t253661 = get(m3_103246, NM(1451), SITE(163556)); !truthy(t253661) ? t253661 : ({ const Value t253659 = G.RUBBER_4910; ({ const Value t253660[] = {name_103245}; invoke(t253659, NM(88), SITE(163557), t253660, uint32_t(1)); }); }); }); }))));
}
// function 152909
Value w18073(const Call& c) { (void)c;     Value w_103306 = c[0]; 
return ({ const Value t253871 = regex(TX(14283), ""); ({ const Value t253872[] = {w_103306}; invoke(t253871, NM(88), SITE(163706), t253872, uint32_t(1)); }); });
}
// one9 153815
Value w18166(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_103716 = c.fn->held_()[0]; const Value X_103707 = c.fn->held_()[1]; const Value o_103715 = c.fn->held_()[2]; const Value g_103708 = c.fn->held_()[3]; const Value k_103706 = c.fn->held_()[4]; const Value x_103705 = c.fn->held_()[5];  Value a2_103718 = c[0]; Value ya_103719 = c[1]; Value b_103720 = c[2]; Value far7_103721 = c[3]; 
double way3_103722 = (Jsign((num(a2_103718) - num(b_103720))) * num(u_103716)); double L3_103723 = Jhypot((num(a2_103718) - num(b_103720)), num(ya_103719)); double sag_103724 = ((way3_103722 < 0.0) ? std::sqrt(((0.375 * L3_103723) * (0.0015 - way3_103722))) : (0.024 * std::exp(((-way3_103722) * 90.0)))); Value tight2_103725 = ({ const Value t255078[] = {Value((way3_103722 / 0.05))}; call(G.clamp23_4924, undefined, t255078, uint32_t(1)); }); double hum2_103726 = ({ double t255080 = (num(tight2_103725) * 0.8); (t255080 * std::sin(({ double t255079 = (num(get(self, NM(161), SITE(164751))) * 173.0); (t255079 + (num(b_103720) * 9.0)); }))); }); Value xa_103727 = ({ const Value t255081[] = {add(a2_103718, o_103715)}; call(X_103707, undefined, t255081, uint32_t(1)); }); double y02_103728 = (num(g_103708) - (num(ya_103719) * num(k_103706))); Value xb_103729 = ({ const Value t255082[] = {b_103720}; call(X_103707, undefined, t255082, uint32_t(1)); }); double mx_103730 = (num(add(xa_103727, xb_103729)) / 2.0); double my_103731 = ({ Value t255084 = add(g_103708, Value(1.2)); Jmin(num(t255084), (({ double t255083 = (num(add(Value(y02_103728), g_103708)) / 2.0); (t255083 + ((2.0 * sag_103724) * num(k_103706))); }) + hum2_103726)); }); double q2_103732 = (((way3_103722 < 0.0) && less(Value(my_103731), g_103708, 1)) ? 1.1 : 1.0);
for (Walk t255085(listed({listed({TX(14326), Value((truthy(far7_103721) ? 2.4 : 3.2))}), listed({(truthy(far7_103721) ? TX(14327) : (less(tight2_103725, Value(0.5), 1) ? TX(14328) : TX(14329))), Value(((truthy(far7_103721) ? 1.2 : 1.8) * q2_103732))})})); t255085.next();) { const Value t255086 = listOf(t255085.now()); Value c2_103737 = element(t255086, 0.0); Value l_103738 = element(t255086, 1.0);
{
(void)({ const Value t255087 = c2_103737; set(x_103705, NM(185), t255087, SITE(164752)); t255087; });
(void)({ const Value t255088 = l_103738; set(x_103705, NM(189), t255088, SITE(164753)); t255088; });
(void)({ const Value t255089 = x_103705; invoke(t255089, NM(186), SITE(164754), nullptr, uint32_t(0)); });
(void)({ const Value t255090 = x_103705; ({ const Value t255091[] = {xa_103727, Value(y02_103728)}; invoke(t255090, NM(193), SITE(164755), t255091, uint32_t(2)); }); });
(void)({ const Value t255092 = x_103705; ({ const Value t255093[] = {Value(mx_103730), Value(my_103731), xb_103729, Value((num(g_103708) - 1.5))}; invoke(t255092, NM(248), SITE(164756), t255093, uint32_t(4)); }); });
(void)({ const Value t255094 = x_103705; invoke(t255094, NM(190), SITE(164757), nullptr, uint32_t(0)); });
}
}
if (truthy(far7_103721)) {
return undefined;
}
double f3_103733 = 0.7; double h4_103734 = (1.0 - f3_103733); double rx_103735 = ({ double t255095 = (((h4_103734 * h4_103734) * num(xa_103727)) + (((2.0 * h4_103734) * f3_103733) * mx_103730)); (t255095 + ((f3_103733 * f3_103733) * num(xb_103729))); }); double ry_103736 = ((((h4_103734 * h4_103734) * y02_103728) + (((2.0 * h4_103734) * f3_103733) * my_103731)) + ((f3_103733 * f3_103733) * (num(g_103708) - 1.5)));
(void)({ const Value t255096 = x_103705; invoke(t255096, NM(35), SITE(164758), nullptr, uint32_t(0)); });
(void)({ const Value t255097 = x_103705; ({ const Value t255098[] = {Value(rx_103735), Value(ry_103736)}; invoke(t255097, NM(207), SITE(164759), t255098, uint32_t(2)); }); });
(void)({ const Value t255099 = x_103705; ({ const Value t255100[] = {Value(({ double t255102 = ((h4_103734 * (my_103731 - y02_103728)) + (f3_103733 * ((num(g_103708) - 1.5) - my_103731))); std::atan2(t255102, ({ double t255101 = (h4_103734 * (mx_103730 - num(xa_103727))); (t255101 + (f3_103733 * (num(xb_103729) - mx_103730))); })); }))}; invoke(t255099, NM(654), SITE(164760), t255100, uint32_t(1)); }); });
(void)({ const Value t255103 = TX(13906); set(x_103705, NM(27), t255103, SITE(164761)); t255103; });
(void)({ const Value t255104 = G.INK8_4927; set(x_103705, NM(185), t255104, SITE(164762)); t255104; });
(void)({ const double t255105 = 0.7; set(x_103705, NM(189), Value(t255105), SITE(164763)); t255105; });
(void)({ const Value t255106 = x_103705; invoke(t255106, NM(186), SITE(164764), nullptr, uint32_t(0)); });
(void)({ const Value t255107 = x_103705; ({ const Value t255108[] = {Value(((-0.08) * num(k_103706))), Value(((-0.055) * num(k_103706))), Value((0.16 * num(k_103706))), Value((0.1 * num(k_103706)))}; invoke(t255107, NM(250), SITE(164765), t255108, uint32_t(4)); }); });
(void)({ const Value t255109 = x_103705; invoke(t255109, NM(188), SITE(164766), nullptr, uint32_t(0)); });
(void)({ const Value t255110 = x_103705; invoke(t255110, NM(190), SITE(164767), nullptr, uint32_t(0)); });
(void)({ const Value t255111 = x_103705; invoke(t255111, NM(40), SITE(164768), nullptr, uint32_t(0)); });
(void)({ const Value t255112 = TX(14313); set(x_103705, NM(185), t255112, SITE(164769)); t255112; });
(void)({ const double t255113 = 1.4; set(x_103705, NM(189), Value(t255113), SITE(164770)); t255113; });
(void)({ const Value t255114 = x_103705; invoke(t255114, NM(186), SITE(164771), nullptr, uint32_t(0)); });
(void)({ const Value t255115 = x_103705; ({ const Value t255116[] = {xb_103729, Value((num(g_103708) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_103706)))), Value(M_PI), Value(G.TAU65_4925)}; invoke(t255115, NM(202), SITE(164772), t255116, uint32_t(5)); }); });
(void)({ const Value t255117 = x_103705; invoke(t255117, NM(190), SITE(164773), nullptr, uint32_t(0)); });
return undefined;
}
// PY 154470
double f18226(Value H7_104012, Value z_104013, Box* yh_103972, double up6_103988, double f3_103984, double dz_103985) { 
return ({ Value t256131 = yh_103972->v; (num(t256131) - ({ double t256130 = ((num(H7_104012) - up6_103988) * f3_103984); (t256130 / num(add(z_104013, Value(dz_103985)))); })); });
}
Value w18226(const Call& c) { (void)c; Box* yh_103972 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_103988 = num(c.fn->held_()[1]); const double f3_103984 = num(c.fn->held_()[2]); const double dz_103985 = num(c.fn->held_()[3]); return Value(f18226(c[0], c[1], yh_103972, up6_103988, f3_103984, dz_103985)); }
// clad 156104
Value w18396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104880 = c[0]; 
Value c2_104881 = get(({ const Value t258333[] = {i_104880}; call(G.worn_943, undefined, t258333, uint32_t(1)); }), NM(167), SITE(167791)); Value b_104882 = ({ const Value t258334[] = {i_104880}; call(G.bodyOf_119, undefined, t258334, uint32_t(1)); }); Value key7_104883 = add(b_104882, c2_104881);
if (equal(get(self, NM(3911), SITE(167792)), key7_104883)) {
return undefined;
}
(void)({ const Value t258335 = key7_104883; set(self, NM(3911), t258335, SITE(167793)); t258335; });
Value A3_104884 = element(G.ART_990, b_104882); Value d_104885 = (truthy(get(A3_104884, NM(404), SITE(167794))) ? ({ const Value t258336[] = {b_104882, c2_104881}; call(G.dress_1008, undefined, t258336, uint32_t(2)); }) : null);
(void)({ Value t258338 = G.DRIVER_1462; ({ const Value t258337 = (truthy(d_104885) ? get(d_104885, NM(188), SITE(167795)) : get(G.DRIVES_1011, NM(188), SITE(167796))); set(t258338, NM(101), t258337, SITE(167797)); t258337; }); });
(void)({ Value t258340 = G.DRIVER_1462; ({ const Value t258339 = (truthy(d_104885) ? get(d_104885, NM(188), SITE(167798)) : TX(169)); set(t258340, NM(107), t258339, SITE(167799)); t258339; }); });
(void)({ Value t258342 = G.DRIVER_1462; ({ const Value t258341 = (truthy(d_104885) ? TX(4675) : TX(2)); set(t258342, NM(808), t258341, SITE(167800)); t258341; }); });
(void)({ Value t258345 = G.DRIVER_1462; ({ const Value t258344 = (truthy(d_104885) ? ({ const Value t258343 = get(d_104885, NM(113), SITE(167801)); truthy(t258343) ? t258343 : TX(405); }) : TX(2)); set(t258345, NM(829), t258344, SITE(167802)); t258344; }); });
return undefined;
}
// function 156643
Value w18446(const Call& c) { (void)c;   const Value x_105061 = c.fn->held_()[0];  Value s2_105200 = c[0]; Value q2_105201 = c[1]; 
return add(add(s2_105200, f18445(q2_105201, x_105061)), Value(9.0));
}
// function 156761
Value w18463(const Call& c) { (void)c;   const double tight2_105243 = num(c.fn->held_()[0]);  Value a2_105248 = c[0]; Value q2_105249 = c[1]; 
return add(a2_105248, Value(f18461(q2_105249, tight2_105243)));
}
// constructor 156978
Value w18487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_105334 = c[0]; Value may_105335 = c[1]; 
(void)({ const Value t259884 = steer2_105334; set(self, NM(2455), t259884, SITE(169662)); t259884; });
(void)({ const Value t259885 = may_105335; set(self, NM(1637), t259885, SITE(169663)); t259885; });
(void)({ const Value t259886 = TX(2); set(self, NM(554), t259886, SITE(169664)); t259886; });
(void)({ const bool t259887 = false; set(self, NM(81), Value(t259887), SITE(169665)); t259887; });
(void)({ const Value t259888 = self; invoke(t259888, NM(2494), SITE(169666), nullptr, uint32_t(0)); });
(void)({ const Value t259889 = Value(function(w18488, "", 0, {self}, 2)); set(self, NM(3946), t259889, SITE(169667)); t259889; });
(void)({ const Value t259890 = Value(function(w18489, "", 1, {self}, 2)); set(self, NM(2049), t259890, SITE(169668)); t259890; });
return self;
}
// function 156984
Value w18488(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t259891 = self; invoke(t259891, NM(2494), SITE(169669), nullptr, uint32_t(0)); });
}
// attempt 157443
static Sleeper g18543(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1161), SITE(170107)), TX(4912)) || equal(get(self, NM(1161), SITE(170108)), TX(14519)))) {
co_return undefined;
}
(void)({ const Value t260398 = TX(14519); set(self, NM(1161), t260398, SITE(170109)); t260398; });
(void)({ const double t260399 = 1.0; set(self, NM(553), Value(t260399), SITE(170110)); t260399; });
(void)({ const double t260400 = 0.0; set(self, NM(2629), Value(t260400), SITE(170111)); t260400; });
Value s2_105545 = (co_await Wait{({ const Value t260401 = get(get(self, NM(150), SITE(170112)), NM(1168), SITE(170113)); ({ const Value t260402[] = {Value(true)}; invoke(t260401, NM(551), SITE(170114), t260402, uint32_t(1)); }); })});
if (truthy(({ const Value t260403 = get(self, NM(516), SITE(170115)); truthy(t260403) ? t260403 : Value(!equal(get(self, NM(1161), SITE(170116)), TX(14519))); }))) {
co_return undefined;
}
if (equal(s2_105545, TX(2507))) {
{
(void)({ const Value t260404 = TX(4912); set(self, NM(1161), t260404, SITE(170117)); t260404; });
(void)({ const Value t260405 = self; ({ const Value t260406[] = {TX(4912)}; invoke(t260405, NM(2192), SITE(170118), t260406, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t260407 = TX(14512); set(self, NM(1161), t260407, SITE(170119)); t260407; });
(void)({ const Value t260408 = self; ({ const Value t260409[] = {(equal(s2_105545, TX(2870)) ? TX(2870) : TX(255))}; invoke(t260408, NM(2192), SITE(170120), t260409, uint32_t(1)); }); });
(void)({ const bool t260412 = false; set(({ const Value t260410 = get(self, NM(355), SITE(170121)); ({ const Value t260411[] = {TX(14520)}; invoke(t260410, NM(2439), SITE(170122), t260411, uint32_t(1)); }); }), NM(1096), Value(t260412), SITE(170123)); t260412; });
}
}
(void)({ const bool t260415 = true; set(({ const Value t260413 = get(self, NM(355), SITE(170124)); ({ const Value t260414[] = {TX(14503)}; invoke(t260413, NM(2439), SITE(170125), t260414, uint32_t(1)); }); }), NM(1096), Value(t260415), SITE(170126)); t260415; });
(void)({ const Value t260418 = get(({ const Value t260416 = get(self, NM(355), SITE(170127)); ({ const Value t260417[] = {TX(14521)}; invoke(t260416, NM(2439), SITE(170128), t260417, uint32_t(1)); }); }), NM(18), SITE(170129)); ({ const Value t260419[] = {TX(4912), Value(equal(s2_105545, TX(2507)))}; invoke(t260418, NM(19), SITE(170130), t260419, uint32_t(2)); }); });
(void)({ Value t260421; t260421 = ({ const Value t260422 = get(self, NM(150), SITE(170131)); const Value t260423 = get(t260422, NM(1787), SITE(170132)); if (t260423.none()) goto L260420; call(t260423, t260422, nullptr, uint32_t(0)); }); L260420: t260421; });
co_return undefined;
}
Value w18543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// letGo 158037
Value w18598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t261094(listed({TX(4897), TX(4977), TX(4704), TX(2817)})); t261094.next();) { Value n3_105798 = t261094.now();
if (truthy(element(get(self, NM(194), SITE(170733)), n3_105798))) {
{
(void)({ const double t261095 = 0.0; put(get(self, NM(194), SITE(170734)), n3_105798, Value(t261095)); t261095; });
(void)({ const Value t261096 = get(self, NM(209), SITE(170735)); ({ const Value t261097[] = {n3_105798, Value(0.0)}; invoke(t261096, NM(726), SITE(170736), t261097, uint32_t(2)); }); });
}
}
}
for (Keys t261098(get(self, NM(1238), SITE(170737))); t261098.next();) { Value a2_105799 = t261098.now();
if (truthy(element(get(self, NM(1238), SITE(170738)), a2_105799))) {
(void)({ Value t261100; t261100 = ({ const Value t261101 = element(get(get(self, NM(209), SITE(170739)), NM(2057), SITE(170740)), a2_105799); if (t261101.none()) goto L261099; const Value t261102 = get(t261101, NM(668), SITE(170741)); if (t261102.none()) goto L261099; call(t261102, t261101, nullptr, uint32_t(0)); }); L261099: t261100; });
}
}
(void)({ const Value t261103 = Value(object()); set(self, NM(1238), t261103, SITE(170742)); t261103; });
return undefined;
}
// constructor 158096
Value w18604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_105817 = c[0]; 
(void)({ const Value t261163 = pad3_105817; set(self, NM(897), t261163, SITE(170791)); t261163; });
(void)({ const double t261164 = 1.0; set(self, NM(1437), Value(t261164), SITE(170792)); t261164; });
(void)({ const Value t261165 = Value(array()); set(self, NM(1902), t261165, SITE(170793)); t261165; });
(void)({ const double t261166 = 0.0; set(self, NM(566), Value(t261166), SITE(170794)); t261166; });
(void)({ const double t261168 = ({ const double t261167 = 0.0; set(self, NM(4), Value(t261167), SITE(170795)); t261167; }); set(self, NM(78), Value(t261168), SITE(170796)); t261168; });
(void)({ const Value t261169 = listed({Value(0.0), Value(0.0)}); set(self, NM(2164), t261169, SITE(170797)); t261169; });
(void)({ const Value t261170 = null; set(self, NM(38), t261170, SITE(170798)); t261170; });
(void)({ const double t261171 = 0.0; set(self, NM(105), Value(t261171), SITE(170799)); t261171; });
(void)({ const double t261172 = 0.0; set(self, NM(87), Value(t261172), SITE(170800)); t261172; });
return self;
}
// lines 158877
Value w18640(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14626)}), listed({TX(14627), TX(14628), TX(14629)}), listed({TX(2543), TX(14630), TX(14631)}), listed({TX(2973), TX(14632), TX(14633)}), listed({TX(14627), TX(14634), TX(14635)}), listed({TX(2973), TX(14636), TX(14637)}), listed({TX(2543), TX(14638), TX(3262)}), listed({TX(2), TX(14639)}), listed({TX(14627), TX(14640), TX(14641)}), listed({TX(2), TX(14642)})});
}
// ask 158889
Value w18641(const Call& c) { (void)c;     Value x_105889 = c[0]; 
return listed({TX(14643), listed({listed({TX(4021), TX(14644), TX(14645), (less(get(get(x_105889, NM(78), SITE(170953)), NM(1968), SITE(170954)), Value(2.0), 0) ? TX(3286) : TX(2))}), listed({TX(4821), TX(14646), TX(14647)})})});
}
// ask 158956
Value w18661(const Call& c) { (void)c;      
return listed({TX(14727), listed({listed({TX(3315), TX(14728), TX(14729)}), listed({TX(2870), TX(14730), TX(14731)})})});
}
// tease 159095
Value w18705(const Call& c) { (void)c;      
return TX(14879);
}
// only 159413
Value w18803(const Call& c) { (void)c;     Value x_106038 = c[0]; 
return Value(equal(get(get(x_106038, NM(208), SITE(171103)), NM(479), SITE(171104)), TX(3049)));
}
// act 159487
Value w18817(const Call& c) { (void)c;     Value x_106052 = c[0]; Value k_106053 = c[1]; Value D10_106054 = c[2]; 
(void)({ const Value t261448 = TX(2487); set(get(get(x_106052, NM(78), SITE(171123)), NM(2064), SITE(171124)), NM(76), t261448, SITE(171125)); t261448; });
(void)({ const double t261449 = 1.0; set(get(x_106052, NM(208), SITE(171126)), NM(2082), Value(t261449), SITE(171127)); t261449; });
(void)({ const Value t261450 = D10_106054; ({ const Value t261451[] = {get(x_106052, NM(78), SITE(171128))}; invoke(t261450, NM(2580), SITE(171129), t261451, uint32_t(1)); }); });
return undefined;
}
// lines 159561
Value w18838(const Call& c) { Globals& G = *now_; (void)c;     Value x_106081 = c[0]; 
Value e_106082 = get(get(get(x_106081, NM(78), SITE(171182)), NM(2064), SITE(171183)), NM(76), SITE(171184));
return ({ Arr* t261480 = array(10); t261480->push(listed({TX(345), TX(15422)})); t261480->push(listed({TX(2), TX(15423)})); t261480->push(listed({TX(2543), TX(15424), TX(14629)})); t261480->push(listed({TX(2), TX(15425)})); t261480->push(listed({TX(345), TX(15426)})); spread(t261480, (equal(e_106082, TX(3049)) ? listed({listed({TX(2), TX(15427)}), listed({TX(2), TX(15428)}), listed({TX(2544), TX(15429), TX(15430)})}) : (equal(e_106082, TX(2487)) ? listed({listed({TX(2), TX(15431)}), listed({TX(2544), TX(15432), TX(14597)})}) : (equal(e_106082, TX(3050)) ? listed({listed({TX(2), TX(15433)}), listed({TX(2), TX(15434)}), listed({TX(2544), TX(15435), TX(15436)})}) : listed({listed({TX(2), TX(15437)}), listed({TX(2), TX(15438)}), listed({TX(2544), TX(15439), TX(6511)}), listed({TX(14604), TX(15440), TX(13890)})}))))); spread(t261480, (equal(get(get(x_106081, NM(208), SITE(171185)), NM(2062), SITE(171186)), TX(3045)) ? listed({listed({TX(2), TX(15441)})}) : (truthy(({ const Value t261481[] = {x_106081}; call(G.told2_5053, undefined, t261481, uint32_t(1)); })) ? listed({listed({TX(3046), TX(15442), TX(15443)})}) : Value(array())))); spread(t261480, (equal(get(get(x_106081, NM(253), SITE(171189)), NM(124), SITE(171190)), TX(39)) ? listed({listed({TX(14627), TX(15444), TX(15445)})}) : (equal(get(get(x_106081, NM(253), SITE(171187)), NM(124), SITE(171188)), TX(8691)) ? listed({listed({TX(14627), TX(15446), TX(15445)})}) : Value(array())))); t261480->push(listed({TX(345), TX(15447)})); t261480->push(listed({TX(2544), TX(15448), TX(307)})); Value{t261480}; });
}
// tease 159604
Value w18850(const Call& c) { (void)c;     Value x_106093 = c[0]; 
return (equal(get(get(get(x_106093, NM(78), SITE(171216)), NM(2064), SITE(171217)), NM(76), SITE(171218)), TX(3050)) ? TX(15485) : (equal(get(get(get(x_106093, NM(78), SITE(171213)), NM(2064), SITE(171214)), NM(76), SITE(171215)), TX(3051)) ? TX(15486) : TX(15487)));
}
// function 159687
Value w18877(const Call& c) { (void)c;     Value x_106111 = c[0]; 
return Value(less(get(x_106111, NM(153), SITE(171247)), Value(40.0), 0));
}
// function 159702
Value w18881(const Call& c) { (void)c;     Value x_106115 = c[0]; 
return Value(equal(get(get(x_106115, NM(208), SITE(171252)), NM(2062), SITE(171253)), TX(3045)));
}
// function 160456
Value w19026(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106381 = c.fn->held_()[0];  Value h4_106382 = c[0]; 
return ({ const bool t261908 = (!equal(get(h4_106382, NM(4001), SITE(171546)), Value(false)) && less(get(h4_106382, NM(513), SITE(171547)), Value(0.0), 1)); !t261908 ? Value(t261908) : ({ const Value t261904 = get(h4_106382, NM(2825), SITE(171548)); ({ const Value t261905[] = {({ const Value t261907 = ({ Value t261906 = made(SHAPE(817), {TX(15598), TX(1632)}); element(t261906, get(element(G.CARS4_5089, i_106381), NM(57), SITE(171549))); }); truthy(t261907) ? t261907 : TX(2613); })}; invoke(t261904, NM(311), SITE(171550), t261905, uint32_t(1)); }); }); });
}
// tellsOf 160478
Value w19038(const Call& c) { (void)c;     Value car3_106397 = c[0]; 
return ({ const Value t261946 = ({ const Value t261944 = get(car3_106397, NM(1994), SITE(171569)); ({ const Value t261945[] = {Value(function(w19039, "", 1, {car3_106397}, 2))}; invoke(t261944, NM(53), SITE(171570), t261945, uint32_t(1)); }); }); ({ const Value t261947[] = {Value(function(w19040, "", 1, {car3_106397}, 2))}; invoke(t261946, NM(16), SITE(171571), t261947, uint32_t(1)); }); });
}
// short 160538
Value w19052(const Call& c) { (void)c;     Value n3_106423 = c[0]; 
return ({ const Value t262025 = ({ const Value t262021 = ({ const Value t262019 = ({ const Value t262018 = n3_106423; truthy(t262018) ? t262018 : TX(2); }); ({ const Value t262020[] = {TX(249)}; invoke(t262019, NM(20), SITE(171614), t262020, uint32_t(1)); }); }); ({ const Value t262022[] = {Value(0.0), Value((truthy(({ const Value t262023 = regex(TX(15609), ""); ({ const Value t262024[] = {n3_106423}; invoke(t262023, NM(88), SITE(171615), t262024, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t262021, NM(237), SITE(171616), t262022, uint32_t(2)); }); }); ({ const Value t262026[] = {TX(249)}; invoke(t262025, NM(17), SITE(171617), t262026, uint32_t(1)); }); });
}
// function 161087
Value w19189(const Call& c) { (void)c;   const Value id_106570 = c.fn->held_()[0];  Value x_106578 = c[0]; 
return Value(({ Value t262336 = get(x_106578, NM(50), SITE(171887)); equal(t262336, Value(num(id_106570))); }));
}
// function 161090
Value w19190(const Call& c) { Globals& G = *now_; (void)c;   const Value b_106572 = c.fn->held_()[0];  Value f3_106579 = c[0]; 
return Value((({ Value t262338 = get(element(G.FAULTS_5111, f3_106579), NM(559), SITE(171888)); (num(t262338) * num(({ const Value t262337 = element(b_106572, get(element(G.FAULTS_5111, f3_106579), NM(1851), SITE(171889))); truthy(t262337) ? t262337 : Value(0.0); }))); }) * 0.5));
}
// noRoof 161993
Value w19302(const Call& c) { Globals& G = *now_; (void)c;     Value i_106879 = c[0]; 
return ({ const Value t263514 = ({ const Value t263512 = ({ const Value t263506 = listed({TX(3111), TX(1632)}); ({ const Value t263507[] = {({ Value t263509; t263509 = ({ const Value t263510 = element(G.CARS4_5089, i_106879); if (t263510.none()) goto L263508; get(t263510, NM(57), SITE(172779)); }); L263508: t263509; })}; invoke(t263506, NM(311), SITE(172780), t263507, uint32_t(1)); }); }); truthy(t263512) ? t263512 : Value(equal(({ const Value t263511[] = {i_106879}; call(G.bodyOf_119, undefined, t263511, uint32_t(1)); }), Value(15.0))); }); truthy(t263514) ? t263514 : Value(equal(({ const Value t263513[] = {i_106879}; call(G.bodyOf_119, undefined, t263513, uint32_t(1)); }), Value(22.0))); });
}
// go 162962
Value w19347(const Call& c) { (void)c;     Value label2_106977 = c[0]; Value to2_106978 = c[1]; Value t263699 = c[2]; if (t263699.undef()) t263699 = Value(object()); Value x_106979 = t263699; 
return ({ Obj* t263700 = object(4); t263700->put(NM(2034), label2_106977); t263700->put(NM(80), to2_106978); t263700->put(NM(512), TX(2)); copyInto(t263700, x_106979); Value{t263700}; });
}
// function 163058
Value w19386(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107066 = c.fn->held_()[0];  Value c3_107078 = c[0]; 
return ({ const Value t264292[] = {s2_107066, c3_107078}; call(G.ready6_5190, undefined, t264292, uint32_t(2)); });
}
// scene 163213
Value w19497(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107267 = c[0]; Value id_107268 = c[1]; 
return ({ const Value t265078 = G.TALE_5345; ({ const Value t265079[] = {s2_107267, id_107268}; invoke(t265078, NM(2069), SITE(174398), t265079, uint32_t(2)); }); });
}
// function 164108
Value w19588(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107471 = c.fn->held_()[0]; const Value B13_107473 = c.fn->held_()[1]; const Value on13_107472 = c.fn->held_()[2];  Value m3_107474 = c[0]; Value n3_107475 = c[1]; 
return ({ const Value t265682 = get(c2_107471, NM(259), SITE(175171)); ({ const Value t265683[] = {({ const Value t265684 = c2_107471; ({ const Value t265685[] = {m3_107474}; invoke(t265684, NM(122), SITE(175172), t265685, uint32_t(1)); }); }), Value((num(B13_107473) - ({ double t265686 = (G.HIGH5_5369 - 0.34); (t265686 * num(get(get(c2_107471, NM(565), SITE(175173)), NM(87), SITE(175174)))); }))), Value(function(w19589, "", 1, {on13_107472, n3_107475}, 2))}; invoke(t265682, NM(54), SITE(175175), t265683, uint32_t(3)); }); });
}
// blow2 164744
Value w19683(const Call& c) { (void)c;     Value t_107748 = c[0]; Value hits2_107749 = c[1]; Value a2_107750 = c[2]; 
return Value((num(a2_107750) * num(({ const Value t266375 = global(NM(14), SITE(175864)); ({ Arr* t266376 = array(2); t266376->push(Value(1.0)); spread(t266376, ({ const Value t266377 = hits2_107749; ({ const Value t266378[] = {Value(function(w19684, "", 1, {t_107748}, 2))}; invoke(t266377, NM(16), SITE(175865), t266378, uint32_t(1)); }); })); const Value t266376r = invoke(t266375, NM(257), SITE(175866), t266376->a, uint32_t(t266376->n)); keep(t266376); t266376r; }); }))));
}
// DIM 164796
Value w19699(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_5430;
}
// function 165910
Value w19859(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108150 = c[0]; 
const Value t267352 = c2_108150; needObject(t267352); Value P16_108151 = get(t267352, NM(797), SITE(176551)); double x_108152 = (num(get(get(get(P16_108151, NM(54), SITE(176552)), NM(4062), SITE(176553)), NM(7), SITE(176554))) - 0.16); Value w_108153 = ({ const Value t267353[] = {TX(2972), get(P16_108151, NM(481), SITE(176555)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t267353, uint32_t(3)); });
(void)({ const Value t267356 = ({ const Value t267354 = w_108153; ({ const Value t267355[] = {Value(x_108152), Value(1.0)}; invoke(t267354, NM(1065), SITE(176556), t267355, uint32_t(2)); }); }); ({ const Value t267357[] = {Value(1.0)}; invoke(t267356, NM(804), SITE(176557), t267357, uint32_t(1)); }); });
Value t0_108154 = get(w_108153, NM(160), SITE(176558));
(void)({ const Value t267364 = ({ const Value t267362 = ({ const Value t267360 = ({ const Value t267358 = w_108153; ({ const Value t267359[] = {TX(4166), Value(3.2), made(SHAPE(927), {made(SHAPE(1456), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t267358, NM(1069), SITE(176559), t267359, uint32_t(3)); }); }); ({ const Value t267361[] = {TX(1103), Value(1.6)}; invoke(t267360, NM(1069), SITE(176560), t267361, uint32_t(2)); }); }); ({ const Value t267363[] = {get(P16_108151, NM(481), SITE(176561)), Value(1.0)}; invoke(t267362, NM(1065), SITE(176562), t267363, uint32_t(2)); }); }); invoke(t267364, NM(76), SITE(176563), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108153, NM(160), SITE(176564)), listed({listed({add(t0_108154, Value(2.4)), TX(2972), TX(16610)})}), Value(array()), Value(function(w19860, "at", 1, {t0_108154, w_108153, P16_108151}, 2))});
}
// function 165957
Value w19877(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108187 = c.fn->held_()[0];  Value p2_108189 = c[0]; 
double f3_108190 = (less(t_108187, element(G.RING2_5481, 0.0), 0) ? 9.0 : (less(t_108187, element(G.RING2_5481, 1.0), 0) ? (num(t_108187) - num(element(G.RING2_5481, 0.0))) : (num(t_108187) - num(element(G.RING2_5481, 1.0)))));
(void)({ const Value t267463 = p2_108189; ({ const Value t267464[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7258), Value(0.004)}; invoke(t267463, NM(210), SITE(176634), t267464, uint32_t(3)); }); });
{ double q2_108191 = 0.0;
for (; (q2_108191 < 14.0); (q2_108191 = (q2_108191 + 1.0))) {
(void)({ const Value t267466 = p2_108189; ({ const Value t267467[] = {Value(0.0), Value(0.0), Value(function(w19878, "", 1, {}, 2)), Value(({ double t267469 = (({ double t267468 = q2_108191; (t267468 * num(G.TAU71_5419)); }) / 14.0); (t267469 + (0.02 * std::sin((num(t_108187) * 40.0)))); }))}; invoke(t267466, NM(463), SITE(176635), t267467, uint32_t(4)); }); });
} }
(void)({ const Value t267470 = p2_108189; ({ const Value t267471[] = {Value(0.0), Value(0.0), Value(0.052), TX(4128)}; invoke(t267470, NM(150), SITE(176636), t267471, uint32_t(4)); }); });
(void)({ const Value t267472 = p2_108189; ({ const Value t267473[] = {Value(0.0), Value(0.0), Value(0.015), TX(4094), Value(0.0)}; invoke(t267472, NM(150), SITE(176637), t267473, uint32_t(5)); }); });
if ((f3_108190 < 0.6)) {
for (Walk t267474(listed({Value(0.09), Value(0.13), Value(0.17)})); t267474.next();) { Value e_108193 = t267474.now();
(void)({ const Value t267475 = p2_108189; ({ const Value t267476[] = {Value(0.0), Value(0.0), add(e_108193, Value((f3_108190 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16618), Value((0.7 - f3_108190)), TX(22)}), Value(0.006)}; invoke(t267475, NM(202), SITE(176638), t267476, uint32_t(7)); }); });
}
}
return undefined;
}
// RARE 166022
Value w19904(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_5555;
}
// function 166516
Value w19965(const Call& c) { (void)c;   const Value n3_108299 = c.fn->held_()[0]; const double pk_108303 = num(c.fn->held_()[1]); const double u_108301 = num(c.fn->held_()[2]); const Value z_108300 = c.fn->held_()[3];  Value p_108304 = c[0]; 
return ({ const Value t267772 = p_108304; ({ const Value t267773[] = {Value(0.0), Value(0.0), Value(function(w19966, "", 1, {n3_108299, Value(pk_108303)}, 2)), Value(0.0), ((std::cos(u_108301) > 0.0) ? z_108300 : Value((-num(z_108300)))), z_108300}; invoke(t267772, NM(463), SITE(176913), t267773, uint32_t(6)); }); });
}
// function 166696
Value w19995(const Call& c) { (void)c;   const Value p_108368 = c.fn->held_()[0];  const Value t268007 = listOf(c[0]); Value c2_108376 = element(t268007, 0.0); Value a2_108377 = element(t268007, 1.0); Value b_108378 = element(t268007, 2.0); Value q2_108379 = element(t268007, 3.0); 
return ({ const Value t268008 = p_108368; ({ const Value t268009[] = {q2_108379, a2_108377, b_108378, Value(0.075), c2_108376}; invoke(t268008, NM(160), SITE(177076), t268009, uint32_t(5)); }); });
}
// function 167175
Value w20024(const Call& c) { (void)c;   const Value f3_108459 = c.fn->held_()[0];  Value c2_108460 = c[0]; 
if (truthy(get(get(c2_108460, NM(797), SITE(177219)), NM(585), SITE(177220)))) {
(void)({ const Value t268292[] = {c2_108460}; call(f3_108459, undefined, t268292, uint32_t(1)); });
}
return undefined;
}
// function 167269
Value w20054(const Call& c) { (void)c;   const Value c2_108518 = c.fn->held_()[0];  Value p_108520 = c[0]; 
{ double n3_108523 = 1.0;
for (; (n3_108523 < 5.0); (n3_108523 = (n3_108523 + 1.0))) {
(void)({ const Value t268445 = p_108520; ({ const Value t268446[] = {listed({listed({Value(((-n3_108523) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_108523) * 0.055))})}), TX(16760), Value(0.003)}; invoke(t268445, NM(210), SITE(177387), t268446, uint32_t(3)); }); });
} }
double u_108521 = (0.5 + (0.5 * std::sin((num(get(c2_108518, NM(160), SITE(177388))) * 0.31)))); double y_108522 = ((-0.06) - (0.24 * u_108521));
(void)({ const Value t268447 = p_108520; ({ const Value t268448[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_108522)})}), TX(16761), Value(0.003)}; invoke(t268447, NM(210), SITE(177389), t268448, uint32_t(3)); }); });
(void)({ const Value t268449 = p_108520; ({ const Value t268450[] = {Value((-0.02)), Value(y_108522), Value(0.011), TX(16762), Value(0.0)}; invoke(t268449, NM(150), SITE(177390), t268450, uint32_t(5)); }); });
for (Walk t268451(listed({Value((-1.0)), Value(1.0)})); t268451.next();) { Value d_108524 = t268451.now();
{ double n3_108525 = 0.0;
for (; (n3_108525 < 3.0); (n3_108525 = (n3_108525 + 1.0))) {
(void)({ const Value t268453 = p_108520; ({ const Value t268454[] = {listed({listed({Value((-0.02)), Value(y_108522)}), listed({Value(((-0.02) + (num(d_108524) * 0.018))), Value(((y_108522 + 0.01) - (n3_108525 * 0.009)))})}), TX(16762), Value(0.003)}; invoke(t268453, NM(210), SITE(177391), t268454, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 169547
Value w20281(const Call& c) { (void)c;   const Value who3_109128 = c.fn->held_()[0]; const Value when2_109129 = c.fn->held_()[1];  Value l_109130 = c[0]; 
return Value((equal(element(l_109130, 1.0), who3_109128) && equal(element(l_109130, 2.0), when2_109129)));
}
// function 169667
Value w20315(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109209 = c[0]; 
const Value t270086 = c2_109209; needObject(t270086); Value P16_109210 = get(t270086, NM(797), SITE(178421)); Value near13_109211 = add(get(P16_109210, NM(481), SITE(178422)), Value(1.0)); Value w_109212 = ({ const Value t270087[] = {get(c2_109209, NM(1057), SITE(178423)), Value((num(get(P16_109210, NM(12), SITE(178424))) - 0.4))}; construct(G.Way2_5403, t270087, uint32_t(2)); }); Value h4_109213 = ({ const Value t270088[] = {TX(2971), get(P16_109210, NM(481), SITE(178425))}; construct(G.Way2_5403, t270088, uint32_t(2)); });
(void)({ const Value t270091 = ({ const Value t270089 = w_109212; ({ const Value t270090[] = {Value((num(get(P16_109210, NM(481), SITE(178426))) - 0.78)), Value(1.3)}; invoke(t270089, NM(1065), SITE(178427), t270090, uint32_t(2)); }); }); ({ const Value t270092[] = {Value(1.0)}; invoke(t270091, NM(804), SITE(178428), t270092, uint32_t(1)); }); });
Value t_109214 = get(w_109212, NM(160), SITE(178429));
(void)({ const Value t270101 = ({ const Value t270099 = ({ const Value t270097 = ({ const Value t270095 = ({ const Value t270093 = w_109212; ({ const Value t270094[] = {TX(85), Value(3.2)}; invoke(t270093, NM(1069), SITE(178430), t270094, uint32_t(2)); }); }); ({ const Value t270096[] = {TX(1089), Value(3.0)}; invoke(t270095, NM(1069), SITE(178431), t270096, uint32_t(2)); }); }); ({ const Value t270098[] = {TX(1131), Value(1.6)}; invoke(t270097, NM(1069), SITE(178432), t270098, uint32_t(2)); }); }); ({ const Value t270100[] = {Value((num(get(P16_109210, NM(12), SITE(178433))) - 0.5)), Value(1.3)}; invoke(t270099, NM(1065), SITE(178434), t270100, uint32_t(2)); }); }); ({ const Value t270102[] = {Value(1.0)}; invoke(t270101, NM(76), SITE(178435), t270102, uint32_t(1)); }); });
(void)({ const Value t270111 = ({ const Value t270109 = ({ const Value t270107 = ({ const Value t270105 = ({ const Value t270103 = h4_109213; ({ const Value t270104[] = {Value((num(t_109214) - 0.4))}; invoke(t270103, NM(1080), SITE(178436), t270104, uint32_t(1)); }); }); ({ const Value t270106[] = {Value((-1.0))}; invoke(t270105, NM(804), SITE(178437), t270106, uint32_t(1)); }); }); ({ const Value t270108[] = {TX(1290), Value(6.0)}; invoke(t270107, NM(1069), SITE(178438), t270108, uint32_t(2)); }); }); ({ const Value t270110[] = {TX(1337), Value(2.0)}; invoke(t270109, NM(1069), SITE(178439), t270110, uint32_t(2)); }); }); invoke(t270111, NM(76), SITE(178440), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {add(({ const Value t270112[] = {w_109212, h4_109213}; call(G.long2_5650, undefined, t270112, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_109214, Value(0.2)), TX(3400), TX(16918)}), listed({add(t_109214, Value(4.2)), TX(2971), TX(16918)})}), Value(array()), Value(function(w20316, "at", 1, {h4_109213, w_109212}, 2))});
}
// at 169715
Value w20329(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109251 = c.fn->held_()[0]; const Value t0_109252 = c.fn->held_()[1];  Value t_109253 = c[0]; 
return made(SHAPE(2715), {({ const Value t270196 = w_109251; ({ const Value t270197[] = {t_109253}; invoke(t270196, NM(54), SITE(178527), t270197, uint32_t(1)); }); }), made(SHAPE(1014), {Value(({ double t270201 = ({ Value t270200 = ({ const Value t270198[] = {t_109253, Value(0.0), Value(0.6)}; call(G.S23_5647, undefined, t270198, uint32_t(3)); }); (num(t270200) * (1.0 - num(({ const Value t270199[] = {t_109253, Value((num(get(w_109251, NM(160), SITE(178528))) - 1.2)), Value((num(get(w_109251, NM(160), SITE(178529))) - 0.5))}; call(G.S23_5647, undefined, t270199, uint32_t(3)); })))); }); (t270201 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_109253) - num(t0_109252)) - 2.7)) * 6.0))))); }))})});
}
// lim7 169997
Value w20418(const Call& c) { (void)c;     Value v_109466 = c[0]; Value a2_109467 = c[1]; Value b_109468 = c[2]; 
return Value(Jmax(num(a2_109467), Jmin(num(b_109468), num(v_109466))));
}
// hush 170232
Value w20439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_109545 = c[0]; 
Value q2_109546 = ({ const Value t270995 = get(self, NM(81), SITE(179187)); ({ const Value t270996[] = {who3_109545}; invoke(t270995, NM(203), SITE(179188), t270996, uint32_t(1)); }); });
if (!truthy(q2_109546)) {
return undefined;
}
(void)({ const Value t270997 = get(self, NM(81), SITE(179189)); ({ const Value t270998[] = {who3_109545}; invoke(t270997, NM(533), SITE(179190), t270998, uint32_t(1)); }); });
{ try {
Value t_109547 = get(get(self, NM(2072), SITE(179191)), NM(3736), SITE(179192));
(void)({ const Value t271000 = get(get(q2_109546, NM(194), SITE(179193)), NM(793), SITE(179194)); ({ const Value t271001[] = {Value(0.0), t_109547, Value(0.02)}; invoke(t271000, NM(3738), SITE(179195), t271001, uint32_t(3)); }); });
(void)({ const Value t271002 = get(q2_109546, NM(78), SITE(179196)); ({ const Value t271003[] = {add(t_109547, Value(0.12))}; invoke(t271002, NM(1088), SITE(179197), t271003, uint32_t(1)); }); });
}
 catch (Thrown& t270999) { (void)t270999; 
} }
return undefined;
}
// speak 170751
Value w20497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_109704 = c[0]; Value id_109705 = c[1]; Value t271571 = c[2]; if (t271571.undef()) t271571 = Value(0.0); Value wait_109706 = t271571; 
(void)({ const Value t271580 = made(SHAPE(2739), {who3_109704, id_109705, ({ const Value t271575 = ({ Value t271573; t271573 = ({ const Value t271574 = element(G.BY_5641, id_109705); if (t271574.none()) goto L271572; element(t271574, 3.0); }); L271572: t271573; }); truthy(t271575) ? t271575 : TX(2); }), Value((-num(wait_109706))), Value((1.5 + (num(lengthOf(({ const Value t271579 = ({ Value t271577; t271577 = ({ const Value t271578 = element(G.BY_5641, id_109705); if (t271578.none()) goto L271576; element(t271578, 3.0); }); L271576: t271577; }); truthy(t271579) ? t271579 : TX(2); }), SITE(179744))) * 0.055)))}); set(self, NM(2119), t271580, SITE(179745)); t271580; });
(void)({ Value t271582; t271582 = ({ const Value t271583 = self; const Value t271584 = get(t271583, NM(2622), SITE(179746)); if (t271584.none()) goto L271581; ({ const Value t271585[] = {id_109705}; call(t271584, t271583, t271585, uint32_t(1)); }); }); L271581: t271582; });
return undefined;
}
// function 171274
Value w20587(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110003 = c[0]; 
(void)({ const Value t272685[] = {p2_110003}; call(G.brick_1844, undefined, t272685, uint32_t(1)); });
(void)({ const Value t272686 = p2_110003; ({ const Value t272687[] = {Value(0.04), Value(0.065), Value(function(w20588, "", 1, {}, 2))}; invoke(t272686, NM(463), SITE(180885), t272687, uint32_t(3)); }); });
return undefined;
}
// function 171291
Value w20590(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109993 = c.fn->held_()[0];  Value p2_110010 = c[0]; 
(void)({ const Value t272701[] = {p2_110010}; call(G.creeper_1798, undefined, t272701, uint32_t(1)); });
(void)({ const Value t272702 = p2_110010; ({ const Value t272703[] = {Value(0.12), Value(0.125), Value(function(w20591, "", 1, {t_109993}, 2))}; invoke(t272702, NM(463), SITE(180892), t272703, uint32_t(3)); }); });
return undefined;
}
// function 171377
Value w20614(const Call& c) { (void)c;   const Value c2_110040 = c.fn->held_()[0];  Value q2_110046 = c[0]; 
return Value(({ Value t272854 = get(q2_110046, NM(148), SITE(181027)); equal(t272854, get(c2_110040, NM(148), SITE(181028))); }));
}
// sign 172704
Value w20822(const Call& c) { (void)c;     Value l_110717 = c[0]; 
return Value(((num(({ Value t274387 = get(element(l_110717, 2.0), NM(270), SITE(182088)); add(t274387, get(element(l_110717, 3.0), NM(270), SITE(182089))); })) / 2.0) + 0.1));
}
// cam 172824
Value w20840(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110778 = c[0]; 
return made(SHAPE(246), {Value((truthy(get(c2_110778, NM(484), SITE(182219))) ? 0.0 : ({ double t274582 = (1.1 * num(({ const Value t274580[] = {get(c2_110778, NM(160), SITE(182217)), Value(3.4), Value(G.STOP2_5802)}; call(G.st_5762, undefined, t274580, uint32_t(3)); }))); (t274582 * (1.0 - num(({ const Value t274581[] = {get(c2_110778, NM(160), SITE(182218)), Value((G.GO4_5804 + 0.4)), Value((G.OFF2_5805 - 0.4))}; call(G.st_5762, undefined, t274581, uint32_t(3)); })))); }))), Value(1.0)});
}
// function 172925
Value w20853(const Call& c) { Globals& G = *now_; (void)c;   const Value o_110840 = c.fn->held_()[0];  Value v_110842 = c[0]; Value i_110843 = c[1]; 
return Value(double(i32(num(({ const Value t274786[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_110843), v_110842, o_110840}; call(G.mix34_5760, undefined, t274786, uint32_t(3)); }))) | i32(0.0)));
}
// constructor 173015
Value w20870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_110885 = c[0]; Value take3_110886 = c[1]; 
(void)({ const Value t274844 = app_110885; set(self, NM(3637), t274844, SITE(182370)); t274844; });
(void)({ const Value t274845 = take3_110886; set(self, NM(600), t274845, SITE(182371)); t274845; });
(void)({ const double t274846 = 40.0; set(self, NM(566), Value(t274846), SITE(182372)); t274846; });
(void)({ const Value t274847 = null; set(self, NM(81), t274847, SITE(182373)); t274847; });
(void)({ const double t274848 = 0.0; set(self, NM(160), Value(t274848), SITE(182374)); t274848; });
(void)({ const Value t274849 = null; set(self, NM(1314), t274849, SITE(182375)); t274849; });
(void)({ const Value t274850 = Value(object()); set(self, NM(3703), t274850, SITE(182376)); t274850; });
(void)({ const Value t274851 = made(SHAPE(2787), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1383), t274851, SITE(182377)); t274851; });
(void)({ const Value t274852 = made(SHAPE(2788), {TX(17267), null, Value(1.0)}); set(self, NM(713), t274852, SITE(182378)); t274852; });
Value b_110887 = ({ const Value t274855 = ({ const Value t274853 = global(NM(5), SITE(182379)); ({ const Value t274854[] = {TX(17079)}; invoke(t274853, NM(41), SITE(182380), t274854, uint32_t(1)); }); }); set(self, NM(84), t274855, SITE(182381)); t274855; });
(void)({ const Value t274856 = TX(17268); set(b_110887, NM(2418), t274856, SITE(182382)); t274856; });
(void)({ const Value t274857 = b_110887; ({ const Value t274858[] = {TX(69), TX(17269)}; invoke(t274857, NM(90), SITE(182383), t274858, uint32_t(2)); }); });
(void)({ const Value t274859 = TX(17270); set(b_110887, NM(92), t274859, SITE(182384)); t274859; });
(void)({ const Value t274862 = ({ const Value t274860 = b_110887; ({ const Value t274861[] = {TX(19)}; invoke(t274860, NM(2439), SITE(182385), t274861, uint32_t(1)); }); }); set(self, NM(167), t274862, SITE(182386)); t274862; });
(void)({ const Value t274865 = ({ const Value t274863 = get(self, NM(167), SITE(182387)); ({ const Value t274864[] = {TX(20), made(SHAPE(2516), {Value(true)})}; invoke(t274863, NM(43), SITE(182388), t274864, uint32_t(2)); }); }); set(self, NM(7), t274865, SITE(182389)); t274865; });
(void)({ const Value t274868 = ({ const Value t274866 = b_110887; ({ const Value t274867[] = {TX(2814)}; invoke(t274866, NM(2439), SITE(182390), t274867, uint32_t(1)); }); }); set(self, NM(2153), t274868, SITE(182391)); t274868; });
(void)({ const Value t274869 = Value(object()); set(self, NM(4112), t274869, SITE(182392)); t274869; });
for (Walk t274870(listed({TX(3100), TX(3098), TX(3099)})); t274870.next();) { Value id_110888 = t274870.now();
{
Value q2_110889 = ({ Value t274874 = get(self, NM(4112), SITE(182395)); ({ const Value t274873 = ({ const Value t274871 = global(NM(5), SITE(182393)); ({ const Value t274872[] = {TX(13995)}; invoke(t274871, NM(41), SITE(182394), t274872, uint32_t(1)); }); }); put(t274874, id_110888, t274873); t274873; }); });
(void)({ const Value t274875 = TX(13995); set(q2_110889, NM(128), t274875, SITE(182396)); t274875; });
(void)({ const Value t274876 = id_110888; set(get(q2_110889, NM(86), SITE(182397)), NM(1227), t274876, SITE(182398)); t274876; });
(void)({ const Value t274877 = q2_110889; ({ const Value t274878[] = {TX(4940), TX(17271)}; invoke(t274877, NM(90), SITE(182399), t274878, uint32_t(2)); }); });
(void)({ const Value t274879 = b_110887; ({ const Value t274880[] = {q2_110889}; invoke(t274879, NM(2417), SITE(182400), t274880, uint32_t(1)); }); });
}
}
(void)({ const Value t274883 = ({ const Value t274881 = global(NM(5), SITE(182401)); ({ const Value t274882[] = {TX(2486)}; invoke(t274881, NM(41), SITE(182402), t274882, uint32_t(1)); }); }); set(self, NM(2168), t274883, SITE(182403)); t274883; });
(void)({ const Value t274884 = get(self, NM(2168), SITE(182404)); ({ const Value t274885[] = {TX(17272), TX(17273)}; invoke(t274884, NM(90), SITE(182405), t274885, uint32_t(2)); }); });
(void)({ const Value t274886 = b_110887; ({ const Value t274887[] = {get(self, NM(2168), SITE(182406))}; invoke(t274886, NM(2417), SITE(182407), t274887, uint32_t(1)); }); });
(void)({ const Value t274888 = b_110887; ({ const Value t274889[] = {TX(4489), Value(function(w20871, "", 1, {self}, 2))}; invoke(t274888, NM(2424), SITE(182408), t274889, uint32_t(2)); }); });
(void)({ Value t274891; t274891 = ({ const Value t274893 = ({ const Value t274892 = get(global(NM(697), SITE(182409)), NM(5), SITE(182410)); if (t274892.none()) goto L274890; get(t274892, NM(4113), SITE(182411)); }); if (t274893.none()) goto L274890; const Value t274894 = get(t274893, NM(2424), SITE(182412)); if (t274894.none()) goto L274890; ({ const Value t274895[] = {TX(17002), Value(function(w20872, "", 0, {self}, 2))}; call(t274894, t274893, t274895, uint32_t(2)); }); }); L274890: t274891; });
return self;
}
// leave 173156
Value w20884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275009 = null; set(self, NM(1353), t275009, SITE(182540)); t275009; });
(void)({ const Value t275010 = self; invoke(t275010, NM(2183), SITE(182541), nullptr, uint32_t(0)); });
(void)({ Value t275012; t275012 = ({ const Value t275013 = self; const Value t275014 = get(t275013, NM(141), SITE(182542)); if (t275014.none()) goto L275011; call(t275014, t275013, nullptr, uint32_t(0)); }); L275011: t275012; });
(void)({ const Value t275015 = null; set(self, NM(141), t275015, SITE(182543)); t275015; });
(void)({ const Value t275016 = null; set(self, NM(81), t275016, SITE(182544)); t275016; });
(void)({ const Value t275017 = Value(object()); set(self, NM(4121), t275017, SITE(182545)); t275017; });
return undefined;
}
// bake 173339
Value w20902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110983 = c[0]; 
return ({ const Value t275276 = get(self, NM(4121), SITE(182831)); const Value t275277 = k_110983; Value t275275 = element(t275276, t275277); if (!truthy(t275275)) { t275275 = (equal(k_110983, TX(1426)) ? ({ const Value t275278 = self; invoke(t275278, NM(372), SITE(182832), nullptr, uint32_t(0)); }) : (equal(k_110983, TX(1002)) ? ({ const Value t275279 = self; invoke(t275279, NM(1103), SITE(182833), nullptr, uint32_t(0)); }) : ({ const Value t275280 = self; ({ const Value t275281[] = {k_110983}; invoke(t275280, NM(1074), SITE(182834), t275281, uint32_t(1)); }); }))); put(t275276, t275277, t275275); } t275275; });
}
// function 174282
Value w21023(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_111537 = c.fn->held_()[0]; const Value h4_111538 = c.fn->held_()[1]; const Value i_111532 = c.fn->held_()[2]; const Value what_111530 = c.fn->held_()[3]; const Value size2_111528 = c.fn->held_()[4]; const Value v_111531 = c.fn->held_()[5];  Value p2_111541 = c[0]; 
(void)({ const Value t276666 = p2_111541; ({ const Value t276667[] = {({ Arr* t276668 = array(5); t276668->push(listed({Value(((-num(w_111537)) / 2.0)), Value(0.006)})); t276668->push(listed({Value((num(w_111537) / 2.0)), Value(0.006)})); t276668->push(listed({Value((num(w_111537) / 2.0)), Value(((-num(h4_111538)) + 0.004))})); spread(t276668, ({ const Value t276669 = global(NM(181), SITE(183957)); ({ const Value t276670[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w21024, "", 2, {w_111537, h4_111538}, 2))}; invoke(t276669, NM(139), SITE(183958), t276670, uint32_t(2)); }); })); t276668->push(listed({Value(((-num(w_111537)) / 2.0)), Value(((-num(h4_111538)) + 0.004))})); Value{t276668}; }), ({ Value t276671 = listed({TX(17437), TX(17438), TX(17439)}); element(t276671, Jmod(num(i_111532), 3.0)); }), G.INK19_5840, Value(0.0014)}; invoke(t276666, NM(259), SITE(183959), t276667, uint32_t(4)); }); });
(void)({ const Value t276672 = self; ({ const Value t276673[] = {p2_111541, (equal(what_111530, TX(17435)) ? TX(17440) : ({ const Value t276674 = get(self, NM(253), SITE(183960)); ({ const Value t276675[] = {what_111530}; invoke(t276674, NM(266), SITE(183961), t276675, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_111528, Value((num(w_111537) * 0.92)), TX(17441), Value(600.0)}; invoke(t276672, NM(39), SITE(183962), t276673, uint32_t(8)); }); });
(void)({ const Value t276676 = self; ({ const Value t276677[] = {p2_111541, ({ Value t276680 = (less(v_111531, Value(0.0), 1) ? TX(4876) : (equal(what_111530, TX(17435)) ? TX(2) : TX(4877))); add(t276680, ({ const Value t276678 = get(self, NM(253), SITE(183963)); ({ const Value t276679[] = {Value(std::fabs(num(v_111531)))}; invoke(t276678, NM(1968), SITE(183964), t276679, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_111528) * 1.12)), Value((num(w_111537) * 0.92)), (less(v_111531, Value(0.0), 1) ? TX(17442) : TX(17443)), Value(700.0)}; invoke(t276676, NM(39), SITE(183965), t276677, uint32_t(8)); }); });
for (Walk t276681(listed({Value((-0.004)), Value(0.004)})); t276681.next();) { Value d_111544 = t276681.now();
(void)({ const Value t276682 = p2_111541; ({ const Value t276683[] = {Value((num(d_111544) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_111544, Value(0.0), 0) ? TX(17444) : TX(17445)), G.INK19_5840, Value(0.002), Value(0.0012)}; invoke(t276682, NM(165), SITE(183966), t276683, uint32_t(8)); }); });
}
(void)({ const Value t276684 = p2_111541; ({ const Value t276685[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(7179), Value(0.0)}; invoke(t276684, NM(165), SITE(183967), t276685, uint32_t(6)); }); });
return undefined;
}
// live 175309
Value w21172(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112126 = c.fn->held_()[0]; const double a2_112130 = num(c.fn->held_()[1]); const Value b_112131 = c.fn->held_()[2]; const Value la_112127 = c.fn->held_()[3];  Value p_112137 = c[0]; Value t_112138 = c[1]; 
(void)({ const Value t278065[] = {p_112137, get(q2_112126, NM(997), SITE(184681)), Value(a2_112130)}; call(G.auto_5901, undefined, t278065, uint32_t(3)); });
(void)({ const Value t278066[] = {p_112137, get(q2_112126, NM(2774), SITE(184682)), b_112131}; call(G.auto_5901, undefined, t278066, uint32_t(3)); });
double u_112139 = (less(t_112138, Value(3.2), 0) ? (-1.0) : (less(t_112138, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_112138, Value(1.8), 0)) {
(void)({ const Value t278067[] = {p_112137, t_112138, get(q2_112126, NM(50), SITE(184683)), listed({listed({Value(0.0), add(la_112127, Value(2.9))}), listed({Value(1.8), add(la_112127, Value(1.7))})})}; call(G.walk4_5898, undefined, t278067, uint32_t(4)); });
} else {
(void)({ const Value t278068[] = {p_112137, add(la_112127, Value(1.7)), get(q2_112126, NM(50), SITE(184684)), ({ Obj* t278069 = object(4); t278069->put(NM(160), t_112138); t278069->put(NM(152), Value(u_112139)); t278069->put(NM(151), (less(t_112138, Value(4.6), 0) ? TX(1103) : TX(817))); copyInto(t278069, (less(t_112138, Value(4.6), 1) ? made(SHAPE(927), {made(SHAPE(976), {listed({({ const Value t278070[] = {Value(0.1), Value(0.52), ({ const Value t278071[] = {t_112138, Value(4.6), Value(5.0)}; call(G.st3_5844, undefined, t278071, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278070, uint32_t(3)); }), ({ const Value t278072[] = {Value((-0.4)), Value((-0.02)), ({ const Value t278073[] = {t_112138, Value(4.6), Value(5.0)}; call(G.st3_5844, undefined, t278073, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278072, uint32_t(3)); })})})}) : Value(0.0))); Value{t278069}; })}; call(G.man2_5897, undefined, t278068, uint32_t(4)); });
}
return undefined;
}
// back 175325
Value w21174(const Call& c) { Globals& G = *now_; (void)c;     Value p_112141 = c[0]; Value w_112142 = c[1]; Value h4_112143 = c[2]; 
return ({ const Value t278074[] = {p_112141, w_112142, Value(0.6), Value(2.1)}; call(G.counter_5915, undefined, t278074, uint32_t(4)); });
}
// function 175490
Value w21199(const Call& c) { (void)c;     Value p4_112213 = c[0]; 
return ({ const Value t278284 = p4_112213; ({ const Value t278285[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(7154), Value(0.0)}; invoke(t278284, NM(259), SITE(184783), t278285, uint32_t(3)); }); });
}
// over 175965
Value w21278(const Call& c) { (void)c;     Value p_112416 = c[0]; 
(void)({ const Value t278937 = p_112416; ({ const Value t278938[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1813), Value(0.015)}; invoke(t278937, NM(210), SITE(185002), t278938, uint32_t(3)); }); });
(void)({ const Value t278939 = p_112416; ({ const Value t278940[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t278939, NM(245), SITE(185003), t278940, uint32_t(5)); }); });
(void)({ const Value t278941 = p_112416; ({ const Value t278942[] = {Value(3.3), Value(1.94), Value(0.055), TX(17721), Value(0.0)}; invoke(t278941, NM(150), SITE(185004), t278942, uint32_t(5)); }); });
return undefined;
}
// hand7 176535
Value f21340(double q2_112646, double l_112647, double w_112648, Value c2_112649, Value p_112635, Value a2_112636, Value r_112638, Value b_112637) { Globals& G = *now_; if (missing(c2_112649)) c2_112649 = TX(17576); 
return ({ const Value t279395 = p_112635; ({ const Value t279396[] = {listed({listed({Value((num(a2_112636) - ((num(({ const Value t279397[] = {Value(q2_112646)}; call(G.sin11_5945, undefined, t279397, uint32_t(1)); })) * num(r_112638)) * 0.1))), Value((num(b_112637) - ((num(({ const Value t279398[] = {Value(q2_112646)}; call(G.cos10_5946, undefined, t279398, uint32_t(1)); })) * num(r_112638)) * 0.1)))}), listed({add(a2_112636, Value(((num(({ const Value t279399[] = {Value(q2_112646)}; call(G.sin11_5945, undefined, t279399, uint32_t(1)); })) * num(r_112638)) * l_112647))), add(b_112637, Value(((num(({ const Value t279400[] = {Value(q2_112646)}; call(G.cos10_5946, undefined, t279400, uint32_t(1)); })) * num(r_112638)) * l_112647)))})}), c2_112649, Value(w_112648)}; invoke(t279395, NM(210), SITE(185292), t279396, uint32_t(3)); }); });
}
// since 177728
Value w21537(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113162 = c[0]; Value t_113163 = c[1]; Value t280987 = c[2]; if (t280987.undef()) t280987 = Value(0.0); Value a2_113164 = t280987; Value t280988 = c[3]; if (t280988.undef()) t280988 = Value(1.0); Value b_113165 = t280988; 
return (truthy(({ const Value t280990 = get(q2_113162, NM(557), SITE(186002)); truthy(t280990) ? t280990 : get(q2_113162, NM(1732), SITE(186003)); })) ? Value(1.0) : ({ const Value t280989[] = {t_113163, a2_113164, add(a2_113164, b_113165)}; call(G.st3_5844, undefined, t280989, uint32_t(3)); }));
}
// choose 178648
Value w21737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113784 = c[0]; 
(void)({ const Value t282469 = k_113784; set(self, NM(1066), t282469, SITE(186748)); t282469; });
(void)({ const Value t282470 = get(self, NM(160), SITE(186749)); set(self, NM(4140), t282470, SITE(186750)); t282470; });
(void)({ const Value t282471 = null; set(self, NM(127), t282471, SITE(186751)); t282471; });
(void)({ const bool t282472 = true; set(self, NM(1316), Value(t282472), SITE(186752)); t282472; });
return undefined;
}
// function 179041
Value w21795(const Call& c) { (void)c;     Value r_113919 = c[0]; 
return (truthy(get(r_113919, NM(1254), SITE(187344))) ? ({ const Value t283036 = r_113919; invoke(t283036, NM(1255), SITE(187343), nullptr, uint32_t(0)); }) : null);
}
// open 179090
Value w21809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_5355, NM(1554), SITE(187382)))) {
{
(void)({ const Value t283091 = get(G.Runs_5355, NM(1554), SITE(187383)); set(self, NM(1554), t283091, SITE(187384)); t283091; });
(void)({ const Value t283092 = TX(2); set(G.Runs_5355, NM(1554), t283092, SITE(187385)); t283092; });
}
}
(void)({ const Value t283095 = ({ const Value t283093 = get(get(self, NM(3637), SITE(187386)), NM(1557), SITE(187387)); ({ const Value t283094[] = {TX(4882), null}; invoke(t283093, NM(203), SITE(187388), t283094, uint32_t(2)); }); }); set(self, NM(78), t283095, SITE(187389)); t283095; });
if (truthy(({ const Value t283097 = get(self, NM(78), SITE(187390)); !truthy(t283097) ? t283097 : Value(({ Value t283096 = get(get(self, NM(78), SITE(187391)), NM(194), SITE(187392)); !equal(t283096, Value(G.VERSION_5071)); })); }))) {
(void)({ const Value t283098 = f5532(get(self, NM(78), SITE(187393))); set(self, NM(78), t283098, SITE(187394)); t283098; });
}
if (truthy(get(self, NM(78), SITE(187395)))) {
(void)f5526(get(self, NM(78), SITE(187396)));
}
(void)({ const Value t283099 = self; invoke(t283099, NM(1049), SITE(187397), nullptr, uint32_t(0)); });
(void)({ const Value t283100 = listed({TX(2979)}); set(self, NM(54), t283100, SITE(187398)); t283100; });
if (truthy(({ Value t283102; t283102 = ({ const Value t283104 = ({ const Value t283103 = get(self, NM(78), SITE(187399)); if (t283103.none()) goto L283101; get(t283103, NM(2115), SITE(187400)); }); if (t283104.none()) goto L283101; get(t283104, NM(1022), SITE(187401)); }); L283101: t283102; }))) {
{
(void)eraseName(get(get(self, NM(78), SITE(187402)), NM(2115), SITE(187403)), NM(1022));
(void)({ const Value t283106 = ({ Value t283105 = get(self, NM(78), SITE(187404)); f5482(t283105, made(SHAPE(2946), {null, Value(0.0)})); }); set(self, NM(78), t283106, SITE(187405)); t283106; });
(void)({ const Value t283107 = self; invoke(t283107, NM(35), SITE(187406), nullptr, uint32_t(0)); });
(void)({ const Value t283108 = TX(18354); set(self, NM(1554), t283108, SITE(187407)); t283108; });
}
}
(void)({ const Value t283109 = null; set(self, NM(333), t283109, SITE(187408)); t283109; });
(void)({ const Value t283110 = self; invoke(t283110, NM(2183), SITE(187409), nullptr, uint32_t(0)); });
(void)({ const Value t283111 = get(self, NM(4147), SITE(187410)); invoke(t283111, NM(1078), SITE(187411), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(78), SITE(187412)))) {
(void)({ const Value t283112 = self; invoke(t283112, NM(1957), SITE(187413), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(543), SITE(187414)), NM(81), SITE(187415)))) {
(void)({ const Value t283113 = get(self, NM(543), SITE(187416)); invoke(t283113, NM(984), SITE(187417), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2411), SITE(187418)), NM(81), SITE(187419)))) {
(void)({ const Value t283114 = get(self, NM(2411), SITE(187420)); invoke(t283114, NM(984), SITE(187421), nullptr, uint32_t(0)); });
}
(void)({ const Value t283115 = self; invoke(t283115, NM(339), SITE(187422), nullptr, uint32_t(0)); });
return undefined;
}
// frame 179411
Value w21842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113998 = c[0]; 
if (truthy(get(get(self, NM(355), SITE(187909)), NM(1096), SITE(187910)))) {
return undefined;
}
if (truthy(get(get(self, NM(543), SITE(187911)), NM(81), SITE(187912)))) {
(void)({ const Value t283524 = get(self, NM(543), SITE(187913)); ({ const Value t283525[] = {dt_113998}; invoke(t283524, NM(303), SITE(187914), t283525, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2411), SITE(187915)), NM(81), SITE(187916)))) {
(void)({ const Value t283526 = get(self, NM(2411), SITE(187917)); ({ const Value t283527[] = {dt_113998}; invoke(t283526, NM(303), SITE(187918), t283527, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(78), SITE(187919)))) {
(void)({ const Value t283528 = get(self, NM(4147), SITE(187920)); ({ const Value t283529[] = {dt_113998}; invoke(t283528, NM(303), SITE(187921), t283529, uint32_t(1)); }); });
} else {
{
(void)({ const Value t283530 = get(self, NM(1808), SITE(187922)); ({ const Value t283531[] = {dt_113998}; invoke(t283530, NM(303), SITE(187923), t283531, uint32_t(1)); }); });
(void)({ const Value t283532 = get(self, NM(76), SITE(187924)); ({ const Value t283533[] = {dt_113998}; invoke(t283532, NM(303), SITE(187925), t283533, uint32_t(1)); }); });
if (truthy(({ const Value t283534 = get(get(self, NM(1808), SITE(187926)), NM(1070), SITE(187927)); !truthy(t283534) ? t283534 : get(get(get(self, NM(1808), SITE(187928)), NM(84), SITE(187929)), NM(1935), SITE(187930)); }))) {
(void)({ const Value t283535 = get(self, NM(581), SITE(187931)); invoke(t283535, NM(535), SITE(187932), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t283536 = get(self, NM(581), SITE(187933)); ({ const Value t283537[] = {dt_113998}; invoke(t283536, NM(303), SITE(187934), t283537, uint32_t(1)); }); });
}
(void)({ const Value t283538 = get(self, NM(2411), SITE(187935)); ({ const Value t283539[] = {dt_113998}; invoke(t283538, NM(303), SITE(187936), t283539, uint32_t(1)); }); });
(void)({ const Value t283540 = get(self, NM(393), SITE(187937)); ({ const Value t283541[] = {dt_113998}; invoke(t283540, NM(303), SITE(187938), t283541, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// event 179527
Value w21895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114114 = c[0]; 
Value s2_114115 = get(self, NM(78), SITE(188331)); Value cars6_114116 = get(v_114114, NM(2036), SITE(188332)); Value out10_114117 = listed({({ const Value t283924 = self; invoke(t283924, NM(2153), SITE(188333), nullptr, uint32_t(0)); }), glue({TX(18445), ({ const Value t283925[] = {get(v_114114, NM(39), SITE(188334))}; call(G.h3_6018, undefined, t283925, uint32_t(1)); }), TX(2739)})}); Value can5_114118 = ({ const Value t283928 = ({ const Value t283926 = cars6_114116; ({ const Value t283927[] = {Value(function(w21896, "", 1, {}, 2))}; invoke(t283926, NM(506), SITE(188335), t283927, uint32_t(1)); }); }); ({ const Value t283929[] = {Value(function(w21897, "", 1, {}, 2))}; invoke(t283928, NM(56), SITE(188336), t283929, uint32_t(1)); }); });
Box* main_114119 = box(null); Value whose2_114120 = TX(2);
for (Walk t283930(cars6_114116); t283930.next();) { Value g_114123 = t283930.now();
{
Value enter2_114124 = ({ const Value t283931 = get(g_114123, NM(2033), SITE(188337)); ({ const Value t283932[] = {Value(function(w21898, "", 1, {}, 2))}; invoke(t283931, NM(386), SITE(188338), t283932, uint32_t(1)); }); }); Value rest5_114125 = ({ const Value t283933 = get(g_114123, NM(2033), SITE(188339)); ({ const Value t283934[] = {Value(function(w21899, "", 1, {enter2_114124}, 2))}; invoke(t283933, NM(53), SITE(188340), t283934, uint32_t(1)); }); });
if (truthy(({ const Value t283936 = ({ const Value t283935 = enter2_114124; !truthy(t283935) ? t283935 : Value(!truthy(main_114119->v)); }); !truthy(t283936) ? t283936 : Value(!truthy(get(enter2_114124, NM(710), SITE(188341)))); }))) {
{
(void)(main_114119->v = enter2_114124);
(void)(whose2_114120 = (!looseEqual(get(g_114123, NM(50), SITE(188343)), null) ? get(g_114123, NM(91), SITE(188342)) : TX(2)));
}
}
if (truthy(({ const bool t283942 = (!truthy(can5_114118) && !truthy(main_114119->v)); !t283942 ? Value(t283942) : ({ const Value t283937 = regex(TX(3741), ""); ({ const Value t283938[] = {({ Value t283940; t283940 = ({ const Value t283941 = enter2_114124; if (t283941.none()) goto L283939; get(t283941, NM(710), SITE(188344)); }); L283939: t283940; })}; invoke(t283937, NM(88), SITE(188345), t283938, uint32_t(1)); }); }); }))) {
(void)(main_114119->v = ({ const Value t283945 = ({ const Value t283943 = get(g_114123, NM(2033), SITE(188346)); ({ const Value t283944[] = {Value(function(w21900, "", 1, {}, 2))}; invoke(t283943, NM(386), SITE(188347), t283944, uint32_t(1)); }); }); truthy(t283945) ? t283945 : null; }));
}
(void)({ const Value t283946 = out10_114117; ({ const Value t283947[] = {glue({TX(18415), (!looseEqual(get(g_114123, NM(148), SITE(188348)), null) ? glue({TX(18458), ({ const Value t283948[] = {g_114123}; call(G.pic3_6011, undefined, t283948, uint32_t(1)); }), TX(2783)}) : TX(2)), (truthy(get(g_114123, NM(91), SITE(188350))) ? glue({TX(18459), ({ const Value t283949[] = {get(g_114123, NM(91), SITE(188349))}; call(G.h3_6018, undefined, t283949, uint32_t(1)); }), TX(18403)}) : TX(2)), (truthy(get(g_114123, NM(39), SITE(188352))) ? glue({TX(2796), ({ const Value t283950[] = {get(g_114123, NM(39), SITE(188351))}; call(G.h3_6018, undefined, t283950, uint32_t(1)); }), TX(2739)}) : TX(2)), (truthy(({ const Value t283953 = enter2_114124; !truthy(t283953) ? t283953 : Value(!equal(enter2_114124, main_114119->v)); })) ? ({ const Value t283951 = self; ({ const Value t283952[] = {enter2_114124}; invoke(t283951, NM(1420), SITE(188353), t283952, uint32_t(1)); }); }) : TX(2)), ({ const Value t283958 = ({ const Value t283956 = ({ const Value t283954 = rest5_114125; ({ const Value t283955[] = {Value(function(w21901, "", 1, {Value(reinterpret_cast<uint64_t>(main_114119), 0)}, 2))}; invoke(t283954, NM(53), SITE(188354), t283955, uint32_t(1)); }); }); ({ const Value t283957[] = {Value(function(w21902, "", 1, {self}, 2))}; invoke(t283956, NM(16), SITE(188355), t283957, uint32_t(1)); }); }); ({ const Value t283959[] = {TX(2)}; invoke(t283958, NM(17), SITE(188356), t283959, uint32_t(1)); }); }), TX(2783)})}; invoke(t283946, NM(2), SITE(188357), t283947, uint32_t(1)); }); });
}
}
return made(SHAPE(2963), {get(v_114114, NM(91), SITE(188358)), get(v_114114, NM(1555), SITE(188359)), listed({TX(2979)}), ({ const Value t283960 = out10_114117; ({ const Value t283961[] = {TX(2)}; invoke(t283960, NM(17), SITE(188360), t283961, uint32_t(1)); }); }), (truthy(main_114119->v) ? ({ const Value t283962 = self; ({ const Value t283963[] = {main_114119->v, ({ const Value t283966 = ({ const Value t283964 = listed({whose2_114120, get(main_114119->v, NM(512), SITE(188361))}); ({ const Value t283965[] = {global(NM(536), SITE(188362))}; invoke(t283964, NM(53), SITE(188363), t283965, uint32_t(1)); }); }); ({ const Value t283967[] = {TX(2849)}; invoke(t283966, NM(17), SITE(188364), t283967, uint32_t(1)); }); })}; invoke(t283962, NM(2042), SITE(188365), t283963, uint32_t(2)); }); }) : glue({TX(18460)}))});
}
// function 179694
Value w21982(const Call& c) { (void)c;   const Value main_114302 = c.fn->held_()[0];  Value c2_114312 = c[0]; 
return Value((!equal(c2_114312, main_114302) && !equal(({ Value t284569; t284569 = ({ const Value t284570 = get(c2_114312, NM(1069), SITE(188970)); if (t284570.none()) goto L284568; element(t284570, 0.0); }); L284568: t284569; }), TX(16313))));
}
// function 180252
Value w22051(const Call& c) { (void)c;     Value q2_114415 = c[0]; 
return Value(equal(element(q2_114415, 0.0), Value(3.0)));
}
// function 180753
Value w22085(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_114479 = c.fn->held_()[0];  Value e_114480 = c[0]; 
if (G.passing_6122) {
return undefined;
}
if (truthy(({ const Value t285294 = G.eaten_6125; ({ const Value t285295[] = {get(e_114480, NM(2427), SITE(189630))}; invoke(t285294, NM(58), SITE(189631), t285295, uint32_t(1)); }); }))) {
(void)(G.upAt_6131 = ({ const Value t285296 = global(NM(580), SITE(189632)); invoke(t285296, NM(581), SITE(189633), nullptr, uint32_t(0)); }));
}
Value l_114481 = G.late2_6127;
(void)(G.late2_6127 = null);
if (truthy(({ const Value t285304 = ({ const Value t285300 = ({ const Value t285298 = ({ const Value t285297 = l_114481; !truthy(t285297) ? t285297 : Value(!truthy(G.maybe_6126)); }); !truthy(t285298) ? t285298 : Value(equal(n3_114479, TX(4892))); }); !truthy(t285300) ? t285300 : Value(({ Value t285299 = get(e_114480, NM(2427), SITE(189634)); equal(t285299, get(get(l_114481, NM(252), SITE(189635)), NM(2427), SITE(189636))); })); }); !truthy(t285304) ? t285304 : Value(({ double t285303 = ({ Value t285302 = ({ const Value t285301[] = {e_114480}; call(G.fingerTime_46, undefined, t285301, uint32_t(1)); }); (num(t285302) - num(get(l_114481, NM(54), SITE(189637)))); }); (t285303 <= G.HELD3_6124); })); }))) {
{
(void)({ const Value t285305 = G.eaten_6125; ({ const Value t285306[] = {get(e_114480, NM(2427), SITE(189638))}; invoke(t285305, NM(533), SITE(189639), t285306, uint32_t(1)); }); });
(void)(G.passing_6122 = true);
(void)({ const Value t285307 = get(l_114481, NM(80), SITE(189640)); ({ const Value t285308[] = {({ const Value t285309[] = {TX(4892), made(SHAPE(2979), {get(e_114480, NM(2427), SITE(189641))})}; construct(global(NM(2526), SITE(189642)), t285309, uint32_t(2)); })}; invoke(t285307, NM(2528), SITE(189643), t285308, uint32_t(1)); }); });
(void)(G.passing_6122 = false);
(void)(G.upAt_6131 = Value((-9000000000.0)));
if (equal(get(get(l_114481, NM(135), SITE(189644)), NM(50), SITE(189645)), TX(125))) {
{
(void)({ const Value t285310[] = {get(l_114481, NM(135), SITE(189646)), get(l_114481, NM(252), SITE(189647))}; call(G.handTo_6123, undefined, t285310, uint32_t(2)); });
(void)(G.passing_6122 = true);
(void)({ const Value t285311 = get(l_114481, NM(135), SITE(189648)); ({ const Value t285312[] = {({ const Value t285313[] = {TX(4892), made(SHAPE(2979), {get(e_114480, NM(2427), SITE(189649))})}; construct(global(NM(2526), SITE(189650)), t285313, uint32_t(2)); })}; invoke(t285311, NM(2528), SITE(189651), t285312, uint32_t(1)); }); });
(void)(G.passing_6122 = false);
}
} else {
(void)({ const Value t285314[] = {get(l_114481, NM(135), SITE(189652))}; call(G.owe_6132, undefined, t285314, uint32_t(1)); });
}
return undefined;
}
}
Value m3_114482 = G.maybe_6126;
if ((!truthy(m3_114482) || ({ Value t285315 = get(e_114480, NM(2427), SITE(189653)); !equal(t285315, get(get(m3_114482, NM(252), SITE(189654)), NM(2427), SITE(189655))); }))) {
return undefined;
}
(void)(G.maybe_6126 = null);
(void)({ const Value t285316[] = {get(m3_114482, NM(160), SITE(189657))}; call(global(NM(1253), SITE(189656)), undefined, t285316, uint32_t(1)); });
(void)({ const Value t285317 = get(get(m3_114482, NM(135), SITE(189658)), NM(18), SITE(189659)); ({ const Value t285318[] = {TX(65)}; invoke(t285317, NM(2446), SITE(189660), t285318, uint32_t(1)); }); });
if (equal(n3_114479, TX(4893))) {
return undefined;
}
if (({ double t285321 = ({ Value t285320 = ({ const Value t285319[] = {e_114480}; call(G.fingerTime_46, undefined, t285319, uint32_t(1)); }); (num(t285320) - num(get(m3_114482, NM(54), SITE(189661)))); }); (t285321 > G.HELD3_6124); })) {
{
(void)({ const Value t285322 = G.eaten_6125; ({ const Value t285323[] = {get(e_114480, NM(2427), SITE(189662))}; invoke(t285322, NM(246), SITE(189663), t285323, uint32_t(1)); }); });
(void)(G.upAt_6131 = ({ const Value t285324 = global(NM(580), SITE(189664)); invoke(t285324, NM(581), SITE(189665), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_114482, NM(135), SITE(189666)), NM(50), SITE(189667)), TX(125))) {
{
(void)({ const Value t285325[] = {get(m3_114482, NM(135), SITE(189668)), get(m3_114482, NM(252), SITE(189669))}; call(G.handTo_6123, undefined, t285325, uint32_t(2)); });
(void)(G.passing_6122 = true);
(void)({ const Value t285326 = get(m3_114482, NM(135), SITE(189670)); ({ const Value t285327[] = {({ const Value t285328[] = {TX(4892), made(SHAPE(2979), {get(e_114480, NM(2427), SITE(189671))})}; construct(global(NM(2526), SITE(189672)), t285328, uint32_t(2)); })}; invoke(t285326, NM(2528), SITE(189673), t285327, uint32_t(1)); }); });
(void)(G.passing_6122 = false);
}
} else {
(void)({ const Value t285329[] = {get(m3_114482, NM(135), SITE(189674))}; call(G.owe_6132, undefined, t285329, uint32_t(1)); });
}
return undefined;
}
// boxNow 180820
Value w22088(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6058, NM(1161), SITE(189723)), TX(39)) ? ({ const Value t285374 = get(G.S36_6058, NM(2436), SITE(189718)); truthy(t285374) ? t285374 : Value(Jmax(1.0, num(get(get(G.S36_6058, NM(2398), SITE(189719)), NM(84), SITE(189720))))); }) : get(get(G.S36_6058, NM(2398), SITE(189721)), NM(84), SITE(189722)));
}
// function 181235
Value w22169(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285673 = get(G.body2_6032, NM(18), SITE(190012)); ({ const Value t285674[] = {TX(5104)}; invoke(t285673, NM(2446), SITE(190013), t285674, uint32_t(1)); }); });
}
// function 181597
Value w22224(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114604 = c[0]; const Value t285917 = listOf(c[1]); Value t_114605 = element(t285917, 1.0); 
return add(add(a2_114604, ({ const Value t285918[] = {Value(toStr(t_114605))}; call(G.widthOf_4425, undefined, t285918, uint32_t(1)); })), Value(23.0));
}
// driver 181667
Value w22265(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18844), ({ const Value t286117 = ({ const Value t286115 = ({ const Value t286114 = G.drivers_4799; invoke(t286114, NM(75), SITE(190411), nullptr, uint32_t(0)); }); ({ const Value t286116[] = {Value(function(w22266, "", 1, {}, 2))}; invoke(t286115, NM(16), SITE(190412), t286116, uint32_t(1)); }); }); ({ const Value t286118[] = {TX(2)}; invoke(t286117, NM(17), SITE(190413), t286118, uint32_t(1)); }); }), TX(18845), (truthy(({ const Value t286121 = regex(TX(18848), ""); ({ const Value t286122[] = {get(get(G.drivers_4799, NM(581), SITE(190418)), NM(65), SITE(190419))}; invoke(t286121, NM(88), SITE(190420), t286122, uint32_t(1)); }); })) ? glue({TX(18846), ({ const Value t286119[] = {get(get(G.drivers_4799, NM(581), SITE(190414)), NM(65), SITE(190415))}; call(G.esc2_6296, undefined, t286119, uint32_t(1)); }), TX(6571)}) : glue({TX(18847), ({ const Value t286120[] = {get(get(G.drivers_4799, NM(581), SITE(190416)), NM(65), SITE(190417))}; call(G.esc2_6296, undefined, t286120, uint32_t(1)); }), TX(6571)})), TX(18849), (less(lengthOf(({ const Value t286123 = G.drivers_4799; invoke(t286123, NM(75), SITE(190421), nullptr, uint32_t(0)); }), SITE(190422)), Value(1.0), 1) ? glue({TX(18850), (truthy(G.sureD_6338) ? TX(18851) : TX(18852)), TX(4922)}) : TX(2)), TX(18853), (truthy(get(G.S36_6058, NM(1849), SITE(190423))) ? TX(2) : glue({TX(18854), (truthy(G.sure2_6337) ? TX(18855) : TX(18856)), TX(18857)}))});
}
// key 182311
Value w22401(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287011 = ({ const Value t287010 = get(G.pad2_6376, NM(81), SITE(191164)); !truthy(t287010) ? t287010 : ({ const Value t287008 = G.pad2_6376; ({ const Value t287009[] = {get(get(G.pad2_6376, NM(16), SITE(191165)), NM(473), SITE(191166))}; invoke(t287008, NM(65), SITE(191167), t287009, uint32_t(1)); }); }); }); truthy(t287011) ? t287011 : TX(5081); });
}
// function 182658
Value w22506(const Call& c) { (void)c;     Value b_114912 = c[0]; 
return get(get(b_114912, NM(86), SITE(191404)), NM(1065), SITE(191405));
}
// function 183212
Value w22521(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t287435 = G.sheet9_6262; !truthy(t287435) ? t287435 : Value(({ Value t287434 = G.laid2_6263; !equal(t287434, call(G.flatWay_6276, undefined, nullptr, uint32_t(0))); })); }))) {
{
(void)(G.openK_6267 = TX(2));
(void)f6420(G.sheet9_6262, Value(true));
}
}
return undefined;
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f18, "roadshape.js:67 h4"},
{(const void*)w26, "keysigns.js:39 sign"},
{(const void*)f39, "townfolk.js:32 h4"},
{(const void*)f205, "germanyview.js:11 r"},
{(const void*)f264, "alpsview.js:115 crest2"},
{(const void*)w318, "germanyland.js:154 function"},
{(const void*)w358, "road.js:135 fuel"},
{(const void*)w374, "road.js:155 function"},
{(const void*)w387, "road.js:166 function"},
{(const void*)f506, "loads.js:56 kin"},
{(const void*)w552, "carpipes.js:24 function"},
{(const void*)f570, "carart.js:1193 at15"},
{(const void*)w675, "carart.js:1440 function"},
{(const void*)f751, "massif.js:18 skyline"},
{(const void*)f782, "figure.js:161 leg3"},
{(const void*)w854, "figure.js:212 grinder"},
{(const void*)f987, "nature.js:20 tame"}, {(const void*)w987, "nature.js:20 tame"},
{(const void*)w1018, "stationroom.js:79 function"},
{(const void*)f1043, "stationkinds.js:141 band7"},
{(const void*)f1150, "restplace.js:84 board"},
{(const void*)w1172, "stationlocal.js:58 function"},
{(const void*)g1175, "stationlocal.js:61 function"}, {(const void*)w1175, "stationlocal.js:61 function"},
{(const void*)w1234, "stationlocal.js:95 function"},
{(const void*)w1297, "stationlocal.js:134 function"},
{(const void*)g1332, "stationlocal.js:160 function"}, {(const void*)w1332, "stationlocal.js:160 function"},
{(const void*)w1338, "stationlocal.js:161 function"},
{(const void*)w1477, "stationwild.js:61 function"},
{(const void*)g1517, "stationrest.js:50 function"}, {(const void*)w1517, "stationrest.js:50 function"},
{(const void*)g1545, "stationrest.js:61 function"}, {(const void*)w1545, "stationrest.js:61 function"},
{(const void*)g1575, "stationrest.js:73 function"}, {(const void*)w1575, "stationrest.js:73 function"},
{(const void*)f1831, "clouds.js:233 flash"},
{(const void*)w1877, "shopwrecks.js:41 function"},
{(const void*)f1883, "shopwrecks.js:94 plane"}, {(const void*)w1883, "shopwrecks.js:94 plane"},
{(const void*)w1891, "roadcut.js:18 function"},
{(const void*)f1918, "groundwork.js:11 grow3"},
{(const void*)w2011, "roadpaint.js:80 function"},
{(const void*)f2086, "roadview.js:246 tan"}, {(const void*)w2086, "roadview.js:246 tan"},
{(const void*)f2088, "roadview.js:251 top3"},
{(const void*)f2152, "roadview.js:424 shimmer"},
{(const void*)w2188, "roadview.js:492 function"},
{(const void*)w2270, "roadview.js:662 function"},
{(const void*)f2281, "roadview.js:677 at15"},
{(const void*)w2286, "roadview.js:682 function"},
{(const void*)f2318, "roadview.js:737 picnic2"},
{(const void*)w2454, "roadview.js:631 function"},
{(const void*)w2474, "roadview.js:780 function"},
{(const void*)f2489, "roadview.js:868 Y"},
{(const void*)f2619, "nevadaland.js:55 mirror4"},
{(const void*)f2798, "africaview.js:120 y"},
{(const void*)w2871, "asiaview.js:118 function"},
{(const void*)f3034, "africaplaces.js:199 blanketman"},
{(const void*)f3113, "floridaplaces.js:82 over14"}, {(const void*)w3113, "floridaplaces.js:82 over14"},
{(const void*)f3137, "floridaplaces.js:140 seacow"},
{(const void*)w3252, "mooncity.js:108 function"},
{(const void*)f3275, "mooncity.js:118 robots"},
{(const void*)w3286, "mooncity.js:129 function"},
{(const void*)w3287, "mooncity.js:129 function"},
{(const void*)f3489, "dreamview.js:52 el2"},
{(const void*)f3627, "japantokyo.js:146 screen2"},
{(const void*)w3651, "japantokyo.js:176 function"},
{(const void*)f3675, "japantokyo.js:222 dome2"},
{(const void*)f3770, "japanplaces.js:91 steephouse"},
{(const void*)w3925, "earth.js:47 function"},
{(const void*)w3929, "earth.js:47 function"},
{(const void*)f4124, "fans.js:35 P16"},
{(const void*)w4127, "fans.js:60 function"},
{(const void*)w4214, "canyon.js:24 function"},
{(const void*)w4215, "canyon.js:28 function"},
{(const void*)w4477, "loose.js:35 function"},
{(const void*)f4679, "skin.js:18 sx"},
{(const void*)f4747, "solid.js:37 Y"},
{(const void*)w4792, "solid.js:70 function"},
{(const void*)w4794, "solid.js:70 f3"},
{(const void*)w4835, "solid.js:84 function"},
{(const void*)f4843, "solid.js:94 P16"},
{(const void*)f4855, "solid.js:108 U2"},
{(const void*)w4929, "traffic.js:152 front"},
{(const void*)f4935, "traffic.js:346 wallfront"},
{(const void*)f4979, "fleet.js:8 add10"},
{(const void*)w5106, "order.js:11 function"},
{(const void*)f5125, "ground.js:34 t"},
{(const void*)w5143, "radio.js:22 function"},
{(const void*)w5243, "builder.js:41 function"},
{(const void*)w5264, "builder.js:59 function"},
{(const void*)w5266, "builder.js:59 function"},
{(const void*)f5320, "story.js:570 heard"}, {(const void*)w5320, "story.js:570 heard"},
{(const void*)w5386, "career.js:382 function"},
{(const void*)w5401, "career.js:422 function"},
{(const void*)w5455, "career.js:717 function"},
{(const void*)f5472, "career.js:745 simOf"}, {(const void*)w5472, "career.js:745 simOf"},
{(const void*)f5583, "shopcal.js:10 P16"},
{(const void*)w5603, "shoprudy.js:25 function"},
{(const void*)w5691, "shopunder.js:28 function"},
{(const void*)w5711, "shopunder.js:47 function"},
{(const void*)w5848, "shophome.js:49 function"},
{(const void*)f5898, "shophome.js:106 idle3"}, {(const void*)w5898, "shophome.js:106 idle3"},
{(const void*)w5943, "shopshed.js:136 at"},
{(const void*)w6036, "shopshed.js:254 function"},
{(const void*)w6070, "shopshed.js:280 function"},
{(const void*)w6455, "main.js:710 function"},
{(const void*)w6504, "draw.js:8 clamp"},
{(const void*)w6559, "draw.js:182 shows"},
{(const void*)w6581, "draw.js:214 function"},
{(const void*)w6595, "draw.js:233 flanks"},
{(const void*)f6689, "dials2.js:15 spot6"},
{(const void*)w6812, "dials2.js:335 function"},
{(const void*)w7054, "dials.js:379 function"},
{(const void*)w7080, "dials.js:408 function"},
{(const void*)w7093, "dials.js:421 X"},
{(const void*)w7184, "clocks.js:7 rgb"},
{(const void*)w7252, "clocks.js:211 function"},
{(const void*)w7369, "ready.js:9 built"},
{(const void*)w7425, "motion.js:72 both"},
{(const void*)w7429, "motion.js:79 ground"},
{(const void*)w7550, "germanykit.js:42 toFro"},
{(const void*)w7678, "germanchurches.js:17 draw"},
{(const void*)w7712, "germanydom.js:36 oldfront"},
{(const void*)w7735, "germanydom.js:61 domview"},
{(const void*)w7755, "slabs.js:8 h"},
{(const void*)w7797, "pumproofs.js:40 function"},
{(const void*)f7890, "alpsview.js:51 p"},
{(const void*)w7909, "alpsview.js:77 chairlift"},
{(const void*)w8091, "germanyland.js:33 hops"},
{(const void*)w8155, "germanyland.js:177 function"},
{(const void*)w8178, "germanyregions.js:58 species"},
{(const void*)w8229, "germanylittles.js:89 tourgroup"},
{(const void*)w8329, "loads.js:33 function"},
{(const void*)w8332, "loads.js:34 function"},
{(const void*)w8369, "paint.js:79 draw"},
{(const void*)w8403, "carart.js:1158 num3"},
{(const void*)w8453, "carart.js:1336 function"},
{(const void*)w8458, "carart.js:1339 apart2"},
{(const void*)w8497, "roadcars.js:70 isCar"},
{(const void*)w8505, "roadcars.js:137 rgba"},
{(const void*)w8547, "roadkit.js:36 postKind"},
{(const void*)w8559, "roadfast.js:23 good"},
{(const void*)w8679, "roadroom.js:49 list"},
{(const void*)w8685, "roadroom.js:61 function"},
{(const void*)w8696, "roadhand.js:12 lane"},
{(const void*)w8795, "traffic.js:83 function"},
{(const void*)w8845, "figure.js:17 call"},
{(const void*)w8893, "figure.js:66 drum"},
{(const void*)w8916, "figure.js:89 sweep"},
{(const void*)w9012, "wildkin.js:139 hare"},
{(const void*)f9043, "roadside.js:48 x"},
{(const void*)w9621, "stationlife.js:262 stool"},
{(const void*)w9623, "stationlife.js:262 lounger"},
{(const void*)w9648, "stationlife.js:264 skateboard"},
{(const void*)w9957, "cloudpaint.js:163 cc"},
{(const void*)w10005, "clouds.js:146 work"},
{(const void*)w10163, "weatherview.js:61 things"},
{(const void*)w10164, "weatherview.js:62 dress"},
{(const void*)w10262, "shopthings.js:92 hoist"},
{(const void*)w10378, "outside.js:11 pipesOf2"},
{(const void*)w10419, "roadpaint.js:54 soilWet"},
{(const void*)w10449, "light.js:155 frac3"},
{(const void*)w10472, "roadview.js:21 hexOf2"},
{(const void*)w10503, "roadview.js:126 cuts"},
{(const void*)w10627, "alpsvillage.js:16 function"},
{(const void*)w10637, "alpsvillage.js:24 r"},
{(const void*)w10793, "alpslittles.js:72 flock"},
{(const void*)w10816, "alps.js:45 function"},
{(const void*)f10842, "nevadaview.js:12 Y"}, {(const void*)w10842, "nevadaview.js:12 Y"},
{(const void*)w10943, "nevadaview.js:264 burros"},
{(const void*)w10967, "nevadaview.js:283 shield"},
{(const void*)w11018, "nevadaland.js:23 function"},
{(const void*)w11156, "nevadasights.js:38 rockdome"},
{(const void*)w11217, "nevadasights.js:106 oldsawmill"},
{(const void*)w11306, "nevadalittles.js:42 stargazers"},
{(const void*)w11729, "africaview.js:41 gate"},
{(const void*)w11731, "africaview.js:45 domes"},
{(const void*)w11802, "stalls.js:18 function"},
{(const void*)w11892, "asiaview.js:9 dayOf"},
{(const void*)w11937, "asiaview.js:60 function"},
{(const void*)w11953, "asiaview.js:61 drybush"},
{(const void*)w12007, "asiaview.js:292 function"},
{(const void*)w12021, "asiaview.js:308 scoot"},
{(const void*)w12104, "asiaplaces.js:155 pearlfarm"},
{(const void*)w12154, "asiaplaces.js:208 kampung"},
{(const void*)w12176, "asiaplaces.js:237 function"},
{(const void*)w12258, "africaplaces.js:164 claymosque"},
{(const void*)w12297, "africaplaces.js:211 honeystand"},
{(const void*)w12350, "africa.js:60 species"},
{(const void*)w12388, "asiabazaar.js:9 buyers2"},
{(const void*)w12483, "asia.js:36 function"},
{(const void*)w12502, "asia.js:109 species"},
{(const void*)f12655, "floridaview.js:257 man4"},
{(const void*)f12799, "floridaplaces.js:209 D10"},
{(const void*)w12929, "florida.js:16 glades"},
{(const void*)w13023, "moonplace.js:42 feels"},
{(const void*)w13026, "moonplace.js:46 levelled"},
{(const void*)w13351, "moonstation.js:64 rock"},
{(const void*)w13428, "dreamview.js:147 footprints"},
{(const void*)w13457, "dream.js:34 species"},
{(const void*)w13483, "japankit.js:17 cicada"},
{(const void*)w13524, "japankit.js:98 ajisai"},
{(const void*)f13650, "japanplaces.js:35 X"},
{(const void*)w13759, "japanlittles.js:61 schoolkids"},
{(const void*)w13797, "japanlittles.js:96 nobori"},
{(const void*)w13850, "japanlittles.js:150 tunercars"},
{(const void*)w14039, "earth.js:50 G_"},
{(const void*)w14244, "sites.js:102 power"},
{(const void*)w14322, "sites.js:228 function"},
{(const void*)f14371, "stop.js:14 d"},
{(const void*)w14390, "close.js:7 constructor"},
{(const void*)w14470, "moon.js:68 bore"},
{(const void*)f14546, "moon.js:130 add10"},
{(const void*)f14575, "moon.js:152 at15"}, {(const void*)w14575, "moon.js:152 at15"},
{(const void*)w14630, "moon.js:166 pond"},
{(const void*)w14645, "moon.js:175 free"},
{(const void*)w14787, "loose.js:23 aside2"},
{(const void*)w14927, "scene.js:158 whole"},
{(const void*)w14939, "scene.js:177 piece"},
{(const void*)w14943, "scene.js:179 function"},
{(const void*)w14975, "scene.js:198 function"},
{(const void*)w15030, "scene.js:252 function"},
{(const void*)w15145, "scene.js:379 ashore"},
{(const void*)w15155, "scene.js:405 terrace"},
{(const void*)f15178, "scene.js:436 pt"},
{(const void*)w15296, "traffic.js:23 drv"},
{(const void*)w15369, "traffic.js:207 discs"},
{(const void*)w15445, "traffic.js:340 sheets"},
{(const void*)w15462, "traffic.js:362 nose"},
{(const void*)w15571, "traffic.js:557 rear"},
{(const void*)w15647, "traffic.js:670 lid"},
{(const void*)w15682, "eight.js:142 bonnet"},
{(const void*)f15699, "eight.js:343 k"},
{(const void*)w15746, "young.js:11 function"},
{(const void*)w15796, "young.js:310 bonnet"},
{(const void*)w15811, "young.js:456 front"},
{(const void*)w15883, "street.js:246 bonnet"},
{(const void*)w15903, "street.js:416 function"},
{(const void*)w15909, "street.js:475 draw"},
{(const void*)w15917, "street.js:532 dash"},
{(const void*)w15957, "icons.js:251 rear"},
{(const void*)w15983, "icons.js:543 front"},
{(const void*)w16037, "cars3.js:238 front"},
{(const void*)w16077, "cars2.js:167 front"},
{(const void*)w16104, "cars2.js:428 dash"},
{(const void*)w16118, "groupc.js:18 rear"},
{(const void*)w16246, "out.js:29 function"},
{(const void*)w16278, "fleet.js:16 nobody"},
{(const void*)w16331, "rows.js:4 widthOf"},
{(const void*)w16357, "herd.js:19 function"},
{(const void*)w16388, "moonview.js:51 function"},
{(const void*)w16406, "moonview.js:86 moves"},
{(const void*)w16462, "others.js:12 stands2"},
{(const void*)f16521, "rear.js:36 edge5"},
{(const void*)w16547, "view.js:18 function"},
{(const void*)w16559, "view.js:33 settle"},
{(const void*)w16589, "view.js:78 function"},
{(const void*)w16593, "view.js:78 function"},
{(const void*)w16615, "view.js:122 bars"},
{(const void*)w16660, "room.js:28 f"},
{(const void*)w16844, "glass.js:21 function"},
{(const void*)w16900, "scene.js:142 kick"},
{(const void*)w17066, "crash.js:32 start"},
{(const void*)w17142, "strip.js:6 shape10"},
{(const void*)w17221, "profile.js:12 function"},
{(const void*)w17228, "profile.js:17 function"},
{(const void*)f17249, "garage.js:35 settle3"}, {(const void*)w17249, "garage.js:35 settle3"},
{(const void*)w17290, "ground.js:6 paved2"},
{(const void*)w17352, "crowd.js:225 seated"},
{(const void*)w17358, "crowd.js:229 pick"},
{(const void*)w17382, "crowd.js:260 function"},
{(const void*)w17450, "surroundlife.js:47 function"},
{(const void*)w17493, "surroundlife.js:92 function"},
{(const void*)w17616, "surroundlife.js:209 function"},
{(const void*)w17631, "surroundlife.js:211 function"},
{(const void*)w17723, "surround.js:123 function"},
{(const void*)w17739, "surround.js:140 function"},
{(const void*)w17855, "surround.js:288 function"},
{(const void*)w17954, "station.js:206 function"},
{(const void*)w17955, "station.js:207 function"},
{(const void*)w18051, "announcer.js:74 fits"},
{(const void*)w18073, "announcer.js:95 function"},
{(const void*)w18166, "stage.js:134 one9"},
{(const void*)f18226, "venue.js:76 PY"}, {(const void*)w18226, "venue.js:76 PY"},
{(const void*)w18396, "tour.js:81 clad"},
{(const void*)w18446, "tour.js:204 function"},
{(const void*)w18463, "tour.js:232 function"},
{(const void*)w18487, "tilt.js:10 constructor"},
{(const void*)w18488, "tilt.js:10 function"},
{(const void*)g18543, "hello.js:47 attempt"}, {(const void*)w18543, "hello.js:47 attempt"},
{(const void*)w18598, "pad.js:61 letGo"},
{(const void*)w18604, "rumble.js:7 constructor"},
{(const void*)w18640, "story.js:46 lines"},
{(const void*)w18641, "story.js:53 ask"},
{(const void*)w18661, "story.js:92 ask"},
{(const void*)w18705, "story.js:168 tease"},
{(const void*)w18803, "story.js:339 only"},
{(const void*)w18817, "story.js:361 act"},
{(const void*)w18838, "story.js:392 lines"},
{(const void*)w18850, "story.js:418 tease"},
{(const void*)w18877, "story.js:465 function"},
{(const void*)w18881, "story.js:480 function"},
{(const void*)w19026, "career.js:300 function"},
{(const void*)w19038, "career.js:319 tellsOf"},
{(const void*)w19052, "career.js:354 short"},
{(const void*)w19189, "career.js:555 function"},
{(const void*)w19190, "career.js:555 function"},
{(const void*)w19302, "career.js:701 noRoof"},
{(const void*)w19347, "career.js:950 go"},
{(const void*)w19386, "career.js:999 function"},
{(const void*)w19497, "career.js:1065 scene"},
{(const void*)w19588, "shoprudy.js:63 function"},
{(const void*)w19683, "shopway.js:17 blow2"},
{(const void*)w19699, "shopollie.js:1 DIM"},
{(const void*)w19859, "shopollie.js:181 function"},
{(const void*)w19877, "shopollie.js:184 function"},
{(const void*)w19904, "shophome.js:1 RARE"},
{(const void*)w19965, "shopdrive.js:65 function"},
{(const void*)w19995, "shophome.js:28 function"},
{(const void*)w20024, "shophome.js:85 function"},
{(const void*)w20054, "shophome.js:100 function"},
{(const void*)w20281, "shoplines.js:37 function"},
{(const void*)w20315, "shoplife.js:26 function"},
{(const void*)w20329, "shoplife.js:30 at"},
{(const void*)w20418, "shopvoice.js:6 lim7"},
{(const void*)w20439, "shopvoice.js:70 hush"},
{(const void*)w20497, "shop.js:25 speak"},
{(const void*)w20587, "shop.js:112 function"},
{(const void*)w20590, "shop.js:114 function"},
{(const void*)w20614, "shopview.js:26 function"},
{(const void*)w20822, "firstplaces.js:117 sign"},
{(const void*)w20840, "firstplaces.js:142 cam"},
{(const void*)w20853, "firstplaces.js:162 function"},
{(const void*)w20870, "firstevening.js:36 constructor"},
{(const void*)w20884, "firstevening.js:55 leave"},
{(const void*)w20902, "firstevening.js:95 bake"},
{(const void*)w21023, "tin.js:99 function"},
{(const void*)w21172, "weekcard.js:114 live"},
{(const void*)w21174, "weekcard.js:115 back"},
{(const void*)w21199, "weekcard.js:131 function"},
{(const void*)w21278, "weekcard.js:184 over"},
{(const void*)f21340, "storyart.js:34 hand7"},
{(const void*)w21537, "storyart.js:157 since"},
{(const void*)w21737, "storyart.js:252 choose"},
{(const void*)w21795, "careerview.js:69 function"},
{(const void*)w21809, "careerview.js:75 open"},
{(const void*)w21842, "careerview.js:135 frame"},
{(const void*)w21895, "careerview.js:191 event"},
{(const void*)w21982, "careerview.js:270 function"},
{(const void*)w22051, "main.js:129 function"},
{(const void*)w22085, "main.js:235 function"},
{(const void*)w22088, "main.js:249 boxNow"},
{(const void*)w22169, "main.js:301 function"},
{(const void*)w22224, "main.js:367 function"},
{(const void*)w22265, "main.js:396 driver"},
{(const void*)w22401, "main.js:515 key"},
{(const void*)w22506, "main.js:559 function"},
{(const void*)w22521, "main.js:681 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
