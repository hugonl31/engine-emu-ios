#include "game.hpp"
// function 10880
Value w80(const Call& c) { (void)c;     Value v_9295 = c[0]; 
return Value((num(v_9295) * 0.84));
}
// pic4 19585
Value f182(Value q2_9964, double W9_9843, double H7_9844) { 
Value c2_9965 = ({ const Value t2565 = global(NM(5), SITE(1155)); ({ const Value t2566[] = {TX(19)}; invoke(t2565, NM(41), SITE(1156), t2566, uint32_t(1)); }); });
(void)({ const double t2567 = W9_9843; set(c2_9965, NM(29), Value(t2567), SITE(1157)); t2567; });
(void)({ const double t2568 = H7_9844; set(c2_9965, NM(42), Value(t2568), SITE(1158)); t2568; });
(void)({ const Value t2571 = ({ const Value t2569 = c2_9965; ({ const Value t2570[] = {TX(20)}; invoke(t2569, NM(43), SITE(1159), t2570, uint32_t(1)); }); }); ({ const Value t2572[] = {q2_9964, Value(0.0), Value(0.0)}; invoke(t2571, NM(243), SITE(1160), t2572, uint32_t(3)); }); });
return c2_9965;
}
// function 24159
Value w317(const Call& c) { (void)c;   const Value p_10786 = c.fn->held_()[0]; const Value tone3_10796 = c.fn->held_()[1]; const Value ctx_10778 = c.fn->held_()[2]; const Value d_10785 = c.fn->held_()[3];  Value c2_10904 = c[0]; Value n3_10905 = c[1]; 
return ({ const Value t4548 = element(p_10786, add(TX(369), n3_10905)); !truthy(t4548) ? t4548 : ({ ({ const Value t4544 = ({ const Value t4543[] = {c2_10904}; call(tone3_10796, undefined, t4543, uint32_t(1)); }); set(ctx_10778, NM(289), t4544, SITE(2578)); t4544; }); ({ const double t4545 = (truthy(get(d_10785, NM(189), SITE(2579))) ? 0.8 : 1.5); set(ctx_10778, NM(290), Value(t4545), SITE(2580)); t4545; }); (({ const Value t4546 = ctx_10778; ({ const Value t4547[] = {element(p_10786, add(TX(369), n3_10905))}; invoke(t4546, NM(291), SITE(2581), t4547, uint32_t(1)); }); })); }); });
}
// roof2 37322
Value f375(Value P15_11289, Value i_11290, double room9_11291, Value side8_11292) { 
double e_11293 = 47.4; double s2_11294 = (equal(side8_11292, TX(9)) ? 1.0 : (-1.0)); double y_11295 = (e_11293 + 2.6);
if ((room9_11291 < (e_11293 - 1.0))) {
return undefined;
}

(void)({ const Value t5802 = P15_11289; ({ const Value t5803[] = {glue({TX(474), Value((e_11293 - 0.5)), TX(475), Value((e_11293 + 0.4)), TX(476), Value((e_11293 + 0.6)), TX(477), Value((e_11293 + 0.6)), TX(478), Value((e_11293 + 0.6)), TX(479), Value((e_11293 + 0.4)), TX(480), Value((e_11293 - 0.5)), TX(91)}), Value((e_11293 - 1.0)), Value((e_11293 + 34.0)), listed({listed({Value(0.0), TX(119)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t5802, NM(127), SITE(3491), t5803, uint32_t(4)); }); });
for (Walk t5804(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t5804.next();) { const Value t5805 = listOf(t5804.now()); Value a2_11299 = element(t5805, 0.0); Value b_11300 = element(t5805, 1.0);
{
Value v_11301 = f376(a2_11299, b_11300, s2_11294, y_11295);
(void)({ const Value t5806 = P15_11289; ({ const Value t5807[] = {v_11301, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t5806, NM(116), SITE(3492), t5807, uint32_t(2)); }); });
(void)({ const Value t5808 = P15_11289; ({ const Value t5809[] = {v_11301, Value(y_11295), Value((y_11295 + 14.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t5808, NM(127), SITE(3493), t5809, uint32_t(4)); }); });
(void)({ const Value t5810 = P15_11289; ({ const Value t5811[] = {v_11301, Value(0.5), TX(70), Value(0.75)}; invoke(t5810, NM(117), SITE(3494), t5811, uint32_t(4)); }); });
(void)({ const Value t5812 = P15_11289; ({ const Value t5813[] = {glue({TX(89), Value(((num(a2_11299) - 3.0) * s2_11294)), TX(1), Value((y_11295 + 1.5)), TX(69), Value((num(add(b_11300, Value(3.0))) * s2_11294)), TX(1), Value((y_11295 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t5812, NM(117), SITE(3495), t5813, uint32_t(4)); }); });
(void)({ const Value t5814 = P15_11289; ({ const Value t5815[] = {glue({TX(89), Value(((num(a2_11299) - 6.0) * s2_11294)), TX(1), Value((y_11295 + 13.4)), TX(69), Value((num(add(b_11300, Value(6.0))) * s2_11294)), TX(1), Value((y_11295 + 13.4))}), Value(0.9), TX(70), Value(0.6)}; invoke(t5814, NM(117), SITE(3496), t5815, uint32_t(4)); }); });
}
}
return undefined;
}
// tree 38283
Value w447(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11534 = num(c.fn->held_()[0]); const Value K2_11526 = c.fn->held_()[1]; const Value c2_11529 = c.fn->held_()[2]; const Value X_11540 = c.fn->held_()[3]; const Value Y_11541 = c.fn->held_()[4]; const Value mat5_11539 = c.fn->held_()[5]; const Value col_11545 = c.fn->held_()[6]; const Value mixc18_11531 = c.fn->held_()[7]; const Value ink2_11538 = c.fn->held_()[8]; const Value L5_11532 = c.fn->held_()[9]; const Value css12_11530 = c.fn->held_()[10]; const Value x_11536 = c.fn->held_()[11]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_11535 = c.fn->held_()[13]; const double y_11537 = num(c.fn->held_()[14]);  Value a2_11713 = c[0]; Value b_11714 = c[1]; Value h4_11715 = c[2]; Value t6374 = c[3]; if (t6374.undef()) t6374 = TX(225); Value kind3_11716 = t6374; Value t6375 = c[4]; if (t6375.undef()) t6375 = Value(1.0); Value n3_11717 = t6375; 
Value was_11718 = ({ const Value t6376[] = {Value(true)}; call(G.still3_1014, undefined, t6376, uint32_t(1)); }); Value s2_11719 = ({ const Value t6379 = ({ const bool t6378 = ((num(h4_11715) * m3_11534) > 40.0); !t6378 ? Value(t6378) : ({ Value t6377 = get(K2_11526, NM(508), SITE(3810)); element(t6377, add(kind3_11716, TX(498))); }); }); truthy(t6379) ? t6379 : element(get(K2_11526, NM(508), SITE(3811)), kind3_11716); }); bool leafless_11720 = (less(get(K2_11526, NM(294), SITE(3812)), Value(0.5), 1) && !truthy(({ const Value t6380 = listed({TX(499), TX(500), TX(501), TX(24), TX(502), TX(503), TX(504)}); ({ const Value t6381[] = {kind3_11716}; invoke(t6380, NM(443), SITE(3813), t6381, uint32_t(1)); }); })));
if (leafless_11720) {
{
Value l_11723 = ({ Value t6382 = get(get(K2_11526, NM(508), SITE(3814)), NM(294), SITE(3815)); element(t6382, Jmod(num(n3_11717), 6.0)); });
(void)({ const Value t6383 = c2_11529; invoke(t6383, NM(119), SITE(3816), nullptr, uint32_t(0)); });
for (Walk t6384(l_11723); t6384.next();) { const Value t6385 = listOf(t6384.now()); Value p_11724 = element(t6385, 0.0); Value q2_11725 = element(t6385, 1.0); Value e_11726 = element(t6385, 2.0); Value g_11727 = element(t6385, 3.0); Value deep4_11728 = element(t6385, 4.0);
if ((((num(h4_11715) * m3_11534) > 26.0) || less(deep4_11728, Value(1.0), 1))) {
{
(void)({ const Value t6386 = c2_11529; ({ const Value t6387[] = {f420(add(a2_11713, Value((num(p_11724) * num(h4_11715)))), x_11536, ox_11546, m3_11534, dir_11535), Value(f421(add(b_11714, Value((num(q2_11725) * num(h4_11715)))), y_11537, m3_11534))}; invoke(t6386, NM(326), SITE(3817), t6387, uint32_t(2)); }); });
(void)({ const Value t6388 = c2_11529; ({ const Value t6389[] = {f420(add(a2_11713, Value((num(e_11726) * num(h4_11715)))), x_11536, ox_11546, m3_11534, dir_11535), Value(f421(add(b_11714, Value((num(g_11727) * num(h4_11715)))), y_11537, m3_11534))}; invoke(t6388, NM(276), SITE(3818), t6389, uint32_t(2)); }); });
}
}
}
(void)({ const Value t6391 = ({ const Value t6390[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_11539, undefined, t6390, uint32_t(1)); }); set(c2_11529, NM(289), t6391, SITE(3819)); t6391; });
(void)({ const Value t6393 = ({ const Value t6392[] = {Value(((num(h4_11715) * m3_11534) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_264, undefined, t6392, uint32_t(3)); }); set(c2_11529, NM(290), t6393, SITE(3820)); t6393; });
(void)({ const Value t6394 = c2_11529; invoke(t6394, NM(291), SITE(3821), nullptr, uint32_t(0)); });
(void)({ const Value t6395[] = {was_11718}; call(G.still3_1014, undefined, t6395, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t6396 = c2_11529; invoke(t6396, NM(119), SITE(3822), nullptr, uint32_t(0)); });
(void)({ const Value t6397[] = {c2_11529, f420(a2_11713, x_11536, ox_11546, m3_11534, dir_11535), Value(f421(b_11714, y_11537, m3_11534)), Value((num(h4_11715) * m3_11534)), element(s2_11719, Jmod(num(n3_11717), num(lengthOf(s2_11719, SITE(3823)))))}; call(G.grown2_1015, undefined, t6397, uint32_t(5)); });
(void)({ const Value t6398 = K2_11526; ({ const Value t6399[] = {c2_11529, element(s2_11719, Jmod(num(n3_11717), num(lengthOf(s2_11719, SITE(3824))))), f420(a2_11713, x_11536, ox_11546, m3_11534, dir_11535), Value(f421(b_11714, y_11537, m3_11534)), Value((num(h4_11715) * m3_11534))}; invoke(t6398, NM(509), SITE(3825), t6399, uint32_t(5)); }); });
(void)({ const Value t6406 = f422(({ const Value t6400 = K2_11526; ({ const Value t6401[] = {({ const Value t6402[] = {((equal(kind3_11716, TX(499)) || equal(kind3_11716, TX(501))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t6403 = element(made(SHAPE(58), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_11716); truthy(t6403) ? t6403 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t6405 = ({ double t6404 = (equal(kind3_11716, TX(503)) ? 0.0 : 1.0); (t6404 * num(get(K2_11526, NM(511), SITE(3826)))); }); (t6405 * ((equal(kind3_11716, TX(499)) || equal(kind3_11716, TX(501))) ? 0.0 : 0.7)); }))}; call(mixc18_11531, undefined, t6402, uint32_t(3)); }), Value(0.45)}; invoke(t6400, NM(512), SITE(3827), t6401, uint32_t(2)); }); }), mat5_11539); set(c2_11529, NM(27), t6406, SITE(3828)); t6406; });
(void)({ const Value t6407 = c2_11529; invoke(t6407, NM(204), SITE(3829), nullptr, uint32_t(0)); });
(void)({ const Value t6408 = ink2_11538; set(c2_11529, NM(289), t6408, SITE(3830)); t6408; });
(void)({ const double t6409 = 0.7; set(c2_11529, NM(290), Value(t6409), SITE(3831)); t6409; });
(void)({ const Value t6410 = c2_11529; invoke(t6410, NM(35), SITE(3832), nullptr, uint32_t(0)); });
(void)({ const Value t6411 = c2_11529; const Value t6413 = get(t6411, NM(30), SITE(3833)); const double t6414 = (num(t6413) * 0.5); set(t6411, NM(30), Value(t6414), SITE(3834)); t6414; });
(void)({ const Value t6415 = c2_11529; invoke(t6415, NM(291), SITE(3835), nullptr, uint32_t(0)); });
(void)({ const Value t6416 = c2_11529; invoke(t6416, NM(40), SITE(3836), nullptr, uint32_t(0)); });
double T7_11721 = (num(h4_11715) * m3_11534); Value w_11722 = ({ const bool t6418 = (T7_11721 > 28.0); !t6418 ? Value(t6418) : ({ const Value t6417[] = {kind3_11716, element(s2_11719, Jmod(num(n3_11717), num(lengthOf(s2_11719, SITE(3837)))))}; call(G.workOf_284, undefined, t6417, uint32_t(2)); }); });
if (truthy(w_11722)) {
{
double A3_11729 = ({ Value t6420 = ({ const Value t6419[] = {Value(((T7_11721 - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t6419, uint32_t(1)); }); (num(t6420) * (0.28 + (0.72 * num(get(L5_11532, NM(502), SITE(3838)))))); }); Value sun_11730 = ({ const Value t6421[] = {Value((0.45 + (0.55 * ({ Value t6423 = get(L5_11532, NM(501), SITE(3839)); Jmax(num(t6423), ({ const double t6422 = (0.7 * num(get(L5_11532, NM(513), SITE(3840)))); truthy(t6422) ? t6422 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t6421, uint32_t(1)); });
(void)({ Value t6424 = get(w_11722, NM(65), SITE(3841)); f448(t6424, G.BLACK3_1032, (0.2 * A3_11729), c2_11529, X_11540, a2_11713, T7_11721, Y_11541, b_11714, css12_11530, x_11536, ox_11546, m3_11534, dir_11535, y_11537); });
(void)({ const Value t6425[] = {({ const Value t6426[] = {({ const Value t6427 = get(L5_11532, NM(271), SITE(3842)); truthy(t6427) ? t6427 : Value(0.0); })}; call(G.sunLean_1026, undefined, t6426, uint32_t(1)); }), Value(function(w449, "", 2, {w_11722, Value(A3_11729), sun_11730, Value(T7_11721), c2_11529, X_11540, a2_11713, Y_11541, b_11714, css12_11530, x_11536, Value(reinterpret_cast<uint64_t>(ox_11546), 0), Value(m3_11534), dir_11535, Value(y_11537)}, 2))}; call(G.halves_1028, undefined, t6425, uint32_t(2)); });
if ((T7_11721 > 62.0)) {
(void)({ Value t6428 = get(w_11722, NM(69), SITE(3843)); f448(t6428, G.BLACK3_1032, (0.4 * A3_11729), c2_11529, X_11540, a2_11713, T7_11721, Y_11541, b_11714, css12_11530, x_11536, ox_11546, m3_11534, dir_11535, y_11537); });
}
}
}
if ((equal(kind3_11716, TX(225)) && (T7_11721 > 34.0))) {
{
(void)({ const Value t6430 = ({ const Value t6429[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_11539, undefined, t6429, uint32_t(1)); }); set(c2_11529, NM(27), t6430, SITE(3844)); t6430; });
(void)({ const Value t6431 = c2_11529; ({ const Value t6432[] = {Value((num(f420(a2_11713, x_11536, ox_11546, m3_11534, dir_11535)) - (0.016 * T7_11721))), Value((f421(b_11714, y_11537, m3_11534) - (0.24 * T7_11721))), Value((0.032 * T7_11721)), Value((0.24 * T7_11721))}; invoke(t6431, NM(46), SITE(3845), t6432, uint32_t(4)); }); });
}
}
(void)({ const Value t6433[] = {was_11718}; call(G.still3_1014, undefined, t6433, uint32_t(1)); });
return undefined;
}
// hold 39131
Value f473(Value K2_11990, Value H7_11991, Value far8_11992, Value y02_11993, double keep4_11994, Value own9_11995, Value id_11996) { Globals& G = *now_; 
if ((keep4_11994 <= 0.04)) {
return undefined;
}
const Value t6929 = K2_11990; needObject(t6929); Value c2_11997 = get(t6929, NM(186), SITE(4209)); Value css12_11998 = get(t6929, NM(479), SITE(4210)); Value mixc18_11999 = get(t6929, NM(480), SITE(4211)); Value L5_12000 = get(t6929, NM(207), SITE(4212)); Value PY_12001 = get(t6929, NM(524), SITE(4213)); Value box11_12002 = get(t6929, NM(488), SITE(4214)); Value right3_12003 = get(t6929, NM(526), SITE(4215)); Value f3_12004 = get(t6929, NM(116), SITE(4216)); Value dz_12005 = get(t6929, NM(517), SITE(4217)); Value time_12006 = get(t6929, NM(507), SITE(4218)); Value land3_12007 = get(t6929, NM(104), SITE(4219)); Value rough_12008 = ({ const Value t6930[] = {K2_11990}; call(G.roughOf_1092, undefined, t6930, uint32_t(1)); });
for (Walk t6931(get(land3_12007, NM(555), SITE(4220))); t6931.next();) { Value R6_12009 = t6931.now();
{
if (((!truthy(R6_12009) || ({ Value t6932 = get(R6_12009, NM(522), SITE(4221)); less(t6932, Value((num(far8_11992) * 1.02)), 2); })) || less(get(R6_12009, NM(522), SITE(4222)), Value(16000.0), 1))) {
continue;
}
double base11_12010 = (2.0 * num(({ const Value t6933[] = {H7_11991, get(R6_12009, NM(522), SITE(4223))}; call(PY_12001, undefined, t6933, uint32_t(2)); }))); double grow3_12011 = (1.0 + (0.5 * num(rough_12008))); double shake_12012 = (num(rough_12008) * 1.6);
(void)({ const Value t6934 = c2_11997; invoke(t6934, NM(119), SITE(4224), nullptr, uint32_t(0)); });
(void)({ const Value t6935 = c2_11997; ({ const Value t6936[] = {Value((num(get(box11_12002, NM(7), SITE(4225))) - 4.0)), Value((num(y02_11993) - 2.0))}; invoke(t6935, NM(326), SITE(4226), t6936, uint32_t(2)); }); });
{ double i_12013 = 0.0;
for (; ({ double t6938 = i_12013; less(Value(t6938), get(R6_12009, NM(556), SITE(4227)), 0); }); (i_12013 = (i_12013 + 1.0))) {
{
Value x_12014 = ({ Value t6940 = get(R6_12009, NM(321), SITE(4228)); add(t6940, Value(({ double t6939 = i_12013; (t6939 * num(get(R6_12009, NM(557), SITE(4229)))); }))); }); double y_12015 = ({ double t6943 = (base11_12010 - num(({ Value t6941 = get(R6_12009, NM(485), SITE(4230)); element(t6941, i_12013); }))); (t6943 + (truthy(get(R6_12009, NM(500), SITE(4233))) ? ({ double t6942 = (num(get(R6_12009, NM(500), SITE(4231))) * num(f3_12004)); (t6942 / num(add(get(R6_12009, NM(522), SITE(4232)), dz_12005))); }) : 0.0)); });
(void)({ const Value t6944 = c2_11997; ({ const Value t6945[] = {x_12014, Value(({ double t6950 = (num(y02_11993) - 2.0); Jmax(t6950, num(({ Value t6949 = add(y02_11993, Value(((y_12015 - num(y02_11993)) * grow3_12011))); add(t6949, Value((truthy(shake_12012) ? (shake_12012 * num(({ const Value t6946[] = {id_11996, Value(3111.0), Value(({ double t6948 = (num(({ Value t6947 = get(R6_12009, NM(558), SITE(4234)); add(t6947, Value(i_12013)); })) * 1.7); (t6948 + (num(time_12006) * 0.8)); }))}; call(G.noise_269, undefined, t6946, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t6944, NM(276), SITE(4235), t6945, uint32_t(2)); }); });
}
} }
(void)({ const Value t6951 = c2_11997; ({ const Value t6952[] = {add(right3_12003, Value(4.0)), Value((num(y02_11993) - 2.0))}; invoke(t6951, NM(276), SITE(4236), t6952, uint32_t(2)); }); });
(void)({ const Value t6953 = c2_11997; invoke(t6953, NM(277), SITE(4237), nullptr, uint32_t(0)); });
(void)({ const Value t6957 = ({ const Value t6954[] = {({ const Value t6955[] = {get(R6_12009, NM(178), SITE(4238)), ({ const Value t6956[] = {get(L5_12000, NM(104), SITE(4239)), own9_11995, get(L5_12000, NM(502), SITE(4240))}; call(mixc18_11999, undefined, t6956, uint32_t(3)); }), Value(0.3)}; call(mixc18_11999, undefined, t6955, uint32_t(3)); }), Value(keep4_11994)}; call(css12_11998, undefined, t6954, uint32_t(2)); }); set(c2_11997, NM(27), t6957, SITE(4241)); t6957; });
(void)({ const Value t6958 = c2_11997; invoke(t6958, NM(204), SITE(4242), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// path4 39182
Value f477(Value c2_12018, Value P15_12040) { 
(void)({ const Value t7162 = c2_12018; invoke(t7162, NM(119), SITE(4392), nullptr, uint32_t(0)); });
(void)({ const Value t7163 = P15_12040; ({ const Value t7164[] = {Value(function(w478, "", 2, {c2_12018}, 2))}; invoke(t7163, NM(21), SITE(4393), t7164, uint32_t(1)); }); });
{ Value i_12079 = lengthOf(P15_12040, SITE(4394));
for (; truthy(({ const double t7166 = num(i_12079); i_12079 = Value((t7166 - 1.0)); t7166; })); ) {
(void)({ const Value t7167 = c2_12018; ({ const Value t7168[] = {element(element(P15_12040, i_12079), 0.0), element(element(P15_12040, i_12079), 1.0)}; invoke(t7167, NM(276), SITE(4395), t7168, uint32_t(2)); }); });
} }
(void)({ const Value t7169 = c2_12018; invoke(t7169, NM(277), SITE(4396), nullptr, uint32_t(0)); });
return undefined;
}
// function 40359
Value w516(const Call& c) { (void)c;     Value q2_12388 = c[0]; 
return Value(less(element(q2_12388, 1.0), Value(10.0), 0));
}
// trainAt 41661
Value f532(Value i_12481, Value time_12482) { Globals& G = *now_; 
Value k_12483 = ({ Value t7995 = G.KINDS2_1277; element(t7995, get(i_12481, NM(603), SITE(4893))); });
if (!truthy(k_12483)) {
return null;
}
Value r4_12484 = Value(function(w533, "r4", 1, {i_12481}, 2)); double v_12485 = ({ Value t7998 = ({ Value t7997 = element(get(k_12483, NM(296), SITE(4894)), 0.0); add(t7997, Value(({ Value t7996 = element(get(k_12483, NM(296), SITE(4895)), 1.0); (num(t7996) * num(f533(Value(1.0), i_12481))); }))); }); (num(t7998) * (less(f533(Value(2.0), i_12481), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_12486 = ({ const Value t7999 = k_12483; ({ const Value t8000[] = {r4_12484}; invoke(t7999, NM(126), SITE(4896), t8000, uint32_t(1)); }); }); double dir_12487 = Jsign(v_12485); Value S44_12488 = ({ Value t8003 = ({ Value t8001 = get(k_12483, NM(604), SITE(4897)); add(t8001, Value((num(n3_12486) * num(get(k_12483, NM(380), SITE(4898)))))); }); add(t8003, Value((num(({ const Value t8002 = get(k_12483, NM(605), SITE(4899)); truthy(t8002) ? t8002 : Value(0.0); })) * std::fabs(v_12485)))); });
return made(SHAPE(72), {get(i_12481, NM(603), SITE(4900)), ({ Value t8006 = get(i_12481, NM(103), SITE(4901)); add(t8006, Value((dir_12487 * ({ double t8005 = Jmod(num(add(Value(Jmod(({ double t8004 = ((dir_12487 * num(time_12482)) * v_12485); (t8004 + (num(f533(Value(3.0), i_12481)) * num(S44_12488))); }), num(S44_12488))), S44_12488)), num(S44_12488)); (t8005 - (num(get(k_12483, NM(604), SITE(4902))) / 2.0)); })))); }), Value(v_12485), Value(dir_12487), n3_12486, get(k_12483, NM(380), SITE(4903)), Value((num(n3_12486) * num(get(k_12483, NM(380), SITE(4904))))), get(k_12483, NM(604), SITE(4905)), get(i_12481, NM(522), SITE(4906))});
}
// q2 41724
Value f540(Value l_12559, Value f3_12560, Value s2_12561, Value c2_12526, Value x_12522, Value m3_12524, Value y_12523) { if (missing(s2_12561)) s2_12561 = Value(true); 
(void)({ const Value t8202 = c2_12526; invoke(t8202, NM(119), SITE(5019), nullptr, uint32_t(0)); });
(void)({ const Value t8203 = l_12559; ({ const Value t8204[] = {Value(function(w541, "", 2, {c2_12526, x_12522, m3_12524, y_12523}, 2))}; invoke(t8203, NM(21), SITE(5020), t8204, uint32_t(1)); }); });
(void)({ const Value t8205 = c2_12526; invoke(t8205, NM(277), SITE(5021), nullptr, uint32_t(0)); });
(void)({ const Value t8206 = f3_12560; set(c2_12526, NM(27), t8206, SITE(5022)); t8206; });
(void)({ const Value t8207 = c2_12526; invoke(t8207, NM(204), SITE(5023), nullptr, uint32_t(0)); });
if (truthy(s2_12561)) {
(void)({ const Value t8208 = c2_12526; invoke(t8208, NM(291), SITE(5024), nullptr, uint32_t(0)); });
}
return undefined;
}
// grade 47703
Value f634(double m3_13242, Value H7_13246, Value X_13240, Value G23_13247) { 
{ double i_13318 = 0.0;
for (; (i_13318 < m3_13242); (i_13318 = (i_13318 + 1.0))) {
(void)({ double t10018 = i_13318; ({ const double t10017 = ({ double t10016 = ({ Value t10014 = element(H7_13246, (i_13318 + 1.0)); (num(t10014) - num(element(H7_13246, i_13318))); }); (t10016 / ({ Value t10015 = element(X_13240, (i_13318 + 1.0)); (num(t10015) - num(element(X_13240, i_13318))); })); }); put(G23_13247, Value(t10018), Value(t10017)); t10017; }); });
} }
return undefined;
}
// function 47825
Value w641(const Call& c) { (void)c;   const double a2_13398 = num(c.fn->held_()[0]); const Value b_13399 = c.fn->held_()[1];  Value t_13400 = c[0]; 
return Value((less(Value(a2_13398), element(t_13400, 1.0), 0) && less(b_13399, element(t_13400, 0.0), 1)));
}
// function 47604
Value w702(const Call& c) { (void)c;     Value a2_13601 = c[0]; Value b_13602 = c[1]; 
return add(a2_13601, b_13602);
}
// joints 47630
Value f715(Value j_13632, Box* levels_13164, Box* wished_13177, Box* REG_13156, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153) { 
return f694(levels_13164->v, j_13632, Value(function(w716, "", 0, {j_13632, Value(reinterpret_cast<uint64_t>(wished_13177), 0), Value(reinterpret_cast<uint64_t>(REG_13156), 0), Value(reinterpret_cast<uint64_t>(journeys9_13163), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13157), 0), Value(reinterpret_cast<uint64_t>(seed2_13153), 0)}, 2)), 8.0);
}
// function 48284
Value w784(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13879 = c.fn->held_()[0];  Value i_13893 = c[0]; 
return Value(less(({ Value t10639 = get(i_13893, NM(103), SITE(6601)); add(t10639, get(G.FUEL_1430, NM(753), SITE(6602))); }), a2_13879, 1));
}
// upright2 50366
Value f869(Value o_14534, Value dt_14535) { 
(void)({ const Value t11608 = null; set(o_14534, NM(722), t11608, SITE(7350)); t11608; });
if ((!truthy(get(o_14534, NM(804), SITE(7351))) && !truthy(get(o_14534, NM(278), SITE(7352))))) {
{
(void)({ const double t11611 = ({ const double t11610 = ({ const double t11609 = 0.0; set(o_14534, NM(805), Value(t11609), SITE(7353)); t11609; }); set(o_14534, NM(278), Value(t11610), SITE(7354)); t11610; }); set(o_14534, NM(804), Value(t11611), SITE(7355)); t11611; });
return undefined;
}
}
Value g_14536 = made(SHAPE(135), {get(o_14534, NM(804), SITE(7356)), get(o_14534, NM(278), SITE(7357))});
(void)f872(g_14536, 0.0, dt_14535, MISSING);
if (((std::fabs(num(get(g_14536, NM(374), SITE(7358)))) < 0.001) && (std::fabs(num(get(g_14536, NM(278), SITE(7359)))) < 0.02))) {
(void)({ const double t11613 = ({ const double t11612 = 0.0; set(g_14536, NM(278), Value(t11612), SITE(7360)); t11612; }); set(g_14536, NM(374), Value(t11613), SITE(7361)); t11613; });
}
(void)({ const Value t11614 = get(g_14536, NM(374), SITE(7362)); set(o_14534, NM(804), t11614, SITE(7363)); t11614; });
(void)({ const Value t11616 = ({ const Value t11615 = get(g_14536, NM(278), SITE(7364)); set(o_14534, NM(805), t11615, SITE(7365)); t11615; }); set(o_14534, NM(278), t11616, SITE(7366)); t11616; });
return undefined;
}
// function 57742
Value w968(const Call& c) { (void)c;   const Value q2_15495 = c.fn->held_()[0];  Value e_15496 = c[0]; 
return Value(equal(element(e_15496, 2.0), q2_15495));
}
// bigball 58369
Value w1039(const Call& c) { (void)c;   const Value disc2_15590 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value it_15596 = c.fn->held_()[3];   
return ({ const Value t14454[] = {add(x_15594, Value(0.1)), add(y_15595, Value(0.02)), Value(0.2), it_15596}; call(disc2_15590, undefined, t14454, uint32_t(4)); });
}
// guitar 58445
Value w1059(const Call& c) { (void)c;   const Value S44_15591 = c.fn->held_()[0]; const Value L5_15582 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value disc2_15590 = c.fn->held_()[3]; const Value o_15592 = c.fn->held_()[4]; const Value line10_15587 = c.fn->held_()[5]; const Value c2_15583 = c.fn->held_()[6]; const Value w_15584 = c.fn->held_()[7];   
Value a2_15646 = listed({add(element(S44_15591, 0.0), Value(0.02)), Value((num(element(S44_15591, 1.0)) - 0.42))}); Value b_15647 = L5_15582;
(void)({ Value t14540 = listed({a2_15646, listed({add(element(b_15647, 0.0), Value(0.16)), add(element(b_15647, 1.0), Value(0.08))})}); f992(t14540, 0.05, ({ const Value t14539[] = {TX(870)}; call(tint4_15586, undefined, t14539, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14541[] = {add(element(a2_15646, 0.0), Value(0.02)), add(element(a2_15646, 1.0), Value(0.0)), Value(0.17), ({ const Value t14542[] = {({ const Value t14543 = get(o_15592, NM(792), SITE(9398)); truthy(t14543) ? t14543 : TX(871); })}; call(tint4_15586, undefined, t14542, uint32_t(1)); })}; call(disc2_15590, undefined, t14541, uint32_t(4)); });
(void)({ const Value t14544[] = {add(element(a2_15646, 0.0), Value(0.17)), add(element(a2_15646, 1.0), Value(0.06)), Value(0.125), ({ const Value t14545[] = {({ const Value t14546 = get(o_15592, NM(792), SITE(9399)); truthy(t14546) ? t14546 : TX(871); })}; call(tint4_15586, undefined, t14545, uint32_t(1)); })}; call(disc2_15590, undefined, t14544, uint32_t(4)); });
(void)({ const Value t14547[] = {add(element(a2_15646, 0.0), Value(0.11)), add(element(a2_15646, 1.0), Value(0.04)), Value(0.045), ({ const Value t14548[] = {TX(872)}; call(tint4_15586, undefined, t14548, uint32_t(1)); }), Value(false)}; call(disc2_15590, undefined, t14547, uint32_t(5)); });
return undefined;
}
// kin3 58824
Value f1089(Value c2_15675_p, Value name_15676, Value x_15677, Value y_15678, Value m0_15679, Value o_15680) { Globals& G = *now_; Box* c2_15675 = box(c2_15675_p); if (missing(o_15680)) o_15680 = Value(object()); 
Value q2_15681 = ({ const Value t14727[] = {element(G.KIN2_1985, name_15676)}; call(G.build3_1999, undefined, t14727, uint32_t(1)); }); Value S44_15682 = get(q2_15681, NM(103), SITE(9426)); double k_15683 = 1.0; double m3_15684 = (((num(m0_15679) * num(({ const Value t14728 = get(o_15680, NM(152), SITE(9427)); truthy(t14728) ? t14728 : Value(1.0); }))) * num(S44_15682)) * k_15683); double px3_15685 = m3_15684; bool young2_15686 = less(({ const Value t14729 = get(o_15680, NM(152), SITE(9428)); truthy(t14729) ? t14729 : Value(1.0); }), Value(0.75), 0); Value id_15687 = ({ const Value t14730[] = {o_15680}; call(G.seedOf_1994, undefined, t14730, uint32_t(1)); }); Value T6_15688 = ({ const Value t14732 = get(o_15680, NM(507), SITE(9429)); !t14732.none() ? t14732 : Value((num(({ const Value t14731 = get(o_15680, NM(999), SITE(9430)); truthy(t14731) ? t14731 : Value(0.0); })) / 1.4)); }); bool step5_15689 = ({ Value t14733 = get(o_15680, NM(784), SITE(9431)); !equal(t14733, ({ 0.0; undefined; })); }); bool fine2_15690 = (px3_15685 > 19.0); bool near14_15691 = (px3_15685 > 30.0); bool close3_15692 = (px3_15685 > 48.0); double lw_15693 = (num(({ const Value t14734 = get(o_15680, NM(4), SITE(9432)); truthy(t14734) ? t14734 : Value(0.8); })) / m3_15684); Value line10_15694 = ({ const Value t14735 = get(o_15680, NM(49), SITE(9433)); truthy(t14735) ? t14735 : G.INK3_2000; }); Value suit2_15695 = get(o_15680, NM(896), SITE(9434));
Value coat3_15696 = ({ const Value t14741 = ({ const bool t14736 = !truthy(suit2_15695); !t14736 ? Value(t14736) : get(o_15680, NM(168), SITE(9435)); }); !truthy(t14741) ? t14741 : ({ Value t14740 = get(q2_15681, NM(1000), SITE(9436)); element(t14740, ({ const Value t14737[] = {Value(({ Value t14739 = ({ const Value t14738[] = {id_15687, Value(41.0)}; call(G.hash_268, undefined, t14738, uint32_t(2)); }); (num(t14739) * num(lengthOf(get(q2_15681, NM(1000), SITE(9437)), SITE(9438)))); }))}; call(G.floor2_1962, undefined, t14737, uint32_t(1)); })); }); }); Value given3_15697 = ({ const Value t14742 = get(o_15680, NM(1001), SITE(9439)); truthy(t14742) ? t14742 : Value(!truthy(coat3_15696)); }); Value base11_15698 = (truthy(given3_15697) ? get(o_15680, NM(204), SITE(9440)) : ({ const Value t14743 = o_15680; ({ const Value t14744[] = {element(coat3_15696, 0.0)}; invoke(t14743, NM(168), SITE(9441), t14744, uint32_t(1)); }); })); Value pat_15699 = (truthy(suit2_15695) ? TX(2) : element(({ const Value t14749 = coat3_15696; truthy(t14749) ? t14749 : ({ Value t14748 = get(q2_15681, NM(1000), SITE(9442)); element(t14748, ({ const Value t14745[] = {Value(({ Value t14747 = ({ const Value t14746[] = {id_15687, Value(41.0)}; call(G.hash_268, undefined, t14746, uint32_t(2)); }); (num(t14747) * num(lengthOf(get(q2_15681, NM(1000), SITE(9443)), SITE(9444)))); }))}; call(G.floor2_1962, undefined, t14745, uint32_t(1)); })); }); }), 2.0)); Value other2_15700 = (truthy(suit2_15695) ? base11_15698 : (truthy(given3_15697) ? ({ const Value t14754 = get(o_15680, NM(1002), SITE(9445)); truthy(t14754) ? t14754 : ({ const Value t14750[] = {base11_15698, (less(({ Value t14753 = element(({ const Value t14751[] = {base11_15698}; call(G.rgb6_1966, undefined, t14751, uint32_t(1)); }), 0.0); add(t14753, element(({ const Value t14752[] = {base11_15698}; call(G.rgb6_1966, undefined, t14752, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(901) : TX(902)), Value(0.6)}; call(G.blend3_1968, undefined, t14750, uint32_t(3)); }); }) : ({ const Value t14755 = o_15680; ({ const Value t14756[] = {element(coat3_15696, 1.0)}; invoke(t14755, NM(168), SITE(9446), t14756, uint32_t(1)); }); }))); Value hcol_15701 = (truthy(suit2_15695) ? ({ const Value t14757 = get(o_15680, NM(255), SITE(9447)); truthy(t14757) ? t14757 : base11_15698; }) : (truthy(get(q2_15681, NM(1003), SITE(9449))) ? other2_15700 : (truthy(({ const bool t14759 = equal(pat_15699, TX(903)); t14759 ? Value(t14759) : ({ const bool t14758 = equal(pat_15699, TX(201)); !t14758 ? Value(t14758) : get(q2_15681, NM(786), SITE(9448)); }); })) ? other2_15700 : base11_15698))); Value ink2_15702 = ({ const Value t14760[] = {base11_15698, TX(904), Value(0.82)}; call(G.blend3_1968, undefined, t14760, uint32_t(3)); }); Value pale2_15703 = ({ const Value t14761[] = {base11_15698, TX(905), Value(0.55)}; call(G.blend3_1968, undefined, t14761, uint32_t(3)); });
Value L42_15704 = (truthy(({ const Value t14771 = G.DARKLEG_1997; ({ const Value t14772[] = {pat_15699}; invoke(t14771, NM(84), SITE(9456), t14772, uint32_t(1)); }); })) ? ({ const Value t14762[] = {base11_15698, (equal(pat_15699, TX(908)) ? TX(906) : TX(907)), Value((equal(pat_15699, TX(908)) ? 0.25 : 0.72))}; call(G.blend3_1968, undefined, t14762, uint32_t(3)); }) : (truthy(({ const Value t14769 = G.PALELEG_1998; ({ const Value t14770[] = {pat_15699}; invoke(t14769, NM(84), SITE(9455), t14770, uint32_t(1)); }); })) ? ((equal(pat_15699, TX(910)) || equal(pat_15699, TX(911))) ? (({ Value t14765 = element(({ const Value t14763[] = {base11_15698}; call(G.rgb6_1966, undefined, t14763, uint32_t(1)); }), 0.0); less(t14765, element(({ const Value t14764[] = {other2_15700}; call(G.rgb6_1966, undefined, t14764, uint32_t(1)); }), 0.0), 1); }) ? base11_15698 : other2_15700) : (equal(pat_15699, TX(909)) ? pale2_15703 : other2_15700)) : (truthy(get(q2_15681, NM(1004), SITE(9454))) ? (truthy(get(o_15680, NM(168), SITE(9453))) ? ({ const Value t14766 = o_15680; ({ const Value t14767[] = {get(q2_15681, NM(1004), SITE(9450))}; invoke(t14766, NM(168), SITE(9451), t14767, uint32_t(1)); }); }) : ({ const Value t14768[] = {base11_15698, get(q2_15681, NM(1004), SITE(9452)), Value(0.85)}; call(G.blend3_1968, undefined, t14768, uint32_t(3)); })) : (equal(pat_15699, TX(912)) ? other2_15700 : base11_15698))));
Value calm2_15705 = ({ const Value t14774 = ({ const Value t14773 = get(o_15680, NM(1005), SITE(9457)); truthy(t14773) ? t14773 : Value(!fine2_15690); }); truthy(t14774) ? t14774 : Value(step5_15689); }); Value look7_15706 = (truthy(({ const Value t14780 = ({ const Value t14779 = ({ const Value t14778 = ({ const Value t14777 = get(q2_15681, NM(1003), SITE(9459)); truthy(t14777) ? t14777 : calm2_15705; }); truthy(t14778) ? t14778 : Value((less(get(o_15680, NM(1006), SITE(9460)), Value(0.3), 1) && !truthy(get(o_15680, NM(256), SITE(9461))))); }); truthy(t14779) ? t14779 : get(o_15680, NM(898), SITE(9462)); }); truthy(t14780) ? t14780 : get(o_15680, NM(1007), SITE(9463)); })) ? Value(0.0) : ({ const Value t14776 = get(o_15680, NM(256), SITE(9458)); !t14776.none() ? t14776 : ({ const Value t14775[] = {T6_15688, id_15687, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1993, undefined, t14775, uint32_t(8)); }); })); Value itch_15707 = (truthy(({ const Value t14787 = ({ const Value t14786 = ({ const Value t14785 = ({ const Value t14784 = ({ const Value t14783 = ({ const bool t14782 = !truthy(calm2_15705); !t14782 ? Value(t14782) : get(q2_15681, NM(1008), SITE(9464)); }); !truthy(t14783) ? t14783 : Value(!truthy(get(o_15680, NM(1006), SITE(9465)))); }); !truthy(t14784) ? t14784 : Value(!truthy(get(o_15680, NM(1009), SITE(9466)))); }); !truthy(t14785) ? t14785 : Value(!truthy(get(o_15680, NM(898), SITE(9467)))); }); !truthy(t14786) ? t14786 : Value(!truthy(get(o_15680, NM(1007), SITE(9468)))); }); !truthy(t14787) ? t14787 : Value(less(look7_15706, Value(0.01), 0)); })) ? ({ const Value t14781[] = {T6_15688, id_15687, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1993, undefined, t14781, uint32_t(8)); }) : Value(0.0));
bool blink2_15708 = (near14_15691 && (Jmod(({ double t14788 = (num(T6_15688) * 0.29); (t14788 + (num(id_15687) * 0.173)); }), 1.0) < 0.034)); Value chew_15709 = (truthy(({ const Value t14793 = ({ const bool t14790 = (near14_15691 && !step5_15689); !t14790 ? Value(t14790) : get(q2_15681, NM(1010), SITE(9469)); }); !truthy(t14793) ? t14793 : ({ const Value t14792 = get(o_15680, NM(1006), SITE(9470)); truthy(t14792) ? t14792 : Value(less(({ const Value t14791[] = {T6_15688, id_15687, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1993, undefined, t14791, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t14789[] = {add(Value((num(T6_15688) * 8.6)), id_15687)}; call(G.sin5_1954, undefined, t14789, uint32_t(1)); }) : Value(0.0)); double flick3_15710 = (near14_15691 ? ({ Value t14796 = ({ const Value t14794[] = {T6_15688, id_15687, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1993, undefined, t14794, uint32_t(8)); }); (num(t14796) * num(({ const Value t14795[] = {Value((num(T6_15688) * 34.0))}; call(G.sin5_1954, undefined, t14795, uint32_t(1)); }))); }) : 0.0); double flick22_15711 = (near14_15691 ? ({ Value t14799 = ({ const Value t14797[] = {T6_15688, id_15687, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1993, undefined, t14797, uint32_t(8)); }); (num(t14799) * num(({ const Value t14798[] = {Value((num(T6_15688) * 31.0))}; call(G.sin5_1954, undefined, t14798, uint32_t(1)); }))); }) : 0.0); double breath_15712 = (near14_15691 ? (num(({ const Value t14800[] = {add(Value((num(T6_15688) * 1.7)), id_15687)}; call(G.sin5_1954, undefined, t14800, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t14801 = c2_15675->v; invoke(t14801, NM(35), SITE(9471), nullptr, uint32_t(0)); });
(void)({ const Value t14802 = c2_15675->v; ({ const Value t14803[] = {x_15677, y_15678}; invoke(t14802, NM(187), SITE(9472), t14803, uint32_t(2)); }); });
if (truthy(get(o_15680, NM(380), SITE(9473)))) {
(void)({ const Value t14804 = c2_15675->v; ({ const Value t14805[] = {Value((-num(get(o_15680, NM(380), SITE(9474)))))}; invoke(t14804, NM(279), SITE(9475), t14805, uint32_t(1)); }); });
}
(void)({ const Value t14806 = c2_15675->v; ({ const Value t14807[] = {Value((num(({ const Value t14808 = get(o_15680, NM(370), SITE(9476)); truthy(t14808) ? t14808 : Value(1.0); })) * m3_15684)), Value((-m3_15684))}; invoke(t14806, NM(188), SITE(9477), t14807, uint32_t(2)); }); });
(void)({ Value t14811 = c2_15675->v; ({ const Value t14810 = ({ const Value t14809 = TX(225); set(c2_15675->v, NM(325), t14809, SITE(9478)); t14809; }); set(t14811, NM(303), t14810, SITE(9479)); t14810; }); });
Value al_15713 = get(c2_15675->v, NM(30), SITE(9480)); Value eat_15714 = ({ const Value t14812[] = {({ const Value t14813 = get(o_15680, NM(1006), SITE(9481)); truthy(t14813) ? t14813 : Value(0.0); })}; call(G.clamp4_264, undefined, t14812, uint32_t(1)); });
double ph_15715 = (step5_15689 ? ({ Value t14814 = get(o_15680, NM(784), SITE(9482)); (num(t14814) / G.TAU17_1953); }) : 0.0); Value leap3_15716 = ({ const Value t14815 = get(o_15680, NM(732), SITE(9483)); truthy(t14815) ? t14815 : Value(0.0); }); Value g_15717 = (truthy(get(o_15680, NM(563), SITE(9485))) ? (truthy(({ const Value t14816 = get(q2_15681, NM(1011), SITE(9484)); !truthy(t14816) ? t14816 : Value((px3_15685 > 0.0)); })) ? TX(913) : TX(914)) : TX(638)); const Value t14817 = listOf(element(G.GAITS_1987, g_15717)); Value OFF7_15718 = element(t14817, 0.0); Value duty_15719 = element(t14817, 1.0); double bob_15720 = (step5_15689 ? ({ double t14819 = (truthy(get(o_15680, NM(563), SITE(9486))) ? 0.035 : 0.012); (t14819 * num(({ const Value t14818[] = {Value(((ph_15715 * G.TAU17_1953) * 2.0))}; call(G.sin5_1954, undefined, t14818, uint32_t(1)); }))); }) : breath_15712); double down5_15721 = (truthy(get(o_15680, NM(1009), SITE(9487))) ? 1.0 : 0.0); double drop4_15722 = (truthy(down5_15721) ? ({ double t14821 = (num(({ const Value t14820[] = {element(get(q2_15681, NM(246), SITE(9488)), 1.0), element(get(q2_15681, NM(249), SITE(9489)), 1.0)}; call(G.min5_1956, undefined, t14820, uint32_t(2)); })) - 0.13); (t14821 - num(element(get(q2_15681, NM(1012), SITE(9490)), 2.0))); }) : 0.0);
double rise_15723 = ({ Value t14824 = ({ const Value t14822 = get(o_15680, NM(627), SITE(9491)); truthy(t14822) ? t14822 : Value(0.0); }); (num(t14824) / (num(S44_15682) * num(({ const Value t14823 = get(o_15680, NM(152), SITE(9492)); truthy(t14823) ? t14823 : Value(1.0); })))); }); Value sit2_15724 = ({ const Value t14825 = get(o_15680, NM(244), SITE(9493)); truthy(t14825) ? t14825 : Value(0.0); }); double tilt2_15725 = ({ double t14833 = ({ double t14830 = ({ double t14827 = (truthy(get(o_15680, NM(1007), SITE(9495))) ? (0.5 * num(get(o_15680, NM(1007), SITE(9494)))) : 0.0); (t14827 + (truthy(sit2_15724) ? (num(({ const Value t14826[] = {q2_15681}; call(G.sitAt_1988, undefined, t14826, uint32_t(1)); })) * num(sit2_15724)) : 0.0)); }); (t14830 + (truthy(rise_15723) ? std::asin(num(({ const Value t14828[] = {Value(((rise_15723 * 0.82) / ({ Value t14829 = element(get(q2_15681, NM(249), SITE(9496)), 0.0); (num(t14829) - num(element(get(q2_15681, NM(246), SITE(9497)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t14828, uint32_t(3)); }))) : 0.0)); }); (t14833 + (truthy(({ const bool t14832 = step5_15689; !t14832 ? Value(t14832) : get(o_15680, NM(563), SITE(9498)); })) ? (0.05 * num(({ const Value t14831[] = {Value(((ph_15715 * G.TAU17_1953) + 0.6))}; call(G.sin5_1954, undefined, t14831, uint32_t(1)); }))) : 0.0)); }); Value px0_15726 = (truthy(({ const Value t14834 = get(o_15680, NM(1007), SITE(9501)); truthy(t14834) ? t14834 : sit2_15724; })) ? element(get(q2_15681, NM(249), SITE(9499)), 0.0) : element(get(q2_15681, NM(246), SITE(9500)), 0.0)); Value py0_15727 = (truthy(({ const Value t14835 = get(o_15680, NM(1007), SITE(9504)); truthy(t14835) ? t14835 : sit2_15724; })) ? element(get(q2_15681, NM(249), SITE(9502)), 1.0) : element(get(q2_15681, NM(246), SITE(9503)), 1.0)); Value ct_15728 = ({ const Value t14836[] = {Value(tilt2_15725)}; call(G.cos4_1955, undefined, t14836, uint32_t(1)); }); Value st6_15729 = ({ const Value t14837[] = {Value(tilt2_15725)}; call(G.sin5_1954, undefined, t14837, uint32_t(1)); });
Value R6_15730 = Value(function(w1090, "R6", 2, {px0_15726, py0_15727, ct_15728, st6_15729, Value(drop4_15722), Value(bob_15720)}, 2)); Value hip_15731 = ({ Arr* t14838 = array(1); spread(t14838, get(q2_15681, NM(246), SITE(9505))); const Value t14838r = call(R6_15730, undefined, t14838->a, uint32_t(t14838->n)); keep(t14838); t14838r; }); Value elb_15732 = ({ Arr* t14839 = array(1); spread(t14839, get(q2_15681, NM(249), SITE(9506))); const Value t14839r = call(R6_15730, undefined, t14839->a, uint32_t(t14839->n)); keep(t14839); t14839r; });
Value legs_15733 = ({ const Value t14840 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t14841[] = {Value(function(w1091, "", 1, {hip_15731, elb_15732, q2_15681, leap3_15716, Value(step5_15689), Value(ph_15715), OFF7_15718, o_15680, duty_15719, Value(down5_15721), Value(fine2_15690), id_15687, Value(rise_15723), sit2_15724, itch_15707, T6_15688}, 2))}; invoke(t14840, NM(16), SITE(9507), t14841, uint32_t(1)); }); });
Value leg3_15734 = Value(function(w1092, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_15675), 0)}, 2));
double nod_15735 = ((step5_15689 && !truthy(get(q2_15681, NM(1003), SITE(9508)))) ? (0.018 * num(({ const Value t14842[] = {Value((((ph_15715 * G.TAU17_1953) * 2.0) + 0.8))}; call(G.sin5_1954, undefined, t14842, uint32_t(1)); }))) : 0.0); Value W9_15736 = ({ Arr* t14843 = array(1); spread(t14843, get(q2_15681, NM(1013), SITE(9509))); const Value t14843r = call(R6_15730, undefined, t14843->a, uint32_t(t14843->n)); keep(t14843); t14843r; }); Value C7_15737 = ({ Arr* t14844 = array(1); spread(t14844, get(q2_15681, NM(811), SITE(9510))); const Value t14844r = call(R6_15730, undefined, t14844->a, uint32_t(t14844->n)); keep(t14844); t14844r; }); Value N0_15738 = ({ Arr* t14845 = array(1); spread(t14845, get(q2_15681, NM(556), SITE(9511))); const Value t14845r = call(R6_15730, undefined, t14845->a, uint32_t(t14845->n)); keep(t14845); t14845r; }); Value Ny_15739 = element(get(q2_15681, NM(1014), SITE(9512)), 1.0); double hs_15740 = (({ Value t14848 = ({ const Value t14846 = get(q2_15681, NM(34), SITE(9513)); truthy(t14846) ? t14846 : Value(1.0); }); (num(t14848) * num(({ const Value t14847 = get(q2_15681, NM(1015), SITE(9514)); truthy(t14847) ? t14847 : Value(1.0); }))); }) * (young2_15686 ? 1.24 : 1.0)); double tug_15741 = ((less(eat_15714, Value(0.6), 1) && !truthy(get(q2_15681, NM(1003), SITE(9515)))) ? (0.02 * num(({ const Value t14849[] = {add(Value((num(T6_15688) * 3.1)), id_15687)}; call(G.sin5_1954, undefined, t14849, uint32_t(1)); }))) : 0.0);
Value N8_15742 = listed({add(({ const Value t14850[] = {element(N0_15738, 0.0), add(element(get(q2_15681, NM(1014), SITE(9516)), 0.0), Value((truthy(rise_15723) ? 0.02 : 0.0))), ({ const Value t14851[] = {eat_15714, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t14851, uint32_t(3)); })}; call(G.mix3_265, undefined, t14850, uint32_t(3)); }), Value(tug_15741)), ({ const Value t14852[] = {add(element(N0_15738, 1.0), Value(nod_15735)), add(Ny_15739, Value((truthy(rise_15723) ? (rise_15723 * 0.6) : 0.0))), eat_15714}; call(G.mix3_265, undefined, t14852, uint32_t(3)); })});
if ((less(eat_15714, Value(0.0), 1) && less(eat_15714, Value(1.0), 0))) {
(void)({ const Value t14853 = N8_15742; const Value t14854 = Value(0.0); const Value t14855 = element(t14853, t14854); const Value t14856 = add(t14855, Value((0.16 * num(({ const Value t14857[] = {Value((num(eat_15714) * num(G.PI4_1963)))}; call(G.sin5_1954, undefined, t14857, uint32_t(1)); }))))); put(t14853, t14854, t14856); t14856; });
}
if (truthy(sit2_15724)) {
{
(void)({ const Value t14858 = N8_15742; const Value t14859 = Value(0.0); const Value t14860 = element(t14858, t14859); const Value t14861 = add(t14860, Value(({ double t14862 = (0.14 * num(sit2_15724)); (t14862 * (1.0 - num(eat_15714))); }))); put(t14858, t14859, t14861); t14861; });
(void)({ const Value t14863 = N8_15742; const Value t14864 = Value(1.0); const Value t14865 = element(t14863, t14864); const double t14866 = (num(t14865) - ({ double t14867 = (0.06 * num(sit2_15724)); (t14867 * (1.0 - num(eat_15714))); })); put(t14863, t14864, Value(t14866)); t14866; });
}
}
if ((young2_15686 && !truthy(eat_15714))) {
(void)({ const Value t14868 = N8_15742; const Value t14869 = Value(1.0); const Value t14870 = element(t14868, t14869); const double t14871 = (num(t14870) - 0.04); put(t14868, t14869, Value(t14871)); t14871; });
}
if (truthy(itch_15707)) {
{
(void)({ const Value t14872 = N8_15742; const Value t14873 = Value(0.0); const Value t14874 = element(t14872, t14873); const double t14875 = (num(t14874) - (0.22 * num(itch_15707))); put(t14872, t14873, Value(t14875)); t14875; });
(void)({ const Value t14876 = N8_15742; const Value t14877 = Value(1.0); const Value t14878 = element(t14876, t14877); const double t14879 = (num(t14878) - (0.18 * num(itch_15707))); put(t14876, t14877, Value(t14879)); t14879; });
}
}
if (truthy(({ const double t14880 = down5_15721; !truthy(t14880) ? Value(t14880) : Value(less(eat_15714, Value(0.5), 1)); }))) {
(void)({ const Value t14882 = ({ const Value t14881[] = {element(N8_15742, 1.0), Value(0.3)}; call(G.max5_1957, undefined, t14881, uint32_t(2)); }); put(N8_15742, Value(1.0), t14882); t14882; });
}
Value ha_15743 = add(({ Value t14886 = ({ Value t14884 = ({ const Value t14883[] = {get(q2_15681, NM(1016), SITE(9517)), get(q2_15681, NM(1017), SITE(9518)), eat_15714}; call(G.mix3_265, undefined, t14883, uint32_t(3)); }); add(t14884, Value((truthy(itch_15707) ? ((-0.5) * num(itch_15707)) : 0.0))); }); add(t14886, Value(((((near14_15691 && !step5_15689) && !truthy(eat_15714)) && !truthy(get(q2_15681, NM(1003), SITE(9519)))) ? (0.1 * num(({ const Value t14885[] = {T6_15688, id_15687, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1993, undefined, t14885, uint32_t(8)); }))) : 0.0))); }), Value(nod_15735));
Value crest3_15744 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_15747 = less(look7_15706, Value(0.5), 1); double squeeze2_15748 = (less(look7_15706, Value(0.0), 1) ? (turnd_15747 ? (0.55 + ((0.45 * (num(look7_15706) - 0.5)) * 2.0)) : (1.0 - (num(look7_15706) * 0.9))) : 1.0); Value face7_15749 = ({ const bool t14887 = turnd_15747; !t14887 ? Value(t14887) : get(q2_15681, NM(169), SITE(9520)); });




Value shadeF_15754 = ({ const Value t14888[] = {base11_15698, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t14888, uint32_t(3)); });
Value toe_15756 = Value(function(w1102, "toe", 1, {q2_15681, Value(reinterpret_cast<uint64_t>(c2_15675), 0), suit2_15695, L42_15704, Value(close3_15692), Value(down5_15721), o_15680, base11_15698}, 2));
Value farLegs_15757 = ({ const Value t14889 = legs_15733; ({ const Value t14890[] = {Value(function(w1103, "", 1, {}, 2))}; invoke(t14889, NM(70), SITE(9521), t14890, uint32_t(1)); }); }); Value nearLegs_15758 = ({ const Value t14891 = legs_15733; ({ const Value t14892[] = {Value(function(w1104, "", 1, {}, 2))}; invoke(t14891, NM(70), SITE(9522), t14892, uint32_t(1)); }); });
(void)({ const Value t14893 = shadeF_15754; set(c2_15675->v, NM(27), t14893, SITE(9523)); t14893; });
(void)({ const Value t14894 = c2_15675->v; invoke(t14894, NM(119), SITE(9524), nullptr, uint32_t(0)); });
(void)({ const Value t14895 = farLegs_15757; ({ const Value t14896[] = {leg3_15734}; invoke(t14895, NM(21), SITE(9525), t14896, uint32_t(1)); }); });
if (fine2_15690) {
{
(void)({ Value t14898 = c2_15675->v; ({ const double t14897 = (num(al_15713) * 0.55); set(t14898, NM(30), Value(t14897), SITE(9526)); t14897; }); });
(void)({ const Value t14899 = line10_15694; set(c2_15675->v, NM(289), t14899, SITE(9527)); t14899; });
(void)({ const double t14900 = (lw_15693 * 2.0); set(c2_15675->v, NM(290), Value(t14900), SITE(9528)); t14900; });
(void)({ const Value t14901 = c2_15675->v; invoke(t14901, NM(291), SITE(9529), nullptr, uint32_t(0)); });
(void)({ const Value t14902 = al_15713; set(c2_15675->v, NM(30), t14902, SITE(9530)); t14902; });
}
}
(void)({ const Value t14903 = c2_15675->v; invoke(t14903, NM(204), SITE(9531), nullptr, uint32_t(0)); });
if ((fine2_15690 && !equal(L42_15704, base11_15698))) {
(void)f1101(farLegs_15757, ({ const Value t14904[] = {L42_15704, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t14904, uint32_t(3)); }), c2_15675);
}
if (fine2_15690) {
(void)({ const Value t14905 = farLegs_15757; ({ const Value t14906[] = {toe_15756}; invoke(t14905, NM(21), SITE(9532), t14906, uint32_t(1)); }); });
}




if (truthy(({ const Value t14908 = ({ const Value t14907 = get(q2_15681, NM(1003), SITE(9533)); !truthy(t14907) ? t14907 : Value(!truthy(suit2_15695)); }); !truthy(t14908) ? t14908 : Value((px3_15685 > 9.0)); }))) {
(void)f1108(true, other2_15700, c2_15675, farLegs_15757, nearLegs_15758, young2_15686, bob_15720, eat_15714, tilt2_15725, drop4_15722, fine2_15690, near14_15691, R6_15730, crest3_15744, C7_15737, N8_15742, ha_15743, hs_15740);
}
if (truthy(({ const Value t14909 = suit2_15695; !truthy(t14909) ? t14909 : Value(near14_15691); }))) {
(void)f1101(farLegs_15757, get(suit2_15695, NM(408), SITE(9534)), c2_15675);
}
(void)f1100(q2_15681, R6_15730, step5_15689, ph_15715, T6_15688, id_15687, fine2_15690, itch_15707, o_15680, tilt2_15725, m3_15684, base11_15698, c2_15675, pat_15699, other2_15700, al_15713, line10_15694, lw_15693, near14_15691);
if (truthy(({ const Value t14915 = ({ const Value t14913 = ({ const Value t14912 = ({ const Value t14911 = ({ const Value t14910 = get(q2_15681, NM(1018), SITE(9535)); !truthy(t14910) ? t14910 : Value(fine2_15690); }); !truthy(t14911) ? t14911 : Value(!young2_15686); }); !truthy(t14912) ? t14912 : Value(!truthy(suit2_15695)); }); !truthy(t14913) ? t14913 : Value(!truthy(down5_15721)); }); !truthy(t14915) ? t14915 : Value(less(({ const Value t14914[] = {id_15687, Value(49.0)}; call(G.hash_268, undefined, t14914, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t14916 = listOf(get(q2_15681, NM(1018), SITE(9536))); Value X_15939 = element(t14916, 0.0); Value Y_15940 = element(t14916, 1.0); Value a2_15941 = element(t14916, 2.0); Value b_15942 = element(t14916, 3.0);
(void)f1094(Value(function(w1111, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15675), 0), X_15939, Y_15940, a2_15941, b_15942, pale2_15703, Value(near14_15691)}, 2)), c2_15675, tilt2_15725, drop4_15722, bob_15720, px0_15726, py0_15727);
}
}
(void)f1095(Value(function(w1112, "", 0, {face7_15749, q2_15681, hcol_15701, Value(flick22_15711), Value(flick3_15710), ha_15743, Value(step5_15689), Value(ph_15715), eat_15714, Value(reinterpret_cast<uint64_t>(c2_15675), 0), Value(near14_15691), al_15713, line10_15694, Value(lw_15693), Value(hs_15740), Value(young2_15686), o_15680, Value(m3_15684), Value(close3_15692), id_15687}, 2)), c2_15675, N8_15742, face7_15749, squeeze2_15748, hs_15740, ha_15743);

if (fine2_15690) {
{
(void)({ Value t14918 = c2_15675->v; ({ const double t14917 = (num(al_15713) * 0.72); set(t14918, NM(30), Value(t14917), SITE(9537)); t14917; }); });
(void)({ const Value t14919 = line10_15694; set(c2_15675->v, NM(289), t14919, SITE(9538)); t14919; });
(void)({ const double t14920 = (lw_15693 * 2.0); set(c2_15675->v, NM(290), Value(t14920), SITE(9539)); t14920; });
(void)({ const Value t14921 = c2_15675->v; invoke(t14921, NM(119), SITE(9540), nullptr, uint32_t(0)); });
(void)({ const Value t14922 = nearLegs_15758; ({ const Value t14923[] = {leg3_15734}; invoke(t14922, NM(21), SITE(9541), t14923, uint32_t(1)); }); });
(void)f1093(N8_15742, W9_15736, C7_15737, q2_15681, young2_15686, eat_15714, R6_15730, crest3_15744, c2_15675);
(void)({ const Value t14924 = c2_15675->v; invoke(t14924, NM(291), SITE(9542), nullptr, uint32_t(0)); });
(void)f1094(Value(function(w1114, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15675), 0), q2_15681}, 2)), c2_15675, tilt2_15725, drop4_15722, bob_15720, px0_15726, py0_15727);
(void)f1095(Value(function(w1115, "", 0, {face7_15749, Value(reinterpret_cast<uint64_t>(c2_15675), 0), q2_15681}, 2)), c2_15675, N8_15742, face7_15749, squeeze2_15748, hs_15740, ha_15743);
(void)({ const Value t14925 = al_15713; set(c2_15675->v, NM(30), t14925, SITE(9543)); t14925; });
}
}
Value nc_15764 = ((equal(pat_15699, TX(903)) && !truthy(get(q2_15681, NM(1019), SITE(9545)))) ? other2_15700 : (truthy(({ const bool t14926 = (equal(pat_15699, TX(201)) || equal(pat_15699, TX(916))); t14926 ? Value(t14926) : get(q2_15681, NM(1003), SITE(9544)); })) ? other2_15700 : base11_15698));
Value lc_15765 = (truthy(({ const Value t14928 = ({ const Value t14927 = get(q2_15681, NM(1019), SITE(9546)); !truthy(t14927) ? t14927 : Value(!truthy(suit2_15695)); }); !truthy(t14928) ? t14928 : Value(equal(pat_15699, TX(903))); })) ? other2_15700 : base11_15698);
if (truthy(({ const bool t14929 = equal(nc_15764, base11_15698); t14929 ? Value(t14929) : get(q2_15681, NM(1003), SITE(9547)); }))) {
(void)f1116(c2_15675, nc_15764, N8_15742, W9_15736, C7_15737, q2_15681, young2_15686, eat_15714, R6_15730, crest3_15744);
}
if (equal(lc_15765, base11_15698)) {
(void)f1117(c2_15675, nearLegs_15758, leg3_15734, lc_15765);
}
(void)f1094(Value(function(w1120, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15675), 0), name_15676, base11_15698, other2_15700, pat_15699, Value(fine2_15690), Value(close3_15692), id_15687, given3_15697, suit2_15695, Value(drop4_15722), q2_15681, o_15680, Value(m3_15684)}, 2)), c2_15675, tilt2_15725, drop4_15722, bob_15720, px0_15726, py0_15727);
if ((!equal(nc_15764, base11_15698) && !truthy(get(q2_15681, NM(1003), SITE(9548))))) {
(void)f1116(c2_15675, nc_15764, N8_15742, W9_15736, C7_15737, q2_15681, young2_15686, eat_15714, R6_15730, crest3_15744);
}
if (!equal(lc_15765, base11_15698)) {
(void)f1117(c2_15675, nearLegs_15758, leg3_15734, lc_15765);
}
if ((fine2_15690 && !truthy(suit2_15695))) {
{
if (((((equal(pat_15699, TX(917)) && less(({ const Value t14930[] = {id_15687, Value(44.0)}; call(G.hash_268, undefined, t14930, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_15699, TX(918))) || equal(pat_15699, TX(919))) || equal(pat_15699, TX(920)))) {
{
(void)({ const Value t14931 = c2_15675->v; invoke(t14931, NM(119), SITE(9549), nullptr, uint32_t(0)); });
Value a2_15954 = listed({({ const Value t14932[] = {element(C7_15737, 0.0), element(N8_15742, 0.0), Value(0.25)}; call(G.mix3_265, undefined, t14932, uint32_t(3)); }), ({ const Value t14933[] = {element(C7_15737, 1.0), element(N8_15742, 1.0), Value(0.25)}; call(G.mix3_265, undefined, t14933, uint32_t(3)); })});
(void)({ const Value t14934 = c2_15675->v; ({ const Value t14935[] = {Value((num(element(a2_15954, 0.0)) - 0.02)), element(a2_15954, 1.0), Value(0.06), Value(0.16), Value(({ Value t14939 = ({ const Value t14936[] = {Value(({ Value t14937 = element(N8_15742, 1.0); (num(t14937) - num(element(C7_15737, 1.0))); })), Value(({ Value t14938 = element(N8_15742, 0.0); (num(t14938) - num(element(C7_15737, 0.0))); }))}; call(G.atan2_1960, undefined, t14936, uint32_t(2)); }); (num(t14939) - (num(G.PI4_1963) / 2.0)); })), Value(0.0), Value(G.TAU17_1953)}; invoke(t14934, NM(324), SITE(9550), t14935, uint32_t(7)); }); });
(void)({ const Value t14940 = other2_15700; set(c2_15675->v, NM(27), t14940, SITE(9551)); t14940; });
(void)({ const Value t14941 = c2_15675->v; invoke(t14941, NM(204), SITE(9552), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t14943 = fine2_15690; !t14943 ? Value(t14943) : ({ const bool t14942 = !equal(L42_15704, base11_15698); t14942 ? Value(t14942) : suit2_15695; }); }))) {
(void)f1101(nearLegs_15758, (truthy(suit2_15695) ? get(suit2_15695, NM(408), SITE(9553)) : L42_15704), c2_15675);
}
if (fine2_15690) {
{
Value g2_15955 = ({ const Value t14944 = c2_15675->v; ({ const Value t14945[] = {Value(0.0), ({ const Value t14946[] = {Value(0.2), Value(((num(element(get(q2_15681, NM(249), SITE(9554)), 1.0)) * 0.95) - drop4_15722))}; call(G.max5_1957, undefined, t14946, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t14944, NM(301), SITE(9555), t14945, uint32_t(4)); }); });
(void)({ const Value t14947 = g2_15955; ({ const Value t14948[] = {Value(0.0), TX(921)}; invoke(t14947, NM(45), SITE(9556), t14948, uint32_t(2)); }); });
(void)({ const Value t14949 = g2_15955; ({ const Value t14950[] = {Value(1.0), TX(922)}; invoke(t14949, NM(45), SITE(9557), t14950, uint32_t(2)); }); });
(void)({ const Value t14951 = g2_15955; set(c2_15675->v, NM(27), t14951, SITE(9558)); t14951; });
(void)({ const Value t14952 = c2_15675->v; invoke(t14952, NM(119), SITE(9559), nullptr, uint32_t(0)); });
(void)({ const Value t14953 = nearLegs_15758; ({ const Value t14954[] = {leg3_15734}; invoke(t14953, NM(21), SITE(9560), t14954, uint32_t(1)); }); });
(void)({ const Value t14955 = c2_15675->v; invoke(t14955, NM(204), SITE(9561), nullptr, uint32_t(0)); });
}
}
if (fine2_15690) {
(void)({ const Value t14956 = nearLegs_15758; ({ const Value t14957[] = {toe_15756}; invoke(t14956, NM(21), SITE(9562), t14957, uint32_t(1)); }); });
}
if (truthy(({ const Value t14959 = ({ const Value t14958 = get(q2_15681, NM(1019), SITE(9563)); !truthy(t14958) ? t14958 : Value(fine2_15690); }); !truthy(t14959) ? t14959 : Value(less(get(q2_15681, NM(1019), SITE(9564)), Value(0.5), 1)); }))) {
{
(void)({ const Value t14960 = c2_15675->v; invoke(t14960, NM(119), SITE(9565), nullptr, uint32_t(0)); });
double n3_15956 = 9.0;
{ double i_15957 = 0.0;
for (; (i_15957 < n3_15956); (i_15957 = (i_15957 + 1.0))) {
{
double f3_15958 = (i_15957 / (n3_15956 - 1.0)); double w_15959 = ({ Value t14963 = ({ const Value t14962[] = {Value(0.17), Value((num(get(q2_15681, NM(1020), SITE(9566))) * 1.1)), Value(f3_15958)}; call(G.mix3_265, undefined, t14962, uint32_t(3)); }); (num(t14963) * (truthy(double(i32(i_15957) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t14964 = c2_15675->v; ({ const Value t14965[] = {add(({ const Value t14966[] = {Value((num(({ Value t14967 = element(W9_15736, 0.0); add(t14967, element(C7_15737, 0.0)); })) / 2.0)), Value((num(element(N8_15742, 0.0)) - 0.02)), Value(f3_15958)}; call(G.mix3_265, undefined, t14966, uint32_t(3)); }), Value(w_15959)), ({ const Value t14968[] = {Value(((num(({ Value t14969 = element(W9_15736, 1.0); add(t14969, element(C7_15737, 1.0)); })) / 2.0) + 0.04)), element(N8_15742, 1.0), Value(f3_15958)}; call(G.mix3_265, undefined, t14968, uint32_t(3)); })}; invoke(t14964, NM(326), SITE(9567), t14965, uint32_t(2)); }); });
(void)({ const Value t14970 = c2_15675->v; ({ const Value t14971[] = {({ const Value t14972[] = {Value((num(({ Value t14973 = element(W9_15736, 0.0); add(t14973, element(C7_15737, 0.0)); })) / 2.0)), Value((num(element(N8_15742, 0.0)) - 0.02)), Value(f3_15958)}; call(G.mix3_265, undefined, t14972, uint32_t(3)); }), ({ const Value t14974[] = {Value(((num(({ Value t14975 = element(W9_15736, 1.0); add(t14975, element(C7_15737, 1.0)); })) / 2.0) + 0.04)), element(N8_15742, 1.0), Value(f3_15958)}; call(G.mix3_265, undefined, t14974, uint32_t(3)); }), Value(w_15959), Value(0.0), Value(G.TAU17_1953)}; invoke(t14970, NM(275), SITE(9568), t14971, uint32_t(5)); }); });
}
} }
(void)({ const Value t14976 = base11_15698; set(c2_15675->v, NM(27), t14976, SITE(9569)); t14976; });
(void)({ const Value t14977 = c2_15675->v; invoke(t14977, NM(204), SITE(9570), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14979 = ({ const Value t14978 = get(q2_15681, NM(1021), SITE(9571)); !truthy(t14978) ? t14978 : Value(fine2_15690); }); !truthy(t14979) ? t14979 : Value(!truthy(suit2_15695)); }))) {
{
double n3_15960 = 8.0; Value mc_15961 = (equal(pat_15699, TX(924)) ? other2_15700 : ({ const Value t14980[] = {base11_15698, TX(923), Value((equal(pat_15699, TX(909)) ? 0.15 : 0.72))}; call(G.blend3_1968, undefined, t14980, uint32_t(3)); })); bool brush3_15962 = equal(get(q2_15681, NM(1021), SITE(9572)), TX(925)); double dx_15964 = ({ Value t14981 = element(crest3_15744, 4.0); (num(t14981) - num(element(crest3_15744, 0.0))); }); double dy_15965 = ({ Value t14982 = element(crest3_15744, 5.0); (num(t14982) - num(element(crest3_15744, 1.0))); }); Value l_15966 = ({ const Value t14984 = ({ const Value t14983[] = {Value(dx_15964), Value(dy_15965)}; call(G.hypot3_1961, undefined, t14983, uint32_t(2)); }); truthy(t14984) ? t14984 : Value(1.0); }); double ux_15967 = ((-dy_15965) / num(l_15966)); double uy_15968 = (dx_15964 / num(l_15966));
(void)({ const Value t14985 = c2_15675->v; invoke(t14985, NM(119), SITE(9573), nullptr, uint32_t(0)); });
{ double i_15971 = 0.0;
for (; (i_15971 <= n3_15960); (i_15971 = (i_15971 + 1.0))) {
{
Value p_15972 = f1122((1.02 - ((0.74 * i_15971) / n3_15960)), crest3_15744); double k2_15973 = (brush3_15962 ? (0.05 * num(({ const Value t14987[] = {Value(({ Value t14988 = G.PI4_1963; (num(t14988) * (0.12 + ((0.8 * i_15971) / n3_15960))); }))}; call(G.sin5_1954, undefined, t14987, uint32_t(1)); }))) : 0.012);
(void)({ const Value t14989 = c2_15675->v; const Value t14990 = element(t14989, (truthy(i_15971) ? TX(257) : TX(258))); ({ const Value t14991[] = {add(element(p_15972, 0.0), Value((ux_15967 * k2_15973))), add(element(p_15972, 1.0), Value((uy_15968 * k2_15973)))}; call(t14990, t14989, t14991, uint32_t(2)); }); });
}
} }
{ double i_15974 = n3_15960;
for (; (i_15974 >= 0.0); (i_15974 = (i_15974 - 1.0))) {
{
Value p_15975 = f1122((1.02 - ((0.74 * i_15974) / n3_15960)), crest3_15744); Value f3_15976 = ({ const Value t14993[] = {Value(({ Value t14994 = G.PI4_1963; (num(t14994) * (0.1 + ((0.82 * i_15974) / n3_15960))); }))}; call(G.sin5_1954, undefined, t14993, uint32_t(1)); }); double k2_15977 = (brush3_15962 ? 0.015 : ({ double t14995 = (0.12 * num(f3_15976)); (t14995 + ((0.025 * double(i32(i_15974) & i32(1.0))) * num(f3_15976))); }));
(void)({ const Value t14996 = c2_15675->v; ({ const Value t14997[] = {Value(({ double t15000 = (num(element(p_15975, 0.0)) - ((ux_15967 * k2_15977) * 0.8)); (t15000 + (brush3_15962 ? 0.0 : (0.008 * num(({ const Value t14998[] = {Value(({ double t14999 = (num(T6_15688) * 2.0); (t14999 + i_15974); }))}; call(G.sin5_1954, undefined, t14998, uint32_t(1)); }))))); })), Value(({ double t15001 = (num(element(p_15975, 1.0)) - ((uy_15968 * k2_15977) * 0.8)); (t15001 - (brush3_15962 ? 0.0 : (0.05 * num(f3_15976)))); }))}; invoke(t14996, NM(276), SITE(9574), t14997, uint32_t(2)); }); });
}
} }
(void)({ const Value t15002 = c2_15675->v; invoke(t15002, NM(277), SITE(9575), nullptr, uint32_t(0)); });
(void)({ const Value t15003 = mc_15961; set(c2_15675->v, NM(27), t15003, SITE(9576)); t15003; });
(void)({ const Value t15004 = c2_15675->v; invoke(t15004, NM(204), SITE(9577), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15005 = get(q2_15681, NM(1022), SITE(9578)); !truthy(t15005) ? t15005 : Value(fine2_15690); }))) {
{
(void)({ const Value t15006 = c2_15675->v; invoke(t15006, NM(119), SITE(9579), nullptr, uint32_t(0)); });
(void)({ const Value t15007 = c2_15675->v; ({ const Value t15008[] = {({ const Value t15009[] = {element(C7_15737, 0.0), element(N8_15742, 0.0), Value(0.75)}; call(G.mix3_265, undefined, t15009, uint32_t(3)); }), Value((num(({ const Value t15010[] = {element(C7_15737, 1.0), element(N8_15742, 1.0), Value(0.75)}; call(G.mix3_265, undefined, t15010, uint32_t(3)); })) - 0.02))}; invoke(t15007, NM(326), SITE(9580), t15008, uint32_t(2)); }); });
{ double i_15978 = 0.0;
for (; (i_15978 < 6.0); (i_15978 = (i_15978 + 1.0))) {
{
double f3_15979 = (0.72 - (i_15978 * 0.13));
(void)({ const Value t15012 = c2_15675->v; ({ const Value t15013[] = {add(({ const Value t15014[] = {element(C7_15737, 0.0), element(N8_15742, 0.0), Value(f3_15979)}; call(G.mix3_265, undefined, t15014, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t15015[] = {element(C7_15737, 1.0), element(N8_15742, 1.0), Value(f3_15979)}; call(G.mix3_265, undefined, t15015, uint32_t(3)); })) - 0.1))}; invoke(t15012, NM(276), SITE(9581), t15013, uint32_t(2)); }); });
(void)({ const Value t15016 = c2_15675->v; ({ const Value t15017[] = {Value((num(({ const Value t15018[] = {element(C7_15737, 0.0), element(N8_15742, 0.0), Value((f3_15979 - 0.07))}; call(G.mix3_265, undefined, t15018, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t15019[] = {element(C7_15737, 1.0), element(N8_15742, 1.0), Value((f3_15979 - 0.07))}; call(G.mix3_265, undefined, t15019, uint32_t(3)); })) - 0.02))}; invoke(t15016, NM(276), SITE(9582), t15017, uint32_t(2)); }); });
}
} }
(void)({ const Value t15020 = c2_15675->v; invoke(t15020, NM(277), SITE(9583), nullptr, uint32_t(0)); });
(void)({ const Value t15021 = other2_15700; set(c2_15675->v, NM(27), t15021, SITE(9584)); t15021; });
(void)({ const Value t15022 = c2_15675->v; invoke(t15022, NM(204), SITE(9585), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15024 = ({ const Value t15023 = get(q2_15681, NM(1003), SITE(9586)); !truthy(t15023) ? t15023 : Value(!truthy(suit2_15695)); }); !truthy(t15024) ? t15024 : Value((px3_15685 > 9.0)); }))) {
(void)f1108(false, other2_15700, c2_15675, farLegs_15757, nearLegs_15758, young2_15686, bob_15720, eat_15714, tilt2_15725, drop4_15722, fine2_15690, near14_15691, R6_15730, crest3_15744, C7_15737, N8_15742, ha_15743, hs_15740);
}
if (truthy(({ const Value t15025 = get(q2_15681, NM(1023), SITE(9587)); !truthy(t15025) ? t15025 : Value(!truthy(suit2_15695)); }))) {
(void)f1094(Value(function(w1123, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15675), 0), o_15680, line10_15694, Value(lw_15693)}, 2)), c2_15675, tilt2_15725, drop4_15722, bob_15720, px0_15726, py0_15727);
}
if (truthy(({ const Value t15026 = get(q2_15681, NM(1024), SITE(9588)); !truthy(t15026) ? t15026 : Value(!truthy(suit2_15695)); }))) {
{
(void)({ const Value t15027 = base11_15698; set(c2_15675->v, NM(27), t15027, SITE(9589)); t15027; });
for (Walk t15028(legs_15733); t15028.next();) { Value l_15980 = t15028.now();
{
(void)({ const Value t15029 = c2_15675->v; invoke(t15029, NM(119), SITE(9590), nullptr, uint32_t(0)); });
(void)({ const Value t15030 = c2_15675->v; ({ const Value t15031[] = {element(element(get(l_15980, NM(124), SITE(9591)), 3.0), 0.0), add(element(element(get(l_15980, NM(124), SITE(9592)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU17_1953)}; invoke(t15030, NM(275), SITE(9593), t15031, uint32_t(5)); }); });
(void)({ Value t15033 = c2_15675->v; ({ const Value t15032 = (truthy(get(l_15980, NM(57), SITE(9594))) ? shadeF_15754 : base11_15698); set(t15033, NM(27), t15032, SITE(9595)); t15032; }); });
(void)({ const Value t15034 = c2_15675->v; invoke(t15034, NM(204), SITE(9596), nullptr, uint32_t(0)); });
if ((near14_15691 && !truthy(get(l_15980, NM(57), SITE(9597))))) {
{
(void)({ Value t15036 = c2_15675->v; ({ const double t15035 = (num(al_15713) * 0.4); set(t15036, NM(30), Value(t15035), SITE(9598)); t15035; }); });
(void)({ const Value t15037 = line10_15694; set(c2_15675->v, NM(289), t15037, SITE(9599)); t15037; });
(void)({ const double t15038 = lw_15693; set(c2_15675->v, NM(290), Value(t15038), SITE(9600)); t15038; });
(void)({ const Value t15039 = c2_15675->v; invoke(t15039, NM(291), SITE(9601), nullptr, uint32_t(0)); });
(void)({ const Value t15040 = al_15713; set(c2_15675->v, NM(30), t15040, SITE(9602)); t15040; });
}
}
}
}
(void)({ const Value t15041 = base11_15698; set(c2_15675->v, NM(27), t15041, SITE(9603)); t15041; });
(void)({ const Value t15042 = c2_15675->v; invoke(t15042, NM(119), SITE(9604), nullptr, uint32_t(0)); });
for (Walk t15043(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t15043.next();) { const Value t15044 = listOf(t15043.now()); Value X_15981 = element(t15044, 0.0); Value Y_15982 = element(t15044, 1.0); Value r4_15983 = element(t15044, 2.0);
{
Value p_15984 = ({ const Value t15045[] = {X_15981, Y_15982}; call(R6_15730, undefined, t15045, uint32_t(2)); });
(void)({ const Value t15046 = c2_15675->v; ({ const Value t15047[] = {add(element(p_15984, 0.0), r4_15983), element(p_15984, 1.0)}; invoke(t15046, NM(326), SITE(9605), t15047, uint32_t(2)); }); });
(void)({ const Value t15048 = c2_15675->v; ({ const Value t15049[] = {element(p_15984, 0.0), element(p_15984, 1.0), r4_15983, Value(0.0), Value(G.TAU17_1953)}; invoke(t15048, NM(275), SITE(9606), t15049, uint32_t(5)); }); });
}
}
(void)({ const Value t15050 = c2_15675->v; invoke(t15050, NM(204), SITE(9607), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15695)) {
(void)f1094(Value(function(w1124, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15675), 0), suit2_15695, Value(fine2_15690)}, 2)), c2_15675, tilt2_15725, drop4_15722, bob_15720, px0_15726, py0_15727);
}
if (truthy(({ const Value t15051 = get(q2_15681, NM(1025), SITE(9608)); !truthy(t15051) ? t15051 : get(o_15680, NM(1026), SITE(9609)); }))) {
{
Value X_15986 = ({ const Value t15052[] = {element(C7_15737, 0.0), element(N8_15742, 0.0), Value(0.62)}; call(G.mix3_265, undefined, t15052, uint32_t(3)); }); Value Y_15987 = ({ const Value t15053[] = {element(C7_15737, 1.0), element(N8_15742, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t15053, uint32_t(3)); });
(void)({ Value t15056 = c2_15675->v; ({ const Value t15055 = ({ const Value t15054[] = {get(o_15680, NM(1026), SITE(9610)), TX(926), Value(0.7)}; call(G.blend3_1968, undefined, t15054, uint32_t(3)); }); set(t15056, NM(289), t15055, SITE(9611)); t15055; }); });
(void)({ const double t15057 = 0.035; set(c2_15675->v, NM(290), Value(t15057), SITE(9612)); t15057; });
(void)({ const Value t15058 = c2_15675->v; invoke(t15058, NM(119), SITE(9613), nullptr, uint32_t(0)); });
(void)({ const Value t15059 = c2_15675->v; ({ const Value t15060[] = {Value((num(({ const Value t15061[] = {element(W9_15736, 0.0), element(N8_15742, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15061, uint32_t(3)); })) - 0.0)), add(({ const Value t15062[] = {element(W9_15736, 1.0), element(N8_15742, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t15062, uint32_t(3)); }), Value(0.06))}; invoke(t15059, NM(326), SITE(9614), t15060, uint32_t(2)); }); });
(void)({ const Value t15063 = c2_15675->v; ({ const Value t15064[] = {add(X_15986, Value(0.02)), Value((num(Y_15987) - 0.02))}; invoke(t15063, NM(276), SITE(9615), t15064, uint32_t(2)); }); });
(void)({ const Value t15065 = c2_15675->v; invoke(t15065, NM(291), SITE(9616), nullptr, uint32_t(0)); });
(void)({ const Value t15066 = c2_15675->v; invoke(t15066, NM(119), SITE(9617), nullptr, uint32_t(0)); });
(void)({ const Value t15067 = c2_15675->v; ({ const Value t15068[] = {Value((num(X_15986) - 0.03)), Value((num(Y_15987) - 0.02))}; invoke(t15067, NM(326), SITE(9618), t15068, uint32_t(2)); }); });
(void)({ const Value t15069 = c2_15675->v; ({ const Value t15070[] = {add(X_15986, Value(0.05)), Value((num(Y_15987) - 0.02))}; invoke(t15069, NM(276), SITE(9619), t15070, uint32_t(2)); }); });
(void)({ const Value t15071 = c2_15675->v; ({ const Value t15072[] = {add(X_15986, Value(0.075)), Value((num(Y_15987) - 0.13))}; invoke(t15071, NM(276), SITE(9620), t15072, uint32_t(2)); }); });
(void)({ const Value t15073 = c2_15675->v; ({ const Value t15074[] = {Value((num(X_15986) - 0.055)), Value((num(Y_15987) - 0.13))}; invoke(t15073, NM(276), SITE(9621), t15074, uint32_t(2)); }); });
(void)({ const Value t15075 = c2_15675->v; invoke(t15075, NM(277), SITE(9622), nullptr, uint32_t(0)); });
(void)({ Value t15077 = c2_15675->v; ({ const Value t15076 = get(o_15680, NM(1026), SITE(9623)); set(t15077, NM(27), t15076, SITE(9624)); t15076; }); });
(void)({ const Value t15078 = c2_15675->v; invoke(t15078, NM(204), SITE(9625), nullptr, uint32_t(0)); });
if (fine2_15690) {
{
(void)({ const Value t15079 = line10_15694; set(c2_15675->v, NM(289), t15079, SITE(9626)); t15079; });
(void)({ const double t15080 = lw_15693; set(c2_15675->v, NM(290), Value(t15080), SITE(9627)); t15080; });
(void)({ const Value t15081 = c2_15675->v; invoke(t15081, NM(291), SITE(9628), nullptr, uint32_t(0)); });
}
}
}
}
(void)f1095(Value(function(w1125, "", 0, {q2_15681, Value(near14_15691), Value(px3_15685), Value(blink2_15708), Value(reinterpret_cast<uint64_t>(c2_15675), 0), ink2_15702, hcol_15701, pat_15699, face7_15749, Value(fine2_15690), al_15713, line10_15694, Value(lw_15693), Value(hs_15740), id_15687, o_15680, pale2_15703, other2_15700, base11_15698, chew_15709, Value(young2_15686), suit2_15695, T6_15688, itch_15707, eat_15714, name_15676, given3_15697, Value(m3_15684), Value(close3_15692), Value(flick22_15711), Value(flick3_15710), ha_15743, Value(step5_15689), Value(ph_15715)}, 2)), c2_15675, N8_15742, face7_15749, squeeze2_15748, hs_15740, ha_15743);
(void)({ const Value t15082 = c2_15675->v; invoke(t15082, NM(40), SITE(9629), nullptr, uint32_t(0)); });
return undefined;
}
// function 59287
Value w1112(const Call& c) { (void)c;   const Value face7_15749 = c.fn->held_()[0]; const Value q2_15681 = c.fn->held_()[1]; const Value hcol_15701 = c.fn->held_()[2]; const double flick22_15711 = num(c.fn->held_()[3]); const double flick3_15710 = num(c.fn->held_()[4]); const Value ha_15743 = c.fn->held_()[5]; const bool step5_15689 = truthy(c.fn->held_()[6]); const double ph_15715 = num(c.fn->held_()[7]); const Value eat_15714 = c.fn->held_()[8]; Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near14_15691 = truthy(c.fn->held_()[10]); const Value al_15713 = c.fn->held_()[11]; const Value line10_15694 = c.fn->held_()[12]; const double lw_15693 = num(c.fn->held_()[13]); const double hs_15740 = num(c.fn->held_()[14]); const bool young2_15686 = truthy(c.fn->held_()[15]); const Value o_15680 = c.fn->held_()[16]; const double m3_15684 = num(c.fn->held_()[17]); const bool close3_15692 = truthy(c.fn->held_()[18]); const Value id_15687 = c.fn->held_()[19];   
if (truthy(face7_15749)) {
return undefined;
}
if (truthy(get(q2_15681, NM(144), SITE(9944)))) {
(void)f1096(get(q2_15681, NM(144), SITE(9945)), true, undefined, undefined, hcol_15701, flick22_15711, flick3_15710, face7_15749, ha_15743, step5_15689, ph_15715, eat_15714, c2_15675, near14_15691, al_15713, line10_15694, lw_15693, hs_15740);
}
(void)f1097(true, q2_15681, young2_15686, o_15680, near14_15691, m3_15684, c2_15675, close3_15692, face7_15749, id_15687);
return undefined;
}
// function 60959
Value w1163(const Call& c) { (void)c;   Box* c2_16348 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16360 = c.fn->held_()[1]; Box* A3_16372 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16353 = c.fn->held_()[3]; const Value f3_16397 = c.fn->held_()[4];  Value g_16398 = c[0]; 
Value k_16399 = c2_16348->v;
(void)(A3_16372->v = (equal(g_16398, c2_16348->v) ? al_16360 : Value(1.0)));
(void)(c2_16348->v = g_16398);
(void)({ const Value t17666 = K2_16353; ({ const Value t17667[] = {g_16398}; invoke(t17666, NM(220), SITE(11170), t17667, uint32_t(1)); }); });
(void)call(f3_16397, undefined, nullptr, uint32_t(0));
(void)(c2_16348->v = k_16399);
(void)({ const Value t17668 = K2_16353; ({ const Value t17669[] = {k_16399}; invoke(t17668, NM(220), SITE(11171), t17669, uint32_t(1)); }); });
return undefined;
}
// function 61992
Value w1197(const Call& c) { (void)c;   const Value o2_16692 = c.fn->held_()[0]; const double k_16693 = num(c.fn->held_()[1]); const Value v_16691 = c.fn->held_()[2]; const Value n3_16675 = c.fn->held_()[3];  Value e_16694 = c[0]; 
return Value(({ double t18839 = ((num(element(o2_16692, e_16694)) * 0.62) * (1.0 - k_16693)); (t18839 + ({ double t18838 = (({ Value t18837 = element(v_16691, e_16694); (num(t18837) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_16694))); }) * k_16693); (t18838 * (0.86 + (0.1 * num(n3_16675)))); })); }));
}
// run9 62816
Value f1244(Value z_16984, double al_16985, double w_16986, Value c2_16954, double n3_16968, Value XS_16967, Value PX_16959, Value PY_16960, Value world_16955, Value css12_16956, Value mark3_16973) { 
(void)({ const Value t19238 = c2_16954; invoke(t19238, NM(119), SITE(12209), nullptr, uint32_t(0)); });
{ double q2_16987 = 0.0;
for (; (q2_16987 <= n3_16968); (q2_16987 = (q2_16987 + 1.0))) {
{
Value X_16988 = element(XS_16967, q2_16987); Value Z7_16989 = ({ const Value t19240[] = {X_16988}; call(z_16984, undefined, t19240, uint32_t(1)); });
(void)({ const Value t19241 = c2_16954; const Value t19242 = element(t19241, (truthy(q2_16987) ? TX(257) : TX(258))); ({ const Value t19243[] = {({ const Value t19244[] = {X_16988, Z7_16989}; call(PX_16959, undefined, t19244, uint32_t(2)); }), ({ const Value t19245[] = {({ const Value t19246 = world_16955; ({ const Value t19247[] = {X_16988}; invoke(t19246, NM(42), SITE(12210), t19247, uint32_t(1)); }); }), Z7_16989}; call(PY_16960, undefined, t19245, uint32_t(2)); })}; call(t19242, t19241, t19243, uint32_t(2)); }); });
}
} }
(void)({ const Value t19249 = ({ const Value t19248[] = {mark3_16973, Value(al_16985)}; call(css12_16956, undefined, t19248, uint32_t(2)); }); set(c2_16954, NM(289), t19249, SITE(12211)); t19249; });
(void)({ const double t19250 = w_16986; set(c2_16954, NM(290), Value(t19250), SITE(12212)); t19250; });
(void)({ const Value t19251 = c2_16954; invoke(t19251, NM(291), SITE(12213), nullptr, uint32_t(0)); });
return undefined;
}
// function 62994
Value w1277(const Call& c) { (void)c;   const Value x_17153 = c.fn->held_()[0];  const Value t19614 = listOf(c[0]); Value u_17154 = element(t19614, 0.0); Value v_17155 = element(t19614, 1.0); 
return listed({add(x_17153, u_17154), v_17155});
}
// function 63039
Value w1279(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_17167 = c.fn->held_()[0]; const Value K2_17165 = c.fn->held_()[1]; const Value i_17166 = c.fn->held_()[2]; const bool m3_17170 = truthy(c.fn->held_()[3]); const Value x_17169 = c.fn->held_()[4];  Value p_17172 = c[0]; Value n3_17173 = c[1]; 
return ({ const Value t19635 = B14_17167; ({ const Value t19636[] = {({ const Value t19640 = ({ const Value t19637[] = {get(K2_17165, NM(515), SITE(12471)), get(i_17166, NM(103), SITE(12472)), p_17172}; call(G.moneyAt_1194, undefined, t19637, uint32_t(3)); }); !t19640.none() ? t19640 : ({ const Value t19638 = (m3_17170 ? Value((num(p_17172) * 1.9)) : p_17172); ({ const Value t19639[] = {Value(2.0)}; invoke(t19638, NM(437), SITE(12473), t19639, uint32_t(1)); }); }); }), x_17169, Value((4.55 - (num(n3_17173) * 0.72))), Value(0.62), ({ const Value t19641 = K2_17165; ({ const Value t19642[] = {(truthy(n3_17173) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t19641, NM(479), SITE(12474), t19642, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t19635, NM(39), SITE(12475), t19636, uint32_t(7)); }); });
}
// function 63691
Value w1305(const Call& c) { (void)c;   const Value look7_17268 = c.fn->held_()[0]; const Value P15_17269 = c.fn->held_()[1]; const Value x_17298 = c.fn->held_()[2];  Value K3_17300 = c[0]; Value B14_17301 = c[1]; 
return (truthy(get(look7_17268, NM(1115), SITE(12661))) ? ({ const Value t19889 = look7_17268; ({ const Value t19890[] = {K3_17300, B14_17301, look7_17268, P15_17269, x_17298, Value(0.0)}; invoke(t19889, NM(1115), SITE(12660), t19890, uint32_t(6)); }); }) : f1334(B14_17301, look7_17268, P15_17269, x_17298, 0.0));
}
// dark5 63764
Value f1324(Value q2_17380, Value mixc18_17360, Value L5_17361) { 
return ({ const Value t20084[] = {q2_17380, get(L5_17361, NM(104), SITE(12786)), Value((0.5 * (1.0 - num(get(L5_17361, NM(502), SITE(12787))))))}; call(mixc18_17360, undefined, t20084, uint32_t(3)); });
}
// dim15 63764
Value f1325(Value q2_17381, Value css12_17359, Value L5_17361, Value mixc18_17360) { 
return ({ const Value t20085[] = {f1324(({ const Value t20086 = L5_17361; ({ const Value t20087[] = {q2_17381}; invoke(t20086, NM(193), SITE(12788), t20087, uint32_t(1)); }); }), mixc18_17360, L5_17361)}; call(css12_17359, undefined, t20085, uint32_t(1)); });
}
// function 63780
Value w1326(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_17358 = c.fn->held_()[0]; const Value X_17366 = c.fn->held_()[1]; const double T6_17363 = num(c.fn->held_()[2]); const Value Y_17367 = c.fn->held_()[3];  const Value t20088 = listOf(c[0]); Value a2_17390 = element(t20088, 0.0); Value b_17391 = element(t20088, 1.0); Value e_17392 = element(t20088, 2.0); Value f3_17393 = element(t20088, 3.0); Value deep4_17394 = element(t20088, 4.0); Value j_17395 = c[1]; 
if (less(deep4_17394, Value(2.0), 1)) {
return undefined;
}
{ double v_17396 = 0.0;
for (; (v_17396 < 5.0); (v_17396 = (v_17396 + 1.0))) {
{
double u_17397 = (0.25 + (0.75 * num(({ const Value t20090[] = {j_17395, Value(v_17396), Value(5.0)}; call(G.hash_268, undefined, t20090, uint32_t(3)); })))); double A3_17398 = ({ double t20094 = ({ double t20091 = (num(f3_17393) - num(b_17391)); std::atan2(t20091, (num(e_17392) - num(a2_17390))); }); (t20094 + ({ double t20093 = (truthy(double(i32(v_17396) & i32(1.0))) ? 1.0 : (-1.0)); (t20093 * (0.35 + (0.5 * num(({ const Value t20092[] = {j_17395, Value(v_17396), Value(6.0)}; call(G.hash_268, undefined, t20092, uint32_t(3)); }))))); })); }); double R6_17399 = (0.035 + (0.045 * num(({ const Value t20095[] = {j_17395, Value(v_17396), Value(7.0)}; call(G.hash_268, undefined, t20095, uint32_t(3)); })))); Value p_17400 = add(a2_17390, Value(((num(e_17392) - num(a2_17390)) * u_17397))); Value w2_17401 = add(b_17391, Value(((num(f3_17393) - num(b_17391)) * u_17397)));
(void)({ const Value t20096 = c2_17358; ({ const Value t20097[] = {add(X_17366, Value((num(p_17400) * T6_17363))), Value((num(Y_17367) - (num(w2_17401) * T6_17363)))}; invoke(t20096, NM(326), SITE(12789), t20097, uint32_t(2)); }); });
(void)({ const Value t20098 = c2_17358; ({ const Value t20099[] = {add(X_17366, Value((num(add(p_17400, Value((std::cos(A3_17398) * R6_17399)))) * T6_17363))), Value((num(Y_17367) - (num(add(w2_17401, Value((std::sin(A3_17398) * R6_17399)))) * T6_17363)))}; invoke(t20098, NM(276), SITE(12790), t20099, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 64986
Value w1484(const Call& c) { (void)c;   const Value S44_17782 = c.fn->held_()[0];  Value d_17788 = c[0]; 
return ({ const Value t22263 = Value(function(w1485, "", 0, {d_17788, S44_17782}, 0)); call(t22263, undefined, nullptr, uint32_t(0)); });
}
// function 65452
Value w1564(const Call& c) { (void)c;     Value b_17949 = c[0]; 
return ({ const Value t23352 = b_17949; ({ const Value t23353[] = {Value(1.0)}; invoke(t23352, NM(143), SITE(14826), t23353, uint32_t(1)); }); });
}
// function 65499
static Sleeper g1569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17962 = c[0]; 
Value c2_17963 = TX(1580); Value a2_17964 = ({ const Value t23455 = S44_17962; ({ const Value t23456[] = {made(SHAPE(322), {c2_17963, c2_17963, c2_17963, c2_17963, Value(2.0), c2_17963, c2_17963, TX(1123)}), TX(13)}; invoke(t23455, NM(1138), SITE(14900), t23456, uint32_t(2)); }); }); Value h4_17965 = ({ const Value t23457 = S44_17962; ({ const Value t23458[] = {TX(88), add(get(S44_17962, NM(7), SITE(14901)), Value(0.8)), Value((num(get(S44_17962, NM(522), SITE(14902))) - 0.06))}; invoke(t23457, NM(411), SITE(14903), t23458, uint32_t(3)); }); }); Value b_17966 = ({ const Value t23459 = S44_17962; ({ const Value t23460[] = {TX(178), get(S44_17962, NM(7), SITE(14904)), add(get(S44_17962, NM(522), SITE(14905)), Value(0.02))}; invoke(t23459, NM(411), SITE(14906), t23460, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23461 = a2_17964; ({ const Value t23462[] = {get(S44_17962, NM(7), SITE(14907)), get(S44_17962, NM(522), SITE(14908))}; invoke(t23461, NM(1136), SITE(14909), t23462, uint32_t(2)); }); })});
(void)({ const double t23463 = 0.32; set(a2_17964, NM(145), Value(t23463), SITE(14910)); t23463; });
(void)({ const Value t23465 = ({ const Value t23464 = TX(1379); set(a2_17964, NM(361), t23464, SITE(14911)); t23464; }); set(a2_17964, NM(698), t23465, SITE(14912)); t23465; });
{ double i_17967 = 0.0;
for (; (i_17967 < 3.0); (i_17967 = (i_17967 + 1.0))) {
{
Value q2_17968 = ({ const Value t23467 = S44_17962; ({ const Value t23468[] = {TX(1135), ({ const Value t23469 = S44_17962; ({ const Value t23470[] = {TX(13), TX(9)}; invoke(t23469, NM(1137), SITE(14913), t23470, uint32_t(2)); }); })}; invoke(t23467, NM(1138), SITE(14914), t23468, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23471 = q2_17968; ({ const Value t23472[] = {add(get(S44_17962, NM(7), SITE(14915)), Value(1.3)), get(S44_17962, NM(522), SITE(14916))}; invoke(t23471, NM(1136), SITE(14917), t23472, uint32_t(2)); }); })});
(void)({ const double t23473 = (-1.0); set(q2_17968, NM(370), Value(t23473), SITE(14918)); t23473; });
(void)(co_await Each{({ const Value t23474 = q2_17968; ({ const Value t23475[] = {TX(1213), Value(3.0)}; invoke(t23474, NM(1140), SITE(14919), t23475, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23476 = q2_17968; ({ const Value t23477[] = {TX(117), Value(1.0)}; invoke(t23476, NM(1140), SITE(14920), t23477, uint32_t(2)); }); })});
(void)({ const Value t23478 = S44_17962; ({ const Value t23479[] = {TX(1409), Value((-22.0)), q2_17968}; invoke(t23478, NM(1122), SITE(14921), t23479, uint32_t(3)); }); });
(void)({ const Value t23481 = ({ const Value t23480 = TX(1368); set(a2_17964, NM(698), t23480, SITE(14922)); t23480; }); set(a2_17964, NM(361), t23481, SITE(14923)); t23481; });
if (truthy(({ const Value t23482 = S44_17962; ({ const Value t23483[] = {Value(0.5)}; invoke(t23482, NM(124), SITE(14924), t23483, uint32_t(1)); }); }))) {
{
(void)({ const Value t23484 = S44_17962; ({ const Value t23485[] = {TX(1444), Value((-16.0)), q2_17968}; invoke(t23484, NM(1122), SITE(14925), t23485, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23486 = q2_17968; ({ const Value t23487[] = {TX(1386), Value(1.6)}; invoke(t23486, NM(1140), SITE(14926), t23487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23488 = q2_17968; ({ const Value t23489[] = {TX(1183), Value(1.8)}; invoke(t23488, NM(1140), SITE(14927), t23489, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t23490 = S44_17962; ({ const Value t23491[] = {Value(2.4)}; invoke(t23490, NM(859), SITE(14928), t23491, uint32_t(1)); }); })});
}
(void)({ const Value t23495 = ({ const Value t23494 = ({ const Value t23492 = S44_17962; ({ const Value t23493[] = {TX(1379), TX(929), TX(1417)}; invoke(t23492, NM(1137), SITE(14929), t23493, uint32_t(3)); }); }); set(a2_17964, NM(698), t23494, SITE(14930)); t23494; }); set(a2_17964, NM(361), t23495, SITE(14931)); t23495; });
(void)({ const Value t23496 = S44_17962; ({ const Value t23497[] = {({ const Value t23498 = q2_17968; invoke(t23498, NM(143), SITE(14932), nullptr, uint32_t(0)); })}; invoke(t23496, NM(453), SITE(14933), t23497, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23499 = S44_17962; ({ const Value t23500[] = {({ const Value t23501 = S44_17962; ({ const Value t23502[] = {Value(2.0), Value(5.0)}; invoke(t23501, NM(126), SITE(14934), t23502, uint32_t(2)); }); })}; invoke(t23499, NM(859), SITE(14935), t23500, uint32_t(1)); }); })});
}
} }
(void)({ const double t23503 = 0.0; set(a2_17964, NM(698), Value(t23503), SITE(14936)); t23503; });
(void)({ const double t23504 = 0.0; set(a2_17964, NM(145), Value(t23504), SITE(14937)); t23504; });
(void)({ const bool t23506 = ({ const bool t23505 = true; set(h4_17965, NM(1144), Value(t23505), SITE(14938)); t23505; }); set(b_17966, NM(1144), Value(t23506), SITE(14939)); t23506; });
(void)(co_await Each{({ const Value t23507 = a2_17964; ({ const Value t23508[] = {TX(1511), Value(3.0)}; invoke(t23507, NM(1140), SITE(14940), t23508, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23509 = a2_17964; ({ const Value t23510[] = {Value((-1.0))}; invoke(t23509, NM(143), SITE(14941), t23510, uint32_t(1)); }); })});
co_return undefined;
}
Value w1569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65684
static Sleeper g1581(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18008 = c[0]; 
Value l_18009 = ({ const Value t23858[] = {S44_18008, TX(1135), Value(3.0)}; call(G.group3_2160, undefined, t23858, uint32_t(3)); });
(void)(co_await Each{({ const Value t23859 = S44_18008; ({ Arr* t23860 = array(1); spread(t23860, ({ const Value t23861 = l_18009; ({ const Value t23862[] = {Value(function(w1582, "", 2, {S44_18008}, 2))}; invoke(t23861, NM(16), SITE(15180), t23862, uint32_t(1)); }); })); const Value t23860r = invoke(t23859, NM(292), SITE(15181), t23860->a, uint32_t(t23860->n)); keep(t23860); t23860r; }); })});
(void)({ const Value t23863 = l_18009; ({ const Value t23864[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t23863, NM(21), SITE(15182), t23864, uint32_t(1)); }); });
Value u_18010 = ({ const Value t23865 = S44_18008; ({ const Value t23866[] = {TX(1588), add(get(S44_18008, NM(7), SITE(15183)), Value(14.0)), Value(26.8), made(SHAPE(327), {Value(13.0), Value(20.0)})}; invoke(t23865, NM(411), SITE(15184), t23866, uint32_t(4)); }); });
double t_18011 = 0.0;
(void)(co_await Each{({ const Value t23867 = S44_18008; ({ const Value t23868[] = {Value(1.0)}; invoke(t23867, NM(859), SITE(15185), t23868, uint32_t(1)); }); })});
(void)({ const Value t23869 = l_18009; ({ const Value t23870[] = {Value(function(w1584, "", 1, {}, 2))}; invoke(t23869, NM(21), SITE(15186), t23870, uint32_t(1)); }); });
(void)({ const Value t23871 = S44_18008; ({ const Value t23872[] = {TX(1444), Value((-14.0)), element(l_18009, 0.0)}; invoke(t23871, NM(1122), SITE(15187), t23872, uint32_t(3)); }); });
while ((t_18011 < 1.0)) {
{
(void)(t_18011 = ({ double t23873 = t_18011; (t23873 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t23876 = ({ double t23875 = ({ Value t23874 = add(get(S44_18008, NM(7), SITE(15188)), Value(14.0)); (num(t23874) - (22.0 * t_18011)); }); (t23875 + (2.0 * std::sin((t_18011 * 9.0)))); }); set(u_18010, NM(7), Value(t23876), SITE(15189)); t23876; });
(void)({ const double t23878 = ({ double t23877 = (13.0 + (2.0 * std::sin((t_18011 * 14.0)))); (t23877 + ((t_18011 > 0.85) ? ((t_18011 - 0.85) * 90.0) : 0.0)); }); set(u_18010, NM(145), Value(t23878), SITE(15190)); t23878; });
}
}
(void)({ const bool t23879 = true; set(u_18010, NM(1144), Value(t23879), SITE(15191)); t23879; });
(void)({ const Value t23880 = l_18009; ({ const Value t23881[] = {Value(function(w1585, "", 1, {}, 2))}; invoke(t23880, NM(21), SITE(15192), t23881, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23882 = S44_18008; ({ const Value t23883[] = {({ const Value t23884 = element(l_18009, 0.0); ({ const Value t23885[] = {TX(1386), Value(2.0)}; invoke(t23884, NM(1140), SITE(15193), t23885, uint32_t(2)); }); }), ({ const Value t23886 = element(l_18009, 1.0); ({ const Value t23887[] = {TX(636), Value(3.0), made(SHAPE(182), {TX(636)})}; invoke(t23886, NM(1140), SITE(15194), t23887, uint32_t(3)); }); }), ({ const Value t23888 = element(l_18009, 2.0); ({ const Value t23889[] = {TX(1241), Value(3.0)}; invoke(t23888, NM(1140), SITE(15195), t23889, uint32_t(2)); }); })}; invoke(t23882, NM(292), SITE(15196), t23883, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23890 = S44_18008; ({ Arr* t23891 = array(1); spread(t23891, ({ const Value t23892 = l_18009; ({ const Value t23893[] = {Value(function(w1586, "", 1, {S44_18008}, 2))}; invoke(t23892, NM(16), SITE(15197), t23893, uint32_t(1)); }); })); const Value t23891r = invoke(t23890, NM(292), SITE(15198), t23891->a, uint32_t(t23891->n)); keep(t23891); t23891r; }); })});
co_return undefined;
}
Value w1581(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1581(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65779
static Sleeper g1599(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18042 = c[0]; 
Value first4_18043 = ({ const Value t24055 = S44_18042; ({ const Value t24056[] = {Value(0.6)}; invoke(t24055, NM(124), SITE(15328), t24056, uint32_t(1)); }); }); Value D11_18044 = ({ const Value t24057[] = {S44_18042}; call(G.door_2159, undefined, t24057, uint32_t(1)); });
Value v_18045 = (truthy(first4_18043) ? (co_await Each{({ const Value t24058[] = {S44_18042, Value((num(D11_18044) - 5.0))}; call(G.police_7543, undefined, t24058, uint32_t(2)); })}) : null); Box* c2_18046 = box(null); Box* busy3_18047 = box(null);
if (truthy(v_18045)) {
{
(void)(c2_18046->v = ({ const Value t24059 = v_18045; ({ const Value t24060[] = {({ const Value t24061 = S44_18042; invoke(t24061, NM(1168), SITE(15329), nullptr, uint32_t(0)); })}; invoke(t24059, NM(143), SITE(15330), t24060, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t24062 = c2_18046->v; ({ const Value t24063[] = {TX(1182), Value(2.0)}; invoke(t24062, NM(1140), SITE(15331), t24063, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24064 = c2_18046->v; ({ const Value t24065[] = {TX(1158), Value(1.6)}; invoke(t24064, NM(1140), SITE(15332), t24065, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24066 = c2_18046->v; ({ const Value t24067[] = {D11_18044, get(G.Z_2175, NM(568), SITE(15333)), made(SHAPE(282), {Value(true)})}; invoke(t24066, NM(1136), SITE(15334), t24067, uint32_t(3)); }); })});
(void)({ const Value t24068 = S44_18042; ({ const Value t24069[] = {TX(1593), Value((-18.0)), c2_18046->v}; invoke(t24068, NM(1122), SITE(15335), t24069, uint32_t(3)); }); });
Value R7_18053 = get(get(S44_18042, NM(1093), SITE(15336)), NM(647), SITE(15337));
if (truthy(R7_18053)) {
(void)(co_await Each{({ const Value t24070 = c2_18046->v; ({ const Value t24071[] = {get(get(R7_18053, NM(124), SITE(15338)), NM(781), SITE(15339)), Value(27.85), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t24070, NM(1136), SITE(15340), t24071, uint32_t(3)); }); })});
}
(void)({ const bool t24072 = true; set(c2_18046->v, NM(1167), Value(t24072), SITE(15341)); t24072; });
(void)(co_await Each{({ const Value t24073 = S44_18042; ({ const Value t24074[] = {({ const Value t24075 = S44_18042; ({ const Value t24076[] = {Value(3.0), Value(6.0)}; invoke(t24075, NM(126), SITE(15342), t24076, uint32_t(2)); }); })}; invoke(t24073, NM(859), SITE(15343), t24074, uint32_t(1)); }); })});
}
}
Value n3_18048 = ({ const Value t24077 = S44_18042; ({ const Value t24078[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t24077, NM(1137), SITE(15344), t24078, uint32_t(3)); }); }); Value l_18049 = ({ const Value t24079[] = {S44_18042, TX(1594), n3_18048, TX(13), Value(0.8)}; call(G.group3_2160, undefined, t24079, uint32_t(5)); });
(void)({ const Value t24080 = l_18049; ({ const Value t24081[] = {Value(function(w1600, "", 1, {}, 2))}; invoke(t24080, NM(21), SITE(15345), t24081, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24082 = S44_18042; ({ Arr* t24083 = array(1); spread(t24083, ({ const Value t24084 = l_18049; ({ const Value t24085[] = {Value(function(w1601, "", 2, {D11_18044}, 2))}; invoke(t24084, NM(16), SITE(15346), t24085, uint32_t(1)); }); })); const Value t24083r = invoke(t24082, NM(292), SITE(15347), t24083->a, uint32_t(t24083->n)); keep(t24083); t24083r; }); })});
(void)(co_await Each{({ const Value t24086 = S44_18042; ({ Arr* t24087 = array(1); spread(t24087, ({ const Value t24088 = l_18049; ({ const Value t24089[] = {Value(function(w1602, "", 2, {}, 2))}; invoke(t24088, NM(16), SITE(15348), t24089, uint32_t(1)); }); })); const Value t24087r = invoke(t24086, NM(292), SITE(15349), t24087->a, uint32_t(t24087->n)); keep(t24087); t24087r; }); })});
(void)({ const Value t24090 = l_18049; ({ const Value t24091[] = {Value(function(w1603, "", 1, {}, 2))}; invoke(t24090, NM(21), SITE(15350), t24091, uint32_t(1)); }); });
(void)({ const Value t24092 = TX(1595); set(element(l_18049, 0.0), NM(84), t24092, SITE(15351)); t24092; });
(void)(co_await Each{({ const Value t24093 = S44_18042; ({ Arr* t24094 = array(1); spread(t24094, ({ const Value t24095 = l_18049; ({ const Value t24096[] = {Value(function(w1604, "", 2, {S44_18042, D11_18044}, 2))}; invoke(t24095, NM(16), SITE(15352), t24096, uint32_t(1)); }); })); const Value t24094r = invoke(t24093, NM(292), SITE(15353), t24094->a, uint32_t(t24094->n)); keep(t24094); t24094r; }); })});
Value R6_18050 = get(get(S44_18042, NM(1093), SITE(15354)), NM(647), SITE(15355)); Value T6_18051 = ({ const Value t24097 = S44_18042; ({ const Value t24098[] = {Value(6.0), Value(10.0)}; invoke(t24097, NM(126), SITE(15356), t24098, uint32_t(2)); }); });
if (truthy(R6_18050)) {
{
(void)({ const Value t24099 = R6_18050; ({ const Value t24100[] = {add(T6_18051, Value(1.0))}; invoke(t24099, NM(1169), SITE(15357), t24100, uint32_t(1)); }); });
(void)({ const Value t24101 = l_18049; ({ const Value t24102[] = {Value(function(w1606, "", 2, {R6_18050}, 2))}; invoke(t24101, NM(21), SITE(15358), t24102, uint32_t(1)); }); });
}
} else {
(void)({ const Value t24103 = l_18049; ({ const Value t24104[] = {Value(function(w1607, "", 1, {}, 2))}; invoke(t24103, NM(21), SITE(15359), t24104, uint32_t(1)); }); });
}
(void)({ const Value t24105 = S44_18042; ({ const Value t24106[] = {TX(1596), Value((-12.0)), made(SHAPE(288), {D11_18044, get(G.Z_2175, NM(568), SITE(15360))}), Value(1.4)}; invoke(t24105, NM(1122), SITE(15361), t24106, uint32_t(4)); }); });
(void)(busy3_18047->v = ({ const Value t24107 = S44_18042; ({ const Value t24108[] = {({ const Value t24109[] = {S44_18042, ({ const Value t24110 = S44_18042; ({ const Value t24111[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t24110, NM(1137), SITE(15362), t24111, uint32_t(3)); }); })}; call(G.panic_7544, undefined, t24109, uint32_t(2)); })}; invoke(t24107, NM(453), SITE(15363), t24108, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t24112 = S44_18042; ({ const Value t24113[] = {T6_18051}; invoke(t24112, NM(859), SITE(15364), t24113, uint32_t(1)); }); })});
if (truthy(R6_18050)) {
{
(void)({ const Value t24114 = l_18049; ({ const Value t24115[] = {Value(function(w1608, "", 1, {n3_18048, l_18049}, 2))}; invoke(t24114, NM(21), SITE(15365), t24115, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24116 = S44_18042; ({ Arr* t24117 = array(1); spread(t24117, ({ const Value t24118 = l_18049; ({ const Value t24119[] = {Value(function(w1609, "", 2, {S44_18042, D11_18044}, 2))}; invoke(t24118, NM(16), SITE(15366), t24119, uint32_t(1)); }); })); const Value t24117r = invoke(t24116, NM(292), SITE(15367), t24117->a, uint32_t(t24117->n)); keep(t24117); t24117r; }); })});
}
}
(void)({ const Value t24120 = l_18049; ({ const Value t24121[] = {Value(function(w1611, "", 2, {D11_18044, n3_18048}, 2))}; invoke(t24120, NM(21), SITE(15368), t24121, uint32_t(1)); }); });
if (!truthy(v_18045)) {
{
(void)(co_await Each{({ const Value t24122 = S44_18042; ({ Arr* t24123 = array(1); spread(t24123, ({ const Value t24124 = l_18049; ({ const Value t24125[] = {Value(function(w1612, "", 1, {}, 2))}; invoke(t24124, NM(16), SITE(15369), t24125, uint32_t(1)); }); })); const Value t24123r = invoke(t24122, NM(292), SITE(15370), t24123->a, uint32_t(t24123->n)); keep(t24123); t24123r; }); })});
Value b_18070 = ({ const Value t24126 = S44_18042; ({ const Value t24127[] = {TX(1367), TX(78), get(G.Z_2175, NM(784), SITE(15371))}; invoke(t24126, NM(1138), SITE(15372), t24127, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24128 = b_18070; ({ const Value t24129[] = {TX(1386), Value(2.4)}; invoke(t24128, NM(1140), SITE(15373), t24129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24130 = b_18070; ({ const Value t24131[] = {TX(1187), Value(5.0), made(SHAPE(182), {TX(636)})}; invoke(t24130, NM(1140), SITE(15374), t24131, uint32_t(3)); }); })});
(void)(v_18045 = (co_await Each{({ const Value t24132[] = {S44_18042, Value((num(D11_18044) - 5.0)), Value(true)}; call(G.police_7543, undefined, t24132, uint32_t(3)); })}));
if (!truthy(v_18045)) {
{
(void)(co_await Each{({ const Value t24133 = b_18070; invoke(t24133, NM(690), SITE(15375), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_18046->v = ({ const Value t24134 = v_18045; ({ const Value t24135[] = {({ const Value t24136 = S44_18042; invoke(t24136, NM(1168), SITE(15376), nullptr, uint32_t(0)); })}; invoke(t24134, NM(143), SITE(15377), t24135, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t24137 = c2_18046->v; ({ const Value t24138[] = {Value((num(D11_18044) - 0.9)), get(G.Z_2175, NM(784), SITE(15378)), made(SHAPE(282), {Value(true)})}; invoke(t24137, NM(1136), SITE(15379), t24138, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24139 = S44_18042; ({ const Value t24140[] = {({ const Value t24141 = b_18070; ({ const Value t24142[] = {TX(929), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24141, NM(1140), SITE(15380), t24142, uint32_t(3)); }); }), ({ const Value t24143 = c2_18046->v; ({ const Value t24144[] = {TX(1380), Value(5.0), made(SHAPE(299), {TX(1143), Value(1.0)})}; invoke(t24143, NM(1140), SITE(15381), t24144, uint32_t(3)); }); })}; invoke(t24139, NM(292), SITE(15382), t24140, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24145 = b_18070; ({ const Value t24146[] = {TX(1383), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24145, NM(1140), SITE(15383), t24146, uint32_t(3)); }); })});
(void)({ const Value t24147 = S44_18042; ({ const Value t24148[] = {({ const Value t24149 = b_18070; invoke(t24149, NM(690), SITE(15384), nullptr, uint32_t(0)); })}; invoke(t24147, NM(453), SITE(15385), t24148, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24150 = v_18045; ({ const Value t24151[] = {c2_18046->v}; invoke(t24150, NM(1147), SITE(15386), t24151, uint32_t(1)); }); })});
(void)({ const Value t24152 = v_18045; invoke(t24152, NM(1148), SITE(15387), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24153 = S44_18042; ({ const Value t24154[] = {Value(1.0)}; invoke(t24153, NM(859), SITE(15388), t24154, uint32_t(1)); }); })});
(void)({ const Value t24155 = S44_18042; ({ const Value t24156[] = {TX(1189), Value((-10.0)), v_18045}; invoke(t24155, NM(1122), SITE(15389), t24156, uint32_t(3)); }); });
(void)({ const Value t24157 = v_18045; invoke(t24157, NM(1170), SITE(15390), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_18052 = ({ const Value t24158 = S44_18042; ({ const Value t24159[] = {({ const Value t24160 = Value(function(w1613, "", 0, {S44_18042, Value(reinterpret_cast<uint64_t>(c2_18046), 0), D11_18044}, 0)); call(t24160, undefined, nullptr, uint32_t(0)); })}; invoke(t24158, NM(453), SITE(15391), t24159, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24161 = S44_18042; ({ Arr* t24162 = array(1); spread(t24162, ({ const Value t24163 = l_18049; ({ const Value t24164[] = {Value(function(w1614, "", 2, {D11_18044}, 2))}; invoke(t24163, NM(16), SITE(15392), t24164, uint32_t(1)); }); })); const Value t24162r = invoke(t24161, NM(292), SITE(15393), t24162->a, uint32_t(t24162->n)); keep(t24162); t24162r; }); })});
(void)(co_await Each{({ const Value t24165 = S44_18042; ({ const Value t24166[] = {Value(function(w1615, "", 0, {outside5_18052}, 2)), Value(14.0)}; invoke(t24165, NM(1151), SITE(15394), t24166, uint32_t(2)); }); })});
(void)({ const Value t24167 = S44_18042; ({ const Value t24168[] = {TX(1510), Value((-8.0)), c2_18046->v}; invoke(t24167, NM(1122), SITE(15395), t24168, uint32_t(3)); }); });
(void)({ Value t24171 = c2_18046->v; ({ const Value t24170 = ({ const Value t24169 = TX(1597); set(c2_18046->v, NM(698), t24169, SITE(15396)); t24169; }); set(t24171, NM(361), t24170, SITE(15397)); t24170; }); });
(void)({ const Value t24172 = TX(1595); set(c2_18046->v, NM(84), t24172, SITE(15398)); t24172; });
if (truthy(({ const Value t24173 = S44_18042; ({ const Value t24174[] = {Value(0.62)}; invoke(t24173, NM(124), SITE(15399), t24174, uint32_t(1)); }); }))) {
{
(void)({ const Value t24175 = l_18049; ({ const Value t24176[] = {Value(function(w1616, "", 1, {}, 2))}; invoke(t24175, NM(21), SITE(15400), t24176, uint32_t(1)); }); });
Value b_18074 = ({ const Value t24177 = S44_18042; ({ const Value t24178[] = {TX(784), add(get(element(l_18049, 0.0), NM(7), SITE(15401)), Value(0.5)), get(G.Z_2175, NM(784), SITE(15402)), made(SHAPE(280), {TX(1598)})}; invoke(t24177, NM(411), SITE(15403), t24178, uint32_t(4)); }); });
(void)({ const Value t24179 = S44_18042; ({ const Value t24180[] = {TX(1442), Value((-18.0)), b_18074}; invoke(t24179, NM(1122), SITE(15404), t24180, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24181 = S44_18042; ({ const Value t24182[] = {Value(2.4)}; invoke(t24181, NM(859), SITE(15405), t24182, uint32_t(1)); }); })});
(void)({ const double t24183 = 0.0; set(c2_18046->v, NM(698), Value(t24183), SITE(15406)); t24183; });
(void)({ Value t24185 = c2_18046->v; ({ const Value t24184 = ({ 0.0; undefined; }); set(t24185, NM(84), t24184, SITE(15407)); t24184; }); });
for (Walk t24186(l_18049); t24186.next();) { Value r4_18076 = t24186.now();
(void)(co_await Each{({ const Value t24187[] = {S44_18042, c2_18046->v, r4_18076}; call(G.cuff_7545, undefined, t24187, uint32_t(3)); })});
}
(void)({ const bool t24188 = true; set(b_18074, NM(1144), Value(t24188), SITE(15408)); t24188; });
(void)(co_await Each{({ const Value t24189[] = {S44_18042, c2_18046->v, l_18049, v_18045}; call(G.takeAway_7546, undefined, t24189, uint32_t(4)); })});
if (truthy(({ const Value t24190 = S44_18042; ({ const Value t24191[] = {Value(0.5)}; invoke(t24190, NM(124), SITE(15409), t24191, uint32_t(1)); }); }))) {
{
Value h4_18077 = ({ const Value t24192 = S44_18042; ({ const Value t24193[] = {TX(1367), TX(78), get(G.Z_2175, NM(784), SITE(15410))}; invoke(t24192, NM(1138), SITE(15411), t24193, uint32_t(3)); }); });
(void)({ const Value t24194 = S44_18042; ({ const Value t24195[] = {TX(1423), Value((-16.0)), h4_18077}; invoke(t24194, NM(1122), SITE(15412), t24195, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24196 = h4_18077; ({ const Value t24197[] = {TX(1432), Value(3.0)}; invoke(t24196, NM(1140), SITE(15413), t24197, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24198 = h4_18077; ({ const Value t24199[] = {TX(1133), Value(2.0)}; invoke(t24198, NM(1140), SITE(15414), t24199, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24200 = h4_18077; invoke(t24200, NM(690), SITE(15415), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t24201 = S44_18042; ({ const Value t24202[] = {Value(0.6)}; invoke(t24201, NM(859), SITE(15416), t24202, uint32_t(1)); }); })});
(void)({ const double t24203 = 0.0; set(c2_18046->v, NM(698), Value(t24203), SITE(15417)); t24203; });
(void)({ Value t24205 = c2_18046->v; ({ const Value t24204 = ({ 0.0; undefined; }); set(t24205, NM(84), t24204, SITE(15418)); t24204; }); });
(void)({ const Value t24206 = S44_18042; ({ const Value t24207[] = {({ const Value t24208 = S44_18042; ({ Arr* t24209 = array(1); spread(t24209, ({ const Value t24210 = l_18049; ({ const Value t24211[] = {Value(function(w1617, "", 1, {}, 2))}; invoke(t24210, NM(16), SITE(15419), t24211, uint32_t(1)); }); })); const Value t24209r = invoke(t24208, NM(292), SITE(15420), t24209->a, uint32_t(t24209->n)); keep(t24209); t24209r; }); })}; invoke(t24206, NM(453), SITE(15421), t24207, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24212 = c2_18046->v; ({ const Value t24213[] = {Value((num(D11_18044) - 5.0)), get(G.Z_2175, NM(784), SITE(15422)), made(SHAPE(282), {Value(true)})}; invoke(t24212, NM(1136), SITE(15423), t24213, uint32_t(3)); }); })});
(void)({ const Value t24214 = S44_18042; ({ const Value t24215[] = {TX(1425), Value((-14.0)), c2_18046->v}; invoke(t24214, NM(1122), SITE(15424), t24215, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24216 = c2_18046->v; ({ const Value t24217[] = {TX(1463), Value(2.0)}; invoke(t24216, NM(1140), SITE(15425), t24217, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24218 = c2_18046->v; ({ const Value t24219[] = {TX(1137), Value(3.0)}; invoke(t24218, NM(1140), SITE(15426), t24219, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24220 = c2_18046->v; ({ const Value t24221[] = {TX(1213), Value(2.0)}; invoke(t24220, NM(1140), SITE(15427), t24221, uint32_t(2)); }); })});
(void)({ const Value t24222 = S44_18042; ({ const Value t24223[] = {TX(1524), Value((-14.0)), c2_18046->v}; invoke(t24222, NM(1122), SITE(15428), t24223, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24224 = c2_18046->v; ({ const Value t24225[] = {TX(1187), Value(4.0), made(SHAPE(182), {TX(636)})}; invoke(t24224, NM(1140), SITE(15429), t24225, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24226 = v_18045; ({ const Value t24227[] = {c2_18046->v}; invoke(t24226, NM(1147), SITE(15430), t24227, uint32_t(1)); }); })});
(void)({ const Value t24228 = v_18045; invoke(t24228, NM(1148), SITE(15431), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24229 = S44_18042; ({ const Value t24230[] = {Value(0.8)}; invoke(t24229, NM(859), SITE(15432), t24230, uint32_t(1)); }); })});
(void)({ const Value t24231[] = {S44_18042, TX(1519), v_18045, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2161, undefined, t24231, uint32_t(4)); });
(void)({ const Value t24232 = S44_18042; ({ const Value t24233[] = {TX(1189), Value((-10.0)), v_18045}; invoke(t24232, NM(1122), SITE(15433), t24233, uint32_t(3)); }); });
(void)({ const Value t24234 = v_18045; invoke(t24234, NM(1170), SITE(15434), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t24235 = S44_18042; ({ const Value t24236[] = {Value(function(w1618, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_18047), 0)}, 2)), Value(40.0)}; invoke(t24235, NM(1151), SITE(15435), t24236, uint32_t(2)); }); })});
co_return undefined;
}
Value w1599(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1599(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65811
Value w1607(const Call& c) { (void)c;     Value a2_18064 = c[0]; 
return Value(({ const bool t24255 = true; set(a2_18064, NM(1167), Value(t24255), SITE(15462)); t24255; }));
}
// function 66841
Value w1713(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18312 = c[0]; Value i_18313 = c[1]; 
return ({ const Value t26145 = a2_18312; ({ const Value t26146[] = {Value(({ double t26147 = G.BOARD2_2134; (t26147 + (truthy(i_18313) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t26145, NM(1136), SITE(16736), t26146, uint32_t(2)); }); });
}
// function 67535
Value w1792(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18559 = c[0]; 
return ({ const Value t27665 = a2_18559; ({ const Value t27666[] = {Value((-1.0)), G.slow2_2169}; invoke(t27665, NM(143), SITE(17718), t27666, uint32_t(2)); }); });
}
// chat 67854
static Sleeper g1825(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18654 = c[0]; Value a2_18655 = c[1]; Value b_18656 = c[2]; Value secs2_18657 = c[3]; 
(void)({ const Value t28262 = a2_18655; ({ const Value t28263[] = {b_18656}; invoke(t28262, NM(256), SITE(18113), t28263, uint32_t(1)); }); });
(void)({ const Value t28264 = b_18656; ({ const Value t28265[] = {a2_18655}; invoke(t28264, NM(256), SITE(18114), t28265, uint32_t(1)); }); });
Value t_18658 = secs2_18657; Value who3_18659 = Value(0.0);
while (less(t_18658, Value(0.0), 1)) {
{
Value s2_18660 = ({ const Value t28266 = S44_18654; ({ const Value t28267[] = {Value(2.0), Value(5.0)}; invoke(t28266, NM(126), SITE(18115), t28267, uint32_t(2)); }); });
(void)(t_18658 = Value((num(t_18658) - num(s2_18660))));
const Value t28268 = listOf((truthy(who3_18659) ? listed({a2_18655, b_18656}) : listed({b_18656, a2_18655}))); Value p_18661 = element(t28268, 0.0); Value q2_18662 = element(t28268, 1.0);
(void)(who3_18659 = Value(!truthy(who3_18659)));
(void)({ const Value t28269 = TX(635); set(p_18661, NM(361), t28269, SITE(18116)); t28269; });
(void)({ const Value t28272 = ({ const Value t28270 = S44_18654; ({ const Value t28271[] = {TX(637), TX(1400), TX(1213), TX(509)}; invoke(t28270, NM(1137), SITE(18117), t28271, uint32_t(4)); }); }); set(q2_18662, NM(361), t28272, SITE(18118)); t28272; });
(void)({ const double t28274 = ({ const double t28273 = 0.0; set(q2_18662, NM(174), Value(t28273), SITE(18119)); t28273; }); set(p_18661, NM(174), Value(t28274), SITE(18120)); t28274; });
if (truthy(({ const Value t28275 = S44_18654; ({ const Value t28276[] = {Value(0.18)}; invoke(t28275, NM(124), SITE(18121), t28276, uint32_t(1)); }); }))) {
{
(void)({ const Value t28277 = TX(1183); set(q2_18662, NM(361), t28277, SITE(18122)); t28277; });
(void)({ const Value t28278 = S44_18654; ({ const Value t28279[] = {(truthy(get(q2_18662, NM(582), SITE(18123))) ? TX(1492) : TX(1184)), Value((-20.0)), q2_18662}; invoke(t28278, NM(1122), SITE(18124), t28279, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t28280 = S44_18654; ({ const Value t28281[] = {s2_18660}; invoke(t28280, NM(859), SITE(18125), t28281, uint32_t(1)); }); })});
}
}
(void)({ const Value t28283 = ({ const Value t28282 = TX(509); set(b_18656, NM(361), t28282, SITE(18126)); t28282; }); set(a2_18655, NM(361), t28283, SITE(18127)); t28283; });
co_return undefined;
}
Value w1825(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1825(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// touch 69644
Value w1922(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18967 = c[0]; Value a2_18968 = c[1]; Value x_18969 = c[2]; Value z_18970 = c[3]; Value t29836 = c[4]; if (t29836.undef()) t29836 = Value(object()); const Value t29837 = t29836; needObject(t29837); Value t29838 = get(t29837, NM(757), SITE(19153)); if (t29838.undef()) t29838 = Value(false); Value still13_18971 = t29838; Value t29839 = get(t29837, NM(1194), SITE(19154)); if (t29839.undef()) t29839 = Value(true); Value solid3_18972 = t29839; Value t29840 = get(t29837, NM(1195), SITE(19155)); if (t29840.undef()) t29840 = Value(true); Value others_18973 = t29840; 
const Value t29842 = listOf(({ const Value t29841 = f1909(a2_18968); truthy(t29841) ? t29841 : listed({Value(0.2), Value(0.15)}); })); Value w_18974 = element(t29842, 0.0); Value d_18975 = element(t29842, 1.0);
if (truthy(solid3_18972)) {
{
for (Walk t29843(({ const Value t29844 = L5_18967; invoke(t29844, NM(1196), SITE(19156), nullptr, uint32_t(0)); })); t29843.next();) { Value s2_18976 = t29843.now();
if ((({ Value t29847 = ({ const Value t29845[] = {Value((num(x_18969) - num(get(s2_18976, NM(7), SITE(19157)))))}; call(G.abs7_2194, undefined, t29845, uint32_t(1)); }); less(t29847, ({ Value t29846 = get(s2_18976, NM(4), SITE(19158)); add(t29846, Value((num(w_18974) * 0.8))); }), 0); }) && ({ Value t29850 = ({ const Value t29848[] = {Value((num(z_18970) - num(get(s2_18976, NM(522), SITE(19159)))))}; call(G.abs7_2194, undefined, t29848, uint32_t(1)); }); less(t29850, ({ Value t29849 = get(s2_18976, NM(473), SITE(19160)); add(t29849, Value((num(d_18975) * 0.8))); }), 0); }))) {
return s2_18976;
}
}
}
}
if (!truthy(others_18973)) {
return null;
}
for (Walk t29851(f1921(L5_18967)); t29851.next();) { Value b_18977 = t29851.now();
if ((((((!equal(get(b_18977, NM(60), SITE(19161)), a2_18968) && !truthy(({ const Value t29853 = still13_18971; !truthy(t29853) ? t29853 : Value(({ Value t29852 = get(get(b_18977, NM(60), SITE(19162)), NM(784), SITE(19163)); !equal(t29852, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_18977, NM(60), SITE(19164)), NM(1172), SITE(19165)), a2_18968)) && ({ Value t29854 = get(a2_18968, NM(1172), SITE(19166)); !equal(t29854, get(b_18977, NM(60), SITE(19167))); })) && !truthy(({ const Value t29855[] = {a2_18968, get(b_18977, NM(60), SITE(19168))}; call(G.own5_2206, undefined, t29855, uint32_t(2)); }))) && less(({ const Value t29856[] = {x_18969, z_18970, b_18977, get(get(b_18977, NM(60), SITE(19169)), NM(7), SITE(19170)), get(get(b_18977, NM(60), SITE(19171)), NM(522), SITE(19172)), ({ Value t29857 = add(w_18974, get(b_18977, NM(4), SITE(19173))); add(t29857, Value(G.AIR5_2205)); }), ({ Value t29858 = add(d_18975, get(b_18977, NM(473), SITE(19174))); add(t29858, Value(G.AIR5_2205)); })}; call(G.deep_2207, undefined, t29856, uint32_t(7)); }), Value(1.0), 0))) {
return b_18977;
}
}
return null;
}
// range 73233
Value f1981(Value l_19550, Value r4_19551, double x_19552, Value foot8_19553, Value tall2_19554, Value wa_19555, double n3_19556, Value lean6_19557, Value W9_19558, Value steep3_19559) { Globals& G = *now_; if (missing(steep3_19559)) steep3_19559 = Value(0.0); 
(void)f1980(l_19550, r4_19551, Value(x_19552), foot8_19553, tall2_19554, wa_19555, add(({ const Value t31184[] = {Value(1.5), Value(2.6)}; call(r4_19551, undefined, t31184, uint32_t(2)); }), steep3_19559), lean6_19557, undefined);
{ double i_19560 = 0.0;
for (; (i_19560 < n3_19556); (i_19560 = (i_19560 + 1.0))) {
{
double d_19561 = (less(call(r4_19551, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_19562 = ({ Value t31187 = ({ const Value t31186[] = {Value(0.25), Value(0.82)}; call(r4_19551, undefined, t31186, uint32_t(2)); }); (num(t31187) * (1.0 - (0.1 * i_19560))); }); double off3_19563 = (num(wa_19555) * num(({ const Value t31188[] = {Value(0.45), Value(1.25)}; call(r4_19551, undefined, t31188, uint32_t(2)); })));
(void)({ Value t31195 = ({ const Value t31189[] = {Value((x_19552 + (d_19561 * off3_19563))), Value((num(W9_19558) * 0.14)), Value((num(W9_19558) * 0.86))}; call(G.clamp4_264, undefined, t31189, uint32_t(3)); }); double t31196 = ({ double t31190 = (num(tall2_19554) * k_19562); (t31190 * (1.0 - ((0.35 * off3_19563) / num(wa_19555)))); }); double t31197 = (num(wa_19555) * num(({ const Value t31191[] = {Value(0.32), Value(0.62)}; call(r4_19551, undefined, t31191, uint32_t(2)); }))); Value t31198 = ({ const Value t31192[] = {Value(1.3), Value(2.4)}; call(r4_19551, undefined, t31192, uint32_t(2)); }); double t31199 = (num(lean6_19557) * num(({ const Value t31193[] = {Value(0.6), Value(1.3)}; call(r4_19551, undefined, t31193, uint32_t(2)); }))); f1980(l_19550, r4_19551, t31195, foot8_19553, Value(t31196), Value(t31197), t31198, Value(t31199), ({ const Value t31194[] = {Value((-0.04)), Value(0.12)}; call(r4_19551, undefined, t31194, uint32_t(2)); })); });
}
} }
return undefined;
}
// function 79151
Value w2077(const Call& c) { (void)c;   Box* flag3_20656 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20669 = c[0]; 
return Value((truthy(element(q2_20669, flag3_20656->v)) ? 1.0 : 0.0));
}
// function 79312
Value w2094(const Call& c) { (void)c;   const Value c2_20700 = c.fn->held_()[0];  Value p_20759 = c[0]; Value i_20760 = c[1]; 
return ({ const Value t33693 = c2_20700; const Value t33694 = element(t33693, (truthy(i_20760) ? TX(257) : TX(258))); ({ const Value t33695[] = {element(p_20759, 0.0), element(p_20759, 1.0)}; call(t33694, t33693, t33695, uint32_t(2)); }); });
}
// function 80148
Value w2149(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_21095 = c.fn->held_()[0]; const Value world_21100 = c.fn->held_()[1]; const Value open11_21138 = c.fn->held_()[2]; const Value wet7_21112 = c.fn->held_()[3];  Value v_21193 = c[0]; Value i_21194 = c[1]; 
return Value(({ Value t34285 = ({ const Value t34281[] = {Value((num(v_21193) * num(element(listed({Value(1.22), Value(1.18), Value(1.1)}), i_21194)))), (truthy(get(K2_21095, NM(207), SITE(22101))) ? Value((num(element(({ const Value t34282[] = {get(world_21100, NM(104), SITE(22098)), ({ const Value t34283 = world_21100; ({ const Value t34284[] = {get(element(open11_21138, 0.0), NM(60), SITE(22099))}; invoke(t34283, NM(665), SITE(22100), t34284, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t34282, uint32_t(2)); }), i_21194)) * 0.8)) : v_21193), Value((truthy(get(get(element(open11_21138, 0.0), NM(621), SITE(22102)), NM(452), SITE(22103))) ? 0.8 : 0.25))}; call(G.mix__2562, undefined, t34281, uint32_t(3)); }); (num(t34285) * (1.0 - (0.4 * num(wet7_21112)))); }));
}
// function 80184
Value w2155(const Call& c) { (void)c;   const Value z_21221 = c.fn->held_()[0]; const Value e_21220 = c.fn->held_()[1];  Value X_21223 = c[0]; 
return add(add(({ const Value t34293[] = {X_21223}; call(z_21221, undefined, t34293, uint32_t(1)); }), e_21220), Value(0.3));
}
// some2 80346
Value f2177(Value f3_21415, bool uniform_21335, Value Q6_21326, Value M7_21327) { 
return (uniform_21335 ? ({ const Value t34623[] = {element(Q6_21326, 0.0)}; call(f3_21415, undefined, t34623, uint32_t(1)); }) : ({ const Value t34624 = Q6_21326; ({ const Value t34625[] = {Value(function(w2178, "", 2, {M7_21327, f3_21415}, 2))}; invoke(t34624, NM(73), SITE(22302), t34625, uint32_t(1)); }); }));
}
// go4 80461
Value f2225(Value b_21510, Box* a2_21508, Value R6_21313, Value zw_21479, Value at19_21339, Value Q6_21326, Value X0_21328, Value dX_21330, Value M7_21327) { Globals& G = *now_; 
if ((!equal(a2_21508->v, null) && ((num(b_21510) - num(a2_21508->v)) > 2.0))) {
{ double k2_21511 = std::floor((num(a2_21508->v) / 24.0));
for (; less(Value((k2_21511 * 24.0)), b_21510, 0); (k2_21511 = (k2_21511 + 1.0))) {
(void)({ const Value t34710 = R6_21313; ({ const Value t34711[] = {Value(({ Value t34712 = a2_21508->v; Jmax(num(t34712), (k2_21511 * 24.0)); })), Value(Jmin(num(b_21510), ((k2_21511 * 24.0) + 24.2))), Value(f2224(f2171(({ const Value t34713[] = {Value(((k2_21511 * 24.0) + 12.0)), a2_21508->v, b_21510}; call(G.clamp12_2559, undefined, t34713, uint32_t(3)); }), Q6_21326, X0_21328, dX_21330, M7_21327))), Value(0.78), Value(1.0)}; invoke(t34710, NM(740), SITE(22351), t34711, uint32_t(5)); }); });
} }
}
(void)(a2_21508->v = null);
return undefined;
}
// at19 85140
Value f2459(Value X2_23887, Box* PX_22223, Value z_23873, Box* PY_22224, Value world_22189, Box* land3_22205, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { 
return listed({f2592(X2_23887, z_23873, carX_22218, s2_22210, f3_22208, dz_22200), Value((less(z_23873, Value(52.0), 0) ? f2593(({ const Value t41034 = world_22189; ({ const Value t41035[] = {X2_23887}; invoke(t41034, NM(42), SITE(26014), t41035, uint32_t(1)); }); }), z_23873, yh_22220, H0_22217, f3_22208, dz_22200) : (f2593(({ const Value t41036 = land3_22205->v; ({ const Value t41037[] = {X2_23887, z_23873}; invoke(t41036, NM(81), SITE(26015), t41037, uint32_t(2)); }); }), z_23873, yh_22220, H0_22217, f3_22208, dz_22200) + 1.0)))});
}
Value w2459(const Call& c) { (void)c; Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23873 = c.fn->held_()[1]; Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22189 = c.fn->held_()[3]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2459(c[0], PX_22223, z_23873, PY_22224, world_22189, land3_22205, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); }
// function 86793
Value w2589(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22189 = c.fn->held_()[1]; const Value q2_24616 = c.fn->held_()[2]; const Value A4_24758 = c.fn->held_()[3]; const Value B15_24759 = c.fn->held_()[4]; Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24637 = num(c.fn->held_()[6]); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24638 = num(c.fn->held_()[8]); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24787 = c[0]; Value i_24788 = c[1]; 
return ({ const Value t43260 = c2_22187->v; const Value t43261 = element(t43260, (truthy(i_24788) ? TX(257) : TX(258))); ({ Arr* t43262 = array(1); spread(t43262, f2587(X_24787, Value(f2586(X_24787, world_22189, q2_24616, A4_24758, B15_24759)), PX_22223, z_24637, PY_22224, m3_24638, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217)); const Value t43262r = call(t43261, t43260, t43262->a, uint32_t(t43262->n)); keep(t43262); t43262r; }); });
}
// turn9 82399
Value f2633(Value az_24925, Value el2_24926, Box* view10_22225, Value st6_22190, Box* w_22192, Box* f3_22208, Value cx_24918, Box* yh_22220) { Globals& G = *now_; 
double d_24927 = (num(az_24925) - num(view10_22225->v));
(void)(d_24927 = ({ double t43389 = d_24927; (t43389 - ({ double t43388 = G.TAU35_2641; (t43388 * Jround(({ double t43387 = d_24927; (t43387 / G.TAU35_2641); }))); })); }));
return (truthy(get(st6_22190, NM(15), SITE(27402))) ? (({ double t43390 = std::fabs(d_24927); (t43390 > (((num(w_22192->v) / 2.0) / num(f3_22208->v)) + 0.6)); }) ? null : listed({add(cx_24918, Value((num(f3_22208->v) * d_24927))), Value((num(yh_22220->v) - (num(f3_22208->v) * std::tan(num(el2_24926))))), Value(d_24927)})) : ((std::fabs(d_24927) > 1.25) ? null : listed({add(cx_24918, Value((num(f3_22208->v) * std::tan(d_24927)))), Value((num(yh_22220->v) - ({ double t43391 = (num(f3_22208->v) * std::tan(num(el2_24926))); (t43391 / std::cos(d_24927)); }))), Value(d_24927)})));
}
Value w2633(const Call& c) { (void)c; Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st6_22190 = c.fn->held_()[1]; Box* w_22192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_24918 = c.fn->held_()[4]; Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2633(c[0], c[1], view10_22225, st6_22190, w_22192, f3_22208, cx_24918, yh_22220)); }
// shine5 82867
Value f2643(Value inside13_24996, Box* L5_22245, Box* c2_22187, Value st6_22190, Box* w_22192) { Globals& G = *now_; 
Value t_24997 = (truthy(inside13_24996) ? Value(0.0) : get(L5_22245->v, NM(1447), SITE(27500))); Value day17_24998 = (truthy(inside13_24996) ? Value(0.0) : get(L5_22245->v, NM(502), SITE(27501)));
(void)({ Value t43558 = c2_22187->v; f461(t43558, made(SHAPE(496), {Value((truthy(inside13_24996) ? 0.0 : ({ Value t43553 = ({ const Value t43552 = get(L5_22245->v, NM(271), SITE(27502)); truthy(t43552) ? t43552 : Value(0.0); }); (num(t43553) * (0.45 + (0.9 * num(t_24997)))); }))), Value((1.0 - (0.45 * num(t_24997)))), ({ const Value t43554[] = {({ const Value t43555[] = {G.WHITE10_2655, get(L5_22245->v, NM(506), SITE(27503)), Value(0.35)}; call(G.mixc3_2579, undefined, t43555, uint32_t(3)); }), get(L5_22245->v, NM(349), SITE(27504)), Value((0.8 * num(t_24997)))}; call(G.mixc3_2579, undefined, t43554, uint32_t(3)); }), Value(({ double t43556 = (0.015 + (0.15 * num(day17_24998))); (t43556 + (0.22 * num(t_24997))); })), Value((0.1 + (0.13 * num(day17_24998)))), Value((num(({ const Value t43557 = get(st6_22190, NM(62), SITE(27505)); truthy(t43557) ? t43557 : w_22192->v; })) * 0.45)), get(L5_22245->v, NM(65), SITE(27506))})); });
return undefined;
}
// on2 89956
Value f2780(Value K2_25676, Value o_25677, Value z_25678, Value H7_25679, double n3_25680, Value draw5_25681) { 
const Value t44618 = K2_25676; needObject(t44618); Value c2_25682 = get(t44618, NM(186), SITE(28311)); Value L5_25683 = get(t44618, NM(207), SITE(28312)); Value l_25684 = ({ Value t44620 = get(o_25677, NM(152), SITE(28313)); Value t44621 = ({ const Value t44619 = get(o_25677, NM(148), SITE(28314)); truthy(t44619) ? t44619 : TX(2); }); Value t44622 = get(o_25677, NM(103), SITE(28315)); f886(t44620, t44621, t44622, get(o_25677, NM(370), SITE(28316)), H7_25679); }); Value p_25685 = element(l_25684, n3_25680);
if (!truthy(p_25685)) {
return undefined;
}
double m3_25686 = ({ Value t44623 = get(K2_25676, NM(116), SITE(28317)); (num(t44623) / num(add(z_25678, get(K2_25676, NM(517), SITE(28318))))); }); Value dim15_25687 = Value(function(w2781, "dim15", 1, {K2_25676, L5_25683}, 2));
(void)({ const Value t44624 = c2_25682; invoke(t44624, NM(35), SITE(28319), nullptr, uint32_t(0)); });
(void)({ const Value t44625 = c2_25682; ({ const Value t44626[] = {({ const Value t44627 = K2_25676; ({ const Value t44628[] = {get(p_25685, NM(481), SITE(28320)), z_25678}; invoke(t44627, NM(523), SITE(28321), t44628, uint32_t(2)); }); }), ({ const Value t44629 = K2_25676; ({ const Value t44630[] = {get(p_25685, NM(140), SITE(28322)), z_25678}; invoke(t44629, NM(524), SITE(28323), t44630, uint32_t(2)); }); })}; invoke(t44625, NM(187), SITE(28324), t44626, uint32_t(2)); }); });
(void)({ const Value t44631 = c2_25682; ({ const Value t44632[] = {Value((-num(get(p_25685, NM(60), SITE(28325)))))}; invoke(t44631, NM(279), SITE(28326), t44632, uint32_t(1)); }); });
(void)({ const Value t44633 = c2_25682; ({ const Value t44634[] = {Value((num(get(o_25677, NM(370), SITE(28327))) * m3_25686)), Value((-m3_25686))}; invoke(t44633, NM(188), SITE(28328), t44634, uint32_t(2)); }); });
(void)({ const Value t44635 = TX(225); set(c2_25682, NM(303), t44635, SITE(28329)); t44635; });
(void)({ const Value t44638 = ({ const Value t44636 = K2_25676; ({ const Value t44637[] = {get(K2_25676, NM(49), SITE(28330)), Value(0.8)}; invoke(t44636, NM(479), SITE(28331), t44637, uint32_t(2)); }); }); set(c2_25682, NM(289), t44638, SITE(28332)); t44638; });
(void)({ const double t44639 = (0.9 / m3_25686); set(c2_25682, NM(290), Value(t44639), SITE(28333)); t44639; });
(void)({ const Value t44640[] = {c2_25682, dim15_25687, (truthy(n3_25680) ? element(get(get(element(l_25684, 0.0), NM(779), SITE(28334)), NM(418), SITE(28335)), 0.0) : Value(0.0)), get(p_25685, NM(779), SITE(28336))}; call(draw5_25681, undefined, t44640, uint32_t(4)); });
(void)({ const Value t44641 = c2_25682; invoke(t44641, NM(40), SITE(28337), nullptr, uint32_t(0)); });
return undefined;
}
// function 90467
Value w2806(const Call& c) { (void)c;     Value q2_25881 = c[0]; 
return Value((truthy(get(q2_25881, NM(565), SITE(28622))) ? 1.0 : 0.0));
}
// r4 92064
Value f2862(double q3_26270, Value sd_26253, Box* j_26260, Value n3_26242) { Globals& G = *now_; 
return ({ const Value t45856[] = {sd_26253, Value((1795.0 + q3_26270)), j_26260->v, n3_26242}; call(G.hash_268, undefined, t45856, uint32_t(4)); });
}
// function 92475
Value w2904(const Call& c) { (void)c;   const double a2_26540 = num(c.fn->held_()[0]); const double w_26541 = num(c.fn->held_()[1]); const Value K3_26560 = c.fn->held_()[2];  Value e_26562 = c[0]; 
return listed({Value((a2_26540 + ((w_26541 * num(add(e_26562, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t46377 = (num(get(K3_26560, NM(507), SITE(29393))) * 2.2); (t46377 - (num(e_26562) * 0.9)); })))))});
}
// function 92626
Value w2920(const Call& c) { (void)c;   const double a2_26633 = num(c.fn->held_()[0]); const double e_26637 = num(c.fn->held_()[1]); const double b_26634 = num(c.fn->held_()[2]); const double h4_26636 = num(c.fn->held_()[3]); const double W9_26635 = num(c.fn->held_()[4]);  Value __26638 = c[0]; Value k_26639 = c[1]; 
return listed({listed({Value(((a2_26633 - 0.4) + ((e_26637 * num(add(k_26639, Value(1.0)))) / 5.0))), Value((b_26634 + ((h4_26636 * num(add(k_26639, Value(1.0)))) / 5.0)))}), listed({Value((((a2_26633 + W9_26635) + 0.4) - ((e_26637 * num(add(k_26639, Value(1.0)))) / 5.0))), Value((b_26634 + ((h4_26636 * num(add(k_26639, Value(1.0)))) / 5.0)))})});
}
// stallRow 100350
Value f3074(Value K2_27783, Value o_27784) { Globals& G = *now_; 
const Value t49043 = K2_27783; needObject(t49043); Value world_27785 = get(t49043, NM(515), SITE(30977)); Value box11_27786 = get(t49043, NM(488), SITE(30978)); Value right3_27787 = get(t49043, NM(526), SITE(30979)); Value PX_27788 = get(t49043, NM(523), SITE(30980)); Value around2_27789 = get(t49043, NM(450), SITE(30981)); Value z_27790 = ({ const Value t49044 = get(o_27784, NM(522), SITE(30982)); truthy(t49044) ? t49044 : Value(47.0); }); double m3_27791 = ({ Value t49045 = get(K2_27783, NM(116), SITE(30983)); (num(t49045) / num(add(z_27790, get(K2_27783, NM(517), SITE(30984))))); }); Value G23_27792 = ({ const Value t49046 = get(o_27784, NM(678), SITE(30985)); truthy(t49046) ? t49046 : Value(5.4); }); Value sd_27793 = ({ const Value t49047 = get(o_27784, NM(516), SITE(30986)); truthy(t49047) ? t49047 : Value(2700.0); }); Value xl_27794 = ({ const Value t49048[] = {get(K2_27783, NM(103), SITE(30987)), z_27790}; call(PX_27788, undefined, t49048, uint32_t(2)); }); double a2_27795 = (std::floor((({ Value t49049 = get(K2_27783, NM(103), SITE(30988)); (num(t49049) - ((num(xl_27794) - num(get(box11_27786, NM(7), SITE(30989)))) / m3_27791)); }) / num(G23_27792))) - 1.0); double b_27796 = (std::ceil((num(({ Value t49050 = get(K2_27783, NM(103), SITE(30990)); add(t49050, Value(((num(right3_27787) - num(xl_27794)) / m3_27791))); })) / num(G23_27792))) + 1.0);
(void)({ const double t49051 = 0.9; set(get(K2_27783, NM(186), SITE(30991)), NM(290), Value(t49051), SITE(30992)); t49051; });
(void)({ const Value t49052 = TX(225); set(get(K2_27783, NM(186), SITE(30993)), NM(303), t49052, SITE(30994)); t49052; });
{ double i_27797 = a2_27795;
for (; (i_27797 <= b_27796); (i_27797 = (i_27797 + 1.0))) {
{
double X_27798 = (({ double t49056 = (i_27797 + 0.5); (t49056 + ({ double t49055 = (truthy(get(get(K2_27783, NM(268), SITE(30995)), NM(1463), SITE(30996))) ? 0.0 : 0.24); (t49055 * (num(({ const Value t49054[] = {get(world_27785, NM(516), SITE(30997)), sd_27793, Value(i_27797)}; call(G.hash_268, undefined, t49054, uint32_t(3)); })) - 0.5)); })); }) * num(G23_27792)); Value t_27799 = ({ const Value t49057 = around2_27789; ({ const Value t49058[] = {Value(function(w3075, "", 1, {Value(X_27798)}, 2))}; invoke(t49057, NM(208), SITE(30998), t49058, uint32_t(1)); }); });
if (!truthy(t_27799)) {
continue;
}
Value kinds4_27800 = ({ const Value t49059 = o_27784; ({ const Value t49060[] = {({ Value t49063 = get(K2_27783, NM(619), SITE(30999)); element(t49063, get(({ const Value t49061 = world_27785; ({ const Value t49062[] = {Value(X_27798)}; invoke(t49061, NM(455), SITE(31000), t49062, uint32_t(1)); }); }), NM(199), SITE(31001))); })}; invoke(t49059, NM(1673), SITE(31002), t49060, uint32_t(1)); }); });
if (!truthy(kinds4_27800)) {
continue;
}
Value crowd6_27801 = ({ const Value t49064[] = {({ const Value t49065[] = {get(world_27785, NM(516), SITE(31003)), add(sd_27793, Value(1.0)), Value((X_27798 / 210.0))}; call(G.noise_269, undefined, t49065, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_267, undefined, t49064, uint32_t(3)); });
if (truthy(({ const bool t49077 = (({ Value t49072 = ({ const Value t49066[] = {get(world_27785, NM(516), SITE(31004)), add(sd_27793, Value(2.0)), Value(i_27797)}; call(G.hash_268, undefined, t49066, uint32_t(3)); }); less(t49072, Value(({ Value t49071 = ({ const Value t49067 = get(o_27784, NM(710), SITE(31005)); !t49067.none() ? t49067 : Value(0.86); }); (num(t49071) * num(({ Value t49070 = ({ const Value t49068 = get(o_27784, NM(1674), SITE(31006)); !t49068.none() ? t49068 : Value(0.22); }); add(t49070, Value(((1.0 - num(({ const Value t49069 = get(o_27784, NM(1674), SITE(31007)); !t49069.none() ? t49069 : Value(0.22); }))) * num(crowd6_27801)))); }))); })), 1); }) || !truthy(({ const Value t49073 = K2_27783; ({ const Value t49074[] = {Value(X_27798), Value(((num(G23_27792) * 0.6) + 9.0))}; invoke(t49073, NM(530), SITE(31008), t49074, uint32_t(2)); }); }))); t49077 ? Value(t49077) : ({ const Value t49075 = around2_27789; ({ const Value t49076[] = {Value(function(w3076, "", 1, {Value(X_27798), o_27784, G23_27792}, 2))}; invoke(t49075, NM(73), SITE(31009), t49076, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_27802 = lengthOf(kinds4_27800, SITE(31010)); double R6_27803 = std::floor((i_27797 / num(n3_27802))); double e_27804 = Jmod(num(add(Value(Jmod(i_27797, num(n3_27802))), n3_27802)), num(n3_27802)); double off3_27805 = double(i32((num(({ const Value t49078[] = {get(world_27785, NM(516), SITE(31011)), add(sd_27793, Value(3.0)), Value(R6_27803)}; call(G.hash_268, undefined, t49078, uint32_t(3)); })) * num(n3_27802))) | i32(0.0)); Value step5_27806 = ({ const Value t49079 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t49080[] = {Value(function(w3077, "", 1, {n3_27802}, 2))}; invoke(t49079, NM(208), SITE(31012), t49080, uint32_t(1)); }); }); Value name_27807 = element(kinds4_27800, Jmod(((e_27804 * num(step5_27806)) + off3_27805), num(n3_27802))); Value S44_27808 = ({ double t49081 = double(i32(num(add(Value((i_27797 * 7.0)), sd_27793))) & i32(65535.0)); f3058(K2_27783, Value(X_27798), z_27790, t49081, made(SHAPE(527), {get(o_27784, NM(579), SITE(31013)), get(o_27784, NM(629), SITE(31014))})); }); Value alone_27809 = get(get(K2_27783, NM(268), SITE(31015)), NM(1463), SITE(31016));
if (truthy(alone_27809)) {
{
(void)({ const Value t49082 = get(K2_27783, NM(186), SITE(31017)); invoke(t49082, NM(35), SITE(31018), nullptr, uint32_t(0)); });
(void)({ const Value t49083 = get(K2_27783, NM(186), SITE(31019)); invoke(t49083, NM(119), SITE(31020), nullptr, uint32_t(0)); });
(void)({ const Value t49084 = get(K2_27783, NM(186), SITE(31021)); ({ const Value t49085[] = {({ const Value t49086[] = {Value((i_27797 * num(G23_27792))), z_27790}; call(PX_27788, undefined, t49086, uint32_t(2)); }), Value((num(get(box11_27786, NM(8), SITE(31022))) - 4000.0)), Value((num(G23_27792) * m3_27791)), Value(9000.0)}; invoke(t49084, NM(120), SITE(31023), t49085, uint32_t(4)); }); });
(void)({ const Value t49087 = get(K2_27783, NM(186), SITE(31024)); invoke(t49087, NM(121), SITE(31025), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49088 = get(o_27784, NM(451), SITE(31026)); const Value t49089 = element(t49088, name_27807); ({ const Value t49090[] = {S44_27808}; call(t49089, t49088, t49090, uint32_t(1)); }); });
if (less(({ const Value t49091 = S44_27808; ({ const Value t49092[] = {Value(77.0)}; invoke(t49091, NM(61), SITE(31027), t49092, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t49093 = S44_27808; ({ const Value t49094[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t49093, NM(1672), SITE(31028), t49094, uint32_t(3)); }); });
}
if (truthy(alone_27809)) {
(void)({ const Value t49095 = get(K2_27783, NM(186), SITE(31029)); invoke(t49095, NM(40), SITE(31030), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 101347
Value w3106(const Call& c) { (void)c;   const Value c2_27907 = c.fn->held_()[0];   
return ({ const Value t49447 = c2_27907; invoke(t49447, NM(204), SITE(31225), nullptr, uint32_t(0)); });
}
// at19 103382
Value f3167(double q2_28513, double n3_28514, double id_28466) { 
return ({ const Value t50666 = global(NM(122), SITE(31935)); ({ const Value t50667[] = {made(SHAPE(6), {Value(n3_28514)}), Value(function(w3168, "", 2, {Value(n3_28514), Value(q2_28513), Value(id_28466)}, 2))}; invoke(t50666, NM(123), SITE(31936), t50667, uint32_t(2)); }); });
}
// house3 103407
Value f3172(Value K2_28549, Value P15_28550, Value r4_28551, Value mat5_28552, Value i_28553, double W9_28554, Value X_28555) { Globals& G = *now_; 
const Value t50693 = K2_28549; needObject(t50693); Value L5_28556 = get(t50693, NM(207), SITE(31960)); double fl_28557 = (1.0 + double(i32((Jpow(num(({ const Value t50694[] = {Value(1.0)}; call(r4_28551, undefined, t50694, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_28558 = 3.5; double h4_28559 = 3.05; double top3_28560 = (H0_28558 + ((fl_28557 - 1.0) * h4_28559)); Value wall6_28561 = ({ const Value t50695[] = {({ Value t50697 = G.WASH_3246; element(t50697, double(i32((num(({ const Value t50696[] = {Value(2.0)}; call(r4_28551, undefined, t50696, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28552, undefined, t50695, uint32_t(1)); }); Value trim2_28562 = ({ const Value t50698[] = {({ Value t50700 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t50700, double(i32((num(({ const Value t50699[] = {Value(3.0)}; call(r4_28551, undefined, t50699, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28552, undefined, t50698, uint32_t(1)); }); Value dark5_28563 = ({ const Value t50701[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_28552, undefined, t50701, uint32_t(1)); }); bool big4_28564 = less(get(P15_28550, NM(302), SITE(31961)), Value(5.0), 1); double t_28565 = Jmod((Jmod(num(get(get(K2_28549, NM(268), SITE(31962)), NM(174), SITE(31963))), 24.0) + 24.0), 24.0); bool open11_28566 = ((t_28565 > (5.6 - (1.5 * num(({ const Value t50702[] = {Value(4.0)}; call(r4_28551, undefined, t50702, uint32_t(1)); }))))) && (t_28565 < (21.0 + (3.0 * num(({ const Value t50703[] = {Value(5.0)}; call(r4_28551, undefined, t50703, uint32_t(1)); })))))); Value col_28567 = ({ Value t50706 = G.NEON3_3193; element(t50706, ({ Value t50705 = G.COLS4_3194; element(t50705, double(i32((num(({ const Value t50704[] = {Value(6.0)}; call(r4_28551, undefined, t50704, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_28568 = (W9_28554 + 0.03); double k5_28569 = double(i32((num(({ const Value t50707[] = {Value(26.0)}; call(r4_28551, undefined, t50707, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_28557 == 1.0) && less(({ const Value t50708[] = {Value(7.0)}; call(r4_28551, undefined, t50708, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t50709 = P15_28550; ({ const Value t50710[] = {Value(0.0), Value(0.0), Value(w_28568), Value(2.8), wall6_28561}; invoke(t50709, NM(488), SITE(31964), t50710, uint32_t(5)); }); });
(void)({ const Value t50711 = P15_28550; ({ const Value t50712[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_28568 - 0.5)), Value(4.6)}), listed({Value((w_28568 + 0.2)), Value(2.6)})}), ({ const Value t50713[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_28552, undefined, t50713, uint32_t(1)); })}; invoke(t50711, NM(487), SITE(31965), t50712, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t50714 = P15_28550; ({ const Value t50715[] = {Value(0.0), Value(0.0), Value(w_28568), Value(top3_28560), wall6_28561}; invoke(t50714, NM(488), SITE(31966), t50715, uint32_t(5)); }); });
(void)({ const Value t50716 = P15_28550; ({ const Value t50717[] = {Value((-0.05)), Value((top3_28560 - 0.1)), Value((w_28568 + 0.1)), Value(0.55), trim2_28562}; invoke(t50716, NM(488), SITE(31967), t50717, uint32_t(5)); }); });
if (less(({ const Value t50718[] = {Value(8.0)}; call(r4_28551, undefined, t50718, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t50719 = P15_28550; ({ const Value t50720[] = {Value((w_28568 * 0.55)), Value((top3_28560 + 0.45)), Value(1.5), Value(1.1), ({ const Value t50721[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_28552, undefined, t50721, uint32_t(1)); })}; invoke(t50719, NM(488), SITE(31968), t50720, uint32_t(5)); }); });
(void)({ const Value t50722 = P15_28550; ({ const Value t50723[] = {listed({listed({listed({Value((w_28568 * 0.6)), Value(top3_28560)}), listed({Value((w_28568 * 0.6)), Value((top3_28560 + 0.5))})}), listed({listed({Value(((w_28568 * 0.6) + 1.2)), Value(top3_28560)}), listed({Value(((w_28568 * 0.6) + 1.2)), Value((top3_28560 + 0.5))})})})}; invoke(t50722, NM(210), SITE(31969), t50723, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t50724[] = {Value(8.0)}; call(r4_28551, undefined, t50724, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t50725 = P15_28550; ({ const Value t50726[] = {listed({listed({Value(0.3), Value((top3_28560 + 0.4))}), listed({Value(0.3), Value((top3_28560 + 2.4))}), listed({Value((w_28568 - 0.4)), Value((top3_28560 + 2.7))}), listed({Value((w_28568 - 0.4)), Value((top3_28560 + 0.4))})}), ({ const Value t50727 = K2_28549; ({ const Value t50728[] = {({ const Value t50729 = K2_28549; ({ const Value t50730[] = {({ const Value t50731 = L5_28556; ({ const Value t50732[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t50731, NM(193), SITE(31970), t50732, uint32_t(1)); }); }), get(L5_28556, NM(104), SITE(31971)), Value(0.3)}; invoke(t50729, NM(480), SITE(31972), t50730, uint32_t(3)); }); })}; invoke(t50727, NM(479), SITE(31973), t50728, uint32_t(1)); }); })}; invoke(t50725, NM(487), SITE(31974), t50726, uint32_t(2)); }); });
(void)({ const Value t50733 = P15_28550; ({ const Value t50734[] = {listed({listed({Value((-0.2)), Value((top3_28560 + 2.3))}), listed({Value((-0.2)), Value((top3_28560 + 2.5))}), listed({Value(w_28568), Value((top3_28560 + 2.9))}), listed({Value(w_28568), Value((top3_28560 + 2.7))})}), ({ const Value t50735[] = {({ Value t50737 = G.TIN3_3244; element(t50737, double(i32((num(({ const Value t50736[] = {Value(9.0)}; call(r4_28551, undefined, t50736, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_28552, undefined, t50735, uint32_t(1)); })}; invoke(t50733, NM(487), SITE(31975), t50734, uint32_t(2)); }); });
}
} else {
(void)({ const Value t50738 = P15_28550; ({ const Value t50739[] = {listed({listed({listed({Value(0.8), Value((top3_28560 + 0.4))}), listed({Value(0.8), Value((top3_28560 + 3.4))})}), listed({listed({Value(0.3), Value((top3_28560 + 3.0))}), listed({Value(1.4), Value((top3_28560 + 3.0))})}), listed({listed({Value(0.4), Value((top3_28560 + 2.6))}), listed({Value(1.3), Value((top3_28560 + 2.6))})})})}; invoke(t50738, NM(210), SITE(31976), t50739, uint32_t(1)); }); });
}
}
}
}
{ double e_28572 = 1.0;
for (; (e_28572 < fl_28557); (e_28572 = (e_28572 + 1.0))) {
{
double y_28573 = (H0_28558 + ((e_28572 - 1.0) * h4_28559)); Value k_28574 = ({ const Value t50741[] = {Value((20.0 + e_28572))}; call(r4_28551, undefined, t50741, uint32_t(1)); });
if (less(k_28574, Value(0.55), 0)) {
{
(void)({ const Value t50742 = P15_28550; ({ const Value t50743[] = {Value(0.7), Value((y_28573 + 0.15)), Value((w_28568 - 1.4)), Value(2.35), ({ const Value t50744[] = {K2_28549, ({ const Value t50745[] = {Value((30.0 + e_28572))}; call(r4_28551, undefined, t50745, uint32_t(1)); }), (less(({ const Value t50746[] = {Value((34.0 + e_28572))}; call(r4_28551, undefined, t50746, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM15_3189)}; call(G.pane7_3197, undefined, t50744, uint32_t(3)); })}; invoke(t50742, NM(488), SITE(31977), t50743, uint32_t(5)); }); });
if (big4_28564) {
(void)({ const Value t50747 = P15_28550; ({ const Value t50748[] = {listed({listed({listed({Value((w_28568 / 2.0)), Value((y_28573 + 0.15))}), listed({Value((w_28568 / 2.0)), Value((y_28573 + 2.5))})})}), ({ const Value t50749 = K2_28549; ({ const Value t50750[] = {G.BLACK12_3190, Value(0.35)}; invoke(t50749, NM(479), SITE(31978), t50750, uint32_t(2)); }); }), Value(0.7)}; invoke(t50747, NM(210), SITE(31979), t50748, uint32_t(3)); }); });
}
(void)({ const Value t50751 = P15_28550; ({ const Value t50752[] = {Value((-0.12)), Value((y_28573 - 0.08)), Value((w_28568 + 0.24)), Value(0.2), trim2_28562}; invoke(t50751, NM(488), SITE(31980), t50752, uint32_t(5)); }); });
Value l_28575 = listed({listed({listed({Value(0.05), Value((y_28573 + 0.95))}), listed({Value((w_28568 - 0.05)), Value((y_28573 + 0.95))})})});
if (big4_28564) {
{ double q2_28576 = 0.0;
for (; (q2_28576 < 9.0); (q2_28576 = (q2_28576 + 1.0))) {
(void)({ const Value t50754 = l_28575; ({ const Value t50755[] = {listed({listed({Value((0.1 + ((q2_28576 * (w_28568 - 0.2)) / 8.0))), Value((y_28573 + 0.1))}), listed({Value((0.1 + ((q2_28576 * (w_28568 - 0.2)) / 8.0))), Value((y_28573 + 0.95))})})}; invoke(t50754, NM(2), SITE(31981), t50755, uint32_t(1)); }); });
} }
}
(void)({ const Value t50756 = P15_28550; ({ const Value t50757[] = {l_28575, (less(k_28574, Value(0.3), 0) ? trim2_28562 : dark5_28563), Value(0.8)}; invoke(t50756, NM(210), SITE(31982), t50757, uint32_t(3)); }); });
if (less(({ const Value t50758[] = {Value((40.0 + e_28572))}; call(r4_28551, undefined, t50758, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_28577 = (0.8 + (2.4 * num(({ const Value t50759[] = {Value((44.0 + e_28572))}; call(r4_28551, undefined, t50759, uint32_t(1)); }))));
(void)({ const Value t50760 = P15_28550; ({ const Value t50761[] = {({ const Value t50762[] = {Value((e_28572 + (9.0 * k5_28569))), Value(x_28577), Value((y_28573 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t50762, uint32_t(7)); }), ({ const Value t50763[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_28552, undefined, t50763, uint32_t(1)); }), Value(big4_28564)}; invoke(t50760, NM(487), SITE(31983), t50761, uint32_t(3)); }); });
(void)({ const Value t50764 = P15_28550; ({ const Value t50765[] = {Value((x_28577 - 0.42)), Value((y_28573 + 0.62)), Value(0.84), Value(0.3), ({ const Value t50766[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_28552, undefined, t50766, uint32_t(1)); }), Value(big4_28564)}; invoke(t50764, NM(488), SITE(31984), t50765, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t50767 = P15_28550; ({ const Value t50768[] = {Value(0.8), Value((y_28573 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50769[] = {K2_28549, ({ const Value t50770[] = {Value((30.0 + e_28572))}; call(r4_28551, undefined, t50770, uint32_t(1)); })}; call(G.pane7_3197, undefined, t50769, uint32_t(2)); })}; invoke(t50767, NM(488), SITE(31985), t50768, uint32_t(5)); }); });
(void)({ const Value t50771 = P15_28550; ({ const Value t50772[] = {Value((w_28568 - 2.0)), Value((y_28573 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50773[] = {K2_28549, ({ const Value t50774[] = {Value((38.0 + e_28572))}; call(r4_28551, undefined, t50774, uint32_t(1)); })}; call(G.pane7_3197, undefined, t50773, uint32_t(2)); })}; invoke(t50771, NM(488), SITE(31986), t50772, uint32_t(5)); }); });
if (less(({ const Value t50775[] = {Value((48.0 + e_28572))}; call(r4_28551, undefined, t50775, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50776 = P15_28550; ({ const Value t50777[] = {Value(((w_28568 / 2.0) - 0.4)), Value((y_28573 + 0.3)), Value(0.8), Value(0.5), ({ const Value t50778[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_28552, undefined, t50778, uint32_t(1)); })}; invoke(t50776, NM(488), SITE(31987), t50777, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t50779[] = {Value((52.0 + e_28572))}; call(r4_28551, undefined, t50779, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_28578 = 0.0;
for (; (q2_28578 < 4.0); (q2_28578 = (q2_28578 + 1.0))) {
(void)({ const Value t50781 = P15_28550; ({ const Value t50782[] = {Value((1.0 + (q2_28578 * 0.7))), Value((y_28573 + 0.5)), Value(0.45), Value(0.6), ({ const Value t50783[] = {({ Value t50784 = G.FRUIT3_3260; element(t50784, Jmod((k5_28569 + q2_28578), 5.0)); })}; call(mat5_28552, undefined, t50783, uint32_t(1)); }), Value(false)}; invoke(t50781, NM(488), SITE(31988), t50782, uint32_t(6)); }); });
} }
}
}
} }
if (open11_28566) {
{
(void)({ const Value t50785 = P15_28550; ({ const Value t50786[] = {Value(0.25), Value(0.1), Value((w_28568 - 0.5)), Value(2.55), ({ const Value t50787 = K2_28549; ({ const Value t50788[] = {({ const Value t50789 = K2_28549; ({ const Value t50790[] = {({ const Value t50791 = L5_28556; ({ const Value t50792[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t50791, NM(193), SITE(31989), t50792, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_28556, NM(65), SITE(31990)))))}; invoke(t50789, NM(480), SITE(31991), t50790, uint32_t(3)); }); })}; invoke(t50787, NM(479), SITE(31992), t50788, uint32_t(1)); }); })}; invoke(t50785, NM(488), SITE(31993), t50786, uint32_t(5)); }); });
{ double q2_28579 = 0.0;
for (; (q2_28579 < 7.0); (q2_28579 = (q2_28579 + 1.0))) {
(void)({ const Value t50794 = P15_28550; ({ const Value t50795[] = {Value((0.45 + (q2_28579 * 0.62))), Value((0.1 + (less(({ const Value t50796[] = {Value(10.0)}; call(r4_28551, undefined, t50796, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_28579) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t50797[] = {i_28553, Value(q2_28579), Value(5.0)}; call(G.hash_268, undefined, t50797, uint32_t(3)); }))))), ({ const Value t50798[] = {({ Value t50799 = G.FRUIT3_3260; element(t50799, Jmod((k5_28569 + (q2_28579 * 3.0)), 5.0)); })}; call(mat5_28552, undefined, t50798, uint32_t(1)); }), Value(false)}; invoke(t50794, NM(488), SITE(31994), t50795, uint32_t(6)); }); });
} }
if (less(({ const Value t50800[] = {Value(11.0)}; call(r4_28551, undefined, t50800, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50801 = K2_28549; ({ const Value t50802[] = {add(X_28555, Value((w_28568 * 0.6))), Value(60.0), ({ Obj* t50803 = object(3); copyInto(t50803, ({ const Value t50804 = K2_28549; ({ const Value t50805[] = {i_28553}; invoke(t50804, NM(578), SITE(31995), t50805, uint32_t(1)); }); })); t50803->put(NM(361), (less(({ const Value t50806[] = {Value(12.0)}; call(r4_28551, undefined, t50806, uint32_t(1)); }), Value(0.4), 0) ? TX(1324) : TX(509))); t50803->put(NM(370), Value((less(({ const Value t50807[] = {Value(13.0)}; call(r4_28551, undefined, t50807, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50803}; })}; invoke(t50801, NM(579), SITE(31996), t50802, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t50808 = P15_28550; ({ const Value t50809[] = {Value(0.25), Value(0.1), Value((w_28568 - 0.5)), Value(2.55), ({ const Value t50810[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_28552, undefined, t50810, uint32_t(1)); })}; invoke(t50808, NM(488), SITE(31997), t50809, uint32_t(5)); }); });
if (big4_28564) {
(void)({ const Value t50811 = P15_28550; ({ const Value t50812[] = {({ const Value t50813 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t50814[] = {Value(function(w3173, "", 1, {Value(w_28568)}, 2))}; invoke(t50813, NM(16), SITE(31998), t50814, uint32_t(1)); }); }), ({ const Value t50815 = K2_28549; ({ const Value t50816[] = {G.BLACK12_3190, Value(0.22)}; invoke(t50815, NM(479), SITE(31999), t50816, uint32_t(2)); }); }), Value(0.6)}; invoke(t50811, NM(210), SITE(32000), t50812, uint32_t(3)); }); });
}
}
}
(void)({ const Value t50817[] = {K2_28549, P15_28550, Value((-0.1)), Value((w_28568 + 0.2)), Value(2.72), ({ const Value t50818[] = {({ Value t50820 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t50820, double(i32((num(({ const Value t50819[] = {Value(14.0)}; call(r4_28551, undefined, t50819, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28552, undefined, t50818, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_3262, undefined, t50817, uint32_t(7)); });
Value name_28570 = ({ const Value t50821[] = {K2_28549, X_28555, i_28553}; call(G.shopAt_3242, undefined, t50821, uint32_t(3)); });
if (less(({ const Value t50822[] = {Value(16.0)}; call(r4_28551, undefined, t50822, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_28581 = double(i32((num(({ const Value t50823[] = {Value(17.0)}; call(r4_28551, undefined, t50823, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t50824 = P15_28550; ({ const Value t50825[] = {Value(0.2), Value(3.02), Value((w_28568 - 0.4)), Value(0.72), ({ const Value t50826[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_28581)}; call(mat5_28552, undefined, t50826, uint32_t(1)); })}; invoke(t50824, NM(488), SITE(32001), t50825, uint32_t(5)); }); });
if (less(({ const Value t50827[] = {Value(18.0)}; call(r4_28551, undefined, t50827, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50828[] = {K2_28549, P15_28550, name_28570, Value((w_28568 / 2.0)), Value(3.18), ({ const Value t50829[] = {name_28570, Value((w_28568 - 0.7)), Value(0.52)}; call(G.fitOf_1205, undefined, t50829, uint32_t(3)); }), ({ const Value t50830 = K2_28549; ({ const Value t50831[] = {((kb_28581 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_28567, ({ const Value t50832[] = {get(L5_28556, NM(65), SITE(32002)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t50832, uint32_t(3)); })}; invoke(t50830, NM(480), SITE(32003), t50831, uint32_t(3)); }); }), Value((open11_28566 ? 1.0 : 0.2))}; call(G.neonText2_3201, undefined, t50828, uint32_t(8)); });
} else {
(void)({ const Value t50833 = P15_28550; ({ const Value t50834[] = {name_28570, Value((w_28568 / 2.0)), Value(3.18), ({ const Value t50835[] = {name_28570, Value((w_28568 - 0.7)), Value(0.5)}; call(G.fitOf_1205, undefined, t50835, uint32_t(3)); }), ({ const Value t50836 = K2_28549; ({ const Value t50837[] = {({ const Value t50838 = K2_28549; ({ const Value t50839[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t50840 = K2_28549; ({ const Value t50841[] = {G.WARM15_3189, G.WHITE14_3188, Value(0.4)}; invoke(t50840, NM(480), SITE(32004), t50841, uint32_t(3)); }); }), (open11_28566 ? get(L5_28556, NM(65), SITE(32005)) : Value(0.0))}; invoke(t50838, NM(480), SITE(32006), t50839, uint32_t(3)); }); }), Value(0.95)}; invoke(t50836, NM(479), SITE(32007), t50837, uint32_t(2)); }); })}; invoke(t50833, NM(39), SITE(32008), t50834, uint32_t(5)); }); });
}
}
}
Value TALL10_28571 = ({ const Value t50842[] = {get(K2_28549, NM(515), SITE(32009)), X_28555, TX(32)}; call(G.wordAt_1196, undefined, t50842, uint32_t(3)); });
if (truthy(({ const bool t50844 = ((fl_28557 > 2.0) && less(({ const Value t50843[] = {Value(19.0)}; call(r4_28551, undefined, t50843, uint32_t(1)); }), Value(0.42), 0)); !t50844 ? Value(t50844) : TALL10_28571; }))) {
{
Value T6_28582 = ({ const Value t50845[] = {TALL10_28571, i_28553}; call(G.pickOf_1198, undefined, t50845, uint32_t(2)); }); double n3_28583 = Jmin(num(lengthOf(T6_28582, SITE(32010))), 8.0); double sh4_28584 = 0.72; double y_28585 = (top3_28560 - 0.4); double on14_28586 = ((less(({ const Value t50846[] = {i_28553, Value(3.0)}; call(G.hash_268, undefined, t50846, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t50847[] = {i_28553, Value(std::floor((num(get(K2_28549, NM(507), SITE(32011))) * 8.0)))}; call(G.hash_268, undefined, t50847, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t50848 = P15_28550; ({ const Value t50849[] = {Value((w_28568 - 0.95)), Value(((y_28585 - (n3_28583 * sh4_28584)) - 0.3)), Value(0.95), Value(((n3_28583 * sh4_28584) + 0.5)), ({ const Value t50850[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_28552, undefined, t50850, uint32_t(1)); })}; invoke(t50848, NM(488), SITE(32012), t50849, uint32_t(5)); }); });
{ double q2_28587 = 0.0;
for (; (q2_28587 < n3_28583); (q2_28587 = (q2_28587 + 1.0))) {
(void)({ const Value t50852[] = {K2_28549, P15_28550, ({ const Value t50853 = element(T6_28582, q2_28587); invoke(t50853, NM(1697), SITE(32013), nullptr, uint32_t(0)); }), Value((w_28568 - 0.48)), Value(((y_28585 - ((q2_28587 + 1.0) * sh4_28584)) + 0.12)), Value(0.66), col_28567, Value(on14_28586)}; call(G.neonText2_3201, undefined, t50852, uint32_t(8)); });
} }
(void)({ const Value t50854[] = {K2_28549, P15_28550, listed({listed({listed({Value((w_28568 - 0.95)), Value(((y_28585 - (n3_28583 * sh4_28584)) - 0.3))}), listed({Value((w_28568 - 0.95)), Value((y_28585 + 0.2))}), listed({Value(w_28568), Value((y_28585 + 0.2))}), listed({Value(w_28568), Value(((y_28585 - (n3_28583 * sh4_28584)) - 0.3))}), listed({Value((w_28568 - 0.95)), Value(((y_28585 - (n3_28583 * sh4_28584)) - 0.3))})})}), ({ Value t50857 = G.NEON3_3193; element(t50857, ({ Value t50856 = G.COLS4_3194; element(t50856, double(i32((num(({ const Value t50855[] = {Value(25.0)}; call(r4_28551, undefined, t50855, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on14_28586)}; call(G.tube6_3200, undefined, t50854, uint32_t(6)); });
(void)({ const Value t50858[] = {K2_28549, ({ const Value t50859 = P15_28550; ({ const Value t50860[] = {Value((w_28568 - 0.5))}; invoke(t50859, NM(481), SITE(32014), t50860, uint32_t(1)); }); }), ({ const Value t50861 = P15_28550; ({ const Value t50862[] = {Value((y_28585 - ((n3_28583 * sh4_28584) / 2.0)))}; invoke(t50861, NM(485), SITE(32015), t50862, uint32_t(1)); }); }), Value((5.0 * num(get(P15_28550, NM(302), SITE(32016))))), col_28567, Value(((0.3 * num(get(L5_28556, NM(65), SITE(32017)))) * on14_28586))}; call(G.glow3_3199, undefined, t50858, uint32_t(6)); });
}
}
return undefined;
}
// r4 117195
Value f3446(double n3_31054, Value Q6_31042, double z_31043, Box* i_31049) { Globals& G = *now_; 
return ({ const Value t56217[] = {get(Q6_31042, NM(516), SITE(35092)), Value((7140.0 + n3_31054)), Value(double(i32(z_31043) | i32(0.0))), i_31049->v}; call(G.hash_268, undefined, t56217, uint32_t(4)); });
}
// rails 117817
Value f3522(Value K2_31483, Value Q6_31484, double z_31485, Value U2_31486) { 
if (truthy(get(K2_31483, NM(1728), SITE(35723)))) {
{
(void)({ const Value t57219 = K2_31483; ({ const Value t57220[] = {TX(2191), made(SHAPE(561), {Value(z_31485)})}; invoke(t57219, NM(1728), SITE(35724), t57220, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_31485), Value(function(w3523, "", 0, {K2_31483, Value(z_31485), Q6_31484, U2_31486}, 2))})});
}
// lining 118482
Value f3586(Value K2_31931, Value t_31932) { Globals& G = *now_; 
const Value t58434 = K2_31931; needObject(t58434); Value c2_31933 = get(t58434, NM(186), SITE(36402)); Value PX_31934 = get(t58434, NM(523), SITE(36403)); Value PY_31935 = get(t58434, NM(524), SITE(36404)); Value world_31936 = get(t58434, NM(515), SITE(36405)); Value X0_31937 = get(t58434, NM(613), SITE(36406)); Value X1_31938 = get(t58434, NM(614), SITE(36407)); Value L5_31939 = get(t58434, NM(207), SITE(36408)); double a2_31940 = Jmax(num(add(get(t_31932, NM(103), SITE(36409)), Value(1.0))), num(X0_31937)); double b_31941 = Jmin((num(get(t_31932, NM(101), SITE(36410))) - 1.0), num(X1_31938));
if ((b_31941 <= a2_31940)) {
return undefined;
}
double z_31942 = 37.0; Value tone3_31943 = ({ Value t58436 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t58436, ({ const Value t58435 = get(t_31932, NM(373), SITE(36411)); truthy(t58435) ? t58435 : Value(0.0); })); });
(void)({ const Value t58437 = c2_31933; invoke(t58437, NM(119), SITE(36412), nullptr, uint32_t(0)); });
{ double X_31952 = (std::floor((a2_31940 / 6.0)) * 6.0);
for (; (X_31952 <= b_31941); (void)(X_31952 = (X_31952 + 6.0))) {
{
if ((((X_31952 < a2_31940) || !f3588(X_31952, t_31932)) || !f3588((X_31952 + 6.0), t_31932))) {
continue;
}
Value xa_31953 = ({ const Value t58439[] = {Value(X_31952), Value(z_31942)}; call(PX_31934, undefined, t58439, uint32_t(2)); }); Value xb_31954 = ({ const Value t58440[] = {Value((X_31952 + 6.0)), Value(z_31942)}; call(PX_31934, undefined, t58440, uint32_t(2)); }); Value y02_31955 = ({ const Value t58441[] = {add(f3587(X_31952, world_31936), Value(6.1)), Value(z_31942)}; call(PY_31935, undefined, t58441, uint32_t(2)); }); Value y12_31956 = ({ const Value t58442[] = {f3587(X_31952, world_31936), Value(z_31942)}; call(PY_31935, undefined, t58442, uint32_t(2)); });
(void)({ const Value t58443 = c2_31933; ({ const Value t58444[] = {xa_31953, y02_31955, Value(((num(xb_31954) - num(xa_31953)) + 0.6)), Value((num(y12_31956) - num(y02_31955)))}; invoke(t58443, NM(120), SITE(36413), t58444, uint32_t(4)); }); });
}
} }
(void)({ const Value t58445 = f3590(listed({Value(70.0), Value(72.0), Value(78.0)}), K2_31931); set(c2_31933, NM(27), t58445, SITE(36414)); t58445; });
(void)({ const Value t58446 = c2_31933; invoke(t58446, NM(204), SITE(36415), nullptr, uint32_t(0)); });
(void)({ const Value t58447 = c2_31933; invoke(t58447, NM(119), SITE(36416), nullptr, uint32_t(0)); });
for (Walk t58448(listed({Value(1.1), Value(4.6), Value(5.1)})); t58448.next();) { Value h4_31957 = t58448.now();
{ double X_31958 = (std::floor((a2_31940 / 6.0)) * 6.0);
for (; (X_31958 <= b_31941); (void)(X_31958 = (X_31958 + 6.0))) {
if ((((X_31958 >= a2_31940) && f3588(X_31958, t_31932)) && f3588((X_31958 + 6.0), t_31932))) {
{
(void)({ const Value t58450 = c2_31933; ({ const Value t58451[] = {({ const Value t58452[] = {Value(X_31958), Value(z_31942)}; call(PX_31934, undefined, t58452, uint32_t(2)); }), ({ const Value t58453[] = {add(f3587(X_31958, world_31936), h4_31957), Value(z_31942)}; call(PY_31935, undefined, t58453, uint32_t(2)); })}; invoke(t58450, NM(326), SITE(36417), t58451, uint32_t(2)); }); });
(void)({ const Value t58454 = c2_31933; ({ const Value t58455[] = {add(({ const Value t58456[] = {Value((X_31958 + 6.0)), Value(z_31942)}; call(PX_31934, undefined, t58456, uint32_t(2)); }), Value(0.5)), ({ const Value t58457[] = {add(f3587((X_31958 + 6.0), world_31936), h4_31957), Value(z_31942)}; call(PY_31935, undefined, t58457, uint32_t(2)); })}; invoke(t58454, NM(276), SITE(36418), t58455, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t58458 = f3590(listed({Value(140.0), Value(142.0), Value(144.0)}), K2_31931); set(c2_31933, NM(289), t58458, SITE(36419)); t58458; });
(void)({ const double t58459 = 1.2; set(c2_31933, NM(290), Value(t58459), SITE(36420)); t58459; });
(void)({ const Value t58460 = c2_31933; invoke(t58460, NM(291), SITE(36421), nullptr, uint32_t(0)); });
double calm2_31947 = (1.0 - (0.85 * num(({ const Value t58461[] = {Value((num(get(K2_31931, NM(618), SITE(36422))) / 1.2))}; call(G.clamp4_264, undefined, t58461, uint32_t(1)); }))));
if ((calm2_31947 > 0.1)) {
{
(void)({ const Value t58462 = c2_31933; invoke(t58462, NM(119), SITE(36423), nullptr, uint32_t(0)); });
{ double X_31959 = (std::ceil((a2_31940 / 12.0)) * 12.0);
for (; (X_31959 < b_31941); (void)(X_31959 = (X_31959 + 12.0))) {
{
if (!f3588(X_31959, t_31932)) {
continue;
}
(void)({ const Value t58464 = c2_31933; ({ const Value t58465[] = {({ const Value t58466[] = {Value(X_31959), Value(28.6)}; call(PX_31934, undefined, t58466, uint32_t(2)); }), ({ const Value t58467[] = {add(f3587(X_31959, world_31936), Value(6.2)), Value(28.6)}; call(PY_31935, undefined, t58467, uint32_t(2)); })}; invoke(t58464, NM(326), SITE(36424), t58465, uint32_t(2)); }); });
(void)({ const Value t58468 = c2_31933; ({ const Value t58469[] = {({ const Value t58470[] = {Value(X_31959), Value(z_31942)}; call(PX_31934, undefined, t58470, uint32_t(2)); }), ({ const Value t58471[] = {add(f3587(X_31959, world_31936), Value(6.1)), Value(z_31942)}; call(PY_31935, undefined, t58471, uint32_t(2)); })}; invoke(t58468, NM(276), SITE(36425), t58469, uint32_t(2)); }); });
(void)({ const Value t58472 = c2_31933; ({ const Value t58473[] = {({ const Value t58474[] = {Value(X_31959), Value(z_31942)}; call(PX_31934, undefined, t58474, uint32_t(2)); }), ({ const Value t58475[] = {f3587(X_31959, world_31936), Value(z_31942)}; call(PY_31935, undefined, t58475, uint32_t(2)); })}; invoke(t58472, NM(276), SITE(36426), t58473, uint32_t(2)); }); });
}
} }
(void)({ const Value t58478 = ({ const Value t58476 = K2_31931; ({ const Value t58477[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_31947))}; invoke(t58476, NM(479), SITE(36427), t58477, uint32_t(2)); }); }); set(c2_31933, NM(289), t58478, SITE(36428)); t58478; });
(void)({ const double t58479 = 2.6; set(c2_31933, NM(290), Value(t58479), SITE(36429)); t58479; });
(void)({ const Value t58480 = c2_31933; invoke(t58480, NM(291), SITE(36430), nullptr, uint32_t(0)); });
(void)({ const Value t58483 = ({ const Value t58481 = K2_31931; ({ const Value t58482[] = {tone3_31943, Value((0.22 * calm2_31947))}; invoke(t58481, NM(479), SITE(36431), t58482, uint32_t(2)); }); }); set(c2_31933, NM(289), t58483, SITE(36432)); t58483; });
(void)({ const double t58484 = 0.8; set(c2_31933, NM(290), Value(t58484), SITE(36433)); t58484; });
(void)({ const Value t58485 = c2_31933; invoke(t58485, NM(291), SITE(36434), nullptr, uint32_t(0)); });
}
}
{ double X_31960 = (std::ceil((a2_31940 / 96.0)) * 96.0);
for (; (X_31960 < b_31941); (void)(X_31960 = (X_31960 + 96.0))) {
{
if ((!f3588((X_31960 - 4.0), t_31932) || !f3588((X_31960 + 4.0), t_31932))) {
continue;
}
double m3_31961 = ({ Value t58487 = get(K2_31931, NM(116), SITE(36435)); (num(t58487) / num(add(Value(z_31942), get(K2_31931, NM(517), SITE(36436))))); }); Value Q6_31962 = ({ const Value t58488[] = {K2_31931, ({ const Value t58489[] = {Value(X_31960), Value(z_31942)}; call(PX_31934, undefined, t58489, uint32_t(2)); }), ({ const Value t58490[] = {f3587(X_31960, world_31936), Value(z_31942)}; call(PY_31935, undefined, t58490, uint32_t(2)); }), Value(m3_31961), ({ const Value t58491 = K2_31931; ({ const Value t58492[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t58491, NM(479), SITE(36437), t58492, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t58488, uint32_t(5)); });
(void)({ const Value t58493 = Q6_31962; ({ const Value t58494[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t58495 = K2_31931; ({ const Value t58496[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t58495, NM(479), SITE(36438), t58496, uint32_t(1)); }); })}; invoke(t58493, NM(488), SITE(36439), t58494, uint32_t(5)); }); });
(void)({ const Value t58497 = Q6_31962; ({ const Value t58498[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t58499 = K2_31931; ({ const Value t58500[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t58499, NM(479), SITE(36440), t58500, uint32_t(2)); }); })}; invoke(t58497, NM(488), SITE(36441), t58498, uint32_t(5)); }); });
(void)({ const Value t58501[] = {K2_31931, ({ const Value t58502 = Q6_31962; ({ const Value t58503[] = {Value(0.0)}; invoke(t58502, NM(481), SITE(36442), t58503, uint32_t(1)); }); }), ({ const Value t58504 = Q6_31962; ({ const Value t58505[] = {Value(2.4)}; invoke(t58504, NM(485), SITE(36443), t58505, uint32_t(1)); }); }), Value((3.4 * m3_31961)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_3199, undefined, t58501, uint32_t(6)); });
(void)({ const Value t58506 = Q6_31962; ({ const Value t58507[] = {({ const Value t58509 = Value((({ double t58508 = X_31960; (t58508 - num(get(t_31932, NM(103), SITE(36444)))); }) / 1000.0)); ({ const Value t58510[] = {Value(1.0)}; invoke(t58509, NM(437), SITE(36445), t58510, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t58511 = K2_31931; ({ const Value t58512[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t58511, NM(479), SITE(36446), t58512, uint32_t(2)); }); })}; invoke(t58506, NM(39), SITE(36447), t58507, uint32_t(5)); }); });
}
} }
(void)({ L5_31939; undefined; });
return undefined;
}
// front7 118615
bool f3596(Value p_32028, Value K2_31999, double Zc_32010, Value G23_32009) { 
return (({ double t58779 = ({ double t58776 = ({ Value t58774 = element(p_32028, 3.0); (num(t58774) * ({ Value t58773 = get(K2_31999, NM(103), SITE(36634)); (num(t58773) - num(element(p_32028, 0.0))); })); }); (t58776 + ({ Value t58775 = element(p_32028, 4.0); (num(t58775) * (Zc_32010 - num(element(p_32028, 1.0)))); })); }); (t58779 + ({ Value t58778 = element(p_32028, 5.0); (num(t58778) * ({ double t58777 = (num(get(K2_31999, NM(873), SITE(36635))) - num(G23_32009)); (t58777 - num(element(p_32028, 2.0))); })); })); }) > 0.0);
}
// edge6 118721
Value f3608(Value K2_32109, Value Q6_32110) { Globals& G = *now_; 
const Value t58838 = K2_32109; needObject(t58838); Value X0_32111 = get(t58838, NM(613), SITE(36689)); Value X1_32112 = get(t58838, NM(614), SITE(36690)); Value world_32113 = get(t58838, NM(515), SITE(36691)); double z_32114 = 22.6;
if ((less(get(K2_32109, NM(517), SITE(36692)), Value(1.0), 0) && less(add(Value(z_32114), get(K2_32109, NM(517), SITE(36693))), Value(10.0), 1))) {
{ Box* i_32115 = box(Value(std::floor((num(X0_32111) / 13.0))));
for (bool t58839 = false;; t58839 = true) { if (t58839) { i_32115 = box(i_32115->v); (i_32115->v = Value((num(i_32115->v) + 1.0)));
 } if (!({ Value t58840 = i_32115->v; less(t58840, Value(std::ceil((num(X1_32112) / 13.0))), 2); })) break;
{
double X_32116 = (num(add(i_32115->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t58849 = ({ const bool t58846 = ((less(f3609(0.0, Q6_32110, i_32115), Value(0.5), 1) || less(Value(X_32116), add(({ const Value t58841 = Q6_32110; ({ const Value t58842[] = {Value(z_32114)}; invoke(t58841, NM(60), SITE(36694), t58842, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_32116 > (num(({ const Value t58843 = Q6_32110; ({ const Value t58844[] = {Value(z_32114)}; invoke(t58843, NM(129), SITE(36695), t58844, uint32_t(1)); }); })) - 14.0))); t58846 ? Value(t58846) : ({ const Value t58845[] = {world_32113, Value(X_32116)}; call(G.lockAt_3613, undefined, t58845, uint32_t(2)); }); }); truthy(t58849) ? t58849 : ({ const Value t58847 = get(K2_32109, NM(450), SITE(36696)); ({ const Value t58848[] = {Value(function(w3612, "", 1, {Value(X_32116)}, 2))}; invoke(t58847, NM(73), SITE(36697), t58848, uint32_t(1)); }); }); }))) {
continue;
}
Value o_32120 = get(get(K2_32109, NM(186), SITE(36698)), NM(30), SITE(36699));
(void)({ Value t58852 = get(K2_32109, NM(186), SITE(36701)); ({ const double t58851 = (num(o_32120) * (1.0 - (0.5 * num(({ const Value t58850[] = {Value((num(get(K2_32109, NM(618), SITE(36700))) / 1.6))}; call(G.clamp4_264, undefined, t58850, uint32_t(1)); }))))); set(t58852, NM(30), Value(t58851), SITE(36702)); t58851; }); });
if (equal(get(Q6_32110, NM(83), SITE(36703)), TX(2297))) {
(void)({ const Value t58853[] = {K2_32109, glue({TX(2348), Value(f3611(6.0, i_32115, Q6_32110))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t58854 = K2_32109; ({ const Value t58855[] = {Value(X_32116), Value(z_32114)}; invoke(t58854, NM(523), SITE(36704), t58855, uint32_t(2)); }); }), ({ const Value t58856 = K2_32109; ({ const Value t58857[] = {({ const Value t58858 = world_32113; ({ const Value t58859[] = {Value(X_32116)}; invoke(t58858, NM(42), SITE(36705), t58859, uint32_t(1)); }); }), Value(z_32114)}; invoke(t58856, NM(524), SITE(36706), t58857, uint32_t(2)); }); }), Value(({ Value t58860 = get(K2_32109, NM(116), SITE(36707)); (num(t58860) / num(add(Value(z_32114), get(K2_32109, NM(517), SITE(36708))))); })), Value(function(w3613, "", 1, {Value(reinterpret_cast<uint64_t>(i_32115), 0), Q6_32110}, 2))}; call(G.lay2_7830, undefined, t58853, uint32_t(9)); });
} else {
if (equal(get(Q6_32110, NM(83), SITE(36709)), TX(1995))) {
(void)({ const Value t58861[] = {K2_32109, TX(2349), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t58862 = K2_32109; ({ const Value t58863[] = {Value(X_32116), Value(z_32114)}; invoke(t58862, NM(523), SITE(36710), t58863, uint32_t(2)); }); }), ({ const Value t58864 = K2_32109; ({ const Value t58865[] = {({ const Value t58866 = world_32113; ({ const Value t58867[] = {Value(X_32116)}; invoke(t58866, NM(42), SITE(36711), t58867, uint32_t(1)); }); }), Value(z_32114)}; invoke(t58864, NM(524), SITE(36712), t58865, uint32_t(2)); }); }), Value(({ Value t58868 = get(K2_32109, NM(116), SITE(36713)); (num(t58868) / num(add(Value(z_32114), get(K2_32109, NM(517), SITE(36714))))); })), Value(function(w3614, "", 1, {}, 2))}; call(G.lay2_7830, undefined, t58861, uint32_t(9)); });
} else {
(void)({ const Value t58869[] = {K2_32109, glue({TX(2350), Value(f3611(8.0, i_32115, Q6_32110))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t58870 = K2_32109; ({ const Value t58871[] = {Value(X_32116), Value(z_32114)}; invoke(t58870, NM(523), SITE(36715), t58871, uint32_t(2)); }); }), ({ const Value t58872 = K2_32109; ({ const Value t58873[] = {({ const Value t58874 = world_32113; ({ const Value t58875[] = {Value(X_32116)}; invoke(t58874, NM(42), SITE(36716), t58875, uint32_t(1)); }); }), Value(z_32114)}; invoke(t58872, NM(524), SITE(36717), t58873, uint32_t(2)); }); }), Value(({ Value t58876 = get(K2_32109, NM(116), SITE(36718)); (num(t58876) / num(add(Value(z_32114), get(K2_32109, NM(517), SITE(36719))))); })), Value(function(w3615, "", 1, {Value(reinterpret_cast<uint64_t>(i_32115), 0), Q6_32110}, 2))}; call(G.lay2_7830, undefined, t58869, uint32_t(9)); });
}
}
(void)({ const Value t58877 = o_32120; set(get(K2_32109, NM(186), SITE(36720)), NM(30), t58877, SITE(36721)); t58877; });
}
} }
}
return undefined;
}
// comet 118949
Value f3646(Value c2_32272, double w_32273) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_32274 = ({ const Value t59140 = G.tails_3762; ({ const Value t59141[] = {TX(76)}; invoke(t59140, NM(75), SITE(36910), t59141, uint32_t(1)); }); });
if (!truthy(el2_32274)) {
{
(void)(el2_32274 = ({ const Value t59142 = global(NM(5), SITE(36911)); ({ const Value t59143[] = {TX(19)}; invoke(t59142, NM(41), SITE(36912), t59143, uint32_t(1)); }); }));
(void)({ const double t59144 = 300.0; set(el2_32274, NM(29), Value(t59144), SITE(36913)); t59144; });
(void)({ const double t59145 = 110.0; set(el2_32274, NM(42), Value(t59145), SITE(36914)); t59145; });
Value g_32276 = ({ const Value t59146 = el2_32274; ({ const Value t59147[] = {TX(20)}; invoke(t59146, NM(43), SITE(36915), t59147, uint32_t(1)); }); });
Value im_32277 = ({ Value t59149; t59149 = ({ const Value t59150 = g_32276; if (t59150.none()) goto L59148; const Value t59151 = get(t59150, NM(887), SITE(36916)); if (t59151.none()) goto L59148; ({ const Value t59152[] = {Value(300.0), Value(110.0)}; call(t59151, t59150, t59152, uint32_t(2)); }); }); L59148: t59149; });
if (!truthy(({ Value t59154; t59154 = ({ const Value t59155 = im_32277; if (t59155.none()) goto L59153; get(t59155, NM(235), SITE(36917)); }); L59153: t59154; }))) {
return undefined;
}
{ double j_32278 = 0.0;
for (; (j_32278 < 110.0); (j_32278 = (j_32278 + 1.0))) {
{ double i_32279 = 0.0;
for (; (i_32279 < 300.0); (i_32279 = (i_32279 + 1.0))) {
{
double u_32280 = ((i_32279 - 14.0) / 286.0); double v_32281 = (j_32278 - 55.0); double o_32282 = (({ double t59158 = (j_32278 * 300.0); (t59158 + i_32279); }) * 4.0);
Box* R6_32283 = box(Value(0.0)); Box* G23_32284 = box(Value(0.0)); Box* B14_32285 = box(Value(0.0));

if ((u_32280 > 0.0)) {
{
(void)f3647(((-6.0) * u_32280), (1.3 + (8.0 * u_32280)), (0.75 * Jpow((1.0 - u_32280), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_32281, u_32280, R6_32283, G23_32284, B14_32285);
(void)f3647(((9.0 * u_32280) + ((24.0 * u_32280) * u_32280)), (1.8 + (21.0 * u_32280)), (0.62 * Jpow((1.0 - u_32280), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_32281, u_32280, R6_32283, G23_32284, B14_32285);
}
}
double r4_32287 = Jhypot((i_32279 - 14.0), v_32281);
double h5_32288 = ((1.25 * std::exp((-Jpow((r4_32287 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r4_32287) / 7.0))) * Jmax(0.0, (1.0 - (r4_32287 / 14.0)))));
(void)(R6_32283->v = add(R6_32283->v, Value((236.0 * h5_32288))));
(void)(G23_32284->v = add(G23_32284->v, Value((248.0 * h5_32288))));
(void)(B14_32285->v = add(B14_32285->v, Value((255.0 * h5_32288))));
double a2_32289 = Jmin(1.0, (({ Value t59159 = R6_32283->v; Value t59160 = G23_32284->v; Jmax(Jmax(num(t59159), num(t59160)), num(B14_32285->v)); }) / 255.0));
(void)({ Value t59162 = get(im_32277, NM(235), SITE(36918)); ({ const double t59161 = (truthy(a2_32289) ? (num(R6_32283->v) / a2_32289) : 0.0); put(t59162, Value(o_32282), Value(t59161)); t59161; }); });
(void)({ Value t59164 = get(im_32277, NM(235), SITE(36919)); ({ const double t59163 = (truthy(a2_32289) ? (num(G23_32284->v) / a2_32289) : 0.0); put(t59164, Value((o_32282 + 1.0)), Value(t59163)); t59163; }); });
(void)({ Value t59166 = get(im_32277, NM(235), SITE(36920)); ({ const double t59165 = (truthy(a2_32289) ? (num(B14_32285->v) / a2_32289) : 0.0); put(t59166, Value((o_32282 + 2.0)), Value(t59165)); t59165; }); });
(void)({ const double t59167 = (255.0 * a2_32289); put(get(im_32277, NM(235), SITE(36921)), Value((o_32282 + 3.0)), Value(t59167)); t59167; });
}
} }
} }
(void)({ const Value t59168 = g_32276; ({ const Value t59169[] = {im_32277, Value(0.0), Value(0.0)}; invoke(t59168, NM(243), SITE(36922), t59169, uint32_t(3)); }); });
(void)({ const Value t59170 = G.tails_3762; ({ const Value t59171[] = {TX(76), el2_32274}; invoke(t59170, NM(76), SITE(36923), t59171, uint32_t(2)); }); });
}
}
(void)({ const bool t59172 = true; set(c2_32272, NM(1263), Value(t59172), SITE(36924)); t59172; });
double h4_32275 = (w_32273 * 0.5);
(void)({ const Value t59173 = c2_32272; ({ const Value t59174[] = {el2_32274, Value((((-w_32273) * 14.0) / 300.0)), Value((((-h4_32275) * 55.0) / 110.0)), Value(w_32273), Value(((h4_32275 * 0.74) / 0.74))}; invoke(t59173, NM(47), SITE(36925), t59174, uint32_t(5)); }); });
return undefined;
}
// G23 119611
Value f3667(Value X2_32572, Value K2_32559) { 
return ({ const Value t59711 = get(K2_32559, NM(515), SITE(37249)); ({ const Value t59712[] = {X2_32572}; invoke(t59711, NM(42), SITE(37250), t59712, uint32_t(1)); }); });
}
// extra 120360
Value f3703(Value K2_32805, Value o_32806, Value z_32807, Value H7_32808) { Globals& G = *now_; 
const Value t60249 = K2_32805; needObject(t60249); Value c2_32809 = get(t60249, NM(186), SITE(37533)); Value L5_32810 = get(t60249, NM(207), SITE(37534)); Value time_32811 = get(t60249, NM(507), SITE(37535)); double m3_32812 = ({ Value t60250 = get(K2_32805, NM(116), SITE(37536)); (num(t60250) / num(add(z_32807, get(K2_32805, NM(517), SITE(37537))))); });
if ((m3_32812 < 5.0)) {
return undefined;
}
if (equal(get(o_32806, NM(152), SITE(37538)), TX(2382))) {
{
Value x_32813 = ({ const Value t60251 = K2_32805; ({ const Value t60252[] = {get(o_32806, NM(103), SITE(37539)), z_32807}; invoke(t60251, NM(523), SITE(37540), t60252, uint32_t(2)); }); }); Value y_32814 = ({ const Value t60253 = K2_32805; ({ const Value t60254[] = {({ const Value t60255[] = {get(o_32806, NM(103), SITE(37541))}; call(H7_32808, undefined, t60255, uint32_t(1)); }), z_32807}; invoke(t60253, NM(524), SITE(37542), t60254, uint32_t(2)); }); }); double a2_32815 = (0.55 + (0.25 * std::sin(num(({ double t60257 = (num(time_32811) * 1.3); add(Value(t60257), ({ const Value t60256 = get(o_32806, NM(80), SITE(37543)); truthy(t60256) ? t60256 : Value(0.0); })); })))));
(void)({ const Value t60258 = c2_32809; invoke(t60258, NM(35), SITE(37544), nullptr, uint32_t(0)); });
(void)({ const Value t60259 = c2_32809; ({ const Value t60260[] = {x_32813, y_32814}; invoke(t60259, NM(187), SITE(37545), t60260, uint32_t(2)); }); });
(void)({ const Value t60261 = c2_32809; ({ const Value t60262[] = {Value(1.0), Value(0.16)}; invoke(t60261, NM(188), SITE(37546), t60262, uint32_t(2)); }); });
(void)({ const Value t60263[] = {K2_32805, Value(0.0), Value(0.0), Value((3.4 * m3_32812)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L5_32810, NM(65), SITE(37547))))) * a2_32815) + 0.12))}; call(G.glow3_3199, undefined, t60263, uint32_t(6)); });
(void)({ const Value t60264 = c2_32809; invoke(t60264, NM(40), SITE(37548), nullptr, uint32_t(0)); });
(void)f2780(K2_32805, o_32806, z_32807, H7_32808, 0.0, Value(function(w3704, "", 1, {K2_32805, Value(a2_32815), Value(m3_32812)}, 2)));
return undefined;
}
}
if ((equal(get(o_32806, NM(152), SITE(37549)), TX(660)) || equal(get(o_32806, NM(152), SITE(37550)), TX(2383)))) {
{
Value x_32817 = ({ const Value t60265 = K2_32805; ({ const Value t60266[] = {get(o_32806, NM(103), SITE(37551)), z_32807}; invoke(t60265, NM(523), SITE(37552), t60266, uint32_t(2)); }); }); Value y_32818 = ({ const Value t60267 = K2_32805; ({ const Value t60268[] = {({ Value t60270 = ({ const Value t60269[] = {get(o_32806, NM(103), SITE(37553))}; call(H7_32808, undefined, t60269, uint32_t(1)); }); add(t60270, Value((equal(get(o_32806, NM(152), SITE(37554)), TX(660)) ? 3.5 : 2.3))); }), z_32807}; invoke(t60267, NM(524), SITE(37555), t60268, uint32_t(2)); }); });
if ((Jmod((num(time_32811) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t60271[] = {K2_32805, add(x_32817, Value((({ Value t60272 = get(o_32806, NM(370), SITE(37556)); (num(t60272) * (equal(get(o_32806, NM(152), SITE(37557)), TX(660)) ? 2.4 : 1.0)); }) * m3_32812))), y_32818, Value((2.6 * m3_32812)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L5_32810, NM(65), SITE(37558))))))}; call(G.glow3_3199, undefined, t60271, uint32_t(6)); });
}
}
}
return undefined;
}
// function 120723
Value w3706(const Call& c) { (void)c;   const Value a2_32828 = c.fn->held_()[0]; const Value b_32829 = c.fn->held_()[1]; const double H7_32833 = num(c.fn->held_()[2]);  Value u_32836 = c[0]; 
return listed({listed({add(a2_32828, Value(((num(b_32829) - num(a2_32828)) * num(u_32836)))), Value(0.3)}), listed({add(a2_32828, Value(((num(b_32829) - num(a2_32828)) * num(u_32836)))), Value((H7_32833 - 0.12))})});
}
// tar3 121031
Value f3730(Value K2_33046) { Globals& G = *now_; 
for (Walk t60803(({ const Value t60804[] = {get(K2_33046, NM(515), SITE(37870)), Value((num(get(K2_33046, NM(613), SITE(37871))) - 60.0)), add(get(K2_33046, NM(614), SITE(37872)), Value(60.0))}; call(G.domesNear_3641, undefined, t60804, uint32_t(3)); })); t60803.next();) { Value d_33056 = t60803.now();
(void)f3592(K2_33046, made(SHAPE(600), {add(get(d_33056, NM(103), SITE(37873)), Value(2.0)), Value((num(get(d_33056, NM(101), SITE(37874))) - 2.0)), TX(273)}));
}
if (truthy(get(K2_33046, NM(528), SITE(37875)))) {
return undefined;
}
const Value t60805 = K2_33046; needObject(t60805); Value c2_33047 = get(t60805, NM(186), SITE(37876)); Value L5_33048 = get(t60805, NM(207), SITE(37877)); Value PX_33049 = get(t60805, NM(523), SITE(37878)); Value PY_33050 = get(t60805, NM(524), SITE(37879)); Value css12_33051 = get(t60805, NM(479), SITE(37880)); Value mixc18_33052 = get(t60805, NM(480), SITE(37881)); Value world_33053 = get(t60805, NM(515), SITE(37882)); Value f3_33054 = get(t60805, NM(116), SITE(37883)); Value dz_33055 = get(t60805, NM(517), SITE(37884));
if (less(get(K2_33046, NM(618), SITE(37885)), Value(1.4), 0)) {
{
Value l_33057 = Value(array()); double q2_33058 = (1.0 - (num(get(K2_33046, NM(618), SITE(37886))) / 1.4));
{ Box* e_33059 = box(Value(0.0));
for (bool t60806 = false;; t60806 = true) { if (t60806) { e_33059 = box(e_33059->v); (e_33059->v = Value((num(e_33059->v) + 1.0)));
 } if (!less(e_33059->v, Value(3.0), 0)) break;
{
double z_33060 = ({ Value t60808 = ({ Value t60807 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t60807, e_33059->v); }); (num(t60808) - num((less(get(K2_33046, NM(517), SITE(37888)), Value(0.0), 1) ? get(K2_33046, NM(517), SITE(37887)) : Value(0.0)))); }); double m3_33061 = (num(f3_33054) / num(add(Value(z_33060), dz_33055)));
if (less(add(Value(z_33060), dz_33055), Value(12.0), 0)) {
continue;
}
double G23_33062 = 5.2; double a2_33063 = (std::floor((({ Value t60811 = get(K2_33046, NM(103), SITE(37889)); (num(t60811) - (({ Value t60810 = ({ const Value t60809[] = {get(K2_33046, NM(103), SITE(37890)), Value(z_33060)}; call(PX_33049, undefined, t60809, uint32_t(2)); }); (num(t60810) - num(get(get(K2_33046, NM(488), SITE(37891)), NM(7), SITE(37892)))); }) / m3_33061)); }) / G23_33062)) - 1.0); double b_33064 = (std::ceil((num(({ Value t60814 = get(K2_33046, NM(103), SITE(37893)); add(t60814, Value((({ Value t60813 = get(K2_33046, NM(526), SITE(37894)); (num(t60813) - num(({ const Value t60812[] = {get(K2_33046, NM(103), SITE(37895)), Value(z_33060)}; call(PX_33049, undefined, t60812, uint32_t(2)); }))); }) / m3_33061))); })) / G23_33062)) + 1.0);
{ Box* i_33065 = box(Value(a2_33063));
for (bool t60815 = false;; t60815 = true) { if (t60815) { i_33065 = box(i_33065->v); (i_33065->v = Value((num(i_33065->v) + 1.0)));
 } if (!less(i_33065->v, Value(b_33064), 2)) break;
{
double X_33067 = (num(({ Value t60816 = i_33065->v; add(t60816, f3731(1.0, world_33053, e_33059, i_33065)); })) * G23_33062);
if (truthy(({ const Value t60827 = ({ const Value t60824 = ({ const bool t60821 = (less(f3731(0.0, world_33053, e_33059, i_33065), Value(0.5), 1) || !truthy(({ const Value t60817 = K2_33046; ({ const Value t60818[] = {Value(X_33067), Value(26.0)}; invoke(t60817, NM(530), SITE(37896), t60818, uint32_t(2)); }); }))); t60821 ? Value(t60821) : ({ const Value t60819 = get(K2_33046, NM(450), SITE(37897)); ({ const Value t60820[] = {Value(function(w3732, "", 1, {Value(X_33067)}, 2))}; invoke(t60819, NM(73), SITE(37898), t60820, uint32_t(1)); }); }); }); truthy(t60824) ? t60824 : Value(less(({ const Value t60822 = get(K2_33046, NM(104), SITE(37899)); ({ const Value t60823[] = {Value(X_33067), Value(30.0)}; invoke(t60822, NM(531), SITE(37900), t60823, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t60827) ? t60827 : Value(less(({ const Value t60825 = world_33053; ({ const Value t60826[] = {Value(X_33067), Value(function(w3733, "", 1, {}, 2))}; invoke(t60825, NM(267), SITE(37901), t60826, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R6_33068 = (0.25 + (0.9 * Jpow(num(f3731(2.0, world_33053, e_33059, i_33065)), 2.0)));
(void)({ const Value t60828 = l_33057; ({ const Value t60829[] = {listed({({ const Value t60830[] = {Value(X_33067), Value(z_33060)}; call(PX_33049, undefined, t60830, uint32_t(2)); }), add(({ const Value t60831[] = {({ const Value t60832 = world_33053; ({ const Value t60833[] = {Value(X_33067)}; invoke(t60832, NM(42), SITE(37902), t60833, uint32_t(1)); }); }), Value(z_33060)}; call(PY_33050, undefined, t60831, uint32_t(2)); }), Value(2.0)), Value((R6_33068 * m3_33061)), Value(((R6_33068 * m3_33061) * 0.2))})}; invoke(t60828, NM(2), SITE(37903), t60829, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_33057, SITE(37904)))) {
{

(void)f3734(1.14, 0.0, 0.0, c2_33047, l_33057);
(void)({ const Value t60836 = ({ const Value t60834[] = {({ const Value t60835[] = {get(K2_33046, NM(611), SITE(37905)), G.WHITE24_3852, Value(0.14)}; call(mixc18_33052, undefined, t60835, uint32_t(3)); }), Value(q2_33058)}; call(css12_33051, undefined, t60834, uint32_t(2)); }); set(c2_33047, NM(27), t60836, SITE(37906)); t60836; });
(void)({ const Value t60837 = c2_33047; invoke(t60837, NM(204), SITE(37907), nullptr, uint32_t(0)); });
(void)f3734(1.0, 0.0, 0.0, c2_33047, l_33057);
(void)({ const Value t60840 = ({ const Value t60838[] = {({ const Value t60839[] = {get(K2_33046, NM(611), SITE(37908)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L5_33048, NM(502), SITE(37909))))))}; call(mixc18_33052, undefined, t60839, uint32_t(3)); }), Value(q2_33058)}; call(css12_33051, undefined, t60838, uint32_t(2)); }); set(c2_33047, NM(27), t60840, SITE(37910)); t60840; });
(void)({ const Value t60841 = c2_33047; invoke(t60841, NM(204), SITE(37911), nullptr, uint32_t(0)); });
(void)f3734(0.72, ((-num(get(L5_33048, NM(271), SITE(37912)))) * 0.2), 0.2, c2_33047, l_33057);
(void)({ const Value t60844 = ({ const Value t60842[] = {({ const Value t60843[] = {get(K2_33046, NM(611), SITE(37913)), G.BLACK20_3853, Value(0.14)}; call(mixc18_33052, undefined, t60843, uint32_t(3)); }), Value(q2_33058)}; call(css12_33051, undefined, t60842, uint32_t(2)); }); set(c2_33047, NM(27), t60844, SITE(37914)); t60844; });
(void)({ const Value t60845 = c2_33047; invoke(t60845, NM(204), SITE(37915), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3730(const Call& c) { (void)c;  return Value(f3730(c[0])); }
// function 121744
Value w3762(const Call& c) { (void)c;   const double i_33248 = num(c.fn->held_()[0]); const Value K2_33244 = c.fn->held_()[1];  Value q2_33263 = c[0]; 
return Value((!equal(q2_33263, Value(f3760((i_33248 - 1.0), K2_33244))) && !equal(q2_33263, Value(f3760((i_33248 + 1.0), K2_33244)))));
}
// r4 129521
Value f4067(Value n3_35646, Value e_35647, Value seed2_35632) { Globals& G = *now_; if (missing(e_35647)) e_35647 = Value(0.0); 
return ({ const Value t67060[] = {seed2_35632, n3_35646, e_35647}; call(G.hash_268, undefined, t67060, uint32_t(3)); });
}
// function 130141
Value w4161(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0];  Value e_36314 = c[0]; 
return ({ const Value t68214[] = {sc_36286, get(e_36314, NM(1204), SITE(41969))}; call(G.H_2_4237, undefined, t68214, uint32_t(2)); });
}
// function 131486
Value w4357(const Call& c) { (void)c;   const Value T6_37663 = c.fn->held_()[0]; const Value sc_37664 = c.fn->held_()[1]; const Value L5_37665 = c.fn->held_()[2]; const Value i_37666 = c.fn->held_()[3]; const Value S44_37670 = c.fn->held_()[4];   
return f4343(T6_37663, sc_37664, L5_37665, i_37666, S44_37670);
}
// wet7 132194
double f4378(double y_37891, Value B14_37856) { Globals& G = *now_; 
return (less(get(B14_37856, NM(1831), SITE(43735)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t70794[] = {Value(y_37891), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t70794, uint32_t(3)); }))))));
}
// g 132472
double f4417(double v_38223, double s__38224, double w0_38207) { 
return (((s__38224 * w0_38207) * 0.5) * Jpow((1.0 - (v_38223 / 5.0)), 0.7));
}
// function 135174
Value w4513(const Call& c) { (void)c;   const Value f3_38878 = c.fn->held_()[0];  Value v_38896 = c[0]; Value i_38897 = c[1]; 
return Value(std::sqrt((num(v_38896) * num(element(f3_38878, i_38897)))));
}
// t 135252
Value f4521(Value x_38983, Value q2_38973) { 
double u_38984 = ({ double t72379 = (num(x_38983) - num(get(q2_38973, NM(124), SITE(44389)))); (t72379 / ({ Value t72378 = get(q2_38973, NM(61), SITE(44390)); (num(t72378) - num(get(q2_38973, NM(124), SITE(44391)))); })); });
return ({ Value t72381 = get(q2_38973, NM(1418), SITE(44392)); add(t72381, Value((({ Value t72380 = get(q2_38973, NM(1421), SITE(44393)); (num(t72380) - num(get(q2_38973, NM(1418), SITE(44394)))); }) * u_38984))); });
}
// round11 135366
Value f4529(Value sc_39019, Value x_39020, Value z_39021, Value s2_39022, double own9_39023) { Globals& G = *now_; 
Value M7_39024 = ({ const Value t72407 = sc_39019; Value t72406 = get(t72407, NM(227), SITE(44409)); if (t72406.none()) { t72406 = construct(global(NM(653), SITE(44411)), nullptr, uint32_t(0)); set(t72407, NM(227), t72406, SITE(44410)); } t72406; });
if (less(get(M7_39024, NM(111), SITE(44412)), Value(900.0), 1)) {
(void)({ const Value t72408 = M7_39024; invoke(t72408, NM(478), SITE(44413), nullptr, uint32_t(0)); });
}
double m3_39025 = own9_39023; double n3_39026 = 0.0; double h4_39027 = 0.0; double r4_39028 = 0.0;
double a2_39029 = std::ceil(({ double t72409 = (num(s2_39022) - G.SEEN2_4437); (t72409 / G.KNOT_4158); })); double b_39030 = std::floor(({ Value t72410 = add(s2_39022, Value(G.SEEN2_4437)); (num(t72410) / G.KNOT_4158); }));
{ double i_39031 = a2_39029;
for (; (i_39031 <= b_39030); (i_39031 = (i_39031 + 1.0))) {
{
Value q2_39032 = ({ const Value t72412 = get(sc_39019, NM(174), SITE(44414)); ({ const Value t72413[] = {Value(i_39031)}; invoke(t72412, NM(1855), SITE(44415), t72413, uint32_t(1)); }); }); double d_39033 = ({ double t72414 = (num(element(q2_39032, 0.0)) - num(x_39020)); Jhypot(t72414, (num(element(q2_39032, 1.0)) - num(z_39021))); });
Value y_39034 = ({ const Value t72415 = M7_39024; ({ const Value t72416[] = {Value(i_39031)}; invoke(t72415, NM(75), SITE(44416), t72416, uint32_t(1)); }); });
if (({ Value t72417 = y_39034; equal(t72417, ({ 0.0; undefined; })); })) {
(void)({ const Value t72418 = M7_39024; ({ const Value t72419[] = {Value(i_39031), (y_39034 = listed({({ const Value t72420 = get(sc_39019, NM(4), SITE(44417)); ({ const Value t72421[] = {Value(({ double t72422 = i_39031; (t72422 * G.KNOT_4158); }))}; invoke(t72420, NM(42), SITE(44418), t72421, uint32_t(1)); }); }), ({ const Value t72423[] = {get(sc_39019, NM(4), SITE(44419)), Value(({ double t72424 = i_39031; (t72424 * G.KNOT_4158); }))}; call(G.rimAt_4446, undefined, t72423, uint32_t(2)); })}))}; invoke(t72418, NM(76), SITE(44420), t72419, uint32_t(2)); }); });
}
(void)(m3_39025 = Jmin(m3_39025, d_39033));
double g_39035 = (10000000000.0 / ((((d_39033 * d_39033) * d_39033) * d_39033) + 6000000000000.0));
(void)(n3_39026 = (n3_39026 + g_39035));
(void)(h4_39027 = ({ double t72425 = h4_39027; (t72425 + (g_39035 * num(element(y_39034, 0.0)))); }));
(void)(r4_39028 = ({ double t72426 = r4_39028; (t72426 + (g_39035 * num(element(y_39034, 1.0)))); }));
}
} }
(void)({ Value t72429 = G.Q_4447; ({ const Value t72428 = ({ const Value t72427[] = {Value((m3_39025 / own9_39023)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t72427, uint32_t(3)); }); set(t72429, NM(61), t72428, SITE(44421)); t72428; }); });
(void)({ Value t72432 = G.Q_4447; ({ const double t72431 = ({ double t72430 = h4_39027; (t72430 / n3_39026); }); set(t72432, NM(140), Value(t72431), SITE(44422)); t72431; }); });
(void)({ Value t72434 = G.Q_4447; ({ const double t72433 = m3_39025; set(t72434, NM(302), Value(t72433), SITE(44423)); t72433; }); });
(void)({ Value t72437 = G.Q_4447; ({ const double t72436 = ({ double t72435 = r4_39028; (t72435 / n3_39026); }); set(t72437, NM(60), Value(t72436), SITE(44424)); t72436; }); });
return G.Q_4447;
}
// P15 135452
Value f4541(Value q2_39172, double x_39173, Value y_39174, Value at19_39156, Value p_39155) { 
return ({ const Value t72588[] = {q2_39172, Value(x_39173), add(get(p_39155, NM(552), SITE(44505)), y_39174)}; call(at19_39156, undefined, t72588, uint32_t(3)); });
}
// face7 135747
Value f4566(double s0_39464, Value s1_39465, double y02_39466, double y12_39467, Value c2_39468, double k_39469, double f3_39470, double P15_39446, Value e_39460, Value L5_39425, Value a2_39434) { if (missing(f3_39470)) f3_39470 = (P15_39446 + (num(e_39460) * 0.285)); 
return (less(e_39460, Value(0.0), 0) ? ({ const Value t73161 = L5_39425; ({ const Value t73162[] = {({ const Value t73163[] = {s1_39465, Value(f3_39470), Value(y02_39466)}; call(a2_39434, undefined, t73163, uint32_t(3)); }), ({ const Value t73164[] = {Value(s0_39464), Value(f3_39470), Value(y02_39466)}; call(a2_39434, undefined, t73164, uint32_t(3)); }), ({ const Value t73165[] = {Value(s0_39464), Value(f3_39470), Value(y12_39467)}; call(a2_39434, undefined, t73165, uint32_t(3)); }), ({ const Value t73166[] = {s1_39465, Value(f3_39470), Value(y12_39467)}; call(a2_39434, undefined, t73166, uint32_t(3)); }), c2_39468, Value(k_39469)}; invoke(t73161, NM(767), SITE(44762), t73162, uint32_t(6)); }); }) : ({ const Value t73167 = L5_39425; ({ const Value t73168[] = {({ const Value t73169[] = {Value(s0_39464), Value(f3_39470), Value(y02_39466)}; call(a2_39434, undefined, t73169, uint32_t(3)); }), ({ const Value t73170[] = {s1_39465, Value(f3_39470), Value(y02_39466)}; call(a2_39434, undefined, t73170, uint32_t(3)); }), ({ const Value t73171[] = {s1_39465, Value(f3_39470), Value(y12_39467)}; call(a2_39434, undefined, t73171, uint32_t(3)); }), ({ const Value t73172[] = {Value(s0_39464), Value(f3_39470), Value(y12_39467)}; call(a2_39434, undefined, t73172, uint32_t(3)); }), c2_39468, Value(k_39469)}; invoke(t73167, NM(767), SITE(44763), t73168, uint32_t(6)); }); }));
}
// at19 138673
Value f4760(Value x_40539, Value b_40540, Value off3_40525, Value cols3_40530, Value sc_40521, Value mid6_40524, double sg_40526, Value out10_40523) { Globals& G = *now_; 
Value p_40541 = f4759(x_40539, cols3_40530, sc_40521, mid6_40524, sg_40526, out10_40523); Value o_40542 = ({ const Value t75043[] = {p_40541, add(off3_40525, b_40540)}; call(G.lay3_4171, undefined, t75043, uint32_t(2)); });
return listed({({ Value t75044 = get(p_40541, NM(7), SITE(46590)); add(t75044, element(o_40542, 0.0)); }), ({ Value t75045 = get(p_40541, NM(522), SITE(46591)); add(t75045, element(o_40542, 1.0)); })});
}
Value w4760(const Call& c) { (void)c; const Value off3_40525 = c.fn->held_()[0]; const Value cols3_40530 = c.fn->held_()[1]; const Value sc_40521 = c.fn->held_()[2]; const Value mid6_40524 = c.fn->held_()[3]; const double sg_40526 = num(c.fn->held_()[4]); const Value out10_40523 = c.fn->held_()[5]; return Value(f4760(c[0], c[1], off3_40525, cols3_40530, sc_40521, mid6_40524, sg_40526, out10_40523)); }
// w 139513
Value f4807(double a2_40860, double b_40861, double y02_40862, double y12_40863, Value c2_40864, double z_40865, Value K2_40854, Value X_40855, Value e_40857) { if (missing(z_40865)) z_40865 = 0.0; 
return ({ const Value t75720 = K2_40854; ({ const Value t75721[] = {add(X_40855, Value(a2_40860)), add(X_40855, Value(b_40861)), Value(y02_40862), Value(y12_40863), Value((num(e_40857) - z_40865)), c2_40864}; invoke(t75720, NM(568), SITE(47128), t75721, uint32_t(6)); }); });
}
// up6 140654
Value f4935(Value p_41681, double h4_41682) { 
return listed({element(p_41681, 0.0), add(element(p_41681, 1.0), Value(h4_41682)), element(p_41681, 2.0)});
}
// function 140902
Value w4967(const Call& c) { (void)c;   const Value w_41910 = c.fn->held_()[0]; const Value name_41913 = c.fn->held_()[1];  Value p_41916 = c[0]; 
return ({ const Value t77542 = w_41910; ({ const Value t77543[] = {get(p_41916, NM(103), SITE(48249)), Value(function(w4968, "", 1, {name_41913}, 2))}; invoke(t77542, NM(267), SITE(48250), t77543, uint32_t(2)); }); });
}
// function 144385
Value w5056(const Call& c) { (void)c;   const Value A3_42456 = c.fn->held_()[0];  Value a2_42457 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78181 = get(a2_42457, NM(7), SITE(48601)); (num(t78181) - num(get(A3_42456, NM(394), SITE(48602)))); }) * 100.0)), Value((num(get(a2_42457, NM(61), SITE(48603))) * 100.0))});
}
// function 144698
Value w5110(const Call& c) { (void)c;   const Value Ol_42578 = c.fn->held_()[0]; Box* z0_42706 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __42724 = c[0]; Value i_42725 = c[1]; 
return ({ const Value t79359 = Ol_42578; ({ const Value t79360[] = {add(z0_42706->v, i_42725)}; invoke(t79359, NM(285), SITE(49302), t79360, uint32_t(1)); }); });
}
// slim4 144794
Value f5130(double x_42870, Value y_42871, Value z_42872, Value E2_42555) { Globals& G = *now_; 
Value g_42873 = get(E2_42555, NM(1942), SITE(49319));
if ((!truthy(g_42873) || less(z_42872, element(({ const Value t79391 = get(g_42873, NM(81), SITE(49320)); ({ const Value t79392[] = {Value((-1.0))}; invoke(t79391, NM(81), SITE(49321), t79392, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_42870);
}
double f3_42874 = ({ Value t79397 = ({ const Value t79393[] = {g_42873, y_42871}; call(G.round12_4761, undefined, t79393, uint32_t(2)); }); (num(t79397) * num(({ const Value t79394[] = {Value(((num(element(({ const Value t79395 = get(g_42873, NM(81), SITE(49322)); ({ const Value t79396[] = {Value((-1.0))}; invoke(t79395, NM(81), SITE(49323), t79396, uint32_t(1)); }); }), 0.0)) - num(z_42872)) / 14.0))}; call(G.clamp4_264, undefined, t79394, uint32_t(1)); }))); });
return (truthy(f3_42874) ? ({ const Value t79398[] = {Value(x_42870), Value(Jmin(x_42870, num(({ const Value t79399[] = {get(g_42873, NM(81), SITE(49324)), z_42872}; call(G.line6_4765, undefined, t79399, uint32_t(2)); })))), Value(f3_42874)}; call(G.mix3_265, undefined, t79398, uint32_t(3)); }) : Value(x_42870));
}
// at19 145609
Value w5276(const Call& c) { (void)c;   const Value x_43641 = c.fn->held_()[0]; const Value d_43642 = c.fn->held_()[1];  Value a2_43646 = c[0]; Value b_43647 = c[1]; Value t80064 = c[2]; if (t80064.undef()) t80064 = Value(1.0); Value k_43648 = t80064; 
return listed({Value((num(add(x_43641, Value(((num(d_43642) * ({ double t80065 = (num(a2_43646) * 0.87); (t80065 + (num(b_43647) * 0.5)); })) * 0.76)))) * num(k_43648))), Value((((-7.4) + (({ double t80066 = (num(b_43647) * 0.87); (t80066 - (num(a2_43646) * 0.5)); }) * 0.76)) * num(k_43648)))});
}
// most2 146199
double f5287(Value l_43707, Value pad3_43708, double room9_43696) { 
return Jmax(1.0, ({ Value t80138 = lengthOf(l_43707, SITE(49680)); Jmin(num(t80138), std::floor(((room9_43696 + 6.0) / num(add(add(({ const Value t80134 = global(NM(14), SITE(49681)); ({ Arr* t80135 = array(1); spread(t80135, ({ const Value t80136 = l_43707; ({ const Value t80137[] = {Value(function(w5288, "", 1, {}, 2))}; invoke(t80136, NM(16), SITE(49682), t80137, uint32_t(1)); }); })); const Value t80135r = invoke(t80134, NM(130), SITE(49683), t80135->a, uint32_t(t80135->n)); keep(t80135); t80135r; }); }), pad3_43708), Value(6.0)))))); }));
}
// put7 146620
Value f5300(double X2_43757, double z2_43758, Value o_43759, Value side8_43737, Value w_43720, Value out10_43725, double id_43753, double dir_43749) { Globals& G = *now_; 
double near14_43760 = (less(side8_43737, Value(0.0), 0) ? (z2_43758 - 30.0) : (((30.0 - num(({ const Value t80185[] = {({ const Value t80186 = w_43720; ({ const Value t80187[] = {Value(X2_43757)}; invoke(t80186, NM(661), SITE(49711), t80187, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t80185, uint32_t(1)); }))) + z2_43758) - 35.6));
(void)({ const Value t80188 = out10_43725; ({ const Value t80189[] = {({ Obj* t80190 = object(7); t80190->put(NM(481), Value(X2_43757)); t80190->put(NM(271), side8_43737); t80190->put(NM(522), Value(z2_43758)); t80190->put(NM(171), Value((num(side8_43737) * near14_43760))); t80190->put(NM(532), Value(id_43753)); t80190->put(NM(370), Value(dir_43749)); copyInto(t80190, o_43759); Value{t80190}; })}; invoke(t80188, NM(2), SITE(49712), t80189, uint32_t(1)); }); });
return undefined;
}
// function 151245
Value w5354(const Call& c) { (void)c;   const Value k_44239 = c.fn->held_()[0];  Value n3_44240 = c[0]; 
return Value((num(n3_44240) * num(k_44239)));
}
// person4 152205
Value f5367(Value c2_44423, Value X_44424, Value ground9_44425, Value k_44426, Value a2_44427) { Globals& G = *now_; 
Value s2_44428 = get(a2_44427, NM(103), SITE(50681)); Value L5_44429 = get(a2_44427, NM(256), SITE(50682));
(void)(G.Fx_5080 = X_44424);
(void)(G.Fy_5081 = (num(ground9_44425) - (num(get(a2_44427, NM(8), SITE(50683))) * num(k_44426))));
(void)(G.Fk_5082 = k_44426);
(void)(G.Fc_5083 = std::cos(num(get(a2_44427, NM(169), SITE(50684)))));
(void)(G.Fs_5084 = std::sin(num(get(a2_44427, NM(169), SITE(50685)))));
double near14_44430 = ((G.Fc_5083 >= 0.0) ? 1.0 : 0.0); bool back6_44431 = (G.Fs_5084 < (-0.5)); bool thin4_44432 = less(k_44426, Value(14.0), 0); Value lean6_44433 = element(s2_44428, 1.0); double shx_44434 = (std::sin(num(lean6_44433)) * G.TR2_5055); Value shy_44435 = ({ Value t81568 = element(s2_44428, 0.0); add(t81568, Value((std::cos(num(lean6_44433)) * G.TR2_5055))); }); Value nod_44436 = ({ double t81569 = (num(lean6_44433) * 0.6); add(Value(t81569), element(s2_44428, 2.0)); }); double hx7_44437 = ((shx_44434 + (std::sin(num(lean6_44433)) * 0.1)) + (std::sin(num(nod_44436)) * 0.15)); Value hy2_44438 = add(add(shy_44435, Value(0.07)), Value((std::cos(num(nod_44436)) * 0.15))); Value far8_44439 = ((std::fabs(G.Fc_5083) < 0.5) ? get(L5_44429, NM(49), SITE(50686)) : TX(2774));
(void)({ const Value t81570 = c2_44423; invoke(t81570, NM(35), SITE(50687), nullptr, uint32_t(0)); });
(void)({ const Value t81572 = ({ const Value t81571 = TX(225); set(c2_44423, NM(303), t81571, SITE(50688)); t81571; }); set(c2_44423, NM(325), t81572, SITE(50689)); t81572; });
if (({ Value t81573 = get(a2_44427, NM(375), SITE(50690)); !equal(t81573, ({ 0.0; undefined; })); })) {
(void)({ const Value t81574 = c2_44423; const Value t81576 = get(t81574, NM(30), SITE(50691)); const double t81577 = (num(t81576) * num(get(a2_44427, NM(375), SITE(50692)))); set(t81574, NM(30), Value(t81577), SITE(50693)); t81577; });
}
(void)f5365(c2_44423, a2_44427, (1.0 - near14_44430), shx_44434, shy_44435, far8_44439);
if (back6_44431) {
(void)f5365(c2_44423, a2_44427, near14_44430, shx_44434, shy_44435, get(L5_44429, NM(49), SITE(50694)));
}
if (truthy(({ const Value t81578 = get(a2_44427, NM(84), SITE(50695)); !truthy(t81578) ? t81578 : Value((back6_44431 || ((equal(get(a2_44427, NM(84), SITE(50696)), TX(2775)) || equal(get(a2_44427, NM(84), SITE(50697)), TX(267))) && (near14_44430 == 1.0)))); }))) {
(void)f5372(c2_44423, a2_44427, k_44426);
}
(void)f5366(c2_44423, a2_44427, (1.0 - near14_44430), far8_44439);
(void)f5366(c2_44423, a2_44427, near14_44430, get(L5_44429, NM(49), SITE(50698)));
(void)({ double t81585 = (0.17 + (0.12 * std::fabs(G.Fs_5084))); Value t81586 = ({ const Value t81579[] = {Value(0.0), Value(0.0)}; call(G.fx_5085, undefined, t81579, uint32_t(2)); }); Value t81587 = ({ const Value t81580[] = {add(element(s2_44428, 0.0), Value(0.02))}; call(G.fy_5086, undefined, t81580, uint32_t(1)); }); Value t81588 = ({ const Value t81581[] = {Value((shx_44434 * 0.5)), Value(0.0)}; call(G.fx_5085, undefined, t81581, uint32_t(2)); }); Value t81589 = ({ const Value t81582[] = {Value((num(add(element(s2_44428, 0.0), shy_44435)) / 2.0))}; call(G.fy_5086, undefined, t81582, uint32_t(1)); }); Value t81590 = ({ const Value t81583[] = {Value(shx_44434), Value(0.0)}; call(G.fx_5085, undefined, t81583, uint32_t(2)); }); Value t81591 = ({ const Value t81584[] = {Value((num(shy_44435) - 0.08))}; call(G.fy_5086, undefined, t81584, uint32_t(1)); }); Value t81592 = get(L5_44429, NM(49), SITE(50699)); f5364(c2_44423, t81585, t81586, t81587, t81588, t81589, t81590, t81591, t81592, get(L5_44429, NM(204), SITE(50700))); });
if ((equal(get(a2_44427, NM(603), SITE(50701)), TX(2776)) && !thin4_44432)) {
{
(void)({ const Value t81593 = get(L5_44429, NM(297), SITE(50702)); set(c2_44423, NM(289), t81593, SITE(50703)); t81593; });
(void)({ const double t81594 = Jmax(1.0, (0.045 * num(k_44426))); set(c2_44423, NM(290), Value(t81594), SITE(50704)); t81594; });
(void)({ const Value t81595 = c2_44423; invoke(t81595, NM(119), SITE(50705), nullptr, uint32_t(0)); });
(void)({ const Value t81596 = c2_44423; ({ const Value t81597[] = {({ const Value t81598[] = {Value(((shx_44434 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_5085, undefined, t81598, uint32_t(2)); }), ({ const Value t81599[] = {add(element(s2_44428, 0.0), Value(0.27))}; call(G.fy_5086, undefined, t81599, uint32_t(1)); })}; invoke(t81596, NM(326), SITE(50706), t81597, uint32_t(2)); }); });
(void)({ const Value t81600 = c2_44423; ({ const Value t81601[] = {({ const Value t81602[] = {Value(((shx_44434 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_5085, undefined, t81602, uint32_t(2)); }), ({ const Value t81603[] = {add(element(s2_44428, 0.0), Value(0.27))}; call(G.fy_5086, undefined, t81603, uint32_t(1)); })}; invoke(t81600, NM(276), SITE(50707), t81601, uint32_t(2)); }); });
(void)({ const Value t81604 = c2_44423; invoke(t81604, NM(291), SITE(50708), nullptr, uint32_t(0)); });
}
}
Value HX_44440 = ({ const Value t81605[] = {Value(hx7_44437), Value(0.0)}; call(G.fx_5085, undefined, t81605, uint32_t(2)); }); Value HY_44441 = ({ const Value t81606[] = {hy2_44438}; call(G.fy_5086, undefined, t81606, uint32_t(1)); }); double R6_44442 = ({ double t81607 = (less(k_44426, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t81607, ((truthy(get(a2_44427, NM(310), SITE(50709))) ? 0.148 : 0.112) * num(k_44426))); });
(void)({ const double t81608 = (less(k_44426, Value(11.0), 0) ? 0.7 : (thin4_44432 ? 1.0 : 1.2)); set(c2_44423, NM(290), Value(t81608), SITE(50710)); t81608; });
(void)({ const Value t81609 = get(L5_44429, NM(49), SITE(50711)); set(c2_44423, NM(289), t81609, SITE(50712)); t81609; });
(void)({ const Value t81611 = (truthy(({ const Value t81610 = get(a2_44427, NM(310), SITE(50715)); !truthy(t81610) ? t81610 : get(L5_44429, NM(198), SITE(50716)); })) ? get(L5_44429, NM(297), SITE(50713)) : get(L5_44429, NM(284), SITE(50714))); set(c2_44423, NM(27), t81611, SITE(50717)); t81611; });
(void)({ const Value t81612 = c2_44423; invoke(t81612, NM(119), SITE(50718), nullptr, uint32_t(0)); });
(void)({ const Value t81613 = c2_44423; ({ const Value t81614[] = {HX_44440, HY_44441, Value(R6_44442), Value(0.0), Value(G.TAU63_5032)}; invoke(t81613, NM(275), SITE(50719), t81614, uint32_t(5)); }); });
(void)({ const Value t81615 = c2_44423; invoke(t81615, NM(204), SITE(50720), nullptr, uint32_t(0)); });
(void)({ const Value t81616 = c2_44423; invoke(t81616, NM(291), SITE(50721), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_44427, NM(310), SITE(50722))) && !thin4_44432)) {
{
double d_44443 = ((G.Fc_5083 < 0.0) ? M_PI : 0.0); double open11_44444 = (back6_44431 ? 0.0 : ((std::fabs(G.Fc_5083) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t81617 = get(L5_44429, NM(283), SITE(50723)); set(c2_44423, NM(27), t81617, SITE(50724)); t81617; });
(void)({ const Value t81618 = c2_44423; invoke(t81618, NM(119), SITE(50725), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_5083) > 0.5) && !back6_44431)) {
(void)({ const Value t81619 = c2_44423; ({ const Value t81620[] = {HX_44440, HY_44441, Value(R6_44442), Value((truthy(d_44443) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_44443) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t81619, NM(275), SITE(50726), t81620, uint32_t(5)); }); });
} else {
(void)({ const Value t81621 = c2_44423; ({ const Value t81622[] = {HX_44440, HY_44441, Value(R6_44442), Value((back6_44431 ? 0.0 : (M_PI + (0.25 * open11_44444)))), Value((back6_44431 ? G.TAU63_5032 : ((-0.25) * open11_44444)))}; invoke(t81621, NM(275), SITE(50727), t81622, uint32_t(5)); }); });
}
(void)({ const Value t81623 = c2_44423; invoke(t81623, NM(277), SITE(50728), nullptr, uint32_t(0)); });
(void)({ const Value t81624 = c2_44423; invoke(t81624, NM(204), SITE(50729), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t81626 = ({ const Value t81625 = get(a2_44427, NM(310), SITE(50730)); !truthy(t81625) ? t81625 : Value(!thin4_44432); }); !truthy(t81626) ? t81626 : Value(!back6_44431); }))) {
{
(void)({ const Value t81627 = (truthy(get(L5_44429, NM(198), SITE(50732))) ? TX(2777) : get(L5_44429, NM(297), SITE(50731))); set(c2_44423, NM(27), t81627, SITE(50733)); t81627; });
(void)({ const Value t81628 = get(L5_44429, NM(49), SITE(50734)); set(c2_44423, NM(289), t81628, SITE(50735)); t81628; });
(void)({ const double t81629 = 0.9; set(c2_44423, NM(290), Value(t81629), SITE(50736)); t81629; });
(void)({ const Value t81630 = c2_44423; invoke(t81630, NM(35), SITE(50737), nullptr, uint32_t(0)); });
(void)({ const Value t81631 = c2_44423; ({ const Value t81632[] = {HX_44440, HY_44441}; invoke(t81631, NM(187), SITE(50738), t81632, uint32_t(2)); }); });
double d_44445 = ((G.Fc_5083 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t81633 = c2_44423; ({ const Value t81634[] = {Value(({ double t81635 = (num(nod_44436) * d_44445); (t81635 * std::fabs(G.Fc_5083)); }))}; invoke(t81633, NM(279), SITE(50739), t81634, uint32_t(1)); }); });
(void)({ const Value t81636 = c2_44423; invoke(t81636, NM(119), SITE(50740), nullptr, uint32_t(0)); });
if (!truthy(get(L5_44429, NM(198), SITE(50741)))) {
{
(void)({ const Value t81637 = c2_44423; ({ const Value t81638[] = {Value(0.0), Value(0.0), Value((R6_44442 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t81637, NM(275), SITE(50742), t81638, uint32_t(5)); }); });
(void)({ const Value t81639 = c2_44423; invoke(t81639, NM(204), SITE(50743), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_5083) > 0.5)) {
{
(void)({ const Value t81640 = c2_44423; ({ const Value t81641[] = {Value(((d_44445 * R6_44442) * 0.28)), Value(((-R6_44442) * 0.36))}; invoke(t81640, NM(326), SITE(50744), t81641, uint32_t(2)); }); });
(void)({ const Value t81642 = c2_44423; ({ const Value t81643[] = {Value(((d_44445 * R6_44442) * 0.92)), Value(((-R6_44442) * 0.3))}; invoke(t81642, NM(276), SITE(50745), t81643, uint32_t(2)); }); });
(void)({ const Value t81644 = c2_44423; ({ const Value t81645[] = {Value(((d_44445 * R6_44442) * 0.96)), Value((R6_44442 * 0.2))}; invoke(t81644, NM(276), SITE(50746), t81645, uint32_t(2)); }); });
(void)({ const Value t81646 = c2_44423; ({ const Value t81647[] = {Value(((d_44445 * R6_44442) * 0.34)), Value((R6_44442 * 0.24))}; invoke(t81646, NM(276), SITE(50747), t81647, uint32_t(2)); }); });
}
} else {
(void)({ const Value t81648 = c2_44423; ({ const Value t81649[] = {Value((((-R6_44442) * 0.62) + ((G.Fc_5083 * R6_44442) * 0.3))), Value(((-R6_44442) * 0.36)), Value((R6_44442 * 1.24)), Value((R6_44442 * 0.56))}; invoke(t81648, NM(120), SITE(50748), t81649, uint32_t(4)); }); });
}
(void)({ const Value t81650 = c2_44423; invoke(t81650, NM(277), SITE(50749), nullptr, uint32_t(0)); });
(void)({ const Value t81651 = c2_44423; invoke(t81651, NM(204), SITE(50750), nullptr, uint32_t(0)); });
(void)({ const Value t81652 = c2_44423; invoke(t81652, NM(291), SITE(50751), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81653 = c2_44423; invoke(t81653, NM(40), SITE(50752), nullptr, uint32_t(0)); });
}
}
if (!back6_44431) {
{
(void)f5365(c2_44423, a2_44427, near14_44430, shx_44434, shy_44435, get(L5_44429, NM(49), SITE(50753)));
if ((std::fabs(G.Fc_5083) < 0.5)) {
(void)f5365(c2_44423, a2_44427, (1.0 - near14_44430), shx_44434, shy_44435, get(L5_44429, NM(49), SITE(50754)));
}
if (truthy(({ const Value t81654 = get(a2_44427, NM(84), SITE(50755)); !truthy(t81654) ? t81654 : Value(!((equal(get(a2_44427, NM(84), SITE(50756)), TX(2775)) || equal(get(a2_44427, NM(84), SITE(50757)), TX(267))) && (near14_44430 == 1.0))); }))) {
(void)f5372(c2_44423, a2_44427, k_44426);
}
}
}
(void)({ const Value t81655 = c2_44423; invoke(t81655, NM(40), SITE(50758), nullptr, uint32_t(0)); });
return undefined;
}
Value w5367(const Call& c) { (void)c;  return Value(f5367(c[0], c[1], c[2], c[3], c[4])); }
// function 154857
Value w5379(const Call& c) { (void)c;   const Value x_44501 = c.fn->held_()[0]; const Value P15_44516 = c.fn->held_()[1];  Value p_44533 = c[0]; Value n4_44534 = c[1]; 
return ({ const Value t81873 = x_44501; const Value t81874 = element(t81873, (truthy(n4_44534) ? TX(257) : TX(258))); ({ Arr* t81875 = array(1); spread(t81875, ({ Arr* t81876 = array(1); spread(t81876, p_44533); const Value t81876r = call(P15_44516, undefined, t81876->a, uint32_t(t81876->n)); keep(t81876); t81876r; })); const Value t81875r = call(t81874, t81873, t81875->a, uint32_t(t81875->n)); keep(t81875); t81875r; }); });
}
// withShort 156723
Value f5423(Value c2_44749) { 
if (truthy(({ const Value t82341 = ({ const bool t82340 = !truthy(get(c2_44749, NM(1458), SITE(51215))); t82340 ? Value(t82340) : element(get(c2_44749, NM(1458), SITE(51216)), 5.0); }); truthy(t82341) ? t82341 : Value(!truthy(get(c2_44749, NM(1198), SITE(51217)))); }))) {
return c2_44749;
}
Value g_44750 = get(c2_44749, NM(1198), SITE(51218)); double M7_44751 = 100.584; double et_44753 = ({ double t82342 = f5424(M7_44751, g_44750); (t82342 - f5424(0.305, g_44750)); });
if (!(et_44753 > 0.0)) {
return c2_44749;
}
(void)({ Value t82351 = get(c2_44749, NM(1458), SITE(51224)); ({ const Value t82350 = made(SHAPE(797), {Value(num(({ const Value t82343 = Value(et_44753); ({ const Value t82344[] = {Value(3.0)}; invoke(t82343, NM(437), SITE(51219), t82344, uint32_t(1)); }); }))), Value(num(({ const Value t82346 = Value(((((M7_44751 + 6.0) - (M7_44751 - 14.0)) / ({ double t82345 = f5424((M7_44751 + 6.0), g_44750); (t82345 - f5424((M7_44751 - 14.0), g_44750)); })) * 3.6)); ({ const Value t82347[] = {Value(1.0)}; invoke(t82346, NM(437), SITE(51220), t82347, uint32_t(1)); }); }))), Value(num(({ const Value t82348 = Value((num(get(element(get(c2_44749, NM(1458), SITE(51221)), 0.0), NM(1439), SITE(51222))) * 0.55)); ({ const Value t82349[] = {Value(2.0)}; invoke(t82348, NM(437), SITE(51223), t82349, uint32_t(1)); }); }))), Value(200.0)}); put(t82351, Value(5.0), t82350); t82350; }); });
return c2_44749;
}
Value w5423(const Call& c) { (void)c;  return Value(f5423(c[0])); }
// pay 156933
bool f5441(Value o_44843, Value foe_44844, Value u_44845, Value damage_44846) { Globals& G = *now_; 
if ((({ Value t82493 = get(o_44843, NM(2034), SITE(51284)); equal(t82493, ({ 0.0; undefined; })); }) || less(get(o_44843, NM(507), SITE(51285)), Value(0.0), 1))) {
return false;
}
if (!truthy(get(o_44843, NM(2035), SITE(51286)))) {
{
(void)({ const Value t82494 = listed({null, null, null}); set(o_44843, NM(2035), t82494, SITE(51287)); t82494; });
(void)({ const Value t82495 = listed({Value((-9.0)), Value((-9.0)), Value((-9.0))}); set(o_44843, NM(2036), t82495, SITE(51288)); t82495; });
(void)({ const Value t82496 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(o_44843, NM(2037), t82496, SITE(51289)); t82496; });
}
}
double k_44847 = (-1.0); double old3_44848 = 0.0;
{ double i_44851 = 0.0;
for (; (i_44851 < 3.0); (i_44851 = (i_44851 + 1.0))) {
{
if ((equal(({ Value t82498 = get(o_44843, NM(2035), SITE(51290)); element(t82498, i_44851); }), foe_44844) && ({ double t82501 = ({ Value t82500 = G.T4_5224; (num(t82500) - num(({ Value t82499 = get(o_44843, NM(2036), SITE(51291)); element(t82499, i_44851); }))); }); (t82501 < G.ONCE2_5218); }))) {
(void)(k_44847 = i_44851);
}
if (({ Value t82504 = ({ Value t82502 = get(o_44843, NM(2036), SITE(51292)); element(t82502, i_44851); }); less(t82504, ({ Value t82503 = get(o_44843, NM(2036), SITE(51293)); element(t82503, old3_44848); }), 0); })) {
(void)(old3_44848 = i_44851);
}
}
} }
if ((k_44847 < 0.0)) {
{
(void)(k_44847 = old3_44848);
(void)({ Value t82506 = get(o_44843, NM(2035), SITE(51294)); ({ const Value t82505 = foe_44844; put(t82506, Value(k_44847), t82505); t82505; }); });
(void)({ Value t82508 = get(o_44843, NM(2036), SITE(51295)); double t82509 = k_44847; ({ const Value t82507 = G.T4_5224; put(t82508, Value(t82509), t82507); t82507; }); });
(void)({ Value t82511 = get(o_44843, NM(2037), SITE(51296)); ({ const double t82510 = 0.0; put(t82511, Value(k_44847), Value(t82510)); t82510; }); });
}
}
double x_44849 = ({ double t82520 = ({ Value t82518 = (equal(foe_44844, G.WALL6_5223) ? Value(({ double t82513 = G.CRASH_5217; Jmin(t82513, num(({ const Value t82512 = get(o_44843, NM(3), SITE(51297)); truthy(t82512) ? t82512 : Value(G.CRASH_5217); }))); })) : ({ const Value t82514 = get(o_44843, NM(3), SITE(51298)); truthy(t82514) ? t82514 : Value(G.MOST19_5216); })); Jmin(num(t82518), ({ double t82517 = (num(damage_44846) * num(({ const Value t82515[] = {u_44845}; call(G.lossOf_5219, undefined, t82515, uint32_t(1)); }))); (t82517 * num(({ const Value t82516 = get(o_44843, NM(211), SITE(51299)); truthy(t82516) ? t82516 : Value(1.0); }))); })); }); (t82520 * (truthy(({ const Value t82519[] = {o_44843, foe_44844}; call(G.tail3_5222, undefined, t82519, uint32_t(2)); })) ? G.STRUCK_5221 : 1.0)); }); Value had_44850 = ({ Value t82521 = get(o_44843, NM(2037), SITE(51300)); element(t82521, k_44847); });
if (less(Value(x_44849), had_44850, 2)) {
return false;
}
(void)({ Value t82523 = get(o_44843, NM(2037), SITE(51301)); ({ const double t82522 = x_44849; put(t82523, Value(k_44847), Value(t82522)); t82522; }); });
(void)({ const double t82524 = Jmax(0.0, num(add(Value((num(get(o_44843, NM(2034), SITE(51302))) - x_44849)), had_44850))); set(o_44843, NM(2034), Value(t82524), SITE(51303)); t82524; });
(void)({ const double t82526 = (num(add(({ const Value t82525 = get(o_44843, NM(2038), SITE(51304)); truthy(t82525) ? t82525 : Value(0.0); }), Value(x_44849))) - num(had_44850)); set(o_44843, NM(2038), Value(t82526), SITE(51305)); t82526; });
return equal(had_44850, Value(0.0));
}
// function 165488
Value w5512(const Call& c) { (void)c;     Value a2_45435 = c[0]; Value b_45436 = c[1]; 
return Value(({ double t83613 = (truthy(get(a2_45435, NM(1077), SITE(52197))) ? 1.0 : 0.0); (t83613 - (truthy(get(b_45436, NM(1077), SITE(52198))) ? 1.0 : 0.0)); }));
}
// function 165689
Value w5529(const Call& c) { (void)c;   const Value q2_45515 = c.fn->held_()[0];  Value s2_45535 = c[0]; Value v_45536 = c[1]; Value i_45537 = c[2]; 
return add(s2_45535, Value((truthy(i_45537) ? Jmax(0.0, (num(v_45536) - num(({ Value t83801 = get(q2_45515, NM(1469), SITE(52388)); element(t83801, (num(i_45537) - 1.0)); })))) : 0.0)));
}
// function 172186
Value w5597(const Call& c) { (void)c;     Value n3_45894 = c[0]; Value x2_45895 = c[1]; 
return add(n3_45894, get(x2_45895, NM(2188), SITE(53189)));
}
// function 174507
Value w5852(const Call& c) { (void)c;   const Value s2_46721 = c.fn->held_()[0];  Value n3_46727 = c[0]; 
return Value((!truthy(({ Value t86813 = get(s2_46721, NM(2158), SITE(55234)); element(t86813, add(TX(3059), n3_46727)); })) && !truthy(({ const Value t86814 = get(s2_46721, NM(2160), SITE(55235)); ({ const Value t86815[] = {Value(function(w5853, "", 1, {n3_46727}, 2))}; invoke(t86814, NM(73), SITE(55236), t86815, uint32_t(1)); }); }))));
}
// function 175651
Value w5885(const Call& c) { (void)c;     Value x_46848 = c[0]; 
return element(x_46848, 1.0);
}
// function 176441
Value w5958(const Call& c) { Globals& G = *now_; (void)c;     Value c3_47140 = c[0]; 
return ({ const Value t88663[] = {c3_47140}; call(G.winterCar_5995, undefined, t88663, uint32_t(1)); });
}
// function 177507
Value w6030(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47334 = c.fn->held_()[0]; const Value h4_47335 = c.fn->held_()[1]; const Value lo_47344 = c.fn->held_()[2]; const Value up6_47343 = c.fn->held_()[3]; const Value d_47339 = c.fn->held_()[4]; const Value wet7_47341 = c.fn->held_()[5]; const Value t_47337 = c.fn->held_()[6]; const Value where_47338 = c.fn->held_()[7]; const double g_47346 = num(c.fn->held_()[8]); const Value dim15_47345 = c.fn->held_()[9]; const Value s2_47336 = c.fn->held_()[10];  Value p2_47352 = c[0]; 
(void)({ const Value t89313 = p2_47352; ({ const Value t89314[] = {Value(0.0), Value(0.0), w_47334, h4_47335, ({ const Value t89315 = p2_47352; ({ const Value t89316[] = {Value(0.0), Value(0.0), Value(0.0), h4_47335, listed({Value(0.0), ({ const Value t89317[] = {lo_47344}; call(G.css9_6041, undefined, t89317, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t89318[] = {up6_47343}; call(G.css9_6041, undefined, t89318, uint32_t(1)); })})}; invoke(t89315, NM(127), SITE(57690), t89316, uint32_t(6)); }); }), Value(0.0)}; invoke(t89313, NM(61), SITE(57691), t89314, uint32_t(6)); }); });
if ((less(d_47339, Value(0.35), 0) && !truthy(wet7_47341))) {
{ double n3_47353 = 0.0;
for (; (n3_47353 < 9.0); (n3_47353 = (n3_47353 + 1.0))) {
(void)({ const Value t89320 = p2_47352; ({ const Value t89321[] = {Value(((Jmod((n3_47353 * 37.0), 100.0) / 100.0) * num(w_47334))), Value((num(h4_47335) * (0.55 + (Jmod((n3_47353 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4084), Value(({ double t89323 = ((0.35 - num(d_47339)) * 2.0); (t89323 * (0.6 + (0.4 * std::sin(({ double t89322 = (num(t_47337) * 2.0); (t89322 + n3_47353); }))))); })), TX(22)}), Value(0.0)}; invoke(t89320, NM(61), SITE(57692), t89321, uint32_t(6)); }); });
} }
}
{ double n3_47354 = 0.0;
for (; (n3_47354 < 3.0); (n3_47354 = (n3_47354 + 1.0))) {
{
double a2_47355 = ((Jmod(({ double t89326 = (n3_47354 * 0.41); (t89326 + ({ double t89325 = (num(t_47337) * 0.006); (t89325 * (1.0 + (n3_47354 * 0.3))); })); }), 1.4) - 0.2) * num(w_47334));
for (Walk t89327(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t89327.next();) { const Value t89328 = listOf(t89327.now()); Value x_47356 = element(t89328, 0.0); Value y_47357 = element(t89328, 1.0); Value r4_47358 = element(t89328, 2.0);
(void)({ const Value t89329 = p2_47352; ({ const Value t89330[] = {add(Value(a2_47355), x_47356), add(Value((num(h4_47335) * (0.78 - (n3_47354 * 0.1)))), y_47357), r4_47358, Value((num(r4_47358) * 0.45)), ({ const Value t89331[] = {({ const Value t89332[] = {lo_47344, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_47339)))}; call(G.mixc15_6040, undefined, t89332, uint32_t(3)); }), Value(0.55)}; call(G.css9_6041, undefined, t89331, uint32_t(2)); }), Value(0.0)}; invoke(t89329, NM(472), SITE(57693), t89330, uint32_t(6)); }); });
}
}
} }
if (equal(where_47338, TX(3123))) {
{
(void)({ const Value t89333 = p2_47352; ({ const Value t89334[] = {glue({TX(89), Value((num(w_47334) * 0.62)), TX(67), Value(g_47346), TX(1829), Value((num(h4_47335) * 0.55)), TX(473), Value((num(w_47334) * 0.8)), TX(67), Value((num(h4_47335) * 0.7)), TX(473), w_47334, TX(67), Value((num(h4_47335) * 0.56)), TX(1829), Value(g_47346), TX(4008)}), f6028(listed({Value(120.0), Value(84.0), Value(70.0)}), d_47339), Value(0.0)}; invoke(t89333, NM(473), SITE(57694), t89334, uint32_t(3)); }); });
(void)({ const Value t89335 = p2_47352; ({ const Value t89336[] = {Value((num(w_47334) * 0.74)), Value((num(h4_47335) * 0.36)), Value(0.1), Value(0.12), (less(d_47339, Value(0.4), 0) ? TX(4085) : f6028(listed({Value(70.0), Value(80.0), Value(88.0)}), d_47339)), Value(0.0)}; invoke(t89335, NM(61), SITE(57695), t89336, uint32_t(6)); }); });
(void)({ const Value t89337 = p2_47352; ({ const Value t89338[] = {glue({TX(89), Value((num(w_47334) * 0.2)), TX(67), Value(g_47346), TX(393), Value((num(w_47334) * 0.1)), TX(67), Value((num(h4_47335) * 0.5)), TX(67), Value(((num(w_47334) * 0.2) + (0.01 * std::sin(num(t_47337))))), TX(67), Value((num(h4_47335) * 0.82)), TX(393), Value((num(w_47334) * 0.3)), TX(67), Value((num(h4_47335) * 0.5)), TX(67), Value((num(w_47334) * 0.24)), TX(67), Value(g_47346), TX(4008)}), f6028(listed({Value(74.0), Value(98.0), Value(62.0)}), d_47339), Value(0.0)}; invoke(t89337, NM(473), SITE(57696), t89338, uint32_t(3)); }); });
{ double a2_47359 = 0.0;
for (; less(Value(a2_47359), w_47334, 0); (void)(a2_47359 = (a2_47359 + 0.075))) {
(void)({ const Value t89340 = p2_47352; ({ const Value t89341[] = {Value(a2_47359), Value((g_47346 - 0.02)), Value(0.062), Value(({ double t89342 = (num(h4_47335) * 0.2); (t89342 + (Jmod((a2_47359 * 40.0), 3.0) * 0.004)); })), f6028(listed({Value(128.0), Value(112.0), Value(92.0)}), d_47339), Value(0.0)}; invoke(t89340, NM(61), SITE(57697), t89341, uint32_t(6)); }); });
} }
(void)({ const Value t89343 = p2_47352; ({ const Value t89344[] = {Value(0.0), Value(0.0), w_47334, Value(g_47346), f6028(listed({Value(126.0), Value(120.0), Value(108.0)}), d_47339), Value(0.0)}; invoke(t89343, NM(61), SITE(57698), t89344, uint32_t(6)); }); });
if (!equal(get(s2_47336, NM(1843), SITE(57699)), Value(false))) {
(void)f6032(p2_47352, g_47346, equal(get(s2_47336, NM(1843), SITE(57700)), TX(3021)), dim15_47345);
}
if (truthy(get(s2_47336, NM(1572), SITE(57701)))) {
(void)({ const Value t89345[] = {p2_47352, Value((num(w_47334) * 0.6)), Value((g_47346 * 0.38)), Value(0.135), get(s2_47336, NM(1572), SITE(57702)), get(s2_47336, NM(1144), SITE(57703))}; call(G.wreck_8374, undefined, t89345, uint32_t(6)); });
}
if ((!equal(get(s2_47336, NM(1843), SITE(57704)), Value(false)) && less(d_47339, Value(0.35), 0))) {
(void)({ const Value t89346 = p2_47352; ({ const Value t89347[] = {Value(0.2), Value((g_47346 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t89346, NM(470), SITE(57705), t89347, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t89348(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t89348.next();) { const Value t89349 = listOf(t89348.now()); Value a2_47361 = element(t89349, 0.0); Value b_47362 = element(t89349, 1.0); Value z_47363 = element(t89349, 2.0);
{
(void)({ const Value t89350 = p2_47352; ({ const Value t89351[] = {Value((num(a2_47361) * num(w_47334))), Value(g_47346), Value((num(b_47362) * num(w_47334))), Value(((num(z_47363) * num(h4_47335)) - g_47346)), f6028(({ const Value t89353 = ({ Value t89352 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t89352, double(i32((num(a2_47361) * 4.0)) | i32(0.0))); }); truthy(t89353) ? t89353 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_47339), Value(0.0)}; invoke(t89350, NM(61), SITE(57706), t89351, uint32_t(6)); }); });
{ double y_47364 = (g_47346 + 0.07);
for (; ({ double t89355 = y_47364; (t89355 < ((num(z_47363) * num(h4_47335)) - 0.06)); }); (void)(y_47364 = (y_47364 + 0.12))) {
{ double u2_47365 = ((num(a2_47361) * num(w_47334)) + 0.04);
for (; ({ double t89357 = u2_47365; (t89357 < ((num(add(a2_47361, b_47362)) * num(w_47334)) - 0.05)); }); (void)(u2_47365 = (u2_47365 + 0.09))) {
(void)({ const Value t89358 = p2_47352; ({ const Value t89359[] = {Value(u2_47365), Value(y_47364), Value(0.04), Value(0.06), (truthy(({ const bool t89361 = less(d_47339, Value(0.45), 0); !t89361 ? Value(t89361) : Value(Jmod(double(i32(({ double t89360 = (u2_47365 * 97.0); (t89360 + (y_47364 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(4085) : f6028(listed({Value(64.0), Value(76.0), Value(86.0)}), d_47339)), Value(0.0)}; invoke(t89358, NM(61), SITE(57707), t89359, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t89362 = p2_47352; ({ const Value t89363[] = {Value(0.0), Value(0.0), w_47334, Value(g_47346), f6028(listed({Value(92.0), Value(96.0), Value(98.0)}), d_47339), Value(0.0)}; invoke(t89362, NM(61), SITE(57708), t89363, uint32_t(6)); }); });
(void)({ const Value t89364 = p2_47352; ({ const Value t89365[] = {Value(0.0), Value((g_47346 - 0.012)), w_47334, Value(0.024), f6028(listed({Value(150.0), Value(150.0), Value(146.0)}), d_47339), Value(0.0)}; invoke(t89364, NM(61), SITE(57709), t89365, uint32_t(6)); }); });
double u_47360 = (Jmod(num(t_47337), 23.0) / 6.0);
if ((u_47360 < 1.0)) {
(void)({ const Value t89366 = p2_47352; ({ const Value t89367[] = {({ Value t89368 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t89368, Jmod(std::floor((num(t_47337) / 23.0)), 4.0)); }), ({ const Value t89369[] = {Value((-0.7)), add(w_47334, Value(0.2)), Value(u_47360)}; call(G.mix7_2423, undefined, t89369, uint32_t(3)); }), Value((g_47346 * 0.35)), Value(0.15), made(SHAPE(990), {Value(Jmod(std::floor((num(t_47337) / 23.0)), 2.0)), Value(1.0), Value(((-u_47360) * 50.0)), Value(less(d_47339, Value(0.4), 0))})}; invoke(t89366, NM(1146), SITE(57710), t89367, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t89371 = get(s2_47336, NM(459), SITE(57711)); !truthy(t89371) ? t89371 : Value(({ Value t89370 = get(get(s2_47336, NM(459), SITE(57712)), NM(174), SITE(57713)); !equal(t89370, ({ 0.0; undefined; })); })); }))) {
{
double u_47366 = ((num(t_47337) - num(get(get(s2_47336, NM(459), SITE(57714)), NM(174), SITE(57715)))) / 7.0);
if (((u_47366 > 0.0) && (u_47366 < 1.0))) {
(void)({ const Value t89372 = p2_47352; ({ const Value t89373[] = {get(get(s2_47336, NM(459), SITE(57716)), NM(532), SITE(57717)), ({ const Value t89374[] = {add(w_47334, Value(0.1)), Value((-0.8)), Value(u_47366)}; call(G.mix7_2423, undefined, t89374, uint32_t(3)); }), Value((g_47346 * 0.12)), Value(0.17), made(SHAPE(991), {({ const Value t89375 = get(get(s2_47336, NM(459), SITE(57718)), NM(1232), SITE(57719)); truthy(t89375) ? t89375 : Value(0.0); }), Value(1.0), Value((u_47366 * 40.0)), Value(1.0), Value(less(d_47339, Value(0.4), 0))})}; invoke(t89372, NM(1146), SITE(57720), t89373, uint32_t(5)); }); });
}
}
}
if (equal(wet7_47341, Value(1.0))) {
{ double n3_47367 = 0.0;
for (; (n3_47367 < 34.0); (n3_47367 = (n3_47367 + 1.0))) {
{
double a2_47368 = ((Jmod((n3_47367 * 61.0), 100.0) / 100.0) * num(w_47334)); double b_47369 = (num(h4_47335) - Jmod(({ double t89377 = ((Jmod((n3_47367 * 37.0), 100.0) / 100.0) * num(h4_47335)); (t89377 + (num(t_47337) * 2.6)); }), num(h4_47335)));
(void)({ const Value t89378 = p2_47352; ({ const Value t89379[] = {listed({listed({Value(a2_47368), Value(b_47369)}), listed({Value((a2_47368 - 0.008)), Value((b_47369 - 0.05))})}), TX(4086), Value(0.004)}; invoke(t89378, NM(117), SITE(57721), t89379, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47341, Value(2.0))) {
{ double n3_47370 = 0.0;
for (; (n3_47370 < 34.0); (n3_47370 = (n3_47370 + 1.0))) {
{
double a2_47371 = Jmod(({ double t89382 = ((Jmod((n3_47370 * 61.0), 100.0) / 100.0) * num(w_47334)); (t89382 + (0.03 * std::sin(({ double t89381 = (num(t_47337) * 0.8); (t89381 + n3_47370); })))); }), num(w_47334)); double b_47372 = (num(h4_47335) - Jmod(({ double t89384 = ((Jmod((n3_47370 * 37.0), 100.0) / 100.0) * num(h4_47335)); (t89384 + ({ double t89383 = (num(t_47337) * 0.22); (t89383 * (1.0 + (Jmod(n3_47370, 3.0) * 0.2))); })); }), num(h4_47335)));
(void)({ const Value t89385 = p2_47352; ({ const Value t89386[] = {Value(a2_47371), Value(b_47372), Value(0.012), Value(0.012), TX(4087), Value(0.0)}; invoke(t89385, NM(61), SITE(57722), t89386, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_47341, Value(3.0))) {
(void)({ const Value t89387 = p2_47352; ({ const Value t89388[] = {Value(0.0), Value(0.0), w_47334, h4_47335, ({ const Value t89389[] = {({ const Value t89390[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47339}; call(G.mixc15_6040, undefined, t89390, uint32_t(3)); }), Value(0.62)}; call(G.css9_6041, undefined, t89389, uint32_t(2)); }), Value(0.0)}; invoke(t89387, NM(61), SITE(57723), t89388, uint32_t(6)); }); });
}
if (equal(wet7_47341, Value(2.0))) {
(void)({ const Value t89391 = p2_47352; ({ const Value t89392[] = {Value(0.0), Value(0.0), w_47334, Value((g_47346 * 0.5)), f6028(listed({Value(232.0), Value(238.0), Value(242.0)}), d_47339), Value(0.0)}; invoke(t89391, NM(61), SITE(57724), t89392, uint32_t(6)); }); });
}
return undefined;
}
// function 177705
Value w6054(const Call& c) { (void)c;   const Value u_47470 = c.fn->held_()[0]; const Value v_47471 = c.fn->held_()[1]; const Value n3_47473 = c.fn->held_()[2]; const Value s2_47420 = c.fn->held_()[3];  Value p3_47474 = c[0]; 
(void)({ const Value t89569 = p3_47474; ({ const Value t89570[] = {Value(0.0), Value(0.0), u_47470, v_47471, TX(4140)}; invoke(t89569, NM(61), SITE(57840), t89570, uint32_t(5)); }); });
(void)({ const Value t89571 = p3_47474; ({ const Value t89572[] = {Value(0.01), Value(0.014), Value((num(u_47470) - 0.02)), Value((num(v_47471) - 0.024)), element(listed({TX(4141), TX(4142), TX(4016)}), n3_47473), Value(0.0)}; invoke(t89571, NM(61), SITE(57841), t89572, uint32_t(6)); }); });
(void)({ const Value t89573 = p3_47474; ({ const Value t89574[] = {((equal(n3_47473, Value(0.0)) && !looseEqual(get(s2_47420, NM(2413), SITE(57843)), null)) ? get(s2_47420, NM(2413), SITE(57842)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_47473)), Value(0.05), Value(0.03), Value((truthy(n3_47473) ? 0.024 : 0.032)), made(SHAPE(986), {Value(1.0), Value(0.0)})}; invoke(t89573, NM(1146), SITE(57844), t89574, uint32_t(5)); }); });
if ((!truthy(n3_47473) && !looseEqual(get(s2_47420, NM(2413), SITE(57845)), null))) {
{
(void)({ const Value t89575 = p3_47474; ({ const Value t89576[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(4143), Value(0.016)}; invoke(t89575, NM(117), SITE(57846), t89576, uint32_t(3)); }); });
(void)({ const Value t89577 = p3_47474; ({ const Value t89578[] = {Value(0.035), Value(0.088), Value(0.011), TX(4144), Value(0.0)}; invoke(t89577, NM(171), SITE(57847), t89578, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178676
Value w6144(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47762 = c[0]; 
return ({ const Value t90170[] = {p2_47762, made(SHAPE(1008), {Value(1.0)})}; call(G.silencer_2453, undefined, t90170, uint32_t(2)); });
}
// function 180808
Value w6319(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_48350 = c.fn->held_()[0];  Value p3_48351 = c[0]; 
return ({ const Value t91950[] = {p3_48351, L5_48350}; call(G.spanner_2463, undefined, t91950, uint32_t(2)); });
}
// function 180824
Value w6322(const Call& c) { (void)c;     Value p2_48354 = c[0]; 
(void)({ const Value t91967 = p2_48354; ({ const Value t91968[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4593), Value(1.0), Value(0.006)}; invoke(t91967, NM(61), SITE(59164), t91968, uint32_t(7)); }); });
(void)({ const Value t91969 = p2_48354; ({ const Value t91970[] = {Value(0.1), Value(0.14), Value(0.065), TX(4594), Value(0.0)}; invoke(t91969, NM(171), SITE(59165), t91970, uint32_t(5)); }); });
(void)({ const Value t91971 = p2_48354; ({ const Value t91972[] = {TX(4595), Value(0.1), Value(0.125), Value(0.042), TX(4219)}; invoke(t91971, NM(174), SITE(59166), t91972, uint32_t(5)); }); });
(void)({ const Value t91973 = p2_48354; ({ const Value t91974[] = {TX(4596), Value(0.1), Value(0.02), Value(0.032), TX(4485)}; invoke(t91973, NM(174), SITE(59167), t91974, uint32_t(5)); }); });
return undefined;
}
// function 181879
Value w6374(const Call& c) { (void)c;     Value p2_48510 = c[0]; 
return f6355(p2_48510, undefined);
}
// fx 182070
Value w6416(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48625 = truthy(c.fn->held_()[0]); const Value G23_48616 = c.fn->held_()[1]; const Value d_48614 = c.fn->held_()[2]; const Value t_48624 = c.fn->held_()[3]; const double t1_48619 = num(c.fn->held_()[4]);  Value x_48631 = c[0]; Value V5_48632 = c[1]; Value X__48633 = c[2]; 
if (run9_48625) {
(void)({ const Value t92681[] = {x_48631, V5_48632, G23_48616, get(d_48614, NM(532), SITE(59549)), t_48624, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_6258, undefined, t92681, uint32_t(8)); });
}
if (truthy(({ const Value t92682[] = {t_48624, Value(t1_48619), Value((t1_48619 + 0.5))}; call(G.on7_6243, undefined, t92682, uint32_t(3)); }))) {
(void)({ const Value t92683[] = {x_48631, ({ const Value t92684 = V5_48632; ({ const Value t92685[] = {Value((num(get(G23_48616, NM(166), SITE(59550))) - 0.3))}; invoke(t92684, NM(481), SITE(59551), t92685, uint32_t(1)); }); }), Value(({ Value t92686 = get(V5_48632, NM(8), SITE(59552)); (num(t92686) - (0.06 * num(get(V5_48632, NM(152), SITE(59553))))); })), get(V5_48632, NM(152), SITE(59554)), t_48624, Value(12.0), Value(0.5)}; call(G.sparks2_6062, undefined, t92683, uint32_t(7)); });
}
if (truthy(({ const Value t92687[] = {t_48624, Value((t1_48619 - 0.1)), Value((t1_48619 + 1.2))}; call(G.on7_6243, undefined, t92687, uint32_t(3)); }))) {
{
double u_48634 = (((num(t_48624) - t1_48619) + 0.1) / 1.3);
(void)({ Value t92691 = ({ const Value t92688 = V5_48632; ({ const Value t92689[] = {Value((num(get(G23_48616, NM(166), SITE(59555))) - 0.4))}; invoke(t92688, NM(481), SITE(59556), t92689, uint32_t(1)); }); }); double t92692 = ({ Value t92690 = get(V5_48632, NM(8), SITE(59557)); (num(t92690) - (0.1 * num(get(V5_48632, NM(152), SITE(59558))))); }); double t92693 = ((0.5 + u_48634) * num(get(V5_48632, NM(152), SITE(59559)))); double t92694 = ((0.12 + (0.2 * u_48634)) * num(get(V5_48632, NM(152), SITE(59560)))); f2046(x_48631, t92691, Value(t92692), Value(t92693), Value(t92694), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_48634)))); });
}
}
return undefined;
}
// function 182384
Value w6524(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48947 = c[0]; 
(void)({ const Value t93217[] = {p2_48947, Value(0.52)}; call(G.half3_6248, undefined, t93217, uint32_t(2)); });
(void)({ const Value t93218 = p2_48947; ({ const Value t93219[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4760), Value(0.0)}; invoke(t93218, NM(124), SITE(59945), t93219, uint32_t(3)); }); });
(void)({ const Value t93220 = p2_48947; ({ const Value t93221[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4759), Value(0.05)}; invoke(t93220, NM(117), SITE(59946), t93221, uint32_t(3)); }); });
return undefined;
}
// function 182848
Value w6620(const Call& c) { (void)c;   const Value t_49343 = c.fn->held_()[0];  Value p2_49349 = c[0]; 
(void)({ const Value t93940 = p2_49349; ({ const Value t93941[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t93942 = p2_49349; ({ const Value t93943[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4819)}), listed({Value(0.6), TX(1941)}), listed({Value(1.0), TX(4820)})}; invoke(t93942, NM(127), SITE(60367), t93943, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t93940, NM(61), SITE(60368), t93941, uint32_t(7)); }); });
(void)({ const Value t93944 = p2_49349; ({ const Value t93945[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(4148)}; invoke(t93944, NM(61), SITE(60369), t93945, uint32_t(5)); }); });
if (less(t_49343, Value(2.2), 1)) {
(void)({ const Value t93946 = p2_49349; ({ const Value t93947[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(376), Value(0.025)}; invoke(t93946, NM(117), SITE(60370), t93947, uint32_t(3)); }); });
}
return undefined;
}
// view 185682
Value w6751(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49914 = num(c.fn->held_()[0]); const double B14_49915 = num(c.fn->held_()[1]); const Value P15_49909 = c.fn->held_()[2]; const Value view10_49917 = c.fn->held_()[3];  Value t_49918 = c[0]; 
return (truthy(({ const Value t94894[] = {t_49918, Value(A3_49914), Value(B14_49915)}; call(G.on12_6413, undefined, t94894, uint32_t(3)); })) ? listed({get(P15_49909, NM(186), SITE(61060)), Value(1.3), Value((({ Value t94893 = get(P15_49909, NM(526), SITE(61061)); (num(t94893) - num(get(P15_49909, NM(12), SITE(61062)))); }) / 1.7))}) : view10_49917);
}
// y 185689
double f6755(double u_49930) { 
return (2.5 - (0.34 * std::sin((u_49930 * M_PI))));
}
// byPlace 194425
Value f6816(Value list5_50187, Value more8_50188) { Globals& G = *now_; 
Value all6_50189 = Value(array()); Value l_50190 = ({ const Value t95551[] = {list5_50187}; call(G.inPlay_5152, undefined, t95551, uint32_t(1)); });
for (Walk t95552(({ Arr* t95553 = array(2); spread(t95553, list5_50187); spread(t95553, more8_50188); Value{t95553}; })); t95552.next();) { Value c2_50191 = t95552.now();
(void)({ const Value t95554 = c2_50191; put(all6_50189, get(c2_50191, NM(532), SITE(61564)), t95554); t95554; });
}
(void)({ Value t95556 = get(global(NM(2530), SITE(61565)), NM(2531), SITE(61566)); ({ const Value t95555 = Value(function(w6817, "", 0, {l_50190}, 2)); put(all6_50189, t95556, t95555); t95555; }); });
(void)({ const Value t95557 = Value(function(w6818, "", 1, {list5_50187}, 2)); set(all6_50189, NM(208), t95557, SITE(61567)); t95557; });
return all6_50189;
}
// function 198094
Value w6908(const Call& c) { (void)c;   const Value used_50471 = c.fn->held_()[0];  Value n3_50480 = c[0]; 
return Value(!truthy(({ const Value t97008 = used_50471; ({ const Value t97009[] = {n3_50480}; invoke(t97008, NM(443), SITE(63161), t97009, uint32_t(1)); }); })));
}
// small 29
Value w6952(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_231;
}
// watch 128
Value w6969(const Call& c) { (void)c;      
return undefined;
}
// berth 909
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value w_50992 = c[0]; 
return ((!truthy(get(G.low_68, NM(2579), SITE(65193))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? ({ const Value t98981[] = {w_50992}; call(G.flanks_110, undefined, t98981, uint32_t(1)); }) : (truthy(call(G.eights_108, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_107 + 3.0)), Value((({ double t98982 = (num(w_50992) - num(call(G.eights_108, undefined, nullptr, uint32_t(0)))); (t98982 + G.COL_107); }) + 3.0))}) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t98986 = !truthy(get(G.EYE_113, NM(654), SITE(65191))); !t98986 ? Value(t98986) : get(G.HUD_71, NM(474), SITE(65192)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_77, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_113, NM(654), SITE(65190))) ? Value((truthy(({ const bool t98985 = less(global(NM(9), SITE(65185)), Value(700.0), 0); !t98985 ? Value(t98985) : ({ const Value t98983 = get(get(global(NM(5), SITE(65186)), NM(6), SITE(65187)), NM(18), SITE(65188)); ({ const Value t98984[] = {TX(2904)}; invoke(t98983, NM(2097), SITE(65189), t98984, uint32_t(1)); }); }); })) ? Jmax(14.0, (num(w_50992) - 246.0)) : 14.0)) : add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t98987[] = {Value((num(w_50992) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98987, uint32_t(3)); }), Value(0.0)}))));
}
// vmax 1505
Value f7163(Value D11_51454, Value TOP17_51432, Value bodyOf3_51422) { 
Value own9_51455 = ({ const Value t99917 = element(TOP17_51432, ({ const Value t99916[] = {get(get(D11_51454, NM(1146), SITE(66066)), NM(532), SITE(66067))}; call(bodyOf3_51422, undefined, t99916, uint32_t(1)); })); truthy(t99917) ? t99917 : Value(0.0); }); Value v_51456 = ({ const Value t99918 = get(get(D11_51454, NM(1146), SITE(66068)), NM(2536), SITE(66069)); truthy(t99918) ? t99918 : Value(200.0); });
return (truthy(({ const Value t99919 = own9_51455; !truthy(t99919) ? t99919 : Value(less(v_51456, Value((num(own9_51455) * 1.02)), 2)); })) ? own9_51455 : Value((std::ceil(((num(v_51456) * 1.12) / 20.0)) * 20.0)));
}
// live 1819
Value w7198(const Call& c) { (void)c; Value self = c.self;  const Value water5_51415 = c.fn->held_()[0]; const Value oilP2_51413 = c.fn->held_()[1]; const Value fuel2_51416 = c.fn->held_()[2]; const Value oilT2_51414 = c.fn->held_()[3]; const Value volt2_51418 = c.fn->held_()[4]; const Value num22_51419 = c.fn->held_()[5]; const Value ITAL_51427 = c.fn->held_()[6];  Value p_51634 = c[0]; Value S44_51635 = c[1]; Value D11_51636 = c[2]; Value v_51637 = c[3]; 
Value t_51638 = get(v_51637, NM(174), SITE(66334));
(void)({ const Value t100379 = listed({({ const Value t100373[] = {t_51638}; call(water5_51415, undefined, t100373, uint32_t(1)); }), ({ const Value t100374[] = {t_51638}; call(oilP2_51413, undefined, t100374, uint32_t(1)); }), ({ const Value t100375[] = {t_51638, D11_51636}; call(fuel2_51416, undefined, t100375, uint32_t(2)); }), ({ const Value t100376[] = {t_51638}; call(oilT2_51414, undefined, t100376, uint32_t(1)); }), ({ const Value t100377[] = {t_51638}; call(volt2_51418, undefined, t100377, uint32_t(1)); }), Value((num(({ const Value t100378[] = {t_51638}; call(volt2_51418, undefined, t100378, uint32_t(1)); })) * 0.8))}); ({ const Value t100380[] = {Value(function(w7199, "", 2, {p_51634, self}, 2))}; invoke(t100379, NM(21), SITE(66335), t100380, uint32_t(1)); }); });
(void)({ const Value t100381[] = {p_51634, get(v_51637, NM(1119), SITE(66336)), Value(122.0), Value(9.0), Value(24.0), TX(5647), Value(60.0)}; call(num22_51419, undefined, t100381, uint32_t(7)); });
(void)({ const Value t100382 = p_51634; ({ const Value t100383[] = {get(v_51637, NM(2755), SITE(66337)), Value(122.0), Value(26.0), Value(7.8), TX(5651), made(SHAPE(1301), {Value(60.0)})}; invoke(t100382, NM(39), SITE(66338), t100383, uint32_t(6)); }); });
(void)({ const Value t100384 = p_51634; ({ const Value t100385[] = {get(v_51637, NM(38), SITE(66339)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t100386 = v_51637; ({ const Value t100387[] = {TX(5647), TX(5654)}; invoke(t100386, NM(190), SITE(66340), t100387, uint32_t(2)); }); }), ({ Obj* t100388 = object(2); copyInto(t100388, ITAL_51427); t100388->put(NM(1961), Value(24.0)); Value{t100388}; })}; invoke(t100384, NM(2747), SITE(66341), t100385, uint32_t(6)); }); });
(void)({ const Value t100389 = p_51634; ({ const Value t100390[] = {Value(0.0), Value((-8.0)), ({ const Value t100391 = p_51634; ({ const Value t100392[] = {S44_51635, get(v_51637, NM(0), SITE(66342))}; invoke(t100391, NM(1510), SITE(66343), t100392, uint32_t(2)); }); }), TX(5537), Value(69.0), Value(5.0), TX(5655), Value(14.0)}; invoke(t100389, NM(1520), SITE(66344), t100390, uint32_t(8)); }); });
(void)({ const Value t100393 = p_51634; ({ const Value t100394[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1916)}; invoke(t100393, NM(349), SITE(66345), t100394, uint32_t(4)); }); });
(void)({ const Value t100395 = p_51634; ({ const Value t100396[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5656)}; invoke(t100395, NM(48), SITE(66346), t100396, uint32_t(5)); }); });
return undefined;
}
// amp 4388
Value w7367(const Call& c) { (void)c;     Value p_52812 = c[0]; Value x_52813 = c[1]; Value y_52814 = c[2]; Value h4_52815 = c[3]; Value c2_52816 = c[4]; Value w_52817 = c[5]; 
double q2_52818 = (num(h4_52815) / 2.0);
(void)({ const Value t103313 = p_52812; ({ const Value t103314[] = {c2_52816, w_52817, Value((num(x_52813) - (q2_52818 * 0.62))), add(y_52814, Value((q2_52818 * 0.85))), x_52813, Value((num(y_52814) - (q2_52818 * 0.85))), add(x_52813, Value((q2_52818 * 0.62))), add(y_52814, Value((q2_52818 * 0.85)))}; invoke(t103313, NM(49), SITE(68044), t103314, uint32_t(8)); }); });
(void)({ const Value t103315 = p_52812; ({ const Value t103316[] = {c2_52816, w_52817, Value((num(x_52813) - (q2_52818 * 0.38))), add(y_52814, Value((q2_52818 * 0.2))), add(x_52813, Value((q2_52818 * 0.38))), add(y_52814, Value((q2_52818 * 0.2)))}; invoke(t103315, NM(49), SITE(68045), t103316, uint32_t(6)); }); });
return undefined;
}
// labels 4860
Value w7415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53153 = c[0]; Value r4_53154 = c[1]; Value h4_53155 = c[2]; Value c2_53156 = c[3]; Value t103893 = c[4]; if (t103893.undef()) t103893 = Value(object()); const Value t103894 = t103893; needObject(t103894); Value t103895 = get(t103894, NM(268), SITE(68444)); if (t103895.undef()) t103895 = Value(object()); Value st6_53157 = t103895; Value red_53158 = get(t103894, NM(24), SITE(68445)); Value follow3_53159 = get(t103894, NM(2707), SITE(68446)); Value f3_53160 = get(t103894, NM(116), SITE(68447)); Value t103896 = get(t103894, NM(26), SITE(68448)); if (t103896.undef()) t103896 = Value(object()); Value font_53161 = t103896; Value t103897 = get(t103894, NM(123), SITE(68449)); if (t103897.undef()) t103897 = Value(0.0); Value from4_53162 = t103897; Value t103898 = get(t103894, NM(529), SITE(68450)); if (t103898.undef()) t103898 = Value(1.0); Value every2_53163 = t103898; Value t103899 = get(t103894, NM(428), SITE(68451)); if (t103899.undef()) t103899 = Value(INFINITY); Value to2_53164 = t103899; 
double n3_53165 = ({ double t103901 = ({ Value t103900 = get(S44_53153, NM(130), SITE(68452)); (num(t103900) / num(get(S44_53153, NM(2770), SITE(68453)))); }); (t103901 / num(every2_53163)); });
Value far8_53166 = lengthOf(Value(toStr(Value(Jround(({ Value t103902 = get(S44_53153, NM(130), SITE(68454)); (num(t103902) / num(get(S44_53153, NM(2750), SITE(68455)))); }))))), SITE(68456)); double room9_53167 = (std::fabs(({ Value t103909 = ({ const Value t103903 = self; ({ const Value t103904[] = {S44_53153, get(S44_53153, NM(130), SITE(68457))}; invoke(t103903, NM(1510), SITE(68458), t103904, uint32_t(2)); }); }); (num(t103909) - num(({ const Value t103905 = self; ({ const Value t103906[] = {S44_53153, Value(({ Value t103908 = get(S44_53153, NM(130), SITE(68459)); (num(t103908) - ({ Value t103907 = get(S44_53153, NM(2770), SITE(68460)); (num(t103907) * num(every2_53163)); })); }))}; invoke(t103905, NM(1510), SITE(68461), t103906, uint32_t(2)); }); }))); })) * num(r4_53154)); Value wide4_53168 = (truthy(f3_53160) ? Value(0.56) : ({ Value t103912 = ({ const Value t103910 = get(st6_53157, NM(4), SITE(68462)); truthy(t103910) ? t103910 : Value(0.6); }); add(t103912, ({ const Value t103911 = get(st6_53157, NM(359), SITE(68463)); !t103911.none() ? t103911 : Value(0.24); })); }));
(void)(h4_53155 = Value(({ Value t103913 = h4_53155; Jmin(num(t103913), ((room9_53167 * 0.86) / (num(far8_53166) * num(wide4_53168)))); })));
if ((({ Value t103914 = h4_53155; (num(t103914) * num(get(self, NM(152), SITE(68464)))); }) < 7.0)) {
(void)(every2_53163 = Value(({ Value t103917 = every2_53163; (num(t103917) * num(({ const Value t103915 = self; ({ const Value t103916[] = {S44_53153, Value(room9_53167), Value((7.0 / num(get(self, NM(152), SITE(68465))))), Value((num(wide4_53168) * 0.92))}; invoke(t103915, NM(529), SITE(68466), t103916, uint32_t(4)); }); }))); })));
}
(void)(n3_53165 = ({ double t103919 = ({ Value t103918 = get(S44_53153, NM(130), SITE(68467)); (num(t103918) / num(get(S44_53153, NM(2770), SITE(68468)))); }); (t103919 / num(every2_53163)); }));
{ double i_53169 = 0.0;
for (; ({ double t103921 = i_53169; (t103921 <= (n3_53165 + 0.01)); }); (i_53169 = (i_53169 + 1.0))) {
{
double v_53170 = ({ double t103923 = ({ double t103922 = i_53169; (t103922 * num(get(S44_53153, NM(2770), SITE(68469)))); }); (t103923 * num(every2_53163)); });
if ((less(Value(v_53170), from4_53162, 0) || less(Value(v_53170), to2_53164, 1))) {
continue;
}
Value a2_53171 = ({ const Value t103924 = self; ({ const Value t103925[] = {S44_53153, Value(v_53170)}; invoke(t103924, NM(1510), SITE(68470), t103925, uint32_t(2)); }); }); Value X_53172 = ({ Value t103926 = get(S44_53153, NM(7), SITE(68471)); add(t103926, Value((std::cos(num(a2_53171)) * num(r4_53154)))); }); Value Y_53173 = ({ Value t103927 = get(S44_53153, NM(8), SITE(68472)); add(t103927, Value((std::sin(num(a2_53171)) * num(r4_53154)))); }); Value s2_53174 = Value(toStr(Value((v_53170 / num(get(S44_53153, NM(2750), SITE(68473))))))); Value col_53175 = (truthy(({ const Value t103928 = red_53158; !truthy(t103928) ? t103928 : Value((v_53170 >= (num(get(S44_53153, NM(24), SITE(68474))) - 1.0))); })) ? red_53158 : c2_53156); Value rot_53176 = (truthy(follow3_53159) ? add(a2_53171, Value((G.PI_134 / 2.0))) : Value(0.0));
if (truthy(f3_53160)) {
(void)({ const Value t103929 = self; ({ const Value t103930[] = {s2_53174, X_53172, Y_53173, Value((num(h4_53155) * 1.36)), col_53175, ({ Obj* t103931 = object(3); t103931->put(NM(116), f3_53160); copyInto(t103931, font_53161); t103931->put(NM(894), rot_53176); Value{t103931}; })}; invoke(t103929, NM(39), SITE(68475), t103930, uint32_t(6)); }); });
} else {
(void)({ const Value t103932 = self; ({ const Value t103933[] = {s2_53174, X_53172, Y_53173, (truthy(({ const Value t103940 = get(S44_53153, NM(683), SITE(68478)); !truthy(t103940) ? t103940 : Value(({ double t103939 = i_53169; (t103939 < n3_53165); })); })) ? Value(({ Value t103938 = h4_53155; Jmin(num(t103938), ({ double t103937 = (0.74 * num(r4_53154)); (t103937 * std::fabs((num(({ const Value t103934 = self; ({ const Value t103935[] = {S44_53153, Value((v_53170 + ({ Value t103936 = get(S44_53153, NM(2770), SITE(68476)); (num(t103936) * num(every2_53163)); })))}; invoke(t103934, NM(1510), SITE(68477), t103935, uint32_t(2)); }); })) - num(a2_53171)))); })); })) : h4_53155), col_53175, st6_53157, rot_53176}; invoke(t103932, NM(2747), SITE(68479), t103933, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// front 5777
Value w7506(const Call& c) { Globals& G = *now_; (void)c;     Value p_53602 = c[0]; Value S44_53603 = c[1]; 
Value R6_53604 = get(S44_53603, NM(24), SITE(69370));
(void)({ const double t105351 = 0.9; set(get(p_53602, NM(7), SITE(69371)), NM(30), Value(t105351), SITE(69372)); t105351; });
(void)({ const Value t105352 = p_53602; ({ const Value t105353[] = {S44_53603, Value((num(R6_53604) * 0.54)), Value((num(R6_53604) * 0.86)), Value(81.6), Value(4.4), TX(6408)}; invoke(t105352, NM(1121), SITE(69373), t105353, uint32_t(6)); }); });
(void)({ const Value t105354 = p_53602; ({ const Value t105355[] = {S44_53603, Value((num(R6_53604) * 0.86)), R6_53604, Value(81.6), Value(4.4), TX(6409)}; invoke(t105354, NM(1121), SITE(69374), t105355, uint32_t(6)); }); });
Value a2_53605 = ({ const Value t105356 = p_53602; ({ const Value t105357[] = {S44_53603, R6_53604}; invoke(t105356, NM(1510), SITE(69375), t105357, uint32_t(2)); }); }); double c2_53606 = std::cos(num(a2_53605)); double s2_53607 = std::sin(num(a2_53605));
(void)({ const Value t105358 = p_53602; ({ const Value t105359[] = {TX(6410), Value(4.4), Value((c2_53606 * 64.0)), Value((s2_53607 * 64.0)), Value((c2_53606 * 84.0)), Value((s2_53607 * 84.0))}; invoke(t105358, NM(49), SITE(69376), t105359, uint32_t(6)); }); });
Value b_53608 = ({ const Value t105360[] = {Value((-149.0))}; call(G.clk_137, undefined, t105360, uint32_t(1)); }); double d_53609 = std::cos(num(b_53608)); double e_53610 = std::sin(num(b_53608));
(void)({ const Value t105361 = p_53602; ({ const Value t105362[] = {TX(6411), Value(2.6), Value((d_53609 * 78.0)), Value((e_53610 * 78.0)), Value((d_53609 * 92.0)), Value((e_53610 * 92.0))}; invoke(t105361, NM(49), SITE(69377), t105362, uint32_t(6)); }); });
(void)({ const double t105363 = 1.0; set(get(p_53602, NM(7), SITE(69378)), NM(30), Value(t105363), SITE(69379)); t105363; });
return undefined;
}
// back 5952
Value w7520(const Call& c) { Globals& G = *now_; (void)c;     Value p_53675 = c[0]; Value S44_53676 = c[1]; 
(void)({ const Value t105570 = p_53675; ({ const Value t105571[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5832), TX(6443), Value(1.4)}; invoke(t105570, NM(509), SITE(69511), t105571, uint32_t(5)); }); });
(void)({ const Value t105572 = p_53675; ({ const Value t105573[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(6012)}; invoke(t105572, NM(509), SITE(69512), t105573, uint32_t(3)); }); });
(void)({ const Value t105574 = p_53675; ({ const Value t105575[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6444)}; invoke(t105574, NM(349), SITE(69513), t105575, uint32_t(4)); }); });
(void)({ const Value t105576 = p_53675; ({ const Value t105577[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6445), TX(6446)}; invoke(t105576, NM(930), SITE(69514), t105577, uint32_t(5)); }); });
(void)({ const Value t105578 = p_53675; ({ const Value t105579[] = {S44_53676, Value(85.0), made(SHAPE(1343), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6447), TX(6447), TX(6448)}), TX(6449)})}; invoke(t105578, NM(2748), SITE(69515), t105579, uint32_t(3)); }); });
(void)({ const Value t105580 = p_53675; ({ const Value t105581[] = {S44_53676, get(S44_53676, NM(24), SITE(69516)), get(S44_53676, NM(130), SITE(69517)), Value(86.0), Value(2.4), TX(6449)}; invoke(t105580, NM(1121), SITE(69518), t105581, uint32_t(6)); }); });
(void)({ const Value t105582 = p_53675; ({ const Value t105583[] = {S44_53676, Value(62.0), Value(13.5), TX(6447), made(SHAPE(1298), {({ Obj* t105584 = object(2); copyInto(t105584, G.SANS_166); t105584->put(NM(174), Value(0.14)); Value{t105584}; }), TX(6450)})}; invoke(t105582, NM(2749), SITE(69519), t105583, uint32_t(5)); }); });
(void)({ const Value t105585 = p_53675; ({ const Value t105586[] = {add(TX(5584), get(S44_53676, NM(2750), SITE(69520))), Value((-42.0)), Value(38.0), Value(8.0), TX(6451)}; invoke(t105585, NM(440), SITE(69521), t105586, uint32_t(5)); }); });
for (Walk t105587(listed({listed({Value(55.0), TX(1391)}), listed({Value(105.0), TX(1830)})})); t105587.next();) { const Value t105588 = listOf(t105587.now()); Value px3_53677 = element(t105588, 0.0); Value a2_53678 = element(t105588, 1.0);
{
double y_53679 = (equal(px3_53677, Value(55.0)) ? (-57.0) : (-40.0)); double r4_53680 = 24.0;
(void)({ const Value t105589 = p_53675; ({ const Value t105590[] = {px3_53677, Value(y_53679), Value(r4_53680), TX(6444)}; invoke(t105589, NM(349), SITE(69522), t105590, uint32_t(4)); }); });
(void)({ const Value t105591 = p_53675; ({ const Value t105592[] = {px3_53677, Value(y_53679), Value((r4_53680 - 1.2)), TX(6445), TX(6446)}; invoke(t105591, NM(930), SITE(69523), t105592, uint32_t(5)); }); });
{ double i_53681 = 0.0;
for (; (i_53681 <= 4.0); (i_53681 = (i_53681 + 1.0))) {
{
Value q2_53682 = ({ const Value t105594[] = {Value(((-70.0) + (i_53681 * 35.0)))}; call(G.clk_137, undefined, t105594, uint32_t(1)); }); double c2_53683 = std::cos(num(q2_53682)); double s2_53684 = std::sin(num(q2_53682));
(void)({ const Value t105595 = p_53675; ({ const Value t105596[] = {(equal(px3_53677, Value(55.0)) ? ((i_53681 == 4.0) ? TX(6449) : TX(6447)) : (truthy(i_53681) ? TX(6447) : TX(6449))), Value((truthy(Jmod(i_53681, 2.0)) ? 1.2 : 2.2)), add(px3_53677, Value((c2_53683 * 20.6))), Value(((y_53679 + 5.0) + (s2_53684 * 20.6))), add(px3_53677, Value((c2_53683 * 15.0))), Value(((y_53679 + 5.0) + (s2_53684 * 15.0)))}; invoke(t105595, NM(49), SITE(69524), t105596, uint32_t(6)); }); });
}
} }
(void)({ const Value t105597 = p_53675; ({ const Value t105598[] = {(equal(px3_53677, Value(55.0)) ? TX(5494) : TX(5491)), px3_53677, Value((y_53679 + 15.0)), Value(7.6), TX(6447), made(SHAPE(186), {Value(6.4)})}; invoke(t105597, NM(440), SITE(69525), t105598, uint32_t(6)); }); });
}
}
(void)({ const Value t105599 = p_53675; ({ const Value t105600[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6452), TX(6453), Value(1.4)}; invoke(t105599, NM(488), SITE(69526), t105600, uint32_t(8)); }); });
(void)({ const Value t105601 = p_53675; ({ const Value t105602[] = {TX(6362), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t105601, NM(49), SITE(69527), t105602, uint32_t(6)); }); });
return undefined;
}
// hole5 6273
Value f7552(Value x_53843, Value y_53844, Value r4_53845, Value p_53839) { 
(void)({ const Value t106051 = p_53839; ({ const Value t106052[] = {x_53843, y_53844, add(r4_53845, Value(6.0)), ({ const Value t106053 = p_53839; ({ const Value t106054[] = {Value(0.0), Value(((num(y_53844) - num(r4_53845)) - 6.0)), Value(0.0), add(add(y_53844, r4_53845), Value(6.0)), TX(6541), TX(6540)}; invoke(t106053, NM(335), SITE(69826), t106054, uint32_t(6)); }); })}; invoke(t106051, NM(349), SITE(69827), t106052, uint32_t(4)); }); });
(void)({ const Value t106055 = p_53839; ({ const Value t106056[] = {x_53843, y_53844, add(r4_53845, Value(1.5)), TX(6539)}; invoke(t106055, NM(349), SITE(69828), t106056, uint32_t(4)); }); });
(void)({ const Value t106057 = p_53839; ({ const Value t106058[] = {x_53843, y_53844, r4_53845, TX(6542), TX(6543)}; invoke(t106057, NM(930), SITE(69829), t106058, uint32_t(5)); }); });
return undefined;
}
// back 6563
Value w7587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53980 = c[0]; Value S44_53981 = c[1]; 
(void)({ const Value t106453 = p_53980; ({ const Value t106454[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5756), TX(6416), Value(1.4)}; invoke(t106453, NM(509), SITE(70088), t106454, uint32_t(5)); }); });
(void)({ const Value t106455 = p_53980; ({ const Value t106456[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106455, NM(488), SITE(70089), t106456, uint32_t(7)); }); });
(void)({ const Value t106457 = p_53980; ({ const Value t106458[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106457, NM(488), SITE(70090), t106458, uint32_t(7)); }); });
{ double i_53985 = 0.0;
for (; (i_53985 < 5.0); (i_53985 = (i_53985 + 1.0))) {
(void)({ const Value t106460 = p_53980; ({ const Value t106461[] = {TX(6610), Value(1.0), Value((-134.0)), Value((34.0 - (i_53985 * 24.0))), Value(22.0), Value((34.0 - (i_53985 * 24.0)))}; invoke(t106460, NM(49), SITE(70091), t106461, uint32_t(6)); }); });
} }
(void)({ const Value t106462[] = {Value(36.0), Value(function(w7588, "", 2, {p_53980, S44_53981, self}, 2))}; call(G.rowOf_175, undefined, t106462, uint32_t(2)); });
double n3_53982 = ({ Value t106463 = get(S44_53981, NM(130), SITE(70092)); (num(t106463) / num(get(S44_53981, NM(2770), SITE(70093)))); }); Value e_53983 = ({ const Value t106464 = p_53980; ({ const Value t106465[] = {S44_53981, Value((152.0 / n3_53982)), Value(9.6)}; invoke(t106464, NM(529), SITE(70094), t106465, uint32_t(3)); }); });
{ Value i_53988 = Value(0.0);
for (; less(i_53988, Value(n3_53982), 2); (void)(i_53988 = add(i_53988, e_53983))) {
(void)({ const Value t106467 = p_53980; ({ const Value t106468[] = {Value(({ double t106470 = ({ Value t106469 = i_53988; (num(t106469) * num(get(S44_53981, NM(2770), SITE(70095)))); }); (t106470 / num(get(S44_53981, NM(2750), SITE(70096)))); })), ({ const Value t106471[] = {({ const Value t106472 = self; ({ const Value t106473[] = {Value((num(i_53988) / n3_53982))}; invoke(t106472, NM(481), SITE(70097), t106473, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_136, undefined, t106471, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t106475 = ({ Value t106474 = i_53988; (num(t106474) * num(get(S44_53981, NM(2770), SITE(70098)))); }); less(Value(t106475), get(S44_53981, NM(24), SITE(70099)), 3); }) ? TX(6611) : TX(6612)), ({ Obj* t106476 = object(2); copyInto(t106476, G.SQUARE_169); t106476->put(NM(174), Value(0.13)); Value{t106476}; })}; invoke(t106467, NM(2747), SITE(70100), t106468, uint32_t(6)); }); });
} }
Value x_53984 = get(p_53980, NM(7), SITE(70101));
(void)({ const Value t106477 = TX(6612); set(x_53984, NM(289), t106477, SITE(70102)); t106477; });
(void)({ const double t106478 = 1.4; set(x_53984, NM(290), Value(t106478), SITE(70103)); t106478; });
(void)({ const Value t106479 = x_53984; invoke(t106479, NM(119), SITE(70104), nullptr, uint32_t(0)); });
{ double i_53989 = 0.0;
for (; (i_53989 <= 40.0); (i_53989 = (i_53989 + 1.0))) {
(void)({ const Value t106481 = x_53984; ({ const Value t106482[] = {({ const Value t106483 = self; ({ const Value t106484[] = {Value((i_53989 / 40.0))}; invoke(t106483, NM(481), SITE(70105), t106484, uint32_t(1)); }); }), Value((num(({ const Value t106485 = self; ({ const Value t106486[] = {Value((i_53989 / 40.0))}; invoke(t106485, NM(807), SITE(70106), t106486, uint32_t(1)); }); })) - 3.0))}; invoke(t106481, NM(276), SITE(70107), t106482, uint32_t(2)); }); });
} }
(void)({ const Value t106487 = x_53984; invoke(t106487, NM(291), SITE(70108), nullptr, uint32_t(0)); });
(void)({ const Value t106488 = p_53980; ({ const Value t106489[] = {add(TX(5781), get(S44_53981, NM(2750), SITE(70109))), Value((-56.0)), Value(64.0), Value(7.8), TX(4471)}; invoke(t106488, NM(440), SITE(70110), t106489, uint32_t(5)); }); });
(void)({ const Value t106490 = p_53980; ({ const Value t106491[] = {TX(5732), Value(90.0), Value(62.0), Value(7.8), TX(4471)}; invoke(t106490, NM(440), SITE(70111), t106491, uint32_t(5)); }); });
(void)({ const Value t106492 = p_53980; ({ const Value t106493[] = {TX(6609), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t106492, NM(49), SITE(70112), t106493, uint32_t(6)); }); });
return undefined;
}
// function 7993
Value w7727(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_54678 = c.fn->held_()[0];  Value c2_54679 = c[0]; 
return ({ Obj* t108103 = object(5); copyInto(t108103, ({ Value t108104 = G.KIND_205; element(t108104, get(c2_54679, NM(152), SITE(71593))); })); copyInto(t108103, look7_54678); copyInto(t108103, c2_54679); t108103->put(NM(485), Value((-num(get(c2_54679, NM(8), SITE(71594)))))); t108103->put(NM(442), ({ const Value t108105 = get(c2_54679, NM(442), SITE(71595)); truthy(t108105) ? t108105 : listed({Value(0.0), Value(0.0)}); })); Value{t108103}; });
}
// r1 8580
Value w7807(const Call& c) { (void)c;     Value v_55085 = c[0]; 
return Value((Jround((num(v_55085) * 10.0)) / 10.0));
}
// off 8925
Value w7862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109537 = 0.0; set(self, NM(174), Value(t109537), SITE(73018)); t109537; });
(void)({ const double t109538 = 0.0; set(self, NM(152), Value(t109538), SITE(73019)); t109538; });
(void)({ const double t109539 = 0.0; set(self, NM(1642), Value(t109539), SITE(73020)); t109539; });
(void)({ const bool t109540 = false; set(self, NM(233), Value(t109540), SITE(73021)); t109540; });
(void)({ const double t109541 = 0.0; set(self, NM(757), Value(t109541), SITE(73022)); t109541; });
(void)({ const Value t109542 = TX(2); set(self, NM(39), t109542, SITE(73023)); t109542; });
return undefined;
}
// zOf 9536
Value w7897(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55364 = c[0]; Value at19_55365 = c[1]; Value dir_55366 = c[2]; 
return (less(dir_55366, Value(0.0), 1) ? Value(({ double t109824 = G.OURS_289; (t109824 + (G.LANE_288 * num(at19_55365))); })) : ({ Value t109827 = ({ const Value t109825[] = {q2_55364}; call(G.base_295, undefined, t109825, uint32_t(1)); }); add(t109827, Value(({ double t109826 = G.LANE_288; (t109826 * ((-num(at19_55365)) - 1.0)); }))); }));
}
// function 10484
Value w7972(const Call& c) { (void)c;   const Value g_55895 = c.fn->held_()[0];  const Value t110860 = listOf(c[0]); Value c2_55896 = element(t110860, 0.0); Value p_55897 = element(t110860, 1.0); 
return ({ const Value t110861 = g_55895; ({ const Value t110862[] = {p_55897, c2_55896}; invoke(t110861, NM(45), SITE(73972), t110862, uint32_t(2)); }); });
}
// draw 10555
Value w7980(const Call& c) { (void)c;     Value x_55933 = c[0]; Value w_55934 = c[1]; Value h4_55935 = c[2]; 
double s2_55936 = (num(h4_55935) * 0.075);
{ double j_55937 = (std::ceil(((num(h4_55935) / s2_55936) / 0.55)) + 1.0);
for (; (j_55937 >= (-1.0)); (j_55937 = (j_55937 - 1.0))) {
{ double i_55938 = (-1.0);
for (; ({ double t110944 = i_55938; (t110944 < ((num(w_55934) / s2_55936) + 1.0)); }); (i_55938 = (i_55938 + 1.0))) {
{
double X_55939 = ({ double t110945 = (i_55938 * s2_55936); (t110945 + (truthy(Jmod(j_55937, 2.0)) ? (s2_55936 / 2.0) : 0.0)); }); double Y_55940 = ((j_55937 * s2_55936) * 0.55); double t_55941 = (X_55939 / num(w_55934)); Value g_55942 = ({ const Value t110946 = x_55933; ({ const Value t110947[] = {Value((X_55939 - (s2_55936 / 2.0))), Value(0.0), Value((X_55939 + (s2_55936 / 2.0))), Value(0.0)}; invoke(t110946, NM(301), SITE(74017), t110947, uint32_t(4)); }); });
(void)({ const Value t110948 = g_55942; ({ const Value t110949[] = {Value(0.0), glue({TX(6895), Value((165.0 - (60.0 * t_55941))), TX(6896)})}; invoke(t110948, NM(45), SITE(74018), t110949, uint32_t(2)); }); });
(void)({ const Value t110950 = g_55942; ({ const Value t110951[] = {Value(0.6), glue({TX(6895), Value((155.0 - (60.0 * t_55941))), TX(6897)})}; invoke(t110950, NM(45), SITE(74019), t110951, uint32_t(2)); }); });
(void)({ const Value t110952 = g_55942; ({ const Value t110953[] = {Value(1.0), glue({TX(6895), Value((150.0 - (60.0 * t_55941))), TX(6898)})}; invoke(t110952, NM(45), SITE(74020), t110953, uint32_t(2)); }); });
(void)({ const Value t110954 = g_55942; set(x_55933, NM(27), t110954, SITE(74021)); t110954; });
(void)({ const Value t110955 = x_55933; invoke(t110955, NM(119), SITE(74022), nullptr, uint32_t(0)); });
(void)({ const Value t110956 = x_55933; ({ const Value t110957[] = {Value(X_55939), Value(Y_55940), Value((s2_55936 * 0.56)), Value(0.0), Value(7.0)}; invoke(t110956, NM(275), SITE(74023), t110957, uint32_t(5)); }); });
(void)({ const Value t110958 = x_55933; invoke(t110958, NM(204), SITE(74024), nullptr, uint32_t(0)); });
(void)({ const Value t110959 = TX(6899); set(x_55933, NM(289), t110959, SITE(74025)); t110959; });
(void)({ const double t110960 = 1.0; set(x_55933, NM(290), Value(t110960), SITE(74026)); t110960; });
(void)({ const Value t110961 = x_55933; invoke(t110961, NM(291), SITE(74027), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// back 11634
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56421 = c[0]; 
Value d_56422 = ({ const Value t111805[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t111805, uint32_t(7)); });
(void)({ const Value t111806 = P15_56421; ({ const Value t111807[] = {d_56422, Value(0.6), TX(123), Value(0.8)}; invoke(t111806, NM(117), SITE(74277), t111807, uint32_t(4)); }); });
for (Walk t111808(listed({Value(80.0), Value(84.0), Value(88.0)})); t111808.next();) { Value y_56423 = t111808.now();
for (Walk t111809(listed({Value(6.0), Value(13.5), Value(21.0)})); t111809.next();) { Value x_56424 = t111809.now();
(void)({ const Value t111810 = P15_56421; ({ const Value t111811[] = {({ const Value t111812[] = {Value((num(x_56424) - 2.8)), y_56423, add(x_56424, Value(2.8)), add(y_56423, Value(1.5)), Value(0.7)}; call(G.bx3_445, undefined, t111812, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t111810, NM(129), SITE(74278), t111811, uint32_t(3)); }); });
}
}
(void)({ const Value t111813 = P15_56421; ({ const Value t111814[] = {({ const Value t111815[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx3_445, undefined, t111815, uint32_t(5)); }), TX(116)}; invoke(t111813, NM(116), SITE(74279), t111814, uint32_t(2)); }); });
(void)({ const Value t111816[] = {P15_56421, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(6943), Value(true), Value(3.6), TX(116)}; call(G.lam_7283, undefined, t111816, uint32_t(6)); });
(void)({ const Value t111817 = P15_56421; ({ const Value t111818[] = {({ const Value t111819[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111819, uint32_t(5)); }), TX(116)}; invoke(t111817, NM(129), SITE(74280), t111818, uint32_t(2)); }); });
return undefined;
}
// nose 11675
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56427 = c[0]; 
(void)f97(P15_56427, TX(6949), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111856 = P15_56427; ({ const Value t111857[] = {({ const Value t111858[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov3_446, undefined, t111858, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t111856, NM(128), SITE(74293), t111857, uint32_t(4)); }); });
(void)({ const Value t111859 = P15_56427; ({ const Value t111860[] = {TX(143), TX(6950)}; invoke(t111859, NM(133), SITE(74294), t111860, uint32_t(2)); }); });
Value d_56428 = ({ const Value t111861[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan_447, undefined, t111861, uint32_t(7)); });
(void)({ const Value t111862[] = {P15_56427, d_56428, Value(55.0), Value(65.0)}; call(G.hole_470, undefined, t111862, uint32_t(4)); });
(void)({ const Value t111863[] = {P15_56427, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_469, undefined, t111863, uint32_t(6)); });
(void)({ const Value t111864[] = {P15_56427, ({ const Value t111865[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan_447, undefined, t111865, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole_470, undefined, t111864, uint32_t(4)); });
(void)({ const Value t111866 = P15_56427; ({ const Value t111867[] = {({ const Value t111868[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov3_446, undefined, t111868, uint32_t(4)); }), TX(70)}; invoke(t111866, NM(129), SITE(74295), t111867, uint32_t(2)); }); });
(void)f107(P15_56427, 66.0, 32.0, 3.5);
return undefined;
}
// back 15330
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57102 = c[0]; 
(void)({ const Value t115867 = P15_57102; ({ const Value t115868[] = {({ const Value t115869[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115869, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t115867, NM(116), SITE(75566), t115868, uint32_t(2)); }); });
(void)({ const Value t115870 = P15_57102; ({ const Value t115871[] = {({ const Value t115872[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115872, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115870, NM(127), SITE(75567), t115871, uint32_t(4)); }); });
(void)({ const Value t115873 = P15_57102; ({ const Value t115874[] = {({ const Value t115875[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx3_445, undefined, t115875, uint32_t(4)); }), TX(128)}; invoke(t115873, NM(116), SITE(75568), t115874, uint32_t(2)); }); });
(void)({ const Value t115876 = P15_57102; ({ const Value t115877[] = {({ const Value t115878[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx3_445, undefined, t115878, uint32_t(5)); }), TX(116)}; invoke(t115876, NM(129), SITE(75569), t115877, uint32_t(2)); }); });
(void)({ const Value t115879 = P15_57102; ({ const Value t115880[] = {({ const Value t115881[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx3_445, undefined, t115881, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115879, NM(129), SITE(75570), t115880, uint32_t(3)); }); });
(void)({ const Value t115882[] = {P15_57102, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(7207), Value(true), Value(1.8), TX(116)}; call(G.lam_7283, undefined, t115882, uint32_t(6)); });
Value st6_57103 = ({ const Value t115883[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115883, uint32_t(5)); });
(void)({ const Value t115884 = P15_57102; ({ const Value t115885[] = {st6_57103, TX(152)}; invoke(t115884, NM(116), SITE(75571), t115885, uint32_t(2)); }); });
(void)({ const Value t115886 = P15_57102; ({ const Value t115887[] = {st6_57103, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115886, NM(127), SITE(75572), t115887, uint32_t(4)); }); });
{ double x_57104 = 6.0;
for (; (x_57104 < 50.0); (void)(x_57104 = (x_57104 + 8.0))) {
(void)({ const Value t115889 = P15_57102; ({ const Value t115890[] = {glue({TX(89), Value(x_57104), TX(7208), Value(x_57104), TX(7209)}), Value(0.8), TX(70), Value(0.5)}; invoke(t115889, NM(128), SITE(75573), t115890, uint32_t(4)); }); });
} }
(void)({ const Value t115891 = P15_57102; ({ const Value t115892[] = {TX(7210), Value(2.6), TX(152), Value(1.0)}; invoke(t115891, NM(128), SITE(75574), t115892, uint32_t(4)); }); });
(void)({ const Value t115893 = P15_57102; ({ const Value t115894[] = {({ const Value t115895[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx3_445, undefined, t115895, uint32_t(5)); }), TX(152)}; invoke(t115893, NM(116), SITE(75575), t115894, uint32_t(2)); }); });
(void)({ const Value t115896 = P15_57102; ({ const Value t115897[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t115896, NM(136), SITE(75576), t115897, uint32_t(4)); }); });
(void)({ const Value t115898 = P15_57102; ({ const Value t115899[] = {TX(7211), Value(2.6), TX(116), Value(1.0)}; invoke(t115898, NM(128), SITE(75577), t115899, uint32_t(4)); }); });
(void)({ const Value t115900 = P15_57102; ({ const Value t115901[] = {TX(7212), Value(0.7), TX(70), Value(0.5)}; invoke(t115900, NM(128), SITE(75578), t115901, uint32_t(4)); }); });
(void)({ const Value t115902[] = {P15_57102, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe_460, undefined, t115902, uint32_t(4)); });
return undefined;
}
// nose 15457
Value w8388(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57130 = c[0]; 
(void)({ const Value t116011 = P15_57130; ({ const Value t116012[] = {({ const Value t116013[] = {({ const Value t116014[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_448, undefined, t116014, uint32_t(5)); })}; call(G.shell_450, undefined, t116013, uint32_t(1)); }), TX(70), Value(0.34)}; invoke(t116011, NM(116), SITE(75618), t116012, uint32_t(3)); }); });
(void)({ const Value t116015 = P15_57130; ({ const Value t116016[] = {TX(7217), Value(3.6), TX(152), Value(1.0)}; invoke(t116015, NM(128), SITE(75619), t116016, uint32_t(4)); }); });
(void)({ const Value t116017[] = {P15_57130, Value(30.0), Value(12.0)}; call(G.tyre_546, undefined, t116017, uint32_t(3)); });
Value f3_57131 = ({ const Value t116018[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_444, undefined, t116018, uint32_t(6)); });
(void)({ const Value t116019 = P15_57130; ({ const Value t116020[] = {f3_57131, TX(120)}; invoke(t116019, NM(116), SITE(75620), t116020, uint32_t(2)); }); });
(void)({ const Value t116021 = P15_57130; ({ const Value t116022[] = {f3_57131, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t116021, NM(127), SITE(75621), t116022, uint32_t(4)); }); });
(void)({ const Value t116023 = P15_57130; ({ const Value t116024[] = {f3_57131, Value(0.6), TX(123), Value(0.7)}; invoke(t116023, NM(117), SITE(75622), t116024, uint32_t(4)); }); });
(void)({ const Value t116025 = P15_57130; ({ const Value t116026[] = {({ const Value t116027[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov3_446, undefined, t116027, uint32_t(4)); }), TX(70)}; invoke(t116025, NM(116), SITE(75623), t116026, uint32_t(2)); }); });
(void)({ const Value t116028 = P15_57130; ({ const Value t116029[] = {TX(117), ({ const Value t116030[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx3_445, undefined, t116030, uint32_t(5)); })}; invoke(t116028, NM(133), SITE(75624), t116029, uint32_t(2)); }); });
(void)({ const Value t116031 = P15_57130; ({ const Value t116032[] = {TX(143), ({ const Value t116033[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t116033, uint32_t(4)); })}; invoke(t116031, NM(133), SITE(75625), t116032, uint32_t(2)); }); });
(void)({ const Value t116034 = P15_57130; ({ const Value t116035[] = {TX(7218), Value(3.0), TX(119), Value(1.0)}; invoke(t116034, NM(117), SITE(75626), t116035, uint32_t(4)); }); });
if (!truthy(get(get(P15_57130, NM(171), SITE(75627)), NM(172), SITE(75628)))) {
{
(void)({ const Value t116036 = P15_57130; ({ const Value t116037[] = {TX(7219), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t116036, NM(128), SITE(75629), t116037, uint32_t(4)); }); });
(void)({ const Value t116038 = P15_57130; ({ const Value t116039[] = {({ const Value t116040[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov3_446, undefined, t116040, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t116038, NM(129), SITE(75630), t116039, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 18371
Value w8534(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57817 = c[0]; 
Value R6_57818 = ({ const Value t121149[] = {TX(8134)}; call(G.m_577, undefined, t121149, uint32_t(1)); });
(void)({ const Value t121150 = P15_57817; ({ const Value t121151[] = {R6_57818, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t121150, NM(117), SITE(77359), t121151, uint32_t(4)); }); });
(void)({ const Value t121152 = P15_57817; ({ const Value t121153[] = {R6_57818, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t121152, NM(117), SITE(77360), t121153, uint32_t(4)); }); });
(void)({ const Value t121154 = P15_57817; ({ const Value t121155[] = {({ const Value t121156[] = {TX(8135)}; call(G.s_576, undefined, t121156, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t121154, NM(117), SITE(77361), t121155, uint32_t(4)); }); });
(void)({ const Value t121157 = P15_57817; ({ const Value t121158[] = {({ const Value t121159[] = {TX(8136)}; call(G.s_576, undefined, t121159, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t121157, NM(117), SITE(77362), t121158, uint32_t(4)); }); });
(void)({ const Value t121160 = P15_57817; ({ const Value t121161[] = {({ const Value t121162[] = {TX(8137)}; call(G.s_576, undefined, t121162, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t121160, NM(117), SITE(77363), t121161, uint32_t(4)); }); });
(void)({ const Value t121163 = P15_57817; ({ const Value t121164[] = {({ const Value t121165[] = {TX(8138)}; call(G.s_576, undefined, t121165, uint32_t(1)); }), TX(70)}; invoke(t121163, NM(116), SITE(77364), t121164, uint32_t(2)); }); });
(void)({ const Value t121166 = P15_57817; ({ const Value t121167[] = {({ const Value t121168[] = {TX(8139)}; call(G.s_576, undefined, t121168, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t121166, NM(128), SITE(77365), t121167, uint32_t(4)); }); });
(void)({ const Value t121169 = P15_57817; ({ const Value t121170[] = {({ const Value t121171[] = {TX(8140)}; call(G.s_576, undefined, t121171, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t121169, NM(128), SITE(77366), t121170, uint32_t(4)); }); });
Value F6_57819 = ({ const Value t121172[] = {TX(8141)}; call(G.s_576, undefined, t121172, uint32_t(1)); });
(void)({ const Value t121173 = P15_57817; ({ const Value t121174[] = {F6_57819, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t121173, NM(116), SITE(77367), t121174, uint32_t(2)); }); });
(void)({ const Value t121175 = P15_57817; ({ const Value t121176[] = {F6_57819, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t121175, NM(127), SITE(77368), t121176, uint32_t(4)); }); });
(void)({ const Value t121177 = P15_57817; ({ const Value t121178[] = {F6_57819, Value(0.3), TX(70), Value(0.8)}; invoke(t121177, NM(117), SITE(77369), t121178, uint32_t(4)); }); });
(void)({ const Value t121179 = P15_57817; ({ const Value t121180[] = {({ const Value t121181[] = {TX(8142)}; call(G.s_576, undefined, t121181, uint32_t(1)); }), TX(70)}; invoke(t121179, NM(129), SITE(77370), t121180, uint32_t(2)); }); });
(void)({ const Value t121182 = P15_57817; ({ const Value t121183[] = {({ const Value t121184[] = {TX(8143)}; call(G.s_576, undefined, t121184, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t121182, NM(128), SITE(77371), t121183, uint32_t(4)); }); });
(void)({ const Value t121185 = P15_57817; ({ const Value t121186[] = {({ const Value t121187[] = {TX(8144)}; call(G.s_576, undefined, t121187, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t121185, NM(129), SITE(77372), t121186, uint32_t(2)); }); });
(void)({ const Value t121188 = P15_57817; ({ const Value t121189[] = {({ const Value t121190[] = {TX(8144)}; call(G.s_576, undefined, t121190, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t121188, NM(128), SITE(77373), t121189, uint32_t(4)); }); });
Value A3_57820 = ({ const Value t121191[] = {TX(8145)}; call(G.m_577, undefined, t121191, uint32_t(1)); });
(void)({ const Value t121192 = P15_57817; ({ const Value t121193[] = {A3_57820, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t121192, NM(116), SITE(77374), t121193, uint32_t(2)); }); });
(void)({ const Value t121194 = P15_57817; ({ const Value t121195[] = {A3_57820, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t121194, NM(127), SITE(77375), t121195, uint32_t(4)); }); });
(void)({ const Value t121196 = P15_57817; ({ const Value t121197[] = {A3_57820, Value(0.35), TX(70), Value(0.8)}; invoke(t121196, NM(117), SITE(77376), t121197, uint32_t(4)); }); });
(void)({ const Value t121198 = P15_57817; ({ const Value t121199[] = {({ const Value t121200[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring_579, undefined, t121200, uint32_t(3)); }), TX(70)}; invoke(t121198, NM(116), SITE(77377), t121199, uint32_t(2)); }); });
(void)({ const Value t121201 = P15_57817; ({ const Value t121202[] = {({ const Value t121203[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring_579, undefined, t121203, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t121201, NM(116), SITE(77378), t121202, uint32_t(2)); }); });
(void)({ const Value t121204 = P15_57817; ({ const Value t121205[] = {({ const Value t121206[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t121206, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t121204, NM(116), SITE(77379), t121205, uint32_t(2)); }); });
(void)({ const Value t121207 = P15_57817; ({ const Value t121208[] = {({ const Value t121209[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t121209, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t121207, NM(117), SITE(77380), t121208, uint32_t(4)); }); });
(void)({ const Value t121210 = P15_57817; ({ const Value t121211[] = {({ const Value t121212[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t121212, uint32_t(3)); }), TX(70)}; invoke(t121210, NM(116), SITE(77381), t121211, uint32_t(2)); }); });
(void)({ const Value t121213 = P15_57817; ({ const Value t121214[] = {({ const Value t121215[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t121215, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t121213, NM(117), SITE(77382), t121214, uint32_t(4)); }); });
(void)({ const Value t121216 = P15_57817; ({ const Value t121217[] = {({ const Value t121218[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring_579, undefined, t121218, uint32_t(3)); }), TX(70)}; invoke(t121216, NM(116), SITE(77383), t121217, uint32_t(2)); }); });
(void)({ const Value t121219 = P15_57817; ({ const Value t121220[] = {({ const Value t121221[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring_579, undefined, t121221, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t121219, NM(117), SITE(77384), t121220, uint32_t(4)); }); });
(void)({ const Value t121222 = P15_57817; ({ const Value t121223[] = {TX(8146), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t121222, NM(117), SITE(77385), t121223, uint32_t(4)); }); });
(void)({ const Value t121224 = P15_57817; ({ const Value t121225[] = {({ const Value t121226[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box3_580, undefined, t121226, uint32_t(5)); }), TX(70)}; invoke(t121224, NM(116), SITE(77386), t121225, uint32_t(2)); }); });
(void)({ const Value t121227 = P15_57817; ({ const Value t121228[] = {TX(8147), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t121227, NM(117), SITE(77387), t121228, uint32_t(4)); }); });
return undefined;
}
// st 19712
Value w8568(const Call& c) { (void)c;     Value p_57948 = c[0]; Value r4_57949 = c[1]; Value t121427 = c[2]; if (t121427.undef()) t121427 = r4_57949; Value w_57950 = t121427; 
return listed({element(p_57948, 0.0), element(p_57948, 1.0), element(p_57948, 2.0), r4_57949, w_57950});
}
// function 19777
Value w8587(const Call& c) { (void)c;     Value q2_58003 = c[0]; 
return get(q2_58003, NM(66), SITE(77592));
}
// function 23995
Value w8669(const Call& c) { (void)c;     Value a2_58240 = c[0]; 
return ({ const Value t122056 = ({ const Value t122054 = a2_58240; ({ const Value t122055[] = {TX(1)}; invoke(t122054, NM(20), SITE(77876), t122055, uint32_t(1)); }); }); ({ const Value t122057[] = {global(NM(305), SITE(77877))}; invoke(t122056, NM(16), SITE(77878), t122057, uint32_t(1)); }); });
}
// ring7 27083
Value f8788(Value x_58717, double y_58718, double r4_58719, Value a2_58720, Value P15_58709) { Globals& G = *now_; 
(void)({ const Value t125792 = P15_58709; ({ const Value t125793[] = {({ const Value t125794[] = {x_58717, Value(y_58718), Value(r4_58719)}; call(G.ov4_741, undefined, t125794, uint32_t(3)); }), TX(116)}; invoke(t125792, NM(116), SITE(79128), t125793, uint32_t(2)); }); });
(void)({ const Value t125795 = P15_58709; ({ const Value t125796[] = {({ const Value t125797[] = {x_58717, Value(y_58718), Value(r4_58719)}; call(G.ov4_741, undefined, t125797, uint32_t(3)); }), Value((y_58718 - r4_58719)), Value((y_58718 + r4_58719)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125795, NM(127), SITE(79129), t125796, uint32_t(4)); }); });
(void)({ const Value t125798 = P15_58709; ({ const Value t125799[] = {({ const Value t125800[] = {x_58717, Value(y_58718), Value((r4_58719 * 0.82))}; call(G.ov4_741, undefined, t125800, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t125798, NM(116), SITE(79130), t125799, uint32_t(2)); }); });
return undefined;
}
// function 27559
Value w8831(const Call& c) { (void)c;   const Value m3_58898 = c.fn->held_()[0]; const Value q2_58882 = c.fn->held_()[1];  Value v_58904 = c[0]; 
return f8828(v_58904, m3_58898, q2_58882);
}
// sec2 28233
Value w8854(const Call& c) { Globals& G = *now_; (void)c;     Value d_58973 = c[0]; Value n3_58974 = c[1]; 
Value s2_58975 = ({ const Value t126948[] = {d_58973}; call(G.cut_802, undefined, t126948, uint32_t(1)); }); Value out10_58976 = Value(array());
{ Value i_58977 = n3_58974;
for (; ({ Value t126950 = i_58977; less(t126950, lengthOf(s2_58975, SITE(79558)), 0); }); (i_58977 = Value((num(i_58977) + 1.0)))) {
{
Value p_58978 = ({ Arr* t126951 = array(2); spread(t126951, ({ const Value t126952 = element(element(s2_58975, (num(i_58977) - 1.0)), 1.0); ({ const Value t126953[] = {Value((-2.0))}; invoke(t126952, NM(74), SITE(79559), t126953, uint32_t(1)); }); })); spread(t126951, element(element(s2_58975, i_58977), 1.0)); Value{t126951}; }); Value c2_58979 = element(element(s2_58975, i_58977), 0.0); double N8_58980 = (equal(c2_58979, TX(473)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_58976, SITE(79560)))) {
(void)({ const Value t126954 = out10_58976; ({ const Value t126955[] = {listed({element(p_58978, 0.0), element(p_58978, 1.0)})}; invoke(t126954, NM(2), SITE(79561), t126955, uint32_t(1)); }); });
}
{ double k_58981 = 1.0;
for (; (k_58981 <= N8_58980); (k_58981 = (k_58981 + 1.0))) {
{
double t_58982 = (k_58981 / N8_58980); double u_58983 = (1.0 - t_58982); Value w_58984 = (equal(c2_58979, TX(473)) ? listed({Value(u_58983), Value(t_58982)}) : (equal(c2_58979, TX(393)) ? listed({Value((u_58983 * u_58983)), Value(((2.0 * u_58983) * t_58982)), Value((t_58982 * t_58982))}) : listed({Value(((u_58983 * u_58983) * u_58983)), Value((((3.0 * u_58983) * u_58983) * t_58982)), Value((((3.0 * u_58983) * t_58982) * t_58982)), Value(((t_58982 * t_58982) * t_58982))})));
(void)({ const Value t126957 = out10_58976; ({ const Value t126958[] = {({ const Value t126959 = listed({Value(0.0), Value(1.0)}); ({ const Value t126960[] = {Value(function(w8855, "", 1, {w_58984, p_58978}, 2))}; invoke(t126959, NM(16), SITE(79562), t126960, uint32_t(1)); }); })}; invoke(t126957, NM(2), SITE(79563), t126958, uint32_t(1)); }); });
}
} }
}
} }
return out10_58976;
}
// bonnet 30250
Value w8956(const Call& c) { (void)c;     Value P15_59530 = c[0]; 
Value d_59531 = TX(9710);
(void)({ const Value t130352 = P15_59530; ({ const Value t130353[] = {d_59531, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130352, NM(127), SITE(80913), t130353, uint32_t(4)); }); });
(void)({ const Value t130354 = P15_59530; ({ const Value t130355[] = {TX(9711), Value(0.8), TX(281), Value(0.5)}; invoke(t130354, NM(117), SITE(80914), t130355, uint32_t(4)); }); });
(void)({ const Value t130356 = P15_59530; ({ const Value t130357[] = {TX(9712), Value(0.8), TX(281), Value(0.5)}; invoke(t130356, NM(117), SITE(80915), t130357, uint32_t(4)); }); });
return undefined;
}
// front 32326
Value w9039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60078 = c[0]; 
Value D11_60079 = ({ const Value t133866[] = {G.F39_878}; call(G.sym_803, undefined, t133866, uint32_t(1)); });
(void)({ const Value t133867 = P15_60078; ({ const Value t133868[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t133867, NM(150), SITE(82287), t133868, uint32_t(3)); }); });
(void)({ const Value t133869 = P15_60078; ({ const Value t133870[] = {TX(10397), TX(281)}; invoke(t133869, NM(129), SITE(82288), t133870, uint32_t(2)); }); });
(void)({ const Value t133871 = P15_60078; ({ const Value t133872[] = {TX(10395), TX(281)}; invoke(t133871, NM(116), SITE(82289), t133872, uint32_t(2)); }); });
(void)({ const Value t133873[] = {P15_60078, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t133873, uint32_t(4)); });
(void)({ const Value t133874 = P15_60078; ({ const Value t133875[] = {D11_60079}; invoke(t133874, NM(116), SITE(82290), t133875, uint32_t(1)); }); });
(void)({ const Value t133876[] = {P15_60078, D11_60079, Value(88.5), Value(19.0), Value(141.5)}; call(G.round6_807, undefined, t133876, uint32_t(5)); });
Value W9_60080 = TX(10398);
(void)({ const Value t133877[] = {P15_60078, W9_60080, TX(10399), Value(93.0), Value(132.0)}; call(G.pane3_810, undefined, t133877, uint32_t(5)); });
(void)({ const Value t133878 = P15_60078; ({ const Value t133879[] = {TX(10400), Value(0.9), TX(70), Value(1.0)}; invoke(t133878, NM(117), SITE(82291), t133879, uint32_t(4)); }); });
(void)({ const Value t133880 = P15_60078; ({ const Value t133881[] = {({ const Value t133882[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133882, uint32_t(3)); }), TX(70)}; invoke(t133880, NM(116), SITE(82292), t133881, uint32_t(2)); }); });
(void)({ const Value t133883 = P15_60078; ({ const Value t133884[] = {({ const Value t133885[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_805, undefined, t133885, uint32_t(3)); }), TX(70)}; invoke(t133883, NM(116), SITE(82293), t133884, uint32_t(2)); }); });
Value N8_60081 = TX(10401);
(void)({ const Value t133886 = P15_60078; ({ const Value t133887[] = {N8_60081, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t133886, NM(127), SITE(82294), t133887, uint32_t(4)); }); });
(void)({ const Value t133888 = P15_60078; ({ const Value t133889[] = {TX(10402), Value(0.5), TX(123), Value(0.8)}; invoke(t133888, NM(128), SITE(82295), t133889, uint32_t(4)); }); });
(void)({ const Value t133890 = P15_60078; ({ const Value t133891[] = {TX(10403), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t133890, NM(135), SITE(82296), t133891, uint32_t(4)); }); });
(void)({ const Value t133892 = P15_60078; ({ const Value t133893[] = {TX(10404), Value(0.45), TX(113), Value(0.6)}; invoke(t133892, NM(128), SITE(82297), t133893, uint32_t(4)); }); });
Value V5_60082 = TX(10405);
(void)({ const Value t133894 = P15_60078; ({ const Value t133895[] = {V5_60082, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t133894, NM(129), SITE(82298), t133895, uint32_t(2)); }); });
{ double x_60087 = 5.0;
for (; (x_60087 < 30.0); (void)(x_60087 = (x_60087 + 1.5))) {
(void)({ const Value t133897 = P15_60078; ({ const Value t133898[] = {glue({TX(89), Value(x_60087), TX(10406), Value((x_60087 + 0.4)), TX(10407)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t133897, NM(128), SITE(82299), t133898, uint32_t(4)); }); });
} }
(void)({ const Value t133899 = P15_60078; ({ const Value t133900[] = {V5_60082, Value(0.45), TX(123), Value(0.8)}; invoke(t133899, NM(128), SITE(82300), t133900, uint32_t(4)); }); });
(void)({ const Value t133901 = P15_60078; ({ const Value t133902[] = {TX(10408), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133901, NM(135), SITE(82301), t133902, uint32_t(4)); }); });
(void)({ const Value t133903 = P15_60078; ({ const Value t133904[] = {TX(10409), Value(0.5), TX(281), Value(0.4)}; invoke(t133903, NM(117), SITE(82302), t133904, uint32_t(4)); }); });
(void)({ const Value t133905 = P15_60078; ({ const Value t133906[] = {TX(10410), TX(70), Value(0.85)}; invoke(t133905, NM(116), SITE(82303), t133906, uint32_t(3)); }); });
(void)({ const Value t133907 = P15_60078; ({ const Value t133908[] = {TX(10410), Value(0.4), TX(123), Value(0.6)}; invoke(t133907, NM(117), SITE(82304), t133908, uint32_t(4)); }); });
(void)({ const Value t133909 = P15_60078; ({ const Value t133910[] = {TX(10411), Value(0.55), TX(123), Value(0.85)}; invoke(t133909, NM(117), SITE(82305), t133910, uint32_t(4)); }); });
Value G23_60083 = TX(10412);
(void)({ const Value t133911 = P15_60078; ({ const Value t133912[] = {TX(10413), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133911, NM(127), SITE(82306), t133912, uint32_t(4)); }); });
(void)({ const Value t133913 = P15_60078; ({ const Value t133914[] = {G23_60083, TX(70)}; invoke(t133913, NM(116), SITE(82307), t133914, uint32_t(2)); }); });
(void)({ const Value t133915[] = {P15_60078, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_879, undefined, t133915, uint32_t(6)); });
(void)({ const Value t133916 = P15_60078; ({ const Value t133917[] = {G23_60083, Value(0.5), TX(123), Value(0.8)}; invoke(t133916, NM(117), SITE(82308), t133917, uint32_t(4)); }); });
(void)({ const Value t133918 = P15_60078; ({ const Value t133919[] = {TX(10414), Value(0.45), TX(123), Value(0.7)}; invoke(t133918, NM(128), SITE(82309), t133919, uint32_t(4)); }); });
Value L5_60084 = TX(10415);
(void)({ const Value t133920 = P15_60078; ({ const Value t133921[] = {L5_60084, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t133920, NM(129), SITE(82310), t133921, uint32_t(2)); }); });
(void)({ const Value t133922 = P15_60078; ({ const Value t133923[] = {TX(10416), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t133922, NM(129), SITE(82311), t133923, uint32_t(2)); }); });
(void)({ const Value t133924 = P15_60078; ({ const Value t133925[] = {TX(10417), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t133924, NM(129), SITE(82312), t133925, uint32_t(2)); }); });
(void)({ const Value t133926 = P15_60078; ({ const Value t133927[] = {TX(117), ({ const Value t133928[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_805, undefined, t133928, uint32_t(3)); })}; invoke(t133926, NM(133), SITE(82313), t133927, uint32_t(2)); }); });
(void)({ const Value t133929 = P15_60078; ({ const Value t133930[] = {TX(7020), ({ const Value t133931[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box5_806, undefined, t133931, uint32_t(5)); })}; invoke(t133929, NM(133), SITE(82314), t133930, uint32_t(2)); }); });
{ double x_60088 = 42.0;
for (; (x_60088 < 57.0); (void)(x_60088 = (x_60088 + 1.4))) {
(void)({ const Value t133933 = P15_60078; ({ const Value t133934[] = {glue({TX(89), Value(x_60088), TX(10418), Value(x_60088), TX(10256)}), Value(0.18), TX(129), Value(0.5)}; invoke(t133933, NM(128), SITE(82315), t133934, uint32_t(4)); }); });
} }
(void)({ const Value t133935 = P15_60078; ({ const Value t133936[] = {TX(143), TX(10419), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t133935, NM(133), SITE(82316), t133936, uint32_t(3)); }); });
(void)({ const Value t133937 = P15_60078; ({ const Value t133938[] = {TX(10420), Value(0.5), TX(70), Value(0.85)}; invoke(t133937, NM(128), SITE(82317), t133938, uint32_t(4)); }); });
(void)({ const Value t133939 = P15_60078; ({ const Value t133940[] = {L5_60084, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133939, NM(135), SITE(82318), t133940, uint32_t(4)); }); });
(void)({ const Value t133941 = P15_60078; ({ const Value t133942[] = {L5_60084, Value(0.5), TX(123), Value(0.85)}; invoke(t133941, NM(128), SITE(82319), t133942, uint32_t(4)); }); });
(void)({ const Value t133943 = P15_60078; ({ const Value t133944[] = {TX(10421), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133943, NM(127), SITE(82320), t133944, uint32_t(4)); }); });
(void)({ const Value t133945 = P15_60078; ({ const Value t133946[] = {TX(10422), Value(0.45), TX(123), Value(0.7)}; invoke(t133945, NM(128), SITE(82321), t133946, uint32_t(4)); }); });
(void)({ const Value t133947 = P15_60078; ({ const Value t133948[] = {TX(10423), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.08)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133947, NM(135), SITE(82322), t133948, uint32_t(4)); }); });
(void)({ const Value t133949 = P15_60078; ({ const Value t133950[] = {TX(10424), Value(0.4), TX(123), Value(0.5)}; invoke(t133949, NM(128), SITE(82323), t133950, uint32_t(4)); }); });
Value O2_60085 = TX(10425);
(void)({ const Value t133951 = P15_60078; ({ const Value t133952[] = {O2_60085, TX(70)}; invoke(t133951, NM(129), SITE(82324), t133952, uint32_t(2)); }); });
(void)({ const Value t133953[] = {P15_60078, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_879, undefined, t133953, uint32_t(6)); });
(void)({ const Value t133954 = P15_60078; ({ const Value t133955[] = {O2_60085, Value(0.45), TX(123), Value(0.8)}; invoke(t133954, NM(128), SITE(82325), t133955, uint32_t(4)); }); });
(void)({ const Value t133956 = P15_60078; ({ const Value t133957[] = {({ const Value t133958[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133958, uint32_t(3)); }), TX(281)}; invoke(t133956, NM(129), SITE(82326), t133957, uint32_t(2)); }); });
(void)({ const Value t133959 = P15_60078; ({ const Value t133960[] = {({ const Value t133961[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133961, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133959, NM(128), SITE(82327), t133960, uint32_t(4)); }); });
(void)({ const Value t133962 = P15_60078; ({ const Value t133963[] = {({ const Value t133964[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_805, undefined, t133964, uint32_t(3)); }), TX(70)}; invoke(t133962, NM(129), SITE(82328), t133963, uint32_t(2)); }); });
(void)({ const Value t133965 = P15_60078; ({ const Value t133966[] = {({ const Value t133967[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_805, undefined, t133967, uint32_t(3)); }), TX(116)}; invoke(t133965, NM(129), SITE(82329), t133966, uint32_t(2)); }); });
(void)({ const Value t133968 = P15_60078; ({ const Value t133969[] = {({ const Value t133970[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133970, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t133968, NM(129), SITE(82330), t133969, uint32_t(2)); }); });
(void)({ const Value t133971 = P15_60078; ({ const Value t133972[] = {({ const Value t133973[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133973, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t133971, NM(135), SITE(82331), t133972, uint32_t(4)); }); });
(void)({ const Value t133974 = P15_60078; ({ const Value t133975[] = {TX(10426), Value(0.25), TX(129), Value(0.6)}; invoke(t133974, NM(128), SITE(82332), t133975, uint32_t(4)); }); });
(void)({ const Value t133976 = P15_60078; ({ const Value t133977[] = {({ const Value t133978[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_805, undefined, t133978, uint32_t(3)); }), Value(0.25), TX(129), Value(0.6)}; invoke(t133976, NM(128), SITE(82333), t133977, uint32_t(4)); }); });
Value M7_60086 = TX(10427);
(void)({ const Value t133979 = P15_60078; ({ const Value t133980[] = {M7_60086, TX(70)}; invoke(t133979, NM(116), SITE(82334), t133980, uint32_t(2)); }); });
(void)({ const Value t133981 = P15_60078; ({ const Value t133982[] = {({ const Value t133983[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box5_806, undefined, t133983, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t133981, NM(127), SITE(82335), t133982, uint32_t(4)); }); });
{ double y_60089 = 31.0;
for (; (y_60089 < 45.0); (void)(y_60089 = (y_60089 + 1.2))) {
(void)({ const Value t133985 = P15_60078; ({ const Value t133986[] = {glue({TX(10428), Value(y_60089), TX(10429), Value(y_60089)}), Value(0.4), TX(70), Value(0.7)}; invoke(t133985, NM(117), SITE(82336), t133986, uint32_t(4)); }); });
} }
(void)({ const Value t133987[] = {P15_60078, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_879, undefined, t133987, uint32_t(8)); });
(void)({ const Value t133988 = P15_60078; ({ const Value t133989[] = {M7_60086, Value(0.5), TX(123), Value(0.8)}; invoke(t133988, NM(117), SITE(82337), t133989, uint32_t(4)); }); });
(void)({ const Value t133990 = P15_60078; ({ const Value t133991[] = {TX(10430), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133990, NM(135), SITE(82338), t133991, uint32_t(4)); }); });
(void)({ const Value t133992 = P15_60078; ({ const Value t133993[] = {TX(10431), Value(0.35), TX(123), Value(0.5)}; invoke(t133992, NM(128), SITE(82339), t133993, uint32_t(4)); }); });
(void)({ const Value t133994 = P15_60078; ({ const Value t133995[] = {TX(10432), Value(0.55), TX(123), Value(0.75)}; invoke(t133994, NM(117), SITE(82340), t133995, uint32_t(4)); }); });
(void)({ const Value t133996 = P15_60078; ({ const Value t133997[] = {TX(10433), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133996, NM(127), SITE(82341), t133997, uint32_t(4)); }); });
(void)({ const Value t133998 = P15_60078; ({ const Value t133999[] = {TX(10434), TX(70)}; invoke(t133998, NM(129), SITE(82342), t133999, uint32_t(2)); }); });
(void)({ const Value t134000 = P15_60078; ({ const Value t134001[] = {TX(10435), Value(0.5), TX(281), Value(0.9)}; invoke(t134000, NM(128), SITE(82343), t134001, uint32_t(4)); }); });
for (Walk t134002(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t134002.next();) { Value y_60090 = t134002.now();
(void)({ const Value t134003 = P15_60078; ({ const Value t134004[] = {glue({TX(10436), y_60090, TX(10437), add(y_60090, Value(0.3)), TX(10437), add(y_60090, Value(2.2)), TX(10438), add(y_60090, Value(1.8)), TX(91)}), TX(70), Value(0.85)}; invoke(t134003, NM(129), SITE(82344), t134004, uint32_t(3)); }); });
}
(void)({ const Value t134005 = P15_60078; ({ const Value t134006[] = {({ const Value t134007[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t134007, uint32_t(5)); }), TX(70)}; invoke(t134005, NM(116), SITE(82345), t134006, uint32_t(2)); }); });
(void)({ const Value t134008 = P15_60078; ({ const Value t134009[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t134008, NM(136), SITE(82346), t134009, uint32_t(4)); }); });
(void)({ const Value t134010 = P15_60078; ({ const Value t134011[] = {({ const Value t134012[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_805, undefined, t134012, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t134010, NM(129), SITE(82347), t134011, uint32_t(2)); }); });
return undefined;
}
// rear 32712
Value w9050(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60175 = c[0]; 
Value D11_60176 = ({ const Value t134538[] = {G.B42_885}; call(G.sym_803, undefined, t134538, uint32_t(1)); });
(void)({ const Value t134539 = P15_60175; ({ const Value t134540[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t134539, NM(150), SITE(82550), t134540, uint32_t(3)); }); });
(void)({ const Value t134541[] = {P15_60175, Value(122.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134541, uint32_t(4)); });
(void)({ const Value t134542 = P15_60175; ({ const Value t134543[] = {D11_60176}; invoke(t134542, NM(116), SITE(82551), t134543, uint32_t(1)); }); });
(void)({ const Value t134544[] = {P15_60175, D11_60176, Value(91.0), Value(21.0), Value(113.6)}; call(G.round6_807, undefined, t134544, uint32_t(5)); });
(void)({ const Value t134545[] = {P15_60175, D11_60176, Value(76.0), Value(84.0), Value(90.0), TX(113), Value(0.4)}; call(G.band3_808, undefined, t134545, uint32_t(7)); });
if (!truthy(get(get(P15_60175, NM(171), SITE(82552)), NM(1194), SITE(82553)))) {
(void)({ const Value t134546 = P15_60175; ({ const Value t134547[] = {TX(10530), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134546, NM(129), SITE(82554), t134547, uint32_t(2)); }); });
}
(void)({ const Value t134548 = P15_60175; ({ const Value t134549[] = {TX(10531), Value(0.5), TX(123), Value(0.5)}; invoke(t134548, NM(128), SITE(82555), t134549, uint32_t(4)); }); });
Value V5_60177 = TX(10532);
(void)({ const Value t134550 = P15_60175; ({ const Value t134551[] = {V5_60177, TX(70)}; invoke(t134550, NM(129), SITE(82556), t134551, uint32_t(2)); }); });
(void)({ const Value t134552 = P15_60175; ({ const Value t134553[] = {V5_60177, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t134552, NM(135), SITE(82557), t134553, uint32_t(4)); }); });
(void)({ const Value t134554 = P15_60175; ({ const Value t134555[] = {V5_60177, Value(0.7), TX(70), Value(0.95)}; invoke(t134554, NM(128), SITE(82558), t134555, uint32_t(4)); }); });
{ double y_60182 = 91.0;
for (; (y_60182 < 107.0); (void)(y_60182 = (y_60182 + 2.6))) {
(void)({ const Value t134557 = P15_60175; ({ const Value t134558[] = {glue({TX(89), Value((20.8 - ((y_60182 - 89.0) * 0.19))), TX(1), Value(y_60182), TX(69), Value((53.0 - ((y_60182 - 90.0) * 0.62))), TX(1), Value((y_60182 + 0.3))}), Value(0.2), TX(70), Value(0.5)}; invoke(t134557, NM(128), SITE(82559), t134558, uint32_t(4)); }); });
} }
Value K2_60178 = TX(10533);
(void)({ const Value t134559 = P15_60175; ({ const Value t134560[] = {K2_60178}; invoke(t134559, NM(116), SITE(82560), t134560, uint32_t(1)); }); });
(void)({ const Value t134561 = P15_60175; ({ const Value t134562[] = {K2_60178, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134561, NM(127), SITE(82561), t134562, uint32_t(4)); }); });
(void)({ const Value t134563 = P15_60175; ({ const Value t134564[] = {TX(10534), Value(0.4), TX(123), Value(0.6)}; invoke(t134563, NM(117), SITE(82562), t134564, uint32_t(4)); }); });
for (Walk t134565(listed({Value(90.4), Value(95.2), Value(100.0), Value(104.8)})); t134565.next();) { Value y_60183 = t134565.now();
{
double e_60184 = (20.0 - ((num(y_60183) - 88.6) * 0.18));
(void)({ const Value t134566 = P15_60175; ({ const Value t134567[] = {glue({TX(89), Value((e_60184 - 3.4)), TX(1), y_60183, TX(69), Value((e_60184 - 0.5)), TX(1), add(y_60183, Value(0.5)), TX(69), Value((e_60184 - 1.1)), TX(1), add(y_60183, Value(3.6)), TX(69), Value((e_60184 - 3.8)), TX(1), add(y_60183, Value(3.0)), TX(91)}), TX(70), Value(0.94)}; invoke(t134566, NM(129), SITE(82563), t134567, uint32_t(3)); }); });
}
}
Value J4_60179 = TX(10535);
(void)({ const Value t134568 = P15_60175; ({ const Value t134569[] = {J4_60179, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t134568, NM(116), SITE(82564), t134569, uint32_t(2)); }); });
{ double x_60185 = (-23.0);
for (; (x_60185 < 24.0); (void)(x_60185 = (x_60185 + 1.8))) {
(void)({ const Value t134571 = P15_60175; ({ const Value t134572[] = {glue({TX(89), Value(x_60185), TX(10536), Value((x_60185 * 1.03)), TX(10537)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t134571, NM(117), SITE(82565), t134572, uint32_t(4)); }); });
} }
(void)({ const Value t134573 = P15_60175; ({ const Value t134574[] = {J4_60179, Value(0.4), TX(123), Value(0.7)}; invoke(t134573, NM(117), SITE(82566), t134574, uint32_t(4)); }); });
for (Walk t134575(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t134575.next();) { const Value t134576 = listOf(t134575.now()); Value a2_60186 = element(t134576, 0.0); Value b_60187 = element(t134576, 1.0);
(void)({ const Value t134577 = P15_60175; ({ const Value t134578[] = {glue({TX(89), a2_60186, TX(10538), b_60187, TX(10539), Value((num(b_60187) - 1.0)), TX(10540), add(a2_60186, Value(1.0)), TX(10541)}), TX(70), Value(0.85)}; invoke(t134577, NM(129), SITE(82567), t134578, uint32_t(3)); }); });
}
(void)({ const Value t134579 = P15_60175; ({ const Value t134580[] = {TX(10542), Value(0.55), TX(123), Value(0.7)}; invoke(t134579, NM(117), SITE(82568), t134580, uint32_t(4)); }); });
Value G23_60180 = ({ const Value t134581[] = {TX(10543)}; call(G.sym_803, undefined, t134581, uint32_t(1)); });
(void)({ const Value t134582 = P15_60175; ({ const Value t134583[] = {G23_60180, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t134582, NM(116), SITE(82569), t134583, uint32_t(2)); }); });
(void)({ const Value t134584 = P15_60175; ({ const Value t134585[] = {G23_60180, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t134584, NM(127), SITE(82570), t134585, uint32_t(4)); }); });
{ double y_60188 = 64.0;
for (; (y_60188 < 80.0); (void)(y_60188 = (y_60188 + 1.5))) {
(void)({ const Value t134587 = P15_60175; ({ const Value t134588[] = {glue({TX(10544), Value(y_60188), TX(9890), Value(y_60188)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t134587, NM(117), SITE(82571), t134588, uint32_t(4)); }); });
} }
{ double x_60189 = 6.0;
for (; (x_60189 < 47.0); (void)(x_60189 = (x_60189 + 8.0))) {
(void)({ const Value t134590 = P15_60175; ({ const Value t134591[] = {glue({TX(89), Value(x_60189), TX(10545), Value(x_60189), TX(10546)}), Value(0.4), TX(70), Value(0.8)}; invoke(t134590, NM(128), SITE(82572), t134591, uint32_t(4)); }); });
} }
(void)({ const Value t134592 = P15_60175; ({ const Value t134593[] = {G23_60180, Value(0.5), TX(123), Value(0.8)}; invoke(t134592, NM(117), SITE(82573), t134593, uint32_t(4)); }); });
for (Walk t134594(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(60)}), listed({Value(73.4), listed({Value(168.0), Value(44.0), Value(30.0)}), TX(143)})})); t134594.next();) { const Value t134595 = listOf(t134594.now()); Value x_60190 = element(t134595, 0.0); Value col_60191 = element(t134595, 1.0); Value on14_60192 = element(t134595, 2.0);
{
(void)({ const Value t134596 = P15_60175; ({ const Value t134597[] = {({ const Value t134598[] = {x_60190, Value(71.6), Value(7.9)}; call(G.ell_805, undefined, t134598, uint32_t(3)); }), TX(70)}; invoke(t134596, NM(129), SITE(82574), t134597, uint32_t(2)); }); });
(void)({ const Value t134599 = P15_60175; ({ const Value t134600[] = {on14_60192, ({ const Value t134601[] = {x_60190, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134601, uint32_t(3)); }), col_60191}; invoke(t134599, NM(133), SITE(82575), t134600, uint32_t(3)); }); });
if (equal(on14_60192, TX(143))) {
(void)({ const Value t134602 = P15_60175; ({ const Value t134603[] = {TX(60), ({ const Value t134604[] = {x_60190, Value(71.6), Value(3.4)}; call(G.ell_805, undefined, t134604, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t134602, NM(133), SITE(82576), t134603, uint32_t(3)); }); });
}
(void)({ const Value t134605 = P15_60175; ({ const Value t134606[] = {({ const Value t134607[] = {x_60190, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134607, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t134605, NM(135), SITE(82577), t134606, uint32_t(4)); }); });
(void)({ const Value t134608 = P15_60175; ({ const Value t134609[] = {({ const Value t134610[] = {x_60190, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134610, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t134608, NM(128), SITE(82578), t134609, uint32_t(4)); }); });
(void)({ const Value t134611 = P15_60175; ({ const Value t134612[] = {({ const Value t134613[] = {x_60190, Value(71.6), Value(4.6)}; call(G.ell_805, undefined, t134613, uint32_t(3)); }), Value(0.25), TX(70), Value(0.4)}; invoke(t134611, NM(128), SITE(82579), t134612, uint32_t(4)); }); });
(void)({ const Value t134614 = P15_60175; ({ const Value t134615[] = {({ const Value t134616[] = {Value((num(x_60190) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_805, undefined, t134616, uint32_t(4)); }), TX(92), Value(0.3)}; invoke(t134614, NM(129), SITE(82580), t134615, uint32_t(3)); }); });
}
}
(void)({ const Value t134617 = P15_60175; ({ const Value t134618[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134617, NM(136), SITE(82581), t134618, uint32_t(4)); }); });
for (Walk t134619(listed({Value(57.6), Value(52.0)})); t134619.next();) { Value y_60193 = t134619.now();
{
for (Walk t134620(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t134620.next();) { const Value t134621 = listOf(t134620.now()); Value a2_60194 = element(t134621, 0.0); Value b_60195 = element(t134621, 1.0);
{
(void)({ const Value t134622 = P15_60175; ({ const Value t134623[] = {glue({TX(89), add(a2_60194, Value(1.0)), TX(1), Value((num(y_60193) - 1.5)), TX(69), Value((num(b_60195) - (less(y_60193, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_60193) - 1.5)), TX(124), add(b_60195, Value(0.6)), TX(1), Value((num(y_60193) - 0.6)), TX(67), add(b_60195, Value(0.6)), TX(1), add(y_60193, Value(0.8)), TX(67), Value((num(b_60195) - 0.4)), TX(1), add(y_60193, Value(1.5)), TX(69), add(a2_60194, Value(1.0)), TX(1), add(y_60193, Value(1.5)), TX(124), Value((num(a2_60194) - 0.4)), TX(1), add(y_60193, Value(0.8)), TX(67), Value((num(a2_60194) - 0.4)), TX(1), Value((num(y_60193) - 0.8)), TX(67), add(a2_60194, Value(1.0)), TX(1), Value((num(y_60193) - 1.5)), TX(91)}), TX(70), Value(0.94)}; invoke(t134622, NM(129), SITE(82582), t134623, uint32_t(3)); }); });
(void)({ const Value t134624 = P15_60175; ({ const Value t134625[] = {glue({TX(89), add(a2_60194, Value(1.0)), TX(1), Value((num(y_60193) - 1.7)), TX(69), Value((num(b_60195) - 1.0)), TX(1), Value((num(y_60193) - 1.7))}), Value(0.35), TX(113), Value(0.7)}; invoke(t134624, NM(128), SITE(82583), t134625, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t134626 = P15_60175; ({ const Value t134627[] = {TX(144), ({ const Value t134628[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134628, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t134626, NM(133), SITE(82584), t134627, uint32_t(3)); }); });
(void)({ const Value t134629 = P15_60175; ({ const Value t134630[] = {({ const Value t134631[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134631, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134629, NM(116), SITE(82585), t134630, uint32_t(2)); }); });
(void)({ const Value t134632 = P15_60175; ({ const Value t134633[] = {({ const Value t134634[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134634, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134632, NM(129), SITE(82586), t134633, uint32_t(2)); }); });
(void)({ const Value t134635 = P15_60175; ({ const Value t134636[] = {({ const Value t134637[] = {TX(10547)}; call(G.sym_803, undefined, t134637, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t134635, NM(127), SITE(82587), t134636, uint32_t(4)); }); });
Value U2_60181 = ({ const Value t134638[] = {TX(10548)}; call(G.sym_803, undefined, t134638, uint32_t(1)); });
(void)({ const Value t134639 = P15_60175; ({ const Value t134640[] = {U2_60181, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t134639, NM(116), SITE(82588), t134640, uint32_t(2)); }); });
(void)({ const Value t134641 = P15_60175; ({ const Value t134642[] = {U2_60181, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.9)})})}; invoke(t134641, NM(127), SITE(82589), t134642, uint32_t(4)); }); });
(void)({ const Value t134643 = P15_60175; ({ const Value t134644[] = {U2_60181, Value(0.5), TX(123), Value(0.8)}; invoke(t134643, NM(117), SITE(82590), t134644, uint32_t(4)); }); });
for (Walk t134645(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t134645.next();) { Value x_60196 = t134645.now();
(void)({ const Value t134646 = P15_60175; ({ const Value t134647[] = {x_60196, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t134646, NM(153), SITE(82591), t134647, uint32_t(5)); }); });
}
for (Walk t134648(listed({Value(6.0), Value(38.0)})); t134648.next();) { Value x_60197 = t134648.now();
(void)({ const Value t134649 = P15_60175; ({ const Value t134650[] = {glue({TX(89), x_60197, TX(9980), x_60197, TX(10549)}), Value(0.8), TX(70), Value(0.9)}; invoke(t134649, NM(128), SITE(82592), t134650, uint32_t(4)); }); });
}
(void)({ const Value t134651 = P15_60175; ({ const Value t134652[] = {TX(10550), Value(0.4), TX(123), Value(0.28)}; invoke(t134651, NM(128), SITE(82593), t134652, uint32_t(4)); }); });
return undefined;
}
// dash 33644
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60395 = c[0]; 
(void)({ const Value t136237 = P15_60395; ({ const Value t136238[] = {({ const Value t136239[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box4_742, undefined, t136239, uint32_t(5)); }), TX(70)}; invoke(t136237, NM(116), SITE(83178), t136238, uint32_t(2)); }); });
(void)({ const Value t136240 = P15_60395; ({ const Value t136241[] = {({ const Value t136242[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box4_742, undefined, t136242, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136240, NM(127), SITE(83179), t136241, uint32_t(4)); }); });
(void)({ const Value t136243 = P15_60395; ({ const Value t136244[] = {({ const Value t136245[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t136245, uint32_t(4)); }), TX(70)}; invoke(t136243, NM(116), SITE(83180), t136244, uint32_t(2)); }); });
Value d_60396 = ({ const Value t136246[] = {TX(10855)}; call(G.shut_739, undefined, t136246, uint32_t(1)); });
(void)({ const Value t136247 = P15_60395; ({ const Value t136248[] = {d_60396, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t136247, NM(116), SITE(83181), t136248, uint32_t(2)); }); });
(void)({ const Value t136249 = P15_60395; ({ const Value t136250[] = {d_60396, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t136249, NM(127), SITE(83182), t136250, uint32_t(4)); }); });
(void)({ const Value t136251 = P15_60395; ({ const Value t136252[] = {({ const Value t136253[] = {TX(10856)}; call(G.shut_739, undefined, t136253, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t136251, NM(127), SITE(83183), t136252, uint32_t(4)); }); });
(void)({ const Value t136254 = P15_60395; ({ const Value t136255[] = {({ const Value t136256[] = {TX(10857)}; call(G.run2_740, undefined, t136256, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t136254, NM(117), SITE(83184), t136255, uint32_t(4)); }); });
(void)({ const Value t136257 = P15_60395; ({ const Value t136258[] = {({ const Value t136259[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box4_742, undefined, t136259, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t136257, NM(116), SITE(83185), t136258, uint32_t(3)); }); });
(void)({ const Value t136260[] = {P15_60395, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136260, uint32_t(7)); });
(void)({ const Value t136261[] = {P15_60395, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136261, uint32_t(7)); });
(void)({ const Value t136262 = P15_60395; ({ const Value t136263[] = {({ const Value t136264[] = {TX(10858)}; call(G.shut_739, undefined, t136264, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t136262, NM(116), SITE(83186), t136263, uint32_t(2)); }); });
(void)({ const Value t136265 = P15_60395; ({ const Value t136266[] = {({ const Value t136267[] = {TX(10859)}; call(G.shut_739, undefined, t136267, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t136265, NM(116), SITE(83187), t136266, uint32_t(2)); }); });
(void)({ const Value t136268 = P15_60395; ({ const Value t136269[] = {({ const Value t136270[] = {TX(10860)}; call(G.run2_740, undefined, t136270, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t136268, NM(117), SITE(83188), t136269, uint32_t(4)); }); });
for (Walk t136271(listed({Value((-33.4)), Value(33.4)})); t136271.next();) { Value x_60397 = t136271.now();
{
Value q2_60398 = ({ const Value t136272[] = {Value((num(x_60397) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box4_742, undefined, t136272, uint32_t(5)); });
(void)({ const Value t136273 = P15_60395; ({ const Value t136274[] = {q2_60398, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t136273, NM(116), SITE(83189), t136274, uint32_t(2)); }); });
(void)({ const Value t136275 = P15_60395; ({ const Value t136276[] = {q2_60398, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t136275, NM(127), SITE(83190), t136276, uint32_t(4)); }); });
(void)({ const Value t136277 = P15_60395; ({ const Value t136278[] = {q2_60398, Value(0.5), TX(70), Value(0.8)}; invoke(t136277, NM(117), SITE(83191), t136278, uint32_t(4)); }); });
(void)({ const Value t136279 = P15_60395; ({ const Value t136280[] = {({ const Value t136281[] = {x_60397, Value((-24.8)), Value(4.7)}; call(G.ov4_741, undefined, t136281, uint32_t(3)); }), TX(70)}; invoke(t136279, NM(116), SITE(83192), t136280, uint32_t(2)); }); });
(void)({ const Value t136282 = P15_60395; ({ const Value t136283[] = {({ const Value t136284[] = {x_60397, Value((-24.8)), Value(4.5)}; call(G.ov4_741, undefined, t136284, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t136282, NM(117), SITE(83193), t136283, uint32_t(4)); }); });
for (Walk t136285(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t136285.next();) { Value k_60399 = t136285.now();
(void)({ const Value t136286 = P15_60395; ({ const Value t136287[] = {glue({TX(89), Value((num(x_60397) - 3.4)), TX(1), Value(((-24.8) + (num(k_60399) * 0.9))), TX(69), add(x_60397, Value(3.4)), TX(1), Value((((-24.8) + (num(k_60399) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t136286, NM(117), SITE(83194), t136287, uint32_t(4)); }); });
}
(void)({ const Value t136288 = P15_60395; ({ const Value t136289[] = {({ const Value t136290[] = {x_60397, Value((-36.2)), Value(5.0)}; call(G.ov4_741, undefined, t136290, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t136288, NM(116), SITE(83195), t136289, uint32_t(2)); }); });
(void)({ const Value t136291 = P15_60395; ({ const Value t136292[] = {({ const Value t136293[] = {x_60397, Value((-36.2)), Value(4.9)}; call(G.ov4_741, undefined, t136293, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t136291, NM(117), SITE(83196), t136292, uint32_t(4)); }); });
(void)({ const Value t136294 = P15_60395; ({ const Value t136295[] = {({ const Value t136296[] = {glue({Value((num(x_60397) - 1.3)), TX(10861), add(x_60397, Value(1.3)), TX(10861), add(x_60397, Value(1.3)), TX(10862), Value((num(x_60397) - 1.3)), TX(10863)})}; call(G.shut_739, undefined, t136296, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136294, NM(116), SITE(83197), t136295, uint32_t(2)); }); });
(void)({ const Value t136297 = P15_60395; ({ const Value t136298[] = {glue({TX(89), x_60397, TX(10864)}), Value(0.6), TX(92), Value(0.8)}; invoke(t136297, NM(117), SITE(83198), t136298, uint32_t(4)); }); });
}
}
(void)({ const Value t136299 = P15_60395; ({ const Value t136300[] = {({ const Value t136301[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box4_742, undefined, t136301, uint32_t(5)); }), TX(70)}; invoke(t136299, NM(116), SITE(83199), t136300, uint32_t(2)); }); });
(void)({ const Value t136302 = P15_60395; ({ const Value t136303[] = {({ const Value t136304[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t136304, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t136302, NM(116), SITE(83200), t136303, uint32_t(3)); }); });
(void)({ const Value t136305 = P15_60395; ({ const Value t136306[] = {({ const Value t136307[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box4_742, undefined, t136307, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t136305, NM(127), SITE(83201), t136306, uint32_t(4)); }); });
(void)({ const Value t136308[] = {P15_60395, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136308, uint32_t(7)); });
(void)({ const Value t136309 = P15_60395; ({ const Value t136310[] = {({ const Value t136311[] = {TX(10865)}; call(G.shut_739, undefined, t136311, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t136309, NM(116), SITE(83202), t136310, uint32_t(2)); }); });
(void)({ const Value t136312 = P15_60395; ({ const Value t136313[] = {({ const Value t136314[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t136314, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t136312, NM(116), SITE(83203), t136313, uint32_t(2)); }); });
for (Walk t136315(listed({listed({Value((-38.6)), Value(49.0), TX(152)}), listed({Value((-41.4)), Value(55.0), TX(152)})})); t136315.next();) { const Value t136316 = listOf(t136315.now()); Value y_60400 = element(t136316, 0.0); Value x_60401 = element(t136316, 1.0); Value c2_60402 = element(t136316, 2.0);
{
(void)({ const Value t136317 = P15_60395; ({ const Value t136318[] = {glue({TX(10866), y_60400, TX(10867)}), Value(0.5), (less(y_60400, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t136317, NM(117), SITE(83204), t136318, uint32_t(4)); }); });
(void)({ const Value t136319 = P15_60395; ({ const Value t136320[] = {({ const Value t136321[] = {x_60401, Value((num(y_60400) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t136321, uint32_t(5)); }), c2_60402, Value(0.9)}; invoke(t136319, NM(116), SITE(83205), t136320, uint32_t(3)); }); });
}
}
(void)({ const Value t136322 = P15_60395; ({ const Value t136323[] = {({ const Value t136324[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov4_741, undefined, t136324, uint32_t(3)); }), TX(70)}; invoke(t136322, NM(116), SITE(83206), t136323, uint32_t(2)); }); });
(void)({ const Value t136325 = P15_60395; ({ const Value t136326[] = {({ const Value t136327[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov4_741, undefined, t136327, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t136325, NM(117), SITE(83207), t136326, uint32_t(4)); }); });
(void)({ const Value t136328 = P15_60395; ({ const Value t136329[] = {({ const Value t136330[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box4_742, undefined, t136330, uint32_t(5)); }), TX(70)}; invoke(t136328, NM(116), SITE(83208), t136329, uint32_t(2)); }); });
(void)({ const Value t136331 = P15_60395; ({ const Value t136332[] = {({ const Value t136333[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box4_742, undefined, t136333, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136331, NM(116), SITE(83209), t136332, uint32_t(2)); }); });
(void)({ const Value t136334 = P15_60395; ({ const Value t136335[] = {({ const Value t136336[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136336, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t136334, NM(116), SITE(83210), t136335, uint32_t(3)); }); });
for (Walk t136337(listed({Value(46.4), Value(60.4)})); t136337.next();) { Value x_60403 = t136337.now();
(void)({ const Value t136338 = P15_60395; ({ const Value t136339[] = {({ const Value t136340[] = {x_60403, Value((-56.0)), Value(1.2)}; call(G.ov4_741, undefined, t136340, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t136338, NM(116), SITE(83211), t136339, uint32_t(2)); }); });
}
(void)({ const Value t136341 = P15_60395; ({ const Value t136342[] = {({ const Value t136343[] = {TX(10868)}; call(G.shut_739, undefined, t136343, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t136341, NM(127), SITE(83212), t136342, uint32_t(4)); }); });
(void)({ const Value t136344 = P15_60395; ({ const Value t136345[] = {TX(10869), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t136344, NM(117), SITE(83213), t136345, uint32_t(4)); }); });
(void)({ const Value t136346 = P15_60395; ({ const Value t136347[] = {({ const Value t136348[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov4_741, undefined, t136348, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136346, NM(127), SITE(83214), t136347, uint32_t(4)); }); });
return undefined;
}
// flick 34432
Value w9113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60578 = c[0]; Value x_60579 = c[1]; Value y_60580 = c[2]; 
(void)({ const Value t137826 = P15_60578; ({ const Value t137827[] = {({ const Value t137828[] = {x_60579, y_60580, Value(1.3)}; call(G.ov4_741, undefined, t137828, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137826, NM(116), SITE(83704), t137827, uint32_t(2)); }); });
(void)({ const Value t137829 = P15_60578; ({ const Value t137830[] = {({ const Value t137831[] = {x_60579, y_60580, Value(0.8)}; call(G.ov4_741, undefined, t137831, uint32_t(3)); }), TX(70)}; invoke(t137829, NM(116), SITE(83705), t137830, uint32_t(2)); }); });
(void)({ const Value t137832 = P15_60578; ({ const Value t137833[] = {glue({TX(89), x_60579, TX(1), y_60580, TX(11121)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t137832, NM(117), SITE(83706), t137833, uint32_t(4)); }); });
return undefined;
}
// bonnet 34760
Value w9127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60666 = c[0]; 
Value N8_60667 = ({ const Value t138404[] = {TX(11244)}; call(G.shut_739, undefined, t138404, uint32_t(1)); });
(void)({ const Value t138405 = P15_60666; ({ const Value t138406[] = {N8_60667, TX(120)}; invoke(t138405, NM(116), SITE(83930), t138406, uint32_t(2)); }); });
(void)({ const Value t138407 = P15_60666; ({ const Value t138408[] = {N8_60667, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t138407, NM(127), SITE(83931), t138408, uint32_t(4)); }); });
(void)({ const Value t138409 = P15_60666; ({ const Value t138410[] = {({ const Value t138411[] = {TX(11245)}; call(G.run2_740, undefined, t138411, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138409, NM(117), SITE(83932), t138410, uint32_t(4)); }); });
for (Walk t138412(listed({Value((-92.0)), Value(32.0)})); t138412.next();) { Value x_60668 = t138412.now();
{
(void)({ const Value t138413 = P15_60666; ({ const Value t138414[] = {({ const Value t138415[] = {glue({Value((num(x_60668) - 14.0)), TX(7701), Value((num(x_60668) - 8.0)), TX(11246), x_60668, TX(11247), add(x_60668, Value(8.0)), TX(11248), add(x_60668, Value(12.0)), TX(11249)})}; call(G.shut_739, undefined, t138415, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138413, NM(127), SITE(83933), t138414, uint32_t(4)); }); });
{ double i_60669 = 0.0;
for (; (i_60669 < 4.0); (i_60669 = (i_60669 + 1.0))) {
(void)({ const Value t138417 = P15_60666; ({ const Value t138418[] = {glue({TX(89), Value((num(x_60668) - 7.0)), TX(1), Value(((-15.2) - (i_60669 * 1.1))), TX(69), add(x_60668, Value(7.0)), TX(1), Value(((-15.4) - (i_60669 * 1.1)))}), Value(0.4), TX(70), Value(0.55)}; invoke(t138417, NM(117), SITE(83934), t138418, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// p 35661
Value w9230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61246 = c[0]; Value t139970 = c[1]; if (t139970.undef()) t139970 = Value(true); Value shut3_61247 = t139970; 
return ({ const Value t139971[] = {({ const Value t139973 = (equal(Value(kindOf(t_61246)), TX(495)) ? ({ const Value t139972[] = {t_61246}; call(G.list2_948, undefined, t139972, uint32_t(1)); }) : t_61246); ({ const Value t139974[] = {Value(function(w9231, "", 1, {self}, 2))}; invoke(t139973, NM(16), SITE(84319), t139974, uint32_t(1)); }); }), shut3_61247}; call(G.curve2_949, undefined, t139971, uint32_t(2)); });
}
// strip 35686
Value w9240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_61281 = c[0]; Value h1_61282 = c[1]; Value t140027 = c[2]; if (t140027.undef()) t140027 = Value((-14.0)); Value from4_61283 = t140027; Value t140028 = c[3]; if (t140028.undef()) t140028 = Value(60.0); Value to2_61284 = t140028; 
Value a2_61285 = (truthy(({ const Value t140029 = global(NM(122), SITE(84343)); ({ const Value t140030[] = {h0_61281}; invoke(t140029, NM(773), SITE(84344), t140030, uint32_t(1)); }); })) ? h0_61281 : listed({h0_61281, h0_61281})); Value b_61286 = (truthy(({ const Value t140031 = global(NM(122), SITE(84345)); ({ const Value t140032[] = {h1_61282}; invoke(t140031, NM(773), SITE(84346), t140032, uint32_t(1)); }); })) ? h1_61282 : listed({h1_61282, h1_61282})); double n3_61287 = 6.0; Value q2_61288 = Value(array()); double m3_61289 = Jmin(num(to2_61284), num(add(get(self, NM(57), SITE(84347)), Value(4.0))));
{ double i_61290 = 0.0;
for (; (i_61290 <= n3_61287); (i_61290 = (i_61290 + 1.0))) {
{
double t_61291 = (i_61290 / n3_61287);
(void)({ const Value t140034 = q2_61288; ({ const Value t140035[] = {listed({({ const Value t140036[] = {from4_61283, Value(m3_61289), Value(t_61291)}; call(G.mix5_947, undefined, t140036, uint32_t(3)); }), ({ const Value t140037[] = {element(a2_61285, 0.0), element(a2_61285, 1.0), Value(t_61291)}; call(G.mix5_947, undefined, t140037, uint32_t(3)); }), Value(((i_61290 == 0.0) || (i_61290 == n3_61287)))})}; invoke(t140034, NM(2), SITE(84348), t140035, uint32_t(1)); }); });
}
} }
{ double i_61292 = n3_61287;
for (; (i_61292 >= 0.0); (i_61292 = (i_61292 - 1.0))) {
{
double t_61293 = (i_61292 / n3_61287);
(void)({ const Value t140039 = q2_61288; ({ const Value t140040[] = {listed({({ const Value t140041[] = {from4_61283, Value(m3_61289), Value(t_61293)}; call(G.mix5_947, undefined, t140041, uint32_t(3)); }), ({ const Value t140042[] = {element(b_61286, 0.0), element(b_61286, 1.0), Value(t_61293)}; call(G.mix5_947, undefined, t140042, uint32_t(3)); }), Value(((i_61292 == 0.0) || (i_61292 == n3_61287)))})}; invoke(t140039, NM(2), SITE(84349), t140040, uint32_t(1)); }); });
}
} }
return q2_61288;
}
// gap 35733
Value w9250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t140114 = c[0]; if (t140114.undef()) t140114 = Value(0.5); Value deep4_61337 = t140114; Value t140115 = c[1]; if (t140115.undef()) t140115 = Value(0.9); Value w_61338 = t140115; 
Value e_61339 = ({ const Value t140116[] = {get(self, NM(1009), SITE(84386))}; call(G.list2_948, undefined, t140116, uint32_t(1)); }); Value n3_61340 = lengthOf(e_61339, SITE(84387)); Value q2_61341 = ({ Arr* t140117 = array(2); spread(t140117, e_61339); spread(t140117, ({ const Value t140120 = ({ const Value t140119 = ({ Arr* t140118 = array(1); spread(t140118, e_61339); Value{t140118}; }); invoke(t140119, NM(59), SITE(84388), nullptr, uint32_t(0)); }); ({ const Value t140121[] = {Value(function(w9251, "", 1, {}, 2))}; invoke(t140120, NM(16), SITE(84389), t140121, uint32_t(1)); }); })); Value{t140117}; });
(void)({ const Value t140122 = get(self, NM(892), SITE(84390)); ({ const Value t140123[] = {({ const Value t140124 = self; ({ const Value t140125[] = {q2_61341}; invoke(t140124, NM(124), SITE(84391), t140125, uint32_t(1)); }); }), Value(({ Value t140126 = get(self, NM(103), SITE(84392)); (num(t140126) * (num(element(element(e_61339, 0.0), 0.0)) - 5.0)); })), Value(({ Value t140127 = get(self, NM(103), SITE(84393)); (num(t140127) * num(add(element(element(e_61339, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), deep4_61337})})}; invoke(t140122, NM(131), SITE(84394), t140123, uint32_t(4)); }); });
(void)({ const Value t140128 = get(self, NM(892), SITE(84395)); ({ const Value t140129[] = {({ const Value t140130 = self; ({ const Value t140131[] = {e_61339, Value(false)}; invoke(t140130, NM(124), SITE(84396), t140131, uint32_t(2)); }); }), w_61338, TX(70), Value(0.95)}; invoke(t140128, NM(117), SITE(84397), t140129, uint32_t(4)); }); });
(void)({ const Value t140132 = get(self, NM(892), SITE(84398)); ({ const Value t140133[] = {({ const Value t140134 = self; ({ const Value t140135[] = {({ const Value t140136 = e_61339; ({ const Value t140137[] = {Value(function(w9252, "", 1, {w_61338}, 2))}; invoke(t140136, NM(16), SITE(84399), t140137, uint32_t(1)); }); }), Value(false)}; invoke(t140134, NM(124), SITE(84400), t140135, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t140132, NM(117), SITE(84401), t140133, uint32_t(4)); }); });
(void)({ n3_61340; undefined; });
return undefined;
}
// door 36303
Value w9295(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61535 = c[0]; 
(void)({ const Value t140896 = D11_61535; ({ const Value t140897[] = {TX(11398), Value(0.45), TX(70), Value(0.6)}; invoke(t140896, NM(117), SITE(84798), t140897, uint32_t(4)); }); });
(void)({ const Value t140898 = D11_61535; ({ const Value t140899[] = {({ const Value t140900 = D11_61535; ({ const Value t140901[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140900, NM(15), SITE(84799), t140901, uint32_t(3)); }); }), TX(70)}; invoke(t140898, NM(116), SITE(84800), t140899, uint32_t(2)); }); });
(void)({ const Value t140902 = D11_61535; ({ const Value t140903[] = {({ const Value t140904 = D11_61535; ({ const Value t140905[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140904, NM(15), SITE(84801), t140905, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t140902, NM(48), SITE(84802), t140903, uint32_t(4)); }); });
(void)({ const Value t140906[] = {D11_61535, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_957, undefined, t140906, uint32_t(4)); });
Value I2_61536 = TX(11419);
(void)({ const Value t140907 = D11_61535; ({ const Value t140908[] = {I2_61536, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t140907, NM(116), SITE(84803), t140908, uint32_t(2)); }); });
(void)({ const Value t140909 = D11_61535; ({ const Value t140910[] = {I2_61536, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140909, NM(127), SITE(84804), t140910, uint32_t(2)); }); });
(void)({ const Value t140911 = D11_61535; ({ const Value t140912[] = {I2_61536, Value(0.4), TX(70), Value(0.7)}; invoke(t140911, NM(48), SITE(84805), t140912, uint32_t(4)); }); });
(void)({ const Value t140913 = D11_61535; ({ const Value t140914[] = {TX(11420), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t140913, NM(116), SITE(84806), t140914, uint32_t(4)); }); });
(void)({ const Value t140915 = D11_61535; ({ const Value t140916[] = {TX(11421), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t140915, NM(117), SITE(84807), t140916, uint32_t(5)); }); });
(void)({ const Value t140917 = D11_61535; ({ const Value t140918[] = {({ const Value t140919 = D11_61535; ({ const Value t140920[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t140919, NM(488), SITE(84808), t140920, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t140917, NM(116), SITE(84809), t140918, uint32_t(4)); }); });
(void)({ const Value t140921[] = {D11_61535, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_956, undefined, t140921, uint32_t(5)); });
return undefined;
}
// function 37604
Value w9378(const Call& c) { Globals& G = *now_; (void)c;   const Value t_61840 = c.fn->held_()[0]; const Value G23_61841 = c.fn->held_()[1]; const Value world_61839 = c.fn->held_()[2]; const Value key7_61843 = c.fn->held_()[3]; const Value n3_61842 = c.fn->held_()[4];  Value __61845 = c[0]; Value e_61846 = c[1]; 
double a2_61847 = std::ceil((num(add(get(t_61840, NM(103), SITE(85526)), Value(170.0))) / num(G23_61841))); double b_61848 = std::floor(((num(get(t_61840, NM(101), SITE(85527))) - 190.0) / num(G23_61841)));
return Value(std::floor((a2_61847 + (((b_61848 - a2_61847) * num(({ Value t142370 = add(e_61846, Value(0.2)); add(t142370, Value((0.6 * num(({ const Value t142369[] = {get(world_61839, NM(516), SITE(85528)), add(Value(1990.0), e_61846), key7_61843, Value(double(i32(num(get(t_61840, NM(103), SITE(85529)))) | i32(0.0)))}; call(G.hash_268, undefined, t142369, uint32_t(4)); }))))); }))) / num(n3_61842)))));
}
// clear 37667
Value w9387(const Call& c) { (void)c;     Value l_61875 = c[0]; Value X_61876 = c[1]; Value r4_61877 = c[2]; 
return Value(!truthy(({ const Value t142402 = l_61875; ({ const Value t142403[] = {Value(function(w9388, "", 1, {X_61876, r4_61877}, 2))}; invoke(t142402, NM(73), SITE(85583), t142403, uint32_t(1)); }); })));
}
// draw 39985
Value w9539(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62660 = c[0]; Value r4_62661 = c[1]; Value s2_62662 = c[2]; 
for (Walk t144059(listed({Value(9.0), Value(37.0)})); t144059.next();) { Value a2_62663 = t144059.now();
{
(void)({ const Value t144060 = P15_62660; ({ const Value t144061[] = {a2_62663, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_1117}; invoke(t144060, NM(496), SITE(86784), t144061, uint32_t(5)); }); });
(void)({ const Value t144062[] = {P15_62660, a2_62663, Value(39.0), Value(6.4), Value(9.0), G.LEAD_1122}; call(G.tri_1127, undefined, t144062, uint32_t(6)); });
(void)({ const Value t144063[] = {P15_62660, add(a2_62663, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_62662, a2_62663), Value(0.2)}; call(G.win_1128, undefined, t144063, uint32_t(9)); });
}
}
(void)({ const Value t144064 = P15_62660; ({ const Value t144065[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_1117}; invoke(t144064, NM(488), SITE(86785), t144065, uint32_t(5)); }); });
(void)({ const Value t144066 = P15_62660; ({ const Value t144067[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_1117}; invoke(t144066, NM(488), SITE(86786), t144067, uint32_t(5)); }); });
(void)({ const Value t144068[] = {P15_62660, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_62662}; call(G.win_1128, undefined, t144068, uint32_t(8)); });
(void)({ const Value t144069 = P15_62660; ({ const Value t144070[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t144071 = P15_62660; ({ const Value t144072[] = {G.LEAD_1122}; invoke(t144071, NM(491), SITE(86787), t144072, uint32_t(1)); }); })}; invoke(t144069, NM(487), SITE(86788), t144070, uint32_t(2)); }); });
(void)({ const Value t144073[] = {P15_62660, Value(26.0), Value(44.5)}; call(G.cross2_1129, undefined, t144073, uint32_t(3)); });
(void)({ const Value t144074[] = {P15_62660, Value(0.0), Value(17.0), Value(16.0), G.TUFF_1117, G.LEAD_1122, add(s2_62662, Value(1.0))}; call(G.apse_1131, undefined, t144074, uint32_t(7)); });
(void)({ const Value t144075[] = {P15_62660, Value(35.0), Value(17.0), Value(16.0), G.TUFF_1117, G.LEAD_1122, add(s2_62662, Value(2.0))}; call(G.apse_1131, undefined, t144075, uint32_t(7)); });
(void)({ const Value t144076 = P15_62660; ({ const Value t144077[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_1117}; invoke(t144076, NM(496), SITE(86789), t144077, uint32_t(5)); }); });
(void)({ const Value t144078 = P15_62660; ({ const Value t144079[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t144080 = P15_62660; ({ const Value t144081[] = {G.LEAD_1122}; invoke(t144080, NM(491), SITE(86790), t144081, uint32_t(1)); }); })}; invoke(t144078, NM(487), SITE(86791), t144079, uint32_t(2)); }); });
(void)({ const Value t144082[] = {P15_62660, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_62662, Value(3.0))}; call(G.win_1128, undefined, t144082, uint32_t(8)); });
(void)({ const Value t144083 = P15_62660; ({ const Value t144084[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62660, NM(302), SITE(86792))))))}; invoke(t144083, NM(210), SITE(86793), t144084, uint32_t(3)); }); });
return undefined;
}
// stone 40335
Value w9569(const Call& c) { Globals& G = *now_; (void)c;     Value k_62809 = c[0]; 
Value q2_62810 = ({ const Value t144518 = G.STONE_1148; ({ const Value t144519[] = {Value(function(w9570, "", 1, {k_62809}, 2))}; invoke(t144518, NM(16), SITE(87015), t144519, uint32_t(1)); }); });
(void)({ const double t144520 = 1.0; set(q2_62810, NM(1113), Value(t144520), SITE(87016)); t144520; });
return q2_62810;
}
// n 41658
Value w9755(const Call& c) { (void)c;     Value r4_63558 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t146442[] = {Value(4.0)}; call(r4_63558, undefined, t146442, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// function 44791
Value w9954(const Call& c) { (void)c;     Value p_65046 = c[0]; Value q2_65047 = c[1]; 
return Value(({ Value t150948 = element(q2_65047, 1.0); (num(t150948) - num(element(p_65046, 1.0))); }));
}
// share 44944
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65143 = c[0]; Value X_65144 = c[1]; Value z_65145 = c[2]; 
return ({ const Value t151293[] = {sd_65143, X_65144, z_65145}; call(G.mesa_1331, undefined, t151293, uint32_t(3)); });
}
// lignite 44988
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value X_65191 = c[0]; Value z_65192 = c[1]; Value base11_65193 = c[2]; Value k_65194 = c[3]; Value sd_65195 = c[4]; 
Value P15_65196 = ({ const Value t151356[] = {sd_65195, X_65191}; call(G.pit_1330, undefined, t151356, uint32_t(2)); }); Value R6_65197 = ({ const Value t151357[] = {sd_65195, add(Value(1430.0), k_65194), Value((num(X_65191) / ((num(z_65192) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151357, uint32_t(3)); }); Value q2_65198 = ({ const Value t151358[] = {sd_65195, add(Value(1440.0), k_65194), Value((num(X_65191) / ((num(z_65192) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t151358, uint32_t(3)); }); Value flat12_65199 = ({ Value t151360 = ({ Value t151359 = add(base11_65193, Value((5.0 * num(R6_65197)))); add(t151359, Value((1.6 * num(q2_65198)))); }); add(t151360, Value((less(z_65192, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_65192, Value(62.0), 0)) {
return Value(({ double t151361 = (num(base11_65193) - (2.0 * num(P15_65196))); (t151361 + (0.5 * num(q2_65198))); }));
}
if (less(z_65192, Value(80.0), 0)) {
return Value(({ double t151362 = (num(base11_65193) - (6.0 * num(P15_65196))); (t151362 + (0.5 * num(q2_65198))); }));
}
double d_65200 = (less(z_65192, Value(100.0), 0) ? (-9.0) : (less(z_65192, Value(160.0), 0) ? (-14.0) : (less(z_65192, Value(300.0), 0) ? (-26.0) : (less(z_65192, Value(500.0), 0) ? (-50.0) : (less(z_65192, Value(1000.0), 0) ? (-98.0) : (less(z_65192, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R6_65197))) : (14.0 + (20.0 * num(R6_65197)))))))));
return ({ const Value t151363[] = {flat12_65199, ({ Value t151364 = add(base11_65193, Value(d_65200)); add(t151364, Value((1.4 * num(q2_65198)))); }), P15_65196}; call(G.mix3_265, undefined, t151363, uint32_t(3)); });
}
// whitegate 46516
Value w10102(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65776 = c[0]; Value q2_65777 = c[1]; Value T6_65778 = c[2]; 
Value P15_65779 = f419(K2_65776, T6_65778, undefined); Value w_65780 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_65781 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t152579(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t152579.next();) { Value a2_65782 = t152579.now();
(void)({ const Value t152580 = P15_65779; ({ const Value t152581[] = {Value((num(a2_65782) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_65782, Value(2.4)) || equal(a2_65782, Value((-2.6)))) ? 4.0 : 3.4)), w_65780}; invoke(t152580, NM(488), SITE(92301), t152581, uint32_t(5)); }); });
}
(void)({ const Value t152582 = P15_65779; ({ const Value t152583[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_65780}; invoke(t152582, NM(487), SITE(92302), t152583, uint32_t(2)); }); });
(void)({ const Value t152584 = P15_65779; ({ const Value t152585[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_65781}; invoke(t152584, NM(488), SITE(92303), t152585, uint32_t(5)); }); });
(void)({ const Value t152586 = P15_65779; ({ const Value t152587[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_65781}; invoke(t152586, NM(488), SITE(92304), t152587, uint32_t(5)); }); });
(void)({ const Value t152588 = P15_65779; ({ const Value t152589[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_65780, Value(1.2)}; invoke(t152588, NM(210), SITE(92305), t152589, uint32_t(3)); }); });
(void)({ const Value t152590 = P15_65779; ({ const Value t152591[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t152590, NM(349), SITE(92306), t152591, uint32_t(4)); }); });
if (less(get(K2_65776, NM(294), SITE(92307)), Value(0.4), 0)) {
(void)({ const Value t152592[] = {P15_65779, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_1393, undefined, t152592, uint32_t(7)); });
(void)({ const Value t152593[] = {P15_65779, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_1393, undefined, t152593, uint32_t(7)); });
}
return undefined;
}
// flowerfield 46914
Value w10136(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66017 = c[0]; Value q2_66018 = c[1]; Value T6_66019 = c[2]; 
Value doy_66020 = ({ const Value t153248[] = {K2_66017}; call(G.doyOf_1039, undefined, t153248, uint32_t(1)); }); Value P15_66021 = f419(K2_66017, T6_66019, undefined);
if ((less(doy_66020, Value(334.0), 1) && less(doy_66020, Value(359.0), 0))) {
{
(void)({ const Value t153249 = P15_66021; ({ const Value t153250[] = {({ Arr* t153251 = array(2); t153251->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t153251, ({ const Value t153252 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t153253[] = {Value(function(w10137, "", 1, {}, 2))}; invoke(t153252, NM(16), SITE(92738), t153253, uint32_t(1)); }); })); Value{t153251}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t153249, NM(210), SITE(92739), t153250, uint32_t(3)); }); });
{ double e_66024 = 0.0;
for (; (e_66024 < 11.0); (e_66024 = (e_66024 + 1.0))) {
(void)({ const Value t153255 = P15_66021; ({ const Value t153256[] = {Value(((-6.4) + (e_66024 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t153257 = T6_66019; ({ const Value t153258[] = {Value(e_66024)}; invoke(t153257, NM(61), SITE(92740), t153258, uint32_t(1)); }); }))))), TX(499), Value(e_66024)}; invoke(t153255, NM(500), SITE(92741), t153256, uint32_t(5)); }); });
} }
(void)({ const Value t153259 = P15_66021; ({ const Value t153260[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t153259, NM(488), SITE(92742), t153260, uint32_t(5)); }); });
(void)({ const Value t153261 = P15_66021; ({ const Value t153262[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t153263 = global(NM(122), SITE(92743)); ({ const Value t153264[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w10138, "", 2, {}, 2))}; invoke(t153263, NM(123), SITE(92744), t153264, uint32_t(2)); }); })}), get(P15_66021, NM(190), SITE(92745)), Value(0.9)}; invoke(t153261, NM(210), SITE(92746), t153262, uint32_t(3)); }); });
(void)({ const Value t153265 = P15_66021; ({ const Value t153266[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t153265, NM(488), SITE(92747), t153266, uint32_t(5)); }); });
(void)({ const Value t153267 = P15_66021; ({ const Value t153268[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_66021, NM(190), SITE(92748)), Value(1.0)}; invoke(t153267, NM(210), SITE(92749), t153268, uint32_t(3)); }); });
(void)({ const Value t153269 = P15_66021; ({ const Value t153270[] = {TX(11774), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t153269, NM(39), SITE(92750), t153270, uint32_t(5)); }); });
{ double e_66027 = 0.0;
for (; (e_66027 <= 12.0); (e_66027 = (e_66027 + 1.0))) {
(void)({ const Value t153272 = P15_66021; ({ const Value t153273[] = {Value(((-7.0) + ((e_66027 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_66027 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t153272, NM(133), SITE(92751), t153273, uint32_t(6)); }); });
} }
(void)({ const Value t153274[] = {K2_66017, q2_66018, Value(1.0), made(SHAPE(1587), {Value(3.0), TX(689), Value((-1.0))})}; call(G.one4_1388, undefined, t153274, uint32_t(4)); });
(void)({ const Value t153275[] = {K2_66017, q2_66018, Value(3.4), made(SHAPE(1588), {Value(3.0), TX(11747), TX(1080), Value(1.0)}), Value(1.0)}; call(G.one4_1388, undefined, t153275, uint32_t(5)); });
(void)({ const Value t153276 = K2_66017; ({ const Value t153277[] = {Value((num(get(q2_66018, NM(103), SITE(92752))) - 1.0)), get(q2_66018, NM(522), SITE(92753)), ({ const Value t153278[] = {K2_66017, add(get(q2_66018, NM(532), SITE(92754)), Value(2.0)), made(SHAPE(1589), {TX(1417), Value(3.0), TX(11748)})}; call(G.kids_1040, undefined, t153278, uint32_t(3)); })}; invoke(t153276, NM(579), SITE(92755), t153277, uint32_t(3)); }); });
return undefined;
}
}
double on14_66022 = ({ Value t153281 = ({ const Value t153279[] = {doy_66020, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t153279, uint32_t(3)); }); (num(t153281) * (1.0 - num(({ const Value t153280[] = {doy_66020, Value(276.0), Value(296.0)}; call(G.ease_267, undefined, t153280, uint32_t(3)); })))); });
(void)({ const Value t153282 = P15_66021; ({ const Value t153283[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t153282, NM(488), SITE(92756), t153283, uint32_t(5)); }); });
(void)({ const Value t153284 = P15_66021; ({ const Value t153285[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_66021, NM(190), SITE(92757)), Value(1.1)}; invoke(t153284, NM(210), SITE(92758), t153285, uint32_t(3)); }); });
(void)({ const Value t153286 = P15_66021; ({ const Value t153287[] = {TX(564), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t153286, NM(39), SITE(92759), t153287, uint32_t(5)); }); });
if ((on14_66022 > 0.1)) {
{ double e_66028 = 0.0;
for (; (e_66028 < 26.0); (e_66028 = (e_66028 + 1.0))) {
{
double a2_66029 = ((-2.4) + (e_66028 * 0.42)); double h4_66030 = ((1.1 + (0.7 * num(({ const Value t153289 = T6_66019; ({ const Value t153290[] = {Value(e_66028)}; invoke(t153289, NM(61), SITE(92760), t153290, uint32_t(1)); }); })))) * on14_66022);
(void)({ const Value t153291 = P15_66021; ({ const Value t153292[] = {listed({listed({listed({Value(a2_66029), Value(0.0)}), listed({Value(a2_66029), Value(h4_66030)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t153291, NM(210), SITE(92761), t153292, uint32_t(3)); }); });
(void)({ const Value t153293 = P15_66021; ({ const Value t153294[] = {Value(a2_66029), Value(h4_66030), Value(0.24), ({ Value t153295 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t153295, double(i32(e_66028) & i32(3.0))); }), Value(false)}; invoke(t153293, NM(349), SITE(92762), t153294, uint32_t(5)); }); });
if (!truthy(double(i32(e_66028) & i32(2.0)))) {
(void)({ const Value t153296 = P15_66021; ({ const Value t153297[] = {Value(a2_66029), Value(h4_66030), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t153296, NM(349), SITE(92763), t153297, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t153299 = (on14_66022 > 0.5); !t153299 ? Value(t153299) : ({ const Value t153298[] = {K2_66017}; call(G.out_1386, undefined, t153298, uint32_t(1)); }); }))) {
(void)({ const Value t153300[] = {K2_66017, q2_66018, Value(3.0), made(SHAPE(1589), {TX(1080), Value(2.0), TX(11775)})}; call(G.one4_1388, undefined, t153300, uint32_t(4)); });
}
return undefined;
}
// shut 48792
Value w10221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66309 = c[0]; Value side8_66310 = c[1]; Value t153823 = c[2]; if (t153823.undef()) t153823 = Value(0.0); Value r4_66311 = t153823; 
Value w_66312 = get(self, NM(4), SITE(93086)); Value l_66313 = ({ const Value t153824 = w_66312; ({ const Value t153825[] = {Value((({ double t153826 = (num(X_66309) - num(r4_66311)); (t153826 - num(get(G.STOP_1423, NM(123), SITE(93087)))); }) - 60.0)), add(({ Value t153827 = add(X_66309, r4_66311); add(t153827, get(G.STOP_1423, NM(123), SITE(93088))); }), Value(60.0))}; invoke(t153824, NM(100), SITE(93089), t153825, uint32_t(2)); }); });
for (Walk t153828(l_66313); t153828.next();) { Value i_66315 = t153828.now();
{
Value k_66316 = get(i_66315, NM(83), SITE(93090));
if (((((equal(k_66316, TX(592)) || equal(k_66316, TX(61))) || equal(k_66316, TX(62))) || equal(k_66316, TX(779))) || equal(k_66316, TX(1105)))) {
{
if ((({ Value t153829 = add(X_66309, r4_66311); less(t153829, get(i_66315, NM(103), SITE(93091)), 1); }) && ({ double t153830 = (num(X_66309) - num(r4_66311)); less(Value(t153830), get(i_66315, NM(101), SITE(93092)), 0); }))) {
return k_66316;
}
}
} else {
if (equal(k_66316, TX(486))) {
{
if ((({ Value t153831 = add(X_66309, r4_66311); less(t153831, get(i_66315, NM(103), SITE(93093)), 1); }) && ({ double t153833 = (num(X_66309) - num(r4_66311)); less(Value(t153833), ({ const Value t153832 = get(i_66315, NM(101), SITE(93094)); !t153832.none() ? t153832 : get(i_66315, NM(103), SITE(93095)); }), 0); }))) {
return k_66316;
}
}
} else {
if ((equal(k_66316, TX(54)) || equal(k_66316, TX(55)))) {
{
if (truthy((less(side8_66310, Value(0.0), 1) ? Value(({ double t153834 = std::fabs((num(X_66309) - num(get(i_66315, NM(103), SITE(93096))))); less(Value(t153834), add(add(get(G.STOP_1423, NM(123), SITE(93097)), Value(45.0)), r4_66311), 0); })) : ({ const Value t153836 = get(i_66315, NM(159), SITE(93098)); !truthy(t153836) ? t153836 : Value(({ double t153835 = std::fabs((num(X_66309) - num(get(i_66315, NM(103), SITE(93099))))); less(Value(t153835), add(Value(60.0), r4_66311), 0); })); })))) {
return k_66316;
}
}
} else {
if (equal(k_66316, TX(616))) {
{
if (({ double t153837 = std::fabs((num(X_66309) - num(get(i_66315, NM(103), SITE(93100))))); less(Value(t153837), add(Value(30.0), r4_66311), 0); })) {
return k_66316;
}
}
}
}
}
}
}
}
if (truthy(get(self, NM(548), SITE(93101)))) {
{
Value c2_66317 = ({ const Value t153838 = w_66312; ({ const Value t153839[] = {X_66309}; invoke(t153838, NM(455), SITE(93102), t153839, uint32_t(1)); }); });
for (Walk t153840(({ const Value t153848 = ({ const Value t153847 = ({ Value t153842; t153842 = ({ const Value t153843 = get(c2_66317, NM(1075), SITE(93103)); if (t153843.none()) goto L153841; get(t153843, NM(2939), SITE(93104)); }); L153841: t153842; }); truthy(t153847) ? t153847 : ({ Value t153845; t153845 = ({ const Value t153846 = get(c2_66317, NM(176), SITE(93105)); if (t153846.none()) goto L153844; get(t153846, NM(2939), SITE(93106)); }); L153844: t153845; }); }); truthy(t153848) ? t153848 : Value(array()); })); t153840.next();) { Value q2_66318 = t153840.now();
if ((({ Value t153849 = add(X_66309, r4_66311); less(t153849, Value((num(get(q2_66318, NM(60), SITE(93107))) - 3.0)), 1); }) && ({ double t153850 = (num(X_66309) - num(r4_66311)); less(Value(t153850), add(get(q2_66318, NM(129), SITE(93108)), Value(3.0)), 0); }))) {
return TX(1105);
}
}
}
}
Value C7_66314 = get(w_66312, NM(1515), SITE(93109));
if (truthy(({ Value t153852; t153852 = ({ const Value t153853 = C7_66314; if (t153853.none()) goto L153851; get(t153853, NM(1059), SITE(93110)); }); L153851: t153852; }))) {
{
double n3_66319 = std::floor((num(X_66309) / 6000.0));
{ double j_66320 = (n3_66319 - 1.0);
for (; (j_66320 <= (n3_66319 + 1.0)); (j_66320 = (j_66320 + 1.0))) {
{
Value q2_66321 = ({ const Value t153855 = C7_66314; ({ const Value t153856[] = {Value(j_66320)}; invoke(t153855, NM(1059), SITE(93111), t153856, uint32_t(1)); }); });
if (truthy(({ const Value t153858 = q2_66321; !truthy(t153858) ? t153858 : Value(({ double t153857 = std::fabs((num(get(q2_66321, NM(103), SITE(93112))) - num(X_66309))); less(Value(t153857), add(Value(34.0), r4_66311), 0); })); }))) {
return TX(11794);
}
}
} }
}
}
if (truthy(({ const Value t153859 = lengthOf(l_66313, SITE(93113)); !truthy(t153859) ? t153859 : Value(equal(r4_66311, Value(0.0))); }))) {
{
for (Walk t153860(l_66313); t153860.next();) { Value i_66322 = t153860.now();
if ((((equal(get(i_66322, NM(83), SITE(93114)), TX(587)) && less(side8_66310, Value(0.0), 0)) && less(get(i_66322, NM(522), SITE(93115)), Value(130.0), 0)) && (std::fabs((num(get(i_66322, NM(103), SITE(93116))) - num(X_66309))) < 26.0))) {
{
if (truthy(({ const Value t153861[] = {w_66312, X_66309, null, side8_66310}; call(G.deckOn_1470, undefined, t153861, uint32_t(4)); }))) {
return TX(1806);
}
return TX(587);
}
}
}
}
}
return (truthy(({ const Value t153862[] = {w_66312, X_66309, null, side8_66310}; call(G.deckOn_1470, undefined, t153862, uint32_t(4)); })) ? TX(1806) : TX(2));
}
// rows2 50604
Value w10396(const Call& c) { Globals& G = *now_; (void)c;     Value key7_67189 = c[0]; 
Value q2_67190 = element(G.BENCH_1651, key7_67189);
return ({ const Value t155392 = q2_67190; !truthy(t155392) ? t155392 : ({ const Value t155389 = q2_67190; Value t155388 = get(t155389, NM(244), SITE(94129)); if (t155388.none()) { t155388 = ({ const Value t155390 = get(q2_67190, NM(81), SITE(94131)); ({ const Value t155391[] = {Value(function(w10397, "", 2, {}, 2))}; invoke(t155390, NM(16), SITE(94132), t155391, uint32_t(1)); }); }); set(t155389, NM(244), t155388, SITE(94130)); } t155388; }); });
}
// function 50745
Value w10421(const Call& c) { Globals& G = *now_; (void)c;     Value i_67246 = c[0]; 
double row9_67247 = Jmod(num(i_67246), 6.0); double y_67248 = (1.36 + (row9_67247 * 0.36)); double a2_67249 = ({ double t155498 = (less(i_67246, Value(6.0), 0) ? (-11.75) : (-5.05)); (t155498 + (0.3 * num(({ const Value t155497[] = {i_67246, Value(61.0)}; call(G.hash_268, undefined, t155497, uint32_t(2)); })))); }); double b_67250 = ({ double t155500 = (less(i_67246, Value(6.0), 0) ? (-5.75) : 1.05); (t155500 - (0.35 * num(({ const Value t155499[] = {i_67246, Value(62.0)}; call(G.hash_268, undefined, t155499, uint32_t(2)); })))); });
return glue({TX(89), ({ const Value t155501 = Value(a2_67249); ({ const Value t155502[] = {Value(2.0)}; invoke(t155501, NM(437), SITE(94176), t155502, uint32_t(1)); }); }), TX(67), ({ const Value t155503 = Value((y_67248 + 0.02)); ({ const Value t155504[] = {Value(2.0)}; invoke(t155503, NM(437), SITE(94177), t155504, uint32_t(1)); }); }), TX(393), ({ const Value t155505 = Value((a2_67249 - 0.06)); ({ const Value t155506[] = {Value(2.0)}; invoke(t155505, NM(437), SITE(94178), t155506, uint32_t(1)); }); }), TX(67), ({ const Value t155507 = Value((y_67248 + 0.18)); ({ const Value t155508[] = {Value(2.0)}; invoke(t155507, NM(437), SITE(94179), t155508, uint32_t(1)); }); }), TX(67), ({ const Value t155509 = Value(a2_67249); ({ const Value t155510[] = {Value(2.0)}; invoke(t155509, NM(437), SITE(94180), t155510, uint32_t(1)); }); }), TX(67), ({ const Value t155511 = Value((y_67248 + 0.35)); ({ const Value t155512[] = {Value(2.0)}; invoke(t155511, NM(437), SITE(94181), t155512, uint32_t(1)); }); }), TX(473), ({ const Value t155513 = Value(b_67250); ({ const Value t155514[] = {Value(2.0)}; invoke(t155513, NM(437), SITE(94182), t155514, uint32_t(1)); }); }), TX(67), ({ const Value t155515 = Value((y_67248 + 0.32)); ({ const Value t155516[] = {Value(2.0)}; invoke(t155515, NM(437), SITE(94183), t155516, uint32_t(1)); }); }), TX(393), ({ const Value t155517 = Value((b_67250 + 0.05)); ({ const Value t155518[] = {Value(2.0)}; invoke(t155517, NM(437), SITE(94184), t155518, uint32_t(1)); }); }), TX(67), ({ const Value t155519 = Value((y_67248 + 0.18)); ({ const Value t155520[] = {Value(2.0)}; invoke(t155519, NM(437), SITE(94185), t155520, uint32_t(1)); }); }), TX(67), ({ const Value t155521 = Value(b_67250); ({ const Value t155522[] = {Value(2.0)}; invoke(t155521, NM(437), SITE(94186), t155522, uint32_t(1)); }); }), TX(67), ({ const Value t155523 = Value((y_67248 + 0.04)); ({ const Value t155524[] = {Value(2.0)}; invoke(t155523, NM(437), SITE(94187), t155524, uint32_t(1)); }); }), TX(4008)});
}
// function 51233
Value w10447(const Call& c) { (void)c;   const Value h4_67319 = c.fn->held_()[0];  Value n3_67320 = c[0]; 
return ({ const Value t155663[] = {({ const Value t155664 = h4_67319; ({ const Value t155665[] = {n3_67320, add(n3_67320, Value(2.0))}; invoke(t155664, NM(74), SITE(94263), t155665, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(94262)), undefined, t155663, uint32_t(2)); });
}
// clamp01 52504
Value w10568(const Call& c) { Globals& G = *now_; (void)c;     Value x_67769 = c[0]; 
return ({ const Value t156880[] = {Value(0.0), ({ const Value t156881[] = {Value(1.0), x_67769}; call(G.min2_1738, undefined, t156881, uint32_t(2)); })}; call(G.max2_1739, undefined, t156880, uint32_t(2)); });
}
// meet 53342
Value w10643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68156 = c[0]; Value q2_68157 = c[1]; Value W9_68158 = c[2]; Value t157860 = c[3]; if (t157860.undef()) t157860 = Value(1.2); Value pad3_68159 = t157860; 
double d_68160 = ({ Value t157861 = get(q2_68157, NM(103), SITE(96553)); (num(t157861) - num(get(o_68156, NM(103), SITE(96554)))); }); double u_68161 = ({ double t157864 = ({ Value t157862 = get(q2_68157, NM(296), SITE(96555)); (num(t157862) * num(get(q2_68157, NM(370), SITE(96556)))); }); (t157864 - ({ Value t157863 = get(o_68156, NM(296), SITE(96557)); (num(t157863) * num(get(o_68156, NM(370), SITE(96558)))); })); }); Value L5_68162 = add(Value((num(({ Value t157865 = get(q2_68157, NM(85), SITE(96559)); add(t157865, get(o_68156, NM(85), SITE(96560))); })) / 2.0)), pad3_68159);
if ((std::fabs(u_68161) < 0.05)) {
return (less(Value(std::fabs(d_68160)), L5_68162, 0) ? listed({Value(0.0), W9_68158}) : null);
}
Value a2_68163 = Value((((-num(L5_68162)) - d_68160) / u_68161)); Value b_68164 = Value(((num(L5_68162) - d_68160) / u_68161));
if (({ Value t157866 = a2_68163; less(t157866, b_68164, 1); })) {
(void)({ const Value t157867 = listed({b_68164, a2_68163}); const Value t157868 = listOf(t157867); a2_68163 = element(t157868, 0.0); b_68164 = element(t157868, 1.0); t157867; });
}
return ((less(b_68164, Value(0.0), 0) || less(a2_68163, W9_68158, 1)) ? null : listed({Value(Jmax(0.0, num(a2_68163))), Value(Jmin(num(W9_68158), num(b_68164)))}));
}
// push 55129
Value w10781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_69015 = c[0]; Value sure3_69016 = c[1]; 
if (({ Value t160341 = lengthOf(get(self, NM(1457), SITE(99065)), SITE(99066)); less(t160341, Value((truthy(sure3_69016) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t160342 = get(self, NM(1457), SITE(99067)); ({ const Value t160343[] = {q2_69015}; invoke(t160342, NM(2), SITE(99068), t160343, uint32_t(1)); }); });
}
return undefined;
}
// function 55182
Value w10793(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_69044 = c.fn->held_()[0];  Value o_69045 = c[0]; 
return ({ const Value t160439 = ({ const Value t160437 = ({ const Value t160435 = ({ const Value t160434 = get(o_69045, NM(757), SITE(99166)); truthy(t160434) ? t160434 : get(o_69045, NM(838), SITE(99167)); }); truthy(t160435) ? t160435 : get(o_69045, NM(765), SITE(99168)); }); truthy(t160437) ? t160437 : Value((std::fabs(({ Value t160436 = get(o_69045, NM(103), SITE(99169)); (num(t160436) - num(get(self, NM(103), SITE(99170)))); })) < 90.0)); }); truthy(t160439) ? t160439 : Value(less(({ const Value t160438 = self; invoke(t160438, NM(1391), SITE(99171), nullptr, uint32_t(0)); }), k_69044, 0)); });
}
// function 57373
Value w10973(const Call& c) { Globals& G = *now_; (void)c;   const Value b_70124 = c.fn->held_()[0]; const Value a2_70123 = c.fn->held_()[1];  Value i_70126 = c[0]; 
return Value((less(b_70124, Value((({ Value t163368 = get(i_70126, NM(103), SITE(102045)); (num(t163368) - num(get(G.STOP_1423, NM(123), SITE(102046)))); }) - 28.0)), 1) && less(a2_70123, add(({ Value t163369 = get(i_70126, NM(103), SITE(102047)); add(t163369, get(G.STOP_1423, NM(123), SITE(102048))); }), Value(28.0)), 0)));
}
// hips 57440
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value t_70194 = c[0]; 
return made(SHAPE(1708), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t163480[] = {t_70194}; call(G.sin4_1932, undefined, t163480, uint32_t(1)); }))))});
}
// sip 57501
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value t_70233 = c[0]; 
Value u_70234 = ({ const Value t163546[] = {t_70233, Value(5.0), Value(2.0)}; call(G.tog_1943, undefined, t163546, uint32_t(3)); });
return made(SHAPE(1709), {({ const Value t163547[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_70234}; call(G.mid2_1944, undefined, t163547, uint32_t(3)); }), ({ const Value t163548[] = {G.E_1946, listed({Value(0.24), Value((-0.2))}), u_70234}; call(G.mid2_1944, undefined, t163548, uint32_t(3)); }), Value((0.16 * num(u_70234)))});
}
// cheer 57554
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value t_70268 = c[0]; 
return made(SHAPE(1727), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t163619[] = {Value((num(t_70268) * 12.0))}; call(G.sin4_1932, undefined, t163619, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t163620[] = {({ const Value t163621[] = {Value((num(t_70268) * 7.0))}; call(G.sin4_1932, undefined, t163621, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163620, uint32_t(1)); }))))});
}
// gunup 57639
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value t_70329 = c[0]; 
return made(SHAPE(1747), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t163717[] = {Value((num(t_70329) * 70.0))}; call(G.sin4_1932, undefined, t163717, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// DRESS 61692
Value w11183(const Call& c) { (void)c;     Value q__70635 = c[0]; 
return Value(!!truthy(({ const Value t164222 = ({ const Value t164221 = ({ const Value t164220 = q__70635; !truthy(t164220) ? t164220 : get(q__70635, NM(140), SITE(102350)); }); !truthy(t164221) ? t164221 : get(q__70635, NM(124), SITE(102351)); }); !truthy(t164222) ? t164222 : Value(less(get(q__70635, NM(227), SITE(102352)), Value(1.1), 0)); })));
}
// flat4 63041
Value w11275(const Call& c) { (void)c;     Value h4_71045 = c[0]; Value th2_71046 = c[1]; Value t165551 = c[2]; if (t165551.undef()) t165551 = Value(17.0); Value w_71047 = t165551; Value t165552 = c[3]; if (t165552.undef()) t165552 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_71048 = t165552; 
return Value(function(w11276, "", 5, {w_71047, th2_71046, q2_71048}, 2));
}
// merge 63522
Value w11331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71301 = c[0]; Value i_71302 = c[1]; Value dt_71303 = c[2]; 
if (truthy(({ const Value t166538 = get(g_71301, NM(478), SITE(104084)); truthy(t166538) ? t166538 : Value(!truthy(({ Value t166536; t166536 = ({ const Value t166537 = get(self, NM(670), SITE(104085)); if (t166537.none()) goto L166535; get(t166537, NM(117), SITE(104086)); }); L166535: t166536; }))); }))) {
return Value(true);
}
(void)({ const Value t166541 = ({ Value t166540 = ({ const Value t166539 = get(g_71301, NM(1576), SITE(104087)); truthy(t166539) ? t166539 : Value(0.0); }); add(t166540, (less(get(g_71301, NM(296), SITE(104088)), Value(0.5), 0) ? dt_71303 : Value(0.0))); }); set(g_71301, NM(1576), t166541, SITE(104089)); t166541; });
if (less(get(g_71301, NM(1576), SITE(104090)), Value(25.0), 1)) {
return Value(({ const bool t166542 = true; set(g_71301, NM(478), Value(t166542), SITE(104091)); t166542; }));
}
for (Walk t166543(get(get(self, NM(670), SITE(104092)), NM(117), SITE(104093))); t166543.next();) { Value o_71304 = t166543.now();
if (((less(get(o_71304, NM(370), SITE(104094)), Value(0.0), 1) && less(({ const Value t166544 = get(o_71304, NM(81), SITE(104095)); !t166544.none() ? t166544 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_71304, NM(757), SITE(104096))))) {
{
Value m3_71305 = add(({ Value t166545 = get(i_71302, NM(103), SITE(104097)); add(t166545, get(G.STOP_1423, NM(123), SITE(104098))); }), Value(90.0)); double his2_71306 = ({ double t166546 = (num(m3_71305) - num(get(o_71304, NM(103), SITE(104099)))); (t166546 / Jmax(4.0, num(get(o_71304, NM(296), SITE(104100))))); }); double mine7_71307 = ({ double t166547 = (num(m3_71305) - num(get(g_71301, NM(103), SITE(104101)))); (t166547 / Jmax(9.0, num(add(get(g_71301, NM(296), SITE(104102)), Value(5.0))))); });
if (((less(get(o_71304, NM(103), SITE(104103)), m3_71305, 0) && (his2_71306 < (mine7_71307 + 1.5))) && ({ Value t166548 = get(o_71304, NM(103), SITE(104104)); less(t166548, Value((num(get(g_71301, NM(103), SITE(104105))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t166550 = get(g_71301, NM(103), SITE(104107)); less(t166550, add(get(i_71302, NM(103), SITE(104108)), Value(140.0)), 1); }) ? ({ const bool t166549 = true; set(g_71301, NM(478), Value(t166549), SITE(104106)); t166549; }) : true));
}
// capOf 63550
Value w11337(const Call& c) { (void)c;     Value len3_71315 = c[0]; 
return (less(len3_71315, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len3_71315)) * 0.3)), Value(0.0)}));
}
// ends 66682
Value w11401(const Call& c) { (void)c;     Value S44_71501 = c[0]; Value g_71502 = c[1]; 
return listed({Value(({ double t167371 = ({ Value t167370 = get(g_71502, NM(103), SITE(104713)); (num(t167370) - num(get(get(S44_71501, NM(1145), SITE(104714)), NM(103), SITE(104715)))); }); (t167371 - (num(get(g_71502, NM(85), SITE(104716))) / 2.0)); })), Value(({ double t167373 = ({ Value t167372 = get(g_71502, NM(103), SITE(104717)); (num(t167372) - num(get(get(S44_71501, NM(1145), SITE(104718)), NM(103), SITE(104719)))); }); (t167373 + (num(get(g_71502, NM(85), SITE(104720))) / 2.0)); })), Value((30.0 - num(get(g_71502, NM(442), SITE(104721)))))});
}
// function 68167
static Sleeper g11418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71549 = c[0]; 
Value a2_71550 = ({ const Value t167565 = S44_71549; ({ const Value t167566[] = {({ const Value t167567 = S44_71549; ({ const Value t167568[] = {TX(1367), TX(1130)}; invoke(t167567, NM(1137), SITE(104856), t167568, uint32_t(2)); }); }), ({ const Value t167569 = S44_71549; ({ const Value t167570[] = {TX(13), TX(9)}; invoke(t167569, NM(1137), SITE(104857), t167570, uint32_t(2)); }); })}; invoke(t167565, NM(1138), SITE(104858), t167566, uint32_t(2)); }); }); Value c2_71551 = ({ const Value t167571 = S44_71549; ({ const Value t167572[] = {TX(11920), ({ Value t167573 = get(a2_71550, NM(7), SITE(104859)); add(t167573, Value((num(get(a2_71550, NM(370), SITE(104860))) * 0.5))); }), Value((num(get(S44_71549, NM(522), SITE(104861))) - 0.05)), made(SHAPE(1117), {({ const Value t167574 = S44_71549; ({ const Value t167575[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167574, NM(1137), SITE(104862), t167575, uint32_t(3)); }); })})}; invoke(t167571, NM(411), SITE(104863), t167572, uint32_t(4)); }); });
(void)({ const double t167576 = 1.0; set(a2_71550, NM(400), Value(t167576), SITE(104864)); t167576; });
Value push_71552 = Value(function(w11419, "push", 1, {a2_71550, S44_71549, c2_71551}, 0));
(void)({ const Value t167577 = S44_71549; ({ const Value t167578[] = {TX(2247), Value((-24.0)), a2_71550}; invoke(t167577, NM(1122), SITE(104865), t167578, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167579[] = {Value((num(get(get(S44_71549, NM(1145), SITE(104866)), NM(1083), SITE(104867))) - 0.8))}; call(push_71552, undefined, t167579, uint32_t(1)); })});
(void)(co_await Each{({ const Value t167580 = a2_71550; ({ const Value t167581[] = {TX(1133), Value(2.4)}; invoke(t167580, NM(1140), SITE(104868), t167581, uint32_t(2)); }); })});
(void)({ const bool t167582 = true; set(c2_71551, NM(1144), Value(t167582), SITE(104869)); t167582; });
(void)(co_await Each{({ const Value t167583 = a2_71550; invoke(t167583, NM(690), SITE(104870), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68437
static Sleeper g11437(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71618 = c[0]; 
Value a2_71619 = ({ const Value t168078 = S44_71618; ({ const Value t168079[] = {({ const Value t168080 = S44_71618; ({ const Value t168081[] = {TX(1169), TX(1123), TX(1346)}; invoke(t168080, NM(1137), SITE(105242), t168081, uint32_t(3)); }); }), ({ const Value t168082 = S44_71618; ({ const Value t168083[] = {TX(13), TX(9)}; invoke(t168082, NM(1137), SITE(105243), t168083, uint32_t(2)); }); })}; invoke(t168078, NM(1138), SITE(105244), t168079, uint32_t(2)); }); }); Value b_71620 = ({ const Value t168084 = S44_71618; ({ const Value t168085[] = {TX(776), add(get(S44_71618, NM(7), SITE(105245)), Value(0.6)), add(get(S44_71618, NM(522), SITE(105246)), Value(0.05))}; invoke(t168084, NM(411), SITE(105247), t168085, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168086 = a2_71619; ({ const Value t168087[] = {get(S44_71618, NM(7), SITE(105248)), get(S44_71618, NM(522), SITE(105249))}; invoke(t168086, NM(1136), SITE(105250), t168087, uint32_t(2)); }); })});
(void)({ const Value t168088 = S44_71618; ({ const Value t168089[] = {TX(2291), Value((-20.0)), a2_71619}; invoke(t168088, NM(1122), SITE(105251), t168089, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168090 = a2_71619; ({ const Value t168091[] = {TX(1572), Value(6.0), made(SHAPE(273), {Value(1.0)})}; invoke(t168090, NM(1140), SITE(105252), t168091, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168092 = a2_71619; ({ const Value t168093[] = {TX(1213), Value(2.0)}; invoke(t168092, NM(1140), SITE(105253), t168093, uint32_t(2)); }); })});
(void)({ const Value t168094 = S44_71618; ({ const Value t168095[] = {TX(2291), Value((-20.0)), a2_71619}; invoke(t168094, NM(1122), SITE(105254), t168095, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168096 = a2_71619; ({ const Value t168097[] = {TX(1572), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t168096, NM(1140), SITE(105255), t168097, uint32_t(3)); }); })});
if (truthy(({ const Value t168098 = S44_71618; ({ const Value t168099[] = {Value(0.12)}; invoke(t168098, NM(124), SITE(105256), t168099, uint32_t(1)); }); }))) {
{
(void)({ const Value t168100 = S44_71618; ({ const Value t168101[] = {TX(11927), Value((-8.0)), a2_71619}; invoke(t168100, NM(1122), SITE(105257), t168101, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168102 = a2_71619; ({ const Value t168103[] = {TX(1386), Value(3.0)}; invoke(t168102, NM(1140), SITE(105258), t168103, uint32_t(2)); }); })});
}
}
(void)({ const Value t168104 = S44_71618; ({ const Value t168105[] = {({ const Value t168106 = Value(function(w11438, "", 0, {a2_71619, b_71620}, 0)); call(t168106, undefined, nullptr, uint32_t(0)); })}; invoke(t168104, NM(453), SITE(105259), t168105, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168107 = a2_71619; invoke(t168107, NM(143), SITE(105260), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68572
Value w11446(const Call& c) { (void)c;   const Value p_71643 = c.fn->held_()[0];  Value a2_71644 = c[0]; 
return ({ const Value t168377 = a2_71644; ({ const Value t168378[] = {p_71643, Value(3.3), made(SHAPE(273), {Value(1.0)})}; invoke(t168377, NM(1140), SITE(105445), t168378, uint32_t(3)); }); });
}
// function 68756
static Sleeper g11465(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71693 = c[0]; 
Value s2_71694 = ({ const Value t168753 = S44_71693; ({ const Value t168754[] = {TX(13), TX(9)}; invoke(t168753, NM(1137), SITE(105704), t168754, uint32_t(2)); }); }); Value a2_71695 = ({ const Value t168755 = S44_71693; ({ const Value t168756[] = {TX(1135), s2_71694}; invoke(t168755, NM(1138), SITE(105705), t168756, uint32_t(2)); }); });
(void)({ const Value t168759 = ({ const Value t168757 = S44_71693; ({ const Value t168758[] = {TX(11928), TX(11929), TX(648)}; invoke(t168757, NM(1137), SITE(105706), t168758, uint32_t(3)); }); }); set(a2_71695, NM(790), t168759, SITE(105707)); t168759; });
(void)({ const double t168760 = 2.0; set(a2_71695, NM(297), Value(t168760), SITE(105708)); t168760; });
(void)({ const Value t168761 = TX(1384); set(a2_71695, NM(597), t168761, SITE(105709)); t168761; });
(void)({ const Value t168762 = TX(1393); set(a2_71695, NM(84), t168762, SITE(105710)); t168762; });
(void)(co_await Each{({ const Value t168763 = a2_71695; ({ const Value t168764[] = {get(S44_71693, NM(7), SITE(105711)), get(S44_71693, NM(522), SITE(105712))}; invoke(t168763, NM(1136), SITE(105713), t168764, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168765 = a2_71695; ({ const Value t168766[] = {TX(1125), Value(5.0), made(SHAPE(182), {TX(1263)})}; invoke(t168765, NM(1140), SITE(105714), t168766, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168767 = a2_71695; ({ const Value t168768[] = {TX(1385), Value(5.0), made(SHAPE(182), {TX(1667)})}; invoke(t168767, NM(1140), SITE(105715), t168768, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168769 = a2_71695; ({ const Value t168770[] = {TX(929), Value(1.6)}; invoke(t168769, NM(1140), SITE(105716), t168770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168771 = a2_71695; ({ const Value t168772[] = {Value((equal(s2_71694, TX(13)) ? 1.0 : (-1.0)))}; invoke(t168771, NM(143), SITE(105717), t168772, uint32_t(1)); }); })});
co_return undefined;
}
Value w11465(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11465(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 70069
Value w11538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106554)), NM(1077), SITE(106555));
}
// function 70766
Value w11654(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72298 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_72297 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_72299 = c.fn->held_()[2];  const Value t171078 = listOf(c[0]); Value zb_72320 = element(t171078, 0.0); Value a3_72321 = element(t171078, 1.0); Value b_72322 = element(t171078, 2.0); 
return Value((less(({ const Value t171079[] = {Value((num(zb_72320) - num(z0_72298->v)))}; call(G.abs8_2214, undefined, t171079, uint32_t(1)); }), Value(0.85), 0) && (less(x02_72297->v, a3_72321, 2) ? (({ Value t171080 = x02_72297->v; less(t171080, Value((num(a3_72321) - 1.0)), 1); }) && less(x12_72299, a3_72321, 1)) : (({ Value t171081 = x02_72297->v; less(t171081, add(b_72322, Value(1.0)), 0); }) && less(x12_72299, b_72322, 0)))));
}
// line 70926
Value w11686(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72385 = c.fn->held_()[0]; const Value X_72387 = c.fn->held_()[1]; const Value Y_72388 = c.fn->held_()[2]; const Value m3_72383 = c.fn->held_()[3]; const Value x_72381 = c.fn->held_()[4]; const Value d_72386 = c.fn->held_()[5]; const Value y_72382 = c.fn->held_()[6];  Value p_72408 = c[0]; Value col_72409 = c[1]; Value t171248 = c[2]; if (t171248.undef()) t171248 = Value(0.03); Value w_72410 = t171248; 
(void)({ const Value t171249 = c2_72385; invoke(t171249, NM(119), SITE(107833), nullptr, uint32_t(0)); });
(void)({ const Value t171250 = p_72408; ({ const Value t171251[] = {Value(function(w11687, "", 2, {c2_72385, X_72387, Y_72388, x_72381, m3_72383, d_72386, y_72382}, 2))}; invoke(t171250, NM(21), SITE(107834), t171251, uint32_t(1)); }); });
(void)({ const Value t171252 = col_72409; set(c2_72385, NM(289), t171252, SITE(107835)); t171252; });
(void)({ const Value t171254 = ({ const Value t171253[] = {Value(1.0), Value((num(w_72410) * num(m3_72383)))}; call(G.max9_2213, undefined, t171253, uint32_t(2)); }); set(c2_72385, NM(290), t171254, SITE(107836)); t171254; });
(void)({ const Value t171255 = TX(225); set(c2_72385, NM(325), t171255, SITE(107837)); t171255; });
(void)({ const Value t171256 = c2_72385; invoke(t171256, NM(291), SITE(107838), nullptr, uint32_t(0)); });
return undefined;
}
// guitarcase 71087
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72652 = c[0]; Value a2_72653 = c[1]; Value x_72654 = c[2]; Value y_72655 = c[3]; Value m3_72656 = c[4]; Value t_72657 = c[5]; Value line10_72658 = c[6]; 
Value P15_72659 = ({ const Value t171531[] = {K2_72652, a2_72653, x_72654, y_72655, m3_72656, line10_72658}; call(G.pen2_2236, undefined, t171531, uint32_t(6)); });
(void)({ const Value t171532 = P15_72659; ({ const Value t171533[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t171534[] = {TX(649)}; call(t_72657, undefined, t171534, uint32_t(1)); })}; invoke(t171532, NM(509), SITE(107952), t171533, uint32_t(2)); }); });
if (truthy(get(a2_72653, NM(3149), SITE(107953)))) {
{ double i_72660 = 0.0;
for (; ({ double t171537 = i_72660; less(Value(t171537), ({ const Value t171536[] = {Value(5.0), get(a2_72653, NM(3149), SITE(107954))}; call(G.min9_2212, undefined, t171536, uint32_t(2)); }), 0); }); (i_72660 = (i_72660 + 1.0))) {
(void)({ const Value t171538 = P15_72659; ({ const Value t171539[] = {Value(((-0.3) + (i_72660 * 0.14))), Value(0.13), Value(0.025), ({ const Value t171540[] = {TX(782)}; call(t_72657, undefined, t171540, uint32_t(1)); }), Value(false)}; invoke(t171538, NM(349), SITE(107955), t171539, uint32_t(5)); }); });
} }
}
return undefined;
}
// lying 72958
Value w11861(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_2438;
}
// fog 73554
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73698 = c[0]; Value seed2_73699 = c[1]; Value ph_73700 = c[2]; 
Value s2_73701 = ({ const Value t173610[] = {seed2_73699, Value(5.0)}; call(G.hash_268, undefined, t173610, uint32_t(2)); }); Value s22_73702 = ({ const Value t173611[] = {seed2_73699, Value(6.0)}; call(G.hash_268, undefined, t173611, uint32_t(2)); });
return Value(function(w11929, "", 2, {s2_73701, ph_73700, s22_73702, W9_73698}, 2));
}
// st 73615
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73792 = c[0]; Value ph_73793 = c[1]; 
Value s0_73794 = ({ const Value t173703[] = {s2_73792, Value(7.0)}; call(G.hash_268, undefined, t173703, uint32_t(2)); }); Value s1_73795 = ({ const Value t173704[] = {s2_73792, Value(8.0)}; call(G.hash_268, undefined, t173704, uint32_t(2)); });
return Value(function(w11939, "", 3, {s0_73794, s1_73795, ph_73793}, 2));
}
// make6 74411
Value w11978(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double step5_74013 = num(c.fn->held_()[0]); const Value kind3_74005 = c.fn->held_()[1]; const Value cw_74006 = c.fn->held_()[2]; const Value ch2_74007 = c.fn->held_()[3]; const Value seed2_74008 = c.fn->held_()[4]; const Value p_74009 = c.fn->held_()[5];  Value key8_74017 = c[0]; Value ph_74018 = c[1]; Value t174183 = c[2]; if (t174183.undef()) t174183 = Value(step5_74013); Value form2_74019 = t174183; 
Value q3_74020 = made(SHAPE(1844), {key8_74017, kind3_74005, cw_74006, ch2_74007, seed2_74008, p_74009, form2_74019, form2_74019, Value(0.0), null, null, ph_74018, null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t174184 = G.LOOK6_2344; element(t174184, element(G.KIN3_2345, kind3_74005)); })});
(void)({ const Value t174185 = get(self, NM(637), SITE(109454)); ({ const Value t174186[] = {key8_74017, q3_74020}; invoke(t174185, NM(76), SITE(109455), t174186, uint32_t(2)); }); });
return q3_74020;
}
// state 75965
Value w12063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74416 = c[0]; 
const Value t175644 = o_74416; needObject(t175644); Value t175645 = get(t175644, NM(1286), SITE(110869)); if (t175645.undef()) t175645 = Value(0.0); Value storm_74417 = t175645; Value t175646 = get(t175644, NM(1466), SITE(110870)); if (t175646.undef()) t175646 = Value(0.0); Value twister_74418 = t175646; Value t175647 = get(t175644, NM(542), SITE(110871)); if (t175647.undef()) t175647 = Value(0.0); Value rain2_74419 = t175647; Value t175648 = get(t175644, NM(1111), SITE(110872)); if (t175648.undef()) t175648 = Value(0.0); Value snowy7_74420 = t175648;
return made(SHAPE(1859), {({ const Value t175649[] = {Value(Jmax(num(storm_74417), (0.95 * num(({ const Value t175650[] = {twister_74418, Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t175650, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t175649, uint32_t(1)); }), Value((num(rain2_74419) * (1.0 - num(snowy7_74420)))), Value((num(rain2_74419) * num(snowy7_74420))), Value(less(get(o_74416, NM(608), SITE(110873)), Value(3.0), 0))});
}
// dwarf 76270
Value w12085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74557 = c[0]; Value P15_74558 = c[1]; Value y_74559 = c[2]; Value t176118 = c[3]; if (t176118.undef()) t176118 = Value(1.0); Value k_74560 = t176118; 
(void)({ const Value t176119 = c2_74557; invoke(t176119, NM(35), SITE(111226), nullptr, uint32_t(0)); });
(void)({ const Value t176120 = c2_74557; ({ const Value t176121[] = {Value(0.0), y_74559}; invoke(t176120, NM(187), SITE(111227), t176121, uint32_t(2)); }); });
(void)({ const Value t176122 = c2_74557; ({ const Value t176123[] = {k_74560, k_74560}; invoke(t176122, NM(188), SITE(111228), t176123, uint32_t(2)); }); });
(void)({ const Value t176125 = ({ const Value t176124[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_74558, undefined, t176124, uint32_t(1)); }); set(c2_74557, NM(27), t176125, SITE(111229)); t176125; });
(void)({ const Value t176126 = c2_74557; invoke(t176126, NM(119), SITE(111230), nullptr, uint32_t(0)); });
(void)({ const Value t176127 = c2_74557; ({ const Value t176128[] = {Value((-0.17)), Value(0.0)}; invoke(t176127, NM(326), SITE(111231), t176128, uint32_t(2)); }); });
(void)({ const Value t176129 = c2_74557; ({ const Value t176130[] = {Value((-0.14)), Value(0.32)}; invoke(t176129, NM(276), SITE(111232), t176130, uint32_t(2)); }); });
(void)({ const Value t176131 = c2_74557; ({ const Value t176132[] = {Value(0.12), Value(0.32)}; invoke(t176131, NM(276), SITE(111233), t176132, uint32_t(2)); }); });
(void)({ const Value t176133 = c2_74557; ({ const Value t176134[] = {Value(0.16), Value(0.0)}; invoke(t176133, NM(276), SITE(111234), t176134, uint32_t(2)); }); });
(void)({ const Value t176135 = c2_74557; invoke(t176135, NM(277), SITE(111235), nullptr, uint32_t(0)); });
(void)({ const Value t176136 = c2_74557; invoke(t176136, NM(204), SITE(111236), nullptr, uint32_t(0)); });
(void)({ const Value t176137 = c2_74557; invoke(t176137, NM(291), SITE(111237), nullptr, uint32_t(0)); });
(void)({ const Value t176139 = ({ const Value t176138[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_74558, undefined, t176138, uint32_t(1)); }); set(c2_74557, NM(27), t176139, SITE(111238)); t176139; });
(void)({ const Value t176140 = c2_74557; invoke(t176140, NM(119), SITE(111239), nullptr, uint32_t(0)); });
(void)({ const Value t176141 = c2_74557; ({ const Value t176142[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_2404)}; invoke(t176141, NM(275), SITE(111240), t176142, uint32_t(5)); }); });
(void)({ const Value t176143 = c2_74557; invoke(t176143, NM(204), SITE(111241), nullptr, uint32_t(0)); });
(void)({ const Value t176145 = ({ const Value t176144[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_74558, undefined, t176144, uint32_t(1)); }); set(c2_74557, NM(27), t176145, SITE(111242)); t176145; });
(void)({ const Value t176146 = c2_74557; invoke(t176146, NM(119), SITE(111243), nullptr, uint32_t(0)); });
(void)({ const Value t176147 = c2_74557; ({ const Value t176148[] = {Value((-0.06)), Value(0.38)}; invoke(t176147, NM(326), SITE(111244), t176148, uint32_t(2)); }); });
(void)({ const Value t176149 = c2_74557; ({ const Value t176150[] = {Value(0.12), Value(0.4)}; invoke(t176149, NM(276), SITE(111245), t176150, uint32_t(2)); }); });
(void)({ const Value t176151 = c2_74557; ({ const Value t176152[] = {Value(0.07), Value(0.2)}; invoke(t176151, NM(276), SITE(111246), t176152, uint32_t(2)); }); });
(void)({ const Value t176153 = c2_74557; invoke(t176153, NM(277), SITE(111247), nullptr, uint32_t(0)); });
(void)({ const Value t176154 = c2_74557; invoke(t176154, NM(204), SITE(111248), nullptr, uint32_t(0)); });
(void)({ const Value t176156 = ({ const Value t176155[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_74558, undefined, t176155, uint32_t(1)); }); set(c2_74557, NM(27), t176156, SITE(111249)); t176156; });
(void)({ const Value t176157 = c2_74557; invoke(t176157, NM(119), SITE(111250), nullptr, uint32_t(0)); });
(void)({ const Value t176158 = c2_74557; ({ const Value t176159[] = {Value((-0.12)), Value(0.44)}; invoke(t176158, NM(326), SITE(111251), t176159, uint32_t(2)); }); });
(void)({ const Value t176160 = c2_74557; ({ const Value t176161[] = {Value(0.13), Value(0.44)}; invoke(t176160, NM(276), SITE(111252), t176161, uint32_t(2)); }); });
(void)({ const Value t176162 = c2_74557; ({ const Value t176163[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t176162, NM(327), SITE(111253), t176163, uint32_t(4)); }); });
(void)({ const Value t176164 = c2_74557; invoke(t176164, NM(277), SITE(111254), nullptr, uint32_t(0)); });
(void)({ const Value t176165 = c2_74557; invoke(t176165, NM(204), SITE(111255), nullptr, uint32_t(0)); });
(void)({ const Value t176166 = c2_74557; invoke(t176166, NM(291), SITE(111256), nullptr, uint32_t(0)); });
(void)({ const Value t176167 = c2_74557; invoke(t176167, NM(119), SITE(111257), nullptr, uint32_t(0)); });
(void)({ const Value t176168 = c2_74557; ({ const Value t176169[] = {Value(0.1), Value(0.24)}; invoke(t176168, NM(326), SITE(111258), t176169, uint32_t(2)); }); });
(void)({ const Value t176170 = c2_74557; ({ const Value t176171[] = {Value(0.62), Value(0.56)}; invoke(t176170, NM(276), SITE(111259), t176171, uint32_t(2)); }); });
(void)({ const Value t176172 = c2_74557; ({ const Value t176173[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t176172, NM(327), SITE(111260), t176173, uint32_t(4)); }); });
(void)({ const Value t176174 = c2_74557; invoke(t176174, NM(291), SITE(111261), nullptr, uint32_t(0)); });
(void)({ const Value t176175 = c2_74557; invoke(t176175, NM(40), SITE(111262), nullptr, uint32_t(0)); });
return undefined;
}
// held 77094
Value w12152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74953 = c[0]; Value x_74954 = c[1]; Value y_74955 = c[2]; Value m3_74956 = c[3]; Value o_74957 = c[4]; 
(void)({ const Value t177313 = get(self, NM(110), SITE(112216)); ({ const Value t177314[] = {K2_74953, x_74954, y_74955, m3_74956, o_74957}; invoke(t177313, NM(1576), SITE(112217), t177314, uint32_t(5)); }); });
return undefined;
}
// at 77593
Value w12194(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_75413 = c.fn->held_()[0]; const Value dz_75414 = c.fn->held_()[1]; const Value o_75425 = c.fn->held_()[2]; const Value PX_75415 = c.fn->held_()[3]; const Value box11_75412 = c.fn->held_()[4]; const Value PY_75416 = c.fn->held_()[5]; const Value here3_75417 = c.fn->held_()[6]; const Value g_75420 = c.fn->held_()[7]; const Value own9_75419 = c.fn->held_()[8]; const double E2_75418 = num(c.fn->held_()[9]); const Value K2_75411 = c.fn->held_()[10]; const Value c0_75421 = c.fn->held_()[11];  Value z_75434 = c[0]; Value a2_75435 = c[1]; Value id_75436 = c[2]; Value k_75437 = c[3]; Value sx_75438 = c[4]; Value sy_75439 = c[5]; 
double m3_75440 = ({ const double t178181 = (num(f3_75413) / num(add(z_75434, dz_75414))); set(o_75425, NM(302), Value(t178181), SITE(113007)); t178181; }); double W9_75441 = f12189(z_75434, box11_75412, E2_75418, f3_75413); double HH2_75442 = f12190(z_75434, box11_75412, E2_75418, f3_75413); double x02_75443 = f12192(z_75434, K2_75411, box11_75412, c0_75421, dz_75414, f3_75413); double g0_75444 = ((num(add(Value(({ double t178182 = (num(a2_75435) * W9_75441); (t178182 - num(get(self, NM(1308), SITE(113008)))); })), sx_75438)) - x02_75443) / W9_75441); double j_75445 = std::floor(g0_75444); double X_75446 = (x02_75443 + ((g0_75444 - j_75445) * W9_75441)); Value b_75447 = ({ const Value t178183[] = {id_75436, Value(31.0), Value(j_75445)}; call(G.hash_268, undefined, t178183, uint32_t(3)); });
(void)({ const Value t178185 = ({ const Value t178184[] = {Value(X_75446), z_75434}; call(PX_75415, undefined, t178184, uint32_t(2)); }); set(o_75425, NM(7), t178185, SITE(113009)); t178185; });
if (({ Value t178187 = get(o_75425, NM(7), SITE(113010)); less(t178187, add(({ Value t178186 = get(box11_75412, NM(7), SITE(113011)); add(t178186, get(box11_75412, NM(4), SITE(113012))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_75448 = ({ const Value t178188[] = {Value(0.0), z_75434}; call(PY_75416, undefined, t178188, uint32_t(2)); }); double Y_75449 = ({ double t178191 = (({ double t178189 = (num(b_75447) * HH2_75442); (t178189 - (num(get(self, NM(1800), SITE(113013))) * num(k_75437))); }) - num(sy_75439)); f12191(t178191, ((({ double t178190 = (num(y02_75448) - num(get(box11_75412, NM(8), SITE(113014)))); (t178190 - num(get(box11_75412, NM(140), SITE(113015)))); }) / m3_75440) - 1.0), HH2_75442); });
if (less(Value(Y_75449), ({ Value t178192 = get(here3_75417, NM(42), SITE(113016)); add(t178192, Value((num(g_75420) * (X_75446 - num(own9_75419))))); }), 0)) {
return null;
}
(void)({ const Value t178194 = ({ const Value t178193[] = {Value(Y_75449), z_75434}; call(PY_75416, undefined, t178193, uint32_t(2)); }); set(o_75425, NM(8), t178194, SITE(113017)); t178194; });
return (({ Value t178195 = get(o_75425, NM(8), SITE(113018)); less(t178195, Value((num(get(box11_75412, NM(8), SITE(113019))) - 20.0)), 0); }) ? null : o_75425);
}
// function 79229
Value w12379(const Call& c) { (void)c;     Value p_76338 = c[0]; 
return Value(less(element(p_76338, 1.0), Value(0.55), 1));
}
// put7 79729
Value w12400(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value kind3_76393 = c.fn->held_()[0]; const Value rnd5_76402 = c.fn->held_()[1]; const Value ds_76397 = c.fn->held_()[2]; const double a2_76404 = num(c.fn->held_()[3]); const Value H7_76403 = c.fn->held_()[4]; const Value X_76394 = c.fn->held_()[5]; const Value dir_76400 = c.fn->held_()[6]; const Value z_76395 = c.fn->held_()[7]; const Value v_76396 = c.fn->held_()[8]; const Value col_76399 = c.fn->held_()[9];  Value hard_76408 = c[0]; Value n3_76409 = c[1]; 
{ for (; ((less(n3_76409, Value(0.0), 1) && ({ Value t180181 = lengthOf(get(self, NM(117), SITE(114169)), SITE(114170)); less(t180181, Value(G.MOST8_2551), 0); })) && ((!truthy(hard_76408) || ({ Value t180182 = get(self, NM(203), SITE(114171)); less(t180182, Value(G.CLODS_2555), 0); })) || equal(kind3_76393, TX(452)))); (n3_76409 = Value((num(n3_76409) - 1.0)))) {
{
if (truthy(hard_76408)) {
({ const Value t180183 = self; const Value t180185 = get(t180183, NM(203), SITE(114172)); const double t180186 = (num(t180185) + 1.0); set(t180183, NM(203), Value(t180186), SITE(114173)); t180186; });
}
double lag_76410 = (num(call(rnd5_76402, undefined, nullptr, uint32_t(0))) * num(ds_76397)); bool moon3_76411 = equal(kind3_76393, TX(452)); Value u_76412 = call(rnd5_76402, undefined, nullptr, uint32_t(0)); double f3_76413 = (truthy(hard_76408) ? (0.12 + ((0.55 * num(u_76412)) * num(u_76412))) : (0.1 + (0.3 * num(u_76412)))); double up6_76414 = (truthy(hard_76408) ? ({ double t180189 = (0.8 + ({ double t180188 = (4.2 * Jpow(num(call(rnd5_76402, undefined, nullptr, uint32_t(0))), 1.6)); (t180188 * num(({ const Value t180187[] = {Value((a2_76404 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp11_2547, undefined, t180187, uint32_t(3)); }))); })); (t180189 * num(get(H7_76403, NM(145), SITE(114174)))); }) : ({ double t180192 = ({ double t180190 = (0.25 + (0.9 * num(call(rnd5_76402, undefined, nullptr, uint32_t(0))))); (t180190 * num(get(H7_76403, NM(145), SITE(114175)))); }); (t180192 * num(({ const Value t180191[] = {Value((a2_76404 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp11_2547, undefined, t180191, uint32_t(3)); }))); }));
(void)({ const Value t180193 = get(self, NM(117), SITE(114176)); ({ const Value t180194[] = {made(SHAPE(1878), {Value((num(X_76394) - (num(dir_76400) * lag_76410))), add(z_76395, Value(((num(call(rnd5_76402, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_76402, undefined, nullptr, uint32_t(0)))))), Value((num(v_76396) * f3_76413)), Value((moon3_76411 ? (up6_76414 * 0.8) : up6_76414)), Value(0.0), Value((truthy(hard_76408) ? (moon3_76411 ? 9.0 : 2.2) : ({ double t180195 = (equal(kind3_76393, TX(1214)) ? 0.5 : 0.7); (t180195 + (0.8 * num(call(rnd5_76402, undefined, nullptr, uint32_t(0))))); }))), hard_76408, kind3_76393, col_76399, Value((truthy(hard_76408) ? (0.02 + (0.06 * Jpow(num(call(rnd5_76402, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_76402, undefined, nullptr, uint32_t(0))))))), call(rnd5_76402, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t180196 = self; const double t180198 = num(get(t180196, NM(126), SITE(114177))); const double t180199 = (t180198 + 1.0); set(t180196, NM(126), Value(t180199), SITE(114178)); t180198; }), 3.0)), Value((less(call(rnd5_76402, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t180200 = get(H7_76403, NM(152), SITE(114179)); (num(t180200) * (0.6 + (0.7 * num(call(rnd5_76402, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t180193, NM(2), SITE(114180), t180194, uint32_t(1)); }); });
}
} }
return undefined;
}
// skijump 87820
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77877 = c[0]; Value i_77878 = c[1]; Value T6_77879 = c[2]; 
Value g_77880 = ({ const Value t183464 = K2_77877; ({ const Value t183465[] = {Value(0.5), get(T6_77879, NM(302), SITE(116183))}; invoke(t183464, NM(34), SITE(116184), t183465, uint32_t(2)); }); }); Value P15_77881 = f419(K2_77877, T6_77879, made(SHAPE(1560), {g_77880, Value((less(({ const Value t183466 = T6_77879; ({ const Value t183467[] = {Value(1.0)}; invoke(t183466, NM(61), SITE(116185), t183467, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__77882 = ({ const Value t183468 = K2_77877; ({ const Value t183469[] = {(less(get(K2_77877, NM(559), SITE(116193)), Value(0.3), 1) ? ({ const Value t183470 = K2_77877; ({ const Value t183471[] = {get(get(K2_77877, NM(207), SITE(116186)), NM(104), SITE(116187)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_77877, NM(207), SITE(116188)), NM(502), SITE(116189))))))}; invoke(t183470, NM(480), SITE(116190), t183471, uint32_t(3)); }); }) : ({ const Value t183472 = get(K2_77877, NM(207), SITE(116191)); ({ const Value t183473[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t183472, NM(193), SITE(116192), t183473, uint32_t(1)); }); }))}; invoke(t183468, NM(479), SITE(116194), t183469, uint32_t(1)); }); });
(void)({ const Value t183474 = P15_77881; ({ const Value t183475[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t183476[] = {K2_77877, get(i_77878, NM(522), SITE(116195)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__1295, undefined, t183476, uint32_t(3)); })}; invoke(t183474, NM(487), SITE(116196), t183475, uint32_t(2)); }); });
(void)({ const Value t183477 = P15_77881; ({ const Value t183478[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t183477, NM(487), SITE(116197), t183478, uint32_t(2)); }); });
(void)({ const Value t183479 = P15_77881; ({ const Value t183480[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__77882}; invoke(t183479, NM(487), SITE(116198), t183480, uint32_t(2)); }); });
(void)({ const Value t183481 = P15_77881; ({ const Value t183482[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t183481, NM(488), SITE(116199), t183482, uint32_t(5)); }); });
(void)({ const Value t183483 = P15_77881; ({ const Value t183484[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183483, NM(487), SITE(116200), t183484, uint32_t(2)); }); });
(void)({ const Value t183485 = P15_77881; ({ const Value t183486[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_77878, NM(516), SITE(116201)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183485, NM(495), SITE(116202), t183486, uint32_t(10)); }); });
(void)({ const Value t183487 = P15_77881; ({ const Value t183488[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t183487, NM(487), SITE(116203), t183488, uint32_t(2)); }); });
(void)({ const Value t183489 = P15_77881; ({ const Value t183490[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_77881, NM(302), SITE(116204))))))}; invoke(t183489, NM(210), SITE(116205), t183490, uint32_t(3)); }); });
(void)({ const Value t183491 = P15_77881; ({ const Value t183492[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t183491, NM(133), SITE(116206), t183492, uint32_t(4)); }); });
(void)({ const Value t183493 = P15_77881; ({ const Value t183494[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM3_1031, Value(0.3)}; invoke(t183493, NM(498), SITE(116207), t183494, uint32_t(5)); }); });
if ((less(get(K2_77877, NM(559), SITE(116208)), Value(0.4), 1) && less(get(get(K2_77877, NM(207), SITE(116209)), NM(577), SITE(116210)), Value((-6.0)), 1))) {
{
double u_77883 = Jmod(num(({ double t183497 = (num(get(K2_77877, NM(507), SITE(116211))) / 9.0); add(Value(t183497), ({ const Value t183495 = T6_77879; ({ const Value t183496[] = {Value(6.0)}; invoke(t183495, NM(61), SITE(116212), t183496, uint32_t(1)); }); })); })), 1.0); Value v_77884 = ({ const Value t183498[] = {Value((u_77883 / 0.5))}; call(G.clamp4_264, undefined, t183498, uint32_t(1)); });
if ((u_77883 < 0.5)) {
{
Value a2_77885 = ({ const Value t183499[] = {Value(118.0), Value(20.0), v_77884}; call(G.mix3_265, undefined, t183499, uint32_t(3)); }); Value b_77886 = (less(v_77884, Value(0.45), 0) ? ({ const Value t183500[] = {Value(112.0), Value(60.0), Value((num(v_77884) / 0.45))}; call(G.mix3_265, undefined, t183500, uint32_t(3)); }) : ({ const Value t183501[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_77884) - 0.45) / 0.55), 1.4))}; call(G.mix3_265, undefined, t183501, uint32_t(3)); }));
(void)({ const Value t183502 = P15_77881; ({ const Value t183503[] = {a2_77885, b_77886, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t183502, NM(488), SITE(116213), t183503, uint32_t(6)); }); });
(void)({ const Value t183504 = P15_77881; ({ const Value t183505[] = {listed({listed({listed({Value((num(a2_77885) - 2.6)), Value((num(b_77886) - 0.2))}), listed({add(a2_77885, Value(2.0)), add(b_77886, Value(0.7))})})}), get(P15_77881, NM(190), SITE(116214)), Value(1.0)}; invoke(t183504, NM(210), SITE(116215), t183505, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// snowy 88025
Value w12640(const Call& c) { (void)c;     Value K2_78006 = c[0]; 
return Value(less(get(K2_78006, NM(559), SITE(116465)), Value(0.4), 1));
}
// rider3 88120
Value w12663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78106 = c[0]; Value x_78107 = c[1]; Value y_78108 = c[2]; Value h4_78109 = c[3]; Value lean6_78110 = c[4]; Value col_78111 = c[5]; Value board10_78112 = c[6]; 
const Value t184032 = K2_78106; needObject(t184032); Value c2_78113 = get(t184032, NM(186), SITE(116594));
(void)({ const Value t184033 = c2_78113; invoke(t184033, NM(35), SITE(116595), nullptr, uint32_t(0)); });
(void)({ const Value t184034 = c2_78113; ({ const Value t184035[] = {x_78107, y_78108}; invoke(t184034, NM(187), SITE(116596), t184035, uint32_t(2)); }); });
(void)({ const Value t184036 = c2_78113; ({ const Value t184037[] = {Value((num(lean6_78110) * 0.34))}; invoke(t184036, NM(279), SITE(116597), t184037, uint32_t(1)); }); });
(void)({ const Value t184040 = ({ const Value t184038 = K2_78106; ({ const Value t184039[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t184038, NM(479), SITE(116598), t184039, uint32_t(2)); }); }); set(c2_78113, NM(289), t184040, SITE(116599)); t184040; });
(void)({ const double t184041 = Jmax(0.8, (num(h4_78109) * 0.055)); set(c2_78113, NM(290), Value(t184041), SITE(116600)); t184041; });
(void)({ const Value t184042 = c2_78113; invoke(t184042, NM(119), SITE(116601), nullptr, uint32_t(0)); });
if (truthy(board10_78112)) {
{
(void)({ const Value t184043 = c2_78113; ({ const Value t184044[] = {Value(((-num(h4_78109)) * 0.42)), Value(0.0)}; invoke(t184043, NM(326), SITE(116602), t184044, uint32_t(2)); }); });
(void)({ const Value t184045 = c2_78113; ({ const Value t184046[] = {Value((num(h4_78109) * 0.42)), Value(0.0)}; invoke(t184045, NM(276), SITE(116603), t184046, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t184047 = c2_78113; ({ const Value t184048[] = {Value(((-num(h4_78109)) * 0.46)), Value(((-num(h4_78109)) * 0.02))}; invoke(t184047, NM(326), SITE(116604), t184048, uint32_t(2)); }); });
(void)({ const Value t184049 = c2_78113; ({ const Value t184050[] = {Value((num(h4_78109) * 0.5)), Value(((-num(h4_78109)) * 0.02))}; invoke(t184049, NM(276), SITE(116605), t184050, uint32_t(2)); }); });
(void)({ const Value t184051 = c2_78113; ({ const Value t184052[] = {Value(((-num(h4_78109)) * 0.34)), Value((num(h4_78109) * 0.05))}; invoke(t184051, NM(326), SITE(116606), t184052, uint32_t(2)); }); });
(void)({ const Value t184053 = c2_78113; ({ const Value t184054[] = {Value((num(h4_78109) * 0.56)), Value((num(h4_78109) * 0.05))}; invoke(t184053, NM(276), SITE(116607), t184054, uint32_t(2)); }); });
}
}
(void)({ const Value t184055 = c2_78113; invoke(t184055, NM(291), SITE(116608), nullptr, uint32_t(0)); });
(void)({ const Value t184060 = ({ const Value t184056 = K2_78106; ({ const Value t184057[] = {({ const Value t184058 = get(K2_78106, NM(207), SITE(116609)); ({ const Value t184059[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t184058, NM(193), SITE(116610), t184059, uint32_t(1)); }); })}; invoke(t184056, NM(479), SITE(116611), t184057, uint32_t(1)); }); }); set(c2_78113, NM(27), t184060, SITE(116612)); t184060; });
(void)({ const Value t184061 = c2_78113; ({ const Value t184062[] = {Value(((-num(h4_78109)) * 0.1)), Value(((-num(h4_78109)) * 0.45)), Value((num(h4_78109) * 0.2)), Value((num(h4_78109) * 0.45))}; invoke(t184061, NM(46), SITE(116613), t184062, uint32_t(4)); }); });
(void)({ const Value t184063 = col_78111; set(c2_78113, NM(27), t184063, SITE(116614)); t184063; });
(void)({ const Value t184064 = c2_78113; invoke(t184064, NM(119), SITE(116615), nullptr, uint32_t(0)); });
(void)({ const Value t184065 = c2_78113; ({ const Value t184066[] = {Value(0.0), Value(((-num(h4_78109)) * 0.6)), Value((num(h4_78109) * 0.15)), Value((num(h4_78109) * 0.23)), Value((num(lean6_78110) * 0.3)), Value(0.0), Value(G.TAU7_1029)}; invoke(t184065, NM(324), SITE(116616), t184066, uint32_t(7)); }); });
(void)({ const Value t184067 = c2_78113; invoke(t184067, NM(204), SITE(116617), nullptr, uint32_t(0)); });
(void)({ const Value t184068 = c2_78113; invoke(t184068, NM(119), SITE(116618), nullptr, uint32_t(0)); });
(void)({ const Value t184069 = c2_78113; ({ const Value t184070[] = {Value(((num(h4_78109) * 0.03) * num(lean6_78110))), Value(((-num(h4_78109)) * 0.9)), Value((num(h4_78109) * 0.1)), Value(0.0), Value(G.TAU7_1029)}; invoke(t184069, NM(275), SITE(116619), t184070, uint32_t(5)); }); });
(void)({ const Value t184076 = ({ const Value t184071 = K2_78106; ({ const Value t184072[] = {({ const Value t184073 = get(K2_78106, NM(207), SITE(116620)); ({ const Value t184074[] = {({ Value t184075 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t184075, double(i32(Jmod((num(h4_78109) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t184073, NM(193), SITE(116621), t184074, uint32_t(1)); }); })}; invoke(t184071, NM(479), SITE(116622), t184072, uint32_t(1)); }); }); set(c2_78113, NM(27), t184076, SITE(116623)); t184076; });
(void)({ const Value t184077 = c2_78113; invoke(t184077, NM(204), SITE(116624), nullptr, uint32_t(0)); });
(void)({ const Value t184078 = c2_78113; invoke(t184078, NM(40), SITE(116625), nullptr, uint32_t(0)); });
return undefined;
}
// coaster 88276
Value w12672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78146 = c[0]; Value i_78147 = c[1]; 
const Value t184226 = K2_78146; needObject(t184226); Value c2_78148 = get(t184226, NM(186), SITE(116709)); double d_78149 = (truthy(double(i32(num(get(i_78147, NM(516), SITE(116710)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_78150 = 90.0;
if ((({ Value t184227 = element(f12676(0.0, K2_78146, i_78147, d_78149), 0.0); less(t184227, Value((num(get(get(K2_78146, NM(488), SITE(116711)), NM(7), SITE(116712))) - 260.0)), 0); }) || ({ Value t184228 = element(f12676(0.0, K2_78146, i_78147, d_78149), 0.0); less(t184228, add(get(K2_78146, NM(526), SITE(116713)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_78155 = ({ const Value t184229[] = {K2_78146, Value(160.0)}; call(G.matAt2_2740, undefined, t184229, uint32_t(2)); });
(void)({ const Value t184230 = c2_78148; invoke(t184230, NM(119), SITE(116714), nullptr, uint32_t(0)); });
{ double e_78160 = 0.0;
for (; (e_78160 <= n3_78150); (void)(e_78160 = (e_78160 + 3.0))) {
{
double u_78161 = (e_78160 / n3_78150); const Value t184232 = listOf(f12676(u_78161, K2_78146, i_78147, d_78149)); Value x_78162 = element(t184232, 0.0); Value y_78163 = element(t184232, 1.0);
(void)({ const Value t184233 = c2_78148; ({ const Value t184234[] = {x_78162, y_78163}; invoke(t184233, NM(326), SITE(116715), t184234, uint32_t(2)); }); });
(void)({ const Value t184235 = c2_78148; ({ const Value t184236[] = {x_78162, ({ const Value t184237 = K2_78146; ({ const Value t184238[] = {({ const Value t184239 = get(K2_78146, NM(104), SITE(116716)); ({ const Value t184240[] = {f12674(u_78161, i_78147, d_78149), Value(f12673(u_78161))}; invoke(t184239, NM(81), SITE(116717), t184240, uint32_t(2)); }); }), Value(f12673(u_78161))}; invoke(t184237, NM(524), SITE(116718), t184238, uint32_t(2)); }); })}; invoke(t184235, NM(276), SITE(116719), t184236, uint32_t(2)); }); });
}
} }
(void)({ const Value t184242 = ({ const Value t184241[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_78155, undefined, t184241, uint32_t(1)); }); set(c2_78148, NM(289), t184242, SITE(116720)); t184242; });
(void)({ const double t184243 = 0.8; set(c2_78148, NM(290), Value(t184243), SITE(116721)); t184243; });
(void)({ const Value t184244 = c2_78148; invoke(t184244, NM(291), SITE(116722), nullptr, uint32_t(0)); });
for (Walk t184245(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t184245.next();) { const Value t184246 = listOf(t184245.now()); Value o_78164 = element(t184246, 0.0); Value w_78165 = element(t184246, 1.0); Value q2_78166 = element(t184246, 2.0);
{
(void)({ const Value t184247 = c2_78148; invoke(t184247, NM(119), SITE(116723), nullptr, uint32_t(0)); });
{ double e_78167 = 0.0;
for (; (e_78167 <= n3_78150); (e_78167 = (e_78167 + 1.0))) {
{
const Value t184249 = listOf(f12676((e_78167 / n3_78150), K2_78146, i_78147, d_78149)); Value x_78168 = element(t184249, 0.0); Value y_78169 = element(t184249, 1.0);
(void)({ const Value t184250 = c2_78148; const Value t184251 = element(t184250, (truthy(e_78167) ? TX(257) : TX(258))); ({ const Value t184252[] = {x_78168, add(y_78169, o_78164)}; call(t184251, t184250, t184252, uint32_t(2)); }); });
}
} }
(void)({ const Value t184254 = ({ const Value t184253[] = {q2_78166}; call(mat5_78155, undefined, t184253, uint32_t(1)); }); set(c2_78148, NM(289), t184254, SITE(116724)); t184254; });
(void)({ const Value t184255 = w_78165; set(c2_78148, NM(290), t184255, SITE(116725)); t184255; });
(void)({ const Value t184256 = c2_78148; invoke(t184256, NM(291), SITE(116726), nullptr, uint32_t(0)); });
}
}
{
const Value t184263 = listOf(listed({({ const Value t184257 = K2_78146; ({ const Value t184258[] = {f12674(0.0, i_78147, d_78149), Value(f12673(0.0))}; invoke(t184257, NM(523), SITE(116727), t184258, uint32_t(2)); }); }), ({ const Value t184259 = K2_78146; ({ const Value t184260[] = {({ const Value t184261 = get(K2_78146, NM(104), SITE(116728)); ({ const Value t184262[] = {f12674(0.0, i_78147, d_78149), Value(f12673(0.0))}; invoke(t184261, NM(81), SITE(116729), t184262, uint32_t(2)); }); }), Value(f12673(0.0))}; invoke(t184259, NM(524), SITE(116730), t184260, uint32_t(2)); }); })})); Value x_78170 = element(t184263, 0.0); Value y_78171 = element(t184263, 1.0); double m3_78172 = ({ Value t184265 = get(K2_78146, NM(116), SITE(116731)); (num(t184265) / num(({ double t184264 = f12673(0.0); add(Value(t184264), get(K2_78146, NM(517), SITE(116732))); }))); });
(void)({ Value t184267 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f12677(t184267, ({ const Value t184266[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_78155, undefined, t184266, uint32_t(1)); }), c2_78148, x_78170, d_78149, m3_78172, y_78171, K2_78146); });
(void)({ Value t184270 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f12677(t184270, (less(get(K2_78146, NM(559), SITE(116733)), Value(0.3), 1) ? ({ const Value t184268[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_78155, undefined, t184268, uint32_t(1)); }) : ({ const Value t184269[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_78155, undefined, t184269, uint32_t(1)); })), c2_78148, x_78170, d_78149, m3_78172, y_78171, K2_78146); });
(void)({ Value t184272 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f12677(t184272, ({ const Value t184271[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_78155, undefined, t184271, uint32_t(1)); }), c2_78148, x_78170, d_78149, m3_78172, y_78171, K2_78146); });
(void)({ Value t184281 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f12677(t184281, ({ const Value t184273 = K2_78146; ({ const Value t184274[] = {({ const Value t184275 = K2_78146; ({ const Value t184276[] = {({ const Value t184277 = get(K2_78146, NM(207), SITE(116734)); ({ const Value t184278[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t184277, NM(193), SITE(116735), t184278, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t184279 = get(K2_78146, NM(207), SITE(116736)); ({ const Value t184280[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t184279, NM(220), SITE(116737), t184280, uint32_t(4)); }); }))))}; invoke(t184275, NM(480), SITE(116738), t184276, uint32_t(3)); }); })}; invoke(t184273, NM(479), SITE(116739), t184274, uint32_t(1)); }); }), c2_78148, x_78170, d_78149, m3_78172, y_78171, K2_78146); });
}
if (((less(get(K2_78146, NM(633), SITE(116740)), Value(9.0), 1) && less(get(K2_78146, NM(633), SITE(116741)), Value(18.5), 0)) && less(get(get(K2_78146, NM(504), SITE(116742)), NM(542), SITE(116743)), Value(0.4), 0))) {
{ double e_78179 = 0.0;
for (; (e_78179 < 4.0); (e_78179 = (e_78179 + 1.0))) {
{
double u_78180 = (1.0 - Jmod(({ double t184284 = ({ double t184283 = (num(get(K2_78146, NM(507), SITE(116744))) / 34.0); (t184283 + (e_78179 / 4.0)); }); (t184284 + (num(get(i_78147, NM(516), SITE(116745))) * 0.1)); }), 1.0)); const Value t184285 = listOf(f12676(u_78180, K2_78146, i_78147, d_78149)); Value x_78181 = element(t184285, 0.0); Value y_78182 = element(t184285, 1.0); double m3_78183 = ({ Value t184287 = get(K2_78146, NM(116), SITE(116746)); (num(t184287) / num(({ double t184286 = f12673(u_78180); add(Value(t184286), get(K2_78146, NM(517), SITE(116747))); }))); });
(void)({ const Value t184289 = ({ const Value t184288[] = {G.RED10_2736}; call(mat5_78155, undefined, t184288, uint32_t(1)); }); set(c2_78148, NM(27), t184289, SITE(116748)); t184289; });
(void)({ const Value t184290 = c2_78148; ({ const Value t184291[] = {Value((num(x_78181) - (0.8 * m3_78183))), Value((num(y_78182) - (0.45 * m3_78183))), Value((1.6 * m3_78183)), Value((0.5 * m3_78183))}; invoke(t184290, NM(46), SITE(116749), t184291, uint32_t(4)); }); });
for (Walk t184292(listed({Value((-0.35)), Value(0.3)})); t184292.next();) { Value a2_78184 = t184292.now();
{
(void)({ const Value t184296 = ({ const Value t184293[] = {({ Value t184295 = G.SUITS__2754; element(t184295, Jmod(({ double t184294 = (e_78179 * 2.0); (t184294 + double(less(a2_78184, Value(0.0), 1))); }), 6.0)); })}; call(mat5_78155, undefined, t184293, uint32_t(1)); }); set(c2_78148, NM(27), t184296, SITE(116750)); t184296; });
(void)({ const Value t184297 = c2_78148; ({ const Value t184298[] = {Value((num(add(x_78181, Value((num(a2_78184) * m3_78183)))) - (0.2 * m3_78183))), Value((num(y_78182) - (1.2 * m3_78183))), Value((0.42 * m3_78183)), Value((0.8 * m3_78183))}; invoke(t184297, NM(46), SITE(116751), t184298, uint32_t(4)); }); });
(void)({ const Value t184299 = c2_78148; invoke(t184299, NM(119), SITE(116752), nullptr, uint32_t(0)); });
(void)({ const Value t184300 = c2_78148; ({ const Value t184301[] = {add(x_78181, Value((num(a2_78184) * m3_78183))), Value((num(y_78182) - (1.4 * m3_78183))), Value((0.2 * m3_78183)), Value(0.0), Value(G.TAU7_1029)}; invoke(t184300, NM(275), SITE(116753), t184301, uint32_t(5)); }); });
(void)({ const Value t184303 = ({ const Value t184302[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_78155, undefined, t184302, uint32_t(1)); }); set(c2_78148, NM(27), t184303, SITE(116754)); t184303; });
(void)({ const Value t184304 = c2_78148; invoke(t184304, NM(204), SITE(116755), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// snowy3 89065
Value w12771(const Call& c) { (void)c;     Value K2_78519 = c[0]; 
return Value(less(get(K2_78519, NM(559), SITE(117161)), Value(0.4), 1));
}
// prickly 90117
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79040 = c[0]; 
Value m3_79041 = Value(array());
for (Walk t185995(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t185995.next();) { Value d_79054 = t185995.now();
(void)({ double t185997 = (num(d_79054) * 0.22); double t185998 = (num(d_79054) * 0.5); double t185999 = (0.22 + (0.06 * num(({ const Value t185996[] = {s2_79040, add(d_79054, Value(5.0))}; call(G.hash_268, undefined, t185996, uint32_t(2)); })))); f12884(t185997, 0.0, t185998, t185999, (truthy(d_79054) ? 1.0 : 2.0), m3_79041, s2_79040); });
}
return ({ const Value t186000[] = {({ const Value t186001[] = {m3_79041}; call(G.many_2855, undefined, t186001, uint32_t(1)); }), Value(0.62)}; call(G.low3_2856, undefined, t186000, uint32_t(2)); });
}
// motel 90637
Value w12914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79167 = c[0]; Value i_79168 = c[1]; Value T6_79169 = c[2]; 
const Value t186162 = T6_79169; needObject(t186162); Value r4_79170 = get(t186162, NM(61), SITE(117844)); Value P15_79171 = ({ const Value t186163[] = {K2_79167, get(T6_79169, NM(481), SITE(117845)), add(get(T6_79169, NM(8), SITE(117846)), Value(1.0)), get(T6_79169, NM(302), SITE(117847)), get(T6_79169, NM(49), SITE(117848))}; call(G.pen4_2849, undefined, t186163, uint32_t(5)); }); Value mat5_79172 = ({ const Value t186164[] = {K2_79167}; call(G.near5_2847, undefined, t186164, uint32_t(1)); }); double n3_79173 = 7.0; Value wall6_79174 = ({ const Value t186165[] = {({ Value t186167 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t186167, double(i32((num(({ const Value t186166[] = {Value(1.0)}; call(r4_79170, undefined, t186166, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_79172, undefined, t186165, uint32_t(1)); }); Value door5_79175 = ({ const Value t186168[] = {({ Value t186170 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t186170, double(i32((num(({ const Value t186169[] = {Value(2.0)}; call(r4_79170, undefined, t186169, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_79172, undefined, t186168, uint32_t(1)); }); Value roof6_79176 = ({ const Value t186171[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_79172, undefined, t186171, uint32_t(1)); }); const Value t186172 = K2_79167; needObject(t186172); Value c2_79177 = get(t186172, NM(186), SITE(117849));
(void)({ const double t186173 = 0.9; set(c2_79177, NM(290), Value(t186173), SITE(117850)); t186173; });
(void)({ const Value t186174 = P15_79171; ({ const Value t186175[] = {Value(4.0), Value(0.0), Value((n3_79173 * 4.3)), Value(2.9), wall6_79174}; invoke(t186174, NM(488), SITE(117851), t186175, uint32_t(5)); }); });
{ double e_79180 = 0.0;
for (; (e_79180 < n3_79173); (e_79180 = (e_79180 + 1.0))) {
{
double a2_79181 = (4.0 + (e_79180 * 4.3));
(void)({ const Value t186177 = P15_79171; ({ const Value t186178[] = {Value((a2_79181 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door5_79175}; invoke(t186177, NM(488), SITE(117852), t186178, uint32_t(5)); }); });
(void)({ const Value t186179 = P15_79171; ({ const Value t186180[] = {Value((a2_79181 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t186181[] = {K2_79167, ({ const Value t186182[] = {Value((20.0 + e_79180))}; call(r4_79170, undefined, t186182, uint32_t(1)); })}; call(G.pane6_2848, undefined, t186181, uint32_t(2)); }), Value(true)}; invoke(t186179, NM(488), SITE(117853), t186180, uint32_t(6)); }); });
(void)({ const Value t186183 = P15_79171; ({ const Value t186184[] = {Value((a2_79181 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t186185[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_79172, undefined, t186185, uint32_t(1)); }), Value(false)}; invoke(t186183, NM(488), SITE(117854), t186184, uint32_t(6)); }); });
if (less(get(get(K2_79167, NM(207), SITE(117855)), NM(65), SITE(117856)), Value(0.01), 1)) {
{
(void)({ const Value t186188 = ({ const Value t186186 = K2_79167; ({ const Value t186187[] = {G.WARM12_2843, get(get(K2_79167, NM(207), SITE(117857)), NM(65), SITE(117858))}; invoke(t186186, NM(479), SITE(117859), t186187, uint32_t(2)); }); }); set(c2_79177, NM(27), t186188, SITE(117860)); t186188; });
(void)({ const Value t186189 = c2_79177; ({ const Value t186190[] = {Value((num(({ const Value t186191 = P15_79171; ({ const Value t186192[] = {Value((a2_79181 + 1.62))}; invoke(t186191, NM(481), SITE(117861), t186192, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t186193 = P15_79171; ({ const Value t186194[] = {Value(2.2)}; invoke(t186193, NM(485), SITE(117862), t186194, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t186189, NM(46), SITE(117863), t186190, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t186195 = P15_79171; ({ const Value t186196[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_79173 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_79173 * 4.3))), Value(2.8)})}), roof6_79176}; invoke(t186195, NM(487), SITE(117864), t186196, uint32_t(2)); }); });
Value eave_79178 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_79173 * 4.3))), Value(3.3)})});
if (less(get(get(K2_79167, NM(207), SITE(117865)), NM(65), SITE(117866)), Value(0.01), 1)) {
(void)({ const Value t186197[] = {K2_79167, P15_79171, listed({eave_79178}), ({ Value t186199 = G.NEON2_2846; element(t186199, ({ Value t186198 = G.COLS3_2881; element(t186198, Jmod(num(get(i_79168, NM(516), SITE(117867))), 6.0)); })); }), Value(1.0)}; call(G.tube5_2851, undefined, t186197, uint32_t(5)); });
} else {
(void)({ const Value t186200[] = {c2_79177, ({ const Value t186201 = eave_79178; ({ const Value t186202[] = {Value(function(w12915, "", 1, {P15_79171}, 2))}; invoke(t186201, NM(16), SITE(117868), t186202, uint32_t(1)); }); })}; call(G.strung_1016, undefined, t186200, uint32_t(2)); });
}
(void)({ const Value t186203 = P15_79171; ({ const Value t186204[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall6_79174}; invoke(t186203, NM(487), SITE(117869), t186204, uint32_t(2)); }); });
(void)({ const Value t186205 = P15_79171; ({ const Value t186206[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof6_79176}; invoke(t186205, NM(487), SITE(117870), t186206, uint32_t(2)); }); });
(void)({ const Value t186207 = P15_79171; ({ const Value t186208[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t186209 = K2_79167; ({ const Value t186210[] = {({ const Value t186211 = K2_79167; ({ const Value t186212[] = {({ const Value t186213 = get(K2_79167, NM(207), SITE(117871)); ({ const Value t186214[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t186213, NM(193), SITE(117872), t186214, uint32_t(1)); }); }), G.WARM12_2843, Value((0.75 * num(get(get(K2_79167, NM(207), SITE(117873)), NM(65), SITE(117874)))))}; invoke(t186211, NM(480), SITE(117875), t186212, uint32_t(3)); }); })}; invoke(t186209, NM(479), SITE(117876), t186210, uint32_t(1)); }); })}; invoke(t186207, NM(487), SITE(117877), t186208, uint32_t(2)); }); });
(void)({ const Value t186215 = P15_79171; ({ const Value t186216[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t186215, NM(210), SITE(117878), t186216, uint32_t(1)); }); });
(void)({ const Value t186217 = P15_79171; ({ const Value t186218[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door5_79175}; invoke(t186217, NM(488), SITE(117879), t186218, uint32_t(5)); }); });
(void)({ const Value t186219 = P15_79171; ({ const Value t186220[] = {TX(12505), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t186221 = K2_79167; ({ const Value t186222[] = {G.WHITE11_2842, Value(0.8)}; invoke(t186221, NM(479), SITE(117880), t186222, uint32_t(2)); }); })}; invoke(t186219, NM(39), SITE(117881), t186220, uint32_t(5)); }); });
if (less(({ const Value t186223[] = {Value(3.0)}; call(r4_79170, undefined, t186223, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t186224 = P15_79171; ({ const Value t186225[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t186226[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_79172, undefined, t186226, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T6_79169, NM(302), SITE(117882))))))}; invoke(t186224, NM(210), SITE(117883), t186225, uint32_t(3)); }); });
Value l2_79184 = Value(array());
{ double e_79185 = 0.0;
for (; (e_79185 < 11.0); (e_79185 = (e_79185 + 1.0))) {
{
double t_79186 = ((-0.35) + ((e_79185 / 10.0) * 3.85));
(void)({ const Value t186228 = l2_79184; ({ const Value t186229[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_79186) * 1.4))), Value((8.3 + (std::sin(t_79186) * 1.2)))}), listed({Value((37.2 + (std::cos(t_79186) * 2.3))), Value((7.9 + (std::sin(t_79186) * 1.0)))})})}; invoke(t186228, NM(2), SITE(117884), t186229, uint32_t(1)); }); });
}
} }
(void)({ const Value t186230 = P15_79171; ({ const Value t186231[] = {l2_79184, ({ const Value t186232[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_79172, undefined, t186232, uint32_t(1)); }), Value(1.5)}; invoke(t186230, NM(210), SITE(117885), t186231, uint32_t(3)); }); });
}
}
(void)f2826(K2_79167, P15_79171, (-17.0), made(SHAPE(1927), {get(i_79168, NM(516), SITE(117886)), ({ Value t186233 = get(G.NAMES6_2880, NM(3298), SITE(117887)); element(t186233, Jmod(num(get(i_79168, NM(516), SITE(117888))), 6.0)); })}));
Value l_79179 = Value(array());
{ double e_79187 = 0.0;
for (; (e_79187 < 4.0); (e_79187 = (e_79187 + 1.0))) {
if (less(({ const Value t186235[] = {Value((40.0 + e_79187))}; call(r4_79170, undefined, t186235, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t186236 = l_79179; ({ const Value t186237[] = {listed({Value((7.0 + (e_79187 * 8.2))), ({ Value t186239 = listed({TX(1738), TX(139), TX(186), TX(11707), TX(766)}); element(t186239, double(i32((num(({ const Value t186238[] = {Value((44.0 + e_79187))}; call(r4_79170, undefined, t186238, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t186241 = listed({TX(2161), TX(2158), TX(824), TX(12506), TX(12507)}); element(t186241, double(i32((num(({ const Value t186240[] = {Value((48.0 + e_79187))}; call(r4_79170, undefined, t186240, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t186242[] = {Value((52.0 + e_79187))}; call(r4_79170, undefined, t186242, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t186236, NM(2), SITE(117889), t186237, uint32_t(1)); }); });
}
} }
(void)({ const Value t186243[] = {K2_79167, i_79168, Value((num(get(i_79168, NM(522), SITE(117890))) - 6.0)), l_79179}; call(G.cars_2882, undefined, t186243, uint32_t(4)); });
if (less(({ const Value t186244[] = {Value(6.0)}; call(r4_79170, undefined, t186244, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t186245[] = {K2_79167, Value((1.0 - num(({ const Value t186246[] = {K2_79167, ({ const Value t186247[] = {Value(61.0)}; call(r4_79170, undefined, t186247, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2883, undefined, t186246, uint32_t(4)); })))), Value(function(w12916, "", 0, {K2_79167, i_79168, r4_79170}, 2))}; call(G.shown_2884, undefined, t186245, uint32_t(3)); });
}
return undefined;
}
// pinnacle 91126
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79442 = c[0]; Value i_79443 = c[1]; Value T6_79444 = c[2]; 
double w_79445 = (200.0 * num(get(T6_79444, NM(302), SITE(118523)))); double h4_79446 = (105.0 * num(get(T6_79444, NM(302), SITE(118524))));
(void)({ Value t187314 = get(T6_79444, NM(481), SITE(118525)); Value t187315 = add(get(T6_79444, NM(8), SITE(118526)), Value((h4_79446 * 0.22))); f2784(K2_79442, t187314, t187315, (w_79445 * 1.7), (h4_79446 * 1.25), made(SHAPE(1931), {get(i_79443, NM(516), SITE(118527)), Value((h4_79446 * 0.9)), (less(({ const Value t187310 = T6_79444; ({ const Value t187311[] = {Value(1.0)}; invoke(t187310, NM(61), SITE(118528), t187311, uint32_t(1)); }); }), Value(0.5), 0) ? TX(2086) : TX(1998)), get(i_79443, NM(522), SITE(118529)), ({ const Value t187312[] = {K2_79442}; call(G.sunSide_1027, undefined, t187312, uint32_t(1)); }), Value((num(({ const Value t187313[] = {K2_79442}; call(G.dusk2_2878, undefined, t187313, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// cowboy 91217
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79506 = c[0]; Value s2_79507 = c[1]; 
return ({ Obj* t187516 = object(3); copyInto(t187516, ({ const Value t187517 = K2_79506; ({ const Value t187518[] = {s2_79507}; invoke(t187517, NM(578), SITE(118693), t187518, uint32_t(1)); }); })); t187516->put(NM(297), Value(2.0)); t187516->put(NM(597), ({ Value t187519 = G.HATS2_2889; element(t187519, Jmod(num(s2_79507), 4.0)); })); Value{t187516}; });
}
// function 91367
Value w12988(const Call& c) { (void)c;   const Value K2_79638 = c.fn->held_()[0]; const Value q2_79639 = c.fn->held_()[1]; const double go4_79644 = num(c.fn->held_()[2]); const double dir_79645 = num(c.fn->held_()[3]);   
return ({ const Value t187859 = K2_79638; ({ const Value t187860[] = {TX(970), Value((num(add(get(q2_79639, NM(103), SITE(118952)), Value(go4_79644))) - 17.0)), get(q2_79639, NM(522), SITE(118953)), made(SHAPE(482), {Value(dir_79645), Value((go4_79644 / 0.3)), ({ Value t187861 = listed({TX(12574), TX(12575), TX(12576)}); element(t187861, Jmod(num(get(q2_79639, NM(532), SITE(118954))), 3.0)); }), Value((num(get(K2_79638, NM(507), SITE(118955))) * 5.0))})}; invoke(t187859, NM(1161), SITE(118956), t187860, uint32_t(4)); }); });
}
// devil 91453
Value w13000(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79712 = c[0]; Value q2_79713 = c[1]; Value T6_79714 = c[2]; 
const Value t188080 = K2_79712; needObject(t188080); Value c2_79715 = get(t188080, NM(186), SITE(119100)); double u_79716 = Jmod(num(({ double t188083 = (num(get(K2_79712, NM(507), SITE(119101))) * 0.035); add(Value(t188083), ({ const Value t188081 = T6_79714; ({ const Value t188082[] = {Value(1.0)}; invoke(t188081, NM(61), SITE(119102), t188082, uint32_t(1)); }); })); })), 1.0); Value X_79717 = add(get(q2_79713, NM(103), SITE(119103)), Value(((u_79716 - 0.5) * 260.0))); const Value t188086 = listOf(({ const Value t188084 = T6_79714; ({ const Value t188085[] = {X_79717}; invoke(t188084, NM(81), SITE(119104), t188085, uint32_t(1)); }); })); Value x_79718 = element(t188086, 0.0); Value y_79719 = element(t188086, 1.0); double life_79720 = ({ Value t188089 = ({ const Value t188087[] = {Value(u_79716), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t188087, uint32_t(3)); }); (num(t188089) * (1.0 - num(({ const Value t188088[] = {Value(u_79716), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t188088, uint32_t(3)); })))); }); double H7_79721 = ({ double t188092 = (26.0 + (40.0 * num(({ const Value t188090 = T6_79714; ({ const Value t188091[] = {Value(2.0)}; invoke(t188090, NM(61), SITE(119105), t188091, uint32_t(1)); }); })))); (t188092 * num(get(T6_79714, NM(302), SITE(119106)))); }); Value dust2_79722 = ({ const Value t188093 = K2_79712; ({ const Value t188094[] = {({ const Value t188095 = K2_79712; ({ const Value t188096[] = {get(q2_79713, NM(522), SITE(119107)), ({ const Value t188097 = get(K2_79712, NM(207), SITE(119108)); ({ const Value t188098[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t188097, NM(193), SITE(119109), t188098, uint32_t(1)); }); })}; invoke(t188095, NM(372), SITE(119110), t188096, uint32_t(2)); }); }), get(get(K2_79712, NM(207), SITE(119111)), NM(506), SITE(119112)), Value(0.22)}; invoke(t188093, NM(480), SITE(119113), t188094, uint32_t(3)); }); }); double n3_79723 = 26.0;
{ double j_79724 = 0.0;
for (; (j_79724 < n3_79723); (j_79724 = (j_79724 + 1.0))) {
{
double v_79725 = (j_79724 / n3_79723); double w_79726 = ({ double t188101 = ((1.6 + ((9.0 * v_79725) * v_79725)) + (1.2 * std::sin(({ double t188100 = (j_79724 * 1.7); (t188100 + (num(get(K2_79712, NM(507), SITE(119114))) * 3.0)); })))); (t188101 * num(get(T6_79714, NM(302), SITE(119115)))); }); double sway2_79727 = ({ double t188103 = (({ double t188102 = (std::sin(((num(get(K2_79712, NM(507), SITE(119116))) * 0.7) + (v_79725 * 3.2))) * 5.0); (t188102 * num(get(T6_79714, NM(302), SITE(119117)))); }) * v_79725); (t188103 + (((v_79725 * v_79725) * 9.0) * num(get(T6_79714, NM(302), SITE(119118))))); }); double a2_79728 = ({ double t188104 = (num(get(K2_79712, NM(507), SITE(119119))) * 6.0); (t188104 - (j_79724 * 0.8)); });
(void)({ const Value t188107 = ({ const Value t188105 = K2_79712; ({ const Value t188106[] = {dust2_79722, Value(((0.3 * life_79720) * (1.0 - (v_79725 * 0.72))))}; invoke(t188105, NM(479), SITE(119120), t188106, uint32_t(2)); }); }); set(c2_79715, NM(27), t188107, SITE(119121)); t188107; });
(void)({ const Value t188108 = c2_79715; invoke(t188108, NM(119), SITE(119122), nullptr, uint32_t(0)); });
(void)({ const Value t188109 = c2_79715; ({ const Value t188110[] = {add(add(x_79718, Value(sway2_79727)), Value(((std::cos(a2_79728) * w_79726) * 0.28))), Value((num(y_79719) - (v_79725 * H7_79721))), Value(w_79726), Value(Jmax(1.4, ((H7_79721 / n3_79723) * 1.2))), Value((0.1 * std::sin(a2_79728))), Value(0.0), Value(G.TAU36_2841)}; invoke(t188109, NM(324), SITE(119123), t188110, uint32_t(7)); }); });
(void)({ const Value t188111 = c2_79715; invoke(t188111, NM(204), SITE(119124), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t188114 = ({ const Value t188112 = K2_79712; ({ const Value t188113[] = {dust2_79722, Value((0.3 * life_79720))}; invoke(t188112, NM(479), SITE(119125), t188113, uint32_t(2)); }); }); set(c2_79715, NM(27), t188114, SITE(119126)); t188114; });
(void)({ const Value t188115 = c2_79715; invoke(t188115, NM(119), SITE(119127), nullptr, uint32_t(0)); });
(void)({ const Value t188116 = c2_79715; ({ const Value t188117[] = {x_79718, y_79719, Value((7.0 * num(get(T6_79714, NM(302), SITE(119128))))), Value((1.7 * num(get(T6_79714, NM(302), SITE(119129))))), Value(0.0), Value(0.0), Value(G.TAU36_2841)}; invoke(t188116, NM(324), SITE(119130), t188117, uint32_t(7)); }); });
(void)({ const Value t188118 = c2_79715; invoke(t188118, NM(204), SITE(119131), nullptr, uint32_t(0)); });
return undefined;
}
// range2 91833
Value w13033(const Call& c) { (void)c;     Value near__79885 = c[0]; Value far_2_79886 = c[1]; Value w_79887 = c[2]; 
return Value(function(w13034, "", 5, {near__79885, far_2_79886, w_79887}, 2));
}
// runs 91943
Value w13063(const Call& c) { (void)c;     Value N8_80008 = c[0]; Value on14_80009 = c[1]; Value f3_80010 = c[2]; 
double a2_80011 = (-1.0);
{ double i_80012 = 0.0;
for (; less(Value(i_80012), N8_80008, 2); (i_80012 = (i_80012 + 1.0))) {
{
Value q2_80013 = ({ const bool t188667 = less(Value(i_80012), N8_80008, 0); !t188667 ? Value(t188667) : ({ const Value t188666[] = {Value(i_80012)}; call(on14_80009, undefined, t188666, uint32_t(1)); }); });
if (truthy(({ const Value t188668 = q2_80013; !truthy(t188668) ? t188668 : Value((a2_80011 < 0.0)); }))) {
(void)(a2_80011 = i_80012);
}
if (truthy(({ const Value t188669 = q2_80013; truthy(t188669) ? t188669 : Value((a2_80011 < 0.0)); }))) {
continue;
}
if ((({ double t188670 = i_80012; (t188670 - a2_80011); }) > 2.0)) {
(void)({ const Value t188671[] = {Value(a2_80011), Value((i_80012 - 1.0))}; call(f3_80010, undefined, t188671, uint32_t(2)); });
}
(void)(a2_80011 = (-1.0));
}
} }
return undefined;
}
// atSign 92517
Value w13095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80144 = c[0]; Value X_80145 = c[1]; 
double i_80146 = Jround(((num(X_80145) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_80145) - (i_80146 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t188900[] = {K2_80144, Value(i_80146)}; call(G.kindOf5_2954, undefined, t188900, uint32_t(2)); }), Value(0.3))));
}
// silvercamp 94030
Value w13190(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80519 = c[0]; Value i_80520 = c[1]; Value T6_80521 = c[2]; 
Value P15_80522 = ({ const Value t189594[] = {K2_80519, T6_80521}; call(G.kit3_3002, undefined, t189594, uint32_t(2)); });
(void)({ const Value t189595 = P15_80522; ({ const Value t189596[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_80522, NM(190), SITE(119944)), Value(1.2)}; invoke(t189595, NM(210), SITE(119945), t189596, uint32_t(3)); }); });
{ double j_80524 = 0.0;
for (; (j_80524 < 2.0); (j_80524 = (j_80524 + 1.0))) {
{ double e_80525 = 0.0;
for (; (e_80525 <= 10.0); (e_80525 = (e_80525 + 1.0))) {
{
double u_80526 = (e_80525 / 10.0); double a2_80527 = (((-20.0) + (j_80524 * 16.0)) + (16.0 * u_80526)); double b_80528 = (4.3 - (1.1 * std::sin((M_PI * u_80526))));
(void)({ const Value t189599 = P15_80522; ({ const Value t189600[] = {Value(a2_80527), Value(b_80528), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t189599, NM(133), SITE(119946), t189600, uint32_t(6)); }); });
}
} }
} }
{ double e_80529 = 0.0;
for (; (e_80529 < 3.0); (e_80529 = (e_80529 + 1.0))) {
{
Value a2_80530 = ({ Value t189602 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t189602, e_80529); }); Value w_80531 = ({ Value t189603 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t189603, e_80529); }); Value q2_80532 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t189604 = P15_80522; ({ const Value t189605[] = {listed({listed({a2_80530, Value(0.6)}), listed({Value((num(a2_80530) - 0.1)), Value(1.8)}), listed({add(a2_80530, Value(0.7)), Value(2.7)}), listed({add(a2_80530, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_80530, w_80531)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_80530, w_80531)) - 0.5)), Value(2.6)}), listed({add(a2_80530, w_80531), Value(1.6)}), listed({Value((num(add(a2_80530, w_80531)) - 0.2)), Value(0.6)})}), q2_80532}; invoke(t189604, NM(487), SITE(119947), t189605, uint32_t(2)); }); });
(void)({ const Value t189606 = P15_80522; ({ const Value t189607[] = {listed({listed({add(a2_80530, Value(0.5)), Value(2.4)}), listed({add(a2_80530, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_80530, w_80531)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_80530, w_80531)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t189606, NM(487), SITE(119948), t189607, uint32_t(3)); }); });
(void)({ const Value t189608 = P15_80522; ({ const Value t189609[] = {listed({listed({listed({a2_80530, Value(1.1)}), listed({add(a2_80530, w_80531), Value(1.1)})}), listed({listed({add(a2_80530, Value(2.4)), Value(0.6)}), listed({add(a2_80530, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_80530, Value(3.4)), Value(0.6)}), listed({add(a2_80530, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_80530, Value(2.4)), Value(2.4)}), listed({add(a2_80530, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t189608, NM(210), SITE(119949), t189609, uint32_t(3)); }); });
(void)({ const Value t189610 = P15_80522; ({ const Value t189611[] = {add(a2_80530, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t189612 = get(i_80520, NM(516), SITE(119950)); add(t189612, Value(e_80529)); })}; invoke(t189610, NM(495), SITE(119951), t189611, uint32_t(9)); }); });
(void)({ const Value t189613 = P15_80522; ({ const Value t189614[] = {add(a2_80530, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t189615 = get(i_80520, NM(516), SITE(119952)); add(t189615, Value(e_80529)); }), Value(5.0))}; invoke(t189613, NM(495), SITE(119953), t189614, uint32_t(9)); }); });
(void)({ const Value t189616 = P15_80522; ({ const Value t189617[] = {add(a2_80530, Value((num(w_80531) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t189616, NM(349), SITE(119954), t189617, uint32_t(4)); }); });
(void)({ const Value t189618 = P15_80522; ({ const Value t189619[] = {listed({listed({listed({add(a2_80530, w_80531), Value(0.7)}), listed({add(add(a2_80530, w_80531), Value(1.3)), Value(0.6)})})}), get(P15_80522, NM(190), SITE(119955)), Value(1.0)}; invoke(t189618, NM(210), SITE(119956), t189619, uint32_t(3)); }); });
}
} }
(void)({ const Value t189620 = P15_80522; ({ const Value t189621[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t189620, NM(349), SITE(119957), t189621, uint32_t(4)); }); });
Value fire4_80523 = ({ const Value t189622 = get(K2_80519, NM(207), SITE(119958)); ({ const Value t189623[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189622, NM(220), SITE(119959), t189623, uint32_t(4)); }); });
if (less(fire4_80523, Value(0.02), 1)) {
{
(void)({ const Value t189624 = P15_80522; ({ const Value t189625[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t189624, NM(498), SITE(119960), t189625, uint32_t(5)); }); });
(void)({ const Value t189626 = P15_80522; ({ const Value t189627[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K2_80519, NM(507), SITE(119961))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K2_80519, NM(507), SITE(119962))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t189628 = K2_80519; ({ const Value t189629[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_80523)))}; invoke(t189628, NM(479), SITE(119963), t189629, uint32_t(2)); }); }), Value(false)}; invoke(t189626, NM(487), SITE(119964), t189627, uint32_t(3)); }); });
}
}
for (Walk t189630(listed({listed({Value(2.2), made(SHAPE(124), {TX(1324), Value(1.0)})}), listed({Value(5.6), made(SHAPE(124), {TX(1324), Value((-1.0))})})})); t189630.next();) { const Value t189631 = listOf(t189630.now()); Value d_80533 = element(t189631, 0.0); Value o_80534 = element(t189631, 1.0);
if (less(get(get(K2_80519, NM(504), SITE(119965)), NM(542), SITE(119966)), Value(0.2), 0)) {
{
(void)({ const Value t189632[] = {K2_80519, add(get(i_80520, NM(103), SITE(119967)), d_80533), Value((num(get(i_80520, NM(522), SITE(119968))) - 1.0)), get(o_80534, NM(370), SITE(119969)), get(i_80520, NM(516), SITE(119970))}; call(G.chair_3022, undefined, t189632, uint32_t(5)); });
(void)({ const Value t189633 = K2_80519; ({ const Value t189634[] = {add(get(i_80520, NM(103), SITE(119971)), d_80533), Value((num(get(i_80520, NM(522), SITE(119972))) - 1.0)), ({ Obj* t189635 = object(2); copyInto(t189635, ({ const Value t189636 = K2_80519; ({ const Value t189637[] = {Value(double(i32(num(({ Value t189638 = get(i_80520, NM(516), SITE(119973)); add(t189638, Value((num(d_80533) * 3.0))); }))) | i32(0.0)))}; invoke(t189636, NM(578), SITE(119974), t189637, uint32_t(1)); }); })); copyInto(t189635, o_80534); Value{t189635}; })}; invoke(t189633, NM(579), SITE(119975), t189634, uint32_t(3)); }); });
}
}
}
(void)({ const Value t189639[] = {K2_80519, i_80520, Value((num(get(i_80520, NM(522), SITE(119976))) - 1.0)), listed({listed({Value((-12.0)), TX(139), element(G.PAINT_3012, 1.0)}), listed({Value(20.0), TX(186), element(G.PAINT_3012, 5.0), Value((-1.0))})})}; call(G.cars2_3009, undefined, t189639, uint32_t(4)); });
return undefined;
}
// function 94064
Value w13192(const Call& c) { (void)c;   const Value c2_80540 = c.fn->held_()[0]; const Value P15_80539 = c.fn->held_()[1];  Value p_80544 = c[0]; Value e_80545 = c[1]; 
return ({ const Value t189686 = c2_80540; const Value t189687 = element(t189686, (truthy(e_80545) ? TX(257) : TX(258))); ({ const Value t189688[] = {({ const Value t189689 = P15_80539; ({ const Value t189690[] = {element(p_80544, 0.0)}; invoke(t189689, NM(481), SITE(120008), t189690, uint32_t(1)); }); }), ({ const Value t189691 = P15_80539; ({ const Value t189692[] = {element(p_80544, 1.0)}; invoke(t189691, NM(485), SITE(120009), t189692, uint32_t(1)); }); })}; call(t189687, t189686, t189688, uint32_t(2)); }); });
}
// function 94162
Value w13204(const Call& c) { (void)c;     Value a2_80610 = c[0]; 
return listed({listed({a2_80610, Value(0.0)}), listed({a2_80610, Value(3.0)})});
}
// tint4 94225
Value f13208(Value e_80649, Value K2_80630, Value water5_80638, Value d_80635) { Globals& G = *now_; 
return ({ const Value t189974 = K2_80630; ({ const Value t189975[] = {water5_80638, ({ const Value t189976 = K2_80630; ({ const Value t189977[] = {({ const Value t189978[] = {K2_80630, add(e_80649, Value(1.0)), Value(15.0)}; call(G.hue2_2936, undefined, t189978, uint32_t(3)); }), G.WHITE3_1030, Value(0.16)}; invoke(t189976, NM(480), SITE(120181), t189977, uint32_t(3)); }); }), Value((0.86 * num(d_80635)))}; invoke(t189974, NM(480), SITE(120182), t189975, uint32_t(3)); }); });
}
// lakesail 94748
Value w13253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80927 = c[0]; Value i_80928 = c[1]; Value T6_80929 = c[2]; 
if (less(get(({ const Value t190842 = get(K2_80927, NM(515), SITE(120743)); ({ const Value t190843[] = {get(i_80928, NM(103), SITE(120744)), Value(13.0)}; invoke(t190842, NM(81), SITE(120745), t190843, uint32_t(2)); }); }), NM(608), SITE(120746)), Value(5.0), 0)) {
return undefined;
}
Value o_80930 = ({ const Value t190844[] = {K2_80927, i_80928, T6_80929, Value(1.2), Value(420.0)}; call(G.afloat2_2724, undefined, t190844, uint32_t(5)); });
if (!truthy(o_80930)) {
return undefined;
}
Value P15_80931 = ({ const Value t190845[] = {K2_80927, get(o_80930, NM(807), SITE(120747)), made(SHAPE(1891), {get(o_80930, NM(370), SITE(120748)), Value(Jmax(1.0, (1.6 / num(get(o_80930, NM(302), SITE(120749))))))})}; call(G.kit3_3002, undefined, t190845, uint32_t(3)); });
for (Walk t190846(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t190846.next();) { const Value t190847 = listOf(t190846.now()); Value a2_80932 = element(t190847, 0.0); Value k_80933 = element(t190847, 1.0); Value q2_80934 = element(t190847, 2.0);
{
double e_80935 = (0.04 * std::sin(num(add(Value((num(get(K2_80927, NM(507), SITE(120750))) * 0.8)), a2_80932))));
(void)({ const Value t190848 = P15_80931; ({ const Value t190849[] = {listed({listed({Value((num(a2_80932) - (3.4 * num(k_80933)))), Value(0.0)}), listed({Value((num(a2_80932) - (3.7 * num(k_80933)))), Value((0.8 * num(k_80933)))}), listed({add(a2_80932, Value((3.6 * num(k_80933)))), Value((0.9 * num(k_80933)))}), listed({add(a2_80932, Value((2.8 * num(k_80933)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190848, NM(487), SITE(120751), t190849, uint32_t(2)); }); });
(void)({ const Value t190850 = P15_80931; ({ const Value t190851[] = {listed({listed({Value(({ double t190852 = (num(a2_80932) - 0.1); (t190852 + ((10.0 * num(k_80933)) * e_80935)); })), Value((10.4 * num(k_80933)))}), listed({Value((num(a2_80932) - 0.1)), Value((1.4 * num(k_80933)))}), listed({Value((num(a2_80932) - (3.2 * num(k_80933)))), Value((1.5 * num(k_80933)))})}), q2_80934}; invoke(t190850, NM(487), SITE(120752), t190851, uint32_t(2)); }); });
(void)({ const Value t190853 = P15_80931; ({ const Value t190854[] = {listed({listed({({ Value t190855 = add(a2_80932, Value(0.2)); add(t190855, Value(((9.0 * num(k_80933)) * e_80935))); }), Value((9.0 * num(k_80933)))}), listed({add(a2_80932, Value(0.2)), Value((1.5 * num(k_80933)))}), listed({add(a2_80932, Value((3.2 * num(k_80933)))), Value((1.3 * num(k_80933)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t190853, NM(487), SITE(120753), t190854, uint32_t(2)); }); });
(void)({ const Value t190856[] = {K2_80927, P15_80931, Value((num(a2_80932) - (3.0 * num(k_80933)))), add(a2_80932, Value((3.0 * num(k_80933)))), Value(1.1)}; call(G.mirror3_1042, undefined, t190856, uint32_t(5)); });
}
}
(void)({ const double t190857 = 1.0; set(get(K2_80927, NM(186), SITE(120754)), NM(30), Value(t190857), SITE(120755)); t190857; });
return undefined;
}
// tint 95281
Value w13311(const Call& c) { (void)c;   const Value K2_81266 = c.fn->held_()[0]; const Value z_81267 = c.fn->held_()[1];  Value q2_81273 = c[0]; 
return (equal(element(q2_81273, 0.0), TX(1791)) ? ({ const Value t191807 = K2_81266; ({ const Value t191808[] = {({ const Value t191809 = K2_81266; ({ const Value t191810[] = {({ const Value t191811 = K2_81266; ({ const Value t191812[] = {z_81267, ({ const Value t191813 = get(K2_81266, NM(207), SITE(121308)); ({ const Value t191814[] = {({ const Value t191815 = K2_81266; ({ const Value t191816[] = {q2_81273}; invoke(t191815, NM(1602), SITE(121309), t191816, uint32_t(1)); }); })}; invoke(t191813, NM(193), SITE(121310), t191814, uint32_t(1)); }); })}; invoke(t191811, NM(372), SITE(121311), t191812, uint32_t(2)); }); }), get(get(K2_81266, NM(207), SITE(121312)), NM(104), SITE(121313)), Value((0.3 * num(get(get(K2_81266, NM(207), SITE(121314)), NM(65), SITE(121315)))))}; invoke(t191809, NM(480), SITE(121316), t191810, uint32_t(3)); }); })}; invoke(t191807, NM(479), SITE(121317), t191808, uint32_t(1)); }); }) : q2_81273);
}
// function 95557
Value w13349(const Call& c) { (void)c;   const Value K2_81475 = c.fn->held_()[0]; const Value q2_81476 = c.fn->held_()[1];  Value X_81482 = c[0]; 
return ({ const Value t192251 = get(K2_81475, NM(104), SITE(121620)); ({ const Value t192252[] = {X_81482, get(q2_81476, NM(522), SITE(121621))}; invoke(t192251, NM(81), SITE(121622), t192252, uint32_t(2)); }); });
}
// function 96980
Value w13499(const Call& c) { (void)c;     Value __82384 = c[0]; Value e_82385 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_82385) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_82385) * 1.8))), Value(1.05)})});
}
// fever 97901
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82667 = c[0]; 
Value L5_82669 = Value(array()); Value W9_82670 = listed({({ const Value t195099[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_3079, undefined, t195099, uint32_t(6)); })}); double n3_82671 = 6.0;
{ double i_82673 = 0.0;
for (; (i_82673 < n3_82671); (i_82673 = (i_82673 + 1.0))) {
{
double u_82674 = (((i_82673 / (n3_82671 - 1.0)) * 2.0) - 1.0); double x_82675 = (u_82674 * 0.36); double y_82676 = ((0.62 + (0.28 * num(({ const Value t195101[] = {s2_82667, Value(i_82673), Value(5.0)}; call(G.hash_268, undefined, t195101, uint32_t(3)); })))) - (0.1 * std::fabs(u_82674)));
(void)({ const Value t195102 = W9_82670; ({ const Value t195103[] = {({ const Value t195104[] = {Value(0.02), Value(0.34), Value((x_82675 * 0.6)), Value((y_82676 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_3079, undefined, t195104, uint32_t(6)); }), ({ const Value t195105[] = {Value((x_82675 * 0.6)), Value((y_82676 - 0.12)), Value(x_82675), Value(y_82676), Value(0.01), Value(0.005)}; call(G.stick2_3079, undefined, t195105, uint32_t(6)); })}; invoke(t195102, NM(2), SITE(123318), t195103, uint32_t(2)); }); });
(void)({ const Value t195106 = L5_82669; ({ const Value t195107[] = {({ const Value t195108[] = {Value(({ double t195109 = (num(s2_82667) * 9.0); (t195109 + i_82673); })), Value(x_82675), Value(y_82676), Value((0.17 + (0.08 * num(f13555((20.0 + i_82673), s2_82667))))), Value((0.1 + (0.05 * num(f13555((30.0 + i_82673), s2_82667))))), Value(7.0)}; call(G.cushion2_3081, undefined, t195108, uint32_t(6)); })}; invoke(t195106, NM(2), SITE(123319), t195107, uint32_t(1)); }); });
}
} }
return ({ const Value t195110[] = {({ const Value t195111[] = {L5_82669, W9_82670}; call(G.many2_3078, undefined, t195111, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195110, uint32_t(2)); });
}
// gum 97910
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82677 = c[0]; 
Value L5_82679 = Value(array()); Value W9_82680 = listed({({ const Value t195113[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_3079, undefined, t195113, uint32_t(6)); }), ({ const Value t195114[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_3079, undefined, t195114, uint32_t(6)); })});
{ double i_82682 = 0.0;
for (; (i_82682 < 7.0); (i_82682 = (i_82682 + 1.0))) {
{
double y_82683 = (0.42 + (i_82682 * 0.08)); double d_82684 = (truthy(double(i32(i_82682) & i32(1.0))) ? 1.0 : (-1.0)); double x_82685 = ({ double t195116 = (d_82684 * (0.1 + (0.1 * num(f13557(i_82682, s2_82677))))); (t195116 * (1.0 - (i_82682 * 0.06))); });
(void)({ const Value t195117 = W9_82680; ({ const Value t195118[] = {({ const Value t195119[] = {Value(0.02), Value((y_82683 - 0.08)), Value(x_82685), Value(y_82683), Value(0.009), Value(0.004)}; call(G.stick2_3079, undefined, t195119, uint32_t(6)); })}; invoke(t195117, NM(2), SITE(123320), t195118, uint32_t(1)); }); });
(void)({ const Value t195120 = L5_82679; ({ const Value t195121[] = {({ const Value t195122[] = {Value(({ double t195123 = (num(s2_82677) * 5.0); (t195123 + i_82682); })), Value(x_82685), Value((y_82683 + 0.03)), Value((0.11 + (0.05 * num(f13557((20.0 + i_82682), s2_82677))))), Value((0.07 + (0.03 * num(f13557((30.0 + i_82682), s2_82677))))), Value(10.0), Value(0.2)}; call(G.lobe_3080, undefined, t195122, uint32_t(7)); })}; invoke(t195120, NM(2), SITE(123321), t195121, uint32_t(1)); }); });
}
} }
(void)({ const Value t195124 = L5_82679; ({ const Value t195125[] = {({ const Value t195126[] = {Value(((num(s2_82677) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_3080, undefined, t195126, uint32_t(7)); })}; invoke(t195124, NM(2), SITE(123322), t195125, uint32_t(1)); }); });
return ({ const Value t195127[] = {({ const Value t195128[] = {L5_82679, W9_82680}; call(G.many2_3078, undefined, t195128, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3082, undefined, t195127, uint32_t(2)); });
}
// mopane 98037
Value w13594(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195272[] = {Value(6.0), G.mopane_3094}; call(G.set6_3077, undefined, t195272, uint32_t(2)); });
}
// gnus 98385
Value w13630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82972 = c[0]; Value q2_82973 = c[1]; Value T6_82974 = c[2]; 
(void)({ Value t195485 = (less(({ const Value t195482 = T6_82974; ({ const Value t195483[] = {Value(2.0)}; invoke(t195482, NM(61), SITE(123453), t195483, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(13031), TX(13031), TX(1795)}) : TX(13031)); f3004(K2_82972, q2_82973, T6_82974, t195485, ({ const Value t195484[] = {T6_82974, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3122, undefined, t195484, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// function 99113
Value w13747(const Call& c) { (void)c;   const Value T6_83528 = c.fn->held_()[0]; const Value K2_83526 = c.fn->held_()[1]; const Value i_83527 = c.fn->held_()[2];   
return f13744(listed({listed({TX(1608), Value((-27.0)), Value(1.0)}), listed({TX(1609), Value((-22.0)), Value(1.0)}), listed({TX(1795), Value(22.0), Value((-1.0))}), listed({TX(1795), Value(25.0), Value((-1.0))}), listed({TX(1795), Value(29.0), Value((-1.0))}), listed({TX(13043), Value(12.0), Value((-1.0))}), listed({TX(13043), Value(14.5), Value((-1.0))}), listed({TX(1794), Value(36.0), Value((-1.0))}), listed({TX(13042), Value((-13.0)), Value(1.0)}), listed({TX(13042), Value((-10.0)), Value(1.0)}), listed({TX(1333), Value(3.0), Value(1.0)}), listed({TX(1335), Value((-38.0)), Value(1.0)})}), T6_83528, K2_83526, i_83527);
}
// ferry 99333
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83672 = c[0]; Value i_83673 = c[1]; Value T6_83674 = c[2]; 
if (!truthy(({ const Value t197513[] = {K2_83672, i_83673, Value((-230.0)), Value(230.0)}; call(G.wide2_3142, undefined, t197513, uint32_t(4)); }))) {
return undefined;
}
double t_83675 = Jmod(num(({ double t197516 = (num(get(K2_83672, NM(507), SITE(124793))) / 130.0); add(Value(t197516), ({ const Value t197514 = T6_83674; ({ const Value t197515[] = {Value(1.0)}; invoke(t197514, NM(61), SITE(124794), t197515, uint32_t(1)); }); })); })), 2.0); Value u_83676 = ({ const Value t197517[] = {Value(((t_83675 < 1.0) ? t_83675 : (2.0 - t_83675))), Value(0.06), Value(0.94)}; call(G.ease_267, undefined, t197517, uint32_t(3)); }); double a2_83677 = ((num(u_83676) - 0.5) * 380.0); Value y_83678 = ({ const Value t197518 = K2_83672; ({ const Value t197519[] = {Value(G.RIVER2_3150), get(i_83673, NM(522), SITE(124795))}; invoke(t197518, NM(524), SITE(124796), t197519, uint32_t(2)); }); }); Value P15_83679 = ({ const Value t197520[] = {K2_83672, ({ const Value t197521 = K2_83672; ({ const Value t197522[] = {add(get(i_83673, NM(103), SITE(124797)), Value(a2_83677)), get(i_83673, NM(522), SITE(124798))}; invoke(t197521, NM(523), SITE(124799), t197522, uint32_t(2)); }); }), y_83678, get(T6_83674, NM(302), SITE(124800)), get(T6_83674, NM(49), SITE(124801))}; call(G.pen4_2849, undefined, t197520, uint32_t(5)); });
(void)({ const Value t197523[] = {K2_83672, ({ const Value t197524 = P15_83679; ({ const Value t197525[] = {Value(0.0)}; invoke(t197524, NM(481), SITE(124802), t197525, uint32_t(1)); }); }), add(y_83678, Value(2.0)), Value((10.0 * num(get(T6_83674, NM(302), SITE(124803))))), Value(3.0)}; call(G.ripple_3148, undefined, t197523, uint32_t(5)); });
(void)({ const Value t197526 = P15_83679; ({ const Value t197527[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t197528 = T6_83674; ({ const Value t197529[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t197528, NM(484), SITE(124804), t197529, uint32_t(1)); }); })}; invoke(t197526, NM(487), SITE(124805), t197527, uint32_t(2)); }); });
for (Walk t197530(listed({listed({TX(1508), Value((-4.6)), TX(12836)}), listed({TX(1740), Value(2.2), TX(13062)})})); t197530.next();) { const Value t197531 = listOf(t197530.now()); Value k_83680 = element(t197531, 0.0); Value x_83681 = element(t197531, 1.0); Value c2_83682 = element(t197531, 2.0);
(void)({ const Value t197532 = K2_83672; ({ const Value t197533[] = {made(SHAPE(2057), {k_83680, add(add(get(i_83673, NM(103), SITE(124806)), Value(a2_83677)), x_83681), Value(1.0), Value(0.0), Value(5.0), c2_83682, Value(0.0), Value(1.0), Value(true), (equal(k_83680, TX(1508)) ? TX(13066) : TX(13063))}), get(i_83673, NM(522), SITE(124807)), Value(function(w13772, "", 0, {}, 2))}; invoke(t197532, NM(1604), SITE(124808), t197533, uint32_t(3)); }); });
}
(void)({ const Value t197534 = P15_83679; ({ const Value t197535[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t197536 = T6_83674; ({ const Value t197537[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t197536, NM(484), SITE(124809), t197537, uint32_t(1)); }); })}; invoke(t197534, NM(488), SITE(124810), t197535, uint32_t(5)); }); });
(void)({ const Value t197538 = P15_83679; ({ const Value t197539[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t197540 = T6_83674; ({ const Value t197541[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t197540, NM(484), SITE(124811), t197541, uint32_t(1)); }); })}; invoke(t197538, NM(488), SITE(124812), t197539, uint32_t(5)); }); });
(void)({ const Value t197542 = P15_83679; ({ const Value t197543[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t197544 = K2_83672; ({ const Value t197545[] = {G.WARM13_3110, Value((0.85 * num(({ const Value t197546[] = {K2_83672, get(i_83673, NM(516), SITE(124813))}; call(G.lamp4_3105, undefined, t197546, uint32_t(2)); }))))}; invoke(t197544, NM(479), SITE(124814), t197545, uint32_t(2)); }); }), Value(false)}; invoke(t197542, NM(488), SITE(124815), t197543, uint32_t(6)); }); });
(void)({ const Value t197547 = P15_83679; ({ const Value t197548[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T6_83674, NM(49), SITE(124816)), Value(0.9)}; invoke(t197547, NM(210), SITE(124817), t197548, uint32_t(3)); }); });
return undefined;
}
// function 100453
Value w13866(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84123 = c.fn->held_()[0];   
(void)f3072(S44_84123, 0.0, 2.22, 3.8, 6.0, G.KITENGE_3175, 0.86);
(void)f3072(S44_84123, 0.0, 1.28, 3.8, 7.0, ({ const Value t198899 = ({ const Value t198898 = G.KITENGE_3175; invoke(t198898, NM(74), SITE(125687), nullptr, uint32_t(0)); }); invoke(t198899, NM(59), SITE(125688), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// stick3 101027
Value w13945(const Call& c) { (void)c;     Value x02_84406 = c[0]; Value y02_84407 = c[1]; Value x12_84408 = c[2]; Value y12_84409 = c[3]; Value w0_84410 = c[4]; Value t199696 = c[5]; if (t199696.undef()) t199696 = w0_84410; Value w1_84411 = t199696; 
double d_84412 = ({ const double t199698 = ({ double t199697 = (num(x12_84408) - num(x02_84406)); Jhypot(t199697, (num(y12_84409) - num(y02_84407))); }); truthy(t199698) ? t199698 : 1.0; }); double a2_84413 = ((-(num(y12_84409) - num(y02_84407))) / d_84412); double b_84414 = ((num(x12_84408) - num(x02_84406)) / d_84412);
return listed({listed({add(x02_84406, Value((a2_84413 * num(w0_84410)))), add(y02_84407, Value((b_84414 * num(w0_84410))))}), listed({add(x12_84408, Value((a2_84413 * num(w1_84411)))), add(y12_84409, Value((b_84414 * num(w1_84411))))}), listed({Value((num(x12_84408) - (a2_84413 * num(w1_84411)))), Value((num(y12_84409) - (b_84414 * num(w1_84411))))}), listed({Value((num(x02_84406) - (a2_84413 * num(w0_84410)))), Value((num(y02_84407) - (b_84414 * num(w0_84410))))})});
}
// function 101266
Value w13974(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_84631 = c.fn->held_()[0];  Value s2_84632 = c[0]; 
Value g_84633 = ({ const Value t200010[] = {s2_84632}; call(f3_84631, undefined, t200010, uint32_t(1)); });
(void)(G.FINE2_3209 = 0.0);
(void)({ const Value t200012 = ({ const Value t200011[] = {s2_84632}; call(f3_84631, undefined, t200011, uint32_t(1)); }); set(g_84633, NM(58), t200012, SITE(126248)); t200012; });
(void)(G.FINE2_3209 = 1.0);
return g_84633;
}
// wetbush 101273
Value w13989(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200038[] = {Value(4.0), G.thicket_3225}; call(G.set7_3205, undefined, t200038, uint32_t(2)); });
}
// function 101491
Value w13999(const Call& c) { Globals& G = *now_; (void)c;     Value o_84659 = c[0]; Value k_84660 = c[1]; 
return ({ ({ const Value t200097 = ({ const Value t200096[] = {Value(G.ST_3238)}; construct(global(NM(205), SITE(126299)), t200096, uint32_t(1)); }); put(o_84659, k_84660, t200097); t200097; }); (o_84659); });
}
// skyscrapers 102617
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85178 = c[0]; Value i_85179 = c[1]; Value T6_85180 = c[2]; 
const Value t201653 = T6_85180; needObject(t201653); Value r4_85181 = get(t201653, NM(61), SITE(127305)); const Value t201654 = K2_85178; needObject(t201654); Value c2_85182 = get(t201654, NM(186), SITE(127306)); Value css12_85183 = get(t201654, NM(479), SITE(127307)); Value L5_85184 = get(t201654, NM(207), SITE(127308)); double m3_85185 = Jmax(num(get(T6_85180, NM(302), SITE(127309))), 0.3); Value P15_85186 = ({ const Value t201655[] = {K2_85178, get(T6_85180, NM(481), SITE(127310)), add(get(T6_85180, NM(8), SITE(127311)), Value(2.0)), Value(m3_85185), get(T6_85180, NM(49), SITE(127312))}; call(G.pen5_3198, undefined, t201655, uint32_t(5)); }); Value l_85187 = Value(array());
(void)({ const double t201656 = 0.8; set(c2_85182, NM(290), Value(t201656), SITE(127313)); t201656; });
{ double j_85188 = 0.0;
for (; (j_85188 < 13.0); (j_85188 = (j_85188 + 1.0))) {
{
double a2_85189 = ({ double t201659 = ((j_85188 - 6.5) * 24.0); (t201659 + (12.0 * num(({ const Value t201658[] = {Value(1.0), Value(j_85188)}; call(r4_85181, undefined, t201658, uint32_t(2)); })))); }); double mid6_85190 = (1.0 - (std::fabs((j_85188 - 6.0)) / 7.0)); double h4_85191 = ({ double t201662 = (18.0 + (30.0 * num(({ const Value t201660[] = {Value(2.0), Value(j_85188)}; call(r4_85181, undefined, t201660, uint32_t(2)); })))); (t201662 + ((120.0 * mid6_85190) * num(({ const Value t201661[] = {Value(3.0), Value(j_85188)}; call(r4_85181, undefined, t201661, uint32_t(2)); })))); }); double w_85192 = (13.0 + (9.0 * num(({ const Value t201663[] = {Value(4.0), Value(j_85188)}; call(r4_85181, undefined, t201663, uint32_t(2)); })))); Value q2_85193 = ({ const Value t201664 = T6_85180; ({ const Value t201665[] = {({ Value t201667 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t201667, double(i32((num(({ const Value t201666[] = {Value(5.0), Value(j_85188)}; call(r4_85181, undefined, t201666, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t201664, NM(484), SITE(127314), t201665, uint32_t(1)); }); });
(void)({ const Value t201668 = P15_85186; ({ const Value t201669[] = {Value(a2_85189), Value(0.0), Value(w_85192), Value(h4_85191), q2_85193}; invoke(t201668, NM(488), SITE(127315), t201669, uint32_t(5)); }); });
if (less(({ const Value t201670[] = {Value(6.0), Value(j_85188)}; call(r4_85181, undefined, t201670, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t201671 = P15_85186; ({ const Value t201672[] = {Value((a2_85189 + (w_85192 * 0.14))), Value(h4_85191), Value((w_85192 * 0.72)), Value(5.0), q2_85193}; invoke(t201671, NM(488), SITE(127316), t201672, uint32_t(5)); }); });
(void)({ const Value t201673 = P15_85186; ({ const Value t201674[] = {Value((a2_85189 + (w_85192 * 0.3))), Value((h4_85191 + 5.0)), Value((w_85192 * 0.4)), Value(4.0), q2_85193}; invoke(t201673, NM(488), SITE(127317), t201674, uint32_t(5)); }); });
}
}
if ((h4_85191 > 80.0)) {
{
(void)({ const Value t201675 = P15_85186; ({ const Value t201676[] = {listed({listed({listed({Value((a2_85189 + (w_85192 / 2.0))), Value((less(({ const Value t201677[] = {Value(6.0), Value(j_85188)}; call(r4_85181, undefined, t201677, uint32_t(2)); }), Value(0.35), 0) ? (h4_85191 + 9.0) : h4_85191))}), listed({Value((a2_85189 + (w_85192 / 2.0))), Value((h4_85191 + 16.0))})})})}; invoke(t201675, NM(210), SITE(127318), t201676, uint32_t(1)); }); });
if (truthy(get(T6_85180, NM(24), SITE(127319)))) { (void)({ const Value t201678 = l_85187; ({ const Value t201679[] = {listed({Value((a2_85189 + (w_85192 / 2.0))), Value((h4_85191 + 16.0))})}; invoke(t201678, NM(2), SITE(127320), t201679, uint32_t(1)); }); });
 }
}
}
double rows6_85194 = Jmin(9.0, double(i32(((h4_85191 * m3_85185) / 5.0)) | i32(0.0))); double cols3_85195 = Jmin(4.0, double(i32(((w_85192 * m3_85185) / 3.0)) | i32(0.0)));
if (less(get(L5_85184, NM(65), SITE(127321)), Value(0.01), 1)) {
{
(void)({ const Value t201681 = ({ const Value t201680[] = {G.WARM15_3189, Value((0.8 * num(get(L5_85184, NM(65), SITE(127322)))))}; call(css12_85183, undefined, t201680, uint32_t(2)); }); set(c2_85182, NM(27), t201681, SITE(127323)); t201681; });
{ double e_85196 = 0.0;
for (; (e_85196 < rows6_85194); (e_85196 = (e_85196 + 1.0))) {
{ double k_85197 = 0.0;
for (; (k_85197 < cols3_85195); (k_85197 = (k_85197 + 1.0))) {
if (less(({ const Value t201684[] = {({ Value t201685 = get(i_85179, NM(516), SITE(127324)); add(t201685, Value(j_85188)); }), Value(e_85196), Value(k_85197)}; call(G.hash_268, undefined, t201684, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t201686 = c2_85182; ({ const Value t201687[] = {({ const Value t201688 = P15_85186; ({ const Value t201689[] = {Value((a2_85189 + ((w_85192 * (k_85197 + 0.4)) / cols3_85195)))}; invoke(t201688, NM(481), SITE(127325), t201689, uint32_t(1)); }); }), ({ const Value t201690 = P15_85186; ({ const Value t201691[] = {Value(((h4_85191 * (e_85196 + 0.7)) / rows6_85194))}; invoke(t201690, NM(485), SITE(127326), t201691, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t201686, NM(46), SITE(127327), t201687, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t201692[] = {Value(7.0), Value(j_85188)}; call(r4_85181, undefined, t201692, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t201697 = ({ const Value t201693[] = {({ Value t201696 = G.NEON3_3193; element(t201696, ({ Value t201695 = G.COLS4_3194; element(t201695, Jmod(({ double t201694 = j_85188; (t201694 + std::floor((num(get(K2_85178, NM(507), SITE(127328))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L5_85184, NM(65), SITE(127329)))))}; call(css12_85183, undefined, t201693, uint32_t(2)); }); set(c2_85182, NM(27), t201697, SITE(127330)); t201697; });
(void)({ const Value t201698 = c2_85182; ({ const Value t201699[] = {({ const Value t201700 = P15_85186; ({ const Value t201701[] = {Value(a2_85189)}; invoke(t201700, NM(481), SITE(127331), t201701, uint32_t(1)); }); }), ({ const Value t201702 = P15_85186; ({ const Value t201703[] = {Value(h4_85191)}; invoke(t201702, NM(485), SITE(127332), t201703, uint32_t(1)); }); }), Value((w_85192 * m3_85185)), Value(1.5)}; invoke(t201698, NM(46), SITE(127333), t201699, uint32_t(4)); }); });
(void)({ const Value t201704 = c2_85182; ({ const Value t201705[] = {({ const Value t201706 = P15_85186; ({ const Value t201707[] = {Value(a2_85189)}; invoke(t201706, NM(481), SITE(127334), t201707, uint32_t(1)); }); }), ({ const Value t201708 = P15_85186; ({ const Value t201709[] = {Value(h4_85191)}; invoke(t201708, NM(485), SITE(127335), t201709, uint32_t(1)); }); }), Value(1.2), Value(((h4_85191 * m3_85185) * 0.7))}; invoke(t201704, NM(46), SITE(127336), t201705, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_85185 > 0.5)) {
{
Value n3_85198 = ({ const Value t201710[] = {Value(double(i32((h4_85191 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_264, undefined, t201710, uint32_t(3)); });
(void)({ const Value t201711 = P15_85186; ({ const Value t201712[] = {({ const Value t201713 = global(NM(122), SITE(127337)); ({ const Value t201714[] = {made(SHAPE(6), {Value((num(n3_85198) - 1.0))}), Value(function(w14054, "", 2, {Value(a2_85189), Value(w_85192), Value(h4_85191), n3_85198}, 2))}; invoke(t201713, NM(123), SITE(127338), t201714, uint32_t(2)); }); }), ({ const Value t201715[] = {G.BLACK12_3190, Value(0.14)}; call(css12_85183, undefined, t201715, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_85185)))}; invoke(t201711, NM(210), SITE(127339), t201712, uint32_t(3)); }); });
(void)({ const Value t201716 = P15_85186; ({ const Value t201717[] = {Value((a2_85189 + (w_85192 * 0.62))), Value(0.0), Value((w_85192 * 0.38)), Value(h4_85191), ({ const Value t201718[] = {G.BLACK12_3190, Value(0.09)}; call(css12_85183, undefined, t201718, uint32_t(2)); }), Value(false)}; invoke(t201716, NM(488), SITE(127340), t201717, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t201719(l_85187); t201719.next();) { const Value t201720 = listOf(t201719.now()); Value a2_85201 = element(t201720, 0.0); Value b_85202 = element(t201720, 1.0);
{
(void)({ const Value t201722 = ({ const Value t201721[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_85184, NM(65), SITE(127341))}; call(css12_85183, undefined, t201721, uint32_t(2)); }); set(c2_85182, NM(27), t201722, SITE(127342)); t201722; });
(void)({ const Value t201723 = c2_85182; ({ const Value t201724[] = {Value((num(({ const Value t201725 = P15_85186; ({ const Value t201726[] = {a2_85201}; invoke(t201725, NM(481), SITE(127343), t201726, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t201727 = P15_85186; ({ const Value t201728[] = {b_85202}; invoke(t201727, NM(485), SITE(127344), t201728, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t201723, NM(46), SITE(127345), t201724, uint32_t(4)); }); });
}
}
return undefined;
}
// cones 103694
Value w14132(const Call& c) { (void)c;     Value sd_85772 = c[0]; Value X_85773 = c[1]; 
double i_85774 = std::floor((num(X_85773) / 19000.0));
return ({ const Value t203320 = listed({Value((i_85774 - 1.0)), Value(i_85774), Value((i_85774 + 1.0))}); ({ const Value t203321[] = {Value(function(w14133, "", 1, {sd_85772}, 2))}; invoke(t203320, NM(16), SITE(128482), t203321, uint32_t(1)); }); });
}
// function 104552
Value w14162(const Call& c) { (void)c;     Value a2_86017 = c[0]; 
return listed({a2_86017, Value(4.4)});
}
// tasting 105932
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86777 = c[0]; Value i_86778 = c[1]; Value T6_86779 = c[2]; 
const Value t206053 = T6_86779; needObject(t206053); Value r4_86780 = get(t206053, NM(61), SITE(130080)); Value P15_86781 = ({ const Value t206054[] = {K2_86777, T6_86779, ({ const Value t206055[] = {T6_86779}; call(G.flip2_3317, undefined, t206055, uint32_t(1)); })}; call(G.P02_3314, undefined, t206054, uint32_t(3)); }); Value st6_86782 = ({ const Value t206056 = T6_86779; ({ const Value t206057[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t206056, NM(484), SITE(130081), t206057, uint32_t(1)); }); });
(void)({ const Value t206058 = P15_86781; ({ const Value t206059[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st6_86782}; invoke(t206058, NM(488), SITE(130082), t206059, uint32_t(5)); }); });
(void)({ const Value t206060 = P15_86781; ({ const Value t206061[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t206062 = T6_86779; ({ const Value t206063[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t206062, NM(484), SITE(130083), t206063, uint32_t(1)); }); })}; invoke(t206060, NM(488), SITE(130084), t206061, uint32_t(5)); }); });
{ double e_86783 = 0.0;
for (; (e_86783 < 7.0); (e_86783 = (e_86783 + 1.0))) {
(void)({ const Value t206065 = P15_86781; ({ const Value t206066[] = {Value(((-2.4) + (e_86783 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t206067[] = {K2_86777, Value((0.2 + (0.1 * e_86783)))}; call(G.pane7_3197, undefined, t206067, uint32_t(2)); })}; invoke(t206065, NM(488), SITE(130085), t206066, uint32_t(5)); }); });
} }
(void)({ const Value t206068 = P15_86781; ({ const Value t206069[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t206070 = T6_86779; ({ const Value t206071[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t206070, NM(484), SITE(130086), t206071, uint32_t(1)); }); })}; invoke(t206068, NM(488), SITE(130087), t206069, uint32_t(5)); }); });
{ double e_86784 = 0.0;
for (; (e_86784 < 6.0); (e_86784 = (e_86784 + 1.0))) {
{
(void)({ const Value t206073 = P15_86781; ({ const Value t206074[] = {Value(((-15.6) + (e_86784 * 1.3))), Value(0.6), Value(0.6), ({ const Value t206075 = T6_86779; ({ const Value t206076[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t206075, NM(484), SITE(130088), t206076, uint32_t(1)); }); })}; invoke(t206073, NM(349), SITE(130089), t206074, uint32_t(4)); }); });
if ((e_86784 < 5.0)) {
(void)({ const Value t206077 = P15_86781; ({ const Value t206078[] = {Value(((-14.95) + (e_86784 * 1.3))), Value(1.66), Value(0.6), ({ const Value t206079 = T6_86779; ({ const Value t206080[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t206079, NM(484), SITE(130090), t206080, uint32_t(1)); }); })}; invoke(t206077, NM(349), SITE(130091), t206078, uint32_t(4)); }); });
}
}
} }
{ double e_86785 = 0.0;
for (; (e_86785 < 3.0); (e_86785 = (e_86785 + 1.0))) {
{
double a2_86786 = (20.0 + (e_86785 * 4.0));
(void)({ const Value t206082 = P15_86781; ({ const Value t206083[] = {listed({listed({listed({Value(a2_86786), Value(0.0)}), listed({Value(a2_86786), Value(2.4)})})}), ({ const Value t206084 = T6_86779; ({ const Value t206085[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t206084, NM(484), SITE(130092), t206085, uint32_t(1)); }); }), Value(1.1)}; invoke(t206082, NM(210), SITE(130093), t206083, uint32_t(3)); }); });
(void)({ const Value t206086 = P15_86781; ({ const Value t206087[] = {listed({listed({Value((a2_86786 - 1.5)), Value(2.1)}), listed({Value(a2_86786), Value(2.8)}), listed({Value((a2_86786 + 1.5)), Value(2.1)})}), ({ const Value t206088 = T6_86779; ({ const Value t206089[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t206088, NM(484), SITE(130094), t206089, uint32_t(1)); }); })}; invoke(t206086, NM(487), SITE(130095), t206087, uint32_t(2)); }); });
if (less(({ const Value t206090[] = {K2_86777, ({ Value t206091 = get(i_86778, NM(516), SITE(130096)); add(t206091, Value(e_86785)); })}; call(G.day10_3104, undefined, t206090, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t206092 = K2_86777; ({ const Value t206093[] = {({ Value t206094 = get(i_86778, NM(103), SITE(130097)); add(t206094, Value((num(get(P15_86781, NM(370), SITE(130098))) * (a2_86786 - 0.8)))); }), Value((num(get(i_86778, NM(522), SITE(130099))) - 0.5)), ({ Obj* t206095 = object(5); copyInto(t206095, ({ const Value t206096 = K2_86777; ({ const Value t206097[] = {({ Value t206098 = get(i_86778, NM(516), SITE(130100)); add(t206098, Value(e_86785)); })}; invoke(t206096, NM(578), SITE(130101), t206097, uint32_t(1)); }); })); t206095->put(NM(361), TX(1324)); t206095->put(NM(818), TX(1501)); t206095->put(NM(370), get(P15_86781, NM(370), SITE(130102))); t206095->put(NM(84), TX(1078)); Value{t206095}; })}; invoke(t206092, NM(579), SITE(130103), t206093, uint32_t(3)); }); });
if (less(({ const Value t206099[] = {Value((e_86785 + 5.0))}; call(r4_86780, undefined, t206099, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t206100 = K2_86777; ({ const Value t206101[] = {({ Value t206102 = get(i_86778, NM(103), SITE(130104)); add(t206102, Value((num(get(P15_86781, NM(370), SITE(130105))) * (a2_86786 + 0.9)))); }), Value((num(get(i_86778, NM(522), SITE(130106))) - 0.5)), ({ Obj* t206103 = object(4); copyInto(t206103, ({ const Value t206104 = K2_86777; ({ const Value t206105[] = {add(({ Value t206106 = get(i_86778, NM(516), SITE(130107)); add(t206106, Value(e_86785)); }), Value(4.0))}; invoke(t206104, NM(578), SITE(130108), t206105, uint32_t(1)); }); })); t206103->put(NM(361), TX(1324)); t206103->put(NM(818), TX(1501)); t206103->put(NM(370), Value((-num(get(P15_86781, NM(370), SITE(130109)))))); Value{t206103}; })}; invoke(t206100, NM(579), SITE(130110), t206101, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// species 109132
Value w14539(const Call& c) { (void)c;     Value r4_87998 = c[0]; 
return (less(r4_87998, Value(0.4), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87998, Value(0.7), 0) ? listed({TX(1494), Value(2.6), Value(4.4)}) : listed({TX(34), Value(7.0), Value(13.0)})));
}
// species 109413
Value w14545(const Call& c) { (void)c;     Value r4_88004 = c[0]; 
return (less(r4_88004, Value(0.4), 0) ? listed({TX(13321), Value(8.0), Value(12.0)}) : (less(r4_88004, Value(0.6), 0) ? listed({TX(1494), Value(2.6), Value(4.6)}) : (less(r4_88004, Value(0.8), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(34), Value(9.0), Value(15.0)}))));
}
// turn 110086
Value w14596(const Call& c) { (void)c;     Value t_88179 = c[0]; Value v_88180 = c[1]; Value half6_88181 = c[2]; 
double T6_88182 = ((2.0 * num(half6_88181)) / num(v_88180)); double q2_88183 = Jmod((Jmod((num(t_88179) / T6_88182), 2.0) + 2.0), 2.0);
return ((q2_88183 < 1.0) ? listed({Value((((q2_88183 * 2.0) - 1.0) * num(half6_88181))), Value(1.0)}) : listed({Value(((3.0 - (q2_88183 * 2.0)) * num(half6_88181))), Value((-1.0))}));
}
// S_3 111523
Value f14729(Value l_89258, double k_89255) { 
return ({ const Value t212949 = l_89258; ({ const Value t212950[] = {Value(function(w14730, "", 1, {Value(k_89255)}, 2))}; invoke(t212949, NM(16), SITE(134197), t212950, uint32_t(1)); }); });
}
// grid 111964
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89357 = c[0]; Value P15_89358 = c[1]; Value a2_89359 = c[2]; Value y_89360 = c[3]; Value w_89361 = c[4]; Value h4_89362 = c[5]; Value n3_89363 = c[6]; Value fl_89364 = c[7]; Value col_89365 = c[8]; Value s2_89366 = c[9]; Value t213252 = c[10]; if (t213252.undef()) t213252 = Value(0.68); Value u_89367 = t213252; Value t213253 = c[11]; if (t213253.undef()) t213253 = Value(0.56); Value v_89368 = t213253; 
Value g_89369 = Value(object()); const Value t213254 = K2_89357; needObject(t213254); Value L5_89370 = get(t213254, NM(207), SITE(134423)); Value c2_89371 = get(t213254, NM(186), SITE(134424));
{ double e_89372 = 0.0;
for (; less(Value(e_89372), fl_89364, 0); (e_89372 = (e_89372 + 1.0))) {
{ double k_89373 = 0.0;
for (; less(Value(k_89373), n3_89363, 0); (k_89373 = (k_89373 + 1.0))) {
(void)({ const Value t213261 = ({ const Value t213258 = g_89369; const Value t213259 = Value(std::floor((num(({ const Value t213260[] = {s2_89366, Value(e_89372), Value(k_89373)}; call(G.hash_268, undefined, t213260, uint32_t(3)); })) * 6.0))); Value t213257 = element(t213258, t213259); if (!truthy(t213257)) { t213257 = Value(array()); put(t213258, t213259, t213257); } t213257; }); ({ const Value t213262[] = {listed({add(a2_89359, Value(((({ double t213263 = k_89373; (t213263 + ((1.0 - num(u_89367)) / 2.0)); }) * num(w_89361)) / num(n3_89363)))), add(y_89360, Value((((e_89372 + 0.24) * num(h4_89362)) / num(fl_89364))))})}; invoke(t213261, NM(2), SITE(134425), t213262, uint32_t(1)); }); });
} }
} }
for (Keys t213264(g_89369); t213264.next();) { Value key7_89374 = t213264.now();
{
(void)({ const Value t213265 = c2_89371; invoke(t213265, NM(119), SITE(134426), nullptr, uint32_t(0)); });
for (Walk t213266(element(g_89369, key7_89374)); t213266.next();) { const Value t213267 = listOf(t213266.now()); Value x_89375 = element(t213267, 0.0); Value b_89376 = element(t213267, 1.0);
(void)({ const Value t213268 = c2_89371; ({ const Value t213269[] = {({ const Value t213270 = P15_89358; ({ const Value t213271[] = {x_89375}; invoke(t213270, NM(481), SITE(134427), t213271, uint32_t(1)); }); }), ({ const Value t213272 = P15_89358; ({ const Value t213273[] = {add(b_89376, Value(((num(h4_89362) / num(fl_89364)) * num(v_89368))))}; invoke(t213272, NM(485), SITE(134428), t213273, uint32_t(1)); }); }), Value(({ double t213274 = ((num(w_89361) / num(n3_89363)) * num(u_89367)); (t213274 * num(get(P15_89358, NM(302), SITE(134429)))); })), Value(({ double t213275 = ((num(h4_89362) / num(fl_89364)) * num(v_89368)); (t213275 * num(get(P15_89358, NM(302), SITE(134430)))); }))}; invoke(t213268, NM(120), SITE(134431), t213269, uint32_t(4)); }); });
}
(void)({ const Value t213286 = ({ const Value t213276 = K2_89357; ({ const Value t213277[] = {({ const Value t213278 = K2_89357; ({ const Value t213279[] = {({ const Value t213280 = K2_89357; ({ const Value t213281[] = {({ const Value t213282 = L5_89370; ({ const Value t213283[] = {col_89365}; invoke(t213282, NM(193), SITE(134432), t213283, uint32_t(1)); }); }), get(L5_89370, NM(506), SITE(134433)), Value((0.16 + (0.05 * num(key7_89374))))}; invoke(t213280, NM(480), SITE(134434), t213281, uint32_t(3)); }); }), ((Jmod(num(key7_89374), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM19_3501), Value((0.9 * num(({ const Value t213284 = L5_89370; ({ const Value t213285[] = {Value(((num(key7_89374) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_89374))))}; invoke(t213284, NM(154), SITE(134435), t213285, uint32_t(2)); }); }))))}; invoke(t213278, NM(480), SITE(134436), t213279, uint32_t(3)); }); })}; invoke(t213276, NM(479), SITE(134437), t213277, uint32_t(1)); }); }); set(c2_89371, NM(27), t213286, SITE(134438)); t213286; });
(void)({ const Value t213287 = c2_89371; invoke(t213287, NM(204), SITE(134439), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 112745
Value w14792(const Call& c) { (void)c;     Value __89611 = c[0]; Value e_89612 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_89612) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_89612) * 3.4)))})});
}
// brickfort 113019
Value w14818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89773 = c[0]; Value i_89774 = c[1]; Value T6_89775 = c[2]; 
Value P15_89776 = ({ const Value t214416[] = {K2_89773, T6_89775}; call(G.P04_3508, undefined, t214416, uint32_t(2)); }); const Value t214417 = T6_89775; needObject(t214417); Value mat5_89777 = get(t214417, NM(484), SITE(135004)); Value br_89778 = ({ const Value t214418[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_89777, undefined, t214418, uint32_t(1)); }); Value dk_89779 = ({ const Value t214419[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_89777, undefined, t214419, uint32_t(1)); }); Value g_89780 = ({ const Value t214420[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_89777, undefined, t214420, uint32_t(1)); });
(void)({ const Value t214421 = P15_89776; ({ const Value t214422[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_89778}; invoke(t214421, NM(487), SITE(135005), t214422, uint32_t(2)); }); });
(void)({ const Value t214423 = P15_89776; ({ const Value t214424[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_89780}; invoke(t214423, NM(487), SITE(135006), t214424, uint32_t(2)); }); });
{ double e_89782 = 0.0;
for (; (e_89782 < 13.0); (e_89782 = (e_89782 + 1.0))) {
{
double x_89783 = ((-39.0) + (e_89782 * 6.5));
if ((e_89782 == 6.0)) {
continue;
}
(void)({ const Value t214426 = P15_89776; ({ const Value t214427[] = {listed({listed({Value((x_89783 - 1.9)), Value(0.4)}), listed({Value((x_89783 - 1.9)), Value(3.0)}), listed({Value(x_89783), Value(5.4), Value((x_89783 + 1.9)), Value(3.0)}), listed({Value((x_89783 + 1.9)), Value(0.4)})}), dk_89779}; invoke(t214426, NM(722), SITE(135007), t214427, uint32_t(2)); }); });
}
} }
(void)({ const Value t214428 = P15_89776; ({ const Value t214429[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t214430[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89777, undefined, t214430, uint32_t(1)); })}; invoke(t214428, NM(488), SITE(135008), t214429, uint32_t(5)); }); });
(void)({ const Value t214431 = P15_89776; ({ const Value t214432[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_89779}; invoke(t214431, NM(722), SITE(135009), t214432, uint32_t(2)); }); });
(void)({ const Value t214433 = P15_89776; ({ const Value t214434[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t214435[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89777, undefined, t214435, uint32_t(1)); }), Value(false)}; invoke(t214433, NM(488), SITE(135010), t214434, uint32_t(6)); }); });
(void)({ const Value t214436 = P15_89776; ({ const Value t214437[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t214438[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89777, undefined, t214438, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89776, NM(302), SITE(135011))))))}; invoke(t214436, NM(210), SITE(135012), t214437, uint32_t(3)); }); });
(void)({ const Value t214439 = P15_89776; ({ const Value t214440[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t214441[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89777, undefined, t214441, uint32_t(1)); })}; invoke(t214439, NM(488), SITE(135013), t214440, uint32_t(5)); }); });
(void)({ const Value t214442 = P15_89776; ({ const Value t214443[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t214444[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89777, undefined, t214444, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89776, NM(302), SITE(135014))))))}; invoke(t214442, NM(210), SITE(135015), t214443, uint32_t(3)); }); });
(void)({ const Value t214445 = P15_89776; ({ const Value t214446[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t214447[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89777, undefined, t214447, uint32_t(1)); })}; invoke(t214445, NM(488), SITE(135016), t214446, uint32_t(5)); }); });
(void)({ const Value t214448 = P15_89776; ({ const Value t214449[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t214450[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89777, undefined, t214450, uint32_t(1)); }), Value(1.4)}; invoke(t214448, NM(210), SITE(135017), t214449, uint32_t(3)); }); });
double s2_89781 = (0.3 * std::sin((num(get(K2_89773, NM(507), SITE(135018))) * 2.0)));
{ double e_89784 = 0.0;
for (; (e_89784 < 5.0); (e_89784 = (e_89784 + 1.0))) {
(void)({ const Value t214452 = P15_89776; ({ const Value t214453[] = {listed({listed({Value(0.0), Value((18.8 - (e_89784 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_89784 * 0.7)) + s2_89781))}), listed({Value(5.6), Value(((18.8 - (e_89784 * 0.7)) - (s2_89781 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_89784 * 0.7)) - (s2_89781 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_89784 * 0.7)) + s2_89781))}), listed({Value(0.0), Value((18.1 - (e_89784 * 0.7)))})}), ({ const Value t214454[] = {(truthy(double(i32(e_89784) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_89777, undefined, t214454, uint32_t(1)); }), Value(false)}; invoke(t214452, NM(487), SITE(135019), t214453, uint32_t(3)); }); });
} }
(void)({ const Value t214455 = P15_89776; ({ const Value t214456[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t214457[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_89777, undefined, t214457, uint32_t(1)); }), Value(false)}; invoke(t214455, NM(488), SITE(135020), t214456, uint32_t(6)); }); });
return undefined;
}
// manateesign 113798
Value w14898(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90343 = c[0]; Value q2_90344 = c[1]; Value T6_90345 = c[2]; 
Value P15_90346 = ({ const Value t216275[] = {K2_90343, T6_90345}; call(G.S02_3550, undefined, t216275, uint32_t(2)); }); Value f3_90347 = get(T6_90345, NM(204), SITE(135989));
(void)({ const Value t216276 = P15_90346; ({ const Value t216277[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t216278[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_90347, undefined, t216278, uint32_t(1)); }), Value(1.7)}; invoke(t216276, NM(210), SITE(135990), t216277, uint32_t(3)); }); });
(void)({ const Value t216279 = P15_90346; ({ const Value t216280[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t216281[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_90347, undefined, t216281, uint32_t(1)); })}; invoke(t216279, NM(488), SITE(135991), t216280, uint32_t(5)); }); });
(void)({ const Value t216282 = P15_90346; ({ const Value t216283[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t216284[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_90347, undefined, t216284, uint32_t(1)); }), Value(false)}; invoke(t216282, NM(488), SITE(135992), t216283, uint32_t(6)); }); });
(void)({ const Value t216285 = P15_90346; ({ const Value t216286[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t216287[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_90347, undefined, t216287, uint32_t(1)); })}; invoke(t216285, NM(722), SITE(135993), t216286, uint32_t(2)); }); });
(void)({ const Value t216288 = P15_90346; ({ const Value t216289[] = {TX(12189), Value(0.0), Value(1.66), Value(0.46), ({ const Value t216290 = K2_90343; ({ const Value t216291[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t216290, NM(479), SITE(135994), t216291, uint32_t(1)); }); })}; invoke(t216288, NM(39), SITE(135995), t216289, uint32_t(5)); }); });
if (truthy(({ const Value t216292[] = {K2_90343}; call(G.day13_3513, undefined, t216292, uint32_t(1)); }))) {
(void)({ const Value t216293 = K2_90343; ({ const Value t216294[] = {add(get(q2_90344, NM(103), SITE(135996)), Value(2.0)), get(q2_90344, NM(522), SITE(135997)), ({ Obj* t216295 = object(3); copyInto(t216295, ({ const Value t216296 = K2_90343; ({ const Value t216297[] = {get(q2_90344, NM(532), SITE(135998))}; invoke(t216296, NM(578), SITE(135999), t216297, uint32_t(1)); }); })); t216295->put(NM(370), Value(1.0)); t216295->put(NM(84), TX(1079)); Value{t216295}; })}; invoke(t216293, NM(579), SITE(136000), t216294, uint32_t(3)); }); });
}
return undefined;
}
// function 115141
Value w15017(const Call& c) { (void)c;     Value e_90767 = c[0]; 
return Value(less(get(get(e_90767, NM(504), SITE(136587)), NM(542), SITE(136588)), Value(0.3), 0));
}
// r4 116312
Value f15137(Value i_91328, Value sd_91319) { Globals& G = *now_; 
return ({ const Value t218244[] = {sd_91319, Value(60.0), i_91328}; call(G.hash_268, undefined, t218244, uint32_t(3)); });
}
// lawn 116789
Value w15193(const Call& c) { (void)c;     Value E2_91590 = c[0]; 
if (less(get(E2_91590, NM(1141), SITE(137469)), Value(0.25), 0)) {
return undefined;
}
Value p_91591 = listed({TX(1083), TX(1385), TX(1672), TX(1083), TX(13604)});
{ double k_91592 = 0.0;
for (; (k_91592 < 4.0); (k_91592 = (k_91592 + 1.0))) {
if (less(({ const Value t218924 = E2_91590; ({ const Value t218925[] = {Value((5.0 + k_91592))}; invoke(t218924, NM(61), SITE(137470), t218925, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t218926 = E2_91590; ({ const Value t218927[] = {Value((1.0 + k_91592)), Value(((-2.4) + (k_91592 * 1.5))), made(SHAPE(2157), {element(p_91591, Jmod((({ double t218928 = k_91592; (t218928 + Jmod(num(get(E2_91590, NM(532), SITE(137471))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_91592) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t218926, NM(425), SITE(137472), t218927, uint32_t(3)); }); });
}
} }
return undefined;
}
// balconies 117469
Value w15248(const Call& c) { (void)c;     Value sd_91765 = c[0]; Value w_91766 = c[1]; Value h4_91767 = c[2]; 
Value l_91769 = Value(array());
{ double f3_91771 = 0.0;
for (; ({ double t219266 = f3_91771; (t219266 < Jround(((num(h4_91767) - 4.1) / 3.3))); }); (f3_91771 = (f3_91771 + 1.0))) {
if (less(f15249((20.0 + f3_91771), sd_91765), Value(0.62), 0)) {
(void)({ const Value t219267 = l_91769; ({ const Value t219268[] = {listed({Value(({ double t219269 = ((-num(w_91766)) / 2.0); (t219269 + (num(w_91766) * (0.06 + (0.3 * num(f15249((30.0 + f3_91771), sd_91765)))))); })), Value((num(w_91766) * (0.3 + (0.4 * num(f15249((40.0 + f3_91771), sd_91765)))))), Value((4.6 + (f3_91771 * 3.3)))})}; invoke(t219267, NM(2), SITE(137740), t219268, uint32_t(1)); }); });
}
} }
return l_91769;
}
// height 117847
Value w15269(const Call& c) { (void)c;      
return Value(0.0);
}
// gauge 119309
Value w15315(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91948 = c[0]; 
(void)({ const Value t219600[] = {B14_91948, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219600, uint32_t(3)); });
(void)({ const Value t219601 = B14_91948; ({ const Value t219602[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t219601, NM(349), SITE(137961), t219602, uint32_t(5)); }); });
(void)({ const Value t219603 = B14_91948; ({ const Value t219604[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t219603, NM(349), SITE(137962), t219604, uint32_t(4)); }); });
Value c2_91949 = get(B14_91948, NM(186), SITE(137963));
{ double i_91950 = 0.0;
for (; (i_91950 <= 40.0); (i_91950 = (i_91950 + 1.0))) {
{
double a2_91951 = (M_PI * (1.25 - ((1.5 * i_91950) / 40.0))); double r4_91952 = (truthy(Jmod(i_91950, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t219606 = B14_91948; ({ const Value t219607[] = {listed({listed({Value(((-1.6) + (std::cos(a2_91951) * r4_91952))), Value((3.2 + (std::sin(a2_91951) * r4_91952)))}), listed({Value(((-1.6) + (std::cos(a2_91951) * 1.36))), Value((3.2 + (std::sin(a2_91951) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_91950, 5.0)) ? 0.03 : 0.06))}; invoke(t219606, NM(49), SITE(137964), t219607, uint32_t(3)); }); });
}
} }
(void)({ const Value t219608 = c2_91949; invoke(t219608, NM(119), SITE(137965), nullptr, uint32_t(0)); });
(void)({ const Value t219609 = c2_91949; ({ const Value t219610[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t219609, NM(275), SITE(137966), t219610, uint32_t(5)); }); });
(void)({ const Value t219613 = ({ const Value t219611 = B14_91948; ({ const Value t219612[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t219611, NM(779), SITE(137967), t219612, uint32_t(1)); }); }); set(c2_91949, NM(289), t219613, SITE(137968)); t219613; });
(void)({ const double t219614 = 0.12; set(c2_91949, NM(290), Value(t219614), SITE(137969)); t219614; });
(void)({ const Value t219615 = c2_91949; invoke(t219615, NM(291), SITE(137970), nullptr, uint32_t(0)); });
(void)({ const Value t219616 = B14_91948; ({ const Value t219617[] = {TX(13623), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t219616, NM(39), SITE(137971), t219617, uint32_t(5)); }); });
for (Walk t219618(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(13624)}), listed({Value(20.0), TX(13625)}), listed({Value(30.0), TX(13626)}), listed({Value(40.0), TX(13627)})})); t219618.next();) { const Value t219619 = listOf(t219618.now()); Value i_91953 = element(t219619, 0.0); Value t_91954 = element(t219619, 1.0);
{
double a2_91955 = (M_PI * (1.25 - ((1.5 * num(i_91953)) / 40.0)));
(void)({ const Value t219620 = B14_91948; ({ const Value t219621[] = {t_91954, Value(((-1.6) + (std::cos(a2_91955) * 0.9))), Value((3.12 + (std::sin(a2_91955) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t219620, NM(39), SITE(137972), t219621, uint32_t(6)); }); });
}
}
(void)({ const Value t219622 = B14_91948; ({ const Value t219623[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t219622, NM(49), SITE(137973), t219623, uint32_t(3)); }); });
(void)({ const Value t219624 = B14_91948; ({ const Value t219625[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t219624, NM(488), SITE(137974), t219625, uint32_t(6)); }); });
for (Walk t219626(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t219626.next();) { const Value t219627 = listOf(t219626.now()); Value x_91956 = element(t219627, 0.0); Value y_91957 = element(t219627, 1.0);
(void)({ const Value t219628 = B14_91948; ({ const Value t219629[] = {x_91956, y_91957, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t219628, NM(349), SITE(137975), t219629, uint32_t(5)); }); });
}
{ double e_91958 = 0.0;
for (; (e_91958 < 5.0); (e_91958 = (e_91958 + 1.0))) {
(void)({ const Value t219631 = B14_91948; ({ const Value t219632[] = {Value((1.95 + (e_91958 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t219633 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t219633, Jmod(e_91958, 3.0)); })}; invoke(t219631, NM(488), SITE(137976), t219632, uint32_t(5)); }); });
} }
(void)({ const Value t219634 = B14_91948; ({ const Value t219635[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t219634, NM(488), SITE(137977), t219635, uint32_t(5)); }); });
(void)({ const Value t219636[] = {B14_91948, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe2_3790, undefined, t219636, uint32_t(4)); });
(void)({ const Value t219637[] = {B14_91948, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219637, uint32_t(2)); });
return undefined;
}
// quad 119651
Value w15334(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92048 = c.fn->held_()[0]; const Value p_92051 = c.fn->held_()[1]; const Value X_92049 = c.fn->held_()[2]; const Value G23_92050 = c.fn->held_()[3];  Value a2_92055 = c[0]; Value b_92056 = c[1]; Value h0_92057 = c[2]; Value h1_92058 = c[3]; Value col_92059 = c[4]; Value t219897 = c[5]; if (t219897.undef()) t219897 = Value(0.0); Value d0_92060 = t219897; Value t219898 = c[6]; if (t219898.undef()) t219898 = d0_92060; Value d1_92061 = t219898; Value t219899 = c[7]; if (t219899.undef()) t219899 = Value(0.5); Value ink2_92062 = t219899; 
const Value t219900 = K2_92048; needObject(t219900); Value c2_92063 = get(t219900, NM(186), SITE(138088));
(void)({ const Value t219901 = c2_92063; invoke(t219901, NM(119), SITE(138089), nullptr, uint32_t(0)); });
(void)({ const Value t219902 = c2_92063; ({ Arr* t219903 = array(1); spread(t219903, f15333(a2_92055, h0_92057, d0_92060, K2_92048, X_92049, G23_92050)); const Value t219903r = invoke(t219902, NM(326), SITE(138090), t219903->a, uint32_t(t219903->n)); keep(t219903); t219903r; }); });
(void)({ const Value t219904 = c2_92063; ({ Arr* t219905 = array(1); spread(t219905, f15333(b_92056, h0_92057, d1_92061, K2_92048, X_92049, G23_92050)); const Value t219905r = invoke(t219904, NM(276), SITE(138091), t219905->a, uint32_t(t219905->n)); keep(t219905); t219905r; }); });
(void)({ const Value t219906 = c2_92063; ({ Arr* t219907 = array(1); spread(t219907, f15333(b_92056, h1_92058, d1_92061, K2_92048, X_92049, G23_92050)); const Value t219907r = invoke(t219906, NM(276), SITE(138092), t219907->a, uint32_t(t219907->n)); keep(t219907); t219907r; }); });
(void)({ const Value t219908 = c2_92063; ({ Arr* t219909 = array(1); spread(t219909, f15333(a2_92055, h1_92058, d0_92060, K2_92048, X_92049, G23_92050)); const Value t219909r = invoke(t219908, NM(276), SITE(138093), t219909->a, uint32_t(t219909->n)); keep(t219909); t219909r; }); });
(void)({ const Value t219910 = c2_92063; invoke(t219910, NM(277), SITE(138094), nullptr, uint32_t(0)); });
(void)({ const Value t219911 = col_92059; set(c2_92063, NM(27), t219911, SITE(138095)); t219911; });
(void)({ const Value t219912 = c2_92063; invoke(t219912, NM(204), SITE(138096), nullptr, uint32_t(0)); });
if (truthy(ink2_92062)) {
{
(void)({ const Value t219915 = ({ const Value t219913 = K2_92048; ({ const Value t219914[] = {G.BLACK18_3776, ink2_92062}; invoke(t219913, NM(479), SITE(138097), t219914, uint32_t(2)); }); }); set(c2_92063, NM(289), t219915, SITE(138098)); t219915; });
(void)({ const double t219916 = 0.8; set(c2_92063, NM(290), Value(t219916), SITE(138099)); t219916; });
(void)({ const Value t219917 = c2_92063; invoke(t219917, NM(291), SITE(138100), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lonesuit 120306
Value w15377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92307 = c[0]; Value q2_92308 = c[1]; 
(void)({ const Value t220613[] = {K2_92307, get(q2_92308, NM(103), SITE(138542)), get(q2_92308, NM(522), SITE(138543)), made(SHAPE(2189), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3871, 1.0)})}; call(G.who_3872, undefined, t220613, uint32_t(4)); });
return undefined;
}
// S18 121850
Value w15491(const Call& c) { (void)c;     Value u_92980 = c[0]; 
return Value(({ double t222449 = (num(u_92980) * num(u_92980)); (t222449 * (3.0 - (2.0 * num(u_92980)))); }));
}
// function 122247
Value w15542(const Call& c) { (void)c;     Value s2_93153 = c[0]; Value q3_93154 = c[1]; 
return add(s2_93153, Value((less(({ const Value t222724 = q3_93154; ({ const Value t222725[] = {Value(0.0)}; invoke(t222724, NM(738), SITE(139759), t222725, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// twigs 122414
Value w15564(const Call& c) { (void)c;     Value wide4_93336 = c[0]; Value low9_93337 = c[1]; Value rise_93338 = c[2]; 
return Value(function(w15565, "", 1, {rise_93338, wide4_93336, low9_93337}, 2));
}
// function 122442
Value w15569(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93365 = c.fn->held_()[0];  Value i_93366 = c[0]; 
return ({ const Value t223088[] = {add(s2_93365, i_93366), Value(((((num(i_93366) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t223089[] = {s2_93365, i_93366}; call(G.hash_268, undefined, t223089, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_3211, undefined, t223088, uint32_t(7)); });
}
// function 125912
Value w15737(const Call& c) { Globals& G = *now_; (void)c;     Value __94427 = c[0]; Value e_94428 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_94428) * G.TAU54_3907) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_94428) * G.TAU54_3907) / 28.0)))))});
}
// walkers3 126429
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94684 = c[0]; Value q2_94685 = c[1]; Value T6_94686 = c[2]; Value n3_94687 = c[3]; Value reach9_94688 = c[4]; Value v_94689 = c[5]; Value f3_94690 = c[6]; 
double dir_94691 = (less(({ const Value t226196 = T6_94686; ({ const Value t226197[] = {Value(1.0)}; invoke(t226196, NM(61), SITE(141480), t226197, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226201 = listOf(({ const Value t226198[] = {get(K2_94684, NM(507), SITE(141481)), v_94689, reach9_94688, Value((num(({ const Value t226199 = T6_94686; ({ const Value t226200[] = {Value(2.0)}; invoke(t226199, NM(61), SITE(141482), t226200, uint32_t(1)); }); })) * num(reach9_94688))), Value(4.0)}; call(G.way_3979, undefined, t226198, uint32_t(5)); })); Value u_94692 = element(t226201, 0.0); Value a2_94693 = element(t226201, 1.0); Value c2_94694 = get(K2_94684, NM(186), SITE(141483)); Value g_94695 = get(c2_94694, NM(30), SITE(141484));
if (less(a2_94693, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t226202 = (num(g_94695) * num(a2_94693)); set(c2_94694, NM(30), Value(t226202), SITE(141485)); t226202; });
{ double j_94696 = (num(n3_94687) - 1.0);
for (; (j_94696 >= 0.0); (j_94696 = (j_94696 - 1.0))) {
(void)({ const Value t226204[] = {({ Value t226205 = get(q2_94685, NM(103), SITE(141486)); add(t226205, Value((dir_94691 * (num(u_94692) - (j_94696 * 1.15))))); }), Value(j_94696), Value(dir_94691), Value((num(u_94692) - (j_94696 * 1.15)))}; call(f3_94690, undefined, t226204, uint32_t(4)); });
} }
(void)({ const Value t226206 = g_94695; set(c2_94694, NM(30), t226206, SITE(141487)); t226206; });
return undefined;
}
// keitruckpark 126581
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94791 = c[0]; Value q2_94792 = c[1]; Value T6_94793 = c[2]; 
(void)({ const Value t226495[] = {K2_94791, get(q2_94792, NM(103), SITE(141619)), get(q2_94792, NM(522), SITE(141620)), TX(2530), Value((less(({ const Value t226496 = T6_94793; ({ const Value t226497[] = {Value(1.0)}; invoke(t226496, NM(61), SITE(141621), t226497, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_94792, NM(532), SITE(141622))}; call(G.park3_4039, undefined, t226495, uint32_t(6)); });
Value P15_94794 = ({ const Value t226498[] = {K2_94791, T6_94793}; call(G.at11_4075, undefined, t226498, uint32_t(2)); }); Value f3_94795 = ({ const Value t226499[] = {K2_94791}; call(G.near6_3195, undefined, t226499, uint32_t(1)); });
{ double e_94796 = 0.0;
for (; (e_94796 < 3.0); (e_94796 = (e_94796 + 1.0))) {
(void)({ const Value t226501 = P15_94794; ({ const Value t226502[] = {Value((2.2 + (e_94796 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t226503[] = {({ Value t226504 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t226504, e_94796); })}; call(f3_94795, undefined, t226503, uint32_t(1)); })}; invoke(t226501, NM(488), SITE(141623), t226502, uint32_t(5)); }); });
} }
if (less(get(get(K2_94791, NM(207), SITE(141624)), NM(502), SITE(141625)), Value(0.3), 1)) {
(void)({ const Value t226505 = K2_94791; ({ const Value t226506[] = {Value((num(get(q2_94792, NM(103), SITE(141626))) - 2.4)), get(q2_94792, NM(522), SITE(141627)), ({ Obj* t226507 = object(6); copyInto(t226507, ({ const Value t226508 = K2_94791; ({ const Value t226509[] = {get(q2_94792, NM(532), SITE(141628))}; invoke(t226508, NM(578), SITE(141629), t226509, uint32_t(1)); }); })); t226507->put(NM(297), Value(2.0)); t226507->put(NM(597), TX(13093)); t226507->put(NM(361), TX(1080)); t226507->put(NM(370), Value(1.0)); t226507->put(NM(507), Value((num(get(K2_94791, NM(507), SITE(141630))) * 0.3))); Value{t226507}; })}; invoke(t226505, NM(579), SITE(141631), t226506, uint32_t(3)); }); });
}
return undefined;
}
// function 127188
Value w15865(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95249 = c.fn->held_()[0]; const Value q2_95250 = c.fn->held_()[1]; const Value T6_95251 = c.fn->held_()[2];  Value X_95252 = c[0]; Value d_95253 = c[1]; Value u_95254 = c[2]; 
(void)({ const Value t227894 = K2_95249; ({ const Value t227895[] = {X_95252, get(q2_95250, NM(522), SITE(142478)), ({ Obj* t227896 = object(5); copyInto(t227896, ({ const Value t227897 = K2_95249; ({ const Value t227898[] = {get(q2_95250, NM(532), SITE(142479))}; invoke(t227897, NM(578), SITE(142480), t227898, uint32_t(1)); }); })); t227896->put(NM(588), TX(13793)); t227896->put(NM(258), TX(13793)); t227896->put(NM(370), d_95253); t227896->put(NM(784), ({ const Value t227899[] = {u_95254}; call(G.step3_4080, undefined, t227899, uint32_t(1)); })); Value{t227896}; })}; invoke(t227894, NM(579), SITE(142481), t227895, uint32_t(3)); }); });
Value P15_95255 = ({ const Value t227900[] = {K2_95249, ({ const Value t227901 = K2_95249; ({ const Value t227902[] = {X_95252, get(q2_95250, NM(522), SITE(142482))}; invoke(t227901, NM(523), SITE(142483), t227902, uint32_t(2)); }); }), ({ const Value t227903 = K2_95249; ({ const Value t227904[] = {({ const Value t227905 = get(K2_95249, NM(515), SITE(142484)); ({ const Value t227906[] = {X_95252}; invoke(t227905, NM(42), SITE(142485), t227906, uint32_t(1)); }); }), get(q2_95250, NM(522), SITE(142486))}; invoke(t227903, NM(524), SITE(142487), t227904, uint32_t(2)); }); }), get(T6_95251, NM(302), SITE(142488)), get(T6_95251, NM(190), SITE(142489)), d_95253}; call(G.pen6_3919, undefined, t227900, uint32_t(6)); });
(void)({ const Value t227907 = P15_95255; ({ const Value t227908[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t227910 = ({ const Value t227909[] = {K2_95249}; call(G.near6_3195, undefined, t227909, uint32_t(1)); }); ({ const Value t227911[] = {({ Value t227913 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t227913, ({ const Value t227912[] = {get(q2_95250, NM(532), SITE(142490)), Value(3.0)}; call(G.mod2_3982, undefined, t227912, uint32_t(2)); })); })}; call(t227910, undefined, t227911, uint32_t(1)); }); })}; invoke(t227907, NM(722), SITE(142491), t227908, uint32_t(2)); }); });
(void)({ const Value t227914 = P15_95255; ({ const Value t227915[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T6_95251, NM(190), SITE(142492))}; invoke(t227914, NM(722), SITE(142493), t227915, uint32_t(3)); }); });
(void)({ const Value t227916 = P15_95255; ({ const Value t227917[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t227919 = ({ const Value t227918[] = {K2_95249}; call(G.near6_3195, undefined, t227918, uint32_t(1)); }); ({ const Value t227920[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t227919, undefined, t227920, uint32_t(1)); }); })}; invoke(t227916, NM(487), SITE(142494), t227917, uint32_t(2)); }); });
return undefined;
}
// species 128134
Value w15962(const Call& c) { (void)c;     Value r4_95722 = c[0]; 
return (less(r4_95722, Value(0.5), 0) ? listed({TX(2389), Value(12.0), Value(22.0)}) : (less(r4_95722, Value(0.78), 0) ? listed({TX(2390), Value(7.0), Value(13.0)}) : (less(r4_95722, Value(0.9), 0) ? listed({TX(2578), Value(8.0), Value(13.0)}) : listed({TX(1823), Value(5.0), Value(8.0)}))));
}
// species 128327
Value w15966(const Call& c) { (void)c;     Value r4_95726 = c[0]; 
return (less(r4_95726, Value(0.74), 0) ? listed({TX(2441), Value(5.0), Value(12.0)}) : (less(r4_95726, Value(0.88), 0) ? listed({TX(2447), Value(5.0), Value(9.0)}) : listed({TX(2390), Value(5.0), Value(9.0)})));
}
// paint_ 129027
Value w16023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95965 = c[0]; Box* draw5_95966 = box(c[1]); 
Box* run__95980 = box();
Value c2_95967 = get(self, NM(256), SITE(143331)); double W9_95968 = 512.0; double H7_95969 = 384.0;
Box* m3_95970 = box(get(at19_95965, NM(302), SITE(143332))); Value box11_95971 = null; double up6_95972 = 0.82;
Box* notes_95973 = box(null); Box* tone3_95974 = box(null); Box* hue3_95975 = box(null); Box* leaf4_95976 = box(null); Box* plumes_95977 = box(null);
Value draw__95978 = draw5_95966->v;
(void)(draw5_95966->v = Value(function(w16024, "draw5", 1, {at19_95965, draw__95978, self}, 2)));
Value run9_95979 = Value(function(w16026, "run9", 0, {at19_95965, Value(reinterpret_cast<uint64_t>(run__95980), 0), Value(reinterpret_cast<uint64_t>(plumes_95977), 0)}, 2)); run__95980->v = Value(function(w16029, "run_", 7, {at19_95965, Value(reinterpret_cast<uint64_t>(leaf4_95976), 0), Value(reinterpret_cast<uint64_t>(hue3_95975), 0), Value(reinterpret_cast<uint64_t>(tone3_95974), 0), Value(reinterpret_cast<uint64_t>(draw5_95966), 0), Value(reinterpret_cast<uint64_t>(notes_95973), 0), self}, 2));
if (truthy(get(at19_95965, NM(488), SITE(143333)))) {
{
(void)(box11_95971 = get(get(at19_95965, NM(488), SITE(143334)), NM(129), SITE(143335)));
(void)(m3_95970->v = get(get(at19_95965, NM(488), SITE(143336)), NM(302), SITE(143337)));
}
} else {
if (truthy(get(at19_95965, NM(111), SITE(143338)))) {
{
const Value t229448 = listOf(get(at19_95965, NM(111), SITE(143339))); Value a2_96044 = element(t229448, 0.0); Value b_96045 = element(t229448, 1.0); Value q2_96046 = element(t229448, 2.0);
(void)(m3_95970->v = q2_96046);
(void)(box11_95971 = ({ const Value t229451 = listed({Value(((W9_95968 / 2.0) - ({ double t229449 = (num(a2_96044) / 2.0); (t229449 * num(m3_95970->v)); }))), Value(((H7_95969 * up6_95972) - (num(b_96045) * num(m3_95970->v)))), Value(((W9_95968 / 2.0) + ({ double t229450 = (num(a2_96044) / 2.0); (t229450 * num(m3_95970->v)); }))), Value(((H7_95969 * up6_95972) + (5.0 * num(m3_95970->v))))}); ({ const Value t229452[] = {get(global(NM(14), SITE(143340)), NM(15), SITE(143341))}; invoke(t229451, NM(16), SITE(143342), t229452, uint32_t(1)); }); }));
}
} else {
{ double i_96047 = 0.0;
for (; (i_96047 < 4.0); (i_96047 = (i_96047 + 1.0))) {
{
(void)({ const Value t229454 = self; ({ const Value t229455[] = {Value(true)}; invoke(t229454, NM(121), SITE(143343), t229455, uint32_t(1)); }); });
{ Finally fin_229456([&] {
(void)({ const Value t229457 = self; ({ const Value t229458[] = {Value(false)}; invoke(t229457, NM(121), SITE(143344), t229458, uint32_t(1)); }); });
});
{
(void)({ const Value t229459[] = {c2_95967, Value(W9_95968), Value(H7_95969), m3_95970->v, Value((W9_95968 / 2.0)), Value((H7_95969 * up6_95972)), Value(1.0)}; call(run9_95979, undefined, t229459, uint32_t(7)); });
}
}
(void)(box11_95971 = f4044(c2_95967, W9_95968, H7_95969, (truthy(get(self, NM(549), SITE(143345))) ? 4.0 : 24.0)));
if (!truthy(box11_95971)) {
return null;
}
if (truthy(get(at19_95965, NM(295), SITE(143346)))) {
{
(void)({ Value t229462 = box11_95971; ({ const double t229461 = Jround(((W9_95968 / 2.0) - ({ Value t229460 = get(at19_95965, NM(295), SITE(143347)); (num(t229460) * num(m3_95970->v)); }))); put(t229462, Value(0.0), Value(t229461)); t229461; }); });
(void)({ Value t229465 = box11_95971; ({ const double t229464 = Jround(((W9_95968 / 2.0) + ({ Value t229463 = get(at19_95965, NM(295), SITE(143348)); (num(t229463) * num(m3_95970->v)); }))); put(t229465, Value(2.0), Value(t229464)); t229464; }); });
break;
}
}
bool edge8_96048 = ((less(element(box11_95971, 0.0), Value(1.0), 2) || less(element(box11_95971, 2.0), Value((W9_95968 - 2.0)), 3)) || less(element(box11_95971, 1.0), Value(1.0), 2));
if ((!edge8_96048 || ({ Value t229466 = m3_95970->v; less(t229466, Value((num(get(at19_95965, NM(302), SITE(143349))) * 0.13)), 0); }))) {
break;
}
(void)(m3_95970->v = Value((num(m3_95970->v) * 0.55)));
}
} }
}
}
if (truthy(get(at19_95965, NM(64), SITE(143350)))) {
(void)({ Value t229470 = box11_95971; ({ const double t229469 = ({ Value t229468 = element(box11_95971, 3.0); Jmin(num(t229468), Jround(((H7_95969 * up6_95972) + ({ Value t229467 = get(at19_95965, NM(64), SITE(143351)); (num(t229467) * num(m3_95970->v)); })))); }); put(t229470, Value(3.0), Value(t229469)); t229469; }); });
}
double w_95981 = (({ Value t229471 = element(box11_95971, 2.0); (num(t229471) - num(element(box11_95971, 0.0))); }) + 3.0); double h4_95982 = (({ Value t229472 = element(box11_95971, 3.0); (num(t229472) - num(element(box11_95971, 1.0))); }) + 3.0); double broad2_95983 = (truthy(({ const Value t229474 = get(at19_95965, NM(1596), SITE(143353)); !truthy(t229474) ? t229474 : Value(((w_95981 / num(m3_95970->v)) > 90.0)); })) ? ({ Value t229473 = get(at19_95965, NM(1596), SITE(143352)); (num(t229473) / num(m3_95970->v)); }) : 0.0); Value long4_95984 = ({ const Value t229476 = ({ const double t229475 = broad2_95983; !truthy(t229475) ? Value(t229475) : Value(((w_95981 / num(m3_95970->v)) > 500.0)); }); !truthy(t229476) ? t229476 : Value(((h4_95982 / num(m3_95970->v)) < 40.0)); }); Value most2_95985 = (truthy(broad2_95983) ? Value((truthy(long4_95984) ? 4096.0 : (((w_95981 / num(m3_95970->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t229477 = get(at19_95965, NM(3), SITE(143354)); truthy(t229477) ? t229477 : Value(512.0); })); Value tall2_95986 = ({ const Value t229478 = get(at19_95965, NM(226), SITE(143355)); truthy(t229478) ? t229478 : (truthy(broad2_95983) ? Value(Jmin(1024.0, (num(most2_95985) / 2.0))) : most2_95985); }); Value k_95987 = ({ const Value t229479 = get(at19_95965, NM(152), SITE(143356)); truthy(t229479) ? t229479 : Value(3.0); }); double TW_95989 = Jround(Jmin(num(most2_95985), num(f16035(std::ceil((w_95981 * Jmax((num(k_95987) * 0.8), broad2_95983))), most2_95985)))); double TH2_95990 = Jround(Jmin(num(tall2_95986), num(f16035(std::ceil((h4_95982 * Jmax((num(k_95987) * 0.8), broad2_95983))), most2_95985)))); double kx2_95991 = Jmin((TW_95989 / w_95981), Jmax((num(k_95987) * 1.5), broad2_95983)); double ky2_95992 = Jmin((TH2_95990 / h4_95982), Jmax((num(k_95987) * 1.5), broad2_95983)); Value keep4_95993 = made(SHAPE(2237), {box11_95971, m3_95970->v}); Value out10_95994 = ({ const Value t229480 = self; ({ const Value t229481[] = {Value(TW_95989), Value(TH2_95990)}; invoke(t229480, NM(3396), SITE(143357), t229481, uint32_t(2)); }); }); double ox_95995 = (((W9_95968 / 2.0) - num(element(box11_95971, 0.0))) + 1.5); double oy_95996 = (((H7_95969 * up6_95972) - num(element(box11_95971, 1.0))) + 1.5);
Value j_95997 = (!truthy(broad2_95983) ? Value(1.0) : ({ const Value t229482[] = {Value(({ Value t229483 = get(at19_95965, NM(302), SITE(143358)); (num(t229483) / num(m3_95970->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_95991, ky2_95992)))}; call(G.clamp4_264, undefined, t229482, uint32_t(3)); }));
Box* text2_95998 = box(Value(false));
Value go4_95999 = Value(function(w16037, "go4", 1, {out10_95994, at19_95965, Value(reinterpret_cast<uint64_t>(text2_95998), 0), run9_95979, Value(w_95981), j_95997, Value(h4_95982), Value(reinterpret_cast<uint64_t>(m3_95970), 0), Value(ox_95995), Value(oy_95996), Value(kx2_95991), Value(ky2_95992), self}, 2));
Box* form2_96000 = box(null);
Value noon2_96001 = Value(function(w16040, "noon2", 0, {go4_95999, at19_95965, Value(reinterpret_cast<uint64_t>(notes_95973), 0), out10_95994, Value(reinterpret_cast<uint64_t>(m3_95970), 0), Value(ox_95995), Value(TW_95989), Value(kx2_95991), Value(oy_95996), Value(TH2_95990), Value(ky2_95992), Value(reinterpret_cast<uint64_t>(form2_96000), 0), self}, 2)); Value fresh5_96002 = ({ const Value t229484 = get(at19_95965, NM(3397), SITE(143359)); !truthy(t229484) ? t229484 : get(at19_95965, NM(1398), SITE(143360)); }); Value first4_96003 = ({ const Value t229485 = fresh5_96002; !truthy(t229485) ? t229485 : get(self, NM(215), SITE(143361)); });
if (truthy(first4_96003)) {
(void)call(noon2_96001, undefined, nullptr, uint32_t(0));
}
(void)call(go4_95999, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t229486 = fresh5_96002; !truthy(t229486) ? t229486 : leaf4_95976->v; }))) {
{
(void)({ const Value t229489 = ({ const Value t229487 = self; ({ const Value t229488[] = {leaf4_95976->v}; invoke(t229487, NM(2060), SITE(143362), t229488, uint32_t(1)); }); }); set(self, NM(215), t229489, SITE(143363)); t229489; });
if (truthy(({ const Value t229490 = get(self, NM(215), SITE(143364)); !truthy(t229490) ? t229490 : Value(!truthy(first4_96003)); }))) {
{
(void)call(noon2_96001, undefined, nullptr, uint32_t(0));
(void)call(go4_95999, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t229491 = get(at19_95965, NM(111), SITE(143365)); !truthy(t229491) ? t229491 : Value(!truthy(f4044(out10_95994, TW_95989, TH2_95990, MISSING))); }))) {
return null;
}
Value t_96004 = ({ const Value t229492 = get(self, NM(537), SITE(143366)); ({ const Value t229493[] = {Value(TW_95989), Value(TH2_95990)}; invoke(t229492, NM(1442), SITE(143367), t229493, uint32_t(2)); }); });
(void)({ const Value t229494 = get(self, NM(537), SITE(143368)); ({ const Value t229495[] = {t_96004, get(out10_95994, NM(1626), SITE(143369))}; invoke(t229494, NM(204), SITE(143370), t229495, uint32_t(2)); }); });
double X0_96005 = ((-ox_95995) / num(m3_95970->v)); double Y1_96006 = (oy_95996 / num(m3_95970->v)); double sx_96007 = (kx2_95991 * num(m3_95970->v)); double sy_96008 = (ky2_95992 * num(m3_95970->v));
return made(SHAPE(2238), {t_96004, text2_95998->v, notes_95973->v, plumes_95977->v, tone3_95974->v, hue3_95975->v, form2_96000->v, Value(!!truthy(broad2_95983)), m3_95970->v, out10_95994, Value(function(w16041, "pick", 2, {out10_95994, Value(TW_95989), Value(TH2_95990), Value(X0_96005), Value(sx_96007), Value(Y1_96006), Value(sy_96008), Value(reinterpret_cast<uint64_t>(tone3_95974), 0), self}, 2)), keep4_95993, Value(((-ox_95995) / num(m3_95970->v))), Value((((TW_95989 / kx2_95991) - ox_95995) / num(m3_95970->v))), Value((oy_95996 / num(m3_95970->v))), Value(((oy_95996 - (TH2_95990 / ky2_95992)) / num(m3_95970->v))), (truthy(get(at19_95965, NM(568), SITE(143371))) ? f4045(out10_95994, TW_95989, TH2_95990, kx2_95991, ky2_95992, m3_95970->v, ox_95995, oy_95996) : null), Value(function(w16042, "again", 1, {go4_95999, t_96004, out10_95994, self}, 2)), Value(function(w16043, "free", 0, {t_96004, self}, 2))});
}
// mid4 130904
Value w16123(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96346 = c[0]; Value b_96347 = c[1]; Value t_96348 = c[2]; 
return listed({({ const Value t230017[] = {element(a2_96346, 0.0), element(b_96347, 0.0), t_96348}; call(G.mix3_265, undefined, t230017, uint32_t(3)); }), ({ const Value t230018[] = {element(a2_96346, 1.0), element(b_96347, 1.0), t_96348}; call(G.mix3_265, undefined, t230018, uint32_t(3)); }), ({ const Value t230019[] = {element(a2_96346, 2.0), element(b_96347, 2.0), t_96348}; call(G.mix3_265, undefined, t230019, uint32_t(3)); })});
}
// coop 131226
Value w16151(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96567 = c[0]; Value sc_96568 = c[1]; Value L5_96569 = c[2]; Value i_96570 = c[3]; 
const Value t230279 = T6_96567; needObject(t230279); Value a2_96571 = get(t230279, NM(60), SITE(143920)); Value box11_96572 = get(t230279, NM(488), SITE(143921)); Value m3_96573 = get(i_96570, NM(103), SITE(143922)); Value steel_96574 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_96575 = 4.55; double w_96576 = 6.4;
(void)({ const Value t230280[] = {Value((num(m3_96573) - w_96576)), add(m3_96573, Value(w_96576)), Value(7.0), Value(17.6), Value(y_96575), Value((y_96575 + 0.42)), ({ const Value t230281 = sc_96568; ({ const Value t230282[] = {steel_96574}; invoke(t230281, NM(512), SITE(143923), t230282, uint32_t(1)); }); }), Value(3.0), Value(3.6)}; call(box11_96572, undefined, t230280, uint32_t(9)); });
(void)({ const Value t230283[] = {T6_96567, L5_96569, Value(((num(m3_96573) - w_96576) - 0.02)), add(add(m3_96573, Value(w_96576)), Value(0.02)), Value(6.98), Value(17.62), Value((y_96575 + 0.13)), Value((y_96575 + 0.29)), G.BARN_1223}; call(G.ring4_4308, undefined, t230283, uint32_t(9)); });
for (Walk t230284(listed({Value((-4.8)), Value(4.8)})); t230284.next();) { Value s2_96587 = t230284.now();
(void)({ const Value t230285[] = {Value((num(add(m3_96573, s2_96587)) - 0.09)), add(add(m3_96573, s2_96587), Value(0.09)), Value((G.P13_4294 - 0.09)), Value((G.P13_4294 + 0.09)), Value(0.15), Value(y_96575), steel_96574}; call(box11_96572, undefined, t230285, uint32_t(7)); });
}
Value wall6_96577 = (truthy(Jmod(num(get(i_96570, NM(516), SITE(143924))), 3.0)) ? steel_96574 : ({ const Value t230286[] = {i_96570}; call(G.brickOf_1224, undefined, t230286, uint32_t(1)); })); Value s0_96578 = add(m3_96573, Value(9.4)); Value s1_96579 = add(m3_96573, Value(14.2)); double o0_96580 = 28.0; double o1_96581 = 33.6; double O2_96582 = ((o0_96580 + o1_96581) / 2.0); double h4_96583 = 16.4; double r4_96584 = 18.2; Value cap5_96585 = ({ const Value t230287 = sc_96568; ({ const Value t230288[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t230287, NM(512), SITE(143925), t230288, uint32_t(1)); }); }); Value dark5_96586 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t230289[] = {s0_96578, s1_96579, Value(o0_96580), Value(o1_96581), Value((num(({ const Value t230290 = global(NM(14), SITE(143926)); ({ Arr* t230291 = array(2); t230291->push(Value(0.0)); spread(t230291, ({ const Value t230292 = listed({s0_96578, s1_96579}); ({ const Value t230293[] = {Value(function(w16152, "", 1, {Value(o0_96580), Value(o1_96581), T6_96567}, 2))}; invoke(t230292, NM(206), SITE(143927), t230293, uint32_t(1)); }); })); const Value t230291r = invoke(t230290, NM(134), SITE(143928), t230291->a, uint32_t(t230291->n)); keep(t230291); t230291r; }); })) - 0.25)), Value(h4_96583), wall6_96577}; call(box11_96572, undefined, t230289, uint32_t(7)); });
(void)({ const Value t230294 = L5_96569; ({ const Value t230295[] = {({ const Value t230296[] = {Value((num(s0_96578) - 0.3)), Value((o0_96580 - 0.3)), Value((h4_96583 - 0.1))}; call(a2_96571, undefined, t230296, uint32_t(3)); }), ({ const Value t230297[] = {Value((num(s0_96578) - 0.3)), Value((o1_96581 + 0.3)), Value((h4_96583 - 0.1))}; call(a2_96571, undefined, t230297, uint32_t(3)); }), ({ const Value t230298[] = {Value((num(add(s0_96578, s1_96579)) / 2.0)), Value((o1_96581 + 0.3)), Value(r4_96584)}; call(a2_96571, undefined, t230298, uint32_t(3)); }), ({ const Value t230299[] = {Value((num(add(s0_96578, s1_96579)) / 2.0)), Value((o0_96580 - 0.3)), Value(r4_96584)}; call(a2_96571, undefined, t230299, uint32_t(3)); }), cap5_96585, Value(3.0)}; invoke(t230294, NM(767), SITE(143929), t230295, uint32_t(6)); }); });
(void)({ const Value t230300 = L5_96569; ({ const Value t230301[] = {({ const Value t230302[] = {Value((num(add(s0_96578, s1_96579)) / 2.0)), Value((o0_96580 - 0.3)), Value(r4_96584)}; call(a2_96571, undefined, t230302, uint32_t(3)); }), ({ const Value t230303[] = {Value((num(add(s0_96578, s1_96579)) / 2.0)), Value((o1_96581 + 0.3)), Value(r4_96584)}; call(a2_96571, undefined, t230303, uint32_t(3)); }), ({ const Value t230304[] = {add(s1_96579, Value(0.3)), Value((o1_96581 + 0.3)), Value((h4_96583 - 0.1))}; call(a2_96571, undefined, t230304, uint32_t(3)); }), ({ const Value t230305[] = {add(s1_96579, Value(0.3)), Value((o0_96580 - 0.3)), Value((h4_96583 - 0.1))}; call(a2_96571, undefined, t230305, uint32_t(3)); }), ({ const Value t230306[] = {cap5_96585, Value(0.8)}; call(G.dim7_4295, undefined, t230306, uint32_t(2)); }), Value(3.0)}; invoke(t230300, NM(767), SITE(143930), t230301, uint32_t(6)); }); });
(void)({ const Value t230307 = L5_96569; ({ const Value t230308[] = {({ const Value t230309[] = {s1_96579, Value(o0_96580), Value(h4_96583)}; call(a2_96571, undefined, t230309, uint32_t(3)); }), ({ const Value t230310[] = {s0_96578, Value(o0_96580), Value(h4_96583)}; call(a2_96571, undefined, t230310, uint32_t(3)); }), ({ const Value t230311[] = {Value((num(add(s0_96578, s1_96579)) / 2.0)), Value(o0_96580), Value((r4_96584 - 0.1))}; call(a2_96571, undefined, t230311, uint32_t(3)); }), ({ const Value t230312[] = {Value((num(add(s0_96578, s1_96579)) / 2.0)), Value(o0_96580), Value((r4_96584 - 0.1))}; call(a2_96571, undefined, t230312, uint32_t(3)); }), ({ const Value t230313[] = {wall6_96577, Value(0.76)}; call(G.dim7_4295, undefined, t230313, uint32_t(2)); }), Value(3.0)}; invoke(t230307, NM(767), SITE(143931), t230308, uint32_t(6)); }); });
{
double q2_96590 = 14.2;
(void)({ const Value t230314 = L5_96569; ({ const Value t230315[] = {({ const Value t230316[] = {Value((num(s0_96578) - 0.03)), Value((O2_96582 - 0.4)), Value(q2_96590)}; call(a2_96571, undefined, t230316, uint32_t(3)); }), ({ const Value t230317[] = {Value((num(s0_96578) - 0.03)), Value((O2_96582 + 0.4)), Value(q2_96590)}; call(a2_96571, undefined, t230317, uint32_t(3)); }), ({ const Value t230318[] = {Value((num(s0_96578) - 0.03)), Value((O2_96582 + 0.4)), Value((q2_96590 + 0.7))}; call(a2_96571, undefined, t230318, uint32_t(3)); }), ({ const Value t230319[] = {Value((num(s0_96578) - 0.03)), Value((O2_96582 - 0.4)), Value((q2_96590 + 0.7))}; call(a2_96571, undefined, t230319, uint32_t(3)); }), dark5_96586, Value(3.0)}; invoke(t230314, NM(767), SITE(143932), t230315, uint32_t(6)); }); });
(void)({ const Value t230320 = L5_96569; ({ const Value t230321[] = {({ const Value t230322[] = {add(s0_96578, Value(2.8)), Value((o0_96580 - 0.03)), Value(q2_96590)}; call(a2_96571, undefined, t230322, uint32_t(3)); }), ({ const Value t230323[] = {add(s0_96578, Value(2.0)), Value((o0_96580 - 0.03)), Value(q2_96590)}; call(a2_96571, undefined, t230323, uint32_t(3)); }), ({ const Value t230324[] = {add(s0_96578, Value(2.0)), Value((o0_96580 - 0.03)), Value((q2_96590 + 0.7))}; call(a2_96571, undefined, t230324, uint32_t(3)); }), ({ const Value t230325[] = {add(s0_96578, Value(2.8)), Value((o0_96580 - 0.03)), Value((q2_96590 + 0.7))}; call(a2_96571, undefined, t230325, uint32_t(3)); }), dark5_96586, Value(3.0)}; invoke(t230320, NM(767), SITE(143933), t230321, uint32_t(6)); }); });
(void)({ const Value t230326 = L5_96569; ({ const Value t230327[] = {({ const Value t230328[] = {Value((num(s0_96578) - 0.06)), Value((o0_96580 + 0.8)), Value(0.0)}; call(a2_96571, undefined, t230328, uint32_t(3)); }), ({ const Value t230329[] = {Value((num(s0_96578) - 0.06)), Value((o0_96580 + 1.0)), Value(0.0)}; call(a2_96571, undefined, t230329, uint32_t(3)); }), ({ const Value t230330[] = {Value((num(s0_96578) - 0.06)), Value((o0_96580 + 1.0)), Value(15.8)}; call(a2_96571, undefined, t230330, uint32_t(3)); }), ({ const Value t230331[] = {Value((num(s0_96578) - 0.06)), Value((o0_96580 + 0.8)), Value(15.8)}; call(a2_96571, undefined, t230331, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t230326, NM(767), SITE(143934), t230327, uint32_t(6)); }); });
}
return Value(y_96575);
}
// function 131306
Value w16169(const Call& c) { (void)c;   const Value y_96689 = c.fn->held_()[0];   
return y_96689;
}
// bar 132998
Value w16273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97276 = c[0]; Value y02_97277 = c[1]; Value d0_97278 = c[2]; Value X1_97279 = c[3]; Value y12_97280 = c[4]; Value d1_97281 = c[5]; Value w_97282 = c[6]; Value c2_97283 = c[7]; Value k_97284 = c[8]; 
(void)({ const Value t231261 = self; ({ const Value t231262[] = {listed({listed({X0_97276, y02_97277, d0_97278}), listed({X1_97279, y12_97280, d1_97281}), listed({X1_97279, add(y12_97280, w_97282), d1_97281}), listed({X0_97276, add(y02_97277, w_97282), d0_97278})}), c2_97283, k_97284}; invoke(t231261, NM(169), SITE(144528), t231262, uint32_t(3)); }); });
return undefined;
}
// P15 133288
Value f16308(Value i_97530, Value y_97531, Value X_97521, Value r4_97525, Value d_97522) { 
return listed({add(X_97521, Value((std::cos((((num(i_97530) * M_PI) / 4.0) + 0.39)) * num(r4_97525)))), y_97531, add(d_97522, Value((std::sin((((num(i_97530) * M_PI) / 4.0) + 0.39)) * num(r4_97525))))});
}
// function 135722
Value w16453(const Call& c) { (void)c;     Value l_98426 = c[0]; 
return ({ const Value t234111 = ({ const Value t234109 = l_98426; ({ const Value t234110[] = {TX(2)}; invoke(t234109, NM(20), SITE(145958), t234110, uint32_t(1)); }); }); ({ const Value t234112[] = {Value(function(w16454, "", 1, {}, 2))}; invoke(t234111, NM(16), SITE(145959), t234112, uint32_t(1)); }); });
}
// function 136211
Value w16509(const Call& c) { (void)c;   const Value a2_98675 = c.fn->held_()[0]; const Value b_98676 = c.fn->held_()[1];  Value h4_98686 = c[0]; 
return Value((({ Value t234658 = get(h4_98686, NM(129), SITE(146354)); less(t234658, Value((num(a2_98675) - 60.0)), 1); }) && ({ Value t234659 = get(h4_98686, NM(60), SITE(146355)); less(t234659, add(b_98676, Value(60.0)), 0); })));
}
// hill 136241
Value w16518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98705 = c[0]; Value p_98706 = c[1]; Value z_98707 = c[2]; Value d_98708 = c[3]; Value h4_98709 = c[4]; 
Value t_98710 = get(M7_98705, NM(174), SITE(146399)); Value s2_98711 = get(p_98706, NM(103), SITE(146400));
if (!truthy(t_98710)) {
return Value(Jmax(num(h4_98709), num(add(get(p_98706, NM(552), SITE(146401)), Value(10.3)))));
}
double q2_98712 = Jmax(0.0, (({ double t234689 = (num(s2_98711) - num(get(t_98710, NM(103), SITE(146402)))); Jmin(t234689, (num(get(t_98710, NM(101), SITE(146403))) - num(s2_98711))); }) - 10.0)); Value n3_98713 = ({ const Value t234690[] = {get(get(self, NM(4), SITE(146404)), NM(516), SITE(146405)), Value(70.0), Value(({ double t234691 = (num(s2_98711) / 47.0); (t234691 + (num(d_98708) / 90.0)); }))}; call(G.noise_269, undefined, t234690, uint32_t(3)); }); double top3_98714 = Jmin(1.0, (({ Value t234692 = get(t_98710, NM(101), SITE(146406)); (num(t234692) - num(get(t_98710, NM(103), SITE(146407)))); }) / 900.0));
double up6_98715 = ({ double t234697 = ({ double t234695 = (10.3 + (((24.0 + (62.0 * top3_98714)) + (14.0 * num(n3_98713))) * (1.0 - std::exp(((-q2_98712) / 95.0))))); (t234695 + ({ double t234694 = Jmin(30.0, (num(d_98708) * 0.3)); (t234694 * num(({ const Value t234693[] = {Value(q2_98712), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t234693, uint32_t(3)); }))); })); }); (t234697 * (1.0 - num(({ const Value t234696[] = {d_98708, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t234696, uint32_t(3)); })))); });
if (less(d_98708, Value(14.0), 0)) {
(void)(up6_98715 = Jmax(up6_98715, 10.3));
}
for (Walk t234698(({ const Value t234700 = M7_98705; Value t234699 = get(t234700, NM(3441), SITE(146408)); if (!truthy(t234699)) { t234699 = get(t_98710, NM(102), SITE(146410)); set(t234700, NM(3441), t234699, SITE(146409)); } t234699; })); t234698.next();) { Value H7_98716 = t234698.now();
{
double k_98717 = ({ Value t234703 = ({ const Value t234701[] = {Value((num(s2_98711) - num(get(H7_98716, NM(60), SITE(146411))))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t234701, uint32_t(3)); }); (num(t234703) * num(({ const Value t234702[] = {Value((num(get(H7_98716, NM(129), SITE(146412))) - num(s2_98711))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t234702, uint32_t(3)); }))); });
if ((k_98717 > 0.0)) {
(void)(up6_98715 = ({ double t234713 = up6_98715; Jmax(t234713, ({ double t234712 = ({ double t234710 = (k_98717 * ({ double t234704 = ((num(get(H7_98716, NM(227), SITE(146413))) * 1.17) + 22.0); (t234704 + (16.0 * num(n3_98713))); })); (t234710 * ({ double t234709 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t234705[] = {get(get(self, NM(4), SITE(146414)), NM(516), SITE(146415)), Value(77.0), Value(({ double t234706 = (num(d_98708) / 210.0); (t234706 + (num(s2_98711) / 330.0)); }))}; call(G.noise_269, undefined, t234705, uint32_t(3)); }))))); (t234709 + (0.1 * num(add(Value(1.0), ({ const Value t234707[] = {get(get(self, NM(4), SITE(146416)), NM(516), SITE(146417)), Value(78.0), Value(({ double t234708 = (num(d_98708) / 74.0); (t234708 - (num(s2_98711) / 90.0)); }))}; call(G.noise_269, undefined, t234707, uint32_t(3)); }))))); })); }); (t234712 * (1.0 - num(({ const Value t234711[] = {z_98707, add(get(H7_98716, NM(64), SITE(146418)), Value(60.0)), add(get(H7_98716, NM(64), SITE(146419)), Value(1200.0))}; call(G.ease_267, undefined, t234711, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t234718 = ({ Value t234714 = get(p_98706, NM(552), SITE(146420)); add(t234714, Value(up6_98715)); }); Jmax(Jmax(num(h4_98709), num(t234718)), num(({ Value t234717 = get(p_98706, NM(552), SITE(146421)); add(t234717, ({ const Value t234715 = self; ({ const Value t234716[] = {M7_98705, s2_98711, z_98707}; invoke(t234715, NM(159), SITE(146422), t234716, uint32_t(3)); }); })); }))); }));
}
// wr 136499
Value f16581(Value e_99033, double o3_99034, Value r4_99035, Value W9_98986) { 
Value v_99036 = ({ const Value t235307[] = {e_99033, Value(o3_99034)}; call(W9_98986, undefined, t235307, uint32_t(2)); });
return listed({({ Value t235308 = element(v_99036, 0.0); add(t235308, Value((num(r4_99035) * 0.55))); }), ({ Value t235309 = element(v_99036, 1.0); add(t235309, Value((num(r4_99035) * 0.5))); })});
}
// E2 136555
Value f16589(Value q2_99108, Value pt_98980, Value o_99097, double R6_99098) { 
return Value(function(w16590, "", 2, {pt_98980, q2_99108, o_99097, Value(R6_99098)}, 2));
}
// function 136590
Value w16601(const Call& c) { (void)c;     Value f3_99160 = c[0]; 
return add(get(f3_99160, NM(770), SITE(146777)), Value(0.5));
}
// lp 136724
Value f16630(Value a3_99344, Value b2_99345, Value t_99346) { Globals& G = *now_; 
return listed({({ const Value t235636[] = {element(a3_99344, 0.0), element(b2_99345, 0.0), t_99346}; call(G.mix3_265, undefined, t235636, uint32_t(3)); }), ({ const Value t235637[] = {element(a3_99344, 1.0), element(b2_99345, 1.0), t_99346}; call(G.mix3_265, undefined, t235637, uint32_t(3)); }), ({ const Value t235638[] = {element(a3_99344, 2.0), element(b2_99345, 2.0), t_99346}; call(G.mix3_265, undefined, t235638, uint32_t(3)); })});
}
// flow 139247
Value w16875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100321 = c[0]; Value rate_100322 = c[1]; Value dt_100323 = c[2]; 
Value a2_100324 = get(self, NM(808), SITE(148089));
(void)({ const Value t237049 = a2_100324; const Value t237050 = n3_100321; const Value t237051 = element(t237049, t237050); const Value t237052 = add(t237051, Value((num(rate_100322) * num(dt_100323)))); put(t237049, t237050, t237052); t237052; });
double k_100325 = double(i32(num(element(a2_100324, n3_100321))) | i32(0.0));
(void)({ const Value t237053 = a2_100324; const Value t237054 = n3_100321; const Value t237055 = element(t237053, t237054); const double t237056 = (num(t237055) - k_100325); put(t237053, t237054, Value(t237056)); t237056; });
return Value(Jmin(k_100325, 6.0));
}
// put7 142166
Value f17100(Value p_101430, Value u_101431, Value lights4_101151, Value V5_101150, Value at19_101144, Value race2_101422, double lap2_101424, Value off3_101148, Value w_101117, Value P15_101129, Box* i_101420, Value M7_101130, Value C7_101426, Value oy_101122) { Globals& G = *now_; 
double o_101432 = (less(u_101431, Value(0.0), 0) ? ({ double t239536 = (-num(get(p_101430, NM(768), SITE(150086)))); (t239536 * (-num(u_101431))); }) : (num(get(p_101430, NM(774), SITE(150087))) * num(u_101431))); double base11_101433 = (30.0 - num(({ const Value t239537[] = {get(p_101430, NM(779), SITE(150088))}; call(G.nearOf_298, undefined, t239537, uint32_t(1)); }))); Value li_101434 = ({ const Value t239538 = lights4_101151; ({ const Value t239539[] = {Value(function(w17101, "", 1, {p_101430}, 2))}; invoke(t239538, NM(208), SITE(150089), t239539, uint32_t(1)); }); });
(void)({ const Value t239540 = V5_101150; ({ Arr* t239541 = array(18); spread(t239541, f17038(p_101430, Value(o_101432), get(p_101430, NM(552), SITE(150090)), oy_101122)); t239541->push(Value(o_101432)); t239541->push(Value((truthy(race2_101422) ? ({ Value t239542 = get(p_101430, NM(103), SITE(150091)); (num(t239542) - num(get(race2_101422, NM(103), SITE(150092)))); }) : (num(get(p_101430, NM(103), SITE(150093))) - lap2_101424)))); t239541->push(get(get(p_101430, NM(779), SITE(150094)), NM(126), SITE(150095))); t239541->push(get(get(p_101430, NM(779), SITE(150096)), NM(302), SITE(150097))); t239541->push(get(get(p_101430, NM(779), SITE(150098)), NM(1430), SITE(150099))); t239541->push(get(get(p_101430, NM(779), SITE(150100)), NM(740), SITE(150101))); t239541->push(get(get(p_101430, NM(779), SITE(150102)), NM(203), SITE(150103))); t239541->push(get(get(p_101430, NM(779), SITE(150104)), NM(57), SITE(150105))); t239541->push(get(get(p_101430, NM(779), SITE(150106)), NM(58), SITE(150107))); t239541->push((truthy(({ const Value t239543 = lengthOf(off3_101148, SITE(150110)); !truthy(t239543) ? t239543 : f17096(p_101430, off3_101148); })) ? Value(3.0) : get(get(p_101430, NM(779), SITE(150108)), NM(452), SITE(150109)))); t239541->push((truthy(race2_101422) ? get(race2_101422, NM(1853), SITE(150111)) : Value((truthy(({ const Value t239544 = w_101117; ({ const Value t239545[] = {get(p_101430, NM(103), SITE(150112))}; invoke(t239544, NM(662), SITE(150113), t239545, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t239541->push((truthy(race2_101422) ? ({ const Value t239546 = get(get(w_101117, NM(1903), SITE(150114)), NM(93), SITE(150115)); !t239546.none() ? t239546 : Value(3.0); }) : Value(f17099((num(({ Value t239547 = get(element(P15_101129, i_101420->v), NM(103), SITE(150116)); add(t239547, get(element(P15_101129, add(i_101420->v, Value(1.0))), NM(103), SITE(150117))); })) / 2.0), w_101117)))); t239541->push(Value((truthy(li_101434) ? ({ Value t239548 = add(Value(50.0), get(p_101430, NM(103), SITE(150118))); (num(t239548) - num(get(li_101434, NM(103), SITE(150119)))); }) : 0.0))); t239541->push((truthy(get(p_101430, NM(1797), SITE(150127))) ? (truthy(({ Value t239551; t239551 = ({ const Value t239552 = M7_101130; if (t239552.none()) goto L239550; get(t239552, NM(174), SITE(150122)); }); L239550: t239551; })) ? ({ const Value t239549[] = {get(M7_101130, NM(174), SITE(150120)), get(p_101430, NM(103), SITE(150121))}; call(G.share7_4505, undefined, t239549, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t239556; t239556 = ({ const Value t239558 = ({ const Value t239557 = M7_101130; if (t239557.none()) goto L239555; get(t239557, NM(2939), SITE(150125)); }); ({ const Value t239559[] = {Value(function(w17102, "", 1, {p_101430}, 2))}; invoke(t239558, NM(73), SITE(150126), t239559, uint32_t(1)); }); }); L239555: t239556; })) ? 0.5 : (truthy(({ const bool t239554 = !truthy(get(p_101430, NM(1797), SITE(150123))); !t239554 ? Value(t239554) : ({ const Value t239553[] = {w_101117, get(p_101430, NM(103), SITE(150124))}; call(G.roofed_1484, undefined, t239553, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t239541->push(element(C7_101426, 0.0)); t239541->push(element(C7_101426, 1.0)); t239541->push(element(C7_101426, 2.0)); const Value t239541r = invoke(t239540, NM(2), SITE(150128), t239541->a, uint32_t(t239541->n)); keep(t239541); t239541r; }); });
(void)({ base11_101433; undefined; });
return undefined;
}
// function 142232
Value w17112(const Call& c) { (void)c;     Value q2_101477 = c[0]; 
return Value(!truthy(element(q2_101477, 2.0)));
}
// tops2 142688
Value w17193(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_101989 = c.fn->held_()[0]; const Value out10_101987 = c.fn->held_()[1]; const Value side8_101985 = c.fn->held_()[2]; const Value w_101988 = c.fn->held_()[3];  Value s2_101992 = c[0]; Value j_101993 = c[1]; Value D11_101994 = c[2]; 
Value key7_101995 = add(Value((num(s2_101992) * 64.0)), j_101993);
Value v_101996 = ({ const Value t240578 = M7_101989; ({ const Value t240579[] = {key7_101995}; invoke(t240578, NM(75), SITE(150951), t240579, uint32_t(1)); }); });
if (({ Value t240580 = v_101996; !equal(t240580, ({ 0.0; undefined; })); })) {
return v_101996;
}
(void)(v_101996 = Value(0.0));
Value p_101997 = ({ const Value t240581 = self; ({ const Value t240582[] = {s2_101992, out10_101987}; invoke(t240581, NM(178), SITE(150952), t240582, uint32_t(2)); }); }); Value o_101998 = ({ Value t240583 = (less(side8_101985, Value(0.0), 0) ? get(p_101997, NM(768), SITE(150953)) : get(p_101997, NM(774), SITE(150954))); add(t240583, element(D11_101994, j_101993)); }); Value y_101999 = ({ const Value t240584 = self; ({ const Value t240585[] = {p_101997, Value((num(side8_101985) * num(o_101998)))}; invoke(t240584, NM(776), SITE(150955), t240585, uint32_t(2)); }); });
if (less(y_101999, Value(78.0), 1)) {
{
Value h4_102000 = ({ const Value t240586 = self; ({ const Value t240587[] = {p_101997, side8_101985, o_101998, y_101999}; invoke(t240586, NM(1005), SITE(150956), t240587, uint32_t(4)); }); });
if ((less(side8_101985, Value(0.0), 1) || equal(({ const Value t240588 = self; ({ const Value t240589[] = {s2_101992, y_101999, h4_102000}; invoke(t240588, NM(777), SITE(150957), t240589, uint32_t(3)); }); }), null))) {
(void)(v_101996 = ({ const Value t240590 = self; ({ const Value t240591[] = {s2_101992, y_101999, h4_102000, side8_101985}; invoke(t240590, NM(1118), SITE(150958), t240591, uint32_t(4)); }); }));
}
if (less(v_101996, Value(0.0), 1)) {
(void)(v_101996 = Value(({ Value t240600 = v_101996; (num(t240600) * ({ double t240599 = (1.0 - num(({ const Value t240592[] = {Value(({ Value t240597 = ({ const Value t240593 = get(self, NM(104), SITE(150959)); ({ const Value t240594[] = {Value((num(s2_101992) - 9.0)), y_101999, side8_101985}; invoke(t240593, NM(531), SITE(150960), t240594, uint32_t(3)); }); }); Jmax(num(t240597), num(({ const Value t240595 = get(self, NM(104), SITE(150961)); ({ const Value t240596[] = {add(s2_101992, Value(9.0)), y_101999, side8_101985}; invoke(t240595, NM(531), SITE(150962), t240596, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t240592, uint32_t(3)); }))); (t240599 * (6.5 + (7.0 * num(({ const Value t240598[] = {get(w_101988, NM(516), SITE(150963)), Value(78.0), Value(Jround(num(s2_101992))), Value(double(i32(num(y_101999)) | i32(0.0)))}; call(G.hash_268, undefined, t240598, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t240601 = M7_101989; ({ const Value t240602[] = {key7_101995, v_101996}; invoke(t240601, NM(76), SITE(150964), t240602, uint32_t(2)); }); });
return v_101996;
}
// u 143324
double f17272(Value m3_102574, Value c2_102563) { 
return ({ double t241877 = (num(m3_102574) - num(get(c2_102563, NM(321), SITE(152441)))); (t241877 / ({ Value t241876 = get(c2_102563, NM(322), SITE(152442)); (num(t241876) - num(get(c2_102563, NM(321), SITE(152443)))); })); });
}
Value w17272(const Call& c) { (void)c; const Value c2_102563 = c.fn->held_()[0]; return Value(f17272(c[0], c2_102563)); }
// lb 144000
Value w17337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102904 = c[0]; Value t242844 = c[1]; if (t242844.undef()) t242844 = Value(0.5); Value w_102905 = t242844; Value t242845 = c[2]; if (t242845.undef()) t242845 = TX(123); Value col_102906 = t242845; Value t242846 = c[3]; if (t242846.undef()) t242846 = Value(0.8); Value a2_102907 = t242846; 
(void)({ const Value t242847 = self; ({ const Value t242848[] = {element(({ const Value t242849[] = {d_102904}; call(G.path3_4750, undefined, t242849, uint32_t(1)); }), 1.0), w_102905, col_102906, a2_102907}; invoke(t242847, NM(49), SITE(153461), t242848, uint32_t(4)); }); });
return undefined;
}
// e 145442
Value f17394(Value l_103114) { 
return ({ const Value t243192 = l_103114; !truthy(t243192) ? t243192 : listed({element(l_103114, 0.0), element(l_103114, 2.0), element(l_103114, 3.0)}); });
}
// function 145448
Value w17396(const Call& c) { (void)c;   const Value m3_103119 = c.fn->held_()[0];  Value r4_103121 = c[0]; 
return ({ const Value t243235 = r4_103121; ({ const Value t243236[] = {Value(function(w17397, "", 2, {m3_103119}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243235, NM(132), SITE(153703), t243236, uint32_t(2)); }); });
}
// function 145448
Value w17397(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_103119 = c.fn->held_()[0];  Value a2_103122 = c[0]; Value p_103123 = c[1]; 
return ({ const Value t243237[] = {a2_103122, p_103123, Value((1.0 / num(m3_103119)))}; call(G.add10_4770, undefined, t243237, uint32_t(3)); });
}
// q2 145571
Value f17431(double x_103292, Value e_103293, double k_103294, Value N8_103261) { 
return listed({Value(x_103292), ({ Value t243430 = element(e_103293, 1.0); add(t243430, Value(((num(element(N8_103261, 1.0)) * k_103294) * (-1.0)))); }), Value(({ Value t243431 = element(e_103293, 0.0); (num(t243431) - (num(element(N8_103261, 2.0)) * k_103294)); }))});
}
// constructor 146646
Value w17555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103772 = c[0]; 
(void)({ const Value t244696 = A3_103772; set(self, NM(1510), t244696, SITE(155052)); t244696; });
(void)({ const Value t244697 = get(A3_103772, NM(537), SITE(155053)); set(self, NM(537), t244697, SITE(155054)); t244697; });
(void)({ const Value t244698 = get(A3_103772, NM(4), SITE(155055)); set(self, NM(4), t244698, SITE(155056)); t244698; });
(void)({ const Value t244699 = TX(2); set(self, NM(221), t244699, SITE(155057)); t244699; });
(void)({ const Value t244700 = null; set(self, NM(1424), t244700, SITE(155058)); t244700; });
(void)({ const Value t244702 = ({ const Value t244701[] = {Value(24000.0)}; construct(global(NM(205), SITE(155059)), t244701, uint32_t(1)); }); set(self, NM(1199), t244702, SITE(155060)); t244702; });
(void)({ const Value t244703 = construct(global(NM(653), SITE(155061)), nullptr, uint32_t(0)); set(self, NM(477), t244703, SITE(155062)); t244703; });
(void)({ const Value t244704 = Value(array()); set(self, NM(100), t244704, SITE(155063)); t244704; });
return self;
}
// at 146757
Value w17571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103833 = c[0]; Value o_103834 = c[1]; Value h4_103835 = c[2]; 
Value A3_103836 = get(self, NM(1510), SITE(155191)); Value p_103837 = ({ const Value t244846 = get(A3_103836, NM(1565), SITE(155192)); ({ const Value t244847[] = {s2_103833, ({ const Value t244849 = self; Value t244848 = get(t244849, NM(3594), SITE(155193)); if (!truthy(t244848)) { t244848 = Value(object()); set(t244849, NM(3594), t244848, SITE(155194)); } t244848; })}; invoke(t244846, NM(81), SITE(155195), t244847, uint32_t(2)); }); }); Value e_103838 = get(A3_103836, NM(287), SITE(155196));
return listed({Value(({ Value t244851 = ({ Value t244850 = get(p_103837, NM(7), SITE(155197)); add(t244850, Value((std::cos(num(get(p_103837, NM(60), SITE(155198)))) * num(o_103834)))); }); (num(t244851) - num(element(e_103838, 0.0))); })), Value(({ Value t244852 = add(get(p_103837, NM(8), SITE(155199)), h4_103835); (num(t244852) - num(element(e_103838, 1.0))); })), Value(({ Value t244854 = ({ Value t244853 = get(p_103837, NM(522), SITE(155200)); add(t244853, Value((std::sin(num(get(p_103837, NM(60), SITE(155201)))) * num(o_103834)))); }); (num(t244854) - num(element(e_103838, 2.0))); }))});
}
// function 146762
Value w17573(const Call& c) { (void)c;     Value a2_103849 = c[0]; Value b_103850 = c[1]; 
return Value(({ Value t244982 = get(b_103850, NM(60), SITE(155296)); (num(t244982) - num(get(a2_103849, NM(60), SITE(155297)))); }));
}
// black 147805
Value w17631(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_104323 = c[0]; Value over25_104324 = c[1]; Value v_104325 = c[2]; Value heat_104326 = c[3]; Value tar5_104327 = c[4]; 
double l_104328 = (less(v_104325, Value(1.2), 1) ? ({ double t246127 = Jpow(num(({ const Value t246125[] = {Value(((num(lock2_104323) - 0.3) / 0.6))}; call(G.clamp16_4876, undefined, t246125, uint32_t(1)); })), 1.7); (t246127 * (0.6 + (0.4 * num(({ const Value t246126[] = {Value((num(v_104325) / 22.0))}; call(G.clamp16_4876, undefined, t246126, uint32_t(1)); }))))); }) : 0.0); Value w_104329 = (less(over25_104324, Value(1.2), 1) ? ({ const Value t246128[] = {Value((0.28 + ((0.75 * num(({ const Value t246129[] = {Value((num(over25_104324) / 14.0))}; call(G.clamp16_4876, undefined, t246129, uint32_t(1)); }))) * num(heat_104326))))}; call(G.clamp16_4876, undefined, t246128, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_104328, num(w_104329)) * num(tar5_104327)));
}
// ground5 147850
Value w17636(const Call& c) { Globals& G = *now_; (void)c;     Value A3_104348 = c[0]; Value s2_104349 = c[1]; Value o_104350 = c[2]; 
Value q2_104351 = ({ const Value t246174 = get(A3_104348, NM(4), SITE(156238)); ({ const Value t246175[] = {s2_104349}; invoke(t246174, NM(661), SITE(156239), t246175, uint32_t(1)); }); }); double z_104352 = (30.0 - num(o_104350)); double r4_104353 = (num(({ const Value t246176[] = {q2_104351}; call(G.nearOf_298, undefined, t246176, uint32_t(1)); })) - z_104352); double l_104354 = (z_104352 - num(({ const Value t246177[] = {q2_104351}; call(G.farOf_299, undefined, t246177, uint32_t(1)); })));
return ((r4_104353 > 0.0) ? ({ const Value t246178 = G.land2_4883; ({ const Value t246179[] = {get(A3_104348, NM(173), SITE(156240)), s2_104349, Value(1.0), Value(r4_104353)}; invoke(t246178, NM(898), SITE(156241), t246179, uint32_t(4)); }); }) : ((l_104354 > 0.0) ? ({ const Value t246180 = G.land2_4883; ({ const Value t246181[] = {get(A3_104348, NM(173), SITE(156242)), s2_104349, Value((-1.0)), Value(l_104354)}; invoke(t246180, NM(898), SITE(156243), t246181, uint32_t(4)); }); }) : Value(0.0)));
}
// function 149566
Value w17773(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_104995 = c.fn->held_()[0]; const Value s2_104958 = c.fn->held_()[1]; const Value yard4_105114 = c.fn->held_()[2]; const Value alive2_105115 = c.fn->held_()[3];   
return ({ const Value t248594 = get(self, NM(1579), SITE(158438)); ({ const Value t248595[] = {self, K2_104995, s2_104958, ({ Arr* t248596 = array(2); spread(t248596, yard4_105114); spread(t248596, alive2_105115); Value{t248596}; })}; invoke(t248594, NM(451), SITE(158439), t248595, uint32_t(4)); }); });
}
// moths 150155
Value w17830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105557 = c[0]; Value much2_105558 = c[1]; Value time_105559 = c[2]; Value c2_105560 = c[3]; Value on14_105561 = c[4]; 
Value e_105562 = get(self, NM(287), SITE(159275)); double d_105563 = ({ double t249582 = ({ Value t249579 = element(p_105557, 0.0); (num(t249579) - num(element(e_105562, 0.0))); }); double t249583 = ({ Value t249580 = element(p_105557, 1.0); (num(t249580) - num(element(e_105562, 1.0))); }); Jhypot({t249582, t249583, ({ Value t249581 = element(p_105557, 2.0); (num(t249581) - num(element(e_105562, 2.0))); })}); }); double k_105564 = std::fabs(Jround(({ double t249584 = (num(element(p_105557, 0.0)) * 3.0); (t249584 + (num(element(p_105557, 2.0)) * 7.0)); })));
if (((d_105563 > 55.0) || ({ Value t249586 = ({ const Value t249585[] = {Value(k_105564), Value(1.0)}; call(G.hash_268, undefined, t249585, uint32_t(2)); }); less(t249586, Value((0.66 * num(much2_105558))), 1); }))) {
return undefined;
}
double n3_105565 = double(i32((2.0 + (4.0 * num(({ const Value t249587[] = {Value(k_105564), Value(2.0)}; call(G.hash_268, undefined, t249587, uint32_t(2)); }))))) | i32(0.0)); double a2_105566 = ({ double t249589 = (0.95 * num(on14_105561)); (t249589 * (1.0 - num(({ const Value t249588[] = {Value(d_105563), Value(34.0), Value(55.0)}; call(G.ease_267, undefined, t249588, uint32_t(3)); })))); }); Value w_105567 = listed({Value((0.5 + (0.5 * num(element(c2_105560, 0.0))))), Value((0.5 + (0.5 * num(element(c2_105560, 1.0))))), Value((0.5 + (0.5 * num(element(c2_105560, 2.0)))))});
{ double i_105568 = 0.0;
for (; (i_105568 < n3_105565); (i_105568 = (i_105568 + 1.0))) {
{
double q2_105569 = (1.6 + (2.2 * num(({ const Value t249591[] = {Value(k_105564), Value(3.0), Value(i_105568)}; call(G.hash_268, undefined, t249591, uint32_t(3)); })))); double r4_105570 = (0.28 + (0.55 * num(({ const Value t249592[] = {Value(k_105564), Value(4.0), Value(i_105568)}; call(G.hash_268, undefined, t249592, uint32_t(3)); })))); double f3_105571 = (6.0 * num(({ const Value t249593[] = {Value(k_105564), Value(5.0), Value(i_105568)}; call(G.hash_268, undefined, t249593, uint32_t(3)); }))); double t_105572 = ((num(time_105559) * q2_105569) + f3_105571);
(void)({ const Value t249594 = self; ({ const Value t249595[] = {listed({add(element(p_105557, 0.0), Value((r4_105570 * (std::sin(t_105572) + (0.4 * std::sin(((t_105572 * 2.7) + f3_105571))))))), Value((((num(element(p_105557, 1.0)) - 0.15) + ((0.45 * r4_105570) * std::sin(((t_105572 * 1.31) + (f3_105571 * 2.0))))) + (0.2 * std::sin((t_105572 * 3.1))))), add(element(p_105557, 2.0), Value((r4_105570 * (std::cos((t_105572 * 0.87)) + (0.4 * std::sin((t_105572 * 2.3)))))))}), Value((0.04 + (d_105563 * 0.0022))), w_105567, Value(a2_105566)}; invoke(t249594, NM(1059), SITE(159276), t249595, uint32_t(4)); }); });
}
} }
return undefined;
}
// wheelAt 150438
Value w17870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105730 = c[0]; 
Value C7_105731 = get(element(G.ENDS_940, i_105730), NM(1582), SITE(159545)); Value w_105732 = get(C7_105731, NM(150), SITE(159546));
if (truthy(get(element(G.ENDS_940, i_105730), NM(212), SITE(159547)))) {
return get(w_105732, NM(8), SITE(159548));
}
Value D11_105733 = ({ const Value t249890[] = {i_105730, C7_105731}; call(G.chief_236, undefined, t249890, uint32_t(2)); });
if (truthy(get(D11_105733, NM(150), SITE(159549)))) {
return Value(({ Value t249893 = get(w_105732, NM(8), SITE(159550)); Jmin(num(t249893), num(({ const Value t249891[] = {i_105730, get(w_105732, NM(7), SITE(159551)), add(get(w_105732, NM(61), SITE(159552)), Value(1.4)), ({ const Value t249892 = get(w_105732, NM(1237), SITE(159553)); truthy(t249892) ? t249892 : Value(1.0); })}; call(G.under_234, undefined, t249891, uint32_t(4)); }))); }));
}
double off3_105734 = std::fabs(({ Value t249894 = get(D11_105733, NM(7), SITE(159554)); (num(t249894) - num(get(w_105732, NM(7), SITE(159555)))); })); double dip2_105735 = ({ Value t249896 = get(w_105732, NM(61), SITE(159556)); (num(t249896) - std::sqrt(Jmax(0.0, (({ Value t249895 = get(w_105732, NM(61), SITE(159557)); (num(t249895) * num(get(w_105732, NM(61), SITE(159558)))); }) - (off3_105734 * off3_105734))))); });
return Value(({ Value t249903 = get(w_105732, NM(8), SITE(159559)); Value t249904 = ({ const Value t249897[] = {i_105730, get(w_105732, NM(7), SITE(159560)), add(get(w_105732, NM(61), SITE(159561)), Value(1.4)), ({ const Value t249898 = get(w_105732, NM(1237), SITE(159562)); truthy(t249898) ? t249898 : Value(1.0); })}; call(G.under_234, undefined, t249897, uint32_t(4)); }); Jmin(Jmin(num(t249903), num(t249904)), num((less(Value(off3_105734), get(w_105732, NM(61), SITE(159568)), 0) ? Value(({ double t249902 = ({ Value t249899 = get(D11_105733, NM(8), SITE(159563)); (num(t249899) - (num(get(D11_105733, NM(61), SITE(159564))) * 1.12)); }); (t249902 + ({ double t249901 = (dip2_105735 - num(get(w_105732, NM(61), SITE(159565)))); (t249901 * num(({ const Value t249900 = get(w_105732, NM(1237), SITE(159566)); truthy(t249900) ? t249900 : Value(1.0); }))); })); })) : get(w_105732, NM(8), SITE(159567))))); }));
}
// camera 153251
Value w18068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106935 = c[0]; Value dt_106936 = c[1]; 
Value c2_106937 = get(self, NM(1464), SITE(162391)); Value g_106938 = get(self, NM(3464), SITE(162392)); Value k_106939 = get(self, NM(83), SITE(162393)); bool big4_106940 = (equal(k_106939, TX(770)) || equal(k_106939, TX(529))); bool small11_106941 = (equal(k_106939, TX(776)) || equal(k_106939, TX(4198))); Value d_106942 = get(self, NM(482), SITE(162394)); Value v_106943 = get(self, NM(296), SITE(162395)); Value ph_106944 = ({ const Value t253413 = get(t_106935, NM(1913), SITE(162396)); truthy(t253413) ? t253413 : Value(0.0); }); double m3_106945 = (truthy(({ const Value t253415 = get(self, NM(1785), SITE(162400)); !truthy(t253415) ? t253415 : Value(!truthy(get(get(self, NM(1785), SITE(162401)), NM(862), SITE(162402)))); })) ? ({ Value t253414 = get(get(self, NM(1785), SITE(162397)), NM(7), SITE(162398)); (num(t253414) - num(get(self, NM(166), SITE(162399)))); }) : 0.0);
Value zoom_106946 = Value(1.0); Value off3_106947 = Value(0.0); Value at19_106948 = Value(0.36); double fast_106949 = 2.6;
if (less(get(self, NM(677), SITE(162403)), Value(1.0), 1)) {
{
if (truthy(({ const Value t253417 = ({ const Value t253416 = get(self, NM(101), SITE(162404)); !truthy(t253416) ? t253416 : Value(less(ph_106944, Value(2.0), 0)); }); !truthy(t253417) ? t253417 : Value(less(get(self, NM(166), SITE(162405)), Value(3.0), 0)); }))) {
{
(void)(zoom_106946 = Value((big4_106940 ? 1.0 : (small11_106941 ? 1.8 : 1.35))));
(void)(at19_106948 = Value(0.6));
}
} else {
if ((equal(ph_106944, Value(2.0)) && less(get(self, NM(166), SITE(162406)), Value(14.0), 0))) {
{
Value f4_106951 = ({ const Value t253418[] = {Value((num(get(self, NM(166), SITE(162407))) / 14.0))}; call(G.clamp21_5037, undefined, t253418, uint32_t(1)); });
(void)(zoom_106946 = ({ const Value t253419[] = {Value((small11_106941 ? 1.8 : 1.35)), Value(1.0), f4_106951}; call(G.mix12_5038, undefined, t253419, uint32_t(3)); }));
(void)(at19_106948 = ({ const Value t253420[] = {Value(0.5), Value(0.36), f4_106951}; call(G.mix12_5038, undefined, t253420, uint32_t(3)); }));
(void)(fast_106949 = 4.0);
}
} else {
if (truthy(({ const Value t253422 = ({ const Value t253421 = get(self, NM(1930), SITE(162408)); !truthy(t253421) ? t253421 : Value(!truthy(get(get(self, NM(1930), SITE(162409)), NM(2053), SITE(162410)))); }); !truthy(t253422) ? t253422 : Value(less(v_106943, Value(3.0), 1)); }))) {
(void)(at19_106948 = Value(0.52));
} else {
if (truthy(({ const Value t253424 = get(self, NM(2210), SITE(162411)); !truthy(t253424) ? t253424 : ({ const double t253423 = m3_106945; truthy(t253423) ? Value(t253423) : Value(less(get(get(self, NM(2210), SITE(162412)), NM(174), SITE(162413)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_106946 = Value((big4_106940 ? 1.4 : 1.75)));
(void)(at19_106948 = Value(0.56));
(void)(off3_106947 = (truthy(m3_106945) ? ({ const Value t253425[] = {({ const Value t253426[] = {Value((num(d_106942) - 1.2)), Value(m3_106945), Value(0.55)}; call(G.mix12_5038, undefined, t253426, uint32_t(3)); }), Value((num(d_106942) - 14.0)), d_106942}; call(G.clamp21_5037, undefined, t253425, uint32_t(3)); }) : Value((num(d_106942) - 0.6))));
(void)(fast_106949 = (less(get(get(self, NM(2210), SITE(162414)), NM(174), SITE(162415)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_106945 < (num(d_106942) - 14.0))) {
(void)(zoom_106946 = Value(1.0));
}
if ((equal(k_106939, TX(776)) && less(get(get(self, NM(2210), SITE(162416)), NM(174), SITE(162417)), Value(4.0), 0))) {
(void)(off3_106947 = Value((num(d_106942) - 0.3)));
}
}
} else {
if (truthy(m3_106945)) {
{
(void)(zoom_106946 = Value(((m3_106945 < (-14.0)) ? 1.0 : (big4_106940 ? 1.4 : 1.75))));
(void)(off3_106947 = ({ const Value t253427[] = {({ const Value t253428[] = {Value((({ Value t253429 = get(g_106938, NM(394), SITE(162418)); (num(t253429) - num(get(g_106938, NM(166), SITE(162419)))); }) / 2.0)), Value(m3_106945), Value(0.55)}; call(G.mix12_5038, undefined, t253428, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp21_5037, undefined, t253427, uint32_t(3)); }));
(void)(at19_106948 = Value(0.5));
}
} else {
if (truthy(get(self, NM(404), SITE(162420)))) {
{
(void)(zoom_106946 = Value((big4_106940 ? 1.4 : 1.7)));
(void)(off3_106947 = Value((({ Value t253430 = get(g_106938, NM(394), SITE(162421)); (num(t253430) - num(get(g_106938, NM(166), SITE(162422)))); }) / 2.0)));
(void)(at19_106948 = Value(0.5));
}
} else {
if (truthy(({ const Value t253431 = get(self, NM(2270), SITE(162423)); !truthy(t253431) ? t253431 : Value(less(get(get(self, NM(2270), SITE(162424)), NM(174), SITE(162425)), Value(40.0), 0)); }))) {
{
(void)(zoom_106946 = Value(1.0));
(void)(off3_106947 = ({ double t253433 = ({ Value t253432 = get(g_106938, NM(394), SITE(162426)); (num(t253432) - num(get(g_106938, NM(166), SITE(162427)))); }); add(Value(t253433), get(get(self, NM(2270), SITE(162428)), NM(1580), SITE(162429))); }));
(void)(at19_106948 = Value(0.5));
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
double f3_106950 = (1.0 - std::exp(({ double t253434 = (-num(dt_106936)); (t253434 * fast_106949); })));
(void)({ const Value t253436 = ({ const Value t253435[] = {get(c2_106937, NM(1461), SITE(162430)), zoom_106946, Value(f3_106950)}; call(G.mix12_5038, undefined, t253435, uint32_t(3)); }); set(c2_106937, NM(1461), t253436, SITE(162431)); t253436; });
(void)({ const Value t253438 = ({ const Value t253437[] = {get(c2_106937, NM(81), SITE(162432)), at19_106948, Value(f3_106950)}; call(G.mix12_5038, undefined, t253437, uint32_t(3)); }); set(c2_106937, NM(81), t253438, SITE(162433)); t253438; });
(void)({ const Value t253440 = ({ const Value t253439[] = {get(c2_106937, NM(442), SITE(162434)), off3_106947, Value(f3_106950)}; call(G.mix12_5038, undefined, t253439, uint32_t(3)); }); set(c2_106937, NM(442), t253440, SITE(162435)); t253440; });
(void)({ const Value t253442 = ({ Value t253441 = get(self, NM(166), SITE(162436)); add(t253441, get(c2_106937, NM(442), SITE(162437))); }); set(c2_106937, NM(3758), t253442, SITE(162438)); t253442; });
(void)({ const double t253443 = Jmax(num(add(get(g_106938, NM(227), SITE(162439)), Value(0.5))), 2.2); set(c2_106937, NM(226), Value(t253443), SITE(162440)); t253443; });
return undefined;
}
// Y 153757
double f18088(Value m3_107211, Value y_107203, Value k_107204) { 
return (num(y_107203) - (num(m3_107211) * num(k_107204)));
}
// function 154082
Value w18113(const Call& c) { (void)c;     Value h4_107343 = c[0]; 
return h4_107343;
}
// full 155048
Value w18180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255835 = ({ const Value t255833 = ({ const Value t255832 = ({ const Value t255831 = get(G.CHIP_48, NM(220), SITE(164612)); !truthy(t255831) ? t255831 : Value(less(get(self, NM(152), SITE(164613)), Value(1.0), 3)); }); !truthy(t255832) ? t255832 : Value(!!truthy(get(self, NM(1510), SITE(164614)))); }); !truthy(t255833) ? t255833 : Value(!truthy(get(self, NM(2373), SITE(164615)))); }); !truthy(t255835) ? t255835 : ({ const Value t255834 = self; invoke(t255834, NM(1530), SITE(164616), nullptr, uint32_t(0)); }); });
}
// speaks 155296
Value w18210(const Call& c) { (void)c;      
Value c2_108052 = ({ const Value t256333 = global(NM(5), SITE(165133)); ({ const Value t256334[] = {TX(14090)}; invoke(t256333, NM(2586), SITE(165134), t256334, uint32_t(1)); }); });
return Value((!truthy(get(c2_108052, NM(1167), SITE(165135))) && !!truthy(get(c2_108052, NM(109), SITE(165136)))));
}
// close3 155355
Value w18222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t256374 = false; set(self, NM(2399), Value(t256374), SITE(165181)); t256374; });
(void)({ Value t256376; t256376 = ({ const Value t256377 = get(self, NM(1603), SITE(165182)); if (t256377.none()) goto L256375; invoke(t256377, NM(101), SITE(165183), nullptr, uint32_t(0)); }); L256375: t256376; });
(void)({ const Value t256378 = null; set(self, NM(1603), t256378, SITE(165184)); t256378; });
(void)({ const Value t256379 = null; set(self, NM(329), t256379, SITE(165185)); t256379; });
return undefined;
}
// settle5 156391
Value f18323(Box* land3_108484) { 
if (!truthy(land3_108484->v)) {
return undefined;
}
(void)({ const Value t257900[] = {get(land3_108484->v, NM(174), SITE(166725))}; call(global(NM(1335), SITE(166724)), undefined, t257900, uint32_t(1)); });
Value f3_108504 = get(land3_108484->v, NM(116), SITE(166726));
(void)(land3_108484->v = null);
(void)call(f3_108504, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w18323(const Call& c) { (void)c; Box* land3_108484 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f18323(land3_108484)); }
// typed 158923
Value w18541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109370 = c[0]; 
Value n3_109371 = get(self, NM(1400), SITE(169199));
if (((!truthy(n3_109371) || !equal(get(self, NM(2537), SITE(169200)), TX(14310))) || less(lengthOf(({ const Value t260460 = s2_109370; ({ const Value t260461[] = {regex(TX(14315), "g"), TX(2)}; invoke(t260460, NM(1662), SITE(169201), t260461, uint32_t(2)); }); }), SITE(169202)), Value(4.0), 0))) {
return Value(false);
}
(void)({ const Value t260462 = TX(2); set(self, NM(3966), t260462, SITE(169203)); t260462; });
if (truthy(({ const Value t260463 = n3_109371; ({ const Value t260464[] = {s2_109370}; invoke(t260463, NM(17), SITE(169204), t260464, uint32_t(1)); }); }))) {
return Value(true);
}
(void)({ const Value t260465 = get(self, NM(60), SITE(169205)); ({ const Value t260466[] = {TX(14316), TX(5299), Value(3000.0)}; invoke(t260465, NM(1182), SITE(169206), t260466, uint32_t(3)); }); });
return Value(false);
}
// again 159437
Value w18586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261053 = self; invoke(t261053, NM(1398), SITE(169910), nullptr, uint32_t(0)); });
(void)({ const double t261054 = 0.0; set(self, NM(2379), Value(t261054), SITE(169911)); t261054; });
(void)({ const double t261055 = 0.0; set(self, NM(4007), Value(t261055), SITE(169912)); t261055; });
(void)({ const Value t261058 = ({ const Value t261056 = get(self, NM(142), SITE(169913)); ({ const Value t261057[] = {Value(function(w18587, "", 1, {}, 2))}; invoke(t261056, NM(70), SITE(169914), t261057, uint32_t(1)); }); }); set(self, NM(142), t261058, SITE(169915)); t261058; });
double one11_109523 = 0.0;
for (Walk t261059(({ Arr* t261060 = array(1); spread(t261060, get(self, NM(1482), SITE(169916))); Value{t261060}; })); t261059.next();) { Value v_109525 = t261059.now();
if ((({ Value t261061 = get(v_109525, NM(428), SITE(169917)); (num(t261061) - num(get(self, NM(174), SITE(169918)))); }) > 2.5)) {
(void)({ const Value t261062 = self; ({ const Value t261063[] = {v_109525, Value((truthy(({ const double t261064 = one11_109523; one11_109523 = (t261064 + 1.0); t261064; })) ? 0.9 : 2.5))}; invoke(t261062, NM(1131), SITE(169919), t261063, uint32_t(2)); }); });
}
}
return undefined;
}
// function 160048
Value w18659(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109758 = c[0]; 
return ({ const Value t262069 = b_109758; !truthy(t262069) ? t262069 : ({ const Value t262068[] = {Value(function(w18660, "", 2, {b_109758, self}, 2))}; construct(global(NM(3257), SITE(170890)), t262068, uint32_t(1)); }); });
}
// function 160253
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value e_109859 = c[0]; 
return Value((({ double t262574 = ({ Value t262571 = ({ const Value t262569[] = {e_109859, TX(1949), TX(6779), TX(11730)}; call(G.at16_5367, undefined, t262569, uint32_t(4)); }); (num(t262571) * num(({ Value t262570 = get(e_109859, NM(549), SITE(171269)); add(t262570, Value((0.8 * num(get(e_109859, NM(426), SITE(171270)))))); }))); }); (t262574 * num(add(Value(0.25), ({ const Value t262572 = e_109859; ({ const Value t262573[] = {Value(35.0), Value(130.0)}; invoke(t262572, NM(652), SITE(171271), t262573, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160343
Value w18791(const Call& c) { Globals& G = *now_; (void)c;     Value e_109942 = c[0]; 
return Value((({ double t263123 = ({ double t263120 = ({ Value t263117 = ({ const Value t263114 = e_109942; ({ const Value t263115[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t263114, NM(652), SITE(171539), t263115, uint32_t(3)); }); }); (num(t263117) * num(({ const Value t263116[] = {get(e_109942, NM(608), SITE(171540)), Value(20.0), Value(25.0)}; call(G.up3_5365, undefined, t263116, uint32_t(3)); }))); }); (t263120 * num(({ const Value t263118 = e_109942; ({ const Value t263119[] = {Value(4.0), Value(14.0)}; invoke(t263118, NM(624), SITE(171541), t263119, uint32_t(2)); }); }))); }); (t263123 * num(({ const Value t263121 = e_109942; ({ const Value t263122[] = {TX(486), TX(600), TX(2057)}; invoke(t263121, NM(81), SITE(171542), t263122, uint32_t(3)); }); }))); }) * 1.6));
}
// function 160452
Value w18886(const Call& c) { Globals& G = *now_; (void)c;     Value e_110040 = c[0]; 
return Value(({ Value t263769 = get(e_110040, NM(1078), SITE(171837)); (num(t263769) * num(({ const Value t263767 = ({ const Value t263766[] = {Value(14.5), Value(21.5)}; call(G.run6_5384, undefined, t263766, uint32_t(2)); }); ({ const Value t263768[] = {e_110040}; call(t263767, undefined, t263768, uint32_t(1)); }); }))); }));
}
// spl 160767
Value w19064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110250 = c[0]; Value x_110251 = c[1]; Value z_110252 = c[2]; Value t264998 = c[3]; if (t264998.undef()) t264998 = Value(0.0); Value h4_110253 = t264998; 
Value e_110254 = get(self, NM(472), SITE(172546)); double d_110255 = Jmax(5.0, Jhypot({(num(x_110251) - num(get(self, NM(1912), SITE(172547)))), num(z_110252), num(h4_110253)})); double low9_110256 = (less(h4_110253, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t265007 = ({ double t265005 = ({ double t265004 = (num(L5_110250) - (20.0 * std::log10(d_110255))); (t265004 - (low9_110256 * Jmin(9.0, (d_110255 * (truthy(({ const Value t265003 = ({ const Value t264999 = get(e_110254, NM(4095), SITE(172548)); ({ const Value t265000[] = {TX(2057)}; invoke(t264999, NM(84), SITE(172549), t265000, uint32_t(1)); }); }); truthy(t265003) ? t265003 : ({ const Value t265001 = get(e_110254, NM(4095), SITE(172550)); ({ const Value t265002[] = {TX(34)}; invoke(t265001, NM(84), SITE(172551), t265002, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t265005 - (truthy(get(e_110254, NM(4097), SITE(172552))) ? (Jmin(7.0, (1.5 + (d_110255 * 0.008))) * low9_110256) : 0.0)); }); (t265007 - (3.0 * num(({ const Value t265006[] = {Value(((num(get(e_110254, NM(505), SITE(172553))) - 4.0) / 8.0))}; call(G.lim4_5386, undefined, t265006, uint32_t(1)); })))); }));
}
// function 161384
Value w19133(const Call& c) { (void)c;     Value v_110539 = c[0]; 
return ({ const Value t266072 = get(get(v_110539, NM(124), SITE(173592)), NM(81), SITE(173593)); !truthy(t266072) ? t266072 : Value(!truthy(({ Value t266069; t266069 = ({ const Value t266070 = get(get(v_110539, NM(124), SITE(173594)), NM(296), SITE(173595)); if (t266070.none()) goto L266068; ({ const Value t266071[] = {TX(252)}; invoke(t266070, NM(202), SITE(173596), t266071, uint32_t(1)); }); }); L266068: t266069; }))); });
}
// stop 161384
Value w19136(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_110542 = c[0]; Value s2_110543 = c[1]; 
return ({ const Value t266075 = self; ({ const Value t266076[] = {v_110542, s2_110543}; invoke(t266075, NM(1131), SITE(173602), t266076, uint32_t(2)); }); });
}
// load 161399
static Sleeper g19141(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land3_110554 = c[0]; Value t266099 = c[1]; if (t266099.undef()) t266099 = null; Value index_110555 = t266099; 
(void)(land3_110554 = ({ const Value t266100[] = {land3_110554}; call(G.landOf2_5406, undefined, t266100, uint32_t(1)); }));
if (({ Value t266101 = get(self, NM(104), SITE(173619)); !equal(t266101, land3_110554); })) {
{
(void)({ const Value t266102 = self; ({ const Value t266103[] = {Value(0.4)}; invoke(t266102, NM(4129), SITE(173620), t266103, uint32_t(1)); }); });
for (Walk t266104(({ Arr* t266105 = array(1); spread(t266105, get(self, NM(1482), SITE(173621))); Value{t266105}; })); t266104.next();) { Value v_110556 = t266104.now();
(void)({ const Value t266106 = self; ({ const Value t266107[] = {v_110556, Value(0.4)}; invoke(t266106, NM(1131), SITE(173622), t266107, uint32_t(2)); }); });
}
(void)({ const Value t266108 = Value(array()); set(self, NM(142), t266108, SITE(173623)); t266108; });
(void)({ const Value t266109 = get(self, NM(1516), SITE(173624)); invoke(t266109, NM(478), SITE(173625), nullptr, uint32_t(0)); });
(void)({ const Value t266110 = null; set(self, NM(266), t266110, SITE(173626)); t266110; });
(void)({ const Value t266111 = get(self, NM(3264), SITE(173627)); invoke(t266111, NM(478), SITE(173628), nullptr, uint32_t(0)); });
(void)({ const Value t266112 = get(self, NM(4127), SITE(173629)); invoke(t266112, NM(478), SITE(173630), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t266113 = land3_110554; set(self, NM(104), t266113, SITE(173631)); t266113; });
if (truthy(get(self, NM(2113), SITE(173632)))) {
co_return undefined;
}
{ bool t266116 = false; Value t266115; try {
Value d_110557 = ({ const Value t266123 = index_110555; truthy(t266123) ? t266123 : (co_await Wait{({ const Value t266118 = self; Value t266117 = get(t266118, NM(2193), SITE(173633)); if (!truthy(t266117)) { t266117 = ({ const Value t266121 = ({ const Value t266119[] = {({ const Value t266120[] = {TX(14534), TX(13947)}; construct(global(NM(3575), SITE(173636)), t266120, uint32_t(2)); })}; call(global(NM(1329), SITE(173635)), undefined, t266119, uint32_t(1)); }); ({ const Value t266122[] = {Value(function(w19142, "", 1, {}, 2))}; invoke(t266121, NM(1340), SITE(173637), t266122, uint32_t(1)); }); }); set(t266118, NM(2193), t266117, SITE(173634)); } t266117; })}); });
(void)({ const Value t266124 = get(d_110557, NM(4001), SITE(173638)); set(self, NM(4001), t266124, SITE(173639)); t266124; });
(void)({ const Value t266125 = get(self, NM(4127), SITE(173640)); invoke(t266125, NM(478), SITE(173641), nullptr, uint32_t(0)); });
(void)({ const Value t266126 = get(d_110557, NM(2552), SITE(173642)); set(self, NM(4125), t266126, SITE(173643)); t266126; });
(void)({ const bool t266127 = true; set(self, NM(2113), Value(t266127), SITE(173644)); t266127; });
}
 catch (Thrown& t266114) { t266116 = true; t266115 = t266114.v; } if (t266116) { Value e_110559 = t266115;
(void)({ const Value t266128 = null; set(self, NM(2193), t266128, SITE(173645)); t266128; });
(void)({ const Value t266129 = global(NM(2510), SITE(173646)); ({ const Value t266130[] = {TX(14535), e_110559}; invoke(t266129, NM(32), SITE(173647), t266130, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19141(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19141(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162517
Value w19251(const Call& c) { (void)c;   const Value m3_111034 = c.fn->held_()[0];  const Value t267840 = listOf(c[0]); Value style_111038 = element(t267840, 0.0); Value l_111039 = element(t267840, 1.0); 
return ({ const Value t267845 = ({ const Value t267843 = ({ const Value t267841 = global(NM(50), SITE(175285)); ({ const Value t267842[] = {l_111039}; invoke(t267841, NM(112), SITE(175286), t267842, uint32_t(1)); }); }); ({ const Value t267844[] = {Value(function(w19252, "", 1, {m3_111034}, 2))}; invoke(t267843, NM(70), SITE(175287), t267844, uint32_t(1)); }); }); ({ const Value t267846[] = {Value(function(w19253, "", 1, {style_111038, m3_111034}, 2))}; invoke(t267845, NM(16), SITE(175288), t267846, uint32_t(1)); }); });
}
// busy 162919
Value w19332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t268497 = ({ const Value t268496 = global(NM(218), SITE(175814)); invoke(t268496, NM(219), SITE(175815), nullptr, uint32_t(0)); }); less(t268497, get(self, NM(1151), SITE(175816)), 0); }));
}
// sweeps 163364
Value w19399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_111477 = c[0]; 
Value B14_111478 = get(get(self, NM(2217), SITE(176454)), NM(365), SITE(176455));
{ double i_111479 = 0.0;
for (; ({ double t269153 = i_111479; less(Value(t269153), lengthOf(B14_111478, SITE(176456)), 0); }); (void)(i_111479 = (i_111479 + 11.0))) {
if (((less(element(B14_111478, (i_111479 + 9.0)), Value(0.0), 1) && less(element(B14_111478, (i_111479 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t269154 = element(B14_111478, i_111479); (num(t269154) - num(get(m3_111477, NM(7), SITE(176457)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t269157 = i_111479; ({ const double t269156 = ({ double t269155 = (num(get(m3_111477, NM(7), SITE(176458))) - 0.5); (t269155 - (chance() * 0.16)); }); put(B14_111478, Value(t269157), Value(t269156)); t269156; }); });
(void)({ double t269159 = (i_111479 + 1.0); ({ const double t269158 = (0.02 + (chance() * 0.1)); put(B14_111478, Value(t269159), Value(t269158)); t269158; }); });
(void)({ const double t269160 = 3.0; put(B14_111478, Value((i_111479 + 9.0)), Value(t269160)); t269160; });
}
}
} }
return undefined;
}
// wires 164443
Value w19479(const Call& c) { (void)c;      
return null;
}
// at 164443
Value w19481(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_111927 = c.fn->held_()[0]; const Value height_111931 = c.fn->held_()[1]; const Value a2_111930 = c.fn->held_()[2]; const Value s2_111928 = c.fn->held_()[3]; const Value H7_111929 = c.fn->held_()[4];  Value X_111937 = c[0]; Value t_111938 = c[1]; 
Value o_111939 = ({ Obj* t270659 = object(9); copyInto(t270659, ({ const Value t270660 = w_111927; ({ const Value t270661[] = {X_111937, t_111938}; invoke(t270660, NM(81), SITE(177622), t270661, uint32_t(2)); }); })); t270659->put(NM(42), f19475(X_111937, s2_111928, H7_111929, w_111927)); t270659->put(NM(648), Value(0.0)); t270659->put(NM(683), Value(0.0)); t270659->put(NM(722), Value(0.0)); t270659->put(NM(669), a2_111930); t270659->put(NM(695), null); t270659->put(NM(726), null); t270659->put(NM(462), null); Value{t270659}; }); Value h4_111940 = get(self, NM(504), SITE(177623));
if (truthy(h4_111940)) {
{
for (Keys t270662(h4_111940); t270662.next();) { Value k_111941 = t270662.now();
if (!truthy(({ const Value t270663 = G.PLACE4_5463; ({ const Value t270664[] = {k_111941}; invoke(t270663, NM(84), SITE(177624), t270664, uint32_t(1)); }); }))) {
(void)({ const Value t270665 = element(h4_111940, k_111941); put(o_111939, k_111941, t270665); t270665; });
}
}
}
}
return o_111939;
}
// function 164799
Value w19530(const Call& c) { (void)c;   const Value I2_112218 = c.fn->held_()[0]; const Value hz_112212 = c.fn->held_()[1]; const Value L5_112200 = c.fn->held_()[2]; const Value lit8_112203 = c.fn->held_()[3]; const double warm16_112215 = num(c.fn->held_()[4]); const Value cover3_112213 = c.fn->held_()[5]; const Value snow2_112206 = c.fn->held_()[6]; const Value here3_112201 = c.fn->held_()[7];  Value q2_112258 = c[0]; Value k_112259 = c[1]; Value t_112260 = c[2]; 
return f19526(q2_112258, 0.0, k_112259, t_112260, I2_112218, hz_112212, L5_112200, lit8_112203, warm16_112215, cover3_112213, snow2_112206, here3_112201);
}
// ink2 165021
Value f19559(Value q2_112467, Value L5_112450, Value K2_112445) { Globals& G = *now_; 
return ({ const Value t271800[] = {({ const Value t271801[] = {({ const Value t271802 = L5_112450; ({ const Value t271803[] = {q2_112467}; invoke(t271802, NM(193), SITE(178609), t271803, uint32_t(1)); }); }), q2_112467, Value((0.4 * num(get(K2_112445, NM(66), SITE(178610)))))}; call(G.mixc3_2579, undefined, t271801, uint32_t(3)); })}; call(G.css2_2578, undefined, t271800, uint32_t(1)); });
}
Value w19559(const Call& c) { (void)c; const Value L5_112450 = c.fn->held_()[0]; const Value K2_112445 = c.fn->held_()[1]; return Value(f19559(c[0], L5_112450, K2_112445)); }
// function 165710
Value w19620(const Call& c) { (void)c;   const Value T6_112706 = c.fn->held_()[0]; const Value v_112707 = c.fn->held_()[1];  Value o_112710 = c[0]; 
return Value(((((less(get(o_112710, NM(370), SITE(179005)), Value(0.0), 1) && !truthy(get(o_112710, NM(757), SITE(179006)))) && ({ Value t272226 = get(o_112710, NM(81), SITE(179007)); less(t272226, Value((num(get(T6_112706, NM(143), SITE(179008))) - 0.2)), 0); })) && ({ double t272229 = ({ Value t272227 = get(o_112710, NM(103), SITE(179009)); (num(t272227) - num(get(T6_112706, NM(103), SITE(179010)))); }); (t272229 > (((-num(({ Value t272228 = get(o_112710, NM(85), SITE(179011)); add(t272228, get(T6_112706, NM(85), SITE(179012))); }))) / 2.0) - 0.5)); })) && ({ double t272233 = ({ Value t272230 = get(o_112710, NM(103), SITE(179013)); (num(t272230) - num(get(T6_112706, NM(103), SITE(179014)))); }); (t272233 < ({ double t272232 = ((num(({ Value t272231 = get(o_112710, NM(85), SITE(179015)); add(t272231, get(T6_112706, NM(85), SITE(179016))); })) / 2.0) + 0.5); (t272232 + (Jmax(0.0, (num(v_112707) - num(get(o_112710, NM(296), SITE(179017))))) * 1.2)); })); })));
}
// clear 166350
Value w19666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t273025 = 0.0; set(self, NM(1632), Value(t273025), SITE(179832)); t273025; });
(void)({ const Value t273027 = ({ const Value t273026 = null; set(self, NM(220), t273026, SITE(179833)); t273026; }); set(self, NM(1291), t273027, SITE(179834)); t273027; });
(void)({ const Value t273028 = ({ 0.0; undefined; }); set(self, NM(1313), t273028, SITE(179835)); t273028; });
return undefined;
}
// bendAt 166841
Value w19705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113141 = c[0]; 
Value t_113142 = get(self, NM(3870), SITE(180434)); Value w_113143 = get(t_113142, NM(515), SITE(180435)); Value C7_113144 = ({ Value t273649; t273649 = ({ const Value t273650 = get(t_113142, NM(2540), SITE(180436)); if (t273650.none()) goto L273648; get(t273650, NM(1831), SITE(180437)); }); L273648: t273649; });
if (truthy(({ Value t273652; t273652 = ({ const Value t273653 = C7_113144; if (t273653.none()) goto L273651; get(t273653, NM(81), SITE(180438)); }); L273651: t273652; }))) {
return get(({ const Value t273654 = C7_113144; ({ const Value t273655[] = {s2_113141}; invoke(t273654, NM(81), SITE(180439), t273655, uint32_t(1)); }); }), NM(722), SITE(180440));
}
if (!truthy(get(self, NM(710), SITE(180441)))) {
return get(({ const Value t273656 = w_113143; ({ const Value t273657[] = {s2_113141, Value(12.0)}; invoke(t273656, NM(81), SITE(180442), t273657, uint32_t(2)); }); }), NM(722), SITE(180443));
}
Value A3_113145 = ({ Value t273659; t273659 = ({ const Value t273660 = get(t_113142, NM(1603), SITE(180444)); if (t273660.none()) goto L273658; get(t273660, NM(1510), SITE(180445)); }); L273658: t273659; }); Value k_113146 = (equal(({ Value t273667; t273667 = ({ const Value t273668 = A3_113145; if (t273668.none()) goto L273666; get(t273668, NM(4), SITE(180451)); }); L273666: t273667; }), w_113143) ? get(A3_113145, NM(1565), SITE(180446)) : (equal(({ Value t273664; t273664 = ({ const Value t273665 = get(self, NM(3064), SITE(180449)); if (t273665.none()) goto L273663; get(t273665, NM(4), SITE(180450)); }); L273663: t273664; }), w_113143) ? get(self, NM(3064), SITE(180447)) : ({ const Value t273662 = ({ const Value t273661[] = {w_113143}; construct(G.Track_4167, t273661, uint32_t(1)); }); set(self, NM(3064), t273662, SITE(180448)); t273662; })));
return get(({ const Value t273669 = k_113146; ({ const Value t273670[] = {s2_113141, G.PL2_5548}; invoke(t273669, NM(81), SITE(180452), t273670, uint32_t(2)); }); }), NM(152), SITE(180453));
}
// halt 167106
Value w19725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ds_113267 = c[0]; Value v_113268 = c[1]; 
Value T6_113269 = get(self, NM(807), SITE(180740)); Value t_113270 = get(self, NM(3870), SITE(180741)); Value mir2_113271 = ({ Value t273966; t273966 = ({ const Value t273968 = ({ const Value t273967 = get(t_113270, NM(1603), SITE(180742)); if (t273967.none()) goto L273965; get(t273967, NM(1510), SITE(180743)); }); if (t273968.none()) goto L273965; get(t273968, NM(173), SITE(180744)); }); L273965: t273966; }); Value O2_113272 = get(self, NM(104), SITE(180745));
if (truthy(({ const bool t273972 = ((((!truthy(ds_113267) || !truthy(get(self, NM(710), SITE(180746)))) || !truthy(O2_113272)) || !truthy(mir2_113271)) || !truthy(({ Value t273970; t273970 = ({ const Value t273971 = T6_113269; if (t273971.none()) goto L273969; get(t273971, NM(518), SITE(180747)); }); L273969: t273970; }))); t273972 ? Value(t273972) : get(get(t_113270, NM(515), SITE(180748)), NM(457), SITE(180749)); }))) {
return ds_113267;
}
Value s2_113273 = get(t_113270, NM(1912), SITE(180750)); double L5_113274 = (num(get(get(self, NM(1077), SITE(180751)), NM(85), SITE(180752))) / 2.0); double h4_113275 = (num(get(get(self, NM(1077), SITE(180753)), NM(4), SITE(180754))) / 2.0); Value y_113276 = get(get(self, NM(150), SITE(180755)), NM(8), SITE(180756)); double d_113277 = Jsign(num(ds_113267));
double r4_113278 = std::fabs(num(ds_113267)); Value at19_113279 = null;
for (Walk t273973(({ const Value t273974 = self; ({ const Value t273975[] = {O2_113272, T6_113269, mir2_113271, Value(({ double t273976 = ((num(s2_113273) - L5_113274) - 1.0); (t273976 - r4_113278); })), ({ Value t273977 = add(add(s2_113273, Value(L5_113274)), Value(1.0)); add(t273977, Value(r4_113278)); })}; invoke(t273974, NM(1851), SITE(180757), t273975, uint32_t(5)); }); })); t273973.next();) { Value b_113282 = t273973.now();
{
if (truthy(element(b_113282, 4.0))) {
continue;
}
if (({ double t273979 = ({ double t273978 = (num(add(element(b_113282, 3.0), Value(h4_113275))) - num(y_113276)); Jmin(t273978, ((num(y_113276) - num(element(b_113282, 2.0))) + h4_113275)); }); (t273979 <= G.GLANCE_5552); })) {
continue;
}
double gap3_113283 = ((d_113277 > 0.0) ? ((num(element(b_113282, 0.0)) - num(s2_113273)) - L5_113274) : ({ double t273980 = (num(s2_113273) - L5_113274); (t273980 - num(element(b_113282, 1.0))); }));
if (((gap3_113283 < (-0.7)) || (gap3_113283 >= r4_113278))) {
continue;
}
(void)(r4_113278 = Jmax(0.0, gap3_113283));
(void)(at19_113279 = b_113282);
}
}
if (!truthy(at19_113279)) {
return ds_113267;
}
double a2_113280 = std::fabs(num(v_113268)); double w_113281 = (num(({ const Value t273981 = global(NM(218), SITE(180758)); invoke(t273981, NM(219), SITE(180759), nullptr, uint32_t(0)); })) / 1000.0);
if (((a2_113280 > 0.6) && !((w_113281 - num(({ const Value t273982 = get(self, NM(4200), SITE(180760)); truthy(t273982) ? t273982 : Value((-9.0)); }))) < 0.5))) {
{
(void)({ const double t273983 = w_113281; set(self, NM(4200), Value(t273983), SITE(180761)); t273983; });
(void)({ const Value t273984 = get(t_113270, NM(3876), SITE(180762)); ({ const Value t273985[] = {TX(3010), made(SHAPE(1211), {Value(143.0), Value((a2_113280 * 3.6))})}; invoke(t273984, NM(2539), SITE(180763), t273985, uint32_t(2)); }); });
(void)({ const Value t273986 = self; ({ const Value t273987[] = {({ const Value t273988[] = {Value((a2_113280 / 12.0))}; call(G.clamp34_5549, undefined, t273988, uint32_t(1)); }), Value(0.0)}; invoke(t273986, NM(1852), SITE(180764), t273987, uint32_t(2)); }); });
(void)({ const Value t273989 = get(t_113270, NM(1460), SITE(180765)); ({ const Value t273990[] = {Value((1.2 + Jmin(2.0, (a2_113280 / 7.0))))}; invoke(t273989, NM(860), SITE(180766), t273990, uint32_t(1)); }); });
if (truthy(get(t_113270, NM(2201), SITE(180767)))) {
(void)({ const double t273991 = 1.0; set(get(t_113270, NM(2201), SITE(180768)), NM(1852), Value(t273991), SITE(180769)); t273991; });
}
(void)({ Value t273993; t273993 = ({ const Value t273994 = get(t_113270, NM(2540), SITE(180770)); if (t273994.none()) goto L273992; const Value t273995 = get(t273994, NM(196), SITE(180771)); if (t273995.none()) goto L273992; ({ const Value t273996[] = {Value(Jmin(14.0, (a2_113280 * 0.55)))}; call(t273995, t273994, t273996, uint32_t(1)); }); }); L273992: t273993; });
(void)({ const double t273997 = d_113277; set(self, NM(1877), Value(t273997), SITE(180772)); t273997; });
(void)({ const double t273998 = w_113281; set(self, NM(4221), Value(t273998), SITE(180773)); t273998; });
}
} else {
(void)({ const Value t273999 = get(t_113270, NM(3876), SITE(180774)); ({ const Value t274000[] = {TX(3010), made(SHAPE(1211), {Value(143.0), Value(0.0)})}; invoke(t273999, NM(2539), SITE(180775), t274000, uint32_t(2)); }); });
}
(void)({ const double t274001 = 0.0; set(get(self, NM(150), SITE(180776)), NM(866), Value(t274001), SITE(180777)); t274001; });
return Value((d_113277 * r4_113278));
}
// draw 168721
Value w19858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113881 = c[0]; 
if (!truthy(get(self, NM(2540), SITE(183621)))) {
(void)({ const Value t276552 = null; set(G.HUD_71, NM(2540), t276552, SITE(183622)); t276552; });
}
(void)({ const Value t276553 = get(self, NM(103), SITE(183623)); ({ const Value t276554[] = {Value(!truthy(({ const Value t276558 = get(self, NM(1850), SITE(183624)); !truthy(t276558) ? t276558 : ({ Value t276556; t276556 = ({ const Value t276557 = get(self, NM(1603), SITE(183625)); if (t276557.none()) goto L276555; get(t276557, NM(280), SITE(183626)); }); L276555: t276556; }); })))}; invoke(t276553, NM(2650), SITE(183627), t276554, uint32_t(1)); }); });
{ Finally fin_276559([&] {
(void)({ const Value t276560 = get(self, NM(103), SITE(183628)); invoke(t276560, NM(101), SITE(183629), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t276561 = self; ({ const Value t276562[] = {t_113881}; invoke(t276561, NM(193), SITE(183630), t276562, uint32_t(1)); }); });
}
}
return undefined;
}
// u16 169322
double f19928(double i_114194, Value b_114184) { 
return ({ double t277633 = double(int32_t(u32(num(element(b_114184, i_114194))) << (u32(8.0) & 31))); double(i32(t277633) | i32(num(element(b_114184, (i_114194 + 1.0))))); });
}
// up6 169613
Value w19962(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_114332 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_114359 = c[0]; 
if ((!truthy(f3_114332->v) || ({ Value t277951 = get(e_114359, NM(2575), SITE(185088)); !equal(t277951, get(f3_114332->v, NM(80), SITE(185089))); }))) {
return undefined;
}
Value q2_114360 = f3_114332->v; Value a2_114361 = get(self, NM(1576), SITE(185090));
(void)(f3_114332->v = null);
(void)({ const Value t277952 = ({ 0.0; undefined; }); set(self, NM(1576), t277952, SITE(185091)); t277952; });
if (!truthy(get(q2_114360, NM(220), SITE(185092)))) {
return undefined;
}
double d_114362 = (num(a2_114361) - num(get(q2_114360, NM(81), SITE(185093)))); double fast_114363 = ((((std::fabs(num(get(q2_114360, NM(296), SITE(185094)))) > 0.35) && (({ Value t277954 = ({ const Value t277953 = global(NM(218), SITE(185095)); invoke(t277953, NM(219), SITE(185096), nullptr, uint32_t(0)); }); (num(t277954) - num(get(q2_114360, NM(174), SITE(185097)))); }) < 120.0)) && !(Jsign(num(get(q2_114360, NM(296), SITE(185098)))) == Jsign(d_114362))) ? Jsign(d_114362) : 0.0);
(void)({ const Value t277955 = a2_114361; set(self, NM(81), t277955, SITE(185099)); t277955; });
(void)({ const Value t277956 = self; ({ const Value t277957[] = {Value(({ double t277959 = Jround(num(get(q2_114360, NM(81), SITE(185100)))); (t277959 + ({ const double t277958 = fast_114363; truthy(t277958) ? t277958 : ((std::fabs(d_114362) > 0.4) ? Jsign(d_114362) : 0.0); })); }))}; invoke(t277956, NM(1136), SITE(185101), t277957, uint32_t(1)); }); });
(void)({ const Value t277960[] = {Value(function(w19963, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(223), SITE(185102)), undefined, t277960, uint32_t(2)); });
return undefined;
}
// fill 169778
Value w19988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_114407 = c[0]; Value j_114408 = c[1]; 
Value w_114409 = get(f3_114407, NM(3865), SITE(185280)); Value h4_114410 = get(f3_114407, NM(3907), SITE(185281)); Value c2_114411 = ({ const Value t278121 = f3_114407; ({ const Value t278122[] = {TX(19)}; invoke(t278121, NM(2586), SITE(185282), t278122, uint32_t(1)); }); });
if ((!truthy(w_114409) || !truthy(h4_114410))) {
return undefined;
}
double k_114412 = ({ double t278123 = (num(w_114409) / num(get(j_114408, NM(4), SITE(185283)))); Jmax(t278123, (num(h4_114410) / num(get(j_114408, NM(140), SITE(185284))))); }); double W9_114413 = (num(get(j_114408, NM(4), SITE(185285))) * k_114412); double H7_114414 = (num(get(j_114408, NM(140), SITE(185286))) * k_114412);
(void)({ Value t278127 = get(c2_114411, NM(22), SITE(185288)); ({ const Value t278126 = add(({ const Value t278124 = Value(W9_114413); ({ const Value t278125[] = {Value(1.0)}; invoke(t278124, NM(437), SITE(185287), t278125, uint32_t(1)); }); }), TX(8)); set(t278127, NM(29), t278126, SITE(185289)); t278126; }); });
(void)({ Value t278131 = get(c2_114411, NM(22), SITE(185291)); ({ const Value t278130 = add(({ const Value t278128 = Value(H7_114414); ({ const Value t278129[] = {Value(1.0)}; invoke(t278128, NM(437), SITE(185290), t278129, uint32_t(1)); }); }), TX(8)); set(t278131, NM(42), t278130, SITE(185292)); t278130; }); });
(void)({ Value t278135 = get(c2_114411, NM(22), SITE(185294)); ({ const Value t278134 = add(({ const Value t278132 = Value(((num(w_114409) - W9_114413) / 2.0)); ({ const Value t278133[] = {Value(1.0)}; invoke(t278132, NM(437), SITE(185293), t278133, uint32_t(1)); }); }), TX(8)); set(t278135, NM(12), t278134, SITE(185295)); t278134; }); });
(void)({ Value t278139 = get(c2_114411, NM(22), SITE(185297)); ({ const Value t278138 = add(({ const Value t278136 = Value(((num(h4_114410) - H7_114414) / 2.0)); ({ const Value t278137[] = {Value(1.0)}; invoke(t278136, NM(437), SITE(185296), t278137, uint32_t(1)); }); }), TX(8)); set(t278139, NM(13), t278138, SITE(185298)); t278138; }); });
(void)({ Value t278141 = get(f3_114407, NM(105), SITE(185299)); ({ const Value t278140 = add(add(w_114409, TX(2687)), h4_114410); set(t278141, NM(81), t278140, SITE(185300)); t278140; }); });
return undefined;
}
// wears2 171284
Value w20109(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_114975 = c[0]; 
return (truthy(get(b_114975, NM(1614), SITE(186984))) ? get(b_114975, NM(1232), SITE(186980)) : ({ Value t279897 = get(self, NM(1000), SITE(186981)); element(t279897, ({ const Value t279895 = get(self, NM(2181), SITE(186982)); ({ const Value t279896[] = {b_114975}; invoke(t279895, NM(229), SITE(186983), t279896, uint32_t(1)); }); })); }));
}
// log 172603
Value w20258(const Call& c) { (void)c;     Value x_115235 = c[0]; Value k_115236 = c[1]; 
return glue({TX(15402), (equal(k_115236, TX(2651)) ? TX(15403) : TX(15404))});
}
// none 173027
Value w20380(const Call& c) { (void)c;      
return TX(15877);
}
// tease 173035
Value w20383(const Call& c) { (void)c;      
return TX(15879);
}
// q4 174380
Value w20585(const Call& c) { (void)c;     Value q2_115692 = c[0]; 
return Value(equal(get(q2_115692, NM(152), SITE(188341)), TX(2744)));
}
// ok 174569
Value w20661(const Call& c) { (void)c;     Value s2_115771 = c[0]; 
return ({ const Value t281215 = get(s2_115771, NM(1516), SITE(188454)); ({ const Value t281216[] = {Value(function(w20662, "", 1, {s2_115771}, 2))}; invoke(t281215, NM(73), SITE(188455), t281216, uint32_t(1)); }); });
}
// rescue 175089
Value w20758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115981 = c[0]; 
(void)({ const Value t281950[] = {s2_115981}; call(G.free2_5944, undefined, t281950, uint32_t(1)); });
(void)({ const Value t281951[] = {Value(less(get(s2_115981, NM(2121), SITE(188965)), Value(0.0), 0)), TX(16125)}; call(G.need2_5943, undefined, t281951, uint32_t(2)); });
double v_115982 = ((-num(get(s2_115981, NM(2121), SITE(188966)))) + 500.0);
(void)({ const Value t281957 = ({ Obj* t281952 = object(3); copyInto(t281952, get(s2_115981, NM(2190), SITE(188967))); t281952->put(NM(12), add(({ const Value t281956 = ({ Value t281954; t281954 = ({ const Value t281955 = get(s2_115981, NM(2190), SITE(188968)); if (t281955.none()) goto L281953; get(t281955, NM(12), SITE(188969)); }); L281953: t281954; }); truthy(t281956) ? t281956 : Value(0.0); }), Value(Jround((v_115982 * 1.12))))); t281952->put(NM(1313), Value(v_115982)); Value{t281952}; }); set(s2_115981, NM(2190), t281957, SITE(188970)); t281957; });
(void)f5776(s2_115981, Value(v_115982), TX(3354));
(void)({ const Value t281958[] = {s2_115981, glue({({ const Value t281959[] = {Value(v_115982)}; call(G.money_5756, undefined, t281959, uint32_t(1)); }), TX(16126)}), TX(3031)}; call(G.note_5833, undefined, t281958, uint32_t(3)); });
return undefined;
}
// RANK 176570
Value w20866(const Call& c) { (void)c;     Value q2_116219 = c[0]; 
return (truthy(get(q2_116219, NM(1580), SITE(189636))) ? Value(3.0) : (equal(get(q2_116219, NM(221), SITE(189635)), TX(3553)) ? Value(12.0) : (truthy(get(q2_116219, NM(127), SITE(189634))) ? Value(9.0) : ({ const Value t282724 = ({ Value t282723 = made(SHAPE(2849), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t282723, get(q2_116219, NM(83), SITE(189633))); }); !t282724.none() ? t282724 : Value(0.0); }))));
}
// pumping 177332
Value w21122(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_6055;
}
// mixc15 177502
Value w21124(const Call& c) { (void)c;     Value a2_116762 = c[0]; Value b_116763 = c[1]; Value u_116764 = c[2]; 
return ({ const Value t284847 = a2_116762; ({ const Value t284848[] = {Value(function(w21125, "", 2, {b_116763, u_116764}, 2))}; invoke(t284847, NM(16), SITE(192036), t284848, uint32_t(1)); }); });
}
// constructor 177975
Value w21177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t285032 = construct(G.Scene3_5109, nullptr, uint32_t(0)); set(self, NM(1254), t285032, SITE(192246)); t285032; });
(void)({ Value t285035 = get(self, NM(1254), SITE(192249)); ({ const bool t285034 = ({ const bool t285033 = true; set(get(self, NM(1254), SITE(192247)), NM(1311), Value(t285033), SITE(192248)); t285033; }); set(t285035, NM(1092), Value(t285034), SITE(192250)); t285034; }); });
return self;
}
// cups 179147
Value w21316(const Call& c) { (void)c;     Value p_117194 = c[0]; Value V5_117195 = c[1]; Value P15_117196 = c[2]; Value s2_117197 = c[3]; 
Value n3_117198 = ({ const Value t285920 = get(s2_117197, NM(3463), SITE(192959)); !t285920.none() ? t285920 : Value(2.0); }); Value q2_117199 = ({ const Value t285921 = listed({listed({TX(4255), Value(0.68), Value(0.205)}), listed({TX(4252), Value(0.16), Value((-0.01))}), listed({TX(4250), Value(1.04), Value(0.735)}), listed({TX(4256), Value(0.76), Value(0.65)}), listed({TX(4251), Value(0.3), Value(0.5)})}); ({ const Value t285922[] = {Value(0.0), n3_117198}; invoke(t285921, NM(74), SITE(192960), t285922, uint32_t(2)); }); });
for (Walk t285923(q2_117199); t285923.next();) { const Value t285924 = listOf(t285923.now()); Value id_117200 = element(t285924, 0.0); Value a2_117201 = element(t285924, 1.0); Value b_117202 = element(t285924, 2.0);
{
Value t_117203 = element(get(P15_117196, NM(81), SITE(192961)), id_117200);
if (truthy(t_117203)) {
(void)({ const Value t285925 = p_117194; ({ const Value t285926[] = {({ const Value t285927 = V5_117195; ({ const Value t285928[] = {add(get(t_117203, NM(7), SITE(192962)), a2_117201)}; invoke(t285927, NM(481), SITE(192963), t285928, uint32_t(1)); }); }), Value(({ Value t285930 = get(V5_117195, NM(456), SITE(192964)); (num(t285930) - ({ Value t285929 = add(get(t_117203, NM(8), SITE(192965)), b_117202); (num(t285929) * num(get(V5_117195, NM(152), SITE(192966)))); })); })), Value(function(w21317, "", 1, {q2_117199, id_117200}, 2))}; invoke(t285925, NM(81), SITE(192967), t285926, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 179294
Value w21337(const Call& c) { (void)c;   const Value c2_117258 = c.fn->held_()[0];  Value p_117259 = c[0]; 
return ({ Value t286087 = get(c2_117258, NM(103), SITE(193049)); f6191(p_117259, 1.05, 1.5, t286087, get(c2_117258, NM(174), SITE(193050))); });
}
// function 179386
Value w21365(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117319 = c.fn->held_()[0];  Value p2_117325 = c[0]; 
(void)({ const Value t286264[] = {p2_117325, made(SHAPE(929), {get(c2_117319, NM(174), SITE(193222))})}; call(G.mouse_2481, undefined, t286264, uint32_t(2)); });
(void)({ const Value t286265 = p2_117325; ({ const Value t286266[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4569), TX(4297), Value(0.003)}; invoke(t286265, NM(61), SITE(193223), t286266, uint32_t(7)); }); });
return undefined;
}
// answer 179455
Value w21379(const Call& c) { (void)c;     Value shop2_117390 = c[0]; Value id_117391 = c[1]; Value n3_117392 = c[2]; Value S44_117393 = c[3]; 
if ((equal(id_117391, TX(1370)) || equal(id_117391, TX(4260)))) {
{
(void)({ const Value t286380[] = {TX(11932)}; call(S44_117393, undefined, t286380, uint32_t(1)); });
if ((equal(n3_117392, Value(3.0)) && !truthy(get(shop2_117390, NM(2253), SITE(193337))))) {
(void)({ const Value t286381 = shop2_117390; ({ const Value t286382[] = {TX(3160), TX(16951), Value(0.6)}; invoke(t286381, NM(4409), SITE(193338), t286382, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_117391, TX(4253))) {
{
(void)({ const Value t286383[] = {TX(4714), Value((-6.0))}; call(S44_117393, undefined, t286383, uint32_t(2)); });
if ((!truthy(get(shop2_117390, NM(2253), SITE(193339))) && equal(n3_117392, Value(1.0)))) {
(void)({ const Value t286384 = shop2_117390; ({ const Value t286385[] = {TX(3160), TX(16952), Value(0.5)}; invoke(t286384, NM(4409), SITE(193340), t286385, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_117391, TX(4257))) {
{
(void)({ const Value t286386[] = {TX(4247), Value((-8.0))}; call(S44_117393, undefined, t286386, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117391, TX(4258))) {
{
(void)({ const Value t286387[] = {TX(1589), Value((-6.0))}; call(S44_117393, undefined, t286387, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_117391, TX(4256)) || equal(id_117391, TX(4254)))) {
{
(void)({ const Value t286388[] = {TX(16953)}; call(S44_117393, undefined, t286388, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t286389 = id_117391; ({ const Value t286390[] = {TX(1784)}; invoke(t286389, NM(201), SITE(193341), t286390, uint32_t(1)); }); }))) {
{
(void)({ const Value t286391[] = {TX(751)}; call(S44_117393, undefined, t286391, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// LIVE 179793
Value w21475(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_6183;
}
// function 180398
Value w21541(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117670 = c[0]; 
return ({ const Value t287123[] = {p3_117670, Value(0.14), TX(4387)}; call(G.spanner_2463, undefined, t287123, uint32_t(3)); });
}
// function 180901
Value w21571(const Call& c) { (void)c;   const Value d_117741 = c.fn->held_()[0];  Value p3_117760 = c[0]; 
(void)({ const Value t287474 = p3_117760; ({ const Value t287475[] = {TX(17088), f21566(listed({Value(110.0), Value(100.0), Value(54.0)}), d_117741)}; invoke(t287474, NM(473), SITE(194099), t287475, uint32_t(2)); }); });
(void)({ const Value t287476 = p3_117760; ({ const Value t287477[] = {Value(0.064), Value(0.015), Value(0.014), f21566(listed({Value(140.0), Value(140.0), Value(90.0)}), d_117741), Value(0.0)}; invoke(t287476, NM(171), SITE(194100), t287477, uint32_t(5)); }); });
(void)({ const Value t287478 = p3_117760; ({ const Value t287479[] = {TX(1945), Value(0.0), Value(0.008), Value(0.035), TX(4485)}; invoke(t287478, NM(174), SITE(194101), t287479, uint32_t(5)); }); });
return undefined;
}
// state3 181025
Value w21607(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117839 = c[0]; Value s2_117840 = c[1]; Value r4_117841 = c[2]; Value touch3_117842 = c[3]; Value n3_117843 = c[4]; 
Value H7_117844 = ({ const Value t287647 = get(get(shop2_117839, NM(779), SITE(194278)), NM(690), SITE(194279)); truthy(t287647) ? t287647 : G.NONE11_6204; });
if (truthy(({ Value t287649; t287649 = ({ const Value t287650 = get(shop2_117839, NM(142), SITE(194280)); if (t287650.none()) goto L287648; get(t287650, NM(143), SITE(194281)); }); L287648: t287649; }))) {
return ({ Obj* t287651 = object(2); copyInto(t287651, ({ const Value t287652[] = {shop2_117839, s2_117840}; call(G.state2_6187, undefined, t287652, uint32_t(2)); })); t287651->put(NM(4413), ({ const Value t287653[] = {({ Obj* t287654 = object(2); copyInto(t287654, s2_117840); t287654->put(NM(98), Value(1.0)); Value{t287654}; })}; call(G.key5_6181, undefined, t287653, uint32_t(1)); })); Value{t287651}; });
}
return made(SHAPE(2960), {Value((truthy(({ const bool t287657 = less(({ const Value t287655[] = {TX(4492)}; call(touch3_117842, undefined, t287655, uint32_t(1)); }), Value(8.0), 0); t287657 ? Value(t287657) : ({ const Value t287656 = get(s2_117840, NM(4420), SITE(194282)); !truthy(t287656) ? t287656 : Value((Jmod(std::floor((num(get(shop2_117839, NM(174), SITE(194283))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t287658[] = {TX(77)}; call(touch3_117842, undefined, t287658, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t287659[] = {TX(4092)}; call(n3_117843, undefined, t287659, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r4_117841, TX(17110))), (truthy(lengthOf(get(H7_117844, NM(2199), SITE(194288)), SITE(194289))) ? ({ const Value t287667 = ({ Value t287661; t287661 = ({ const Value t287662 = get(shop2_117839, NM(2428), SITE(194284)); const Value t287663 = get(t287662, NM(2146), SITE(194285)); if (t287663.none()) goto L287660; ({ const Value t287664[] = {({ const Value t287665 = get(H7_117844, NM(2199), SITE(194286)); ({ const Value t287666[] = {Value((-1.0))}; invoke(t287665, NM(81), SITE(194287), t287666, uint32_t(1)); }); })}; call(t287663, t287662, t287664, uint32_t(1)); }); }); L287660: t287661; }); !t287667.none() ? t287667 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t287672 = listed({Value(double(i32((num(get(H7_117844, NM(260), SITE(194290))) / 5.0)) | i32(0.0))), get(H7_117844, NM(2294), SITE(194291)), get(H7_117844, NM(1224), SITE(194292)), lengthOf(get(H7_117844, NM(2199), SITE(194293)), SITE(194294)), lengthOf(get(H7_117844, NM(1485), SITE(194295)), SITE(194296)), get(H7_117844, NM(1516), SITE(194297)), ({ const Value t287670 = ({ const Value t287668 = global(NM(50), SITE(194298)); ({ const Value t287669[] = {get(H7_117844, NM(38), SITE(194299))}; invoke(t287668, NM(112), SITE(194300), t287669, uint32_t(1)); }); }); ({ const Value t287671[] = {TX(2)}; invoke(t287670, NM(17), SITE(194301), t287671, uint32_t(1)); }); })}); ({ const Value t287673[] = {TX(2884)}; invoke(t287672, NM(17), SITE(194302), t287673, uint32_t(1)); }); }), Value(less(({ const Value t287674[] = {TX(1784)}; call(touch3_117842, undefined, t287674, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t287677 = double(i32(num(({ const Value t287675[] = {TX(1784)}; call(n3_117843, undefined, t287675, uint32_t(1)); }))) & i32(1.0)); !truthy(t287677) ? Value(t287677) : Value(less(({ const Value t287676[] = {TX(1784)}; call(touch3_117842, undefined, t287676, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t287678[] = {TX(1784)}; call(touch3_117842, undefined, t287678, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t287679[] = {TX(4096)}; call(touch3_117842, undefined, t287679, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r4_117841, TX(17111))), Value(equal(r4_117841, TX(17112))), Value(equal(r4_117841, TX(1478))), Value(equal(r4_117841, TX(2618))), Value(equal(r4_117841, TX(17113))), Value(equal(r4_117841, TX(17114))), Value(equal(r4_117841, TX(17115))), Value(equal(r4_117841, TX(63))), Value(equal(r4_117841, TX(17116)))});
}
// at 181200
Value w21629(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117900 = c.fn->held_()[0]; const Value t0_117902 = c.fn->held_()[1];  Value t_117903 = c[0]; 
return made(SHAPE(2955), {({ const Value t287841 = w_117900; ({ const Value t287842[] = {t_117903}; invoke(t287841, NM(81), SITE(194417), t287842, uint32_t(1)); }); }), made(SHAPE(2966), {({ const Value t287843[] = {t_117903, add(t0_117902, Value(0.2)), add(t0_117902, Value(3.5))}; call(G.on6_6195, undefined, t287843, uint32_t(3)); })})});
}
// function 181593
Value w21703(const Call& c) { (void)c;     Value c2_118067 = c[0]; 
const Value t288394 = c2_118067; needObject(t288394); Value P15_118068 = get(t288394, NM(892), SITE(194742)); Value V5_118069 = get(t288394, NM(806), SITE(194743)); Value t_118070 = get(t288394, NM(174), SITE(194744)); double u_118071 = Jmod((num(t_118070) * 0.5), 7.0);
if (!equal(get(get(get(c2_118067, NM(606), SITE(194745)), NM(779), SITE(194746)), NM(2161), SITE(194747)), TX(770))) {
return undefined;
}
Value a2_118072 = add(add(get(P15_118068, NM(186), SITE(194748)), Value(1.2)), Value(((u_118071 < 2.0) ? 0.0 : ((u_118071 < 3.0) ? ((u_118071 - 2.0) * 0.5) : ((u_118071 < 5.5) ? 0.5 : (0.5 - (((u_118071 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t288395 = get(c2_118067, NM(124), SITE(194749)); ({ const Value t288396[] = {({ const Value t288397 = c2_118067; ({ const Value t288398[] = {a2_118072}; invoke(t288397, NM(481), SITE(194750), t288398, uint32_t(1)); }); }), Value(({ Value t288399 = get(V5_118069, NM(456), SITE(194751)); (num(t288399) - (0.84 * num(get(V5_118069, NM(152), SITE(194752))))); })), Value(function(w21704, "", 1, {Value(u_118071)}, 2))}; invoke(t288395, NM(81), SITE(194753), t288396, uint32_t(3)); }); });
return undefined;
}
// at 183461
Value w21880(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118561 = c.fn->held_()[0]; const Value t0_118562 = c.fn->held_()[1];  Value t_118563 = c[0]; 
return made(SHAPE(2997), {({ const Value t289387 = w_118561; ({ const Value t289388[] = {t_118563}; invoke(t289387, NM(81), SITE(195412), t289388, uint32_t(1)); }); }), made(SHAPE(1128), {Value(({ double t289392 = ({ Value t289391 = ({ const Value t289389[] = {t_118563, Value(0.0), Value(0.6)}; call(G.S40_6327, undefined, t289389, uint32_t(3)); }); (num(t289391) * (1.0 - num(({ const Value t289390[] = {t_118563, Value((num(get(w_118561, NM(174), SITE(195413))) - 1.2)), Value((num(get(w_118561, NM(174), SITE(195414))) - 0.5))}; call(G.S40_6327, undefined, t289390, uint32_t(3)); })))); }); (t289392 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_118563) - num(t0_118562)) - 2.7)) * 6.0))))); }))})});
}
// function 183468
Value w21885(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118571 = c.fn->held_()[0]; const Value a2_118567 = c.fn->held_()[1]; const Value P15_118566 = c.fn->held_()[2];  Value p_118572 = c[0]; 
Value u_118573 = ({ const Value t289410[] = {t_118571, Value(0.6), Value(4.8)}; call(G.S40_6327, undefined, t289410, uint32_t(3)); }); Value x_118574 = ({ const Value t289411[] = {add(a2_118567, Value(0.3)), Value((num(get(P15_118566, NM(117), SITE(195429))) - 1.3)), u_118573}; call(G.mix27_6324, undefined, t289411, uint32_t(3)); });
{ double n3_118575 = 0.0;
for (; (n3_118575 < 9.0); (n3_118575 = (n3_118575 + 1.0))) {
(void)({ const Value t289413 = p_118572; ({ const Value t289414[] = {Value((num(add(x_118574, Value((Jmod(n3_118575, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_118575 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_118575) & i32(1.0))) ? TX(4185) : TX(17271)), Value(0.0)}; invoke(t289413, NM(171), SITE(195430), t289414, uint32_t(5)); }); });
} }
return undefined;
}
// function 183486
Value w21890(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118585 = c[0]; 
const Value t289437 = c2_118585; needObject(t289437); Value P15_118586 = get(t289437, NM(892), SITE(195447)); Value G23_118587 = get(t289437, NM(678), SITE(195448)); Value x_118588 = add(get(P15_118586, NM(186), SITE(195449)), Value(0.7)); Value w_118589 = ({ const Value t289438[] = {TX(3161), get(P15_118586, NM(690), SITE(195450))}; construct(G.Way2_6083, t289438, uint32_t(2)); });
(void)({ const Value t289441 = ({ const Value t289439 = w_118589; ({ const Value t289440[] = {x_118588}; invoke(t289439, NM(1136), SITE(195451), t289440, uint32_t(1)); }); }); ({ const Value t289442[] = {Value((-1.0))}; invoke(t289441, NM(169), SITE(195452), t289442, uint32_t(1)); }); });
Value t0_118590 = get(w_118589, NM(174), SITE(195453));
(void)({ const Value t289449 = ({ const Value t289447 = ({ const Value t289445 = ({ const Value t289443 = w_118589; ({ const Value t289444[] = {TX(1142), Value(3.4), made(SHAPE(185), {TX(1231), TX(798)})}; invoke(t289443, NM(1140), SITE(195454), t289444, uint32_t(3)); }); }); ({ const Value t289446[] = {TX(1213), Value(1.8)}; invoke(t289445, NM(1140), SITE(195455), t289446, uint32_t(2)); }); }); ({ const Value t289448[] = {get(P15_118586, NM(690), SITE(195456))}; invoke(t289447, NM(1136), SITE(195457), t289448, uint32_t(1)); }); }); invoke(t289449, NM(101), SITE(195458), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118589, NM(174), SITE(195459)), listed({listed({add(t0_118590, Value(3.5)), TX(3161), TX(17274)})}), Value(array()), Value(function(w21891, "at", 1, {w_118589, x_118588, G23_118587, t0_118590}, 2))});
}
// function 183672
Value w21942(const Call& c) { (void)c;     Value q2_118752 = c[0]; 
return listed({q2_118752, TX(4242), Value((-3.0)), Value(0.15)});
}
// function 183680
Value w21946(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118758 = c[0]; 
return listed({r4_118758, ({ const Value t289891 = global(NM(50), SITE(195804)); ({ const Value t289892[] = {({ const Value t289893 = get(element(G.OWN9_6281, r4_118758), NM(4429), SITE(195805)); truthy(t289893) ? t289893 : Value(object()); })}; invoke(t289891, NM(112), SITE(195806), t289892, uint32_t(1)); }); })});
}
// echoOf 183786
Value w21970(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_118779 = c[0]; 
return (truthy(element(G.ROOMS4_6344, kind3_118779)) ? kind3_118779 : ({ const Value t289902 = element(G.SAME2_6342, kind3_118779); truthy(t289902) ? t289902 : TX(3123); }));
}
// speak 184497
Value w22048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_119014 = c[0]; Value id_119015 = c[1]; Value t290762 = c[2]; if (t290762.undef()) t290762 = Value(0.0); Value wait_119016 = t290762; 
(void)({ const Value t290771 = made(SHAPE(3021), {who3_119014, id_119015, ({ const Value t290766 = ({ Value t290764; t290764 = ({ const Value t290765 = element(G.BY_6321, id_119015); if (t290765.none()) goto L290763; element(t290765, 3.0); }); L290763: t290764; }); truthy(t290766) ? t290766 : TX(2); }), Value((-num(wait_119016))), Value((1.5 + (num(lengthOf(({ const Value t290770 = ({ Value t290768; t290768 = ({ const Value t290769 = element(G.BY_6321, id_119015); if (t290769.none()) goto L290767; element(t290769, 3.0); }); L290767: t290768; }); truthy(t290770) ? t290770 : TX(2); }), SITE(196629))) * 0.055)))}); set(self, NM(2253), t290771, SITE(196630)); t290771; });
(void)({ Value t290773; t290773 = ({ const Value t290774 = self; const Value t290775 = get(t290774, NM(2785), SITE(196631)); if (t290775.none()) goto L290772; ({ const Value t290776[] = {id_119015}; call(t290775, t290774, t290776, uint32_t(1)); }); }); L290772: t290773; });
return undefined;
}
// extras 185006
Value w22134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_119296 = c[0]; Value where_119297 = c[1]; 
const Value t291826 = c2_119296; needObject(t291826); Value p_119298 = get(t291826, NM(124), SITE(197713)); Value P15_119299 = get(t291826, NM(892), SITE(197714)); Value V5_119300 = get(t291826, NM(806), SITE(197715)); Value X_119301 = get(t291826, NM(481), SITE(197716)); Value s2_119302 = get(t291826, NM(103), SITE(197717)); Value t_119303 = get(t291826, NM(174), SITE(197718)); Value B14_119304 = get(V5_119300, NM(456), SITE(197719)); Value k_119305 = get(V5_119300, NM(152), SITE(197720)); Value at19_119306 = Value(function(w22135, "at19", 3, {p_119298, X_119301, B14_119304, k_119305}, 2));
if (truthy(({ Value t291827 = G.PLACE5_6283; element(t291827, get(self, NM(647), SITE(197721))); }))) {
(void)({ Value t291829; t291829 = ({ const Value t291831 = ({ Value t291830 = G.PLACE5_6283; element(t291830, get(self, NM(647), SITE(197722))); }); const Value t291832 = get(t291831, NM(3830), SITE(197723)); if (t291832.none()) goto L291828; ({ const Value t291833[] = {c2_119296, where_119297, at19_119306}; call(t291832, t291831, t291833, uint32_t(3)); }); }); L291828: t291829; });
} else {
if (equal(get(self, NM(647), SITE(197724)), TX(3159))) {
{
if (equal(where_119297, TX(1535))) {
{
if (truthy(get(s2_119302, NM(1116), SITE(197725)))) {
(void)({ Value t291834 = add(get(get(get(P15_119299, NM(81), SITE(197726)), NM(1574), SITE(197727)), NM(7), SITE(197728)), Value(0.16)); f22135(t291834, Value(0.0), Value(function(w22136, "", 1, {t_119303}, 2)), p_119298, X_119301, B14_119304, k_119305); });
} else {
(void)({ Value t291835 = add(get(get(get(P15_119299, NM(81), SITE(197729)), NM(1574), SITE(197730)), NM(7), SITE(197731)), Value(0.16)); f22135(t291835, Value(0.0), Value(function(w22138, "", 1, {}, 2)), p_119298, X_119301, B14_119304, k_119305); });
}
}
}
if (truthy(({ const bool t291836 = equal(where_119297, TX(132)); !t291836 ? Value(t291836) : get(s2_119302, NM(4449), SITE(197732)); }))) {
{
double u_119315 = Jmod((num(t_119303) * 0.05), 1.0); Value a2_119316 = ({ const Value t291837[] = {add(element(get(P15_119299, NM(621), SITE(197733)), 1.0), Value(0.5)), add(get(P15_119299, NM(526), SITE(197734)), Value(0.3)), Value(u_119315)}; call(G.mix28_6366, undefined, t291837, uint32_t(3)); }); double y_119317 = (0.62 + (0.1 * std::sin((u_119315 * 9.0))));
(void)({ const Value t291838 = p_119298; ({ const Value t291839[] = {({ const Value t291840[] = {a2_119316}; call(X_119301, undefined, t291840, uint32_t(1)); }), ({ Value t291841 = get(V5_119300, NM(8), SITE(197735)); add(t291841, Value((y_119317 * num(k_119305)))); }), Value(function(w22140, "", 1, {t_119303}, 2))}; invoke(t291838, NM(81), SITE(197736), t291839, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t291842 = equal(where_119297, TX(132)); !t291842 ? Value(t291842) : get(s2_119302, NM(549), SITE(197737)); }))) {
(void)({ const Value t291843 = p_119298; ({ const Value t291844[] = {({ const Value t291845[] = {add(get(P15_119299, NM(690), SITE(197738)), Value(0.7))}; call(X_119301, undefined, t291845, uint32_t(1)); }), get(V5_119300, NM(8), SITE(197739)), Value(function(w22141, "", 1, {t_119303}, 2))}; invoke(t291843, NM(81), SITE(197740), t291844, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_119297, TX(1535))) {
(void)({ Value t291846 = get(get(get(P15_119299, NM(81), SITE(197741)), NM(4427), SITE(197742)), NM(7), SITE(197743)); Value t291847 = get(get(get(P15_119299, NM(81), SITE(197744)), NM(4427), SITE(197745)), NM(8), SITE(197746)); f22135(t291846, t291847, Value(function(w22143, "", 1, {s2_119302}, 2)), p_119298, X_119301, B14_119304, k_119305); });
}
if (truthy(({ const bool t291848 = equal(where_119297, TX(1535)); !t291848 ? Value(t291848) : get(s2_119302, NM(4452), SITE(197747)); }))) {
(void)({ Value t291849 = add(get(P15_119299, NM(254), SITE(197748)), Value(0.6)); f22135(t291849, Value(1.6), Value(function(w22144, "", 1, {}, 2)), p_119298, X_119301, B14_119304, k_119305); });
}
Value w_119322 = get(get(P15_119299, NM(81), SITE(197749)), NM(2420), SITE(197750));
if (truthy(({ const bool t291850 = equal(where_119297, TX(1535)); !t291850 ? Value(t291850) : get(s2_119302, NM(4453), SITE(197751)); }))) {
(void)({ Value t291852 = ({ Value t291851 = get(w_119322, NM(7), SITE(197752)); add(t291851, Value((num(get(w_119322, NM(4), SITE(197753))) * 0.62))); }); Value t291853 = add(get(w_119322, NM(8), SITE(197754)), Value(0.3)); f22135(t291852, t291853, Value(function(w22145, "", 1, {}, 2)), p_119298, X_119301, B14_119304, k_119305); });
}
if (truthy(({ const bool t291854 = equal(where_119297, TX(1535)); !t291854 ? Value(t291854) : get(s2_119302, NM(2930), SITE(197755)); }))) {
(void)({ Value t291856 = ({ Value t291855 = get(w_119322, NM(7), SITE(197756)); add(t291855, Value((num(get(w_119322, NM(4), SITE(197757))) * 0.3))); }); Value t291857 = add(get(w_119322, NM(8), SITE(197758)), Value(0.5)); f22135(t291856, t291857, Value(function(w22146, "", 1, {}, 2)), p_119298, X_119301, B14_119304, k_119305); });
}
if (truthy(({ const Value t291859 = ({ const bool t291858 = equal(where_119297, TX(132)); !t291858 ? Value(t291858) : get(s2_119302, NM(4455), SITE(197759)); }); !truthy(t291859) ? t291859 : Value(!truthy(get(self, NM(563), SITE(197760)))); }))) {
{
double L5_119328 = (({ Value t291860 = get(P15_119299, NM(526), SITE(197761)); (num(t291860) - num(get(P15_119299, NM(12), SITE(197762)))); }) + 1.0); double a2_119329 = ({ double t291861 = (num(get(P15_119299, NM(12), SITE(197763))) - 0.4); (t291861 + Jmod((num(t_119303) * 0.16), L5_119328)); });
(void)({ const Value t291862 = p_119298; ({ const Value t291863[] = {({ const Value t291864[] = {Value(a2_119329)}; call(X_119301, undefined, t291864, uint32_t(1)); }), get(V5_119300, NM(8), SITE(197764)), Value(function(w22147, "", 1, {t_119303}, 2))}; invoke(t291862, NM(81), SITE(197765), t291863, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// function 185351
Value w22208(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_119471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_119472 = c[0]; 
(void)({ const Value t292331 = p2_119472; ({ const Value t292332[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t292333 = listed({TX(4448), TX(1837), TX(4449), TX(4162)}); element(t292333, n3_119471->v); }), G.INK15_6385, Value(0.01)}; invoke(t292331, NM(61), SITE(198193), t292332, uint32_t(7)); }); });
(void)({ const Value t292334 = p2_119472; ({ const Value t292335[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4426), Value(0.0)}; invoke(t292334, NM(61), SITE(198194), t292335, uint32_t(6)); }); });
return undefined;
}
// function 185542
Value w22242(const Call& c) { (void)c;   const Value d_119548 = c.fn->held_()[0];  Value c2_119549 = c[0]; 
return f6691(c2_119549, d_119548);
}
// over 186338
Value w22354(const Call& c) { Globals& G = *now_; (void)c;     Value p_119933 = c[0]; Value c2_119934 = c[1]; 
Value L5_119935 = ({ const Value t293376 = G.barn_6475; ({ const Value t293377[] = {c2_119934}; invoke(t293376, NM(189), SITE(198859), t293377, uint32_t(1)); }); }); const Value t293378 = c2_119934; needObject(t293378); Value t_119936 = get(t293378, NM(174), SITE(198860)); Value T6_119937 = get(t293378, NM(807), SITE(198861));
(void)({ const Value t293379 = p_119933; ({ const Value t293380[] = {listed({listed({Value(0.7), Value(G.DH2_6469)}), listed({Value(0.7), Value(2.62)})}), TX(6765), Value(0.02)}; invoke(t293379, NM(496), SITE(198862), t293380, uint32_t(3)); }); });
(void)({ const Value t293381 = p_119933; ({ const Value t293382[] = {TX(17517), TX(17518)}; invoke(t293381, NM(473), SITE(198863), t293382, uint32_t(2)); }); });
(void)({ const Value t293383 = p_119933; ({ const Value t293384[] = {Value(0.7), Value(2.49), Value(0.055), (less(L5_119935, Value(0.5), 1) ? TX(17519) : TX(17520)), Value(0.0)}; invoke(t293383, NM(171), SITE(198864), t293384, uint32_t(5)); }); });
if (less(L5_119935, Value(0.02), 1)) {
{
(void)({ const Value t293385 = p_119933; ({ const Value t293386[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM27_6447, Value((0.6 * num(L5_119935)))}; invoke(t293385, NM(470), SITE(198865), t293386, uint32_t(5)); }); });
(void)({ const Value t293387 = p_119933; ({ const Value t293388[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM27_6447, Value((0.12 * num(L5_119935)))}; invoke(t293387, NM(470), SITE(198866), t293388, uint32_t(5)); }); });
}
}
if (truthy(get(c2_119934, NM(220), SITE(198867)))) {
{
(void)({ const Value t293389 = p_119933; ({ const Value t293390[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_6448, Value(0.75)}; invoke(t293389, NM(470), SITE(198868), t293390, uint32_t(5)); }); });
(void)({ const Value t293391 = p_119933; ({ const Value t293392[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_6448, Value(0.22), Value(0.5)}; invoke(t293391, NM(470), SITE(198869), t293392, uint32_t(6)); }); });
(void)({ const Value t293393 = p_119933; ({ const Value t293394[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t293393, NM(470), SITE(198870), t293394, uint32_t(5)); }); });
}
}
double dust2_119939 = ((num(t_119936) - G.PULL_6463) - 0.2);
if (((dust2_119939 > 0.0) && (dust2_119939 < 4.0))) {
{ double n3_119946 = 0.0;
for (; (n3_119946 < 16.0); (n3_119946 = (n3_119946 + 1.0))) {
{
double b_119947 = (n3_119946 * 0.07); double a2_119948 = (dust2_119939 - b_119947); double l_119949 = (1.6 + (num(({ const Value t293396[] = {Value(5.0), Value(n3_119946)}; call(G.hash_268, undefined, t293396, uint32_t(2)); })) * 1.2));
if (((a2_119948 <= 0.0) || (a2_119948 > l_119949))) {
continue;
}
double q2_119950 = (a2_119948 / l_119949); double X_119951 = ((2.9 - (n3_119946 * 0.24)) - (a2_119948 * 0.22)); double Y_119952 = ((1.25 - (0.4 * num(({ const Value t293397[] = {Value(6.0), Value(n3_119946)}; call(G.hash_268, undefined, t293397, uint32_t(2)); })))) + (0.22 * a2_119948));
(void)({ const Value t293398[] = {p_119933, Value(X_119951), Value(Y_119952), Value((0.12 + (0.3 * std::sqrt(q2_119950)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_119950)) * Jmin(1.0, (a2_119948 * 6.0)))), Value(n3_119946)}; call(G.smoke4_6452, undefined, t293398, uint32_t(7)); });
}
} }
}
Value ex_119940 = ({ const Value t293400 = element(get(({ Value t293399 = G.ART2_708; element(t293399, get(get(get(c2_119934, NM(473), SITE(198871)), NM(2282), SITE(198872)), NM(532), SITE(198873))); }), NM(313), SITE(198874)), 0.0); truthy(t293400) ? t293400 : made(SHAPE(33), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t293401 = G.TRY2_6465; ({ const Value t293402[] = {Value(function(w22358, "", 2, {t_119936, ex_119940, p_119933}, 2))}; invoke(t293401, NM(21), SITE(198875), t293402, uint32_t(1)); }); });
Value r4_119942 = get(c2_119934, NM(4464), SITE(198876));
if (!looseEqual(r4_119942, null)) {
{
{ double n3_119970 = 0.0;
for (; (n3_119970 < 26.0); (n3_119970 = (n3_119970 + 1.0))) {
(void)({ Value t293405 = add(r4_119942, Value((n3_119970 * 0.028))); double t293406 = (n3_119970 + 40.0); Value t293407 = (truthy(Jmod(n3_119970, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f22356(t293405, t293406, 1.25, t293407, 0.8, add(Value(3.6), ({ const Value t293404[] = {Value(3.0), Value(n3_119970)}; call(G.hash_268, undefined, t293404, uint32_t(2)); })), t_119936, ex_119940, p_119933); });
} }
{ double n3_119971 = 0.0;
for (; (n3_119971 < 30.0); (n3_119971 = (n3_119971 + 1.0))) {
(void)({ Value t293411 = ({ Value t293409 = add(r4_119942, Value(0.35)); add(t293409, Value((n3_119971 * 0.085))); }); double t293412 = (n3_119971 + 80.0); Value t293413 = listed({Value(168.0), Value(162.0), Value(150.0)}); f22356(t293411, t293412, 1.5, t293413, 0.5, Value((4.2 + (1.4 * num(({ const Value t293410[] = {Value(4.0), Value(n3_119971)}; call(G.hash_268, undefined, t293410, uint32_t(2)); }))))), t_119936, ex_119940, p_119933); });
} }
}
}
if (truthy(({ const Value t293415 = get(c2_119934, NM(563), SITE(198877)); !truthy(t293415) ? t293415 : Value(less(({ const Value t293414 = get(c2_119934, NM(2377), SITE(198878)); truthy(t293414) ? t293414 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_119972 = 0.0;
for (; (n3_119972 < 9.0); (n3_119972 = (n3_119972 + 1.0))) {
{
const Value t293417 = listOf(f380(T6_119937, Value(0.42), Value(n3_119972), Value(3.0))); Value q2_119973 = element(t293417, 0.0); Value f3_119974 = element(t293417, 1.0); double X_119975 = ({ double t293418 = (num(get(ex_119940, NM(7), SITE(198879))) - 0.05); (t293418 - (1.1 * Jpow(num(q2_119973), 0.7))); }); Value Y_119976 = ({ Value t293421 = ({ Value t293419 = get(ex_119940, NM(8), SITE(198880)); add(t293419, Value((0.35 * num(q2_119973)))); }); add(t293421, Value((0.06 * (num(({ const Value t293420[] = {Value(1.0)}; call(f3_119974, undefined, t293420, uint32_t(1)); })) - 0.5)))); }); double g_119977 = f22355(X_119975, Y_119976);
(void)({ const Value t293422[] = {p_119933, Value(X_119975), Y_119976, Value((0.04 + (0.2 * num(q2_119973)))), ({ const Value t293423 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t293424[] = {Value(function(w22359, "", 1, {Value(g_119977)}, 2))}; invoke(t293423, NM(16), SITE(198881), t293424, uint32_t(1)); }); }), Value(({ double t293427 = ({ double t293426 = (0.2 * (1.0 - num(q2_119973))); (t293426 * Jmin(1.0, ((num(({ const Value t293425 = get(c2_119934, NM(2377), SITE(198882)); truthy(t293425) ? t293425 : Value(0.0); })) - 2.0) / 2.0))); }); (t293427 * Jmin(1.0, (num(q2_119973) * 8.0))); })), Value(n3_119972)}; call(G.smoke4_6452, undefined, t293422, uint32_t(7)); });
}
} }
}
double say6_119943 = ((num(t_119936) - G.START5_6466) - 3.2);
if (((say6_119943 > 0.0) && (say6_119943 < 4.4))) {
(void)({ const Value t293428[] = {p_119933, Value(1.36), Value(1.62), Value(function(w22360, "", 1, {Value(say6_119943), c2_119934}, 2))}; call(G.px2_6449, undefined, t293428, uint32_t(4)); });
}
return undefined;
}
// sleep 186884
Value w22433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(199410)))) {
return Value(false);
}
(void)({ const Value t294186 = null; set(self, NM(1435), t294186, SITE(199411)); t294186; });
(void)({ const Value t294187 = self; invoke(t294187, NM(2349), SITE(199412), nullptr, uint32_t(0)); });
(void)({ const Value t294188 = null; set(self, NM(220), t294188, SITE(199413)); t294188; });
(void)({ const Value t294189 = self; ({ const Value t294190[] = {TX(17614)}; invoke(t294189, NM(233), SITE(199414), t294190, uint32_t(1)); }); });
(void)({ const bool t294191 = true; set(self, NM(1398), Value(t294191), SITE(199415)); t294191; });
(void)({ const Value t294192 = self; invoke(t294192, NM(2184), SITE(199416), nullptr, uint32_t(0)); });
return Value(true);
}
// hand7 187388
Value f22473(double u_120484, double l_120485, double w_120486, Value c2_120487, double b_120488, Value p2_120476) { Globals& G = *now_; if (missing(b_120488)) b_120488 = 0.0; 
return ({ const Value t294984 = p2_120476; ({ const Value t294985[] = {listed({listed({Value(((-std::sin((u_120484 * num(G.TAU84_6493)))) * b_120488)), Value(((-std::cos((u_120484 * num(G.TAU84_6493)))) * b_120488))}), listed({Value((std::sin((u_120484 * num(G.TAU84_6493))) * l_120485)), Value((std::cos((u_120484 * num(G.TAU84_6493))) * l_120485))})}), c2_120487, Value(w_120486)}; invoke(t294984, NM(117), SITE(200223), t294985, uint32_t(3)); }); });
}
// photo 187969
Value w22565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120818 = c[0]; 
Value q2_120819 = get(get(self, NM(473), SITE(200758)), NM(1146), SITE(200759));
(void)({ const Value t295759 = p_120818; ({ const Value t295760[] = {Value(0.112), Value(0.0), Value(function(w22566, "", 1, {q2_120819}, 2))}; invoke(t295759, NM(638), SITE(200760), t295760, uint32_t(3)); }); });
return undefined;
}
// function 188372
Value w22621(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_121030 = c.fn->held_()[0];  Value p2_121058 = c[0]; 
for (Walk t296407(fire4_121030); t296407.next();) { const Value t296408 = listOf(t296407.now()); Value u_121059 = element(t296408, 0.0); Value q2_121060 = element(t296408, 1.0);
(void)({ const Value t296409 = self; ({ const Value t296410[] = {p2_121058, u_121059, q2_121060}; invoke(t296409, NM(2260), SITE(201180), t296410, uint32_t(3)); }); });
}
return undefined;
}
// planks3 188652
Value w22660(const Call& c) { Globals& G = *now_; (void)c;     Value p_121258 = c[0]; Value a2_121259 = c[1]; Value w_121260 = c[2]; Value h4_121261 = c[3]; Value c2_121262 = c[4]; Value t296779 = c[5]; if (t296779.undef()) t296779 = Value(0.24); Value n3_121263 = t296779; Value t296780 = c[6]; if (t296780.undef()) t296780 = Value(0.0); Value b_121264 = t296780; 
{ Value q2_121265 = a2_121259;
for (; ({ Value t296782 = q2_121265; less(t296782, Value((num(add(a2_121259, w_121260)) - 0.01)), 0); }); (void)(q2_121265 = add(q2_121265, n3_121263))) {
{
(void)({ const Value t296783 = p_121258; ({ const Value t296784[] = {q2_121265, b_121264, Value(Jmin(num(n3_121263), ({ Value t296785 = add(a2_121259, w_121260); (num(t296785) - num(q2_121265)); }))), h4_121261, c2_121262, Value(0.0)}; invoke(t296783, NM(61), SITE(201369), t296784, uint32_t(6)); }); });
if (less(({ const Value t296786[] = {Value(double(i32((num(q2_121265) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_268, undefined, t296786, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t296787 = p_121258; ({ const Value t296788[] = {q2_121265, b_121264, Value(Jmin(num(n3_121263), ({ Value t296789 = add(a2_121259, w_121260); (num(t296789) - num(q2_121265)); }))), h4_121261, TX(5644), Value(0.0)}; invoke(t296787, NM(61), SITE(201370), t296788, uint32_t(6)); }); });
}
(void)({ const Value t296790 = p_121258; ({ const Value t296791[] = {listed({listed({q2_121265, b_121264}), listed({q2_121265, add(b_121264, h4_121261)})}), TX(4079), Value(0.012)}; invoke(t296790, NM(117), SITE(201371), t296791, uint32_t(3)); }); });
}
} }
(void)({ const Value t296792 = p_121258; ({ const Value t296793[] = {a2_121259, b_121264, w_121260, h4_121261, Value(0.0), G.INK21_6567}; invoke(t296792, NM(61), SITE(201372), t296793, uint32_t(6)); }); });
return undefined;
}
// live 189055
Value w22723(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121436 = c.fn->held_()[0]; const double a2_121440 = num(c.fn->held_()[1]); const Value b_121441 = c.fn->held_()[2]; const Value la_121437 = c.fn->held_()[3];  Value p_121447 = c[0]; Value t_121448 = c[1]; 
(void)({ const Value t297256[] = {p_121447, get(q2_121436, NM(1077), SITE(201566)), Value(a2_121440)}; call(G.auto_6581, undefined, t297256, uint32_t(3)); });
(void)({ const Value t297257[] = {p_121447, get(q2_121436, NM(2938), SITE(201567)), b_121441}; call(G.auto_6581, undefined, t297257, uint32_t(3)); });
double u_121449 = (less(t_121448, Value(3.2), 0) ? (-1.0) : (less(t_121448, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_121448, Value(1.8), 0)) {
(void)({ const Value t297258[] = {p_121447, t_121448, get(q2_121436, NM(80), SITE(201568)), listed({listed({Value(0.0), add(la_121437, Value(2.9))}), listed({Value(1.8), add(la_121437, Value(1.7))})})}; call(G.walk4_6578, undefined, t297258, uint32_t(4)); });
} else {
(void)({ const Value t297259[] = {p_121447, add(la_121437, Value(1.7)), get(q2_121436, NM(80), SITE(201569)), ({ Obj* t297260 = object(4); t297260->put(NM(174), t_121448); t297260->put(NM(370), Value(u_121449)); t297260->put(NM(361), (less(t_121448, Value(4.6), 0) ? TX(1213) : TX(929))); copyInto(t297260, (less(t_121448, Value(4.6), 1) ? made(SHAPE(1041), {made(SHAPE(1090), {listed({({ const Value t297261[] = {Value(0.1), Value(0.52), ({ const Value t297262[] = {t_121448, Value(4.6), Value(5.0)}; call(G.st5_6524, undefined, t297262, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297261, uint32_t(3)); }), ({ const Value t297263[] = {Value((-0.4)), Value((-0.02)), ({ const Value t297264[] = {t_121448, Value(4.6), Value(5.0)}; call(G.st5_6524, undefined, t297264, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297263, uint32_t(3)); })})})}) : Value(0.0))); Value{t297260}; })}; call(G.man2_6577, undefined, t297259, uint32_t(4)); });
}
return undefined;
}
// live 189226
Value w22747(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121514 = c.fn->held_()[0];  Value p_121515 = c[0]; Value t_121516 = c[1]; 
(void)({ const Value t297444[] = {p_121515, get(q2_121514, NM(1077), SITE(201657)), Value(6.4)}; call(G.auto_6581, undefined, t297444, uint32_t(3)); });
Value x_121517 = ({ const Value t297445[] = {Value((-0.9)), Value(2.35), ({ const Value t297446[] = {Value((num(t_121516) / 3.0))}; call(G.clamp64_6568, undefined, t297446, uint32_t(1)); })}; call(G.mix37_6569, undefined, t297445, uint32_t(3)); }); double r4_121518 = 0.31; double flat12_121519 = (0.02 * Jmax(0.0, num(({ const Value t297447[] = {Value((num(x_121517) / r4_121518))}; call(G.sin10_6572, undefined, t297447, uint32_t(1)); }))));
(void)({ const Value t297448[] = {p_121515, Value((num(x_121517) - 0.62)), get(q2_121514, NM(80), SITE(201658)), ({ Obj* t297449 = object(3); t297449->put(NM(174), t_121516); t297449->put(NM(370), Value(1.0)); copyInto(t297449, (less(t_121516, Value(3.0), 0) ? made(SHAPE(3112), {Value((num(x_121517) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_121516, Value(4.4), 0) ? made(SHAPE(1041), {made(SHAPE(1732), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(1041), {made(SHAPE(165), {listed({({ const Value t297450[] = {Value(0.4), Value(0.55), ({ const Value t297451[] = {t_121516, Value(4.4), Value(5.0)}; call(G.st5_6524, undefined, t297451, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297450, uint32_t(3)); }), ({ const Value t297452[] = {Value((-0.5)), Value(0.02), ({ const Value t297453[] = {t_121516, Value(4.4), Value(5.0)}; call(G.st5_6524, undefined, t297453, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297452, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t297449}; })}; call(G.man2_6577, undefined, t297448, uint32_t(4)); });
(void)({ const Value t297454 = p_121515; ({ const Value t297455[] = {x_121517, Value(0.3), Value(0.5), Value(0.04)}; invoke(t297454, NM(239), SITE(201659), t297455, uint32_t(4)); }); });
(void)({ const Value t297456 = p_121515; ({ const Value t297457[] = {x_121517, Value((r4_121518 - flat12_121519)), Value(function(w22748, "", 1, {x_121517, Value(r4_121518), t_121516}, 2))}; invoke(t297456, NM(638), SITE(201660), t297457, uint32_t(3)); }); });
return undefined;
}
// function 189697
Value w22825(const Call& c) { (void)c;     Value p3_121721 = c[0]; 
return f6355(p3_121721, undefined);
}
// function 190303
Value w22896(const Call& c) { (void)c;   const Value x02_121968 = c.fn->held_()[0]; const Value x12_121970 = c.fn->held_()[1]; const Value y02_121969 = c.fn->held_()[2]; const Value y12_121971 = c.fn->held_()[3]; const Value sag_121972 = c.fn->held_()[4];  Value __121977 = c[0]; Value i_121978 = c[1]; 
return f22895((num(i_121978) / 20.0), x02_121968, x12_121970, y02_121969, y12_121971, sag_121972);
}
// over 191129
Value w23044(const Call& c) { (void)c;     Value p_122356 = c[0]; 
(void)({ const Value t299807 = p_122356; ({ const Value t299808[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4786), Value(0.015)}; invoke(t299807, NM(117), SITE(202724), t299808, uint32_t(3)); }); });
(void)({ const Value t299809 = p_122356; ({ const Value t299810[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t299809, NM(470), SITE(202725), t299810, uint32_t(5)); }); });
(void)({ const Value t299811 = p_122356; ({ const Value t299812[] = {Value(1.6), Value(2.36), Value(0.045), TX(17572), Value(0.0)}; invoke(t299811, NM(171), SITE(202726), t299812, uint32_t(5)); }); });
return undefined;
}
// over 191745
Value w23150(const Call& c) { (void)c;     Value p_122680 = c[0]; 
return ({ const Value t300660 = p_122680; ({ const Value t300661[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t300660, NM(470), SITE(203117), t300661, uint32_t(5)); }); });
}
// what 191885
Value w23182(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122786 = c[0]; Value h4_122787 = c[1]; 
(void)({ const Value t300903 = p2_122786; ({ const Value t300904[] = {add(element(h4_122787, 0.0), Value(0.055)), Value((num(element(h4_122787, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17852), G.INK22_6622, Value(0.012), Value(0.003)}; invoke(t300903, NM(61), SITE(203230), t300904, uint32_t(8)); }); });
(void)({ const Value t300905 = p2_122786; ({ const Value t300906[] = {add(element(h4_122787, 0.0), Value(0.055)), add(element(h4_122787, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1867), G.INK22_6622, Value(0.006), Value(0.003)}; invoke(t300905, NM(61), SITE(203231), t300906, uint32_t(8)); }); });
return undefined;
}
// live 191982
Value w23204(const Call& c) { Globals& G = *now_; (void)c;     Value p_122848 = c[0]; Value t_122849 = c[1]; Value q3_122850 = c[2]; 
(void)({ const Value t301054[] = {p_122848, Value((-0.1)), Value((num(get(q3_122850, NM(552), SITE(203304))) - 0.05)), Value(1.9), Value((num(get(q3_122850, NM(552), SITE(203305))) - 0.1)), Value(0.05), t_122849}; call(G.bunting_6643, undefined, t301054, uint32_t(7)); });
bool chain3_122851 = equal(get(q3_122850, NM(1137), SITE(203306)), TX(15493)); bool no_122852 = equal(get(q3_122850, NM(1137), SITE(203307)), TX(13891));
(void)({ double t301058 = (num(({ const Value t301055[] = {q3_122850, Value(1.15)}; call(G.pit2_6670, undefined, t301055, uint32_t(2)); })) - 0.1); f6780(p_122848, TX(2679), 0.62, Value(t301058), 1.15, made(SHAPE(3209), {t_122849, TX(1379), listed({Value(0.26), Value((chain3_122851 ? (-0.2) : (-0.36)))}), TX(4985), Value(function(w23205, "what", 2, {Value(chain3_122851)}, 2)), ({ const Value t301056 = q3_122850; ({ const Value t301057[] = {TX(2679), t_122849}; invoke(t301056, NM(2515), SITE(203308), t301057, uint32_t(2)); }); }), (equal(get(q3_122850, NM(1137), SITE(203309)), TX(3992)) ? TX(4836) : TX(2)), Value((equal(get(q3_122850, NM(1137), SITE(203310)), TX(3992)) ? (-0.6) : (no_122852 ? 1.3 : 0.4))), (((no_122852 || chain3_122851) || !truthy(get(q3_122850, NM(1137), SITE(203311)))) ? TX(4958) : TX(2))})); });
return undefined;
}
// live 192226
Value w23255(const Call& c) { Globals& G = *now_; (void)c;     Value p_123000 = c[0]; Value t_123001 = c[1]; Value q3_123002 = c[2]; 
Value s2_123003 = ({ const Value t301421 = ({ Value t301418; t301418 = ({ const Value t301420 = ({ const Value t301419 = get(q3_123002, NM(267), SITE(203473)); if (t301419.none()) goto L301417; get(t301419, NM(103), SITE(203474)); }); if (t301420.none()) goto L301417; get(t301420, NM(2212), SITE(203475)); }); L301417: t301418; }); truthy(t301421) ? t301421 : Value(object()); }); double all6_123004 = (truthy(({ const Value t301422 = get(s2_123003, NM(101), SITE(203476)); !truthy(t301422) ? t301422 : Value(!equal(get(s2_123003, NM(101), SITE(203477)), TX(3240))); })) ? 402.34 : 400.0); Value u_123005 = ({ const Value t301423[] = {q3_123002, t_123001, Value(0.1), Value(3.6)}; call(G.since2_6671, undefined, t301423, uint32_t(4)); }); double v_123006 = (all6_123004 - ((1.0 - num(u_123005)) * 9.6)); double y_123007 = (num(get(q3_123002, NM(552), SITE(203478))) / 2.0);
(void)({ const Value t301424 = p_123000; ({ const Value t301425[] = {Value(0.36), Value((y_123007 - 0.3)), Value(0.24), Value(0.0), TX(18385), Value(0.028)}; invoke(t301424, NM(171), SITE(203479), t301425, uint32_t(6)); }); });
(void)({ const Value t301426 = p_123000; ({ const Value t301427[] = {Value(0.36), Value((y_123007 - 0.3)), Value(0.24), Value(0.0), TX(18628), Value(0.003)}; invoke(t301426, NM(171), SITE(203480), t301427, uint32_t(6)); }); });
{ double i_123010 = 0.0;
for (; (i_123010 < 6.0); (i_123010 = (i_123010 + 1.0))) {
{
double a3_123011 = (((-v_123006) * 4.0) + ((i_123010 * M_PI) / 3.0));
(void)({ const Value t301429 = p_123000; ({ const Value t301430[] = {listed({listed({Value(0.36), Value((y_123007 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t301431[] = {Value(a3_123011)}; call(G.cos11_6626, undefined, t301431, uint32_t(1)); }))))), Value(((y_123007 - 0.3) + (0.225 * num(({ const Value t301432[] = {Value(a3_123011)}; call(G.sin12_6625, undefined, t301432, uint32_t(1)); })))))})}), TX(4471), Value(0.008)}; invoke(t301429, NM(117), SITE(203481), t301430, uint32_t(3)); }); });
}
} }
(void)({ const Value t301433 = p_123000; ({ const Value t301434[] = {listed({listed({Value(0.36), Value((y_123007 - 0.3))}), listed({Value(0.4), Value((y_123007 + 0.5))})}), TX(1843), Value(0.03)}; invoke(t301433, NM(496), SITE(203482), t301434, uint32_t(3)); }); });
(void)({ const Value t301435 = p_123000; ({ const Value t301436[] = {Value(0.2), Value((y_123007 - 0.035)), Value(0.34), Value(0.13), TX(4786), G.INK22_6622, Value(0.016), Value(0.003)}; invoke(t301435, NM(61), SITE(203483), t301436, uint32_t(8)); }); });
Value T6_123008 = ({ const Value t301439 = ({ const Value t301437 = Value(v_123006); ({ const Value t301438[] = {Value(2.0)}; invoke(t301437, NM(437), SITE(203484), t301438, uint32_t(1)); }); }); ({ const Value t301440[] = {Value(6.0), TX(10)}; invoke(t301439, NM(1203), SITE(203485), t301440, uint32_t(2)); }); });
double a2_123009 = 0.222;
for (Walk t301441(T6_123008); t301441.next();) { Value c2_123012 = t301441.now();
{
if (equal(c2_123012, TX(2884))) {
{
(void)({ const Value t301442 = p_123000; ({ const Value t301443[] = {Value((a2_123009 + 0.004)), Value((y_123007 - 0.004)), Value(0.005), TX(18170), Value(0.0)}; invoke(t301442, NM(171), SITE(203486), t301443, uint32_t(5)); }); });
(void)(a2_123009 = (a2_123009 + 0.014));
continue;
}
}
(void)({ const Value t301444 = p_123000; ({ const Value t301445[] = {Value(a2_123009), Value((y_123007 - 0.015)), Value(0.05), Value(0.09), ({ const Value t301446 = p_123000; ({ const Value t301447[] = {Value(0.0), Value((y_123007 - 0.015)), Value(0.0), Value((y_123007 + 0.075)), listed({Value(0.0), TX(16785)}), listed({Value(0.5), TX(16900)}), listed({Value(1.0), TX(16785)})}; invoke(t301446, NM(127), SITE(203487), t301447, uint32_t(7)); }); }), G.INK22_6622, Value(0.003), Value(0.002)}; invoke(t301444, NM(61), SITE(203488), t301445, uint32_t(8)); }); });
(void)({ const Value t301448 = p_123000; ({ const Value t301449[] = {c2_123012, Value((a2_123009 + 0.025)), Value((y_123007 + 0.004)), Value(0.076), ((a2_123009 > 0.4) ? TX(18230) : TX(5700))}; invoke(t301448, NM(174), SITE(203489), t301449, uint32_t(5)); }); });
(void)(a2_123009 = (a2_123009 + 0.055));
}
}
(void)f6788(p_123000, TX(4985), Value(0.64), Value((y_123007 + 0.19)), Value(0.3), 0.95, ({ Obj* t301450 = object(2); copyInto(t301450, get(G.CUFF_6675, NM(4484), SITE(203490))); t301450->put(NM(370), Value((-1.0))); Value{t301450}; }));
return undefined;
}
// function 192278
Value w23267(const Call& c) { Globals& G = *now_; (void)c;     Value p_123043 = c[0]; Value w_123044 = c[1]; Value h4_123045 = c[2]; 
(void)({ const Value t301500[] = {p_123043, w_123044, h4_123045, made(SHAPE(3219), {Value(0.5), Value(0.12)})}; call(G.FAR15_6674, undefined, t301500, uint32_t(4)); });
return undefined;
}
// function 192474
Value w23299(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_123139 = c.fn->held_()[0]; const Value t_123141 = c.fn->held_()[1];  Value p2_123146 = c[0]; 
return ({ const Value t301786 = E2_123139; ({ const Value t301787[] = {p2_123146, t_123141, self}; invoke(t301786, NM(159), SITE(203759), t301787, uint32_t(3)); }); });
}
// function 193296
Value w23451(const Call& c) { Globals& G = *now_; (void)c;     Value p3_123649 = c[0]; 
return ({ const Value t303087[] = {p3_123649, made(SHAPE(1035), {TX(18789)})}; call(G.mug_2465, undefined, t303087, uint32_t(2)); });
}
// race 193967
Value w23563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_123868 = f5918(get(self, NM(103), SITE(205485)));
if (!truthy(run9_123868)) {
return undefined;
}
{
Value e_123869 = get(get(self, NM(103), SITE(205486)), NM(2255), SITE(205487)); Value c2_123870 = (equal(get(e_123869, NM(2252), SITE(205494)), TX(3615)) ? get(get(self, NM(103), SITE(205488)), NM(2103), SITE(205489)) : ({ const Value t303945 = get(e_123869, NM(1128), SITE(205490)); truthy(t303945) ? t303945 : ({ const Value t303943 = get(get(self, NM(103), SITE(205491)), NM(1516), SITE(205492)); ({ const Value t303944[] = {Value(function(w23564, "", 1, {e_123869}, 2))}; invoke(t303943, NM(208), SITE(205493), t303944, uint32_t(1)); }); }); }));
(void)({ const Value t303947 = (truthy(c2_123870) ? made(SHAPE(1201), {get(c2_123870, NM(532), SITE(205495)), ({ const Value t303946[] = {c2_123870}; call(G.coatOf2_5846, undefined, t303946, uint32_t(1)); })}) : null); set(self, NM(2506), t303947, SITE(205496)); t303947; });
}
(void)({ const Value t303948 = self; invoke(t303948, NM(2349), SITE(205497), nullptr, uint32_t(0)); });
(void)({ const Value t303949 = listed({TX(3167)}); set(self, NM(81), t303949, SITE(205498)); t303949; });
(void)({ const Value t303950 = get(self, NM(3876), SITE(205499)); ({ const Value t303951[] = {run9_123868, made(SHAPE(3260), {Value(function(w23565, "began", 0, {self}, 2)), Value(function(w23566, "done", 1, {self}, 2))})}; invoke(t303950, NM(654), SITE(205500), t303951, uint32_t(2)); }); });
return undefined;
}
// steps_ 194113
Value w23602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123958 = c[0]; 
return glue({TX(18966), ({ const Value t304289[] = {get(g_123958, NM(107), SITE(205906))}; call(G.h3_6769, undefined, t304289, uint32_t(1)); }), TX(18967), ({ const Value t304292 = ({ const Value t304290 = get(g_123958, NM(885), SITE(205907)); ({ const Value t304291[] = {Value(function(w23603, "", 1, {}, 2))}; invoke(t304290, NM(16), SITE(205908), t304291, uint32_t(1)); }); }); ({ const Value t304293[] = {TX(2)}; invoke(t304292, NM(17), SITE(205909), t304293, uint32_t(1)); }); }), TX(18968)});
}
// function 194142
Value w23613(const Call& c) { (void)c;     Value q2_123990 = c[0]; 
return Value(equal(get(get(q2_123990, NM(1146), SITE(205966)), NM(532), SITE(205967)), Value(9.0)));
}
// function 194177
Value w23636(const Call& c) { (void)c;   const Value enter2_124033 = c.fn->held_()[0];  Value c2_124036 = c[0]; 
return Value(!equal(c2_124036, enter2_124033));
}
// function 194350
Value w23719(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_124211 = c.fn->held_()[0];   
return ({ const Value t305179 = ({ const Value t305177 = l_124211; ({ const Value t305178[] = {Value(function(w23720, "", 1, {self}, 2))}; invoke(t305177, NM(16), SITE(206795), t305178, uint32_t(1)); }); }); ({ const Value t305180[] = {TX(2)}; invoke(t305179, NM(17), SITE(206796), t305180, uint32_t(1)); }); });
}
// function 194739
Value w23772(const Call& c) { (void)c;   const Value e_124296 = c.fn->held_()[0];   
(void)({ const bool t305429 = true; set(e_124296, NM(1167), Value(t305429), SITE(207054)); t305429; });
return undefined;
}
// muchKey 196140
Value w23935(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(545), SITE(208116)), TX(3063)) ? TX(19297) : (equal(get(G.S43_6810, NM(545), SITE(208115)), TX(52)) ? TX(19298) : TX(2)));
}
// function 196686
Value w24092(const Call& c) { Globals& G = *now_; (void)c;     Value k_124713 = c[0]; 
return Value(({ Value t307409 = element(get(G.S43_6810, NM(2577), SITE(208830)), k_124713); equal(t307409, element(G.CONTROLS_6808, k_124713)); }));
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)w80, "loads.js:60 function"},
{(const void*)f182, "bodylight.js:54 pic4"},
{(const void*)w317, "carart.js:1529 function"},
{(const void*)f375, "sides.js:14 roof2"},
{(const void*)w447, "germanykit.js:34 tree"},
{(const void*)f473, "waterface.js:27 hold"},
{(const void*)f477, "waterface.js:36 path4"},
{(const void*)w516, "germanydom.js:26 function"},
{(const void*)f532, "trains.js:10 trainAt"},
{(const void*)f540, "alpsview.js:14 q2"},
{(const void*)f634, "road.js:75 grade"},
{(const void*)w641, "road.js:122 function"},
{(const void*)w702, "road.js:27 function"},
{(const void*)f715, "road.js:42 joints"},
{(const void*)w784, "road.js:264 function"},
{(const void*)f869, "roadlean.js:34 upright2"},
{(const void*)w968, "figure.js:156 function"},
{(const void*)w1039, "figure.js:211 bigball"},
{(const void*)w1059, "figure.js:213 guitar"},
{(const void*)f1089, "fauna.js:126 kin3"},
{(const void*)w1112, "fauna.js:193 function"},
{(const void*)w1163, "wildkin.js:99 function"},
{(const void*)w1197, "stationroom.js:73 function"},
{(const void*)f1244, "roadstop.js:19 run9"},
{(const void*)w1277, "roadstop.js:65 function"},
{(const void*)w1279, "roadstop.js:73 function"},
{(const void*)w1305, "restplace.js:43 function"},
{(const void*)f1324, "restplace.js:64 dark5"},
{(const void*)f1325, "restplace.js:64 dim15"},
{(const void*)w1326, "restplace.js:66 function"},
{(const void*)w1484, "stationlocal.js:134 function"},
{(const void*)w1564, "stationwild.js:19 function"},
{(const void*)g1569, "stationwild.js:22 function"}, {(const void*)w1569, "stationwild.js:22 function"},
{(const void*)g1581, "stationwild.js:30 function"}, {(const void*)w1581, "stationwild.js:30 function"},
{(const void*)g1599, "stationwild.js:36 function"}, {(const void*)w1599, "stationwild.js:36 function"},
{(const void*)w1607, "stationwild.js:39 function"},
{(const void*)w1713, "stationrest.js:54 function"},
{(const void*)w1792, "stationmoonrest.js:32 function"},
{(const void*)g1825, "stationplays.js:31 chat"}, {(const void*)w1825, "stationplays.js:31 chat"},
{(const void*)w1922, "stationway.js:37 touch"},
{(const void*)f1981, "cloudpaint.js:80 range"},
{(const void*)w2077, "crops.js:20 function"},
{(const void*)w2094, "roadcut.js:21 function"},
{(const void*)w2149, "roadpaint.js:33 function"},
{(const void*)w2155, "roadpaint.js:38 function"},
{(const void*)f2177, "roadpaint.js:66 some2"},
{(const void*)f2225, "roadpaint.js:90 go4"},
{(const void*)f2459, "roadview.js:634 at19"}, {(const void*)w2459, "roadview.js:634 at19"},
{(const void*)w2589, "roadview.js:897 function"},
{(const void*)f2633, "roadview.js:230 turn9"}, {(const void*)w2633, "roadview.js:230 turn9"},
{(const void*)f2643, "roadview.js:310 shine5"},
{(const void*)f2780, "tow.js:13 on2"},
{(const void*)w2806, "nevadaview.js:118 function"},
{(const void*)f2862, "nevadaland.js:58 r4"},
{(const void*)w2904, "nevadaland.js:139 function"},
{(const void*)w2920, "nevadaland.js:168 function"},
{(const void*)f3074, "stalls.js:48 stallRow"},
{(const void*)w3106, "asiaview.js:105 function"},
{(const void*)f3167, "asiaview.js:429 at19"},
{(const void*)f3172, "asiaview.js:440 house3"},
{(const void*)f3446, "mooncity.js:38 r4"},
{(const void*)f3522, "mooncity.js:125 rails"},
{(const void*)f3586, "mooncity.js:199 lining"},
{(const void*)f3596, "mooncity.js:212 front7"},
{(const void*)f3608, "mooncity.js:231 edge6"},
{(const void*)f3646, "moonsky.js:47 comet"},
{(const void*)f3667, "moonlockview.js:67 G23"},
{(const void*)f3703, "mooncars.js:27 extra"},
{(const void*)w3706, "moonrest.js:16 function"},
{(const void*)f3730, "dreamview.js:47 tar3"}, {(const void*)w3730, "dreamview.js:47 tar3"},
{(const void*)w3762, "dreamview.js:174 function"},
{(const void*)f4067, "coarse.js:53 r4"},
{(const void*)w4161, "earth.js:75 function"},
{(const void*)w4357, "roofs.js:129 function"},
{(const void*)f4378, "portal.js:33 wet7"},
{(const void*)f4417, "borewall.js:41 g"},
{(const void*)w4513, "mend.js:19 function"},
{(const void*)f4521, "mend.js:25 t"},
{(const void*)f4529, "canyon.js:17 round11"},
{(const void*)f4541, "stakes.js:6 P15"},
{(const void*)f4566, "stop.js:66 face7"},
{(const void*)f4760, "houses.js:41 at19"}, {(const void*)w4760, "houses.js:41 at19"},
{(const void*)f4807, "storypeople.js:29 w"},
{(const void*)f4935, "lines.js:17 up6"},
{(const void*)w4967, "cliffs.js:7 function"},
{(const void*)w5056, "solid.js:8 function"},
{(const void*)w5110, "solid.js:52 function"},
{(const void*)f5130, "solid.js:66 slim4"},
{(const void*)w5276, "out.js:79 at19"},
{(const void*)f5287, "rows.js:8 most2"},
{(const void*)f5300, "moonview.js:32 put7"},
{(const void*)w5354, "fork.js:16 function"},
{(const void*)f5367, "scene.js:213 person4"}, {(const void*)w5367, "scene.js:213 person4"},
{(const void*)w5379, "crash.js:131 function"},
{(const void*)f5423, "ground.js:33 withShort"}, {(const void*)w5423, "ground.js:33 withShort"},
{(const void*)f5441, "body.js:13 pay"},
{(const void*)w5512, "board.js:84 function"},
{(const void*)w5529, "board.js:140 function"},
{(const void*)w5597, "builder.js:127 function"},
{(const void*)w5852, "career.js:468 function"},
{(const void*)w5885, "career.js:704 function"},
{(const void*)w5958, "career.js:892 function"},
{(const void*)w6030, "shopyard.js:8 function"},
{(const void*)w6054, "shoprudy.js:33 function"},
{(const void*)w6144, "shopunder.js:39 function"},
{(const void*)w6319, "shophome.js:64 function"},
{(const void*)w6322, "shophome.js:66 function"},
{(const void*)w6374, "shopshed.js:130 function"},
{(const void*)w6416, "shopshed.js:193 fx"},
{(const void*)w6524, "shopshed.js:296 function"},
{(const void*)w6620, "shopacts.js:98 function"},
{(const void*)w6751, "shopbig.js:52 view"},
{(const void*)f6755, "shopbig.js:54 y"},
{(const void*)f6816, "main.js:19 byPlace"},
{(const void*)w6908, "main.js:659 function"},
{(const void*)w6952, "clocks.js:1 small"},
{(const void*)w6969, "flat.js:2 watch"},
{(const void*)w7070, "draw.js:241 berth"},
{(const void*)f7163, "dials2.js:9 vmax"},
{(const void*)w7198, "dials2.js:72 live"},
{(const void*)w7367, "dials.js:30 amp"},
{(const void*)w7415, "dials.js:118 labels"},
{(const void*)w7506, "dials.js:304 front"},
{(const void*)w7520, "dials.js:327 back"},
{(const void*)f7552, "dials.js:387 hole5"},
{(const void*)w7587, "dials.js:424 back"},
{(const void*)w7727, "clocks.js:208 function"},
{(const void*)w7807, "report.js:6 r1"},
{(const void*)w7862, "ready.js:16 off"},
{(const void*)w7897, "roadshape.js:18 zOf"},
{(const void*)w7972, "paint.js:82 function"},
{(const void*)w7980, "paint.js:88 draw"},
{(const void*)w8111, "traffic.js:83 back"},
{(const void*)w8114, "traffic.js:88 nose"},
{(const void*)w8380, "traffic.js:577 back"},
{(const void*)w8388, "traffic.js:594 nose"},
{(const void*)w8534, "v12.js:88 draw"},
{(const void*)w8568, "bones.js:19 st"},
{(const void*)w8587, "bones.js:43 function"},
{(const void*)w8669, "carart.js:1482 function"},
{(const void*)f8788, "young.js:598 ring7"},
{(const void*)w8831, "bikes.js:99 function"},
{(const void*)w8854, "street.js:5 sec2"},
{(const void*)w8956, "icons.js:227 bonnet"},
{(const void*)w9039, "cars3.js:238 front"},
{(const void*)w9050, "cars3.js:338 rear"},
{(const void*)w9086, "cars2.js:190 dash"},
{(const void*)w9113, "groupc.js:6 flick"},
{(const void*)w9127, "groupc.js:117 bonnet"},
{(const void*)w9230, "room.js:25 p"},
{(const void*)w9240, "room.js:32 strip"},
{(const void*)w9250, "room.js:45 gap"},
{(const void*)w9295, "street.js:53 door"},
{(const void*)w9378, "many.js:26 function"},
{(const void*)w9387, "built.js:32 clear"},
{(const void*)w9539, "germanchurches.js:20 draw"},
{(const void*)w9569, "germanydom.js:21 stone"},
{(const void*)w9755, "trains.js:8 n"},
{(const void*)w9954, "germanysights.js:150 function"},
{(const void*)w9973, "germanyland.js:11 share"},
{(const void*)w9979, "germanyland.js:20 lignite"},
{(const void*)w10102, "germanylittles.js:45 whitegate"},
{(const void*)w10136, "germanylittles.js:103 flowerfield"},
{(const void*)w10221, "roadside.js:38 shut"},
{(const void*)w10396, "roadfine.js:45 rows2"},
{(const void*)w10421, "roadcars.js:10 function"},
{(const void*)w10447, "roadcars.js:139 function"},
{(const void*)w10568, "roadyard.js:92 clamp01"},
{(const void*)w10643, "roadroom.js:27 meet"},
{(const void*)w10781, "traffic.js:21 push"},
{(const void*)w10793, "traffic.js:36 function"},
{(const void*)w10973, "roadage.js:168 function"},
{(const void*)w10995, "figure.js:15 hips"},
{(const void*)w11022, "figure.js:43 sip"},
{(const void*)w11048, "figure.js:69 cheer"},
{(const void*)w11105, "figure.js:127 gunup"},
{(const void*)w11183, "moonsuit.js:16 DRESS"},
{(const void*)w11275, "roadstop.js:74 flat4"},
{(const void*)w11331, "roadstop.js:188 merge"},
{(const void*)w11337, "roadstop.js:195 capOf"},
{(const void*)w11401, "stationrest.js:37 ends"},
{(const void*)g11418, "stationplays.js:81 function"}, {(const void*)w11418, "stationplays.js:81 function"},
{(const void*)g11437, "stationplays.js:93 function"}, {(const void*)w11437, "stationplays.js:93 function"},
{(const void*)w11446, "stationplays.js:98 function"},
{(const void*)g11465, "stationplays.js:109 function"}, {(const void*)w11465, "stationplays.js:109 function"},
{(const void*)w11538, "stationlife.js:72 me"},
{(const void*)w11654, "stationlife.js:210 function"},
{(const void*)w11686, "stationlife.js:248 line"},
{(const void*)w11717, "stationlife.js:263 guitarcase"},
{(const void*)w11861, "shopthings.js:1 lying"},
{(const void*)w11928, "cloudpaint.js:176 fog"},
{(const void*)w11938, "cloudpaint.js:192 st"},
{(const void*)w11978, "clouds.js:157 make6"},
{(const void*)w12063, "wild.js:29 state"},
{(const void*)w12085, "wild.js:74 dwarf"},
{(const void*)w12152, "weatherview.js:63 held"},
{(const void*)w12194, "weatherview.js:153 at"},
{(const void*)w12379, "cropforms.js:9 function"},
{(const void*)w12400, "roaddust.js:24 put7"},
{(const void*)w12620, "alpssights.js:87 skijump"},
{(const void*)w12640, "alpsvillage.js:7 snowy"},
{(const void*)w12663, "alpsvillage.js:31 rider3"},
{(const void*)w12672, "alpsvillage.js:67 coaster"},
{(const void*)w12771, "alpslittles.js:4 snowy3"},
{(const void*)w12883, "nevadaview.js:34 prickly"},
{(const void*)w12914, "nevadaview.js:159 motel"},
{(const void*)w12950, "nevadaview.js:237 pinnacle"},
{(const void*)w12959, "nevadaview.js:255 cowboy"},
{(const void*)w12988, "nevadaview.js:282 function"},
{(const void*)w13000, "nevadaview.js:295 devil"},
{(const void*)w13033, "nevadaland.js:8 range2"},
{(const void*)w13063, "nevadaland.js:37 runs"},
{(const void*)w13095, "nevadaland.js:154 atSign"},
{(const void*)w13190, "nevadasights.js:44 silvercamp"},
{(const void*)w13192, "nevadasights.js:47 function"},
{(const void*)w13204, "nevadasights.js:57 function"},
{(const void*)f13208, "nevadasights.js:62 tint4"},
{(const void*)w13253, "nevadasights.js:115 lakesail"},
{(const void*)w13311, "nevadalittles.js:14 tint"},
{(const void*)w13349, "nevadalittles.js:63 function"},
{(const void*)w13499, "nevadacity.js:89 function"},
{(const void*)w13554, "africaplants.js:18 fever"},
{(const void*)w13556, "africaplants.js:19 gum"},
{(const void*)w13594, "africaplants.js:35 mopane"},
{(const void*)w13630, "africalittles.js:31 gnus"},
{(const void*)w13747, "africaview.js:30 function"},
{(const void*)w13771, "africaview.js:54 ferry"},
{(const void*)w13866, "africamarket.js:17 function"},
{(const void*)w13945, "asiaview.js:34 stick3"},
{(const void*)w13974, "asiaview.js:64 function"},
{(const void*)w13989, "asiaview.js:65 wetbush"},
{(const void*)w13999, "asiaview.js:133 function"},
{(const void*)w14053, "asiaview.js:331 skyscrapers"},
{(const void*)w14132, "asiaplaces.js:21 cones"},
{(const void*)w14162, "asiaplaces.js:170 function"},
{(const void*)w14264, "africaplaces.js:122 tasting"},
{(const void*)w14539, "asia.js:79 species"},
{(const void*)w14545, "asia.js:109 species"},
{(const void*)w14596, "floridaview.js:127 turn"},
{(const void*)f14729, "floridaview.js:292 S_3"},
{(const void*)w14758, "floridaplaces.js:16 grid"},
{(const void*)w14792, "floridaplaces.js:158 function"},
{(const void*)w14818, "floridaplaces.js:183 brickfort"},
{(const void*)w14898, "floridaplaces.js:260 manateesign"},
{(const void*)w15017, "florida.js:99 function"},
{(const void*)f15137, "moontown.js:25 r4"},
{(const void*)w15193, "moontown.js:95 lawn"},
{(const void*)w15248, "mooncity.js:76 balconies"},
{(const void*)w15269, "mooncity.js:127 height"},
{(const void*)w15315, "moonlockview.js:22 gauge"},
{(const void*)w15334, "moonlockview.js:73 quad"},
{(const void*)w15377, "moonsights.js:58 lonesuit"},
{(const void*)w15491, "dream.js:6 S18"},
{(const void*)w15542, "japankit.js:51 function"},
{(const void*)w15564, "japankit.js:96 twigs"},
{(const void*)w15569, "japankit.js:98 function"},
{(const void*)w15737, "japanplaces.js:74 function"},
{(const void*)w15779, "japanlittles.js:25 walkers3"},
{(const void*)w15799, "japanlittles.js:55 keitruckpark"},
{(const void*)w15865, "japanlittles.js:117 function"},
{(const void*)w15962, "japan.js:61 species"},
{(const void*)w15966, "japan.js:77 species"},
{(const void*)w16023, "stamps.js:20 paint_"},
{(const void*)w16123, "terraces.js:4 mid4"},
{(const void*)w16151, "roofs.js:51 coop"},
{(const void*)w16169, "roofs.js:75 function"},
{(const void*)w16273, "sites.js:31 bar"},
{(const void*)f16308, "sites.js:76 P15"},
{(const void*)w16453, "stop.js:58 function"},
{(const void*)w16509, "moon.js:23 function"},
{(const void*)w16518, "moon.js:32 hill"},
{(const void*)f16581, "moon.js:92 wr"},
{(const void*)f16589, "moon.js:101 E2"},
{(const void*)w16601, "moon.js:112 function"},
{(const void*)f16630, "moon.js:133 lp"},
{(const void*)w16875, "loose.js:43 flow"},
{(const void*)f17100, "scene.js:237 put7"},
{(const void*)w17112, "scene.js:248 function"},
{(const void*)w17193, "scene.js:343 tops2"},
{(const void*)f17272, "scene.js:456 u"}, {(const void*)w17272, "scene.js:456 u"},
{(const void*)w17337, "pen.js:28 lb"},
{(const void*)f17394, "out.js:18 e"},
{(const void*)w17396, "out.js:21 function"},
{(const void*)w17397, "out.js:21 function"},
{(const void*)f17431, "out.js:68 q2"},
{(const void*)w17555, "moonview.js:44 constructor"},
{(const void*)w17571, "moonview.js:70 at"},
{(const void*)w17573, "moonview.js:72 function"},
{(const void*)w17631, "rubber.js:26 black"},
{(const void*)w17636, "marks.js:13 ground5"},
{(const void*)w17773, "view.js:83 function"},
{(const void*)w17830, "view.js:205 moths"},
{(const void*)w17870, "cab.js:62 wheelAt"},
{(const void*)w18068, "scene.js:504 camera"},
{(const void*)f18088, "scene.js:596 Y"},
{(const void*)w18113, "scene.js:644 function"},
{(const void*)w18180, "ride.js:24 full"},
{(const void*)w18210, "strip.js:4 speaks"},
{(const void*)w18222, "strip.js:21 close3"},
{(const void*)f18323, "garage.js:35 settle5"}, {(const void*)w18323, "garage.js:35 settle5"},
{(const void*)w18541, "evening.js:45 typed"},
{(const void*)w18586, "crowd.js:99 again"},
{(const void*)w18659, "crowd.js:278 function"},
{(const void*)w18708, "surroundlife.js:38 function"},
{(const void*)w18791, "surroundlife.js:126 function"},
{(const void*)w18886, "surroundlife.js:210 function"},
{(const void*)w19064, "surround.js:194 spl"},
{(const void*)w19133, "station.js:37 function"},
{(const void*)w19136, "station.js:37 stop"},
{(const void*)g19141, "station.js:42 load"}, {(const void*)w19141, "station.js:42 load"},
{(const void*)w19251, "radio.js:34 function"},
{(const void*)w19332, "announcer.js:86 busy"},
{(const void*)w19399, "stage.js:67 sweeps"},
{(const void*)w19479, "venue.js:54 wires"},
{(const void*)w19481, "venue.js:54 at"},
{(const void*)w19530, "venue.js:127 function"},
{(const void*)f19559, "venue.js:164 ink2"}, {(const void*)w19559, "venue.js:164 ink2"},
{(const void*)w19620, "roaddock.js:16 function"},
{(const void*)w19666, "roadaid.js:109 clear"},
{(const void*)w19705, "reins.js:37 bendAt"},
{(const void*)w19725, "reins.js:81 halt"},
{(const void*)w19858, "tour.js:239 draw"},
{(const void*)f19928, "jpg.js:13 u16"},
{(const void*)w19962, "hello.js:35 up6"},
{(const void*)w19988, "hello.js:58 fill"},
{(const void*)w20109, "heat.js:40 wears2"},
{(const void*)w20258, "story.js:236 log"},
{(const void*)w20380, "story.js:432 none"},
{(const void*)w20383, "story.js:435 tease"},
{(const void*)w20585, "career.js:406 q4"},
{(const void*)w20661, "career.js:498 ok"},
{(const void*)w20758, "career.js:591 rescue"},
{(const void*)w20866, "career.js:916 RANK"},
{(const void*)w21122, "shoprudy.js:1 pumping"},
{(const void*)w21124, "shopyard.js:4 mixc15"},
{(const void*)w21177, "shopcar.js:5 constructor"},
{(const void*)w21316, "shopollie.js:77 cups"},
{(const void*)w21337, "shopollie.js:100 function"},
{(const void*)w21365, "shopollie.js:110 function"},
{(const void*)w21379, "shopollie.js:126 answer"},
{(const void*)w21475, "shopdrive.js:1 LIVE"},
{(const void*)w21541, "shophome.js:25 function"},
{(const void*)w21571, "shophome.js:81 function"},
{(const void*)w21607, "shophome.js:103 state3"},
{(const void*)w21629, "shophome.js:133 at"},
{(const void*)w21703, "shopshed.js:58 function"},
{(const void*)w21880, "shoplife.js:30 at"},
{(const void*)w21885, "shoplife.js:31 function"},
{(const void*)w21890, "shoplife.js:34 function"},
{(const void*)w21942, "shoplife.js:49 function"},
{(const void*)w21946, "shoplife.js:52 function"},
{(const void*)w21970, "shopvoice.js:28 echoOf"},
{(const void*)w22048, "shop.js:25 speak"},
{(const void*)w22134, "shop.js:110 extras"},
{(const void*)w22208, "shopdeal.js:42 function"},
{(const void*)w22242, "shopdeal.js:105 function"},
{(const void*)w22354, "firstplaces.js:87 over"},
{(const void*)w22433, "firstevening.js:53 sleep"},
{(const void*)f22473, "firstevening.js:145 hand7"},
{(const void*)w22565, "tin.js:85 photo"},
{(const void*)w22621, "lastweek.js:71 function"},
{(const void*)w22660, "weekcard.js:53 planks3"},
{(const void*)w22723, "weekcard.js:114 live"},
{(const void*)w22747, "weekcard.js:131 live"},
{(const void*)w22825, "weekcard.js:182 function"},
{(const void*)w22896, "storyart.js:37 function"},
{(const void*)w23044, "storyart.js:132 over"},
{(const void*)w23150, "storyart.js:189 over"},
{(const void*)w23182, "storyart.js:199 what"},
{(const void*)w23204, "storyart.js:208 live"},
{(const void*)w23255, "storyart.js:226 live"},
{(const void*)w23267, "storyart.js:230 function"},
{(const void*)w23299, "storyart.js:268 function"},
{(const void*)w23451, "roadcards.js:81 function"},
{(const void*)w23563, "careerview.js:128 race"},
{(const void*)w23602, "careerview.js:170 steps_"},
{(const void*)w23613, "careerview.js:181 function"},
{(const void*)w23636, "careerview.js:206 function"},
{(const void*)w23719, "careerview.js:283 function"},
{(const void*)w23772, "main.js:93 function"},
{(const void*)w23935, "main.js:335 muchKey"},
{(const void*)w24092, "main.js:474 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
