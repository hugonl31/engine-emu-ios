#include "game.hpp"
// rear 12088
Value w111(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9415 = c.fn->held_()[0]; const Value low9_9419 = c.fn->held_()[1]; const Value s2_9416 = c.fn->held_()[2];  Value P15_9421 = c[0]; 
for (Walk t1263(get(q2_9415, NM(174), SITE(597))); t1263.next();) { Value t_9422 = t1263.now();
(void)({ const Value t1264 = P15_9421; ({ Arr* t1265 = array(1); spread(t1265, t_9422); const Value t1265r = invoke(t1264, NM(150), SITE(598), t1265->a, uint32_t(t1265->n)); keep(t1265); t1265r; }); });
}
if (truthy(element(get(q2_9415, NM(174), SITE(599)), 0.0))) {
(void)({ const Value t1266[] = {P15_9421, Value(({ Value t1267 = element(element(get(q2_9415, NM(174), SITE(600)), 0.0), 0.0); (num(t1267) - (num(element(element(get(q2_9415, NM(174), SITE(601)), 0.0), 2.0)) * 0.3)); })), ({ const Value t1268 = get(q2_9415, NM(175), SITE(602)); !t1268.none() ? t1268 : Value((num(low9_9419) - 8.0)); }), ({ const Value t1269 = get(q2_9415, NM(176), SITE(603)); !t1269.none() ? t1269 : Value(12.0); })}; call(G.below_459, undefined, t1266, uint32_t(4)); });
}
if (truthy(get(q2_9415, NM(173), SITE(604)))) {
(void)({ Arr* t1270 = array(4); t1270->push(P15_9421); spread(t1270, ({ const Value t1271 = get(q2_9415, NM(173), SITE(605)); ({ const Value t1272[] = {Value(0.0), Value(4.0)}; invoke(t1271, NM(74), SITE(606), t1272, uint32_t(2)); }); })); t1270->push(Value(true)); t1270->push(element(get(q2_9415, NM(173), SITE(607)), 4.0)); const Value t1270r = call(G.bigear_490, undefined, t1270->a, uint32_t(t1270->n)); keep(t1270); t1270r; });
}
(void)({ Value t1274; t1274 = ({ const Value t1275 = q2_9415; const Value t1276 = get(t1275, NM(177), SITE(608)); if (t1276.none()) goto L1273; ({ const Value t1277[] = {P15_9421, Value(1.0)}; call(t1276, t1275, t1277, uint32_t(2)); }); }); L1273: t1274; });
(void)({ const Value t1278 = P15_9421; ({ const Value t1279[] = {({ const Value t1280[] = {s2_9416}; call(G.shell_450, undefined, t1280, uint32_t(1)); }), get(q2_9415, NM(178), SITE(609))}; invoke(t1278, NM(116), SITE(610), t1279, uint32_t(2)); }); });
(void)({ const Value t1281[] = {P15_9421, ({ const Value t1282[] = {s2_9416}; call(G.shell_450, undefined, t1282, uint32_t(1)); }), Value(function(w112, "", 0, {q2_9415, P15_9421}, 2))}; call(G.inside3_452, undefined, t1281, uint32_t(3)); });
(void)f84(P15_9421, s2_9416, ({ const Value t1283 = get(q2_9415, NM(152), SITE(611)); !t1283.none() ? t1283 : Value(0.35); }));
(void)({ const Value t1284 = q2_9415; ({ const Value t1285[] = {P15_9421}; invoke(t1284, NM(158), SITE(612), t1285, uint32_t(1)); }); });
(void)({ const Value t1286 = P15_9421; ({ const Value t1287[] = {({ const Value t1288[] = {s2_9416}; call(G.shell_450, undefined, t1288, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1286, NM(117), SITE(613), t1287, uint32_t(4)); }); });
(void)({ Value t1290; t1290 = ({ const Value t1291 = q2_9415; const Value t1292 = get(t1291, NM(159), SITE(614)); if (t1292.none()) goto L1289; ({ const Value t1293[] = {P15_9421, Value(1.0)}; call(t1292, t1291, t1293, uint32_t(2)); }); }); L1289: t1290; });
return undefined;
}
// function 19245
Value w163(const Call& c) { (void)c;   const double x02_9711 = num(c.fn->held_()[0]); const double s2_9710 = num(c.fn->held_()[1]); const Value high4_9712 = c.fn->held_()[2];  Value l_9726 = c[0]; 
return ({ const Value t2218 = l_9726; ({ const Value t2219[] = {Value(function(w164, "", 1, {Value(x02_9711), Value(s2_9710), high4_9712}, 2))}; invoke(t2218, NM(16), SITE(1013), t2219, uint32_t(1)); }); });
}
// function 23853
Value w279(const Call& c) { (void)c;   const Value b_10704 = c.fn->held_()[0]; const Value c2_10705 = c.fn->held_()[1]; const Value a2_10703 = c.fn->held_()[2]; const double t_10702 = num(c.fn->held_()[3]); const Value d_10706 = c.fn->held_()[4];  Value j_10707 = c[0]; 
return Value((0.5 * ({ double t3871 = ({ double t3867 = ({ double t3863 = (2.0 * num(element(b_10704, j_10707))); (t3863 + (({ Value t3862 = element(c2_10705, j_10707); (num(t3862) - num(element(a2_10703, j_10707))); }) * t_10702)); }); (t3867 + ((({ double t3866 = ({ double t3865 = ({ double t3864 = (2.0 * num(element(a2_10703, j_10707))); (t3864 - (5.0 * num(element(b_10704, j_10707)))); }); (t3865 + (4.0 * num(element(c2_10705, j_10707)))); }); (t3866 - num(element(d_10706, j_10707))); }) * t_10702) * t_10702)); }); (t3871 + (num(({ double t3870 = ({ double t3869 = ({ double t3868 = (3.0 * num(element(b_10704, j_10707))); (t3868 - num(element(a2_10703, j_10707))); }); (t3869 - (3.0 * num(element(c2_10705, j_10707)))); }); add(Value(t3870), element(d_10706, j_10707)); })) * Jpow(t_10702, 3.0))); })));
}
// tree 38283
Value w447(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11533 = num(c.fn->held_()[0]); const Value K2_11525 = c.fn->held_()[1]; const Value c2_11528 = c.fn->held_()[2]; const Value X_11539 = c.fn->held_()[3]; const Value Y_11540 = c.fn->held_()[4]; const Value mat5_11538 = c.fn->held_()[5]; const Value col_11544 = c.fn->held_()[6]; const Value mixc18_11530 = c.fn->held_()[7]; const Value ink2_11537 = c.fn->held_()[8]; const Value L5_11531 = c.fn->held_()[9]; const Value css12_11529 = c.fn->held_()[10]; const Value x_11535 = c.fn->held_()[11]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_11534 = c.fn->held_()[13]; const double y_11536 = num(c.fn->held_()[14]);  Value a2_11712 = c[0]; Value b_11713 = c[1]; Value h4_11714 = c[2]; Value t6374 = c[3]; if (t6374.undef()) t6374 = TX(225); Value kind3_11715 = t6374; Value t6375 = c[4]; if (t6375.undef()) t6375 = Value(1.0); Value n3_11716 = t6375; 
Value was_11717 = ({ const Value t6376[] = {Value(true)}; call(G.still3_1014, undefined, t6376, uint32_t(1)); }); Value s2_11718 = ({ const Value t6379 = ({ const bool t6378 = ((num(h4_11714) * m3_11533) > 40.0); !t6378 ? Value(t6378) : ({ Value t6377 = get(K2_11525, NM(508), SITE(3810)); element(t6377, add(kind3_11715, TX(498))); }); }); truthy(t6379) ? t6379 : element(get(K2_11525, NM(508), SITE(3811)), kind3_11715); }); bool leafless_11719 = (less(get(K2_11525, NM(294), SITE(3812)), Value(0.5), 1) && !truthy(({ const Value t6380 = listed({TX(499), TX(500), TX(501), TX(24), TX(502), TX(503), TX(504)}); ({ const Value t6381[] = {kind3_11715}; invoke(t6380, NM(443), SITE(3813), t6381, uint32_t(1)); }); })));
if (leafless_11719) {
{
Value l_11722 = ({ Value t6382 = get(get(K2_11525, NM(508), SITE(3814)), NM(294), SITE(3815)); element(t6382, Jmod(num(n3_11716), 6.0)); });
(void)({ const Value t6383 = c2_11528; invoke(t6383, NM(119), SITE(3816), nullptr, uint32_t(0)); });
for (Walk t6384(l_11722); t6384.next();) { const Value t6385 = listOf(t6384.now()); Value p_11723 = element(t6385, 0.0); Value q2_11724 = element(t6385, 1.0); Value e_11725 = element(t6385, 2.0); Value g_11726 = element(t6385, 3.0); Value deep4_11727 = element(t6385, 4.0);
if ((((num(h4_11714) * m3_11533) > 26.0) || less(deep4_11727, Value(1.0), 1))) {
{
(void)({ const Value t6386 = c2_11528; ({ const Value t6387[] = {f420(add(a2_11712, Value((num(p_11723) * num(h4_11714)))), x_11535, ox_11545, m3_11533, dir_11534), Value(f421(add(b_11713, Value((num(q2_11724) * num(h4_11714)))), y_11536, m3_11533))}; invoke(t6386, NM(326), SITE(3817), t6387, uint32_t(2)); }); });
(void)({ const Value t6388 = c2_11528; ({ const Value t6389[] = {f420(add(a2_11712, Value((num(e_11725) * num(h4_11714)))), x_11535, ox_11545, m3_11533, dir_11534), Value(f421(add(b_11713, Value((num(g_11726) * num(h4_11714)))), y_11536, m3_11533))}; invoke(t6388, NM(276), SITE(3818), t6389, uint32_t(2)); }); });
}
}
}
(void)({ const Value t6391 = ({ const Value t6390[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_11538, undefined, t6390, uint32_t(1)); }); set(c2_11528, NM(289), t6391, SITE(3819)); t6391; });
(void)({ const Value t6393 = ({ const Value t6392[] = {Value(((num(h4_11714) * m3_11533) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_264, undefined, t6392, uint32_t(3)); }); set(c2_11528, NM(290), t6393, SITE(3820)); t6393; });
(void)({ const Value t6394 = c2_11528; invoke(t6394, NM(291), SITE(3821), nullptr, uint32_t(0)); });
(void)({ const Value t6395[] = {was_11717}; call(G.still3_1014, undefined, t6395, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t6396 = c2_11528; invoke(t6396, NM(119), SITE(3822), nullptr, uint32_t(0)); });
(void)({ const Value t6397[] = {c2_11528, f420(a2_11712, x_11535, ox_11545, m3_11533, dir_11534), Value(f421(b_11713, y_11536, m3_11533)), Value((num(h4_11714) * m3_11533)), element(s2_11718, Jmod(num(n3_11716), num(lengthOf(s2_11718, SITE(3823)))))}; call(G.grown2_1015, undefined, t6397, uint32_t(5)); });
(void)({ const Value t6398 = K2_11525; ({ const Value t6399[] = {c2_11528, element(s2_11718, Jmod(num(n3_11716), num(lengthOf(s2_11718, SITE(3824))))), f420(a2_11712, x_11535, ox_11545, m3_11533, dir_11534), Value(f421(b_11713, y_11536, m3_11533)), Value((num(h4_11714) * m3_11533))}; invoke(t6398, NM(509), SITE(3825), t6399, uint32_t(5)); }); });
(void)({ const Value t6406 = f422(({ const Value t6400 = K2_11525; ({ const Value t6401[] = {({ const Value t6402[] = {((equal(kind3_11715, TX(499)) || equal(kind3_11715, TX(501))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t6403 = element(made(SHAPE(58), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_11715); truthy(t6403) ? t6403 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t6405 = ({ double t6404 = (equal(kind3_11715, TX(503)) ? 0.0 : 1.0); (t6404 * num(get(K2_11525, NM(511), SITE(3826)))); }); (t6405 * ((equal(kind3_11715, TX(499)) || equal(kind3_11715, TX(501))) ? 0.0 : 0.7)); }))}; call(mixc18_11530, undefined, t6402, uint32_t(3)); }), Value(0.45)}; invoke(t6400, NM(512), SITE(3827), t6401, uint32_t(2)); }); }), mat5_11538); set(c2_11528, NM(27), t6406, SITE(3828)); t6406; });
(void)({ const Value t6407 = c2_11528; invoke(t6407, NM(204), SITE(3829), nullptr, uint32_t(0)); });
(void)({ const Value t6408 = ink2_11537; set(c2_11528, NM(289), t6408, SITE(3830)); t6408; });
(void)({ const double t6409 = 0.7; set(c2_11528, NM(290), Value(t6409), SITE(3831)); t6409; });
(void)({ const Value t6410 = c2_11528; invoke(t6410, NM(35), SITE(3832), nullptr, uint32_t(0)); });
(void)({ const Value t6411 = c2_11528; const Value t6413 = get(t6411, NM(30), SITE(3833)); const double t6414 = (num(t6413) * 0.5); set(t6411, NM(30), Value(t6414), SITE(3834)); t6414; });
(void)({ const Value t6415 = c2_11528; invoke(t6415, NM(291), SITE(3835), nullptr, uint32_t(0)); });
(void)({ const Value t6416 = c2_11528; invoke(t6416, NM(40), SITE(3836), nullptr, uint32_t(0)); });
double T7_11720 = (num(h4_11714) * m3_11533); Value w_11721 = ({ const bool t6418 = (T7_11720 > 28.0); !t6418 ? Value(t6418) : ({ const Value t6417[] = {kind3_11715, element(s2_11718, Jmod(num(n3_11716), num(lengthOf(s2_11718, SITE(3837)))))}; call(G.workOf_284, undefined, t6417, uint32_t(2)); }); });
if (truthy(w_11721)) {
{
double A3_11728 = ({ Value t6420 = ({ const Value t6419[] = {Value(((T7_11720 - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t6419, uint32_t(1)); }); (num(t6420) * (0.28 + (0.72 * num(get(L5_11531, NM(502), SITE(3838)))))); }); Value sun_11729 = ({ const Value t6421[] = {Value((0.45 + (0.55 * ({ Value t6423 = get(L5_11531, NM(501), SITE(3839)); Jmax(num(t6423), ({ const double t6422 = (0.7 * num(get(L5_11531, NM(513), SITE(3840)))); truthy(t6422) ? t6422 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t6421, uint32_t(1)); });
(void)({ Value t6424 = get(w_11721, NM(65), SITE(3841)); f448(t6424, G.BLACK3_1032, (0.2 * A3_11728), c2_11528, X_11539, a2_11712, T7_11720, Y_11540, b_11713, css12_11529, x_11535, ox_11545, m3_11533, dir_11534, y_11536); });
(void)({ const Value t6425[] = {({ const Value t6426[] = {({ const Value t6427 = get(L5_11531, NM(271), SITE(3842)); truthy(t6427) ? t6427 : Value(0.0); })}; call(G.sunLean_1026, undefined, t6426, uint32_t(1)); }), Value(function(w449, "", 2, {w_11721, Value(A3_11728), sun_11729, Value(T7_11720), c2_11528, X_11539, a2_11712, Y_11540, b_11713, css12_11529, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(m3_11533), dir_11534, Value(y_11536)}, 2))}; call(G.halves_1028, undefined, t6425, uint32_t(2)); });
if ((T7_11720 > 62.0)) {
(void)({ Value t6428 = get(w_11721, NM(69), SITE(3843)); f448(t6428, G.BLACK3_1032, (0.4 * A3_11728), c2_11528, X_11539, a2_11712, T7_11720, Y_11540, b_11713, css12_11529, x_11535, ox_11545, m3_11533, dir_11534, y_11536); });
}
}
}
if ((equal(kind3_11715, TX(225)) && (T7_11720 > 34.0))) {
{
(void)({ const Value t6430 = ({ const Value t6429[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_11538, undefined, t6429, uint32_t(1)); }); set(c2_11528, NM(27), t6430, SITE(3844)); t6430; });
(void)({ const Value t6431 = c2_11528; ({ const Value t6432[] = {Value((num(f420(a2_11712, x_11535, ox_11545, m3_11533, dir_11534)) - (0.016 * T7_11720))), Value((f421(b_11713, y_11536, m3_11533) - (0.24 * T7_11720))), Value((0.032 * T7_11720)), Value((0.24 * T7_11720))}; invoke(t6431, NM(46), SITE(3845), t6432, uint32_t(4)); }); });
}
}
(void)({ const Value t6433[] = {was_11717}; call(G.still3_1014, undefined, t6433, uint32_t(1)); });
return undefined;
}
// function 39152
Value w475(const Call& c) { (void)c;   const Value k_12037 = c.fn->held_()[0]; const Value b_12016 = c.fn->held_()[1]; const Value W9_12036 = c.fn->held_()[2];   
Value l_12055 = Value(array()); double n3_12056 = (truthy(get(k_12037, NM(563), SITE(4386))) ? 110.0 : 64.0);
{ double e_12057 = (-n3_12056);
for (; (e_12057 <= n3_12056); (e_12057 = (e_12057 + 1.0))) {
{
Value X_12058 = ({ Value t7154 = get(b_12016, NM(103), SITE(4387)); add(t7154, Value((({ double t7153 = (e_12057 / n3_12056); (t7153 * num(get(b_12016, NM(295), SITE(4388)))); }) * 0.9999))); }); Value S44_12059 = ({ const Value t7155 = W9_12036; ({ const Value t7156[] = {b_12016, X_12058}; invoke(t7155, NM(572), SITE(4389), t7156, uint32_t(2)); }); });
if (truthy(S44_12059)) {
(void)({ const Value t7157 = l_12055; ({ const Value t7158[] = {listed({X_12058, element(S44_12059, 0.0), element(S44_12059, 1.0)})}; invoke(t7157, NM(2), SITE(4390), t7158, uint32_t(1)); }); });
}
}
} }
return l_12055;
}
// narrow 40389
Value f518(Value P15_12392, double a2_12393, double w_12394, double h4_12395, Value q2_12396, double i_12397, Value m3_12398) { 
double R6_12399 = Jmin((w_12394 * 0.85), 8.0);
(void)({ const Value t7733 = P15_12392; ({ const Value t7734[] = {Value(a2_12393), Value((-2.0)), Value(w_12394), Value((h4_12395 + 2.0)), q2_12396}; invoke(t7733, NM(488), SITE(4706), t7734, uint32_t(5)); }); });
double k_12401 = double(i32((num(f519(1.0, i_12397)) * 3.0)) | i32(0.0));
if ((k_12401 == 0.0)) {
(void)({ const Value t7735 = P15_12392; ({ const Value t7736[] = {Value(a2_12393), Value((h4_12395 - 0.1)), Value(w_12394), Value(0.1), Value(R6_12399), q2_12396, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t7735, NM(494), SITE(4707), t7736, uint32_t(8)); }); });
} else {
if ((k_12401 == 1.0)) {
{
(void)({ const Value t7737 = P15_12392; ({ const Value t7738[] = {listed({listed({Value(a2_12393), Value(h4_12395)}), listed({Value(a2_12393), Value((h4_12395 + (R6_12399 * 0.3)))}), listed({Value((a2_12393 + (w_12394 * 0.16))), Value((h4_12395 + (R6_12399 * 0.3)))}), listed({Value((a2_12393 + (w_12394 * 0.16))), Value((h4_12395 + (R6_12399 * 0.66)))}), listed({Value((a2_12393 + (w_12394 * 0.34))), Value((h4_12395 + (R6_12399 * 0.66)))}), listed({Value((a2_12393 + (w_12394 * 0.34))), Value((h4_12395 + R6_12399))}), listed({Value((a2_12393 + (w_12394 * 0.66))), Value((h4_12395 + R6_12399))}), listed({Value((a2_12393 + (w_12394 * 0.66))), Value((h4_12395 + (R6_12399 * 0.66)))}), listed({Value((a2_12393 + (w_12394 * 0.84))), Value((h4_12395 + (R6_12399 * 0.66)))}), listed({Value((a2_12393 + (w_12394 * 0.84))), Value((h4_12395 + (R6_12399 * 0.3)))}), listed({Value((a2_12393 + w_12394)), Value((h4_12395 + (R6_12399 * 0.3)))}), listed({Value((a2_12393 + w_12394)), Value(h4_12395)})}), q2_12396}; invoke(t7737, NM(487), SITE(4708), t7738, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t7739 = P15_12392; ({ const Value t7740[] = {listed({listed({Value((a2_12393 - 0.2)), Value((h4_12395 - 0.1))}), listed({Value((a2_12393 + (w_12394 * 0.12))), Value((h4_12395 + (R6_12399 * 0.9)))}), listed({Value((a2_12393 + (w_12394 * 0.88))), Value((h4_12395 + (R6_12399 * 0.9)))}), listed({Value(((a2_12393 + w_12394) + 0.2)), Value((h4_12395 - 0.1))})}), ({ const Value t7741 = P15_12392; ({ const Value t7742[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t7741, NM(491), SITE(4709), t7742, uint32_t(1)); }); })}; invoke(t7739, NM(487), SITE(4710), t7740, uint32_t(2)); }); });
if (less(m3_12398, Value(1.2), 1)) {
{ double e_12406 = 0.0; double l_12407 = ((w_12394 > 9.5) ? 3.0 : 2.0);
for (; (e_12406 < l_12407); (e_12406 = (e_12406 + 1.0))) {
{
double u_12408 = ((a2_12393 + ((w_12394 * (e_12406 + 1.0)) / (l_12407 + 1.0))) - 0.85);
(void)({ const Value t7744 = P15_12392; ({ const Value t7745[] = {Value(u_12408), Value((h4_12395 + 1.0)), Value(1.7), Value(2.1), q2_12396}; invoke(t7744, NM(488), SITE(4711), t7745, uint32_t(5)); }); });
(void)({ const Value t7746 = P15_12392; ({ const Value t7747[] = {listed({listed({Value((u_12408 - 0.2)), Value((h4_12395 + 3.1))}), listed({Value((u_12408 + 0.2)), Value((h4_12395 + 3.7))}), listed({Value((u_12408 + 1.5)), Value((h4_12395 + 3.7))}), listed({Value((u_12408 + 1.9)), Value((h4_12395 + 3.1))})}), ({ const Value t7748 = P15_12392; ({ const Value t7749[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t7748, NM(491), SITE(4712), t7749, uint32_t(1)); }); })}; invoke(t7746, NM(487), SITE(4713), t7747, uint32_t(2)); }); });
(void)({ const Value t7750 = P15_12392; ({ const Value t7751[] = {Value((u_12408 + 0.4)), Value((h4_12395 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_12397 * 5.0) + e_12406)), (less(m3_12398, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7750, NM(495), SITE(4714), t7751, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_12401 < 2.0) && less(m3_12398, Value(1.2), 1))) {
{
(void)({ const Value t7752 = P15_12392; ({ const Value t7753[] = {Value(((a2_12393 + (w_12394 / 2.0)) - 0.5)), Value((h4_12395 + (R6_12399 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_12397 * 5.0) + 9.0)), (less(m3_12398, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7752, NM(495), SITE(4715), t7753, uint32_t(10)); }); });
if ((w_12394 > 7.5)) {
(void)({ const Value t7754 = P15_12392; ({ const Value t7755[] = {Value(((a2_12393 + (w_12394 * 0.27)) - 0.4)), Value((h4_12395 + 0.55)), Value(2.0), Value(1.0), Value((w_12394 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_12397 * 5.0) + 11.0)), (less(m3_12398, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7754, NM(495), SITE(4716), t7755, uint32_t(10)); }); });
}
}
}
double fl_12402 = Jmax(3.0, Jround(((h4_12395 - 3.4) / 3.0))); double n3_12403 = Jmax(2.0, Jround((w_12394 / 2.6))); double up6_12404 = ((h4_12395 - 4.4) / (fl_12402 - 1.0));
(void)({ const Value t7756 = P15_12392; ({ const Value t7757[] = {Value((a2_12393 + (w_12394 * 0.14))), Value(4.5), Value(n3_12403), Value((fl_12402 - 1.0)), Value((((w_12394 * 0.74) / (n3_12403 - 0.28)) * 0.98)), Value(up6_12404), Value((((w_12394 * 0.74) / n3_12403) * 0.52)), Value(1.7), Value(((i_12397 * 7.0) + 3.0)), (less(m3_12398, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t7756, NM(495), SITE(4717), t7757, uint32_t(10)); }); });
return undefined;
}
// trainAt 41661
Value f532(Value i_12480, Value time_12481) { Globals& G = *now_; 
Value k_12482 = ({ Value t7995 = G.KINDS2_1277; element(t7995, get(i_12480, NM(603), SITE(4893))); });
if (!truthy(k_12482)) {
return null;
}
Value r4_12483 = Value(function(w533, "r4", 1, {i_12480}, 2)); double v_12484 = ({ Value t7998 = ({ Value t7997 = element(get(k_12482, NM(296), SITE(4894)), 0.0); add(t7997, Value(({ Value t7996 = element(get(k_12482, NM(296), SITE(4895)), 1.0); (num(t7996) * num(f533(Value(1.0), i_12480))); }))); }); (num(t7998) * (less(f533(Value(2.0), i_12480), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_12485 = ({ const Value t7999 = k_12482; ({ const Value t8000[] = {r4_12483}; invoke(t7999, NM(126), SITE(4896), t8000, uint32_t(1)); }); }); double dir_12486 = Jsign(v_12484); Value S44_12487 = ({ Value t8003 = ({ Value t8001 = get(k_12482, NM(604), SITE(4897)); add(t8001, Value((num(n3_12485) * num(get(k_12482, NM(380), SITE(4898)))))); }); add(t8003, Value((num(({ const Value t8002 = get(k_12482, NM(605), SITE(4899)); truthy(t8002) ? t8002 : Value(0.0); })) * std::fabs(v_12484)))); });
return made(SHAPE(72), {get(i_12480, NM(603), SITE(4900)), ({ Value t8006 = get(i_12480, NM(103), SITE(4901)); add(t8006, Value((dir_12486 * ({ double t8005 = Jmod(num(add(Value(Jmod(({ double t8004 = ((dir_12486 * num(time_12481)) * v_12484); (t8004 + (num(f533(Value(3.0), i_12480)) * num(S44_12487))); }), num(S44_12487))), S44_12487)), num(S44_12487)); (t8005 - (num(get(k_12482, NM(604), SITE(4902))) / 2.0)); })))); }), Value(v_12484), Value(dir_12486), n3_12485, get(k_12482, NM(380), SITE(4903)), Value((num(n3_12485) * num(get(k_12482, NM(380), SITE(4904))))), get(k_12482, NM(604), SITE(4905)), get(i_12480, NM(522), SITE(4906))});
}
// function 47921
Value w667(const Call& c) { (void)c;   const Value high4_13252 = c.fn->held_()[0]; const Value e_13473 = c.fn->held_()[1]; const Value humps_13250 = c.fn->held_()[2]; const double m3_13241 = num(c.fn->held_()[3]); const Value X_13239 = c.fn->held_()[4]; const Value E2_13247 = c.fn->held_()[5]; const Value H7_13245 = c.fn->held_()[6]; const Value G23_13246 = c.fn->held_()[7];  Value u_13475 = c[0]; 
return Value(std::fabs(num(element(f637(add(e_13473, u_13475), humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 1.0))));
}
// free4 48007
Value f684(Value x_13531, double r4_13532, Value out10_13518, Value was_13526, Value what_13520) { 
return ({ const Value t10217 = ({ const bool t10214 = (less(x_13531, Value(4000.0), 1) && less(x_13531, Value((num(get(out10_13518, NM(207), SITE(6239))) - 4000.0)), 0)); !t10214 ? Value(t10214) : ({ const Value t10212 = was_13526; ({ const Value t10213[] = {Value(function(w685, "", 1, {x_13531}, 2))}; invoke(t10212, NM(529), SITE(6240), t10213, uint32_t(1)); }); }); }); !truthy(t10217) ? t10217 : Value(!truthy(({ const Value t10215 = get(out10_13518, NM(637), SITE(6241)); ({ const Value t10216[] = {Value(function(w686, "", 1, {x_13531, what_13520, Value(r4_13532)}, 2))}; invoke(t10215, NM(73), SITE(6242), t10216, uint32_t(1)); }); }))); });
}
// ro 48576
Value f802(Value p_14012) { 
return add(get(p_14012, NM(770), SITE(6743)), Value(1.15));
}
Value w802(const Call& c) { (void)c;  return Value(f802(c[0])); }
// bone2 57751
Value f970(Value p_15498, Value T6_15499, Value col_15500, Box* few2_15443, Value got_15444, Value c2_15417, bool big4_15430, Value line10_15427, double w_15424) { Globals& G = *now_; 
if (truthy(few2_15443->v)) {
return ({ ({ const Value t13835 = got_15444; ({ const Value t13836[] = {listed({p_15498, T6_15499, col_15500, Value(true)})}; invoke(t13835, NM(2), SITE(9030), t13836, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t13837 = c2_15417; invoke(t13837, NM(119), SITE(9031), nullptr, uint32_t(0)); });
(void)({ const Value t13838 = p_15498; ({ const Value t13839[] = {Value(function(w971, "", 2, {c2_15417}, 2))}; invoke(t13838, NM(21), SITE(9032), t13839, uint32_t(1)); }); });
if (big4_15430) {
{
(void)({ const Value t13840 = line10_15427; set(c2_15417, NM(289), t13840, SITE(9033)); t13840; });
(void)({ const Value t13841 = add(T6_15499, Value((1.3 * w_15424))); set(c2_15417, NM(290), t13841, SITE(9034)); t13841; });
(void)({ const Value t13842 = c2_15417; invoke(t13842, NM(291), SITE(9035), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13843 = col_15500; set(c2_15417, NM(289), t13843, SITE(9036)); t13843; });
(void)({ const Value t13845 = ({ const Value t13844[] = {T6_15499, Value((1.1 * w_15424))}; call(G.max4_1935, undefined, t13844, uint32_t(2)); }); set(c2_15417, NM(290), t13845, SITE(9037)); t13845; });
(void)({ const Value t13846 = c2_15417; invoke(t13846, NM(291), SITE(9038), nullptr, uint32_t(0)); });
return undefined;
}
Value w970(const Call& c) { (void)c; Box* few2_15443 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15444 = c.fn->held_()[1]; const Value c2_15417 = c.fn->held_()[2]; const bool big4_15430 = truthy(c.fn->held_()[3]); const Value line10_15427 = c.fn->held_()[4]; const double w_15424 = num(c.fn->held_()[5]); return Value(f970(c[0], c[1], c[2], few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424)); }
// guitar 58442
Value w1059(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value L5_15581 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
Value a2_15645 = listed({add(element(S44_15590, 0.0), Value(0.02)), Value((num(element(S44_15590, 1.0)) - 0.42))}); Value b_15646 = L5_15581;
(void)({ Value t14540 = listed({a2_15645, listed({add(element(b_15646, 0.0), Value(0.16)), add(element(b_15646, 1.0), Value(0.08))})}); f992(t14540, 0.05, ({ const Value t14539[] = {TX(870)}; call(tint4_15585, undefined, t14539, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14541[] = {add(element(a2_15645, 0.0), Value(0.02)), add(element(a2_15645, 1.0), Value(0.0)), Value(0.17), ({ const Value t14542[] = {({ const Value t14543 = get(o_15591, NM(792), SITE(9398)); truthy(t14543) ? t14543 : TX(871); })}; call(tint4_15585, undefined, t14542, uint32_t(1)); })}; call(disc2_15589, undefined, t14541, uint32_t(4)); });
(void)({ const Value t14544[] = {add(element(a2_15645, 0.0), Value(0.17)), add(element(a2_15645, 1.0), Value(0.06)), Value(0.125), ({ const Value t14545[] = {({ const Value t14546 = get(o_15591, NM(792), SITE(9399)); truthy(t14546) ? t14546 : TX(871); })}; call(tint4_15585, undefined, t14545, uint32_t(1)); })}; call(disc2_15589, undefined, t14544, uint32_t(4)); });
(void)({ const Value t14547[] = {add(element(a2_15645, 0.0), Value(0.11)), add(element(a2_15645, 1.0), Value(0.04)), Value(0.045), ({ const Value t14548[] = {TX(872)}; call(tint4_15585, undefined, t14548, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14547, uint32_t(5)); });
return undefined;
}
// kin3 58821
Value f1089(Value c2_15674_p, Value name_15675, Value x_15676, Value y_15677, Value m0_15678, Value o_15679) { Globals& G = *now_; Box* c2_15674 = box(c2_15674_p); if (missing(o_15679)) o_15679 = Value(object()); 
Value q2_15680 = ({ const Value t14727[] = {element(G.KIN2_1985, name_15675)}; call(G.build3_1999, undefined, t14727, uint32_t(1)); }); Value S44_15681 = get(q2_15680, NM(103), SITE(9426)); double k_15682 = 1.0; double m3_15683 = (((num(m0_15678) * num(({ const Value t14728 = get(o_15679, NM(152), SITE(9427)); truthy(t14728) ? t14728 : Value(1.0); }))) * num(S44_15681)) * k_15682); double px3_15684 = m3_15683; bool young2_15685 = less(({ const Value t14729 = get(o_15679, NM(152), SITE(9428)); truthy(t14729) ? t14729 : Value(1.0); }), Value(0.75), 0); Value id_15686 = ({ const Value t14730[] = {o_15679}; call(G.seedOf_1994, undefined, t14730, uint32_t(1)); }); Value T6_15687 = ({ const Value t14732 = get(o_15679, NM(507), SITE(9429)); !t14732.none() ? t14732 : Value((num(({ const Value t14731 = get(o_15679, NM(999), SITE(9430)); truthy(t14731) ? t14731 : Value(0.0); })) / 1.4)); }); bool step5_15688 = ({ Value t14733 = get(o_15679, NM(784), SITE(9431)); !equal(t14733, ({ 0.0; undefined; })); }); bool fine2_15689 = (px3_15684 > 19.0); bool near14_15690 = (px3_15684 > 30.0); bool close3_15691 = (px3_15684 > 48.0); double lw_15692 = (num(({ const Value t14734 = get(o_15679, NM(4), SITE(9432)); truthy(t14734) ? t14734 : Value(0.8); })) / m3_15683); Value line10_15693 = ({ const Value t14735 = get(o_15679, NM(49), SITE(9433)); truthy(t14735) ? t14735 : G.INK3_2000; }); Value suit2_15694 = get(o_15679, NM(896), SITE(9434));
Value coat3_15695 = ({ const Value t14741 = ({ const bool t14736 = !truthy(suit2_15694); !t14736 ? Value(t14736) : get(o_15679, NM(168), SITE(9435)); }); !truthy(t14741) ? t14741 : ({ Value t14740 = get(q2_15680, NM(1000), SITE(9436)); element(t14740, ({ const Value t14737[] = {Value(({ Value t14739 = ({ const Value t14738[] = {id_15686, Value(41.0)}; call(G.hash_268, undefined, t14738, uint32_t(2)); }); (num(t14739) * num(lengthOf(get(q2_15680, NM(1000), SITE(9437)), SITE(9438)))); }))}; call(G.floor2_1962, undefined, t14737, uint32_t(1)); })); }); }); Value given3_15696 = ({ const Value t14742 = get(o_15679, NM(1001), SITE(9439)); truthy(t14742) ? t14742 : Value(!truthy(coat3_15695)); }); Value base11_15697 = (truthy(given3_15696) ? get(o_15679, NM(204), SITE(9440)) : ({ const Value t14743 = o_15679; ({ const Value t14744[] = {element(coat3_15695, 0.0)}; invoke(t14743, NM(168), SITE(9441), t14744, uint32_t(1)); }); })); Value pat_15698 = (truthy(suit2_15694) ? TX(2) : element(({ const Value t14749 = coat3_15695; truthy(t14749) ? t14749 : ({ Value t14748 = get(q2_15680, NM(1000), SITE(9442)); element(t14748, ({ const Value t14745[] = {Value(({ Value t14747 = ({ const Value t14746[] = {id_15686, Value(41.0)}; call(G.hash_268, undefined, t14746, uint32_t(2)); }); (num(t14747) * num(lengthOf(get(q2_15680, NM(1000), SITE(9443)), SITE(9444)))); }))}; call(G.floor2_1962, undefined, t14745, uint32_t(1)); })); }); }), 2.0)); Value other2_15699 = (truthy(suit2_15694) ? base11_15697 : (truthy(given3_15696) ? ({ const Value t14754 = get(o_15679, NM(1002), SITE(9445)); truthy(t14754) ? t14754 : ({ const Value t14750[] = {base11_15697, (less(({ Value t14753 = element(({ const Value t14751[] = {base11_15697}; call(G.rgb6_1966, undefined, t14751, uint32_t(1)); }), 0.0); add(t14753, element(({ const Value t14752[] = {base11_15697}; call(G.rgb6_1966, undefined, t14752, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(901) : TX(902)), Value(0.6)}; call(G.blend3_1968, undefined, t14750, uint32_t(3)); }); }) : ({ const Value t14755 = o_15679; ({ const Value t14756[] = {element(coat3_15695, 1.0)}; invoke(t14755, NM(168), SITE(9446), t14756, uint32_t(1)); }); }))); Value hcol_15700 = (truthy(suit2_15694) ? ({ const Value t14757 = get(o_15679, NM(255), SITE(9447)); truthy(t14757) ? t14757 : base11_15697; }) : (truthy(get(q2_15680, NM(1003), SITE(9449))) ? other2_15699 : (truthy(({ const bool t14759 = equal(pat_15698, TX(903)); t14759 ? Value(t14759) : ({ const bool t14758 = equal(pat_15698, TX(201)); !t14758 ? Value(t14758) : get(q2_15680, NM(786), SITE(9448)); }); })) ? other2_15699 : base11_15697))); Value ink2_15701 = ({ const Value t14760[] = {base11_15697, TX(904), Value(0.82)}; call(G.blend3_1968, undefined, t14760, uint32_t(3)); }); Value pale2_15702 = ({ const Value t14761[] = {base11_15697, TX(905), Value(0.55)}; call(G.blend3_1968, undefined, t14761, uint32_t(3)); });
Value L42_15703 = (truthy(({ const Value t14771 = G.DARKLEG_1997; ({ const Value t14772[] = {pat_15698}; invoke(t14771, NM(84), SITE(9456), t14772, uint32_t(1)); }); })) ? ({ const Value t14762[] = {base11_15697, (equal(pat_15698, TX(908)) ? TX(906) : TX(907)), Value((equal(pat_15698, TX(908)) ? 0.25 : 0.72))}; call(G.blend3_1968, undefined, t14762, uint32_t(3)); }) : (truthy(({ const Value t14769 = G.PALELEG_1998; ({ const Value t14770[] = {pat_15698}; invoke(t14769, NM(84), SITE(9455), t14770, uint32_t(1)); }); })) ? ((equal(pat_15698, TX(910)) || equal(pat_15698, TX(911))) ? (({ Value t14765 = element(({ const Value t14763[] = {base11_15697}; call(G.rgb6_1966, undefined, t14763, uint32_t(1)); }), 0.0); less(t14765, element(({ const Value t14764[] = {other2_15699}; call(G.rgb6_1966, undefined, t14764, uint32_t(1)); }), 0.0), 1); }) ? base11_15697 : other2_15699) : (equal(pat_15698, TX(909)) ? pale2_15702 : other2_15699)) : (truthy(get(q2_15680, NM(1004), SITE(9454))) ? (truthy(get(o_15679, NM(168), SITE(9453))) ? ({ const Value t14766 = o_15679; ({ const Value t14767[] = {get(q2_15680, NM(1004), SITE(9450))}; invoke(t14766, NM(168), SITE(9451), t14767, uint32_t(1)); }); }) : ({ const Value t14768[] = {base11_15697, get(q2_15680, NM(1004), SITE(9452)), Value(0.85)}; call(G.blend3_1968, undefined, t14768, uint32_t(3)); })) : (equal(pat_15698, TX(912)) ? other2_15699 : base11_15697))));
Value calm2_15704 = ({ const Value t14774 = ({ const Value t14773 = get(o_15679, NM(1005), SITE(9457)); truthy(t14773) ? t14773 : Value(!fine2_15689); }); truthy(t14774) ? t14774 : Value(step5_15688); }); Value look7_15705 = (truthy(({ const Value t14780 = ({ const Value t14779 = ({ const Value t14778 = ({ const Value t14777 = get(q2_15680, NM(1003), SITE(9459)); truthy(t14777) ? t14777 : calm2_15704; }); truthy(t14778) ? t14778 : Value((less(get(o_15679, NM(1006), SITE(9460)), Value(0.3), 1) && !truthy(get(o_15679, NM(256), SITE(9461))))); }); truthy(t14779) ? t14779 : get(o_15679, NM(898), SITE(9462)); }); truthy(t14780) ? t14780 : get(o_15679, NM(1007), SITE(9463)); })) ? Value(0.0) : ({ const Value t14776 = get(o_15679, NM(256), SITE(9458)); !t14776.none() ? t14776 : ({ const Value t14775[] = {T6_15687, id_15686, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1993, undefined, t14775, uint32_t(8)); }); })); Value itch_15706 = (truthy(({ const Value t14787 = ({ const Value t14786 = ({ const Value t14785 = ({ const Value t14784 = ({ const Value t14783 = ({ const bool t14782 = !truthy(calm2_15704); !t14782 ? Value(t14782) : get(q2_15680, NM(1008), SITE(9464)); }); !truthy(t14783) ? t14783 : Value(!truthy(get(o_15679, NM(1006), SITE(9465)))); }); !truthy(t14784) ? t14784 : Value(!truthy(get(o_15679, NM(1009), SITE(9466)))); }); !truthy(t14785) ? t14785 : Value(!truthy(get(o_15679, NM(898), SITE(9467)))); }); !truthy(t14786) ? t14786 : Value(!truthy(get(o_15679, NM(1007), SITE(9468)))); }); !truthy(t14787) ? t14787 : Value(less(look7_15705, Value(0.01), 0)); })) ? ({ const Value t14781[] = {T6_15687, id_15686, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1993, undefined, t14781, uint32_t(8)); }) : Value(0.0));
bool blink2_15707 = (near14_15690 && (Jmod(({ double t14788 = (num(T6_15687) * 0.29); (t14788 + (num(id_15686) * 0.173)); }), 1.0) < 0.034)); Value chew_15708 = (truthy(({ const Value t14793 = ({ const bool t14790 = (near14_15690 && !step5_15688); !t14790 ? Value(t14790) : get(q2_15680, NM(1010), SITE(9469)); }); !truthy(t14793) ? t14793 : ({ const Value t14792 = get(o_15679, NM(1006), SITE(9470)); truthy(t14792) ? t14792 : Value(less(({ const Value t14791[] = {T6_15687, id_15686, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1993, undefined, t14791, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t14789[] = {add(Value((num(T6_15687) * 8.6)), id_15686)}; call(G.sin5_1954, undefined, t14789, uint32_t(1)); }) : Value(0.0)); double flick3_15709 = (near14_15690 ? ({ Value t14796 = ({ const Value t14794[] = {T6_15687, id_15686, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1993, undefined, t14794, uint32_t(8)); }); (num(t14796) * num(({ const Value t14795[] = {Value((num(T6_15687) * 34.0))}; call(G.sin5_1954, undefined, t14795, uint32_t(1)); }))); }) : 0.0); double flick22_15710 = (near14_15690 ? ({ Value t14799 = ({ const Value t14797[] = {T6_15687, id_15686, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1993, undefined, t14797, uint32_t(8)); }); (num(t14799) * num(({ const Value t14798[] = {Value((num(T6_15687) * 31.0))}; call(G.sin5_1954, undefined, t14798, uint32_t(1)); }))); }) : 0.0); double breath_15711 = (near14_15690 ? (num(({ const Value t14800[] = {add(Value((num(T6_15687) * 1.7)), id_15686)}; call(G.sin5_1954, undefined, t14800, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t14801 = c2_15674->v; invoke(t14801, NM(35), SITE(9471), nullptr, uint32_t(0)); });
(void)({ const Value t14802 = c2_15674->v; ({ const Value t14803[] = {x_15676, y_15677}; invoke(t14802, NM(187), SITE(9472), t14803, uint32_t(2)); }); });
if (truthy(get(o_15679, NM(380), SITE(9473)))) {
(void)({ const Value t14804 = c2_15674->v; ({ const Value t14805[] = {Value((-num(get(o_15679, NM(380), SITE(9474)))))}; invoke(t14804, NM(279), SITE(9475), t14805, uint32_t(1)); }); });
}
(void)({ const Value t14806 = c2_15674->v; ({ const Value t14807[] = {Value((num(({ const Value t14808 = get(o_15679, NM(370), SITE(9476)); truthy(t14808) ? t14808 : Value(1.0); })) * m3_15683)), Value((-m3_15683))}; invoke(t14806, NM(188), SITE(9477), t14807, uint32_t(2)); }); });
(void)({ Value t14811 = c2_15674->v; ({ const Value t14810 = ({ const Value t14809 = TX(225); set(c2_15674->v, NM(325), t14809, SITE(9478)); t14809; }); set(t14811, NM(303), t14810, SITE(9479)); t14810; }); });
Value al_15712 = get(c2_15674->v, NM(30), SITE(9480)); Value eat_15713 = ({ const Value t14812[] = {({ const Value t14813 = get(o_15679, NM(1006), SITE(9481)); truthy(t14813) ? t14813 : Value(0.0); })}; call(G.clamp4_264, undefined, t14812, uint32_t(1)); });
double ph_15714 = (step5_15688 ? ({ Value t14814 = get(o_15679, NM(784), SITE(9482)); (num(t14814) / G.TAU17_1953); }) : 0.0); Value leap3_15715 = ({ const Value t14815 = get(o_15679, NM(732), SITE(9483)); truthy(t14815) ? t14815 : Value(0.0); }); Value g_15716 = (truthy(get(o_15679, NM(563), SITE(9485))) ? (truthy(({ const Value t14816 = get(q2_15680, NM(1011), SITE(9484)); !truthy(t14816) ? t14816 : Value((px3_15684 > 0.0)); })) ? TX(913) : TX(914)) : TX(638)); const Value t14817 = listOf(element(G.GAITS_1987, g_15716)); Value OFF7_15717 = element(t14817, 0.0); Value duty_15718 = element(t14817, 1.0); double bob_15719 = (step5_15688 ? ({ double t14819 = (truthy(get(o_15679, NM(563), SITE(9486))) ? 0.035 : 0.012); (t14819 * num(({ const Value t14818[] = {Value(((ph_15714 * G.TAU17_1953) * 2.0))}; call(G.sin5_1954, undefined, t14818, uint32_t(1)); }))); }) : breath_15711); double down5_15720 = (truthy(get(o_15679, NM(1009), SITE(9487))) ? 1.0 : 0.0); double drop4_15721 = (truthy(down5_15720) ? ({ double t14821 = (num(({ const Value t14820[] = {element(get(q2_15680, NM(246), SITE(9488)), 1.0), element(get(q2_15680, NM(249), SITE(9489)), 1.0)}; call(G.min5_1956, undefined, t14820, uint32_t(2)); })) - 0.13); (t14821 - num(element(get(q2_15680, NM(1012), SITE(9490)), 2.0))); }) : 0.0);
double rise_15722 = ({ Value t14824 = ({ const Value t14822 = get(o_15679, NM(627), SITE(9491)); truthy(t14822) ? t14822 : Value(0.0); }); (num(t14824) / (num(S44_15681) * num(({ const Value t14823 = get(o_15679, NM(152), SITE(9492)); truthy(t14823) ? t14823 : Value(1.0); })))); }); Value sit2_15723 = ({ const Value t14825 = get(o_15679, NM(244), SITE(9493)); truthy(t14825) ? t14825 : Value(0.0); }); double tilt2_15724 = ({ double t14833 = ({ double t14830 = ({ double t14827 = (truthy(get(o_15679, NM(1007), SITE(9495))) ? (0.5 * num(get(o_15679, NM(1007), SITE(9494)))) : 0.0); (t14827 + (truthy(sit2_15723) ? (num(({ const Value t14826[] = {q2_15680}; call(G.sitAt_1988, undefined, t14826, uint32_t(1)); })) * num(sit2_15723)) : 0.0)); }); (t14830 + (truthy(rise_15722) ? std::asin(num(({ const Value t14828[] = {Value(((rise_15722 * 0.82) / ({ Value t14829 = element(get(q2_15680, NM(249), SITE(9496)), 0.0); (num(t14829) - num(element(get(q2_15680, NM(246), SITE(9497)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t14828, uint32_t(3)); }))) : 0.0)); }); (t14833 + (truthy(({ const bool t14832 = step5_15688; !t14832 ? Value(t14832) : get(o_15679, NM(563), SITE(9498)); })) ? (0.05 * num(({ const Value t14831[] = {Value(((ph_15714 * G.TAU17_1953) + 0.6))}; call(G.sin5_1954, undefined, t14831, uint32_t(1)); }))) : 0.0)); }); Value px0_15725 = (truthy(({ const Value t14834 = get(o_15679, NM(1007), SITE(9501)); truthy(t14834) ? t14834 : sit2_15723; })) ? element(get(q2_15680, NM(249), SITE(9499)), 0.0) : element(get(q2_15680, NM(246), SITE(9500)), 0.0)); Value py0_15726 = (truthy(({ const Value t14835 = get(o_15679, NM(1007), SITE(9504)); truthy(t14835) ? t14835 : sit2_15723; })) ? element(get(q2_15680, NM(249), SITE(9502)), 1.0) : element(get(q2_15680, NM(246), SITE(9503)), 1.0)); Value ct_15727 = ({ const Value t14836[] = {Value(tilt2_15724)}; call(G.cos4_1955, undefined, t14836, uint32_t(1)); }); Value st6_15728 = ({ const Value t14837[] = {Value(tilt2_15724)}; call(G.sin5_1954, undefined, t14837, uint32_t(1)); });
Value R6_15729 = Value(function(w1090, "R6", 2, {px0_15725, py0_15726, ct_15727, st6_15728, Value(drop4_15721), Value(bob_15719)}, 2)); Value hip_15730 = ({ Arr* t14838 = array(1); spread(t14838, get(q2_15680, NM(246), SITE(9505))); const Value t14838r = call(R6_15729, undefined, t14838->a, uint32_t(t14838->n)); keep(t14838); t14838r; }); Value elb_15731 = ({ Arr* t14839 = array(1); spread(t14839, get(q2_15680, NM(249), SITE(9506))); const Value t14839r = call(R6_15729, undefined, t14839->a, uint32_t(t14839->n)); keep(t14839); t14839r; });
Value legs_15732 = ({ const Value t14840 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t14841[] = {Value(function(w1091, "", 1, {hip_15730, elb_15731, q2_15680, leap3_15715, Value(step5_15688), Value(ph_15714), OFF7_15717, o_15679, duty_15718, Value(down5_15720), Value(fine2_15689), id_15686, Value(rise_15722), sit2_15723, itch_15706, T6_15687}, 2))}; invoke(t14840, NM(16), SITE(9507), t14841, uint32_t(1)); }); });
Value leg3_15733 = Value(function(w1092, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_15674), 0)}, 2));
double nod_15734 = ((step5_15688 && !truthy(get(q2_15680, NM(1003), SITE(9508)))) ? (0.018 * num(({ const Value t14842[] = {Value((((ph_15714 * G.TAU17_1953) * 2.0) + 0.8))}; call(G.sin5_1954, undefined, t14842, uint32_t(1)); }))) : 0.0); Value W9_15735 = ({ Arr* t14843 = array(1); spread(t14843, get(q2_15680, NM(1013), SITE(9509))); const Value t14843r = call(R6_15729, undefined, t14843->a, uint32_t(t14843->n)); keep(t14843); t14843r; }); Value C7_15736 = ({ Arr* t14844 = array(1); spread(t14844, get(q2_15680, NM(811), SITE(9510))); const Value t14844r = call(R6_15729, undefined, t14844->a, uint32_t(t14844->n)); keep(t14844); t14844r; }); Value N0_15737 = ({ Arr* t14845 = array(1); spread(t14845, get(q2_15680, NM(556), SITE(9511))); const Value t14845r = call(R6_15729, undefined, t14845->a, uint32_t(t14845->n)); keep(t14845); t14845r; }); Value Ny_15738 = element(get(q2_15680, NM(1014), SITE(9512)), 1.0); double hs_15739 = (({ Value t14848 = ({ const Value t14846 = get(q2_15680, NM(34), SITE(9513)); truthy(t14846) ? t14846 : Value(1.0); }); (num(t14848) * num(({ const Value t14847 = get(q2_15680, NM(1015), SITE(9514)); truthy(t14847) ? t14847 : Value(1.0); }))); }) * (young2_15685 ? 1.24 : 1.0)); double tug_15740 = ((less(eat_15713, Value(0.6), 1) && !truthy(get(q2_15680, NM(1003), SITE(9515)))) ? (0.02 * num(({ const Value t14849[] = {add(Value((num(T6_15687) * 3.1)), id_15686)}; call(G.sin5_1954, undefined, t14849, uint32_t(1)); }))) : 0.0);
Value N8_15741 = listed({add(({ const Value t14850[] = {element(N0_15737, 0.0), add(element(get(q2_15680, NM(1014), SITE(9516)), 0.0), Value((truthy(rise_15722) ? 0.02 : 0.0))), ({ const Value t14851[] = {eat_15713, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t14851, uint32_t(3)); })}; call(G.mix3_265, undefined, t14850, uint32_t(3)); }), Value(tug_15740)), ({ const Value t14852[] = {add(element(N0_15737, 1.0), Value(nod_15734)), add(Ny_15738, Value((truthy(rise_15722) ? (rise_15722 * 0.6) : 0.0))), eat_15713}; call(G.mix3_265, undefined, t14852, uint32_t(3)); })});
if ((less(eat_15713, Value(0.0), 1) && less(eat_15713, Value(1.0), 0))) {
(void)({ const Value t14853 = N8_15741; const Value t14854 = Value(0.0); const Value t14855 = element(t14853, t14854); const Value t14856 = add(t14855, Value((0.16 * num(({ const Value t14857[] = {Value((num(eat_15713) * num(G.PI4_1963)))}; call(G.sin5_1954, undefined, t14857, uint32_t(1)); }))))); put(t14853, t14854, t14856); t14856; });
}
if (truthy(sit2_15723)) {
{
(void)({ const Value t14858 = N8_15741; const Value t14859 = Value(0.0); const Value t14860 = element(t14858, t14859); const Value t14861 = add(t14860, Value(({ double t14862 = (0.14 * num(sit2_15723)); (t14862 * (1.0 - num(eat_15713))); }))); put(t14858, t14859, t14861); t14861; });
(void)({ const Value t14863 = N8_15741; const Value t14864 = Value(1.0); const Value t14865 = element(t14863, t14864); const double t14866 = (num(t14865) - ({ double t14867 = (0.06 * num(sit2_15723)); (t14867 * (1.0 - num(eat_15713))); })); put(t14863, t14864, Value(t14866)); t14866; });
}
}
if ((young2_15685 && !truthy(eat_15713))) {
(void)({ const Value t14868 = N8_15741; const Value t14869 = Value(1.0); const Value t14870 = element(t14868, t14869); const double t14871 = (num(t14870) - 0.04); put(t14868, t14869, Value(t14871)); t14871; });
}
if (truthy(itch_15706)) {
{
(void)({ const Value t14872 = N8_15741; const Value t14873 = Value(0.0); const Value t14874 = element(t14872, t14873); const double t14875 = (num(t14874) - (0.22 * num(itch_15706))); put(t14872, t14873, Value(t14875)); t14875; });
(void)({ const Value t14876 = N8_15741; const Value t14877 = Value(1.0); const Value t14878 = element(t14876, t14877); const double t14879 = (num(t14878) - (0.18 * num(itch_15706))); put(t14876, t14877, Value(t14879)); t14879; });
}
}
if (truthy(({ const double t14880 = down5_15720; !truthy(t14880) ? Value(t14880) : Value(less(eat_15713, Value(0.5), 1)); }))) {
(void)({ const Value t14882 = ({ const Value t14881[] = {element(N8_15741, 1.0), Value(0.3)}; call(G.max5_1957, undefined, t14881, uint32_t(2)); }); put(N8_15741, Value(1.0), t14882); t14882; });
}
Value ha_15742 = add(({ Value t14886 = ({ Value t14884 = ({ const Value t14883[] = {get(q2_15680, NM(1016), SITE(9517)), get(q2_15680, NM(1017), SITE(9518)), eat_15713}; call(G.mix3_265, undefined, t14883, uint32_t(3)); }); add(t14884, Value((truthy(itch_15706) ? ((-0.5) * num(itch_15706)) : 0.0))); }); add(t14886, Value(((((near14_15690 && !step5_15688) && !truthy(eat_15713)) && !truthy(get(q2_15680, NM(1003), SITE(9519)))) ? (0.1 * num(({ const Value t14885[] = {T6_15687, id_15686, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1993, undefined, t14885, uint32_t(8)); }))) : 0.0))); }), Value(nod_15734));
Value crest3_15743 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_15746 = less(look7_15705, Value(0.5), 1); double squeeze2_15747 = (less(look7_15705, Value(0.0), 1) ? (turnd_15746 ? (0.55 + ((0.45 * (num(look7_15705) - 0.5)) * 2.0)) : (1.0 - (num(look7_15705) * 0.9))) : 1.0); Value face7_15748 = ({ const bool t14887 = turnd_15746; !t14887 ? Value(t14887) : get(q2_15680, NM(169), SITE(9520)); });




Value shadeF_15753 = ({ const Value t14888[] = {base11_15697, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t14888, uint32_t(3)); });
Value toe_15755 = Value(function(w1102, "toe", 1, {q2_15680, Value(reinterpret_cast<uint64_t>(c2_15674), 0), suit2_15694, L42_15703, Value(close3_15691), Value(down5_15720), o_15679, base11_15697}, 2));
Value farLegs_15756 = ({ const Value t14889 = legs_15732; ({ const Value t14890[] = {Value(function(w1103, "", 1, {}, 2))}; invoke(t14889, NM(70), SITE(9521), t14890, uint32_t(1)); }); }); Value nearLegs_15757 = ({ const Value t14891 = legs_15732; ({ const Value t14892[] = {Value(function(w1104, "", 1, {}, 2))}; invoke(t14891, NM(70), SITE(9522), t14892, uint32_t(1)); }); });
(void)({ const Value t14893 = shadeF_15753; set(c2_15674->v, NM(27), t14893, SITE(9523)); t14893; });
(void)({ const Value t14894 = c2_15674->v; invoke(t14894, NM(119), SITE(9524), nullptr, uint32_t(0)); });
(void)({ const Value t14895 = farLegs_15756; ({ const Value t14896[] = {leg3_15733}; invoke(t14895, NM(21), SITE(9525), t14896, uint32_t(1)); }); });
if (fine2_15689) {
{
(void)({ Value t14898 = c2_15674->v; ({ const double t14897 = (num(al_15712) * 0.55); set(t14898, NM(30), Value(t14897), SITE(9526)); t14897; }); });
(void)({ const Value t14899 = line10_15693; set(c2_15674->v, NM(289), t14899, SITE(9527)); t14899; });
(void)({ const double t14900 = (lw_15692 * 2.0); set(c2_15674->v, NM(290), Value(t14900), SITE(9528)); t14900; });
(void)({ const Value t14901 = c2_15674->v; invoke(t14901, NM(291), SITE(9529), nullptr, uint32_t(0)); });
(void)({ const Value t14902 = al_15712; set(c2_15674->v, NM(30), t14902, SITE(9530)); t14902; });
}
}
(void)({ const Value t14903 = c2_15674->v; invoke(t14903, NM(204), SITE(9531), nullptr, uint32_t(0)); });
if ((fine2_15689 && !equal(L42_15703, base11_15697))) {
(void)f1101(farLegs_15756, ({ const Value t14904[] = {L42_15703, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t14904, uint32_t(3)); }), c2_15674);
}
if (fine2_15689) {
(void)({ const Value t14905 = farLegs_15756; ({ const Value t14906[] = {toe_15755}; invoke(t14905, NM(21), SITE(9532), t14906, uint32_t(1)); }); });
}




if (truthy(({ const Value t14908 = ({ const Value t14907 = get(q2_15680, NM(1003), SITE(9533)); !truthy(t14907) ? t14907 : Value(!truthy(suit2_15694)); }); !truthy(t14908) ? t14908 : Value((px3_15684 > 9.0)); }))) {
(void)f1108(true, other2_15699, c2_15674, farLegs_15756, nearLegs_15757, young2_15685, bob_15719, eat_15713, tilt2_15724, drop4_15721, fine2_15689, near14_15690, R6_15729, crest3_15743, C7_15736, N8_15741, ha_15742, hs_15739);
}
if (truthy(({ const Value t14909 = suit2_15694; !truthy(t14909) ? t14909 : Value(near14_15690); }))) {
(void)f1101(farLegs_15756, get(suit2_15694, NM(408), SITE(9534)), c2_15674);
}
(void)f1100(q2_15680, R6_15729, step5_15688, ph_15714, T6_15687, id_15686, fine2_15689, itch_15706, o_15679, tilt2_15724, m3_15683, base11_15697, c2_15674, pat_15698, other2_15699, al_15712, line10_15693, lw_15692, near14_15690);
if (truthy(({ const Value t14915 = ({ const Value t14913 = ({ const Value t14912 = ({ const Value t14911 = ({ const Value t14910 = get(q2_15680, NM(1018), SITE(9535)); !truthy(t14910) ? t14910 : Value(fine2_15689); }); !truthy(t14911) ? t14911 : Value(!young2_15685); }); !truthy(t14912) ? t14912 : Value(!truthy(suit2_15694)); }); !truthy(t14913) ? t14913 : Value(!truthy(down5_15720)); }); !truthy(t14915) ? t14915 : Value(less(({ const Value t14914[] = {id_15686, Value(49.0)}; call(G.hash_268, undefined, t14914, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t14916 = listOf(get(q2_15680, NM(1018), SITE(9536))); Value X_15938 = element(t14916, 0.0); Value Y_15939 = element(t14916, 1.0); Value a2_15940 = element(t14916, 2.0); Value b_15941 = element(t14916, 3.0);
(void)f1094(Value(function(w1111, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15674), 0), X_15938, Y_15939, a2_15940, b_15941, pale2_15702, Value(near14_15690)}, 2)), c2_15674, tilt2_15724, drop4_15721, bob_15719, px0_15725, py0_15726);
}
}
(void)f1095(Value(function(w1112, "", 0, {face7_15748, q2_15680, hcol_15700, Value(flick22_15710), Value(flick3_15709), ha_15742, Value(step5_15688), Value(ph_15714), eat_15713, Value(reinterpret_cast<uint64_t>(c2_15674), 0), Value(near14_15690), al_15712, line10_15693, Value(lw_15692), Value(hs_15739), Value(young2_15685), o_15679, Value(m3_15683), Value(close3_15691), id_15686}, 2)), c2_15674, N8_15741, face7_15748, squeeze2_15747, hs_15739, ha_15742);

if (fine2_15689) {
{
(void)({ Value t14918 = c2_15674->v; ({ const double t14917 = (num(al_15712) * 0.72); set(t14918, NM(30), Value(t14917), SITE(9537)); t14917; }); });
(void)({ const Value t14919 = line10_15693; set(c2_15674->v, NM(289), t14919, SITE(9538)); t14919; });
(void)({ const double t14920 = (lw_15692 * 2.0); set(c2_15674->v, NM(290), Value(t14920), SITE(9539)); t14920; });
(void)({ const Value t14921 = c2_15674->v; invoke(t14921, NM(119), SITE(9540), nullptr, uint32_t(0)); });
(void)({ const Value t14922 = nearLegs_15757; ({ const Value t14923[] = {leg3_15733}; invoke(t14922, NM(21), SITE(9541), t14923, uint32_t(1)); }); });
(void)f1093(N8_15741, W9_15735, C7_15736, q2_15680, young2_15685, eat_15713, R6_15729, crest3_15743, c2_15674);
(void)({ const Value t14924 = c2_15674->v; invoke(t14924, NM(291), SITE(9542), nullptr, uint32_t(0)); });
(void)f1094(Value(function(w1114, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15674), 0), q2_15680}, 2)), c2_15674, tilt2_15724, drop4_15721, bob_15719, px0_15725, py0_15726);
(void)f1095(Value(function(w1115, "", 0, {face7_15748, Value(reinterpret_cast<uint64_t>(c2_15674), 0), q2_15680}, 2)), c2_15674, N8_15741, face7_15748, squeeze2_15747, hs_15739, ha_15742);
(void)({ const Value t14925 = al_15712; set(c2_15674->v, NM(30), t14925, SITE(9543)); t14925; });
}
}
Value nc_15763 = ((equal(pat_15698, TX(903)) && !truthy(get(q2_15680, NM(1019), SITE(9545)))) ? other2_15699 : (truthy(({ const bool t14926 = (equal(pat_15698, TX(201)) || equal(pat_15698, TX(916))); t14926 ? Value(t14926) : get(q2_15680, NM(1003), SITE(9544)); })) ? other2_15699 : base11_15697));
Value lc_15764 = (truthy(({ const Value t14928 = ({ const Value t14927 = get(q2_15680, NM(1019), SITE(9546)); !truthy(t14927) ? t14927 : Value(!truthy(suit2_15694)); }); !truthy(t14928) ? t14928 : Value(equal(pat_15698, TX(903))); })) ? other2_15699 : base11_15697);
if (truthy(({ const bool t14929 = equal(nc_15763, base11_15697); t14929 ? Value(t14929) : get(q2_15680, NM(1003), SITE(9547)); }))) {
(void)f1116(c2_15674, nc_15763, N8_15741, W9_15735, C7_15736, q2_15680, young2_15685, eat_15713, R6_15729, crest3_15743);
}
if (equal(lc_15764, base11_15697)) {
(void)f1117(c2_15674, nearLegs_15757, leg3_15733, lc_15764);
}
(void)f1094(Value(function(w1120, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15674), 0), name_15675, base11_15697, other2_15699, pat_15698, Value(fine2_15689), Value(close3_15691), id_15686, given3_15696, suit2_15694, Value(drop4_15721), q2_15680, o_15679, Value(m3_15683)}, 2)), c2_15674, tilt2_15724, drop4_15721, bob_15719, px0_15725, py0_15726);
if ((!equal(nc_15763, base11_15697) && !truthy(get(q2_15680, NM(1003), SITE(9548))))) {
(void)f1116(c2_15674, nc_15763, N8_15741, W9_15735, C7_15736, q2_15680, young2_15685, eat_15713, R6_15729, crest3_15743);
}
if (!equal(lc_15764, base11_15697)) {
(void)f1117(c2_15674, nearLegs_15757, leg3_15733, lc_15764);
}
if ((fine2_15689 && !truthy(suit2_15694))) {
{
if (((((equal(pat_15698, TX(917)) && less(({ const Value t14930[] = {id_15686, Value(44.0)}; call(G.hash_268, undefined, t14930, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_15698, TX(918))) || equal(pat_15698, TX(919))) || equal(pat_15698, TX(920)))) {
{
(void)({ const Value t14931 = c2_15674->v; invoke(t14931, NM(119), SITE(9549), nullptr, uint32_t(0)); });
Value a2_15953 = listed({({ const Value t14932[] = {element(C7_15736, 0.0), element(N8_15741, 0.0), Value(0.25)}; call(G.mix3_265, undefined, t14932, uint32_t(3)); }), ({ const Value t14933[] = {element(C7_15736, 1.0), element(N8_15741, 1.0), Value(0.25)}; call(G.mix3_265, undefined, t14933, uint32_t(3)); })});
(void)({ const Value t14934 = c2_15674->v; ({ const Value t14935[] = {Value((num(element(a2_15953, 0.0)) - 0.02)), element(a2_15953, 1.0), Value(0.06), Value(0.16), Value(({ Value t14939 = ({ const Value t14936[] = {Value(({ Value t14937 = element(N8_15741, 1.0); (num(t14937) - num(element(C7_15736, 1.0))); })), Value(({ Value t14938 = element(N8_15741, 0.0); (num(t14938) - num(element(C7_15736, 0.0))); }))}; call(G.atan2_1960, undefined, t14936, uint32_t(2)); }); (num(t14939) - (num(G.PI4_1963) / 2.0)); })), Value(0.0), Value(G.TAU17_1953)}; invoke(t14934, NM(324), SITE(9550), t14935, uint32_t(7)); }); });
(void)({ const Value t14940 = other2_15699; set(c2_15674->v, NM(27), t14940, SITE(9551)); t14940; });
(void)({ const Value t14941 = c2_15674->v; invoke(t14941, NM(204), SITE(9552), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t14943 = fine2_15689; !t14943 ? Value(t14943) : ({ const bool t14942 = !equal(L42_15703, base11_15697); t14942 ? Value(t14942) : suit2_15694; }); }))) {
(void)f1101(nearLegs_15757, (truthy(suit2_15694) ? get(suit2_15694, NM(408), SITE(9553)) : L42_15703), c2_15674);
}
if (fine2_15689) {
{
Value g2_15954 = ({ const Value t14944 = c2_15674->v; ({ const Value t14945[] = {Value(0.0), ({ const Value t14946[] = {Value(0.2), Value(((num(element(get(q2_15680, NM(249), SITE(9554)), 1.0)) * 0.95) - drop4_15721))}; call(G.max5_1957, undefined, t14946, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t14944, NM(301), SITE(9555), t14945, uint32_t(4)); }); });
(void)({ const Value t14947 = g2_15954; ({ const Value t14948[] = {Value(0.0), TX(921)}; invoke(t14947, NM(45), SITE(9556), t14948, uint32_t(2)); }); });
(void)({ const Value t14949 = g2_15954; ({ const Value t14950[] = {Value(1.0), TX(922)}; invoke(t14949, NM(45), SITE(9557), t14950, uint32_t(2)); }); });
(void)({ const Value t14951 = g2_15954; set(c2_15674->v, NM(27), t14951, SITE(9558)); t14951; });
(void)({ const Value t14952 = c2_15674->v; invoke(t14952, NM(119), SITE(9559), nullptr, uint32_t(0)); });
(void)({ const Value t14953 = nearLegs_15757; ({ const Value t14954[] = {leg3_15733}; invoke(t14953, NM(21), SITE(9560), t14954, uint32_t(1)); }); });
(void)({ const Value t14955 = c2_15674->v; invoke(t14955, NM(204), SITE(9561), nullptr, uint32_t(0)); });
}
}
if (fine2_15689) {
(void)({ const Value t14956 = nearLegs_15757; ({ const Value t14957[] = {toe_15755}; invoke(t14956, NM(21), SITE(9562), t14957, uint32_t(1)); }); });
}
if (truthy(({ const Value t14959 = ({ const Value t14958 = get(q2_15680, NM(1019), SITE(9563)); !truthy(t14958) ? t14958 : Value(fine2_15689); }); !truthy(t14959) ? t14959 : Value(less(get(q2_15680, NM(1019), SITE(9564)), Value(0.5), 1)); }))) {
{
(void)({ const Value t14960 = c2_15674->v; invoke(t14960, NM(119), SITE(9565), nullptr, uint32_t(0)); });
double n3_15955 = 9.0;
{ double i_15956 = 0.0;
for (; (i_15956 < n3_15955); (i_15956 = (i_15956 + 1.0))) {
{
double f3_15957 = (i_15956 / (n3_15955 - 1.0)); double w_15958 = ({ Value t14963 = ({ const Value t14962[] = {Value(0.17), Value((num(get(q2_15680, NM(1020), SITE(9566))) * 1.1)), Value(f3_15957)}; call(G.mix3_265, undefined, t14962, uint32_t(3)); }); (num(t14963) * (truthy(double(i32(i_15956) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t14964 = c2_15674->v; ({ const Value t14965[] = {add(({ const Value t14966[] = {Value((num(({ Value t14967 = element(W9_15735, 0.0); add(t14967, element(C7_15736, 0.0)); })) / 2.0)), Value((num(element(N8_15741, 0.0)) - 0.02)), Value(f3_15957)}; call(G.mix3_265, undefined, t14966, uint32_t(3)); }), Value(w_15958)), ({ const Value t14968[] = {Value(((num(({ Value t14969 = element(W9_15735, 1.0); add(t14969, element(C7_15736, 1.0)); })) / 2.0) + 0.04)), element(N8_15741, 1.0), Value(f3_15957)}; call(G.mix3_265, undefined, t14968, uint32_t(3)); })}; invoke(t14964, NM(326), SITE(9567), t14965, uint32_t(2)); }); });
(void)({ const Value t14970 = c2_15674->v; ({ const Value t14971[] = {({ const Value t14972[] = {Value((num(({ Value t14973 = element(W9_15735, 0.0); add(t14973, element(C7_15736, 0.0)); })) / 2.0)), Value((num(element(N8_15741, 0.0)) - 0.02)), Value(f3_15957)}; call(G.mix3_265, undefined, t14972, uint32_t(3)); }), ({ const Value t14974[] = {Value(((num(({ Value t14975 = element(W9_15735, 1.0); add(t14975, element(C7_15736, 1.0)); })) / 2.0) + 0.04)), element(N8_15741, 1.0), Value(f3_15957)}; call(G.mix3_265, undefined, t14974, uint32_t(3)); }), Value(w_15958), Value(0.0), Value(G.TAU17_1953)}; invoke(t14970, NM(275), SITE(9568), t14971, uint32_t(5)); }); });
}
} }
(void)({ const Value t14976 = base11_15697; set(c2_15674->v, NM(27), t14976, SITE(9569)); t14976; });
(void)({ const Value t14977 = c2_15674->v; invoke(t14977, NM(204), SITE(9570), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14979 = ({ const Value t14978 = get(q2_15680, NM(1021), SITE(9571)); !truthy(t14978) ? t14978 : Value(fine2_15689); }); !truthy(t14979) ? t14979 : Value(!truthy(suit2_15694)); }))) {
{
double n3_15959 = 8.0; Value mc_15960 = (equal(pat_15698, TX(924)) ? other2_15699 : ({ const Value t14980[] = {base11_15697, TX(923), Value((equal(pat_15698, TX(909)) ? 0.15 : 0.72))}; call(G.blend3_1968, undefined, t14980, uint32_t(3)); })); bool brush3_15961 = equal(get(q2_15680, NM(1021), SITE(9572)), TX(925)); double dx_15963 = ({ Value t14981 = element(crest3_15743, 4.0); (num(t14981) - num(element(crest3_15743, 0.0))); }); double dy_15964 = ({ Value t14982 = element(crest3_15743, 5.0); (num(t14982) - num(element(crest3_15743, 1.0))); }); Value l_15965 = ({ const Value t14984 = ({ const Value t14983[] = {Value(dx_15963), Value(dy_15964)}; call(G.hypot3_1961, undefined, t14983, uint32_t(2)); }); truthy(t14984) ? t14984 : Value(1.0); }); double ux_15966 = ((-dy_15964) / num(l_15965)); double uy_15967 = (dx_15963 / num(l_15965));
(void)({ const Value t14985 = c2_15674->v; invoke(t14985, NM(119), SITE(9573), nullptr, uint32_t(0)); });
{ double i_15970 = 0.0;
for (; (i_15970 <= n3_15959); (i_15970 = (i_15970 + 1.0))) {
{
Value p_15971 = f1122((1.02 - ((0.74 * i_15970) / n3_15959)), crest3_15743); double k2_15972 = (brush3_15961 ? (0.05 * num(({ const Value t14987[] = {Value(({ Value t14988 = G.PI4_1963; (num(t14988) * (0.12 + ((0.8 * i_15970) / n3_15959))); }))}; call(G.sin5_1954, undefined, t14987, uint32_t(1)); }))) : 0.012);
(void)({ const Value t14989 = c2_15674->v; const Value t14990 = element(t14989, (truthy(i_15970) ? TX(257) : TX(258))); ({ const Value t14991[] = {add(element(p_15971, 0.0), Value((ux_15966 * k2_15972))), add(element(p_15971, 1.0), Value((uy_15967 * k2_15972)))}; call(t14990, t14989, t14991, uint32_t(2)); }); });
}
} }
{ double i_15973 = n3_15959;
for (; (i_15973 >= 0.0); (i_15973 = (i_15973 - 1.0))) {
{
Value p_15974 = f1122((1.02 - ((0.74 * i_15973) / n3_15959)), crest3_15743); Value f3_15975 = ({ const Value t14993[] = {Value(({ Value t14994 = G.PI4_1963; (num(t14994) * (0.1 + ((0.82 * i_15973) / n3_15959))); }))}; call(G.sin5_1954, undefined, t14993, uint32_t(1)); }); double k2_15976 = (brush3_15961 ? 0.015 : ({ double t14995 = (0.12 * num(f3_15975)); (t14995 + ((0.025 * double(i32(i_15973) & i32(1.0))) * num(f3_15975))); }));
(void)({ const Value t14996 = c2_15674->v; ({ const Value t14997[] = {Value(({ double t15000 = (num(element(p_15974, 0.0)) - ((ux_15966 * k2_15976) * 0.8)); (t15000 + (brush3_15961 ? 0.0 : (0.008 * num(({ const Value t14998[] = {Value(({ double t14999 = (num(T6_15687) * 2.0); (t14999 + i_15973); }))}; call(G.sin5_1954, undefined, t14998, uint32_t(1)); }))))); })), Value(({ double t15001 = (num(element(p_15974, 1.0)) - ((uy_15967 * k2_15976) * 0.8)); (t15001 - (brush3_15961 ? 0.0 : (0.05 * num(f3_15975)))); }))}; invoke(t14996, NM(276), SITE(9574), t14997, uint32_t(2)); }); });
}
} }
(void)({ const Value t15002 = c2_15674->v; invoke(t15002, NM(277), SITE(9575), nullptr, uint32_t(0)); });
(void)({ const Value t15003 = mc_15960; set(c2_15674->v, NM(27), t15003, SITE(9576)); t15003; });
(void)({ const Value t15004 = c2_15674->v; invoke(t15004, NM(204), SITE(9577), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15005 = get(q2_15680, NM(1022), SITE(9578)); !truthy(t15005) ? t15005 : Value(fine2_15689); }))) {
{
(void)({ const Value t15006 = c2_15674->v; invoke(t15006, NM(119), SITE(9579), nullptr, uint32_t(0)); });
(void)({ const Value t15007 = c2_15674->v; ({ const Value t15008[] = {({ const Value t15009[] = {element(C7_15736, 0.0), element(N8_15741, 0.0), Value(0.75)}; call(G.mix3_265, undefined, t15009, uint32_t(3)); }), Value((num(({ const Value t15010[] = {element(C7_15736, 1.0), element(N8_15741, 1.0), Value(0.75)}; call(G.mix3_265, undefined, t15010, uint32_t(3)); })) - 0.02))}; invoke(t15007, NM(326), SITE(9580), t15008, uint32_t(2)); }); });
{ double i_15977 = 0.0;
for (; (i_15977 < 6.0); (i_15977 = (i_15977 + 1.0))) {
{
double f3_15978 = (0.72 - (i_15977 * 0.13));
(void)({ const Value t15012 = c2_15674->v; ({ const Value t15013[] = {add(({ const Value t15014[] = {element(C7_15736, 0.0), element(N8_15741, 0.0), Value(f3_15978)}; call(G.mix3_265, undefined, t15014, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t15015[] = {element(C7_15736, 1.0), element(N8_15741, 1.0), Value(f3_15978)}; call(G.mix3_265, undefined, t15015, uint32_t(3)); })) - 0.1))}; invoke(t15012, NM(276), SITE(9581), t15013, uint32_t(2)); }); });
(void)({ const Value t15016 = c2_15674->v; ({ const Value t15017[] = {Value((num(({ const Value t15018[] = {element(C7_15736, 0.0), element(N8_15741, 0.0), Value((f3_15978 - 0.07))}; call(G.mix3_265, undefined, t15018, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t15019[] = {element(C7_15736, 1.0), element(N8_15741, 1.0), Value((f3_15978 - 0.07))}; call(G.mix3_265, undefined, t15019, uint32_t(3)); })) - 0.02))}; invoke(t15016, NM(276), SITE(9582), t15017, uint32_t(2)); }); });
}
} }
(void)({ const Value t15020 = c2_15674->v; invoke(t15020, NM(277), SITE(9583), nullptr, uint32_t(0)); });
(void)({ const Value t15021 = other2_15699; set(c2_15674->v, NM(27), t15021, SITE(9584)); t15021; });
(void)({ const Value t15022 = c2_15674->v; invoke(t15022, NM(204), SITE(9585), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15024 = ({ const Value t15023 = get(q2_15680, NM(1003), SITE(9586)); !truthy(t15023) ? t15023 : Value(!truthy(suit2_15694)); }); !truthy(t15024) ? t15024 : Value((px3_15684 > 9.0)); }))) {
(void)f1108(false, other2_15699, c2_15674, farLegs_15756, nearLegs_15757, young2_15685, bob_15719, eat_15713, tilt2_15724, drop4_15721, fine2_15689, near14_15690, R6_15729, crest3_15743, C7_15736, N8_15741, ha_15742, hs_15739);
}
if (truthy(({ const Value t15025 = get(q2_15680, NM(1023), SITE(9587)); !truthy(t15025) ? t15025 : Value(!truthy(suit2_15694)); }))) {
(void)f1094(Value(function(w1123, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15674), 0), o_15679, line10_15693, Value(lw_15692)}, 2)), c2_15674, tilt2_15724, drop4_15721, bob_15719, px0_15725, py0_15726);
}
if (truthy(({ const Value t15026 = get(q2_15680, NM(1024), SITE(9588)); !truthy(t15026) ? t15026 : Value(!truthy(suit2_15694)); }))) {
{
(void)({ const Value t15027 = base11_15697; set(c2_15674->v, NM(27), t15027, SITE(9589)); t15027; });
for (Walk t15028(legs_15732); t15028.next();) { Value l_15979 = t15028.now();
{
(void)({ const Value t15029 = c2_15674->v; invoke(t15029, NM(119), SITE(9590), nullptr, uint32_t(0)); });
(void)({ const Value t15030 = c2_15674->v; ({ const Value t15031[] = {element(element(get(l_15979, NM(124), SITE(9591)), 3.0), 0.0), add(element(element(get(l_15979, NM(124), SITE(9592)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU17_1953)}; invoke(t15030, NM(275), SITE(9593), t15031, uint32_t(5)); }); });
(void)({ Value t15033 = c2_15674->v; ({ const Value t15032 = (truthy(get(l_15979, NM(57), SITE(9594))) ? shadeF_15753 : base11_15697); set(t15033, NM(27), t15032, SITE(9595)); t15032; }); });
(void)({ const Value t15034 = c2_15674->v; invoke(t15034, NM(204), SITE(9596), nullptr, uint32_t(0)); });
if ((near14_15690 && !truthy(get(l_15979, NM(57), SITE(9597))))) {
{
(void)({ Value t15036 = c2_15674->v; ({ const double t15035 = (num(al_15712) * 0.4); set(t15036, NM(30), Value(t15035), SITE(9598)); t15035; }); });
(void)({ const Value t15037 = line10_15693; set(c2_15674->v, NM(289), t15037, SITE(9599)); t15037; });
(void)({ const double t15038 = lw_15692; set(c2_15674->v, NM(290), Value(t15038), SITE(9600)); t15038; });
(void)({ const Value t15039 = c2_15674->v; invoke(t15039, NM(291), SITE(9601), nullptr, uint32_t(0)); });
(void)({ const Value t15040 = al_15712; set(c2_15674->v, NM(30), t15040, SITE(9602)); t15040; });
}
}
}
}
(void)({ const Value t15041 = base11_15697; set(c2_15674->v, NM(27), t15041, SITE(9603)); t15041; });
(void)({ const Value t15042 = c2_15674->v; invoke(t15042, NM(119), SITE(9604), nullptr, uint32_t(0)); });
for (Walk t15043(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t15043.next();) { const Value t15044 = listOf(t15043.now()); Value X_15980 = element(t15044, 0.0); Value Y_15981 = element(t15044, 1.0); Value r4_15982 = element(t15044, 2.0);
{
Value p_15983 = ({ const Value t15045[] = {X_15980, Y_15981}; call(R6_15729, undefined, t15045, uint32_t(2)); });
(void)({ const Value t15046 = c2_15674->v; ({ const Value t15047[] = {add(element(p_15983, 0.0), r4_15982), element(p_15983, 1.0)}; invoke(t15046, NM(326), SITE(9605), t15047, uint32_t(2)); }); });
(void)({ const Value t15048 = c2_15674->v; ({ const Value t15049[] = {element(p_15983, 0.0), element(p_15983, 1.0), r4_15982, Value(0.0), Value(G.TAU17_1953)}; invoke(t15048, NM(275), SITE(9606), t15049, uint32_t(5)); }); });
}
}
(void)({ const Value t15050 = c2_15674->v; invoke(t15050, NM(204), SITE(9607), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15694)) {
(void)f1094(Value(function(w1124, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15674), 0), suit2_15694, Value(fine2_15689)}, 2)), c2_15674, tilt2_15724, drop4_15721, bob_15719, px0_15725, py0_15726);
}
if (truthy(({ const Value t15051 = get(q2_15680, NM(1025), SITE(9608)); !truthy(t15051) ? t15051 : get(o_15679, NM(1026), SITE(9609)); }))) {
{
Value X_15985 = ({ const Value t15052[] = {element(C7_15736, 0.0), element(N8_15741, 0.0), Value(0.62)}; call(G.mix3_265, undefined, t15052, uint32_t(3)); }); Value Y_15986 = ({ const Value t15053[] = {element(C7_15736, 1.0), element(N8_15741, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t15053, uint32_t(3)); });
(void)({ Value t15056 = c2_15674->v; ({ const Value t15055 = ({ const Value t15054[] = {get(o_15679, NM(1026), SITE(9610)), TX(926), Value(0.7)}; call(G.blend3_1968, undefined, t15054, uint32_t(3)); }); set(t15056, NM(289), t15055, SITE(9611)); t15055; }); });
(void)({ const double t15057 = 0.035; set(c2_15674->v, NM(290), Value(t15057), SITE(9612)); t15057; });
(void)({ const Value t15058 = c2_15674->v; invoke(t15058, NM(119), SITE(9613), nullptr, uint32_t(0)); });
(void)({ const Value t15059 = c2_15674->v; ({ const Value t15060[] = {Value((num(({ const Value t15061[] = {element(W9_15735, 0.0), element(N8_15741, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15061, uint32_t(3)); })) - 0.0)), add(({ const Value t15062[] = {element(W9_15735, 1.0), element(N8_15741, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t15062, uint32_t(3)); }), Value(0.06))}; invoke(t15059, NM(326), SITE(9614), t15060, uint32_t(2)); }); });
(void)({ const Value t15063 = c2_15674->v; ({ const Value t15064[] = {add(X_15985, Value(0.02)), Value((num(Y_15986) - 0.02))}; invoke(t15063, NM(276), SITE(9615), t15064, uint32_t(2)); }); });
(void)({ const Value t15065 = c2_15674->v; invoke(t15065, NM(291), SITE(9616), nullptr, uint32_t(0)); });
(void)({ const Value t15066 = c2_15674->v; invoke(t15066, NM(119), SITE(9617), nullptr, uint32_t(0)); });
(void)({ const Value t15067 = c2_15674->v; ({ const Value t15068[] = {Value((num(X_15985) - 0.03)), Value((num(Y_15986) - 0.02))}; invoke(t15067, NM(326), SITE(9618), t15068, uint32_t(2)); }); });
(void)({ const Value t15069 = c2_15674->v; ({ const Value t15070[] = {add(X_15985, Value(0.05)), Value((num(Y_15986) - 0.02))}; invoke(t15069, NM(276), SITE(9619), t15070, uint32_t(2)); }); });
(void)({ const Value t15071 = c2_15674->v; ({ const Value t15072[] = {add(X_15985, Value(0.075)), Value((num(Y_15986) - 0.13))}; invoke(t15071, NM(276), SITE(9620), t15072, uint32_t(2)); }); });
(void)({ const Value t15073 = c2_15674->v; ({ const Value t15074[] = {Value((num(X_15985) - 0.055)), Value((num(Y_15986) - 0.13))}; invoke(t15073, NM(276), SITE(9621), t15074, uint32_t(2)); }); });
(void)({ const Value t15075 = c2_15674->v; invoke(t15075, NM(277), SITE(9622), nullptr, uint32_t(0)); });
(void)({ Value t15077 = c2_15674->v; ({ const Value t15076 = get(o_15679, NM(1026), SITE(9623)); set(t15077, NM(27), t15076, SITE(9624)); t15076; }); });
(void)({ const Value t15078 = c2_15674->v; invoke(t15078, NM(204), SITE(9625), nullptr, uint32_t(0)); });
if (fine2_15689) {
{
(void)({ const Value t15079 = line10_15693; set(c2_15674->v, NM(289), t15079, SITE(9626)); t15079; });
(void)({ const double t15080 = lw_15692; set(c2_15674->v, NM(290), Value(t15080), SITE(9627)); t15080; });
(void)({ const Value t15081 = c2_15674->v; invoke(t15081, NM(291), SITE(9628), nullptr, uint32_t(0)); });
}
}
}
}
(void)f1095(Value(function(w1125, "", 0, {q2_15680, Value(near14_15690), Value(px3_15684), Value(blink2_15707), Value(reinterpret_cast<uint64_t>(c2_15674), 0), ink2_15701, hcol_15700, pat_15698, face7_15748, Value(fine2_15689), al_15712, line10_15693, Value(lw_15692), Value(hs_15739), id_15686, o_15679, pale2_15702, other2_15699, base11_15697, chew_15708, Value(young2_15685), suit2_15694, T6_15687, itch_15706, eat_15713, name_15675, given3_15696, Value(m3_15683), Value(close3_15691), Value(flick22_15710), Value(flick3_15709), ha_15742, Value(step5_15688), Value(ph_15714)}, 2)), c2_15674, N8_15741, face7_15748, squeeze2_15747, hs_15739, ha_15742);
(void)({ const Value t15082 = c2_15674->v; invoke(t15082, NM(40), SITE(9629), nullptr, uint32_t(0)); });
return undefined;
}
// function 59284
Value w1112(const Call& c) { (void)c;   const Value face7_15748 = c.fn->held_()[0]; const Value q2_15680 = c.fn->held_()[1]; const Value hcol_15700 = c.fn->held_()[2]; const double flick22_15710 = num(c.fn->held_()[3]); const double flick3_15709 = num(c.fn->held_()[4]); const Value ha_15742 = c.fn->held_()[5]; const bool step5_15688 = truthy(c.fn->held_()[6]); const double ph_15714 = num(c.fn->held_()[7]); const Value eat_15713 = c.fn->held_()[8]; Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near14_15690 = truthy(c.fn->held_()[10]); const Value al_15712 = c.fn->held_()[11]; const Value line10_15693 = c.fn->held_()[12]; const double lw_15692 = num(c.fn->held_()[13]); const double hs_15739 = num(c.fn->held_()[14]); const bool young2_15685 = truthy(c.fn->held_()[15]); const Value o_15679 = c.fn->held_()[16]; const double m3_15683 = num(c.fn->held_()[17]); const bool close3_15691 = truthy(c.fn->held_()[18]); const Value id_15686 = c.fn->held_()[19];   
if (truthy(face7_15748)) {
return undefined;
}
if (truthy(get(q2_15680, NM(144), SITE(9944)))) {
(void)f1096(get(q2_15680, NM(144), SITE(9945)), true, undefined, undefined, hcol_15700, flick22_15710, flick3_15709, face7_15748, ha_15742, step5_15688, ph_15714, eat_15713, c2_15674, near14_15690, al_15712, line10_15693, lw_15692, hs_15739);
}
(void)f1097(true, q2_15680, young2_15685, o_15679, near14_15690, m3_15683, c2_15674, close3_15691, face7_15748, id_15686);
return undefined;
}
// function 60965
Value w1164(const Call& c) { Globals& G = *now_; (void)c;   const Value fine2_16357 = c.fn->held_()[0]; Box* A3_16371 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_16352 = c.fn->held_()[2]; Box* c2_16347 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base11_16355 = c.fn->held_()[4]; const Value close3_16358 = c.fn->held_()[5];   
if (truthy(fine2_16357)) {
{
(void)({ Value t17672 = c2_16347->v; ({ const double t17671 = ({ Value t17670 = A3_16371->v; (num(t17670) * num(get(K2_16352, NM(452), SITE(11172)))); }); set(t17672, NM(30), Value(t17671), SITE(11173)); t17671; }); });
(void)({ Value t17674 = c2_16347->v; ({ const Value t17673 = get(K2_16352, NM(49), SITE(11174)); set(t17674, NM(289), t17673, SITE(11175)); t17673; }); });
(void)({ Value t17676 = c2_16347->v; ({ const double t17675 = (num(get(K2_16352, NM(1063), SITE(11176))) * 2.0); set(t17676, NM(290), Value(t17675), SITE(11177)); t17675; }); });
(void)({ const Value t17677 = c2_16347->v; ({ const Value t17678[] = {get(G.IG_2030, NM(129), SITE(11178))}; invoke(t17677, NM(291), SITE(11179), t17678, uint32_t(1)); }); });
(void)({ Value t17680 = c2_16347->v; ({ const Value t17679 = A3_16371->v; set(t17680, NM(30), t17679, SITE(11180)); t17679; }); });
(void)({ Value t17683 = c2_16347->v; ({ const Value t17682 = ({ const Value t17681[] = {base11_16355, TX(1047), Value(0.5)}; call(G.blend3_1968, undefined, t17681, uint32_t(3)); }); set(t17683, NM(27), t17682, SITE(11181)); t17682; }); });
(void)({ const Value t17684 = c2_16347->v; ({ const Value t17685[] = {get(G.IG_2030, NM(1046), SITE(11182))}; invoke(t17684, NM(204), SITE(11183), t17685, uint32_t(1)); }); });
}
}
(void)({ const Value t17686 = base11_16355; set(c2_16347->v, NM(27), t17686, SITE(11184)); t17686; });
(void)({ const Value t17687 = c2_16347->v; ({ const Value t17688[] = {get(G.IG_2030, NM(129), SITE(11185))}; invoke(t17687, NM(204), SITE(11186), t17688, uint32_t(1)); }); });
if (truthy(fine2_16357)) {
{
(void)({ Value t17691 = c2_16347->v; ({ const Value t17690 = ({ const Value t17689[] = {base11_16355, TX(1056), Value(0.5)}; call(G.blend3_1968, undefined, t17689, uint32_t(3)); }); set(t17691, NM(27), t17690, SITE(11187)); t17690; }); });
(void)({ const Value t17692 = c2_16347->v; ({ const Value t17693[] = {get(G.IG_2030, NM(1069), SITE(11188))}; invoke(t17692, NM(204), SITE(11189), t17693, uint32_t(1)); }); });
(void)({ Value t17696 = c2_16347->v; ({ const Value t17695 = ({ const Value t17694[] = {base11_16355, TX(1056), Value(0.24)}; call(G.blend3_1968, undefined, t17694, uint32_t(3)); }); set(t17696, NM(27), t17695, SITE(11190)); t17695; }); });
(void)({ const Value t17697 = c2_16347->v; ({ const Value t17698[] = {get(G.IG_2030, NM(1070), SITE(11191))}; invoke(t17697, NM(204), SITE(11192), t17698, uint32_t(1)); }); });
Value g_16399 = ({ const Value t17699 = c2_16347->v; ({ const Value t17700[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t17699, NM(301), SITE(11193), t17700, uint32_t(4)); }); });
(void)({ const Value t17701 = g_16399; ({ const Value t17702[] = {Value(0.0), TX(1057)}; invoke(t17701, NM(45), SITE(11194), t17702, uint32_t(2)); }); });
(void)({ const Value t17703 = g_16399; ({ const Value t17704[] = {Value(0.35), TX(957)}; invoke(t17703, NM(45), SITE(11195), t17704, uint32_t(2)); }); });
(void)({ const Value t17705 = g_16399; ({ const Value t17706[] = {Value(1.0), TX(1058)}; invoke(t17705, NM(45), SITE(11196), t17706, uint32_t(2)); }); });
(void)({ const Value t17707 = g_16399; set(c2_16347->v, NM(27), t17707, SITE(11197)); t17707; });
(void)({ const Value t17708 = c2_16347->v; ({ const Value t17709[] = {get(G.IG_2030, NM(129), SITE(11198))}; invoke(t17708, NM(204), SITE(11199), t17709, uint32_t(1)); }); });
}
}
if (truthy(close3_16358)) {
{
(void)({ const Value t17710 = c2_16347->v; invoke(t17710, NM(119), SITE(11200), nullptr, uint32_t(0)); });
{ double i_16400 = 0.0;
for (; (i_16400 < 46.0); (i_16400 = (i_16400 + 1.0))) {
{
double X_16401 = (0.16 - (0.5 * num(({ const Value t17712[] = {Value(i_16400), Value(3.0)}; call(G.hash_268, undefined, t17712, uint32_t(2)); })))); Value Y_16402 = ({ const Value t17713[] = {Value(0.07), Value((num(({ const Value t17714[] = {G.TOP3_2026, Value(X_16401)}; call(G.at6_2028, undefined, t17714, uint32_t(2)); })) - 0.035)), ({ const Value t17715[] = {Value(i_16400), Value(4.0)}; call(G.hash_268, undefined, t17715, uint32_t(2)); })}; call(G.mix3_265, undefined, t17713, uint32_t(3)); });
(void)({ const Value t17716 = c2_16347->v; ({ const Value t17717[] = {Value(X_16401), Y_16402}; invoke(t17716, NM(326), SITE(11201), t17717, uint32_t(2)); }); });
(void)({ const Value t17718 = c2_16347->v; ({ const Value t17719[] = {Value((X_16401 - 0.008)), Value((num(Y_16402) - 0.002))}; invoke(t17718, NM(276), SITE(11202), t17719, uint32_t(2)); }); });
}
} }
(void)({ const Value t17720 = K2_16352; ({ const Value t17721[] = {TX(1059), Value(0.008)}; invoke(t17720, NM(451), SITE(11203), t17721, uint32_t(2)); }); });
}
}
return undefined;
}
// run9 61086
Value f1168(double off3_16453, double a2_16454, double b_16455, double x02_16456, double x12_16457, double lift6_16458, double f3_16432, double big4_16433) { Globals& G = *now_; 
double u_16459 = Jmod((Jmod((f3_16432 - off3_16453), 1.0) + 1.0), 1.0);
if (((u_16459 >= a2_16454) && (u_16459 < b_16455))) {
return listed({Value((num(({ const Value t17888[] = {Value(x02_16456), Value(x12_16457), Value(((u_16459 - a2_16454) / (b_16455 - a2_16454)))}; call(G.mix3_265, undefined, t17888, uint32_t(3)); })) * big4_16433)), Value(0.0), Value(((u_16459 - a2_16454) / (b_16455 - a2_16454)))});
}
double v_16460 = (((u_16459 < a2_16454) ? ((u_16459 + 1.0) - b_16455) : (u_16459 - b_16455)) / ((1.0 - b_16455) + a2_16454)); double e_16461 = ((v_16460 * v_16460) * (3.0 - (2.0 * v_16460)));
return listed({Value((num(({ const Value t17889[] = {Value(x12_16457), Value(x02_16456), Value(e_16461)}; call(G.mix3_265, undefined, t17889, uint32_t(3)); })) * big4_16433)), Value(((lift6_16458 * num(({ const Value t17890[] = {Value((v_16460 * num(G.PI5_2011)))}; call(G.sin6_2006, undefined, t17890, uint32_t(1)); }))) * big4_16433)), Value((1.0 - v_16460))});
}
// quad2 62016
Value f1199(Value l_16724, Value f3_16725, Value c2_16668) { 
(void)({ const Value t18841 = c2_16668; invoke(t18841, NM(119), SITE(11919), nullptr, uint32_t(0)); });
(void)({ const Value t18842 = l_16724; ({ const Value t18843[] = {Value(function(w1200, "", 2, {c2_16668}, 2))}; invoke(t18842, NM(21), SITE(11920), t18843, uint32_t(1)); }); });
(void)({ const Value t18844 = c2_16668; invoke(t18844, NM(277), SITE(11921), nullptr, uint32_t(0)); });
(void)({ const Value t18845 = f3_16725; set(c2_16668, NM(27), t18845, SITE(11922)); t18845; });
(void)({ const Value t18846 = c2_16668; invoke(t18846, NM(204), SITE(11923), nullptr, uint32_t(0)); });
return undefined;
}
// function 62101
Value w1212(const Call& c) { (void)c;     Value v_16782 = c[0]; 
return Value((num(v_16782) * 0.8));
}
// run9 62813
Value f1244(Value z_16983, double al_16984, double w_16985, Value c2_16953, double n3_16967, Value XS_16966, Value PX_16958, Value PY_16959, Value world_16954, Value css12_16955, Value mark3_16972) { 
(void)({ const Value t19238 = c2_16953; invoke(t19238, NM(119), SITE(12209), nullptr, uint32_t(0)); });
{ double q2_16986 = 0.0;
for (; (q2_16986 <= n3_16967); (q2_16986 = (q2_16986 + 1.0))) {
{
Value X_16987 = element(XS_16966, q2_16986); Value Z7_16988 = ({ const Value t19240[] = {X_16987}; call(z_16983, undefined, t19240, uint32_t(1)); });
(void)({ const Value t19241 = c2_16953; const Value t19242 = element(t19241, (truthy(q2_16986) ? TX(257) : TX(258))); ({ const Value t19243[] = {({ const Value t19244[] = {X_16987, Z7_16988}; call(PX_16958, undefined, t19244, uint32_t(2)); }), ({ const Value t19245[] = {({ const Value t19246 = world_16954; ({ const Value t19247[] = {X_16987}; invoke(t19246, NM(42), SITE(12210), t19247, uint32_t(1)); }); }), Z7_16988}; call(PY_16959, undefined, t19245, uint32_t(2)); })}; call(t19242, t19241, t19243, uint32_t(2)); }); });
}
} }
(void)({ const Value t19249 = ({ const Value t19248[] = {mark3_16972, Value(al_16984)}; call(css12_16955, undefined, t19248, uint32_t(2)); }); set(c2_16953, NM(289), t19249, SITE(12211)); t19249; });
(void)({ const double t19250 = w_16985; set(c2_16953, NM(290), Value(t19250), SITE(12212)); t19250; });
(void)({ const Value t19251 = c2_16953; invoke(t19251, NM(291), SITE(12213), nullptr, uint32_t(0)); });
return undefined;
}
// function 63682
Value w1300(const Call& c) { (void)c;   const Value draw5_17286 = c.fn->held_()[0];  Value K3_17291 = c[0]; Value B15_17292 = c[1]; 
return ({ const Value t19870[] = {K3_17291, B15_17292}; call(draw5_17286, undefined, t19870, uint32_t(2)); });
}
// function 63690
Value w1307(const Call& c) { (void)c;   const Value look7_17267 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value x_17297 = c.fn->held_()[2];  Value K3_17303 = c[0]; Value B14_17304 = c[1]; 
return (truthy(get(look7_17267, NM(1115), SITE(12663))) ? ({ const Value t19891 = look7_17267; ({ const Value t19892[] = {K3_17303, B14_17304, look7_17267, P15_17268, x_17297, Value(1.0)}; invoke(t19891, NM(1115), SITE(12662), t19892, uint32_t(6)); }); }) : f1334(B14_17304, look7_17267, P15_17268, x_17297, 1.0));
}
// function 65013
static Sleeper g1489(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17793 = c[0]; 
Value l_17794 = ({ const Value t22308[] = {S44_17793, Value(function(w1490, "", 1, {}, 2)), Value(4.0), TX(13), Value(0.8)}; call(G.group2_2157, undefined, t22308, uint32_t(5)); }); Value d_17795 = ({ const Value t22309 = S44_17793; ({ const Value t22310[] = {({ Obj* t22311 = object(2); copyInto(t22311, ({ const Value t22312 = S44_17793; ({ const Value t22313[] = {TX(1123)}; invoke(t22312, NM(425), SITE(14177), t22313, uint32_t(1)); }); })); t22311->put(NM(588), TX(1164)); Value{t22311}; }), TX(9)}; invoke(t22309, NM(1138), SITE(14178), t22310, uint32_t(2)); }); });
(void)({ const Value t22314 = TX(1109); set(d_17795, NM(84), t22314, SITE(14179)); t22314; });
(void)(co_await Each{({ const Value t22315 = S44_17793; ({ Arr* t22316 = array(2); t22316->push(({ const Value t22317 = d_17795; ({ const Value t22318[] = {add(get(S44_17793, NM(7), SITE(14180)), Value(2.6)), get(S44_17793, NM(522), SITE(14181))}; invoke(t22317, NM(1136), SITE(14182), t22318, uint32_t(2)); }); })); spread(t22316, ({ const Value t22319 = l_17794; ({ const Value t22320[] = {Value(function(w1491, "", 2, {S44_17793}, 2))}; invoke(t22319, NM(16), SITE(14183), t22320, uint32_t(1)); }); })); const Value t22316r = invoke(t22315, NM(292), SITE(14184), t22316->a, uint32_t(t22316->n)); keep(t22316); t22316r; }); })});
Value t_17796 = ({ const Value t22321 = S44_17793; ({ const Value t22322[] = {TX(1501), get(d_17795, NM(7), SITE(14185)), add(get(d_17795, NM(522), SITE(14186)), Value(0.05))}; invoke(t22321, NM(411), SITE(14187), t22322, uint32_t(3)); }); });
(void)({ const double t22323 = (-1.0); set(d_17795, NM(370), Value(t22323), SITE(14188)); t22323; });
(void)({ const Value t22325 = ({ const Value t22324 = TX(1109); set(d_17795, NM(361), t22324, SITE(14189)); t22324; }); set(d_17795, NM(698), t22325, SITE(14190)); t22325; });
Value o_17797 = ({ const Value t22326 = S44_17793; ({ const Value t22327[] = {TX(1320), d_17795, Value((-12.0))}; invoke(t22326, NM(1153), SITE(14191), t22327, uint32_t(3)); }); });
{ Box* i_17801 = box(Value(0.0));
for (bool t22328 = false;; t22328 = true) { if (t22328) { i_17801 = box(i_17801->v); (i_17801->v = Value((num(i_17801->v) + 1.0)));
 } if (!less(i_17801->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t22329 = S44_17793; ({ Arr* t22330 = array(1); spread(t22330, ({ const Value t22331 = l_17794; ({ const Value t22332[] = {Value(function(w1492, "", 1, {Value(reinterpret_cast<uint64_t>(i_17801), 0)}, 2))}; invoke(t22331, NM(16), SITE(14192), t22332, uint32_t(1)); }); })); const Value t22330r = invoke(t22329, NM(292), SITE(14193), t22330->a, uint32_t(t22330->n)); keep(t22330); t22330r; }); })});
} }
(void)call(o_17797, undefined, nullptr, uint32_t(0));
(void)({ const double t22333 = 0.0; set(d_17795, NM(698), Value(t22333), SITE(14194)); t22333; });
(void)({ const Value t22334 = TX(509); set(d_17795, NM(361), t22334, SITE(14195)); t22334; });
(void)({ const bool t22335 = true; set(t_17796, NM(1144), Value(t22335), SITE(14196)); t22335; });
(void)({ const Value t22336 = S44_17793; ({ const Value t22337[] = {TX(1240), Value((-16.0)), element(l_17794, 1.0)}; invoke(t22336, NM(1122), SITE(14197), t22337, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22338 = S44_17793; ({ Arr* t22339 = array(1); spread(t22339, ({ const Value t22340 = l_17794; ({ const Value t22341[] = {Value(function(w1493, "", 1, {}, 2))}; invoke(t22340, NM(16), SITE(14198), t22341, uint32_t(1)); }); })); const Value t22339r = invoke(t22338, NM(292), SITE(14199), t22339->a, uint32_t(t22339->n)); keep(t22339); t22339r; }); })});
(void)(co_await Each{({ const Value t22342 = S44_17793; ({ Arr* t22343 = array(2); t22343->push(({ const Value t22344 = d_17795; ({ const Value t22345[] = {Value(1.0)}; invoke(t22344, NM(143), SITE(14200), t22345, uint32_t(1)); }); })); spread(t22343, ({ const Value t22346 = l_17794; ({ const Value t22347[] = {Value(function(w1494, "", 1, {}, 2))}; invoke(t22346, NM(16), SITE(14201), t22347, uint32_t(1)); }); })); const Value t22343r = invoke(t22342, NM(292), SITE(14202), t22343->a, uint32_t(t22343->n)); keep(t22343); t22343r; }); })});
co_return undefined;
}
Value w1489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65130
static Sleeper g1513(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17838 = c[0]; 
Value a2_17839 = ({ const Value t22583 = S44_17838; ({ const Value t22584[] = {TX(1169), TX(13)}; invoke(t22583, NM(1138), SITE(14363), t22584, uint32_t(2)); }); }); Value b_17840 = ({ const Value t22585 = S44_17838; ({ const Value t22586[] = {TX(1372), TX(9)}; invoke(t22585, NM(1138), SITE(14364), t22586, uint32_t(2)); }); }); Value t_17841 = ({ const Value t22587 = S44_17838; ({ const Value t22588[] = {TX(1501), add(get(S44_17838, NM(7), SITE(14365)), Value(0.5)), add(get(S44_17838, NM(522), SITE(14366)), Value(0.03)), made(SHAPE(280), {TX(517)})}; invoke(t22587, NM(411), SITE(14367), t22588, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22589 = S44_17838; ({ const Value t22590[] = {({ const Value t22591 = a2_17839; ({ const Value t22592[] = {Value((num(get(S44_17838, NM(7), SITE(14368))) - 0.1)), get(S44_17838, NM(522), SITE(14369))}; invoke(t22591, NM(1136), SITE(14370), t22592, uint32_t(2)); }); }), ({ const Value t22593 = b_17840; ({ const Value t22594[] = {add(get(S44_17838, NM(7), SITE(14371)), Value(0.5)), get(S44_17838, NM(522), SITE(14372))}; invoke(t22593, NM(1136), SITE(14373), t22594, uint32_t(2)); }); })}; invoke(t22589, NM(292), SITE(14374), t22590, uint32_t(2)); }); })});
(void)({ const double t22595 = (-1.0); set(b_17840, NM(370), Value(t22595), SITE(14375)); t22595; });
(void)({ const Value t22597 = ({ const Value t22596 = TX(1324); set(b_17840, NM(361), t22596, SITE(14376)); t22596; }); set(b_17840, NM(698), t22597, SITE(14377)); t22597; });
(void)({ const double t22598 = 1.0; set(a2_17839, NM(370), Value(t22598), SITE(14378)); t22598; });
{ double i_17842 = 0.0;
for (; (i_17842 < 4.0); (i_17842 = (i_17842 + 1.0))) {
{
(void)(co_await Each{({ const Value t22600 = S44_17838; ({ const Value t22601[] = {({ const Value t22602 = a2_17839; ({ const Value t22603[] = {TX(1239), Value(5.0), made(SHAPE(182), {TX(1231)})}; invoke(t22602, NM(1140), SITE(14379), t22603, uint32_t(3)); }); }), ({ const Value t22604 = b_17840; ({ const Value t22605[] = {({ const Value t22606 = S44_17838; ({ const Value t22607[] = {TX(1324), TX(1468)}; invoke(t22606, NM(1137), SITE(14380), t22607, uint32_t(2)); }); }), Value(5.0), made(SHAPE(182), {TX(1143)})}; invoke(t22604, NM(1140), SITE(14381), t22605, uint32_t(3)); }); })}; invoke(t22600, NM(292), SITE(14382), t22601, uint32_t(2)); }); })});
}
} }
(void)({ const double t22608 = 0.0; set(b_17840, NM(698), Value(t22608), SITE(14383)); t22608; });
(void)({ const Value t22609 = S44_17838; ({ const Value t22610[] = {TX(1409), Value((-24.0)), b_17840}; invoke(t22609, NM(1122), SITE(14384), t22610, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22611 = S44_17838; ({ const Value t22612[] = {({ const Value t22613 = a2_17839; ({ const Value t22614[] = {TX(1265), Value(2.0)}; invoke(t22613, NM(1140), SITE(14385), t22614, uint32_t(2)); }); }), ({ const Value t22615 = b_17840; ({ const Value t22616[] = {TX(117), Value(1.0)}; invoke(t22615, NM(1140), SITE(14386), t22616, uint32_t(2)); }); })}; invoke(t22611, NM(292), SITE(14387), t22612, uint32_t(2)); }); })});
(void)({ const bool t22617 = true; set(t_17841, NM(1144), Value(t22617), SITE(14388)); t22617; });
(void)(co_await Each{({ const Value t22618 = S44_17838; ({ const Value t22619[] = {({ const Value t22620 = a2_17839; ({ const Value t22621[] = {Value((-1.0))}; invoke(t22620, NM(143), SITE(14389), t22621, uint32_t(1)); }); }), ({ const Value t22622 = b_17840; ({ const Value t22623[] = {Value(1.0)}; invoke(t22622, NM(143), SITE(14390), t22623, uint32_t(1)); }); })}; invoke(t22618, NM(292), SITE(14391), t22619, uint32_t(2)); }); })});
co_return undefined;
}
Value w1513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65254
static Sleeper g1534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_17485 = c.fn->held_()[0]; Value S44_17887 = c[0]; 
Value a2_17888 = ({ const Value t22918 = S44_17887; ({ const Value t22919[] = {TX(1123), TX(13)}; invoke(t22918, NM(1138), SITE(14568), t22919, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22920[] = {S44_17887, a2_17888, get(S44_17887, NM(7), SITE(14569))}; call(moonhop_17485, undefined, t22920, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22921 = a2_17888; ({ const Value t22922[] = {TX(1417), Value(3.0)}; invoke(t22921, NM(1140), SITE(14570), t22922, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22923[] = {S44_17887, a2_17888, add(element(get(S44_17887, NM(545), SITE(14571)), 1.0), Value(2.0))}; call(moonhop_17485, undefined, t22923, uint32_t(3)); })});
(void)({ const bool t22924 = true; set(a2_17888, NM(1144), Value(t22924), SITE(14572)); t22924; });
co_return undefined;
}
Value w1534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65776
static Sleeper g1599(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18041 = c[0]; 
Value first4_18042 = ({ const Value t24055 = S44_18041; ({ const Value t24056[] = {Value(0.6)}; invoke(t24055, NM(124), SITE(15328), t24056, uint32_t(1)); }); }); Value D11_18043 = ({ const Value t24057[] = {S44_18041}; call(G.door_2159, undefined, t24057, uint32_t(1)); });
Value v_18044 = (truthy(first4_18042) ? (co_await Each{({ const Value t24058[] = {S44_18041, Value((num(D11_18043) - 5.0))}; call(G.police_7543, undefined, t24058, uint32_t(2)); })}) : null); Box* c2_18045 = box(null); Box* busy3_18046 = box(null);
if (truthy(v_18044)) {
{
(void)(c2_18045->v = ({ const Value t24059 = v_18044; ({ const Value t24060[] = {({ const Value t24061 = S44_18041; invoke(t24061, NM(1168), SITE(15329), nullptr, uint32_t(0)); })}; invoke(t24059, NM(143), SITE(15330), t24060, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t24062 = c2_18045->v; ({ const Value t24063[] = {TX(1182), Value(2.0)}; invoke(t24062, NM(1140), SITE(15331), t24063, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24064 = c2_18045->v; ({ const Value t24065[] = {TX(1158), Value(1.6)}; invoke(t24064, NM(1140), SITE(15332), t24065, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24066 = c2_18045->v; ({ const Value t24067[] = {D11_18043, get(G.Z_2175, NM(568), SITE(15333)), made(SHAPE(282), {Value(true)})}; invoke(t24066, NM(1136), SITE(15334), t24067, uint32_t(3)); }); })});
(void)({ const Value t24068 = S44_18041; ({ const Value t24069[] = {TX(1593), Value((-18.0)), c2_18045->v}; invoke(t24068, NM(1122), SITE(15335), t24069, uint32_t(3)); }); });
Value R7_18052 = get(get(S44_18041, NM(1093), SITE(15336)), NM(647), SITE(15337));
if (truthy(R7_18052)) {
(void)(co_await Each{({ const Value t24070 = c2_18045->v; ({ const Value t24071[] = {get(get(R7_18052, NM(124), SITE(15338)), NM(781), SITE(15339)), Value(27.85), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t24070, NM(1136), SITE(15340), t24071, uint32_t(3)); }); })});
}
(void)({ const bool t24072 = true; set(c2_18045->v, NM(1167), Value(t24072), SITE(15341)); t24072; });
(void)(co_await Each{({ const Value t24073 = S44_18041; ({ const Value t24074[] = {({ const Value t24075 = S44_18041; ({ const Value t24076[] = {Value(3.0), Value(6.0)}; invoke(t24075, NM(126), SITE(15342), t24076, uint32_t(2)); }); })}; invoke(t24073, NM(859), SITE(15343), t24074, uint32_t(1)); }); })});
}
}
Value n3_18047 = ({ const Value t24077 = S44_18041; ({ const Value t24078[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t24077, NM(1137), SITE(15344), t24078, uint32_t(3)); }); }); Value l_18048 = ({ const Value t24079[] = {S44_18041, TX(1594), n3_18047, TX(13), Value(0.8)}; call(G.group3_2160, undefined, t24079, uint32_t(5)); });
(void)({ const Value t24080 = l_18048; ({ const Value t24081[] = {Value(function(w1600, "", 1, {}, 2))}; invoke(t24080, NM(21), SITE(15345), t24081, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24082 = S44_18041; ({ Arr* t24083 = array(1); spread(t24083, ({ const Value t24084 = l_18048; ({ const Value t24085[] = {Value(function(w1601, "", 2, {D11_18043}, 2))}; invoke(t24084, NM(16), SITE(15346), t24085, uint32_t(1)); }); })); const Value t24083r = invoke(t24082, NM(292), SITE(15347), t24083->a, uint32_t(t24083->n)); keep(t24083); t24083r; }); })});
(void)(co_await Each{({ const Value t24086 = S44_18041; ({ Arr* t24087 = array(1); spread(t24087, ({ const Value t24088 = l_18048; ({ const Value t24089[] = {Value(function(w1602, "", 2, {}, 2))}; invoke(t24088, NM(16), SITE(15348), t24089, uint32_t(1)); }); })); const Value t24087r = invoke(t24086, NM(292), SITE(15349), t24087->a, uint32_t(t24087->n)); keep(t24087); t24087r; }); })});
(void)({ const Value t24090 = l_18048; ({ const Value t24091[] = {Value(function(w1603, "", 1, {}, 2))}; invoke(t24090, NM(21), SITE(15350), t24091, uint32_t(1)); }); });
(void)({ const Value t24092 = TX(1595); set(element(l_18048, 0.0), NM(84), t24092, SITE(15351)); t24092; });
(void)(co_await Each{({ const Value t24093 = S44_18041; ({ Arr* t24094 = array(1); spread(t24094, ({ const Value t24095 = l_18048; ({ const Value t24096[] = {Value(function(w1604, "", 2, {S44_18041, D11_18043}, 2))}; invoke(t24095, NM(16), SITE(15352), t24096, uint32_t(1)); }); })); const Value t24094r = invoke(t24093, NM(292), SITE(15353), t24094->a, uint32_t(t24094->n)); keep(t24094); t24094r; }); })});
Value R6_18049 = get(get(S44_18041, NM(1093), SITE(15354)), NM(647), SITE(15355)); Value T6_18050 = ({ const Value t24097 = S44_18041; ({ const Value t24098[] = {Value(6.0), Value(10.0)}; invoke(t24097, NM(126), SITE(15356), t24098, uint32_t(2)); }); });
if (truthy(R6_18049)) {
{
(void)({ const Value t24099 = R6_18049; ({ const Value t24100[] = {add(T6_18050, Value(1.0))}; invoke(t24099, NM(1169), SITE(15357), t24100, uint32_t(1)); }); });
(void)({ const Value t24101 = l_18048; ({ const Value t24102[] = {Value(function(w1606, "", 2, {R6_18049}, 2))}; invoke(t24101, NM(21), SITE(15358), t24102, uint32_t(1)); }); });
}
} else {
(void)({ const Value t24103 = l_18048; ({ const Value t24104[] = {Value(function(w1607, "", 1, {}, 2))}; invoke(t24103, NM(21), SITE(15359), t24104, uint32_t(1)); }); });
}
(void)({ const Value t24105 = S44_18041; ({ const Value t24106[] = {TX(1596), Value((-12.0)), made(SHAPE(288), {D11_18043, get(G.Z_2175, NM(568), SITE(15360))}), Value(1.4)}; invoke(t24105, NM(1122), SITE(15361), t24106, uint32_t(4)); }); });
(void)(busy3_18046->v = ({ const Value t24107 = S44_18041; ({ const Value t24108[] = {({ const Value t24109[] = {S44_18041, ({ const Value t24110 = S44_18041; ({ const Value t24111[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t24110, NM(1137), SITE(15362), t24111, uint32_t(3)); }); })}; call(G.panic_7544, undefined, t24109, uint32_t(2)); })}; invoke(t24107, NM(453), SITE(15363), t24108, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t24112 = S44_18041; ({ const Value t24113[] = {T6_18050}; invoke(t24112, NM(859), SITE(15364), t24113, uint32_t(1)); }); })});
if (truthy(R6_18049)) {
{
(void)({ const Value t24114 = l_18048; ({ const Value t24115[] = {Value(function(w1608, "", 1, {n3_18047, l_18048}, 2))}; invoke(t24114, NM(21), SITE(15365), t24115, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24116 = S44_18041; ({ Arr* t24117 = array(1); spread(t24117, ({ const Value t24118 = l_18048; ({ const Value t24119[] = {Value(function(w1609, "", 2, {S44_18041, D11_18043}, 2))}; invoke(t24118, NM(16), SITE(15366), t24119, uint32_t(1)); }); })); const Value t24117r = invoke(t24116, NM(292), SITE(15367), t24117->a, uint32_t(t24117->n)); keep(t24117); t24117r; }); })});
}
}
(void)({ const Value t24120 = l_18048; ({ const Value t24121[] = {Value(function(w1611, "", 2, {D11_18043, n3_18047}, 2))}; invoke(t24120, NM(21), SITE(15368), t24121, uint32_t(1)); }); });
if (!truthy(v_18044)) {
{
(void)(co_await Each{({ const Value t24122 = S44_18041; ({ Arr* t24123 = array(1); spread(t24123, ({ const Value t24124 = l_18048; ({ const Value t24125[] = {Value(function(w1612, "", 1, {}, 2))}; invoke(t24124, NM(16), SITE(15369), t24125, uint32_t(1)); }); })); const Value t24123r = invoke(t24122, NM(292), SITE(15370), t24123->a, uint32_t(t24123->n)); keep(t24123); t24123r; }); })});
Value b_18069 = ({ const Value t24126 = S44_18041; ({ const Value t24127[] = {TX(1367), TX(78), get(G.Z_2175, NM(784), SITE(15371))}; invoke(t24126, NM(1138), SITE(15372), t24127, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24128 = b_18069; ({ const Value t24129[] = {TX(1386), Value(2.4)}; invoke(t24128, NM(1140), SITE(15373), t24129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24130 = b_18069; ({ const Value t24131[] = {TX(1187), Value(5.0), made(SHAPE(182), {TX(636)})}; invoke(t24130, NM(1140), SITE(15374), t24131, uint32_t(3)); }); })});
(void)(v_18044 = (co_await Each{({ const Value t24132[] = {S44_18041, Value((num(D11_18043) - 5.0)), Value(true)}; call(G.police_7543, undefined, t24132, uint32_t(3)); })}));
if (!truthy(v_18044)) {
{
(void)(co_await Each{({ const Value t24133 = b_18069; invoke(t24133, NM(690), SITE(15375), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_18045->v = ({ const Value t24134 = v_18044; ({ const Value t24135[] = {({ const Value t24136 = S44_18041; invoke(t24136, NM(1168), SITE(15376), nullptr, uint32_t(0)); })}; invoke(t24134, NM(143), SITE(15377), t24135, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t24137 = c2_18045->v; ({ const Value t24138[] = {Value((num(D11_18043) - 0.9)), get(G.Z_2175, NM(784), SITE(15378)), made(SHAPE(282), {Value(true)})}; invoke(t24137, NM(1136), SITE(15379), t24138, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24139 = S44_18041; ({ const Value t24140[] = {({ const Value t24141 = b_18069; ({ const Value t24142[] = {TX(929), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24141, NM(1140), SITE(15380), t24142, uint32_t(3)); }); }), ({ const Value t24143 = c2_18045->v; ({ const Value t24144[] = {TX(1380), Value(5.0), made(SHAPE(299), {TX(1143), Value(1.0)})}; invoke(t24143, NM(1140), SITE(15381), t24144, uint32_t(3)); }); })}; invoke(t24139, NM(292), SITE(15382), t24140, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24145 = b_18069; ({ const Value t24146[] = {TX(1383), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24145, NM(1140), SITE(15383), t24146, uint32_t(3)); }); })});
(void)({ const Value t24147 = S44_18041; ({ const Value t24148[] = {({ const Value t24149 = b_18069; invoke(t24149, NM(690), SITE(15384), nullptr, uint32_t(0)); })}; invoke(t24147, NM(453), SITE(15385), t24148, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24150 = v_18044; ({ const Value t24151[] = {c2_18045->v}; invoke(t24150, NM(1147), SITE(15386), t24151, uint32_t(1)); }); })});
(void)({ const Value t24152 = v_18044; invoke(t24152, NM(1148), SITE(15387), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24153 = S44_18041; ({ const Value t24154[] = {Value(1.0)}; invoke(t24153, NM(859), SITE(15388), t24154, uint32_t(1)); }); })});
(void)({ const Value t24155 = S44_18041; ({ const Value t24156[] = {TX(1189), Value((-10.0)), v_18044}; invoke(t24155, NM(1122), SITE(15389), t24156, uint32_t(3)); }); });
(void)({ const Value t24157 = v_18044; invoke(t24157, NM(1170), SITE(15390), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_18051 = ({ const Value t24158 = S44_18041; ({ const Value t24159[] = {({ const Value t24160 = Value(function(w1613, "", 0, {S44_18041, Value(reinterpret_cast<uint64_t>(c2_18045), 0), D11_18043}, 0)); call(t24160, undefined, nullptr, uint32_t(0)); })}; invoke(t24158, NM(453), SITE(15391), t24159, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24161 = S44_18041; ({ Arr* t24162 = array(1); spread(t24162, ({ const Value t24163 = l_18048; ({ const Value t24164[] = {Value(function(w1614, "", 2, {D11_18043}, 2))}; invoke(t24163, NM(16), SITE(15392), t24164, uint32_t(1)); }); })); const Value t24162r = invoke(t24161, NM(292), SITE(15393), t24162->a, uint32_t(t24162->n)); keep(t24162); t24162r; }); })});
(void)(co_await Each{({ const Value t24165 = S44_18041; ({ const Value t24166[] = {Value(function(w1615, "", 0, {outside5_18051}, 2)), Value(14.0)}; invoke(t24165, NM(1151), SITE(15394), t24166, uint32_t(2)); }); })});
(void)({ const Value t24167 = S44_18041; ({ const Value t24168[] = {TX(1510), Value((-8.0)), c2_18045->v}; invoke(t24167, NM(1122), SITE(15395), t24168, uint32_t(3)); }); });
(void)({ Value t24171 = c2_18045->v; ({ const Value t24170 = ({ const Value t24169 = TX(1597); set(c2_18045->v, NM(698), t24169, SITE(15396)); t24169; }); set(t24171, NM(361), t24170, SITE(15397)); t24170; }); });
(void)({ const Value t24172 = TX(1595); set(c2_18045->v, NM(84), t24172, SITE(15398)); t24172; });
if (truthy(({ const Value t24173 = S44_18041; ({ const Value t24174[] = {Value(0.62)}; invoke(t24173, NM(124), SITE(15399), t24174, uint32_t(1)); }); }))) {
{
(void)({ const Value t24175 = l_18048; ({ const Value t24176[] = {Value(function(w1616, "", 1, {}, 2))}; invoke(t24175, NM(21), SITE(15400), t24176, uint32_t(1)); }); });
Value b_18073 = ({ const Value t24177 = S44_18041; ({ const Value t24178[] = {TX(784), add(get(element(l_18048, 0.0), NM(7), SITE(15401)), Value(0.5)), get(G.Z_2175, NM(784), SITE(15402)), made(SHAPE(280), {TX(1598)})}; invoke(t24177, NM(411), SITE(15403), t24178, uint32_t(4)); }); });
(void)({ const Value t24179 = S44_18041; ({ const Value t24180[] = {TX(1442), Value((-18.0)), b_18073}; invoke(t24179, NM(1122), SITE(15404), t24180, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24181 = S44_18041; ({ const Value t24182[] = {Value(2.4)}; invoke(t24181, NM(859), SITE(15405), t24182, uint32_t(1)); }); })});
(void)({ const double t24183 = 0.0; set(c2_18045->v, NM(698), Value(t24183), SITE(15406)); t24183; });
(void)({ Value t24185 = c2_18045->v; ({ const Value t24184 = ({ 0.0; undefined; }); set(t24185, NM(84), t24184, SITE(15407)); t24184; }); });
for (Walk t24186(l_18048); t24186.next();) { Value r4_18075 = t24186.now();
(void)(co_await Each{({ const Value t24187[] = {S44_18041, c2_18045->v, r4_18075}; call(G.cuff_7545, undefined, t24187, uint32_t(3)); })});
}
(void)({ const bool t24188 = true; set(b_18073, NM(1144), Value(t24188), SITE(15408)); t24188; });
(void)(co_await Each{({ const Value t24189[] = {S44_18041, c2_18045->v, l_18048, v_18044}; call(G.takeAway_7546, undefined, t24189, uint32_t(4)); })});
if (truthy(({ const Value t24190 = S44_18041; ({ const Value t24191[] = {Value(0.5)}; invoke(t24190, NM(124), SITE(15409), t24191, uint32_t(1)); }); }))) {
{
Value h4_18076 = ({ const Value t24192 = S44_18041; ({ const Value t24193[] = {TX(1367), TX(78), get(G.Z_2175, NM(784), SITE(15410))}; invoke(t24192, NM(1138), SITE(15411), t24193, uint32_t(3)); }); });
(void)({ const Value t24194 = S44_18041; ({ const Value t24195[] = {TX(1423), Value((-16.0)), h4_18076}; invoke(t24194, NM(1122), SITE(15412), t24195, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24196 = h4_18076; ({ const Value t24197[] = {TX(1432), Value(3.0)}; invoke(t24196, NM(1140), SITE(15413), t24197, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24198 = h4_18076; ({ const Value t24199[] = {TX(1133), Value(2.0)}; invoke(t24198, NM(1140), SITE(15414), t24199, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24200 = h4_18076; invoke(t24200, NM(690), SITE(15415), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t24201 = S44_18041; ({ const Value t24202[] = {Value(0.6)}; invoke(t24201, NM(859), SITE(15416), t24202, uint32_t(1)); }); })});
(void)({ const double t24203 = 0.0; set(c2_18045->v, NM(698), Value(t24203), SITE(15417)); t24203; });
(void)({ Value t24205 = c2_18045->v; ({ const Value t24204 = ({ 0.0; undefined; }); set(t24205, NM(84), t24204, SITE(15418)); t24204; }); });
(void)({ const Value t24206 = S44_18041; ({ const Value t24207[] = {({ const Value t24208 = S44_18041; ({ Arr* t24209 = array(1); spread(t24209, ({ const Value t24210 = l_18048; ({ const Value t24211[] = {Value(function(w1617, "", 1, {}, 2))}; invoke(t24210, NM(16), SITE(15419), t24211, uint32_t(1)); }); })); const Value t24209r = invoke(t24208, NM(292), SITE(15420), t24209->a, uint32_t(t24209->n)); keep(t24209); t24209r; }); })}; invoke(t24206, NM(453), SITE(15421), t24207, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24212 = c2_18045->v; ({ const Value t24213[] = {Value((num(D11_18043) - 5.0)), get(G.Z_2175, NM(784), SITE(15422)), made(SHAPE(282), {Value(true)})}; invoke(t24212, NM(1136), SITE(15423), t24213, uint32_t(3)); }); })});
(void)({ const Value t24214 = S44_18041; ({ const Value t24215[] = {TX(1425), Value((-14.0)), c2_18045->v}; invoke(t24214, NM(1122), SITE(15424), t24215, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24216 = c2_18045->v; ({ const Value t24217[] = {TX(1463), Value(2.0)}; invoke(t24216, NM(1140), SITE(15425), t24217, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24218 = c2_18045->v; ({ const Value t24219[] = {TX(1137), Value(3.0)}; invoke(t24218, NM(1140), SITE(15426), t24219, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24220 = c2_18045->v; ({ const Value t24221[] = {TX(1213), Value(2.0)}; invoke(t24220, NM(1140), SITE(15427), t24221, uint32_t(2)); }); })});
(void)({ const Value t24222 = S44_18041; ({ const Value t24223[] = {TX(1524), Value((-14.0)), c2_18045->v}; invoke(t24222, NM(1122), SITE(15428), t24223, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24224 = c2_18045->v; ({ const Value t24225[] = {TX(1187), Value(4.0), made(SHAPE(182), {TX(636)})}; invoke(t24224, NM(1140), SITE(15429), t24225, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24226 = v_18044; ({ const Value t24227[] = {c2_18045->v}; invoke(t24226, NM(1147), SITE(15430), t24227, uint32_t(1)); }); })});
(void)({ const Value t24228 = v_18044; invoke(t24228, NM(1148), SITE(15431), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24229 = S44_18041; ({ const Value t24230[] = {Value(0.8)}; invoke(t24229, NM(859), SITE(15432), t24230, uint32_t(1)); }); })});
(void)({ const Value t24231[] = {S44_18041, TX(1519), v_18044, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2161, undefined, t24231, uint32_t(4)); });
(void)({ const Value t24232 = S44_18041; ({ const Value t24233[] = {TX(1189), Value((-10.0)), v_18044}; invoke(t24232, NM(1122), SITE(15433), t24233, uint32_t(3)); }); });
(void)({ const Value t24234 = v_18044; invoke(t24234, NM(1170), SITE(15434), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t24235 = S44_18041; ({ const Value t24236[] = {Value(function(w1618, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_18046), 0)}, 2)), Value(40.0)}; invoke(t24235, NM(1151), SITE(15435), t24236, uint32_t(2)); }); })});
co_return undefined;
}
Value w1599(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1599(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65851
static Sleeper g1613(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18041 = c.fn->held_()[0]; Box* c2_18045 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_18043 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24271 = S44_18041; ({ const Value t24272[] = {Value(0.4)}; invoke(t24271, NM(859), SITE(15475), t24272, uint32_t(1)); }); })});
(void)({ const bool t24273 = false; set(c2_18045->v, NM(1167), Value(t24273), SITE(15476)); t24273; });
if (truthy(get(c2_18045->v, NM(638), SITE(15477)))) {
(void)(co_await Each{({ const Value t24274 = c2_18045->v; ({ const Value t24275[] = {D11_18043, get(G.Z_2175, NM(784), SITE(15478)), made(SHAPE(282), {Value(true)})}; invoke(t24274, NM(1136), SITE(15479), t24275, uint32_t(3)); }); })});
}
(void)({ const Value t24276 = D11_18043; set(c2_18045->v, NM(7), t24276, SITE(15480)); t24276; });
(void)({ Value t24278 = c2_18045->v; ({ const Value t24277 = get(G.Z_2175, NM(784), SITE(15481)); set(t24278, NM(522), t24277, SITE(15482)); t24277; }); });
(void)({ const double t24279 = (-1.0); set(c2_18045->v, NM(370), Value(t24279), SITE(15483)); t24279; });
co_return undefined;
}
Value w1613(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1613(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66367
Value w1658(const Call& c) { (void)c;   const Value S44_18163 = c.fn->held_()[0];   
return ({ const Value t25302 = get(get(S44_18163, NM(219), SITE(16208)), NM(1028), SITE(16209)); truthy(t25302) ? t25302 : Value(less(get(get(S44_18163, NM(219), SITE(16210)), NM(1162), SITE(16211)), Value(0.4), 1)); });
}
// function 66843
Value w1716(const Call& c) { (void)c;     Value a2_18318 = c[0]; 
return ({ const Value t26157 = a2_18318; ({ const Value t26158[] = {Value((-1.0))}; invoke(t26157, NM(143), SITE(16742), t26158, uint32_t(1)); }); });
}
// function 66914
Value w1729(const Call& c) { (void)c;     Value a2_18348 = c[0]; 
return ({ const Value t26354 = a2_18348; ({ const Value t26355[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t26354, NM(143), SITE(16860), t26355, uint32_t(2)); }); });
}
// A3 69121
Value f1838(Value id_18736, double r4_18737, Value o_18738, Value f3_18739, Value P15_18727, Value MO_18728) { 
return ({ const Value t28768[] = {id_18736, Value(r4_18737), ({ Obj* t28769 = object(5); t28769->put(NM(1120), MO_18728); t28769->put(NM(548), Value(1.0)); t28769->put(NM(732), Value(1.0)); t28769->put(NM(729), Value(true)); copyInto(t28769, o_18738); Value{t28769}; }), f3_18739}; call(P15_18727, undefined, t28768, uint32_t(4)); });
}
// function 69134
static Sleeper g1841(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18747 = c[0]; 
Value a2_18748 = ({ const Value t28812 = S44_18747; ({ const Value t28813[] = {TX(1130), TX(13)}; invoke(t28812, NM(1138), SITE(18459), t28813, uint32_t(2)); }); }); Value t_18749 = ({ const Value t28814 = S44_18747; ({ const Value t28815[] = {TX(1771), add(get(S44_18747, NM(7), SITE(18460)), Value(0.9)), get(S44_18747, NM(522), SITE(18461))}; invoke(t28814, NM(411), SITE(18462), t28815, uint32_t(3)); }); }); Value u_18750 = ({ const Value t28816 = S44_18747; ({ const Value t28817[] = {TX(1771), add(get(S44_18747, NM(7), SITE(18463)), Value(1.25)), add(get(S44_18747, NM(522), SITE(18464)), Value(0.02)), made(SHAPE(280), {TX(1772)})}; invoke(t28816, NM(411), SITE(18465), t28817, uint32_t(4)); }); });
(void)({ const bool t28819 = ({ const bool t28818 = true; set(u_18750, NM(1167), Value(t28818), SITE(18466)); t28818; }); set(t_18749, NM(1167), Value(t28819), SITE(18467)); t28819; });
(void)({ const Value t28820 = TX(178); set(a2_18748, NM(84), t28820, SITE(18468)); t28820; });
(void)({ const Value t28821 = TX(1389); set(a2_18748, NM(698), t28821, SITE(18469)); t28821; });
(void)(co_await Each{({ const Value t28822 = a2_18748; ({ const Value t28823[] = {add(get(S44_18747, NM(7), SITE(18470)), Value(0.4)), get(S44_18747, NM(522), SITE(18471)), ({ Obj* t28824 = object(2); copyInto(t28824, G.slow3_2187); t28824->put(NM(400), Value(true)); Value{t28824}; })}; invoke(t28822, NM(1136), SITE(18472), t28823, uint32_t(3)); }); })});
(void)({ const double t28825 = 0.0; set(a2_18748, NM(698), Value(t28825), SITE(18473)); t28825; });
(void)({ const Value t28826 = ({ 0.0; undefined; }); set(a2_18748, NM(84), t28826, SITE(18474)); t28826; });
(void)(co_await Each{({ const Value t28827 = a2_18748; ({ const Value t28828[] = {TX(1238), Value(1.6)}; invoke(t28827, NM(1140), SITE(18475), t28828, uint32_t(2)); }); })});
(void)({ const bool t28830 = ({ const bool t28829 = false; set(u_18750, NM(1167), Value(t28829), SITE(18476)); t28829; }); set(t_18749, NM(1167), Value(t28830), SITE(18477)); t28830; });
Value b_18751 = ({ const Value t28831 = S44_18747; ({ const Value t28832[] = {TX(1123), TX(9)}; invoke(t28831, NM(1138), SITE(18478), t28832, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28833 = b_18751; ({ const Value t28834[] = {add(get(S44_18747, NM(7), SITE(18479)), Value(1.9)), get(S44_18747, NM(522), SITE(18480)), G.slow3_2187}; invoke(t28833, NM(1136), SITE(18481), t28834, uint32_t(3)); }); })});
(void)({ const double t28835 = (-1.0); set(b_18751, NM(370), Value(t28835), SITE(18482)); t28835; });
(void)(co_await Each{({ const Value t28836 = S44_18747; ({ const Value t28837[] = {({ const Value t28838 = a2_18748; ({ const Value t28839[] = {TX(117), Value(4.0)}; invoke(t28838, NM(1140), SITE(18483), t28839, uint32_t(2)); }); }), ({ const Value t28840 = b_18751; ({ const Value t28841[] = {TX(1239), Value(5.0)}; invoke(t28840, NM(1140), SITE(18484), t28841, uint32_t(2)); }); })}; invoke(t28836, NM(292), SITE(18485), t28837, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28842 = S44_18747; ({ const Value t28843[] = {({ const Value t28844 = a2_18748; ({ const Value t28845[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1143)})}; invoke(t28844, NM(1140), SITE(18486), t28845, uint32_t(3)); }); }), ({ const Value t28846 = b_18751; ({ const Value t28847[] = {TX(1265), Value(2.0)}; invoke(t28846, NM(1140), SITE(18487), t28847, uint32_t(2)); }); })}; invoke(t28842, NM(292), SITE(18488), t28843, uint32_t(2)); }); })});
(void)({ const bool t28849 = ({ const bool t28848 = true; set(u_18750, NM(1144), Value(t28848), SITE(18489)); t28848; }); set(t_18749, NM(1144), Value(t28849), SITE(18490)); t28849; });
(void)({ const Value t28850 = TX(178); set(b_18751, NM(84), t28850, SITE(18491)); t28850; });
(void)({ const Value t28851 = TX(1389); set(b_18751, NM(698), t28851, SITE(18492)); t28851; });
(void)(co_await Each{({ const Value t28852 = S44_18747; ({ const Value t28853[] = {({ const Value t28854 = b_18751; ({ const Value t28855[] = {Value(1.0), ({ Obj* t28856 = object(2); copyInto(t28856, G.slow3_2187); t28856->put(NM(400), Value(true)); Value{t28856}; })}; invoke(t28854, NM(143), SITE(18493), t28855, uint32_t(2)); }); }), ({ const Value t28857 = a2_18748; ({ const Value t28858[] = {Value((-1.0)), G.slow3_2187}; invoke(t28857, NM(143), SITE(18494), t28858, uint32_t(2)); }); })}; invoke(t28852, NM(292), SITE(18495), t28853, uint32_t(2)); }); })});
co_return undefined;
}
Value w1841(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1841(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r4 69568
Value f1912(Value n3_18918, Value P15_18903) { Globals& G = *now_; 
return ({ const Value t29754[] = {({ const Value t29755 = get(P15_18903, NM(516), SITE(19098)); truthy(t29755) ? t29755 : Value(1.0); }), n3_18918}; call(G.hash_268, undefined, t29754, uint32_t(2)); });
}
// function 69724
Value w1928(const Call& c) { (void)c;   const Value last4_19018 = c.fn->held_()[0];  Value q2_19045 = c[0]; 
return Value(((num(q2_19045) * num(last4_19018)) < 0.0));
}
// pinMark 72857
Value f1971(Value c2_19359, double x_19360, double y_19361, Value col_19362) { 
(void)({ const Value t30896 = col_19362; set(c2_19359, NM(289), t30896, SITE(20169)); t30896; });
(void)({ const double t30897 = 2.0; set(c2_19359, NM(290), Value(t30897), SITE(20170)); t30897; });
(void)({ const Value t30898 = c2_19359; invoke(t30898, NM(119), SITE(20171), nullptr, uint32_t(0)); });
(void)({ const Value t30899 = c2_19359; ({ const Value t30900[] = {Value((x_19360 - 4.0)), Value((y_19361 + 5.5))}; invoke(t30899, NM(326), SITE(20172), t30900, uint32_t(2)); }); });
(void)({ const Value t30901 = c2_19359; ({ const Value t30902[] = {Value((x_19360 - 4.0)), Value((y_19361 - 1.5))}; invoke(t30901, NM(276), SITE(20173), t30902, uint32_t(2)); }); });
(void)({ const Value t30903 = c2_19359; ({ const Value t30904[] = {Value(x_19360), Value((y_19361 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t30903, NM(275), SITE(20174), t30904, uint32_t(5)); }); });
(void)({ const Value t30905 = c2_19359; ({ const Value t30906[] = {Value((x_19360 + 4.0)), Value((y_19361 + 2.5))}; invoke(t30905, NM(276), SITE(20175), t30906, uint32_t(2)); }); });
(void)({ const Value t30907 = c2_19359; invoke(t30907, NM(291), SITE(20176), nullptr, uint32_t(0)); });
(void)({ const Value t30908 = c2_19359; invoke(t30908, NM(119), SITE(20177), nullptr, uint32_t(0)); });
(void)({ const Value t30909 = c2_19359; ({ const Value t30910[] = {Value((x_19360 + 1.0)), Value((y_19361 + 1.5))}; invoke(t30909, NM(326), SITE(20178), t30910, uint32_t(2)); }); });
(void)({ const Value t30911 = c2_19359; ({ const Value t30912[] = {Value((x_19360 + 4.0)), Value((y_19361 + 5.5))}; invoke(t30911, NM(276), SITE(20179), t30912, uint32_t(2)); }); });
(void)({ const Value t30913 = c2_19359; ({ const Value t30914[] = {Value((x_19360 + 7.0)), Value((y_19361 + 1.5))}; invoke(t30913, NM(276), SITE(20180), t30914, uint32_t(2)); }); });
(void)({ const Value t30915 = c2_19359; invoke(t30915, NM(277), SITE(20181), nullptr, uint32_t(0)); });
(void)({ const Value t30916 = col_19362; set(c2_19359, NM(27), t30916, SITE(20182)); t30916; });
(void)({ const Value t30917 = c2_19359; invoke(t30917, NM(204), SITE(20183), nullptr, uint32_t(0)); });
return undefined;
}
// function 78809
Value w2068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20605 = c[0]; 
return ({ const Value t33166[] = {p2_20605, Value(0.3)}; call(G.leaf_2504, undefined, t33166, uint32_t(2)); });
}
// function 80035
Value w2136(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_21106 = c.fn->held_()[0]; const Value world_21092 = c.fn->held_()[1];  Value X_21122 = c[0]; 
return Value(({ Value t34232 = f2131(X_21122, world_21092); (num(t34232) - G.OURS_289); }));
}
// function 80351
Value w2190(const Call& c) { (void)c;   Box* l_21424 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21425 = c[0]; 
return Value(({ Value t34631 = get(q2_21425, NM(126), SITE(22303)); less(t34631, add(l_21424->v, Value(0.55)), 1); }));
}
// h22 83305
Value f2316(double X_22774, Value R22_22772, Box* land3_22197, double n3_22753, Box* f3_22200, double dx2_22771, Value world_22181) { 
return (truthy(R22_22772) ? ({ Value t38137 = get(R22_22772, NM(140), SITE(24397)); element(t38137, ({ const Value t38135 = land3_22197->v; ({ const Value t38136[] = {Value((n3_22753 + 1.0)), f3_22200->v, Value(Jround((X_22774 / dx2_22771)))}; invoke(t38135, NM(1502), SITE(24398), t38136, uint32_t(3)); }); })); }) : Value(({ Value t38142 = ({ const Value t38138 = world_22181; ({ const Value t38139[] = {Value(X_22774)}; invoke(t38138, NM(42), SITE(24399), t38139, uint32_t(1)); }); }); (num(t38142) - num(({ const Value t38140 = land3_22197->v; ({ const Value t38141[] = {Value(X_22774), Value(30.0)}; invoke(t38140, NM(531), SITE(24400), t38141, uint32_t(2)); }); }))); })));
}
// function 84126
Value w2389(const Call& c) { (void)c;     Value q2_23350 = c[0]; 
return Value(({ Value t39327 = get(q2_23350, NM(1502), SITE(24992)); !equal(t39327, ({ 0.0; undefined; })); }));
}
// function 84163
Value w2394(const Call& c) { (void)c;   const double X_23367 = num(c.fn->held_()[0]); const Value z_23368 = c.fn->held_()[1]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23369 = c[0]; 
if (truthy(({ const Value t39343 = get(b_23369, NM(137), SITE(25005)); truthy(t39343) ? t39343 : Value(less(get(b_23369, NM(693), SITE(25006)), Value(7.0), 0)); }))) {
return Value(false);
}
double far8_23370 = std::fabs((X_23367 - num(f2390(b_23369, z_23368, land3_22197))));
return Value((((far8_23370 > 14.0) && (far8_23370 < (34.0 + (num(z_23368) * 0.05)))) && ({ Value t39346 = ({ const Value t39344 = land3_22197->v; ({ const Value t39345[] = {Value(X_23367), z_23368}; invoke(t39344, NM(531), SITE(25007), t39345, uint32_t(2)); }); }); less(t39346, Value((num(get(b_23369, NM(693), SITE(25008))) * 0.55)), 1); })));
}
// at19 85131
Value f2457(Value X2_23879, Box* PX_22215, Value z_23865, Box* PY_22216, Value world_22181, Box* land3_22197, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { 
return listed({f2590(X2_23879, z_23865, carX_22210, s2_22202, f3_22200, dz_22192), Value((less(z_23865, Value(52.0), 0) ? f2591(({ const Value t41024 = world_22181; ({ const Value t41025[] = {X2_23879}; invoke(t41024, NM(42), SITE(26002), t41025, uint32_t(1)); }); }), z_23865, yh_22212, H0_22209, f3_22200, dz_22192) : (f2591(({ const Value t41026 = land3_22197->v; ({ const Value t41027[] = {X2_23879, z_23865}; invoke(t41026, NM(81), SITE(26003), t41027, uint32_t(2)); }); }), z_23865, yh_22212, H0_22209, f3_22200, dz_22192) + 1.0)))});
}
Value w2457(const Call& c) { (void)c; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23865 = c.fn->held_()[1]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22181 = c.fn->held_()[3]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2457(c[0], PX_22215, z_23865, PY_22216, world_22181, land3_22197, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); }
// top3 85371
double f2479(Value X_24060, Value q2_24043, Value world_22181) { Globals& G = *now_; 
return (({ double t41447 = ({ Value t41446 = get(q2_24043, NM(227), SITE(26264)); (num(t41446) * num(({ const Value t41444[] = {Value(({ double t41445 = (num(X_24060) - num(get(q2_24043, NM(60), SITE(26265)))); Jmin(t41445, (num(get(q2_24043, NM(129), SITE(26266))) - num(X_24060))); })), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t41444, uint32_t(3)); }))); }); (t41447 * (1.0 + (0.3 * f2478(X_24060, MISSING, world_22181)))); }) + 0.15);
}
Value w2479(const Call& c) { (void)c; const Value q2_24043 = c.fn->held_()[0]; const Value world_22181 = c.fn->held_()[1]; return Value(f2479(c[0], q2_24043, world_22181)); }
// function 85689
Value w2489(const Call& c) { (void)c;   const double X_24113 = num(c.fn->held_()[0]);  Value g_24116 = c[0]; 
return Value(((equal(get(g_24116, NM(83), SITE(26289)), TX(62)) && (X_24113 > (num(get(g_24116, NM(103), SITE(26290))) - 3.0))) && less(Value(X_24113), add(get(g_24116, NM(101), SITE(26291)), Value(3.0)), 0)));
}
// function 82284
Value w2599(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24827 = c[0]; Value i_24828 = c[1]; 
return Value(Jmax(num(q2_24827), num(({ const Value t43281[] = {Value((num(get(i_24828, NM(101), SITE(27337))) - num(own9_22187->v))), Value(6.0), Value(60.0)}; call(G.ease_267, undefined, t43281, uint32_t(3)); }))));
}
// turn9 82390
Value f2631(Value az_24917, Value el2_24918, Box* view10_22217, Value st6_22182, Box* w_22184, Box* f3_22200, Value cx_24910, Box* yh_22212) { Globals& G = *now_; 
double d_24919 = (num(az_24917) - num(view10_22217->v));
(void)(d_24919 = ({ double t43379 = d_24919; (t43379 - ({ double t43378 = G.TAU35_2641; (t43378 * Jround(({ double t43377 = d_24919; (t43377 / G.TAU35_2641); }))); })); }));
return (truthy(get(st6_22182, NM(15), SITE(27390))) ? (({ double t43380 = std::fabs(d_24919); (t43380 > (((num(w_22184->v) / 2.0) / num(f3_22200->v)) + 0.6)); }) ? null : listed({add(cx_24910, Value((num(f3_22200->v) * d_24919))), Value((num(yh_22212->v) - (num(f3_22200->v) * std::tan(num(el2_24918))))), Value(d_24919)})) : ((std::fabs(d_24919) > 1.25) ? null : listed({add(cx_24910, Value((num(f3_22200->v) * std::tan(d_24919)))), Value((num(yh_22212->v) - ({ double t43381 = (num(f3_22200->v) * std::tan(num(el2_24918))); (t43381 / std::cos(d_24919)); }))), Value(d_24919)})));
}
Value w2631(const Call& c) { (void)c; Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st6_22182 = c.fn->held_()[1]; Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_24910 = c.fn->held_()[4]; Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2631(c[0], c[1], view10_22217, st6_22182, w_22184, f3_22200, cx_24910, yh_22212)); }
// shine5 82858
Value f2641(Value inside13_24988, Box* L5_22237, Box* c2_22179, Value st6_22182, Box* w_22184) { Globals& G = *now_; 
Value t_24989 = (truthy(inside13_24988) ? Value(0.0) : get(L5_22237->v, NM(1447), SITE(27488))); Value day17_24990 = (truthy(inside13_24988) ? Value(0.0) : get(L5_22237->v, NM(502), SITE(27489)));
(void)({ Value t43548 = c2_22179->v; f461(t43548, made(SHAPE(496), {Value((truthy(inside13_24988) ? 0.0 : ({ Value t43543 = ({ const Value t43542 = get(L5_22237->v, NM(271), SITE(27490)); truthy(t43542) ? t43542 : Value(0.0); }); (num(t43543) * (0.45 + (0.9 * num(t_24989)))); }))), Value((1.0 - (0.45 * num(t_24989)))), ({ const Value t43544[] = {({ const Value t43545[] = {G.WHITE10_2655, get(L5_22237->v, NM(506), SITE(27491)), Value(0.35)}; call(G.mixc3_2579, undefined, t43545, uint32_t(3)); }), get(L5_22237->v, NM(349), SITE(27492)), Value((0.8 * num(t_24989)))}; call(G.mixc3_2579, undefined, t43544, uint32_t(3)); }), Value(({ double t43546 = (0.015 + (0.15 * num(day17_24990))); (t43546 + (0.22 * num(t_24989))); })), Value((0.1 + (0.13 * num(day17_24990)))), Value((num(({ const Value t43547 = get(st6_22182, NM(62), SITE(27493)); truthy(t43547) ? t43547 : w_22184->v; })) * 0.45)), get(L5_22237->v, NM(65), SITE(27494))})); });
return undefined;
}
// draw 82897
Value w2658(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_22261 = c.fn->held_()[0]; const Value st6_22182 = c.fn->held_()[1]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22180 = c.fn->held_()[10]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22181 = c.fn->held_()[12]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t43581[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), rill_22261, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still4_1096, undefined, t43581, uint32_t(4)); });
}
// function 82897
Value w2659(const Call& c) { (void)c;     Value p_25019 = c[0]; Value q2_25020 = c[1]; 
return Value(({ Value t43582 = get(q2_25020, NM(522), SITE(27550)); (num(t43582) - num(get(p_25019, NM(522), SITE(27551)))); }));
}
// function 85623
Value w2689(const Call& c) { (void)c;   const Value RR__22419 = c.fn->held_()[0]; const Value st6_22182 = c.fn->held_()[1]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22180 = c.fn->held_()[10]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22181 = c.fn->held_()[12]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2130(f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), RR__22419);
}
// function 90255
Value w2789(const Call& c) { (void)c;   const Value c2_25695 = c.fn->held_()[0];  Value p_25723 = c[0]; Value i_25724 = c[1]; 
return ({ const Value t44788 = c2_25695; const Value t44789 = element(t44788, (truthy(i_25724) ? TX(257) : TX(258))); ({ const Value t44790[] = {element(p_25723, 0.0), element(p_25723, 1.0)}; call(t44789, t44788, t44790, uint32_t(2)); }); });
}
// function 90544
Value w2816(const Call& c) { (void)c;     Value i_25949 = c[0]; 
return Value((!equal(get(i_25949, NM(83), SITE(28653)), TX(587)) || less(get(i_25949, NM(522), SITE(28654)), Value(90.0), 0)));
}
// function 90544
Value w2818(const Call& c) { Globals& G = *now_; (void)c;   const double X_25950 = num(c.fn->held_()[0]);  Value q2_25951 = c[0]; Value i_25952 = c[1]; 
return Value(Jmin(num(q2_25951), num(({ const Value t45137[] = {Value(({ double t45139 = (num(get(i_25952, NM(103), SITE(28656))) - X_25950); Jmax(t45139, (X_25950 - num(({ const Value t45138 = get(i_25952, NM(101), SITE(28657)); truthy(t45138) ? t45138 : get(i_25952, NM(103), SITE(28658)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_267, undefined, t45137, uint32_t(3)); }))));
}
// function 91717
Value w2840(const Call& c) { (void)c;     Value e_26107 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_26107) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_26107) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_26107) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_26107) * 0.785)) * 0.7)))})});
}
// r4 92414
Value f2895(Value n3_26518, Value sd_26486, Value zr_26484, Box* g_26510) { Globals& G = *now_; 
return ({ const Value t46274[] = {sd_26486, add(add(Value(1840.0), n3_26518), zr_26484), g_26510->v}; call(G.hash_268, undefined, t46274, uint32_t(3)); });
}
Value w2895(const Call& c) { (void)c; const Value sd_26486 = c.fn->held_()[0]; const Value zr_26484 = c.fn->held_()[1]; Box* g_26510 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2895(c[0], sd_26486, zr_26484, g_26510)); }
// r4 93337
Value f2934(double q3_26756, Value sd_26684, Box* e_26729, Box* j_26747, Value n3_26669) { Globals& G = *now_; 
return ({ const Value t46980[] = {sd_26684, Value((1770.0 + q3_26756)), ({ Value t46982 = ({ double t46981 = (num(e_26729->v) * 40.0); add(Value(t46981), j_26747->v); }); add(t46982, Value((num(n3_26669) * 7.0))); })}; call(G.hash_268, undefined, t46980, uint32_t(3)); });
}
// Q6 98916
Value f3014(Value a2_27333, Value K2_27323, Value X_27324, Value z_27325) { Globals& G = *now_; 
return ({ const Value t48148[] = {K2_27323, add(X_27324, a2_27333), z_27325}; call(G.spot_3115, undefined, t48148, uint32_t(3)); });
}
Value w3014(const Call& c) { (void)c; const Value K2_27323 = c.fn->held_()[0]; const Value X_27324 = c.fn->held_()[1]; const Value z_27325 = c.fn->held_()[2]; return Value(f3014(c[0], K2_27323, X_27324, z_27325)); }
// word5 100763
Value f3078(Value t_27825, double x_27826, double y_27827, double h4_27828, Value on14_27829, double ww_27830, Value P15_27806, Value K2_27805, Value L5_27813) { Globals& G = *now_; 
return ({ const Value t49219 = P15_27806; ({ const Value t49220[] = {t_27825, Value(x_27826), Value(y_27827), ({ const Value t49221[] = {t_27825, Value(ww_27830), Value(h4_27828)}; call(G.fitOf_1205, undefined, t49221, uint32_t(3)); }), ({ const Value t49222 = K2_27805; ({ const Value t49223[] = {(f3077(on14_27829) ? ({ const Value t49224 = K2_27805; ({ const Value t49225[] = {G.WHITE13_3159, G.WARM14_3158, Value((0.2 * num(get(L5_27813, NM(65), SITE(31071)))))}; invoke(t49224, NM(480), SITE(31072), t49225, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t49222, NM(479), SITE(31073), t49223, uint32_t(2)); }); })}; invoke(t49219, NM(39), SITE(31074), t49220, uint32_t(5)); }); });
}
// house3 103398
Value f3170(Value K2_28541, Value P15_28542, Value r4_28543, Value mat5_28544, Value i_28545, double W9_28546, Value X_28547) { Globals& G = *now_; 
const Value t50683 = K2_28541; needObject(t50683); Value L5_28548 = get(t50683, NM(207), SITE(31948)); double fl_28549 = (1.0 + double(i32((Jpow(num(({ const Value t50684[] = {Value(1.0)}; call(r4_28543, undefined, t50684, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_28550 = 3.5; double h4_28551 = 3.05; double top3_28552 = (H0_28550 + ((fl_28549 - 1.0) * h4_28551)); Value wall6_28553 = ({ const Value t50685[] = {({ Value t50687 = G.WASH_3246; element(t50687, double(i32((num(({ const Value t50686[] = {Value(2.0)}; call(r4_28543, undefined, t50686, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28544, undefined, t50685, uint32_t(1)); }); Value trim2_28554 = ({ const Value t50688[] = {({ Value t50690 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t50690, double(i32((num(({ const Value t50689[] = {Value(3.0)}; call(r4_28543, undefined, t50689, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28544, undefined, t50688, uint32_t(1)); }); Value dark5_28555 = ({ const Value t50691[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_28544, undefined, t50691, uint32_t(1)); }); bool big4_28556 = less(get(P15_28542, NM(302), SITE(31949)), Value(5.0), 1); double t_28557 = Jmod((Jmod(num(get(get(K2_28541, NM(268), SITE(31950)), NM(174), SITE(31951))), 24.0) + 24.0), 24.0); bool open11_28558 = ((t_28557 > (5.6 - (1.5 * num(({ const Value t50692[] = {Value(4.0)}; call(r4_28543, undefined, t50692, uint32_t(1)); }))))) && (t_28557 < (21.0 + (3.0 * num(({ const Value t50693[] = {Value(5.0)}; call(r4_28543, undefined, t50693, uint32_t(1)); })))))); Value col_28559 = ({ Value t50696 = G.NEON3_3193; element(t50696, ({ Value t50695 = G.COLS4_3194; element(t50695, double(i32((num(({ const Value t50694[] = {Value(6.0)}; call(r4_28543, undefined, t50694, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_28560 = (W9_28546 + 0.03); double k5_28561 = double(i32((num(({ const Value t50697[] = {Value(26.0)}; call(r4_28543, undefined, t50697, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_28549 == 1.0) && less(({ const Value t50698[] = {Value(7.0)}; call(r4_28543, undefined, t50698, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t50699 = P15_28542; ({ const Value t50700[] = {Value(0.0), Value(0.0), Value(w_28560), Value(2.8), wall6_28553}; invoke(t50699, NM(488), SITE(31952), t50700, uint32_t(5)); }); });
(void)({ const Value t50701 = P15_28542; ({ const Value t50702[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_28560 - 0.5)), Value(4.6)}), listed({Value((w_28560 + 0.2)), Value(2.6)})}), ({ const Value t50703[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_28544, undefined, t50703, uint32_t(1)); })}; invoke(t50701, NM(487), SITE(31953), t50702, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t50704 = P15_28542; ({ const Value t50705[] = {Value(0.0), Value(0.0), Value(w_28560), Value(top3_28552), wall6_28553}; invoke(t50704, NM(488), SITE(31954), t50705, uint32_t(5)); }); });
(void)({ const Value t50706 = P15_28542; ({ const Value t50707[] = {Value((-0.05)), Value((top3_28552 - 0.1)), Value((w_28560 + 0.1)), Value(0.55), trim2_28554}; invoke(t50706, NM(488), SITE(31955), t50707, uint32_t(5)); }); });
if (less(({ const Value t50708[] = {Value(8.0)}; call(r4_28543, undefined, t50708, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t50709 = P15_28542; ({ const Value t50710[] = {Value((w_28560 * 0.55)), Value((top3_28552 + 0.45)), Value(1.5), Value(1.1), ({ const Value t50711[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_28544, undefined, t50711, uint32_t(1)); })}; invoke(t50709, NM(488), SITE(31956), t50710, uint32_t(5)); }); });
(void)({ const Value t50712 = P15_28542; ({ const Value t50713[] = {listed({listed({listed({Value((w_28560 * 0.6)), Value(top3_28552)}), listed({Value((w_28560 * 0.6)), Value((top3_28552 + 0.5))})}), listed({listed({Value(((w_28560 * 0.6) + 1.2)), Value(top3_28552)}), listed({Value(((w_28560 * 0.6) + 1.2)), Value((top3_28552 + 0.5))})})})}; invoke(t50712, NM(210), SITE(31957), t50713, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t50714[] = {Value(8.0)}; call(r4_28543, undefined, t50714, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t50715 = P15_28542; ({ const Value t50716[] = {listed({listed({Value(0.3), Value((top3_28552 + 0.4))}), listed({Value(0.3), Value((top3_28552 + 2.4))}), listed({Value((w_28560 - 0.4)), Value((top3_28552 + 2.7))}), listed({Value((w_28560 - 0.4)), Value((top3_28552 + 0.4))})}), ({ const Value t50717 = K2_28541; ({ const Value t50718[] = {({ const Value t50719 = K2_28541; ({ const Value t50720[] = {({ const Value t50721 = L5_28548; ({ const Value t50722[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t50721, NM(193), SITE(31958), t50722, uint32_t(1)); }); }), get(L5_28548, NM(104), SITE(31959)), Value(0.3)}; invoke(t50719, NM(480), SITE(31960), t50720, uint32_t(3)); }); })}; invoke(t50717, NM(479), SITE(31961), t50718, uint32_t(1)); }); })}; invoke(t50715, NM(487), SITE(31962), t50716, uint32_t(2)); }); });
(void)({ const Value t50723 = P15_28542; ({ const Value t50724[] = {listed({listed({Value((-0.2)), Value((top3_28552 + 2.3))}), listed({Value((-0.2)), Value((top3_28552 + 2.5))}), listed({Value(w_28560), Value((top3_28552 + 2.9))}), listed({Value(w_28560), Value((top3_28552 + 2.7))})}), ({ const Value t50725[] = {({ Value t50727 = G.TIN3_3244; element(t50727, double(i32((num(({ const Value t50726[] = {Value(9.0)}; call(r4_28543, undefined, t50726, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_28544, undefined, t50725, uint32_t(1)); })}; invoke(t50723, NM(487), SITE(31963), t50724, uint32_t(2)); }); });
}
} else {
(void)({ const Value t50728 = P15_28542; ({ const Value t50729[] = {listed({listed({listed({Value(0.8), Value((top3_28552 + 0.4))}), listed({Value(0.8), Value((top3_28552 + 3.4))})}), listed({listed({Value(0.3), Value((top3_28552 + 3.0))}), listed({Value(1.4), Value((top3_28552 + 3.0))})}), listed({listed({Value(0.4), Value((top3_28552 + 2.6))}), listed({Value(1.3), Value((top3_28552 + 2.6))})})})}; invoke(t50728, NM(210), SITE(31964), t50729, uint32_t(1)); }); });
}
}
}
}
{ double e_28564 = 1.0;
for (; (e_28564 < fl_28549); (e_28564 = (e_28564 + 1.0))) {
{
double y_28565 = (H0_28550 + ((e_28564 - 1.0) * h4_28551)); Value k_28566 = ({ const Value t50731[] = {Value((20.0 + e_28564))}; call(r4_28543, undefined, t50731, uint32_t(1)); });
if (less(k_28566, Value(0.55), 0)) {
{
(void)({ const Value t50732 = P15_28542; ({ const Value t50733[] = {Value(0.7), Value((y_28565 + 0.15)), Value((w_28560 - 1.4)), Value(2.35), ({ const Value t50734[] = {K2_28541, ({ const Value t50735[] = {Value((30.0 + e_28564))}; call(r4_28543, undefined, t50735, uint32_t(1)); }), (less(({ const Value t50736[] = {Value((34.0 + e_28564))}; call(r4_28543, undefined, t50736, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM15_3189)}; call(G.pane7_3197, undefined, t50734, uint32_t(3)); })}; invoke(t50732, NM(488), SITE(31965), t50733, uint32_t(5)); }); });
if (big4_28556) {
(void)({ const Value t50737 = P15_28542; ({ const Value t50738[] = {listed({listed({listed({Value((w_28560 / 2.0)), Value((y_28565 + 0.15))}), listed({Value((w_28560 / 2.0)), Value((y_28565 + 2.5))})})}), ({ const Value t50739 = K2_28541; ({ const Value t50740[] = {G.BLACK12_3190, Value(0.35)}; invoke(t50739, NM(479), SITE(31966), t50740, uint32_t(2)); }); }), Value(0.7)}; invoke(t50737, NM(210), SITE(31967), t50738, uint32_t(3)); }); });
}
(void)({ const Value t50741 = P15_28542; ({ const Value t50742[] = {Value((-0.12)), Value((y_28565 - 0.08)), Value((w_28560 + 0.24)), Value(0.2), trim2_28554}; invoke(t50741, NM(488), SITE(31968), t50742, uint32_t(5)); }); });
Value l_28567 = listed({listed({listed({Value(0.05), Value((y_28565 + 0.95))}), listed({Value((w_28560 - 0.05)), Value((y_28565 + 0.95))})})});
if (big4_28556) {
{ double q2_28568 = 0.0;
for (; (q2_28568 < 9.0); (q2_28568 = (q2_28568 + 1.0))) {
(void)({ const Value t50744 = l_28567; ({ const Value t50745[] = {listed({listed({Value((0.1 + ((q2_28568 * (w_28560 - 0.2)) / 8.0))), Value((y_28565 + 0.1))}), listed({Value((0.1 + ((q2_28568 * (w_28560 - 0.2)) / 8.0))), Value((y_28565 + 0.95))})})}; invoke(t50744, NM(2), SITE(31969), t50745, uint32_t(1)); }); });
} }
}
(void)({ const Value t50746 = P15_28542; ({ const Value t50747[] = {l_28567, (less(k_28566, Value(0.3), 0) ? trim2_28554 : dark5_28555), Value(0.8)}; invoke(t50746, NM(210), SITE(31970), t50747, uint32_t(3)); }); });
if (less(({ const Value t50748[] = {Value((40.0 + e_28564))}; call(r4_28543, undefined, t50748, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_28569 = (0.8 + (2.4 * num(({ const Value t50749[] = {Value((44.0 + e_28564))}; call(r4_28543, undefined, t50749, uint32_t(1)); }))));
(void)({ const Value t50750 = P15_28542; ({ const Value t50751[] = {({ const Value t50752[] = {Value((e_28564 + (9.0 * k5_28561))), Value(x_28569), Value((y_28565 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t50752, uint32_t(7)); }), ({ const Value t50753[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_28544, undefined, t50753, uint32_t(1)); }), Value(big4_28556)}; invoke(t50750, NM(487), SITE(31971), t50751, uint32_t(3)); }); });
(void)({ const Value t50754 = P15_28542; ({ const Value t50755[] = {Value((x_28569 - 0.42)), Value((y_28565 + 0.62)), Value(0.84), Value(0.3), ({ const Value t50756[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_28544, undefined, t50756, uint32_t(1)); }), Value(big4_28556)}; invoke(t50754, NM(488), SITE(31972), t50755, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t50757 = P15_28542; ({ const Value t50758[] = {Value(0.8), Value((y_28565 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50759[] = {K2_28541, ({ const Value t50760[] = {Value((30.0 + e_28564))}; call(r4_28543, undefined, t50760, uint32_t(1)); })}; call(G.pane7_3197, undefined, t50759, uint32_t(2)); })}; invoke(t50757, NM(488), SITE(31973), t50758, uint32_t(5)); }); });
(void)({ const Value t50761 = P15_28542; ({ const Value t50762[] = {Value((w_28560 - 2.0)), Value((y_28565 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50763[] = {K2_28541, ({ const Value t50764[] = {Value((38.0 + e_28564))}; call(r4_28543, undefined, t50764, uint32_t(1)); })}; call(G.pane7_3197, undefined, t50763, uint32_t(2)); })}; invoke(t50761, NM(488), SITE(31974), t50762, uint32_t(5)); }); });
if (less(({ const Value t50765[] = {Value((48.0 + e_28564))}; call(r4_28543, undefined, t50765, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50766 = P15_28542; ({ const Value t50767[] = {Value(((w_28560 / 2.0) - 0.4)), Value((y_28565 + 0.3)), Value(0.8), Value(0.5), ({ const Value t50768[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_28544, undefined, t50768, uint32_t(1)); })}; invoke(t50766, NM(488), SITE(31975), t50767, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t50769[] = {Value((52.0 + e_28564))}; call(r4_28543, undefined, t50769, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_28570 = 0.0;
for (; (q2_28570 < 4.0); (q2_28570 = (q2_28570 + 1.0))) {
(void)({ const Value t50771 = P15_28542; ({ const Value t50772[] = {Value((1.0 + (q2_28570 * 0.7))), Value((y_28565 + 0.5)), Value(0.45), Value(0.6), ({ const Value t50773[] = {({ Value t50774 = G.FRUIT3_3260; element(t50774, Jmod((k5_28561 + q2_28570), 5.0)); })}; call(mat5_28544, undefined, t50773, uint32_t(1)); }), Value(false)}; invoke(t50771, NM(488), SITE(31976), t50772, uint32_t(6)); }); });
} }
}
}
} }
if (open11_28558) {
{
(void)({ const Value t50775 = P15_28542; ({ const Value t50776[] = {Value(0.25), Value(0.1), Value((w_28560 - 0.5)), Value(2.55), ({ const Value t50777 = K2_28541; ({ const Value t50778[] = {({ const Value t50779 = K2_28541; ({ const Value t50780[] = {({ const Value t50781 = L5_28548; ({ const Value t50782[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t50781, NM(193), SITE(31977), t50782, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_28548, NM(65), SITE(31978)))))}; invoke(t50779, NM(480), SITE(31979), t50780, uint32_t(3)); }); })}; invoke(t50777, NM(479), SITE(31980), t50778, uint32_t(1)); }); })}; invoke(t50775, NM(488), SITE(31981), t50776, uint32_t(5)); }); });
{ double q2_28571 = 0.0;
for (; (q2_28571 < 7.0); (q2_28571 = (q2_28571 + 1.0))) {
(void)({ const Value t50784 = P15_28542; ({ const Value t50785[] = {Value((0.45 + (q2_28571 * 0.62))), Value((0.1 + (less(({ const Value t50786[] = {Value(10.0)}; call(r4_28543, undefined, t50786, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_28571) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t50787[] = {i_28545, Value(q2_28571), Value(5.0)}; call(G.hash_268, undefined, t50787, uint32_t(3)); }))))), ({ const Value t50788[] = {({ Value t50789 = G.FRUIT3_3260; element(t50789, Jmod((k5_28561 + (q2_28571 * 3.0)), 5.0)); })}; call(mat5_28544, undefined, t50788, uint32_t(1)); }), Value(false)}; invoke(t50784, NM(488), SITE(31982), t50785, uint32_t(6)); }); });
} }
if (less(({ const Value t50790[] = {Value(11.0)}; call(r4_28543, undefined, t50790, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50791 = K2_28541; ({ const Value t50792[] = {add(X_28547, Value((w_28560 * 0.6))), Value(60.0), ({ Obj* t50793 = object(3); copyInto(t50793, ({ const Value t50794 = K2_28541; ({ const Value t50795[] = {i_28545}; invoke(t50794, NM(578), SITE(31983), t50795, uint32_t(1)); }); })); t50793->put(NM(361), (less(({ const Value t50796[] = {Value(12.0)}; call(r4_28543, undefined, t50796, uint32_t(1)); }), Value(0.4), 0) ? TX(1324) : TX(509))); t50793->put(NM(370), Value((less(({ const Value t50797[] = {Value(13.0)}; call(r4_28543, undefined, t50797, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50793}; })}; invoke(t50791, NM(579), SITE(31984), t50792, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t50798 = P15_28542; ({ const Value t50799[] = {Value(0.25), Value(0.1), Value((w_28560 - 0.5)), Value(2.55), ({ const Value t50800[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_28544, undefined, t50800, uint32_t(1)); })}; invoke(t50798, NM(488), SITE(31985), t50799, uint32_t(5)); }); });
if (big4_28556) {
(void)({ const Value t50801 = P15_28542; ({ const Value t50802[] = {({ const Value t50803 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t50804[] = {Value(function(w3171, "", 1, {Value(w_28560)}, 2))}; invoke(t50803, NM(16), SITE(31986), t50804, uint32_t(1)); }); }), ({ const Value t50805 = K2_28541; ({ const Value t50806[] = {G.BLACK12_3190, Value(0.22)}; invoke(t50805, NM(479), SITE(31987), t50806, uint32_t(2)); }); }), Value(0.6)}; invoke(t50801, NM(210), SITE(31988), t50802, uint32_t(3)); }); });
}
}
}
(void)({ const Value t50807[] = {K2_28541, P15_28542, Value((-0.1)), Value((w_28560 + 0.2)), Value(2.72), ({ const Value t50808[] = {({ Value t50810 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t50810, double(i32((num(({ const Value t50809[] = {Value(14.0)}; call(r4_28543, undefined, t50809, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28544, undefined, t50808, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_3262, undefined, t50807, uint32_t(7)); });
Value name_28562 = ({ const Value t50811[] = {K2_28541, X_28547, i_28545}; call(G.shopAt_3242, undefined, t50811, uint32_t(3)); });
if (less(({ const Value t50812[] = {Value(16.0)}; call(r4_28543, undefined, t50812, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_28573 = double(i32((num(({ const Value t50813[] = {Value(17.0)}; call(r4_28543, undefined, t50813, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t50814 = P15_28542; ({ const Value t50815[] = {Value(0.2), Value(3.02), Value((w_28560 - 0.4)), Value(0.72), ({ const Value t50816[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_28573)}; call(mat5_28544, undefined, t50816, uint32_t(1)); })}; invoke(t50814, NM(488), SITE(31989), t50815, uint32_t(5)); }); });
if (less(({ const Value t50817[] = {Value(18.0)}; call(r4_28543, undefined, t50817, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50818[] = {K2_28541, P15_28542, name_28562, Value((w_28560 / 2.0)), Value(3.18), ({ const Value t50819[] = {name_28562, Value((w_28560 - 0.7)), Value(0.52)}; call(G.fitOf_1205, undefined, t50819, uint32_t(3)); }), ({ const Value t50820 = K2_28541; ({ const Value t50821[] = {((kb_28573 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_28559, ({ const Value t50822[] = {get(L5_28548, NM(65), SITE(31990)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t50822, uint32_t(3)); })}; invoke(t50820, NM(480), SITE(31991), t50821, uint32_t(3)); }); }), Value((open11_28558 ? 1.0 : 0.2))}; call(G.neonText2_3201, undefined, t50818, uint32_t(8)); });
} else {
(void)({ const Value t50823 = P15_28542; ({ const Value t50824[] = {name_28562, Value((w_28560 / 2.0)), Value(3.18), ({ const Value t50825[] = {name_28562, Value((w_28560 - 0.7)), Value(0.5)}; call(G.fitOf_1205, undefined, t50825, uint32_t(3)); }), ({ const Value t50826 = K2_28541; ({ const Value t50827[] = {({ const Value t50828 = K2_28541; ({ const Value t50829[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t50830 = K2_28541; ({ const Value t50831[] = {G.WARM15_3189, G.WHITE14_3188, Value(0.4)}; invoke(t50830, NM(480), SITE(31992), t50831, uint32_t(3)); }); }), (open11_28558 ? get(L5_28548, NM(65), SITE(31993)) : Value(0.0))}; invoke(t50828, NM(480), SITE(31994), t50829, uint32_t(3)); }); }), Value(0.95)}; invoke(t50826, NM(479), SITE(31995), t50827, uint32_t(2)); }); })}; invoke(t50823, NM(39), SITE(31996), t50824, uint32_t(5)); }); });
}
}
}
Value TALL10_28563 = ({ const Value t50832[] = {get(K2_28541, NM(515), SITE(31997)), X_28547, TX(32)}; call(G.wordAt_1196, undefined, t50832, uint32_t(3)); });
if (truthy(({ const bool t50834 = ((fl_28549 > 2.0) && less(({ const Value t50833[] = {Value(19.0)}; call(r4_28543, undefined, t50833, uint32_t(1)); }), Value(0.42), 0)); !t50834 ? Value(t50834) : TALL10_28563; }))) {
{
Value T6_28574 = ({ const Value t50835[] = {TALL10_28563, i_28545}; call(G.pickOf_1198, undefined, t50835, uint32_t(2)); }); double n3_28575 = Jmin(num(lengthOf(T6_28574, SITE(31998))), 8.0); double sh4_28576 = 0.72; double y_28577 = (top3_28552 - 0.4); double on14_28578 = ((less(({ const Value t50836[] = {i_28545, Value(3.0)}; call(G.hash_268, undefined, t50836, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t50837[] = {i_28545, Value(std::floor((num(get(K2_28541, NM(507), SITE(31999))) * 8.0)))}; call(G.hash_268, undefined, t50837, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t50838 = P15_28542; ({ const Value t50839[] = {Value((w_28560 - 0.95)), Value(((y_28577 - (n3_28575 * sh4_28576)) - 0.3)), Value(0.95), Value(((n3_28575 * sh4_28576) + 0.5)), ({ const Value t50840[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_28544, undefined, t50840, uint32_t(1)); })}; invoke(t50838, NM(488), SITE(32000), t50839, uint32_t(5)); }); });
{ double q2_28579 = 0.0;
for (; (q2_28579 < n3_28575); (q2_28579 = (q2_28579 + 1.0))) {
(void)({ const Value t50842[] = {K2_28541, P15_28542, ({ const Value t50843 = element(T6_28574, q2_28579); invoke(t50843, NM(1697), SITE(32001), nullptr, uint32_t(0)); }), Value((w_28560 - 0.48)), Value(((y_28577 - ((q2_28579 + 1.0) * sh4_28576)) + 0.12)), Value(0.66), col_28559, Value(on14_28578)}; call(G.neonText2_3201, undefined, t50842, uint32_t(8)); });
} }
(void)({ const Value t50844[] = {K2_28541, P15_28542, listed({listed({listed({Value((w_28560 - 0.95)), Value(((y_28577 - (n3_28575 * sh4_28576)) - 0.3))}), listed({Value((w_28560 - 0.95)), Value((y_28577 + 0.2))}), listed({Value(w_28560), Value((y_28577 + 0.2))}), listed({Value(w_28560), Value(((y_28577 - (n3_28575 * sh4_28576)) - 0.3))}), listed({Value((w_28560 - 0.95)), Value(((y_28577 - (n3_28575 * sh4_28576)) - 0.3))})})}), ({ Value t50847 = G.NEON3_3193; element(t50847, ({ Value t50846 = G.COLS4_3194; element(t50846, double(i32((num(({ const Value t50845[] = {Value(25.0)}; call(r4_28543, undefined, t50845, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on14_28578)}; call(G.tube6_3200, undefined, t50844, uint32_t(6)); });
(void)({ const Value t50848[] = {K2_28541, ({ const Value t50849 = P15_28542; ({ const Value t50850[] = {Value((w_28560 - 0.5))}; invoke(t50849, NM(481), SITE(32002), t50850, uint32_t(1)); }); }), ({ const Value t50851 = P15_28542; ({ const Value t50852[] = {Value((y_28577 - ((n3_28575 * sh4_28576) / 2.0)))}; invoke(t50851, NM(485), SITE(32003), t50852, uint32_t(1)); }); }), Value((5.0 * num(get(P15_28542, NM(302), SITE(32004))))), col_28559, Value(((0.3 * num(get(L5_28548, NM(65), SITE(32005)))) * on14_28578))}; call(G.glow3_3199, undefined, t50848, uint32_t(6)); });
}
}
return undefined;
}
// seen4 117586
bool f3478(Value X_31326, Value z_31327, Value pad3_31328, Value K2_31308, Value Q6_31309) { if (missing(pad3_31328)) pad3_31328 = Value(9.0); 
Value x_31329 = ({ const Value t56902 = K2_31308; ({ const Value t56903[] = {X_31326, z_31327}; invoke(t56902, NM(523), SITE(35548), t56903, uint32_t(2)); }); });
return (((less(x_31329, Value(({ Value t56905 = get(get(K2_31308, NM(488), SITE(35549)), NM(7), SITE(35550)); (num(t56905) - ({ double t56904 = (num(pad3_31328) * num(get(K2_31308, NM(116), SITE(35551)))); (t56904 / num(add(z_31327, get(K2_31308, NM(517), SITE(35552))))); })); })), 1) && less(x_31329, ({ Value t56907 = get(K2_31308, NM(526), SITE(35553)); add(t56907, Value(({ double t56906 = (num(pad3_31328) * num(get(K2_31308, NM(116), SITE(35554)))); (t56906 / num(add(z_31327, get(K2_31308, NM(517), SITE(35555))))); }))); }), 0)) && less(X_31326, add(({ const Value t56908 = Q6_31309; ({ const Value t56909[] = {z_31327}; invoke(t56908, NM(60), SITE(35556), t56909, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_31326, Value((num(({ const Value t56910 = Q6_31309; ({ const Value t56911[] = {z_31327}; invoke(t56910, NM(129), SITE(35557), t56911, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3478(const Call& c) { (void)c; const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; return Value(f3478(c[0], c[1], c[2], K2_31308, Q6_31309)); }
// welders 117858
Value f3532(Value K2_31498, Value Q6_31499, Value U2_31500, Value X_31501, Value i_31502) { Globals& G = *now_; 
if (truthy(get(K2_31498, NM(1728), SITE(35754)))) {
return ({ const Value t57297[] = {K2_31498, Q6_31499, TX(2329), G.welders_7860, X_31501, Value(55.0), i_31502, Value(18.0), Value(6.0)}; call(G.still6_3738, undefined, t57297, uint32_t(9)); });
}
const Value t57298 = K2_31498; needObject(t57298); Value time_31503 = get(t57298, NM(507), SITE(35755)); double m3_31504 = ({ Value t57299 = get(K2_31498, NM(116), SITE(35756)); (num(t57299) / num(add(Value(55.0), get(K2_31498, NM(517), SITE(35757))))); }); Value P15_31505 = ({ const Value t57300[] = {K2_31498, ({ const Value t57301 = K2_31498; ({ const Value t57302[] = {X_31501, Value(55.0)}; invoke(t57301, NM(523), SITE(35758), t57302, uint32_t(2)); }); }), ({ const Value t57303 = K2_31498; ({ const Value t57304[] = {add(({ const Value t57305 = Q6_31499; ({ const Value t57306[] = {X_31501}; invoke(t57305, NM(611), SITE(35759), t57306, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t57303, NM(524), SITE(35760), t57304, uint32_t(2)); }); }), Value(m3_31504), ({ const Value t57307 = K2_31498; ({ const Value t57308[] = {get(K2_31498, NM(49), SITE(35761)), Value(0.7)}; invoke(t57307, NM(479), SITE(35762), t57308, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t57300, uint32_t(5)); });
for (Walk t57309(listed({Value((-1.0)), Value(1.0)})); t57309.next();) { Value s2_31508 = t57309.now();
{
double a2_31509 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_31503) * 0.8)), i_31502), s2_31508))))); double b_31510 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t57310 = (num(time_31503) * 1.3); (t57310 + (num(i_31502) * 2.0)); })), s2_31508))))); Value p_31511 = listed({Value(({ double t57311 = (num(s2_31508) * 4.0); (t57311 - ((num(s2_31508) * std::cos(a2_31509)) * 2.2)); })), Value((1.4 + (std::sin(a2_31509) * 2.2)))}); Value q2_31512 = listed({Value(({ Value t57312 = element(p_31511, 0.0); (num(t57312) - ((num(s2_31508) * std::cos(b_31510)) * 1.9)); })), Value((num(add(element(p_31511, 1.0), Value((std::sin(b_31510) * 1.9)))) - 0.8))});
(void)({ const Value t57313 = P15_31505; ({ const Value t57314[] = {Value(((num(s2_31508) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3533(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_31498, U2_31500)}; invoke(t57313, NM(488), SITE(35763), t57314, uint32_t(5)); }); });
(void)({ const Value t57315 = P15_31505; ({ const Value t57316[] = {listed({listed({listed({Value((num(s2_31508) * 4.0)), Value(1.3)}), p_31511, q2_31512})}), f3533(listed({Value(226.0), Value(150.0), Value(60.0)}), K2_31498, U2_31500), Value(Jmax(2.0, (0.42 * m3_31504)))}; invoke(t57315, NM(210), SITE(35764), t57316, uint32_t(3)); }); });
(void)({ const Value t57317 = P15_31505; ({ const Value t57318[] = {element(p_31511, 0.0), element(p_31511, 1.0), Value(0.32), f3533(listed({Value(70.0), Value(74.0), Value(80.0)}), K2_31498, U2_31500), Value(true)}; invoke(t57317, NM(349), SITE(35765), t57318, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t57319 = (num(time_31503) * 2.1); (t57319 + (num(i_31502) * 3.0)); })), s2_31508))) > 0.5)) {
{
(void)({ const Value t57320[] = {K2_31498, ({ const Value t57321 = P15_31505; ({ const Value t57322[] = {element(q2_31512, 0.0)}; invoke(t57321, NM(481), SITE(35766), t57322, uint32_t(1)); }); }), ({ const Value t57323 = P15_31505; ({ const Value t57324[] = {element(q2_31512, 1.0)}; invoke(t57323, NM(485), SITE(35767), t57324, uint32_t(1)); }); }), Value((2.6 * m3_31504)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t57325[] = {Value(std::floor((num(time_31503) * 24.0))), i_31502}; call(G.hash_268, undefined, t57325, uint32_t(2)); })))))}; call(G.glow3_3199, undefined, t57320, uint32_t(6)); });
(void)({ const Value t57326 = TX(200); set(get(K2_31498, NM(186), SITE(35768)), NM(27), t57326, SITE(35769)); t57326; });
(void)({ const Value t57327 = get(K2_31498, NM(186), SITE(35770)); ({ const Value t57328[] = {Value((num(({ const Value t57329 = P15_31505; ({ const Value t57330[] = {element(q2_31512, 0.0)}; invoke(t57329, NM(481), SITE(35771), t57330, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t57331 = P15_31505; ({ const Value t57332[] = {element(q2_31512, 1.0)}; invoke(t57331, NM(485), SITE(35772), t57332, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57327, NM(46), SITE(35773), t57328, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t57333 = P15_31505; ({ const Value t57334[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3533(listed({Value(128.0), Value(132.0), Value(136.0)}), K2_31498, U2_31500)}; invoke(t57333, NM(488), SITE(35774), t57334, uint32_t(5)); }); });
(void)({ const Value t57335 = P15_31505; ({ const Value t57336[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3533(listed({Value(176.0), Value(184.0), Value(190.0)}), K2_31498, U2_31500)}; invoke(t57335, NM(487), SITE(35775), t57336, uint32_t(2)); }); });
return undefined;
}
Value w3532(const Call& c) { (void)c;  return Value(f3532(c[0], c[1], c[2], c[3], c[4])); }
// r4 118289
Value f3565(double n3_31800, Value Q6_31786, Value z_31787, Box* i_31793) { Globals& G = *now_; 
return ({ const Value t58126[] = {get(Q6_31786, NM(516), SITE(36200)), Value((7650.0 + n3_31800)), z_31787, i_31793->v}; call(G.hash_268, undefined, t58126, uint32_t(4)); });
}
// lining 118473
Value f3584(Value K2_31923, Value t_31924) { Globals& G = *now_; 
const Value t58424 = K2_31923; needObject(t58424); Value c2_31925 = get(t58424, NM(186), SITE(36390)); Value PX_31926 = get(t58424, NM(523), SITE(36391)); Value PY_31927 = get(t58424, NM(524), SITE(36392)); Value world_31928 = get(t58424, NM(515), SITE(36393)); Value X0_31929 = get(t58424, NM(613), SITE(36394)); Value X1_31930 = get(t58424, NM(614), SITE(36395)); Value L5_31931 = get(t58424, NM(207), SITE(36396)); double a2_31932 = Jmax(num(add(get(t_31924, NM(103), SITE(36397)), Value(1.0))), num(X0_31929)); double b_31933 = Jmin((num(get(t_31924, NM(101), SITE(36398))) - 1.0), num(X1_31930));
if ((b_31933 <= a2_31932)) {
return undefined;
}
double z_31934 = 37.0; Value tone3_31935 = ({ Value t58426 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t58426, ({ const Value t58425 = get(t_31924, NM(373), SITE(36399)); truthy(t58425) ? t58425 : Value(0.0); })); });
(void)({ const Value t58427 = c2_31925; invoke(t58427, NM(119), SITE(36400), nullptr, uint32_t(0)); });
{ double X_31944 = (std::floor((a2_31932 / 6.0)) * 6.0);
for (; (X_31944 <= b_31933); (void)(X_31944 = (X_31944 + 6.0))) {
{
if ((((X_31944 < a2_31932) || !f3586(X_31944, t_31924)) || !f3586((X_31944 + 6.0), t_31924))) {
continue;
}
Value xa_31945 = ({ const Value t58429[] = {Value(X_31944), Value(z_31934)}; call(PX_31926, undefined, t58429, uint32_t(2)); }); Value xb_31946 = ({ const Value t58430[] = {Value((X_31944 + 6.0)), Value(z_31934)}; call(PX_31926, undefined, t58430, uint32_t(2)); }); Value y02_31947 = ({ const Value t58431[] = {add(f3585(X_31944, world_31928), Value(6.1)), Value(z_31934)}; call(PY_31927, undefined, t58431, uint32_t(2)); }); Value y12_31948 = ({ const Value t58432[] = {f3585(X_31944, world_31928), Value(z_31934)}; call(PY_31927, undefined, t58432, uint32_t(2)); });
(void)({ const Value t58433 = c2_31925; ({ const Value t58434[] = {xa_31945, y02_31947, Value(((num(xb_31946) - num(xa_31945)) + 0.6)), Value((num(y12_31948) - num(y02_31947)))}; invoke(t58433, NM(120), SITE(36401), t58434, uint32_t(4)); }); });
}
} }
(void)({ const Value t58435 = f3588(listed({Value(70.0), Value(72.0), Value(78.0)}), K2_31923); set(c2_31925, NM(27), t58435, SITE(36402)); t58435; });
(void)({ const Value t58436 = c2_31925; invoke(t58436, NM(204), SITE(36403), nullptr, uint32_t(0)); });
(void)({ const Value t58437 = c2_31925; invoke(t58437, NM(119), SITE(36404), nullptr, uint32_t(0)); });
for (Walk t58438(listed({Value(1.1), Value(4.6), Value(5.1)})); t58438.next();) { Value h4_31949 = t58438.now();
{ double X_31950 = (std::floor((a2_31932 / 6.0)) * 6.0);
for (; (X_31950 <= b_31933); (void)(X_31950 = (X_31950 + 6.0))) {
if ((((X_31950 >= a2_31932) && f3586(X_31950, t_31924)) && f3586((X_31950 + 6.0), t_31924))) {
{
(void)({ const Value t58440 = c2_31925; ({ const Value t58441[] = {({ const Value t58442[] = {Value(X_31950), Value(z_31934)}; call(PX_31926, undefined, t58442, uint32_t(2)); }), ({ const Value t58443[] = {add(f3585(X_31950, world_31928), h4_31949), Value(z_31934)}; call(PY_31927, undefined, t58443, uint32_t(2)); })}; invoke(t58440, NM(326), SITE(36405), t58441, uint32_t(2)); }); });
(void)({ const Value t58444 = c2_31925; ({ const Value t58445[] = {add(({ const Value t58446[] = {Value((X_31950 + 6.0)), Value(z_31934)}; call(PX_31926, undefined, t58446, uint32_t(2)); }), Value(0.5)), ({ const Value t58447[] = {add(f3585((X_31950 + 6.0), world_31928), h4_31949), Value(z_31934)}; call(PY_31927, undefined, t58447, uint32_t(2)); })}; invoke(t58444, NM(276), SITE(36406), t58445, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t58448 = f3588(listed({Value(140.0), Value(142.0), Value(144.0)}), K2_31923); set(c2_31925, NM(289), t58448, SITE(36407)); t58448; });
(void)({ const double t58449 = 1.2; set(c2_31925, NM(290), Value(t58449), SITE(36408)); t58449; });
(void)({ const Value t58450 = c2_31925; invoke(t58450, NM(291), SITE(36409), nullptr, uint32_t(0)); });
double calm2_31939 = (1.0 - (0.85 * num(({ const Value t58451[] = {Value((num(get(K2_31923, NM(618), SITE(36410))) / 1.2))}; call(G.clamp4_264, undefined, t58451, uint32_t(1)); }))));
if ((calm2_31939 > 0.1)) {
{
(void)({ const Value t58452 = c2_31925; invoke(t58452, NM(119), SITE(36411), nullptr, uint32_t(0)); });
{ double X_31951 = (std::ceil((a2_31932 / 12.0)) * 12.0);
for (; (X_31951 < b_31933); (void)(X_31951 = (X_31951 + 12.0))) {
{
if (!f3586(X_31951, t_31924)) {
continue;
}
(void)({ const Value t58454 = c2_31925; ({ const Value t58455[] = {({ const Value t58456[] = {Value(X_31951), Value(28.6)}; call(PX_31926, undefined, t58456, uint32_t(2)); }), ({ const Value t58457[] = {add(f3585(X_31951, world_31928), Value(6.2)), Value(28.6)}; call(PY_31927, undefined, t58457, uint32_t(2)); })}; invoke(t58454, NM(326), SITE(36412), t58455, uint32_t(2)); }); });
(void)({ const Value t58458 = c2_31925; ({ const Value t58459[] = {({ const Value t58460[] = {Value(X_31951), Value(z_31934)}; call(PX_31926, undefined, t58460, uint32_t(2)); }), ({ const Value t58461[] = {add(f3585(X_31951, world_31928), Value(6.1)), Value(z_31934)}; call(PY_31927, undefined, t58461, uint32_t(2)); })}; invoke(t58458, NM(276), SITE(36413), t58459, uint32_t(2)); }); });
(void)({ const Value t58462 = c2_31925; ({ const Value t58463[] = {({ const Value t58464[] = {Value(X_31951), Value(z_31934)}; call(PX_31926, undefined, t58464, uint32_t(2)); }), ({ const Value t58465[] = {f3585(X_31951, world_31928), Value(z_31934)}; call(PY_31927, undefined, t58465, uint32_t(2)); })}; invoke(t58462, NM(276), SITE(36414), t58463, uint32_t(2)); }); });
}
} }
(void)({ const Value t58468 = ({ const Value t58466 = K2_31923; ({ const Value t58467[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_31939))}; invoke(t58466, NM(479), SITE(36415), t58467, uint32_t(2)); }); }); set(c2_31925, NM(289), t58468, SITE(36416)); t58468; });
(void)({ const double t58469 = 2.6; set(c2_31925, NM(290), Value(t58469), SITE(36417)); t58469; });
(void)({ const Value t58470 = c2_31925; invoke(t58470, NM(291), SITE(36418), nullptr, uint32_t(0)); });
(void)({ const Value t58473 = ({ const Value t58471 = K2_31923; ({ const Value t58472[] = {tone3_31935, Value((0.22 * calm2_31939))}; invoke(t58471, NM(479), SITE(36419), t58472, uint32_t(2)); }); }); set(c2_31925, NM(289), t58473, SITE(36420)); t58473; });
(void)({ const double t58474 = 0.8; set(c2_31925, NM(290), Value(t58474), SITE(36421)); t58474; });
(void)({ const Value t58475 = c2_31925; invoke(t58475, NM(291), SITE(36422), nullptr, uint32_t(0)); });
}
}
{ double X_31952 = (std::ceil((a2_31932 / 96.0)) * 96.0);
for (; (X_31952 < b_31933); (void)(X_31952 = (X_31952 + 96.0))) {
{
if ((!f3586((X_31952 - 4.0), t_31924) || !f3586((X_31952 + 4.0), t_31924))) {
continue;
}
double m3_31953 = ({ Value t58477 = get(K2_31923, NM(116), SITE(36423)); (num(t58477) / num(add(Value(z_31934), get(K2_31923, NM(517), SITE(36424))))); }); Value Q6_31954 = ({ const Value t58478[] = {K2_31923, ({ const Value t58479[] = {Value(X_31952), Value(z_31934)}; call(PX_31926, undefined, t58479, uint32_t(2)); }), ({ const Value t58480[] = {f3585(X_31952, world_31928), Value(z_31934)}; call(PY_31927, undefined, t58480, uint32_t(2)); }), Value(m3_31953), ({ const Value t58481 = K2_31923; ({ const Value t58482[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t58481, NM(479), SITE(36425), t58482, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t58478, uint32_t(5)); });
(void)({ const Value t58483 = Q6_31954; ({ const Value t58484[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t58485 = K2_31923; ({ const Value t58486[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t58485, NM(479), SITE(36426), t58486, uint32_t(1)); }); })}; invoke(t58483, NM(488), SITE(36427), t58484, uint32_t(5)); }); });
(void)({ const Value t58487 = Q6_31954; ({ const Value t58488[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t58489 = K2_31923; ({ const Value t58490[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t58489, NM(479), SITE(36428), t58490, uint32_t(2)); }); })}; invoke(t58487, NM(488), SITE(36429), t58488, uint32_t(5)); }); });
(void)({ const Value t58491[] = {K2_31923, ({ const Value t58492 = Q6_31954; ({ const Value t58493[] = {Value(0.0)}; invoke(t58492, NM(481), SITE(36430), t58493, uint32_t(1)); }); }), ({ const Value t58494 = Q6_31954; ({ const Value t58495[] = {Value(2.4)}; invoke(t58494, NM(485), SITE(36431), t58495, uint32_t(1)); }); }), Value((3.4 * m3_31953)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_3199, undefined, t58491, uint32_t(6)); });
(void)({ const Value t58496 = Q6_31954; ({ const Value t58497[] = {({ const Value t58499 = Value((({ double t58498 = X_31952; (t58498 - num(get(t_31924, NM(103), SITE(36432)))); }) / 1000.0)); ({ const Value t58500[] = {Value(1.0)}; invoke(t58499, NM(437), SITE(36433), t58500, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t58501 = K2_31923; ({ const Value t58502[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t58501, NM(479), SITE(36434), t58502, uint32_t(2)); }); })}; invoke(t58496, NM(39), SITE(36435), t58497, uint32_t(5)); }); });
}
} }
(void)({ L5_31931; undefined; });
return undefined;
}
// function 118476
Value w3587(const Call& c) { (void)c;   const double X_31941 = num(c.fn->held_()[0]);  Value h4_31942 = c[0]; 
return Value(((X_31941 > (num(get(h4_31942, NM(60), SITE(36439))) - 1.0)) && less(Value(X_31941), add(get(h4_31942, NM(129), SITE(36440)), Value(1.0)), 0)));
}
// overDome 118680
Value f3602(Value K2_32075, Value n3_32076, Value z_32077, Value z2_32078) { Globals& G = *now_; 
Value list5_32079 = ({ const Value t58785[] = {get(K2_32075, NM(515), SITE(36628)), Value((num(get(K2_32075, NM(103), SITE(36629))) - 3200.0)), add(get(K2_32075, NM(103), SITE(36630)), Value(3200.0))}; call(G.domesNear_3641, undefined, t58785, uint32_t(3)); });
if (!truthy(lengthOf(list5_32079, SITE(36631)))) {
return undefined;
}
const Value t58786 = K2_32075; needObject(t58786); Value L5_32080 = get(t58786, NM(207), SITE(36632)); Value P15_32081 = Value(function(w3603, "P15", 1, {K2_32075, L5_32080}, 2));
for (Walk t58787(list5_32079); t58787.next();) { Value d_32083 = t58787.now();
{
Value Q6_32084 = ({ const Value t58788[] = {get(K2_32075, NM(515), SITE(36633)), d_32083}; call(G.domePlace_3713, undefined, t58788, uint32_t(2)); }); const Value t58791 = listOf(({ const Value t58789[] = {K2_32075, Value(Jmin(num(z_32077), num(({ Value t58790 = get(d_32083, NM(1753), SITE(36634)); add(t58790, get(d_32083, NM(329), SITE(36635))); })))), Value(0.0)}; call(G.span3_3705, undefined, t58789, uint32_t(3)); })); Value x02_32085 = element(t58791, 0.0); Value x12_32086 = element(t58791, 1.0);
if ((({ Value t58793 = ({ Value t58792 = get(d_32083, NM(331), SITE(36636)); add(t58792, get(d_32083, NM(329), SITE(36637))); }); less(t58793, Value((num(x02_32085) - 200.0)), 0); }) || ({ double t58795 = ({ Value t58794 = get(d_32083, NM(331), SITE(36638)); (num(t58794) - num(get(d_32083, NM(329), SITE(36639)))); }); less(Value(t58795), add(x12_32086, Value(200.0)), 1); }))) {
continue;
}
Value far8_32087 = ({ Value t58796 = get(d_32083, NM(1753), SITE(36640)); add(t58796, get(d_32083, NM(329), SITE(36641))); });
if ((less(z_32077, far8_32087, 1) && less(z2_32078, far8_32087, 2))) {
(void)f3592(K2_32075, Q6_32084, TX(272));
}
(void)f3601(K2_32075, Q6_32084, far8_32087, z_32077, z2_32078, P15_32081);
}
}
return undefined;
}
// paint 118761
Value w3624(const Call& c) { (void)c;     Value q2_32150 = c[0]; 
return q2_32150;
}
// function 123576
Value w3861(const Call& c) { (void)c;     Value v_34059 = c[0]; 
return Value((num(v_34059) * 0.8));
}
// function 125170
Value w4002(const Call& c) { (void)c;   const Value a2_35111 = c.fn->held_()[0];  Value e_35114 = c[0]; 
return listed({listed({Value((num(a2_35111) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_35114)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_35111) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_35114)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 125236
Value w4014(const Call& c) { (void)c;   const double y_35156 = num(c.fn->held_()[0]); const double a2_35146 = num(c.fn->held_()[1]); const Value L__35154 = c.fn->held_()[2]; const Value w_35150 = c.fn->held_()[3]; const Value K2_35144 = c.fn->held_()[4]; const Value e_35155 = c.fn->held_()[5]; const Value s2_35148 = c.fn->held_()[6]; const double d_35157 = num(c.fn->held_()[7]);  Value i_35167 = c[0]; 
return listed({listed({Value(f4013((0.2 + (num(i_35167) * 0.17)), a2_35146, L__35154, w_35150)), Value(((y_35156 + f4012((0.2 + (num(i_35167) * 0.17)), K2_35144, e_35155, s2_35148, d_35157, L__35154)) + 0.28))}), listed({Value(f4013((0.24 + (num(i_35167) * 0.17)), a2_35146, L__35154, w_35150)), Value((y_35156 + f4012((0.2 + (num(i_35167) * 0.17)), K2_35144, e_35155, s2_35148, d_35157, L__35154)))}), listed({Value(f4013((0.2 + (num(i_35167) * 0.17)), a2_35146, L__35154, w_35150)), Value(((y_35156 + f4012((0.2 + (num(i_35167) * 0.17)), K2_35144, e_35155, s2_35148, d_35157, L__35154)) - 0.28))})});
}
// function 130541
Value w4239(const Call& c) { (void)c;   const double X_36798 = num(c.fn->held_()[0]);  Value q2_36816 = c[0]; 
return Value((std::fabs((X_36798 - num(get(q2_36816, NM(103), SITE(42561))))) < 150.0));
}
// css12 132661
Value f4429(Value v_38390, Value tone3_38351) { 
const Value t71559 = listOf(({ const Value t71558[] = {v_38390}; call(tone3_38351, undefined, t71558, uint32_t(1)); })); Value r4_38391 = element(t71559, 0.0); Value g_38392 = element(t71559, 1.0); Value b_38393 = element(t71559, 2.0);
return glue({TX(470), Value(double(i32(num(r4_38391)) | i32(0.0))), TX(1), Value(double(i32(num(g_38392)) | i32(0.0))), TX(1), Value(double(i32(num(b_38393)) | i32(0.0))), TX(22)});
}
// face7 135738
Value f4564(double s0_39456, Value s1_39457, double y02_39458, double y12_39459, Value c2_39460, double k_39461, double f3_39462, double P15_39438, Value e_39452, Value L5_39417, Value a2_39426) { if (missing(f3_39462)) f3_39462 = (P15_39438 + (num(e_39452) * 0.285)); 
return (less(e_39452, Value(0.0), 0) ? ({ const Value t73151 = L5_39417; ({ const Value t73152[] = {({ const Value t73153[] = {s1_39457, Value(f3_39462), Value(y02_39458)}; call(a2_39426, undefined, t73153, uint32_t(3)); }), ({ const Value t73154[] = {Value(s0_39456), Value(f3_39462), Value(y02_39458)}; call(a2_39426, undefined, t73154, uint32_t(3)); }), ({ const Value t73155[] = {Value(s0_39456), Value(f3_39462), Value(y12_39459)}; call(a2_39426, undefined, t73155, uint32_t(3)); }), ({ const Value t73156[] = {s1_39457, Value(f3_39462), Value(y12_39459)}; call(a2_39426, undefined, t73156, uint32_t(3)); }), c2_39460, Value(k_39461)}; invoke(t73151, NM(767), SITE(44750), t73152, uint32_t(6)); }); }) : ({ const Value t73157 = L5_39417; ({ const Value t73158[] = {({ const Value t73159[] = {Value(s0_39456), Value(f3_39462), Value(y02_39458)}; call(a2_39426, undefined, t73159, uint32_t(3)); }), ({ const Value t73160[] = {s1_39457, Value(f3_39462), Value(y02_39458)}; call(a2_39426, undefined, t73160, uint32_t(3)); }), ({ const Value t73161[] = {s1_39457, Value(f3_39462), Value(y12_39459)}; call(a2_39426, undefined, t73161, uint32_t(3)); }), ({ const Value t73162[] = {Value(s0_39456), Value(f3_39462), Value(y12_39459)}; call(a2_39426, undefined, t73162, uint32_t(3)); }), c2_39460, Value(k_39461)}; invoke(t73157, NM(767), SITE(44751), t73158, uint32_t(6)); }); }));
}
// function 137513
Value w4582(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39575 = c.fn->held_()[0];  Value s2_39587 = c[0]; 
return Value((((({ Value t73537 = ({ const Value t73536[] = {get(q2_39575, NM(321), SITE(45223)), get(q2_39575, NM(322), SITE(45224)), Value((num(get(s2_39587, NM(321), SITE(45225))) - 0.3)), add(get(s2_39587, NM(322), SITE(45226)), Value(0.3))}; call(G.cross4_4518, undefined, t73536, uint32_t(4)); }); less(t73537, Value((0.55 * num(get(q2_39575, NM(4), SITE(45227))))), 1); }) && ({ Value t73538 = get(q2_39575, NM(368), SITE(45228)); less(t73538, add((truthy(get(s2_39587, NM(491), SITE(45232))) ? get(get(s2_39587, NM(491), SITE(45229)), NM(369), SITE(45230)) : get(s2_39587, NM(369), SITE(45231))), Value(0.45)), 0); })) && ({ Value t73539 = get(q2_39575, NM(368), SITE(45233)); less(t73539, Value((num(get(s2_39587, NM(368), SITE(45234))) - 0.3)), 1); })) && !truthy(get(s2_39587, NM(136), SITE(45235)))));
}
// function 138089
Value w4663(const Call& c) { (void)c;   Box* i_39981 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_39983 = c[0]; Value y2_39984 = c[1]; Value b_39985 = c[2]; 
return listed({(truthy(double(i32(num(i_39981->v)) & i32(1.0))) ? b_39985 : x_39983), Value((num(y2_39984) * 1.3))});
}
// function 138145
Value w4676(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_39755 = c.fn->held_()[0]; const Value s2_39765 = c.fn->held_()[1]; const Value c0_39749 = c.fn->held_()[2]; const Value c1_39750 = c.fn->held_()[3]; const Value b0_40044 = c.fn->held_()[4]; const Value b1_40045 = c.fn->held_()[5]; const Value card5_39744 = c.fn->held_()[6]; const double W9_39753 = num(c.fn->held_()[7]); const double T6_39754 = num(c.fn->held_()[8]);  Value a2_40050 = c[0]; Value y_40051 = c[1]; Value b_40052 = c[2]; 
return f4626(({ const Value t74346[] = {Value(Jmax(num(get(s2_39765, NM(321), SITE(45997))), num(c0_39749))), Value(Jmin(num(get(s2_39765, NM(322), SITE(45998))), num(c1_39750))), Value(({ double t74347 = (num(b_40052) - num(b0_40044)); (t74347 / (num(b1_40045) - num(b0_40044))); }))}; call(G.mix3_265, undefined, t74346, uint32_t(3)); }), y_40051, card5_39744, W9_39753, T6_39754);
}
// edge8 138175
double f4685(Value x_40101, bool hi_40102, Value t_40093) { Globals& G = *now_; 
double y_40103 = (hi_40102 ? (-1000000000.0) : 1000000000.0);
for (Walk t74393(get(t_40093, NM(124), SITE(46024))); t74393.next();) { Value q2_40104 = t74393.now();
if (less(({ const Value t74394[] = {Value((num(element(q2_40104, 0.0)) - num(x_40101)))}; call(G.abs10_4509, undefined, t74394, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_40103 = (hi_40102 ? ({ double t74395 = y_40103; Jmax(t74395, num(element(q2_40104, 1.0))); }) : ({ double t74396 = y_40103; Jmin(t74396, num(element(q2_40104, 1.0))); })));
}
}
return y_40103;
}
// function 138267
Value w4709(const Call& c) { (void)c;   const Value p_40184 = c.fn->held_()[0];  const Value t74580 = listOf(c[0]); Value q2_40185 = element(t74580, 0.0); Value close3_40186 = element(t74580, 2.0); 
return ({ const Value t74582 = ({ const Value t74581 = close3_40186; !truthy(t74581) ? t74581 : get(q2_40185, NM(1336), SITE(46207)); }); !truthy(t74582) ? t74582 : Value((f4704(p_40184, q2_40185) < 0.7)); });
}
// function 138420
Value w4723(const Call& c) { (void)c;   const Value r4_40316 = c.fn->held_()[0];  Value o_40318 = c[0]; 
return Value((({ Value t74761 = element(o_40318, 0.0); equal(t74761, element(r4_40316, 0.0)); }) && ({ Value t74762 = element(o_40318, 1.0); equal(t74762, element(r4_40316, 1.0)); })));
}
// function 138732
Value w4769(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40605 = c.fn->held_()[0]; const Value o_40606 = c.fn->held_()[1];  Value v_40612 = c[0]; Value k_40613 = c[1]; 
return (truthy(({ const Value t75107 = a2_40605; !truthy(t75107) ? t75107 : o_40606; })) ? Value(Jmin(255.0, (num(v_40612) * num(({ const Value t75105[] = {Value(({ Value t75106 = element(a2_40605, k_40613); (num(t75106) / Jmax(1.0, num(element(o_40606, k_40613)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_264, undefined, t75105, uint32_t(3)); }))))) : v_40612);
}
// paint 140875
Value w4963(const Call& c) { (void)c;   const Value i_41894 = c.fn->held_()[0]; Box* x_41893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_41888 = c.fn->held_()[2];  Value K2_41895 = c[0]; 
return f4571(K2_41895, i_41894, ({ Value t77494 = x_41893->v; add(t77494, Value((num(W9_41888) / 2.0))); }));
}
// function 140946
Value w4986(const Call& c) { (void)c;   const Value k_42032 = c.fn->held_()[0];  Value q2_42033 = c[0]; 
return Value((truthy(element(q2_42033, k_42032)) ? 1.0 : 0.0));
}
// e 140949
Value w4989(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42038 = c.fn->held_()[0]; const Value side8_42037 = c.fn->held_()[1]; const double o_42039 = num(c.fn->held_()[2]); const Value out10_41989 = c.fn->held_()[3];  Value h4_42040 = c[0]; 
Value b_42041 = ({ const Value t77708[] = {p_42038, Value((num(side8_42037) * o_42039))}; call(G.lay3_4171, undefined, t77708, uint32_t(2)); });
return listed({({ Value t77709 = get(p_42038, NM(7), SITE(48321)); add(t77709, element(b_42041, 0.0)); }), Value((num(h4_42040) - num(get(out10_41989, NM(8), SITE(48322))))), ({ Value t77710 = get(p_42038, NM(522), SITE(48323)); add(t77710, element(b_42041, 1.0)); })});
}
// trim 141072
Value f5002(Value v_42132, double i_42133, Value half6_42134, Value tall2_42135) { 
if ((({ Value t77742 = element(v_42132, (i_42133 + 4.0)); !equal(t77742, element(v_42132, (i_42133 + 9.0))); }) || ({ Value t77743 = element(v_42132, (i_42133 + 8.0)); !equal(t77743, element(v_42132, (i_42133 + 13.0))); }))) {
return undefined;
}
Value A3_42136 = ({ const Value t77744 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77745[] = {Value(function(w5003, "", 1, {v_42132, Value(i_42133)}, 2))}; invoke(t77744, NM(16), SITE(48337), t77745, uint32_t(1)); }); }); Value R6_42137 = ({ const Value t77746 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77747[] = {Value(function(w5004, "", 1, {v_42132, Value(i_42133)}, 2))}; invoke(t77746, NM(16), SITE(48338), t77747, uint32_t(1)); }); }); Value U2_42138 = ({ const Value t77748 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77749[] = {Value(function(w5005, "", 1, {v_42132, Value(i_42133)}, 2))}; invoke(t77748, NM(16), SITE(48339), t77749, uint32_t(1)); }); }); double a2_42139 = Jmax(0.0, (0.5 - (num(half6_42134) / 0.984))); double b_42140 = Jmin(1.0, (num(tall2_42135) / 0.984));
{ double e_42144 = i_42133;
for (; (e_42144 < (i_42133 + 30.0)); (void)(e_42144 = (e_42144 + 5.0))) {
{
double r4_42145 = (({ Value t77751 = element(v_42132, (e_42144 + 3.0)); equal(t77751, element(A3_42136, 3.0)); }) ? a2_42139 : (1.0 - a2_42139)); double t_42146 = (({ Value t77752 = element(v_42132, (e_42144 + 4.0)); equal(t77752, element(A3_42136, 4.0)); }) ? 0.0 : b_42140);
{ double k_42147 = 0.0;
for (; (k_42147 < 5.0); (k_42147 = (k_42147 + 1.0))) {
(void)({ double t77758 = ({ double t77756 = e_42144; (t77756 + k_42147); }); ({ const Value t77757 = ({ Value t77755 = ({ Value t77754 = element(A3_42136, k_42147); add(t77754, Value((num(element(R6_42137, k_42147)) * r4_42145))); }); add(t77755, Value((num(element(U2_42138, k_42147)) * t_42146))); }); put(v_42132, Value(t77758), t77757); t77757; }); });
} }
}
} }
return undefined;
}
// sx 144174
Value f5024(Value z_42242, Value A3_42210) { 
return ({ Value t78035 = get(A3_42210, NM(7), SITE(48485)); add(t78035, Value((num(z_42242) * num(get(A3_42210, NM(152), SITE(48486)))))); });
}
// function 144399
Value w5069(const Call& c) { (void)c;   const Value K2_42436 = c.fn->held_()[0]; const Value k_42478 = c.fn->held_()[1];  Value X_42480 = c[0]; 
return Value(((num(add(X_42480, Value((num(get(K2_42436, NM(85), SITE(48636))) / 2.0)))) * 100.0) * num(k_42478)));
}
// function 144655
Value w5106(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_42584 = c.fn->held_()[0]; const Value wideOf4_42596 = c.fn->held_()[1]; const Value form2_42593 = c.fn->held_()[2]; const Value E2_42547 = c.fn->held_()[3];  Value x_42675 = c[0]; Value y_42676 = c[1]; 
Value v_42677 = ({ const Value t79320[] = {y_42676, Value(0.0), Value((num(Lh_42584) - 1.0))}; call(G.clamp4_264, undefined, t79320, uint32_t(3)); }); Value W9_42678 = ({ const Value t79321[] = {element(wideOf4_42596, std::floor(num(v_42677))), element(wideOf4_42596, (std::floor(num(v_42677)) + 1.0)), Value(Jmod(num(v_42677), 1.0))}; call(G.mix3_265, undefined, t79321, uint32_t(3)); }); double a2_42679 = std::fabs(num(x_42675)); double q2_42680 = Jmin(1.0, (a2_42679 / num(W9_42678)));
double h5_42681 = 0.0;
for (Walk t79322(form2_42593); t79322.next();) { Value e_42682 = t79322.now();
{
Value t_42683 = ({ const Value t79323[] = {Value(({ double t79325 = (num(y_42676) - num(get(e_42682, NM(368), SITE(49272)))); (t79325 / ({ Value t79324 = get(e_42682, NM(369), SITE(49273)); (num(t79324) - num(get(e_42682, NM(368), SITE(49274)))); })); }))}; call(G.clamp4_264, undefined, t79323, uint32_t(1)); }); Value m3_42684 = ({ Value t79330 = ({ const Value t79326[] = {get(e_42682, NM(321), SITE(49275)), get(e_42682, NM(322), SITE(49276)), t_42683}; call(G.mix3_265, undefined, t79326, uint32_t(3)); }); add(t79330, Value(({ double t79329 = ({ double t79327 = (2.0 * num(t_42683)); (t79327 * (1.0 - num(t_42683))); }); (t79329 * num(({ const Value t79328 = get(e_42682, NM(1966), SITE(49277)); truthy(t79328) ? t79328 : Value(0.0); }))); }))); }); double b_42685 = (truthy(get(e_42682, NM(81), SITE(49279))) ? ({ double t79331 = std::fabs((a2_42679 - num(m3_42684))); (t79331 / num(get(e_42682, NM(103), SITE(49278)))); }) : 0.0);
(void)(h5_42681 = ({ double t79340 = h5_42681; (t79340 + ({ double t79339 = ({ double t79336 = ({ Value t79333 = get(e_42682, NM(140), SITE(49280)); (num(t79333) * (truthy(get(e_42682, NM(81), SITE(49282))) ? ((b_42685 < 1.0) ? ((1.0 + std::cos((b_42685 * M_PI))) / 2.0) : 0.0) : (1.0 - f5103(Value((({ double t79332 = (a2_42679 - num(m3_42684)); (t79332 / num(get(e_42682, NM(103), SITE(49281)))); }) + 0.5)))))); }); (t79336 * (less(get(e_42682, NM(368), SITE(49285)), Value(0.0), 1) ? f5103(Value(({ double t79335 = (num(y_42676) - num(get(e_42682, NM(368), SITE(49283)))); (t79335 / num(({ const Value t79334 = get(e_42682, NM(1967), SITE(49284)); truthy(t79334) ? t79334 : Value(8.0); }))); }))) : 1.0)); }); (t79339 * f5103(Value(({ double t79338 = (num(get(e_42682, NM(369), SITE(49286))) - num(y_42676)); (t79338 / num(({ const Value t79337 = get(e_42682, NM(472), SITE(49287)); truthy(t79337) ? t79337 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t79344 = ({ double t79342 = h5_42681; (t79342 * num(({ const Value t79341[] = {Value(((num(W9_42678) - a2_42679) / 5.0))}; call(G.clamp4_264, undefined, t79341, uint32_t(1)); }))); }); (t79344 + (num(({ const Value t79343 = get(get(E2_42547, NM(164), SITE(49288)), NM(1968), SITE(49289)); !t79343.none() ? t79343 : Value(2.4); })) * (1.0 - (q2_42680 * q2_42680)))); }));
}
// X 144865
Value f5150(Value a2_42942, Value b_42943, Value W9_42804, Value E2_42547, Value len3_42562) { Globals& G = *now_; 
return f5128(({ Value t79561 = f5121(a2_42942, E2_42547); (num(t79561) * num(({ const Value t79559[] = {get(E2_42547, NM(142), SITE(49381)), ({ const Value t79560[] = {Value((num(b_42943) / num(len3_42562)))}; call(G.clamp4_264, undefined, t79560, uint32_t(1)); })}; call(G.line6_4765, undefined, t79559, uint32_t(2)); }))); }), a2_42942, b_42943, E2_42547);
}
// plan 144868
Value w5153(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42547 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1];  Value z_42947 = c[0]; 
return ({ const Value t79564[] = {get(E2_42547, NM(142), SITE(49383)), Value((num(z_42947) / num(len3_42562)))}; call(G.line6_4765, undefined, t79564, uint32_t(2)); });
}
// function 145052
Value w5201(const Call& c) { Globals& G = *now_; (void)c;   const Value l_43160 = c.fn->held_()[0]; const double X_43157 = num(c.fn->held_()[1]); const Value w0_43158 = c.fn->held_()[2]; const Value p_43155 = c.fn->held_()[3]; const Value w1_43159 = c.fn->held_()[4];  const Value t79768 = listOf(c[0]); Value z_43179 = element(t79768, 0.0); Value t_43180 = element(t79768, 1.0); Value i_43181 = c[1]; 
Value u_43182 = element(l_43160, Jmax(0.0, (num(i_43181) - 1.0))); Value v_43183 = element(l_43160, ({ double t79769 = (num(lengthOf(l_43160, SITE(49487))) - 1.0); Jmin(t79769, num(add(i_43181, Value(1.0)))); })); double k_43184 = ({ double t79772 = ({ Value t79770 = element(v_43183, 1.0); (num(t79770) - num(element(u_43182, 1.0))); }); (t79772 / Jmax(0.1, ({ Value t79771 = element(v_43183, 0.0); (num(t79771) - num(element(u_43182, 0.0))); }))); }); Value o_43185 = listed({listed({listed({add(Value(X_43157), w0_43158), get(p_43155, NM(8), SITE(49488)), z_43179}), ({ const Value t79773[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_4766, undefined, t79773, uint32_t(1)); })})});
{ double e_43186 = 0.0;
for (; (e_43186 <= 6.0); (e_43186 = (e_43186 + 1.0))) {
{
double A3_43187 = (((e_43186 / 6.0) * M_PI) / 2.0);
(void)({ const Value t79775 = o_43185; ({ const Value t79776[] = {listed({listed({Value(({ double t79778 = ({ Value t79777 = add(Value(X_43157), w1_43159); (num(t79777) - num(get(p_43155, NM(61), SITE(49489)))); }); (t79778 + (num(get(p_43155, NM(61), SITE(49490))) * std::cos(A3_43187))); })), Value(({ double t79780 = ({ double t79779 = (num(t_43180) - 1.0); (t79779 - num(get(p_43155, NM(61), SITE(49491)))); }); (t79780 + (num(get(p_43155, NM(61), SITE(49492))) * std::sin(A3_43187))); })), z_43179}), ({ const Value t79781[] = {listed({Value(std::cos(A3_43187)), Value(std::sin(A3_43187)), Value(((-k_43184) * std::sin(A3_43187)))})}; call(G.norm2_4766, undefined, t79781, uint32_t(1)); })})}; invoke(t79775, NM(2), SITE(49493), t79776, uint32_t(1)); }); });
}
} }
(void)({ const Value t79782 = o_43185; ({ const Value t79783[] = {listed({listed({Value((X_43157 + ((num(w1_43159) - num(get(p_43155, NM(61), SITE(49494)))) * 0.5))), Value((num(t_43180) - 0.25)), z_43179}), ({ const Value t79784[] = {listed({Value(0.05), Value(1.0), Value((-k_43184))})}; call(G.norm2_4766, undefined, t79784, uint32_t(1)); })}), listed({listed({Value(X_43157), t_43180, z_43179}), ({ const Value t79785[] = {listed({Value(0.0), Value(1.0), Value((-k_43184))})}; call(G.norm2_4766, undefined, t79785, uint32_t(1)); })})}; invoke(t79782, NM(2), SITE(49495), t79783, uint32_t(2)); }); });
{ double e_43188 = (num(lengthOf(o_43185, SITE(49496))) - 2.0);
for (; (e_43188 >= 0.0); (e_43188 = (e_43188 - 1.0))) {
(void)({ const Value t79787 = o_43185; ({ const Value t79788[] = {listed({listed({Value(((2.0 * X_43157) - num(element(element(element(o_43185, e_43188), 0.0), 0.0)))), element(element(element(o_43185, e_43188), 0.0), 1.0), z_43179}), listed({Value((-num(element(element(element(o_43185, e_43188), 1.0), 0.0)))), element(element(element(o_43185, e_43188), 1.0), 1.0), element(element(element(o_43185, e_43188), 1.0), 2.0)})})}; invoke(t79787, NM(2), SITE(49497), t79788, uint32_t(1)); }); });
} }
return o_43185;
}
// function 145275
Value w5243(const Call& c) { (void)c;   const Value A3_43505 = c.fn->held_()[0];  Value v_43512 = c[0]; Value i_43513 = c[1]; 
return Value((num(v_43512) - num(element(element(A3_43505, 0.0), i_43513))));
}
// sit2 145325
Value f5261(double x02_43572, double y02_43573, double dir_43574, Value kind3_43575, Value V5_42603, Value len3_42562, Value E2_42547) { 
{ double s2_43576 = 0.0;
for (; (s2_43576 < 26.0); (s2_43576 = (s2_43576 + 1.0))) {
for (Walk t79941(listed({Value(0.0), Value(0.02), Value((-0.02))})); t79941.next();) { Value dy_43577 = t79941.now();
{
double x_43578 = Jmax(0.0, (std::fabs(x02_43572) - (s2_43576 * 0.015))); double y_43579 = (y02_43573 + (num(dy_43577) * ((s2_43576 > 3.0) ? 2.0 : 1.0)));
Value z_43580 = null;
{ double i_43581 = 0.0;
for (; ({ double t79943 = i_43581; less(Value(t79943), lengthOf(V5_42603, SITE(49545)), 0); }); (void)(i_43581 = (i_43581 + 30.0))) {
{
Value ax2_43582 = element(V5_42603, i_43581); Value ay2_43583 = element(V5_42603, (i_43581 + 1.0)); Value bx4_43584 = element(V5_42603, (i_43581 + 10.0)); Value by3_43585 = element(V5_42603, (i_43581 + 11.0)); Value cx_43586 = element(V5_42603, (i_43581 + 20.0)); Value cy_43587 = element(V5_42603, (i_43581 + 21.0));
if (((((Jmax(Jmax(num(ax2_43582), num(bx4_43584)), num(cx_43586)) < x_43578) || (Jmin(Jmin(num(ax2_43582), num(bx4_43584)), num(cx_43586)) > x_43578)) || (Jmax(Jmax(num(ay2_43583), num(by3_43585)), num(cy_43587)) < y_43579)) || (Jmin(Jmin(num(ay2_43583), num(by3_43585)), num(cy_43587)) > y_43579))) {
continue;
}
double D11_43588 = ({ double t79946 = ({ double t79944 = (num(by3_43585) - num(cy_43587)); (t79944 * (num(ax2_43582) - num(cx_43586))); }); (t79946 + ({ double t79945 = (num(cx_43586) - num(bx4_43584)); (t79945 * (num(ay2_43583) - num(cy_43587))); })); });
if ((std::fabs(D11_43588) < 1e-7)) {
continue;
}
double u_43589 = (({ double t79949 = ({ double t79947 = (num(by3_43585) - num(cy_43587)); (t79947 * (x_43578 - num(cx_43586))); }); (t79949 + ({ double t79948 = (num(cx_43586) - num(bx4_43584)); (t79948 * (y_43579 - num(cy_43587))); })); }) / D11_43588); double v_43590 = (({ double t79952 = ({ double t79950 = (num(cy_43587) - num(ay2_43583)); (t79950 * (x_43578 - num(cx_43586))); }); (t79952 + ({ double t79951 = (num(ax2_43582) - num(cx_43586)); (t79951 * (y_43579 - num(cy_43587))); })); }) / D11_43588);
if ((((u_43589 < 0.0) || (v_43590 < 0.0)) || ((u_43589 + v_43590) > 1.0))) {
continue;
}
double Z7_43591 = ({ double t79954 = ({ double t79953 = (u_43589 * num(element(V5_42603, (i_43581 + 2.0)))); (t79953 + (v_43590 * num(element(V5_42603, (i_43581 + 12.0))))); }); (t79954 + (((1.0 - u_43589) - v_43590) * num(element(V5_42603, (i_43581 + 22.0))))); });
if ((equal(z_43580, null) || (((Z7_43591 - num(z_43580)) * dir_43574) > 0.0))) {
(void)(z_43580 = Value(Z7_43591));
}
}
} }
if ((!equal(z_43580, null) && ({ double t79955 = (num(z_43580) * dir_43574); (t79955 > (equal(kind3_43575, TX(287)) ? ((-num(len3_42562)) / 200.0) : ((num(len3_42562) / 200.0) - 1.2))); }))) {
return listed({Value(x_43578), Value(y_43579), z_43580});
}
if (truthy(({ const bool t79957 = (!truthy(s2_43576) && equal(dy_43577, Value(0.0))); !t79957 ? Value(t79957) : ({ const Value t79956 = get(E2_42547, NM(212), SITE(49546)); truthy(t79956) ? t79956 : get(E2_42547, NM(1952), SITE(49547)); }); }))) {
return listed({Value(x_43578), Value(y_43579), Value(((dir_43574 * num(len3_42562)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_43572)), Value(y02_43573), Value(((dir_43574 * num(len3_42562)) / 200.0))});
}
// person4 152196
Value f5365(Value c2_44415, Value X_44416, Value ground9_44417, Value k_44418, Value a2_44419) { Globals& G = *now_; 
Value s2_44420 = get(a2_44419, NM(103), SITE(50669)); Value L5_44421 = get(a2_44419, NM(256), SITE(50670));
(void)(G.Fx_5080 = X_44416);
(void)(G.Fy_5081 = (num(ground9_44417) - (num(get(a2_44419, NM(8), SITE(50671))) * num(k_44418))));
(void)(G.Fk_5082 = k_44418);
(void)(G.Fc_5083 = std::cos(num(get(a2_44419, NM(169), SITE(50672)))));
(void)(G.Fs_5084 = std::sin(num(get(a2_44419, NM(169), SITE(50673)))));
double near14_44422 = ((G.Fc_5083 >= 0.0) ? 1.0 : 0.0); bool back6_44423 = (G.Fs_5084 < (-0.5)); bool thin4_44424 = less(k_44418, Value(14.0), 0); Value lean6_44425 = element(s2_44420, 1.0); double shx_44426 = (std::sin(num(lean6_44425)) * G.TR2_5055); Value shy_44427 = ({ Value t81558 = element(s2_44420, 0.0); add(t81558, Value((std::cos(num(lean6_44425)) * G.TR2_5055))); }); Value nod_44428 = ({ double t81559 = (num(lean6_44425) * 0.6); add(Value(t81559), element(s2_44420, 2.0)); }); double hx7_44429 = ((shx_44426 + (std::sin(num(lean6_44425)) * 0.1)) + (std::sin(num(nod_44428)) * 0.15)); Value hy2_44430 = add(add(shy_44427, Value(0.07)), Value((std::cos(num(nod_44428)) * 0.15))); Value far8_44431 = ((std::fabs(G.Fc_5083) < 0.5) ? get(L5_44421, NM(49), SITE(50674)) : TX(2774));
(void)({ const Value t81560 = c2_44415; invoke(t81560, NM(35), SITE(50675), nullptr, uint32_t(0)); });
(void)({ const Value t81562 = ({ const Value t81561 = TX(225); set(c2_44415, NM(303), t81561, SITE(50676)); t81561; }); set(c2_44415, NM(325), t81562, SITE(50677)); t81562; });
if (({ Value t81563 = get(a2_44419, NM(375), SITE(50678)); !equal(t81563, ({ 0.0; undefined; })); })) {
(void)({ const Value t81564 = c2_44415; const Value t81566 = get(t81564, NM(30), SITE(50679)); const double t81567 = (num(t81566) * num(get(a2_44419, NM(375), SITE(50680)))); set(t81564, NM(30), Value(t81567), SITE(50681)); t81567; });
}
(void)f5363(c2_44415, a2_44419, (1.0 - near14_44422), shx_44426, shy_44427, far8_44431);
if (back6_44423) {
(void)f5363(c2_44415, a2_44419, near14_44422, shx_44426, shy_44427, get(L5_44421, NM(49), SITE(50682)));
}
if (truthy(({ const Value t81568 = get(a2_44419, NM(84), SITE(50683)); !truthy(t81568) ? t81568 : Value((back6_44423 || ((equal(get(a2_44419, NM(84), SITE(50684)), TX(2775)) || equal(get(a2_44419, NM(84), SITE(50685)), TX(267))) && (near14_44422 == 1.0)))); }))) {
(void)f5370(c2_44415, a2_44419, k_44418);
}
(void)f5364(c2_44415, a2_44419, (1.0 - near14_44422), far8_44431);
(void)f5364(c2_44415, a2_44419, near14_44422, get(L5_44421, NM(49), SITE(50686)));
(void)({ double t81575 = (0.17 + (0.12 * std::fabs(G.Fs_5084))); Value t81576 = ({ const Value t81569[] = {Value(0.0), Value(0.0)}; call(G.fx_5085, undefined, t81569, uint32_t(2)); }); Value t81577 = ({ const Value t81570[] = {add(element(s2_44420, 0.0), Value(0.02))}; call(G.fy_5086, undefined, t81570, uint32_t(1)); }); Value t81578 = ({ const Value t81571[] = {Value((shx_44426 * 0.5)), Value(0.0)}; call(G.fx_5085, undefined, t81571, uint32_t(2)); }); Value t81579 = ({ const Value t81572[] = {Value((num(add(element(s2_44420, 0.0), shy_44427)) / 2.0))}; call(G.fy_5086, undefined, t81572, uint32_t(1)); }); Value t81580 = ({ const Value t81573[] = {Value(shx_44426), Value(0.0)}; call(G.fx_5085, undefined, t81573, uint32_t(2)); }); Value t81581 = ({ const Value t81574[] = {Value((num(shy_44427) - 0.08))}; call(G.fy_5086, undefined, t81574, uint32_t(1)); }); Value t81582 = get(L5_44421, NM(49), SITE(50687)); f5362(c2_44415, t81575, t81576, t81577, t81578, t81579, t81580, t81581, t81582, get(L5_44421, NM(204), SITE(50688))); });
if ((equal(get(a2_44419, NM(603), SITE(50689)), TX(2776)) && !thin4_44424)) {
{
(void)({ const Value t81583 = get(L5_44421, NM(297), SITE(50690)); set(c2_44415, NM(289), t81583, SITE(50691)); t81583; });
(void)({ const double t81584 = Jmax(1.0, (0.045 * num(k_44418))); set(c2_44415, NM(290), Value(t81584), SITE(50692)); t81584; });
(void)({ const Value t81585 = c2_44415; invoke(t81585, NM(119), SITE(50693), nullptr, uint32_t(0)); });
(void)({ const Value t81586 = c2_44415; ({ const Value t81587[] = {({ const Value t81588[] = {Value(((shx_44426 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_5085, undefined, t81588, uint32_t(2)); }), ({ const Value t81589[] = {add(element(s2_44420, 0.0), Value(0.27))}; call(G.fy_5086, undefined, t81589, uint32_t(1)); })}; invoke(t81586, NM(326), SITE(50694), t81587, uint32_t(2)); }); });
(void)({ const Value t81590 = c2_44415; ({ const Value t81591[] = {({ const Value t81592[] = {Value(((shx_44426 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_5085, undefined, t81592, uint32_t(2)); }), ({ const Value t81593[] = {add(element(s2_44420, 0.0), Value(0.27))}; call(G.fy_5086, undefined, t81593, uint32_t(1)); })}; invoke(t81590, NM(276), SITE(50695), t81591, uint32_t(2)); }); });
(void)({ const Value t81594 = c2_44415; invoke(t81594, NM(291), SITE(50696), nullptr, uint32_t(0)); });
}
}
Value HX_44432 = ({ const Value t81595[] = {Value(hx7_44429), Value(0.0)}; call(G.fx_5085, undefined, t81595, uint32_t(2)); }); Value HY_44433 = ({ const Value t81596[] = {hy2_44430}; call(G.fy_5086, undefined, t81596, uint32_t(1)); }); double R6_44434 = ({ double t81597 = (less(k_44418, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t81597, ((truthy(get(a2_44419, NM(310), SITE(50697))) ? 0.148 : 0.112) * num(k_44418))); });
(void)({ const double t81598 = (less(k_44418, Value(11.0), 0) ? 0.7 : (thin4_44424 ? 1.0 : 1.2)); set(c2_44415, NM(290), Value(t81598), SITE(50698)); t81598; });
(void)({ const Value t81599 = get(L5_44421, NM(49), SITE(50699)); set(c2_44415, NM(289), t81599, SITE(50700)); t81599; });
(void)({ const Value t81601 = (truthy(({ const Value t81600 = get(a2_44419, NM(310), SITE(50703)); !truthy(t81600) ? t81600 : get(L5_44421, NM(198), SITE(50704)); })) ? get(L5_44421, NM(297), SITE(50701)) : get(L5_44421, NM(284), SITE(50702))); set(c2_44415, NM(27), t81601, SITE(50705)); t81601; });
(void)({ const Value t81602 = c2_44415; invoke(t81602, NM(119), SITE(50706), nullptr, uint32_t(0)); });
(void)({ const Value t81603 = c2_44415; ({ const Value t81604[] = {HX_44432, HY_44433, Value(R6_44434), Value(0.0), Value(G.TAU63_5032)}; invoke(t81603, NM(275), SITE(50707), t81604, uint32_t(5)); }); });
(void)({ const Value t81605 = c2_44415; invoke(t81605, NM(204), SITE(50708), nullptr, uint32_t(0)); });
(void)({ const Value t81606 = c2_44415; invoke(t81606, NM(291), SITE(50709), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_44419, NM(310), SITE(50710))) && !thin4_44424)) {
{
double d_44435 = ((G.Fc_5083 < 0.0) ? M_PI : 0.0); double open11_44436 = (back6_44423 ? 0.0 : ((std::fabs(G.Fc_5083) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t81607 = get(L5_44421, NM(283), SITE(50711)); set(c2_44415, NM(27), t81607, SITE(50712)); t81607; });
(void)({ const Value t81608 = c2_44415; invoke(t81608, NM(119), SITE(50713), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_5083) > 0.5) && !back6_44423)) {
(void)({ const Value t81609 = c2_44415; ({ const Value t81610[] = {HX_44432, HY_44433, Value(R6_44434), Value((truthy(d_44435) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_44435) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t81609, NM(275), SITE(50714), t81610, uint32_t(5)); }); });
} else {
(void)({ const Value t81611 = c2_44415; ({ const Value t81612[] = {HX_44432, HY_44433, Value(R6_44434), Value((back6_44423 ? 0.0 : (M_PI + (0.25 * open11_44436)))), Value((back6_44423 ? G.TAU63_5032 : ((-0.25) * open11_44436)))}; invoke(t81611, NM(275), SITE(50715), t81612, uint32_t(5)); }); });
}
(void)({ const Value t81613 = c2_44415; invoke(t81613, NM(277), SITE(50716), nullptr, uint32_t(0)); });
(void)({ const Value t81614 = c2_44415; invoke(t81614, NM(204), SITE(50717), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t81616 = ({ const Value t81615 = get(a2_44419, NM(310), SITE(50718)); !truthy(t81615) ? t81615 : Value(!thin4_44424); }); !truthy(t81616) ? t81616 : Value(!back6_44423); }))) {
{
(void)({ const Value t81617 = (truthy(get(L5_44421, NM(198), SITE(50720))) ? TX(2777) : get(L5_44421, NM(297), SITE(50719))); set(c2_44415, NM(27), t81617, SITE(50721)); t81617; });
(void)({ const Value t81618 = get(L5_44421, NM(49), SITE(50722)); set(c2_44415, NM(289), t81618, SITE(50723)); t81618; });
(void)({ const double t81619 = 0.9; set(c2_44415, NM(290), Value(t81619), SITE(50724)); t81619; });
(void)({ const Value t81620 = c2_44415; invoke(t81620, NM(35), SITE(50725), nullptr, uint32_t(0)); });
(void)({ const Value t81621 = c2_44415; ({ const Value t81622[] = {HX_44432, HY_44433}; invoke(t81621, NM(187), SITE(50726), t81622, uint32_t(2)); }); });
double d_44437 = ((G.Fc_5083 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t81623 = c2_44415; ({ const Value t81624[] = {Value(({ double t81625 = (num(nod_44428) * d_44437); (t81625 * std::fabs(G.Fc_5083)); }))}; invoke(t81623, NM(279), SITE(50727), t81624, uint32_t(1)); }); });
(void)({ const Value t81626 = c2_44415; invoke(t81626, NM(119), SITE(50728), nullptr, uint32_t(0)); });
if (!truthy(get(L5_44421, NM(198), SITE(50729)))) {
{
(void)({ const Value t81627 = c2_44415; ({ const Value t81628[] = {Value(0.0), Value(0.0), Value((R6_44434 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t81627, NM(275), SITE(50730), t81628, uint32_t(5)); }); });
(void)({ const Value t81629 = c2_44415; invoke(t81629, NM(204), SITE(50731), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_5083) > 0.5)) {
{
(void)({ const Value t81630 = c2_44415; ({ const Value t81631[] = {Value(((d_44437 * R6_44434) * 0.28)), Value(((-R6_44434) * 0.36))}; invoke(t81630, NM(326), SITE(50732), t81631, uint32_t(2)); }); });
(void)({ const Value t81632 = c2_44415; ({ const Value t81633[] = {Value(((d_44437 * R6_44434) * 0.92)), Value(((-R6_44434) * 0.3))}; invoke(t81632, NM(276), SITE(50733), t81633, uint32_t(2)); }); });
(void)({ const Value t81634 = c2_44415; ({ const Value t81635[] = {Value(((d_44437 * R6_44434) * 0.96)), Value((R6_44434 * 0.2))}; invoke(t81634, NM(276), SITE(50734), t81635, uint32_t(2)); }); });
(void)({ const Value t81636 = c2_44415; ({ const Value t81637[] = {Value(((d_44437 * R6_44434) * 0.34)), Value((R6_44434 * 0.24))}; invoke(t81636, NM(276), SITE(50735), t81637, uint32_t(2)); }); });
}
} else {
(void)({ const Value t81638 = c2_44415; ({ const Value t81639[] = {Value((((-R6_44434) * 0.62) + ((G.Fc_5083 * R6_44434) * 0.3))), Value(((-R6_44434) * 0.36)), Value((R6_44434 * 1.24)), Value((R6_44434 * 0.56))}; invoke(t81638, NM(120), SITE(50736), t81639, uint32_t(4)); }); });
}
(void)({ const Value t81640 = c2_44415; invoke(t81640, NM(277), SITE(50737), nullptr, uint32_t(0)); });
(void)({ const Value t81641 = c2_44415; invoke(t81641, NM(204), SITE(50738), nullptr, uint32_t(0)); });
(void)({ const Value t81642 = c2_44415; invoke(t81642, NM(291), SITE(50739), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81643 = c2_44415; invoke(t81643, NM(40), SITE(50740), nullptr, uint32_t(0)); });
}
}
if (!back6_44423) {
{
(void)f5363(c2_44415, a2_44419, near14_44422, shx_44426, shy_44427, get(L5_44421, NM(49), SITE(50741)));
if ((std::fabs(G.Fc_5083) < 0.5)) {
(void)f5363(c2_44415, a2_44419, (1.0 - near14_44422), shx_44426, shy_44427, get(L5_44421, NM(49), SITE(50742)));
}
if (truthy(({ const Value t81644 = get(a2_44419, NM(84), SITE(50743)); !truthy(t81644) ? t81644 : Value(!((equal(get(a2_44419, NM(84), SITE(50744)), TX(2775)) || equal(get(a2_44419, NM(84), SITE(50745)), TX(267))) && (near14_44422 == 1.0))); }))) {
(void)f5370(c2_44415, a2_44419, k_44418);
}
}
}
(void)({ const Value t81645 = c2_44415; invoke(t81645, NM(40), SITE(50746), nullptr, uint32_t(0)); });
return undefined;
}
Value w5365(const Call& c) { (void)c;  return Value(f5365(c[0], c[1], c[2], c[3], c[4])); }
// function 154862
Value w5378(const Call& c) { (void)c;   const Value x_44493 = c.fn->held_()[0]; const Value P15_44508 = c.fn->held_()[1];  Value p_44527 = c[0]; Value n3_44528 = c[1]; 
return ({ const Value t81867 = x_44493; const Value t81868 = element(t81867, (truthy(n3_44528) ? TX(257) : TX(258))); ({ Arr* t81869 = array(1); spread(t81869, ({ Arr* t81870 = array(1); spread(t81870, p_44527); const Value t81870r = call(P15_44508, undefined, t81870->a, uint32_t(t81870->n)); keep(t81870); t81870r; })); const Value t81869r = call(t81868, t81867, t81869->a, uint32_t(t81869->n)); keep(t81869); t81869r; }); });
}
// order2 156113
Value f5397(Value cars6_44641, Value by3_44642) { Globals& G = *now_; if (missing(by3_44642)) by3_44642 = TX(2863); 
Value fun_44643 = Value(function(w5398, "fun", 1, {}, 2)); Value l_44644 = ({ const Value t82118 = cars6_44641; ({ const Value t82119[] = {Value(function(w5399, "", 1, {fun_44643}, 2))}; invoke(t82118, NM(70), SITE(51061), t82119, uint32_t(1)); }); }); Value last4_44645 = made(SHAPE(794), {G.FUN_5156, ({ const Value t82122 = ({ const Value t82120 = cars6_44641; ({ const Value t82121[] = {fun_44643}; invoke(t82120, NM(70), SITE(51062), t82121, uint32_t(1)); }); }); ({ const Value t82123[] = {Value(function(w5400, "", 2, {}, 2))}; invoke(t82122, NM(78), SITE(51063), t82123, uint32_t(1)); }); })});
if (equal(by3_44642, TX(2864))) {
return ({ const Value t82126 = listed({made(SHAPE(794), {TX(2), ({ const Value t82124 = l_44644; ({ const Value t82125[] = {f5401(TX(2864))}; invoke(t82124, NM(78), SITE(51064), t82125, uint32_t(1)); }); })}), last4_44645}); ({ const Value t82127[] = {Value(function(w5403, "", 1, {}, 2))}; invoke(t82126, NM(70), SITE(51065), t82127, uint32_t(1)); }); });
}
if (equal(by3_44642, TX(2865))) {
{
Value g_44655 = Value(object());
for (Walk t82128(({ const Value t82129 = l_44644; ({ const Value t82130[] = {f5401(TX(2865))}; invoke(t82129, NM(78), SITE(51066), t82130, uint32_t(1)); }); })); t82128.next();) { Value c2_44656 = t82128.now();
(void)({ const Value t82134 = ({ const Value t82132 = g_44655; const Value t82133 = glue({Value((std::floor((num(get(c2_44656, NM(652), SITE(51067))) / 10.0)) * 10.0)), TX(295)}); Value t82131 = element(t82132, t82133); if (!truthy(t82131)) { t82131 = Value(array()); put(t82132, t82133, t82131); } t82131; }); ({ const Value t82135[] = {c2_44656}; invoke(t82134, NM(2), SITE(51068), t82135, uint32_t(1)); }); });
}
return ({ const Value t82141 = ({ Arr* t82136 = array(2); spread(t82136, ({ const Value t82139 = ({ const Value t82137 = global(NM(50), SITE(51069)); ({ const Value t82138[] = {g_44655}; invoke(t82137, NM(71), SITE(51070), t82138, uint32_t(1)); }); }); ({ const Value t82140[] = {Value(function(w5404, "", 1, {}, 2))}; invoke(t82139, NM(16), SITE(51071), t82140, uint32_t(1)); }); })); t82136->push(last4_44645); Value{t82136}; }); ({ const Value t82142[] = {Value(function(w5405, "", 1, {}, 2))}; invoke(t82141, NM(70), SITE(51072), t82142, uint32_t(1)); }); });
}
}
return ({ const Value t82148 = ({ Arr* t82143 = array(2); spread(t82143, ({ const Value t82146 = ({ const Value t82144 = G.NAMES9_5155; ({ const Value t82145[] = {Value(0.0), Value((-1.0))}; invoke(t82144, NM(74), SITE(51073), t82145, uint32_t(2)); }); }); ({ const Value t82147[] = {Value(function(w5406, "", 1, {l_44644}, 2))}; invoke(t82146, NM(16), SITE(51074), t82147, uint32_t(1)); }); })); t82143->push(last4_44645); Value{t82143}; }); ({ const Value t82149[] = {Value(function(w5408, "", 1, {}, 2))}; invoke(t82148, NM(70), SITE(51075), t82149, uint32_t(1)); }); });
}
// withShort 156714
Value f5421(Value c2_44741) { 
if (truthy(({ const Value t82331 = ({ const bool t82330 = !truthy(get(c2_44741, NM(1458), SITE(51203))); t82330 ? Value(t82330) : element(get(c2_44741, NM(1458), SITE(51204)), 5.0); }); truthy(t82331) ? t82331 : Value(!truthy(get(c2_44741, NM(1198), SITE(51205)))); }))) {
return c2_44741;
}
Value g_44742 = get(c2_44741, NM(1198), SITE(51206)); double M7_44743 = 100.584; double et_44745 = ({ double t82332 = f5422(M7_44743, g_44742); (t82332 - f5422(0.305, g_44742)); });
if (!(et_44745 > 0.0)) {
return c2_44741;
}
(void)({ Value t82341 = get(c2_44741, NM(1458), SITE(51212)); ({ const Value t82340 = made(SHAPE(797), {Value(num(({ const Value t82333 = Value(et_44745); ({ const Value t82334[] = {Value(3.0)}; invoke(t82333, NM(437), SITE(51207), t82334, uint32_t(1)); }); }))), Value(num(({ const Value t82336 = Value(((((M7_44743 + 6.0) - (M7_44743 - 14.0)) / ({ double t82335 = f5422((M7_44743 + 6.0), g_44742); (t82335 - f5422((M7_44743 - 14.0), g_44742)); })) * 3.6)); ({ const Value t82337[] = {Value(1.0)}; invoke(t82336, NM(437), SITE(51208), t82337, uint32_t(1)); }); }))), Value(num(({ const Value t82338 = Value((num(get(element(get(c2_44741, NM(1458), SITE(51209)), 0.0), NM(1439), SITE(51210))) * 0.55)); ({ const Value t82339[] = {Value(2.0)}; invoke(t82338, NM(437), SITE(51211), t82339, uint32_t(1)); }); }))), Value(200.0)}); put(t82341, Value(5.0), t82340); t82340; }); });
return c2_44741;
}
Value w5421(const Call& c) { (void)c;  return Value(f5421(c[0])); }
// function 162454
Value w5465(const Call& c) { (void)c;   const Value was_45178 = c.fn->held_()[0];  Value q3_45185 = c[0]; 
return Value(({ Value t83152 = get(q3_45185, NM(1633), SITE(51795)); !equal(t83152, ({ Value t83150; t83150 = ({ const Value t83151 = was_45178; if (t83151.none()) goto L83149; get(t83151, NM(1633), SITE(51796)); }); L83149: t83150; })); }));
}
// putBack 171740
Value f5550(Value c2_45747, Value kept17_45748, Box* FAULTS2_45662, Box* OWNED2_45719, Box* bodily_45720) { 
Value o_45749 = get(c2_45747, NM(584), SITE(52644)); Value box11_45750 = get(c2_45747, NM(2008), SITE(52645)); Value whine_45751 = ({ const Value t84099 = get(c2_45747, NM(2147), SITE(52646)); ({ const Value t84100[] = {Value(function(w5551, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0), o_45749, c2_45747}, 2))}; invoke(t84099, NM(70), SITE(52647), t84100, uint32_t(1)); }); });
for (Walk t84101(OWNED2_45719->v); t84101.next();) { Value f3_45754 = t84101.now();
if (({ Value t84102 = element(o_45749, f3_45754); !equal(t84102, ({ 0.0; undefined; })); })) {
(void)({ const Value t84103 = element(o_45749, f3_45754); put(c2_45747, f3_45754, t84103); t84103; });
} else {
(void)eraseAt(c2_45747, f3_45754);
}
}
(void)({ const Value t84110 = ({ Arr* t84104 = array(2); spread(t84104, ({ const Value t84105 = get(c2_45747, NM(2147), SITE(52648)); ({ const Value t84106[] = {bodily_45720->v}; invoke(t84105, NM(70), SITE(52649), t84106, uint32_t(1)); }); })); spread(t84104, (truthy(kept17_45748) ? ({ Arr* t84107 = array(2); spread(t84107, ({ const Value t84108 = get(o_45749, NM(2147), SITE(52650)); ({ const Value t84109[] = {Value(function(w5553, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0)}, 2))}; invoke(t84108, NM(70), SITE(52651), t84109, uint32_t(1)); }); })); spread(t84107, whine_45751); Value{t84107}; }) : get(o_45749, NM(2147), SITE(52652)))); Value{t84104}; }); set(c2_45747, NM(2147), t84110, SITE(52653)); t84110; });
if (truthy(kept17_45748)) {
(void)({ const Value t84111 = box11_45750; set(c2_45747, NM(2008), t84111, SITE(52654)); t84111; });
}
(void)({ const Value t84112 = get(o_45749, NM(2104), SITE(52655)); set(c2_45747, NM(2104), t84112, SITE(52656)); t84112; });
(void)eraseName(get(c2_45747, NM(815), SITE(52657)), NM(2070));
if (truthy(get(get(o_45749, NM(815), SITE(52658)), NM(2070), SITE(52659)))) {
(void)({ Value t84114 = get(c2_45747, NM(815), SITE(52662)); ({ const Value t84113 = get(get(o_45749, NM(815), SITE(52660)), NM(2070), SITE(52661)); set(t84114, NM(2070), t84113, SITE(52663)); t84113; }); });
}
(void)eraseName(c2_45747, NM(584));
(void)eraseName(c2_45747, NM(692));
(void)eraseName(c2_45747, NM(81));
(void)({ const Value t84115 = null; set(c2_45747, NM(2148), t84115, SITE(52664)); t84115; });
return undefined;
}
// luck 172058
Value f5571(Value n3_45810, Box* die2_45678, Value s2_45804, Value now5_45805) { 
return ({ const Value t84344[] = {({ const Value t84345 = get(s2_45804, NM(516), SITE(52945)); truthy(t84345) ? t84345 : Value(1.0); }), now5_45805, n3_45810}; call(die2_45678->v, undefined, t84344, uint32_t(3)); });
}
// function 172082
Value w5574(const Call& c) { (void)c;   const Value s2_45804 = c.fn->held_()[0];  Value id_45826 = c[0]; 
return Value(less(get(element(get(s2_45804, NM(2181), SITE(52954)), id_45826), NM(117), SITE(52955)), Value(0.0), 1));
}
// ok 172009
Value w5654(const Call& c) { (void)c;   Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_46038 = c[0]; 
return f5657(s2_46038, own9_45673, stamp3_45672);
}
// function 173675
Value w5766(const Call& c) { (void)c;     Value d_46410 = c[0]; 
return get(d_46410, NM(2023), SITE(54427));
}
// function 176549
Value w5977(const Call& c) { (void)c;     Value x_47190 = c[0]; 
return ({ const Value t88941 = ({ Value t88937; t88937 = ({ const Value t88938 = get(x_47190, NM(2123), SITE(57388)); if (t88938.none()) goto L88936; lengthOf(t88938, SITE(57389)); }); L88936: t88937; }); !truthy(t88941) ? t88941 : ({ const Value t88939 = regex(TX(3969), ""); ({ const Value t88940[] = {get(x_47190, NM(442), SITE(57390))}; invoke(t88939, NM(72), SITE(57391), t88940, uint32_t(1)); }); }); });
}
// function 177473
Value w6028(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47326 = c.fn->held_()[0]; const Value h4_47327 = c.fn->held_()[1]; const Value lo_47336 = c.fn->held_()[2]; const Value up6_47335 = c.fn->held_()[3]; const Value d_47331 = c.fn->held_()[4]; const Value wet7_47333 = c.fn->held_()[5]; const Value t_47329 = c.fn->held_()[6]; const Value where_47330 = c.fn->held_()[7]; const double g_47338 = num(c.fn->held_()[8]); const Value dim15_47337 = c.fn->held_()[9]; const Value s2_47328 = c.fn->held_()[10];  Value p2_47344 = c[0]; 
(void)({ const Value t89303 = p2_47344; ({ const Value t89304[] = {Value(0.0), Value(0.0), w_47326, h4_47327, ({ const Value t89305 = p2_47344; ({ const Value t89306[] = {Value(0.0), Value(0.0), Value(0.0), h4_47327, listed({Value(0.0), ({ const Value t89307[] = {lo_47336}; call(G.css9_6041, undefined, t89307, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t89308[] = {up6_47335}; call(G.css9_6041, undefined, t89308, uint32_t(1)); })})}; invoke(t89305, NM(127), SITE(57678), t89306, uint32_t(6)); }); }), Value(0.0)}; invoke(t89303, NM(61), SITE(57679), t89304, uint32_t(6)); }); });
if ((less(d_47331, Value(0.35), 0) && !truthy(wet7_47333))) {
{ double n3_47345 = 0.0;
for (; (n3_47345 < 9.0); (n3_47345 = (n3_47345 + 1.0))) {
(void)({ const Value t89310 = p2_47344; ({ const Value t89311[] = {Value(((Jmod((n3_47345 * 37.0), 100.0) / 100.0) * num(w_47326))), Value((num(h4_47327) * (0.55 + (Jmod((n3_47345 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4084), Value(({ double t89313 = ((0.35 - num(d_47331)) * 2.0); (t89313 * (0.6 + (0.4 * std::sin(({ double t89312 = (num(t_47329) * 2.0); (t89312 + n3_47345); }))))); })), TX(22)}), Value(0.0)}; invoke(t89310, NM(61), SITE(57680), t89311, uint32_t(6)); }); });
} }
}
{ double n3_47346 = 0.0;
for (; (n3_47346 < 3.0); (n3_47346 = (n3_47346 + 1.0))) {
{
double a2_47347 = ((Jmod(({ double t89316 = (n3_47346 * 0.41); (t89316 + ({ double t89315 = (num(t_47329) * 0.006); (t89315 * (1.0 + (n3_47346 * 0.3))); })); }), 1.4) - 0.2) * num(w_47326));
for (Walk t89317(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t89317.next();) { const Value t89318 = listOf(t89317.now()); Value x_47348 = element(t89318, 0.0); Value y_47349 = element(t89318, 1.0); Value r4_47350 = element(t89318, 2.0);
(void)({ const Value t89319 = p2_47344; ({ const Value t89320[] = {add(Value(a2_47347), x_47348), add(Value((num(h4_47327) * (0.78 - (n3_47346 * 0.1)))), y_47349), r4_47350, Value((num(r4_47350) * 0.45)), ({ const Value t89321[] = {({ const Value t89322[] = {lo_47336, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_47331)))}; call(G.mixc15_6040, undefined, t89322, uint32_t(3)); }), Value(0.55)}; call(G.css9_6041, undefined, t89321, uint32_t(2)); }), Value(0.0)}; invoke(t89319, NM(472), SITE(57681), t89320, uint32_t(6)); }); });
}
}
} }
if (equal(where_47330, TX(3123))) {
{
(void)({ const Value t89323 = p2_47344; ({ const Value t89324[] = {glue({TX(89), Value((num(w_47326) * 0.62)), TX(67), Value(g_47338), TX(1829), Value((num(h4_47327) * 0.55)), TX(473), Value((num(w_47326) * 0.8)), TX(67), Value((num(h4_47327) * 0.7)), TX(473), w_47326, TX(67), Value((num(h4_47327) * 0.56)), TX(1829), Value(g_47338), TX(4008)}), f6026(listed({Value(120.0), Value(84.0), Value(70.0)}), d_47331), Value(0.0)}; invoke(t89323, NM(473), SITE(57682), t89324, uint32_t(3)); }); });
(void)({ const Value t89325 = p2_47344; ({ const Value t89326[] = {Value((num(w_47326) * 0.74)), Value((num(h4_47327) * 0.36)), Value(0.1), Value(0.12), (less(d_47331, Value(0.4), 0) ? TX(4085) : f6026(listed({Value(70.0), Value(80.0), Value(88.0)}), d_47331)), Value(0.0)}; invoke(t89325, NM(61), SITE(57683), t89326, uint32_t(6)); }); });
(void)({ const Value t89327 = p2_47344; ({ const Value t89328[] = {glue({TX(89), Value((num(w_47326) * 0.2)), TX(67), Value(g_47338), TX(393), Value((num(w_47326) * 0.1)), TX(67), Value((num(h4_47327) * 0.5)), TX(67), Value(((num(w_47326) * 0.2) + (0.01 * std::sin(num(t_47329))))), TX(67), Value((num(h4_47327) * 0.82)), TX(393), Value((num(w_47326) * 0.3)), TX(67), Value((num(h4_47327) * 0.5)), TX(67), Value((num(w_47326) * 0.24)), TX(67), Value(g_47338), TX(4008)}), f6026(listed({Value(74.0), Value(98.0), Value(62.0)}), d_47331), Value(0.0)}; invoke(t89327, NM(473), SITE(57684), t89328, uint32_t(3)); }); });
{ double a2_47351 = 0.0;
for (; less(Value(a2_47351), w_47326, 0); (void)(a2_47351 = (a2_47351 + 0.075))) {
(void)({ const Value t89330 = p2_47344; ({ const Value t89331[] = {Value(a2_47351), Value((g_47338 - 0.02)), Value(0.062), Value(({ double t89332 = (num(h4_47327) * 0.2); (t89332 + (Jmod((a2_47351 * 40.0), 3.0) * 0.004)); })), f6026(listed({Value(128.0), Value(112.0), Value(92.0)}), d_47331), Value(0.0)}; invoke(t89330, NM(61), SITE(57685), t89331, uint32_t(6)); }); });
} }
(void)({ const Value t89333 = p2_47344; ({ const Value t89334[] = {Value(0.0), Value(0.0), w_47326, Value(g_47338), f6026(listed({Value(126.0), Value(120.0), Value(108.0)}), d_47331), Value(0.0)}; invoke(t89333, NM(61), SITE(57686), t89334, uint32_t(6)); }); });
if (!equal(get(s2_47328, NM(1843), SITE(57687)), Value(false))) {
(void)f6030(p2_47344, g_47338, equal(get(s2_47328, NM(1843), SITE(57688)), TX(3021)), dim15_47337);
}
if (truthy(get(s2_47328, NM(1572), SITE(57689)))) {
(void)({ const Value t89335[] = {p2_47344, Value((num(w_47326) * 0.6)), Value((g_47338 * 0.38)), Value(0.135), get(s2_47328, NM(1572), SITE(57690)), get(s2_47328, NM(1144), SITE(57691))}; call(G.wreck_8373, undefined, t89335, uint32_t(6)); });
}
if ((!equal(get(s2_47328, NM(1843), SITE(57692)), Value(false)) && less(d_47331, Value(0.35), 0))) {
(void)({ const Value t89336 = p2_47344; ({ const Value t89337[] = {Value(0.2), Value((g_47338 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t89336, NM(470), SITE(57693), t89337, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t89338(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t89338.next();) { const Value t89339 = listOf(t89338.now()); Value a2_47353 = element(t89339, 0.0); Value b_47354 = element(t89339, 1.0); Value z_47355 = element(t89339, 2.0);
{
(void)({ const Value t89340 = p2_47344; ({ const Value t89341[] = {Value((num(a2_47353) * num(w_47326))), Value(g_47338), Value((num(b_47354) * num(w_47326))), Value(((num(z_47355) * num(h4_47327)) - g_47338)), f6026(({ const Value t89343 = ({ Value t89342 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t89342, double(i32((num(a2_47353) * 4.0)) | i32(0.0))); }); truthy(t89343) ? t89343 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_47331), Value(0.0)}; invoke(t89340, NM(61), SITE(57694), t89341, uint32_t(6)); }); });
{ double y_47356 = (g_47338 + 0.07);
for (; ({ double t89345 = y_47356; (t89345 < ((num(z_47355) * num(h4_47327)) - 0.06)); }); (void)(y_47356 = (y_47356 + 0.12))) {
{ double u2_47357 = ((num(a2_47353) * num(w_47326)) + 0.04);
for (; ({ double t89347 = u2_47357; (t89347 < ((num(add(a2_47353, b_47354)) * num(w_47326)) - 0.05)); }); (void)(u2_47357 = (u2_47357 + 0.09))) {
(void)({ const Value t89348 = p2_47344; ({ const Value t89349[] = {Value(u2_47357), Value(y_47356), Value(0.04), Value(0.06), (truthy(({ const bool t89351 = less(d_47331, Value(0.45), 0); !t89351 ? Value(t89351) : Value(Jmod(double(i32(({ double t89350 = (u2_47357 * 97.0); (t89350 + (y_47356 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(4085) : f6026(listed({Value(64.0), Value(76.0), Value(86.0)}), d_47331)), Value(0.0)}; invoke(t89348, NM(61), SITE(57695), t89349, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t89352 = p2_47344; ({ const Value t89353[] = {Value(0.0), Value(0.0), w_47326, Value(g_47338), f6026(listed({Value(92.0), Value(96.0), Value(98.0)}), d_47331), Value(0.0)}; invoke(t89352, NM(61), SITE(57696), t89353, uint32_t(6)); }); });
(void)({ const Value t89354 = p2_47344; ({ const Value t89355[] = {Value(0.0), Value((g_47338 - 0.012)), w_47326, Value(0.024), f6026(listed({Value(150.0), Value(150.0), Value(146.0)}), d_47331), Value(0.0)}; invoke(t89354, NM(61), SITE(57697), t89355, uint32_t(6)); }); });
double u_47352 = (Jmod(num(t_47329), 23.0) / 6.0);
if ((u_47352 < 1.0)) {
(void)({ const Value t89356 = p2_47344; ({ const Value t89357[] = {({ Value t89358 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t89358, Jmod(std::floor((num(t_47329) / 23.0)), 4.0)); }), ({ const Value t89359[] = {Value((-0.7)), add(w_47326, Value(0.2)), Value(u_47352)}; call(G.mix7_2423, undefined, t89359, uint32_t(3)); }), Value((g_47338 * 0.35)), Value(0.15), made(SHAPE(990), {Value(Jmod(std::floor((num(t_47329) / 23.0)), 2.0)), Value(1.0), Value(((-u_47352) * 50.0)), Value(less(d_47331, Value(0.4), 0))})}; invoke(t89356, NM(1146), SITE(57698), t89357, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t89361 = get(s2_47328, NM(459), SITE(57699)); !truthy(t89361) ? t89361 : Value(({ Value t89360 = get(get(s2_47328, NM(459), SITE(57700)), NM(174), SITE(57701)); !equal(t89360, ({ 0.0; undefined; })); })); }))) {
{
double u_47358 = ((num(t_47329) - num(get(get(s2_47328, NM(459), SITE(57702)), NM(174), SITE(57703)))) / 7.0);
if (((u_47358 > 0.0) && (u_47358 < 1.0))) {
(void)({ const Value t89362 = p2_47344; ({ const Value t89363[] = {get(get(s2_47328, NM(459), SITE(57704)), NM(532), SITE(57705)), ({ const Value t89364[] = {add(w_47326, Value(0.1)), Value((-0.8)), Value(u_47358)}; call(G.mix7_2423, undefined, t89364, uint32_t(3)); }), Value((g_47338 * 0.12)), Value(0.17), made(SHAPE(991), {({ const Value t89365 = get(get(s2_47328, NM(459), SITE(57706)), NM(1232), SITE(57707)); truthy(t89365) ? t89365 : Value(0.0); }), Value(1.0), Value((u_47358 * 40.0)), Value(1.0), Value(less(d_47331, Value(0.4), 0))})}; invoke(t89362, NM(1146), SITE(57708), t89363, uint32_t(5)); }); });
}
}
}
if (equal(wet7_47333, Value(1.0))) {
{ double n3_47359 = 0.0;
for (; (n3_47359 < 34.0); (n3_47359 = (n3_47359 + 1.0))) {
{
double a2_47360 = ((Jmod((n3_47359 * 61.0), 100.0) / 100.0) * num(w_47326)); double b_47361 = (num(h4_47327) - Jmod(({ double t89367 = ((Jmod((n3_47359 * 37.0), 100.0) / 100.0) * num(h4_47327)); (t89367 + (num(t_47329) * 2.6)); }), num(h4_47327)));
(void)({ const Value t89368 = p2_47344; ({ const Value t89369[] = {listed({listed({Value(a2_47360), Value(b_47361)}), listed({Value((a2_47360 - 0.008)), Value((b_47361 - 0.05))})}), TX(4086), Value(0.004)}; invoke(t89368, NM(117), SITE(57709), t89369, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47333, Value(2.0))) {
{ double n3_47362 = 0.0;
for (; (n3_47362 < 34.0); (n3_47362 = (n3_47362 + 1.0))) {
{
double a2_47363 = Jmod(({ double t89372 = ((Jmod((n3_47362 * 61.0), 100.0) / 100.0) * num(w_47326)); (t89372 + (0.03 * std::sin(({ double t89371 = (num(t_47329) * 0.8); (t89371 + n3_47362); })))); }), num(w_47326)); double b_47364 = (num(h4_47327) - Jmod(({ double t89374 = ((Jmod((n3_47362 * 37.0), 100.0) / 100.0) * num(h4_47327)); (t89374 + ({ double t89373 = (num(t_47329) * 0.22); (t89373 * (1.0 + (Jmod(n3_47362, 3.0) * 0.2))); })); }), num(h4_47327)));
(void)({ const Value t89375 = p2_47344; ({ const Value t89376[] = {Value(a2_47363), Value(b_47364), Value(0.012), Value(0.012), TX(4087), Value(0.0)}; invoke(t89375, NM(61), SITE(57710), t89376, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_47333, Value(3.0))) {
(void)({ const Value t89377 = p2_47344; ({ const Value t89378[] = {Value(0.0), Value(0.0), w_47326, h4_47327, ({ const Value t89379[] = {({ const Value t89380[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47331}; call(G.mixc15_6040, undefined, t89380, uint32_t(3)); }), Value(0.62)}; call(G.css9_6041, undefined, t89379, uint32_t(2)); }), Value(0.0)}; invoke(t89377, NM(61), SITE(57711), t89378, uint32_t(6)); }); });
}
if (equal(wet7_47333, Value(2.0))) {
(void)({ const Value t89381 = p2_47344; ({ const Value t89382[] = {Value(0.0), Value(0.0), w_47326, Value((g_47338 * 0.5)), f6026(listed({Value(232.0), Value(238.0), Value(242.0)}), d_47331), Value(0.0)}; invoke(t89381, NM(61), SITE(57712), t89382, uint32_t(6)); }); });
}
return undefined;
}
// function 177671
Value w6052(const Call& c) { (void)c;   const Value u_47462 = c.fn->held_()[0]; const Value v_47463 = c.fn->held_()[1]; const Value n3_47465 = c.fn->held_()[2]; const Value s2_47412 = c.fn->held_()[3];  Value p3_47466 = c[0]; 
(void)({ const Value t89559 = p3_47466; ({ const Value t89560[] = {Value(0.0), Value(0.0), u_47462, v_47463, TX(4140)}; invoke(t89559, NM(61), SITE(57828), t89560, uint32_t(5)); }); });
(void)({ const Value t89561 = p3_47466; ({ const Value t89562[] = {Value(0.01), Value(0.014), Value((num(u_47462) - 0.02)), Value((num(v_47463) - 0.024)), element(listed({TX(4141), TX(4142), TX(4016)}), n3_47465), Value(0.0)}; invoke(t89561, NM(61), SITE(57829), t89562, uint32_t(6)); }); });
(void)({ const Value t89563 = p3_47466; ({ const Value t89564[] = {((equal(n3_47465, Value(0.0)) && !looseEqual(get(s2_47412, NM(2413), SITE(57831)), null)) ? get(s2_47412, NM(2413), SITE(57830)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_47465)), Value(0.05), Value(0.03), Value((truthy(n3_47465) ? 0.024 : 0.032)), made(SHAPE(986), {Value(1.0), Value(0.0)})}; invoke(t89563, NM(1146), SITE(57832), t89564, uint32_t(5)); }); });
if ((!truthy(n3_47465) && !looseEqual(get(s2_47412, NM(2413), SITE(57833)), null))) {
{
(void)({ const Value t89565 = p3_47466; ({ const Value t89566[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(4143), Value(0.016)}; invoke(t89565, NM(117), SITE(57834), t89566, uint32_t(3)); }); });
(void)({ const Value t89567 = p3_47466; ({ const Value t89568[] = {Value(0.035), Value(0.088), Value(0.011), TX(4144), Value(0.0)}; invoke(t89567, NM(171), SITE(57835), t89568, uint32_t(5)); }); });
}
}
return undefined;
}
// onStand 178281
Value f6112(Value p_47637, Value u_47638) { 
(void)({ const Value t89945 = p_47637; ({ const Value t89946[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t89945, NM(239), SITE(58101), t89946, uint32_t(3)); }); });
(void)({ const Value t89947 = p_47637; ({ const Value t89948[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1843), Value(0.05)}; invoke(t89947, NM(496), SITE(58102), t89948, uint32_t(3)); }); });
(void)({ const Value t89949 = p_47637; ({ const Value t89950[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1843), Value(0.055)}; invoke(t89949, NM(496), SITE(58103), t89950, uint32_t(3)); }); });
for (Walk t89951(listed({Value(0.02), Value(0.94)})); t89951.next();) { Value q2_47639 = t89951.now();
(void)({ const Value t89952 = p_47637; ({ const Value t89953[] = {q2_47639, Value(0.035), Value(0.035), TX(681)}; invoke(t89952, NM(171), SITE(58104), t89953, uint32_t(4)); }); });
}
(void)({ const Value t89954 = p_47637; ({ const Value t89955[] = {Value(0.42), Value(0.62), Value(function(w6113, "", 1, {u_47638}, 2))}; invoke(t89954, NM(638), SITE(58105), t89955, uint32_t(3)); }); });
return undefined;
}
// swap2 179542
Value f6224(Value c2_48031) { Globals& G = *now_; 
const Value t90822 = c2_48031; needObject(t90822); Value G23_48032 = get(t90822, NM(678), SITE(58572)); Value i1_48033 = ({ const Value t90823 = get(c2_48031, NM(2432), SITE(58573)); !t90823.none() ? t90823 : get(G23_48032, NM(532), SITE(58574)); }); Value i2_48034 = ({ const Value t90824 = get(c2_48031, NM(2433), SITE(58575)); !t90824.none() ? t90824 : get(G23_48032, NM(532), SITE(58576)); }); Value H1_48035 = element(({ const Value t90825[] = {i1_48033}; call(G.engineSize_2449, undefined, t90825, uint32_t(1)); }), 1.0); Value H22_48036 = element(({ const Value t90826[] = {i2_48034}; call(G.engineSize_2449, undefined, t90826, uint32_t(1)); }), 1.0); Value d_48037 = ({ const Value t90827[] = {G23_48032}; call(G.side6_6156, undefined, t90827, uint32_t(1)); }); double y02_48038 = (0.24 + G.DECK3_6112); Value clear2_48039 = add(({ Value t90828 = get(G23_48032, NM(2419), SITE(58577)); add(t90828, Value(G.DECK3_6112)); }), Value(0.12)); Value far8_48040 = (less(d_48037, Value(0.0), 1) ? get(G23_48032, NM(166), SITE(58578)) : get(G23_48032, NM(394), SITE(58579))); Value mx_48041 = add(far8_48040, Value((num(d_48037) * 0.62))); Value near14_48042 = listed({({ Value t90829 = get(G23_48032, NM(2149), SITE(58580)); add(t90829, Value((num(d_48037) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_48043 = listed({get(G23_48032, NM(186), SITE(58581)), Value(1.25), Value(1.05)});
return made(SHAPE(1027), {TX(3020), listed({Value(3.75), Value(8.7)}), Value(function(w6225, "view", 1, {near14_48042, all6_48043}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(3160), TX(3020)}), listed({Value(8.7), TX(3160), TX(3027)}), listed({Value(11.3), TX(3160), TX(4394)})}), ({ Arr* t90830 = array(6); spread(t90830, ({ const Value t90831[] = {Value(0.3), Value(2.1)}; call(G.hauled_6159, undefined, t90831, uint32_t(2)); })); t90830->push(listed({Value(2.36), TX(4249), Value((-5.0)), Value(0.5), Value(3.64)})); t90830->push(listed({Value(3.86), TX(4249), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t90830, ({ const Value t90832[] = {Value(5.4), Value(7.0)}; call(G.hauled_6159, undefined, t90832, uint32_t(2)); })); t90830->push(listed({Value(7.58), TX(4249), Value((-5.0)), Value(0.5), Value(8.53)})); t90830->push(listed({Value(11.4), TX(1240)})); Value{t90830}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6226, "at", 1, {Value(y02_48038), clear2_48039, far8_48040, d_48037, mx_48041, G23_48032, i1_48033, i2_48034, H1_48035, H22_48036}, 0))});
}
Value w6224(const Call& c) { (void)c;  return Value(f6224(c[0])); }
// function 179946
Value w6253(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48170 = c[0]; 
(void)({ const Value t91218 = p2_48170; ({ const Value t91219[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t91218, NM(239), SITE(58792), t91219, uint32_t(3)); }); });
(void)({ const Value t91220 = p2_48170; ({ const Value t91221[] = {TX(4431), ({ const Value t91222 = p2_48170; ({ const Value t91223[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t91224[] = {TX(4432)}; call(dim15_48099, undefined, t91224, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t91225[] = {TX(4433)}; call(dim15_48099, undefined, t91225, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t91226[] = {TX(4291)}; call(dim15_48099, undefined, t91226, uint32_t(1)); })})}; invoke(t91222, NM(127), SITE(58793), t91223, uint32_t(7)); }); })}; invoke(t91220, NM(473), SITE(58794), t91221, uint32_t(2)); }); });
(void)({ const Value t91227 = p2_48170; ({ const Value t91228[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t91229[] = {TX(1903)}; call(dim15_48099, undefined, t91229, uint32_t(1)); })}; invoke(t91227, NM(61), SITE(58795), t91228, uint32_t(5)); }); });
return undefined;
}
// function 180695
Value w6300(const Call& c) { (void)c;     Value p2_48315 = c[0]; 
return ({ const Value t91818 = listed({listed({TX(4559), TX(1903)}), listed({TX(4560), TX(4148)}), listed({TX(4561), TX(1832)})}); ({ const Value t91819[] = {Value(function(w6301, "", 2, {p2_48315}, 2))}; invoke(t91818, NM(21), SITE(59085), t91819, uint32_t(1)); }); });
}
// function 181036
Value w6335(const Call& c) { (void)c;     Value p2_48386 = c[0]; 
(void)({ const Value t92059 = p2_48386; ({ const Value t92060[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4568)}; invoke(t92059, NM(61), SITE(59229), t92060, uint32_t(5)); }); });
(void)({ const Value t92061 = p2_48386; ({ const Value t92062[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4622), Value(0.0)}; invoke(t92061, NM(61), SITE(59230), t92062, uint32_t(6)); }); });
(void)({ const Value t92063 = listed({listed({TX(4143), Value(0.1), TX(4623)}), listed({TX(4624), Value(0.2), TX(4625)}), listed({TX(4626), Value(0.3), TX(4390)})}); ({ const Value t92064[] = {Value(function(w6336, "", 1, {p2_48386}, 2))}; invoke(t92063, NM(21), SITE(59231), t92064, uint32_t(1)); }); });
(void)({ const Value t92065 = p2_48386; ({ const Value t92066[] = {TX(4627), Value(0.2), Value((-0.035)), Value(0.034), TX(4485)}; invoke(t92065, NM(174), SITE(59232), t92066, uint32_t(5)); }); });
return undefined;
}
// diesel 181315
Value f6353(Value p_48437, Value s2_48438) { Globals& G = *now_; if (missing(s2_48438)) s2_48438 = Value(object()); 
(void)({ const Value t92200 = p_48437; ({ const Value t92201[] = {Value(0.0), Value(0.0), Value(function(w6354, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t92200, NM(638), SITE(59294), t92201, uint32_t(6)); }); });
double a2_48439 = (-0.66);
{ double n3_48442 = 0.0;
for (; (n3_48442 < 9.0); (n3_48442 = (n3_48442 + 1.0))) {
(void)({ const Value t92203 = p_48437; ({ const Value t92204[] = {Value(((a2_48439 + 0.06) + (n3_48442 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4659), Value(0.0)}; invoke(t92203, NM(61), SITE(59295), t92204, uint32_t(6)); }); });
} }
Value R6_48440 = ({ const Value t92205[] = {Value(9.0)}; call(G.rng6_6244, undefined, t92205, uint32_t(1)); });
if (!equal(get(s2_48438, NM(1189), SITE(59296)), Value(0.0))) {
{ double n3_48443 = 0.0;
for (; (n3_48443 < 4.0); (n3_48443 = (n3_48443 + 1.0))) {
{
double x_48444 = (((a2_48439 + 0.19) + (n3_48443 * 0.135)) + 0.02);
(void)({ const Value t92207 = p_48437; ({ const Value t92208[] = {Value((x_48444 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R6_48440, undefined, nullptr, uint32_t(0)))))), TX(4648), Value(0.0)}; invoke(t92207, NM(61), SITE(59297), t92208, uint32_t(6)); }); });
{ double e_48445 = 0.0;
for (; (e_48445 < 7.0); (e_48445 = (e_48445 + 1.0))) {
{
double q2_48446 = ((x_48444 - 0.012) + (e_48445 * 0.008)); double h4_48447 = (0.06 + (0.11 * num(call(R6_48440, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t92210 = p_48437; ({ const Value t92211[] = {glue({TX(89), Value(q2_48446), TX(4660), Value((q2_48446 + 0.01)), TX(67), Value((0.3 + (h4_48447 * 0.6))), TX(67), Value((q2_48446 + ((num(call(R6_48440, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(67), Value((0.3 + h4_48447))}), Value(0.0), (truthy(double(i32(e_48445) & i32(1.0))) ? TX(4661) : TX(4662)), Value(0.007)}; invoke(t92210, NM(473), SITE(59298), t92211, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t92212 = p_48437; ({ const Value t92213[] = {Value((a2_48439 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1871), Value(0.0), Value(0.01)}; invoke(t92212, NM(61), SITE(59299), t92213, uint32_t(7)); }); });
(void)({ const Value t92214 = p_48437; ({ const Value t92215[] = {glue({TX(89), Value((a2_48439 + 1.05)), TX(4663), Value((a2_48439 + 1.17)), TX(4664)}), Value(0.0), TX(1871), Value(0.009)}; invoke(t92214, NM(473), SITE(59300), t92215, uint32_t(4)); }); });
(void)({ const Value t92216 = p_48437; ({ const Value t92217[] = {Value((a2_48439 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1882), Value(0.0)}; invoke(t92216, NM(61), SITE(59301), t92217, uint32_t(6)); }); });
{ double n3_48448 = 0.0;
for (; (n3_48448 < 12.0); (n3_48448 = (n3_48448 + 1.0))) {
{
double x_48449 = ((a2_48439 + 0.1) + (num(call(R6_48440, undefined, nullptr, uint32_t(0))) * 1.1)); double y_48450 = (0.675 + (num(call(R6_48440, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t92219 = p_48437; ({ const Value t92220[] = {listed({listed({Value(x_48449), Value(y_48450)}), listed({Value(((x_48449 + 0.03) + (num(call(R6_48440, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_48450 + ((num(call(R6_48440, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1870), Value(0.004)}; invoke(t92219, NM(117), SITE(59302), t92220, uint32_t(3)); }); });
}
} }
for (Walk t92221(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t92221.next();) { const Value t92222 = listOf(t92221.now()); Value n3_48451 = element(t92222, 0.0); Value x_48452 = element(t92222, 1.0);
(void)({ const Value t92223 = p_48437; ({ const Value t92224[] = {add(Value(a2_48439), x_48452), Value(0.71), Value(function(w6355, "", 1, {n3_48451}, 2))}; invoke(t92223, NM(638), SITE(59303), t92224, uint32_t(3)); }); });
}
return undefined;
}
// at 182103
Value w6433(const Call& c) { Globals& G = *now_; (void)c;   const double dies_48677 = num(c.fn->held_()[0]); const Value X_48676 = c.fn->held_()[1]; const Value G23_48675 = c.fn->held_()[2]; const Value d_48673 = c.fn->held_()[3]; const Value pitch_48681 = c.fn->held_()[4]; const double len3_48678 = num(c.fn->held_()[5]);  Value t_48684 = c[0]; 
Value run9_48685 = ({ const Value t92750[] = {t_48684, Value(0.6), Value(dies_48677)}; call(G.on7_6243, undefined, t92750, uint32_t(3)); }); Value bad_48686 = ({ const Value t92751[] = {t_48684, Value((dies_48677 - 1.6)), Value(dies_48677)}; call(G.on7_6243, undefined, t92751, uint32_t(3)); }); double hop2_48687 = Jmax(0.0, (1.0 - (std::fabs((num(t_48684) - dies_48677)) * 7.0))); double j_48688 = (truthy(run9_48685) ? ({ double t92752 = (truthy(bad_48686) ? 0.016 : 0.007); (t92752 * std::sin((num(t_48684) * (truthy(bad_48686) ? 47.0 : 83.0)))); }) : 0.0); Value y_48689 = ({ Value t92753 = listed({listed({Value(0.0), X_48676, TX(1213)}), listed({Value(3.4), X_48676, TX(4715)}), listed({Value((dies_48677 + 0.4)), X_48676, TX(509)}), listed({Value(10.6), Value((num(X_48676) - 0.3)), TX(4392)}), listed({Value(12.0), Value((num(X_48676) - 0.3)), TX(1126)}), listed({Value(14.4), Value((num(X_48676) - 0.3)), TX(1379)})}); f6115(t_48684, TX(3155), t92753, made(SHAPE(273), {Value((-1.0))})); }); Value z_48690 = ({ Value t92754 = listed({listed({Value(0.0), add(X_48676, Value(0.85)), TX(1240)}), listed({Value(3.4), add(X_48676, Value(0.85)), TX(1265)}), listed({Value((dies_48677 - 0.5)), add(X_48676, Value(0.85)), TX(509)}), listed({Value((dies_48677 + 0.4)), add(X_48676, Value(0.85)), TX(1386)}), listed({Value(11.4), add(X_48676, Value(0.85)), TX(1446)})}); f6115(t_48684, TX(3071), t92754, made(SHAPE(273), {Value((-1.0))})); });
if (equal(get(y_48689, NM(361), SITE(59615)), TX(4715))) {
{
(void)({ const Value t92755 = TX(509); set(y_48689, NM(361), t92755, SITE(59616)); t92755; });
(void)({ const Value t92756 = made(SHAPE(1065), {Value(((-0.18) + (0.05 * std::sin((num(t_48684) * 9.0)))))}); set(y_48689, NM(892), t92756, SITE(59617)); t92756; });
}
}
if (truthy(({ const Value t92757[] = {t_48684, Value(10.7), Value(12.0)}; call(G.on7_6243, undefined, t92757, uint32_t(3)); }))) {
(void)({ double t92760 = (num(get(G23_48675, NM(166), SITE(59618))) - 0.02); f6116(y_48689, Value(t92760), ({ const Value t92758[] = {Value(0.3), Value(1.1), ({ const Value t92759[] = {t_48684, Value(11.3), Value(12.0)}; call(G.S37_6242, undefined, t92759, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92758, uint32_t(3)); }), undefined); });
}
return made(SHAPE(1067), {({ Obj* t92761 = object(4); copyInto(t92761, ({ const Value t92762[] = {d_48673}; call(G.low7_6264, undefined, t92762, uint32_t(1)); })); t92761->put(NM(98), run9_48685); t92761->put(NM(2450), Value(j_48688)); t92761->put(NM(380), Value((num(pitch_48681) - (0.02 * hop2_48687)))); Value{t92761}; }), listed({z_48690, y_48689}), listed({({ const Value t92763[] = {d_48673, G23_48675, Value((num(pitch_48681) - (0.02 * hop2_48687))), Value(0.0), Value(j_48688), made(SHAPE(1068), {Value(f6431(t_48684, dies_48677))})}; call(G.ghost_6267, undefined, t92763, uint32_t(6)); })}), ({ const Value t92766 = ({ const Value t92764 = listed({Value(9.2), Value(9.9)}); ({ const Value t92765[] = {Value(function(w6434, "", 1, {t_48684}, 2))}; invoke(t92764, NM(70), SITE(59619), t92765, uint32_t(1)); }); }); ({ const Value t92767[] = {Value(function(w6435, "", 1, {G23_48675}, 2))}; invoke(t92766, NM(16), SITE(59620), t92767, uint32_t(1)); }); }), made(SHAPE(1055), {Value(({ Value t92770 = ({ const Value t92768[] = {t_48684, Value(1.6), Value(3.0)}; call(G.S37_6242, undefined, t92768, uint32_t(3)); }); (num(t92770) * (1.0 - num(({ const Value t92769[] = {t_48684, Value(12.0), Value(13.5)}; call(G.S37_6242, undefined, t92769, uint32_t(3)); })))); }))}), Value(function(w6438, "fx", 2, {t_48684, Value(dies_48677), G23_48675, d_48673, Value(len3_48678)}, 2)), listed({Value(function(w6439, "", 1, {t_48684, X_48676}, 2))})});
}
// function 182110
Value w6436(const Call& c) { (void)c;   const Value G23_48675 = c.fn->held_()[0];  Value p_48693 = c[0]; 
return ({ const Value t92772 = p_48693; ({ const Value t92773[] = {add(get(G23_48675, NM(166), SITE(59621)), Value(0.1)), Value(1.36), Value(function(w6437, "", 1, {}, 2))}; invoke(t92772, NM(638), SITE(59622), t92773, uint32_t(3)); }); });
}
// room6 182513
Value w6549(const Call& c) { Globals& G = *now_; (void)c;     Value x_49077 = c[0]; Value V5_49078 = c[1]; Value X_49079 = c[2]; Value w_49080 = c[3]; Value h4_49081 = c[4]; const Value t93437 = c[5]; needObject(t93437); Value G23_49082 = get(t93437, NM(678), SITE(60103)); Value high4_49083 = get(t93437, NM(227), SITE(60104)); Value wx_49084 = get(t93437, NM(2475), SITE(60105)); Value host5_49085 = get(t93437, NM(2428), SITE(60106)); Value t_49086 = get(t93437, NM(174), SITE(60107)); Value L5_49087 = get(t93437, NM(256), SITE(60108)); 
Value k_49088 = get(V5_49078, NM(152), SITE(60109)); Value y_49089 = get(V5_49078, NM(8), SITE(60110)); Value p_49090 = ({ const Value t93438[] = {x_49077, k_49088}; construct(G.Pen2_2429, t93438, uint32_t(2)); }); double l_49091 = (((-num(get(V5_49078, NM(331), SITE(60111)))) / num(k_49088)) - 0.1); double r4_49092 = ((l_49091 + (num(w_49080) / num(k_49088))) + 0.2); double W9_49093 = (r4_49092 - l_49091);
(void)({ const Value t93439 = TX(829); set(x_49077, NM(27), t93439, SITE(60112)); t93439; });
(void)({ const Value t93440 = x_49077; ({ const Value t93441[] = {Value(0.0), Value(0.0), w_49080, h4_49081}; invoke(t93440, NM(46), SITE(60113), t93441, uint32_t(4)); }); });
(void)({ const Value t93442 = p_49090; ({ const Value t93443[] = {({ const Value t93444[] = {Value(0.0)}; call(X_49079, undefined, t93444, uint32_t(1)); }), y_49089, Value(function(w6550, "", 1, {Value(l_49091), Value(W9_49093), high4_49083, Value(r4_49092), V5_49078, G23_49082, k_49088, wx_49084}, 2))}; invoke(t93442, NM(81), SITE(60114), t93443, uint32_t(3)); }); });
(void)({ const Value t93445 = x_49077; invoke(t93445, NM(35), SITE(60115), nullptr, uint32_t(0)); });
(void)({ const Value t93446 = x_49077; invoke(t93446, NM(119), SITE(60116), nullptr, uint32_t(0)); });
(void)({ const Value t93447 = x_49077; ({ const Value t93448[] = {({ const Value t93449[] = {wx_49084}; call(X_49079, undefined, t93449, uint32_t(1)); }), Value((num(y_49089) - (1.94 * num(k_49088)))), Value((0.8 * num(k_49088))), Value((0.82 * num(k_49088)))}; invoke(t93447, NM(120), SITE(60117), t93448, uint32_t(4)); }); });
(void)({ const Value t93450 = x_49077; invoke(t93450, NM(121), SITE(60118), nullptr, uint32_t(0)); });
if (truthy(L5_49087)) {
(void)({ Value t93453 = ({ const Value t93451[] = {get(host5_49085, NM(7), SITE(60119))}; call(X_49079, undefined, t93451, uint32_t(1)); }); f959(x_49077, t93453, y_49089, k_49088, ({ Obj* t93452 = object(6); copyInto(t93452, L5_49087); copyInto(t93452, host5_49085); t93452->put(NM(7), ({ 0.0; undefined; })); t93452->put(NM(256), ({ 0.0; undefined; })); t93452->put(NM(507), t_49086); t93452->put(NM(174), t_49086); Value{t93452}; })); });
}
(void)({ const Value t93454 = TX(4787); set(x_49077, NM(27), t93454, SITE(60120)); t93454; });
(void)({ const Value t93455 = x_49077; invoke(t93455, NM(119), SITE(60121), nullptr, uint32_t(0)); });
(void)({ const Value t93456 = x_49077; ({ const Value t93457[] = {({ const Value t93458[] = {add(wx_49084, Value(0.1))}; call(X_49079, undefined, t93458, uint32_t(1)); }), Value((num(y_49089) - (1.12 * num(k_49088))))}; invoke(t93456, NM(326), SITE(60122), t93457, uint32_t(2)); }); });
(void)({ const Value t93459 = x_49077; ({ const Value t93460[] = {({ const Value t93461[] = {add(wx_49084, Value(0.42))}; call(X_49079, undefined, t93461, uint32_t(1)); }), Value((num(y_49089) - (1.94 * num(k_49088))))}; invoke(t93459, NM(276), SITE(60123), t93460, uint32_t(2)); }); });
(void)({ const Value t93462 = x_49077; ({ const Value t93463[] = {({ const Value t93464[] = {add(wx_49084, Value(0.6))}; call(X_49079, undefined, t93464, uint32_t(1)); }), Value((num(y_49089) - (1.94 * num(k_49088))))}; invoke(t93462, NM(276), SITE(60124), t93463, uint32_t(2)); }); });
(void)({ const Value t93465 = x_49077; ({ const Value t93466[] = {({ const Value t93467[] = {add(wx_49084, Value(0.28))}; call(X_49079, undefined, t93467, uint32_t(1)); }), Value((num(y_49089) - (1.12 * num(k_49088))))}; invoke(t93465, NM(276), SITE(60125), t93466, uint32_t(2)); }); });
(void)({ const Value t93468 = x_49077; invoke(t93468, NM(204), SITE(60126), nullptr, uint32_t(0)); });
(void)({ const Value t93469 = x_49077; invoke(t93469, NM(40), SITE(60127), nullptr, uint32_t(0)); });
(void)({ const Value t93470 = p_49090; ({ const Value t93471[] = {({ const Value t93472[] = {Value(0.0)}; call(X_49079, undefined, t93472, uint32_t(1)); }), y_49089, Value(function(w6552, "", 1, {wx_49084, h4_49081, y_49089, k_49088, Value(l_49091), Value(W9_49093), Value(r4_49092), t_49086}, 2))}; invoke(t93470, NM(81), SITE(60128), t93471, uint32_t(3)); }); });
return undefined;
}
// function 182598
Value w6554(const Call& c) { Globals& G = *now_; (void)c;     Value n4_49129 = c[0]; 
return listed({Value((0.02 + (num(n4_49129) * G.NUT_6302))), TX(4803)});
}
// function 182831
Value w6621(const Call& c) { (void)c;   const Value t_49348 = c.fn->held_()[0]; const Value hx7_49351 = c.fn->held_()[1]; const Value hy2_49352 = c.fn->held_()[2]; const bool gas_49346 = truthy(c.fn->held_()[3]);  Value p_49353 = c[0]; 
if (less(t_49348, Value(1.62), 0)) {
(void)({ const Value t93956 = p_49353; ({ const Value t93957[] = {hx7_49351, hy2_49352, Value(function(w6622, "", 1, {Value(gas_49346)}, 2))}; invoke(t93956, NM(638), SITE(60367), t93957, uint32_t(3)); }); });
}
return undefined;
}
// impulse 183723
Value f6663(Value kind3_49525, Value rate_49526, Value rnd5_49527) { Globals& G = *now_; if (missing(rnd5_49527)) rnd5_49527 = f6667(7.0); 
Value R6_49528 = element(G.ROOMS4_6344, kind3_49525); const Value t94267 = listOf(get(R6_49528, NM(111), SITE(60548))); Value L5_49529 = element(t94267, 0.0); Value W9_49530 = element(t94267, 1.0); Value H7_49531 = element(t94267, 2.0); bool open11_49532 = !truthy(H7_49531); double c2_49533 = 343.0; double d0_49534 = num(({ const Value t94268 = global(NM(14), SITE(60549)); ({ Arr* t94269 = array(1); spread(t94269, ({ const Value t94270 = get(R6_49528, NM(123), SITE(60550)); ({ const Value t94271[] = {Value(function(w6664, "", 2, {R6_49528}, 2))}; invoke(t94270, NM(16), SITE(60551), t94271, uint32_t(1)); }); })); const Value t94269r = invoke(t94268, NM(1882), SITE(60552), t94269->a, uint32_t(t94269->n)); keep(t94269); t94269r; }); })); double n3_49535 = std::ceil((num(rate_49526) * Jmax(0.12, (num(get(R6_49528, NM(1600), SITE(60553))) * 0.9)))); Value out10_49536 = listed({({ const Value t94272[] = {Value(n3_49535)}; construct(global(NM(205), SITE(60554)), t94272, uint32_t(1)); }), ({ const Value t94273[] = {Value(n3_49535)}; construct(global(NM(205), SITE(60555)), t94273, uint32_t(1)); })});
{ double x_49539 = (-2.0);
for (; (x_49539 <= 2.0); (x_49539 = (x_49539 + 1.0))) {
{ double y_49540 = (-2.0);
for (; (y_49540 <= 2.0); (y_49540 = (y_49540 + 1.0))) {
{ double z_49541 = (-2.0);
for (; (z_49541 <= 2.0); (z_49541 = (z_49541 + 1.0))) {
{
double b_49542 = ({ double t94278 = ({ double t94277 = std::fabs(x_49539); (t94277 + std::fabs(y_49540)); }); (t94278 + std::fabs(z_49541)); });
if (truthy(({ const bool t94284 = (!truthy(b_49542) || (b_49542 > 2.0)); t94284 ? Value(t94284) : ({ const bool t94283 = open11_49532; !t94283 ? Value(t94283) : ({ const Value t94282 = ({ const Value t94281 = ({ const Value t94280 = ({ const double t94279 = x_49539; truthy(t94279) ? Value(t94279) : Value((y_49540 > 0.0)); }); truthy(t94280) ? t94280 : Value((z_49541 > 0.0)); }); truthy(t94281) ? t94281 : Value((z_49541 < (-1.0))); }); truthy(t94282) ? t94282 : Value((y_49540 < (-1.0))); }); }); }))) {
continue;
}

Value p_49544 = listed({({ double t94285 = x_49539; f6665(t94285, element(get(R6_49528, NM(123), SITE(60556)), 0.0), L5_49529); }), ({ double t94286 = y_49540; f6665(t94286, element(get(R6_49528, NM(123), SITE(60557)), 1.0), W9_49530); }), (open11_49532 ? (truthy(z_49541) ? Value((-num(element(get(R6_49528, NM(123), SITE(60558)), 2.0)))) : element(get(R6_49528, NM(123), SITE(60559)), 2.0)) : ({ double t94287 = z_49541; f6665(t94287, element(get(R6_49528, NM(123), SITE(60560)), 2.0), H7_49531); }))}); Value d_49545 = ({ const Value t94288 = p_49544; ({ const Value t94289[] = {Value(function(w6666, "", 2, {R6_49528}, 2))}; invoke(t94288, NM(16), SITE(60561), t94289, uint32_t(1)); }); }); double far8_49546 = num(({ const Value t94290 = global(NM(14), SITE(60562)); ({ Arr* t94291 = array(1); spread(t94291, d_49545); const Value t94291r = invoke(t94290, NM(1882), SITE(60563), t94291->a, uint32_t(t94291->n)); keep(t94291); t94291r; }); })); double t_49547 = ((far8_49546 - d0_49534) / c2_49533); double g_49548 = ((({ Value t94292 = get(R6_49528, NM(2499), SITE(60564)); (num(t94292) * Jpow(num(get(R6_49528, NM(568), SITE(60565))), b_49542)); }) * d0_49534) / far8_49546); double side8_49549 = (num(element(d_49545, 0.0)) / far8_49546);
for (Walk t94293(listed({Value(0.0), Value(1.0)})); t94293.next();) { Value e_49555 = t94293.now();
{
double i_49556 = (((t_49547 + ((truthy(e_49555) ? (-side8_49549) : side8_49549) * 0.00025)) + 0.00025) * num(rate_49526)); double k_49557 = std::floor(i_49556); double f3_49558 = (i_49556 - k_49557);
double a2_49559 = (g_49548 * (1.0 + ((truthy(e_49555) ? side8_49549 : (-side8_49549)) * 0.35)));
for (Walk t94294(listed({listed({Value(k_49557), Value(((1.0 - f3_49558) * 0.6))}), listed({Value((k_49557 + 1.0)), Value(((0.4 * (1.0 - f3_49558)) + (0.6 * f3_49558)))}), listed({Value((k_49557 + 2.0)), Value((0.4 * f3_49558))})})); t94294.next();) { const Value t94295 = listOf(t94294.now()); Value j_49560 = element(t94295, 0.0); Value w_49561 = element(t94295, 1.0);
if (less(j_49560, Value(n3_49535), 0)) {
(void)({ const Value t94296 = element(out10_49536, e_49555); const Value t94297 = j_49560; const Value t94298 = element(t94296, t94297); const Value t94299 = add(t94298, Value((a2_49559 * num(w_49561)))); put(t94296, t94297, t94299); t94299; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R6_49528, NM(729), SITE(60566)))) {
for (Walk t94300(out10_49536); t94300.next();) { Value o_49562 = t94300.now();
{
double start3_49563 = ((2.2 * Jcbrt(((num(L5_49529) * num(W9_49530)) * num(H7_49531)))) / c2_49533);
double low9_49564 = 0.0; double sum5_49565 = 0.0;
Value tail4_49566 = ({ const Value t94301[] = {Value(n3_49535)}; construct(global(NM(205), SITE(60567)), t94301, uint32_t(1)); });
{ double i_49568 = std::floor((start3_49563 * num(rate_49526)));
for (; (i_49568 < n3_49535); (i_49568 = (i_49568 + 1.0))) {
{
double t_49569 = (i_49568 / num(rate_49526)); double a2_49570 = Jpow(10.0, (((-3.0) * t_49569) / num(get(R6_49528, NM(1600), SITE(60568))))); Value k_49571 = ({ const Value t94303[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_49569) * ({ double t94304 = (1.0 / num(get(R6_49528, NM(1631), SITE(60569)))); (t94304 - (1.0 / num(get(R6_49528, NM(1600), SITE(60570))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_6340, undefined, t94303, uint32_t(3)); });
(void)(low9_49564 = ({ double t94306 = low9_49564; (t94306 + (({ double t94305 = ((num(call(rnd5_49527, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t94305 - low9_49564); }) * num(k_49571))); }));
double v_49572 = ((({ double t94307 = low9_49564; (t94307 / std::sqrt((num(k_49571) / (2.0 - num(k_49571))))); }) * a2_49570) * Jmin(1.0, ((t_49569 - start3_49563) / 0.012)));
(void)({ const double t94308 = v_49572; put(tail4_49566, Value(i_49568), Value(t94308)); t94308; });
(void)(sum5_49565 = (sum5_49565 + (v_49572 * v_49572)));
}
} }
double g_49567 = ({ Value t94309 = get(R6_49528, NM(729), SITE(60571)); (num(t94309) / std::sqrt(sum5_49565)); });
{ double i_49573 = 0.0;
for (; (i_49573 < n3_49535); (i_49573 = (i_49573 + 1.0))) {
(void)({ const Value t94311 = o_49562; const Value t94312 = Value(i_49573); const Value t94313 = element(t94311, t94312); const Value t94314 = add(t94313, Value((num(element(tail4_49566, i_49573)) * g_49567))); put(t94311, t94312, t94314); t94314; });
} }
}
}
}
return out10_49536;
}
// function 185520
Value w6715(const Call& c) { (void)c;   const Value l_49773 = c.fn->held_()[0];  Value c2_49783 = c[0]; 
return Value(({ Value t94761 = get(c2_49783, NM(80), SITE(60958)); equal(t94761, get(get(l_49773, NM(1146), SITE(60959)), NM(80), SITE(60960))); }));
}
// function 185739
Value w6762(const Call& c) { (void)c;   const Value e_49945 = c.fn->held_()[0];  Value c2_49954 = c[0]; 
return Value(({ Value t95010 = get(c2_49954, NM(80), SITE(61165)); equal(t95010, Value(num(get(e_49945, NM(2252), SITE(61166))))); }));
}
// go4 187654
Value w6773(const Call& c) { (void)c;   Box* t_49999 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H7_49991 = c.fn->held_()[1];  Value x_50002 = c[0]; Value y_50003 = c[1]; Value hold4_50004 = c[2]; Value t95112 = c[3]; if (t95112.undef()) t95112 = Value(0.4); Value s2_50005 = t95112; 
(void)(t_49999->v = add(t_49999->v, s2_50005));
(void)({ const Value t95113 = H7_49991; ({ const Value t95114[] = {listed({t_49999->v, x_50002, y_50003, hold4_50004})}; invoke(t95113, NM(2), SITE(61240), t95114, uint32_t(1)); }); });
return undefined;
}
// planOf3 188129
Value f6775(Value raced3_50010, Value cups2_50011) { Globals& G = *now_; 
Value P15_50012 = made(SHAPE(1191), {Value(array()), listed({listed({Value(0.0), TX(3155)})}), Value(array()), listed({listed({Value(2.4), TX(4934), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H7_50013 = get(P15_50012, NM(1520), SITE(61245));
Box* t_50014 = box(Value(0.55));
(void)({ const Value t95119 = H7_50013; ({ const Value t95120[] = {({ Arr* t95121 = array(3); t95121->push(Value(0.1)); spread(t95121, G.OFF6_6555); t95121->push(TX(4935)); Value{t95121}; })}; invoke(t95119, NM(2), SITE(61246), t95120, uint32_t(1)); }); });
{ double n3_50015 = ({ double t95123 = G.WEEKS2_6557; (t95123 - G.LEFT3_6558); });
for (; ({ double t95124 = n3_50015; (t95124 < G.WEEKS2_6557); }); (n3_50015 = (n3_50015 + 1.0))) {
{
const Value t95126 = listOf(({ const Value t95125[] = {Value(n3_50015)}; call(G.cell2_6561, undefined, t95125, uint32_t(1)); })); Value x_50016 = element(t95126, 0.0); Value y_50017 = element(t95126, 1.0); Value W9_50018 = element(t95126, 2.0); Value h4_50019 = element(t95126, 3.0); double a2_50020 = (num(W9_50018) * 0.3); double b_50021 = (num(h4_50019) * 0.28);
(void)({ const Value t95127 = H7_50013; ({ const Value t95128[] = {listed({t_50014->v, Value((num(x_50016) - a2_50020)), add(y_50017, Value(b_50021)), TX(4935)}), listed({add(t_50014->v, Value(0.15)), add(x_50016, Value(a2_50020)), Value((num(y_50017) - b_50021)), TX(4935)}), listed({add(t_50014->v, Value(0.24)), add(x_50016, Value(a2_50020)), add(y_50017, Value(b_50021)), TX(4935)}), listed({add(t_50014->v, Value(0.39)), Value((num(x_50016) - a2_50020)), Value((num(y_50017) - b_50021)), TX(4935)})}; invoke(t95127, NM(2), SITE(61247), t95128, uint32_t(4)); }); });
(void)({ const Value t95129 = get(P15_50012, NM(707), SITE(61248)); ({ const Value t95130[] = {listed({t_50014->v, Value(n3_50015)})}; invoke(t95129, NM(2), SITE(61249), t95130, uint32_t(1)); }); });
(void)({ const Value t95131 = get(P15_50012, NM(2358), SITE(61250)); ({ const Value t95132[] = {listed({t_50014->v, TX(4825), Value(4.0), Value(0.75), Value(0.0), add(t_50014->v, Value(0.16))}), listed({add(t_50014->v, Value(0.24)), TX(4825), Value(3.0), Value(0.75), Value(0.0), add(t_50014->v, Value(0.4))})}; invoke(t95131, NM(2), SITE(61251), t95132, uint32_t(2)); }); });
(void)(t_50014->v = ({ Value t95133 = t_50014->v; add(t95133, Value(G.STEP19_6559)); }));
}
} }
(void)(t_50014->v = add(t_50014->v, Value(0.05)));
(void)({ const Value t95134 = H7_50013; ({ const Value t95135[] = {({ Arr* t95136 = array(3); t95136->push(t_50014->v); spread(t95136, G.OFF6_6555); t95136->push(Value(0.0)); Value{t95136}; })}; invoke(t95134, NM(2), SITE(61252), t95135, uint32_t(1)); }); });
if (truthy(raced3_50010)) {
{
(void)({ const Value t95137 = H7_50013; ({ const Value t95138[] = {({ Arr* t95139 = array(3); t95139->push(add(t_50014->v, Value(0.05))); spread(t95139, G.OFF6_6555); t95139->push(TX(4936)); Value{t95139}; }), listed({add(t_50014->v, Value(0.7)), add(element(G.NAIL_6554, 0.0), Value(0.004)), add(element(G.NAIL_6554, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_50014->v, Value(1.0)), add(element(G.NAIL_6554, 0.0), Value(0.05)), add(element(G.NAIL_6554, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t95140 = array(3); t95140->push(add(t_50014->v, Value(1.4))); spread(t95140, G.OFF6_6555); t95140->push(Value(0.0)); Value{t95140}; })}; invoke(t95137, NM(2), SITE(61253), t95138, uint32_t(4)); }); });
(void)({ const Value t95141 = add(t_50014->v, Value(0.7)); set(P15_50012, NM(2514), t95141, SITE(61254)); t95141; });
(void)({ const Value t95142 = get(P15_50012, NM(2358), SITE(61255)); ({ const Value t95143[] = {listed({get(P15_50012, NM(2514), SITE(61256)), TX(1143), Value(2.0), Value(0.9)}), listed({add(get(P15_50012, NM(2514), SITE(61257)), Value(0.05)), TX(4714), Value((-5.0)), Value(0.9)})}; invoke(t95142, NM(2), SITE(61258), t95143, uint32_t(2)); }); });
(void)(t_50014->v = add(t_50014->v, Value(1.4)));
}
}
if (truthy(cups2_50011)) {
{
(void)({ const Value t95144 = H7_50013; ({ const Value t95145[] = {({ Arr* t95146 = array(3); t95146->push(add(t_50014->v, Value(0.1))); spread(t95146, G.OFF6_6555); t95146->push(TX(1078)); Value{t95146}; }), listed({add(t_50014->v, Value(1.1)), add(element(G.CUP_6556, 0.0), Value(0.04)), add(element(G.CUP_6556, 1.0), Value(0.012)), TX(1078)}), listed({add(t_50014->v, Value(1.3)), add(element(G.CUP_6556, 0.0), Value(0.04)), element(G.CUP_6556, 1.0), Value(0.0)}), listed({add(t_50014->v, Value(1.55)), add(element(G.CUP_6556, 0.0), Value(0.1)), add(element(G.CUP_6556, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t95147 = array(3); t95147->push(add(t_50014->v, Value(2.1))); spread(t95147, G.OFF6_6555); t95147->push(Value(0.0)); Value{t95147}; })}; invoke(t95144, NM(2), SITE(61259), t95145, uint32_t(5)); }); });
(void)({ const Value t95148 = add(t_50014->v, Value(1.3)); set(P15_50012, NM(76), t95148, SITE(61260)); t95148; });
(void)({ const Value t95149 = get(P15_50012, NM(2358), SITE(61261)); ({ const Value t95150[] = {listed({get(P15_50012, NM(76), SITE(61262)), TX(4709), Value((-2.0)), Value(0.4)})}; invoke(t95149, NM(2), SITE(61263), t95150, uint32_t(1)); }); });
(void)(t_50014->v = add(t_50014->v, Value(2.1)));
(void)({ const Value t95151 = t_50014->v; set(P15_50012, NM(1326), t95151, SITE(61264)); t95151; });
(void)({ const Value t95152 = G.FIRE_6563; ({ const Value t95153[] = {Value(function(w6776, "", 2, {P15_50012, Value(reinterpret_cast<uint64_t>(t_50014), 0)}, 2))}; invoke(t95152, NM(21), SITE(61265), t95153, uint32_t(1)); }); });
(void)({ const Value t95154 = get(P15_50012, NM(2358), SITE(61266)); ({ const Value t95155[] = {listed({add(t_50014->v, Value(0.7)), TX(1240), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t95154, NM(2), SITE(61267), t95155, uint32_t(1)); }); });
(void)(t_50014->v = add(t_50014->v, Value(5.6)));
}
} else {
{
(void)({ const Value t95156 = get(P15_50012, NM(2358), SITE(61268)); ({ const Value t95157[] = {listed({add(t_50014->v, Value(0.9)), TX(4685), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t95156, NM(2), SITE(61269), t95157, uint32_t(1)); }); });
(void)(t_50014->v = add(t_50014->v, Value(2.2)));
}
}
(void)({ const double t95158 = Jmax(num(t_50014->v), 8.4); set(P15_50012, NM(101), Value(t95158), SITE(61270)); t95158; });
return P15_50012;
}
// getOut 197208
Value f6880(Value kind3_50392) { Globals& G = *now_; 
(void)(G.holdOut_7132 = Value(0.0));
if (truthy(({ const Value t96576 = ({ const Value t96575 = ({ const Value t96574 = get(G.tour_7129, NM(2598), SITE(62676)); !truthy(t96574) ? t96574 : Value(!truthy(get(G.tour_7129, NM(143), SITE(62677)))); }); !truthy(t96575) ? t96575 : get(get(G.host4_6791, NM(219), SITE(62678)), NM(38), SITE(62679)); }); !truthy(t96576) ? t96576 : Value(!truthy(get(get(G.S43_6810, NM(1146), SITE(62680)), NM(411), SITE(62681)))); }))) {
{
(void)(G.inD_7133 = ({ const Value t96577 = call(G.auto2_6985, undefined, nullptr, uint32_t(0)); !truthy(t96577) ? t96577 : Value(less(get(get(G.host4_6791, NM(219), SITE(62682)), NM(38), SITE(62683)), Value(0.0), 1)); }));
(void)({ const Value t96578 = G.host4_6791; ({ const Value t96579[] = {TX(5200), made(SHAPE(107), {Value(0.0)})}; invoke(t96578, NM(2539), SITE(62684), t96579, uint32_t(2)); }); });
}
}
(void)({ const Value t96580[] = {Value(0.0)}; call(G.setGas_6878, undefined, t96580, uint32_t(1)); });
(void)({ const Value t96581[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t96581, uint32_t(1)); });
(void)(G.byUp_6899 = (G.byDown_6900 = num((G.byPad_6901 = Value((G.byKey2_6902 = 0.0))))));
(void)(G.downFoot_6982 = Value(false));
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6909)) {
{
(void)(G.handSelf_6912 = true);
(void)({ const Value t96582[] = {Value(true)}; call(G.takes2_6922, undefined, t96582, uint32_t(1)); });
(void)({ const Value t96583[] = {Value(true)}; call(G.hand6_6913, undefined, t96583, uint32_t(1)); });
}
}
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6988, undefined, nullptr, uint32_t(0));
(void)(G.shotHeld_6877 = false);
(void)f6858(Value(false));
(void)({ const Value t96584[] = {Value(false)}; call(G.horn2_6936, undefined, t96584, uint32_t(1)); });
if (truthy(({ const Value t96585 = G.tour_7129; ({ const Value t96586[] = {kind3_50392}; invoke(t96585, NM(784), SITE(62685), t96586, uint32_t(1)); }); }))) {
(void)({ const Value t96587[] = {Value(15.0)}; call(G.buzz_6849, undefined, t96587, uint32_t(1)); });
}
return undefined;
}
// crest 293
Value w6975(const Call& c) { (void)c;     Value r4_50651 = c[0]; Value l_50652 = c[1]; Value e_50653 = c[2]; 
Value v_50654 = ({ const Value t98198 = r4_50651; ({ const Value t98199[] = {l_50652, e_50653}; invoke(t98198, NM(1960), SITE(64475), t98199, uint32_t(2)); }); }); Value q2_50655 = ({ const Value t98207 = ({ Value t98201; t98201 = ({ const Value t98203 = ({ const Value t98202 = get(r4_50651, NM(1582), SITE(64476)); if (t98202.none()) goto L98200; get(t98202, NM(2227), SITE(64477)); }); if (t98203.none()) goto L98200; get(t98203, NM(146), SITE(64478)); }); L98200: t98201; }); !truthy(t98207) ? t98207 : ({ Value t98205; t98205 = ({ const Value t98206 = get(get(r4_50651, NM(1582), SITE(64479)), NM(1037), SITE(64480)); if (t98206.none()) goto L98204; element(t98206, 0.0); }); L98204: t98205; }); });
return (truthy(({ const Value t98212 = ({ const Value t98210 = q2_50655; !truthy(t98210) ? t98210 : Value(less(({ Value t98209 = element(q2_50655, 0.0); add(t98209, element(q2_50655, 2.0)); }), l_50652, 1)); }); !truthy(t98212) ? t98212 : Value(less(Value(({ Value t98211 = element(q2_50655, 0.0); (num(t98211) - num(element(q2_50655, 2.0))); })), e_50653, 0)); })) ? Value(Jmin(num(v_50654), (({ Value t98208 = element(q2_50655, 1.0); (num(t98208) - num(element(q2_50655, 2.0))); }) - 23.0))) : v_50654);
}
// firm 428
Value w6988(const Call& c) { Globals& G = *now_; (void)c;     Value x_50686 = c[0]; 
return ((less(get(G.EYE_113, NM(36), SITE(64697)), Value(0.4), 1) && less(get(x_50686, NM(25), SITE(64698)), Value(0.0), 1)) ? ({ const Value t98386[] = {Value(((num(get(G.EYE_113, NM(36), SITE(64696))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t98386, uint32_t(1)); }) : Value(0.0));
}
// function 472
Value w6994(const Call& c) { (void)c;   const Value a2_50703 = c.fn->held_()[0]; Box* l_50701 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_50704 = c[0]; Value i_50705 = c[1]; 
if (equal(q2_50704, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_50706 = ({ const Value t98403 = element(a2_50703, (num(i_50705) - 1.0)); !t98403.none() ? t98403 : q2_50704; }); Value r4_50707 = ({ const Value t98404 = element(a2_50703, add(i_50705, Value(1.0))); !t98404.none() ? t98404 : q2_50704; });
(void)({ Value t98406 = l_50701->v; ({ const double t98405 = (num(add(add(p_50706, Value((2.0 * num(q2_50704)))), r4_50707)) / 4.0); put(t98406, i_50705, Value(t98405)); t98405; }); });
return undefined;
}
// function 582
Value w7012(const Call& c) { (void)c;     Value i_50772 = c[0]; 
return get(i_50772, NM(186), SITE(64825));
}
// berth 909
Value w7068(const Call& c) { Globals& G = *now_; (void)c;     Value w_50984 = c[0]; 
return ((!truthy(get(G.low_68, NM(2579), SITE(65181))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? ({ const Value t98971[] = {w_50984}; call(G.flanks_110, undefined, t98971, uint32_t(1)); }) : (truthy(call(G.eights_108, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_107 + 3.0)), Value((({ double t98972 = (num(w_50984) - num(call(G.eights_108, undefined, nullptr, uint32_t(0)))); (t98972 + G.COL_107); }) + 3.0))}) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t98976 = !truthy(get(G.EYE_113, NM(654), SITE(65179))); !t98976 ? Value(t98976) : get(G.HUD_71, NM(474), SITE(65180)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_77, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_113, NM(654), SITE(65178))) ? Value((truthy(({ const bool t98975 = less(global(NM(9), SITE(65173)), Value(700.0), 0); !t98975 ? Value(t98975) : ({ const Value t98973 = get(get(global(NM(5), SITE(65174)), NM(6), SITE(65175)), NM(18), SITE(65176)); ({ const Value t98974[] = {TX(2904)}; invoke(t98973, NM(2097), SITE(65177), t98974, uint32_t(1)); }); }); })) ? Jmax(14.0, (num(w_50984) - 246.0)) : 14.0)) : add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t98977[] = {Value((num(w_50984) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98977, uint32_t(3)); }), Value(0.0)}))));
}
// function 947
Value w7075(const Call& c) { (void)c;     Value g_51002 = c[0]; 
return element(g_51002, 1.0);
}
// live 2135
Value w7214(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value LEAN4_51418 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value U2_51413 = c.fn->held_()[8];  Value p_51775 = c[0]; Value S44_51776 = c[1]; Value D11_51777 = c[2]; Value v_51778 = c[3]; 
Value t_51779 = get(v_51778, NM(174), SITE(66577)); Value R6_51780 = TX(5767);
(void)({ const Value t100823 = p_51775; ({ const Value t100824[] = {Value(120.0), Value((-17.0)), ({ const Value t100825[] = {Value(((-52.0) + (104.0 * num(({ const Value t100826[] = {({ const Value t100827[] = {t_51779}; call(water5_51407, undefined, t100827, uint32_t(1)); })}; call(clamp67_51404, undefined, t100826, uint32_t(1)); })))))}; call(clk2_51402, undefined, t100825, uint32_t(1)); }), TX(1393), Value(25.0), Value(2.0), R6_51780, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100823, NM(1520), SITE(66578), t100824, uint32_t(9)); }); });
(void)({ const Value t100828 = p_51775; ({ const Value t100829[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5754)}; invoke(t100828, NM(349), SITE(66579), t100829, uint32_t(4)); }); });
(void)({ const Value t100830 = p_51775; ({ const Value t100831[] = {Value(120.0), Value(36.0), ({ const Value t100832[] = {Value(((-52.0) + (104.0 * num(({ const Value t100833[] = {t_51779, D11_51777}; call(fuel2_51408, undefined, t100833, uint32_t(2)); })))))}; call(clk2_51402, undefined, t100832, uint32_t(1)); }), TX(1393), Value(25.0), Value(2.0), R6_51780, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100830, NM(1520), SITE(66580), t100831, uint32_t(9)); }); });
(void)({ const Value t100834 = p_51775; ({ const Value t100835[] = {Value(120.0), Value(36.0), Value(4.6), TX(5754)}; invoke(t100834, NM(349), SITE(66581), t100835, uint32_t(4)); }); });
if (truthy(get(v_51778, NM(220), SITE(66582)))) {
{
(void)({ const Value t100836 = p_51775; ({ const Value t100837[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5768)}; invoke(t100836, NM(120), SITE(66583), t100837, uint32_t(5)); }); });
(void)({ const Value t100838 = get(p_51775, NM(7), SITE(66584)); invoke(t100838, NM(35), SITE(66585), nullptr, uint32_t(0)); });
(void)({ const Value t100839 = get(p_51775, NM(7), SITE(66586)); ({ const Value t100840[] = {Value((-118.0)), Value(80.5)}; invoke(t100839, NM(187), SITE(66587), t100840, uint32_t(2)); }); });
(void)({ const Value t100841 = get(p_51775, NM(7), SITE(66588)); ({ const Value t100842[] = {Value((-0.16))}; invoke(t100841, NM(279), SITE(66589), t100842, uint32_t(1)); }); });
(void)({ const Value t100843 = p_51775; ({ const Value t100844[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5769)}; invoke(t100843, NM(120), SITE(66590), t100844, uint32_t(5)); }); });
(void)({ const Value t100845 = get(p_51775, NM(7), SITE(66591)); invoke(t100845, NM(40), SITE(66592), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100846 = p_51775; ({ const Value t100847[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5589), ({ const Value t100848 = get(v_51778, NM(220), SITE(66593)); !truthy(t100848) ? t100848 : Value(!truthy(get(t_51779, NM(2543), SITE(66594)))); }), TX(5590)}; invoke(t100846, NM(133), SITE(66595), t100847, uint32_t(6)); }); });
(void)f7160(p_51775, get(v_51778, NM(1119), SITE(66596)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5515), TX(5522), SOFT11_51420);
(void)({ const Value t100849 = p_51775; ({ const Value t100850[] = {get(v_51778, NM(38), SITE(66597)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t100851 = v_51778; ({ const Value t100852[] = {TX(5754), TX(5770)}; invoke(t100851, NM(190), SITE(66598), t100852, uint32_t(2)); }); }), ({ Obj* t100853 = object(2); copyInto(t100853, LEAN4_51418); t100853->put(NM(1961), Value(20.0)); Value{t100853}; })}; invoke(t100849, NM(2747), SITE(66599), t100850, uint32_t(6)); }); });
for (Walk t100854(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t100856[] = {Value(((-126.0) + (252.0 * num(f7165(v_51778, f7161(D11_51777, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100856, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t100857 = p_51775; ({ const Value t100858[] = {S44_51776, get(v_51778, NM(0), SITE(66600))}; invoke(t100857, NM(1510), SITE(66601), t100858, uint32_t(2)); }); })})})); t100854.next();) { const Value t100855 = listOf(t100854.now()); Value x_51781 = element(t100855, 0.0); Value y_51782 = element(t100855, 1.0); Value w_51783 = element(t100855, 2.0);
{
(void)({ const Value t100859 = p_51775; ({ const Value t100860[] = {x_51781, y_51782, w_51783, TX(5537), Value(51.0), Value(4.0), R6_51780, Value(0.0)}; invoke(t100859, NM(1520), SITE(66602), t100860, uint32_t(8)); }); });
(void)({ const Value t100861 = p_51775; ({ const Value t100862[] = {x_51781, y_51782, Value(9.5), TX(408)}; invoke(t100861, NM(349), SITE(66603), t100862, uint32_t(4)); }); });
(void)({ const Value t100863 = p_51775; ({ const Value t100864[] = {x_51781, y_51782, Value(9.5), Value(1.0), TX(5771)}; invoke(t100863, NM(48), SITE(66604), t100864, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2543
Value w7246(const Call& c) { (void)c; Value self = c.self;  const Value water5_51407 = c.fn->held_()[0]; const Value fuel2_51408 = c.fn->held_()[1]; const Value oilP2_51405 = c.fn->held_()[2]; const Value clk2_51402 = c.fn->held_()[3]; const Value clamp67_51404 = c.fn->held_()[4]; const Value SANS3_51416 = c.fn->held_()[5]; const Value SOFT11_51420 = c.fn->held_()[6]; const Value U2_51413 = c.fn->held_()[7];  Value p_52011 = c[0]; Value S44_52012 = c[1]; Value D11_52013 = c[2]; Value v_52014 = c[3]; 
Value t_52015 = get(v_52014, NM(174), SITE(66930)); Value N8_52016 = TX(5873); const Value t101401 = listOf(get(self, NM(207), SITE(66931))); Value l_52017 = element(t101401, 0.0); Value m3_52018 = element(t101401, 1.0); Value q2_52019 = element(t101401, 2.0); const Value t101402 = listOf(get(self, NM(329), SITE(66932))); Value a2_52020 = element(t101402, 0.0); Value b_52021 = element(t101402, 1.0); Value r4_52022 = element(t101402, 2.0);
(void)({ const Value t101408 = listed({listed({TX(5833), ({ const Value t101403 = get(v_52014, NM(220), SITE(66933)); !truthy(t101403) ? t101403 : Value(!truthy(get(t_52015, NM(2543), SITE(66934)))); })}), listed({TX(5833), ({ const Value t101406 = ({ const Value t101404 = get(v_52014, NM(220), SITE(66935)); !truthy(t101404) ? t101404 : get(t_52015, NM(2543), SITE(66936)); }); !truthy(t101406) ? t101406 : Value(less(({ const Value t101405 = get(t_52015, NM(2711), SITE(66937)); truthy(t101405) ? t101405 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101407 = get(v_52014, NM(220), SITE(66938)); !truthy(t101407) ? t101407 : Value(!!truthy(get(t_52015, NM(2712), SITE(66939)))); })}), listed({TX(5833), Value(!!truthy(get(t_52015, NM(1520), SITE(66940))))})}); ({ const Value t101409[] = {Value(function(w7247, "", 2, {p_52011}, 2))}; invoke(t101408, NM(21), SITE(66941), t101409, uint32_t(1)); }); });
(void)({ const Value t101413 = listed({listed({({ const Value t101410[] = {t_52015}; call(water5_51407, undefined, t101410, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t101411[] = {t_52015, D11_52013}; call(fuel2_51408, undefined, t101411, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t101412[] = {t_52015}; call(oilP2_51405, undefined, t101412, uint32_t(1)); }), Value(72.0)})}); ({ const Value t101414[] = {Value(function(w7248, "", 1, {clk2_51402, clamp67_51404, p_52011, N8_52016, l_52017, q2_52019, m3_52018}, 2))}; invoke(t101413, NM(21), SITE(66942), t101414, uint32_t(1)); }); });
(void)({ Value t101415 = get(v_52014, NM(1119), SITE(66943)); f7160(p_52011, t101415, a2_52020, add(b_52021, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT11_51420); });
(void)({ const Value t101416 = p_52011; ({ const Value t101417[] = {get(v_52014, NM(38), SITE(66944)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t101418 = v_52014; ({ const Value t101419[] = {TX(5863), TX(5874)}; invoke(t101418, NM(190), SITE(66945), t101419, uint32_t(2)); }); }), ({ Obj* t101420 = object(2); copyInto(t101420, SANS3_51416); t101420->put(NM(1961), Value(18.0)); Value{t101420}; })}; invoke(t101416, NM(2747), SITE(66946), t101417, uint32_t(6)); }); });
for (Walk t101421(listed({listed({a2_52020, b_52021, ({ const Value t101423[] = {Value(((-132.0) + (264.0 * num(f7165(v_52014, Value(400.0), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101423, uint32_t(1)); }), Value((num(r4_52022) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t101424 = p_52011; ({ const Value t101425[] = {S44_52012, get(v_52014, NM(0), SITE(66947))}; invoke(t101424, NM(1510), SITE(66948), t101425, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t101421.next();) { const Value t101422 = listOf(t101421.now()); Value X_52029 = element(t101422, 0.0); Value y_52030 = element(t101422, 1.0); Value w_52031 = element(t101422, 2.0); Value n3_52032 = element(t101422, 3.0); Value h4_52033 = element(t101422, 4.0);
{
(void)({ const Value t101426 = p_52011; ({ const Value t101427[] = {X_52029, y_52030, w_52031, TX(5537), n3_52032, Value(3.6), N8_52016, Value(10.0)}; invoke(t101426, NM(1520), SITE(66949), t101427, uint32_t(8)); }); });
(void)({ const Value t101428 = p_52011; ({ const Value t101429[] = {X_52029, y_52030, h4_52033, TX(685)}; invoke(t101428, NM(349), SITE(66950), t101429, uint32_t(4)); }); });
(void)({ const Value t101430 = p_52011; ({ const Value t101431[] = {X_52029, y_52030, h4_52033, Value(1.0), TX(4417)}; invoke(t101430, NM(48), SITE(66951), t101431, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2804
Value w7268(const Call& c) { (void)c;   const Value p_52164 = c.fn->held_()[0]; const Value l_52170 = c.fn->held_()[1]; const Value m3_52171 = c.fn->held_()[2];  const Value t101836 = listOf(c[0]); Value c2_52176 = element(t101836, 0.0); Value on14_52177 = element(t101836, 1.0); Value i_52178 = c[1]; 
return ({ const Value t101837 = p_52164; ({ const Value t101838[] = {Value(({ double t101839 = (num(l_52170) - 15.0); (t101839 + (num(i_52178) * 15.0)); })), Value((num(m3_52171) - 28.0)), Value(4.8), (truthy(on14_52177) ? c2_52176 : TX(661))}; invoke(t101837, NM(349), SITE(67184), t101838, uint32_t(4)); }); });
}
// live 3395
Value w7322(const Call& c) { (void)c; Value self = c.self;  const Value water5_51407 = c.fn->held_()[0]; const Value fuel2_51408 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value SANS3_51416 = c.fn->held_()[4]; const Value TOP17_51424 = c.fn->held_()[5]; const Value bodyOf3_51414 = c.fn->held_()[6]; const Value U2_51413 = c.fn->held_()[7];  Value p_52555 = c[0]; Value S44_52556 = c[1]; Value D11_52557 = c[2]; Value v_52558 = c[3]; 
Value t_52559 = get(v_52558, NM(174), SITE(67687)); Value N8_52560 = TX(6083); Value hub2_52561 = TX(4430);
(void)({ const Value t102732 = listed({({ const Value t102730[] = {t_52559}; call(water5_51407, undefined, t102730, uint32_t(1)); }), ({ const Value t102731[] = {t_52559, D11_52557}; call(fuel2_51408, undefined, t102731, uint32_t(2)); })}); ({ const Value t102733[] = {Value(function(w7323, "", 2, {p_52555, clk2_51402, clamp67_51404, N8_52560, hub2_52561, self}, 2))}; invoke(t102732, NM(21), SITE(67688), t102733, uint32_t(1)); }); });
(void)({ const Value t102739 = listed({listed({TX(5833), ({ const Value t102734 = get(v_52558, NM(220), SITE(67689)); !truthy(t102734) ? t102734 : Value(!truthy(get(t_52559, NM(2543), SITE(67690)))); })}), listed({TX(5833), ({ const Value t102737 = ({ const Value t102735 = get(v_52558, NM(220), SITE(67691)); !truthy(t102735) ? t102735 : get(t_52559, NM(2543), SITE(67692)); }); !truthy(t102737) ? t102737 : Value(less(({ const Value t102736 = get(t_52559, NM(2711), SITE(67693)); truthy(t102736) ? t102736 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102738 = get(v_52558, NM(220), SITE(67694)); !truthy(t102738) ? t102738 : Value(!!truthy(get(t_52559, NM(2712), SITE(67695)))); })}), listed({TX(5833), Value(!!truthy(get(t_52559, NM(1520), SITE(67696))))})}); ({ const Value t102740[] = {Value(function(w7324, "", 2, {p_52555}, 2))}; invoke(t102739, NM(21), SITE(67697), t102740, uint32_t(1)); }); });
(void)({ const Value t102741 = p_52555; ({ const Value t102742[] = {get(v_52558, NM(38), SITE(67698)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_52558, NM(220), SITE(67699))) ? TX(5879) : TX(6084)), ({ Obj* t102743 = object(2); copyInto(t102743, SANS3_51416); t102743->put(NM(1961), Value(12.0)); Value{t102743}; })}; invoke(t102741, NM(2747), SITE(67700), t102742, uint32_t(6)); }); });
(void)({ const Value t102744 = p_52555; ({ const Value t102745[] = {get(v_52558, NM(1119), SITE(67701)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_52558, NM(220), SITE(67702))) ? TX(5879) : TX(6084)), ({ Obj* t102746 = object(2); copyInto(t102746, SANS3_51416); t102746->put(NM(1961), Value(34.0)); Value{t102746}; })}; invoke(t102744, NM(2747), SITE(67703), t102745, uint32_t(6)); }); });
for (Walk t102747(listed({listed({Value((-56.0)), ({ const Value t102749[] = {Value(((-126.0) + (252.0 * num(f7165(v_52558, f7161(D11_52557, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102749, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t102750 = p_52555; ({ const Value t102751[] = {S44_52556, get(v_52558, NM(0), SITE(67704))}; invoke(t102750, NM(1510), SITE(67705), t102751, uint32_t(2)); }); })})})); t102747.next();) { const Value t102748 = listOf(t102747.now()); Value X_52569 = element(t102748, 0.0); Value w_52570 = element(t102748, 1.0);
{
(void)({ const Value t102752 = p_52555; ({ const Value t102753[] = {X_52569, Value((-6.0)), w_52570, TX(5566), Value(50.0), Value(3.2), N8_52560, Value(0.0)}; invoke(t102752, NM(1520), SITE(67706), t102753, uint32_t(8)); }); });
(void)({ const Value t102754 = p_52555; ({ const Value t102755[] = {X_52569, Value((-6.0)), Value(7.0), hub2_52561}; invoke(t102754, NM(349), SITE(67707), t102755, uint32_t(4)); }); });
}
}
return undefined;
}
// poly 4961
Value w7434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_53260 = c[0]; Value r4_53261 = c[1]; Value c2_53262 = c[2]; Value e_53263 = c[3]; Value ew_53264 = c[4]; 
if (truthy(({ const Value t104082 = get(self, NM(36), SITE(68560)); !truthy(t104082) ? t104082 : ({ const Value t104080 = self; ({ const Value t104081[] = {element(q2_53260, 0.0), element(q2_53260, 1.0)}; invoke(t104080, NM(159), SITE(68561), t104081, uint32_t(2)); }); }); }))) {
(void)({ const Value t104083[] = {q2_53260, r4_53261, c2_53262, e_53263, ew_53264}; call(superGet(HOMECLASS, NM(509), false, self), self, t104083, uint32_t(5)); });
} else {
(void)({ const Value t104084 = self; ({ const Value t104085[] = {q2_53260, r4_53261}; invoke(t104084, NM(314), SITE(68562), t104085, uint32_t(2)); }); });
}
return undefined;
}
// oilT 5005
Value w7445(const Call& c) { (void)c;     Value t_53293 = c[0]; 
return Value(((num(({ const Value t104131 = get(t_53293, NM(2544), SITE(68597)); !t104131.none() ? t104131 : Value(20.0); })) - 20.0) / 130.0));
}
// front 5777
Value w7504(const Call& c) { Globals& G = *now_; (void)c;     Value p_53594 = c[0]; Value S44_53595 = c[1]; 
Value R6_53596 = get(S44_53595, NM(24), SITE(69358));
(void)({ const double t105341 = 0.9; set(get(p_53594, NM(7), SITE(69359)), NM(30), Value(t105341), SITE(69360)); t105341; });
(void)({ const Value t105342 = p_53594; ({ const Value t105343[] = {S44_53595, Value((num(R6_53596) * 0.54)), Value((num(R6_53596) * 0.86)), Value(81.6), Value(4.4), TX(6408)}; invoke(t105342, NM(1121), SITE(69361), t105343, uint32_t(6)); }); });
(void)({ const Value t105344 = p_53594; ({ const Value t105345[] = {S44_53595, Value((num(R6_53596) * 0.86)), R6_53596, Value(81.6), Value(4.4), TX(6409)}; invoke(t105344, NM(1121), SITE(69362), t105345, uint32_t(6)); }); });
Value a2_53597 = ({ const Value t105346 = p_53594; ({ const Value t105347[] = {S44_53595, R6_53596}; invoke(t105346, NM(1510), SITE(69363), t105347, uint32_t(2)); }); }); double c2_53598 = std::cos(num(a2_53597)); double s2_53599 = std::sin(num(a2_53597));
(void)({ const Value t105348 = p_53594; ({ const Value t105349[] = {TX(6410), Value(4.4), Value((c2_53598 * 64.0)), Value((s2_53599 * 64.0)), Value((c2_53598 * 84.0)), Value((s2_53599 * 84.0))}; invoke(t105348, NM(49), SITE(69364), t105349, uint32_t(6)); }); });
Value b_53600 = ({ const Value t105350[] = {Value((-149.0))}; call(G.clk_137, undefined, t105350, uint32_t(1)); }); double d_53601 = std::cos(num(b_53600)); double e_53602 = std::sin(num(b_53600));
(void)({ const Value t105351 = p_53594; ({ const Value t105352[] = {TX(6411), Value(2.6), Value((d_53601 * 78.0)), Value((e_53602 * 78.0)), Value((d_53601 * 92.0)), Value((e_53602 * 92.0))}; invoke(t105351, NM(49), SITE(69365), t105352, uint32_t(6)); }); });
(void)({ const double t105353 = 1.0; set(get(p_53594, NM(7), SITE(69366)), NM(30), Value(t105353), SITE(69367)); t105353; });
return undefined;
}
// live 5835
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value p_53623 = c[0]; Value S44_53624 = c[1]; Value D11_53625 = c[2]; Value v_53626 = c[3]; 
(void)({ const Value t105413 = p_53623; ({ const Value t105414[] = {get(v_53626, NM(38), SITE(69405)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t105415 = v_53626; ({ const Value t105416[] = {TX(6418), TX(5709)}; invoke(t105415, NM(190), SITE(69406), t105416, uint32_t(2)); }); }), ({ Obj* t105417 = object(2); copyInto(t105417, G.AIR2_171); t105417->put(NM(1961), Value(16.0)); Value{t105417}; })}; invoke(t105413, NM(2747), SITE(69407), t105414, uint32_t(6)); }); });
(void)({ const Value t105418 = p_53623; ({ const Value t105419[] = {get(v_53626, NM(1119), SITE(69408)), Value(1.0), Value(86.5), Value(15.0), TX(6418), ({ Obj* t105420 = object(2); copyInto(t105420, G.AIR2_171); t105420->put(NM(1961), Value(46.0)); Value{t105420}; })}; invoke(t105418, NM(2747), SITE(69409), t105419, uint32_t(6)); }); });
(void)({ const Value t105421 = p_53623; ({ const Value t105422[] = {get(v_53626, NM(2755), SITE(69410)), Value(38.0), Value(87.5), Value(7.6), TX(6419), made(SHAPE(1301), {Value(23.0)})}; invoke(t105421, NM(39), SITE(69411), t105422, uint32_t(6)); }); });
(void)({ const Value t105423 = p_53623; ({ const Value t105424[] = {Value(0.0), Value((-11.0)), ({ const Value t105425 = p_53623; ({ const Value t105426[] = {S44_53624, get(v_53626, NM(0), SITE(69412))}; invoke(t105425, NM(1510), SITE(69413), t105426, uint32_t(2)); }); }), TX(5613), Value(72.0), Value(7.0), TX(6420), Value(24.0)}; invoke(t105423, NM(1520), SITE(69414), t105424, uint32_t(8)); }); });
(void)({ const Value t105427 = p_53623; ({ const Value t105428[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6421)}; invoke(t105427, NM(349), SITE(69415), t105428, uint32_t(4)); }); });
(void)({ const Value t105429 = p_53623; ({ const Value t105430[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6422)}; invoke(t105429, NM(349), SITE(69416), t105430, uint32_t(4)); }); });
return undefined;
}
// r4 8984
double f7872(double n3_55247, Value seed2_55234) { 
double v_55248 = (std::sin(((num(seed2_55234) * 12.9898) + (n3_55247 * 78.233))) * 43758.5453);
return (v_55248 - std::floor(v_55248));
}
// box 9084
Value w7886(const Call& c) { (void)c;     Value L5_55308 = c[0]; 
double a2_55309 = 9.0; double b_55310 = (-9.0); double d_55311 = 9.0; double e_55312 = (-9.0);
for (Walk t109766(L5_55308); t109766.next();) { Value l_55313 = t109766.now();
for (Walk t109767(l_55313); t109767.next();) { const Value t109768 = listOf(t109767.now()); Value x_55314 = element(t109768, 0.0); Value y_55315 = element(t109768, 1.0);
{
(void)(a2_55309 = Jmin(a2_55309, num(x_55314)));
(void)(b_55310 = Jmax(b_55310, num(x_55314)));
(void)(d_55311 = Jmin(d_55311, num(y_55315)));
(void)(e_55312 = Jmax(e_55312, num(y_55315)));
}
}
}
return listed({Value(a2_55309), Value(b_55310), Value(d_55311), Value(e_55312)});
}
// smear 9875
Value w7925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55478 = c[0]; 
return Value((truthy(({ const Value t110152 = get(self, NM(220), SITE(73420)); !truthy(t110152) ? t110152 : ({ const Value t110151[] = {TX(6830)}; call(G.lively_327, undefined, t110151, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(296), SITE(73419)))) * 0.02) * num(k_55478)) : 0.0));
}
// open 9947
Value w7929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55544 = c[0]; Value X_55545 = c[1]; 
for (Walk t110260(get(K2_55544, NM(450), SITE(73502))); t110260.next();) { Value i_55546 = t110260.now();
if ((equal(get(i_55546, NM(83), SITE(73509)), TX(54)) ? (std::fabs((num(X_55545) - num(get(i_55546, NM(103), SITE(73503))))) < 170.0) : ((((({ Value t110261 = get(i_55546, NM(101), SITE(73504)); !equal(t110261, ({ 0.0; undefined; })); }) && !equal(get(i_55546, NM(83), SITE(73505)), TX(595))) && !equal(get(i_55546, NM(83), SITE(73506)), TX(587))) && less(X_55545, Value((num(get(i_55546, NM(103), SITE(73507))) - 14.0)), 1)) && less(X_55545, add(get(i_55546, NM(101), SITE(73508)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// function 10512
Value w7975(const Call& c) { (void)c;   const Value g_55910 = c.fn->held_()[0];  const Value t110883 = listOf(c[0]); Value c2_55911 = element(t110883, 0.0); Value p_55912 = element(t110883, 1.0); 
return ({ const Value t110884 = g_55910; ({ const Value t110885[] = {p_55912, c2_55911}; invoke(t110884, NM(45), SITE(73977), t110885, uint32_t(2)); }); });
}
// leaves 10680
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56001 = c[0]; Value w_56002 = c[1]; Value h4_56003 = c[2]; Value n3_56004 = c[3]; Value q2_56005 = c[4]; Value sd_56006 = c[5]; Value top3_56007 = c[6]; 
{ double e_56008 = 0.0;
for (; less(Value(e_56008), n3_56004, 0); (e_56008 = (e_56008 + 1.0))) {
{
double x_56009 = (num(w_56002) * num(({ const Value t111047[] = {sd_56006, Value(e_56008), Value(1.0)}; call(G.hash_268, undefined, t111047, uint32_t(3)); }))); double y_56010 = (num(h4_56003) * num(({ const Value t111048[] = {sd_56006, Value(e_56008), Value(2.0)}; call(G.hash_268, undefined, t111048, uint32_t(3)); }))); double a2_56011 = ((num(({ const Value t111049[] = {sd_56006, Value(e_56008), Value(3.0)}; call(G.hash_268, undefined, t111049, uint32_t(3)); })) - 0.5) * 1.8); double l_56012 = (9.0 + (9.0 * num(({ const Value t111050[] = {sd_56006, Value(e_56008), Value(4.0)}; call(G.hash_268, undefined, t111050, uint32_t(3)); })))); double X_56013 = (x_56009 + (l_56012 * std::sin(a2_56011))); double Y_56014 = (y_56010 + (l_56012 * std::cos(a2_56011))); double b_56015 = (2.6 + (2.0 * num(({ const Value t111051[] = {sd_56006, Value(e_56008), Value(5.0)}; call(G.hash_268, undefined, t111051, uint32_t(3)); })))); double k_56016 = (0.62 + (0.5 * num(({ const Value t111052[] = {sd_56006, Value(e_56008), Value(6.0)}; call(G.hash_268, undefined, t111052, uint32_t(3)); }))));
(void)({ const Value t111053 = P15_56001; ({ const Value t111054[] = {glue({TX(89), Value(x_56009), TX(1), Value(y_56010), TX(90), Value((((x_56009 + X_56013) / 2.0) - (b_56015 * std::cos(a2_56011)))), TX(1), Value((((y_56010 + Y_56014) / 2.0) + (b_56015 * std::sin(a2_56011)))), TX(67), Value(X_56013), TX(1), Value(Y_56014), TX(90), Value((((x_56009 + X_56013) / 2.0) + (b_56015 * std::cos(a2_56011)))), TX(1), Value((((y_56010 + Y_56014) / 2.0) - (b_56015 * std::sin(a2_56011)))), TX(67), Value(x_56009), TX(1), Value(y_56010), TX(91)}), ({ const Value t111056 = (truthy(({ const Value t111055 = top3_56007; !truthy(t111055) ? t111055 : Value((Jmod(e_56008, 5.0) == 0.0)); })) ? top3_56007 : q2_56005); ({ const Value t111057[] = {Value(function(w8004, "", 1, {Value(k_56016)}, 2))}; invoke(t111056, NM(16), SITE(74044), t111057, uint32_t(1)); }); })}; invoke(t111053, NM(116), SITE(74045), t111054, uint32_t(2)); }); });
}
} }
return undefined;
}
// n1 10859
Value w8023(const Call& c) { (void)c;     Value v_56077 = c[0]; 
double g_56078 = num(({ const Value t111181 = ({ const Value t111179 = global(NM(14), SITE(74088)); ({ Arr* t111180 = array(1); spread(t111180, v_56077); const Value t111180r = invoke(t111179, NM(1882), SITE(74089), t111180->a, uint32_t(t111180->n)); keep(t111180); t111180r; }); }); truthy(t111181) ? t111181 : Value(1.0); }));
return ({ const Value t111182 = v_56077; ({ const Value t111183[] = {Value(function(w8024, "", 1, {Value(g_56078)}, 2))}; invoke(t111182, NM(16), SITE(74090), t111183, uint32_t(1)); }); });
}
// front 11100
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56229 = c[0]; 
Value d_56230 = TX(6921);
(void)({ const Value t111318 = P15_56229; ({ const Value t111319[] = {d_56230, TX(120)}; invoke(t111318, NM(116), SITE(74133), t111319, uint32_t(2)); }); });
(void)({ const Value t111320[] = {P15_56229, d_56230, Value(40.0), Value(104.0)}; call(G.shade_440, undefined, t111320, uint32_t(4)); });
(void)({ const Value t111321[] = {P15_56229, Value(82.0), Value(6.2)}; call(G.eye_439, undefined, t111321, uint32_t(3)); });
(void)({ const Value t111322 = P15_56229; ({ const Value t111323[] = {({ const Value t111324[] = {Value((-20.0)), Value(197.0), Value(20.0), Value(209.0)}; call(G.bx2_415, undefined, t111324, uint32_t(4)); }), G.GOLD__426}; invoke(t111322, NM(116), SITE(74134), t111323, uint32_t(2)); }); });
return undefined;
}
// function 11353
Value w8091(const Call& c) { (void)c;     Value q2_56353 = c[0]; 
return ({ const Value t111678 = q2_56353; ({ const Value t111679[] = {TX(1)}; invoke(t111678, NM(17), SITE(74219), t111679, uint32_t(1)); }); });
}
// nose 11675
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56419 = c[0]; 
(void)f97(P15_56419, TX(6949), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111846 = P15_56419; ({ const Value t111847[] = {({ const Value t111848[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov3_446, undefined, t111848, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t111846, NM(128), SITE(74281), t111847, uint32_t(4)); }); });
(void)({ const Value t111849 = P15_56419; ({ const Value t111850[] = {TX(143), TX(6950)}; invoke(t111849, NM(133), SITE(74282), t111850, uint32_t(2)); }); });
Value d_56420 = ({ const Value t111851[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan_447, undefined, t111851, uint32_t(7)); });
(void)({ const Value t111852[] = {P15_56419, d_56420, Value(55.0), Value(65.0)}; call(G.hole_470, undefined, t111852, uint32_t(4)); });
(void)({ const Value t111853[] = {P15_56419, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_469, undefined, t111853, uint32_t(6)); });
(void)({ const Value t111854[] = {P15_56419, ({ const Value t111855[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan_447, undefined, t111855, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole_470, undefined, t111854, uint32_t(4)); });
(void)({ const Value t111856 = P15_56419; ({ const Value t111857[] = {({ const Value t111858[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov3_446, undefined, t111858, uint32_t(4)); }), TX(70)}; invoke(t111856, NM(129), SITE(74283), t111857, uint32_t(2)); }); });
(void)f107(P15_56419, 66.0, 32.0, 3.5);
return undefined;
}
// nose 13973
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56803 = c[0]; 
(void)({ const Value t114199 = P15_56803; ({ const Value t114200[] = {({ const Value t114201[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx3_445, undefined, t114201, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t114199, NM(116), SITE(74956), t114200, uint32_t(3)); }); });
(void)f130(P15_56803, made(SHAPE(1425), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t114202[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114202, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t114203[] = {P15_56803, Value(92.0), Value(284.0), TX(149)}; call(G.tops_524, undefined, t114203, uint32_t(4)); });
return undefined;
}
// rear 15210
Value w8373(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57067 = c[0]; 
if (truthy(get(get(P15_57067, NM(171), SITE(75483)), NM(172), SITE(75484)))) {
{
Value q2_57073 = ({ const Value t115697[] = {listed({Value((-19.0)), Value(60.0), Value(4.0)}), listed({Value(19.0), Value(60.0), Value(4.0)}), listed({Value(16.0), Value(96.0), Value(7.0)}), listed({Value((-16.0)), Value(96.0), Value(7.0)})}; call(G.pp_444, undefined, t115697, uint32_t(4)); });
(void)({ const Value t115698 = P15_57067; ({ const Value t115699[] = {q2_57073, TX(120)}; invoke(t115698, NM(116), SITE(75485), t115699, uint32_t(2)); }); });
(void)({ const Value t115700 = P15_57067; ({ const Value t115701[] = {q2_57073, Value(60.0), Value(96.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115700, NM(127), SITE(75486), t115701, uint32_t(4)); }); });
(void)({ const Value t115702 = P15_57067; ({ const Value t115703[] = {q2_57073, Value(0.5), TX(123), Value(0.7)}; invoke(t115702, NM(117), SITE(75487), t115703, uint32_t(4)); }); });
}
}
(void)({ const Value t115704[] = {P15_57067, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115704, uint32_t(4)); });
(void)({ const Value t115705[] = {P15_57067, Value(31.4), Value(113.0)}; call(G.mirrorglass_558, undefined, t115705, uint32_t(3)); });
(void)({ const Value t115706[] = {P15_57067, Value(22.0), Value(12.0)}; call(G.tyre_546, undefined, t115706, uint32_t(3)); });
const Value t115708 = ({ const Value t115707[] = {P15_57067}; call(G.clad_554, undefined, t115707, uint32_t(1)); }); needObject(t115708); Value sk_57068 = get(t115708, NM(2890), SITE(75488)); Value jac_57069 = get(t115708, NM(406), SITE(75489)); Value legs_57070 = get(t115708, NM(407), SITE(75490)); Value helm_57071 = get(t115708, NM(281), SITE(75491));
(void)({ const Value t115709[] = {P15_57067, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_57068, Value(7.4), sk_57068}; call(G.arm_550, undefined, t115709, uint32_t(7)); });
(void)({ const Value t115710[] = {P15_57067, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_57070, Value(13.0)}; call(G.leg_549, undefined, t115710, uint32_t(6)); });
(void)({ const Value t115711[] = {P15_57067, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_57069}; call(G.trunk_551, undefined, t115711, uint32_t(6)); });
if (!truthy(get(get(P15_57067, NM(171), SITE(75492)), NM(172), SITE(75493)))) {
(void)({ const Value t115712 = P15_57067; ({ const Value t115713[] = {TX(7197), Value(10.4), jac_57069, Value(1.0)}; invoke(t115712, NM(128), SITE(75494), t115713, uint32_t(4)); }); });
}
(void)({ const Value t115714 = P15_57067; ({ const Value t115715[] = {({ const Value t115716[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov3_446, undefined, t115716, uint32_t(3)); }), TX(128)}; invoke(t115714, NM(116), SITE(75495), t115715, uint32_t(2)); }); });
(void)({ const Value t115717 = P15_57067; ({ const Value t115718[] = {({ const Value t115719[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov3_446, undefined, t115719, uint32_t(3)); }), TX(70)}; invoke(t115717, NM(116), SITE(75496), t115718, uint32_t(2)); }); });
Value b_57072 = ({ const Value t115720[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_444, undefined, t115720, uint32_t(6)); });
(void)({ const Value t115721 = P15_57067; ({ const Value t115722[] = {b_57072, TX(120)}; invoke(t115721, NM(116), SITE(75497), t115722, uint32_t(2)); }); });
(void)({ const Value t115723 = P15_57067; ({ const Value t115724[] = {b_57072, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115723, NM(127), SITE(75498), t115724, uint32_t(4)); }); });
(void)({ const Value t115725 = P15_57067; ({ const Value t115726[] = {b_57072, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.25), G.SH_453, Value(0.0)}), listed({Value(0.75), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.3)})})}; invoke(t115725, NM(131), SITE(75499), t115726, uint32_t(4)); }); });
(void)({ const Value t115727 = P15_57067; ({ const Value t115728[] = {b_57072, Value(0.6), TX(123), Value(0.7)}; invoke(t115727, NM(117), SITE(75500), t115728, uint32_t(4)); }); });
(void)({ const Value t115729 = P15_57067; ({ const Value t115730[] = {({ const Value t115731[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_444, undefined, t115731, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t115729, NM(116), SITE(75501), t115730, uint32_t(2)); }); });
(void)({ const Value t115732 = P15_57067; ({ const Value t115733[] = {TX(7198), Value(1.8), TX(116), Value(1.0)}; invoke(t115732, NM(128), SITE(75502), t115733, uint32_t(4)); }); });
(void)({ const Value t115734 = P15_57067; ({ const Value t115735[] = {TX(60), ({ const Value t115736[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_444, undefined, t115736, uint32_t(4)); })}; invoke(t115734, NM(133), SITE(75503), t115735, uint32_t(2)); }); });
(void)({ const Value t115737 = P15_57067; ({ const Value t115738[] = {TX(143), ({ const Value t115739[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov3_446, undefined, t115739, uint32_t(4)); })}; invoke(t115737, NM(133), SITE(75504), t115738, uint32_t(2)); }); });
(void)({ const Value t115740 = P15_57067; ({ const Value t115741[] = {({ const Value t115742[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_444, undefined, t115742, uint32_t(4)); }), TX(119)}; invoke(t115740, NM(116), SITE(75505), t115741, uint32_t(2)); }); });
(void)({ const Value t115743 = P15_57067; ({ const Value t115744[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t115743, NM(136), SITE(75506), t115744, uint32_t(4)); }); });
(void)({ const Value t115745[] = {P15_57067, Value(145.0), Value(0.0), sk_57068, helm_57071}; call(G.head_555, undefined, t115745, uint32_t(5)); });
(void)f78(P15_57067, get(get(P15_57067, NM(171), SITE(75507)), NM(1951), SITE(75508)), TX(104));
return undefined;
}
// back 15628
Value w8402(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57144 = c[0]; 
(void)({ const Value t116175[] = {P15_57144, ({ const Value t116176[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t116176, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one_488, undefined, t116175, uint32_t(5)); });
(void)({ const Value t116177 = P15_57144; ({ const Value t116178[] = {({ const Value t116179[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan_447, undefined, t116179, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116177, NM(116), SITE(75658), t116178, uint32_t(2)); }); });
for (Walk t116180(listed({Value(26.0)})); t116180.next();) { Value x_57145 = t116180.now();
{
(void)({ const Value t116181 = P15_57144; ({ const Value t116182[] = {({ const Value t116183[] = {x_57145, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov3_446, undefined, t116183, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t116181, NM(129), SITE(75659), t116182, uint32_t(2)); }); });
(void)({ const Value t116184 = P15_57144; ({ const Value t116185[] = {({ const Value t116186[] = {x_57145, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov3_446, undefined, t116186, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t116184, NM(129), SITE(75660), t116185, uint32_t(3)); }); });
}
}
(void)({ const Value t116187[] = {P15_57144, TX(60), ({ const Value t116188[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t116188, uint32_t(5)); })}; call(G.strip_564, undefined, t116187, uint32_t(3)); });
(void)({ const Value t116189[] = {P15_57144, TX(143), ({ const Value t116190[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx3_445, undefined, t116190, uint32_t(5)); })}; call(G.strip_564, undefined, t116189, uint32_t(3)); });
(void)({ const Value t116191 = P15_57144; ({ const Value t116192[] = {TX(287), ({ const Value t116193[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx3_445, undefined, t116193, uint32_t(5)); })}; invoke(t116191, NM(133), SITE(75661), t116192, uint32_t(2)); }); });
return undefined;
}
// bonnet 16401
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57322 = c[0]; 
Value d_57323 = ({ const Value t117083[] = {TX(7328)}; call(G.s_576, undefined, t117083, uint32_t(1)); });
(void)({ const Value t117084 = P15_57322; ({ const Value t117085[] = {d_57323}; invoke(t117084, NM(116), SITE(75938), t117085, uint32_t(1)); }); });
(void)({ const Value t117086 = P15_57322; ({ const Value t117087[] = {d_57323, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117086, NM(127), SITE(75939), t117087, uint32_t(4)); }); });
(void)({ const Value t117088 = P15_57322; ({ const Value t117089[] = {({ const Value t117090[] = {TX(7329)}; call(G.s_576, undefined, t117090, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117088, NM(117), SITE(75940), t117089, uint32_t(4)); }); });
(void)({ const Value t117091 = P15_57322; ({ const Value t117092[] = {({ const Value t117093[] = {TX(7330)}; call(G.s_576, undefined, t117093, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117091, NM(117), SITE(75941), t117092, uint32_t(4)); }); });
return undefined;
}
// draw 18371
Value w8532(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57809 = c[0]; 
Value R6_57810 = ({ const Value t121139[] = {TX(8134)}; call(G.m_577, undefined, t121139, uint32_t(1)); });
(void)({ const Value t121140 = P15_57809; ({ const Value t121141[] = {R6_57810, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t121140, NM(117), SITE(77347), t121141, uint32_t(4)); }); });
(void)({ const Value t121142 = P15_57809; ({ const Value t121143[] = {R6_57810, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t121142, NM(117), SITE(77348), t121143, uint32_t(4)); }); });
(void)({ const Value t121144 = P15_57809; ({ const Value t121145[] = {({ const Value t121146[] = {TX(8135)}; call(G.s_576, undefined, t121146, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t121144, NM(117), SITE(77349), t121145, uint32_t(4)); }); });
(void)({ const Value t121147 = P15_57809; ({ const Value t121148[] = {({ const Value t121149[] = {TX(8136)}; call(G.s_576, undefined, t121149, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t121147, NM(117), SITE(77350), t121148, uint32_t(4)); }); });
(void)({ const Value t121150 = P15_57809; ({ const Value t121151[] = {({ const Value t121152[] = {TX(8137)}; call(G.s_576, undefined, t121152, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t121150, NM(117), SITE(77351), t121151, uint32_t(4)); }); });
(void)({ const Value t121153 = P15_57809; ({ const Value t121154[] = {({ const Value t121155[] = {TX(8138)}; call(G.s_576, undefined, t121155, uint32_t(1)); }), TX(70)}; invoke(t121153, NM(116), SITE(77352), t121154, uint32_t(2)); }); });
(void)({ const Value t121156 = P15_57809; ({ const Value t121157[] = {({ const Value t121158[] = {TX(8139)}; call(G.s_576, undefined, t121158, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t121156, NM(128), SITE(77353), t121157, uint32_t(4)); }); });
(void)({ const Value t121159 = P15_57809; ({ const Value t121160[] = {({ const Value t121161[] = {TX(8140)}; call(G.s_576, undefined, t121161, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t121159, NM(128), SITE(77354), t121160, uint32_t(4)); }); });
Value F6_57811 = ({ const Value t121162[] = {TX(8141)}; call(G.s_576, undefined, t121162, uint32_t(1)); });
(void)({ const Value t121163 = P15_57809; ({ const Value t121164[] = {F6_57811, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t121163, NM(116), SITE(77355), t121164, uint32_t(2)); }); });
(void)({ const Value t121165 = P15_57809; ({ const Value t121166[] = {F6_57811, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t121165, NM(127), SITE(77356), t121166, uint32_t(4)); }); });
(void)({ const Value t121167 = P15_57809; ({ const Value t121168[] = {F6_57811, Value(0.3), TX(70), Value(0.8)}; invoke(t121167, NM(117), SITE(77357), t121168, uint32_t(4)); }); });
(void)({ const Value t121169 = P15_57809; ({ const Value t121170[] = {({ const Value t121171[] = {TX(8142)}; call(G.s_576, undefined, t121171, uint32_t(1)); }), TX(70)}; invoke(t121169, NM(129), SITE(77358), t121170, uint32_t(2)); }); });
(void)({ const Value t121172 = P15_57809; ({ const Value t121173[] = {({ const Value t121174[] = {TX(8143)}; call(G.s_576, undefined, t121174, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t121172, NM(128), SITE(77359), t121173, uint32_t(4)); }); });
(void)({ const Value t121175 = P15_57809; ({ const Value t121176[] = {({ const Value t121177[] = {TX(8144)}; call(G.s_576, undefined, t121177, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t121175, NM(129), SITE(77360), t121176, uint32_t(2)); }); });
(void)({ const Value t121178 = P15_57809; ({ const Value t121179[] = {({ const Value t121180[] = {TX(8144)}; call(G.s_576, undefined, t121180, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t121178, NM(128), SITE(77361), t121179, uint32_t(4)); }); });
Value A3_57812 = ({ const Value t121181[] = {TX(8145)}; call(G.m_577, undefined, t121181, uint32_t(1)); });
(void)({ const Value t121182 = P15_57809; ({ const Value t121183[] = {A3_57812, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t121182, NM(116), SITE(77362), t121183, uint32_t(2)); }); });
(void)({ const Value t121184 = P15_57809; ({ const Value t121185[] = {A3_57812, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t121184, NM(127), SITE(77363), t121185, uint32_t(4)); }); });
(void)({ const Value t121186 = P15_57809; ({ const Value t121187[] = {A3_57812, Value(0.35), TX(70), Value(0.8)}; invoke(t121186, NM(117), SITE(77364), t121187, uint32_t(4)); }); });
(void)({ const Value t121188 = P15_57809; ({ const Value t121189[] = {({ const Value t121190[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring_579, undefined, t121190, uint32_t(3)); }), TX(70)}; invoke(t121188, NM(116), SITE(77365), t121189, uint32_t(2)); }); });
(void)({ const Value t121191 = P15_57809; ({ const Value t121192[] = {({ const Value t121193[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring_579, undefined, t121193, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t121191, NM(116), SITE(77366), t121192, uint32_t(2)); }); });
(void)({ const Value t121194 = P15_57809; ({ const Value t121195[] = {({ const Value t121196[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t121196, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t121194, NM(116), SITE(77367), t121195, uint32_t(2)); }); });
(void)({ const Value t121197 = P15_57809; ({ const Value t121198[] = {({ const Value t121199[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t121199, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t121197, NM(117), SITE(77368), t121198, uint32_t(4)); }); });
(void)({ const Value t121200 = P15_57809; ({ const Value t121201[] = {({ const Value t121202[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t121202, uint32_t(3)); }), TX(70)}; invoke(t121200, NM(116), SITE(77369), t121201, uint32_t(2)); }); });
(void)({ const Value t121203 = P15_57809; ({ const Value t121204[] = {({ const Value t121205[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t121205, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t121203, NM(117), SITE(77370), t121204, uint32_t(4)); }); });
(void)({ const Value t121206 = P15_57809; ({ const Value t121207[] = {({ const Value t121208[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring_579, undefined, t121208, uint32_t(3)); }), TX(70)}; invoke(t121206, NM(116), SITE(77371), t121207, uint32_t(2)); }); });
(void)({ const Value t121209 = P15_57809; ({ const Value t121210[] = {({ const Value t121211[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring_579, undefined, t121211, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t121209, NM(117), SITE(77372), t121210, uint32_t(4)); }); });
(void)({ const Value t121212 = P15_57809; ({ const Value t121213[] = {TX(8146), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t121212, NM(117), SITE(77373), t121213, uint32_t(4)); }); });
(void)({ const Value t121214 = P15_57809; ({ const Value t121215[] = {({ const Value t121216[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box3_580, undefined, t121216, uint32_t(5)); }), TX(70)}; invoke(t121214, NM(116), SITE(77374), t121215, uint32_t(2)); }); });
(void)({ const Value t121217 = P15_57809; ({ const Value t121218[] = {TX(8147), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t121217, NM(117), SITE(77375), t121218, uint32_t(4)); }); });
return undefined;
}
// fromEnd 20038
Value w8621(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58074 = c[0]; Value S44_58075 = c[1]; Value at19_58076 = c[2]; Value front7_58077 = c[3]; Value t121689 = c[4]; if (t121689.undef()) t121689 = ({ const Value t121690 = G.BARE_651; ({ const Value t121691[] = {key7_58074}; invoke(t121690, NM(84), SITE(77657), t121691, uint32_t(1)); }); }); Value bare6_58078 = t121689; 
return ({ const Value t121692[] = {({ Value t121693 = add((truthy(front7_58077) ? TX(250) : TX(246)), key7_58074); add(t121693, (less(at19_58076, Value(0.0), 0) ? TX(114) : TX(2))); }), Value(function(w8622, "", 0, {S44_58075, bare6_58078, at19_58076, front7_58077}, 2)), element(get(({ const Value t121694[] = {S44_58075}; call(G.sitting_656, undefined, t121694, uint32_t(1)); }), NM(255), SITE(77658)), 1.0)}; call(G.shape3_664, undefined, t121692, uint32_t(3)); });
}
// function 25393
Value w8702(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58303 = c.fn->held_()[0]; const Value f3_58304 = c.fn->held_()[1];  Value s2_58305 = c[0]; 
Value k_58306 = add(n3_58303, s2_58305);
Value v_58307 = ({ const Value t122216 = G.kept4_731; ({ const Value t122217[] = {k_58306}; invoke(t122216, NM(75), SITE(77950), t122217, uint32_t(1)); }); });
if (({ Value t122218 = v_58307; equal(t122218, ({ 0.0; undefined; })); })) {
(void)({ const Value t122219 = G.kept4_731; ({ const Value t122220[] = {k_58306, (v_58307 = ({ const Value t122221[] = {s2_58305}; call(f3_58304, undefined, t122221, uint32_t(1)); }))}; invoke(t122219, NM(76), SITE(77951), t122220, uint32_t(2)); }); });
}
return v_58307;
}
// dash 27203
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58733 = c[0]; 
(void)({ const Value t125941 = P15_58733; ({ const Value t125942[] = {({ const Value t125943[] = {TX(8851)}; call(G.run2_740, undefined, t125943, uint32_t(1)); }), Value(2.0), TX(70), Value(1.0)}; invoke(t125941, NM(128), SITE(79171), t125942, uint32_t(4)); }); });
Value m3_58734 = ({ const Value t125944[] = {TX(8852)}; call(G.shut_739, undefined, t125944, uint32_t(1)); });
(void)({ const Value t125945 = P15_58733; ({ const Value t125946[] = {m3_58734, TX(70)}; invoke(t125945, NM(129), SITE(79172), t125946, uint32_t(2)); }); });
(void)({ const Value t125947 = P15_58733; ({ const Value t125948[] = {({ const Value t125949[] = {TX(8853)}; call(G.shut_739, undefined, t125949, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t125947, NM(148), SITE(79173), t125948, uint32_t(4)); }); });
(void)({ const Value t125950 = P15_58733; ({ const Value t125951[] = {({ const Value t125952[] = {TX(8854)}; call(G.shut_739, undefined, t125952, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125950, NM(129), SITE(79174), t125951, uint32_t(2)); }); });
Value w_58735 = ({ const Value t125953[] = {TX(8855)}; call(G.shut_739, undefined, t125953, uint32_t(1)); });
(void)({ const Value t125954 = P15_58733; ({ const Value t125955[] = {w_58735}; invoke(t125954, NM(129), SITE(79175), t125955, uint32_t(1)); }); });
(void)({ const Value t125956 = P15_58733; ({ const Value t125957[] = {w_58735, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.6), TX(1974), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125956, NM(135), SITE(79176), t125957, uint32_t(4)); }); });
(void)({ const Value t125958 = P15_58733; ({ const Value t125959[] = {w_58735, Value(0.45), TX(123), Value(0.7)}; invoke(t125958, NM(128), SITE(79177), t125959, uint32_t(4)); }); });
Value h4_58736 = ({ const Value t125960[] = {TX(8856)}; call(G.half_737, undefined, t125960, uint32_t(1)); });
(void)({ const Value t125961 = P15_58733; ({ const Value t125962[] = {h4_58736, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125961, NM(116), SITE(79178), t125962, uint32_t(2)); }); });
(void)({ const Value t125963 = P15_58733; ({ const Value t125964[] = {h4_58736, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t125963, NM(127), SITE(79179), t125964, uint32_t(4)); }); });
(void)({ const Value t125965 = P15_58733; ({ const Value t125966[] = {h4_58736, Value(0.4), TX(70), Value(0.8)}; invoke(t125965, NM(117), SITE(79180), t125966, uint32_t(4)); }); });
(void)({ const Value t125967 = P15_58733; ({ const Value t125968[] = {({ const Value t125969[] = {TX(8857)}; call(G.half_737, undefined, t125969, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t125967, NM(116), SITE(79181), t125968, uint32_t(2)); }); });
for (Walk t125970(listed({listed({Value(14.6), Value((-21.0)), TX(152)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(149)}), listed({Value((-15.6)), Value((-25.0)), TX(149)})})); t125970.next();) { const Value t125971 = listOf(t125970.now()); Value x_58739 = element(t125971, 0.0); Value y2_58740 = element(t125971, 1.0); Value q2_58741 = element(t125971, 2.0);
(void)({ const Value t125972 = P15_58733; ({ const Value t125973[] = {({ const Value t125974[] = {x_58739, y2_58740, Value(0.8)}; call(G.ov4_741, undefined, t125974, uint32_t(3)); }), q2_58741, Value(0.75)}; invoke(t125972, NM(116), SITE(79182), t125973, uint32_t(3)); }); });
}
(void)({ const Value t125975 = P15_58733; ({ const Value t125976[] = {({ const Value t125977[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box4_742, undefined, t125977, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125975, NM(116), SITE(79183), t125976, uint32_t(2)); }); });
Value y_58737 = ({ const Value t125978[] = {TX(8858)}; call(G.half_737, undefined, t125978, uint32_t(1)); });
(void)({ const Value t125979 = P15_58733; ({ const Value t125980[] = {y_58737, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t125979, NM(116), SITE(79184), t125980, uint32_t(2)); }); });
(void)({ const Value t125981 = P15_58733; ({ const Value t125982[] = {y_58737, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125981, NM(127), SITE(79185), t125982, uint32_t(4)); }); });
(void)({ const Value t125983 = P15_58733; ({ const Value t125984[] = {y_58737, Value(0.45), TX(70), Value(0.8)}; invoke(t125983, NM(117), SITE(79186), t125984, uint32_t(4)); }); });
(void)({ const Value t125985 = P15_58733; ({ const Value t125986[] = {({ const Value t125987[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125987, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t125985, NM(129), SITE(79187), t125986, uint32_t(2)); }); });
(void)({ const Value t125988 = P15_58733; ({ const Value t125989[] = {({ const Value t125990[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125990, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125988, NM(135), SITE(79188), t125989, uint32_t(4)); }); });
(void)({ const Value t125991 = P15_58733; ({ const Value t125992[] = {({ const Value t125993[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov4_741, undefined, t125993, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t125991, NM(129), SITE(79189), t125992, uint32_t(2)); }); });
(void)({ const Value t125994 = P15_58733; ({ const Value t125995[] = {({ const Value t125996[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov4_741, undefined, t125996, uint32_t(3)); }), TX(128)}; invoke(t125994, NM(116), SITE(79190), t125995, uint32_t(2)); }); });
(void)({ const Value t125997 = P15_58733; ({ const Value t125998[] = {({ const Value t125999[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov4_741, undefined, t125999, uint32_t(3)); }), TX(70)}; invoke(t125997, NM(116), SITE(79191), t125998, uint32_t(2)); }); });
Value t_58738 = ({ const Value t126000[] = {TX(8859)}; call(G.half_737, undefined, t126000, uint32_t(1)); });
(void)({ const Value t126001 = P15_58733; ({ const Value t126002[] = {t_58738}; invoke(t126001, NM(116), SITE(79192), t126002, uint32_t(1)); }); });
(void)({ const Value t126003 = P15_58733; ({ const Value t126004[] = {t_58738, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t126003, NM(127), SITE(79193), t126004, uint32_t(4)); }); });
(void)({ const Value t126005 = P15_58733; ({ const Value t126006[] = {t_58738, Value(0.45), TX(123), Value(0.7)}; invoke(t126005, NM(117), SITE(79194), t126006, uint32_t(4)); }); });
return undefined;
}
// bodies 27528
Value w8821(const Call& c) { Globals& G = *now_; (void)c;     Value i_58863 = c[0]; 
Value l_58864 = ({ const Value t126380 = G.standing_797; ({ const Value t126381[] = {i_58863}; invoke(t126380, NM(75), SITE(79359), t126381, uint32_t(1)); }); });
if (!truthy(l_58864)) {
(void)({ const Value t126382 = G.standing_797; ({ const Value t126383[] = {i_58863, (l_58864 = ({ const Value t126386 = ({ const Value t126384 = element(G.BARS_796, i_58863); ({ const Value t126385[] = {TX(2066)}; invoke(t126384, NM(20), SITE(79360), t126385, uint32_t(1)); }); }); ({ const Value t126387[] = {Value(function(w8822, "", 1, {}, 2))}; invoke(t126386, NM(16), SITE(79361), t126387, uint32_t(1)); }); }))}; invoke(t126382, NM(76), SITE(79362), t126383, uint32_t(2)); }); });
}
return l_58864;
}
// p 30440
Value f8963(double r4_59564, double o_59565, double c2_59560, double s2_59561) { 
return glue({Value(((r4_59564 * c2_59560) - (o_59565 * s2_59561))), TX(1), Value(((r4_59564 * s2_59561) + (o_59565 * c2_59560)))});
}
// bonnet 31081
Value w8984(const Call& c) { (void)c;     Value P15_59706 = c[0]; 
Value d_59707 = TX(9986);
(void)({ const Value t131765 = P15_59706; ({ const Value t131766[] = {d_59707, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131765, NM(127), SITE(81450), t131766, uint32_t(4)); }); });
(void)({ const Value t131767 = P15_59706; ({ const Value t131768[] = {TX(9987), Value(0.6), TX(113), Value(0.5)}; invoke(t131767, NM(117), SITE(81451), t131768, uint32_t(4)); }); });
(void)({ const Value t131769 = P15_59706; ({ const Value t131770[] = {TX(9988), Value(0.6), TX(113), Value(0.5)}; invoke(t131769, NM(117), SITE(81452), t131770, uint32_t(4)); }); });
return undefined;
}
// front 32326
Value w9037(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60070 = c[0]; 
Value D11_60071 = ({ const Value t133856[] = {G.F39_878}; call(G.sym_803, undefined, t133856, uint32_t(1)); });
(void)({ const Value t133857 = P15_60070; ({ const Value t133858[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t133857, NM(150), SITE(82275), t133858, uint32_t(3)); }); });
(void)({ const Value t133859 = P15_60070; ({ const Value t133860[] = {TX(10397), TX(281)}; invoke(t133859, NM(129), SITE(82276), t133860, uint32_t(2)); }); });
(void)({ const Value t133861 = P15_60070; ({ const Value t133862[] = {TX(10395), TX(281)}; invoke(t133861, NM(116), SITE(82277), t133862, uint32_t(2)); }); });
(void)({ const Value t133863[] = {P15_60070, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t133863, uint32_t(4)); });
(void)({ const Value t133864 = P15_60070; ({ const Value t133865[] = {D11_60071}; invoke(t133864, NM(116), SITE(82278), t133865, uint32_t(1)); }); });
(void)({ const Value t133866[] = {P15_60070, D11_60071, Value(88.5), Value(19.0), Value(141.5)}; call(G.round6_807, undefined, t133866, uint32_t(5)); });
Value W9_60072 = TX(10398);
(void)({ const Value t133867[] = {P15_60070, W9_60072, TX(10399), Value(93.0), Value(132.0)}; call(G.pane3_810, undefined, t133867, uint32_t(5)); });
(void)({ const Value t133868 = P15_60070; ({ const Value t133869[] = {TX(10400), Value(0.9), TX(70), Value(1.0)}; invoke(t133868, NM(117), SITE(82279), t133869, uint32_t(4)); }); });
(void)({ const Value t133870 = P15_60070; ({ const Value t133871[] = {({ const Value t133872[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133872, uint32_t(3)); }), TX(70)}; invoke(t133870, NM(116), SITE(82280), t133871, uint32_t(2)); }); });
(void)({ const Value t133873 = P15_60070; ({ const Value t133874[] = {({ const Value t133875[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_805, undefined, t133875, uint32_t(3)); }), TX(70)}; invoke(t133873, NM(116), SITE(82281), t133874, uint32_t(2)); }); });
Value N8_60073 = TX(10401);
(void)({ const Value t133876 = P15_60070; ({ const Value t133877[] = {N8_60073, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t133876, NM(127), SITE(82282), t133877, uint32_t(4)); }); });
(void)({ const Value t133878 = P15_60070; ({ const Value t133879[] = {TX(10402), Value(0.5), TX(123), Value(0.8)}; invoke(t133878, NM(128), SITE(82283), t133879, uint32_t(4)); }); });
(void)({ const Value t133880 = P15_60070; ({ const Value t133881[] = {TX(10403), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t133880, NM(135), SITE(82284), t133881, uint32_t(4)); }); });
(void)({ const Value t133882 = P15_60070; ({ const Value t133883[] = {TX(10404), Value(0.45), TX(113), Value(0.6)}; invoke(t133882, NM(128), SITE(82285), t133883, uint32_t(4)); }); });
Value V5_60074 = TX(10405);
(void)({ const Value t133884 = P15_60070; ({ const Value t133885[] = {V5_60074, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t133884, NM(129), SITE(82286), t133885, uint32_t(2)); }); });
{ double x_60079 = 5.0;
for (; (x_60079 < 30.0); (void)(x_60079 = (x_60079 + 1.5))) {
(void)({ const Value t133887 = P15_60070; ({ const Value t133888[] = {glue({TX(89), Value(x_60079), TX(10406), Value((x_60079 + 0.4)), TX(10407)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t133887, NM(128), SITE(82287), t133888, uint32_t(4)); }); });
} }
(void)({ const Value t133889 = P15_60070; ({ const Value t133890[] = {V5_60074, Value(0.45), TX(123), Value(0.8)}; invoke(t133889, NM(128), SITE(82288), t133890, uint32_t(4)); }); });
(void)({ const Value t133891 = P15_60070; ({ const Value t133892[] = {TX(10408), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133891, NM(135), SITE(82289), t133892, uint32_t(4)); }); });
(void)({ const Value t133893 = P15_60070; ({ const Value t133894[] = {TX(10409), Value(0.5), TX(281), Value(0.4)}; invoke(t133893, NM(117), SITE(82290), t133894, uint32_t(4)); }); });
(void)({ const Value t133895 = P15_60070; ({ const Value t133896[] = {TX(10410), TX(70), Value(0.85)}; invoke(t133895, NM(116), SITE(82291), t133896, uint32_t(3)); }); });
(void)({ const Value t133897 = P15_60070; ({ const Value t133898[] = {TX(10410), Value(0.4), TX(123), Value(0.6)}; invoke(t133897, NM(117), SITE(82292), t133898, uint32_t(4)); }); });
(void)({ const Value t133899 = P15_60070; ({ const Value t133900[] = {TX(10411), Value(0.55), TX(123), Value(0.85)}; invoke(t133899, NM(117), SITE(82293), t133900, uint32_t(4)); }); });
Value G23_60075 = TX(10412);
(void)({ const Value t133901 = P15_60070; ({ const Value t133902[] = {TX(10413), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133901, NM(127), SITE(82294), t133902, uint32_t(4)); }); });
(void)({ const Value t133903 = P15_60070; ({ const Value t133904[] = {G23_60075, TX(70)}; invoke(t133903, NM(116), SITE(82295), t133904, uint32_t(2)); }); });
(void)({ const Value t133905[] = {P15_60070, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_879, undefined, t133905, uint32_t(6)); });
(void)({ const Value t133906 = P15_60070; ({ const Value t133907[] = {G23_60075, Value(0.5), TX(123), Value(0.8)}; invoke(t133906, NM(117), SITE(82296), t133907, uint32_t(4)); }); });
(void)({ const Value t133908 = P15_60070; ({ const Value t133909[] = {TX(10414), Value(0.45), TX(123), Value(0.7)}; invoke(t133908, NM(128), SITE(82297), t133909, uint32_t(4)); }); });
Value L5_60076 = TX(10415);
(void)({ const Value t133910 = P15_60070; ({ const Value t133911[] = {L5_60076, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t133910, NM(129), SITE(82298), t133911, uint32_t(2)); }); });
(void)({ const Value t133912 = P15_60070; ({ const Value t133913[] = {TX(10416), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t133912, NM(129), SITE(82299), t133913, uint32_t(2)); }); });
(void)({ const Value t133914 = P15_60070; ({ const Value t133915[] = {TX(10417), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t133914, NM(129), SITE(82300), t133915, uint32_t(2)); }); });
(void)({ const Value t133916 = P15_60070; ({ const Value t133917[] = {TX(117), ({ const Value t133918[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_805, undefined, t133918, uint32_t(3)); })}; invoke(t133916, NM(133), SITE(82301), t133917, uint32_t(2)); }); });
(void)({ const Value t133919 = P15_60070; ({ const Value t133920[] = {TX(7020), ({ const Value t133921[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box5_806, undefined, t133921, uint32_t(5)); })}; invoke(t133919, NM(133), SITE(82302), t133920, uint32_t(2)); }); });
{ double x_60080 = 42.0;
for (; (x_60080 < 57.0); (void)(x_60080 = (x_60080 + 1.4))) {
(void)({ const Value t133923 = P15_60070; ({ const Value t133924[] = {glue({TX(89), Value(x_60080), TX(10418), Value(x_60080), TX(10256)}), Value(0.18), TX(129), Value(0.5)}; invoke(t133923, NM(128), SITE(82303), t133924, uint32_t(4)); }); });
} }
(void)({ const Value t133925 = P15_60070; ({ const Value t133926[] = {TX(143), TX(10419), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t133925, NM(133), SITE(82304), t133926, uint32_t(3)); }); });
(void)({ const Value t133927 = P15_60070; ({ const Value t133928[] = {TX(10420), Value(0.5), TX(70), Value(0.85)}; invoke(t133927, NM(128), SITE(82305), t133928, uint32_t(4)); }); });
(void)({ const Value t133929 = P15_60070; ({ const Value t133930[] = {L5_60076, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133929, NM(135), SITE(82306), t133930, uint32_t(4)); }); });
(void)({ const Value t133931 = P15_60070; ({ const Value t133932[] = {L5_60076, Value(0.5), TX(123), Value(0.85)}; invoke(t133931, NM(128), SITE(82307), t133932, uint32_t(4)); }); });
(void)({ const Value t133933 = P15_60070; ({ const Value t133934[] = {TX(10421), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133933, NM(127), SITE(82308), t133934, uint32_t(4)); }); });
(void)({ const Value t133935 = P15_60070; ({ const Value t133936[] = {TX(10422), Value(0.45), TX(123), Value(0.7)}; invoke(t133935, NM(128), SITE(82309), t133936, uint32_t(4)); }); });
(void)({ const Value t133937 = P15_60070; ({ const Value t133938[] = {TX(10423), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.08)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133937, NM(135), SITE(82310), t133938, uint32_t(4)); }); });
(void)({ const Value t133939 = P15_60070; ({ const Value t133940[] = {TX(10424), Value(0.4), TX(123), Value(0.5)}; invoke(t133939, NM(128), SITE(82311), t133940, uint32_t(4)); }); });
Value O2_60077 = TX(10425);
(void)({ const Value t133941 = P15_60070; ({ const Value t133942[] = {O2_60077, TX(70)}; invoke(t133941, NM(129), SITE(82312), t133942, uint32_t(2)); }); });
(void)({ const Value t133943[] = {P15_60070, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_879, undefined, t133943, uint32_t(6)); });
(void)({ const Value t133944 = P15_60070; ({ const Value t133945[] = {O2_60077, Value(0.45), TX(123), Value(0.8)}; invoke(t133944, NM(128), SITE(82313), t133945, uint32_t(4)); }); });
(void)({ const Value t133946 = P15_60070; ({ const Value t133947[] = {({ const Value t133948[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133948, uint32_t(3)); }), TX(281)}; invoke(t133946, NM(129), SITE(82314), t133947, uint32_t(2)); }); });
(void)({ const Value t133949 = P15_60070; ({ const Value t133950[] = {({ const Value t133951[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133951, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133949, NM(128), SITE(82315), t133950, uint32_t(4)); }); });
(void)({ const Value t133952 = P15_60070; ({ const Value t133953[] = {({ const Value t133954[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_805, undefined, t133954, uint32_t(3)); }), TX(70)}; invoke(t133952, NM(129), SITE(82316), t133953, uint32_t(2)); }); });
(void)({ const Value t133955 = P15_60070; ({ const Value t133956[] = {({ const Value t133957[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_805, undefined, t133957, uint32_t(3)); }), TX(116)}; invoke(t133955, NM(129), SITE(82317), t133956, uint32_t(2)); }); });
(void)({ const Value t133958 = P15_60070; ({ const Value t133959[] = {({ const Value t133960[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133960, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t133958, NM(129), SITE(82318), t133959, uint32_t(2)); }); });
(void)({ const Value t133961 = P15_60070; ({ const Value t133962[] = {({ const Value t133963[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133963, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t133961, NM(135), SITE(82319), t133962, uint32_t(4)); }); });
(void)({ const Value t133964 = P15_60070; ({ const Value t133965[] = {TX(10426), Value(0.25), TX(129), Value(0.6)}; invoke(t133964, NM(128), SITE(82320), t133965, uint32_t(4)); }); });
(void)({ const Value t133966 = P15_60070; ({ const Value t133967[] = {({ const Value t133968[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_805, undefined, t133968, uint32_t(3)); }), Value(0.25), TX(129), Value(0.6)}; invoke(t133966, NM(128), SITE(82321), t133967, uint32_t(4)); }); });
Value M7_60078 = TX(10427);
(void)({ const Value t133969 = P15_60070; ({ const Value t133970[] = {M7_60078, TX(70)}; invoke(t133969, NM(116), SITE(82322), t133970, uint32_t(2)); }); });
(void)({ const Value t133971 = P15_60070; ({ const Value t133972[] = {({ const Value t133973[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box5_806, undefined, t133973, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t133971, NM(127), SITE(82323), t133972, uint32_t(4)); }); });
{ double y_60081 = 31.0;
for (; (y_60081 < 45.0); (void)(y_60081 = (y_60081 + 1.2))) {
(void)({ const Value t133975 = P15_60070; ({ const Value t133976[] = {glue({TX(10428), Value(y_60081), TX(10429), Value(y_60081)}), Value(0.4), TX(70), Value(0.7)}; invoke(t133975, NM(117), SITE(82324), t133976, uint32_t(4)); }); });
} }
(void)({ const Value t133977[] = {P15_60070, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_879, undefined, t133977, uint32_t(8)); });
(void)({ const Value t133978 = P15_60070; ({ const Value t133979[] = {M7_60078, Value(0.5), TX(123), Value(0.8)}; invoke(t133978, NM(117), SITE(82325), t133979, uint32_t(4)); }); });
(void)({ const Value t133980 = P15_60070; ({ const Value t133981[] = {TX(10430), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133980, NM(135), SITE(82326), t133981, uint32_t(4)); }); });
(void)({ const Value t133982 = P15_60070; ({ const Value t133983[] = {TX(10431), Value(0.35), TX(123), Value(0.5)}; invoke(t133982, NM(128), SITE(82327), t133983, uint32_t(4)); }); });
(void)({ const Value t133984 = P15_60070; ({ const Value t133985[] = {TX(10432), Value(0.55), TX(123), Value(0.75)}; invoke(t133984, NM(117), SITE(82328), t133985, uint32_t(4)); }); });
(void)({ const Value t133986 = P15_60070; ({ const Value t133987[] = {TX(10433), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133986, NM(127), SITE(82329), t133987, uint32_t(4)); }); });
(void)({ const Value t133988 = P15_60070; ({ const Value t133989[] = {TX(10434), TX(70)}; invoke(t133988, NM(129), SITE(82330), t133989, uint32_t(2)); }); });
(void)({ const Value t133990 = P15_60070; ({ const Value t133991[] = {TX(10435), Value(0.5), TX(281), Value(0.9)}; invoke(t133990, NM(128), SITE(82331), t133991, uint32_t(4)); }); });
for (Walk t133992(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t133992.next();) { Value y_60082 = t133992.now();
(void)({ const Value t133993 = P15_60070; ({ const Value t133994[] = {glue({TX(10436), y_60082, TX(10437), add(y_60082, Value(0.3)), TX(10437), add(y_60082, Value(2.2)), TX(10438), add(y_60082, Value(1.8)), TX(91)}), TX(70), Value(0.85)}; invoke(t133993, NM(129), SITE(82332), t133994, uint32_t(3)); }); });
}
(void)({ const Value t133995 = P15_60070; ({ const Value t133996[] = {({ const Value t133997[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t133997, uint32_t(5)); }), TX(70)}; invoke(t133995, NM(116), SITE(82333), t133996, uint32_t(2)); }); });
(void)({ const Value t133998 = P15_60070; ({ const Value t133999[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t133998, NM(136), SITE(82334), t133999, uint32_t(4)); }); });
(void)({ const Value t134000 = P15_60070; ({ const Value t134001[] = {({ const Value t134002[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_805, undefined, t134002, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t134000, NM(129), SITE(82335), t134001, uint32_t(2)); }); });
return undefined;
}
// rear 32712
Value w9048(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60167 = c[0]; 
Value D11_60168 = ({ const Value t134528[] = {G.B42_885}; call(G.sym_803, undefined, t134528, uint32_t(1)); });
(void)({ const Value t134529 = P15_60167; ({ const Value t134530[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t134529, NM(150), SITE(82538), t134530, uint32_t(3)); }); });
(void)({ const Value t134531[] = {P15_60167, Value(122.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134531, uint32_t(4)); });
(void)({ const Value t134532 = P15_60167; ({ const Value t134533[] = {D11_60168}; invoke(t134532, NM(116), SITE(82539), t134533, uint32_t(1)); }); });
(void)({ const Value t134534[] = {P15_60167, D11_60168, Value(91.0), Value(21.0), Value(113.6)}; call(G.round6_807, undefined, t134534, uint32_t(5)); });
(void)({ const Value t134535[] = {P15_60167, D11_60168, Value(76.0), Value(84.0), Value(90.0), TX(113), Value(0.4)}; call(G.band3_808, undefined, t134535, uint32_t(7)); });
if (!truthy(get(get(P15_60167, NM(171), SITE(82540)), NM(1194), SITE(82541)))) {
(void)({ const Value t134536 = P15_60167; ({ const Value t134537[] = {TX(10530), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134536, NM(129), SITE(82542), t134537, uint32_t(2)); }); });
}
(void)({ const Value t134538 = P15_60167; ({ const Value t134539[] = {TX(10531), Value(0.5), TX(123), Value(0.5)}; invoke(t134538, NM(128), SITE(82543), t134539, uint32_t(4)); }); });
Value V5_60169 = TX(10532);
(void)({ const Value t134540 = P15_60167; ({ const Value t134541[] = {V5_60169, TX(70)}; invoke(t134540, NM(129), SITE(82544), t134541, uint32_t(2)); }); });
(void)({ const Value t134542 = P15_60167; ({ const Value t134543[] = {V5_60169, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t134542, NM(135), SITE(82545), t134543, uint32_t(4)); }); });
(void)({ const Value t134544 = P15_60167; ({ const Value t134545[] = {V5_60169, Value(0.7), TX(70), Value(0.95)}; invoke(t134544, NM(128), SITE(82546), t134545, uint32_t(4)); }); });
{ double y_60174 = 91.0;
for (; (y_60174 < 107.0); (void)(y_60174 = (y_60174 + 2.6))) {
(void)({ const Value t134547 = P15_60167; ({ const Value t134548[] = {glue({TX(89), Value((20.8 - ((y_60174 - 89.0) * 0.19))), TX(1), Value(y_60174), TX(69), Value((53.0 - ((y_60174 - 90.0) * 0.62))), TX(1), Value((y_60174 + 0.3))}), Value(0.2), TX(70), Value(0.5)}; invoke(t134547, NM(128), SITE(82547), t134548, uint32_t(4)); }); });
} }
Value K2_60170 = TX(10533);
(void)({ const Value t134549 = P15_60167; ({ const Value t134550[] = {K2_60170}; invoke(t134549, NM(116), SITE(82548), t134550, uint32_t(1)); }); });
(void)({ const Value t134551 = P15_60167; ({ const Value t134552[] = {K2_60170, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134551, NM(127), SITE(82549), t134552, uint32_t(4)); }); });
(void)({ const Value t134553 = P15_60167; ({ const Value t134554[] = {TX(10534), Value(0.4), TX(123), Value(0.6)}; invoke(t134553, NM(117), SITE(82550), t134554, uint32_t(4)); }); });
for (Walk t134555(listed({Value(90.4), Value(95.2), Value(100.0), Value(104.8)})); t134555.next();) { Value y_60175 = t134555.now();
{
double e_60176 = (20.0 - ((num(y_60175) - 88.6) * 0.18));
(void)({ const Value t134556 = P15_60167; ({ const Value t134557[] = {glue({TX(89), Value((e_60176 - 3.4)), TX(1), y_60175, TX(69), Value((e_60176 - 0.5)), TX(1), add(y_60175, Value(0.5)), TX(69), Value((e_60176 - 1.1)), TX(1), add(y_60175, Value(3.6)), TX(69), Value((e_60176 - 3.8)), TX(1), add(y_60175, Value(3.0)), TX(91)}), TX(70), Value(0.94)}; invoke(t134556, NM(129), SITE(82551), t134557, uint32_t(3)); }); });
}
}
Value J4_60171 = TX(10535);
(void)({ const Value t134558 = P15_60167; ({ const Value t134559[] = {J4_60171, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t134558, NM(116), SITE(82552), t134559, uint32_t(2)); }); });
{ double x_60177 = (-23.0);
for (; (x_60177 < 24.0); (void)(x_60177 = (x_60177 + 1.8))) {
(void)({ const Value t134561 = P15_60167; ({ const Value t134562[] = {glue({TX(89), Value(x_60177), TX(10536), Value((x_60177 * 1.03)), TX(10537)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t134561, NM(117), SITE(82553), t134562, uint32_t(4)); }); });
} }
(void)({ const Value t134563 = P15_60167; ({ const Value t134564[] = {J4_60171, Value(0.4), TX(123), Value(0.7)}; invoke(t134563, NM(117), SITE(82554), t134564, uint32_t(4)); }); });
for (Walk t134565(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t134565.next();) { const Value t134566 = listOf(t134565.now()); Value a2_60178 = element(t134566, 0.0); Value b_60179 = element(t134566, 1.0);
(void)({ const Value t134567 = P15_60167; ({ const Value t134568[] = {glue({TX(89), a2_60178, TX(10538), b_60179, TX(10539), Value((num(b_60179) - 1.0)), TX(10540), add(a2_60178, Value(1.0)), TX(10541)}), TX(70), Value(0.85)}; invoke(t134567, NM(129), SITE(82555), t134568, uint32_t(3)); }); });
}
(void)({ const Value t134569 = P15_60167; ({ const Value t134570[] = {TX(10542), Value(0.55), TX(123), Value(0.7)}; invoke(t134569, NM(117), SITE(82556), t134570, uint32_t(4)); }); });
Value G23_60172 = ({ const Value t134571[] = {TX(10543)}; call(G.sym_803, undefined, t134571, uint32_t(1)); });
(void)({ const Value t134572 = P15_60167; ({ const Value t134573[] = {G23_60172, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t134572, NM(116), SITE(82557), t134573, uint32_t(2)); }); });
(void)({ const Value t134574 = P15_60167; ({ const Value t134575[] = {G23_60172, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t134574, NM(127), SITE(82558), t134575, uint32_t(4)); }); });
{ double y_60180 = 64.0;
for (; (y_60180 < 80.0); (void)(y_60180 = (y_60180 + 1.5))) {
(void)({ const Value t134577 = P15_60167; ({ const Value t134578[] = {glue({TX(10544), Value(y_60180), TX(9890), Value(y_60180)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t134577, NM(117), SITE(82559), t134578, uint32_t(4)); }); });
} }
{ double x_60181 = 6.0;
for (; (x_60181 < 47.0); (void)(x_60181 = (x_60181 + 8.0))) {
(void)({ const Value t134580 = P15_60167; ({ const Value t134581[] = {glue({TX(89), Value(x_60181), TX(10545), Value(x_60181), TX(10546)}), Value(0.4), TX(70), Value(0.8)}; invoke(t134580, NM(128), SITE(82560), t134581, uint32_t(4)); }); });
} }
(void)({ const Value t134582 = P15_60167; ({ const Value t134583[] = {G23_60172, Value(0.5), TX(123), Value(0.8)}; invoke(t134582, NM(117), SITE(82561), t134583, uint32_t(4)); }); });
for (Walk t134584(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(60)}), listed({Value(73.4), listed({Value(168.0), Value(44.0), Value(30.0)}), TX(143)})})); t134584.next();) { const Value t134585 = listOf(t134584.now()); Value x_60182 = element(t134585, 0.0); Value col_60183 = element(t134585, 1.0); Value on14_60184 = element(t134585, 2.0);
{
(void)({ const Value t134586 = P15_60167; ({ const Value t134587[] = {({ const Value t134588[] = {x_60182, Value(71.6), Value(7.9)}; call(G.ell_805, undefined, t134588, uint32_t(3)); }), TX(70)}; invoke(t134586, NM(129), SITE(82562), t134587, uint32_t(2)); }); });
(void)({ const Value t134589 = P15_60167; ({ const Value t134590[] = {on14_60184, ({ const Value t134591[] = {x_60182, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134591, uint32_t(3)); }), col_60183}; invoke(t134589, NM(133), SITE(82563), t134590, uint32_t(3)); }); });
if (equal(on14_60184, TX(143))) {
(void)({ const Value t134592 = P15_60167; ({ const Value t134593[] = {TX(60), ({ const Value t134594[] = {x_60182, Value(71.6), Value(3.4)}; call(G.ell_805, undefined, t134594, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t134592, NM(133), SITE(82564), t134593, uint32_t(3)); }); });
}
(void)({ const Value t134595 = P15_60167; ({ const Value t134596[] = {({ const Value t134597[] = {x_60182, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134597, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t134595, NM(135), SITE(82565), t134596, uint32_t(4)); }); });
(void)({ const Value t134598 = P15_60167; ({ const Value t134599[] = {({ const Value t134600[] = {x_60182, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134600, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t134598, NM(128), SITE(82566), t134599, uint32_t(4)); }); });
(void)({ const Value t134601 = P15_60167; ({ const Value t134602[] = {({ const Value t134603[] = {x_60182, Value(71.6), Value(4.6)}; call(G.ell_805, undefined, t134603, uint32_t(3)); }), Value(0.25), TX(70), Value(0.4)}; invoke(t134601, NM(128), SITE(82567), t134602, uint32_t(4)); }); });
(void)({ const Value t134604 = P15_60167; ({ const Value t134605[] = {({ const Value t134606[] = {Value((num(x_60182) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_805, undefined, t134606, uint32_t(4)); }), TX(92), Value(0.3)}; invoke(t134604, NM(129), SITE(82568), t134605, uint32_t(3)); }); });
}
}
(void)({ const Value t134607 = P15_60167; ({ const Value t134608[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134607, NM(136), SITE(82569), t134608, uint32_t(4)); }); });
for (Walk t134609(listed({Value(57.6), Value(52.0)})); t134609.next();) { Value y_60185 = t134609.now();
{
for (Walk t134610(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t134610.next();) { const Value t134611 = listOf(t134610.now()); Value a2_60186 = element(t134611, 0.0); Value b_60187 = element(t134611, 1.0);
{
(void)({ const Value t134612 = P15_60167; ({ const Value t134613[] = {glue({TX(89), add(a2_60186, Value(1.0)), TX(1), Value((num(y_60185) - 1.5)), TX(69), Value((num(b_60187) - (less(y_60185, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_60185) - 1.5)), TX(124), add(b_60187, Value(0.6)), TX(1), Value((num(y_60185) - 0.6)), TX(67), add(b_60187, Value(0.6)), TX(1), add(y_60185, Value(0.8)), TX(67), Value((num(b_60187) - 0.4)), TX(1), add(y_60185, Value(1.5)), TX(69), add(a2_60186, Value(1.0)), TX(1), add(y_60185, Value(1.5)), TX(124), Value((num(a2_60186) - 0.4)), TX(1), add(y_60185, Value(0.8)), TX(67), Value((num(a2_60186) - 0.4)), TX(1), Value((num(y_60185) - 0.8)), TX(67), add(a2_60186, Value(1.0)), TX(1), Value((num(y_60185) - 1.5)), TX(91)}), TX(70), Value(0.94)}; invoke(t134612, NM(129), SITE(82570), t134613, uint32_t(3)); }); });
(void)({ const Value t134614 = P15_60167; ({ const Value t134615[] = {glue({TX(89), add(a2_60186, Value(1.0)), TX(1), Value((num(y_60185) - 1.7)), TX(69), Value((num(b_60187) - 1.0)), TX(1), Value((num(y_60185) - 1.7))}), Value(0.35), TX(113), Value(0.7)}; invoke(t134614, NM(128), SITE(82571), t134615, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t134616 = P15_60167; ({ const Value t134617[] = {TX(144), ({ const Value t134618[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134618, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t134616, NM(133), SITE(82572), t134617, uint32_t(3)); }); });
(void)({ const Value t134619 = P15_60167; ({ const Value t134620[] = {({ const Value t134621[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134621, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134619, NM(116), SITE(82573), t134620, uint32_t(2)); }); });
(void)({ const Value t134622 = P15_60167; ({ const Value t134623[] = {({ const Value t134624[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134624, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134622, NM(129), SITE(82574), t134623, uint32_t(2)); }); });
(void)({ const Value t134625 = P15_60167; ({ const Value t134626[] = {({ const Value t134627[] = {TX(10547)}; call(G.sym_803, undefined, t134627, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t134625, NM(127), SITE(82575), t134626, uint32_t(4)); }); });
Value U2_60173 = ({ const Value t134628[] = {TX(10548)}; call(G.sym_803, undefined, t134628, uint32_t(1)); });
(void)({ const Value t134629 = P15_60167; ({ const Value t134630[] = {U2_60173, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t134629, NM(116), SITE(82576), t134630, uint32_t(2)); }); });
(void)({ const Value t134631 = P15_60167; ({ const Value t134632[] = {U2_60173, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.9)})})}; invoke(t134631, NM(127), SITE(82577), t134632, uint32_t(4)); }); });
(void)({ const Value t134633 = P15_60167; ({ const Value t134634[] = {U2_60173, Value(0.5), TX(123), Value(0.8)}; invoke(t134633, NM(117), SITE(82578), t134634, uint32_t(4)); }); });
for (Walk t134635(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t134635.next();) { Value x_60188 = t134635.now();
(void)({ const Value t134636 = P15_60167; ({ const Value t134637[] = {x_60188, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t134636, NM(153), SITE(82579), t134637, uint32_t(5)); }); });
}
for (Walk t134638(listed({Value(6.0), Value(38.0)})); t134638.next();) { Value x_60189 = t134638.now();
(void)({ const Value t134639 = P15_60167; ({ const Value t134640[] = {glue({TX(89), x_60189, TX(9980), x_60189, TX(10549)}), Value(0.8), TX(70), Value(0.9)}; invoke(t134639, NM(128), SITE(82580), t134640, uint32_t(4)); }); });
}
(void)({ const Value t134641 = P15_60167; ({ const Value t134642[] = {TX(10550), Value(0.4), TX(123), Value(0.28)}; invoke(t134641, NM(128), SITE(82581), t134642, uint32_t(4)); }); });
return undefined;
}
// dash 33644
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60387 = c[0]; 
(void)({ const Value t136227 = P15_60387; ({ const Value t136228[] = {({ const Value t136229[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box4_742, undefined, t136229, uint32_t(5)); }), TX(70)}; invoke(t136227, NM(116), SITE(83166), t136228, uint32_t(2)); }); });
(void)({ const Value t136230 = P15_60387; ({ const Value t136231[] = {({ const Value t136232[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box4_742, undefined, t136232, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136230, NM(127), SITE(83167), t136231, uint32_t(4)); }); });
(void)({ const Value t136233 = P15_60387; ({ const Value t136234[] = {({ const Value t136235[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t136235, uint32_t(4)); }), TX(70)}; invoke(t136233, NM(116), SITE(83168), t136234, uint32_t(2)); }); });
Value d_60388 = ({ const Value t136236[] = {TX(10855)}; call(G.shut_739, undefined, t136236, uint32_t(1)); });
(void)({ const Value t136237 = P15_60387; ({ const Value t136238[] = {d_60388, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t136237, NM(116), SITE(83169), t136238, uint32_t(2)); }); });
(void)({ const Value t136239 = P15_60387; ({ const Value t136240[] = {d_60388, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t136239, NM(127), SITE(83170), t136240, uint32_t(4)); }); });
(void)({ const Value t136241 = P15_60387; ({ const Value t136242[] = {({ const Value t136243[] = {TX(10856)}; call(G.shut_739, undefined, t136243, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t136241, NM(127), SITE(83171), t136242, uint32_t(4)); }); });
(void)({ const Value t136244 = P15_60387; ({ const Value t136245[] = {({ const Value t136246[] = {TX(10857)}; call(G.run2_740, undefined, t136246, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t136244, NM(117), SITE(83172), t136245, uint32_t(4)); }); });
(void)({ const Value t136247 = P15_60387; ({ const Value t136248[] = {({ const Value t136249[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box4_742, undefined, t136249, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t136247, NM(116), SITE(83173), t136248, uint32_t(3)); }); });
(void)({ const Value t136250[] = {P15_60387, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136250, uint32_t(7)); });
(void)({ const Value t136251[] = {P15_60387, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136251, uint32_t(7)); });
(void)({ const Value t136252 = P15_60387; ({ const Value t136253[] = {({ const Value t136254[] = {TX(10858)}; call(G.shut_739, undefined, t136254, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t136252, NM(116), SITE(83174), t136253, uint32_t(2)); }); });
(void)({ const Value t136255 = P15_60387; ({ const Value t136256[] = {({ const Value t136257[] = {TX(10859)}; call(G.shut_739, undefined, t136257, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t136255, NM(116), SITE(83175), t136256, uint32_t(2)); }); });
(void)({ const Value t136258 = P15_60387; ({ const Value t136259[] = {({ const Value t136260[] = {TX(10860)}; call(G.run2_740, undefined, t136260, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t136258, NM(117), SITE(83176), t136259, uint32_t(4)); }); });
for (Walk t136261(listed({Value((-33.4)), Value(33.4)})); t136261.next();) { Value x_60389 = t136261.now();
{
Value q2_60390 = ({ const Value t136262[] = {Value((num(x_60389) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box4_742, undefined, t136262, uint32_t(5)); });
(void)({ const Value t136263 = P15_60387; ({ const Value t136264[] = {q2_60390, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t136263, NM(116), SITE(83177), t136264, uint32_t(2)); }); });
(void)({ const Value t136265 = P15_60387; ({ const Value t136266[] = {q2_60390, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t136265, NM(127), SITE(83178), t136266, uint32_t(4)); }); });
(void)({ const Value t136267 = P15_60387; ({ const Value t136268[] = {q2_60390, Value(0.5), TX(70), Value(0.8)}; invoke(t136267, NM(117), SITE(83179), t136268, uint32_t(4)); }); });
(void)({ const Value t136269 = P15_60387; ({ const Value t136270[] = {({ const Value t136271[] = {x_60389, Value((-24.8)), Value(4.7)}; call(G.ov4_741, undefined, t136271, uint32_t(3)); }), TX(70)}; invoke(t136269, NM(116), SITE(83180), t136270, uint32_t(2)); }); });
(void)({ const Value t136272 = P15_60387; ({ const Value t136273[] = {({ const Value t136274[] = {x_60389, Value((-24.8)), Value(4.5)}; call(G.ov4_741, undefined, t136274, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t136272, NM(117), SITE(83181), t136273, uint32_t(4)); }); });
for (Walk t136275(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t136275.next();) { Value k_60391 = t136275.now();
(void)({ const Value t136276 = P15_60387; ({ const Value t136277[] = {glue({TX(89), Value((num(x_60389) - 3.4)), TX(1), Value(((-24.8) + (num(k_60391) * 0.9))), TX(69), add(x_60389, Value(3.4)), TX(1), Value((((-24.8) + (num(k_60391) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t136276, NM(117), SITE(83182), t136277, uint32_t(4)); }); });
}
(void)({ const Value t136278 = P15_60387; ({ const Value t136279[] = {({ const Value t136280[] = {x_60389, Value((-36.2)), Value(5.0)}; call(G.ov4_741, undefined, t136280, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t136278, NM(116), SITE(83183), t136279, uint32_t(2)); }); });
(void)({ const Value t136281 = P15_60387; ({ const Value t136282[] = {({ const Value t136283[] = {x_60389, Value((-36.2)), Value(4.9)}; call(G.ov4_741, undefined, t136283, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t136281, NM(117), SITE(83184), t136282, uint32_t(4)); }); });
(void)({ const Value t136284 = P15_60387; ({ const Value t136285[] = {({ const Value t136286[] = {glue({Value((num(x_60389) - 1.3)), TX(10861), add(x_60389, Value(1.3)), TX(10861), add(x_60389, Value(1.3)), TX(10862), Value((num(x_60389) - 1.3)), TX(10863)})}; call(G.shut_739, undefined, t136286, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136284, NM(116), SITE(83185), t136285, uint32_t(2)); }); });
(void)({ const Value t136287 = P15_60387; ({ const Value t136288[] = {glue({TX(89), x_60389, TX(10864)}), Value(0.6), TX(92), Value(0.8)}; invoke(t136287, NM(117), SITE(83186), t136288, uint32_t(4)); }); });
}
}
(void)({ const Value t136289 = P15_60387; ({ const Value t136290[] = {({ const Value t136291[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box4_742, undefined, t136291, uint32_t(5)); }), TX(70)}; invoke(t136289, NM(116), SITE(83187), t136290, uint32_t(2)); }); });
(void)({ const Value t136292 = P15_60387; ({ const Value t136293[] = {({ const Value t136294[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t136294, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t136292, NM(116), SITE(83188), t136293, uint32_t(3)); }); });
(void)({ const Value t136295 = P15_60387; ({ const Value t136296[] = {({ const Value t136297[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box4_742, undefined, t136297, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t136295, NM(127), SITE(83189), t136296, uint32_t(4)); }); });
(void)({ const Value t136298[] = {P15_60387, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136298, uint32_t(7)); });
(void)({ const Value t136299 = P15_60387; ({ const Value t136300[] = {({ const Value t136301[] = {TX(10865)}; call(G.shut_739, undefined, t136301, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t136299, NM(116), SITE(83190), t136300, uint32_t(2)); }); });
(void)({ const Value t136302 = P15_60387; ({ const Value t136303[] = {({ const Value t136304[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t136304, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t136302, NM(116), SITE(83191), t136303, uint32_t(2)); }); });
for (Walk t136305(listed({listed({Value((-38.6)), Value(49.0), TX(152)}), listed({Value((-41.4)), Value(55.0), TX(152)})})); t136305.next();) { const Value t136306 = listOf(t136305.now()); Value y_60392 = element(t136306, 0.0); Value x_60393 = element(t136306, 1.0); Value c2_60394 = element(t136306, 2.0);
{
(void)({ const Value t136307 = P15_60387; ({ const Value t136308[] = {glue({TX(10866), y_60392, TX(10867)}), Value(0.5), (less(y_60392, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t136307, NM(117), SITE(83192), t136308, uint32_t(4)); }); });
(void)({ const Value t136309 = P15_60387; ({ const Value t136310[] = {({ const Value t136311[] = {x_60393, Value((num(y_60392) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t136311, uint32_t(5)); }), c2_60394, Value(0.9)}; invoke(t136309, NM(116), SITE(83193), t136310, uint32_t(3)); }); });
}
}
(void)({ const Value t136312 = P15_60387; ({ const Value t136313[] = {({ const Value t136314[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov4_741, undefined, t136314, uint32_t(3)); }), TX(70)}; invoke(t136312, NM(116), SITE(83194), t136313, uint32_t(2)); }); });
(void)({ const Value t136315 = P15_60387; ({ const Value t136316[] = {({ const Value t136317[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov4_741, undefined, t136317, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t136315, NM(117), SITE(83195), t136316, uint32_t(4)); }); });
(void)({ const Value t136318 = P15_60387; ({ const Value t136319[] = {({ const Value t136320[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box4_742, undefined, t136320, uint32_t(5)); }), TX(70)}; invoke(t136318, NM(116), SITE(83196), t136319, uint32_t(2)); }); });
(void)({ const Value t136321 = P15_60387; ({ const Value t136322[] = {({ const Value t136323[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box4_742, undefined, t136323, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136321, NM(116), SITE(83197), t136322, uint32_t(2)); }); });
(void)({ const Value t136324 = P15_60387; ({ const Value t136325[] = {({ const Value t136326[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136326, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t136324, NM(116), SITE(83198), t136325, uint32_t(3)); }); });
for (Walk t136327(listed({Value(46.4), Value(60.4)})); t136327.next();) { Value x_60395 = t136327.now();
(void)({ const Value t136328 = P15_60387; ({ const Value t136329[] = {({ const Value t136330[] = {x_60395, Value((-56.0)), Value(1.2)}; call(G.ov4_741, undefined, t136330, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t136328, NM(116), SITE(83199), t136329, uint32_t(2)); }); });
}
(void)({ const Value t136331 = P15_60387; ({ const Value t136332[] = {({ const Value t136333[] = {TX(10868)}; call(G.shut_739, undefined, t136333, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t136331, NM(127), SITE(83200), t136332, uint32_t(4)); }); });
(void)({ const Value t136334 = P15_60387; ({ const Value t136335[] = {TX(10869), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t136334, NM(117), SITE(83201), t136335, uint32_t(4)); }); });
(void)({ const Value t136336 = P15_60387; ({ const Value t136337[] = {({ const Value t136338[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov4_741, undefined, t136338, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136336, NM(127), SITE(83202), t136337, uint32_t(4)); }); });
return undefined;
}
// draw 35030
Value w9132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60727 = c[0]; 
Value c2_60728 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t138865(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t138865.next();) { Value q2_60729 = t138865.now();
{
(void)({ const Value t138866[] = {P15_60727, q2_60729, Value(5.0), Value(4.0), c2_60728}; call(G.spoke2_749, undefined, t138866, uint32_t(5)); });
const Value t138867 = listOf(q2_60729); const Value t138868 = listOf(element(t138867, 0.0)); Value a2_60730 = element(t138868, 0.0); Value b_60731 = element(t138868, 1.0); const Value t138869 = listOf(element(t138867, 1.0)); Value d_60732 = element(t138869, 0.0); Value e_60733 = element(t138869, 1.0);
(void)({ const Value t138870 = P15_60727; ({ const Value t138871[] = {glue({TX(89), Value((num(a2_60730) * 1.8)), TX(1), Value(({ double t138872 = (num(b_60731) * 1.8); (t138872 + (truthy(a2_60730) ? 0.4 : 0.0)); })), TX(69), Value((num(d_60732) * 0.86)), TX(1), Value(({ double t138873 = (num(e_60733) * 0.86); (t138873 + (truthy(a2_60730) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t138870, NM(117), SITE(84085), t138871, uint32_t(4)); }); });
}
}
(void)({ const Value t138874[] = {P15_60727, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim_748, undefined, t138874, uint32_t(4)); });
(void)({ const Value t138875 = P15_60727; ({ const Value t138876[] = {({ const Value t138877[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138877, uint32_t(3)); }), c2_60728}; invoke(t138875, NM(116), SITE(84086), t138876, uint32_t(2)); }); });
(void)({ const Value t138878 = P15_60727; ({ const Value t138879[] = {({ const Value t138880[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138880, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138878, NM(127), SITE(84087), t138879, uint32_t(4)); }); });
(void)({ const Value t138881 = P15_60727; ({ const Value t138882[] = {({ const Value t138883[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138883, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t138881, NM(117), SITE(84088), t138882, uint32_t(4)); }); });
{ double i_60734 = 0.0;
for (; (i_60734 < 6.0); (i_60734 = (i_60734 + 1.0))) {
{
double t_60735 = ((i_60734 * M_PI) / 3.0);
(void)({ const Value t138885 = P15_60727; ({ const Value t138886[] = {({ const Value t138887[] = {Value((std::cos(t_60735) * 3.8)), Value((std::sin(t_60735) * 3.8)), Value(0.4)}; call(G.ov4_741, undefined, t138887, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138885, NM(116), SITE(84089), t138886, uint32_t(2)); }); });
}
} }
(void)({ const Value t138888 = P15_60727; ({ const Value t138889[] = {({ const Value t138890[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138890, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t138888, NM(116), SITE(84090), t138889, uint32_t(2)); }); });
(void)({ const Value t138891 = P15_60727; ({ const Value t138892[] = {({ const Value t138893[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov4_741, undefined, t138893, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t138891, NM(116), SITE(84091), t138892, uint32_t(2)); }); });
return undefined;
}
// raise 35072
Value w9140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60777 = c[0]; Value d_60778 = c[1]; Value y02_60779 = c[2]; Value y12_60780 = c[3]; Value t138966 = c[4]; if (t138966.undef()) t138966 = Value(0.1); Value a2_60781 = t138966; 
if (truthy(get(get(P15_60777, NM(171), SITE(84122)), NM(628), SITE(84123)))) {
{
if (equal(({ Value t138968; t138968 = ({ const Value t138969 = G.lane_936; if (t138969.none()) goto L138967; get(t138969, NM(473), SITE(84124)); }); L138967: t138968; }), d_60778)) {
(void)({ const Value t138970[] = {P15_60777, get(G.lane_936, NM(321), SITE(84125)), get(G.lane_936, NM(322), SITE(84126)), get(G.lane_936, NM(368), SITE(84127)), get(G.lane_936, NM(369), SITE(84128)), Value((0.4 + (num(a2_60781) * 14.0))), Value(17.0), made(SHAPE(1475), {get(G.lane_936, NM(1966), SITE(84129))})}; call(G.swell_923, undefined, t138970, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t138971 = P15_60777; ({ const Value t138972[] = {d_60778, y02_60779, y12_60780, (truthy(({ const Value t138973[] = {P15_60777}; call(G.pale_927, undefined, t138973, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(92), Value((num(a2_60781) * 2.4))}), listed({Value(1.0), TX(92), a2_60781})}) : listed({listed({Value(0.0), TX(92), a2_60781}), listed({Value(1.0), TX(92), Value((num(a2_60781) * 0.5))})}))}; invoke(t138971, NM(127), SITE(84130), t138972, uint32_t(4)); }); });
return undefined;
}
// draw 35162
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60873 = c[0]; Value L5_60874 = c[1]; Value X_60875 = c[2]; 
const Value t139146 = listOf(({ const Value t139145[] = {P15_60873, L5_60874, X_60875, made(SHAPE(1479), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139145, uint32_t(4)); })); Value x_60876 = element(t139146, 0.0); Value y_60877 = element(t139146, 1.0);
(void)({ const Value t139147[] = {P15_60873, ({ const Value t139148[] = {Value((num(x_60876) * 0.74)), Value(0.0), Value((num(x_60876) * 0.3)), y_60877}; call(G.between_937, undefined, t139148, uint32_t(4)); }), Value(0.0), y_60877, Value(0.1)}; call(G.raise_929, undefined, t139147, uint32_t(5)); });
(void)({ const Value t139149[] = {P15_60873, ({ const Value t139150[] = {Value((num(x_60876) * 0.74)), Value(0.0), Value((num(x_60876) * 0.3)), y_60877}; call(G.two3_935, undefined, t139150, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139149, uint32_t(4)); });
(void)({ const Value t139151[] = {P15_60873, ({ const Value t139152[] = {Value((num(x_60876) * 1.34)), Value(0.0), Value((num(x_60876) * 1.22)), Value((num(y_60877) - 8.0)), Value(3.0)}; call(G.two3_935, undefined, t139152, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_928, undefined, t139151, uint32_t(4)); });
(void)({ const Value t139153[] = {P15_60873, Value((num(x_60876) * 1.62)), Value((num(x_60876) * 1.6)), Value(0.0), add(L5_60874, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139153, uint32_t(8)); });
(void)({ const Value t139154 = P15_60873; ({ const Value t139155[] = {glue({TX(89), ({ const Value t139156[] = {Value((num(x_60876) * 0.3))}; call(G.N3_922, undefined, t139156, uint32_t(1)); }), TX(1), ({ const Value t139157[] = {add(y_60877, Value(11.0))}; call(G.N3_922, undefined, t139157, uint32_t(1)); }), TX(69), ({ const Value t139158[] = {Value((num(x_60876) * 0.92))}; call(G.N3_922, undefined, t139158, uint32_t(1)); }), TX(1), ({ const Value t139159[] = {add(y_60877, Value(5.0))}; call(G.N3_922, undefined, t139159, uint32_t(1)); }), TX(69), ({ const Value t139160[] = {Value((num(x_60876) * 0.86))}; call(G.N3_922, undefined, t139160, uint32_t(1)); }), TX(1), ({ const Value t139161[] = {add(y_60877, Value(9.0))}; call(G.N3_922, undefined, t139161, uint32_t(1)); }), TX(69), ({ const Value t139162[] = {Value((num(x_60876) * 0.34))}; call(G.N3_922, undefined, t139162, uint32_t(1)); }), TX(1), ({ const Value t139163[] = {add(y_60877, Value(15.0))}; call(G.N3_922, undefined, t139163, uint32_t(1)); }), TX(91)}), TX(70), Value(0.9)}; invoke(t139154, NM(129), SITE(84179), t139155, uint32_t(3)); }); });
return undefined;
}
// draw 35355
Value w9180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60999 = c[0]; Value L5_61000 = c[1]; Value X_61001 = c[2]; 
const Value t139460 = listOf(({ const Value t139459[] = {P15_60999, L5_61000, X_61001, made(SHAPE(1479), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap_926, undefined, t139459, uint32_t(4)); })); Value x_61002 = element(t139460, 0.0); Value y_61003 = element(t139460, 1.0);
(void)({ const Value t139461[] = {P15_60999, ({ const Value t139462[] = {Value((num(x_61002) * 0.72)), Value(0.0), Value((num(x_61002) * 0.34)), Value((num(y_61003) - 5.0)), Value(6.0)}; call(G.between_937, undefined, t139462, uint32_t(5)); }), Value(0.0), y_61003, Value(0.12)}; call(G.raise_929, undefined, t139461, uint32_t(5)); });
(void)({ const Value t139463[] = {P15_60999, ({ const Value t139464[] = {Value((num(x_61002) * 0.72)), Value(0.0), Value((num(x_61002) * 0.34)), Value((num(y_61003) - 5.0)), Value(6.0)}; call(G.two3_935, undefined, t139464, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_928, undefined, t139463, uint32_t(4)); });
return undefined;
}
// put7 37535
Value w9371(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G23_61808 = c.fn->held_()[0]; const Value L5_61809 = c.fn->held_()[1];  Value u_61811 = c[0]; Value d_61812 = c[1]; Value q2_61813 = c[2]; 
double a0_61814 = ({ Value t142304 = ({ const Value t142303 = get(q2_61813, NM(2745), SITE(85486)); !t142303.none() ? t142303 : Value(2.0); }); (num(t142304) * G.RAD2_974); });
double r12_61815 = (num(d_61812) * 1.27);
double w_61816 = (less(get(q2_61813, NM(2745), SITE(85489)), Value(45.0), 1) ? (-2.0) : ({ Value t142307 = ({ const Value t142305 = self; ({ const Value t142306[] = {u_61811, add(u_61811, Value((r12_61815 * 0.95))), get(q2_61813, NM(433), SITE(85487))}; invoke(t142305, NM(698), SITE(85488), t142306, uint32_t(3)); }); }); (num(t142307) - (0.035 * num(d_61812))); }));
(void)(r12_61815 = ({ double t142309 = r12_61815; Jmin(t142309, ({ double t142308 = ((num(G23_61808) - w_61816) - 1.5); (t142308 / (truthy(get(q2_61813, NM(1543), SITE(85490))) ? 1.06 : 1.0)); })); }));
Value arm3_61817 = made(SHAPE(1507), {u_61811, Value(w_61816), Value(({ double t142310 = r12_61815; (t142310 - Jmin(num(d_61812), (r12_61815 - 5.0))); })), Value(r12_61815), Value(a0_61814), Value(0.0), ({ const Value t142311 = get(q2_61813, NM(1543), SITE(85491)); truthy(t142311) ? t142311 : Value(0.0); }), ({ const Value t142312 = get(q2_61813, NM(2911), SITE(85492)); truthy(t142312) ? t142312 : Value(0.0); }), ({ const Value t142313 = get(q2_61813, NM(1848), SITE(85493)); truthy(t142313) ? t142313 : Value(0.0); }), Value(((num(u_61811) * 0.7) + 50.0))});
Value fits3_61818 = Value(function(w9372, "fits3", 1, {arm3_61817, u_61811, Value(w_61816), self}, 2));
while ((less(get(arm3_61817, NM(1684), SITE(85494)), Value(20.0), 1) && !truthy(({ const Value t142320 = ({ const Value t142318 = ({ const Value t142316 = ({ const Value t142314[] = {Value(a0_61814)}; call(fits3_61818, undefined, t142314, uint32_t(1)); }); !truthy(t142316) ? t142316 : ({ const Value t142315[] = {Value((25.0 * G.RAD2_974))}; call(fits3_61818, undefined, t142315, uint32_t(1)); }); }); !truthy(t142318) ? t142318 : ({ const Value t142317[] = {Value((45.0 * G.RAD2_974))}; call(fits3_61818, undefined, t142317, uint32_t(1)); }); }); !truthy(t142320) ? t142320 : ({ const Value t142319[] = {Value((65.0 * G.RAD2_974))}; call(fits3_61818, undefined, t142319, uint32_t(1)); }); })))) {
{
(void)({ const Value t142321 = arm3_61817; const Value t142323 = get(t142321, NM(1684), SITE(85495)); const double t142324 = (num(t142323) - 1.0); set(t142321, NM(1684), Value(t142324), SITE(85496)); t142324; });
(void)({ const double t142325 = Jmax(5.0, (num(get(arm3_61817, NM(1683), SITE(85497))) - 1.0)); set(arm3_61817, NM(1683), Value(t142325), SITE(85498)); t142325; });
}
}
double most2_61819 = ({ Value t142327 = ({ const Value t142326 = get(q2_61813, NM(2746), SITE(85499)); !t142326.none() ? t142326 : Value(112.0); }); (num(t142327) * G.RAD2_974); });
double a2_61820 = Jmin(most2_61819, (80.0 * G.RAD2_974));
while (truthy(({ const bool t142330 = (a2_61820 < most2_61819); !t142330 ? Value(t142330) : ({ const Value t142328[] = {Value(({ double t142329 = a2_61820; (t142329 + G.RAD2_974); }))}; call(fits3_61818, undefined, t142328, uint32_t(1)); }); }))) {
(void)(a2_61820 = ({ double t142331 = a2_61820; (t142331 + G.RAD2_974); }));
}
(void)({ const double t142332 = a2_61820; set(arm3_61817, NM(2746), Value(t142332), SITE(85500)); t142332; });
(void)({ const Value t142333 = L5_61809; ({ const Value t142334[] = {arm3_61817}; invoke(t142333, NM(2), SITE(85501), t142334, uint32_t(1)); }); });
return undefined;
}
// bezierCurveTo 38640
Value w9421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62011 = c[0]; Value b_62012 = c[1]; Value d_62013 = c[2]; Value e_62014 = c[3]; Value x_62015 = c[4]; Value y_62016 = c[5]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_62015);
(void)(G.ay_1061 = y_62016);
(void)({ const Value t142629[] = {Value((num(add(a2_62011, d_62013)) / 2.0)), Value((num(add(b_62012, e_62014)) / 2.0))}; call(G.see_1056, undefined, t142629, uint32_t(2)); });
(void)({ const Value t142630[] = {x_62015, y_62016}; call(G.see_1056, undefined, t142630, uint32_t(2)); });
(void)({ const Value t142631 = get(G.P2_1043, NM(338), SITE(85741)); ({ const Value t142632[] = {self, a2_62011, b_62012, d_62013, e_62014, x_62015, y_62016}; invoke(t142631, NM(467), SITE(85742), t142632, uint32_t(7)); }); });
return undefined;
}
// make 38915
Value w9448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62091 = c[0]; Value kind3_62092 = c[1]; Value name_62093 = c[2]; Value i_62094 = c[3]; Value t142732 = c[4]; if (t142732.undef()) t142732 = Value(0.0); Value t_62095 = t142732; 
Value w_62096 = get(self, NM(4), SITE(85833)); Value sd_62097 = get(w_62096, NM(516), SITE(85834)); Value k_62099 = element(G.KIND4_1081, kind3_62092); Value RG_62100 = get(get(w_62096, NM(104), SITE(85835)), NM(649), SITE(85836)); Value half6_62101 = ({ const Value t142733[] = {f9449(2.0, sd_62097, i_62094, t_62095), get(k_62099, NM(295), SITE(85837))}; call(G.pick_1084, undefined, t142733, uint32_t(2)); }); Value near14_62102 = ({ const Value t142734[] = {f9449(3.0, sd_62097, i_62094, t_62095), get(k_62099, NM(450), SITE(85838))}; call(G.pick_1084, undefined, t142734, uint32_t(2)); }); Value b_62103 = made(SHAPE(1512), {s2_62091, kind3_62092, k_62099, half6_62101, near14_62102, (truthy(get(k_62099, NM(563), SITE(85841))) ? add(near14_62102, ({ const Value t142735[] = {f9449(4.0, sd_62097, i_62094, t_62095), get(k_62099, NM(62), SITE(85839))}; call(G.pick_1084, undefined, t142735, uint32_t(2)); })) : Value((num(near14_62102) * num(({ const Value t142736[] = {f9449(4.0, sd_62097, i_62094, t_62095), get(k_62099, NM(57), SITE(85840))}; call(G.pick_1084, undefined, t142736, uint32_t(2)); }))))), add(Value((num(i_62094) * 7.0)), t_62095), name_62093});
for (Walk t142737(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t142737.next();) { Value u_62105 = t142737.now();
{
Value R6_62106 = ({ const Value t142738 = w_62096; ({ const Value t142739[] = {add(s2_62091, Value((num(u_62105) * num(half6_62101))))}; invoke(t142738, NM(658), SITE(85842), t142739, uint32_t(1)); }); });
for (Walk t142740(listed({element(R6_62106, 0.0), element(R6_62106, 1.0)})); t142740.next();) { Value q2_62107 = t142740.now();
if (truthy(({ const bool t142744 = !equal(q2_62107, name_62093); !t142744 ? Value(t142744) : ({ const Value t142743 = ({ const Value t142742 = ({ const Value t142741 = get(element(RG_62100, q2_62107), NM(699), SITE(85843)); truthy(t142741) ? t142741 : get(element(RG_62100, q2_62107), NM(676), SITE(85844)); }); truthy(t142742) ? t142742 : get(element(RG_62100, q2_62107), NM(462), SITE(85845)); }); truthy(t142743) ? t142743 : get(element(RG_62100, q2_62107), NM(64), SITE(85846)); }); }))) {
return null;
}
}
}
}
for (Walk t142745(({ const Value t142746 = w_62096; ({ const Value t142747[] = {Value(((num(s2_62091) - (num(half6_62101) * 1.2)) - 300.0)), add(add(s2_62091, Value((num(half6_62101) * 1.2))), Value(300.0))}; invoke(t142746, NM(100), SITE(85847), t142747, uint32_t(2)); }); })); t142745.next();) { Value o_62108 = t142745.now();
{
Value a2_62109 = get(o_62108, NM(103), SITE(85848)); Value e_62110 = ({ const Value t142748 = get(o_62108, NM(101), SITE(85849)); !t142748.none() ? t142748 : get(o_62108, NM(103), SITE(85850)); });
if (equal(get(o_62108, NM(83), SITE(85851)), TX(587))) {
{
if (((equal(get(o_62108, NM(603), SITE(85852)), TX(599)) && !equal(kind3_62092, TX(2347))) || ((({ Value t142749 = get(o_62108, NM(522), SITE(85853)); less(t142749, Value((num(near14_62102) * 0.62)), 1); }) && ({ Value t142750 = get(o_62108, NM(522), SITE(85854)); less(t142750, Value((num(get(b_62103, NM(57), SITE(85855))) * 1.12)), 0); })) && ({ double t142751 = std::fabs((num(a2_62109) - num(s2_62091))); less(Value(t142751), add(half6_62101, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_62108, NM(83), SITE(85856)), TX(592)) || equal(get(o_62108, NM(83), SITE(85857)), TX(61))) || equal(get(o_62108, NM(83), SITE(85858)), TX(54))) || equal(get(o_62108, NM(83), SITE(85859)), TX(55))) || equal(get(o_62108, NM(83), SITE(85860)), TX(486))) || equal(get(o_62108, NM(83), SITE(85861)), TX(62))) && less(e_62110, Value(((num(s2_62091) - num(half6_62101)) - 60.0)), 1)) && less(a2_62109, add(add(s2_62091, half6_62101), Value(60.0)), 0)) && !(less(near14_62102, Value(2000.0), 1) && !equal(get(o_62108, NM(83), SITE(85862)), TX(486))))) {
return null;
}
}
}
}
{ double q2_62111 = 0.0;
for (; (q2_62111 < 4.0); (q2_62111 = (q2_62111 + 1.0)), (void)({ const Value t142752 = b_62103; const Value t142754 = get(t142752, NM(295), SITE(85863)); const double t142755 = (num(t142754) * 0.7); set(t142752, NM(295), Value(t142755), SITE(85864)); t142755; })) {
if (truthy(({ const Value t142757 = self; ({ const Value t142758[] = {b_62103, ({ const Value t142759[] = {f9449(5.0, sd_62097, i_62094, t_62095), get(k_62099, NM(433), SITE(85865))}; call(G.pick_1084, undefined, t142759, uint32_t(2)); })}; invoke(t142757, NM(677), SITE(85866), t142758, uint32_t(2)); }); }))) {
return b_62103;
}
} }
return null;
}
// promenade 40460
Value w9573(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62829 = c[0]; Value l_62830 = c[1]; Value T6_62831 = c[2]; 
Value P15_62832 = f419(K2_62829, made(SHAPE(76), {get(element(l_62830, 0.0), NM(7), SITE(87046)), get(element(l_62830, 0.0), NM(8), SITE(87047)), get(T6_62831, NM(302), SITE(87048)), ({ const Value t144567[] = {K2_62829, get(T6_62831, NM(522), SITE(87049))}; call(G.matAt_1150, undefined, t144567, uint32_t(2)); }), get(T6_62831, NM(190), SITE(87050)), get(T6_62831, NM(61), SITE(87051))}), undefined); double w_62833 = ({ double t144571 = ({ Value t144570 = get(({ const Value t144568 = l_62830; ({ const Value t144569[] = {Value((-1.0))}; invoke(t144568, NM(81), SITE(87052), t144569, uint32_t(1)); }); }), NM(7), SITE(87053)); (num(t144570) - num(get(element(l_62830, 0.0), NM(7), SITE(87054)))); }); (t144571 / num(get(T6_62831, NM(302), SITE(87055)))); });
(void)({ const Value t144572 = P15_62832; ({ const Value t144573[] = {({ Arr* t144574 = array(3); t144574->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_62833), Value(1.05)})})); t144574->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_62833), Value(0.6)})})); spread(t144574, ({ const Value t144575 = l_62830; ({ const Value t144576[] = {Value(function(w9575, "", 1, {l_62830, T6_62831}, 2))}; invoke(t144575, NM(16), SITE(87056), t144576, uint32_t(1)); }); })); Value{t144574}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t144572, NM(210), SITE(87057), t144573, uint32_t(3)); }); });
for (Walk t144577(l_62830); t144577.next();) { Value p_62837 = t144577.now();
{
if ((Jmod(num(get(p_62837, NM(532), SITE(87058))), 7.0) == 3.0)) {
{
double u_62838 = f9574(p_62837, l_62830, T6_62831);
(void)({ const Value t144578 = P15_62832; ({ const Value t144579[] = {listed({listed({listed({Value(u_62838), Value(0.0)}), listed({Value(u_62838), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t144578, NM(210), SITE(87059), t144579, uint32_t(3)); }); });
(void)({ const Value t144580 = P15_62832; ({ const Value t144581[] = {Value((u_62838 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t144580, NM(488), SITE(87060), t144581, uint32_t(5)); }); });
(void)({ const Value t144582 = P15_62832; ({ const Value t144583[] = {Value(u_62838), Value(4.8), Value(3.0), G.WARM3_1031, Value(1.0), Value(0.4)}; invoke(t144582, NM(133), SITE(87061), t144583, uint32_t(6)); }); });
(void)({ const Value t144584 = P15_62832; ({ const Value t144585[] = {Value(u_62838), Value(4.7), Value(3.6), G.WARM3_1031, Value(0.2), Value(0.4)}; invoke(t144584, NM(498), SITE(87062), t144585, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t144586 = (Jmod(num(get(p_62837, NM(532), SITE(87063))), 7.0) == 6.0); !t144586 ? Value(t144586) : Value(double(i32(num(get(T6_62831, NM(127), SITE(87064)))) & i32(1.0))); }))) {
(void)({ const Value t144587 = P15_62832; ({ const Value t144588[] = {Value(f9574(p_62837, l_62830, T6_62831)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_62837, NM(140), SITE(87065)))))), TX(225), Value(double(i32(num(({ Value t144589 = get(p_62837, NM(532), SITE(87066)); add(t144589, get(T6_62831, NM(127), SITE(87067))); }))) & i32(7.0)))}; invoke(t144587, NM(500), SITE(87068), t144588, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 40517
Value w9589(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62886 = c.fn->held_()[0]; const Value i_62887 = c.fn->held_()[1];  Value z_62888 = c[0]; 
(void)({ const Value t144680[] = {K2_62886, add(get(i_62887, NM(103), SITE(87135)), Value(40.0)), z_62888, TX(772), TX(11609)}; call(G.cab_1166, undefined, t144680, uint32_t(5)); });
for (Walk t144681(listed({Value(0.0), Value(1.0)})); t144681.next();) { Value e_62889 = t144681.now();
{
Value P15_62890 = f419(K2_62886, made(SHAPE(76), {({ const Value t144682 = K2_62886; ({ const Value t144683[] = {Value(({ double t144684 = (num(get(i_62887, NM(103), SITE(87136))) - 40.0); (t144684 + (num(e_62889) * 26.0)); })), z_62888}; invoke(t144682, NM(523), SITE(87137), t144683, uint32_t(2)); }); }), add(({ const Value t144685 = K2_62886; ({ const Value t144686[] = {({ const Value t144687 = get(K2_62886, NM(104), SITE(87138)); ({ const Value t144688[] = {Value(({ double t144689 = (num(get(i_62887, NM(103), SITE(87139))) - 40.0); (t144689 + (num(e_62889) * 26.0)); })), z_62888}; invoke(t144687, NM(81), SITE(87140), t144688, uint32_t(2)); }); }), z_62888}; invoke(t144685, NM(524), SITE(87141), t144686, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t144690 = get(K2_62886, NM(116), SITE(87142)); (num(t144690) / num(add(z_62888, get(K2_62886, NM(517), SITE(87143))))); })), ({ const Value t144691[] = {K2_62886, z_62888}; call(G.matAt_1150, undefined, t144691, uint32_t(2)); }), ({ const Value t144692 = K2_62886; ({ const Value t144693[] = {get(K2_62886, NM(49), SITE(87144)), Value(0.5)}; invoke(t144692, NM(479), SITE(87145), t144693, uint32_t(2)); }); }), Value(function(w9590, "r", 1, {i_62887, e_62889}, 2))}), undefined);
(void)({ const Value t144694 = P15_62890; ({ const Value t144695[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t144694, NM(488), SITE(87146), t144695, uint32_t(5)); }); });
(void)({ const Value t144696 = P15_62890; ({ const Value t144697[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t144698 = K2_62886; ({ const Value t144699[] = {({ const Value t144700 = K2_62886; ({ const Value t144701[] = {({ const Value t144702 = get(K2_62886, NM(207), SITE(87147)); ({ const Value t144703[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t144702, NM(193), SITE(87148), t144703, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t144704 = get(K2_62886, NM(207), SITE(87149)); ({ const Value t144705[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144704, NM(220), SITE(87150), t144705, uint32_t(4)); }); }))))}; invoke(t144700, NM(480), SITE(87151), t144701, uint32_t(3)); }); })}; invoke(t144698, NM(479), SITE(87152), t144699, uint32_t(1)); }); })}; invoke(t144696, NM(488), SITE(87153), t144697, uint32_t(5)); }); });
(void)({ const Value t144706 = P15_62890; ({ const Value t144707[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t144706, NM(487), SITE(87154), t144707, uint32_t(2)); }); });
(void)({ const Value t144708 = P15_62890; ({ const Value t144709[] = {(truthy(e_62889) ? TX(11610) : TX(11611)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t144708, NM(39), SITE(87155), t144709, uint32_t(4)); }); });
}
}
return undefined;
}
// function 42171
Value w9796(const Call& c) { Globals& G = *now_; (void)c;   const Value green5_63746 = c.fn->held_()[0]; const Value lo_63775 = c.fn->held_()[1]; const Value hi_63776 = c.fn->held_()[2]; const Value i_63734 = c.fn->held_()[3]; const Value k_63777 = c.fn->held_()[4]; const Value K2_63733 = c.fn->held_()[5]; const Value P15_63736 = c.fn->held_()[6]; const double h4_63737 = num(c.fn->held_()[7]); const double peak3_63739 = num(c.fn->held_()[8]); const double W9_63738 = num(c.fn->held_()[9]);  Value a3_63778 = c[0]; 
return Value(({ double t146989 = f9787(a3_63778, K2_63733, i_63734, P15_63736); (t146989 + ({ double t146988 = ({ double t146984 = f9793(a3_63778, h4_63737, i_63734, K2_63733, P15_63736, peak3_63739, W9_63738); (t146984 - f9787(a3_63778, K2_63733, i_63734, P15_63736)); }); (t146988 * num(({ const Value t146985[] = {add(lo_63775, Value(({ double t146987 = (num(hi_63776) - num(lo_63775)); (t146987 * (0.5 + (0.9 * num(({ const Value t146986[] = {get(i_63734, NM(516), SITE(88604)), k_63777, Value((num(a3_63778) / 60.0))}; call(G.noise_269, undefined, t146986, uint32_t(3)); }))))); })))}; call(G.clamp4_264, undefined, t146985, uint32_t(1)); }))); })); }));
}
// gasometer 43753
Value w9889(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64445 = c[0]; Value i_64446 = c[1]; Value T6_64447 = c[2]; 
Value P15_64448 = f419(K2_64445, T6_64447, made(SHAPE(1523), {Value(1.0)})); bool big4_64449 = less(({ const Value t149056 = T6_64447; ({ const Value t149057[] = {Value(1.0)}; invoke(t149056, NM(61), SITE(90145), t149057, uint32_t(1)); }); }), Value(0.6), 0); double w_64450 = (big4_64449 ? 68.0 : 45.0); double h4_64451 = (big4_64449 ? 112.0 : 66.0); Value q2_64452 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t149058 = P15_64448; ({ const Value t149059[] = {Value(((-w_64450) / 2.0)), Value(0.0), Value(w_64450), Value(h4_64451), q2_64452}; invoke(t149058, NM(496), SITE(90146), t149059, uint32_t(5)); }); });
(void)({ const Value t149060 = P15_64448; ({ const Value t149061[] = {listed({listed({Value(((-w_64450) / 2.0)), Value(h4_64451)}), listed({Value(((-w_64450) * 0.3)), Value((h4_64451 + (w_64450 * 0.07)))}), listed({Value((w_64450 * 0.3)), Value((h4_64451 + (w_64450 * 0.07)))}), listed({Value((w_64450 / 2.0)), Value(h4_64451)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t149060, NM(487), SITE(90147), t149061, uint32_t(2)); }); });
Value l_64453 = Value(array());
{ double e_64454 = 1.0;
for (; (e_64454 < 10.0); (e_64454 = (e_64454 + 1.0))) {
{
double a2_64455 = (((-std::cos(((e_64454 / 10.0) * M_PI))) * w_64450) / 2.0);
(void)({ const Value t149063 = l_64453; ({ const Value t149064[] = {listed({listed({Value(a2_64455), Value(0.0)}), listed({Value(a2_64455), Value(h4_64451)})})}; invoke(t149063, NM(2), SITE(90148), t149064, uint32_t(1)); }); });
}
} }
{ double e_64456 = 1.0;
for (; (e_64456 < 8.0); (e_64456 = (e_64456 + 1.0))) {
(void)({ const Value t149066 = l_64453; ({ const Value t149067[] = {listed({listed({Value(((-w_64450) / 2.0)), Value(((h4_64451 * e_64456) / 8.0))}), listed({Value((w_64450 / 2.0)), Value(((h4_64451 * e_64456) / 8.0))})})}; invoke(t149066, NM(2), SITE(90149), t149067, uint32_t(1)); }); });
} }
(void)({ const Value t149068 = P15_64448; ({ const Value t149069[] = {l_64453, ({ const Value t149070 = K2_64445; ({ const Value t149071[] = {({ const Value t149072 = K2_64445; ({ const Value t149073[] = {get(get(K2_64445, NM(207), SITE(90150)), NM(104), SITE(90151)), G.BLACK3_1032, Value(0.4)}; invoke(t149072, NM(480), SITE(90152), t149073, uint32_t(3)); }); }), Value(0.32)}; invoke(t149070, NM(479), SITE(90153), t149071, uint32_t(2)); }); }), Value(0.7)}; invoke(t149068, NM(210), SITE(90154), t149069, uint32_t(3)); }); });
(void)({ const Value t149074 = P15_64448; ({ const Value t149075[] = {Value(((w_64450 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_1033}; invoke(t149074, NM(488), SITE(90155), t149075, uint32_t(5)); }); });
(void)({ const Value t149076 = P15_64448; ({ const Value t149077[] = {Value(((w_64450 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_64446, NM(516), SITE(90156))}; invoke(t149076, NM(495), SITE(90157), t149077, uint32_t(9)); }); });
{ double e_64457 = 0.0;
for (; (e_64457 < 9.0); (e_64457 = (e_64457 + 1.0))) {
(void)({ const Value t149079 = P15_64448; ({ const Value t149080[] = {Value((((e_64457 - 4.0) * w_64450) / 9.0)), Value((h4_64451 + (w_64450 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_64457 * 0.02)))}; invoke(t149079, NM(133), SITE(90158), t149080, uint32_t(6)); }); });
} }
(void)({ const Value t149081 = P15_64448; ({ const Value t149082[] = {Value(0.0), Value((h4_64451 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t149081, NM(133), SITE(90159), t149082, uint32_t(5)); }); });
return undefined;
}
// cooling 43817
Value w9893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64486 = c[0]; Value i_64487 = c[1]; Value T6_64488 = c[2]; 
Value P15_64489 = f419(K2_64486, T6_64488, made(SHAPE(273), {Value((less(({ const Value t149180 = T6_64488; ({ const Value t149181[] = {Value(1.0)}; invoke(t149180, NM(61), SITE(90223), t149181, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_64490 = (2.0 + double(i32((num(({ const Value t149182 = T6_64488; ({ const Value t149183[] = {Value(2.0)}; invoke(t149182, NM(61), SITE(90224), t149183, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t149184 = P15_64489; ({ const Value t149185[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t149184, NM(488), SITE(90225), t149185, uint32_t(5)); }); });
(void)({ const Value t149186 = P15_64489; ({ const Value t149187[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t149186, NM(492), SITE(90226), t149187, uint32_t(5)); }); });
(void)({ const Value t149188 = P15_64489; ({ const Value t149189[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t149188, NM(488), SITE(90227), t149189, uint32_t(5)); }); });
(void)({ const Value t149190 = P15_64489; ({ const Value t149191[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_64487, NM(516), SITE(90228)), made(SHAPE(1520), {Value(0.4)})}; invoke(t149190, NM(495), SITE(90229), t149191, uint32_t(10)); }); });
(void)({ const Value t149192[] = {P15_64489, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_1315, undefined, t149192, uint32_t(4)); });
{ double e_64491 = 0.0;
for (; (e_64491 < n3_64490); (e_64491 = (e_64491 + 1.0))) {
(void)({ const Value t149194[] = {P15_64489, Value(((-46.0) - (e_64491 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t149195 = T6_64488; ({ const Value t149196[] = {Value(3.0)}; invoke(t149195, NM(61), SITE(90230), t149196, uint32_t(1)); }); }))))), ({ Value t149197 = get(i_64487, NM(516), SITE(90231)); add(t149197, Value(e_64491)); }), Value(0.5)}; call(G.cooling_1314, undefined, t149194, uint32_t(6)); });
} }
(void)({ const Value t149198 = P15_64489; ({ const Value t149199[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t149198, NM(489), SITE(90232), t149199, uint32_t(6)); }); });
(void)({ const Value t149200 = P15_64489; ({ const Value t149201[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t149200, NM(487), SITE(90233), t149201, uint32_t(2)); }); });
return undefined;
}
// solarfield 44356
Value w9923(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64787 = c[0]; Value i_64788 = c[1]; Value T6_64789 = c[2]; 
double n3_64790 = 5.0;
{ double e_64792 = (n3_64790 - 1.0);
for (; (e_64792 >= 0.0); (e_64792 = (e_64792 - 1.0))) {
{
Value z_64793 = ({ Value t150122 = get(i_64788, NM(522), SITE(90769)); add(t150122, Value((e_64792 * 9.0))); }); double m3_64794 = ({ Value t150123 = get(K2_64787, NM(116), SITE(90770)); (num(t150123) / num(add(z_64793, get(K2_64787, NM(517), SITE(90771))))); }); Value y_64795 = ({ const Value t150124 = K2_64787; ({ const Value t150125[] = {({ const Value t150126 = get(K2_64787, NM(104), SITE(90772)); ({ const Value t150127[] = {get(i_64788, NM(103), SITE(90773)), z_64793}; invoke(t150126, NM(81), SITE(90774), t150127, uint32_t(2)); }); }), z_64793}; invoke(t150124, NM(524), SITE(90775), t150125, uint32_t(2)); }); }); Value P16_64796 = f419(K2_64787, ({ Obj* t150128 = object(4); copyInto(t150128, T6_64789); t150128->put(NM(302), Value(m3_64794)); t150128->put(NM(481), ({ const Value t150129 = K2_64787; ({ const Value t150130[] = {get(i_64788, NM(103), SITE(90776)), z_64793}; invoke(t150129, NM(523), SITE(90777), t150130, uint32_t(2)); }); })); t150128->put(NM(8), y_64795); Value{t150128}; }), undefined); double W9_64797 = (66.0 + (12.0 * num(({ const Value t150131 = T6_64789; ({ const Value t150132[] = {Value(1.0)}; invoke(t150131, NM(61), SITE(90778), t150132, uint32_t(1)); }); }))));
(void)({ const Value t150133 = P16_64796; ({ const Value t150134[] = {({ const Value t150135 = global(NM(122), SITE(90779)); ({ const Value t150136[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9924, "", 2, {Value(W9_64797)}, 2))}; invoke(t150135, NM(123), SITE(90780), t150136, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t150133, NM(210), SITE(90781), t150134, uint32_t(3)); }); });
Value g_64798 = ({ const Value t150137 = K2_64787; ({ const Value t150138[] = {({ const Value t150139 = K2_64787; ({ const Value t150140[] = {({ const Value t150141 = K2_64787; ({ const Value t150142[] = {({ const Value t150143 = get(K2_64787, NM(207), SITE(90782)); ({ const Value t150144[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t150143, NM(193), SITE(90783), t150144, uint32_t(1)); }); }), get(get(K2_64787, NM(207), SITE(90784)), NM(506), SITE(90785)), Value((0.22 + (0.3 * num(get(get(K2_64787, NM(207), SITE(90786)), NM(513), SITE(90787))))))}; invoke(t150141, NM(480), SITE(90788), t150142, uint32_t(3)); }); }), get(get(K2_64787, NM(207), SITE(90789)), NM(104), SITE(90790)), Value((0.4 * num(get(get(K2_64787, NM(207), SITE(90791)), NM(65), SITE(90792)))))}; invoke(t150139, NM(480), SITE(90793), t150140, uint32_t(3)); }); })}; invoke(t150137, NM(479), SITE(90794), t150138, uint32_t(1)); }); });
(void)({ const Value t150145 = P16_64796; ({ const Value t150146[] = {listed({listed({Value((-W9_64797)), Value(0.7)}), listed({Value(((-W9_64797) + 0.8)), Value(2.7)}), listed({Value((W9_64797 + 0.8)), Value(2.7)}), listed({Value(W9_64797), Value(0.7)})}), (less(get(K2_64787, NM(559), SITE(90795)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_64798)}; invoke(t150145, NM(487), SITE(90796), t150146, uint32_t(2)); }); });
if ((m3_64794 > 1.2)) {
(void)({ const Value t150147 = P16_64796; ({ const Value t150148[] = {({ Arr* t150149 = array(2); spread(t150149, ({ const Value t150150 = global(NM(122), SITE(90797)); ({ const Value t150151[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w9925, "", 2, {Value(W9_64797)}, 2))}; invoke(t150150, NM(123), SITE(90798), t150151, uint32_t(2)); }); })); t150149->push(listed({listed({Value(((-W9_64797) + 0.4)), Value(1.7)}), listed({Value((W9_64797 + 0.4)), Value(1.7)})})); Value{t150149}; }), ({ const Value t150152 = K2_64787; ({ const Value t150153[] = {G.WHITE3_1030, Value(0.28)}; invoke(t150152, NM(479), SITE(90799), t150153, uint32_t(2)); }); }), Value(0.6)}; invoke(t150147, NM(210), SITE(90800), t150148, uint32_t(3)); }); });
}
}
} }
Value P15_64791 = f419(K2_64787, T6_64789, undefined);
(void)({ const Value t150154 = P15_64791; ({ const Value t150155[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t150154, NM(488), SITE(90801), t150155, uint32_t(5)); }); });
return undefined;
}
// pit 44941
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65130 = c[0]; Value X_65131 = c[1]; 
return ({ const Value t151277[] = {({ const Value t151278[] = {sd_65130, Value(1680.0), Value((num(X_65131) / 2900.0))}; call(G.noise_269, undefined, t151278, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t151277, uint32_t(3)); });
}
// lignite 44988
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value X_65183 = c[0]; Value z_65184 = c[1]; Value base11_65185 = c[2]; Value k_65186 = c[3]; Value sd_65187 = c[4]; 
Value P15_65188 = ({ const Value t151346[] = {sd_65187, X_65183}; call(G.pit_1330, undefined, t151346, uint32_t(2)); }); Value R6_65189 = ({ const Value t151347[] = {sd_65187, add(Value(1430.0), k_65186), Value((num(X_65183) / ((num(z_65184) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151347, uint32_t(3)); }); Value q2_65190 = ({ const Value t151348[] = {sd_65187, add(Value(1440.0), k_65186), Value((num(X_65183) / ((num(z_65184) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t151348, uint32_t(3)); }); Value flat12_65191 = ({ Value t151350 = ({ Value t151349 = add(base11_65185, Value((5.0 * num(R6_65189)))); add(t151349, Value((1.6 * num(q2_65190)))); }); add(t151350, Value((less(z_65184, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_65184, Value(62.0), 0)) {
return Value(({ double t151351 = (num(base11_65185) - (2.0 * num(P15_65188))); (t151351 + (0.5 * num(q2_65190))); }));
}
if (less(z_65184, Value(80.0), 0)) {
return Value(({ double t151352 = (num(base11_65185) - (6.0 * num(P15_65188))); (t151352 + (0.5 * num(q2_65190))); }));
}
double d_65192 = (less(z_65184, Value(100.0), 0) ? (-9.0) : (less(z_65184, Value(160.0), 0) ? (-14.0) : (less(z_65184, Value(300.0), 0) ? (-26.0) : (less(z_65184, Value(500.0), 0) ? (-50.0) : (less(z_65184, Value(1000.0), 0) ? (-98.0) : (less(z_65184, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R6_65189))) : (14.0 + (20.0 * num(R6_65189)))))))));
return ({ const Value t151353[] = {flat12_65191, ({ Value t151354 = add(base11_65185, Value(d_65192)); add(t151354, Value((1.4 * num(q2_65190)))); }), P15_65188}; call(G.mix3_265, undefined, t151353, uint32_t(3)); });
}
// species 45991
Value w10064(const Call& c) { (void)c;     Value r4_65607 = c[0]; 
return (less(r4_65607, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : (less(r4_65607, Value(0.85), 0) ? listed({TX(499), Value(12.0), Value(21.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// flowerfield 46914
Value w10134(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66009 = c[0]; Value q2_66010 = c[1]; Value T6_66011 = c[2]; 
Value doy_66012 = ({ const Value t153238[] = {K2_66009}; call(G.doyOf_1039, undefined, t153238, uint32_t(1)); }); Value P15_66013 = f419(K2_66009, T6_66011, undefined);
if ((less(doy_66012, Value(334.0), 1) && less(doy_66012, Value(359.0), 0))) {
{
(void)({ const Value t153239 = P15_66013; ({ const Value t153240[] = {({ Arr* t153241 = array(2); t153241->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t153241, ({ const Value t153242 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t153243[] = {Value(function(w10135, "", 1, {}, 2))}; invoke(t153242, NM(16), SITE(92726), t153243, uint32_t(1)); }); })); Value{t153241}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t153239, NM(210), SITE(92727), t153240, uint32_t(3)); }); });
{ double e_66016 = 0.0;
for (; (e_66016 < 11.0); (e_66016 = (e_66016 + 1.0))) {
(void)({ const Value t153245 = P15_66013; ({ const Value t153246[] = {Value(((-6.4) + (e_66016 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t153247 = T6_66011; ({ const Value t153248[] = {Value(e_66016)}; invoke(t153247, NM(61), SITE(92728), t153248, uint32_t(1)); }); }))))), TX(499), Value(e_66016)}; invoke(t153245, NM(500), SITE(92729), t153246, uint32_t(5)); }); });
} }
(void)({ const Value t153249 = P15_66013; ({ const Value t153250[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t153249, NM(488), SITE(92730), t153250, uint32_t(5)); }); });
(void)({ const Value t153251 = P15_66013; ({ const Value t153252[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t153253 = global(NM(122), SITE(92731)); ({ const Value t153254[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w10136, "", 2, {}, 2))}; invoke(t153253, NM(123), SITE(92732), t153254, uint32_t(2)); }); })}), get(P15_66013, NM(190), SITE(92733)), Value(0.9)}; invoke(t153251, NM(210), SITE(92734), t153252, uint32_t(3)); }); });
(void)({ const Value t153255 = P15_66013; ({ const Value t153256[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t153255, NM(488), SITE(92735), t153256, uint32_t(5)); }); });
(void)({ const Value t153257 = P15_66013; ({ const Value t153258[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_66013, NM(190), SITE(92736)), Value(1.0)}; invoke(t153257, NM(210), SITE(92737), t153258, uint32_t(3)); }); });
(void)({ const Value t153259 = P15_66013; ({ const Value t153260[] = {TX(11774), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t153259, NM(39), SITE(92738), t153260, uint32_t(5)); }); });
{ double e_66019 = 0.0;
for (; (e_66019 <= 12.0); (e_66019 = (e_66019 + 1.0))) {
(void)({ const Value t153262 = P15_66013; ({ const Value t153263[] = {Value(((-7.0) + ((e_66019 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_66019 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t153262, NM(133), SITE(92739), t153263, uint32_t(6)); }); });
} }
(void)({ const Value t153264[] = {K2_66009, q2_66010, Value(1.0), made(SHAPE(1587), {Value(3.0), TX(689), Value((-1.0))})}; call(G.one4_1388, undefined, t153264, uint32_t(4)); });
(void)({ const Value t153265[] = {K2_66009, q2_66010, Value(3.4), made(SHAPE(1588), {Value(3.0), TX(11747), TX(1080), Value(1.0)}), Value(1.0)}; call(G.one4_1388, undefined, t153265, uint32_t(5)); });
(void)({ const Value t153266 = K2_66009; ({ const Value t153267[] = {Value((num(get(q2_66010, NM(103), SITE(92740))) - 1.0)), get(q2_66010, NM(522), SITE(92741)), ({ const Value t153268[] = {K2_66009, add(get(q2_66010, NM(532), SITE(92742)), Value(2.0)), made(SHAPE(1589), {TX(1417), Value(3.0), TX(11748)})}; call(G.kids_1040, undefined, t153268, uint32_t(3)); })}; invoke(t153266, NM(579), SITE(92743), t153267, uint32_t(3)); }); });
return undefined;
}
}
double on14_66014 = ({ Value t153271 = ({ const Value t153269[] = {doy_66012, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t153269, uint32_t(3)); }); (num(t153271) * (1.0 - num(({ const Value t153270[] = {doy_66012, Value(276.0), Value(296.0)}; call(G.ease_267, undefined, t153270, uint32_t(3)); })))); });
(void)({ const Value t153272 = P15_66013; ({ const Value t153273[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t153272, NM(488), SITE(92744), t153273, uint32_t(5)); }); });
(void)({ const Value t153274 = P15_66013; ({ const Value t153275[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_66013, NM(190), SITE(92745)), Value(1.1)}; invoke(t153274, NM(210), SITE(92746), t153275, uint32_t(3)); }); });
(void)({ const Value t153276 = P15_66013; ({ const Value t153277[] = {TX(564), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t153276, NM(39), SITE(92747), t153277, uint32_t(5)); }); });
if ((on14_66014 > 0.1)) {
{ double e_66020 = 0.0;
for (; (e_66020 < 26.0); (e_66020 = (e_66020 + 1.0))) {
{
double a2_66021 = ((-2.4) + (e_66020 * 0.42)); double h4_66022 = ((1.1 + (0.7 * num(({ const Value t153279 = T6_66011; ({ const Value t153280[] = {Value(e_66020)}; invoke(t153279, NM(61), SITE(92748), t153280, uint32_t(1)); }); })))) * on14_66014);
(void)({ const Value t153281 = P15_66013; ({ const Value t153282[] = {listed({listed({listed({Value(a2_66021), Value(0.0)}), listed({Value(a2_66021), Value(h4_66022)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t153281, NM(210), SITE(92749), t153282, uint32_t(3)); }); });
(void)({ const Value t153283 = P15_66013; ({ const Value t153284[] = {Value(a2_66021), Value(h4_66022), Value(0.24), ({ Value t153285 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t153285, double(i32(e_66020) & i32(3.0))); }), Value(false)}; invoke(t153283, NM(349), SITE(92750), t153284, uint32_t(5)); }); });
if (!truthy(double(i32(e_66020) & i32(2.0)))) {
(void)({ const Value t153286 = P15_66013; ({ const Value t153287[] = {Value(a2_66021), Value(h4_66022), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t153286, NM(349), SITE(92751), t153287, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t153289 = (on14_66014 > 0.5); !t153289 ? Value(t153289) : ({ const Value t153288[] = {K2_66009}; call(G.out_1386, undefined, t153288, uint32_t(1)); }); }))) {
(void)({ const Value t153290[] = {K2_66009, q2_66010, Value(3.0), made(SHAPE(1589), {TX(1080), Value(2.0), TX(11775)})}; call(G.one4_1388, undefined, t153290, uint32_t(4)); });
}
return undefined;
}
// decks 48502
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value L5_66216 = c[0]; 
Value d_66217 = ({ const Value t153693 = G.DECKS_1467; ({ const Value t153694[] = {L5_66216}; invoke(t153693, NM(75), SITE(92976), t153694, uint32_t(1)); }); });
if (({ Value t153695 = d_66217; equal(t153695, ({ 0.0; undefined; })); })) {
(void)({ const Value t153696 = G.DECKS_1467; ({ const Value t153697[] = {L5_66216, (d_66217 = ({ const Value t153701 = ({ const Value t153698 = global(NM(50), SITE(92977)); ({ const Value t153699[] = {({ const Value t153700 = get(L5_66216, NM(649), SITE(92978)); truthy(t153700) ? t153700 : Value(object()); })}; invoke(t153698, NM(1419), SITE(92979), t153699, uint32_t(1)); }); }); ({ const Value t153702[] = {Value(function(w10191, "", 1, {}, 2))}; invoke(t153701, NM(73), SITE(92980), t153702, uint32_t(1)); }); }))}; invoke(t153696, NM(76), SITE(92981), t153697, uint32_t(2)); }); });
}
return d_66217;
}
// free_ 49097
Value w10270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66543 = c[0]; Value side8_66544 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(93460)), NM(457), SITE(93461)))) {
return Value(0.2);
}
Value q2_66545 = ({ const Value t154366 = get(self, NM(4), SITE(93462)); ({ const Value t154367[] = {s2_66543}; invoke(t154366, NM(661), SITE(93463), t154367, uint32_t(1)); }); });
if (truthy(({ const Value t154368 = self; ({ const Value t154369[] = {Value(std::floor((num(s2_66543) / G.STEP_1503))), side8_66544}; invoke(t154368, NM(220), SITE(93464), t154369, uint32_t(2)); }); }))) {
return Value((num(({ const Value t154370[] = {q2_66545, side8_66544}; call(G.railOff_1512, undefined, t154370, uint32_t(2)); })) - 0.2));
}
Value k_66546 = ({ const Value t154371 = self; ({ const Value t154372[] = {s2_66543, side8_66544}; invoke(t154371, NM(629), SITE(93465), t154372, uint32_t(2)); }); });
if ((equal(k_66546, TX(486)) || equal(k_66546, TX(616)))) {
{
for (Walk t154373(({ const Value t154374 = self; ({ const Value t154375[] = {s2_66543, add(s2_66543, Value(0.01)), side8_66544}; invoke(t154374, NM(1562), SITE(93466), t154375, uint32_t(3)); }); })); t154373.next();) { Value b_66548 = t154373.now();
if (truthy(get(b_66548, NM(779), SITE(93467)))) {
return Value(0.2);
}
}
return Value((G.KERB_1510 - 0.2));
}
}
if (equal(k_66546, TX(1806))) {
return Value((num(get(G.WALL_1463, NM(442), SITE(93468))) - 0.23));
}
if (truthy(({ const Value t154377 = ({ const Value t154376 = k_66546; !truthy(t154376) ? t154376 : Value(!equal(k_66546, TX(11794))); }); !truthy(t154377) ? t154377 : Value(!equal(k_66546, TX(587))); }))) {
return Value(0.2);
}
for (Walk t154378(({ const Value t154379 = self; ({ const Value t154380[] = {s2_66543, add(s2_66543, Value(0.01)), side8_66544}; invoke(t154379, NM(1562), SITE(93469), t154380, uint32_t(3)); }); })); t154378.next();) { Value b_66549 = t154378.now();
if (truthy(get(b_66549, NM(779), SITE(93470)))) {
return Value(0.2);
}
}
double free4_66547 = (num(({ const Value t154381[] = {q2_66545, side8_66544}; call(G.postOff_1513, undefined, t154381, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t154387 = less(side8_66544, Value(0.0), 0); !t154387 ? Value(t154387) : ({ Value t154383; t154383 = lengthOf(({ const Value t154384 = get(self, NM(104), SITE(93471)); const Value t154385 = get(t154384, NM(1480), SITE(93472)); if (t154385.none()) goto L154382; ({ const Value t154386[] = {Value((num(s2_66543) - 1.0)), add(s2_66543, Value(1.0))}; call(t154385, t154384, t154386, uint32_t(2)); }); }), SITE(93473)); L154382: t154383; }); })) ? Jmin(free4_66547, 1.8) : free4_66547));
}
// formsOf2 49565
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_66689 = c[0]; Value round14_66690 = c[1]; 
return ({ const Value t154615 = G.FORMS2_1575; const Value t154616 = add(kind3_66689, Value(!!truthy(round14_66690))); Value t154614 = element(t154615, t154616); if (!truthy(t154614)) { t154614 = ({ const Value t154617 = global(NM(122), SITE(93596)); ({ const Value t154618[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w10294, "", 2, {kind3_66689, round14_66690}, 2))}; invoke(t154617, NM(123), SITE(93597), t154618, uint32_t(2)); }); }); put(t154615, t154616, t154614); } t154614; });
}
// function 50087
Value w10363(const Call& c) { (void)c;     Value __67073 = c[0]; Value n3_67074 = c[1]; 
return ({ const Value t155238 = global(NM(122), SITE(94065)); ({ const Value t155239[] = {made(SHAPE(6), {n3_67074}), Value(function(w10364, "", 2, {n3_67074}, 2))}; invoke(t155238, NM(123), SITE(94066), t155239, uint32_t(2)); }); });
}
// each 50089
Value w10366(const Call& c) { (void)c;     Value a2_67078 = c[0]; Value n3_67079 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_67078))), (1.0 / num(n3_67079)))));
}
// sort 50609
Value w10396(const Call& c) { Globals& G = *now_; (void)c;     Value k_67190 = c[0]; Value rear2_67191 = c[1]; 
return (truthy(({ const Value t155386 = rear2_67191; !truthy(t155386) ? t155386 : ({ Value t155385 = G.RIDER_1660; element(t155385, add(k_67190, rear2_67191)); }); })) ? add(k_67190, rear2_67191) : k_67190);
}
// function 51441
Value w10447(const Call& c) { (void)c;     Value q2_67317 = c[0]; Value e_67318 = c[1]; 
return add(q2_67317, element(e_67318, 1.0));
}
// meet 53343
Value w10641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68149 = c[0]; Value q2_68150 = c[1]; Value W9_68151 = c[2]; Value t157851 = c[3]; if (t157851.undef()) t157851 = Value(1.2); Value pad3_68152 = t157851; 
double d_68153 = ({ Value t157852 = get(q2_68150, NM(103), SITE(96541)); (num(t157852) - num(get(o_68149, NM(103), SITE(96542)))); }); double u_68154 = ({ double t157855 = ({ Value t157853 = get(q2_68150, NM(296), SITE(96543)); (num(t157853) * num(get(q2_68150, NM(370), SITE(96544)))); }); (t157855 - ({ Value t157854 = get(o_68149, NM(296), SITE(96545)); (num(t157854) * num(get(o_68149, NM(370), SITE(96546)))); })); }); Value L5_68155 = add(Value((num(({ Value t157856 = get(q2_68150, NM(85), SITE(96547)); add(t157856, get(o_68149, NM(85), SITE(96548))); })) / 2.0)), pad3_68152);
if ((std::fabs(u_68154) < 0.05)) {
return (less(Value(std::fabs(d_68153)), L5_68155, 0) ? listed({Value(0.0), W9_68151}) : null);
}
Value a2_68156 = Value((((-num(L5_68155)) - d_68153) / u_68154)); Value b_68157 = Value(((num(L5_68155) - d_68153) / u_68154));
if (({ Value t157857 = a2_68156; less(t157857, b_68157, 1); })) {
(void)({ const Value t157858 = listed({b_68157, a2_68156}); const Value t157859 = listOf(t157858); a2_68156 = element(t157859, 0.0); b_68157 = element(t157859, 1.0); t157858; });
}
return ((less(b_68157, Value(0.0), 0) || less(a2_68156, W9_68151, 1)) ? null : listed({Value(Jmax(0.0, num(a2_68156))), Value(Jmin(num(W9_68151), num(b_68157)))}));
}
// function 55151
Value w10784(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_69019 = c[0]; 
return ({ const bool t160384 = !truthy(element(q2_69019, 3.0)); t160384 ? Value(t160384) : ({ const Value t160381 = q2_69019; const Value t160382 = element(t160381, Value(3.0)); ({ const Value t160383[] = {get(self, NM(219), SITE(99115))}; call(t160382, t160381, t160383, uint32_t(1)); }); }); });
}
// pour 57514
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value t_70235 = c[0]; 
Value a2_70236 = ({ const Value t163548[] = {t_70235, Value(0.0), Value(0.7)}; call(G.ease3_1942, undefined, t163548, uint32_t(3)); });
return made(SHAPE(1706), {Value(0.06), ({ const Value t163549[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_70236}; call(G.mid2_1944, undefined, t163549, uint32_t(3)); }), ({ const Value t163550[] = {G.E_1946, listed({Value(0.16), Value(0.16)}), a2_70236}; call(G.mid2_1944, undefined, t163550, uint32_t(3)); }), Value(0.16)});
}
// clap 57547
Value w11045(const Call& c) { Globals& G = *now_; (void)c;     Value t_70256 = c[0]; 
Value u_70257 = ({ const Value t163602[] = {({ const Value t163603[] = {Value((num(t_70256) * 8.0))}; call(G.sin4_1932, undefined, t163603, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163602, uint32_t(1)); });
return made(SHAPE(1709), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_70257))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_70257))))}), Value((0.04 * num(({ const Value t163604[] = {Value((num(t_70256) * 4.0))}; call(G.sin4_1932, undefined, t163604, uint32_t(1)); }))))});
}
// shrug 57555
Value w11050(const Call& c) { Globals& G = *now_; (void)c;     Value t_70262 = c[0]; 
Value a2_70263 = ({ const Value t163613[] = {t_70262, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1943, undefined, t163613, uint32_t(4)); });
return made(SHAPE(1709), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_70263))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_70263))))}), Value(0.05)});
}
// cuffing 57562
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value t_70267 = c[0]; 
return made(SHAPE(714), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t163617[] = {Value((num(t_70267) * 6.0))}; call(G.sin4_1932, undefined, t163617, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// rake 57578
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value t_70277 = c[0]; 
return made(SHAPE(1720), {listed({Value((0.3 + (0.16 * num(({ const Value t163631[] = {Value((num(t_70277) * 2.0))}; call(G.sin4_1932, undefined, t163631, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t163632[] = {Value((num(t_70277) * 2.0))}; call(G.sin4_1932, undefined, t163632, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// toss 57590
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value t_70287 = c[0]; 
Value u_70288 = ({ const Value t163644[] = {t_70287, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1943, undefined, t163644, uint32_t(4)); });
return made(SHAPE(714), {({ const Value t163645[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_70288}; call(G.mid2_1944, undefined, t163645, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_70288))))});
}
// rgb6 58572
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70345 = c[0]; 
Value q2_70346 = ({ const Value t163735 = G.RGB_1965; ({ const Value t163736[] = {s2_70345}; invoke(t163735, NM(75), SITE(102081), t163736, uint32_t(1)); }); });
if (truthy(q2_70346)) {
return q2_70346;
}
if (truthy(({ const Value t163737 = global(NM(122), SITE(102082)); ({ const Value t163738[] = {s2_70345}; invoke(t163737, NM(773), SITE(102083), t163738, uint32_t(1)); }); }))) {
return s2_70345;
}
if (equal(element(s2_70345, 0.0), TX(1791))) {
(void)(q2_70346 = (less(lengthOf(s2_70345, SITE(102086)), Value(5.0), 0) ? ({ const Value t163739 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t163740[] = {Value(function(w11118, "", 1, {s2_70345}, 2))}; invoke(t163739, NM(16), SITE(102084), t163740, uint32_t(1)); }); }) : ({ const Value t163741 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163742[] = {Value(function(w11119, "", 1, {s2_70345}, 2))}; invoke(t163741, NM(16), SITE(102085), t163742, uint32_t(1)); }); })));
} else {
(void)(q2_70346 = ({ const Value t163748 = ({ const Value t163746 = ({ const Value t163745 = ({ const Value t163743 = s2_70345; ({ const Value t163744[] = {regex(TX(8173), "g")}; invoke(t163743, NM(309), SITE(102087), t163744, uint32_t(1)); }); }); truthy(t163745) ? t163745 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t163747[] = {Value(0.0), Value(3.0)}; invoke(t163746, NM(74), SITE(102088), t163747, uint32_t(2)); }); }); ({ const Value t163749[] = {global(NM(305), SITE(102089))}; invoke(t163748, NM(16), SITE(102090), t163749, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1965, NM(111), SITE(102091)), Value(600.0), 1)) {
(void)({ const Value t163750 = G.RGB_1965; invoke(t163750, NM(478), SITE(102092), nullptr, uint32_t(0)); });
}
(void)({ const Value t163751 = G.RGB_1965; ({ const Value t163752[] = {s2_70345, q2_70346}; invoke(t163751, NM(76), SITE(102093), t163752, uint32_t(2)); }); });
return q2_70346;
}
// function 62586
Value w11255(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70937 = c.fn->held_()[0]; const Value B14_70939 = c.fn->held_()[1]; const Value T6_70940 = c.fn->held_()[2];  Value t_70955 = c[0]; Value e_70956 = c[1]; 
return ({ const Value t165353[] = {K2_70937, B14_70939, T6_70940, t_70955, Value((-0.5)), Value((8.05 - (num(e_70956) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_2090, undefined, t165353, uint32_t(9)); });
}
// beside8 63274
Value w11307(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len3_71145 = c.fn->held_()[0]; const Value l_71152 = c.fn->held_()[1];  Value x_71167 = c[0]; 
return ({ const Value t166040 = get(self, NM(117), SITE(103511)); ({ const Value t166041[] = {Value(function(w11308, "", 1, {x_71167, len3_71145, l_71152}, 2))}; invoke(t166040, NM(73), SITE(103512), t166041, uint32_t(1)); }); });
}
// function 64134
Value w11376(const Call& c) { (void)c;   const Value S44_71420 = c.fn->held_()[0];  Value a2_71439 = c[0]; 
return ({ const Value t167170 = a2_71439; ({ const Value t167171[] = {({ const Value t167172 = S44_71420; ({ const Value t167173[] = {TX(1182), TX(1137), TX(637)}; invoke(t167172, NM(1137), SITE(104552), t167173, uint32_t(3)); }); }), Value(3.0)}; invoke(t167170, NM(1140), SITE(104553), t167171, uint32_t(2)); }); });
}
// function 73058
Value w11891(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_73280 = c.fn->held_()[0]; const Value k_73281 = c.fn->held_()[1]; Box* n3_73282 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t172970 = c[0]; if (t172970.undef()) t172970 = Value(0.0); Value a2_73283 = t172970; Value t172971 = c[1]; if (t172971.undef()) t172971 = Value(1.0); Value b_73284 = t172971; 
return add(a2_73283, Value(({ double t172973 = (num(b_73284) - num(a2_73283)); (t172973 * num(({ const Value t172972[] = {seed2_73280, k_73281, (n3_73282->v = Value((num(n3_73282->v) + 1.0)))}; call(G.hash_268, undefined, t172972, uint32_t(3)); }))); })));
}
// great_ 74373
Value w11974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73985 = c[0]; Value kind3_73986 = c[1]; Value want_73987 = c[2]; Value in__73988 = c[3]; Value swift_73989 = c[4]; Value may_73990 = c[5]; Value t174077 = c[6]; if (t174077.undef()) t174077 = Value(false); Value kin5_73991 = t174077; 
Value T6_73992 = element(({ Value t174078 = G.PACE2_2352; element(t174078, (truthy(swift_73989) ? TX(761) : TX(5064))); }), kind3_73986); bool yes_73993 = less(want_73987, Value(((less(get(q2_73985, NM(296), SITE(109330)), Value(0.0), 1) && !truthy(get(q2_73985, NM(1306), SITE(109331)))) ? 0.08 : 0.2)), 1);
if (truthy(({ const Value t174083 = ({ const Value t174081 = get(self, NM(460), SITE(109332)); truthy(t174081) ? t174081 : Value((!truthy(in__73988) && !truthy(({ const Value t174080 = ({ const Value t174079 = kin5_73991; !truthy(t174079) ? t174079 : Value(less(get(q2_73985, NM(296), SITE(109333)), Value(0.0), 1)); }); !truthy(t174080) ? t174080 : Value(!yes_73993); })))); }); truthy(t174083) ? t174083 : ({ const bool t174082 = less(get(q2_73985, NM(296), SITE(109334)), Value(0.0), 0); !t174082 ? Value(t174082) : get(self, NM(3045), SITE(109335)); }); }))) {
{
(void)({ const double t174084 = (yes_73993 ? 1.0 : 0.0); set(q2_73985, NM(296), Value(t174084), SITE(109336)); t174084; });
(void)({ const double t174085 = 1.0; set(q2_73985, NM(116), Value(t174085), SITE(109337)); t174085; });
(void)({ const bool t174086 = false; set(q2_73985, NM(1306), Value(t174086), SITE(109338)); t174086; });
if (!yes_73993) {
(void)({ const double t174087 = 0.0; set(q2_73985, NM(442), Value(t174087), SITE(109339)); t174087; });
}
return Value(false);
}
}
if (less(get(q2_73985, NM(296), SITE(109340)), Value(0.0), 0)) {
(void)({ const double t174088 = 0.0; set(q2_73985, NM(296), Value(t174088), SITE(109341)); t174088; });
}
if (equal(get(q2_73985, NM(296), SITE(109342)), Value(0.0))) {
{
if (!yes_73993) {
return Value(false);
}
if (!truthy(may_73990)) {
return Value(true);
}
(void)({ const double t174089 = 0.0001; set(q2_73985, NM(296), Value(t174089), SITE(109343)); t174089; });
(void)({ const double t174090 = 1.0; set(q2_73985, NM(116), Value(t174090), SITE(109344)); t174090; });
(void)({ const bool t174091 = false; set(q2_73985, NM(1306), Value(t174091), SITE(109345)); t174091; });
}
}
if (!yes_73993) {
(void)({ const bool t174092 = true; set(q2_73985, NM(1306), Value(t174092), SITE(109346)); t174092; });
} else {
if (truthy(({ const Value t174093 = get(q2_73985, NM(1306), SITE(109347)); !truthy(t174093) ? t174093 : Value(less(get(q2_73985, NM(116), SITE(109348)), Value(0.85), 1)); }))) {
(void)({ const bool t174094 = false; set(q2_73985, NM(1306), Value(t174094), SITE(109349)); t174094; });
}
}
if (truthy(get(q2_73985, NM(1306), SITE(109350)))) {
{
(void)({ const Value t174095 = q2_73985; const Value t174097 = get(t174095, NM(116), SITE(109351)); const double t174098 = (num(t174097) - ({ Value t174099 = get(self, NM(1315), SITE(109352)); (num(t174099) / num(element(T6_73992, 1.0))); })); set(t174095, NM(116), Value(t174098), SITE(109353)); t174098; });
if (less(get(q2_73985, NM(116), SITE(109354)), Value(0.0), 2)) {
{
(void)({ const double t174100 = 0.0; set(q2_73985, NM(296), Value(t174100), SITE(109355)); t174100; });
(void)({ const double t174101 = 1.0; set(q2_73985, NM(116), Value(t174101), SITE(109356)); t174101; });
(void)({ const bool t174102 = false; set(q2_73985, NM(1306), Value(t174102), SITE(109357)); t174102; });
(void)({ const double t174103 = 0.0; set(q2_73985, NM(442), Value(t174103), SITE(109358)); t174103; });
}
}
}
} else {
{
(void)({ const double t174106 = Jmin(1.0, num(({ Value t174105 = get(q2_73985, NM(296), SITE(109359)); add(t174105, Value(({ Value t174104 = get(self, NM(1315), SITE(109360)); (num(t174104) / num(element(T6_73992, 0.0))); }))); }))); set(q2_73985, NM(296), Value(t174106), SITE(109361)); t174106; });
(void)({ const double t174109 = Jmin(1.0, num(({ Value t174108 = get(q2_73985, NM(116), SITE(109362)); add(t174108, Value(({ Value t174107 = get(self, NM(1315), SITE(109363)); (num(t174107) / num(element(T6_73992, 1.0))); }))); }))); set(q2_73985, NM(116), Value(t174109), SITE(109364)); t174109; });
}
}
return Value(false);
}
// drop 74532
Value w11985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_74036 = c[0]; Value q2_74037 = c[1]; 
(void)({ const Value t174270 = get(self, NM(637), SITE(109564)); ({ const Value t174271[] = {key7_74036}; invoke(t174270, NM(115), SITE(109565), t174271, uint32_t(1)); }); });
if (truthy(get(q2_74037, NM(113), SITE(109566)))) {
{
(void)({ const Value t174272 = get(self, NM(637), SITE(109567)); ({ const Value t174273[] = {get(get(q2_74037, NM(113), SITE(109568)), NM(221), SITE(109569))}; invoke(t174272, NM(115), SITE(109570), t174273, uint32_t(1)); }); });
(void)({ const Value t174274 = self; ({ const Value t174275[] = {get(q2_74037, NM(113), SITE(109571))}; invoke(t174274, NM(710), SITE(109572), t174275, uint32_t(1)); }); });
(void)({ const Value t174276 = null; set(q2_74037, NM(113), t174276, SITE(109573)); t174276; });
}
}
(void)({ const Value t174277 = self; ({ const Value t174278[] = {q2_74037}; invoke(t174277, NM(710), SITE(109574), t174278, uint32_t(1)); }); });
return undefined;
}
// function 75305
Value w12013(const Call& c) { (void)c;     Value e_74164 = c[0]; 
return Value(less(element(e_74164, 1.0), Value(0.0), 1));
}
// when 75925
Value w12049(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74390 = c[0]; 
return ({ const Value t175593[] = {get(q2_74390, NM(268), SITE(110812)), Value(0.28), Value(0.8)}; call(G.ease_267, undefined, t175593, uint32_t(3)); });
}
// function 76516
Value w12102(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_74574 = c.fn->held_()[0]; const Value P15_74579 = c.fn->held_()[1]; const Value h4_74581 = c.fn->held_()[2];   
return ({ const Value t176481 = self; ({ const Value t176482[] = {c2_74574, P15_74579, ({ const Value t176483[] = {Value(7.0)}; call(h4_74581, undefined, t176483, uint32_t(1)); }), Value(0.0)}; invoke(t176481, NM(2440), SITE(111462), t176482, uint32_t(4)); }); });
}
// function 76761
Value w12122(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74728 = c.fn->held_()[0]; const Value z_74735 = c.fn->held_()[1];  Value col_74738 = c[0]; Value a2_74739 = c[1]; 
return ({ const Value t176864 = self; ({ const Value t176865[] = {K2_74728, z_74735, col_74738, a2_74739}; invoke(t176864, NM(193), SITE(111821), t176865, uint32_t(4)); }); });
}
// pass 76901
Value w12135(const Call& c) { (void)c;     Value a2_74846 = c[0]; Value G23_74847 = c[1]; Value run9_74848 = c[2]; 
double p_74849 = (num(a2_74846) - (num(run9_74848) / num(G23_74847))); double j_74850 = std::floor(p_74849);
return listed({Value(((p_74849 - j_74850) * num(G23_74847))), Value(j_74850)});
}
// function 77242
Value w12164(const Call& c) { (void)c;   const Value R6_75020 = c.fn->held_()[0];  Value i_75072 = c[0]; 
return add(element(get(R6_75020, NM(1511), SITE(112445)), i_75072), Value(0.1));
}
// clip 78035
Value w12225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75839 = c[0]; Value b_75840 = c[1]; Value w_75841 = c[2]; Value h4_75842 = c[3]; Value f3_75843 = c[4]; Value t178770 = c[5]; if (t178770.undef()) t178770 = Value(0.0); Value r4_75844 = t178770; 
Value x_75845 = get(self, NM(7), SITE(113419));
(void)({ const Value t178771 = x_75845; invoke(t178771, NM(35), SITE(113420), nullptr, uint32_t(0)); });
(void)({ const Value t178772 = x_75845; invoke(t178772, NM(119), SITE(113421), nullptr, uint32_t(0)); });
if (truthy(r4_75844)) { (void)({ const Value t178773 = x_75845; ({ const Value t178774[] = {a2_75839, b_75840, w_75841, h4_75842, r4_75844}; invoke(t178773, NM(1634), SITE(113422), t178774, uint32_t(5)); }); });
 } else { (void)({ const Value t178775 = x_75845; ({ const Value t178776[] = {a2_75839, b_75840, w_75841, h4_75842}; invoke(t178775, NM(120), SITE(113423), t178776, uint32_t(4)); }); });
 }
(void)({ const Value t178777 = x_75845; invoke(t178777, NM(121), SITE(113424), nullptr, uint32_t(0)); });
(void)({ const Value t178778[] = {self}; call(f3_75843, undefined, t178778, uint32_t(1)); });
(void)({ const Value t178779 = x_75845; invoke(t178779, NM(40), SITE(113425), nullptr, uint32_t(0)); });
return undefined;
}
// drum 78432
Value w12264(const Call& c) { (void)c;     Value p_75975 = c[0]; Value t179231 = c[1]; if (t179231.undef()) t179231 = Value(object()); Value s2_75976 = t179231; 
(void)({ const Value t179232 = p_75975; ({ const Value t179233[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t179232, NM(239), SITE(113665), t179233, uint32_t(3)); }); });
Value C7_75977 = ({ const Value t179234 = get(s2_75976, NM(186), SITE(113666)); truthy(t179234) ? t179234 : TX(12136); });
(void)({ const Value t179235 = p_75975; ({ const Value t179236[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t179237 = p_75975; ({ const Value t179238[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(12137)}), listed({Value(0.3), C7_75977}), listed({Value(0.42), TX(4165)}), listed({Value(1.0), TX(12138)})}; invoke(t179237, NM(127), SITE(113667), t179238, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t179235, NM(61), SITE(113668), t179236, uint32_t(7)); }); });
for (Walk t179239(listed({Value(0.29), Value(0.59)})); t179239.next();) { Value y_75978 = t179239.now();
{
(void)({ const Value t179240 = p_75975; ({ const Value t179241[] = {listed({listed({Value(0.0), y_75978}), listed({Value(0.585), y_75978})}), TX(12139), Value(0.022)}; invoke(t179240, NM(117), SITE(113669), t179241, uint32_t(3)); }); });
(void)({ const Value t179242 = p_75975; ({ const Value t179243[] = {listed({listed({Value(0.01), add(y_75978, Value(0.012))}), listed({Value(0.575), add(y_75978, Value(0.012))})}), TX(12140), Value(0.008)}; invoke(t179242, NM(117), SITE(113670), t179243, uint32_t(3)); }); });
}
}
if (truthy(get(s2_75976, NM(1291), SITE(113671)))) {
{
(void)({ const Value t179244 = p_75975; ({ const Value t179245[] = {TX(12141), Value(0.29), Value(0.5), Value(0.05), TX(12142), TX(11), Value(600.0)}; invoke(t179244, NM(174), SITE(113672), t179245, uint32_t(7)); }); });
double l_75979 = (less(lengthOf(get(s2_75976, NM(1291), SITE(113673)), SITE(113674)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t179246 = p_75975; ({ const Value t179247[] = {get(s2_75976, NM(1291), SITE(113675)), Value(0.29), Value(0.42), Value(l_75979), TX(12142)}; invoke(t179246, NM(174), SITE(113676), t179247, uint32_t(5)); }); });
}
}
(void)({ const Value t179248 = p_75975; ({ const Value t179249[] = {TX(12143), TX(12144), Value(0.0)}; invoke(t179248, NM(473), SITE(113677), t179249, uint32_t(3)); }); });
return undefined;
}
// window_ 81082
Value w12465(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76825 = c[0]; Value h4_76826 = c[1]; Value r4_76827 = c[2]; Value p_76828 = c[3]; 
(void)(h4_76826 = Value(Jmod((Jmod(num(h4_76826), 24.0) + 24.0), 24.0)));
Value d_76829 = ({ const Value t180964[] = {get(L5_76825, NM(577), SITE(114670)), p_76828, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_2614, undefined, t180964, uint32_t(5)); });
if (less(d_76829, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r4_76827, Value(0.968), 1)) {
return d_76829;
}
if (less(r4_76827, Value(0.8), 1)) {
return Value(0.0);
}
double w_76830 = (1.0 / 50.0); double on14_76831 = (16.4 + (3.6 * num(({ const Value t180965[] = {Value(({ double t180966 = (num(r4_76827) * 7.31); (t180966 + (num(p_76828) * 0.37)); }))}; call(G.frac3_2620, undefined, t180965, uint32_t(1)); })))); double off3_76832 = (21.0 + (3.1 * num(({ const Value t180967[] = {({ const Value t180968[] = {Value(({ double t180969 = (num(p_76828) * 5.17); (t180969 + (num(r4_76827) * 2.3)); }))}; call(G.frac3_2620, undefined, t180968, uint32_t(1)); })}; call(G.S12_2615, undefined, t180967, uint32_t(1)); })))); double e_76833 = ({ double t180976 = ({ Value t180972 = ({ const Value t180970[] = {Value(((num(h4_76826) - on14_76831) / w_76830))}; call(G.clamp4_264, undefined, t180970, uint32_t(1)); }); (num(t180972) * num(({ const Value t180971[] = {Value(((off3_76832 - num(h4_76826)) / w_76830))}; call(G.clamp4_264, undefined, t180971, uint32_t(1)); }))); }); (t180976 + ({ Value t180975 = ({ const Value t180973[] = {Value(((num(add(h4_76826, Value(24.0))) - on14_76831) / w_76830))}; call(G.clamp4_264, undefined, t180973, uint32_t(1)); }); (num(t180975) * num(({ const Value t180974[] = {Value((((off3_76832 - num(h4_76826)) - 24.0) / w_76830))}; call(G.clamp4_264, undefined, t180974, uint32_t(1)); }))); })); }); double m0_76834 = (4.9 + (2.2 * num(({ const Value t180977[] = {Value((num(r4_76827) * 13.7))}; call(G.frac3_2620, undefined, t180977, uint32_t(1)); })))); double m3_76835 = ((Jmod((num(r4_76827) * 10.0), 1.0) < 0.62) ? ({ Value t180981 = ({ const Value t180978[] = {Value(((num(h4_76826) - m0_76834) / w_76830))}; call(G.clamp4_264, undefined, t180978, uint32_t(1)); }); (num(t180981) * num(({ const Value t180979[] = {Value((({ double t180980 = ((m0_76834 + 0.5) + (1.4 * num(p_76828))); (t180980 - num(h4_76826)); }) / w_76830))}; call(G.clamp4_264, undefined, t180979, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_76829) * Jmax(e_76833, m3_76835)));
}
// lean 81606
Value w12492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76921 = c[0]; Value z_76922 = c[1]; Value side8_76923 = c[2]; 
double k_76924 = ((num(({ const Value t181246[] = {Value(double(i32(num(get(b_76921, NM(103), SITE(114904)))) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t181246, uint32_t(2)); })) - 0.5) * 0.9); double bow4_76925 = ((less(z_76922, Value(56.0), 1) && !truthy(get(b_76921, NM(137), SITE(114907)))) ? ({ double t181250 = ({ double t181248 = Jmin(70.0, (num(get(b_76921, NM(85), SITE(114905))) * 0.3)); (t181248 * num(({ const Value t181247[] = {z_76922, Value(56.0), Value(170.0)}; call(G.ease_267, undefined, t181247, uint32_t(3)); }))); }); (t181250 * num(({ const Value t181249[] = {Value(double(i32(num(get(b_76921, NM(103), SITE(114906)))) | i32(0.0))), Value((less(side8_76923, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_76922) / 130.0))}; call(G.noise_269, undefined, t181249, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side8_76923) ? ({ double t181251 = ((-num(side8_76923)) * k_76924); (t181251 * num((less(z_76922, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_76922) - 30.0)) * 53.0) / 23.0)) : z_76922))); }) : (less(z_76922, Value((G.FAR5_2652 + 2.0)), 1) ? (num(z_76922) * k_76924) : 0.0)) + bow4_76925));
}
// function 87558
Value w12600(const Call& c) { (void)c;     Value v2_77701 = c[0]; 
return Value((num(v2_77701) * 0.93));
}
// coaster 88267
Value w12670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78134 = c[0]; Value i_78135 = c[1]; 
const Value t184208 = K2_78134; needObject(t184208); Value c2_78136 = get(t184208, NM(186), SITE(116686)); double d_78137 = (truthy(double(i32(num(get(i_78135, NM(516), SITE(116687)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_78138 = 90.0;
if ((({ Value t184209 = element(f12674(0.0, K2_78134, i_78135, d_78137), 0.0); less(t184209, Value((num(get(get(K2_78134, NM(488), SITE(116688)), NM(7), SITE(116689))) - 260.0)), 0); }) || ({ Value t184210 = element(f12674(0.0, K2_78134, i_78135, d_78137), 0.0); less(t184210, add(get(K2_78134, NM(526), SITE(116690)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_78143 = ({ const Value t184211[] = {K2_78134, Value(160.0)}; call(G.matAt2_2740, undefined, t184211, uint32_t(2)); });
(void)({ const Value t184212 = c2_78136; invoke(t184212, NM(119), SITE(116691), nullptr, uint32_t(0)); });
{ double e_78148 = 0.0;
for (; (e_78148 <= n3_78138); (void)(e_78148 = (e_78148 + 3.0))) {
{
double u_78149 = (e_78148 / n3_78138); const Value t184214 = listOf(f12674(u_78149, K2_78134, i_78135, d_78137)); Value x_78150 = element(t184214, 0.0); Value y_78151 = element(t184214, 1.0);
(void)({ const Value t184215 = c2_78136; ({ const Value t184216[] = {x_78150, y_78151}; invoke(t184215, NM(326), SITE(116692), t184216, uint32_t(2)); }); });
(void)({ const Value t184217 = c2_78136; ({ const Value t184218[] = {x_78150, ({ const Value t184219 = K2_78134; ({ const Value t184220[] = {({ const Value t184221 = get(K2_78134, NM(104), SITE(116693)); ({ const Value t184222[] = {f12672(u_78149, i_78135, d_78137), Value(f12671(u_78149))}; invoke(t184221, NM(81), SITE(116694), t184222, uint32_t(2)); }); }), Value(f12671(u_78149))}; invoke(t184219, NM(524), SITE(116695), t184220, uint32_t(2)); }); })}; invoke(t184217, NM(276), SITE(116696), t184218, uint32_t(2)); }); });
}
} }
(void)({ const Value t184224 = ({ const Value t184223[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_78143, undefined, t184223, uint32_t(1)); }); set(c2_78136, NM(289), t184224, SITE(116697)); t184224; });
(void)({ const double t184225 = 0.8; set(c2_78136, NM(290), Value(t184225), SITE(116698)); t184225; });
(void)({ const Value t184226 = c2_78136; invoke(t184226, NM(291), SITE(116699), nullptr, uint32_t(0)); });
for (Walk t184227(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t184227.next();) { const Value t184228 = listOf(t184227.now()); Value o_78152 = element(t184228, 0.0); Value w_78153 = element(t184228, 1.0); Value q2_78154 = element(t184228, 2.0);
{
(void)({ const Value t184229 = c2_78136; invoke(t184229, NM(119), SITE(116700), nullptr, uint32_t(0)); });
{ double e_78155 = 0.0;
for (; (e_78155 <= n3_78138); (e_78155 = (e_78155 + 1.0))) {
{
const Value t184231 = listOf(f12674((e_78155 / n3_78138), K2_78134, i_78135, d_78137)); Value x_78156 = element(t184231, 0.0); Value y_78157 = element(t184231, 1.0);
(void)({ const Value t184232 = c2_78136; const Value t184233 = element(t184232, (truthy(e_78155) ? TX(257) : TX(258))); ({ const Value t184234[] = {x_78156, add(y_78157, o_78152)}; call(t184233, t184232, t184234, uint32_t(2)); }); });
}
} }
(void)({ const Value t184236 = ({ const Value t184235[] = {q2_78154}; call(mat5_78143, undefined, t184235, uint32_t(1)); }); set(c2_78136, NM(289), t184236, SITE(116701)); t184236; });
(void)({ const Value t184237 = w_78153; set(c2_78136, NM(290), t184237, SITE(116702)); t184237; });
(void)({ const Value t184238 = c2_78136; invoke(t184238, NM(291), SITE(116703), nullptr, uint32_t(0)); });
}
}
{
const Value t184245 = listOf(listed({({ const Value t184239 = K2_78134; ({ const Value t184240[] = {f12672(0.0, i_78135, d_78137), Value(f12671(0.0))}; invoke(t184239, NM(523), SITE(116704), t184240, uint32_t(2)); }); }), ({ const Value t184241 = K2_78134; ({ const Value t184242[] = {({ const Value t184243 = get(K2_78134, NM(104), SITE(116705)); ({ const Value t184244[] = {f12672(0.0, i_78135, d_78137), Value(f12671(0.0))}; invoke(t184243, NM(81), SITE(116706), t184244, uint32_t(2)); }); }), Value(f12671(0.0))}; invoke(t184241, NM(524), SITE(116707), t184242, uint32_t(2)); }); })})); Value x_78158 = element(t184245, 0.0); Value y_78159 = element(t184245, 1.0); double m3_78160 = ({ Value t184247 = get(K2_78134, NM(116), SITE(116708)); (num(t184247) / num(({ double t184246 = f12671(0.0); add(Value(t184246), get(K2_78134, NM(517), SITE(116709))); }))); });
(void)({ Value t184249 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f12675(t184249, ({ const Value t184248[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_78143, undefined, t184248, uint32_t(1)); }), c2_78136, x_78158, d_78137, m3_78160, y_78159, K2_78134); });
(void)({ Value t184252 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f12675(t184252, (less(get(K2_78134, NM(559), SITE(116710)), Value(0.3), 1) ? ({ const Value t184250[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_78143, undefined, t184250, uint32_t(1)); }) : ({ const Value t184251[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_78143, undefined, t184251, uint32_t(1)); })), c2_78136, x_78158, d_78137, m3_78160, y_78159, K2_78134); });
(void)({ Value t184254 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f12675(t184254, ({ const Value t184253[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_78143, undefined, t184253, uint32_t(1)); }), c2_78136, x_78158, d_78137, m3_78160, y_78159, K2_78134); });
(void)({ Value t184263 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f12675(t184263, ({ const Value t184255 = K2_78134; ({ const Value t184256[] = {({ const Value t184257 = K2_78134; ({ const Value t184258[] = {({ const Value t184259 = get(K2_78134, NM(207), SITE(116711)); ({ const Value t184260[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t184259, NM(193), SITE(116712), t184260, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t184261 = get(K2_78134, NM(207), SITE(116713)); ({ const Value t184262[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t184261, NM(220), SITE(116714), t184262, uint32_t(4)); }); }))))}; invoke(t184257, NM(480), SITE(116715), t184258, uint32_t(3)); }); })}; invoke(t184255, NM(479), SITE(116716), t184256, uint32_t(1)); }); }), c2_78136, x_78158, d_78137, m3_78160, y_78159, K2_78134); });
}
if (((less(get(K2_78134, NM(633), SITE(116717)), Value(9.0), 1) && less(get(K2_78134, NM(633), SITE(116718)), Value(18.5), 0)) && less(get(get(K2_78134, NM(504), SITE(116719)), NM(542), SITE(116720)), Value(0.4), 0))) {
{ double e_78167 = 0.0;
for (; (e_78167 < 4.0); (e_78167 = (e_78167 + 1.0))) {
{
double u_78168 = (1.0 - Jmod(({ double t184266 = ({ double t184265 = (num(get(K2_78134, NM(507), SITE(116721))) / 34.0); (t184265 + (e_78167 / 4.0)); }); (t184266 + (num(get(i_78135, NM(516), SITE(116722))) * 0.1)); }), 1.0)); const Value t184267 = listOf(f12674(u_78168, K2_78134, i_78135, d_78137)); Value x_78169 = element(t184267, 0.0); Value y_78170 = element(t184267, 1.0); double m3_78171 = ({ Value t184269 = get(K2_78134, NM(116), SITE(116723)); (num(t184269) / num(({ double t184268 = f12671(u_78168); add(Value(t184268), get(K2_78134, NM(517), SITE(116724))); }))); });
(void)({ const Value t184271 = ({ const Value t184270[] = {G.RED10_2736}; call(mat5_78143, undefined, t184270, uint32_t(1)); }); set(c2_78136, NM(27), t184271, SITE(116725)); t184271; });
(void)({ const Value t184272 = c2_78136; ({ const Value t184273[] = {Value((num(x_78169) - (0.8 * m3_78171))), Value((num(y_78170) - (0.45 * m3_78171))), Value((1.6 * m3_78171)), Value((0.5 * m3_78171))}; invoke(t184272, NM(46), SITE(116726), t184273, uint32_t(4)); }); });
for (Walk t184274(listed({Value((-0.35)), Value(0.3)})); t184274.next();) { Value a2_78172 = t184274.now();
{
(void)({ const Value t184278 = ({ const Value t184275[] = {({ Value t184277 = G.SUITS__2754; element(t184277, Jmod(({ double t184276 = (e_78167 * 2.0); (t184276 + double(less(a2_78172, Value(0.0), 1))); }), 6.0)); })}; call(mat5_78143, undefined, t184275, uint32_t(1)); }); set(c2_78136, NM(27), t184278, SITE(116727)); t184278; });
(void)({ const Value t184279 = c2_78136; ({ const Value t184280[] = {Value((num(add(x_78169, Value((num(a2_78172) * m3_78171)))) - (0.2 * m3_78171))), Value((num(y_78170) - (1.2 * m3_78171))), Value((0.42 * m3_78171)), Value((0.8 * m3_78171))}; invoke(t184279, NM(46), SITE(116728), t184280, uint32_t(4)); }); });
(void)({ const Value t184281 = c2_78136; invoke(t184281, NM(119), SITE(116729), nullptr, uint32_t(0)); });
(void)({ const Value t184282 = c2_78136; ({ const Value t184283[] = {add(x_78169, Value((num(a2_78172) * m3_78171))), Value((num(y_78170) - (1.4 * m3_78171))), Value((0.2 * m3_78171)), Value(0.0), Value(G.TAU7_1029)}; invoke(t184282, NM(275), SITE(116730), t184283, uint32_t(5)); }); });
(void)({ const Value t184285 = ({ const Value t184284[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_78143, undefined, t184284, uint32_t(1)); }); set(c2_78136, NM(27), t184285, SITE(116731)); t184285; });
(void)({ const Value t184286 = c2_78136; invoke(t184286, NM(204), SITE(116732), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// umbrella2 89058
Value w12771(const Call& c) { (void)c;     Value P15_78513 = c[0]; Value a2_78514 = c[1]; Value h4_78515 = c[2]; Value w_78516 = c[3]; Value q2_78517 = c[4]; 
(void)({ const Value t184892 = P15_78513; ({ const Value t184893[] = {listed({listed({listed({a2_78514, Value(0.0)}), listed({a2_78514, h4_78515})})}), get(P15_78513, NM(190), SITE(117144)), Value(1.0)}; invoke(t184892, NM(210), SITE(117145), t184893, uint32_t(3)); }); });
(void)({ const Value t184894 = P15_78513; ({ const Value t184895[] = {listed({listed({Value((num(a2_78514) - num(w_78516))), Value((num(h4_78515) - 0.5))}), listed({Value((num(a2_78514) - (num(w_78516) * 0.5))), Value((num(h4_78515) - 0.05))}), listed({a2_78514, add(h4_78515, Value(0.15))}), listed({add(a2_78514, Value((num(w_78516) * 0.5))), Value((num(h4_78515) - 0.05))}), listed({add(a2_78514, w_78516), Value((num(h4_78515) - 0.5))})}), q2_78517}; invoke(t184894, NM(487), SITE(117146), t184895, uint32_t(2)); }); });
return undefined;
}
// motel 90628
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79155 = c[0]; Value i_79156 = c[1]; Value T6_79157 = c[2]; 
const Value t186144 = T6_79157; needObject(t186144); Value r4_79158 = get(t186144, NM(61), SITE(117821)); Value P15_79159 = ({ const Value t186145[] = {K2_79155, get(T6_79157, NM(481), SITE(117822)), add(get(T6_79157, NM(8), SITE(117823)), Value(1.0)), get(T6_79157, NM(302), SITE(117824)), get(T6_79157, NM(49), SITE(117825))}; call(G.pen4_2849, undefined, t186145, uint32_t(5)); }); Value mat5_79160 = ({ const Value t186146[] = {K2_79155}; call(G.near5_2847, undefined, t186146, uint32_t(1)); }); double n3_79161 = 7.0; Value wall6_79162 = ({ const Value t186147[] = {({ Value t186149 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t186149, double(i32((num(({ const Value t186148[] = {Value(1.0)}; call(r4_79158, undefined, t186148, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_79160, undefined, t186147, uint32_t(1)); }); Value door5_79163 = ({ const Value t186150[] = {({ Value t186152 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t186152, double(i32((num(({ const Value t186151[] = {Value(2.0)}; call(r4_79158, undefined, t186151, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_79160, undefined, t186150, uint32_t(1)); }); Value roof6_79164 = ({ const Value t186153[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_79160, undefined, t186153, uint32_t(1)); }); const Value t186154 = K2_79155; needObject(t186154); Value c2_79165 = get(t186154, NM(186), SITE(117826));
(void)({ const double t186155 = 0.9; set(c2_79165, NM(290), Value(t186155), SITE(117827)); t186155; });
(void)({ const Value t186156 = P15_79159; ({ const Value t186157[] = {Value(4.0), Value(0.0), Value((n3_79161 * 4.3)), Value(2.9), wall6_79162}; invoke(t186156, NM(488), SITE(117828), t186157, uint32_t(5)); }); });
{ double e_79168 = 0.0;
for (; (e_79168 < n3_79161); (e_79168 = (e_79168 + 1.0))) {
{
double a2_79169 = (4.0 + (e_79168 * 4.3));
(void)({ const Value t186159 = P15_79159; ({ const Value t186160[] = {Value((a2_79169 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door5_79163}; invoke(t186159, NM(488), SITE(117829), t186160, uint32_t(5)); }); });
(void)({ const Value t186161 = P15_79159; ({ const Value t186162[] = {Value((a2_79169 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t186163[] = {K2_79155, ({ const Value t186164[] = {Value((20.0 + e_79168))}; call(r4_79158, undefined, t186164, uint32_t(1)); })}; call(G.pane6_2848, undefined, t186163, uint32_t(2)); }), Value(true)}; invoke(t186161, NM(488), SITE(117830), t186162, uint32_t(6)); }); });
(void)({ const Value t186165 = P15_79159; ({ const Value t186166[] = {Value((a2_79169 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t186167[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_79160, undefined, t186167, uint32_t(1)); }), Value(false)}; invoke(t186165, NM(488), SITE(117831), t186166, uint32_t(6)); }); });
if (less(get(get(K2_79155, NM(207), SITE(117832)), NM(65), SITE(117833)), Value(0.01), 1)) {
{
(void)({ const Value t186170 = ({ const Value t186168 = K2_79155; ({ const Value t186169[] = {G.WARM12_2843, get(get(K2_79155, NM(207), SITE(117834)), NM(65), SITE(117835))}; invoke(t186168, NM(479), SITE(117836), t186169, uint32_t(2)); }); }); set(c2_79165, NM(27), t186170, SITE(117837)); t186170; });
(void)({ const Value t186171 = c2_79165; ({ const Value t186172[] = {Value((num(({ const Value t186173 = P15_79159; ({ const Value t186174[] = {Value((a2_79169 + 1.62))}; invoke(t186173, NM(481), SITE(117838), t186174, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t186175 = P15_79159; ({ const Value t186176[] = {Value(2.2)}; invoke(t186175, NM(485), SITE(117839), t186176, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t186171, NM(46), SITE(117840), t186172, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t186177 = P15_79159; ({ const Value t186178[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_79161 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_79161 * 4.3))), Value(2.8)})}), roof6_79164}; invoke(t186177, NM(487), SITE(117841), t186178, uint32_t(2)); }); });
Value eave_79166 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_79161 * 4.3))), Value(3.3)})});
if (less(get(get(K2_79155, NM(207), SITE(117842)), NM(65), SITE(117843)), Value(0.01), 1)) {
(void)({ const Value t186179[] = {K2_79155, P15_79159, listed({eave_79166}), ({ Value t186181 = G.NEON2_2846; element(t186181, ({ Value t186180 = G.COLS3_2881; element(t186180, Jmod(num(get(i_79156, NM(516), SITE(117844))), 6.0)); })); }), Value(1.0)}; call(G.tube5_2851, undefined, t186179, uint32_t(5)); });
} else {
(void)({ const Value t186182[] = {c2_79165, ({ const Value t186183 = eave_79166; ({ const Value t186184[] = {Value(function(w12913, "", 1, {P15_79159}, 2))}; invoke(t186183, NM(16), SITE(117845), t186184, uint32_t(1)); }); })}; call(G.strung_1016, undefined, t186182, uint32_t(2)); });
}
(void)({ const Value t186185 = P15_79159; ({ const Value t186186[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall6_79162}; invoke(t186185, NM(487), SITE(117846), t186186, uint32_t(2)); }); });
(void)({ const Value t186187 = P15_79159; ({ const Value t186188[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof6_79164}; invoke(t186187, NM(487), SITE(117847), t186188, uint32_t(2)); }); });
(void)({ const Value t186189 = P15_79159; ({ const Value t186190[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t186191 = K2_79155; ({ const Value t186192[] = {({ const Value t186193 = K2_79155; ({ const Value t186194[] = {({ const Value t186195 = get(K2_79155, NM(207), SITE(117848)); ({ const Value t186196[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t186195, NM(193), SITE(117849), t186196, uint32_t(1)); }); }), G.WARM12_2843, Value((0.75 * num(get(get(K2_79155, NM(207), SITE(117850)), NM(65), SITE(117851)))))}; invoke(t186193, NM(480), SITE(117852), t186194, uint32_t(3)); }); })}; invoke(t186191, NM(479), SITE(117853), t186192, uint32_t(1)); }); })}; invoke(t186189, NM(487), SITE(117854), t186190, uint32_t(2)); }); });
(void)({ const Value t186197 = P15_79159; ({ const Value t186198[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t186197, NM(210), SITE(117855), t186198, uint32_t(1)); }); });
(void)({ const Value t186199 = P15_79159; ({ const Value t186200[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door5_79163}; invoke(t186199, NM(488), SITE(117856), t186200, uint32_t(5)); }); });
(void)({ const Value t186201 = P15_79159; ({ const Value t186202[] = {TX(12505), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t186203 = K2_79155; ({ const Value t186204[] = {G.WHITE11_2842, Value(0.8)}; invoke(t186203, NM(479), SITE(117857), t186204, uint32_t(2)); }); })}; invoke(t186201, NM(39), SITE(117858), t186202, uint32_t(5)); }); });
if (less(({ const Value t186205[] = {Value(3.0)}; call(r4_79158, undefined, t186205, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t186206 = P15_79159; ({ const Value t186207[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t186208[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_79160, undefined, t186208, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T6_79157, NM(302), SITE(117859))))))}; invoke(t186206, NM(210), SITE(117860), t186207, uint32_t(3)); }); });
Value l2_79172 = Value(array());
{ double e_79173 = 0.0;
for (; (e_79173 < 11.0); (e_79173 = (e_79173 + 1.0))) {
{
double t_79174 = ((-0.35) + ((e_79173 / 10.0) * 3.85));
(void)({ const Value t186210 = l2_79172; ({ const Value t186211[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_79174) * 1.4))), Value((8.3 + (std::sin(t_79174) * 1.2)))}), listed({Value((37.2 + (std::cos(t_79174) * 2.3))), Value((7.9 + (std::sin(t_79174) * 1.0)))})})}; invoke(t186210, NM(2), SITE(117861), t186211, uint32_t(1)); }); });
}
} }
(void)({ const Value t186212 = P15_79159; ({ const Value t186213[] = {l2_79172, ({ const Value t186214[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_79160, undefined, t186214, uint32_t(1)); }), Value(1.5)}; invoke(t186212, NM(210), SITE(117862), t186213, uint32_t(3)); }); });
}
}
(void)f2824(K2_79155, P15_79159, (-17.0), made(SHAPE(1927), {get(i_79156, NM(516), SITE(117863)), ({ Value t186215 = get(G.NAMES6_2880, NM(3298), SITE(117864)); element(t186215, Jmod(num(get(i_79156, NM(516), SITE(117865))), 6.0)); })}));
Value l_79167 = Value(array());
{ double e_79175 = 0.0;
for (; (e_79175 < 4.0); (e_79175 = (e_79175 + 1.0))) {
if (less(({ const Value t186217[] = {Value((40.0 + e_79175))}; call(r4_79158, undefined, t186217, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t186218 = l_79167; ({ const Value t186219[] = {listed({Value((7.0 + (e_79175 * 8.2))), ({ Value t186221 = listed({TX(1738), TX(139), TX(186), TX(11707), TX(766)}); element(t186221, double(i32((num(({ const Value t186220[] = {Value((44.0 + e_79175))}; call(r4_79158, undefined, t186220, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t186223 = listed({TX(2161), TX(2158), TX(824), TX(12506), TX(12507)}); element(t186223, double(i32((num(({ const Value t186222[] = {Value((48.0 + e_79175))}; call(r4_79158, undefined, t186222, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t186224[] = {Value((52.0 + e_79175))}; call(r4_79158, undefined, t186224, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t186218, NM(2), SITE(117866), t186219, uint32_t(1)); }); });
}
} }
(void)({ const Value t186225[] = {K2_79155, i_79156, Value((num(get(i_79156, NM(522), SITE(117867))) - 6.0)), l_79167}; call(G.cars_2882, undefined, t186225, uint32_t(4)); });
if (less(({ const Value t186226[] = {Value(6.0)}; call(r4_79158, undefined, t186226, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t186227[] = {K2_79155, Value((1.0 - num(({ const Value t186228[] = {K2_79155, ({ const Value t186229[] = {Value(61.0)}; call(r4_79158, undefined, t186229, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2883, undefined, t186228, uint32_t(4)); })))), Value(function(w12914, "", 0, {K2_79155, i_79156, r4_79158}, 2))}; call(G.shown_2884, undefined, t186227, uint32_t(3)); });
}
return undefined;
}
// locals 91361
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79634 = c[0]; Value q2_79635 = c[1]; Value T6_79636 = c[2]; 
bool talk3_79637 = less(({ const Value t187844 = T6_79636; ({ const Value t187845[] = {Value(1.0)}; invoke(t187844, NM(61), SITE(118934), t187845, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_79637) {
{
{ double j_79638 = 0.0;
for (; ({ double t187849 = j_79638; (t187849 < (2.0 + double(i32((num(({ const Value t187847 = T6_79636; ({ const Value t187848[] = {Value(2.0)}; invoke(t187847, NM(61), SITE(118935), t187848, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79638 = (j_79638 + 1.0))) {
(void)({ const Value t187850 = K2_79634; ({ const Value t187851[] = {({ Value t187852 = get(q2_79635, NM(103), SITE(118936)); add(t187852, Value((j_79638 * 1.3))); }), get(q2_79635, NM(522), SITE(118937)), ({ Obj* t187853 = object(6); copyInto(t187853, ({ const Value t187854 = K2_79634; ({ const Value t187855[] = {({ Value t187856 = get(q2_79635, NM(532), SITE(118938)); add(t187856, Value((j_79638 * 5.0))); })}; invoke(t187854, NM(578), SITE(118939), t187855, uint32_t(1)); }); })); t187853->put(NM(297), Value((less(({ const Value t187857 = T6_79636; ({ const Value t187858[] = {Value((10.0 + j_79638))}; invoke(t187857, NM(61), SITE(118940), t187858, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t187853->put(NM(597), ({ Value t187860 = G.HATS2_2889; element(t187860, Jmod(num(({ Value t187859 = get(q2_79635, NM(532), SITE(118941)); add(t187859, Value(j_79638)); })), 4.0)); })); t187853->put(NM(361), (((j_79638 == 1.0) && (std::sin((num(get(K2_79634, NM(507), SITE(118942))) * 0.7)) > 0.7)) ? TX(1417) : TX(509))); t187853->put(NM(84), ((j_79638 == 0.0) ? TX(1078) : ({ 0.0; undefined; }))); t187853->put(NM(370), Value((truthy(j_79638) ? (-1.0) : 1.0))); Value{t187853}; })}; invoke(t187850, NM(579), SITE(118943), t187851, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t187861 = K2_79634; ({ const Value t187862[] = {q2_79635, Value(26.0), Value(1.1), ({ const Value t187863[] = {K2_79634, Value(Jmod(num(get(q2_79635, NM(532), SITE(118944))), 73.0))}; call(G.cowboy_2890, undefined, t187863, uint32_t(2)); }), (less(({ const Value t187864 = T6_79636; ({ const Value t187865[] = {Value(3.0)}; invoke(t187864, NM(61), SITE(118945), t187865, uint32_t(1)); }); }), Value(0.5), 0) ? TX(970) : null), (less(({ const Value t187869 = T6_79636; ({ const Value t187870[] = {Value(4.0)}; invoke(t187869, NM(61), SITE(118948), t187870, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t187866 = object(1); copyInto(t187866, ({ const Value t187867 = K2_79634; ({ const Value t187868[] = {add(get(q2_79635, NM(532), SITE(118946)), Value(3.0))}; invoke(t187867, NM(578), SITE(118947), t187868, uint32_t(1)); }); })); Value{t187866}; }) : null)}; invoke(t187861, NM(1606), SITE(118949), t187862, uint32_t(6)); }); });
}
return undefined;
}
// group6 91880
Value w13048(const Call& c) { (void)c;     Value l_79966 = c[0]; 
return ({ const Value t188599 = global(NM(50), SITE(119383)); ({ const Value t188600[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_79966})}; invoke(t188599, NM(55), SITE(119384), t188600, uint32_t(2)); }); });
}
// broad 93727
Value w13146(const Call& c) { (void)c;     Value h4_80260 = c[0]; Value t189045 = c[1]; if (t189045.undef()) t189045 = Value(0.2); Value beam2_80261 = t189045; 
return Value(((less(h4_80260, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_80261), std::fabs(num(h4_80260)))));
}
// silvercamp 94021
Value w13188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80507 = c[0]; Value i_80508 = c[1]; Value T6_80509 = c[2]; 
Value P15_80510 = ({ const Value t189576[] = {K2_80507, T6_80509}; call(G.kit3_3002, undefined, t189576, uint32_t(2)); });
(void)({ const Value t189577 = P15_80510; ({ const Value t189578[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_80510, NM(190), SITE(119921)), Value(1.2)}; invoke(t189577, NM(210), SITE(119922), t189578, uint32_t(3)); }); });
{ double j_80512 = 0.0;
for (; (j_80512 < 2.0); (j_80512 = (j_80512 + 1.0))) {
{ double e_80513 = 0.0;
for (; (e_80513 <= 10.0); (e_80513 = (e_80513 + 1.0))) {
{
double u_80514 = (e_80513 / 10.0); double a2_80515 = (((-20.0) + (j_80512 * 16.0)) + (16.0 * u_80514)); double b_80516 = (4.3 - (1.1 * std::sin((M_PI * u_80514))));
(void)({ const Value t189581 = P15_80510; ({ const Value t189582[] = {Value(a2_80515), Value(b_80516), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t189581, NM(133), SITE(119923), t189582, uint32_t(6)); }); });
}
} }
} }
{ double e_80517 = 0.0;
for (; (e_80517 < 3.0); (e_80517 = (e_80517 + 1.0))) {
{
Value a2_80518 = ({ Value t189584 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t189584, e_80517); }); Value w_80519 = ({ Value t189585 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t189585, e_80517); }); Value q2_80520 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t189586 = P15_80510; ({ const Value t189587[] = {listed({listed({a2_80518, Value(0.6)}), listed({Value((num(a2_80518) - 0.1)), Value(1.8)}), listed({add(a2_80518, Value(0.7)), Value(2.7)}), listed({add(a2_80518, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_80518, w_80519)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_80518, w_80519)) - 0.5)), Value(2.6)}), listed({add(a2_80518, w_80519), Value(1.6)}), listed({Value((num(add(a2_80518, w_80519)) - 0.2)), Value(0.6)})}), q2_80520}; invoke(t189586, NM(487), SITE(119924), t189587, uint32_t(2)); }); });
(void)({ const Value t189588 = P15_80510; ({ const Value t189589[] = {listed({listed({add(a2_80518, Value(0.5)), Value(2.4)}), listed({add(a2_80518, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_80518, w_80519)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_80518, w_80519)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t189588, NM(487), SITE(119925), t189589, uint32_t(3)); }); });
(void)({ const Value t189590 = P15_80510; ({ const Value t189591[] = {listed({listed({listed({a2_80518, Value(1.1)}), listed({add(a2_80518, w_80519), Value(1.1)})}), listed({listed({add(a2_80518, Value(2.4)), Value(0.6)}), listed({add(a2_80518, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_80518, Value(3.4)), Value(0.6)}), listed({add(a2_80518, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_80518, Value(2.4)), Value(2.4)}), listed({add(a2_80518, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t189590, NM(210), SITE(119926), t189591, uint32_t(3)); }); });
(void)({ const Value t189592 = P15_80510; ({ const Value t189593[] = {add(a2_80518, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t189594 = get(i_80508, NM(516), SITE(119927)); add(t189594, Value(e_80517)); })}; invoke(t189592, NM(495), SITE(119928), t189593, uint32_t(9)); }); });
(void)({ const Value t189595 = P15_80510; ({ const Value t189596[] = {add(a2_80518, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t189597 = get(i_80508, NM(516), SITE(119929)); add(t189597, Value(e_80517)); }), Value(5.0))}; invoke(t189595, NM(495), SITE(119930), t189596, uint32_t(9)); }); });
(void)({ const Value t189598 = P15_80510; ({ const Value t189599[] = {add(a2_80518, Value((num(w_80519) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t189598, NM(349), SITE(119931), t189599, uint32_t(4)); }); });
(void)({ const Value t189600 = P15_80510; ({ const Value t189601[] = {listed({listed({listed({add(a2_80518, w_80519), Value(0.7)}), listed({add(add(a2_80518, w_80519), Value(1.3)), Value(0.6)})})}), get(P15_80510, NM(190), SITE(119932)), Value(1.0)}; invoke(t189600, NM(210), SITE(119933), t189601, uint32_t(3)); }); });
}
} }
(void)({ const Value t189602 = P15_80510; ({ const Value t189603[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t189602, NM(349), SITE(119934), t189603, uint32_t(4)); }); });
Value fire4_80511 = ({ const Value t189604 = get(K2_80507, NM(207), SITE(119935)); ({ const Value t189605[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189604, NM(220), SITE(119936), t189605, uint32_t(4)); }); });
if (less(fire4_80511, Value(0.02), 1)) {
{
(void)({ const Value t189606 = P15_80510; ({ const Value t189607[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t189606, NM(498), SITE(119937), t189607, uint32_t(5)); }); });
(void)({ const Value t189608 = P15_80510; ({ const Value t189609[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K2_80507, NM(507), SITE(119938))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K2_80507, NM(507), SITE(119939))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t189610 = K2_80507; ({ const Value t189611[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_80511)))}; invoke(t189610, NM(479), SITE(119940), t189611, uint32_t(2)); }); }), Value(false)}; invoke(t189608, NM(487), SITE(119941), t189609, uint32_t(3)); }); });
}
}
for (Walk t189612(listed({listed({Value(2.2), made(SHAPE(124), {TX(1324), Value(1.0)})}), listed({Value(5.6), made(SHAPE(124), {TX(1324), Value((-1.0))})})})); t189612.next();) { const Value t189613 = listOf(t189612.now()); Value d_80521 = element(t189613, 0.0); Value o_80522 = element(t189613, 1.0);
if (less(get(get(K2_80507, NM(504), SITE(119942)), NM(542), SITE(119943)), Value(0.2), 0)) {
{
(void)({ const Value t189614[] = {K2_80507, add(get(i_80508, NM(103), SITE(119944)), d_80521), Value((num(get(i_80508, NM(522), SITE(119945))) - 1.0)), get(o_80522, NM(370), SITE(119946)), get(i_80508, NM(516), SITE(119947))}; call(G.chair_3022, undefined, t189614, uint32_t(5)); });
(void)({ const Value t189615 = K2_80507; ({ const Value t189616[] = {add(get(i_80508, NM(103), SITE(119948)), d_80521), Value((num(get(i_80508, NM(522), SITE(119949))) - 1.0)), ({ Obj* t189617 = object(2); copyInto(t189617, ({ const Value t189618 = K2_80507; ({ const Value t189619[] = {Value(double(i32(num(({ Value t189620 = get(i_80508, NM(516), SITE(119950)); add(t189620, Value((num(d_80521) * 3.0))); }))) | i32(0.0)))}; invoke(t189618, NM(578), SITE(119951), t189619, uint32_t(1)); }); })); copyInto(t189617, o_80522); Value{t189617}; })}; invoke(t189615, NM(579), SITE(119952), t189616, uint32_t(3)); }); });
}
}
}
(void)({ const Value t189621[] = {K2_80507, i_80508, Value((num(get(i_80508, NM(522), SITE(119953))) - 1.0)), listed({listed({Value((-12.0)), TX(139), element(G.PAINT_3012, 1.0)}), listed({Value(20.0), TX(186), element(G.PAINT_3012, 5.0), Value((-1.0))})})}; call(G.cars2_3009, undefined, t189621, uint32_t(4)); });
return undefined;
}
// snowy6 95264
Value w13305(const Call& c) { (void)c;     Value K2_81247 = c[0]; 
return Value(less(get(K2_81247, NM(559), SITE(121262)), Value(0.4), 1));
}
// boulders 95451
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81408 = c[0]; Value q2_81409 = c[1]; Value T6_81410 = c[2]; 
Value P15_81411 = f419(K2_81408, T6_81410, undefined); double n3_81412 = (3.0 + double(i32((num(({ const Value t192098 = T6_81410; ({ const Value t192099[] = {Value(1.0)}; invoke(t192098, NM(61), SITE(121515), t192099, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_81413 = ({ Value t192101; t192101 = ({ const Value t192102 = get(K2_81408, NM(84), SITE(121516)); if (t192102.none()) goto L192100; get(t192102, NM(3312), SITE(121517)); }); L192100: t192101; }); Value c2_81414 = (truthy(g_81413) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t192103 = K2_81408; ({ const Value t192104[] = {({ const Value t192105 = get(K2_81408, NM(207), SITE(121518)); ({ const Value t192106[] = {({ const Value t192111 = ({ Value t192108; t192108 = ({ const Value t192110 = ({ Value t192109 = get(K2_81408, NM(619), SITE(121519)); element(t192109, get(get(K2_81408, NM(504), SITE(121520)), NM(623), SITE(121521))); }); if (t192110.none()) goto L192107; get(t192110, NM(566), SITE(121522)); }); L192107: t192108; }); truthy(t192111) ? t192111 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t192105, NM(193), SITE(121523), t192106, uint32_t(1)); }); }), Value(0.2)}; invoke(t192103, NM(512), SITE(121524), t192104, uint32_t(2)); }); }));
(void)({ const Value t192112 = T6_81410; ({ const Value t192113[] = {get(T6_81410, NM(7), SITE(121525)), get(T6_81410, NM(8), SITE(121526)), Value(3.4)}; invoke(t192112, NM(239), SITE(121527), t192113, uint32_t(3)); }); });
{ double e_81415 = 0.0;
for (; (e_81415 < n3_81412); (e_81415 = (e_81415 + 1.0))) {
(void)({ const Value t192115[] = {P15_81411, ({ double t192118 = (((e_81415 - (n3_81412 / 2.0)) + 0.5) * 2.0); add(Value(t192118), ({ const Value t192116 = T6_81410; ({ const Value t192117[] = {Value((e_81415 + 3.0))}; invoke(t192116, NM(61), SITE(121528), t192117, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_81415, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t192119 = T6_81410; ({ const Value t192120[] = {Value((e_81415 + 9.0))}; invoke(t192119, NM(61), SITE(121529), t192120, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t192121 = T6_81410; ({ const Value t192122[] = {Value((e_81415 + 15.0))}; invoke(t192121, NM(61), SITE(121530), t192122, uint32_t(1)); }); }))))), ({ Value t192123 = get(q2_81409, NM(532), SITE(121531)); add(t192123, Value(e_81415)); }), c2_81414}; call(G.rockOf_3039, undefined, t192115, uint32_t(7)); });
} }
(void)({ const Value t192124[] = {P15_81411, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t192125 = T6_81410; ({ const Value t192126[] = {Value(30.0)}; invoke(t192125, NM(61), SITE(121532), t192126, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_81409, NM(532), SITE(121533)), Value(40.0)), c2_81414}; call(G.rockOf_3039, undefined, t192124, uint32_t(7)); });
return undefined;
}
// dogwalk 95752
Value w13366(const Call& c) { (void)c;     Value K2_81587 = c[0]; Value q2_81588 = c[1]; Value T6_81589 = c[2]; 
if (less(get(get(K2_81587, NM(504), SITE(121768)), NM(542), SITE(121769)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t192500 = K2_81587; ({ const Value t192501[] = {q2_81588, Value(26.0), Value(1.2), ({ Obj* t192502 = object(2); copyInto(t192502, ({ const Value t192503 = K2_81587; ({ const Value t192504[] = {get(q2_81588, NM(532), SITE(121770))}; invoke(t192503, NM(578), SITE(121771), t192504, uint32_t(1)); }); })); t192502->put(NM(297), Value(1.0)); Value{t192502}; }), TX(970), (less(({ const Value t192507 = T6_81589; ({ const Value t192508[] = {Value(2.0)}; invoke(t192507, NM(61), SITE(121774), t192508, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t192505 = K2_81587; ({ const Value t192506[] = {add(get(q2_81588, NM(532), SITE(121772)), Value(9.0))}; invoke(t192505, NM(578), SITE(121773), t192506, uint32_t(1)); }); }) : Value(0.0))}; invoke(t192500, NM(1606), SITE(121775), t192501, uint32_t(6)); }); });
return undefined;
}
// sleddogs 95960
Value w13390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81708 = c[0]; Value q2_81709 = c[1]; Value T6_81710 = c[2]; 
Value g_81711 = ({ const Value t192839[] = {K2_81708, Value(160.0), Value(4.6), Value((num(({ const Value t192840 = T6_81710; ({ const Value t192841[] = {Value(1.0)}; invoke(t192840, NM(61), SITE(121973), t192841, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192839, uint32_t(4)); }); Value d_81712 = ({ const Value t192842 = get(g_81711, NM(370), SITE(121974)); truthy(t192842) ? t192842 : Value(1.0); }); Value X_81713 = ({ Value t192843 = get(q2_81709, NM(103), SITE(121975)); add(t192843, get(g_81711, NM(7), SITE(121976))); }); const Value t192846 = listOf(({ const Value t192844 = T6_81710; ({ const Value t192845[] = {X_81713}; invoke(t192844, NM(81), SITE(121977), t192845, uint32_t(1)); }); })); Value x_81714 = element(t192846, 0.0); Value y_81715 = element(t192846, 1.0); Value P15_81716 = ({ Value t192848 = ({ Obj* t192847 = object(3); copyInto(t192847, T6_81710); t192847->put(NM(7), x_81714); t192847->put(NM(8), y_81715); Value{t192847}; }); f419(K2_81708, t192848, made(SHAPE(273), {d_81712})); });
{ double e_81717 = 0.0;
for (; (e_81717 < 8.0); (e_81717 = (e_81717 + 1.0))) {
(void)({ const Value t192850 = K2_81708; ({ const Value t192851[] = {TX(970), add(X_81713, Value((num(d_81712) * ({ double t192852 = (3.4 + (double(i32(e_81717) >> (u32(1.0) & 31)) * 1.6)); (t192852 + (double(i32(e_81717) & i32(1.0)) * 0.3)); })))), ({ Value t192853 = get(q2_81709, NM(522), SITE(121978)); add(t192853, Value((double(i32(e_81717) & i32(1.0)) * 0.5))); }), made(SHAPE(515), {d_81712, Value(({ double t192854 = (num(get(K2_81708, NM(507), SITE(121979))) * 9.0); (t192854 + e_81717); })), ({ Value t192855 = listed({TX(12918), TX(12919), TX(12920), TX(1224)}); element(t192855, Jmod(e_81717, 4.0)); }), TX(12921)})}; invoke(t192850, NM(1161), SITE(121980), t192851, uint32_t(4)); }); });
} }
(void)({ const Value t192856 = P15_81716; ({ const Value t192857[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_81716, NM(190), SITE(121981)), Value(0.8)}; invoke(t192856, NM(210), SITE(121982), t192857, uint32_t(3)); }); });
(void)({ const Value t192858 = P15_81716; ({ const Value t192859[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t192858, NM(210), SITE(121983), t192859, uint32_t(3)); }); });
(void)({ const Value t192860 = P15_81716; ({ const Value t192861[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t192860, NM(488), SITE(121984), t192861, uint32_t(5)); }); });
(void)({ const Value t192862 = K2_81708; ({ const Value t192863[] = {Value((num(X_81713) - (1.5 * num(d_81712)))), get(q2_81709, NM(522), SITE(121985)), ({ Obj* t192864 = object(4); copyInto(t192864, ({ const Value t192865 = K2_81708; ({ const Value t192866[] = {get(q2_81709, NM(532), SITE(121986))}; invoke(t192865, NM(578), SITE(121987), t192866, uint32_t(1)); }); })); t192864->put(NM(370), d_81712); t192864->put(NM(297), Value(3.0)); t192864->put(NM(588), TX(12922)); Value{t192864}; })}; invoke(t192862, NM(579), SITE(121988), t192863, uint32_t(3)); }); });
return undefined;
}
// R6 96086
Value f13405(Value l_81787) { 
return ({ const Value t193024 = l_81787; ({ const Value t193025[] = {Value(function(w13406, "", 1, {}, 2))}; invoke(t193024, NM(16), SITE(122068), t193025, uint32_t(1)); }); });
}
// function 96120
Value w13410(const Call& c) { (void)c;   const Value K2_81805 = c.fn->held_()[0]; const Value q2_81806 = c.fn->held_()[1];  Value X_81811 = c[0]; 
return ({ const Value t193072 = get(K2_81805, NM(104), SITE(122096)); ({ const Value t193073[] = {X_81811, get(q2_81806, NM(522), SITE(122097))}; invoke(t193072, NM(81), SITE(122098), t193073, uint32_t(2)); }); });
}
// blast 96212
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81863 = c[0]; Value q2_81864 = c[1]; Value T6_81865 = c[2]; 
double t_81866 = Jmod(num(({ Value t193217 = get(K2_81863, NM(507), SITE(122191)); add(t193217, Value((num(({ const Value t193215 = T6_81865; ({ const Value t193216[] = {Value(1.0)}; invoke(t193215, NM(61), SITE(122192), t193216, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_81867 = get(T6_81865, NM(7), SITE(122193)); Value m3_81868 = get(T6_81865, NM(302), SITE(122194));
if ((t_81866 > 30.0)) {
return undefined;
}
Value col_81869 = ({ const Value t193218 = K2_81863; ({ const Value t193219[] = {get(get(K2_81863, NM(207), SITE(122195)), NM(506), SITE(122196)), ({ const Value t193220 = get(K2_81863, NM(207), SITE(122197)); ({ const Value t193221[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t193220, NM(193), SITE(122198), t193221, uint32_t(1)); }); }), Value(0.7)}; invoke(t193218, NM(480), SITE(122199), t193219, uint32_t(3)); }); });
{ double e_81870 = 0.0;
for (; (e_81870 < 9.0); (e_81870 = (e_81870 + 1.0))) {
{
Value u_81871 = ({ const Value t193223[] = {Value(((t_81866 - (e_81870 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t193223, uint32_t(3)); });
if (less(u_81871, Value(0.0), 2)) {
continue;
}
double h4_81872 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_81871) * 3.4))), 3.0))); double a2_81873 = ((e_81870 - 4.0) * 15.0);
(void)({ Value t193228 = get(K2_81863, NM(186), SITE(122200)); Value t193229 = add(x_81867, Value(((a2_81873 + (26.0 * num(u_81871))) * num(m3_81868)))); double t193230 = ({ Value t193225 = get(T6_81865, NM(8), SITE(122201)); (num(t193225) - ((6.0 + (h4_81872 * (0.7 + (0.5 * num(({ const Value t193224[] = {Value(e_81870), Value(3.0)}; call(G.hash_268, undefined, t193224, uint32_t(2)); })))))) * num(m3_81868))); }); double t193231 = ((9.0 + (22.0 * num(u_81871))) * num(m3_81868)); double t193232 = ({ double t193227 = (0.62 * (1.0 - num(u_81871))); (t193227 * num(({ const Value t193226[] = {u_81871, Value(0.0), Value(0.02)}; call(G.ease_267, undefined, t193226, uint32_t(3)); }))); }); f417(t193228, t193229, Value(t193230), t193231, col_81869, Value(t193232), Value(e_81870)); });
}
} }
return undefined;
}
// boardwalk 96251
Value w13424(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81891 = c[0]; Value q2_81892 = c[1]; Value T6_81893 = c[2]; 
Value P15_81894 = f419(K2_81891, T6_81893, undefined); Value l_81895 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t193270 = P15_81894; ({ const Value t193271[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t193270, NM(488), SITE(122218), t193271, uint32_t(5)); }); });
{ double a2_81896 = (-9.0);
for (; (a2_81896 <= 9.0); (void)(a2_81896 = (a2_81896 + 2.25))) {
(void)({ const Value t193273 = l_81895; ({ const Value t193274[] = {listed({listed({Value(a2_81896), Value(0.0)}), listed({Value(a2_81896), Value(1.15)})})}; invoke(t193273, NM(2), SITE(122219), t193274, uint32_t(1)); }); });
} }
(void)({ const Value t193275 = P15_81894; ({ const Value t193276[] = {l_81895, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t193275, NM(210), SITE(122220), t193276, uint32_t(3)); }); });
if ((less(get(get(K2_81891, NM(504), SITE(122221)), NM(542), SITE(122222)), Value(0.3), 0) && less(get(get(K2_81891, NM(207), SITE(122223)), NM(577), SITE(122224)), Value((-4.0)), 1))) {
(void)({ const Value t193277 = K2_81891; ({ const Value t193278[] = {({ Obj* t193279 = object(1); copyInto(t193279, q2_81892); Value{t193279}; }), Value(7.0), Value(0.8), ({ const Value t193280 = K2_81891; ({ const Value t193281[] = {get(q2_81892, NM(532), SITE(122225))}; invoke(t193280, NM(578), SITE(122226), t193281, uint32_t(1)); }); }), Value(0.0), ({ const Value t193282 = K2_81891; ({ const Value t193283[] = {add(get(q2_81892, NM(532), SITE(122227)), Value(2.0))}; invoke(t193282, NM(578), SITE(122228), t193283, uint32_t(1)); }); })}; invoke(t193277, NM(1606), SITE(122229), t193278, uint32_t(6)); }); });
}
(void)({ const Value t193284[] = {P15_81894, TX(12958), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_3034, undefined, t193284, uint32_t(7)); });
return undefined;
}
// ditchkids 96345
Value w13437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81967 = c[0]; Value q2_81968 = c[1]; Value T6_81969 = c[2]; 
if (!truthy(({ const Value t193440[] = {K2_81967}; call(G.out5_3025, undefined, t193440, uint32_t(1)); }))) {
return undefined;
}
Value P15_81970 = f419(K2_81967, T6_81969, undefined);
(void)({ const Value t193441 = P15_81970; ({ const Value t193442[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t193443 = K2_81967; ({ const Value t193444[] = {({ const Value t193445 = K2_81967; ({ const Value t193446[] = {get(get(K2_81967, NM(207), SITE(122319)), NM(506), SITE(122320)), get(get(K2_81967, NM(207), SITE(122321)), NM(104), SITE(122322)), Value(0.4)}; invoke(t193445, NM(480), SITE(122323), t193446, uint32_t(3)); }); })}; invoke(t193443, NM(479), SITE(122324), t193444, uint32_t(1)); }); }), Value(false)}; invoke(t193441, NM(487), SITE(122325), t193442, uint32_t(3)); }); });
{ double e_81971 = 0.0;
for (; (e_81971 < 2.0); (e_81971 = (e_81971 + 1.0))) {
{
double a2_81972 = ({ double t193449 = ((-1.6) + (e_81971 * 2.6)); (t193449 + (0.5 * std::sin(({ double t193448 = (num(get(K2_81967, NM(507), SITE(122326))) * 0.3); (t193448 + e_81971); })))); });
(void)({ const Value t193450 = P15_81970; ({ const Value t193451[] = {Value(a2_81972), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t193450, NM(490), SITE(122327), t193451, uint32_t(5)); }); });
(void)({ const Value t193452 = K2_81967; ({ const Value t193453[] = {add(get(q2_81968, NM(103), SITE(122328)), Value(a2_81972)), get(q2_81968, NM(522), SITE(122329)), ({ const Value t193454[] = {K2_81967, ({ Value t193455 = get(q2_81968, NM(532), SITE(122330)); add(t193455, Value(e_81971)); }), made(SHAPE(1593), {TX(1324), Value((truthy(e_81971) ? (-1.0) : 1.0)), TX(12912)})}; call(G.kids_1040, undefined, t193454, uint32_t(3)); })}; invoke(t193452, NM(579), SITE(122331), t193453, uint32_t(3)); }); });
}
} }
(void)({ const Value t193456 = K2_81967; ({ const Value t193457[] = {add(get(q2_81968, NM(103), SITE(122332)), Value(4.6)), get(q2_81968, NM(522), SITE(122333)), ({ const Value t193458[] = {K2_81967, add(get(q2_81968, NM(532), SITE(122334)), Value(4.0)), made(SHAPE(124), {TX(1417), Value((-1.0))})}; call(G.kids_1040, undefined, t193458, uint32_t(3)); })}; invoke(t193456, NM(579), SITE(122335), t193457, uint32_t(3)); }); });
return undefined;
}
// word2 96526
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82094 = c[0]; Value P15_82095 = c[1]; Value t_82096 = c[2]; Value a2_82097 = c[3]; Value b_82098 = c[4]; Value h4_82099 = c[5]; Value col_82100 = c[6]; Value t193754 = c[7]; if (t193754.undef()) t193754 = Value(1.0); Value on14_82101 = t193754; 
return ({ const Value t193755[] = {K2_82094, P15_82095, t_82096, a2_82097, b_82098, h4_82099, col_82100, on14_82101}; call(G.neonText_2852, undefined, t193755, uint32_t(8)); });
}
// function 97392
Value w13523(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_82502 = c.fn->held_()[0]; const Value rough_82501 = c.fn->held_()[1]; const Value fan2_82499 = c.fn->held_()[2]; const Value crag2_82503 = c.fn->held_()[3]; const Value near14_82497 = c.fn->held_()[4]; const Value far8_82498 = c.fn->held_()[5]; const Value w_82500 = c.fn->held_()[6];  Value X_82504 = c[0]; Value z_82505 = c[1]; Value base11_82506 = c[2]; Value k_82507 = c[3]; Value sd_82508 = c[4]; 
double off3_82509 = Jmax(0.0, (num(z_82505) - 40.0)); double n3_82510 = ({ double t194920 = ({ double t194918 = (num(({ const Value t194916[] = {sd_82508, k_82507, Value((num(X_82504) / ((num(z_82505) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t194916, uint32_t(3)); })) * 0.6); (t194918 + (num(({ const Value t194917[] = {sd_82508, add(k_82507, Value(40.0)), Value((num(X_82504) / ((num(z_82505) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t194917, uint32_t(3)); })) * 0.28)); }); (t194920 + (num(({ const Value t194919[] = {sd_82508, add(k_82507, Value(80.0)), Value((num(X_82504) / ((num(z_82505) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t194919, uint32_t(3)); })) * 0.12)); });
if (less(z_82505, Value(60.0), 0)) {
return base11_82506;
}
double s2_82511 = (truthy(side8_82502) ? (num(({ const Value t194921[] = {Value((num(({ const Value t194922[] = {sd_82508, Value(610.0), Value((num(X_82504) / 2300.0))}; call(G.noise_269, undefined, t194922, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t194921, uint32_t(3)); })) * num(side8_82502)) : 0.0); Value low9_82512 = ({ Value t194925 = ({ Value t194924 = add(base11_82506, Value((Jmin(off3_82509, 460.0) * s2_82511))); add(t194924, Value(((num(({ const Value t194923[] = {Value(off3_82509), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t194923, uint32_t(3)); })) * num(rough_82501)) * ((1.6 * n3_82510) - 0.5)))); }); add(t194925, Value(((Jmax(0.0, (Jmin(num(z_82505), 5200.0) - 260.0)) * num(fan2_82499)) * ((0.55 + (0.75 * n3_82510)) + 0.3)))); });
if ((less(z_82505, Value(3000.0), 0) && !truthy(crag2_82503))) {
return low9_82512;
}
if (less(z_82505, Value(5000.0), 0)) {
{
double e_82519 = ((num(z_82505) * 0.2) + 60.0); double a2_82520 = (1.0 - std::fabs(num(({ const Value t194926[] = {sd_82508, add(k_82507, Value(180.0)), Value((num(X_82504) / (e_82519 * 2.6)))}; call(G.noise_269, undefined, t194926, uint32_t(3)); })))); double b_82521 = (1.0 - std::fabs(num(({ const Value t194927[] = {sd_82508, add(k_82507, Value(190.0)), Value((num(X_82504) / e_82519))}; call(G.noise_269, undefined, t194927, uint32_t(3)); })))); double d_82522 = (1.0 - std::fabs(num(({ const Value t194928[] = {sd_82508, add(k_82507, Value(195.0)), Value((num(X_82504) / (e_82519 * 0.34)))}; call(G.noise_269, undefined, t194928, uint32_t(3)); }))));
return add(low9_82512, Value(((truthy(crag2_82503) ? ({ double t194930 = (num(z_82505) * num(crag2_82503)); (t194930 * num(({ const Value t194929[] = {z_82505, Value(230.0), Value(800.0)}; call(G.ease_267, undefined, t194929, uint32_t(3)); }))); }) : ({ double t194933 = (num(near14_82497) * 0.24); (t194933 * num(({ const Value t194931[] = {({ const Value t194932[] = {sd_82508, add(k_82507, Value(185.0)), Value((num(X_82504) / 3400.0))}; call(G.noise_269, undefined, t194932, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_267, undefined, t194931, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_82520, 3.0))) + (((0.26 * b_82521) * b_82521) * a2_82520)) + ((0.1 * d_82522) * b_82521)))));
}
}
Value top3_82513 = (less(z_82505, Value(9000.0), 0) ? near14_82497 : (less(z_82505, Value(20000.0), 0) ? far8_82498 : Value((num(far8_82498) * 1.6)))); double u_82514 = ({ double t194934 = (num(w_82500) * 0.34); (t194934 + (num(z_82505) * 0.06)); }); double ridge9_82515 = (1.0 - std::fabs(num(({ const Value t194935[] = {sd_82508, add(k_82507, Value(100.0)), Value((num(X_82504) / u_82514))}; call(G.noise_269, undefined, t194935, uint32_t(3)); })))); double r22_82516 = (1.0 - std::fabs(num(({ const Value t194936[] = {sd_82508, add(k_82507, Value(120.0)), Value((num(X_82504) / (u_82514 * 0.36)))}; call(G.noise_269, undefined, t194936, uint32_t(3)); })))); double r32_82517 = (1.0 - std::fabs(num(({ const Value t194937[] = {sd_82508, add(k_82507, Value(140.0)), Value((num(X_82504) / (u_82514 * 0.13)))}; call(G.noise_269, undefined, t194937, uint32_t(3)); })))); Value on14_82518 = ({ const Value t194938[] = {({ const Value t194939[] = {sd_82508, add(k_82507, Value(160.0)), Value((num(X_82504) / (num(w_82500) * 1.4)))}; call(G.noise_269, undefined, t194939, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t194938, uint32_t(3)); });
return add(low9_82512, Value(((num(top3_82513) * num(on14_82518)) * (((0.16 + (0.58 * Jpow(ridge9_82515, 3.0))) + (((0.3 * r22_82516) * r22_82516) * ridge9_82515)) + ((0.13 * r32_82517) * r22_82516)))));
}
// lala 98028
Value w13589(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195251[] = {Value(6.0), G.palm3_3091}; call(G.set6_3077, undefined, t195251, uint32_t(2)); });
}
// weddingtaxi 98720
Value w13698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83262 = c[0]; Value q2_83263 = c[1]; Value T6_83264 = c[2]; 
Value P15_83265 = ({ const Value t196243[] = {K2_83262, q2_83263, T6_83264}; call(G.straight3_3121, undefined, t196243, uint32_t(3)); });
(void)({ const Value t196244[] = {K2_83262, q2_83263, made(SHAPE(2051), {TX(1508), get(q2_83263, NM(103), SITE(123912)), Value(4.9), TX(13065), TX(13066)})}; call(G.van_3135, undefined, t196244, uint32_t(3)); });
{ double e_83266 = 0.0;
for (; (e_83266 < 9.0); (e_83266 = (e_83266 + 1.0))) {
(void)({ const Value t196246 = P15_83265; ({ const Value t196247[] = {Value(((-2.2) + (e_83266 * 0.55))), Value((2.22 + (0.12 * double(i32(e_83266) & i32(1.0))))), Value(0.13), ({ const Value t196248 = T6_83264; ({ const Value t196249[] = {({ Value t196250 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t196250, Jmod(e_83266, 3.0)); })}; invoke(t196248, NM(204), SITE(123913), t196249, uint32_t(1)); }); }), Value(true)}; invoke(t196246, NM(349), SITE(123914), t196247, uint32_t(5)); }); });
} }
{ double j_83267 = 0.0;
for (; (j_83267 < 7.0); (j_83267 = (j_83267 + 1.0))) {
{
Value X_83268 = ({ Value t196252 = add(get(q2_83263, NM(103), SITE(123915)), Value(3.4)); add(t196252, Value((j_83267 * 0.9))); }); double t_83269 = ({ double t196253 = (num(get(K2_83262, NM(507), SITE(123916))) * 4.4); (t196253 + j_83267); });
if (truthy(double(i32(j_83267) & i32(1.0)))) { (void)({ const Value t196254 = K2_83262; ({ const Value t196255[] = {X_83268, get(q2_83263, NM(522), SITE(123917)), ({ Obj* t196256 = object(4); copyInto(t196256, ({ const Value t196257 = K2_83262; ({ const Value t196258[] = {({ Value t196259 = get(q2_83263, NM(532), SITE(123918)); add(t196259, Value(j_83267)); })}; invoke(t196257, NM(578), SITE(123919), t196258, uint32_t(1)); }); })); t196256->put(NM(361), TX(1417)); t196256->put(NM(784), ({ 0.0; undefined; })); t196256->put(NM(370), Value(((std::sin((t_83269 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t196256}; })}; invoke(t196254, NM(579), SITE(123920), t196255, uint32_t(3)); }); });
 } else { (void)({ Value t196261 = get(q2_83263, NM(522), SITE(123921)); Value t196262 = ({ Value t196260 = get(q2_83263, NM(532), SITE(123922)); add(t196260, Value(j_83267)); }); f3005(K2_83262, X_83268, t196261, t196262, made(SHAPE(1543), {Value(t_83269), Value((truthy(Jmod(j_83267, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// nightgrill 98782
Value w13705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83304 = c[0]; Value q2_83305 = c[1]; Value T6_83306 = c[2]; 
Value P15_83307 = ({ const Value t196417[] = {K2_83304, q2_83305, T6_83306}; call(G.straight3_3121, undefined, t196417, uint32_t(3)); });
(void)({ const Value t196418[] = {K2_83304, P15_83307, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_3117, undefined, t196418, uint32_t(6)); });
(void)({ const Value t196419[] = {K2_83304, P15_83307, Value(0.0), ({ const Value t196420 = T6_83306; ({ const Value t196421[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t196420, NM(204), SITE(124028), t196421, uint32_t(1)); }); })}; call(G.parasol_3132, undefined, t196419, uint32_t(4)); });
(void)({ const Value t196422 = P15_83307; ({ const Value t196423[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t196424 = T6_83306; ({ const Value t196425[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t196424, NM(204), SITE(124029), t196425, uint32_t(1)); }); })}; invoke(t196422, NM(488), SITE(124030), t196423, uint32_t(5)); }); });
(void)({ const Value t196426 = P15_83307; ({ const Value t196427[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T6_83306, NM(190), SITE(124031)), Value(1.4)}; invoke(t196426, NM(210), SITE(124032), t196427, uint32_t(3)); }); });
(void)({ const Value t196428 = P15_83307; ({ const Value t196429[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t196430 = K2_83304; ({ const Value t196431[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t196430, NM(479), SITE(124033), t196431, uint32_t(2)); }); }), Value(false)}; invoke(t196428, NM(488), SITE(124034), t196429, uint32_t(6)); }); });
(void)({ const Value t196432[] = {K2_83304, ({ const Value t196433 = P15_83307; ({ const Value t196434[] = {Value(0.0)}; invoke(t196433, NM(481), SITE(124035), t196434, uint32_t(1)); }); }), ({ const Value t196435 = P15_83307; ({ const Value t196436[] = {Value(1.0)}; invoke(t196435, NM(485), SITE(124036), t196436, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83307, NM(302), SITE(124037))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2850, undefined, t196432, uint32_t(6)); });
{ double e_83308 = 0.0;
for (; (e_83308 < 5.0); (e_83308 = (e_83308 + 1.0))) {
(void)({ const Value t196438 = P15_83307; ({ const Value t196439[] = {Value(((-0.7) + (e_83308 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t196440 = T6_83306; ({ const Value t196441[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t196440, NM(204), SITE(124038), t196441, uint32_t(1)); }); }), Value(false)}; invoke(t196438, NM(488), SITE(124039), t196439, uint32_t(6)); }); });
} }
(void)({ const Value t196442 = K2_83304; ({ const Value t196443[] = {Value((num(get(q2_83305, NM(103), SITE(124040))) - 1.3)), get(q2_83305, NM(522), SITE(124041)), ({ Obj* t196444 = object(2); copyInto(t196444, ({ const Value t196445 = K2_83304; ({ const Value t196446[] = {get(q2_83305, NM(532), SITE(124042))}; invoke(t196445, NM(578), SITE(124043), t196446, uint32_t(1)); }); })); t196444->put(NM(361), TX(1080)); Value{t196444}; })}; invoke(t196442, NM(579), SITE(124044), t196443, uint32_t(3)); }); });
{ double j_83309 = 0.0;
for (; (j_83309 < 3.0); (j_83309 = (j_83309 + 1.0))) {
(void)({ const Value t196448 = K2_83304; ({ const Value t196449[] = {({ Value t196450 = add(get(q2_83305, NM(103), SITE(124045)), Value(1.5)); add(t196450, Value((j_83309 * 0.8))); }), ({ Value t196451 = get(q2_83305, NM(522), SITE(124046)); add(t196451, Value((0.2 * j_83309))); }), ({ Obj* t196452 = object(3); copyInto(t196452, ({ const Value t196453 = K2_83304; ({ const Value t196454[] = {add(({ Value t196455 = get(q2_83305, NM(532), SITE(124047)); add(t196455, Value(j_83309)); }), Value(2.0))}; invoke(t196453, NM(578), SITE(124048), t196454, uint32_t(1)); }); })); t196452->put(NM(370), Value((-1.0))); t196452->put(NM(84), (truthy(j_83309) ? ({ 0.0; undefined; }) : TX(1078))); Value{t196452}; })}; invoke(t196448, NM(579), SITE(124049), t196449, uint32_t(3)); }); });
} }
{
(void)({ const Value t196456 = P15_83307; ({ const Value t196457[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T6_83306, NM(190), SITE(124050)), Value(0.6)}; invoke(t196456, NM(210), SITE(124051), t196457, uint32_t(3)); }); });
{ double e_83310 = 0.0;
for (; (e_83310 < 4.0); (e_83310 = (e_83310 + 1.0))) {
(void)({ const Value t196459 = P15_83307; ({ const Value t196460[] = {Value(((-0.9) + (e_83310 * 0.6))), Value(2.2), Value(0.07), ({ const Value t196461 = K2_83304; ({ const Value t196462[] = {({ const Value t196463 = K2_83304; ({ const Value t196464[] = {({ const Value t196465 = get(K2_83304, NM(207), SITE(124052)); ({ const Value t196466[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t196465, NM(193), SITE(124053), t196466, uint32_t(1)); }); }), G.WARM13_3110, ({ const Value t196467[] = {K2_83304, get(q2_83305, NM(532), SITE(124054))}; call(G.lamp4_3105, undefined, t196467, uint32_t(2)); })}; invoke(t196463, NM(480), SITE(124055), t196464, uint32_t(3)); }); })}; invoke(t196461, NM(479), SITE(124056), t196462, uint32_t(1)); }); })}; invoke(t196459, NM(349), SITE(124057), t196460, uint32_t(4)); }); });
} }
}
return undefined;
}
// tea 99426
Value w13781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83726 = c[0]; Value i_83727 = c[1]; Value T6_83728 = c[2]; 
const Value t197712 = K2_83726; needObject(t197712); Value c2_83729 = get(t197712, NM(186), SITE(124940)); Value PX_83730 = get(t197712, NM(523), SITE(124941)); Value PY_83731 = get(t197712, NM(524), SITE(124942)); Value L5_83732 = get(t197712, NM(207), SITE(124943)); Value m3_83733 = get(T6_83728, NM(302), SITE(124944)); double W9_83734 = 70.0; Value y02_83735 = ({ const Value t197713 = get(K2_83726, NM(104), SITE(124945)); ({ const Value t197714[] = {get(i_83727, NM(103), SITE(124946)), get(i_83727, NM(522), SITE(124947))}; invoke(t197713, NM(81), SITE(124948), t197714, uint32_t(2)); }); });
if (!truthy(({ const Value t197715[] = {K2_83726, i_83727, Value((-90.0)), Value(90.0)}; call(G.wide2_3142, undefined, t197715, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t197716 = c2_83729; invoke(t197716, NM(119), SITE(124949), nullptr, uint32_t(0)); });
{ double e_83736 = 0.0;
for (; (e_83736 <= 24.0); (e_83736 = (e_83736 + 1.0))) {
{
double a2_83737 = (((e_83736 / 24.0) * 2.0) - 1.0);
(void)({ const Value t197718 = c2_83729; const Value t197719 = element(t197718, (truthy(e_83736) ? TX(257) : TX(258))); ({ const Value t197720[] = {({ Value t197721 = get(T6_83728, NM(481), SITE(124950)); add(t197721, Value(((a2_83737 * W9_83734) * num(m3_83733)))); }), Value(({ Value t197725 = ({ const Value t197722[] = {({ const Value t197723 = get(K2_83726, NM(104), SITE(124951)); ({ const Value t197724[] = {add(get(i_83727, NM(103), SITE(124952)), Value((a2_83737 * W9_83734))), get(i_83727, NM(522), SITE(124953))}; invoke(t197723, NM(81), SITE(124954), t197724, uint32_t(2)); }); }), get(i_83727, NM(522), SITE(124955))}; call(PY_83731, undefined, t197722, uint32_t(2)); }); (num(t197725) - ((13.0 * (1.0 - (a2_83737 * a2_83737))) * num(m3_83733))); }))}; call(t197719, t197718, t197720, uint32_t(2)); }); });
}
} }
{ double e_83738 = 24.0;
for (; (e_83738 >= 0.0); (e_83738 = (e_83738 - 1.0))) {
{
double a2_83739 = (((e_83738 / 24.0) * 2.0) - 1.0);
(void)({ const Value t197727 = c2_83729; ({ const Value t197728[] = {({ Value t197729 = get(T6_83728, NM(481), SITE(124956)); add(t197729, Value(((a2_83739 * W9_83734) * num(m3_83733)))); }), ({ Value t197733 = ({ const Value t197730[] = {({ const Value t197731 = get(K2_83726, NM(104), SITE(124957)); ({ const Value t197732[] = {add(get(i_83727, NM(103), SITE(124958)), Value((a2_83739 * W9_83734))), get(i_83727, NM(522), SITE(124959))}; invoke(t197731, NM(81), SITE(124960), t197732, uint32_t(2)); }); }), get(i_83727, NM(522), SITE(124961))}; call(PY_83731, undefined, t197730, uint32_t(2)); }); add(t197733, Value((3.0 * num(m3_83733)))); })}; invoke(t197727, NM(276), SITE(124962), t197728, uint32_t(2)); }); });
}
} }
(void)({ const Value t197734 = c2_83729; invoke(t197734, NM(277), SITE(124963), nullptr, uint32_t(0)); });
(void)({ const Value t197737 = ({ const Value t197735 = T6_83728; ({ const Value t197736[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t197735, NM(484), SITE(124964), t197736, uint32_t(1)); }); }); set(c2_83729, NM(27), t197737, SITE(124965)); t197737; });
(void)({ const Value t197738 = c2_83729; invoke(t197738, NM(204), SITE(124966), nullptr, uint32_t(0)); });
(void)({ const Value t197739 = c2_83729; invoke(t197739, NM(35), SITE(124967), nullptr, uint32_t(0)); });
(void)({ const Value t197740 = c2_83729; invoke(t197740, NM(121), SITE(124968), nullptr, uint32_t(0)); });
(void)({ const Value t197743 = ({ const Value t197741 = K2_83726; ({ const Value t197742[] = {G.BLACK10_3111, Value(0.22)}; invoke(t197741, NM(479), SITE(124969), t197742, uint32_t(2)); }); }); set(c2_83729, NM(289), t197743, SITE(124970)); t197743; });
(void)({ const double t197744 = Jmax(0.7, (0.5 * num(m3_83733))); set(c2_83729, NM(290), Value(t197744), SITE(124971)); t197744; });
(void)({ const Value t197745 = c2_83729; invoke(t197745, NM(119), SITE(124972), nullptr, uint32_t(0)); });
{ double r4_83740 = 0.0;
for (; (r4_83740 < 9.0); (r4_83740 = (r4_83740 + 1.0))) {
{ double e_83741 = 0.0;
for (; (e_83741 <= 24.0); (e_83741 = (e_83741 + 1.0))) {
{
double a2_83742 = (((e_83741 / 24.0) * 2.0) - 1.0); double h4_83743 = (((13.0 * (1.0 - (a2_83742 * a2_83742))) * (1.0 - (r4_83740 / 9.0))) - 1.0);
(void)({ const Value t197748 = c2_83729; const Value t197749 = element(t197748, (truthy(e_83741) ? TX(257) : TX(258))); ({ const Value t197750[] = {({ Value t197751 = get(T6_83728, NM(481), SITE(124973)); add(t197751, Value(((a2_83742 * W9_83734) * num(m3_83733)))); }), Value(({ Value t197755 = ({ const Value t197752[] = {({ const Value t197753 = get(K2_83726, NM(104), SITE(124974)); ({ const Value t197754[] = {add(get(i_83727, NM(103), SITE(124975)), Value((a2_83742 * W9_83734))), get(i_83727, NM(522), SITE(124976))}; invoke(t197753, NM(81), SITE(124977), t197754, uint32_t(2)); }); }), get(i_83727, NM(522), SITE(124978))}; call(PY_83731, undefined, t197752, uint32_t(2)); }); (num(t197755) - (h4_83743 * num(m3_83733))); }))}; call(t197749, t197748, t197750, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t197756 = c2_83729; invoke(t197756, NM(291), SITE(124979), nullptr, uint32_t(0)); });
(void)({ const Value t197757 = c2_83729; invoke(t197757, NM(40), SITE(124980), nullptr, uint32_t(0)); });
(void)({ listed({L5_83732, y02_83735}); undefined; });
(void)({ const Value t197758[] = {K2_83726, ({ const Value t197759[] = {K2_83726, get(i_83727, NM(516), SITE(124981)), Value(0.8)}; call(G.day10_3104, undefined, t197759, uint32_t(3)); }), Value(function(w13782, "", 0, {K2_83726, T6_83728, Value(W9_83734), m3_83733, PY_83731, i_83727}, 2))}; call(G.show_3106, undefined, t197758, uint32_t(3)); });
return undefined;
}
// seller 100373
Value w13848(const Call& c) { (void)c;     Value S44_84073 = c[0]; Value t198750 = c[1]; if (t198750.undef()) t198750 = Value(0.0); Value x_84074 = t198750; Value t198751 = c[2]; if (t198751.undef()) t198751 = Value(0.0); Value e_84075 = t198751; 
return ({ const Value t198752 = S44_84073; ({ const Value t198753[] = {Value(function(w13849, "", 0, {S44_84073, x_84074, e_84075}, 2))}; invoke(t198752, NM(233), SITE(125599), t198753, uint32_t(1)); }); });
}
// kinds 100756
Value w13907(const Call& c) { Globals& G = *now_; (void)c;     Value R6_84252 = c[0]; 
return ({ Value t199356 = G.SETS2_3180; element(t199356, get(R6_84252, NM(1675), SITE(125945))); });
}
// skyscrapers 102608
Value w14051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85166 = c[0]; Value i_85167 = c[1]; Value T6_85168 = c[2]; 
const Value t201635 = T6_85168; needObject(t201635); Value r4_85169 = get(t201635, NM(61), SITE(127282)); const Value t201636 = K2_85166; needObject(t201636); Value c2_85170 = get(t201636, NM(186), SITE(127283)); Value css12_85171 = get(t201636, NM(479), SITE(127284)); Value L5_85172 = get(t201636, NM(207), SITE(127285)); double m3_85173 = Jmax(num(get(T6_85168, NM(302), SITE(127286))), 0.3); Value P15_85174 = ({ const Value t201637[] = {K2_85166, get(T6_85168, NM(481), SITE(127287)), add(get(T6_85168, NM(8), SITE(127288)), Value(2.0)), Value(m3_85173), get(T6_85168, NM(49), SITE(127289))}; call(G.pen5_3198, undefined, t201637, uint32_t(5)); }); Value l_85175 = Value(array());
(void)({ const double t201638 = 0.8; set(c2_85170, NM(290), Value(t201638), SITE(127290)); t201638; });
{ double j_85176 = 0.0;
for (; (j_85176 < 13.0); (j_85176 = (j_85176 + 1.0))) {
{
double a2_85177 = ({ double t201641 = ((j_85176 - 6.5) * 24.0); (t201641 + (12.0 * num(({ const Value t201640[] = {Value(1.0), Value(j_85176)}; call(r4_85169, undefined, t201640, uint32_t(2)); })))); }); double mid6_85178 = (1.0 - (std::fabs((j_85176 - 6.0)) / 7.0)); double h4_85179 = ({ double t201644 = (18.0 + (30.0 * num(({ const Value t201642[] = {Value(2.0), Value(j_85176)}; call(r4_85169, undefined, t201642, uint32_t(2)); })))); (t201644 + ((120.0 * mid6_85178) * num(({ const Value t201643[] = {Value(3.0), Value(j_85176)}; call(r4_85169, undefined, t201643, uint32_t(2)); })))); }); double w_85180 = (13.0 + (9.0 * num(({ const Value t201645[] = {Value(4.0), Value(j_85176)}; call(r4_85169, undefined, t201645, uint32_t(2)); })))); Value q2_85181 = ({ const Value t201646 = T6_85168; ({ const Value t201647[] = {({ Value t201649 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t201649, double(i32((num(({ const Value t201648[] = {Value(5.0), Value(j_85176)}; call(r4_85169, undefined, t201648, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t201646, NM(484), SITE(127291), t201647, uint32_t(1)); }); });
(void)({ const Value t201650 = P15_85174; ({ const Value t201651[] = {Value(a2_85177), Value(0.0), Value(w_85180), Value(h4_85179), q2_85181}; invoke(t201650, NM(488), SITE(127292), t201651, uint32_t(5)); }); });
if (less(({ const Value t201652[] = {Value(6.0), Value(j_85176)}; call(r4_85169, undefined, t201652, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t201653 = P15_85174; ({ const Value t201654[] = {Value((a2_85177 + (w_85180 * 0.14))), Value(h4_85179), Value((w_85180 * 0.72)), Value(5.0), q2_85181}; invoke(t201653, NM(488), SITE(127293), t201654, uint32_t(5)); }); });
(void)({ const Value t201655 = P15_85174; ({ const Value t201656[] = {Value((a2_85177 + (w_85180 * 0.3))), Value((h4_85179 + 5.0)), Value((w_85180 * 0.4)), Value(4.0), q2_85181}; invoke(t201655, NM(488), SITE(127294), t201656, uint32_t(5)); }); });
}
}
if ((h4_85179 > 80.0)) {
{
(void)({ const Value t201657 = P15_85174; ({ const Value t201658[] = {listed({listed({listed({Value((a2_85177 + (w_85180 / 2.0))), Value((less(({ const Value t201659[] = {Value(6.0), Value(j_85176)}; call(r4_85169, undefined, t201659, uint32_t(2)); }), Value(0.35), 0) ? (h4_85179 + 9.0) : h4_85179))}), listed({Value((a2_85177 + (w_85180 / 2.0))), Value((h4_85179 + 16.0))})})})}; invoke(t201657, NM(210), SITE(127295), t201658, uint32_t(1)); }); });
if (truthy(get(T6_85168, NM(24), SITE(127296)))) { (void)({ const Value t201660 = l_85175; ({ const Value t201661[] = {listed({Value((a2_85177 + (w_85180 / 2.0))), Value((h4_85179 + 16.0))})}; invoke(t201660, NM(2), SITE(127297), t201661, uint32_t(1)); }); });
 }
}
}
double rows6_85182 = Jmin(9.0, double(i32(((h4_85179 * m3_85173) / 5.0)) | i32(0.0))); double cols3_85183 = Jmin(4.0, double(i32(((w_85180 * m3_85173) / 3.0)) | i32(0.0)));
if (less(get(L5_85172, NM(65), SITE(127298)), Value(0.01), 1)) {
{
(void)({ const Value t201663 = ({ const Value t201662[] = {G.WARM15_3189, Value((0.8 * num(get(L5_85172, NM(65), SITE(127299)))))}; call(css12_85171, undefined, t201662, uint32_t(2)); }); set(c2_85170, NM(27), t201663, SITE(127300)); t201663; });
{ double e_85184 = 0.0;
for (; (e_85184 < rows6_85182); (e_85184 = (e_85184 + 1.0))) {
{ double k_85185 = 0.0;
for (; (k_85185 < cols3_85183); (k_85185 = (k_85185 + 1.0))) {
if (less(({ const Value t201666[] = {({ Value t201667 = get(i_85167, NM(516), SITE(127301)); add(t201667, Value(j_85176)); }), Value(e_85184), Value(k_85185)}; call(G.hash_268, undefined, t201666, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t201668 = c2_85170; ({ const Value t201669[] = {({ const Value t201670 = P15_85174; ({ const Value t201671[] = {Value((a2_85177 + ((w_85180 * (k_85185 + 0.4)) / cols3_85183)))}; invoke(t201670, NM(481), SITE(127302), t201671, uint32_t(1)); }); }), ({ const Value t201672 = P15_85174; ({ const Value t201673[] = {Value(((h4_85179 * (e_85184 + 0.7)) / rows6_85182))}; invoke(t201672, NM(485), SITE(127303), t201673, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t201668, NM(46), SITE(127304), t201669, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t201674[] = {Value(7.0), Value(j_85176)}; call(r4_85169, undefined, t201674, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t201679 = ({ const Value t201675[] = {({ Value t201678 = G.NEON3_3193; element(t201678, ({ Value t201677 = G.COLS4_3194; element(t201677, Jmod(({ double t201676 = j_85176; (t201676 + std::floor((num(get(K2_85166, NM(507), SITE(127305))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L5_85172, NM(65), SITE(127306)))))}; call(css12_85171, undefined, t201675, uint32_t(2)); }); set(c2_85170, NM(27), t201679, SITE(127307)); t201679; });
(void)({ const Value t201680 = c2_85170; ({ const Value t201681[] = {({ const Value t201682 = P15_85174; ({ const Value t201683[] = {Value(a2_85177)}; invoke(t201682, NM(481), SITE(127308), t201683, uint32_t(1)); }); }), ({ const Value t201684 = P15_85174; ({ const Value t201685[] = {Value(h4_85179)}; invoke(t201684, NM(485), SITE(127309), t201685, uint32_t(1)); }); }), Value((w_85180 * m3_85173)), Value(1.5)}; invoke(t201680, NM(46), SITE(127310), t201681, uint32_t(4)); }); });
(void)({ const Value t201686 = c2_85170; ({ const Value t201687[] = {({ const Value t201688 = P15_85174; ({ const Value t201689[] = {Value(a2_85177)}; invoke(t201688, NM(481), SITE(127311), t201689, uint32_t(1)); }); }), ({ const Value t201690 = P15_85174; ({ const Value t201691[] = {Value(h4_85179)}; invoke(t201690, NM(485), SITE(127312), t201691, uint32_t(1)); }); }), Value(1.2), Value(((h4_85179 * m3_85173) * 0.7))}; invoke(t201686, NM(46), SITE(127313), t201687, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_85173 > 0.5)) {
{
Value n3_85186 = ({ const Value t201692[] = {Value(double(i32((h4_85179 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_264, undefined, t201692, uint32_t(3)); });
(void)({ const Value t201693 = P15_85174; ({ const Value t201694[] = {({ const Value t201695 = global(NM(122), SITE(127314)); ({ const Value t201696[] = {made(SHAPE(6), {Value((num(n3_85186) - 1.0))}), Value(function(w14052, "", 2, {Value(a2_85177), Value(w_85180), Value(h4_85179), n3_85186}, 2))}; invoke(t201695, NM(123), SITE(127315), t201696, uint32_t(2)); }); }), ({ const Value t201697[] = {G.BLACK12_3190, Value(0.14)}; call(css12_85171, undefined, t201697, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_85173)))}; invoke(t201693, NM(210), SITE(127316), t201694, uint32_t(3)); }); });
(void)({ const Value t201698 = P15_85174; ({ const Value t201699[] = {Value((a2_85177 + (w_85180 * 0.62))), Value(0.0), Value((w_85180 * 0.38)), Value(h4_85179), ({ const Value t201700[] = {G.BLACK12_3190, Value(0.09)}; call(css12_85171, undefined, t201700, uint32_t(2)); }), Value(false)}; invoke(t201698, NM(488), SITE(127317), t201699, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t201701(l_85175); t201701.next();) { const Value t201702 = listOf(t201701.now()); Value a2_85189 = element(t201702, 0.0); Value b_85190 = element(t201702, 1.0);
{
(void)({ const Value t201704 = ({ const Value t201703[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_85172, NM(65), SITE(127318))}; call(css12_85171, undefined, t201703, uint32_t(2)); }); set(c2_85170, NM(27), t201704, SITE(127319)); t201704; });
(void)({ const Value t201705 = c2_85170; ({ const Value t201706[] = {Value((num(({ const Value t201707 = P15_85174; ({ const Value t201708[] = {a2_85189}; invoke(t201707, NM(481), SITE(127320), t201708, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t201709 = P15_85174; ({ const Value t201710[] = {b_85190}; invoke(t201709, NM(485), SITE(127321), t201710, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t201705, NM(46), SITE(127322), t201706, uint32_t(4)); }); });
}
}
return undefined;
}
// stool 102720
Value w14059(const Call& c) { (void)c;     Value P15_85249 = c[0]; Value a2_85250 = c[1]; Value q2_85251 = c[2]; 
(void)({ const Value t201868 = P15_85249; ({ const Value t201869[] = {listed({listed({Value((num(a2_85250) - 0.16)), Value(0.0)}), listed({Value((num(a2_85250) - 0.12)), Value(0.34)}), listed({add(a2_85250, Value(0.12)), Value(0.34)}), listed({add(a2_85250, Value(0.16)), Value(0.0)})}), q2_85251, Value(false)}; invoke(t201868, NM(487), SITE(127429), t201869, uint32_t(3)); }); });
(void)({ const Value t201870 = P15_85249; ({ const Value t201871[] = {Value((num(a2_85250) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_85251, Value(false)}; invoke(t201870, NM(488), SITE(127430), t201871, uint32_t(6)); }); });
return undefined;
}
// function 103519
Value w14108(const Call& c) { (void)c;     const Value t203116 = listOf(c[0]); Value k_85689 = element(t203116, 0.0); Value g_85690 = element(t203116, 1.0); 
return listed({k_85689, Value(function(w14109, "", 0, {g_85690}, 2))});
}
// atlas 105464
Value w14252(const Call& c) { Globals& G = *now_; (void)c;     Value X_86702 = c[0]; Value z_86703 = c[1]; Value base11_86704 = c[2]; Value k_86705 = c[3]; Value sd_86706 = c[4]; 
Value n3_86707 = ({ const Value t205948[] = {sd_86706, k_86705, X_86702, z_86703}; call(G.roll2_3321, undefined, t205948, uint32_t(4)); }); double off3_86708 = Jmax(0.0, (num(z_86703) - 45.0)); double low9_86709 = (({ double t205954 = (num(base11_86704) - ({ double t205951 = (5.0 * num(({ const Value t205949[] = {z_86703, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t205949, uint32_t(3)); }))); (t205951 * (1.0 - num(({ const Value t205950[] = {z_86703, Value(260.0), Value(420.0)}; call(G.ease_267, undefined, t205950, uint32_t(3)); })))); })); (t205954 + ({ Value t205953 = ({ const Value t205952[] = {z_86703, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t205952, uint32_t(3)); }); (num(t205953) * (34.0 + (30.0 * num(n3_86707)))); })); }) + (Jmin(off3_86708, 4000.0) * 0.02));
if (less(z_86703, Value(3000.0), 0)) {
return Value((low9_86709 + (less(z_86703, Value(1000.0), 1) ? (60.0 * num(({ const Value t205955[] = {({ const Value t205956[] = {sd_86706, add(k_86705, Value(300.0)), Value((num(X_86702) / ((num(z_86703) * 0.1) + 200.0)))}; call(G.noise_269, undefined, t205956, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_267, undefined, t205955, uint32_t(3)); }))) : 0.0)));
}
Value a2_86710 = ({ const Value t205957[] = {sd_86706, k_86705, Value((num(X_86702) / ((num(z_86703) * 0.13) + 900.0)))}; call(G.ridge4_3322, undefined, t205957, uint32_t(3)); }); Value b_86711 = ({ const Value t205958[] = {sd_86706, add(k_86705, Value(40.0)), Value((num(X_86702) / ((num(z_86703) * 0.04) + 260.0)))}; call(G.ridge4_3322, undefined, t205958, uint32_t(3)); });
return Value((low9_86709 + ({ double t205960 = (less(z_86703, Value(7000.0), 0) ? 300.0 : (less(z_86703, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t205960 * ({ double t205959 = (0.3 + (0.55 * Jpow(num(a2_86710), 1.5))); (t205959 + ((0.2 * num(b_86711)) * num(b_86711))); })); })));
}
// green3 106869
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value d_87461 = c[0]; 
return (less(d_87461, Value(105.0), 0) ? Value(1.0) : (less(d_87461, Value(170.0), 0) ? Value((1.0 - num(({ const Value t208208[] = {d_87461, Value(105.0), Value(170.0)}; call(G.ease_267, undefined, t208208, uint32_t(3)); })))) : ({ const Value t208209[] = {d_87461, Value(322.0), Value(362.0)}; call(G.ease_267, undefined, t208209, uint32_t(3)); })));
}
// citrustower 110666
Value w14641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88590 = c[0]; Value i_88591 = c[1]; Value T6_88592 = c[2]; 
Value P15_88593 = ({ const Value t210995[] = {K2_88590, i_88591, T6_88592}; call(G.begin_3445, undefined, t210995, uint32_t(3)); }); Value q2_88594 = ({ const Value t210996 = T6_88592; ({ const Value t210997[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t210996, NM(484), SITE(132921), t210997, uint32_t(1)); }); });
(void)({ const Value t210998 = P15_88593; ({ const Value t210999[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t211000 = T6_88592; ({ const Value t211001[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t211000, NM(484), SITE(132922), t211001, uint32_t(1)); }); })}; invoke(t210998, NM(488), SITE(132923), t210999, uint32_t(5)); }); });
(void)({ const Value t211002 = P15_88593; ({ const Value t211003[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_88594}; invoke(t211002, NM(488), SITE(132924), t211003, uint32_t(5)); }); });
(void)({ const Value t211004 = P15_88593; ({ const Value t211005[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t211006 = T6_88592; ({ const Value t211007[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t211006, NM(484), SITE(132925), t211007, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_88593, NM(302), SITE(132926))))))}; invoke(t211004, NM(210), SITE(132927), t211005, uint32_t(3)); }); });
(void)({ const Value t211008 = P15_88593; ({ const Value t211009[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t211010 = T6_88592; ({ const Value t211011[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t211010, NM(484), SITE(132928), t211011, uint32_t(1)); }); })}; invoke(t211008, NM(488), SITE(132929), t211009, uint32_t(5)); }); });
(void)({ const Value t211012 = P15_88593; ({ const Value t211013[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_88594}; invoke(t211012, NM(488), SITE(132930), t211013, uint32_t(5)); }); });
(void)({ const Value t211014 = P15_88593; ({ const Value t211015[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t211014, NM(210), SITE(132931), t211015, uint32_t(1)); }); });
(void)({ const Value t211016[] = {K2_88590, P15_88593, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88590, NM(507), SITE(132932))) * 2.0)))))}; call(G.lampRow_3258, undefined, t211016, uint32_t(5)); });
(void)({ const Value t211017[] = {K2_88590, P15_88593, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t211017, uint32_t(4)); });
return undefined;
}
// lev_ 111566
Value w14734(const Call& c) { (void)c;     Value K2_89276 = c[0]; Value X_89277 = c[1]; 
return ({ Value t213045 = ({ const Value t213042 = ({ const Value t213041 = ({ Value t213034; t213034 = ({ const Value t213036 = get(({ Value t213035 = get(K2_89276, NM(619), SITE(134254)); element(t213035, get(K2_89276, NM(620), SITE(134255))); }), NM(676), SITE(134256)); if (t213036.none()) goto L213033; get(t213036, NM(677), SITE(134257)); }); L213033: t213034; }); truthy(t213041) ? t213041 : ({ Value t213038; t213038 = ({ const Value t213040 = get(({ Value t213039 = get(K2_89276, NM(619), SITE(134258)); element(t213039, get(K2_89276, NM(622), SITE(134259))); }), NM(676), SITE(134260)); if (t213040.none()) goto L213037; get(t213040, NM(677), SITE(134261)); }); L213037: t213038; }); }); truthy(t213042) ? t213042 : Value(0.0); }); add(t213045, Value(Jmax(0.0, (num(({ const Value t213043 = get(K2_89276, NM(515), SITE(134262)); ({ const Value t213044[] = {X_89277}; invoke(t213043, NM(42), SITE(134263), t213044, uint32_t(1)); }); })) - 5.5)))); });
}
// spot2 115384
Value w15031(const Call& c) { (void)c;     Value w_90799 = c[0]; Value s2_90800 = c[1]; 
Value c2_90801 = ({ const Value t217308 = w_90799; ({ const Value t217309[] = {s2_90800}; invoke(t217308, NM(455), SITE(136617), t217309, uint32_t(1)); }); });
return ({ const Value t217317 = ({ const Value t217316 = ({ Value t217311; t217311 = ({ const Value t217312 = get(c2_90801, NM(176), SITE(136618)); if (t217312.none()) goto L217310; get(t217312, NM(2939), SITE(136619)); }); L217310: t217311; }); truthy(t217316) ? t217316 : ({ Value t217314; t217314 = ({ const Value t217315 = get(c2_90801, NM(1075), SITE(136620)); if (t217315.none()) goto L217313; get(t217315, NM(2939), SITE(136621)); }); L217313: t217314; }); }); truthy(t217317) ? t217317 : null; });
}
// step2 115917
Value w15087(const Call& c) { (void)c;     Value q2_91040 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_91040)) / std::log(1.22)) - 0.02))));
}
// crystal 116201
Value w15116(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91209 = c[0]; Value w_91210 = c[1]; Value h4_91211 = c[2]; Value sd_91212 = c[3]; 
Value col_91213 = ({ Value t218025 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t218025, Jmod(num(sd_91212), 4.0)); }); double n3_91214 = (5.0 + Jmod(num(sd_91212), 4.0));
if (truthy(get(B14_91209, NM(126), SITE(137031)))) {
(void)({ const Value t218026 = B14_91209; ({ const Value t218027[] = {Value(0.0), Value((num(h4_91211) * 0.25)), Value((num(w_91210) * 0.75)), col_91213, Value(0.4)}; invoke(t218026, NM(470), SITE(137032), t218027, uint32_t(5)); }); });
}
{ Box* i_91215 = box(Value(0.0));
for (bool t218028 = false;; t218028 = true) { if (t218028) { i_91215 = box(i_91215->v); (i_91215->v = Value((num(i_91215->v) + 1.0)));
 } if (!less(i_91215->v, Value(n3_91214), 0)) break;
{
double a2_91217 = ((num(f15117(1.0, sd_91212, i_91215)) - 0.5) * 1.5); double H7_91218 = ((num(h4_91211) * (0.4 + (0.6 * num(f15117(2.0, sd_91212, i_91215))))) * (1.0 - (0.3 * std::fabs(a2_91217)))); double W9_91219 = (H7_91218 * (0.07 + (0.05 * num(f15117(3.0, sd_91212, i_91215))))); double x_91220 = (((num(f15117(4.0, sd_91212, i_91215)) - 0.5) * num(w_91210)) * 0.5); Value t_91221 = listed({Value((x_91220 + (std::sin(a2_91217) * H7_91218))), Value((std::cos(a2_91217) * H7_91218))}); Value u_91222 = listed({Value(((std::cos(a2_91217) * W9_91219) / 2.0)), Value((((-std::sin(a2_91217)) * W9_91219) / 2.0))}); Value up6_91223 = listed({Value(((std::sin(a2_91217) * W9_91219) * 0.9)), Value(((std::cos(a2_91217) * W9_91219) * 0.9))});
Value p_91224 = listed({listed({Value((x_91220 - num(element(u_91222, 0.0)))), Value((-0.6))}), listed({Value(({ Value t218029 = element(t_91221, 0.0); (num(t218029) - num(element(u_91222, 0.0))); })), Value(({ Value t218030 = element(t_91221, 1.0); (num(t218030) - num(element(u_91222, 1.0))); }))}), listed({({ Value t218031 = element(t_91221, 0.0); add(t218031, element(up6_91223, 0.0)); }), ({ Value t218032 = element(t_91221, 1.0); add(t218032, element(up6_91223, 1.0)); })}), listed({({ Value t218033 = element(t_91221, 0.0); add(t218033, element(u_91222, 0.0)); }), ({ Value t218034 = element(t_91221, 1.0); add(t218034, element(u_91222, 1.0)); })}), listed({add(Value(x_91220), element(u_91222, 0.0)), Value((-0.6))})}); Value g_91225 = ({ const Value t218035 = get(B14_91209, NM(186), SITE(137033)); ({ const Value t218036[] = {Value(x_91220), Value(0.0), element(t_91221, 0.0), element(t_91221, 1.0)}; invoke(t218035, NM(301), SITE(137034), t218036, uint32_t(4)); }); });
Value c0_91226 = (truthy(get(B14_91209, NM(126), SITE(137035))) ? ({ const Value t218037[] = {col_91213, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc4_3647, undefined, t218037, uint32_t(3)); }) : ({ const Value t218038[] = {col_91213, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc4_3647, undefined, t218038, uint32_t(3)); })); Value c1_91227 = (truthy(get(B14_91209, NM(126), SITE(137036))) ? ({ const Value t218039[] = {col_91213, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc4_3647, undefined, t218039, uint32_t(3)); }) : ({ const Value t218040[] = {col_91213, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc4_3647, undefined, t218040, uint32_t(3)); }));
(void)({ const Value t218041 = g_91225; ({ const Value t218042[] = {Value(0.0), ({ const Value t218043[] = {c0_91226, Value(0.95)}; call(G.css3_3646, undefined, t218043, uint32_t(2)); })}; invoke(t218041, NM(45), SITE(137037), t218042, uint32_t(2)); }); });
(void)({ const Value t218044 = g_91225; ({ const Value t218045[] = {Value(0.5), ({ const Value t218046[] = {({ const Value t218047[] = {c0_91226, c1_91227, Value(0.6)}; call(G.mixc4_3647, undefined, t218047, uint32_t(3)); }), Value(0.92)}; call(G.css3_3646, undefined, t218046, uint32_t(2)); })}; invoke(t218044, NM(45), SITE(137038), t218045, uint32_t(2)); }); });
(void)({ const Value t218048 = g_91225; ({ const Value t218049[] = {Value(1.0), ({ const Value t218050[] = {({ const Value t218051[] = {c1_91227, c0_91226, Value(0.35)}; call(G.mixc4_3647, undefined, t218051, uint32_t(3)); }), Value(0.95)}; call(G.css3_3646, undefined, t218050, uint32_t(2)); })}; invoke(t218048, NM(45), SITE(137039), t218049, uint32_t(2)); }); });
(void)({ const Value t218052 = B14_91209; ({ const Value t218053[] = {p_91224, g_91225, Value(0.0)}; invoke(t218052, NM(487), SITE(137040), t218053, uint32_t(3)); }); });
(void)({ const Value t218054 = B14_91209; ({ const Value t218055[] = {listed({listed({Value(x_91220), Value((-0.6))}), listed({element(t_91221, 0.0), element(t_91221, 1.0)}), listed({({ Value t218056 = element(t_91221, 0.0); add(t218056, element(up6_91223, 0.0)); }), ({ Value t218057 = element(t_91221, 1.0); add(t218057, element(up6_91223, 1.0)); })}), listed({({ Value t218058 = element(t_91221, 0.0); add(t218058, element(u_91222, 0.0)); }), ({ Value t218059 = element(t_91221, 1.0); add(t218059, element(u_91222, 1.0)); })}), listed({add(Value(x_91220), element(u_91222, 0.0)), Value((-0.6))})}), ({ const Value t218060[] = {(truthy(get(B14_91209, NM(126), SITE(137041))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_3646, undefined, t218060, uint32_t(2)); }), Value(0.0)}; invoke(t218054, NM(487), SITE(137042), t218055, uint32_t(3)); }); });
(void)({ const Value t218061 = B14_91209; ({ const Value t218062[] = {listed({element(p_91224, 0.0), element(p_91224, 1.0), element(p_91224, 2.0), element(p_91224, 3.0), element(p_91224, 4.0)}), ({ const Value t218063[] = {({ const Value t218064[] = {col_91213, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3647, undefined, t218064, uint32_t(3)); }), Value(0.75)}; call(G.css3_3646, undefined, t218063, uint32_t(2)); })}; invoke(t218061, NM(49), SITE(137043), t218062, uint32_t(2)); }); });
(void)({ const Value t218065 = B14_91209; ({ const Value t218066[] = {listed({listed({Value(x_91220), Value(0.0)}), listed({element(t_91221, 0.0), element(t_91221, 1.0)}), element(p_91224, 2.0)}), ({ const Value t218067[] = {({ const Value t218068[] = {col_91213, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3647, undefined, t218068, uint32_t(3)); }), Value(0.5)}; call(G.css3_3646, undefined, t218067, uint32_t(2)); })}; invoke(t218065, NM(49), SITE(137044), t218066, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 116264
Value w15127(const Call& c) { (void)c;   const Value k_91269 = c.fn->held_()[0];  Value v_91270 = c[0]; 
return Value(((num(v_91270) * num(k_91269)) + 14.0));
}
// flight2 116655
Value w15173(const Call& c) { Globals& G = *now_; (void)c;     Value t_91505 = c[0]; Value T6_91506 = c[1]; 
double u_91507 = Jmod((Jmod((num(t_91505) / num(T6_91506)), 1.0) + 1.0), 1.0);
return made(SHAPE(2146), {Value(u_91507), Value(std::floor((num(t_91505) / num(T6_91506)))), Value((((((G.G10_3667 / 2.0) * num(T6_91506)) * num(T6_91506)) * u_91507) * (1.0 - u_91507)))});
}
// function 116980
Value w15212(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_91663 = c.fn->held_()[0]; const double k_91667 = num(c.fn->held_()[1]); const Value seed2_91664 = c.fn->held_()[2]; const double b_91666 = num(c.fn->held_()[3]);  Value e_91668 = c[0]; Value j_91669 = c[1]; 
return ({ const Value t219151 = ({ const Value t219147 = get(sq_91663, NM(637), SITE(137629)); ({ const Value t219148[] = {Value(function(w15213, "", 1, {e_91668}, 2))}; invoke(t219147, NM(73), SITE(137630), t219148, uint32_t(1)); }); }); !truthy(t219151) ? t219151 : Value((k_91667 == ({ double t219150 = ((num(j_91669) * 20.0) + 5.0); (t219150 + (2.0 * std::floor((5.0 * num(({ const Value t219149[] = {seed2_91664, add(Value(7460.0), j_91669), Value(b_91666)}; call(G.hash_268, undefined, t219149, uint32_t(3)); })))))); }))); });
}
// function 118320
Value w15274(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91838 = c[0]; Value w_91839 = c[1]; Value h4_91840 = c[2]; Value sd_91841 = c[3]; 
Value c2_91842 = get(B14_91838, NM(186), SITE(137827));
(void)({ const Value t219419 = c2_91842; invoke(t219419, NM(35), SITE(137828), nullptr, uint32_t(0)); });
(void)({ const Value t219420 = c2_91842; ({ const Value t219421[] = {Value(1.0), Value((-1.0))}; invoke(t219420, NM(188), SITE(137829), t219421, uint32_t(2)); }); });
(void)({ const Value t219422 = G.TOWER2_3665; ({ const Value t219423[] = {B14_91838, w_91839, h4_91840, sd_91841}; invoke(t219422, NM(1752), SITE(137830), t219423, uint32_t(4)); }); });
(void)({ const Value t219424 = c2_91842; invoke(t219424, NM(40), SITE(137831), nullptr, uint32_t(0)); });
return undefined;
}
// pipe2 119264
Value w15309(const Call& c) { (void)c;     Value B14_91917 = c[0]; Value y_91918 = c[1]; Value q2_91919 = c[2]; Value w_91920 = c[3]; 
(void)({ const Value t219540 = B14_91917; ({ const Value t219541[] = {listed({listed({Value((-6.0)), y_91918}), listed({Value(6.0), y_91918})}), q2_91919, w_91920}; invoke(t219540, NM(49), SITE(137923), t219541, uint32_t(3)); }); });
(void)({ const Value t219542 = B14_91917; ({ const Value t219543[] = {listed({listed({Value((-6.0)), add(y_91918, Value((num(w_91920) * 0.24)))}), listed({Value(6.0), add(y_91918, Value((num(w_91920) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_91920) * 0.16)), Value(0.7)}; invoke(t219542, NM(49), SITE(137924), t219543, uint32_t(4)); }); });
{ double x_91921 = (-5.0);
for (; (x_91921 < 6.0); (void)(x_91921 = (x_91921 + 3.4))) {
(void)({ const Value t219545 = B14_91917; ({ const Value t219546[] = {Value(x_91921), Value((num(y_91918) - (num(w_91920) * 0.7))), Value(0.16), Value((num(w_91920) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t219545, NM(488), SITE(137925), t219546, uint32_t(6)); }); });
} }
return undefined;
}
// function 119574
Value w15328(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_92021 = c.fn->held_()[0]; const Value K2_92020 = c.fn->held_()[1];   
Value s2_92022 = add(get(q2_92021, NM(129), SITE(138046)), Value(40.0));
{ double i_92023 = 0.0;
for (; (i_92023 < 1500.0); (i_92023 = (i_92023 + 1.0)), (void)(s2_92022 = add(s2_92022, Value(100.0)))) {
if (truthy(({ const Value t219840[] = {get(K2_92020, NM(515), SITE(138047)), s2_92022}; call(G.roofOver_3633, undefined, t219840, uint32_t(2)); }))) {
return add(add(TX(13639), Value(Jmax(1.0, Jround((({ Value t219841 = s2_92022; (num(t219841) - num(get(q2_92021, NM(129), SITE(138048)))); }) / 1000.0))))), TX(13640));
}
} }
return TX(2);
}
// leaves2 120397
Value w15382(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92318 = c[0]; Value P15_92319 = c[1]; Value x02_92320 = c[2]; Value x12_92321 = c[3]; Value y_92322 = c[4]; Value h4_92323 = c[5]; Value sd_92324 = c[6]; Value mat5_92325 = c[7]; Value t220656 = c[8]; if (t220656.undef()) t220656 = Value(0.0); Value n3_92326 = t220656; 
const Value t220657 = K2_92318; needObject(t220657); Value c2_92327 = get(t220657, NM(186), SITE(138552));
(void)({ Value t220658 = n3_92326; if (!truthy(t220658)) { t220658 = Value(Jround((((num(x12_92321) - num(x02_92320)) / num(h4_92323)) * 1.7))); n3_92326 = t220658; } t220658; });
{ double e_92328 = 0.0;
for (; (e_92328 < 3.0); (e_92328 = (e_92328 + 1.0))) {
{
(void)({ const Value t220660 = c2_92327; invoke(t220660, NM(119), SITE(138553), nullptr, uint32_t(0)); });
{ double i_92329 = e_92328;
for (; ({ double t220662 = i_92329; less(Value(t220662), n3_92326, 0); }); (void)(i_92329 = (i_92329 + 3.0))) {
{
Value X_92330 = ({ const Value t220663[] = {x02_92320, x12_92321, Value(({ double t220666 = ({ double t220665 = i_92329; (t220665 + (0.5 * num(({ const Value t220664[] = {sd_92324, Value(i_92329)}; call(G.hash_268, undefined, t220664, uint32_t(2)); })))); }); (t220666 / num(n3_92326)); }))}; call(G.mix3_265, undefined, t220663, uint32_t(3)); }); double r4_92331 = (num(h4_92323) * (0.4 + (0.35 * num(({ const Value t220667[] = {sd_92324, Value(i_92329), Value(1.0)}; call(G.hash_268, undefined, t220667, uint32_t(3)); }))))); Value Y_92332 = ({ Value t220670 = add(y_92322, Value((r4_92331 * 0.55))); add(t220670, Value(({ double t220669 = (num(h4_92323) * 0.5); (t220669 * num(({ const Value t220668[] = {sd_92324, Value(i_92329), Value(2.0)}; call(G.hash_268, undefined, t220668, uint32_t(3)); }))); }))); });
(void)({ const Value t220671 = c2_92327; ({ const Value t220672[] = {({ Value t220675 = ({ const Value t220673 = P15_92319; ({ const Value t220674[] = {X_92330}; invoke(t220673, NM(481), SITE(138554), t220674, uint32_t(1)); }); }); add(t220675, Value((r4_92331 * num(get(P15_92319, NM(302), SITE(138555)))))); }), ({ const Value t220676 = P15_92319; ({ const Value t220677[] = {Y_92332}; invoke(t220676, NM(485), SITE(138556), t220677, uint32_t(1)); }); })}; invoke(t220671, NM(326), SITE(138557), t220672, uint32_t(2)); }); });
(void)({ const Value t220678 = c2_92327; ({ const Value t220679[] = {({ const Value t220680 = P15_92319; ({ const Value t220681[] = {X_92330}; invoke(t220680, NM(481), SITE(138558), t220681, uint32_t(1)); }); }), ({ const Value t220682 = P15_92319; ({ const Value t220683[] = {Y_92332}; invoke(t220682, NM(485), SITE(138559), t220683, uint32_t(1)); }); }), Value((r4_92331 * num(get(P15_92319, NM(302), SITE(138560))))), Value(0.0), Value(G.TAU52_3817)}; invoke(t220678, NM(275), SITE(138561), t220679, uint32_t(5)); }); });
}
} }
(void)({ const Value t220686 = ({ const Value t220684[] = {({ Value t220685 = G.LEAF4_3825; element(t220685, e_92328); })}; call(mat5_92325, undefined, t220684, uint32_t(1)); }); set(c2_92327, NM(27), t220686, SITE(138562)); t220686; });
(void)({ const Value t220687 = c2_92327; invoke(t220687, NM(204), SITE(138563), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// bigflag 121582
Value w15466(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92855 = c[0]; Value q2_92856 = c[1]; Value T6_92857 = c[2]; 
Value P15_92858 = ({ const Value t222133[] = {K2_92855, T6_92857}; call(G.small8_3863, undefined, t222133, uint32_t(2)); }); Value c2_92859 = ({ Value t222134 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t222134, Jmod(num(get(q2_92856, NM(532), SITE(139401))), 3.0)); });
(void)({ const Value t222135 = P15_92858; ({ const Value t222136[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t222135, NM(210), SITE(139402), t222136, uint32_t(3)); }); });
(void)({ const Value t222137 = P15_92858; ({ const Value t222138[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t222140 = ({ const Value t222139 = get(T6_92857, NM(204), SITE(139403)); truthy(t222139) ? t222139 : Value(function(w15467, "", 1, {K2_92855}, 2)); }); ({ const Value t222141[] = {c2_92859}; call(t222140, undefined, t222141, uint32_t(1)); }); })}; invoke(t222137, NM(722), SITE(139404), t222138, uint32_t(2)); }); });
(void)({ const Value t222142 = P15_92858; ({ const Value t222143[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t222144 = K2_92855; ({ const Value t222145[] = {G.WHITE24_3852, Value(0.9)}; invoke(t222144, NM(479), SITE(139405), t222145, uint32_t(2)); }); }), Value(false)}; invoke(t222142, NM(349), SITE(139406), t222143, uint32_t(5)); }); });
return undefined;
}
// hourOf 122108
Value w15503(const Call& c) { (void)c;     Value K2_93025 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K2_93025, NM(268), SITE(139635)), NM(174), SITE(139636))), 24.0) + 24.0), 24.0));
}
// function 122339
Value w15552(const Call& c) { (void)c;   const Value x_93249 = c.fn->held_()[0]; const Value w_93251 = c.fn->held_()[1]; const Value y_93250 = c.fn->held_()[2]; const Value h4_93252 = c.fn->held_()[3];  Value u_93259 = c[0]; 
return listed({listed({Value((num(x_93249) - ({ double t222934 = (num(w_93251) * 0.5); (t222934 * std::sqrt((1.0 - (((4.0 * num(u_93259)) * num(u_93259)) * 0.9)))); }))), add(y_93250, Value((num(u_93259) * num(h4_93252))))}), listed({add(x_93249, Value(({ double t222935 = (num(w_93251) * 0.5); (t222935 * std::sqrt((1.0 - (((4.0 * num(u_93259)) * num(u_93259)) * 0.9)))); }))), add(y_93250, Value((num(u_93259) * num(h4_93252))))})});
}
// function 123688
Value w15626(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93659 = c.fn->held_()[0]; const Value P15_93660 = c.fn->held_()[1]; const Value G23_93663 = c.fn->held_()[2]; const double w_93669 = num(c.fn->held_()[3]); const double n3_93666 = num(c.fn->held_()[4]); const Value X_93664 = c.fn->held_()[5];   
return ({ const Value t223573[] = {K2_93659, P15_93660, Value((num(G23_93663) * w_93669)), Value((num(G23_93663) * (1.0 - w_93669))), Value((n3_93666 + 2.0)), X_93664, f15624(2.0, n3_93666)}; call(G.pencil_4006, undefined, t223573, uint32_t(7)); });
}
// at11 126400
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94668 = c[0]; Value T6_94669 = c[1]; 
(void)({ const double t226167 = 0.9; set(get(K2_94668, NM(186), SITE(141447)), NM(290), Value(t226167), SITE(141448)); t226167; });
return ({ const Value t226168[] = {K2_94668, get(T6_94669, NM(7), SITE(141449)), get(T6_94669, NM(8), SITE(141450)), get(T6_94669, NM(302), SITE(141451)), get(T6_94669, NM(190), SITE(141452))}; call(G.pen6_3919, undefined, t226168, uint32_t(5)); });
}
// walkers3 126420
Value w15777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94672 = c[0]; Value q2_94673 = c[1]; Value T6_94674 = c[2]; Value n3_94675 = c[3]; Value reach9_94676 = c[4]; Value v_94677 = c[5]; Value f3_94678 = c[6]; 
double dir_94679 = (less(({ const Value t226178 = T6_94674; ({ const Value t226179[] = {Value(1.0)}; invoke(t226178, NM(61), SITE(141457), t226179, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226183 = listOf(({ const Value t226180[] = {get(K2_94672, NM(507), SITE(141458)), v_94677, reach9_94676, Value((num(({ const Value t226181 = T6_94674; ({ const Value t226182[] = {Value(2.0)}; invoke(t226181, NM(61), SITE(141459), t226182, uint32_t(1)); }); })) * num(reach9_94676))), Value(4.0)}; call(G.way_3979, undefined, t226180, uint32_t(5)); })); Value u_94680 = element(t226183, 0.0); Value a2_94681 = element(t226183, 1.0); Value c2_94682 = get(K2_94672, NM(186), SITE(141460)); Value g_94683 = get(c2_94682, NM(30), SITE(141461));
if (less(a2_94681, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t226184 = (num(g_94683) * num(a2_94681)); set(c2_94682, NM(30), Value(t226184), SITE(141462)); t226184; });
{ double j_94684 = (num(n3_94675) - 1.0);
for (; (j_94684 >= 0.0); (j_94684 = (j_94684 - 1.0))) {
(void)({ const Value t226186[] = {({ Value t226187 = get(q2_94673, NM(103), SITE(141463)); add(t226187, Value((dir_94679 * (num(u_94680) - (j_94684 * 1.15))))); }), Value(j_94684), Value(dir_94679), Value((num(u_94680) - (j_94684 * 1.15)))}; call(f3_94678, undefined, t226186, uint32_t(4)); });
} }
(void)({ const Value t226188 = g_94683; set(c2_94682, NM(30), t226188, SITE(141464)); t226188; });
return undefined;
}
// step3 126427
Value w15778(const Call& c) { (void)c;     Value u_94685 = c[0]; 
return Value(((num(u_94685) / 0.72) * M_PI));
}
// r4 127604
Value f15907(Value n3_95509, Value i_95499) { Globals& G = *now_; 
return ({ const Value t228618[] = {get(i_95499, NM(516), SITE(142831)), n3_95509}; call(G.hash_268, undefined, t228618, uint32_t(2)); });
}
// species 128361
Value w15965(const Call& c) { (void)c;     Value r4_95715 = c[0]; 
return (less(r4_95715, Value(0.5), 0) ? listed({TX(2389), Value(12.0), Value(22.0)}) : (less(r4_95715, Value(0.7), 0) ? listed({TX(2479), Value(5.0), Value(8.0)}) : (less(r4_95715, Value(0.86), 0) ? listed({TX(1823), Value(5.0), Value(8.0)}) : listed({TX(2540), Value(3.0), Value(5.0)}))));
}
// paint_ 129018
Value w16021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95953 = c[0]; Box* draw5_95954 = box(c[1]); 
Box* run__95968 = box();
Value c2_95955 = get(self, NM(256), SITE(143308)); double W9_95956 = 512.0; double H7_95957 = 384.0;
Box* m3_95958 = box(get(at19_95953, NM(302), SITE(143309))); Value box11_95959 = null; double up6_95960 = 0.82;
Box* notes_95961 = box(null); Box* tone3_95962 = box(null); Box* hue3_95963 = box(null); Box* leaf4_95964 = box(null); Box* plumes_95965 = box(null);
Value draw__95966 = draw5_95954->v;
(void)(draw5_95954->v = Value(function(w16022, "draw5", 1, {at19_95953, draw__95966, self}, 2)));
Value run9_95967 = Value(function(w16024, "run9", 0, {at19_95953, Value(reinterpret_cast<uint64_t>(run__95968), 0), Value(reinterpret_cast<uint64_t>(plumes_95965), 0)}, 2)); run__95968->v = Value(function(w16027, "run_", 7, {at19_95953, Value(reinterpret_cast<uint64_t>(leaf4_95964), 0), Value(reinterpret_cast<uint64_t>(hue3_95963), 0), Value(reinterpret_cast<uint64_t>(tone3_95962), 0), Value(reinterpret_cast<uint64_t>(draw5_95954), 0), Value(reinterpret_cast<uint64_t>(notes_95961), 0), self}, 2));
if (truthy(get(at19_95953, NM(488), SITE(143310)))) {
{
(void)(box11_95959 = get(get(at19_95953, NM(488), SITE(143311)), NM(129), SITE(143312)));
(void)(m3_95958->v = get(get(at19_95953, NM(488), SITE(143313)), NM(302), SITE(143314)));
}
} else {
if (truthy(get(at19_95953, NM(111), SITE(143315)))) {
{
const Value t229430 = listOf(get(at19_95953, NM(111), SITE(143316))); Value a2_96032 = element(t229430, 0.0); Value b_96033 = element(t229430, 1.0); Value q2_96034 = element(t229430, 2.0);
(void)(m3_95958->v = q2_96034);
(void)(box11_95959 = ({ const Value t229433 = listed({Value(((W9_95956 / 2.0) - ({ double t229431 = (num(a2_96032) / 2.0); (t229431 * num(m3_95958->v)); }))), Value(((H7_95957 * up6_95960) - (num(b_96033) * num(m3_95958->v)))), Value(((W9_95956 / 2.0) + ({ double t229432 = (num(a2_96032) / 2.0); (t229432 * num(m3_95958->v)); }))), Value(((H7_95957 * up6_95960) + (5.0 * num(m3_95958->v))))}); ({ const Value t229434[] = {get(global(NM(14), SITE(143317)), NM(15), SITE(143318))}; invoke(t229433, NM(16), SITE(143319), t229434, uint32_t(1)); }); }));
}
} else {
{ double i_96035 = 0.0;
for (; (i_96035 < 4.0); (i_96035 = (i_96035 + 1.0))) {
{
(void)({ const Value t229436 = self; ({ const Value t229437[] = {Value(true)}; invoke(t229436, NM(121), SITE(143320), t229437, uint32_t(1)); }); });
{ Finally fin_229438([&] {
(void)({ const Value t229439 = self; ({ const Value t229440[] = {Value(false)}; invoke(t229439, NM(121), SITE(143321), t229440, uint32_t(1)); }); });
});
{
(void)({ const Value t229441[] = {c2_95955, Value(W9_95956), Value(H7_95957), m3_95958->v, Value((W9_95956 / 2.0)), Value((H7_95957 * up6_95960)), Value(1.0)}; call(run9_95967, undefined, t229441, uint32_t(7)); });
}
}
(void)(box11_95959 = f4042(c2_95955, W9_95956, H7_95957, (truthy(get(self, NM(549), SITE(143322))) ? 4.0 : 24.0)));
if (!truthy(box11_95959)) {
return null;
}
if (truthy(get(at19_95953, NM(295), SITE(143323)))) {
{
(void)({ Value t229444 = box11_95959; ({ const double t229443 = Jround(((W9_95956 / 2.0) - ({ Value t229442 = get(at19_95953, NM(295), SITE(143324)); (num(t229442) * num(m3_95958->v)); }))); put(t229444, Value(0.0), Value(t229443)); t229443; }); });
(void)({ Value t229447 = box11_95959; ({ const double t229446 = Jround(((W9_95956 / 2.0) + ({ Value t229445 = get(at19_95953, NM(295), SITE(143325)); (num(t229445) * num(m3_95958->v)); }))); put(t229447, Value(2.0), Value(t229446)); t229446; }); });
break;
}
}
bool edge8_96036 = ((less(element(box11_95959, 0.0), Value(1.0), 2) || less(element(box11_95959, 2.0), Value((W9_95956 - 2.0)), 3)) || less(element(box11_95959, 1.0), Value(1.0), 2));
if ((!edge8_96036 || ({ Value t229448 = m3_95958->v; less(t229448, Value((num(get(at19_95953, NM(302), SITE(143326))) * 0.13)), 0); }))) {
break;
}
(void)(m3_95958->v = Value((num(m3_95958->v) * 0.55)));
}
} }
}
}
if (truthy(get(at19_95953, NM(64), SITE(143327)))) {
(void)({ Value t229452 = box11_95959; ({ const double t229451 = ({ Value t229450 = element(box11_95959, 3.0); Jmin(num(t229450), Jround(((H7_95957 * up6_95960) + ({ Value t229449 = get(at19_95953, NM(64), SITE(143328)); (num(t229449) * num(m3_95958->v)); })))); }); put(t229452, Value(3.0), Value(t229451)); t229451; }); });
}
double w_95969 = (({ Value t229453 = element(box11_95959, 2.0); (num(t229453) - num(element(box11_95959, 0.0))); }) + 3.0); double h4_95970 = (({ Value t229454 = element(box11_95959, 3.0); (num(t229454) - num(element(box11_95959, 1.0))); }) + 3.0); double broad2_95971 = (truthy(({ const Value t229456 = get(at19_95953, NM(1596), SITE(143330)); !truthy(t229456) ? t229456 : Value(((w_95969 / num(m3_95958->v)) > 90.0)); })) ? ({ Value t229455 = get(at19_95953, NM(1596), SITE(143329)); (num(t229455) / num(m3_95958->v)); }) : 0.0); Value long4_95972 = ({ const Value t229458 = ({ const double t229457 = broad2_95971; !truthy(t229457) ? Value(t229457) : Value(((w_95969 / num(m3_95958->v)) > 500.0)); }); !truthy(t229458) ? t229458 : Value(((h4_95970 / num(m3_95958->v)) < 40.0)); }); Value most2_95973 = (truthy(broad2_95971) ? Value((truthy(long4_95972) ? 4096.0 : (((w_95969 / num(m3_95958->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t229459 = get(at19_95953, NM(3), SITE(143331)); truthy(t229459) ? t229459 : Value(512.0); })); Value tall2_95974 = ({ const Value t229460 = get(at19_95953, NM(226), SITE(143332)); truthy(t229460) ? t229460 : (truthy(broad2_95971) ? Value(Jmin(1024.0, (num(most2_95973) / 2.0))) : most2_95973); }); Value k_95975 = ({ const Value t229461 = get(at19_95953, NM(152), SITE(143333)); truthy(t229461) ? t229461 : Value(3.0); }); double TW_95977 = Jround(Jmin(num(most2_95973), num(f16033(std::ceil((w_95969 * Jmax((num(k_95975) * 0.8), broad2_95971))), most2_95973)))); double TH2_95978 = Jround(Jmin(num(tall2_95974), num(f16033(std::ceil((h4_95970 * Jmax((num(k_95975) * 0.8), broad2_95971))), most2_95973)))); double kx2_95979 = Jmin((TW_95977 / w_95969), Jmax((num(k_95975) * 1.5), broad2_95971)); double ky2_95980 = Jmin((TH2_95978 / h4_95970), Jmax((num(k_95975) * 1.5), broad2_95971)); Value keep4_95981 = made(SHAPE(2237), {box11_95959, m3_95958->v}); Value out10_95982 = ({ const Value t229462 = self; ({ const Value t229463[] = {Value(TW_95977), Value(TH2_95978)}; invoke(t229462, NM(3396), SITE(143334), t229463, uint32_t(2)); }); }); double ox_95983 = (((W9_95956 / 2.0) - num(element(box11_95959, 0.0))) + 1.5); double oy_95984 = (((H7_95957 * up6_95960) - num(element(box11_95959, 1.0))) + 1.5);
Value j_95985 = (!truthy(broad2_95971) ? Value(1.0) : ({ const Value t229464[] = {Value(({ Value t229465 = get(at19_95953, NM(302), SITE(143335)); (num(t229465) / num(m3_95958->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_95979, ky2_95980)))}; call(G.clamp4_264, undefined, t229464, uint32_t(3)); }));
Box* text2_95986 = box(Value(false));
Value go4_95987 = Value(function(w16035, "go4", 1, {out10_95982, at19_95953, Value(reinterpret_cast<uint64_t>(text2_95986), 0), run9_95967, Value(w_95969), j_95985, Value(h4_95970), Value(reinterpret_cast<uint64_t>(m3_95958), 0), Value(ox_95983), Value(oy_95984), Value(kx2_95979), Value(ky2_95980), self}, 2));
Box* form2_95988 = box(null);
Value noon2_95989 = Value(function(w16038, "noon2", 0, {go4_95987, at19_95953, Value(reinterpret_cast<uint64_t>(notes_95961), 0), out10_95982, Value(reinterpret_cast<uint64_t>(m3_95958), 0), Value(ox_95983), Value(TW_95977), Value(kx2_95979), Value(oy_95984), Value(TH2_95978), Value(ky2_95980), Value(reinterpret_cast<uint64_t>(form2_95988), 0), self}, 2)); Value fresh5_95990 = ({ const Value t229466 = get(at19_95953, NM(3397), SITE(143336)); !truthy(t229466) ? t229466 : get(at19_95953, NM(1398), SITE(143337)); }); Value first4_95991 = ({ const Value t229467 = fresh5_95990; !truthy(t229467) ? t229467 : get(self, NM(215), SITE(143338)); });
if (truthy(first4_95991)) {
(void)call(noon2_95989, undefined, nullptr, uint32_t(0));
}
(void)call(go4_95987, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t229468 = fresh5_95990; !truthy(t229468) ? t229468 : leaf4_95964->v; }))) {
{
(void)({ const Value t229471 = ({ const Value t229469 = self; ({ const Value t229470[] = {leaf4_95964->v}; invoke(t229469, NM(2060), SITE(143339), t229470, uint32_t(1)); }); }); set(self, NM(215), t229471, SITE(143340)); t229471; });
if (truthy(({ const Value t229472 = get(self, NM(215), SITE(143341)); !truthy(t229472) ? t229472 : Value(!truthy(first4_95991)); }))) {
{
(void)call(noon2_95989, undefined, nullptr, uint32_t(0));
(void)call(go4_95987, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t229473 = get(at19_95953, NM(111), SITE(143342)); !truthy(t229473) ? t229473 : Value(!truthy(f4042(out10_95982, TW_95977, TH2_95978, MISSING))); }))) {
return null;
}
Value t_95992 = ({ const Value t229474 = get(self, NM(537), SITE(143343)); ({ const Value t229475[] = {Value(TW_95977), Value(TH2_95978)}; invoke(t229474, NM(1442), SITE(143344), t229475, uint32_t(2)); }); });
(void)({ const Value t229476 = get(self, NM(537), SITE(143345)); ({ const Value t229477[] = {t_95992, get(out10_95982, NM(1626), SITE(143346))}; invoke(t229476, NM(204), SITE(143347), t229477, uint32_t(2)); }); });
double X0_95993 = ((-ox_95983) / num(m3_95958->v)); double Y1_95994 = (oy_95984 / num(m3_95958->v)); double sx_95995 = (kx2_95979 * num(m3_95958->v)); double sy_95996 = (ky2_95980 * num(m3_95958->v));
return made(SHAPE(2238), {t_95992, text2_95986->v, notes_95961->v, plumes_95965->v, tone3_95962->v, hue3_95963->v, form2_95988->v, Value(!!truthy(broad2_95971)), m3_95958->v, out10_95982, Value(function(w16039, "pick", 2, {out10_95982, Value(TW_95977), Value(TH2_95978), Value(X0_95993), Value(sx_95995), Value(Y1_95994), Value(sy_95996), Value(reinterpret_cast<uint64_t>(tone3_95962), 0), self}, 2)), keep4_95981, Value(((-ox_95983) / num(m3_95958->v))), Value((((TW_95977 / kx2_95979) - ox_95983) / num(m3_95958->v))), Value((oy_95984 / num(m3_95958->v))), Value(((oy_95984 - (TH2_95978 / ky2_95980)) / num(m3_95958->v))), (truthy(get(at19_95953, NM(568), SITE(143348))) ? f4043(out10_95982, TW_95977, TH2_95978, kx2_95979, ky2_95980, m3_95958->v, ox_95983, oy_95984) : null), Value(function(w16040, "again", 1, {go4_95987, t_95992, out10_95982, self}, 2)), Value(function(w16041, "free", 0, {t_95992, self}, 2))});
}
// function 129410
Value w16069(const Call& c) { (void)c;   const Value a2_96163 = c.fn->held_()[0]; const Value b_96164 = c.fn->held_()[1];  Value q2_96168 = c[0]; 
return Value((less(get(q2_96168, NM(103), SITE(143636)), a2_96163, 3) && less(get(q2_96168, NM(103), SITE(143637)), b_96164, 0)));
}
// G_ 130073
Value w16098(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96260 = c[0]; Value K2_96261 = c[1]; 
return ({ const Value t229912 = K2_96261; Value t229911 = get(t229912, NM(678), SITE(143753)); if (t229911.none()) { t229911 = (less(get(K2_96261, NM(61), SITE(143756)), Value(0.003), 1) ? ({ const Value t229913[] = {({ const Value t229914[] = {sc_96260, K2_96261}; call(G.A__4232, undefined, t229914, uint32_t(2)); }), ({ const Value t229915[] = {sc_96260, K2_96261}; call(G.R__4233, undefined, t229915, uint32_t(2)); }), get(K2_96261, NM(61), SITE(143755))}; call(G.mixc7_4214, undefined, t229913, uint32_t(3)); }) : ({ const Value t229916[] = {sc_96260, K2_96261}; call(G.A__4232, undefined, t229916, uint32_t(2)); })); set(t229912, NM(678), t229911, SITE(143754)); } t229911; });
}
// coop 131217
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96555 = c[0]; Value sc_96556 = c[1]; Value L5_96557 = c[2]; Value i_96558 = c[3]; 
const Value t230261 = T6_96555; needObject(t230261); Value a2_96559 = get(t230261, NM(60), SITE(143897)); Value box11_96560 = get(t230261, NM(488), SITE(143898)); Value m3_96561 = get(i_96558, NM(103), SITE(143899)); Value steel_96562 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_96563 = 4.55; double w_96564 = 6.4;
(void)({ const Value t230262[] = {Value((num(m3_96561) - w_96564)), add(m3_96561, Value(w_96564)), Value(7.0), Value(17.6), Value(y_96563), Value((y_96563 + 0.42)), ({ const Value t230263 = sc_96556; ({ const Value t230264[] = {steel_96562}; invoke(t230263, NM(512), SITE(143900), t230264, uint32_t(1)); }); }), Value(3.0), Value(3.6)}; call(box11_96560, undefined, t230262, uint32_t(9)); });
(void)({ const Value t230265[] = {T6_96555, L5_96557, Value(((num(m3_96561) - w_96564) - 0.02)), add(add(m3_96561, Value(w_96564)), Value(0.02)), Value(6.98), Value(17.62), Value((y_96563 + 0.13)), Value((y_96563 + 0.29)), G.BARN_1223}; call(G.ring4_4308, undefined, t230265, uint32_t(9)); });
for (Walk t230266(listed({Value((-4.8)), Value(4.8)})); t230266.next();) { Value s2_96575 = t230266.now();
(void)({ const Value t230267[] = {Value((num(add(m3_96561, s2_96575)) - 0.09)), add(add(m3_96561, s2_96575), Value(0.09)), Value((G.P13_4294 - 0.09)), Value((G.P13_4294 + 0.09)), Value(0.15), Value(y_96563), steel_96562}; call(box11_96560, undefined, t230267, uint32_t(7)); });
}
Value wall6_96565 = (truthy(Jmod(num(get(i_96558, NM(516), SITE(143901))), 3.0)) ? steel_96562 : ({ const Value t230268[] = {i_96558}; call(G.brickOf_1224, undefined, t230268, uint32_t(1)); })); Value s0_96566 = add(m3_96561, Value(9.4)); Value s1_96567 = add(m3_96561, Value(14.2)); double o0_96568 = 28.0; double o1_96569 = 33.6; double O2_96570 = ((o0_96568 + o1_96569) / 2.0); double h4_96571 = 16.4; double r4_96572 = 18.2; Value cap5_96573 = ({ const Value t230269 = sc_96556; ({ const Value t230270[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t230269, NM(512), SITE(143902), t230270, uint32_t(1)); }); }); Value dark5_96574 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t230271[] = {s0_96566, s1_96567, Value(o0_96568), Value(o1_96569), Value((num(({ const Value t230272 = global(NM(14), SITE(143903)); ({ Arr* t230273 = array(2); t230273->push(Value(0.0)); spread(t230273, ({ const Value t230274 = listed({s0_96566, s1_96567}); ({ const Value t230275[] = {Value(function(w16150, "", 1, {Value(o0_96568), Value(o1_96569), T6_96555}, 2))}; invoke(t230274, NM(206), SITE(143904), t230275, uint32_t(1)); }); })); const Value t230273r = invoke(t230272, NM(134), SITE(143905), t230273->a, uint32_t(t230273->n)); keep(t230273); t230273r; }); })) - 0.25)), Value(h4_96571), wall6_96565}; call(box11_96560, undefined, t230271, uint32_t(7)); });
(void)({ const Value t230276 = L5_96557; ({ const Value t230277[] = {({ const Value t230278[] = {Value((num(s0_96566) - 0.3)), Value((o0_96568 - 0.3)), Value((h4_96571 - 0.1))}; call(a2_96559, undefined, t230278, uint32_t(3)); }), ({ const Value t230279[] = {Value((num(s0_96566) - 0.3)), Value((o1_96569 + 0.3)), Value((h4_96571 - 0.1))}; call(a2_96559, undefined, t230279, uint32_t(3)); }), ({ const Value t230280[] = {Value((num(add(s0_96566, s1_96567)) / 2.0)), Value((o1_96569 + 0.3)), Value(r4_96572)}; call(a2_96559, undefined, t230280, uint32_t(3)); }), ({ const Value t230281[] = {Value((num(add(s0_96566, s1_96567)) / 2.0)), Value((o0_96568 - 0.3)), Value(r4_96572)}; call(a2_96559, undefined, t230281, uint32_t(3)); }), cap5_96573, Value(3.0)}; invoke(t230276, NM(767), SITE(143906), t230277, uint32_t(6)); }); });
(void)({ const Value t230282 = L5_96557; ({ const Value t230283[] = {({ const Value t230284[] = {Value((num(add(s0_96566, s1_96567)) / 2.0)), Value((o0_96568 - 0.3)), Value(r4_96572)}; call(a2_96559, undefined, t230284, uint32_t(3)); }), ({ const Value t230285[] = {Value((num(add(s0_96566, s1_96567)) / 2.0)), Value((o1_96569 + 0.3)), Value(r4_96572)}; call(a2_96559, undefined, t230285, uint32_t(3)); }), ({ const Value t230286[] = {add(s1_96567, Value(0.3)), Value((o1_96569 + 0.3)), Value((h4_96571 - 0.1))}; call(a2_96559, undefined, t230286, uint32_t(3)); }), ({ const Value t230287[] = {add(s1_96567, Value(0.3)), Value((o0_96568 - 0.3)), Value((h4_96571 - 0.1))}; call(a2_96559, undefined, t230287, uint32_t(3)); }), ({ const Value t230288[] = {cap5_96573, Value(0.8)}; call(G.dim7_4295, undefined, t230288, uint32_t(2)); }), Value(3.0)}; invoke(t230282, NM(767), SITE(143907), t230283, uint32_t(6)); }); });
(void)({ const Value t230289 = L5_96557; ({ const Value t230290[] = {({ const Value t230291[] = {s1_96567, Value(o0_96568), Value(h4_96571)}; call(a2_96559, undefined, t230291, uint32_t(3)); }), ({ const Value t230292[] = {s0_96566, Value(o0_96568), Value(h4_96571)}; call(a2_96559, undefined, t230292, uint32_t(3)); }), ({ const Value t230293[] = {Value((num(add(s0_96566, s1_96567)) / 2.0)), Value(o0_96568), Value((r4_96572 - 0.1))}; call(a2_96559, undefined, t230293, uint32_t(3)); }), ({ const Value t230294[] = {Value((num(add(s0_96566, s1_96567)) / 2.0)), Value(o0_96568), Value((r4_96572 - 0.1))}; call(a2_96559, undefined, t230294, uint32_t(3)); }), ({ const Value t230295[] = {wall6_96565, Value(0.76)}; call(G.dim7_4295, undefined, t230295, uint32_t(2)); }), Value(3.0)}; invoke(t230289, NM(767), SITE(143908), t230290, uint32_t(6)); }); });
{
double q2_96578 = 14.2;
(void)({ const Value t230296 = L5_96557; ({ const Value t230297[] = {({ const Value t230298[] = {Value((num(s0_96566) - 0.03)), Value((O2_96570 - 0.4)), Value(q2_96578)}; call(a2_96559, undefined, t230298, uint32_t(3)); }), ({ const Value t230299[] = {Value((num(s0_96566) - 0.03)), Value((O2_96570 + 0.4)), Value(q2_96578)}; call(a2_96559, undefined, t230299, uint32_t(3)); }), ({ const Value t230300[] = {Value((num(s0_96566) - 0.03)), Value((O2_96570 + 0.4)), Value((q2_96578 + 0.7))}; call(a2_96559, undefined, t230300, uint32_t(3)); }), ({ const Value t230301[] = {Value((num(s0_96566) - 0.03)), Value((O2_96570 - 0.4)), Value((q2_96578 + 0.7))}; call(a2_96559, undefined, t230301, uint32_t(3)); }), dark5_96574, Value(3.0)}; invoke(t230296, NM(767), SITE(143909), t230297, uint32_t(6)); }); });
(void)({ const Value t230302 = L5_96557; ({ const Value t230303[] = {({ const Value t230304[] = {add(s0_96566, Value(2.8)), Value((o0_96568 - 0.03)), Value(q2_96578)}; call(a2_96559, undefined, t230304, uint32_t(3)); }), ({ const Value t230305[] = {add(s0_96566, Value(2.0)), Value((o0_96568 - 0.03)), Value(q2_96578)}; call(a2_96559, undefined, t230305, uint32_t(3)); }), ({ const Value t230306[] = {add(s0_96566, Value(2.0)), Value((o0_96568 - 0.03)), Value((q2_96578 + 0.7))}; call(a2_96559, undefined, t230306, uint32_t(3)); }), ({ const Value t230307[] = {add(s0_96566, Value(2.8)), Value((o0_96568 - 0.03)), Value((q2_96578 + 0.7))}; call(a2_96559, undefined, t230307, uint32_t(3)); }), dark5_96574, Value(3.0)}; invoke(t230302, NM(767), SITE(143910), t230303, uint32_t(6)); }); });
(void)({ const Value t230308 = L5_96557; ({ const Value t230309[] = {({ const Value t230310[] = {Value((num(s0_96566) - 0.06)), Value((o0_96568 + 0.8)), Value(0.0)}; call(a2_96559, undefined, t230310, uint32_t(3)); }), ({ const Value t230311[] = {Value((num(s0_96566) - 0.06)), Value((o0_96568 + 1.0)), Value(0.0)}; call(a2_96559, undefined, t230311, uint32_t(3)); }), ({ const Value t230312[] = {Value((num(s0_96566) - 0.06)), Value((o0_96568 + 1.0)), Value(15.8)}; call(a2_96559, undefined, t230312, uint32_t(3)); }), ({ const Value t230313[] = {Value((num(s0_96566) - 0.06)), Value((o0_96568 + 0.8)), Value(15.8)}; call(a2_96559, undefined, t230313, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t230308, NM(767), SITE(143911), t230309, uint32_t(6)); }); });
}
return Value(y_96563);
}
// endWindow 131370
Value w16173(const Call& c) { Globals& G = *now_; (void)c;     Value l_96725 = c[0]; Value s2_96726 = c[1]; Value o_96727 = c[2]; Value y_96728 = c[3]; Value w_96729 = c[4]; Value h4_96730 = c[5]; Value shut3_96731 = c[6]; 
(void)({ const Value t230582[] = {l_96725, s2_96726, o_96727, y_96728, w_96729, h4_96730, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_4310, undefined, t230582, uint32_t(7)); });
(void)({ const Value t230583[] = {l_96725, s2_96726, Value((num(add(o_96727, Value((num(w_96729) / 2.0)))) - 0.025)), y_96728, Value(0.05), h4_96730, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_4310, undefined, t230583, uint32_t(8)); });
for (Walk t230584(listed({Value((-0.46)), w_96729})); t230584.next();) { Value u_96732 = t230584.now();
(void)({ const Value t230585[] = {l_96725, s2_96726, add(o_96727, u_96732), y_96728, Value(0.46), h4_96730, shut3_96731}; call(G.onEnd_4310, undefined, t230585, uint32_t(7)); });
}
return undefined;
}
// D11 131825
Value f16215(Value q2_96937, Value dx_96933, double n3_96935, Value dz_96934) { 
return listed({({ Value t230944 = element(q2_96937, 0.0); add(t230944, Value(((num(dx_96933) / n3_96935) * 2.6))); }), element(q2_96937, 1.0), ({ Value t230945 = element(q2_96937, 2.0); add(t230945, Value(((num(dz_96934) / n3_96935) * 2.6))); })});
}
// straw 133751
Value w16350(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value a2_97842 = c.fn->held_()[1]; const Value b_97843 = c.fn->held_()[2]; const Value g_97844 = c.fn->held_()[3]; const Value S44_97847 = c.fn->held_()[4];  Value A3_97882 = c[0]; Value B14_97883 = c[1]; 
return f16345(A3_97882, B14_97883, 1.12, Value(function(w16351, "", 3, {K2_97841}, 2)), a2_97842, b_97843, g_97844, S44_97847);
}
// function 134420
Value w16405(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value SHEET4_98140 = c.fn->held_()[1];  Value a2_98190 = c[0]; 
return ({ const Value t233608 = K2_98132; ({ const Value t233609[] = {a2_98190, Value(3.2), ({ const Value t233610 = K2_98132; ({ const Value t233611[] = {SHEET4_98140}; invoke(t233610, NM(1137), SITE(145630), t233611, uint32_t(1)); }); })}; invoke(t233608, NM(1679), SITE(145631), t233609, uint32_t(3)); }); });
}
// RING 136372
Value w16546(const Call& c) { (void)c;     Value P15_98850 = c[0]; Value top3_98851 = c[1]; Value put7_98852 = c[2]; 
{ double j_98853 = 1.0;
for (; ({ double t234875 = (j_98853 + 2.0); less(Value(t234875), lengthOf(P15_98850, SITE(146539)), 0); }); (j_98853 = (j_98853 + 1.0))) {
(void)({ const Value t234876[] = {element(P15_98850, j_98853), element(P15_98850, (j_98853 + 1.0)), listed({element(element(P15_98850, (j_98853 + 1.0)), 0.0), top3_98851}), listed({element(element(P15_98850, j_98853), 0.0), top3_98851})}; call(put7_98852, undefined, t234876, uint32_t(4)); });
} }
return undefined;
}
// function 136403
Value w16558(const Call& c) { (void)c;     Value f3_98900 = c[0]; 
return add(get(f3_98900, NM(770), SITE(146593)), Value(0.8));
}
// at19 136815
Value f16652(Value p_99459, Value o2_99460, Value y_99461, Value pt_99449) { 
return ({ const Value t235805[] = {p_99459, o2_99460, Value((num(y_99461) - num(get(p_99459, NM(552), SITE(146999)))))}; call(pt_99449, undefined, t235805, uint32_t(3)); });
}
Value w16652(const Call& c) { (void)c; const Value pt_99449 = c.fn->held_()[0]; return Value(f16652(c[0], c[1], c[2], pt_99449)); }
// function 136894
Value w16697(const Call& c) { (void)c;   const Value o_99604 = c.fn->held_()[0];  Value f3_99609 = c[0]; 
return add(({ const Value t235946[] = {f3_99609}; call(o_99604, undefined, t235946, uint32_t(1)); }), Value(1.15));
}
// function 136895
Value w16699(const Call& c) { (void)c;   const Value o_99604 = c.fn->held_()[0]; const Value x_99610 = c.fn->held_()[1];  Value f3_99612 = c[0]; 
return add(add(({ const Value t235948[] = {f3_99612}; call(o_99604, undefined, t235948, uint32_t(1)); }), x_99610), Value(0.06));
}
// function 137930
Value w16805(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100175 = c[0]; Value b_100176 = c[1]; 
return Value(({ Value t236815 = ({ const Value t236813[] = {a2_100175}; call(G.lum_4514, undefined, t236813, uint32_t(1)); }); (num(t236815) - num(({ const Value t236814[] = {b_100176}; call(G.lum_4514, undefined, t236814, uint32_t(1)); }))); }));
}
// nevada 140852
Value w16914(const Call& c) { (void)c;     Value K2_100496 = c[0]; Value n3_100497 = c[1]; Value z_100498 = c[2]; 
return f2966(K2_100496, z_100498);
}
// zOf 141282
Value w16959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100616 = c[0]; Value lat2_100617 = c[1]; 
return Value((less(lat2_100617, Value(0.0), 0) ? (30.0 - num(({ const Value t237936[] = {p_100616, lat2_100617}; call(G.bow2_4175, undefined, t237936, uint32_t(2)); }))) : ({ Value t237938 = add(Value(35.6), ({ const Value t237937[] = {p_100616, lat2_100617}; call(G.bow2_4175, undefined, t237937, uint32_t(2)); })); (num(t237938) - num(get(p_100616, NM(774), SITE(148719)))); })));
}
// function 141498
Value w16986(const Call& c) { (void)c;     Value a2_100809 = c[0]; Value b_100810 = c[1]; 
return Value((num(a2_100809) - num(b_100810)));
}
// function 141943
Value w17055(const Call& c) { (void)c;     Value q2_101255 = c[0]; 
return get(q2_101255, NM(140), SITE(149981));
}
// function 142570
Value w17174(const Call& c) { (void)c;   const Value X_101829 = c.fn->held_()[0];  Value q3_101852 = c[0]; 
return Value((equal(get(q3_101852, NM(83), SITE(150793)), TX(779)) && (({ double t240402 = std::fabs((num(X_101829) - num(get(q3_101852, NM(103), SITE(150794))))); Jmin(t240402, std::fabs((num(X_101829) - num(get(q3_101852, NM(101), SITE(150795)))))); }) < 36.0)));
}
// function 142570
Value w17177(const Call& c) { (void)c;   const Value X_101829 = c.fn->held_()[0]; const Value side8_101816 = c.fn->held_()[1]; const Value z_101819 = c.fn->held_()[2];  Value q3_101855 = c[0]; 
return Value(((((std::fabs((num(X_101829) - num(get(q3_101855, NM(103), SITE(150800))))) < 24.0) && less(side8_101816, Value(0.0), 1)) && less(z_101819, Value(110.0), 0)) && equal(get(q3_101855, NM(83), SITE(150801)), TX(54))));
}
// at 146748
Value w17569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103821 = c[0]; Value o_103822 = c[1]; Value h4_103823 = c[2]; 
Value A3_103824 = get(self, NM(1510), SITE(155168)); Value p_103825 = ({ const Value t244828 = get(A3_103824, NM(1565), SITE(155169)); ({ const Value t244829[] = {s2_103821, ({ const Value t244831 = self; Value t244830 = get(t244831, NM(3594), SITE(155170)); if (!truthy(t244830)) { t244830 = Value(object()); set(t244831, NM(3594), t244830, SITE(155171)); } t244830; })}; invoke(t244828, NM(81), SITE(155172), t244829, uint32_t(2)); }); }); Value e_103826 = get(A3_103824, NM(287), SITE(155173));
return listed({Value(({ Value t244833 = ({ Value t244832 = get(p_103825, NM(7), SITE(155174)); add(t244832, Value((std::cos(num(get(p_103825, NM(60), SITE(155175)))) * num(o_103822)))); }); (num(t244833) - num(element(e_103826, 0.0))); })), Value(({ Value t244834 = add(get(p_103825, NM(8), SITE(155176)), h4_103823); (num(t244834) - num(element(e_103826, 1.0))); })), Value(({ Value t244836 = ({ Value t244835 = get(p_103825, NM(522), SITE(155177)); add(t244835, Value((std::sin(num(get(p_103825, NM(60), SITE(155178)))) * num(o_103822)))); }); (num(t244836) - num(element(e_103826, 2.0))); }))});
}
// outline 147025
Value w17591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104027 = c[0]; Value l_104028 = c[1]; 
Value S44_104029 = ({ const Value t245302 = self; Value t245301 = get(t245302, NM(103), SITE(155479)); if (!truthy(t245301)) { t245301 = ({ const Value t245303[] = {Value((54.0 * G.MOST15_4840))}; construct(global(NM(205), SITE(155481)), t245303, uint32_t(1)); }); set(t245302, NM(103), t245301, SITE(155480)); } t245301; });
double j_104030 = 0.0;
for (Walk t245304(l_104028); t245304.next();) { Value p_104031 = t245304.now();
{
if (((less(get(p_104031, NM(57), SITE(155482)), Value(160.0), 1) || less(get(p_104031, NM(57), SITE(155483)), Value(1.4), 0)) || ({ Value t245305 = get(p_104031, NM(116), SITE(155484)); equal(t245305, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_104032 = ({ Value t245306 = add(get(p_104031, NM(116), SITE(155485)), Value(0.02)); (num(t245306) / G.COLS5_4839); }); double u1_104033 = ({ Value t245307 = add(get(p_104031, NM(116), SITE(155486)), Value(0.98)); (num(t245307) / G.COLS5_4839); });
for (Walk t245308(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t245308.next();) { const Value t245309 = listOf(t245308.now()); Value u_104034 = element(t245309, 0.0); Value v_104035 = element(t245309, 1.0);
{
(void)({ double t245312 = ({ const double t245310 = j_104030; j_104030 = (t245310 + 1.0); t245310; }); ({ const Value t245311 = get(p_104031, NM(7), SITE(155487)); put(S44_104029, Value(t245312), t245311); t245311; }); });
(void)({ double t245315 = ({ const double t245313 = j_104030; j_104030 = (t245313 + 1.0); t245313; }); ({ const Value t245314 = get(p_104031, NM(8), SITE(155488)); put(S44_104029, Value(t245315), t245314); t245314; }); });
(void)({ double t245318 = ({ const double t245316 = j_104030; j_104030 = (t245316 + 1.0); t245316; }); ({ const Value t245317 = get(p_104031, NM(4), SITE(155489)); put(S44_104029, Value(t245318), t245317); t245317; }); });
(void)({ double t245322 = ({ const double t245320 = j_104030; j_104030 = (t245320 + 1.0); t245320; }); ({ const double t245321 = (({ double t245319 = (truthy(u_104034) ? 1.0 : 0.0); (t245319 == (less(get(p_104031, NM(1201), SITE(155490)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_104033 : u0_104032); put(S44_104029, Value(t245322), Value(t245321)); t245321; }); });
(void)({ double t245327 = ({ const double t245325 = j_104030; j_104030 = (t245325 + 1.0); t245325; }); ({ const double t245326 = ({ Value t245324 = ({ Value t245323 = get(p_104031, NM(126), SITE(155491)); add(t245323, Value((truthy(v_104035) ? 0.96 : 0.0))); }); (num(t245324) / G.KINDS3_1545); }); put(S44_104029, Value(t245327), Value(t245326)); t245326; }); });
(void)({ double t245331 = ({ const double t245329 = j_104030; j_104030 = (t245329 + 1.0); t245329; }); ({ const double t245330 = ({ double t245328 = (num(u_104034) - 0.5); (t245328 * G.WIDE14_4838); }); put(S44_104029, Value(t245331), Value(t245330)); t245330; }); });
(void)({ double t245335 = ({ const double t245333 = j_104030; j_104030 = (t245333 + 1.0); t245333; }); ({ const double t245334 = (truthy(v_104035) ? 0.0 : ({ double t245332 = G.HIGH4_4837; (t245332 * (1.0 - (5.0 / G.H6_4836))); })); put(S44_104029, Value(t245335), Value(t245334)); t245334; }); });
(void)({ const double t245337 = 0.0; put(S44_104029, Value(({ const double t245336 = j_104030; j_104030 = (t245336 + 1.0); t245336; })), Value(t245337)); t245337; });
(void)({ const double t245339 = 0.0; put(S44_104029, Value(({ const double t245338 = j_104030; j_104030 = (t245338 + 1.0); t245338; })), Value(t245339)); t245339; });
}
}
}
}
(void)({ const double t245340 = j_104030; set(self, NM(3602), Value(t245340), SITE(155492)); t245340; });
(void)({ const Value t245342 = ({ Arr* t245341 = array(1); spread(t245341, get(A3_104027, NM(287), SITE(155493))); Value{t245341}; }); set(self, NM(3603), t245342, SITE(155494)); t245342; });
return undefined;
}
// put 147734
Value w17625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104283 = c[0]; Value s2_104284 = c[1]; Value o_104285 = c[2]; Value d_104286 = c[3]; 
Value i_104287 = get(self, NM(126), SITE(156162)); double j_104288 = (num(i_104287) * G.RP_4874); Value P15_104289 = get(self, NM(892), SITE(156163));
(void)({ const double t246039 = ({ Value t246038 = add(i_104287, Value(1.0)); Jmod(num(t246038), G.NR2_4873); }); set(self, NM(126), Value(t246039), SITE(156164)); t246039; });
{ double e_104290 = 0.0;
for (; (e_104290 < 2.0); (e_104290 = (e_104290 + 1.0))) {
if (equal(({ Value t246041 = get(self, NM(220), SITE(156165)); element(t246041, e_104290); }), i_104287)) {
(void)({ Value t246043 = get(self, NM(220), SITE(156166)); ({ const double t246042 = (-1.0); put(t246043, Value(e_104290), Value(t246042)); t246042; }); });
}
} }
(void)({ const Value t246045 = ({ const Value t246044 = s2_104284; put(P15_104289, Value((j_104288 + 3.0)), t246044); t246044; }); put(P15_104289, Value(j_104288), t246045); t246045; });
(void)({ const Value t246047 = ({ const Value t246046 = o_104285; put(P15_104289, Value((j_104288 + 4.0)), t246046); t246046; }); put(P15_104289, Value((j_104288 + 1.0)), t246047); t246047; });
(void)({ const Value t246049 = ({ const Value t246048 = d_104286; put(P15_104289, Value((j_104288 + 5.0)), t246048); t246048; }); put(P15_104289, Value((j_104288 + 2.0)), t246049); t246049; });
(void)({ const Value t246050 = a2_104283; put(P15_104289, Value((j_104288 + 6.0)), t246050); t246050; });
(void)({ const Value t246051 = get(self, NM(507), SITE(156167)); put(P15_104289, Value((j_104288 + 7.0)), t246051); t246051; });
(void)({ Value t246057 = get(self, NM(806), SITE(156170)); ({ const double t246056 = ({ const Value t246052 = self; const Value t246054 = get(t246052, NM(1463), SITE(156168)); const double t246055 = (num(t246054) + 1.0); set(t246052, NM(1463), Value(t246055), SITE(156169)); t246055; }); put(t246057, i_104287, Value(t246056)); t246056; }); });
({ const Value t246058 = self; const Value t246060 = get(t246058, NM(1973), SITE(156171)); const double t246061 = (num(t246060) + 1.0); set(t246058, NM(1973), Value(t246061), SITE(156172)); t246061; });
return i_104287;
}
// dumb 148078
Value w17636(const Call& c) { (void)c;     Value p_104344 = c[0]; Value lit8_104345 = c[1]; 
return Value((!!truthy(get(p_104344, NM(393), SITE(156223))) && less(lit8_104345, Value(0.1), 2)));
}
// facing 149947
Value w17807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105363 = c[0]; Value turn8_105364 = c[1]; Value who3_105365 = c[2]; Value crew3_105366 = c[3]; 
double c2_105367 = ({ double t249190 = std::fabs(({ double t249185 = ({ Value t249183 = element(turn8_105364, 8.0); (num(t249183) * num(element(at19_105363, 0.0))); }); (t249185 + ({ Value t249184 = element(turn8_105364, 10.0); (num(t249184) * num(element(at19_105363, 2.0))); })); })); (t249190 / ({ const double t249189 = ({ double t249188 = ({ Value t249186 = element(turn8_105364, 8.0); Jhypot(num(t249186), num(element(turn8_105364, 10.0))); }); (t249188 * ({ Value t249187 = element(at19_105363, 0.0); Jhypot(num(t249187), num(element(at19_105363, 2.0))); })); }); truthy(t249189) ? t249189 : 1.0; })); });
if (!truthy(who3_105365)) {
return Value(((c2_105367 > (truthy(crew3_105366) ? 0.94 : 0.79)) ? 1.0 : 0.0));
}
Value t_105368 = ({ const Value t249191 = get(get(self, NM(1195), SITE(158944)), NM(507), SITE(158945)); truthy(t249191) ? t249191 : Value(0.0); }); Value w_105369 = ({ const Value t249193 = who3_105365; Value t249192 = get(t249193, NM(3635), SITE(158946)); if (!truthy(t249192)) { t249192 = made(SHAPE(2436), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t249193, NM(3635), t249192, SITE(158947)); } t249192; }); double d_105370 = (num(t_105368) - num(get(w_105369, NM(174), SITE(158948))));
if (((d_105370 < 0.0) || (d_105370 > 0.6))) {
{
(void)({ const double t249194 = ((c2_105367 > (truthy(crew3_105366) ? 0.94 : 0.79)) ? 1.0 : 0.0); set(w_105369, NM(428), Value(t249194), SITE(158949)); t249194; });
(void)({ const double t249195 = (-9.0); set(w_105369, NM(81), Value(t249195), SITE(158950)); t249195; });
}
} else {
if (truthy(d_105370)) {
{
Value to2_105371 = ((c2_105367 > (truthy(crew3_105366) ? 0.96 : 0.87)) ? Value(1.0) : ((c2_105367 < (truthy(crew3_105366) ? 0.92 : 0.7)) ? Value(0.0) : get(w_105369, NM(428), SITE(158951))));
if ((!equal(to2_105371, get(w_105369, NM(428), SITE(158952))) && (((((num(t_105368) - num(get(w_105369, NM(81), SITE(158953)))) > 1.2) || less(t_105368, get(w_105369, NM(81), SITE(158954)), 0)) || (c2_105367 > 0.96)) || (c2_105367 < 0.3)))) {
{
(void)({ const Value t249196 = to2_105371; set(w_105369, NM(428), t249196, SITE(158955)); t249196; });
(void)({ const Value t249197 = t_105368; set(w_105369, NM(81), t249197, SITE(158956)); t249197; });
}
}
}
}
}
(void)({ const Value t249198 = t_105368; set(w_105369, NM(174), t249198, SITE(158957)); t249198; });
return get(w_105369, NM(428), SITE(158958));
}
// function 150003
Value w17814(const Call& c) { (void)c;     Value l2_105423 = c[0]; 
return Value(equal(get(l2_105423, NM(83), SITE(159127)), TX(117)));
}
// add11 150103
Value f17825(double e_105506, Value col_105507, Value c2_105492) { 
{ double i_105508 = 0.0;
for (; (i_105508 < 3.0); (i_105508 = (i_105508 + 1.0))) {
(void)({ const Value t249514 = c2_105492; const Value t249515 = Value(i_105508); const Value t249516 = element(t249514, t249515); const Value t249517 = add(t249516, Value((e_105506 * num(element(col_105507, i_105508))))); put(t249514, t249515, t249517); t249517; });
} }
return undefined;
}
// state 150271
Value w17850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 150574
Value w17878(const Call& c) { (void)c;   const Value box11_105732 = c.fn->held_()[0]; const double mid6_105737 = num(c.fn->held_()[1]); Box* q2_105733 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t250276 = listOf(c[0]); Value a2_105794 = element(t250276, 0.0); Value b_105795 = element(t250276, 1.0); Value top3_105796 = element(t250276, 3.0); 
return listed({({ Value t250277 = add(get(box11_105732, NM(7), SITE(160011)), Value(mid6_105737)); add(t250277, Value((num(a2_105794) * num(get(q2_105733->v, NM(152), SITE(160012)))))); }), ({ Value t250278 = add(get(box11_105732, NM(7), SITE(160013)), Value(mid6_105737)); add(t250278, Value((num(b_105795) * num(get(q2_105733->v, NM(152), SITE(160014)))))); }), Value(({ Value t250280 = ({ Value t250279 = get(box11_105732, NM(8), SITE(160015)); add(t250279, get(q2_105733->v, NM(868), SITE(160016))); }); (num(t250280) - (num(top3_105796) * num(get(q2_105733->v, NM(152), SITE(160017))))); }))});
}
// function 151192
Value w17922(const Call& c) { (void)c;   const Value x_106137 = c.fn->held_()[0];  const Value t251079 = listOf(c[0]); Value e_106201 = element(t251079, 0.0); Value g_106202 = element(t251079, 1.0); Value i_106203 = c[1]; 
return (truthy(i_106203) ? ({ const Value t251080 = x_106137; ({ const Value t251081[] = {e_106201, g_106202}; invoke(t251080, NM(276), SITE(160634), t251081, uint32_t(2)); }); }) : ({ const Value t251082 = x_106137; ({ const Value t251083[] = {e_106201, g_106202}; invoke(t251082, NM(326), SITE(160635), t251083, uint32_t(2)); }); }));
}
// Wreck 151384
Value w17925(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_5120;
}
// leafOf2 151656
Value w17945(const Call& c) { Globals& G = *now_; (void)c;     Value i_106331 = c[0]; 
if (({ Value t251258 = element(G.LEAF5_5042, i_106331); !equal(t251258, ({ 0.0; undefined; })); })) {
return element(G.LEAF5_5042, i_106331);
}
Value d_106332 = element(G.DOORS_5021, i_106331);
if (!truthy(d_106332)) {
return ({ const Value t251259 = null; put(G.LEAF5_5042, i_106331, t251259); t251259; });
}
Value l_106334 = f17946(get(d_106332, NM(117), SITE(160787))); Value r4_106335 = f17946(get(d_106332, NM(61), SITE(160788))); double belt2_106336 = (num(get(d_106332, NM(138), SITE(160789))) / 100.0); Value low9_106337 = ({ const Value t251260 = r4_106335; ({ const Value t251261[] = {Value(function(w17949, "", 1, {Value(belt2_106336)}, 2))}; invoke(t251260, NM(70), SITE(160790), t251261, uint32_t(1)); }); });
return ({ Value t251280 = G.LEAF5_5042; ({ const Value t251279 = made(SHAPE(2451), {l_106334, r4_106335, Value(belt2_106336), get(d_106332, NM(145), SITE(160791)), get(d_106332, NM(166), SITE(160792)), get(d_106332, NM(394), SITE(160793)), f17946(get(d_106332, NM(164), SITE(160794))), f17946(get(d_106332, NM(408), SITE(160795))), Value(({ Value t251262 = element(element(l_106334, 0.0), 1.0); Jmin(num(t251262), num(element(element(r4_106335, 0.0), 1.0))); })), Value(({ Value t251267 = element(({ const Value t251263 = l_106334; ({ const Value t251264[] = {Value((-1.0))}; invoke(t251263, NM(81), SITE(160796), t251264, uint32_t(1)); }); }), 1.0); Jmax(num(t251267), num(element(({ const Value t251265 = r4_106335; ({ const Value t251266[] = {Value((-1.0))}; invoke(t251265, NM(81), SITE(160797), t251266, uint32_t(1)); }); }), 1.0))); })), ({ const Value t251268 = global(NM(14), SITE(160798)); ({ Arr* t251269 = array(1); spread(t251269, ({ const Value t251270 = l_106334; ({ const Value t251271[] = {Value(function(w17950, "", 1, {}, 2))}; invoke(t251270, NM(16), SITE(160799), t251271, uint32_t(1)); }); })); const Value t251269r = invoke(t251268, NM(134), SITE(160800), t251269->a, uint32_t(t251269->n)); keep(t251269); t251269r; }); }), ({ const Value t251272 = global(NM(14), SITE(160801)); ({ Arr* t251273 = array(1); spread(t251273, ({ const Value t251274 = r4_106335; ({ const Value t251275[] = {Value(function(w17951, "", 1, {}, 2))}; invoke(t251274, NM(16), SITE(160802), t251275, uint32_t(1)); }); })); const Value t251273r = invoke(t251272, NM(130), SITE(160803), t251273->a, uint32_t(t251273->n)); keep(t251273); t251273r; }); }), Value(({ Value t251278 = ({ const Value t251276 = low9_106337; ({ const Value t251277[] = {Value(function(w17952, "", 2, {}, 2)), Value(0.0)}; invoke(t251276, NM(132), SITE(160804), t251277, uint32_t(2)); }); }); (num(t251278) / num(lengthOf(low9_106337, SITE(160805)))); }))}); put(t251280, i_106331, t251279); t251279; }); });
}
// spray 151889
Value w17980(const Call& c) { Globals& G = *now_; (void)c;     Value o_106429 = c[0]; Value u_106430 = c[1]; 
(void)({ const Value t251471[] = {o_106429, Value((G.STAND2_5056 - 0.1)), Value(9.0), Value(8.0), TX(1379), TX(1131)}; call(G.pose3_5072, undefined, t251471, uint32_t(6)); });
(void)({ const double t251472 = 0.24; put(o_106429, Value(3.0), Value(t251472)); t251472; });
(void)({ const double t251473 = (-0.26); put(o_106429, Value(6.0), Value(t251473)); t251473; });
(void)({ const double t251474 = ((-18.0) * G.D6_5033); put(o_106429, Value(8.0), Value(t251474)); t251474; });
(void)({ const double t251475 = (G.AN_5052 + 0.05); put(o_106429, Value(7.0), Value(t251475)); t251475; });
(void)({ const Value t251476 = o_106429; const Value t251477 = Value(11.0); const Value t251478 = element(t251476, t251477); const Value t251479 = add(t251478, Value((0.05 * std::sin((num(u_106430) * 2.7))))); put(t251476, t251477, t251479); t251479; });
(void)({ const Value t251480 = o_106429; const Value t251481 = Value(12.0); const Value t251482 = element(t251480, t251481); const Value t251483 = add(t251482, Value((0.06 * std::sin((num(u_106430) * 3.9))))); put(t251480, t251481, t251483); t251483; });
return undefined;
}
// flatDrop 152439
Value w18008(const Call& c) { Globals& G = *now_; (void)c;     Value i_106549 = c[0]; Value at19_106550 = c[1]; 
Value w_106551 = ({ Value t251776 = get(element(G.ART2_708, i_106549), NM(236), SITE(161022)); element(t251776, (truthy(at19_106550) ? (num(lengthOf(get(element(G.ART2_708, i_106549), NM(236), SITE(161023)), SITE(161024))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t251777 = get(w_106551, NM(61), SITE(161025)); (num(t251777) - num(get(w_106551, NM(68), SITE(161026)))); }) - 0.045)));
}
// function 154834
Value w18164(const Call& c) { Globals& G = *now_; (void)c;     Value v_107862 = c[0]; 
return ({ const Value t255742[] = {Value(Jround(num(v_107862))), Value(0.0), Value(255.0)}; call(G.clamp22_5110, undefined, t255742, uint32_t(3)); });
}
// there 155081
Value w18182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1510), SITE(164653))) && less(get(self, NM(152), SITE(164654)), Value(1.0), 3)) && !!truthy(get(self, NM(2261), SITE(164655)))) && !!truthy(get(get(get(self, NM(1510), SITE(164656)), NM(1195), SITE(164657)), NM(1077), SITE(164658)))));
}
// floor 155101
Value w18186(const Call& c) { (void)c;   const Value foot8_107906 = c.fn->held_()[0]; const Value box11_107904 = c.fn->held_()[1];  Value a2_107913 = c[0]; Value b_107914 = c[1]; 
return Value(((less(b_107914, Value(0.06), 0) || less(a2_107913, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t255896 = add(foot8_107906, Value(2.0)); (num(t255896) / num(get(box11_107904, NM(140), SITE(164690)))); }))));
}
// tidy 156377
Value f18320(Value side8_108474) { 
for (Keys t257880(side8_108474); t257880.next();) { Value d_108491 = t257880.now();
{
(void)({ const Value t257881 = element(side8_108474, d_108491); invoke(t257881, NM(2593), SITE(166700), nullptr, uint32_t(0)); });
(void)eraseAt(side8_108474, d_108491);
}
}
return undefined;
}
// side 156575
Value w18352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258210 = c[0]; if (t258210.undef()) t258210 = ({ const Value t258211 = get(self, NM(488), SITE(167030)); ({ const Value t258212[] = {TX(14263)}; invoke(t258211, NM(2586), SITE(167031), t258212, uint32_t(1)); }); }); Value el2_108562 = t258210; Value t258213 = c[1]; if (t258213.undef()) t258213 = get(self, NM(532), SITE(167032)); Value i_108563 = t258213; 
Value p_108564 = ({ const Value t258214 = el2_108562; !truthy(t258214) ? t258214 : f5412(el2_108562, i_108563, made(SHAPE(2531), {Value(50.0), Value(true), Value(function(w18353, "again", 0, {self}, 2))})); });
if (!truthy(p_108564)) {
return undefined;
}
const Value t258215 = p_108564; needObject(t258215); Value x_108565 = get(t258215, NM(7), SITE(167033)); Value k_108566 = get(t258215, NM(152), SITE(167034)); Value w_108567 = get(t258215, NM(4), SITE(167035)); Value h4_108568 = get(t258215, NM(140), SITE(167036)); Value a2_108569 = get(t258215, NM(60), SITE(167037)); Value q2_108570 = get(t258215, NM(779), SITE(167038)); Value l_108571 = get(t258215, NM(117), SITE(167039)); double x02_108572 = ({ double t258216 = ((num(w_108567) - ((num(q2_108570) - num(l_108571)) * num(k_108566))) / 2.0); (t258216 - (num(l_108571) * num(k_108566))); }); double y_108573 = (num(h4_108568) - 19.0); bool ft_108574 = less(get(G.U_21, NM(152), SITE(167040)), Value(1.0), 0);
(void)({ const Value t258217 = get(G.C_30, NM(1629), SITE(167041)); set(x_108565, NM(289), t258217, SITE(167042)); t258217; });
double A3_108576 = (x02_108572 + (num(get(element(get(a2_108569, NM(236), SITE(167043)), 0.0), NM(7), SITE(167044))) * num(k_108566))); double B14_108577 = (x02_108572 + (num(get(({ Value t258218 = get(a2_108569, NM(236), SITE(167045)); element(t258218, (num(lengthOf(get(a2_108569, NM(236), SITE(167046)), SITE(167047))) - 1.0)); }), NM(7), SITE(167048))) * num(k_108566)));
(void)({ const double t258219 = 1.0; set(x_108565, NM(290), Value(t258219), SITE(167049)); t258219; });
if ((B14_108577 > A3_108576)) {
{
(void)({ const Value t258220 = x_108565; invoke(t258220, NM(119), SITE(167050), nullptr, uint32_t(0)); });
for (Walk t258221(listed({Value(A3_108576), Value(B14_108577)})); t258221.next();) { Value p2_108582 = t258221.now();
{
(void)({ const Value t258222 = x_108565; ({ const Value t258223[] = {p2_108582, Value((y_108573 + 3.0))}; invoke(t258222, NM(326), SITE(167051), t258223, uint32_t(2)); }); });
(void)({ const Value t258224 = x_108565; ({ const Value t258225[] = {p2_108582, Value((y_108573 + 14.0))}; invoke(t258224, NM(276), SITE(167052), t258225, uint32_t(2)); }); });
}
}
(void)({ const Value t258226 = x_108565; ({ const Value t258227[] = {Value(A3_108576), Value((y_108573 + 9.0))}; invoke(t258226, NM(326), SITE(167053), t258227, uint32_t(2)); }); });
(void)({ const Value t258228 = x_108565; ({ const Value t258229[] = {Value(B14_108577), Value((y_108573 + 9.0))}; invoke(t258228, NM(276), SITE(167054), t258229, uint32_t(2)); }); });
(void)({ const Value t258230 = x_108565; invoke(t258230, NM(291), SITE(167055), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t258232 = ({ const Value t258231[] = {Value(12.0)}; call(G.F_31, undefined, t258231, uint32_t(1)); }); set(x_108565, NM(26), t258232, SITE(167056)); t258232; });
(void)({ const Value t258233 = TX(11); set(x_108565, NM(31), t258233, SITE(167057)); t258233; });
Value s2_108578 = f18354(({ const Value t258237 = ({ const Value t258234[] = {i_108563}; call(G.base8_5150, undefined, t258234, uint32_t(1)); }); truthy(t258237) ? t258237 : Value(std::fabs(({ Value t258236 = get(({ Value t258235 = get(a2_108569, NM(236), SITE(167058)); element(t258235, (num(lengthOf(get(a2_108569, NM(236), SITE(167059)), SITE(167060))) - 1.0)); }), NM(7), SITE(167061)); (num(t258236) - num(get(element(get(a2_108569, NM(236), SITE(167062)), 0.0), NM(7), SITE(167063)))); }))); }), ft_108574); Value tw_108579 = add(get(({ const Value t258238 = x_108565; ({ const Value t258239[] = {s2_108578}; invoke(t258238, NM(28), SITE(167064), t258239, uint32_t(1)); }); }), NM(29), SITE(167065)), Value(10.0));
if ((B14_108577 > A3_108576)) {
{
(void)({ const Value t258240 = x_108565; ({ const Value t258241[] = {Value((((A3_108576 + B14_108577) / 2.0) - (num(tw_108579) / 2.0))), Value((y_108573 + 2.0)), tw_108579, Value(15.0)}; invoke(t258240, NM(1928), SITE(167066), t258241, uint32_t(4)); }); });
(void)({ const Value t258242 = get(G.C_30, NM(215), SITE(167067)); set(x_108565, NM(27), t258242, SITE(167068)); t258242; });
(void)({ const Value t258243 = x_108565; ({ const Value t258244[] = {s2_108578, Value(((A3_108576 + B14_108577) / 2.0)), Value((y_108573 + 13.0))}; invoke(t258243, NM(33), SITE(167069), t258244, uint32_t(3)); }); });
}
}
(void)({ const Value t258245 = get(G.C_30, NM(215), SITE(167070)); set(x_108565, NM(27), t258245, SITE(167071)); t258245; });
(void)({ const Value t258246 = TX(9); set(x_108565, NM(31), t258246, SITE(167072)); t258246; });
(void)({ const Value t258247 = x_108565; ({ const Value t258248[] = {glue({f18354(({ const Value t258250 = ({ const Value t258249[] = {i_108563}; call(G.long_5149, undefined, t258249, uint32_t(1)); }); truthy(t258250) ? t258250 : lengthOf(a2_108569, SITE(167073)); }), ft_108574), TX(14264)}), Value((num(w_108567) - 4.0)), Value(12.0)}; invoke(t258247, NM(33), SITE(167074), t258248, uint32_t(3)); }); });
(void)({ const Value t258251 = TX(13); set(x_108565, NM(31), t258251, SITE(167075)); t258251; });
Value c2_108580 = element(get(get(self, NM(3876), SITE(167076)), NM(1516), SITE(167077)), i_108563);
if (truthy(get(c2_108580, NM(652), SITE(167078)))) {
(void)({ const Value t258252 = x_108565; ({ const Value t258253[] = {get(c2_108580, NM(652), SITE(167079)), Value(4.0), Value(12.0)}; invoke(t258252, NM(33), SITE(167080), t258253, uint32_t(3)); }); });
}
return undefined;
}
// o 156624
Value w18359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_108597 = c[0]; Value v_108598 = c[1]; 
Value e_108599 = ({ const Value t258329 = get(self, NM(488), SITE(167172)); ({ const Value t258330[] = {glue({TX(14282), k_108597, TX(14283)})}; invoke(t258329, NM(2586), SITE(167173), t258330, uint32_t(1)); }); });
if (truthy(e_108599)) {
(void)({ const Value t258331 = v_108598; set(e_108599, NM(109), t258331, SITE(167174)); t258331; });
}
return undefined;
}
// asked4 156879
Value w18384(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108659 = call(G.friend_5202, undefined, nullptr, uint32_t(0));
return ({ const bool t258431 = (!!truthy(n3_108659) && !G.coming_5200); !t258431 ? Value(t258431) : ({ const Value t258430 = n3_108659; invoke(t258430, NM(1763), SITE(167256), nullptr, uint32_t(0)); }); });
}
// constructor 157537
Value w18423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t258932 = 0.0; set(self, NM(7), Value(t258932), SITE(167748)); t258932; });
return self;
}
// function 159945
Value w18646(const Call& c) { (void)c;      
return null;
}
// function 160248
Value w18710(const Call& c) { (void)c;     Value e_109851 = c[0]; 
return Value((({ double t262589 = ({ double t262586 = ({ bool t262584 = (less(get(e_109851, NM(140), SITE(171263)), Value(900.0), 1) && less(get(e_109851, NM(140), SITE(171264)), Value(1950.0), 0)); (double(t262584) * num(({ const Value t262582 = e_109851; ({ const Value t262583[] = {TX(2057)}; invoke(t262582, NM(81), SITE(171265), t262583, uint32_t(1)); }); }))); }); (t262586 * num(({ Value t262585 = get(e_109851, NM(4086), SITE(171266)); add(t262585, get(e_109851, NM(426), SITE(171267))); }))); }); (t262589 * num(add(Value(0.3), ({ const Value t262587 = e_109851; ({ const Value t262588[] = {Value(250.0), Value(125.0)}; invoke(t262587, NM(652), SITE(171268), t262588, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160257
Value w18718(const Call& c) { Globals& G = *now_; (void)c;     Value e_109859 = c[0]; 
return Value((({ double t262642 = ({ Value t262639 = ({ const Value t262636[] = {e_109859, TX(2108), TX(11888)}; call(G.at16_5367, undefined, t262636, uint32_t(3)); }); (num(t262639) * num(({ Value t262638 = ({ Value t262637 = get(e_109859, NM(426), SITE(171288)); add(t262637, get(e_109859, NM(4086), SITE(171289))); }); add(t262638, Value((0.8 * num(get(e_109859, NM(549), SITE(171290)))))); }))); }); (t262642 * num(({ const Value t262640 = e_109859; ({ const Value t262641[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t262640, NM(652), SITE(171291), t262641, uint32_t(3)); }); }))); }) * 1.5));
}
// function 160300
Value w18758(const Call& c) { Globals& G = *now_; (void)c;     Value e_109899 = c[0]; 
return Value((({ double t262922 = ({ Value t262919 = ({ Value t262916 = ({ const Value t262914[] = {e_109899, TX(2103), TX(14462), TX(13074), TX(14464)}; call(G.at16_5367, undefined, t262914, uint32_t(5)); }); add(t262916, Value((0.5 * num(({ const Value t262915[] = {e_109899, TX(14463), TX(486)}; call(G.at16_5367, undefined, t262915, uint32_t(3)); }))))); }); (num(t262919) * num(({ const Value t262917 = e_109899; ({ const Value t262918[] = {Value((-1.0)), Value(4.0)}; invoke(t262917, NM(624), SITE(171422), t262918, uint32_t(2)); }); }))); }); (t262922 * num(({ const Value t262920 = e_109899; ({ const Value t262921[] = {Value(235.0), Value(95.0)}; invoke(t262920, NM(652), SITE(171423), t262921, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160363
Value w18815(const Call& c) { Globals& G = *now_; (void)c;     Value e_109956 = c[0]; 
return Value((({ Value t263317 = ({ const Value t263314 = e_109956; ({ const Value t263315[] = {TX(486)}; invoke(t263314, NM(81), SITE(171606), t263315, uint32_t(1)); }); }); (num(t263317) * num(({ const Value t263316[] = {e_109956}; call(G.work_5370, undefined, t263316, uint32_t(1)); }))); }) * 0.22));
}
// function 160392
Value w18843(const Call& c) { (void)c;     Value e_109984 = c[0]; 
return Value(({ double t263561 = ({ double t263560 = ({ Value t263557 = ({ const Value t263555 = e_109984; ({ const Value t263556[] = {TX(2057), TX(179), TX(265)}; invoke(t263555, NM(81), SITE(171708), t263556, uint32_t(3)); }); }); (num(t263557) * num(get(e_109984, NM(549), SITE(171709)))); }); (t263560 * num(({ const Value t263558 = e_109984; ({ const Value t263559[] = {Value(345.0), Value(55.0)}; invoke(t263558, NM(652), SITE(171710), t263559, uint32_t(2)); }); }))); }); (t263561 * double(less(get(e_109984, NM(140), SITE(171711)), Value(1800.0), 0))); }));
}
// function 160532
Value w18924(const Call& c) { (void)c;     Value e_110073 = c[0]; 
return Value((({ double t263945 = ({ bool t263942 = less(get(e_110073, NM(140), SITE(171897)), Value(1700.0), 1); (double(t263942) * num(({ const Value t263940 = e_110073; ({ const Value t263941[] = {TX(14450), TX(1969)}; invoke(t263940, NM(81), SITE(171898), t263941, uint32_t(2)); }); }))); }); (t263945 * num(({ const Value t263943 = e_110073; ({ const Value t263944[] = {Value(0.0), Value(6.0)}; invoke(t263943, NM(624), SITE(171899), t263944, uint32_t(2)); }); }))); }) * 1.4));
}
// function 160538
Value w18930(const Call& c) { (void)c;     Value e_110079 = c[0]; 
return Value((({ double t264002 = ({ double t263999 = ({ double t263996 = ({ double t263995 = (equal(get(e_110079, NM(104), SITE(171928)), TX(56)) ? 1.0 : double(equal(get(e_110079, NM(623), SITE(171927)), TX(594)))); (t263995 * num(({ const Value t263993 = e_110079; ({ const Value t263994[] = {TX(14450), TX(179)}; invoke(t263993, NM(81), SITE(171929), t263994, uint32_t(2)); }); }))); }); (t263996 * double(less(get(e_110079, NM(140), SITE(171930)), Value(2350.0), 0))); }); (t263999 * num(({ const Value t263997 = e_110079; ({ const Value t263998[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t263997, NM(652), SITE(171931), t263998, uint32_t(3)); }); }))); }); (t264002 * num(add(({ const Value t264000 = e_110079; ({ const Value t264001[] = {Value((-6.0)), Value(0.0)}; invoke(t264000, NM(624), SITE(171932), t264001, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 160569
Value w18958(const Call& c) { (void)c;     Value e_110107 = c[0]; 
return Value(({ Value t264206 = ({ Value t264203 = ({ const Value t264199 = e_110107; ({ const Value t264200[] = {TX(600), TX(486), TX(13078), TX(179)}; invoke(t264199, NM(81), SITE(172040), t264200, uint32_t(4)); }); }); add(t264203, Value((0.5 * num(({ const Value t264201 = e_110107; ({ const Value t264202[] = {TX(24), TX(1955), TX(618)}; invoke(t264201, NM(81), SITE(172041), t264202, uint32_t(3)); }); }))))); }); (num(t264206) * num(({ const Value t264204 = e_110107; ({ const Value t264205[] = {Value((-1.0)), Value(4.0)}; invoke(t264204, NM(624), SITE(172042), t264205, uint32_t(2)); }); }))); }));
}
// function 160609
Value w18995(const Call& c) { Globals& G = *now_; (void)c;     Value e_110144 = c[0]; 
return Value((({ double t264426 = ({ double t264423 = ({ Value t264420 = ({ const Value t264417 = e_110144; ({ const Value t264418[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t264417, NM(652), SITE(172168), t264418, uint32_t(3)); }); }); (num(t264420) * num(({ const Value t264419[] = {get(e_110144, NM(608), SITE(172169)), Value(22.0), Value(27.0)}; call(G.up4_5387, undefined, t264419, uint32_t(3)); }))); }); (t264423 * num(({ const Value t264421 = e_110144; ({ const Value t264422[] = {Value(4.0), Value(14.0)}; invoke(t264421, NM(624), SITE(172170), t264422, uint32_t(2)); }); }))); }); (t264426 * num(({ const Value t264424 = e_110144; ({ const Value t264425[] = {TX(486), TX(600), TX(2057)}; invoke(t264424, NM(81), SITE(172171), t264425, uint32_t(3)); }); }))); }) * 2.0));
}
// spl 160758
Value w19062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110238 = c[0]; Value x_110239 = c[1]; Value z_110240 = c[2]; Value t264980 = c[3]; if (t264980.undef()) t264980 = Value(0.0); Value h4_110241 = t264980; 
Value e_110242 = get(self, NM(472), SITE(172523)); double d_110243 = Jmax(5.0, Jhypot({(num(x_110239) - num(get(self, NM(1912), SITE(172524)))), num(z_110240), num(h4_110241)})); double low9_110244 = (less(h4_110241, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t264989 = ({ double t264987 = ({ double t264986 = (num(L5_110238) - (20.0 * std::log10(d_110243))); (t264986 - (low9_110244 * Jmin(9.0, (d_110243 * (truthy(({ const Value t264985 = ({ const Value t264981 = get(e_110242, NM(4095), SITE(172525)); ({ const Value t264982[] = {TX(2057)}; invoke(t264981, NM(84), SITE(172526), t264982, uint32_t(1)); }); }); truthy(t264985) ? t264985 : ({ const Value t264983 = get(e_110242, NM(4095), SITE(172527)); ({ const Value t264984[] = {TX(34)}; invoke(t264983, NM(84), SITE(172528), t264984, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t264987 - (truthy(get(e_110242, NM(4097), SITE(172529))) ? (Jmin(7.0, (1.5 + (d_110243 * 0.008))) * low9_110244) : 0.0)); }); (t264989 - (3.0 * num(({ const Value t264988[] = {Value(((num(get(e_110242, NM(505), SITE(172530))) - 4.0) / 8.0))}; call(G.lim4_5386, undefined, t264988, uint32_t(1)); })))); }));
}
// function 161742
Value w19175(const Call& c) { (void)c;   const Value late3_110682 = c.fn->held_()[0];  Value k2_110697 = c[0]; 
return Value(!truthy(({ const Value t266709 = late3_110682; ({ const Value t266710[] = {k2_110697}; invoke(t266709, NM(443), SITE(174158), t266710, uint32_t(1)); }); })));
}
// take3 162785
static Sleeper g19292(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_111143 = c.fn->held_()[0]; Box* first4_111145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who3_111150 = c[0]; Value file2_111151 = c[1]; Value clips2_111152 = c[2]; Value rate_111153 = c[3]; 
Value raw_111154 = (co_await Wait{({ const Value t268237 = ({ const Value t268236[] = {f19291(file2_111151)}; call(global(NM(1329), SITE(175642)), undefined, t268236, uint32_t(1)); }); ({ const Value t268238[] = {Value(function(w19293, "", 1, {file2_111151}, 2))}; invoke(t268237, NM(1340), SITE(175643), t268238, uint32_t(1)); }); })});
if (!truthy(call(on14_111143, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_111155 = Value(object());
if (truthy(first4_111145->v)) {
(void)({ const Value t268239 = Value(object()); set(self, NM(296), t268239, SITE(175644)); t268239; });
}
Value g_111156 = ({ const Value t268241 = get(self, NM(296), SITE(175645)); const Value t268242 = who3_111150; Value t268240 = element(t268241, t268242); if (!truthy(t268240)) { t268240 = Value(object()); put(t268241, t268242, t268240); } t268240; });
for (Walk t268243(clips2_111152); t268243.next();) { const Value t268244 = listOf(t268243.now()); Value id_111158 = element(t268244, 0.0); const Value t268245 = listOf(element(t268244, 1.0)); Value s2_111159 = element(t268245, 0.0); Value len3_111160 = element(t268245, 1.0); Value t268246 = element(t268245, 2.0); if (t268246.undef()) t268246 = Value(1.0); Value rank_111161 = t268246; Value t268247 = element(t268245, 3.0); if (t268247.undef()) t268247 = TX(2581); Value mood_111162 = t268247; Value t268248 = element(t268245, 4.0); if (t268248.undef()) t268248 = Value(0.2); Value wild3_111163 = t268248; Value t268249 = element(t268245, 5.0); if (t268249.undef()) t268249 = Value(0.0); Value part3_111164 = t268249;
{
Value dot4_111165 = ({ const Value t268250 = id_111158; ({ const Value t268251[] = {TX(2884)}; invoke(t268250, NM(230), SITE(175646), t268251, uint32_t(1)); }); }); Value grp_111166 = (less(dot4_111165, Value(0.0), 1) ? ({ const Value t268252 = id_111158; ({ const Value t268253[] = {Value(0.0), dot4_111165}; invoke(t268252, NM(74), SITE(175647), t268253, uint32_t(2)); }); }) : id_111158);
(void)({ Value t268255 = add(add(who3_111150, TX(115)), id_111158); ({ const Value t268254 = listed({s2_111159, len3_111160}); put(map_111155, t268255, t268254); t268254; }); });
(void)({ const Value t268259 = ({ const Value t268257 = g_111156; const Value t268258 = grp_111166; Value t268256 = element(t268257, t268258); if (!truthy(t268256)) { t268256 = Value(array()); put(t268257, t268258, t268256); } t268256; }); ({ const Value t268260[] = {made(SHAPE(2656), {add(add(who3_111150, TX(115)), id_111158), id_111158, len3_111160, mood_111162, wild3_111163, rank_111161, Value(!truthy(part3_111164))})}; invoke(t268259, NM(2), SITE(175648), t268260, uint32_t(1)); }); });
}
}
(void)({ const Value t268261 = get(self, NM(140), SITE(175649)); ({ const Value t268262[] = {TX(14559), made(SHAPE(2657), {get(raw_111154, NM(4172), SITE(175650)), map_111155, rate_111153, first4_111145->v})}; invoke(t268261, NM(2539), SITE(175651), t268262, uint32_t(2)); }); });
(void)(first4_111145->v = Value(false));
co_return undefined;
}
Value w19292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162855
Value w19312(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t268380 = listOf(c[0]); Value q2_111216 = element(t268380, 0.0); Value n3_111217 = element(t268380, 1.0); 
return listed({q2_111216, (truthy(element(q2_111216, 4.0)) ? ({ const Value t268381 = self; invoke(t268381, NM(1391), SITE(175728), nullptr, uint32_t(0)); }) : add(n3_111217, Value((num(({ const Value t268382 = self; invoke(t268382, NM(1391), SITE(175729), nullptr, uint32_t(0)); })) * 0.15))))});
}
// function 162929
Value w19335(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_111284 = c[0]; 
return ({ const Value t268601 = ({ const Value t268599 = G.ONCE3_5436; ({ const Value t268600[] = {w_111284}; invoke(t268599, NM(84), SITE(175878), t268600, uint32_t(1)); }); }); !truthy(t268601) ? t268601 : element(get(get(self, NM(892), SITE(175879)), NM(806), SITE(175880)), w_111284); });
}
// X 163138
Value w19381(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_111387 = c[0]; 
return ({ Value t268852 = get(self, NM(331), SITE(176074)); add(t268852, Value((num(m3_111387) * num(get(get(self, NM(296), SITE(176075)), NM(152), SITE(176076)))))); });
}
// stand 163658
Value w19415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111601 = c[0]; Value c2_111602 = c[1]; Value B14_111603 = c[2]; Value k_111604 = c[3]; Value box11_111605 = c[4]; Value foot8_111606 = c[5]; 
(void)({ const Value t269550[] = {c2_111602, B14_111603, Value((0.6 * num(k_111604)))}; call(foot8_111606, undefined, t269550, uint32_t(3)); });
(void)({ const Value t269551 = G.DARK16_5449; set(x_111601, NM(289), t269551, SITE(176706)); t269551; });
(void)({ const double t269552 = Jmax(1.5, (0.06 * num(k_111604))); set(x_111601, NM(290), Value(t269552), SITE(176707)); t269552; });
(void)({ const Value t269553 = x_111601; invoke(t269553, NM(119), SITE(176708), nullptr, uint32_t(0)); });
(void)({ const Value t269554 = x_111601; ({ const Value t269555[] = {Value((num(c2_111602) - (0.5 * num(k_111604)))), Value((num(B14_111603) - (0.05 * num(k_111604))))}; invoke(t269554, NM(326), SITE(176709), t269555, uint32_t(2)); }); });
(void)({ const Value t269556 = x_111601; ({ const Value t269557[] = {add(c2_111602, Value((0.5 * num(k_111604)))), Value((num(B14_111603) - (0.05 * num(k_111604))))}; invoke(t269556, NM(276), SITE(176710), t269557, uint32_t(2)); }); });
(void)({ const Value t269558 = x_111601; ({ const Value t269559[] = {add(c2_111602, Value((0.4 * num(k_111604)))), Value((num(B14_111603) - (0.05 * num(k_111604))))}; invoke(t269558, NM(326), SITE(176711), t269559, uint32_t(2)); }); });
(void)({ const Value t269560 = x_111601; ({ const Value t269561[] = {add(c2_111602, Value((0.4 * num(k_111604)))), Value((num(B14_111603) - (0.85 * num(k_111604))))}; invoke(t269560, NM(276), SITE(176712), t269561, uint32_t(2)); }); });
(void)({ const Value t269562 = x_111601; ({ const Value t269563[] = {add(c2_111602, Value((0.28 * num(k_111604)))), Value((num(B14_111603) - (0.85 * num(k_111604))))}; invoke(t269562, NM(276), SITE(176713), t269563, uint32_t(2)); }); });
(void)({ const Value t269564 = x_111601; invoke(t269564, NM(291), SITE(176714), nullptr, uint32_t(0)); });
(void)({ const Value t269565 = G.INK8_5445; set(x_111601, NM(27), t269565, SITE(176715)); t269565; });
for (Walk t269566(listed({Value((-0.48)), Value(0.48)})); t269566.next();) { Value d_111607 = t269566.now();
{
(void)({ const Value t269567 = x_111601; invoke(t269567, NM(119), SITE(176716), nullptr, uint32_t(0)); });
(void)({ const Value t269568 = x_111601; ({ const Value t269569[] = {add(c2_111602, Value((num(d_111607) * num(k_111604)))), Value((num(B14_111603) - (0.03 * num(k_111604)))), Value((0.05 * num(k_111604))), Value(0.0), Value(G.TAU66_5443)}; invoke(t269568, NM(275), SITE(176717), t269569, uint32_t(5)); }); });
(void)({ const Value t269570 = x_111601; invoke(t269570, NM(204), SITE(176718), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269571[] = {Value((num(c2_111602) - (0.45 * num(k_111604)))), Value((num(B14_111603) - (1.02 * num(k_111604)))), Value((0.74 * num(k_111604))), Value((0.34 * num(k_111604))), TX(4203), G.INK8_5445, Value(0.9), Value(1.0)}; call(box11_111605, undefined, t269571, uint32_t(8)); });
(void)({ const Value t269572[] = {Value((num(c2_111602) - (0.42 * num(k_111604)))), Value((num(B14_111603) - (0.68 * num(k_111604)))), Value((0.66 * num(k_111604))), Value((0.13 * num(k_111604))), TX(4224), G.INK8_5445, Value(0.8), Value(1.5)}; call(box11_111605, undefined, t269572, uint32_t(8)); });
(void)({ const Value t269573[] = {Value((num(c2_111602) - (0.43 * num(k_111604)))), Value((num(B14_111603) - (1.17 * num(k_111604)))), Value((0.7 * num(k_111604))), Value((0.15 * num(k_111604))), TX(1836), G.INK8_5445, Value(0.8), Value(1.5)}; call(box11_111605, undefined, t269573, uint32_t(8)); });
{ double n3_111608 = 0.0;
for (; (n3_111608 < 6.0); (n3_111608 = (n3_111608 + 1.0))) {
{
(void)({ const Value t269575 = TX(1867); set(x_111601, NM(27), t269575, SITE(176719)); t269575; });
(void)({ const Value t269576 = x_111601; ({ const Value t269577[] = {Value(({ double t269578 = (num(c2_111602) - (0.38 * num(k_111604))); (t269578 + ((n3_111608 * 0.115) * num(k_111604))); })), Value((num(B14_111603) - (1.23 * num(k_111604)))), Value((0.035 * num(k_111604))), Value((0.06 * num(k_111604)))}; invoke(t269576, NM(46), SITE(176720), t269577, uint32_t(4)); }); });
}
} }
(void)({ const Value t269579 = TX(1836); set(x_111601, NM(27), t269579, SITE(176721)); t269579; });
(void)({ const Value t269580 = G.INK8_5445; set(x_111601, NM(289), t269580, SITE(176722)); t269580; });
(void)({ const Value t269581 = x_111601; invoke(t269581, NM(119), SITE(176723), nullptr, uint32_t(0)); });
(void)({ const Value t269582 = x_111601; ({ const Value t269583[] = {Value((num(c2_111602) - (0.47 * num(k_111604)))), Value((num(B14_111603) - (0.78 * num(k_111604)))), Value((0.1 * num(k_111604))), Value(0.0), Value(G.TAU66_5443)}; invoke(t269582, NM(275), SITE(176724), t269583, uint32_t(5)); }); });
(void)({ const Value t269584 = x_111601; invoke(t269584, NM(204), SITE(176725), nullptr, uint32_t(0)); });
(void)({ const Value t269585 = x_111601; invoke(t269585, NM(291), SITE(176726), nullptr, uint32_t(0)); });
return undefined;
}
// function 163728
Value w19421(const Call& c) { (void)c;     Value q2_111650 = c[0]; Value n3_111651 = c[1]; 
return listed({Value((num(n3_111651) * 100.0)), q2_111650});
}
// ask 166721
Value w19693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_113082 = get(self, NM(2537), SITE(180253));
Value a2_113083 = Value(0.0);
for (Keys t273492(W9_113082); t273492.next();) { Value k_113084 = t273492.now();
(void)(a2_113083 = ({ Value t273493 = a2_113083; add(t273493, element(W9_113082, k_113084)); }));
}
(void)(a2_113083 = ({ const Value t273494[] = {a2_113083, Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273494, uint32_t(3)); }));
return ({ const Value t273495 = (truthy(get(get(self, NM(3870), SITE(180254)), NM(2641), SITE(180255))) ? a2_113083 : Value((-num(a2_113083)))); truthy(t273495) ? t273495 : Value(0.0); });
}
// horn 168133
Value w19815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_113611 = c[0]; 
if (truthy(({ const Value t275463 = ({ const Value t275462 = on14_113611; !truthy(t275462) ? t275462 : Value(!truthy(get(self, NM(2644), SITE(182262)))); }); !truthy(t275463) ? t275463 : get(self, NM(515), SITE(182263)); }))) {
(void)({ Value t275464 = get(self, NM(515), SITE(182264)); f2275(t275464, (truthy(get(self, NM(65), SITE(182265))) ? 1.0 : 0.0)); });
}
(void)({ const bool t275465 = !!truthy(on14_113611); set(self, NM(2644), Value(t275465), SITE(182266)); t275465; });
return undefined;
}
// function 169514
Value w19941(const Call& c) { (void)c;   const Value n3_114307 = c.fn->held_()[0];  Value k_114308 = c[0]; 
return glue({TX(3000), Value(((num(k_114308) * 6.0) + 1.0)), TX(2988), Value((15.0 - (3.4 * num(k_114308)))), TX(14791), Value((6.0 + (3.4 * num(k_114308)))), TX(14792), (less(k_114308, n3_114307, 2) ? TX(6169) : TX(14793)), TX(3002)});
}
// up6 169580
Value w19959(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_114315 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_114342 = c[0]; 
if ((!truthy(f3_114315->v) || ({ Value t277880 = get(e_114342, NM(2575), SITE(185002)); !equal(t277880, get(f3_114315->v, NM(80), SITE(185003))); }))) {
return undefined;
}
Value q2_114343 = f3_114315->v; Value a2_114344 = get(self, NM(1576), SITE(185004));
(void)(f3_114315->v = null);
(void)({ const Value t277881 = ({ 0.0; undefined; }); set(self, NM(1576), t277881, SITE(185005)); t277881; });
if (!truthy(get(q2_114343, NM(220), SITE(185006)))) {
return undefined;
}
double d_114345 = (num(a2_114344) - num(get(q2_114343, NM(81), SITE(185007)))); double fast_114346 = ((((std::fabs(num(get(q2_114343, NM(296), SITE(185008)))) > 0.35) && (({ Value t277883 = ({ const Value t277882 = global(NM(218), SITE(185009)); invoke(t277882, NM(219), SITE(185010), nullptr, uint32_t(0)); }); (num(t277883) - num(get(q2_114343, NM(174), SITE(185011)))); }) < 120.0)) && !(Jsign(num(get(q2_114343, NM(296), SITE(185012)))) == Jsign(d_114345))) ? Jsign(d_114345) : 0.0);
(void)({ const Value t277884 = a2_114344; set(self, NM(81), t277884, SITE(185013)); t277884; });
(void)({ const Value t277885 = self; ({ const Value t277886[] = {Value(({ double t277888 = Jround(num(get(q2_114343, NM(81), SITE(185014)))); (t277888 + ({ const double t277887 = fast_114346; truthy(t277887) ? t277887 : ((std::fabs(d_114345) > 0.4) ? Jsign(d_114345) : 0.0); })); }))}; invoke(t277885, NM(1136), SITE(185015), t277886, uint32_t(1)); }); });
(void)({ const Value t277889[] = {Value(function(w19960, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(223), SITE(185016)), undefined, t277889, uint32_t(2)); });
return undefined;
}
// function 171197
Value w20095(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_114928 = c.fn->held_()[0]; Box* n3_114929 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t279817[] = {seed2_114928, Value(513.0), (n3_114929->v = Value((num(n3_114929->v) + 1.0)))}; call(G.hash_268, undefined, t279817, uint32_t(3)); });
}
// none 172327
Value w20182(const Call& c) { (void)c;      
return TX(15081);
}
// tease 172577
Value w20258(const Call& c) { (void)c;      
return TX(15402);
}
// with 172999
Value w20379(const Call& c) { (void)c;      
return made(SHAPE(2814), {TX(15874)});
}
// function 173073
Value w20402(const Call& c) { (void)c;     Value x_115358 = c[0]; 
return get(get(x_115358, NM(116), SITE(187875)), NM(2233), SITE(187876));
}
// row7 173611
Value w20454(const Call& c) { (void)c;     Value good2_115430 = c[0]; Value tired2_115431 = c[1]; Value eng_115432 = c[2]; Value box11_115433 = c[3]; Value clu_115434 = c[4]; Value tur_115435 = c[5]; Value tyre4_115436 = c[6]; Value tier2_115437 = c[7]; Value year_115438 = c[8]; Value kind3_115439 = c[9]; Value own9_115440 = c[10]; Value wear5_115441 = c[11]; Value fd_115442 = c[12]; Value gain2_115443 = c[13]; 
return made(SHAPE(2816), {good2_115430, tired2_115431, eng_115432, box11_115433, clu_115434, tur_115435, tyre4_115436, tier2_115437, year_115438, kind3_115439, own9_115440, wear5_115441, fd_115442, gain2_115443});
}
// function 173954
Value w20520(const Call& c) { (void)c;     Value l_115560 = c[0]; 
return get(l_115560, NM(2105), SITE(188099));
}
// ok 174537
Value w20667(const Call& c) { (void)c;     Value s2_115760 = c[0]; 
return Value((less(get(s2_115760, NM(2136), SITE(188376)), Value(3.0), 1) && looseEqual(get(get(s2_115760, NM(2158), SITE(188377)), NM(2327), SITE(188378)), null)));
}
// ok 174538
Value w20670(const Call& c) { (void)c;     Value s2_115761 = c[0]; 
return ({ const Value t281158 = get(s2_115761, NM(1516), SITE(188379)); ({ const Value t281159[] = {Value(function(w20671, "", 1, {s2_115761}, 2))}; invoke(t281158, NM(73), SITE(188380), t281159, uint32_t(1)); }); });
}
// function 174540
Value w20679(const Call& c) { (void)c;     Value x_115766 = c[0]; 
return Value(!truthy(get(x_115766, NM(833), SITE(188395))));
}
// function 174681
Value w20707(const Call& c) { (void)c;   const Value id_115799 = c.fn->held_()[0];  Value x_115801 = c[0]; 
return Value(({ Value t281243 = get(x_115801, NM(80), SITE(188447)); equal(t281243, Value(num(id_115799))); }));
}
// skyText 175523
Value w20822(const Call& c) { (void)c;     Value e_116113 = c[0]; 
return (equal(({ Value t282468; t282468 = ({ const Value t282469 = get(e_116113, NM(544), SITE(189385)); if (t282469.none()) goto L282467; get(t282469, NM(542), SITE(189386)); }); L282467: t282468; }), TX(3557)) ? TX(16256) : (equal(({ Value t282465; t282465 = ({ const Value t282466 = get(e_116113, NM(544), SITE(189383)); if (t282466.none()) goto L282464; get(t282466, NM(542), SITE(189384)); }); L282464: t282465; }), TX(3558)) ? TX(16257) : TX(2)));
}
// kms 176601
Value w20874(const Call& c) { (void)c;     Value v_116225 = c[0]; 
return glue({({ const Value t282698 = Value((less(v_116225, Value(20.0), 0) ? (Jround((num(v_116225) * 10.0)) / 10.0) : Jround(num(v_116225)))); ({ const Value t282699[] = {TX(2044)}; invoke(t282698, NM(1585), SITE(189616), t282699, uint32_t(1)); }); }), TX(2039)});
}
// function 176723
Value w20934(const Call& c) { (void)c;     Value x_116359 = c[0]; 
return element(x_116359, 1.0);
}
// season 176725
Value w20935(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116360 = c[0]; 
Value o_116361 = get(s2_116360, NM(159), SITE(190311)); Value k_116362 = ({ const Value t283382 = ({ const Value t283380 = ({ const Value t283378 = global(NM(50), SITE(190312)); ({ const Value t283379[] = {get(o_116361, NM(2179), SITE(190313))}; invoke(t283378, NM(71), SITE(190314), t283379, uint32_t(1)); }); }); ({ const Value t283381[] = {Value(function(w20936, "", 1, {}, 2))}; invoke(t283380, NM(70), SITE(190315), t283381, uint32_t(1)); }); }); ({ const Value t283383[] = {Value(function(w20937, "", 2, {}, 2))}; invoke(t283382, NM(78), SITE(190316), t283383, uint32_t(1)); }); }); Value c2_116363 = element(get(s2_116360, NM(1516), SITE(190317)), 0.0);
return made(SHAPE(2882), {TX(14687), (truthy(lengthOf(get(o_116361, NM(107), SITE(190318)), SITE(190319))) ? TX(16507) : TX(2)), (truthy(get(o_116361, NM(2396), SITE(190321))) ? TX(16508) : glue({TX(16509), get(o_116361, NM(652), SITE(190320))})), ({ Value t283388 = (truthy(get(o_116361, NM(2396), SITE(190322))) ? TX(16510) : TX(2)); add(t283388, ({ const Value t283386 = ({ const Value t283384 = get(o_116361, NM(210), SITE(190323)); ({ const Value t283385[] = {Value(function(w20938, "", 1, {o_116361}, 2))}; invoke(t283384, NM(70), SITE(190324), t283385, uint32_t(1)); }); }); ({ const Value t283387[] = {TX(67)}; invoke(t283386, NM(17), SITE(190325), t283387, uint32_t(1)); }); })); }), ({ Arr* t283389 = array(2); spread(t283389, ({ const Value t283390 = k_116362; ({ const Value t283391[] = {Value(function(w20939, "", 1, {}, 2))}; invoke(t283390, NM(16), SITE(190326), t283391, uint32_t(1)); }); })); t283389->push(listed({TX(16511), ({ const Value t283392[] = {({ const Value t283393[] = {({ const Value t283394 = k_116362; ({ const Value t283395[] = {Value(function(w20940, "", 1, {}, 2))}; invoke(t283394, NM(16), SITE(190327), t283395, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t283393, uint32_t(1)); })}; call(G.money_5756, undefined, t283392, uint32_t(1)); })})); Value{t283389}; }), listed({made(SHAPE(850), {TX(16512), TX(16513), listed({({ const Value t283396[] = {TX(16514), listed({TX(4372), TX(1080)}), made(SHAPE(2883), {Value(G.WINTERPAY_5817), Value(true)})}; call(G.ch_6013, undefined, t283396, uint32_t(3)); }), ({ const Value t283397[] = {TX(16515), listed({TX(4372), TX(16516)}), made(SHAPE(855), {(truthy(({ const Value t283403 = get(s2_116360, NM(1516), SITE(190331)); ({ const Value t283404[] = {Value(function(w20941, "", 1, {}, 2))}; invoke(t283403, NM(73), SITE(190332), t283404, uint32_t(1)); }); })) ? ({ const Value t283398[] = {element(({ const Value t283401 = ({ const Value t283399 = get(s2_116360, NM(1516), SITE(190328)); ({ const Value t283400[] = {Value(function(w20942, "", 1, {}, 2))}; invoke(t283399, NM(70), SITE(190329), t283400, uint32_t(1)); }); }); ({ const Value t283402[] = {Value(function(w20943, "", 2, {}, 2))}; invoke(t283401, NM(78), SITE(190330), t283402, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5993, undefined, t283398, uint32_t(1)); }) : Value(0.0)), TX(16517), (truthy(({ const Value t283405 = get(s2_116360, NM(1516), SITE(190333)); ({ const Value t283406[] = {Value(function(w20944, "", 1, {}, 2))}; invoke(t283405, NM(73), SITE(190334), t283406, uint32_t(1)); }); })) ? TX(2) : TX(3923))})}; call(G.ch_6013, undefined, t283397, uint32_t(3)); }), ({ const Value t283407[] = {TX(16518), listed({TX(4372), TX(579)}), made(SHAPE(855), {Value(G.SOUTH3_5818), glue({TX(16519), Value(Jround((num(get(({ const Value t283408[] = {s2_116360}; call(G.southern_5994, undefined, t283408, uint32_t(1)); }), NM(124), SITE(190335))) * 100.0))), TX(16520), ({ const Value t283409[] = {get(({ const Value t283410[] = {s2_116360}; call(G.southern_5994, undefined, t283410, uint32_t(1)); }), NM(1085), SITE(190336))}; call(G.money_5756, undefined, t283409, uint32_t(1)); }), TX(16521)}), (truthy(({ const Value t283411 = get(s2_116360, NM(1516), SITE(190337)); ({ const Value t283412[] = {Value(function(w20945, "", 1, {}, 2))}; invoke(t283411, NM(73), SITE(190338), t283412, uint32_t(1)); }); })) ? TX(2) : TX(3926))})}; call(G.ch_6013, undefined, t283407, uint32_t(3)); })})})})});
}
// paint 176790
Value w20986(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116446 = c[0]; Value id_116447 = c[1]; 
Value c2_116448 = ({ const Value t283826[] = {s2_116446, id_116447}; call(G.own8_5871, undefined, t283826, uint32_t(2)); });
if (!truthy(c2_116448)) {
return ({ const Value t283827 = G.V4_6021; ({ const Value t283828[] = {s2_116446}; invoke(t283827, NM(2343), SITE(190755), t283828, uint32_t(1)); }); });
}
Value now5_116449 = ({ const Value t283829[] = {c2_116448}; call(G.coatOf2_5846, undefined, t283829, uint32_t(1)); });
return made(SHAPE(2899), {TX(528), TX(16620), glue({({ const Value t283830[] = {get(c2_116448, NM(532), SITE(190756))}; call(G.The_5778, undefined, t283830, uint32_t(1)); }), TX(16048), ({ const Value t283832 = get(({ const Value t283831[] = {get(c2_116448, NM(532), SITE(190757)), now5_116449}; call(G.paintOf_378, undefined, t283831, uint32_t(2)); }), NM(126), SITE(190758)); invoke(t283832, NM(2208), SITE(190759), nullptr, uint32_t(0)); }), TX(16621)}), get(c2_116448, NM(532), SITE(190760)), now5_116449, listed({TX(609), get(c2_116448, NM(80), SITE(190761))}), listed({made(SHAPE(2900), {get(c2_116448, NM(532), SITE(190762)), TX(16622), ({ const Value t283834 = ({ Value t283833 = G.PAINTS_371; element(t283833, get(c2_116448, NM(532), SITE(190763))); }); ({ const Value t283835[] = {Value(function(w20988, "", 2, {c2_116448, now5_116449, s2_116446}, 2))}; invoke(t283834, NM(16), SITE(190764), t283835, uint32_t(1)); }); })}), made(SHAPE(2900), {get(c2_116448, NM(532), SITE(190765)), TX(16623), ({ const Value t283838 = ({ const Value t283836 = global(NM(50), SITE(190766)); ({ const Value t283837[] = {G.WILD_374}; invoke(t283836, NM(71), SITE(190767), t283837, uint32_t(1)); }); }); ({ const Value t283839[] = {Value(function(w20989, "", 1, {c2_116448, now5_116449, s2_116446}, 2))}; invoke(t283838, NM(16), SITE(190768), t283839, uint32_t(1)); }); })}), made(SHAPE(2900), {get(c2_116448, NM(532), SITE(190769)), TX(16624), ({ const Value t283840 = G.PLAIN2_376; ({ const Value t283841[] = {Value(function(w20990, "", 1, {c2_116448, now5_116449, s2_116446}, 2))}; invoke(t283840, NM(16), SITE(190770), t283841, uint32_t(1)); }); })})})});
}
// pass 177040
Value w21075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116628 = c[0]; Value res_116629 = c[1]; 
(void)({ const bool t284397 = true; set(r4_116628, NM(2251), Value(t284397), SITE(191419)); t284397; });
(void)({ const Value t284400 = ({ const Value t284398 = r4_116628; ({ const Value t284399[] = {res_116629}; invoke(t284398, NM(862), SITE(191420), t284399, uint32_t(1)); }); }); set(r4_116628, NM(1339), t284400, SITE(191421)); t284400; });
return undefined;
}
// still 177934
Value w21173(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_8382;
}
// cups 179113
Value w21313(const Call& c) { (void)c;     Value p_117177 = c[0]; Value V5_117178 = c[1]; Value P15_117179 = c[2]; Value s2_117180 = c[3]; 
Value n3_117181 = ({ const Value t285849 = get(s2_117180, NM(3463), SITE(192873)); !t285849.none() ? t285849 : Value(2.0); }); Value q2_117182 = ({ const Value t285850 = listed({listed({TX(4255), Value(0.68), Value(0.205)}), listed({TX(4252), Value(0.16), Value((-0.01))}), listed({TX(4250), Value(1.04), Value(0.735)}), listed({TX(4256), Value(0.76), Value(0.65)}), listed({TX(4251), Value(0.3), Value(0.5)})}); ({ const Value t285851[] = {Value(0.0), n3_117181}; invoke(t285850, NM(74), SITE(192874), t285851, uint32_t(2)); }); });
for (Walk t285852(q2_117182); t285852.next();) { const Value t285853 = listOf(t285852.now()); Value id_117183 = element(t285853, 0.0); Value a2_117184 = element(t285853, 1.0); Value b_117185 = element(t285853, 2.0);
{
Value t_117186 = element(get(P15_117179, NM(81), SITE(192875)), id_117183);
if (truthy(t_117186)) {
(void)({ const Value t285854 = p_117177; ({ const Value t285855[] = {({ const Value t285856 = V5_117178; ({ const Value t285857[] = {add(get(t_117186, NM(7), SITE(192876)), a2_117184)}; invoke(t285856, NM(481), SITE(192877), t285857, uint32_t(1)); }); }), Value(({ Value t285859 = get(V5_117178, NM(456), SITE(192878)); (num(t285859) - ({ Value t285858 = add(get(t_117186, NM(8), SITE(192879)), b_117185); (num(t285858) * num(get(V5_117178, NM(152), SITE(192880)))); })); })), Value(function(w21314, "", 1, {q2_117182, id_117183}, 2))}; invoke(t285854, NM(81), SITE(192881), t285855, uint32_t(3)); }); });
}
}
}
return undefined;
}
// mixc16 179208
Value w21330(const Call& c) { (void)c;     Value a2_117234 = c[0]; Value b_117235 = c[1]; Value u_117236 = c[2]; 
return ({ const Value t286010 = a2_117234; ({ const Value t286011[] = {Value(function(w21331, "", 2, {b_117235, u_117236}, 2))}; invoke(t286010, NM(16), SITE(192961), t286011, uint32_t(1)); }); });
}
// function 179716
Value w21440(const Call& c) { (void)c;      
return Value(1.0);
}
// HIGH 179730
Value w21448(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH10_6198);
}
// function 180210
Value w21509(const Call& c) { (void)c;     Value p_117582 = c[0]; 
return ({ const Value t286866 = p_117582; ({ const Value t286867[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16989), Value(0.0)}; invoke(t286866, NM(472), SITE(193673), t286867, uint32_t(6)); }); });
}
// at 181214
Value w21644(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117924 = c.fn->held_()[0]; const Value t0_117927 = c.fn->held_()[1]; const Value P15_117923 = c.fn->held_()[2];  Value t_117928 = c[0]; 
return made(SHAPE(2943), {({ const Value t287906 = w_117924; ({ const Value t287907[] = {t_117928}; invoke(t287906, NM(81), SITE(194428), t287907, uint32_t(1)); }); }), made(SHAPE(2969), {Value((truthy(({ const Value t287908[] = {t_117928, Value(1.6), add(t0_117927, Value(2.8))}; call(G.on6_6195, undefined, t287908, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t287911 = ({ const Value t287909[] = {t_117928, Value(1.2), Value(1.6)}; call(G.on6_6195, undefined, t287909, uint32_t(3)); }); truthy(t287911) ? t287911 : ({ const Value t287910[] = {t_117928, add(t0_117927, Value(2.5)), add(t0_117927, Value(2.8))}; call(G.on6_6195, undefined, t287910, uint32_t(3)); }); })}), (truthy(({ const Value t287912[] = {t_117928, add(t0_117927, Value(0.4)), add(t0_117927, Value(2.6))}; call(G.on6_6195, undefined, t287912, uint32_t(3)); })) ? listed({Value(function(w21645, "", 1, {P15_117923}, 2))}) : Value(array()))});
}
// function 181246
Value w21656(const Call& c) { (void)c;     Value c2_117955 = c[0]; 
return Value((less(get(c2_117955, NM(633), SITE(194484)), Value(21.0), 1) || less(get(c2_117955, NM(633), SITE(194485)), Value(5.0), 0)));
}
// function 181501
Value w21691(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118030 = c[0]; 
(void)({ const Value t288270 = p3_118030; ({ const Value t288271[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t288270, NM(239), SITE(194617), t288271, uint32_t(3)); }); });
{ double n3_118031 = 0.0;
for (; (n3_118031 < 3.0); (n3_118031 = (n3_118031 + 1.0))) {
{
(void)({ const Value t288273 = p3_118030; ({ const Value t288274[] = {Value((-0.3)), Value((n3_118031 * 0.22)), Value(0.6), Value(0.21), TX(1916), G.INK14_6241, Value(0.08)}; invoke(t288273, NM(61), SITE(194618), t288274, uint32_t(7)); }); });
(void)({ const Value t288275 = p3_118030; ({ const Value t288276[] = {Value((-0.3)), Value(((n3_118031 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_118031) & i32(1.0))) ? TX(5818) : TX(4749)), Value(0.0)}; invoke(t288275, NM(61), SITE(194619), t288276, uint32_t(6)); }); });
(void)({ const Value t288277 = p3_118030; ({ const Value t288278[] = {Value((-0.13)), Value(((n3_118031 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_118031) & i32(1.0))) ? TX(4749) : TX(5818)), Value(0.0)}; invoke(t288277, NM(61), SITE(194620), t288278, uint32_t(6)); }); });
}
} }
(void)({ const Value t288279 = p3_118030; ({ const Value t288280[] = {TX(17177), Value(0.0), TX(1916), Value(0.05)}; invoke(t288279, NM(473), SITE(194621), t288280, uint32_t(4)); }); });
return undefined;
}
// function 183258
Value w21827(const Call& c) { (void)c;     Value l_118420 = c[0]; 
return listed({element(l_118420, 0.0), l_118420});
}
// function 183452
Value w21887(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118568 = c[0]; 
const Value t289366 = c2_118568; needObject(t289366); Value P15_118569 = get(t289366, NM(892), SITE(195361)); Value G23_118570 = get(t289366, NM(678), SITE(195362)); Value x_118571 = add(get(P15_118569, NM(186), SITE(195363)), Value(0.7)); Value w_118572 = ({ const Value t289367[] = {TX(3161), get(P15_118569, NM(690), SITE(195364))}; construct(G.Way2_6083, t289367, uint32_t(2)); });
(void)({ const Value t289370 = ({ const Value t289368 = w_118572; ({ const Value t289369[] = {x_118571}; invoke(t289368, NM(1136), SITE(195365), t289369, uint32_t(1)); }); }); ({ const Value t289371[] = {Value((-1.0))}; invoke(t289370, NM(169), SITE(195366), t289371, uint32_t(1)); }); });
Value t0_118573 = get(w_118572, NM(174), SITE(195367));
(void)({ const Value t289378 = ({ const Value t289376 = ({ const Value t289374 = ({ const Value t289372 = w_118572; ({ const Value t289373[] = {TX(1142), Value(3.4), made(SHAPE(185), {TX(1231), TX(798)})}; invoke(t289372, NM(1140), SITE(195368), t289373, uint32_t(3)); }); }); ({ const Value t289375[] = {TX(1213), Value(1.8)}; invoke(t289374, NM(1140), SITE(195369), t289375, uint32_t(2)); }); }); ({ const Value t289377[] = {get(P15_118569, NM(690), SITE(195370))}; invoke(t289376, NM(1136), SITE(195371), t289377, uint32_t(1)); }); }); invoke(t289378, NM(101), SITE(195372), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118572, NM(174), SITE(195373)), listed({listed({add(t0_118573, Value(3.5)), TX(3161), TX(17270)})}), Value(array()), Value(function(w21888, "at", 1, {w_118572, x_118571, G23_118570, t0_118573}, 2))});
}
// function 184957
Value w22129(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_119263 = num(c.fn->held_()[0]);  Value p3_119266 = c[0]; 
(void)({ const Value t291732 = p3_119266; ({ const Value t291733[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_119263))}), listed({Value(0.02), Value((std::fabs(w_119263) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_119263) - 0.04))})}), ({ const Value t291737 = ({ Value t291735; t291735 = ({ const Value t291736 = get(get(get(self, NM(1146), SITE(197609)), NM(1254), SITE(197610)), NM(256), SITE(197611)); if (t291736.none()) goto L291734; get(t291736, NM(2191), SITE(197612)); }); L291734: t291735; }); truthy(t291737) ? t291737 : TX(4321); })}; invoke(t291732, NM(124), SITE(197613), t291733, uint32_t(2)); }); });
return undefined;
}
// function 185061
Value w22157(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119326 = c[0]; 
(void)({ const Value t291900 = e_119326; invoke(t291900, NM(3917), SITE(197743), nullptr, uint32_t(0)); });
if (truthy(get(e_119326, NM(371), SITE(197744)))) {
{
Value r4_119327 = ({ const Value t291901 = get(self, NM(186), SITE(197745)); invoke(t291901, NM(11), SITE(197746), nullptr, uint32_t(0)); });
(void)({ const Value t291902 = get(self, NM(606), SITE(197747)); ({ const Value t291903[] = {Value(({ Value t291904 = get(e_119326, NM(2570), SITE(197748)); (num(t291904) - num(get(r4_119327, NM(12), SITE(197749)))); })), Value(({ Value t291905 = get(e_119326, NM(2571), SITE(197750)); (num(t291905) - num(get(r4_119327, NM(13), SITE(197751)))); }))}; invoke(t291902, NM(4301), SITE(197752), t291903, uint32_t(2)); }); });
}
} else {
(void)({ const Value t291906 = get(self, NM(606), SITE(197753)); invoke(t291906, NM(113), SITE(197754), nullptr, uint32_t(0)); });
}
(void)({ const bool t291907 = true; set(self, NM(1398), Value(t291907), SITE(197755)); t291907; });
(void)({ const Value t291908 = self; invoke(t291908, NM(2184), SITE(197756), nullptr, uint32_t(0)); });
return undefined;
}
// function 185357
Value w22217(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119475 = c.fn->held_()[0]; const Value kick_119476 = c.fn->held_()[1];  Value p2_119479 = c[0]; 
(void)({ const Value t292312 = p2_119479; ({ const Value t292313[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5568), Value(0.0)}; invoke(t292312, NM(61), SITE(198148), t292313, uint32_t(6)); }); });
double j_119480 = (less(t_119475, kick_119476, 1) ? ({ double t292314 = (0.012 * std::sin((num(t_119475) * 40.0))); (t292314 * Jmax(0.0, (1.0 - (num(t_119475) - num(kick_119476))))); }) : 0.0);
Value R6_119481 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17369)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4439)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4438)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(4162)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4449)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17369)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4378)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17380)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1837)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17369)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(4180)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16984)})});
for (Walk t292315(R6_119481); t292315.next();) { const Value t292316 = listOf(t292315.now()); Value a2_119482 = element(t292316, 0.0); Value b_119483 = element(t292316, 1.0); Value w_119484 = element(t292316, 2.0); Value h4_119485 = element(t292316, 3.0); Value f3_119486 = element(t292316, 4.0);
(void)({ const Value t292317 = p2_119479; ({ const Value t292318[] = {add(a2_119482, Value((j_119480 * num(b_119483)))), b_119483, w_119484, h4_119485, f3_119486, G.INK15_6385, Value(0.02)}; invoke(t292317, NM(61), SITE(198149), t292318, uint32_t(7)); }); });
}
(void)({ const Value t292319 = p2_119479; ({ const Value t292320[] = {Value(1.2), Value(1.74), Value(function(w22218, "", 1, {}, 2))}; invoke(t292319, NM(638), SITE(198150), t292320, uint32_t(3)); }); });
(void)({ const Value t292321 = p2_119479; ({ const Value t292322[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4449), G.INK15_6385, Value(0.01)}; invoke(t292321, NM(61), SITE(198151), t292322, uint32_t(7)); }); });
return undefined;
}
// function 185507
Value w22237(const Call& c) { (void)c;   const Value d_119529 = c.fn->held_()[0];  Value c2_119530 = c[0]; 
return f6685(c2_119530, d_119529);
}
// ends 185824
Value w22282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t292622 = get(self, NM(563), SITE(198390)); invoke(t292622, NM(1136), SITE(198391), nullptr, uint32_t(0)); });
return undefined;
}
// shine 188434
Value w22628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_121097 = c[0]; 
return (less(u_121097, Value(0.0), 0) ? Value(0.0) : ({ const Value t296435 = global(NM(14), SITE(201178)); ({ Arr* t296436 = array(2); t296436->push(Value(0.0)); spread(t296436, ({ const Value t296437 = G.FIRE_6563; ({ const Value t296438[] = {Value(function(w22629, "", 1, {u_121097}, 2))}; invoke(t296437, NM(16), SITE(201179), t296438, uint32_t(1)); }); })); const Value t296436r = invoke(t296435, NM(130), SITE(201180), t296436->a, uint32_t(t296436->n)); keep(t296436); t296436r; }); }));
}
// planks3 188618
Value w22657(const Call& c) { Globals& G = *now_; (void)c;     Value p_121241 = c[0]; Value a2_121242 = c[1]; Value w_121243 = c[2]; Value h4_121244 = c[3]; Value c2_121245 = c[4]; Value t296708 = c[5]; if (t296708.undef()) t296708 = Value(0.24); Value n3_121246 = t296708; Value t296709 = c[6]; if (t296709.undef()) t296709 = Value(0.0); Value b_121247 = t296709; 
{ Value q2_121248 = a2_121242;
for (; ({ Value t296711 = q2_121248; less(t296711, Value((num(add(a2_121242, w_121243)) - 0.01)), 0); }); (void)(q2_121248 = add(q2_121248, n3_121246))) {
{
(void)({ const Value t296712 = p_121241; ({ const Value t296713[] = {q2_121248, b_121247, Value(Jmin(num(n3_121246), ({ Value t296714 = add(a2_121242, w_121243); (num(t296714) - num(q2_121248)); }))), h4_121244, c2_121245, Value(0.0)}; invoke(t296712, NM(61), SITE(201283), t296713, uint32_t(6)); }); });
if (less(({ const Value t296715[] = {Value(double(i32((num(q2_121248) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_268, undefined, t296715, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t296716 = p_121241; ({ const Value t296717[] = {q2_121248, b_121247, Value(Jmin(num(n3_121246), ({ Value t296718 = add(a2_121242, w_121243); (num(t296718) - num(q2_121248)); }))), h4_121244, TX(5644), Value(0.0)}; invoke(t296716, NM(61), SITE(201284), t296717, uint32_t(6)); }); });
}
(void)({ const Value t296719 = p_121241; ({ const Value t296720[] = {listed({listed({q2_121248, b_121247}), listed({q2_121248, add(b_121247, h4_121244)})}), TX(4079), Value(0.012)}; invoke(t296719, NM(117), SITE(201285), t296720, uint32_t(3)); }); });
}
} }
(void)({ const Value t296721 = p_121241; ({ const Value t296722[] = {a2_121242, b_121247, w_121243, h4_121244, Value(0.0), G.INK21_6567}; invoke(t296721, NM(61), SITE(201286), t296722, uint32_t(6)); }); });
return undefined;
}
// function 188930
Value w22700(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121379 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121380 = c[0]; 
return ({ const Value t297108[] = {p3_121380, Value((0.16 + (0.022 * num(i_121379->v))))}; call(G.spanner_2463, undefined, t297108, uint32_t(2)); });
}
// function 189464
Value w22792(const Call& c) { (void)c;   const double u_121608 = num(c.fn->held_()[0]); const Value k_121607 = c.fn->held_()[1];  Value x_121609 = c[0]; Value m3_121610 = c[1]; 
{ double i_121611 = 0.0;
for (; (i_121611 < 5.0); (i_121611 = (i_121611 + 1.0))) {
{
double v_121612 = (u_121608 - (i_121611 * 0.05));
if ((v_121612 > 0.0)) {
(void)({ double t297759 = ((-(0.12 + ((v_121612 * 1.0) * num(k_121607)))) * num(m3_121610)); double t297760 = ((-((0.1 * i_121611) + ((0.7 * v_121612) * v_121612))) * num(m3_121610)); double t297761 = (((0.06 + (0.24 * v_121612)) * num(k_121607)) * num(m3_121610)); Value t297762 = listed({Value(222.0), Value(224.0), Value(222.0)}); f417(x_121609, Value(t297759), Value(t297760), t297761, t297762, Value(((0.7 * (1.0 - u_121608)) * Jmin(1.0, (v_121612 * 9.0)))), Value(i_121611)); });
}
}
} }
return undefined;
}
// function 189519
Value w22800(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121641 = c[0]; 
return ({ const Value t297836[] = {p3_121641, Value(object())}; call(G.gearbox_2450, undefined, t297836, uint32_t(2)); });
}
// function 189734
Value w22837(const Call& c) { Globals& G = *now_; (void)c;   const double W9_121725 = num(c.fn->held_()[0]); const double H7_121726 = num(c.fn->held_()[1]);  Value p3_121735 = c[0]; 
(void)({ const Value t298126 = p3_121735; ({ const Value t298127[] = {TX(18068), Value((W9_121725 / 2.0)), Value((H7_121726 - 0.052)), Value(0.026), TX(18069)}; invoke(t298126, NM(174), SITE(201829), t298127, uint32_t(5)); }); });
for (Walk t298128(listed({Value(0.02), Value(0.19), Value(0.36)})); t298128.next();) { Value a2_121736 = t298128.now();
(void)({ const Value t298129[] = {p3_121735, a2_121736, Value((H7_121726 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines6_6601, undefined, t298129, uint32_t(5)); });
}
return undefined;
}
// function 190346
Value w22905(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122028 = c[0]; 
return ({ const Value t298712[] = {p2_122028, TX(2), Value(object())}; call(G.box9_2475, undefined, t298712, uint32_t(3)); });
}
// function 190554
Value w22940(const Call& c) { (void)c;      
return Value(0.0);
}
// function 190595
Value w22950(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122136 = c[0]; 
(void)({ const Value t299019 = p2_122136; ({ const Value t299020[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(18173), G.INK22_6622, Value(0.003), Value(0.001)}; invoke(t299019, NM(61), SITE(202348), t299020, uint32_t(8)); }); });
(void)({ const Value t299021 = p2_122136; ({ const Value t299022[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4786), Value(0.0)}; invoke(t299021, NM(61), SITE(202349), t299022, uint32_t(6)); }); });
return undefined;
}
// back 191106
Value w23043(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122340 = c.fn->held_()[0];  Value p_122341 = c[0]; Value w_122342 = c[1]; Value h4_122343 = c[2]; 
(void)({ const Value t299742[] = {p_122341, w_122342, h4_122343, ({ Obj* t299743 = object(3); copyInto(t299743, G.NIGHTFIELD_6664); t299743->put(NM(2526), Value(0.9)); t299743->put(NM(2527), Value(0.26)); Value{t299743}; })}; call(G.strip3_6659, undefined, t299742, uint32_t(4)); });
(void)({ const Value t299744[] = {p_122341, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1195), {Value(!truthy(({ Value t299746; t299746 = ({ const Value t299748 = ({ const Value t299747 = get(q2_122340, NM(267), SITE(202641)); if (t299747.none()) goto L299745; get(t299747, NM(116), SITE(202642)); }); if (t299748.none()) goto L299745; get(t299748, NM(100), SITE(202643)); }); L299745: t299746; })))})}; call(G.rail2_6635, undefined, t299744, uint32_t(5)); });
(void)({ const Value t299749[] = {p_122341, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_6637, undefined, t299749, uint32_t(4)); });
for (Walk t299750(listed({Value(3.0), Value(3.22)})); t299750.next();) { Value a2_122344 = t299750.now();
(void)({ const Value t299751[] = {p_122341, a2_122344, Value(0.0), Value(0.0)}; call(G.hole4_6645, undefined, t299751, uint32_t(4)); });
}
return undefined;
}
// back 191168
Value w23051(const Call& c) { Globals& G = *now_; (void)c;     Value p_122364 = c[0]; Value w_122365 = c[1]; Value h4_122366 = c[2]; 
(void)({ const Value t299828[] = {p_122364, w_122365, h4_122366, made(SHAPE(1200), {listed({TX(5034), TX(5035)}), listed({TX(5036), TX(5037)}), TX(5038), TX(5039), Value(0.7), Value(0.2), TX(5040)})}; call(G.strip3_6659, undefined, t299828, uint32_t(4)); });
(void)({ const Value t299829 = p_122364; ({ const Value t299830[] = {Value((-0.1)), Value(0.36), add(w_122365, Value(0.2)), Value(0.16), TX(5041), Value(0.0)}; invoke(t299829, NM(61), SITE(202679), t299830, uint32_t(6)); }); });
(void)({ const Value t299831 = p_122364; ({ const Value t299832[] = {Value((-0.1)), Value((-0.2)), add(w_122365, Value(0.2)), Value(0.07), TX(18377), Value(0.0)}; invoke(t299831, NM(61), SITE(202680), t299832, uint32_t(6)); }); });
(void)({ const Value t299833[] = {p_122364, TX(18378), Value(2.0), Value((-0.43)), Value(0.15), TX(18377)}; call(G.hand5_6666, undefined, t299833, uint32_t(6)); });
return undefined;
}
// carlanear 191528
Value w23105(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122534 = c[0]; 
return ({ const Value t300255[] = {Value(2.0), Value(0.0), Value(function(w23106, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(5032), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(5031), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w23108, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300255, uint32_t(4)); });
}
// function 192582
Value w23313(const Call& c) { (void)c;     Value p2_123171 = c[0]; 
return ({ const Value t301943 = get(p2_123171, NM(18), SITE(203912)); ({ const Value t301944[] = {TX(5281)}; invoke(t301943, NM(2593), SITE(203913), t301944, uint32_t(1)); }); });
}
// function 193364
Value w23462(const Call& c) { Globals& G = *now_; (void)c;   const Value t_123654 = c.fn->held_()[0];  Value p3_123673 = c[0]; 
return ({ const Value t303153[] = {p3_123673, Value(2.3), TX(4729), made(SHAPE(3247), {TX(2387), Value(1.0), Value(0.0), t_123654, made(SHAPE(1042), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})}), Value(0.42)}; call(G.man2_6577, undefined, t303153, uint32_t(5)); });
}
// function 193535
Value w23501(const Call& c) { Globals& G = *now_; (void)c;     Value __123763 = c[0]; Value n3_123764 = c[1]; 
return glue({({ const Value t303356[] = {Value(({ Value t303358 = ({ const Value t303357[] = {n3_123764}; call(G.num6_6766, undefined, t303357, uint32_t(1)); }); (num(t303358) * num(element(get(get(G.U_21, NM(779), SITE(204858)), NM(670), SITE(204859)), 0.0))); }))}; call(G.near13_6765, undefined, t303356, uint32_t(1)); }), TX(18889)});
}
// race 193933
Value w23560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_123851 = f5916(get(self, NM(103), SITE(205399)));
if (!truthy(run9_123851)) {
return undefined;
}
{
Value e_123852 = get(get(self, NM(103), SITE(205400)), NM(2255), SITE(205401)); Value c2_123853 = (equal(get(e_123852, NM(2252), SITE(205408)), TX(3615)) ? get(get(self, NM(103), SITE(205402)), NM(2103), SITE(205403)) : ({ const Value t303874 = get(e_123852, NM(1128), SITE(205404)); truthy(t303874) ? t303874 : ({ const Value t303872 = get(get(self, NM(103), SITE(205405)), NM(1516), SITE(205406)); ({ const Value t303873[] = {Value(function(w23561, "", 1, {e_123852}, 2))}; invoke(t303872, NM(208), SITE(205407), t303873, uint32_t(1)); }); }); }));
(void)({ const Value t303876 = (truthy(c2_123853) ? made(SHAPE(1201), {get(c2_123853, NM(532), SITE(205409)), ({ const Value t303875[] = {c2_123853}; call(G.coatOf2_5846, undefined, t303875, uint32_t(1)); })}) : null); set(self, NM(2506), t303876, SITE(205410)); t303876; });
}
(void)({ const Value t303877 = self; invoke(t303877, NM(2349), SITE(205411), nullptr, uint32_t(0)); });
(void)({ const Value t303878 = listed({TX(3167)}); set(self, NM(81), t303878, SITE(205412)); t303878; });
(void)({ const Value t303879 = get(self, NM(3876), SITE(205413)); ({ const Value t303880[] = {run9_123851, made(SHAPE(3260), {Value(function(w23562, "began", 0, {self}, 2)), Value(function(w23563, "done", 1, {self}, 2))})}; invoke(t303879, NM(654), SITE(205414), t303880, uint32_t(2)); }); });
return undefined;
}
// function 194076
Value w23598(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123940 = c[0]; 
return ({ const Value t304216 = self; ({ const Value t304217[] = {c2_123940}; invoke(t304216, NM(1502), SITE(205819), t304217, uint32_t(1)); }); });
}
// function 194161
Value w23641(const Call& c) { (void)c;     Value f3_124033 = c[0]; 
return Value(!equal(element(f3_124033, 0.0), TX(3965)));
}
// set 194338
Value w23721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_124203 = c[0]; 
(void)({ const Value t305123 = get(self, NM(296), SITE(206718)); ({ const Value t305124[] = {o_124203}; invoke(t305123, NM(76), SITE(206719), t305124, uint32_t(1)); }); });
return undefined;
}
// justUp 195107
Value w23793(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(get(({ const Value t305648[] = {TX(5066)}; call(G.__6783, undefined, t305648, uint32_t(1)); }), NM(1167), SITE(207204))) && (({ Value t305650 = ({ const Value t305649 = global(NM(218), SITE(207205)); invoke(t305649, NM(219), SITE(207206), nullptr, uint32_t(0)); }); (num(t305650) - num(G.cardAt_6856)); }) < 700.0)));
}
// function 195118
Value w23796(const Call& c) { Globals& G = *now_; (void)c;     Value e_124321 = c[0]; 
if (!truthy(call(G.ended_6858, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_124322 = !truthy(get(({ const Value t305654[] = {TX(5066)}; call(G.__6783, undefined, t305654, uint32_t(1)); }), NM(1167), SITE(207212)));
if (truthy(({ const bool t305657 = up6_124322; !t305657 ? Value(t305657) : ({ const Value t305655 = get(e_124321, NM(3895), SITE(207213)); ({ const Value t305656[] = {TX(19246)}; invoke(t305655, NM(2615), SITE(207214), t305656, uint32_t(1)); }); }); }))) {
{
(void)f6844(false, undefined);
(void)(G.swallow_6860 = ({ const Value t305658 = global(NM(218), SITE(207215)); invoke(t305658, NM(219), SITE(207216), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t305659 = get(e_124321, NM(3895), SITE(207217)); ({ const Value t305660[] = {TX(19247)}; invoke(t305659, NM(2615), SITE(207218), t305660, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_124323 = ({ const Value t305661 = get(e_124321, NM(3895), SITE(207219)); ({ const Value t305662[] = {TX(19248)}; invoke(t305661, NM(2615), SITE(207220), t305662, uint32_t(1)); }); });
if (truthy(({ const Value t305665 = pedal2_124323; !truthy(t305665) ? t305665 : Value((!up6_124322 || (({ Value t305664 = ({ const Value t305663 = global(NM(218), SITE(207221)); invoke(t305663, NM(219), SITE(207222), nullptr, uint32_t(0)); }); (num(t305664) - num(G.cardAt_6856)); }) < 1500.0))); }))) {
return undefined;
}
(void)f6844(!up6_124322, Value(true));
(void)({ const Value t305666 = e_124321; invoke(t305666, NM(2574), SITE(207223), nullptr, uint32_t(0)); });
if (truthy(pedal2_124323)) {
(void)({ const Value t305667 = e_124321; invoke(t305667, NM(3917), SITE(207224), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6859 = ({ const Value t305668 = global(NM(218), SITE(207225)); invoke(t305668, NM(219), SITE(207226), nullptr, uint32_t(0)); }));
}
return undefined;
}
// easy 195884
Value w23894(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S43_6810, NM(2548), SITE(207813)), NM(743), SITE(207814)), Value(2.0), 0));
}
// footwork 196576
Value w24066(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_124675 = call(G.feet3_7100, undefined, nullptr, uint32_t(0)); Value was_124676 = G.padFeet_7099;
if (equal(f3_124675, was_124676)) {
return undefined;
}
(void)({ const Value t307232 = G.pad2_7200; invoke(t307232, NM(4311), SITE(208669), nullptr, uint32_t(0)); });
(void)f6903();
if (truthy(({ const Value t307233 = get(G.S43_6810, NM(2558), SITE(208670)); !truthy(t307233) ? t307233 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t307234[] = {(equal(f3_124675, Value(2.0)) ? glue({TX(19720), ({ const Value t307235 = G.pad2_7200; ({ const Value t307236[] = {TX(14910)}; invoke(t307235, NM(91), SITE(208671), t307236, uint32_t(1)); }); }), TX(19721)}) : (equal(f3_124675, Value(1.0)) ? glue({TX(19722), ({ const Value t307237 = G.pad2_7200; ({ const Value t307238[] = {TX(14910)}; invoke(t307237, NM(91), SITE(208672), t307238, uint32_t(1)); }); }), TX(19723)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_8514, undefined, t307234, uint32_t(3)); });
}
return undefined;
}
// footer 196655
Value w24099(const Call& c) { Globals& G = *now_; (void)c;     Value k_124703 = c[0]; 
return (truthy(({ const bool t307380 = (equal(k_124703, TX(4720)) || equal(k_124703, TX(5093))); t307380 ? Value(t307380) : ({ const Value t307379 = get(G.S43_6810, NM(654), SITE(208794)); !truthy(t307379) ? t307379 : element(G.INRACE_7049, k_124703); }); })) ? TX(2) : glue({TX(19724), k_124703, TX(14238), (truthy(({ const Value t307376 = G.isStd_7111; const Value t307377 = element(t307376, k_124703); call(t307377, t307376, nullptr, uint32_t(0)); })) ? TX(2958) : TX(2)), TX(5143), (equal(k_124703, TX(5128)) ? add(TX(19725), get(({ Value t307378 = G.LEVELS3_4808; element(t307378, get(G.S43_6810, NM(677), SITE(208792))); }), NM(91), SITE(208793))) : TX(19726)), TX(5146)}));
}
// function 197789
Value w24269(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308370 = G.tour_7129; ({ const Value t308371[] = {Value((-1.0))}; invoke(t308370, NM(2625), SITE(209599), t308371, uint32_t(1)); }); });
}
// higher 198148
Value w24320(const Call& c) { Globals& G = *now_; (void)c;     Value t_124938 = c[0]; Value am_124939 = c[1]; 
return (less(get(t_124938, NM(38), SITE(209745)), Value(0.0), 0) ? TX(19826) : (truthy(am_124939) ? TX(5293) : (equal(get(t_124938, NM(38), SITE(209744)), Value(0.0)) ? TX(19828) : (truthy(call(G.pro_6895, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6898, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t308596 = G.footOnly_6896; !truthy(t308596) ? t308596 : Value(less(get(G.S43_6810, NM(2152), SITE(209743)), Value(0.5), 1)); })) ? TX(19829) : TX(5161)) : TX(19830)) : TX(19694)))));
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)w111, "traffic.js:152 rear"},
{(const void*)w163, "carforms.js:384 function"},
{(const void*)w279, "carart.js:1449 function"},
{(const void*)w447, "germanykit.js:34 tree"},
{(const void*)w475, "waterface.js:32 function"},
{(const void*)f518, "germanydom.js:35 narrow"},
{(const void*)f532, "trains.js:10 trainAt"},
{(const void*)w667, "road.js:143 function"},
{(const void*)f684, "road.js:168 free4"},
{(const void*)f802, "gallery.js:15 ro"}, {(const void*)w802, "gallery.js:15 ro"},
{(const void*)f970, "figure.js:157 bone2"}, {(const void*)w970, "figure.js:157 bone2"},
{(const void*)w1059, "figure.js:213 guitar"},
{(const void*)f1089, "fauna.js:126 kin3"},
{(const void*)w1112, "fauna.js:193 function"},
{(const void*)w1164, "wildkin.js:100 function"},
{(const void*)f1168, "wildkin.js:118 run9"},
{(const void*)f1199, "stationroom.js:78 quad2"},
{(const void*)w1212, "stationroom.js:89 function"},
{(const void*)f1244, "roadstop.js:19 run9"},
{(const void*)w1300, "restplace.js:41 function"},
{(const void*)w1307, "restplace.js:43 function"},
{(const void*)g1489, "stationlocal.js:139 function"}, {(const void*)w1489, "stationlocal.js:139 function"},
{(const void*)g1513, "stationlocal.js:152 function"}, {(const void*)w1513, "stationlocal.js:152 function"},
{(const void*)g1534, "stationlocal.js:169 function"}, {(const void*)w1534, "stationlocal.js:169 function"},
{(const void*)g1599, "stationwild.js:36 function"}, {(const void*)w1599, "stationwild.js:36 function"},
{(const void*)g1613, "stationwild.js:42 function"}, {(const void*)w1613, "stationwild.js:42 function"},
{(const void*)w1658, "stationwild.js:59 function"},
{(const void*)w1716, "stationrest.js:54 function"},
{(const void*)w1729, "stationrest.js:59 function"},
{(const void*)f1838, "stationmoon.js:11 A3"},
{(const void*)g1841, "stationmoon.js:14 function"}, {(const void*)w1841, "stationmoon.js:14 function"},
{(const void*)f1912, "stationway.js:22 r4"},
{(const void*)w1928, "stationway.js:57 function"},
{(const void*)f1971, "roadposts.js:20 pinMark"},
{(const void*)w2068, "shopwrecks.js:42 function"},
{(const void*)w2136, "roadpaint.js:18 function"},
{(const void*)w2190, "roadpaint.js:73 function"},
{(const void*)f2316, "roadview.js:390 h22"},
{(const void*)w2389, "roadview.js:516 function"},
{(const void*)w2394, "roadview.js:522 function"},
{(const void*)f2457, "roadview.js:634 at19"}, {(const void*)w2457, "roadview.js:634 at19"},
{(const void*)f2479, "roadview.js:671 top3"}, {(const void*)w2479, "roadview.js:671 top3"},
{(const void*)w2489, "roadview.js:725 function"},
{(const void*)w2599, "roadview.js:204 function"},
{(const void*)f2631, "roadview.js:230 turn9"}, {(const void*)w2631, "roadview.js:230 turn9"},
{(const void*)f2641, "roadview.js:310 shine5"},
{(const void*)w2658, "roadview.js:320 draw"},
{(const void*)w2659, "roadview.js:320 function"},
{(const void*)w2689, "roadview.js:709 function"},
{(const void*)w2789, "nevadaview.js:82 function"},
{(const void*)w2816, "nevadaview.js:136 function"},
{(const void*)w2818, "nevadaview.js:136 function"},
{(const void*)w2840, "nevadaview.js:339 function"},
{(const void*)f2895, "nevadaland.js:130 r4"}, {(const void*)w2895, "nevadaland.js:130 r4"},
{(const void*)f2934, "nevadacanyon.js:41 r4"},
{(const void*)f3014, "africalittles.js:106 Q6"}, {(const void*)w3014, "africalittles.js:106 Q6"},
{(const void*)f3078, "africamarket.js:63 word5"},
{(const void*)f3170, "asiaview.js:440 house3"},
{(const void*)f3478, "mooncity.js:95 seen4"}, {(const void*)w3478, "mooncity.js:95 seen4"},
{(const void*)f3532, "mooncity.js:131 welders"}, {(const void*)w3532, "mooncity.js:131 welders"},
{(const void*)f3565, "mooncity.js:180 r4"},
{(const void*)f3584, "mooncity.js:199 lining"},
{(const void*)w3587, "mooncity.js:199 function"},
{(const void*)f3602, "mooncity.js:223 overDome"},
{(const void*)w3624, "mooncity.js:247 paint"},
{(const void*)w3861, "japantokyo.js:135 function"},
{(const void*)w4002, "japansights.js:90 function"},
{(const void*)w4014, "japanplaces.js:11 function"},
{(const void*)w4239, "gorge.js:56 function"},
{(const void*)f4429, "fans.js:31 css12"},
{(const void*)f4564, "stop.js:66 face7"},
{(const void*)w4582, "form3.js:31 function"},
{(const void*)w4663, "form3.js:125 function"},
{(const void*)w4676, "form3.js:134 function"},
{(const void*)f4685, "form3.js:138 edge8"},
{(const void*)w4709, "form3.js:179 function"},
{(const void*)w4723, "form3.js:203 function"},
{(const void*)w4769, "houses.js:52 function"},
{(const void*)w4963, "skyline.js:14 paint"},
{(const void*)w4986, "wetland.js:10 function"},
{(const void*)w4989, "wetland.js:12 e"},
{(const void*)f5002, "scene.js:30 trim"},
{(const void*)f5024, "skin.js:18 sx"},
{(const void*)w5069, "solid.js:13 function"},
{(const void*)w5106, "solid.js:49 function"},
{(const void*)f5150, "solid.js:74 X"},
{(const void*)w5153, "solid.js:76 plan"},
{(const void*)w5201, "solid.js:102 function"},
{(const void*)w5243, "solid.js:145 function"},
{(const void*)f5261, "solid.js:159 sit2"},
{(const void*)f5365, "scene.js:213 person4"}, {(const void*)w5365, "scene.js:213 person4"},
{(const void*)w5378, "crash.js:132 function"},
{(const void*)f5397, "order.js:9 order2"},
{(const void*)f5421, "ground.js:33 withShort"}, {(const void*)w5421, "ground.js:33 withShort"},
{(const void*)w5465, "radio.js:22 function"},
{(const void*)f5550, "builder.js:22 putBack"},
{(const void*)f5571, "builder.js:82 luck"},
{(const void*)w5574, "builder.js:90 function"},
{(const void*)w5654, "builder.js:69 ok"},
{(const void*)w5766, "career.js:75 function"},
{(const void*)w5977, "career.js:929 function"},
{(const void*)w6028, "shopyard.js:8 function"},
{(const void*)w6052, "shoprudy.js:33 function"},
{(const void*)f6112, "shopmarta.js:26 onStand"},
{(const void*)f6224, "shopollie.js:159 swap2"}, {(const void*)w6224, "shopollie.js:159 swap2"},
{(const void*)w6253, "shopdrive.js:40 function"},
{(const void*)w6300, "shophome.js:57 function"},
{(const void*)w6335, "shophome.js:109 function"},
{(const void*)f6353, "shopshed.js:22 diesel"},
{(const void*)w6433, "shopshed.js:216 at"},
{(const void*)w6436, "shopshed.js:219 function"},
{(const void*)w6549, "shoppaint.js:56 room6"},
{(const void*)w6554, "shopacts.js:18 function"},
{(const void*)w6621, "shopacts.js:105 function"},
{(const void*)f6663, "shopvoice.js:18 impulse"},
{(const void*)w6715, "shopdeal.js:114 function"},
{(const void*)w6762, "shopbig.js:74 function"},
{(const void*)w6773, "tin.js:23 go4"},
{(const void*)f6775, "lastweek.js:14 planOf3"},
{(const void*)f6880, "main.js:542 getOut"},
{(const void*)w6975, "draw.js:37 crest"},
{(const void*)w6988, "draw.js:74 firm"},
{(const void*)w6994, "draw.js:92 function"},
{(const void*)w7012, "draw.js:132 function"},
{(const void*)w7068, "draw.js:241 berth"},
{(const void*)w7075, "draw.js:255 function"},
{(const void*)w7214, "dials2.js:133 live"},
{(const void*)w7246, "dials2.js:220 live"},
{(const void*)w7268, "dials2.js:276 function"},
{(const void*)w7322, "dials2.js:400 live"},
{(const void*)w7434, "dials.js:143 poly"},
{(const void*)w7445, "dials.js:151 oilT"},
{(const void*)w7504, "dials.js:304 front"},
{(const void*)w7511, "dials.js:313 live"},
{(const void*)f7872, "ready.js:36 r4"},
{(const void*)w7886, "leafwork.js:12 box"},
{(const void*)w7925, "motion.js:77 smear"},
{(const void*)w7929, "motion.js:96 open"},
{(const void*)w7975, "paint.js:85 function"},
{(const void*)w8003, "loads.js:23 leaves"},
{(const void*)w8023, "loads.js:54 n1"},
{(const void*)w8050, "threewheel.js:30 front"},
{(const void*)w8091, "traffic.js:16 function"},
{(const void*)w8112, "traffic.js:88 nose"},
{(const void*)w8281, "traffic.js:411 nose"},
{(const void*)w8373, "traffic.js:563 rear"},
{(const void*)w8402, "traffic.js:616 back"},
{(const void*)w8474, "eight.js:79 bonnet"},
{(const void*)w8532, "v12.js:88 draw"},
{(const void*)w8621, "dusk.js:41 fromEnd"},
{(const void*)w8702, "young.js:5 function"},
{(const void*)w8792, "young.js:628 dash"},
{(const void*)w8821, "bikes.js:95 bodies"},
{(const void*)f8963, "icons.js:308 p"},
{(const void*)w8984, "icons.js:563 bonnet"},
{(const void*)w9037, "cars3.js:238 front"},
{(const void*)w9048, "cars3.js:338 rear"},
{(const void*)w9084, "cars2.js:190 dash"},
{(const void*)w9132, "groupc.js:202 draw"},
{(const void*)w9140, "hoods.js:13 raise"},
{(const void*)w9156, "hoods.js:38 draw"},
{(const void*)w9180, "hoods.js:74 draw"},
{(const void*)w9371, "blades.js:45 put7"},
{(const void*)w9421, "form.js:39 bezierCurveTo"},
{(const void*)w9448, "water.js:51 make"},
{(const void*)w9573, "germanydom.js:42 promenade"},
{(const void*)w9589, "germanydom.js:58 function"},
{(const void*)w9796, "alpsview.js:63 function"},
{(const void*)w9889, "germanysights.js:24 gasometer"},
{(const void*)w9893, "germanysights.js:37 cooling"},
{(const void*)w9923, "germanysights.js:99 solarfield"},
{(const void*)w9969, "germanyland.js:7 pit"},
{(const void*)w9977, "germanyland.js:20 lignite"},
{(const void*)w10064, "germanyregions.js:28 species"},
{(const void*)w10134, "germanylittles.js:103 flowerfield"},
{(const void*)w10190, "roadlamps.js:10 decks"},
{(const void*)w10270, "roadside.js:132 free_"},
{(const void*)w10293, "townside.js:17 formsOf2"},
{(const void*)w10363, "shadows.js:10 function"},
{(const void*)w10366, "shadows.js:12 each"},
{(const void*)w10396, "roadfine.js:46 sort"},
{(const void*)w10447, "roadcars.js:178 function"},
{(const void*)w10641, "roadroom.js:27 meet"},
{(const void*)w10784, "traffic.js:27 function"},
{(const void*)w11030, "figure.js:53 pour"},
{(const void*)w11045, "figure.js:68 clap"},
{(const void*)w11050, "figure.js:73 shrug"},
{(const void*)w11054, "figure.js:77 cuffing"},
{(const void*)w11067, "figure.js:90 rake"},
{(const void*)w11079, "figure.js:102 toss"},
{(const void*)w11117, "fauna.js:10 rgb6"},
{(const void*)w11255, "stationkinds.js:112 function"},
{(const void*)w11307, "roadstop.js:134 beside8"},
{(const void*)w11376, "stationlocal.js:38 function"},
{(const void*)w11891, "cloudpaint.js:24 function"},
{(const void*)w11974, "clouds.js:150 great_"},
{(const void*)w11985, "clouds.js:176 drop"},
{(const void*)w12013, "weather.js:90 function"},
{(const void*)w12049, "wild.js:12 when"},
{(const void*)w12102, "wild.js:96 function"},
{(const void*)w12122, "wild.js:139 function"},
{(const void*)w12135, "weatherview.js:5 pass"},
{(const void*)w12164, "weatherview.js:89 function"},
{(const void*)w12225, "shopthings.js:38 clip"},
{(const void*)w12264, "shopthings.js:107 drum"},
{(const void*)w12465, "light.js:154 window_"},
{(const void*)w12492, "roadview.js:44 lean"},
{(const void*)w12600, "alpssights.js:55 function"},
{(const void*)w12670, "alpsvillage.js:67 coaster"},
{(const void*)w12771, "alpslittles.js:5 umbrella2"},
{(const void*)w12912, "nevadaview.js:159 motel"},
{(const void*)w12987, "nevadaview.js:283 locals"},
{(const void*)w13048, "nevadaland.js:26 group6"},
{(const void*)w13146, "lap.js:11 broad"},
{(const void*)w13188, "nevadasights.js:44 silvercamp"},
{(const void*)w13305, "nevadalittles.js:12 snowy6"},
{(const void*)w13334, "nevadalittles.js:46 boulders"},
{(const void*)w13366, "nevadalittles.js:92 dogwalk"},
{(const void*)w13390, "nevadalittles.js:119 sleddogs"},
{(const void*)f13405, "nevadalittles.js:134 R6"},
{(const void*)w13410, "nevadalittles.js:138 function"},
{(const void*)w13420, "nevadalittles.js:151 blast"},
{(const void*)w13424, "nevadalittles.js:156 boardwalk"},
{(const void*)w13437, "nevadalittles.js:172 ditchkids"},
{(const void*)w13462, "nevadacity.js:12 word2"},
{(const void*)w13523, "nevada.js:7 function"},
{(const void*)w13589, "africaplants.js:35 lala"},
{(const void*)w13698, "africalittles.js:79 weddingtaxi"},
{(const void*)w13705, "africalittles.js:85 nightgrill"},
{(const void*)w13781, "africaview.js:62 tea"},
{(const void*)w13848, "africamarket.js:5 seller"},
{(const void*)w13907, "africamarket.js:56 kinds"},
{(const void*)w14051, "asiaview.js:331 skyscrapers"},
{(const void*)w14059, "asiaview.js:341 stool"},
{(const void*)w14108, "asiaview.js:458 function"},
{(const void*)w14252, "africaplaces.js:27 atlas"},
{(const void*)w14358, "africa.js:7 green3"},
{(const void*)w14641, "floridaview.js:194 citrustower"},
{(const void*)w14734, "floridaview.js:299 lev_"},
{(const void*)w15031, "moonlock.js:19 spot2"},
{(const void*)w15087, "moonstamp.js:35 step2"},
{(const void*)w15116, "moonstamp.js:78 crystal"},
{(const void*)w15127, "moontown.js:13 function"},
{(const void*)w15173, "moontown.js:72 flight2"},
{(const void*)w15212, "moontown.js:134 function"},
{(const void*)w15274, "mooncity.js:183 function"},
{(const void*)w15309, "moonlockview.js:17 pipe2"},
{(const void*)w15328, "moonlockview.js:62 function"},
{(const void*)w15382, "moonstation.js:15 leaves2"},
{(const void*)w15466, "dreamview.js:145 bigflag"},
{(const void*)w15503, "japankit.js:7 hourOf"},
{(const void*)w15552, "japankit.js:82 function"},
{(const void*)w15626, "japantokyo.js:153 function"},
{(const void*)w15774, "japanlittles.js:19 at11"},
{(const void*)w15777, "japanlittles.js:25 walkers3"},
{(const void*)w15778, "japanlittles.js:26 step3"},
{(const void*)f15907, "japancars.js:37 r4"},
{(const void*)w15965, "japan.js:80 species"},
{(const void*)w16021, "stamps.js:20 paint_"},
{(const void*)w16069, "stamps.js:79 function"},
{(const void*)w16098, "earth.js:50 G_"},
{(const void*)w16149, "roofs.js:51 coop"},
{(const void*)w16173, "roofs.js:98 endWindow"},
{(const void*)f16215, "rails.js:34 D11"},
{(const void*)w16350, "sites.js:140 straw"},
{(const void*)w16405, "sites.js:230 function"},
{(const void*)w16546, "moon.js:67 RING"},
{(const void*)w16558, "moon.js:74 function"},
{(const void*)f16652, "moon.js:152 at19"}, {(const void*)w16652, "moon.js:152 at19"},
{(const void*)w16697, "moon.js:161 function"},
{(const void*)w16699, "moon.js:161 function"},
{(const void*)w16805, "form3.js:105 function"},
{(const void*)w16914, "skyline.js:8 nevada"},
{(const void*)w16959, "scene.js:63 zOf"},
{(const void*)w16986, "scene.js:116 function"},
{(const void*)w17055, "scene.js:207 function"},
{(const void*)w17174, "scene.js:312 function"},
{(const void*)w17177, "scene.js:312 function"},
{(const void*)w17569, "moonview.js:70 at"},
{(const void*)w17591, "folk.js:21 outline"},
{(const void*)w17625, "rubber.js:11 put"},
{(const void*)w17636, "others.js:10 dumb"},
{(const void*)w17807, "view.js:158 facing"},
{(const void*)w17814, "view.js:175 function"},
{(const void*)f17825, "view.js:197 add11"},
{(const void*)w17850, "cab.js:26 state"},
{(const void*)w17878, "cab.js:77 function"},
{(const void*)w17922, "glass.js:102 function"},
{(const void*)w17925, "crash.js:1 Wreck"},
{(const void*)w17945, "scene.js:87 leafOf2"},
{(const void*)w17980, "scene.js:149 spray"},
{(const void*)w18008, "scene.js:261 flatDrop"},
{(const void*)w18164, "crash.js:126 function"},
{(const void*)w18182, "ride.js:31 there"},
{(const void*)w18186, "ride.js:40 floor"},
{(const void*)f18320, "garage.js:35 tidy"},
{(const void*)w18352, "garage.js:75 side"},
{(const void*)w18359, "garage.js:84 o"},
{(const void*)w18384, "together.js:17 asked4"},
{(const void*)w18423, "manual.js:13 constructor"},
{(const void*)w18646, "crowd.js:260 function"},
{(const void*)w18710, "surroundlife.js:42 function"},
{(const void*)w18718, "surroundlife.js:51 function"},
{(const void*)w18758, "surroundlife.js:93 function"},
{(const void*)w18815, "surroundlife.js:154 function"},
{(const void*)w18843, "surroundlife.js:183 function"},
{(const void*)w18924, "surround.js:57 function"},
{(const void*)w18930, "surround.js:63 function"},
{(const void*)w18958, "surround.js:93 function"},
{(const void*)w18995, "surround.js:132 function"},
{(const void*)w19062, "surround.js:194 spl"},
{(const void*)w19175, "station.js:127 function"},
{(const void*)g19292, "announcer.js:56 take3"}, {(const void*)w19292, "announcer.js:56 take3"},
{(const void*)w19312, "announcer.js:70 function"},
{(const void*)w19335, "announcer.js:93 function"},
{(const void*)w19381, "stage.js:22 X"},
{(const void*)w19415, "stage.js:110 stand"},
{(const void*)w19421, "stage.js:119 function"},
{(const void*)w19693, "reins.js:14 ask"},
{(const void*)w19815, "tour.js:106 horn"},
{(const void*)w19941, "hello.js:20 function"},
{(const void*)w19959, "hello.js:35 up6"},
{(const void*)w20095, "heat.js:33 function"},
{(const void*)w20182, "story.js:96 none"},
{(const void*)w20258, "story.js:240 tease"},
{(const void*)w20379, "story.js:435 with"},
{(const void*)w20402, "story.js:486 function"},
{(const void*)w20454, "career.js:28 row7"},
{(const void*)w20520, "career.js:240 function"},
{(const void*)w20667, "career.js:500 ok"},
{(const void*)w20670, "career.js:501 ok"},
{(const void*)w20679, "career.js:503 function"},
{(const void*)w20707, "career.js:554 function"},
{(const void*)w20822, "career.js:671 skyText"},
{(const void*)w20874, "career.js:956 kms"},
{(const void*)w20934, "career.js:1014 function"},
{(const void*)w20935, "career.js:1015 season"},
{(const void*)w20986, "career.js:1042 paint"},
{(const void*)w21075, "careerrun.js:66 pass"},
{(const void*)w21173, "shopmarta.js:1 still"},
{(const void*)w21313, "shopollie.js:77 cups"},
{(const void*)w21330, "shopollie.js:87 mixc16"},
{(const void*)w21440, "shopollie.js:191 function"},
{(const void*)w21448, "shophome.js:1 HIGH"},
{(const void*)w21509, "shopdrive.js:63 function"},
{(const void*)w21644, "shophome.js:138 at"},
{(const void*)w21656, "shophome.js:146 function"},
{(const void*)w21691, "shopshed.js:52 function"},
{(const void*)w21827, "shoplines.js:36 function"},
{(const void*)w21887, "shoplife.js:34 function"},
{(const void*)w22129, "shop.js:107 function"},
{(const void*)w22157, "shopview.js:19 function"},
{(const void*)w22217, "shopdeal.js:54 function"},
{(const void*)w22237, "shopdeal.js:104 function"},
{(const void*)w22282, "shopfilm.js:30 ends"},
{(const void*)w22628, "lastweek.js:91 shine"},
{(const void*)w22657, "weekcard.js:53 planks3"},
{(const void*)w22700, "weekcard.js:101 function"},
{(const void*)w22792, "weekcard.js:161 function"},
{(const void*)w22800, "weekcard.js:170 function"},
{(const void*)w22837, "weekcard.js:191 function"},
{(const void*)w22905, "storyart.js:55 function"},
{(const void*)w22940, "storyart.js:84 function"},
{(const void*)w22950, "storyart.js:91 function"},
{(const void*)w23043, "storyart.js:133 back"},
{(const void*)w23051, "storyart.js:137 back"},
{(const void*)w23105, "storyart.js:174 carlanear"},
{(const void*)w23313, "storyview.js:46 function"},
{(const void*)w23462, "roadcards.js:94 function"},
{(const void*)w23501, "careerview.js:12 function"},
{(const void*)w23560, "careerview.js:128 race"},
{(const void*)w23598, "careerview.js:168 function"},
{(const void*)w23641, "careerview.js:210 function"},
{(const void*)w23721, "storyvoice.js:16 set"},
{(const void*)w23793, "main.js:179 justUp"},
{(const void*)w23796, "main.js:183 function"},
{(const void*)w23894, "main.js:306 easy"},
{(const void*)w24066, "main.js:460 footwork"},
{(const void*)w24099, "main.js:476 footer"},
{(const void*)w24269, "main.js:634 function"},
{(const void*)w24320, "main.js:683 higher"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
