#include "game.hpp"
// q2 9107
Value f10(double i_8663, double k_8664, Value s2_8647) { Globals& G = *now_; 
return ({ const Value t144[] = {Value(((num(s2_8647) * 17.0) + i_8663)), Value(k_8664)}; call(G.hash_268, undefined, t144, uint32_t(2)); });
}
// function 11481
Value w103(const Call& c) { (void)c;   const Value q2_9380 = c.fn->held_()[0]; const Value P15_9389 = c.fn->held_()[1];   
return ({ Value t1110; t1110 = ({ const Value t1111 = q2_9380; const Value t1112 = get(t1111, NM(160), SITE(528)); if (t1112.none()) goto L1109; ({ const Value t1113[] = {P15_9389}; call(t1112, t1111, t1113, uint32_t(1)); }); }); L1109: t1110; });
}
// doors 13462
Value f117(Value P15_9432, double x_9433, double y02_9434, double y12_9435, Value o_9436) { Globals& G = *now_; if (missing(o_9436)) o_9436 = Value(object()); 
(void)({ const Value t1359 = P15_9432; ({ const Value t1360[] = {({ const Value t1361[] = {Value((-x_9433)), Value(y02_9434), Value(x_9433), Value(y12_9435), Value(1.5)}; call(G.bx3_445, undefined, t1361, uint32_t(5)); }), Value(1.2), TX(119), Value(0.8)}; invoke(t1359, NM(117), SITE(647), t1360, uint32_t(4)); }); });
(void)({ const Value t1362 = P15_9432; ({ const Value t1363[] = {glue({TX(122), Value(y02_9434), TX(127), Value(y12_9435)}), Value(1.6), TX(70), Value(0.85)}; invoke(t1362, NM(117), SITE(648), t1363, uint32_t(4)); }); });
Value n3_9437 = ({ const Value t1364 = get(o_9436, NM(181), SITE(649)); !t1364.none() ? t1364 : Value(4.0); });
{ double i_9438 = 0.0;
for (; less(Value(i_9438), n3_9437, 0); (i_9438 = (i_9438 + 1.0))) {
{
Value y_9439 = ({ const Value t1366[] = {Value((y02_9434 + 14.0)), Value((y12_9435 - 20.0)), Value(({ double t1367 = i_9438; (t1367 / (num(n3_9437) - 1.0)); }))}; call(G.I_443, undefined, t1366, uint32_t(3)); });
(void)({ const Value t1368 = P15_9432; ({ const Value t1369[] = {({ const Value t1370[] = {Value((x_9433 - 15.0)), y_9439, Value((x_9433 + 2.0)), add(y_9439, Value(5.4)), Value(1.0)}; call(G.bx3_445, undefined, t1370, uint32_t(5)); }), TX(128)}; invoke(t1368, NM(129), SITE(650), t1369, uint32_t(2)); }); });
(void)({ const Value t1371 = P15_9432; ({ const Value t1372[] = {glue({TX(89), Value((x_9433 - 15.0)), TX(1), ({ const Value t1373[] = {y_9439}; call(G.N2_442, undefined, t1373, uint32_t(1)); }), TX(69), Value((x_9433 + 1.0)), TX(1), ({ const Value t1374[] = {y_9439}; call(G.N2_442, undefined, t1374, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.6)}; invoke(t1371, NM(128), SITE(651), t1372, uint32_t(4)); }); });
}
} }
for (Walk t1375(({ const Value t1376 = get(o_9436, NM(182), SITE(652)); truthy(t1376) ? t1376 : listed({Value(26.0), Value(66.0)}); })); t1375.next();) { Value r4_9440 = t1375.now();
{
double X_9441 = ((x_9433 * num(r4_9440)) / 100.0);
(void)({ const Value t1377 = P15_9432; ({ const Value t1378[] = {glue({TX(89), ({ const Value t1379[] = {Value(X_9441)}; call(G.N2_442, undefined, t1379, uint32_t(1)); }), TX(1), Value((y02_9434 + 2.0)), TX(69), ({ const Value t1380[] = {Value(X_9441)}; call(G.N2_442, undefined, t1380, uint32_t(1)); }), TX(1), Value((y12_9435 - 2.0))}), Value(2.6), TX(128), Value(1.0)}; invoke(t1377, NM(128), SITE(653), t1378, uint32_t(4)); }); });
(void)({ const Value t1381 = P15_9432; ({ const Value t1382[] = {glue({TX(89), ({ const Value t1383[] = {Value((X_9441 - 0.7))}; call(G.N2_442, undefined, t1383, uint32_t(1)); }), TX(1), Value((y02_9434 + 2.0)), TX(69), ({ const Value t1384[] = {Value((X_9441 - 0.7))}; call(G.N2_442, undefined, t1384, uint32_t(1)); }), TX(1), Value((y12_9435 - 2.0))}), Value(0.7), TX(92), Value(0.4)}; invoke(t1381, NM(128), SITE(654), t1382, uint32_t(4)); }); });
(void)({ const Value t1385 = P15_9432; ({ const Value t1386[] = {glue({TX(89), ({ const Value t1387[] = {Value((X_9441 + 1.4))}; call(G.N2_442, undefined, t1387, uint32_t(1)); }), TX(1), Value((y02_9434 + 2.0)), TX(69), ({ const Value t1388[] = {Value((X_9441 + 1.4))}; call(G.N2_442, undefined, t1388, uint32_t(1)); }), TX(1), Value((y12_9435 - 2.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t1385, NM(128), SITE(655), t1386, uint32_t(4)); }); });
for (Walk t1389(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t1389.next();) { Value t_9443 = t1389.now();
(void)({ const Value t1390 = P15_9432; ({ const Value t1391[] = {({ const Value t1392[] = {Value((X_9441 - 3.6)), Value((num(({ const Value t1393[] = {Value(y02_9434), Value(y12_9435), t_9443}; call(G.I_443, undefined, t1393, uint32_t(3)); })) - 2.6)), Value((X_9441 + 3.6)), add(({ const Value t1394[] = {Value(y02_9434), Value(y12_9435), t_9443}; call(G.I_443, undefined, t1394, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx3_445, undefined, t1392, uint32_t(5)); }), TX(128)}; invoke(t1390, NM(129), SITE(656), t1391, uint32_t(2)); }); });
}
Value h4_9442 = add(Value(y02_9434), ({ const Value t1395 = get(o_9436, NM(183), SITE(657)); !t1395.none() ? t1395 : Value(34.0); }));
(void)({ const Value t1396 = P15_9432; ({ const Value t1397[] = {glue({TX(89), ({ const Value t1398[] = {Value(X_9441)}; call(G.N2_442, undefined, t1398, uint32_t(1)); }), TX(1), h4_9442, TX(69), ({ const Value t1399[] = {Value((X_9441 - (x_9433 * 0.24)))}; call(G.N2_442, undefined, t1399, uint32_t(1)); }), TX(1), Value((num(h4_9442) - 2.0))}), Value(3.0), TX(128), Value(1.0)}; invoke(t1396, NM(128), SITE(658), t1397, uint32_t(4)); }); });
(void)({ const Value t1400 = P15_9432; ({ const Value t1401[] = {glue({TX(89), ({ const Value t1402[] = {Value(X_9441)}; call(G.N2_442, undefined, t1402, uint32_t(1)); }), TX(1), Value((num(h4_9442) - 1.4)), TX(69), ({ const Value t1403[] = {Value((X_9441 - (x_9433 * 0.24)))}; call(G.N2_442, undefined, t1403, uint32_t(1)); }), TX(1), Value((num(h4_9442) - 3.4))}), Value(0.7), TX(70), Value(0.5)}; invoke(t1400, NM(128), SITE(659), t1401, uint32_t(4)); }); });
}
}
return undefined;
}
// at19 23850
Value f278(double i_10700, Value P15_10692, Value n3_10693) { 
return element(P15_10692, Jmax(0.0, Jmin((num(n3_10693) - 1.0), i_10700)));
}
// note2 37843
Value f398(Value l_11413, Value c2_11414, Value X_11372, Value Y_11373, Value out10_11375, Box* n3_11381) { Globals& G = *now_; 
if (truthy(({ const Value t5950 = ({ const Value t5949 = ({ const Value t5948 = G.quiet2_1010; truthy(t5948) ? t5948 : Value(!truthy(l_11413)); }); truthy(t5949) ? t5949 : get(l_11413, NM(474), SITE(3595)); }); truthy(t5950) ? t5950 : Value(less(lengthOf(l_11413, SITE(3596)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t5952 = listOf(({ const Value t5951[] = {get(c2_11414, NM(27), SITE(3597))}; call(G.colourOf_1008, undefined, t5951, uint32_t(1)); })); Value q2_11415 = element(t5952, 0.0); Value a2_11416 = element(t5952, 1.0); double al_11417 = (num(a2_11416) * num(get(c2_11414, NM(30), SITE(3598))));
if (((al_11417 < 0.6) || !equal(get(c2_11414, NM(468), SITE(3599)), TX(493)))) {
return undefined;
}
Value x02_11418 = Value(1000000000.0); Value x12_11419 = Value((-1000000000.0)); Value y02_11420 = Value(1000000000.0); Value y12_11421 = Value((-1000000000.0));
{ double i_11423 = 0.0;
for (; ({ double t5954 = i_11423; less(Value(t5954), lengthOf(l_11413, SITE(3600)), 0); }); (i_11423 = (i_11423 + 1.0))) {
{
Value X__11424 = ({ const Value t5955[] = {element(element(l_11413, i_11423), 0.0)}; call(X_11372, undefined, t5955, uint32_t(1)); }); Value Y__11425 = ({ const Value t5956[] = {element(element(l_11413, i_11423), 1.0)}; call(Y_11373, undefined, t5956, uint32_t(1)); });
if (less(X__11424, x02_11418, 0)) {
(void)(x02_11418 = X__11424);
}
if (less(X__11424, x12_11419, 1)) {
(void)(x12_11419 = X__11424);
}
if (less(Y__11425, y02_11420, 0)) {
(void)(y02_11420 = Y__11425);
}
if (less(Y__11425, y12_11421, 1)) {
(void)(y12_11421 = Y__11425);
}
}
} }
if ((({ double t5959 = ({ Value t5957 = x12_11419; (num(t5957) - num(x02_11418)); }); (t5959 * ({ Value t5958 = y12_11421; (num(t5958) - num(y02_11420)); })); }) < 0.06)) {
return undefined;
}
Value p_11422 = Value(array());
for (Walk t5960(l_11413); t5960.next();) { const Value t5961 = listOf(t5960.now()); Value x_11426 = element(t5961, 0.0); Value y_11427 = element(t5961, 1.0);
{
Value X__11428 = ({ const Value t5962[] = {x_11426}; call(X_11372, undefined, t5962, uint32_t(1)); }); Value Y__11429 = ({ const Value t5963[] = {y_11427}; call(Y_11373, undefined, t5963, uint32_t(1)); }); Value o_11430 = element(p_11422, (num(lengthOf(p_11422, SITE(3601))) - 1.0));
if ((!truthy(o_11430) || (({ double t5964 = std::fabs((num(element(o_11430, 0.0)) - num(X__11428))); (t5964 + std::fabs((num(element(o_11430, 1.0)) - num(Y__11429)))); }) > 0.02))) {
(void)({ const Value t5965 = p_11422; ({ const Value t5966[] = {listed({X__11428, Y__11429})}; invoke(t5965, NM(2), SITE(3602), t5966, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_11422, SITE(3603)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t5967 = out10_11375; ({ const Value t5968[] = {made(SHAPE(56), {p_11422, q2_11415, Value(al_11417), Value(({ const double t5969 = num(n3_11381->v); n3_11381->v = Value((t5969 + 1.0)); t5969; })), get(l_11413, NM(15), SITE(3604)), x02_11418, x12_11419, y02_11420, y12_11421})}; invoke(t5967, NM(2), SITE(3605), t5968, uint32_t(1)); }); });
return undefined;
}
// function 37956
Value w415(const Call& c) { (void)c; Value self = c.self;  const Value only2_11374 = c.fn->held_()[0]; const Value was_11506 = c.fn->held_()[1]; const Value own__11507 = c.fn->held_()[2];   
return ({ const Value t6064 = (truthy(({ const Value t6063 = only2_11374; !truthy(t6063) ? t6063 : Value(!equal(self, only2_11374)); })) ? was_11506 : own__11507); ({ const Value t6065[] = {self, argumentsOf(c)}; invoke(t6064, NM(469), SITE(3657), t6065, uint32_t(2)); }); });
}
// col 38079
Value f422(Value q2_11550, Value mat5_11539) { 
return (equal(Value(kindOf(q2_11550)), TX(495)) ? q2_11550 : ({ const Value t6107[] = {q2_11550}; call(mat5_11539, undefined, t6107, uint32_t(1)); }));
}
Value w422(const Call& c) { (void)c; const Value mat5_11539 = c.fn->held_()[0]; return Value(f422(c[0], mat5_11539)); }
// r4 39324
Value f485(double n4_12159, Value o_12138) { Globals& G = *now_; 
return ({ const Value t7276[] = {get(o_12138, NM(516), SITE(4447)), Value(n4_12159)}; call(G.hash_268, undefined, t7276, uint32_t(2)); });
}
// vines 39827
Value f500(Value K2_12260, Value q2_12261, Value T6_12262) { Globals& G = *now_; 
const Value t7438 = K2_12260; needObject(t7438); Value c2_12263 = get(t7438, NM(186), SITE(4541)); Value L5_12264 = get(t7438, NM(207), SITE(4542)); Value css12_12265 = get(t7438, NM(479), SITE(4543)); Value mixc18_12266 = get(t7438, NM(480), SITE(4544)); const Value t7439 = T6_12262; needObject(t7439); Value m3_12267 = get(t7439, NM(302), SITE(4545)); Value X_12268 = get(t7439, NM(481), SITE(4546)); Value z_12269 = get(t7439, NM(522), SITE(4547)); Value r4_12270 = get(t7439, NM(61), SITE(4548)); double doy_12271 = Jmod(num(({ Value t7440 = get(get(K2_12260, NM(515), SITE(4549)), NM(576), SITE(4550)); add(t7440, Value((num(get(get(K2_12260, NM(268), SITE(4551)), NM(174), SITE(4552))) / 24.0))); })), 365.0); Value leaf4_12272 = ({ const Value t7445 = ({ const Value t7442 = ({ const Value t7441[] = {Value(doy_12271)}; call(G.VINES_1110, undefined, t7441, uint32_t(1)); }); ({ const Value t7443[] = {Value(double(i32((num(({ const Value t7444[] = {Value(1.0)}; call(r4_12270, undefined, t7444, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t7442, undefined, t7443, uint32_t(1)); }); }); ({ const Value t7446[] = {Value(function(w501, "", 2, {}, 2))}; invoke(t7445, NM(16), SITE(4553), t7446, uint32_t(1)); }); }); double n3_12273 = (14.0 + double(i32((num(({ const Value t7447[] = {Value(2.0)}; call(r4_12270, undefined, t7447, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_12274 = ((doy_12271 < 118.0) || (doy_12271 > 322.0)); bool pick7_12275 = ((((doy_12271 > 262.0) && (doy_12271 < 296.0)) && less(get(get(K2_12260, NM(207), SITE(4554)), NM(577), SITE(4555)), Value((-0.5)), 1)) && less(get(get(K2_12260, NM(504), SITE(4556)), NM(542), SITE(4557)), Value(0.2), 0));
for (Walk t7448(listed({Value(3.0), Value(0.0)})); t7448.next();) { Value d_12278 = t7448.now();
{

(void)({ const Value t7449 = c2_12263; invoke(t7449, NM(119), SITE(4558), nullptr, uint32_t(0)); });
{ double e_12285 = 0.0;
for (; (e_12285 <= n3_12273); (e_12285 = (e_12285 + 1.0))) {
{
double a2_12286 = ((e_12285 - (n3_12273 / 2.0)) * 1.9);
(void)({ const Value t7451 = c2_12263; ({ const Value t7452[] = {f503(a2_12286, T6_12262, X_12268), Value(f502(a2_12286, T6_12262, X_12268, d_12278, m3_12267))}; invoke(t7451, NM(326), SITE(4559), t7452, uint32_t(2)); }); });
(void)({ const Value t7453 = c2_12263; ({ const Value t7454[] = {f503(a2_12286, T6_12262, X_12268), Value(({ double t7455 = f502(a2_12286, T6_12262, X_12268, d_12278, m3_12267); (t7455 - (1.9 * num(m3_12267))); }))}; invoke(t7453, NM(276), SITE(4560), t7454, uint32_t(2)); }); });
}
} }
(void)({ const Value t7458 = ({ const Value t7456 = T6_12262; ({ const Value t7457[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t7456, NM(204), SITE(4561), t7457, uint32_t(1)); }); }); set(c2_12263, NM(289), t7458, SITE(4562)); t7458; });
(void)({ const double t7459 = Jmax(0.8, (0.09 * num(m3_12267))); set(c2_12263, NM(290), Value(t7459), SITE(4563)); t7459; });
(void)({ const Value t7460 = c2_12263; invoke(t7460, NM(291), SITE(4564), nullptr, uint32_t(0)); });
(void)({ const Value t7461 = c2_12263; invoke(t7461, NM(119), SITE(4565), nullptr, uint32_t(0)); });
{ double e_12287 = 0.0;
for (; (e_12287 < (n3_12273 * 2.0)); (e_12287 = (e_12287 + 1.0))) {
{
double a2_12288 = ((((e_12287 / 2.0) - (n3_12273 / 2.0)) + 0.25) * 1.9); double u_12289 = (0.16 * (num(({ const Value t7463[] = {Value(e_12287), get(q2_12261, NM(532), SITE(4566)), d_12278}; call(G.hash_268, undefined, t7463, uint32_t(3)); })) - 0.5));
(void)({ const Value t7464 = c2_12263; ({ const Value t7465[] = {f503(a2_12288, T6_12262, X_12268), Value(f502(a2_12288, T6_12262, X_12268, d_12278, m3_12267))}; invoke(t7464, NM(326), SITE(4567), t7465, uint32_t(2)); }); });
(void)({ const Value t7466 = c2_12263; ({ const Value t7467[] = {f503((a2_12288 + (u_12289 * 2.0)), T6_12262, X_12268), Value(({ double t7468 = f502(a2_12288, T6_12262, X_12268, d_12278, m3_12267); (t7468 - (0.4 * num(m3_12267))); })), f503((a2_12288 + u_12289), T6_12262, X_12268), Value(({ double t7469 = f502(a2_12288, T6_12262, X_12268, d_12278, m3_12267); (t7469 - (0.85 * num(m3_12267))); }))}; invoke(t7466, NM(327), SITE(4568), t7467, uint32_t(4)); }); });
}
} }
(void)({ const Value t7472 = ({ const Value t7470 = T6_12262; ({ const Value t7471[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t7470, NM(204), SITE(4569), t7471, uint32_t(1)); }); }); set(c2_12263, NM(289), t7472, SITE(4570)); t7472; });
(void)({ const double t7473 = Jmax(0.7, (0.06 * num(m3_12267))); set(c2_12263, NM(290), Value(t7473), SITE(4571)); t7473; });
(void)({ const Value t7474 = c2_12263; invoke(t7474, NM(291), SITE(4572), nullptr, uint32_t(0)); });
(void)({ const Value t7475 = c2_12263; invoke(t7475, NM(119), SITE(4573), nullptr, uint32_t(0)); });
double a0_12281 = (((-n3_12273) / 2.0) * 1.9); double a1_12282 = ((n3_12273 / 2.0) * 1.9);
if (bare6_12274) {
{
{ double a2_12290 = a0_12281;
for (; (a2_12290 < a1_12282); (void)(a2_12290 = (a2_12290 + 0.63))) {
{
(void)({ const Value t7477 = c2_12263; ({ const Value t7478[] = {f503(a2_12290, T6_12262, X_12268), Value(({ double t7479 = f502(a2_12290, T6_12262, X_12268, d_12278, m3_12267); (t7479 - (0.8 * num(m3_12267))); }))}; invoke(t7477, NM(326), SITE(4574), t7478, uint32_t(2)); }); });
(void)({ const Value t7480 = c2_12263; ({ const Value t7481[] = {({ Value t7482 = f503(a2_12290, T6_12262, X_12268); add(t7482, Value((0.2 * num(m3_12267)))); }), Value(({ double t7483 = f502(a2_12290, T6_12262, X_12268, d_12278, m3_12267); (t7483 - (1.3 * num(m3_12267))); })), ({ Value t7485 = f503(a2_12290, T6_12262, X_12268); add(t7485, Value(((num(({ const Value t7484[] = {Value(double(i32((a2_12290 * 9.0)) | i32(0.0))), d_12278}; call(G.hash_268, undefined, t7484, uint32_t(2)); })) - 0.3) * num(m3_12267)))); }), Value(({ double t7486 = f502(a2_12290, T6_12262, X_12268, d_12278, m3_12267); (t7486 - (1.75 * num(m3_12267))); }))}; invoke(t7480, NM(327), SITE(4575), t7481, uint32_t(4)); }); });
}
} }
(void)({ const Value t7489 = ({ const Value t7487 = T6_12262; ({ const Value t7488[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t7487, NM(204), SITE(4576), t7488, uint32_t(1)); }); }); set(c2_12263, NM(289), t7489, SITE(4577)); t7489; });
(void)({ const double t7490 = 0.8; set(c2_12263, NM(290), Value(t7490), SITE(4578)); t7490; });
(void)({ const Value t7491 = c2_12263; invoke(t7491, NM(291), SITE(4579), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_12291 = 0.0;
for (; (e_12291 < n3_12273); (e_12291 = (e_12291 + 1.0))) {
{
double s2_12292 = ({ double t7494 = ({ double t7493 = (num(get(q2_12261, NM(532), SITE(4580))) * 40.0); (t7493 + e_12291); }); (t7494 + (num(d_12278) * 7.0)); }); double a2_12293 = ({ double t7496 = (((e_12291 - (n3_12273 / 2.0)) + 0.5) * 1.9); (t7496 + (0.3 * (num(({ const Value t7495[] = {Value(s2_12292), Value(1.0)}; call(G.hash_268, undefined, t7495, uint32_t(2)); })) - 0.5))); }); double w_12294 = (1.12 + (0.3 * num(({ const Value t7497[] = {Value(s2_12292), Value(2.0)}; call(G.hash_268, undefined, t7497, uint32_t(2)); })))); Value X0_12295 = f503(a2_12293, T6_12262, X_12268); double Y0_12296 = f502(a2_12293, T6_12262, X_12268, d_12278, m3_12267); double up6_12297 = (1.65 + (0.35 * num(({ const Value t7498[] = {Value(s2_12292), Value(3.0)}; call(G.hash_268, undefined, t7498, uint32_t(2)); })))); double lo_12298 = (0.42 + (0.2 * num(({ const Value t7499[] = {Value(s2_12292), Value(4.0)}; call(G.hash_268, undefined, t7499, uint32_t(2)); }))));
{ double v_12299 = 0.0;
for (; (v_12299 <= 11.0); (v_12299 = (v_12299 + 1.0))) {
{
double u_12300 = ({ double t7501 = (v_12299 / 11.0); (t7501 * G.TAU10_1097); }); double r5_12301 = (0.88 + (0.26 * num(({ const Value t7502[] = {Value(s2_12292), Value(Jmod(v_12299, 11.0)), Value(5.0)}; call(G.hash_268, undefined, t7502, uint32_t(3)); }))));
(void)({ const Value t7503 = c2_12263; const Value t7504 = element(t7503, (truthy(v_12299) ? TX(257) : TX(258))); ({ const Value t7505[] = {add(X0_12295, Value((((std::cos(u_12300) * w_12294) * r5_12301) * num(m3_12267)))), Value((Y0_12296 - ((((up6_12297 + lo_12298) / 2.0) + (((std::sin(u_12300) * (up6_12297 - lo_12298)) / 2.0) * r5_12301)) * num(m3_12267))))}; call(t7504, t7503, t7505, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t7516 = ({ const Value t7506[] = {({ const Value t7507[] = {({ const Value t7508 = K2_12260; ({ const Value t7509[] = {z_12269, ({ const Value t7510 = K2_12260; ({ const Value t7511[] = {({ const Value t7512 = L5_12264; ({ const Value t7513[] = {({ const Value t7514 = leaf4_12272; ({ const Value t7515[] = {Value(function(w504, "", 1, {d_12278}, 2))}; invoke(t7514, NM(16), SITE(4581), t7515, uint32_t(1)); }); })}; invoke(t7512, NM(193), SITE(4582), t7513, uint32_t(1)); }); })}; invoke(t7510, NM(512), SITE(4583), t7511, uint32_t(1)); }); })}; invoke(t7508, NM(372), SITE(4584), t7509, uint32_t(2)); }); }), get(L5_12264, NM(104), SITE(4585)), Value((0.35 * num(get(L5_12264, NM(65), SITE(4586)))))}; call(mixc18_12266, undefined, t7507, uint32_t(3)); })}; call(css12_12265, undefined, t7506, uint32_t(1)); }); set(c2_12263, NM(27), t7516, SITE(4587)); t7516; });
(void)({ const Value t7517 = c2_12263; invoke(t7517, NM(204), SITE(4588), nullptr, uint32_t(0)); });
if (!truthy(d_12278)) {
for (Walk t7518(listed({listed({G.BLACK5_1100, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t7518.next();) { const Value t7519 = listOf(t7518.now()); Value w__12303 = element(t7519, 0.0); Value k_12304 = element(t7519, 1.0);
{
(void)({ const Value t7520 = c2_12263; invoke(t7520, NM(119), SITE(4589), nullptr, uint32_t(0)); });
{ double e_12305 = 0.0;
for (; (e_12305 < (n3_12273 * 4.0)); (e_12305 = (e_12305 + 1.0))) {
{
double a2_12306 = ({ double t7523 = (((e_12305 / 4.0) - (n3_12273 / 2.0)) * 1.9); (t7523 + (0.3 * num(({ const Value t7522[] = {get(q2_12261, NM(532), SITE(4590)), Value(e_12305), Value((num(k_12304) * 90.0))}; call(G.hash_268, undefined, t7522, uint32_t(3)); })))); }); double b_12307 = ({ double t7525 = (equal(w__12303, G.BLACK5_1100) ? 0.55 : 0.95); (t7525 + (0.8 * num(({ const Value t7524[] = {get(q2_12261, NM(532), SITE(4591)), Value(e_12305), Value((8.0 + (num(k_12304) * 10.0)))}; call(G.hash_268, undefined, t7524, uint32_t(3)); })))); }); double s2_12308 = ((0.12 + (0.1 * num(({ const Value t7526[] = {Value(e_12305), get(q2_12261, NM(532), SITE(4592))}; call(G.hash_268, undefined, t7526, uint32_t(2)); })))) * num(m3_12267));
(void)({ const Value t7527 = c2_12263; ({ const Value t7528[] = {Value((num(f503(a2_12306, T6_12262, X_12268)) - s2_12308)), Value(({ double t7529 = f502(a2_12306, T6_12262, X_12268, d_12278, m3_12267); (t7529 - (b_12307 * num(m3_12267))); }))}; invoke(t7527, NM(326), SITE(4593), t7528, uint32_t(2)); }); });
(void)({ const Value t7530 = c2_12263; ({ const Value t7531[] = {f503(a2_12306, T6_12262, X_12268), Value((({ double t7532 = f502(a2_12306, T6_12262, X_12268, d_12278, m3_12267); (t7532 - (b_12307 * num(m3_12267))); }) - (s2_12308 * 1.2))), add(f503(a2_12306, T6_12262, X_12268), Value(s2_12308)), Value((({ double t7533 = f502(a2_12306, T6_12262, X_12268, d_12278, m3_12267); (t7533 - (b_12307 * num(m3_12267))); }) + (s2_12308 * 0.1)))}; invoke(t7530, NM(327), SITE(4594), t7531, uint32_t(4)); }); });
}
} }
(void)({ const Value t7540 = ({ const Value t7534[] = {({ const Value t7535[] = {({ const Value t7536 = K2_12260; ({ const Value t7537[] = {z_12269, ({ const Value t7538 = L5_12264; ({ const Value t7539[] = {leaf4_12272}; invoke(t7538, NM(193), SITE(4595), t7539, uint32_t(1)); }); })}; invoke(t7536, NM(372), SITE(4596), t7537, uint32_t(2)); }); }), w__12303, Value(0.5)}; call(mixc18_12266, undefined, t7535, uint32_t(3)); }), Value((num(k_12304) * 1.6))}; call(css12_12265, undefined, t7534, uint32_t(2)); }); set(c2_12263, NM(289), t7540, SITE(4597)); t7540; });
(void)({ const double t7541 = Jmax(0.8, (0.05 * num(m3_12267))); set(c2_12263, NM(290), Value(t7541), SITE(4598)); t7541; });
(void)({ const Value t7542 = c2_12263; invoke(t7542, NM(291), SITE(4599), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t7543 = d_12278; !truthy(t7543) ? t7543 : Value(pick7_12275); }))) {
{ double e_12309 = 0.0;
for (; (e_12309 < 3.0); (e_12309 = (e_12309 + 1.0))) {
(void)({ const Value t7545 = K2_12260; ({ const Value t7546[] = {Value(({ double t7549 = ({ double t7547 = (num(X_12268) - 8.0); (t7547 + (e_12309 * 6.5)); }); (t7549 + (num(({ const Value t7548[] = {Value((4.0 + e_12309))}; call(r4_12270, undefined, t7548, uint32_t(1)); })) * 2.0)); })), z_12269, ({ Obj* t7550 = object(4); copyInto(t7550, ({ const Value t7551 = K2_12260; ({ const Value t7552[] = {Value(({ double t7553 = (num(get(q2_12261, NM(532), SITE(4600))) * 5.0); (t7553 + e_12309); }))}; invoke(t7551, NM(578), SITE(4601), t7552, uint32_t(1)); }); })); t7550->put(NM(361), TX(509)); t7550->put(NM(370), Value((truthy(double(i32(e_12309) & i32(1.0))) ? 1.0 : (-1.0)))); t7550->put(NM(84), ((e_12309 == 1.0) ? TX(510) : ({ 0.0; undefined; }))); Value{t7550}; })}; invoke(t7545, NM(579), SITE(4602), t7546, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// function 45585
Value w594(const Call& c) { (void)c;     Value v_13021 = c[0]; 
return Value((num(v_13021) * 0.85));
}
// function 47491
Value w606(const Call& c) { Globals& G = *now_; (void)c;     Value i_13117 = c[0]; 
const Value t9422 = listOf(({ Value t9421 = G.CALM_1405; element(t9421, get(i_13117, NM(83), SITE(5762))); })); Value a2_13118 = element(t9422, 0.0); Value b_13119 = element(t9422, 1.0); Value r4_13120 = element(t9422, 2.0);
return listed({Value((num(get(i_13117, NM(7), SITE(5763))) - num(a2_13118))), add(({ Value t9424 = get(i_13117, NM(7), SITE(5764)); add(t9424, ({ const Value t9423 = get(i_13117, NM(85), SITE(5765)); truthy(t9423) ? t9423 : Value(0.0); })); }), b_13119), r4_13120});
}
// function 47866
Value w653(const Call& c) { (void)c;   const Value put7_13268 = c.fn->held_()[0]; Box* top3_13235 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_13428 = c.fn->held_()[2]; const Value high4_13253 = c.fn->held_()[3]; const Value humps_13251 = c.fn->held_()[4]; const double m3_13242 = num(c.fn->held_()[5]); const Value X_13240 = c.fn->held_()[6]; const Value E2_13248 = c.fn->held_()[7]; const Value H7_13246 = c.fn->held_()[8]; const Value G23_13247 = c.fn->held_()[9]; const Value c2_13222 = c.fn->held_()[10]; const Value items_13265 = c.fn->held_()[11];  Value o_13430 = c[0]; Value i_13431 = c[1]; 
return ({ Value t10152 = ({ Value t10144 = get(o_13430, NM(7), SITE(6186)); add(t10144, Value((num(get(o_13430, NM(85), SITE(6187))) / 2.0))); }); f642(TX(369), t10152, made(SHAPE(105), {Value((({ Value t10150 = get(o_13430, NM(7), SITE(6192)); less(t10150, top3_13235->v, 0); }) ? (num(lengthOf(({ const Value t10145 = pins2_13428; ({ const Value t10146[] = {Value(function(w654, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13235), 0)}, 2))}; invoke(t10145, NM(70), SITE(6188), t10146, uint32_t(1)); }); }), SITE(6189))) - num(i_13431)) : ({ Value t10149 = add(i_13431, Value(1.0)); (num(t10149) - num(lengthOf(({ const Value t10147 = pins2_13428; ({ const Value t10148[] = {Value(function(w655, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13235), 0)}, 2))}; invoke(t10147, NM(70), SITE(6190), t10148, uint32_t(1)); }); }), SITE(6191)))); }))), Value(Jround(num(element(f637(({ Value t10151 = get(o_13430, NM(7), SITE(6193)); add(t10151, Value((num(get(o_13430, NM(85), SITE(6194))) / 2.0))); }), humps_13251, m3_13242, X_13240, E2_13248, H7_13246, G23_13247), 0.0))))}), c2_13222, items_13265); });
}
// seek 48233
Value w772(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_13806 = c[0]; Value from4_13807 = c[1]; 
{ double j_13808 = std::floor((num(from4_13807) / G.J2_1413)); double n3_13809 = 0.0;
for (; (n3_13809 < 60.0); (j_13808 = (j_13808 + 1.0)), (n3_13809 = (n3_13809 + 1.0))) {
for (Walk t10593(f699(Value(j_13808), journeys9_13163, JOURNEYS_13157, seed2_13153)); t10593.next();) { Value c2_13810 = t10593.now();
if ((equal(get(c2_13810, NM(199), SITE(6572)), type_13806) && less(get(c2_13810, NM(461), SITE(6573)), from4_13807, 1))) {
return get(c2_13810, NM(461), SITE(6574));
}
}
} }
return null;
}
// at19 48576
Value f800(Value p_14009, Value o_14010, double h4_14011, Value out10_13988) { 
return listed({({ Value t10844 = get(p_14009, NM(7), SITE(6736)); add(t10844, Value((num(get(p_14009, NM(186), SITE(6737))) * num(o_14010)))); }), Value(({ Value t10845 = add(get(p_14009, NM(552), SITE(6738)), Value(h4_14011)); (num(t10845) - num(get(out10_13988, NM(8), SITE(6739)))); })), ({ Value t10846 = get(p_14009, NM(522), SITE(6740)); add(t10846, Value((num(get(p_14009, NM(126), SITE(6741))) * num(o_14010)))); })});
}
// at19 49357
double f829(double X2_14231, Value m4_14232, Value w_14195, Value side8_14199, bool front7_14213, Value q2_14203) { Globals& G = *now_; 
Value S44_14233 = ({ const Value t11148 = w_14195; ({ const Value t11149[] = {Value(X2_14231)}; invoke(t11148, NM(661), SITE(6963), t11149, uint32_t(1)); }); }); double k2_14234 = (less(side8_14199, Value(0.0), 0) ? (num(({ const Value t11150[] = {S44_14233}; call(G.farOf_299, undefined, t11150, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t11151[] = {S44_14233}; call(G.nearOf_298, undefined, t11151, uint32_t(1)); }))));
return (front7_14213 ? (truthy(get(q2_14203, NM(783), SITE(6964))) ? ((k2_14234 + 7.2) + (2.9 * num(m4_14232))) : Jmax((k2_14234 + 2.0), (27.4 - (3.2 * num(m4_14232))))) : ((k2_14234 + 1.5) + (4.2 * num(m4_14232))));
}
// dressed 49410
Value f839(Value land3_14269, Value n3_14270, Value q2_14271) { Globals& G = *now_; if (missing(q2_14271)) q2_14271 = Value(object()); 
Value P15_14272 = ({ const Value t11211 = get(land3_14269, NM(200), SITE(7010)); truthy(t11211) ? t11211 : Value(object()); }); Value h4_14273 = Value(function(w840, "h4", 1, {n3_14270, land3_14269}, 2)); bool hot3_14275 = less(({ const Value t11212 = get(q2_14271, NM(608), SITE(7011)); !t11212.none() ? t11212 : Value(15.0); }), Value(21.0), 1); bool cold3_14276 = less(({ const Value t11213 = get(q2_14271, NM(608), SITE(7012)); !t11213.none() ? t11213 : Value(15.0); }), Value(8.0), 0); bool she_14277 = (Jmod(num(n3_14270), 2.0) == 1.0); bool kid3_14278 = (Jmod(num(n3_14270), 8.0) == 7.0); bool old3_14279 = (Jmod(num(n3_14270), 8.0) == 4.0);
Value o_14280 = made(SHAPE(130), {f841((kid3_14278 ? G.BRIGHT_1564 : ({ const Value t11214 = get(P15_14272, NM(587), SITE(7013)); truthy(t11214) ? t11214 : G.TOP2_1560; })), 1.0, h4_14273, n3_14270, land3_14269), f841(({ const Value t11215 = get(P15_14272, NM(258), SITE(7014)); truthy(t11215) ? t11215 : G.LEGS_1561; }), 2.0, h4_14273, n3_14270, land3_14269), (old3_14279 ? TX(639) : f841(({ const Value t11216 = get(P15_14272, NM(283), SITE(7015)); truthy(t11216) ? t11216 : G.HAIR_1562; }), 3.0, h4_14273, n3_14270, land3_14269)), f841(({ const Value t11217 = get(P15_14272, NM(284), SITE(7016)); truthy(t11217) ? t11217 : G.SKIN2_1563; }), 4.0, h4_14273, n3_14270, land3_14269), f841(listed({TX(640), TX(641), TX(642)}), 5.0, h4_14273, n3_14270, land3_14269), Value((kid3_14278 ? 0.66 : ((she_14277 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f840(Value(6.0), n3_14270, land3_14269))))))), Value(she_14277)});
if (she_14277) {
{
(void)({ const double t11218 = 1.0; put(o_14280, (less(f840(Value(7.0), n3_14270, land3_14269), Value(0.4), 0) ? TX(643) : (less(f840(Value(7.0), n3_14270, land3_14269), Value(0.7), 0) ? TX(644) : TX(645))), Value(t11218)); t11218; });
if ((({ Value t11219 = f840(Value(8.0), n3_14270, land3_14269); less(t11219, Value((equal(get(land3_14269, NM(80), SITE(7017)), TX(487)) ? 0.75 : 0.4)), 0); }) && !kid3_14278)) {
{
(void)({ const double t11220 = (0.6 + (0.35 * num(f840(Value(9.0), n3_14270, land3_14269)))); set(o_14280, NM(151), Value(t11220), SITE(7018)); t11220; });
(void)({ const Value t11221 = ((equal(get(land3_14269, NM(80), SITE(7020)), TX(487)) || hot3_14275) ? f841(G.BRIGHT_1564, 10.0, h4_14273, n3_14270, land3_14269) : get(o_14280, NM(258), SITE(7019))); set(o_14280, NM(258), t11221, SITE(7021)); t11221; });
}
}
}
} else {
if ((less(f840(Value(7.0), n3_14270, land3_14269), Value(0.2), 0) && !kid3_14278)) {
(void)({ const double t11222 = 1.0; set(o_14280, NM(786), Value(t11222), SITE(7022)); t11222; });
}
}
if ((hot3_14275 && !old3_14279)) {
{
(void)({ const double t11223 = 1.0; set(o_14280, NM(594), Value(t11223), SITE(7023)); t11223; });
if ((!truthy(get(o_14280, NM(151), SITE(7024))) && less(f840(Value(11.0), n3_14270, land3_14269), Value(0.45), 0))) {
(void)({ const double t11224 = 1.0; set(o_14280, NM(590), Value(t11224), SITE(7025)); t11224; });
}
}
}
if (cold3_14276) {
{
(void)({ const double t11225 = 0.25; set(o_14280, NM(787), Value(t11225), SITE(7026)); t11225; });
if (less(f840(Value(12.0), n3_14270, land3_14269), Value(0.6), 0)) {
{
(void)({ const double t11226 = 3.0; set(o_14280, NM(297), Value(t11226), SITE(7027)); t11226; });
(void)({ const Value t11227 = f841(G.BRIGHT_1564, 13.0, h4_14273, n3_14270, land3_14269); set(o_14280, NM(597), t11227, SITE(7028)); t11227; });
}
}
}
} else {
if (less(f840(Value(12.0), n3_14270, land3_14269), Value(0.22), 0)) {
{
(void)({ const double t11228 = ((equal(get(land3_14269, NM(80), SITE(7029)), TX(527)) && less(f840(Value(14.0), n3_14270, land3_14269), Value(0.5), 0)) ? 6.0 : (less(f840(Value(14.0), n3_14270, land3_14269), Value(0.6), 0) ? 1.0 : 2.0)); set(o_14280, NM(297), Value(t11228), SITE(7030)); t11228; });
(void)({ const Value t11229 = (equal(get(o_14280, NM(297), SITE(7031)), Value(6.0)) ? TX(646) : f841(G.BRIGHT_1564, 13.0, h4_14273, n3_14270, land3_14269)); set(o_14280, NM(597), t11229, SITE(7032)); t11229; });
}
}
}
if (truthy(get(q2_14271, NM(785), SITE(7033)))) {
(void)({ Value t11230 = get(q2_14271, NM(785), SITE(7034)); Value t11231 = made(SHAPE(131), {Value(she_14277), Value(kid3_14278), Value(old3_14279), Value(hot3_14275), Value(cold3_14276)}); f524(o_14280, t11230, h4_14273, t11231, G.BRIGHT_1564); });
}
if ((less(f840(Value(15.0), n3_14270, land3_14269), Value(0.3), 0) && !kid3_14278)) {
{
(void)({ const double t11232 = 1.0; set(o_14280, NM(788), Value(t11232), SITE(7035)); t11232; });
(void)({ const Value t11233 = f841(G.TOP2_1560, 16.0, h4_14273, n3_14270, land3_14269); set(o_14280, NM(789), t11233, SITE(7036)); t11233; });
}
}
if (less(f840(Value(17.0), n3_14270, land3_14269), Value(0.22), 0)) {
{
(void)({ const Value t11234 = f841(G.TOP2_1560, 18.0, h4_14273, n3_14270, land3_14269); set(o_14280, NM(790), t11234, SITE(7037)); t11234; });
(void)({ const Value t11235 = TX(510); set(o_14280, NM(84), t11235, SITE(7038)); t11235; });
}
}
if ((less(({ const Value t11236 = get(q2_14271, NM(542), SITE(7039)); truthy(t11236) ? t11236 : Value(0.0); }), Value(0.25), 1) && less(f840(Value(19.0), n3_14270, land3_14269), Value(0.62), 0))) {
{
(void)({ const double t11237 = 1.0; set(o_14280, NM(791), Value(t11237), SITE(7040)); t11237; });
(void)({ const Value t11238 = TX(647); set(o_14280, NM(84), t11238, SITE(7041)); t11238; });
(void)({ const Value t11239 = f841(listed({TX(648), TX(649), TX(650), TX(651), TX(652)}), 20.0, h4_14273, n3_14270, land3_14269); set(o_14280, NM(792), t11239, SITE(7042)); t11239; });
}
}
return o_14280;
}
// function 53052
Value w926(const Call& c) { (void)c;   const Value out10_15061 = c.fn->held_()[0]; const Value o_15060 = c.fn->held_()[1]; const Value mid6_15066 = c.fn->held_()[2]; const double y_15064 = num(c.fn->held_()[3]); const Value g_15062 = c.fn->held_()[4]; const Value w_15065 = c.fn->held_()[5];  Value e_15067 = c[0]; Value n3_15068 = c[1]; 
return ({ const Value t12944 = out10_15061; ({ const Value t12945[] = {made(SHAPE(159), {({ Value t12947 = get(o_15060, NM(103), SITE(8429)); add(t12947, Value(({ Value t12946 = get(o_15060, NM(370), SITE(8430)); (num(t12946) * (num(get(e_15067, NM(81), SITE(8431))) - num(mid6_15066))); }))); }), Value((y_15064 + (truthy(({ const Value t12949 = n3_15068; !truthy(t12949) ? t12949 : g_15062; })) ? ({ Value t12948 = get(g_15062, NM(394), SITE(8432)); (num(t12948) * num(get(o_15060, NM(370), SITE(8433)))); }) : 0.0))), (truthy(g_15062) ? (truthy(n3_15068) ? get(g_15062, NM(864), SITE(8434)) : get(g_15062, NM(857), SITE(8435))) : Value(0.0)), Value((num(get(e_15067, NM(85), SITE(8436))) / 2.0)), w_15065})}; invoke(t12944, NM(2), SITE(8437), t12945, uint32_t(1)); }); });
}
// hand7 57708
Value f962(Value q2_15476, Value d_15477, Value S44_15438) { 
return listed({({ Value t13794 = element(S44_15438, 0.0); add(t13794, element(({ const Value t13793 = q2_15476; truthy(t13793) ? t13793 : d_15477; }), 0.0)); }), ({ Value t13796 = element(S44_15438, 1.0); add(t13796, element(({ const Value t13795 = q2_15476; truthy(t13795) ? t13795 : d_15477; }), 1.0)); })});
}
// cash 58350
Value w1033(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
(void)({ double t14436 = (num(x_15594) - 0.02); f991(Value(t14436), y_15595, 0.13, 0.06, ({ const Value t14435[] = {TX(840)}; call(tint4_15586, undefined, t14435, uint32_t(1)); }), undefined, area6_15589); });
return undefined;
}
// torch 58417
Value w1050(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value c2_15583 = c.fn->held_()[3]; const Value area6_15589 = c.fn->held_()[4]; const Value line10_15587 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6];   
(void)({ Value t14505 = listed({listed({x_15594, y_15595}), listed({add(x_15594, Value(0.13)), add(y_15595, Value(0.01))})}); f992(t14505, 0.045, ({ const Value t14504[] = {TX(861)}; call(tint4_15586, undefined, t14504, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14506 = c2_15583; invoke(t14506, NM(35), SITE(9394), nullptr, uint32_t(0)); });
(void)({ const double t14507 = 0.13; set(c2_15583, NM(30), Value(t14507), SITE(9395)); t14507; });
(void)({ const Value t14508[] = {listed({listed({add(x_15594, Value(0.14)), add(y_15595, Value(0.03))}), listed({add(x_15594, Value(1.6)), add(y_15595, Value(0.3))}), listed({add(x_15594, Value(1.6)), Value((num(y_15595) - 0.5))}), listed({add(x_15594, Value(0.14)), Value((num(y_15595) - 0.02))})}), ({ const Value t14509[] = {TX(862)}; call(tint4_15586, undefined, t14509, uint32_t(1)); }), Value(false)}; call(area6_15589, undefined, t14508, uint32_t(3)); });
(void)({ const Value t14510 = c2_15583; invoke(t14510, NM(40), SITE(9396), nullptr, uint32_t(0)); });
return undefined;
}
// tail4 59045
Value f1100(Value q2_15681, Value R6_15730, bool step5_15689, double ph_15715, Value T6_15688, Value id_15687, bool fine2_15690, Value itch_15707, Value o_15680, double tilt2_15725, double m3_15684, Value base11_15698, Box* c2_15675, Value pat_15699, Value other2_15700, Value al_15713, Value line10_15694, double lw_15693, bool near14_15691) { Globals& G = *now_; 
Value t_15862 = get(q2_15681, NM(394), SITE(9734)); Value p_15863 = ({ Arr* t15301 = array(1); spread(t15301, get(t_15862, NM(124), SITE(9735))); const Value t15301r = call(R6_15730, undefined, t15301->a, uint32_t(t15301->n)); keep(t15301); t15301r; });
const Value t15302 = listOf(get(t_15862, NM(473), SITE(9736))); Value dx_15864 = element(t15302, 0.0); Value dy_15865 = element(t15302, 1.0);
double sw_15866 = ({ double t15309 = (step5_15689 ? (0.12 * num(({ const Value t15303[] = {Value((ph_15715 * G.TAU17_1953))}; call(G.sin5_1954, undefined, t15303, uint32_t(1)); }))) : 0.0); (t15309 + (truthy(get(t_15862, NM(780), SITE(9739))) ? (0.3 * num(({ const Value t15304[] = {add(Value((num(T6_15688) * 1.6)), id_15687)}; call(G.sin5_1954, undefined, t15304, uint32_t(1)); }))) : (fine2_15690 ? (({ Value t15308 = ({ const Value t15305[] = {T6_15688, id_15687, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1993, undefined, t15305, uint32_t(8)); }); (num(t15308) * num(({ const Value t15306[] = {Value((num(T6_15688) * (truthy(({ const Value t15307 = get(t_15862, NM(1030), SITE(9737)); truthy(t15307) ? t15307 : get(t_15862, NM(283), SITE(9738)); })) ? 5.0 : 9.0)))}; call(G.sin5_1954, undefined, t15306, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_15867 = (truthy(({ const Value t15313 = ({ const Value t15312 = get(q2_15681, NM(1031), SITE(9741)); !truthy(t15312) ? t15312 : Value(!step5_15689); }); !truthy(t15313) ? t15313 : Value(!truthy(itch_15707)); })) ? (num(({ const Value t15310[] = {Value((num(({ const Value t15311 = get(o_15680, NM(999), SITE(9740)); truthy(t15311) ? t15311 : Value(0.0); })) * 1.7))}; call(G.sin5_1954, undefined, t15310, uint32_t(1)); })) * 0.16) : 0.0); double a2_15868 = (sw_15866 + wagd_15867); Value l_15869 = ({ const Value t15314[] = {dx_15864, dy_15865}; call(G.hypot3_1961, undefined, t15314, uint32_t(2)); }); Value b_15870 = ({ Value t15316 = add(add(({ const Value t15315[] = {dy_15865, dx_15864}; call(G.atan2_1960, undefined, t15315, uint32_t(2)); }), Value(a2_15868)), Value((tilt2_15725 * 0.6))); add(t15316, Value((truthy(get(o_15680, NM(1007), SITE(9742))) ? (-0.5) : 0.0))); }); Value ex_15871 = ({ Value t15318 = element(p_15863, 0.0); add(t15318, Value((num(({ const Value t15317[] = {b_15870}; call(G.cos4_1955, undefined, t15317, uint32_t(1)); })) * num(l_15869)))); }); Value ey_15872 = ({ const Value t15319[] = {Value(0.03), ({ Value t15321 = element(p_15863, 1.0); add(t15321, Value((num(({ const Value t15320[] = {b_15870}; call(G.sin5_1954, undefined, t15320, uint32_t(1)); })) * num(l_15869)))); })}; call(G.max5_1957, undefined, t15319, uint32_t(2)); }); double mx_15873 = ({ Value t15323 = ({ Value t15322 = element(p_15863, 0.0); add(t15322, Value((num(dx_15864) * 0.5))); }); (num(t15323) - (less(dy_15865, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_15874 = ({ Value t15325 = ({ Value t15324 = element(p_15863, 1.0); add(t15324, Value((num(dy_15865) * 0.5))); }); add(t15325, Value((less(dy_15865, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_15875 = ({ const Value t15326[] = {get(t_15862, NM(4), SITE(9743)), Value((0.7 / m3_15684))}; call(G.max5_1957, undefined, t15326, uint32_t(2)); });
(void)({ const Value t15327 = base11_15698; set(c2_15675->v, NM(289), t15327, SITE(9744)); t15327; });
(void)({ const Value t15328 = base11_15698; set(c2_15675->v, NM(27), t15328, SITE(9745)); t15328; });
if (truthy(({ const Value t15331 = ({ const Value t15330 = ({ const Value t15329 = get(t_15862, NM(157), SITE(9746)); truthy(t15329) ? t15329 : get(t_15862, NM(283), SITE(9747)); }); truthy(t15330) ? t15330 : get(t_15862, NM(1019), SITE(9748)); }); truthy(t15331) ? t15331 : get(t_15862, NM(145), SITE(9749)); }))) {
{
Value n3_15876 = listed({Value((-(num(ey_15872) - num(element(p_15863, 1.0))))), Value((num(ex_15871) - num(element(p_15863, 0.0))))}); Value d_15877 = ({ const Value t15333 = ({ Arr* t15332 = array(1); spread(t15332, n3_15876); const Value t15332r = call(G.hypot3_1961, undefined, t15332->a, uint32_t(t15332->n)); keep(t15332); t15332r; }); truthy(t15333) ? t15333 : Value(1.0); }); double u_15878 = ((num(element(n3_15876, 0.0)) / num(d_15877)) * num(w_15875)); double v_15879 = ((num(element(n3_15876, 1.0)) / num(d_15877)) * num(w_15875));
(void)({ const Value t15334 = c2_15675->v; invoke(t15334, NM(119), SITE(9750), nullptr, uint32_t(0)); });
(void)({ const Value t15335 = c2_15675->v; ({ const Value t15336[] = {add(element(p_15863, 0.0), Value(0.06)), element(p_15863, 1.0)}; invoke(t15335, NM(326), SITE(9751), t15336, uint32_t(2)); }); });
(void)({ const Value t15337 = c2_15675->v; ({ const Value t15338[] = {Value((mx_15873 + (u_15878 * 1.5))), add(my_15874, Value((v_15879 * 1.5))), ex_15871, ey_15872}; invoke(t15337, NM(327), SITE(9752), t15338, uint32_t(4)); }); });
(void)({ const Value t15339 = c2_15675->v; ({ const Value t15340[] = {Value((mx_15873 - (u_15878 * 1.5))), Value((num(my_15874) - (v_15879 * 1.5))), add(element(p_15863, 0.0), Value(0.05)), Value((num(element(p_15863, 1.0)) - 0.05))}; invoke(t15339, NM(327), SITE(9753), t15340, uint32_t(4)); }); });
(void)({ const Value t15341 = c2_15675->v; invoke(t15341, NM(277), SITE(9754), nullptr, uint32_t(0)); });
(void)({ Value t15344 = c2_15675->v; ({ const Value t15343 = (truthy(get(t_15862, NM(283), SITE(9755))) ? (equal(pat_15699, TX(924)) ? other2_15700 : ({ const Value t15342[] = {base11_15698, TX(904), Value((equal(pat_15699, TX(909)) ? 0.2 : 0.6))}; call(G.blend3_1968, undefined, t15342, uint32_t(3)); })) : base11_15698); set(t15344, NM(27), t15343, SITE(9756)); t15343; }); });
if (fine2_15690) {
{
(void)({ Value t15346 = c2_15675->v; ({ const double t15345 = (num(al_15713) * 0.55); set(t15346, NM(30), Value(t15345), SITE(9757)); t15345; }); });
(void)({ const Value t15347 = line10_15694; set(c2_15675->v, NM(289), t15347, SITE(9758)); t15347; });
(void)({ const double t15348 = (lw_15693 * 2.0); set(c2_15675->v, NM(290), Value(t15348), SITE(9759)); t15348; });
(void)({ const Value t15349 = c2_15675->v; invoke(t15349, NM(291), SITE(9760), nullptr, uint32_t(0)); });
(void)({ const Value t15350 = al_15713; set(c2_15675->v, NM(30), t15350, SITE(9761)); t15350; });
}
}
(void)({ const Value t15351 = c2_15675->v; invoke(t15351, NM(204), SITE(9762), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15352 = get(t_15862, NM(278), SITE(9763)); !truthy(t15352) ? t15352 : Value(fine2_15690); }))) {
{
(void)({ const Value t15353 = c2_15675->v; invoke(t15353, NM(35), SITE(9764), nullptr, uint32_t(0)); });
(void)({ const Value t15354 = c2_15675->v; invoke(t15354, NM(121), SITE(9765), nullptr, uint32_t(0)); });
(void)({ const Value t15355 = c2_15675->v; invoke(t15355, NM(119), SITE(9766), nullptr, uint32_t(0)); });
(void)({ const Value t15356 = c2_15675->v; ({ const Value t15357[] = {ex_15871, ey_15872, Value((num(l_15869) * 0.3)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15356, NM(275), SITE(9767), t15357, uint32_t(5)); }); });
(void)({ Value t15361 = c2_15675->v; ({ const Value t15360 = (truthy(get(o_15680, NM(168), SITE(9771))) ? ({ const Value t15358 = o_15680; ({ const Value t15359[] = {get(t_15862, NM(278), SITE(9768))}; invoke(t15358, NM(168), SITE(9769), t15359, uint32_t(1)); }); }) : get(t_15862, NM(278), SITE(9770))); set(t15361, NM(27), t15360, SITE(9772)); t15360; }); });
(void)({ const Value t15362 = c2_15675->v; invoke(t15362, NM(204), SITE(9773), nullptr, uint32_t(0)); });
(void)({ const Value t15363 = c2_15675->v; invoke(t15363, NM(40), SITE(9774), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15364 = get(t_15862, NM(802), SITE(9775)); !truthy(t15364) ? t15364 : Value(fine2_15690); }))) {
{
(void)({ const Value t15365 = c2_15675->v; invoke(t15365, NM(35), SITE(9776), nullptr, uint32_t(0)); });
(void)({ const Value t15366 = c2_15675->v; invoke(t15366, NM(121), SITE(9777), nullptr, uint32_t(0)); });
(void)({ Value t15369 = c2_15675->v; ({ const Value t15368 = ({ const Value t15367[] = {base11_15698, TX(904), Value(0.7)}; call(G.blend3_1968, undefined, t15367, uint32_t(3)); }); set(t15369, NM(289), t15368, SITE(9778)); t15368; }); });
(void)({ Value t15371 = c2_15675->v; ({ const double t15370 = (num(l_15869) * 0.09); set(t15371, NM(290), Value(t15370), SITE(9779)); t15370; }); });
{ double i_15880 = 1.0;
for (; (i_15880 < 6.0); (i_15880 = (i_15880 + 1.0))) {
{
double f3_15881 = (i_15880 / 5.4); Value X_15882 = ({ const Value t15373[] = {element(p_15863, 0.0), ex_15871, Value(f3_15881)}; call(G.mix3_265, undefined, t15373, uint32_t(3)); }); Value Y_15883 = ({ const Value t15374[] = {element(p_15863, 1.0), ey_15872, Value(f3_15881)}; call(G.mix3_265, undefined, t15374, uint32_t(3)); });
(void)({ const Value t15375 = c2_15675->v; invoke(t15375, NM(119), SITE(9780), nullptr, uint32_t(0)); });
(void)({ const Value t15376 = c2_15675->v; ({ const Value t15377[] = {add(X_15882, Value((u_15878 * 2.4))), add(Y_15883, Value((v_15879 * 2.4)))}; invoke(t15376, NM(326), SITE(9781), t15377, uint32_t(2)); }); });
(void)({ const Value t15378 = c2_15675->v; ({ const Value t15379[] = {Value((num(X_15882) - (u_15878 * 2.4))), Value((num(Y_15883) - (v_15879 * 2.4)))}; invoke(t15378, NM(276), SITE(9782), t15379, uint32_t(2)); }); });
(void)({ const Value t15380 = c2_15675->v; invoke(t15380, NM(291), SITE(9783), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t15381 = c2_15675->v; invoke(t15381, NM(40), SITE(9784), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15862, NM(48), SITE(9785)))) {
{
(void)({ const Value t15382 = c2_15675->v; invoke(t15382, NM(119), SITE(9786), nullptr, uint32_t(0)); });
(void)({ const Value t15383 = c2_15675->v; ({ const Value t15384[] = {add(element(p_15863, 0.0), Value(0.06)), add(element(p_15863, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t15383, NM(275), SITE(9787), t15384, uint32_t(5)); }); });
(void)({ Value t15386 = c2_15675->v; ({ const double t15385 = (num(w_15875) * 1.6); set(t15386, NM(290), Value(t15385), SITE(9788)); t15385; }); });
(void)({ const Value t15387 = c2_15675->v; invoke(t15387, NM(291), SITE(9789), nullptr, uint32_t(0)); });
if (near14_15691) {
{
(void)({ const Value t15388 = c2_15675->v; invoke(t15388, NM(119), SITE(9790), nullptr, uint32_t(0)); });
(void)({ const Value t15389 = c2_15675->v; ({ const Value t15390[] = {add(element(p_15863, 0.0), Value(0.06)), add(element(p_15863, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t15389, NM(275), SITE(9791), t15390, uint32_t(5)); }); });
(void)({ const Value t15391 = other2_15700; set(c2_15675->v, NM(289), t15391, SITE(9792)); t15391; });
(void)({ Value t15393 = c2_15675->v; ({ const double t15392 = (num(w_15875) * 0.6); set(t15393, NM(290), Value(t15392), SITE(9793)); t15392; }); });
(void)({ const Value t15394 = c2_15675->v; invoke(t15394, NM(291), SITE(9794), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15862, NM(1032), SITE(9795)))) {
{
(void)({ const Value t15395 = c2_15675->v; invoke(t15395, NM(119), SITE(9796), nullptr, uint32_t(0)); });
(void)({ const Value t15396 = c2_15675->v; ({ const Value t15397[] = {add(element(p_15863, 0.0), Value(0.03)), element(p_15863, 1.0)}; invoke(t15396, NM(326), SITE(9797), t15397, uint32_t(2)); }); });
(void)({ const Value t15398 = c2_15675->v; ({ const Value t15399[] = {Value((num(element(p_15863, 0.0)) - 0.16)), add(element(p_15863, 1.0), Value(0.02)), Value((num(element(p_15863, 0.0)) - 0.13)), add(element(p_15863, 1.0), Value(0.16)), Value((num(element(p_15863, 0.0)) - 0.06)), add(element(p_15863, 1.0), Value(0.1))}; invoke(t15398, NM(338), SITE(9798), t15399, uint32_t(6)); }); });
(void)({ const Value t15400 = c2_15675->v; ({ const Value t15401[] = {Value((num(element(p_15863, 0.0)) - 0.02)), add(element(p_15863, 1.0), Value(0.04)), Value((num(element(p_15863, 0.0)) - 0.12)), Value((num(element(p_15863, 1.0)) - 0.02)), Value((num(element(p_15863, 0.0)) - 0.17)), add(add(element(p_15863, 1.0), Value(0.05)), Value((0.03 * a2_15868)))}; invoke(t15400, NM(338), SITE(9799), t15401, uint32_t(6)); }); });
(void)({ const Value t15402 = w_15875; set(c2_15675->v, NM(290), t15402, SITE(9800)); t15402; });
(void)({ const Value t15403 = c2_15675->v; invoke(t15403, NM(291), SITE(9801), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15404 = c2_15675->v; invoke(t15404, NM(119), SITE(9802), nullptr, uint32_t(0)); });
(void)({ const Value t15405 = c2_15675->v; ({ const Value t15406[] = {add(element(p_15863, 0.0), Value(0.04)), Value((num(element(p_15863, 1.0)) - 0.01))}; invoke(t15405, NM(326), SITE(9803), t15406, uint32_t(2)); }); });
(void)({ const Value t15407 = c2_15675->v; ({ const Value t15408[] = {Value(mx_15873), my_15874, ex_15871, ey_15872}; invoke(t15407, NM(327), SITE(9804), t15408, uint32_t(4)); }); });
(void)({ Value t15410 = c2_15675->v; ({ const double t15409 = (num(w_15875) * 1.7); set(t15410, NM(290), Value(t15409), SITE(9805)); t15409; }); });
(void)({ const Value t15411 = c2_15675->v; invoke(t15411, NM(291), SITE(9806), nullptr, uint32_t(0)); });
if (truthy(get(t_15862, NM(1030), SITE(9807)))) {
{
(void)({ const Value t15412 = c2_15675->v; invoke(t15412, NM(119), SITE(9808), nullptr, uint32_t(0)); });
(void)({ const Value t15413 = c2_15675->v; ({ const Value t15414[] = {ex_15871, Value((num(ey_15872) - (num(get(t_15862, NM(1030), SITE(9809))) * 0.6))), Value((num(get(t_15862, NM(1030), SITE(9810))) * 0.7)), Value((num(get(t_15862, NM(1030), SITE(9811))) * 1.7)), Value((a2_15868 * 0.5)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15413, NM(324), SITE(9812), t15414, uint32_t(7)); }); });
(void)({ Value t15417 = c2_15675->v; ({ const Value t15416 = ({ const Value t15415[] = {base11_15698, TX(943), Value(0.5)}; call(G.blend3_1968, undefined, t15415, uint32_t(3)); }); set(t15417, NM(27), t15416, SITE(9813)); t15416; }); });
(void)({ const Value t15418 = c2_15675->v; invoke(t15418, NM(204), SITE(9814), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_15862, NM(1033), SITE(9815)))) {
{
(void)({ const Value t15419 = c2_15675->v; invoke(t15419, NM(119), SITE(9816), nullptr, uint32_t(0)); });
(void)({ const Value t15420 = c2_15675->v; ({ const Value t15421[] = {ex_15871, ey_15872, get(t_15862, NM(1033), SITE(9817)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15420, NM(275), SITE(9818), t15421, uint32_t(5)); }); });
(void)({ const Value t15422 = c2_15675->v; invoke(t15422, NM(204), SITE(9819), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15424 = ({ const Value t15423 = get(t_15862, NM(780), SITE(9820)); !truthy(t15423) ? t15423 : get(t_15862, NM(278), SITE(9821)); }); !truthy(t15424) ? t15424 : Value(fine2_15690); }))) {
{
(void)({ const Value t15425 = c2_15675->v; invoke(t15425, NM(119), SITE(9822), nullptr, uint32_t(0)); });
(void)({ const Value t15426 = c2_15675->v; ({ const Value t15427[] = {ex_15871, ey_15872, Value((num(w_15875) * 0.9)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15426, NM(275), SITE(9823), t15427, uint32_t(5)); }); });
(void)({ Value t15429 = c2_15675->v; ({ const Value t15428 = get(t_15862, NM(278), SITE(9824)); set(t15429, NM(27), t15428, SITE(9825)); t15428; }); });
(void)({ const Value t15430 = c2_15675->v; invoke(t15430, NM(204), SITE(9826), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60003
Value w1129(const Call& c) { (void)c;   const Value o_16040 = c.fn->held_()[0];  Value v_16124 = c[0]; 
return ({ const Value t16685 = o_16040; ({ const Value t16686[] = {v_16124}; invoke(t16685, NM(168), SITE(10697), t16686, uint32_t(1)); }); });
}
// g 62705
Value f1231(Value a2_16895, Value b_16896, Value u_16891) { 
return listed({({ Value t19108 = element(a2_16895, 0.0); add(t19108, Value((({ Value t19107 = element(b_16896, 0.0); (num(t19107) - num(element(a2_16895, 0.0))); }) * num(u_16891)))); }), ({ Value t19110 = element(a2_16895, 1.0); add(t19110, Value((({ Value t19109 = element(b_16896, 1.0); (num(t19109) - num(element(a2_16895, 1.0))); }) * num(u_16891)))); })});
}
// lines 62901
Value w1260(const Call& c) { (void)c; Value self = c.self;  const Value c2_17032 = c.fn->held_()[0]; const Value css12_17034 = c.fn->held_()[1]; const Value mixc18_17035 = c.fn->held_()[2]; const Value line10_17040 = c.fn->held_()[3];  Value p_17064 = c[0]; Value t19351 = c[1]; if (t19351.undef()) t19351 = Value(0.8); Value w_17065 = t19351; Value t19352 = c[2]; if (t19352.undef()) t19352 = Value(0.7); Value al_17066 = t19352; Value col_17067 = c[3]; 
(void)({ const Value t19353 = c2_17032; invoke(t19353, NM(119), SITE(12278), nullptr, uint32_t(0)); });
for (Walk t19354(p_17064); t19354.next();) { Value l_17068 = t19354.now();
(void)({ const Value t19355 = l_17068; ({ const Value t19356[] = {Value(function(w1261, "", 2, {c2_17032, self}, 2))}; invoke(t19355, NM(21), SITE(12279), t19356, uint32_t(1)); }); });
}
(void)({ const Value t19360 = ({ const Value t19357[] = {({ const Value t19359 = col_17067; truthy(t19359) ? t19359 : ({ const Value t19358[] = {line10_17040, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_17035, undefined, t19358, uint32_t(3)); }); }), al_17066}; call(css12_17034, undefined, t19357, uint32_t(2)); }); set(c2_17032, NM(289), t19360, SITE(12280)); t19360; });
(void)({ const Value t19361 = w_17065; set(c2_17032, NM(290), t19361, SITE(12281)); t19361; });
(void)({ const Value t19362 = c2_17032; invoke(t19362, NM(291), SITE(12282), nullptr, uint32_t(0)); });
return undefined;
}
// n 64643
Value w1425(const Call& c) { (void)c;     Value S44_17663 = c[0]; 
return ({ const Value t21546 = S44_17663; ({ const Value t21547[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t21546, NM(1137), SITE(13621), t21547, uint32_t(4)); }); });
}
// function 64825
static Sleeper g1450(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17717 = c[0]; 
Value cloth4_17718 = (equal(get(get(S44_17717, NM(1093), SITE(13871)), NM(200), SITE(13872)), TX(1280)) ? TX(1482) : TX(1483)); Value l_17719 = ({ const Value t21874[] = {S44_17717, Value(function(w1451, "", 1, {cloth4_17718}, 2)), ({ const Value t21875 = S44_17717; ({ const Value t21876[] = {Value(2.0), Value(3.0)}; invoke(t21875, NM(1137), SITE(13873), t21876, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_2157, undefined, t21874, uint32_t(5)); });
(void)({ const Value t21877 = l_17719; ({ const Value t21878[] = {Value(function(w1452, "", 1, {}, 2))}; invoke(t21877, NM(21), SITE(13874), t21878, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21879 = S44_17717; ({ Arr* t21880 = array(1); spread(t21880, ({ const Value t21881 = l_17719; ({ const Value t21882[] = {Value(function(w1453, "", 2, {S44_17717}, 2))}; invoke(t21881, NM(16), SITE(13875), t21882, uint32_t(1)); }); })); const Value t21880r = invoke(t21879, NM(292), SITE(13876), t21880->a, uint32_t(t21880->n)); keep(t21880); t21880r; }); })});
Value b_17720 = ({ const Value t21883 = S44_17717; ({ const Value t21884[] = {({ const Value t21885 = S44_17717; ({ const Value t21886[] = {TX(1346), TX(1122), TX(1367)}; invoke(t21885, NM(1137), SITE(13877), t21886, uint32_t(3)); }); }), TX(9)}; invoke(t21883, NM(1138), SITE(13878), t21884, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21887 = b_17720; ({ const Value t21888[] = {add(get(S44_17717, NM(7), SITE(13879)), Value(1.1)), get(S44_17717, NM(522), SITE(13880))}; invoke(t21887, NM(1136), SITE(13881), t21888, uint32_t(2)); }); })});
(void)({ const double t21889 = (-1.0); set(b_17720, NM(370), Value(t21889), SITE(13882)); t21889; });
(void)(co_await Each{({ const Value t21890 = S44_17717; ({ const Value t21891[] = {({ const Value t21892 = b_17720; ({ const Value t21893[] = {TX(1484), Value(2.6)}; invoke(t21892, NM(1140), SITE(13883), t21893, uint32_t(2)); }); }), ({ const Value t21894 = element(l_17719, 0.0); ({ const Value t21895[] = {TX(1379), Value(2.6), made(SHAPE(273), {Value(1.0)})}; invoke(t21894, NM(1140), SITE(13884), t21895, uint32_t(3)); }); })}; invoke(t21890, NM(292), SITE(13885), t21891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21896 = b_17720; ({ const Value t21897[] = {TX(117), Value(2.0), made(SHAPE(182), {TX(784)})}; invoke(t21896, NM(1140), SITE(13886), t21897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21898 = S44_17717; ({ Arr* t21899 = array(2); t21899->push(({ const Value t21900 = b_17720; ({ const Value t21901[] = {TX(1484), Value(3.0)}; invoke(t21900, NM(1140), SITE(13887), t21901, uint32_t(2)); }); })); spread(t21899, ({ const Value t21902 = l_17719; ({ const Value t21903[] = {Value(function(w1454, "", 1, {}, 2))}; invoke(t21902, NM(16), SITE(13888), t21903, uint32_t(1)); }); })); const Value t21899r = invoke(t21898, NM(292), SITE(13889), t21899->a, uint32_t(t21899->n)); keep(t21899); t21899r; }); })});
(void)({ const Value t21904 = S44_17717; ({ const Value t21905[] = {({ const Value t21906 = b_17720; ({ const Value t21907[] = {Value(1.0)}; invoke(t21906, NM(143), SITE(13890), t21907, uint32_t(1)); }); })}; invoke(t21904, NM(453), SITE(13891), t21905, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21908 = S44_17717; ({ Arr* t21909 = array(1); spread(t21909, ({ const Value t21910 = l_17719; ({ const Value t21911[] = {Value(function(w1455, "", 1, {}, 2))}; invoke(t21910, NM(16), SITE(13892), t21911, uint32_t(1)); }); })); const Value t21909r = invoke(t21908, NM(292), SITE(13893), t21909->a, uint32_t(t21909->n)); keep(t21909); t21909r; }); })});
co_return undefined;
}
Value w1450(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1450(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 65074
Value w1498(const Call& c) { (void)c;     Value S44_17817 = c[0]; 
return ({ const Value t22450 = S44_17817; ({ const Value t22451[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t22450, NM(1137), SITE(14279), t22451, uint32_t(3)); }); });
}
// function 65117
static Sleeper g1510(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17836 = c.fn->held_()[0]; const Value v_17833 = c.fn->held_()[1]; Box* i_17835 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_17832 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22565 = a2_17836; ({ const Value t22566[] = {Value(({ double t22567 = (num(get(v_17833, NM(7), SITE(14352))) - 2.6); (t22567 + (num(i_17835->v) * 1.05)); })), Value((num(get(v_17833, NM(271), SITE(14353))) - 0.1))}; invoke(t22565, NM(1136), SITE(14354), t22566, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22568 = a2_17836; ({ const Value t22569[] = {({ const Value t22570 = S44_17832; ({ const Value t22571[] = {TX(1182), TX(1511), TX(636), TX(635)}; invoke(t22570, NM(1137), SITE(14355), t22571, uint32_t(4)); }); }), ({ const Value t22572 = S44_17832; ({ const Value t22573[] = {Value(6.0), Value(10.0)}; invoke(t22572, NM(126), SITE(14356), t22573, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22568, NM(1140), SITE(14357), t22569, uint32_t(3)); }); })});
if ((Jmod(num(i_17835->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t22574 = a2_17836; ({ const Value t22575[] = {({ const Value t22576 = S44_17832; ({ const Value t22577[] = {Value(6.0), Value(10.0)}; invoke(t22576, NM(126), SITE(14358), t22577, uint32_t(2)); }); })}; invoke(t22574, NM(606), SITE(14359), t22575, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t22578[] = {S44_17832, a2_17836, ({ const Value t22579 = S44_17832; ({ const Value t22580[] = {Value(4.0), Value(9.0)}; invoke(t22579, NM(126), SITE(14360), t22580, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t22578, uint32_t(3)); })});
co_return undefined;
}
Value w1510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65862
Value w1614(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_18044 = c.fn->held_()[0];  Value a2_18072 = c[0]; Value i_18073 = c[1]; 
return ({ const Value t24280 = a2_18072; ({ const Value t24281[] = {Value(({ double t24282 = (num(D11_18044) - 3.0); (t24282 - (num(i_18073) * 0.8)); })), get(G.Z_2175, NM(784), SITE(15484)), made(SHAPE(282), {Value(true)})}; invoke(t24280, NM(1136), SITE(15485), t24281, uint32_t(3)); }); });
}
// function 66135
Value w1629(const Call& c) { (void)c;     Value a2_18122 = c[0]; 
(void)({ const Value t24836 = TX(568); set(a2_18122, NM(84), t24836, SITE(15858)); t24836; });
(void)({ const Value t24837 = TX(844); set(a2_18122, NM(792), t24837, SITE(15859)); t24837; });
return undefined;
}
// function 66236
Value w1639(const Call& c) { (void)c;   const Value S44_18134 = c.fn->held_()[0];   
return ({ const bool t25028 = less(get(get(S44_18134, NM(219), SITE(16005)), NM(1162), SITE(16006)), Value(0.4), 1); t25028 ? Value(t25028) : get(get(S44_18134, NM(219), SITE(16007)), NM(1028), SITE(16008)); });
}
// function 67441
static Sleeper g1780(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18529 = c[0]; 
Value T6_18530 = ({ const Value t27446 = get(S44_18529, NM(1093), SITE(17589)); ({ const Value t27447[] = {S44_18529, get(S44_18529, NM(7), SITE(17590))}; invoke(t27446, NM(1174), SITE(17591), t27447, uint32_t(2)); }); });
if (!truthy(T6_18530)) {
co_return undefined;
}
Value a2_18531 = ({ const Value t27448 = S44_18529; ({ const Value t27449[] = {({ const Value t27450 = S44_18529; ({ const Value t27451[] = {TX(1123), TX(1372), TX(1169)}; invoke(t27450, NM(1137), SITE(17592), t27451, uint32_t(3)); }); }), TX(13)}; invoke(t27448, NM(1138), SITE(17593), t27449, uint32_t(2)); }); }); Value b_18532 = ({ const Value t27452 = S44_18529; ({ const Value t27453[] = {TX(1346), TX(13)}; invoke(t27452, NM(1138), SITE(17594), t27453, uint32_t(2)); }); }); const Value t27455 = listOf(({ const Value t27454[] = {T6_18530}; call(G.seats2_2163, undefined, t27454, uint32_t(1)); })); Value p_18533 = element(t27455, 0.0); Value q2_18534 = element(t27455, 1.0);
(void)({ const Value t27457 = ({ const Value t27456 = ({ 0.0; undefined; }); set(b_18532, NM(84), t27456, SITE(17595)); t27456; }); set(a2_18531, NM(84), t27457, SITE(17596)); t27457; });
(void)({ const Value t27458 = b_18532; const Value t27460 = get(t27458, NM(7), SITE(17597)); const double t27461 = (num(t27460) - 0.9); set(t27458, NM(7), Value(t27461), SITE(17598)); t27461; });
(void)(co_await Each{({ const Value t27462 = S44_18529; ({ const Value t27463[] = {({ const Value t27464 = a2_18531; ({ const Value t27465[] = {element(p_18533, 0.0), element(p_18533, 1.0), G.slow2_2169}; invoke(t27464, NM(1136), SITE(17599), t27465, uint32_t(3)); }); }), ({ const Value t27466 = b_18532; ({ const Value t27467[] = {element(q2_18534, 0.0), element(q2_18534, 1.0), G.slow2_2169}; invoke(t27466, NM(1136), SITE(17600), t27467, uint32_t(3)); }); })}; invoke(t27462, NM(292), SITE(17601), t27463, uint32_t(2)); }); })});
(void)({ const Value t27468 = element(p_18533, 2.0); set(a2_18531, NM(370), t27468, SITE(17602)); t27468; });
(void)({ const Value t27469 = element(q2_18534, 2.0); set(b_18532, NM(370), t27469, SITE(17603)); t27469; });
(void)({ const Value t27473 = ({ const Value t27472 = ({ const Value t27471 = ({ const Value t27470 = TX(1324); set(b_18532, NM(361), t27470, SITE(17604)); t27470; }); set(b_18532, NM(698), t27471, SITE(17605)); t27471; }); set(a2_18531, NM(361), t27472, SITE(17606)); t27472; }); set(a2_18531, NM(698), t27473, SITE(17607)); t27473; });
(void)(co_await Each{({ const Value t27474 = S44_18529; ({ const Value t27475[] = {({ const Value t27476 = a2_18531; ({ const Value t27477[] = {TX(1467), Value(8.0), made(SHAPE(182), {TX(1144)})}; invoke(t27476, NM(1140), SITE(17608), t27477, uint32_t(3)); }); }), ({ const Value t27478 = b_18532; ({ const Value t27479[] = {TX(1623), Value(8.0), made(SHAPE(182), {TX(1127)})}; invoke(t27478, NM(1140), SITE(17609), t27479, uint32_t(3)); }); })}; invoke(t27474, NM(292), SITE(17610), t27475, uint32_t(2)); }); })});
Value k_18535 = ({ const Value t27480 = S44_18529; ({ const Value t27481[] = {TX(1724), add(get(a2_18531, NM(7), SITE(17611)), Value(0.3)), Value((G.TZ_2130 - 0.1)), made(SHAPE(8), {Value(1.1)})}; invoke(t27480, NM(411), SITE(17612), t27481, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27482 = a2_18531; ({ const Value t27483[] = {TX(1468), Value(0.5), made(SHAPE(273), {Value(1.0)})}; invoke(t27482, NM(1140), SITE(17613), t27483, uint32_t(3)); }); })});
(void)({ const Value t27484 = S44_18529; ({ const Value t27485[] = {({ const Value t27486 = b_18532; ({ const Value t27487[] = {TX(1324), Value(6.0)}; invoke(t27486, NM(1140), SITE(17614), t27487, uint32_t(2)); }); })}; invoke(t27484, NM(453), SITE(17615), t27485, uint32_t(1)); }); });
double to2_18536 = ({ double t27488 = (num(element(get(S44_18529, NM(545), SITE(17616)), 1.0)) - 1.0); Jmin(t27488, (G.BIN_2133 + 4.5)); });
(void)(co_await Each{({ const Value t27489[] = {S44_18529, k_18535, Value(to2_18536), Value(0.0), Value(1.4)}; call(G.lob_7551, undefined, t27489, uint32_t(5)); })});
(void)({ const Value t27490 = S44_18529; ({ const Value t27491[] = {TX(1492), Value((-20.0)), b_18532}; invoke(t27490, NM(1122), SITE(17617), t27491, uint32_t(3)); }); });
(void)({ const double t27492 = 0.0; set(a2_18531, NM(698), Value(t27492), SITE(17618)); t27492; });
(void)({ const Value t27493 = S44_18529; ({ const Value t27494[] = {({ const Value t27495 = b_18532; ({ const Value t27496[] = {TX(1468), Value(6.0)}; invoke(t27495, NM(1140), SITE(17619), t27496, uint32_t(2)); }); })}; invoke(t27493, NM(453), SITE(17620), t27494, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27497 = a2_18531; ({ const Value t27498[] = {TX(1386), Value(1.6)}; invoke(t27497, NM(1140), SITE(17621), t27498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27499 = a2_18531; ({ const Value t27500[] = {Value((to2_18536 - 0.3)), Value(24.3), G.slow2_2169}; invoke(t27499, NM(1136), SITE(17622), t27500, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27501 = a2_18531; ({ const Value t27502[] = {TX(117), Value(1.6)}; invoke(t27501, NM(1140), SITE(17623), t27502, uint32_t(2)); }); })});
(void)({ const bool t27503 = true; set(k_18535, NM(1144), Value(t27503), SITE(17624)); t27503; });
(void)({ const Value t27504 = TX(1144); set(a2_18531, NM(84), t27504, SITE(17625)); t27504; });
(void)(co_await Each{({ const Value t27505 = a2_18531; ({ const Value t27506[] = {Value((G.BIN_2133 - 0.2)), Value(24.2), G.slow2_2169}; invoke(t27505, NM(1136), SITE(17626), t27506, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27507 = a2_18531; ({ const Value t27508[] = {TX(117), Value(1.6)}; invoke(t27507, NM(1140), SITE(17627), t27508, uint32_t(2)); }); })});
(void)({ const Value t27509 = ({ 0.0; undefined; }); set(a2_18531, NM(84), t27509, SITE(17628)); t27509; });
(void)(co_await Each{({ const Value t27510 = a2_18531; ({ const Value t27511[] = {TX(1265), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t27510, NM(1140), SITE(17629), t27511, uint32_t(3)); }); })});
(void)({ const double t27512 = 0.0; set(b_18532, NM(698), Value(t27512), SITE(17630)); t27512; });
(void)(co_await Each{({ const Value t27513 = S44_18529; ({ const Value t27514[] = {({ const Value t27515 = a2_18531; ({ const Value t27516[] = {Value(1.0), G.slow2_2169}; invoke(t27515, NM(143), SITE(17631), t27516, uint32_t(2)); }); }), ({ const Value t27517 = b_18532; ({ const Value t27518[] = {Value(1.0), G.slow2_2169}; invoke(t27517, NM(143), SITE(17632), t27518, uint32_t(2)); }); })}; invoke(t27513, NM(292), SITE(17633), t27514, uint32_t(2)); }); })});
co_return undefined;
}
Value w1780(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1780(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 67874
static Sleeper g1826(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18663 = c[0]; Value car3_18664 = c[1]; 
Value N8_18665 = get(S44_18663, NM(219), SITE(18128)); Value work2_18666 = ({ const Value t28284 = listed({TX(1738), TX(772), TX(770), TX(1739), TX(1740)}); ({ const Value t28285[] = {get(get(car3_18664, NM(127), SITE(18129)), NM(152), SITE(18130))}; invoke(t28284, NM(443), SITE(18131), t28285, uint32_t(1)); }); }); Value who3_18667 = (truthy(({ const Value t28292 = work2_18666; !truthy(t28292) ? t28292 : ({ const Value t28290 = S44_18663; ({ const Value t28291[] = {Value(0.6)}; invoke(t28290, NM(124), SITE(18134), t28291, uint32_t(1)); }); }); })) ? ({ const Value t28286 = S44_18663; ({ const Value t28287[] = {TX(1130), TX(1139), TX(1445)}; invoke(t28286, NM(1137), SITE(18132), t28287, uint32_t(3)); }); }) : ({ const Value t28288 = S44_18663; ({ const Value t28289[] = {TX(1123), TX(1346), TX(1123), TX(1346), TX(53), TX(1122), TX(1169), TX(1372)}; invoke(t28288, NM(1137), SITE(18133), t28289, uint32_t(8)); }); })); Value d_18668 = ({ const Value t28293 = car3_18664; ({ const Value t28294[] = {who3_18667}; invoke(t28293, NM(143), SITE(18135), t28294, uint32_t(1)); }); }); Value others_18669 = (((equal(get(get(car3_18664, NM(127), SITE(18137)), NM(152), SITE(18138)), TX(259)) || equal(get(get(car3_18664, NM(127), SITE(18139)), NM(152), SITE(18140)), TX(1741))) || equal(get(get(car3_18664, NM(127), SITE(18141)), NM(152), SITE(18142)), TX(1618))) ? Value(0.0) : ({ const Value t28295 = S44_18663; ({ const Value t28296[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t28295, NM(1137), SITE(18136), t28296, uint32_t(7)); }); })); Value more8_18670 = Value(array());
{ double i_18673 = 0.0;
for (; less(Value(i_18673), others_18669, 0); (i_18673 = (i_18673 + 1.0))) {
(void)({ const Value t28298 = more8_18670; ({ const Value t28299[] = {({ const Value t28300 = S44_18663; ({ const Value t28301[] = {({ const Value t28302[] = {S44_18663, car3_18664, Value(i_18673), d_18668}; call(G.rider2_7567, undefined, t28302, uint32_t(4)); })}; invoke(t28300, NM(453), SITE(18143), t28301, uint32_t(1)); }); })}; invoke(t28298, NM(2), SITE(18144), t28299, uint32_t(1)); }); });
} }
if (truthy(({ const Value t28306 = ({ const Value t28305 = ({ const Value t28303 = S44_18663; ({ const Value t28304[] = {Value(0.22)}; invoke(t28303, NM(124), SITE(18145), t28304, uint32_t(1)); }); }); !truthy(t28305) ? t28305 : Value(!truthy(work2_18666)); }); !truthy(t28306) ? t28306 : Value(!truthy(get(get(S44_18663, NM(1093), SITE(18146)), NM(1135), SITE(18147)))); }))) {
(void)({ const Value t28307 = more8_18670; ({ const Value t28308[] = {({ const Value t28309 = S44_18663; ({ const Value t28310[] = {({ const Value t28311[] = {S44_18663, car3_18664}; call(G.walkies_7568, undefined, t28311, uint32_t(2)); })}; invoke(t28309, NM(453), SITE(18148), t28310, uint32_t(1)); }); })}; invoke(t28307, NM(2), SITE(18149), t28308, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t28312 = d_18668; ({ const Value t28313[] = {({ const Value t28314 = S44_18663; ({ const Value t28315[] = {TX(1182), TX(1511), TX(637), TX(509)}; invoke(t28314, NM(1137), SITE(18150), t28315, uint32_t(4)); }); }), ({ const Value t28316 = S44_18663; ({ const Value t28317[] = {Value(1.0), Value(3.0)}; invoke(t28316, NM(126), SITE(18151), t28317, uint32_t(2)); }); })}; invoke(t28312, NM(1140), SITE(18152), t28313, uint32_t(2)); }); })});
Value X_18671 = add(get(car3_18664, NM(158), SITE(18153)), Value(0.5)); Value F6_18672 = (less(get(car3_18664, NM(522), SITE(18156)), Value(18.0), 1) ? get(car3_18664, NM(271), SITE(18154)) : get(car3_18664, NM(271), SITE(18155)));
if (!equal(get(get(S44_18663, NM(1145), SITE(18157)), NM(83), SITE(18158)), TX(55))) {
{
(void)(co_await Each{({ const Value t28318 = d_18668; ({ const Value t28319[] = {X_18671, F6_18672}; invoke(t28318, NM(1136), SITE(18159), t28319, uint32_t(2)); }); })});
(void)({ const double t28320 = (-1.0); set(d_18668, NM(370), Value(t28320), SITE(18160)); t28320; });
(void)(co_await Each{({ const Value t28321 = d_18668; ({ const Value t28322[] = {TX(490), Value(1.5)}; invoke(t28321, NM(1140), SITE(18161), t28322, uint32_t(2)); }); })});
Value T6_18674 = ({ const Value t28323 = S44_18663; ({ const Value t28324[] = {Value(16.0), Value(44.0)}; invoke(t28323, NM(126), SITE(18162), t28324, uint32_t(2)); }); });
if (truthy(({ const Value t28325 = S44_18663; ({ const Value t28326[] = {Value(0.3)}; invoke(t28325, NM(124), SITE(18163), t28326, uint32_t(1)); }); }))) {
{
Value t0_18675 = get(S44_18663, NM(174), SITE(18164));
(void)(co_await Each{({ const Value t28327 = d_18668; ({ const Value t28328[] = {Value((num(get(car3_18664, NM(149), SITE(18165))) - 0.8)), F6_18672}; invoke(t28327, NM(1136), SITE(18166), t28328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28329[] = {S44_18663, d_18668, car3_18664}; call(G.wash_7564, undefined, t28329, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28330 = S44_18663; ({ const Value t28331[] = {Value(function(w1827, "", 0, {S44_18663, t0_18675, T6_18674}, 2)), Value(60.0)}; invoke(t28330, NM(1151), SITE(18167), t28331, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t28332 = S44_18663; ({ const Value t28333[] = {Value(0.2)}; invoke(t28332, NM(124), SITE(18168), t28333, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28334 = d_18668; ({ const Value t28335[] = {TX(490), Value((num(T6_18674) * 0.4)), made(SHAPE(182), {TX(1539)})}; invoke(t28334, NM(1140), SITE(18169), t28335, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28336 = d_18668; ({ const Value t28337[] = {Value((num(get(car3_18664, NM(149), SITE(18170))) - 0.4)), F6_18672}; invoke(t28336, NM(1136), SITE(18171), t28337, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28338[] = {S44_18663, d_18668, car3_18664}; call(G.oil_7565, undefined, t28338, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t28339 = d_18668; ({ const Value t28340[] = {TX(490), T6_18674, made(SHAPE(361), {TX(1539), Value(60.0)})}; invoke(t28339, NM(1140), SITE(18172), t28340, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t28341 = S44_18663; ({ const Value t28342[] = {Value(0.12)}; invoke(t28341, NM(124), SITE(18173), t28342, uint32_t(1)); }); }))) {
{
(void)({ const Value t28343 = S44_18663; ({ const Value t28344[] = {TX(1444), Value((-22.0)), d_18668}; invoke(t28343, NM(1122), SITE(18174), t28344, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28345 = d_18668; ({ const Value t28346[] = {TX(1386), Value(2.2)}; invoke(t28345, NM(1140), SITE(18175), t28346, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28347 = S44_18663; ({ const Value t28348[] = {Value(0.1)}; invoke(t28347, NM(124), SITE(18176), t28348, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28349 = d_18668; ({ const Value t28350[] = {TX(1137), Value(2.0)}; invoke(t28349, NM(1140), SITE(18177), t28350, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28351 = S44_18663; ({ const Value t28352[] = {Value(0.75)}; invoke(t28351, NM(124), SITE(18178), t28352, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28353 = d_18668; ({ const Value t28354[] = {({ const Value t28355 = S44_18663; ({ const Value t28356[] = {Value(9.0), Value(34.0)}; invoke(t28355, NM(126), SITE(18179), t28356, uint32_t(2)); }); })}; invoke(t28353, NM(606), SITE(18180), t28354, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28357[] = {S44_18663, d_18668, car3_18664}; call(G.bought_7566, undefined, t28357, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t28358 = S44_18663; ({ const Value t28359[] = {Value(0.5)}; invoke(t28358, NM(124), SITE(18181), t28359, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28360 = d_18668; ({ const Value t28361[] = {({ const Value t28362 = S44_18663; ({ const Value t28363[] = {Value(14.0), Value(40.0)}; invoke(t28362, NM(126), SITE(18182), t28363, uint32_t(2)); }); })}; invoke(t28360, NM(606), SITE(18183), t28361, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t28364[] = {S44_18663, d_18668, ({ const Value t28365 = S44_18663; ({ const Value t28366[] = {Value(20.0), Value(60.0)}; invoke(t28365, NM(126), SITE(18184), t28366, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t28364, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t28367 = S44_18663; ({ const Value t28368[] = {Value(function(w1828, "", 0, {more8_18670}, 2)), Value(150.0)}; invoke(t28367, NM(1151), SITE(18185), t28368, uint32_t(2)); }); })});
if (truthy(({ const Value t28369 = S44_18663; ({ const Value t28370[] = {Value(0.15)}; invoke(t28369, NM(124), SITE(18186), t28370, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28371 = d_18668; ({ const Value t28372[] = {Value((num(get(car3_18664, NM(158), SITE(18187))) - 0.5)), F6_18672}; invoke(t28371, NM(1136), SITE(18188), t28372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28373 = d_18668; ({ const Value t28374[] = {TX(1216), Value(1.6)}; invoke(t28373, NM(1140), SITE(18189), t28374, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28375 = d_18668; ({ const Value t28376[] = {TX(1213), Value(1.5)}; invoke(t28375, NM(1140), SITE(18190), t28376, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28377 = car3_18664; ({ const Value t28378[] = {d_18668}; invoke(t28377, NM(1147), SITE(18191), t28378, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28379 = S44_18663; ({ const Value t28380[] = {Value(1.0)}; invoke(t28379, NM(859), SITE(18192), t28380, uint32_t(1)); }); })});
(void)({ const Value t28381 = car3_18664; invoke(t28381, NM(1148), SITE(18193), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t28382 = S44_18663; ({ const Value t28383[] = {Value(1.4)}; invoke(t28382, NM(859), SITE(18194), t28383, uint32_t(1)); }); })});
(void)({ const Value t28384 = car3_18664; invoke(t28384, NM(1149), SITE(18195), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1826(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1826(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67908
Value w1828(const Call& c) { (void)c;   const Value more8_18670 = c.fn->held_()[0];   
return ({ const Value t28385 = more8_18670; ({ const Value t28386[] = {Value(function(w1829, "", 1, {}, 2))}; invoke(t28385, NM(529), SITE(18197), t28386, uint32_t(1)); }); });
}
// A3 69124
Value f1838(Value id_18737, double r4_18738, Value o_18739, Value f3_18740, Value P15_18728, Value MO_18729) { 
return ({ const Value t28768[] = {id_18737, Value(r4_18738), ({ Obj* t28769 = object(5); t28769->put(NM(1120), MO_18729); t28769->put(NM(548), Value(1.0)); t28769->put(NM(732), Value(1.0)); t28769->put(NM(729), Value(true)); copyInto(t28769, o_18739); Value{t28769}; }), f3_18740}; call(P15_18728, undefined, t28768, uint32_t(4)); });
}
// function 78807
Value w2066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20604 = c[0]; 
(void)({ const Value t33163 = p2_20604; ({ const Value t33164[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1867), G.INK5_2494, Value(0.01)}; invoke(t33163, NM(61), SITE(21402), t33164, uint32_t(7)); }); });
return undefined;
}
// lane3 80180
Value f2151(double l_21217, double n3_21213, Value world_21100) { 
return ((l_21217 < n3_21213) ? Value(function(w2152, "", 0, {Value(l_21217)}, 2)) : Value(function(w2153, "", 1, {world_21100, Value(l_21217), Value(n3_21213)}, 2)));
}
// on14 80479
bool f2227(Value i_21522, Value R6_21515) { 
return (less(get(element(get(R6_21515, NM(1262), SITE(22362)), i_21522), NM(452), SITE(22363)), Value(0.5), 2) && less(get(element(get(R6_21515, NM(1262), SITE(22364)), i_21522), NM(203), SITE(22365)), Value(0.4), 1));
}
Value w2227(const Call& c) { (void)c; const Value R6_21515 = c.fn->held_()[0]; return Value(f2227(c[0], R6_21515)); }
// laneSign 80584
Value f2239(Value K2_21621, Value e_21622, Value board10_21623, Value txt_21624, Value z_21625) { Globals& G = *now_; 
const Value t34881 = K2_21621; needObject(t34881); Value c2_21626 = get(t34881, NM(186), SITE(22492)); Value css12_21627 = get(t34881, NM(479), SITE(22493)); Value mixc18_21628 = get(t34881, NM(480), SITE(22494)); Value L5_21629 = get(t34881, NM(207), SITE(22495)); Value WHITE36_21630 = get(t34881, NM(1234), SITE(22496)); Value PX_21631 = get(t34881, NM(523), SITE(22497)); Value box11_21632 = get(t34881, NM(488), SITE(22498)); Value right3_21633 = get(t34881, NM(526), SITE(22499)); bool US3_21634 = equal(get(get(get(K2_21621, NM(515), SITE(22500)), NM(104), SITE(22501)), NM(1435), SITE(22502)), TX(623)); double A3_21635 = ({ Value t34882 = get(e_21622, NM(123), SITE(22503)); Jmax(num(t34882), num(get(e_21622, NM(428), SITE(22504)))); }); bool less2_21636 = ({ Value t34883 = get(e_21622, NM(428), SITE(22505)); less(t34883, get(e_21622, NM(123), SITE(22506)), 0); }); bool miles_21637 = equal(get(get(K2_21621, NM(268), SITE(22507)), NM(1087), SITE(22508)), TX(1110));
for (Walk t34884((less2_21636 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t34884.next();) { Value d_21638 = t34884.now();
{
double X_21639 = (num(get(e_21622, NM(103), SITE(22509))) - num(d_21638)); Value x_21640 = ({ const Value t34885[] = {Value(X_21639), z_21625}; call(PX_21631, undefined, t34885, uint32_t(2)); });
if ((less(x_21640, Value((num(get(box11_21632, NM(7), SITE(22510))) - 60.0)), 0) || less(x_21640, add(right3_21633, Value(60.0)), 1))) {
continue;
}
Value lum2_21641 = ({ const Value t34886[] = {Value(({ double t34888 = (0.55 + (0.45 * (1.0 - num(get(L5_21629, NM(549), SITE(22511)))))); (t34888 + (0.4 * num(({ const Value t34887 = get(K2_21621, NM(1436), SITE(22512)); truthy(t34887) ? t34887 : Value(0.0); })))); }))}; call(G.clamp12_2559, undefined, t34886, uint32_t(1)); }); const Value t34894 = listOf(({ const Value t34889[] = {Value(X_21639), z_21625, Value(1.8), Value((US3_21634 ? 12.0 : 28.0)), Value((US3_21634 ? 12.0 : 34.0)), ({ const Value t34890[] = {(US3_21634 ? ({ const Value t34891[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21641}; call(mixc18_21628, undefined, t34891, uint32_t(3)); }) : ({ const Value t34892[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_21641}; call(mixc18_21628, undefined, t34892, uint32_t(3)); }))}; call(css12_21627, undefined, t34890, uint32_t(1)); }), ({ const Value t34893[] = {(US3_21634 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE36_21630), Value(0.85)}; call(css12_21627, undefined, t34893, uint32_t(2)); })}; call(board10_21623, undefined, t34889, uint32_t(7)); })); Value cx_21642 = element(t34894, 0.0); Value cy_21643 = element(t34894, 1.0); Value ink2_21644 = ({ const Value t34895[] = {(US3_21634 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE36_21630), Value(0.95)}; call(css12_21627, undefined, t34895, uint32_t(2)); }); double w_21645 = (US3_21634 ? 5.0 : 6.0); double top3_21646 = (num(cy_21643) - (US3_21634 ? 9.0 : 13.0)); Value bot_21647 = add(cy_21643, Value((US3_21634 ? 9.0 : 7.0)));
if (US3_21634) {
{
(void)({ const Value t34896 = c2_21626; invoke(t34896, NM(119), SITE(22513), nullptr, uint32_t(0)); });
for (Walk t34897(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t34897.next();) { const Value t34898 = listOf(t34897.now()); Value i_21648 = element(t34898, 0.0); Value j_21649 = element(t34898, 1.0);
(void)({ const Value t34899 = c2_21626; ({ const Value t34900[] = {add(cx_21642, Value((num(i_21648) * 17.5))), add(cy_21643, Value((num(j_21649) * 17.5)))}; invoke(t34899, NM(276), SITE(22514), t34900, uint32_t(2)); }); });
}
(void)({ const Value t34901 = c2_21626; invoke(t34901, NM(277), SITE(22515), nullptr, uint32_t(0)); });
(void)({ const Value t34904 = ({ const Value t34902[] = {({ const Value t34903[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21641}; call(mixc18_21628, undefined, t34903, uint32_t(3)); })}; call(css12_21627, undefined, t34902, uint32_t(1)); }); set(c2_21626, NM(27), t34904, SITE(22516)); t34904; });
(void)({ const Value t34905 = c2_21626; invoke(t34905, NM(204), SITE(22517), nullptr, uint32_t(0)); });
(void)({ const Value t34907 = ({ const Value t34906[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_21627, undefined, t34906, uint32_t(2)); }); set(c2_21626, NM(289), t34907, SITE(22518)); t34907; });
(void)({ const double t34908 = 1.0; set(c2_21626, NM(290), Value(t34908), SITE(22519)); t34908; });
(void)({ const Value t34909 = c2_21626; invoke(t34909, NM(291), SITE(22520), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34910 = ink2_21644; set(c2_21626, NM(289), t34910, SITE(22521)); t34910; });
(void)({ const double t34911 = 1.7; set(c2_21626, NM(290), Value(t34911), SITE(22522)); t34911; });
(void)({ const Value t34912 = c2_21626; invoke(t34912, NM(119), SITE(22523), nullptr, uint32_t(0)); });
{ double l_21650 = 0.0;
for (; (l_21650 < A3_21635); (l_21650 = (l_21650 + 1.0))) {
{
Value x02_21651 = add(cx_21642, Value(((l_21650 - ((A3_21635 - 1.0) / 2.0)) * w_21645))); bool gone2_21652 = (l_21650 == 0.0);
if (!gone2_21652) {
{
(void)({ const Value t34914 = c2_21626; ({ const Value t34915[] = {x02_21651, bot_21647}; invoke(t34914, NM(326), SITE(22524), t34915, uint32_t(2)); }); });
(void)({ const Value t34916 = c2_21626; ({ const Value t34917[] = {x02_21651, Value(top3_21646)}; invoke(t34916, NM(276), SITE(22525), t34917, uint32_t(2)); }); });
(void)({ const Value t34918 = c2_21626; ({ const Value t34919[] = {Value((num(x02_21651) - 2.0)), Value((top3_21646 + 3.0))}; invoke(t34918, NM(326), SITE(22526), t34919, uint32_t(2)); }); });
(void)({ const Value t34920 = c2_21626; ({ const Value t34921[] = {x02_21651, Value(top3_21646)}; invoke(t34920, NM(276), SITE(22527), t34921, uint32_t(2)); }); });
(void)({ const Value t34922 = c2_21626; ({ const Value t34923[] = {add(x02_21651, Value(2.0)), Value((top3_21646 + 3.0))}; invoke(t34922, NM(276), SITE(22528), t34923, uint32_t(2)); }); });
}
} else {
if (less2_21636) {
{
(void)({ const Value t34924 = c2_21626; ({ const Value t34925[] = {x02_21651, bot_21647}; invoke(t34924, NM(326), SITE(22529), t34925, uint32_t(2)); }); });
(void)({ const Value t34926 = c2_21626; ({ const Value t34927[] = {x02_21651, cy_21643}; invoke(t34926, NM(276), SITE(22530), t34927, uint32_t(2)); }); });
(void)({ const Value t34928 = c2_21626; ({ const Value t34929[] = {add(x02_21651, Value((w_21645 * 0.8))), Value((num(cy_21643) - 4.0))}; invoke(t34928, NM(276), SITE(22531), t34929, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t34930 = c2_21626; ({ const Value t34931[] = {add(x02_21651, Value((w_21645 * 0.8))), Value((num(bot_21647) - 3.0))}; invoke(t34930, NM(326), SITE(22532), t34931, uint32_t(2)); }); });
(void)({ const Value t34932 = c2_21626; ({ const Value t34933[] = {x02_21651, cy_21643}; invoke(t34932, NM(276), SITE(22533), t34933, uint32_t(2)); }); });
(void)({ const Value t34934 = c2_21626; ({ const Value t34935[] = {x02_21651, Value(top3_21646)}; invoke(t34934, NM(276), SITE(22534), t34935, uint32_t(2)); }); });
(void)({ const Value t34936 = c2_21626; ({ const Value t34937[] = {Value((num(x02_21651) - 2.0)), Value((top3_21646 + 3.0))}; invoke(t34936, NM(326), SITE(22535), t34937, uint32_t(2)); }); });
(void)({ const Value t34938 = c2_21626; ({ const Value t34939[] = {x02_21651, Value(top3_21646)}; invoke(t34938, NM(276), SITE(22536), t34939, uint32_t(2)); }); });
(void)({ const Value t34940 = c2_21626; ({ const Value t34941[] = {add(x02_21651, Value(2.0)), Value((top3_21646 + 3.0))}; invoke(t34940, NM(276), SITE(22537), t34941, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t34942 = c2_21626; invoke(t34942, NM(291), SITE(22538), nullptr, uint32_t(0)); });
if (!US3_21634) {
(void)({ const Value t34943[] = {(less2_21636 ? (miles_21637 ? (equal(d_21638, Value(400.0)) ? TX(1965) : TX(1966)) : add(d_21638, TX(1967))) : TX(2)), cx_21642, add(cy_21643, Value(14.4)), ({ const Value t34944[] = {WHITE36_21630, Value(0.95)}; call(css12_21627, undefined, t34944, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_21624, undefined, t34943, uint32_t(6)); });
}
(void)({ const double t34945 = 1.0; set(c2_21626, NM(30), Value(t34945), SITE(22539)); t34945; });
}
}
return undefined;
}
// function 81003
Value w2249(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21724 = c.fn->held_()[0]; const Value own__21722 = c.fn->held_()[1]; const Value az_21661 = c.fn->held_()[2]; const Value angle_21655 = c.fn->held_()[3]; const double D11_21654 = num(c.fn->held_()[4]);  Value x_21881 = c[0]; Value ve_21882 = c[1]; 
(void)f2245(x_21881, one11_21724, 0.0, own__21722, az_21661, angle_21655, D11_21654);
return ({ Arr* t35517 = array(1); spread(t35517, f2246(0.0, ({ const Value t35518[] = {ve_21882, Value(0.3), Value(45.0)}; call(G.clamp4_264, undefined, t35518, uint32_t(3)); }), one11_21724)); const Value t35517r = call(G.rgb7_2590, undefined, t35517->a, uint32_t(t35517->n)); keep(t35517); t35517r; });
}
// function 84052
Value w2387(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39187 = c2_22187->v; invoke(t39187, NM(204), SITE(24915), nullptr, uint32_t(0)); });
}
// put7 84419
Value f2419(Value pick7_23556, Value col_23557, double al_23558, double from4_23559, Box* c2_22187, Value l_23528, Value name_23529, Box* WX_22246, Value line_2_23538, Value move__23537) { Globals& G = *now_; if (missing(from4_23559)) from4_23559 = 0.0; 
if ((al_23558 < 0.02)) {
return undefined;
}
bool any2_23560 = false;
(void)({ const Value t39827 = c2_22187->v; invoke(t39827, NM(119), SITE(25322), nullptr, uint32_t(0)); });
{ double i_23561 = 0.0;
for (; ({ double t39829 = i_23561; less(Value(t39829), lengthOf(l_23528, SITE(25323)), 0); }); (void)(i_23561 = (i_23561 + 5.0))) {
{
Value T7_23562 = element(l_23528, (i_23561 + 3.0));
if (less(T7_23562, Value((28.0 + from4_23559)), 0)) {
continue;
}
Value w2_23563 = ({ const Value t39830[] = {name_23529, element(l_23528, i_23561)}; call(G.workOf_284, undefined, t39830, uint32_t(2)); });
if (!truthy(w2_23563)) {
return undefined;
}
if (truthy(WX_22246->v)) {
(void)(G.BEND_2694 = ({ const Value t39831 = WX_22246->v; ({ const Value t39832[] = {element(l_23528, (i_23561 + 1.0)), element(l_23528, (i_23561 + 4.0)), name_23529}; invoke(t39831, NM(683), SITE(25324), t39832, uint32_t(3)); }); }));
}
if (equal(get(c2_22187->v, NM(537), SITE(25325)), Value(true))) {
{
Value q2_23564 = ({ const Value t39833[] = {w2_23563, T7_23562}; call(pick7_23556, undefined, t39833, uint32_t(2)); });
if (truthy(lengthOf(q2_23564, SITE(25326)))) {
{
(void)(any2_23560 = true);
(void)({ const Value t39834 = c2_22187->v; ({ const Value t39835[] = {({ const Value t39836[] = {q2_23564}; call(G.massOf_283, undefined, t39836, uint32_t(1)); }), element(l_23528, (i_23561 + 1.0)), element(l_23528, (i_23561 + 2.0)), T7_23562, Value(1.0), G.BEND_2694}; invoke(t39834, NM(1463), SITE(25327), t39835, uint32_t(6)); }); });
}
}
continue;
}
}
for (Walk t39837(({ const Value t39838[] = {w2_23563, T7_23562}; call(pick7_23556, undefined, t39838, uint32_t(2)); })); t39837.next();) { Value q2_23565 = t39837.now();
{
Value X_23566 = element(l_23528, (i_23561 + 1.0)); Value Y2_23567 = element(l_23528, (i_23561 + 2.0));
(void)(any2_23560 = true);
{ double e_23568 = 0.0;
for (; ({ double t39840 = e_23568; less(Value(t39840), lengthOf(q2_23565, SITE(25328)), 0); }); (e_23568 = (e_23568 + 1.0))) {
{
Value y_23569 = element(element(q2_23565, e_23568), 1.0); Value x_23570 = add(X_23566, Value((num(({ Value t39841 = element(element(q2_23565, e_23568), 0.0); add(t39841, Value(((num(G.BEND_2694) * num(y_23569)) * num(y_23569)))); })) * num(T7_23562))));
if (truthy(e_23568)) { (void)({ const Value t39842 = line_2_23538; ({ const Value t39843[] = {c2_22187->v, x_23570, Value((num(Y2_23567) - (num(y_23569) * num(T7_23562))))}; invoke(t39842, NM(467), SITE(25329), t39843, uint32_t(3)); }); });
 } else { (void)({ const Value t39844 = move__23537; ({ const Value t39845[] = {c2_22187->v, x_23570, Value((num(Y2_23567) - (num(y_23569) * num(T7_23562))))}; invoke(t39844, NM(467), SITE(25330), t39845, uint32_t(3)); }); });
 }
}
} }
(void)(any2_23560 = true);
}
}
}
} }
if (any2_23560) {
{
(void)({ Value t39849 = c2_22187->v; ({ const Value t39848 = ({ const Value t39846[] = {col_23557, ({ const Value t39847[] = {Value(al_23558)}; call(G.clamp4_264, undefined, t39847, uint32_t(1)); })}; call(G.css2_2578, undefined, t39846, uint32_t(2)); }); set(t39849, NM(27), t39848, SITE(25331)); t39848; }); });
(void)({ const Value t39850[] = {Value(function(w2420, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.plain2_1077, undefined, t39850, uint32_t(1)); });
}
}
return undefined;
}
// function 85895
Value w2518(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24263 = c[0]; Value i_24264 = c[1]; 
return ({ const Value t41974 = c2_22187->v; const Value t41975 = element(t41974, (truthy(i_24264) ? TX(257) : TX(258))); ({ Arr* t41976 = array(1); spread(t41976, p_24263); const Value t41976r = call(t41975, t41974, t41976->a, uint32_t(t41976->n)); keep(t41976); t41976r; }); });
}
// function 86891
Value w2718(const Call& c) { (void)c;   const double y_25311 = num(c.fn->held_()[0]); const double up6_25321 = num(c.fn->held_()[1]); const Value a2_25343 = c.fn->held_()[2];  Value b_25344 = c[0]; 
return add(Value((y_25311 + (up6_25321 * num(a2_25343)))), b_25344);
}
// function 90264
Value w2791(const Call& c) { (void)c;   const Value c2_25703 = c.fn->held_()[0];  Value p_25731 = c[0]; Value i_25732 = c[1]; 
return ({ const Value t44798 = c2_25703; const Value t44799 = element(t44798, (truthy(i_25732) ? TX(257) : TX(258))); ({ const Value t44800[] = {element(p_25731, 0.0), element(p_25731, 1.0)}; call(t44799, t44798, t44800, uint32_t(2)); }); });
}
// Y 91641
Value w2840(const Call& c) { (void)c;   const Value P15_26043 = c.fn->held_()[0];  Value q2_26082 = c[0]; 
return ({ const Value t45592 = P15_26043; ({ const Value t45593[] = {add(q2_26082, Value(0.26))}; invoke(t45592, NM(485), SITE(28898), t45593, uint32_t(1)); }); });
}
// terraces 101492
Value f3118(Value K2_28048, Value n3_28049, Value z_28050, Value i0_28051, Value N8_28052, Value x02_28053, Value dx_28054, Value SP_28055, Value Y_28056) { Globals& G = *now_; 
const Value t49604 = K2_28048; needObject(t49604); Value c2_28057 = get(t49604, NM(186), SITE(31324)); Value L5_28058 = get(t49604, NM(207), SITE(31325)); Value css12_28059 = get(t49604, NM(479), SITE(31326)); Value mixc18_28060 = get(t49604, NM(480), SITE(31327)); Value world_28061 = get(t49604, NM(515), SITE(31328)); Value land3_28062 = get(t49604, NM(104), SITE(31329)); Value PY_28063 = get(t49604, NM(524), SITE(31330)); Value tone3_28064 = get(t49604, NM(372), SITE(31331)); Value z2_28065 = ({ Value t49605 = G.ROWS5_3192; element(t49605, add(n3_28049, Value(1.0))); }); double dx2_28066 = ({ double t49606 = (num(get(K2_28048, NM(1598), SITE(31332))) * num(z2_28065)); (t49606 / num(get(K2_28048, NM(116), SITE(31333)))); }); bool tea2_28067 = less(({ Value t49611 = ({ const Value t49608 = get(({ Value t49607 = get(K2_28048, NM(619), SITE(31334)); element(t49607, get(K2_28048, NM(620), SITE(31335))); }), NM(1679), SITE(31336)); truthy(t49608) ? t49608 : Value(0.0); }); add(t49611, ({ const Value t49610 = get(({ Value t49609 = get(K2_28048, NM(619), SITE(31337)); element(t49609, get(K2_28048, NM(622), SITE(31338))); }), NM(1679), SITE(31339)); truthy(t49610) ? t49610 : Value(0.0); })); }), Value(0.0), 1); double h0_28068 = (num(element(G.RISE_3237, z_28050)) * (tea2_28067 ? 0.62 : 1.0)); Value sd_28069 = get(world_28061, NM(516), SITE(31340)); Value d0_28070 = ({ const Value t49612[] = {K2_28048}; call(G.dayOf_3196, undefined, t49612, uint32_t(1)); }); Value G23_28071 = construct(global(NM(653), SITE(31341)), nullptr, uint32_t(0)); const Value t49613 = G.FLD_3240; needObject(t49613); Value H1_28073 = get(t49613, NM(1680), SITE(31342)); Value H22_28074 = get(t49613, NM(1681), SITE(31343)); Value Y2_28075 = get(t49613, NM(1682), SITE(31344)); Value on14_28076 = get(t49613, NM(220), SITE(31345)); Value r0_28077 = get(t49613, NM(1683), SITE(31346)); Value r12_28078 = get(t49613, NM(1684), SITE(31347)); Value g0_28079 = get(t49613, NM(1685), SITE(31348)); Value g1_28080 = get(t49613, NM(1686), SITE(31349)); Value lo_28081 = get(t49613, NM(319), SITE(31350)); Value cap5_28082 = get(t49613, NM(440), SITE(31351)); Value was_28083 = get(t49613, NM(1313), SITE(31352)); Value now5_28084 = get(t49613, NM(219), SITE(31353));
(void)(N8_28052 = Value(({ Value t49614 = N8_28052; Jmin(num(t49614), G.ST_3238); })));
Value keep4_28085 = ({ const Value t49616 = land3_28062; Value t49615 = get(t49616, NM(1687), SITE(31354)); if (!truthy(t49615)) { t49615 = construct(global(NM(653), SITE(31356)), nullptr, uint32_t(0)); set(t49616, NM(1687), t49615, SITE(31355)); } t49615; }); double own9_28086 = ({ Value t49617 = get(K2_28048, NM(1598), SITE(31357)); (num(t49617) / num(get(K2_28048, NM(116), SITE(31358)))); });
Value P15_28087 = ({ const Value t49618 = keep4_28085; ({ const Value t49619[] = {z_28050}; invoke(t49618, NM(75), SITE(31359), t49619, uint32_t(1)); }); });
if (!truthy(P15_28087)) {
(void)({ const Value t49620 = keep4_28085; ({ const Value t49621[] = {z_28050, (P15_28087 = made(SHAPE(464), {Value(0.0), ({ const Value t49622[] = {Value(1024.0)}; construct(global(NM(1411), SITE(31360)), t49622, uint32_t(1)); }), ({ const Value t49623[] = {Value((1024.0 * G.KEPT4_3239))}; construct(global(NM(205), SITE(31361)), t49623, uint32_t(1)); })}))}; invoke(t49620, NM(76), SITE(31362), t49621, uint32_t(2)); }); });
}
if (!equal(get(P15_28087, NM(4), SITE(31363)), Value(own9_28086))) {
{
(void)({ const double t49624 = own9_28086; set(P15_28087, NM(4), Value(t49624), SITE(31364)); t49624; });
(void)({ const Value t49625 = get(P15_28087, NM(779), SITE(31365)); ({ const Value t49626[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t49625, NM(204), SITE(31366), t49626, uint32_t(1)); }); });
}
}
Value V5_28088 = get(P15_28087, NM(296), SITE(31367));
bool any2_28089 = false; double top3_28090 = (-1000000000.0); double low9_28091 = 1000000000.0;
{ double i_28097 = 0.0;
for (; ({ double t49628 = i_28097; less(Value(t49628), N8_28052, 0); }); (i_28097 = (i_28097 + 1.0))) {
{
Value q2_28098 = add(i0_28051, Value(i_28097)); double at19_28099 = double(i32(num(q2_28098)) & i32(1023.0)); double e_28100 = (at19_28099 * G.KEPT4_3239);
if (!equal(element(get(P15_28087, NM(779), SITE(31368)), at19_28099), q2_28098)) {
{
(void)({ const Value t49629 = q2_28098; put(get(P15_28087, NM(779), SITE(31369)), Value(at19_28099), t49629); t49629; });
double X_28104 = (num(q2_28098) * num(dx_28054)); Value here4_28105 = ({ const Value t49630[] = {({ const Value t49631 = world_28061; ({ const Value t49632[] = {Value(((std::floor((num(q2_28098) / 6.0)) * 6.0) * num(dx_28054))), Value(function(w3121, "", 1, {}, 2))}; invoke(t49631, NM(267), SITE(31370), t49632, uint32_t(2)); }); }), Value(0.4), Value(0.95)}; call(G.ease_267, undefined, t49630, uint32_t(3)); }); double k_28106 = Jmod((Jmod(num(q2_28098), 24.0) + 24.0), 24.0);
(void)({ const Value t49633 = here4_28105; put(V5_28088, Value(e_28100), t49633); t49633; });
if (truthy(here4_28105)) {
{
(void)({ const Value t49639 = ({ const Value t49634[] = {({ const Value t49635 = world_28061; ({ const Value t49636[] = {Value(((num(q2_28098) - k_28106) * num(dx_28054)))}; invoke(t49635, NM(42), SITE(31371), t49636, uint32_t(1)); }); }), ({ const Value t49637 = world_28061; ({ const Value t49638[] = {Value((((num(q2_28098) - k_28106) + 24.0) * num(dx_28054)))}; invoke(t49637, NM(42), SITE(31372), t49638, uint32_t(1)); }); }), Value((k_28106 / 24.0))}; call(G.mix3_265, undefined, t49634, uint32_t(3)); }); put(V5_28088, Value((e_28100 + 1.0)), t49639); t49639; });
(void)({ const Value t49643 = ({ const Value t49640[] = {add(({ const Value t49641[] = {sd_28069, Value(1950.0), Value(({ double t49642 = (X_28104 / num(add(Value(700.0), z_28050))); (t49642 + (num(n3_28049) * 1.7)); }))}; call(G.noise_269, undefined, t49641, uint32_t(3)); }), Value((tea2_28067 ? 0.62 : 0.42))), Value((-0.06)), Value(0.5)}; call(G.ease_267, undefined, t49640, uint32_t(3)); }); put(V5_28088, Value((e_28100 + 2.0)), t49643); t49643; });
double a2_28108 = ({ double t49644 = (num(q2_28098) / 36.0); (t49644 + (num(n3_28049) * 7.0)); }); double b_28109 = ({ double t49645 = (num(q2_28098) / 27.0); (t49645 + (num(n3_28049) * 5.0)); }); double lean6_28110 = (1.7 * num(({ const Value t49646[] = {sd_28069, Value(1958.0), Value(({ double t49647 = (num(q2_28098) / 90.0); (t49647 + (num(n3_28049) * 3.0)); }))}; call(G.noise_269, undefined, t49646, uint32_t(3)); })));
(void)({ const double t49651 = ({ double t49650 = (1.5 * num(({ const Value t49648[] = {sd_28069, Value(1951.0), Value(a2_28108)}; call(G.noise_269, undefined, t49648, uint32_t(3)); }))); (t49650 + (0.3 * num(({ const Value t49649[] = {sd_28069, Value(1952.0), Value((num(q2_28098) / 9.0))}; call(G.noise_269, undefined, t49649, uint32_t(3)); })))); }); put(V5_28088, Value((e_28100 + 3.0)), Value(t49651)); t49651; });
(void)({ const double t49655 = ({ double t49654 = (1.5 * num(({ const Value t49652[] = {sd_28069, Value(1951.0), Value((a2_28108 + 0.5))}; call(G.noise_269, undefined, t49652, uint32_t(3)); }))); (t49654 + (0.3 * num(({ const Value t49653[] = {sd_28069, Value(1952.0), Value(((num(q2_28098) / 9.0) + 0.8))}; call(G.noise_269, undefined, t49653, uint32_t(3)); })))); }); put(V5_28088, Value((e_28100 + 4.0)), Value(t49655)); t49655; });
(void)({ const Value t49657 = ({ const Value t49656[] = {sd_28069, Value(1954.0), Value(b_28109)}; call(G.noise_269, undefined, t49656, uint32_t(3)); }); put(V5_28088, Value((e_28100 + 5.0)), t49657); t49657; });
(void)({ const Value t49659 = ({ const Value t49658[] = {sd_28069, Value(1954.0), Value((b_28109 + lean6_28110))}; call(G.noise_269, undefined, t49658, uint32_t(3)); }); put(V5_28088, Value((e_28100 + 6.0)), t49659); t49659; });
(void)({ const double t49661 = (0.84 + (0.16 * num(({ const Value t49660[] = {sd_28069, Value(1959.0), Value((num(q2_28098) / 15.0))}; call(G.noise_269, undefined, t49660, uint32_t(3)); })))); put(V5_28088, Value((e_28100 + 7.0)), Value(t49661)); t49661; });
}
}
}
}
(void)({ const double t49662 = 0.0; put(on14_28076, Value(i_28097), Value(t49662)); t49662; });
if (!(({ Value t49663 = element(V5_28088, e_28100); (num(t49663) * num(element(V5_28088, (e_28100 + 2.0)))); }) > 0.0)) {
continue;
}
Value here3_28101 = element(V5_28088, e_28100); Value x_28102 = add(x02_28053, Value((i_28097 * num(SP_28055))));
(void)({ double t49668 = i_28097; ({ const Value t49667 = ({ Value t49666 = get(element(get(land3_28062, NM(871), SITE(31373)), n3_28049), NM(140), SITE(31374)); element(t49666, ({ const Value t49664 = land3_28062; ({ const Value t49665[] = {n3_28049, get(K2_28048, NM(116), SITE(31375)), q2_28098}; invoke(t49664, NM(1502), SITE(31376), t49665, uint32_t(3)); }); })); }); put(H1_28073, Value(t49668), t49667); t49667; }); });
(void)({ double t49677 = i_28097; ({ const Value t49676 = ({ const Value t49669 = land3_28062; ({ const Value t49670[] = {add(n3_28049, Value(1.0)), get(K2_28048, NM(116), SITE(31377)), Value((num(({ Value t49675 = get(K2_28048, NM(103), SITE(31378)); add(t49675, Value(({ double t49674 = ({ double t49673 = (num(x_28102) - num(({ const Value t49671 = K2_28048; ({ const Value t49672[] = {get(K2_28048, NM(103), SITE(31379)), z2_28065}; invoke(t49671, NM(523), SITE(31380), t49672, uint32_t(2)); }); }))); (t49673 * num(add(z2_28065, get(K2_28048, NM(517), SITE(31381))))); }); (t49674 / num(get(K2_28048, NM(116), SITE(31382)))); }))); })) / dx2_28066))}; invoke(t49669, NM(1500), SITE(31383), t49670, uint32_t(3)); }); }); put(H22_28074, Value(t49677), t49676); t49676; }); });
(void)({ double t49680 = i_28097; ({ const Value t49679 = ({ const Value t49678[] = {element(H22_28074, i_28097), z2_28065}; call(PY_28063, undefined, t49678, uint32_t(2)); }); put(Y2_28075, Value(t49680), t49679); t49679; }); });
(void)({ double t49682 = i_28097; ({ const Value t49681 = element(V5_28088, (e_28100 + 1.0)); put(lo_28081, Value(t49682), t49681); t49681; }); });
double up6_28103 = ({ Value t49683 = element(H1_28073, i_28097); (num(t49683) - num(element(H22_28074, i_28097))); });
if (((up6_28103 > 0.0) && ({ Value t49684 = element(Y2_28075, i_28097); less(t49684, add(element(Y_28056, i_28097), Value(2.0)), 1); }))) {
(void)({ double t49691 = i_28097; ({ const double t49690 = ({ double t49689 = ({ Value t49688 = ({ const Value t49685[] = {Value(({ Value t49686 = element(H1_28073, i_28097); (num(t49686) - num(element(lo_28081, i_28097))); })), Value((2.6 * h0_28068)), Value((4.6 * h0_28068))}; call(G.ease_267, undefined, t49685, uint32_t(3)); }); Jmin(Jmin(num(here3_28101), num(t49688)), num(({ const Value t49687[] = {Value((up6_28103 / (num(z_28050) - num(z2_28065)))), Value(0.05), Value(0.11)}; call(G.ease_267, undefined, t49687, uint32_t(3)); }))); }); (t49689 * num(element(V5_28088, (e_28100 + 2.0)))); }); put(on14_28076, Value(t49691), Value(t49690)); t49690; }); });
}
if (!less(element(on14_28076, i_28097), Value(0.0), 1)) {
continue;
}
(void)(any2_28089 = true);
(void)(top3_28090 = ({ double t49692 = top3_28090; Jmax(t49692, num(element(H1_28073, i_28097))); }));
(void)(low9_28091 = ({ double t49693 = low9_28091; Jmin(t49693, num(element(H22_28074, i_28097))); }));
(void)({ double t49695 = i_28097; ({ const Value t49694 = element(V5_28088, (e_28100 + 3.0)); put(r0_28077, Value(t49695), t49694); t49694; }); });
(void)({ double t49697 = i_28097; ({ const Value t49696 = element(V5_28088, (e_28100 + 4.0)); put(r12_28078, Value(t49697), t49696); t49696; }); });
(void)({ double t49699 = i_28097; ({ const Value t49698 = element(V5_28088, (e_28100 + 5.0)); put(g0_28079, Value(t49699), t49698); t49698; }); });
(void)({ double t49701 = i_28097; ({ const Value t49700 = element(V5_28088, (e_28100 + 6.0)); put(g1_28080, Value(t49701), t49700); t49700; }); });
(void)({ double t49703 = i_28097; ({ const Value t49702 = (tea2_28067 ? Value(9.0) : element(V5_28088, (e_28100 + 7.0))); put(cap5_28082, Value(t49703), t49702); t49702; }); });
}
} }
if (!any2_28089) {
return undefined;
}
double j0_28092 = (std::floor((low9_28091 / h0_28068)) - 2.0); double j1_28093 = Jmin((std::ceil((top3_28090 / h0_28068)) + 2.0), (j0_28092 + 94.0));
if (((!tea2_28067 && less(z_28050, Value(200.0), 1)) && less(z_28050, Value(3000.0), 0))) {
{
(void)({ const Value t49704 = c2_28057; invoke(t49704, NM(119), SITE(31384), nullptr, uint32_t(0)); });
bool pen7_28111 = false;
Value foot8_28112 = Value(array());
{ double i_28113 = 0.0;
for (; ({ double t49706 = i_28113; less(Value(t49706), N8_28052, 2); }); (i_28113 = (i_28113 + 1.0))) {
{
double a2_28114 = ((({ double t49708 = i_28113; less(Value(t49708), N8_28052, 0); }) && less(element(on14_28076, i_28113), Value(0.3), 1)) ? ({ Value t49707 = element(H1_28073, i_28113); (num(t49707) - num(element(lo_28081, i_28113))); }) : 0.0); double h4_28115 = ((a2_28114 > 0.0) ? ({ double t49712 = ({ double t49711 = ({ double t49710 = ((1.0 - Jmin(1.0, num(element(cap5_28082, i_28113)))) * a2_28114); (t49710 * num(({ const Value t49709[] = {element(on14_28076, i_28113), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t49709, uint32_t(3)); }))); }); (t49711 * num(get(K2_28048, NM(116), SITE(31385)))); }); (t49712 / num(add(z_28050, get(K2_28048, NM(517), SITE(31386))))); }) : 0.0); Value q2_28116 = add(i0_28051, Value(i_28113)); Value x_28117 = add(x02_28053, Value((i_28113 * num(SP_28055))));
if ((h4_28115 > 0.8)) {
{
if (!pen7_28111) {
(void)({ const Value t49713 = c2_28057; ({ const Value t49714[] = {Value((num(x_28117) - num(SP_28055))), element(Y_28056, Jmax(0.0, (i_28113 - 1.0)))}; invoke(t49713, NM(326), SITE(31387), t49714, uint32_t(2)); }); });
} else {
{
Value t_28118 = ({ const Value t49715[] = {sd_28069, Value(1963.0), q2_28116}; call(G.hash_268, undefined, t49715, uint32_t(3)); });
(void)({ const Value t49716 = c2_28057; ({ const Value t49717[] = {Value((num(x_28117) - (num(SP_28055) * (0.25 + (0.5 * num(({ const Value t49718[] = {sd_28069, Value(1962.0), q2_28116}; call(G.hash_268, undefined, t49718, uint32_t(3)); }))))))), Value(({ double t49720 = (num(({ Value t49719 = element(Y_28056, i_28113); add(t49719, element(Y_28056, (i_28113 - 1.0))); })) / 2.0); (t49720 - (less(t_28118, Value(0.4), 0) ? 0.2 : (0.6 + (6.0 * Jpow((num(t_28118) - 0.4), 1.5))))); }))}; invoke(t49716, NM(276), SITE(31388), t49717, uint32_t(2)); }); });
}
}
(void)({ const Value t49721 = c2_28057; ({ const Value t49722[] = {x_28117, Value(({ Value t49724 = element(Y_28056, i_28113); (num(t49724) - (0.9 * num(({ const Value t49723[] = {sd_28069, Value(1964.0), q2_28116}; call(G.hash_268, undefined, t49723, uint32_t(3)); })))); }))}; invoke(t49721, NM(276), SITE(31389), t49722, uint32_t(2)); }); });
(void)({ const Value t49725 = foot8_28112; ({ const Value t49726[] = {listed({x_28117, Value(({ Value t49729 = ({ Value t49728 = element(Y_28056, i_28113); add(t49728, Value((h4_28115 * (0.85 + (0.3 * num(({ const Value t49727[] = {sd_28069, Value(1965.0), q2_28116}; call(G.hash_268, undefined, t49727, uint32_t(3)); }))))))); }); Jmin(num(t49729), num(element(Y2_28075, i_28113))); }))})}; invoke(t49725, NM(2), SITE(31390), t49726, uint32_t(1)); }); });
(void)(pen7_28111 = true);
}
} else {
if (pen7_28111) {
{
(void)({ const Value t49730 = c2_28057; ({ const Value t49731[] = {Value(Jmin(num(x_28117), num(add(x02_28053, Value(((num(N8_28052) - 1.0) * num(SP_28055))))))), element(Y_28056, ({ double t49732 = i_28113; Jmin(t49732, (num(N8_28052) - 1.0)); }))}; invoke(t49730, NM(276), SITE(31391), t49731, uint32_t(2)); }); });
{ double e_28119 = (num(lengthOf(foot8_28112, SITE(31392))) - 1.0);
for (; (e_28119 >= 0.0); (e_28119 = (e_28119 - 1.0))) {
(void)({ const Value t49734 = c2_28057; ({ const Value t49735[] = {element(element(foot8_28112, e_28119), 0.0), element(element(foot8_28112, e_28119), 1.0)}; invoke(t49734, NM(276), SITE(31393), t49735, uint32_t(2)); }); });
} }
(void)({ const Value t49736 = c2_28057; invoke(t49736, NM(277), SITE(31394), nullptr, uint32_t(0)); });
(void)({ const double t49737 = 0.0; set(foot8_28112, NM(82), Value(t49737), SITE(31395)); t49737; });
(void)(pen7_28111 = false);
}
}
}
}
} }
(void)({ const Value t49742 = ({ const Value t49738[] = {({ const Value t49739[] = {z_28050, ({ const Value t49740 = L5_28058; ({ const Value t49741[] = {listed({Value(60.0), Value(84.0), Value(50.0)})}; invoke(t49740, NM(193), SITE(31396), t49741, uint32_t(1)); }); })}; call(tone3_28064, undefined, t49739, uint32_t(2)); }), Value(0.9)}; call(css12_28059, undefined, t49738, uint32_t(2)); }); set(c2_28057, NM(27), t49742, SITE(31397)); t49742; });
(void)({ const Value t49743 = c2_28057; invoke(t49743, NM(204), SITE(31398), nullptr, uint32_t(0)); });
}
}
{ Box* j_28120 = box(Value(j0_28092));
for (bool t49744 = false;; t49744 = true) { if (t49744) { j_28120 = box(j_28120->v); (j_28120->v = Value((num(j_28120->v) + 1.0)));
 } if (!less(j_28120->v, Value(j1_28093), 2)) break;
{
double v0_28122 = num(({ Value t49745 = j_28120->v; add(t49745, Value((0.42 * (num(f3122(1957.0, sd_28069, j_28120)) - 0.5)))); })); double thin4_28123 = (truthy(Jmod(num(j_28120->v), 3.0)) ? (1.9 + (2.4 * num(f3122(1953.0, sd_28069, j_28120)))) : (1.3 + (0.8 * num(f3122(1953.0, sd_28069, j_28120))))); double past_28124 = (less(f3122(1960.0, sd_28069, j_28120), Value(0.42), 0) ? (-1.0) : (0.02 + (0.3 * Jpow(num(f3122(1961.0, sd_28069, j_28120)), 2.0)))); double patchy_28125 = (0.68 * num(({ const Value t49746[] = {Value(({ double t49748 = (0.5 + (0.75 * num(({ const Value t49747[] = {sd_28069, Value(1955.0), add(Value((num(j_28120->v) / 7.0)), z_28050)}; call(G.noise_269, undefined, t49747, uint32_t(3)); })))); (t49748 + (0.5 * (num(f3122(1955.0, sd_28069, j_28120)) - 0.5))); }))}; call(G.clamp4_264, undefined, t49746, uint32_t(1)); }))); double tk_28126 = (0.36 + (0.2 * num(f3122(1962.0, sd_28069, j_28120)))); Value run9_28127 = Value(array()); double long4_28128 = ({ double t49750 = ((num(z_28050) * 0.5) + 70.0); (t49750 * (0.7 + (0.6 * num(({ const Value t49749[] = {sd_28069, Value(1966.0), Value(double(i32(num(j_28120->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49749, uint32_t(3)); }))))); }); Value part3_28129 = ({ Value t49752 = ({ const Value t49751[] = {sd_28069, Value(1967.0), Value(double(i32(num(j_28120->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49751, uint32_t(3)); }); add(t49752, Value((0.35 * num(f3122(1968.0, sd_28069, j_28120))))); });
Box* cell3_28130 = box(Value(NAN));

{ double i_28136 = 0.0;
for (; ({ double t49754 = i_28136; less(Value(t49754), N8_28052, 0); }); (i_28136 = (i_28136 + 1.0))) {
{
(void)({ const double t49755 = NAN; put(now5_28084, Value(i_28136), Value(t49755)); t49755; });
if (((!less(element(on14_28076, i_28136), Value(0.0), 1) || less(Value((v0_28122 * h0_28068)), add(element(H1_28073, i_28136), Value((3.0 * h0_28068))), 1)) || ((v0_28122 * h0_28068) < ({ double t49757 = (num(element(H22_28074, i_28136)) - (4.0 * h0_28068)); (t49757 - (0.1 * ({ Value t49756 = element(H1_28073, i_28136); (num(t49756) - num(element(lo_28081, i_28136))); }))); })))) {
{
if (truthy(lengthOf(run9_28127, SITE(31399)))) {
(void)f3123(run9_28127, i0_28051, dx_28054, sd_28069, j_28120, cell3_28130, d0_28070, G23_28071, tk_28126, tea2_28067, world_28061);
}
continue;
}
}
double a2_28137 = ({ Value t49758 = element(H1_28073, i_28136); (num(t49758) - num(element(lo_28081, i_28136))); }); Value u0_28138 = ({ const Value t49759[] = {Value((((v0_28122 * h0_28068) - num(element(lo_28081, i_28136))) / a2_28137))}; call(G.clamp4_264, undefined, t49759, uint32_t(1)); }); Value gg_28139 = ({ const Value t49760[] = {element(g0_28079, i_28136), element(g1_28080, i_28136), u0_28138}; call(G.mix3_265, undefined, t49760, uint32_t(3)); }); double ag_28140 = std::fabs(num(gg_28139));
double v_28141 = (num(add(add(Value(v0_28122), ({ const Value t49761[] = {element(r0_28077, i_28136), element(r12_28078, i_28136), u0_28138}; call(G.mix3_265, undefined, t49761, uint32_t(3)); })), Value(((ag_28140 < 0.5) ? (0.8 * Jpow((1.0 - ((ag_28140 * ag_28140) * 4.0)), 2.0)) : 0.0)))) * h0_28068);
double u_28142 = (({ double t49762 = v_28141; (t49762 - num(element(lo_28081, i_28136))); }) / a2_28137);
if ((u_28142 > 0.0)) {
(void)(v_28141 = (v_28141 + (((0.34 * u_28142) * a2_28137) * (1.0 - u_28142))));
}
double up6_28143 = ({ Value t49763 = element(H1_28073, i_28136); (num(t49763) - num(element(H22_28074, i_28136))); }); Value y_28144 = ({ double t49767 = i_28136; ({ const Value t49766 = ({ const Value t49764[] = {element(Y2_28075, i_28136), element(Y_28056, i_28136), Value((({ double t49765 = v_28141; (t49765 - num(element(H22_28074, i_28136))); }) / up6_28143))}; call(G.mix3_265, undefined, t49764, uint32_t(3)); }); put(now5_28084, Value(t49767), t49766); t49766; }); }); double gap3_28145 = (num(element(was_28083, i_28136)) - num(y_28144));
if ((((equal(j_28120->v, Value(j0_28092)) || !(gap3_28145 > thin4_28123)) || ({ double t49768 = v_28141; less(Value(t49768), element(H22_28074, i_28136), 2); })) || ({ double t49769 = v_28141; less(Value(t49769), element(H1_28073, i_28136), 3); }))) {
{
if (truthy(lengthOf(run9_28127, SITE(31400)))) {
(void)f3123(run9_28127, i0_28051, dx_28054, sd_28069, j_28120, cell3_28130, d0_28070, G23_28071, tk_28126, tea2_28067, world_28061);
}
continue;
}
}
double full_28146 = ({ double t49772 = (({ double t49770 = v_28141; (t49770 - num(element(H22_28074, i_28136))); }) / (0.35 * h0_28068)); double t49773 = (({ Value t49771 = element(H1_28073, i_28136); (num(t49771) - v_28141); }) / (0.2 * h0_28068)); double t49774 = ((num(element(on14_28076, i_28136)) - patchy_28125) / 0.3); Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(1.0, ((gap3_28145 - thin4_28123) / 1.4)), t49772), t49773), (up6_28143 - 1.0)), t49774), ((ag_28140 - past_28124) / 0.06)), ((num(element(cap5_28082, i_28136)) - u_28142) / 0.05)); });
if ((full_28146 < 0.03)) {
{
if (truthy(lengthOf(run9_28127, SITE(31401)))) {
(void)f3123(run9_28127, i0_28051, dx_28054, sd_28069, j_28120, cell3_28130, d0_28070, G23_28071, tk_28126, tea2_28067, world_28061);
}
continue;
}
}
double C7_28147 = std::floor(num(add(Value(((num(add(i0_28051, Value(i_28136))) * num(dx_28054)) / long4_28128)), part3_28129))); Value p_28148 = listed({add(x02_28053, Value((i_28136 * num(SP_28055)))), y_28144, Value(i_28136), Value((Jmin(gap3_28145, 15.0) * full_28146))});
if (truthy(({ const Value t49775 = lengthOf(run9_28127, SITE(31402)); !truthy(t49775) ? t49775 : Value(!equal(Value(C7_28147), cell3_28130->v)); }))) {
{
(void)({ const Value t49776 = run9_28127; ({ const Value t49777[] = {p_28148}; invoke(t49776, NM(2), SITE(31403), t49777, uint32_t(1)); }); });
(void)f3123(run9_28127, i0_28051, dx_28054, sd_28069, j_28120, cell3_28130, d0_28070, G23_28071, tk_28126, tea2_28067, world_28061);
}
}
(void)(cell3_28130->v = Value(C7_28147));
(void)({ const Value t49778 = run9_28127; ({ const Value t49779[] = {p_28148}; invoke(t49778, NM(2), SITE(31404), t49779, uint32_t(1)); }); });
}
} }
(void)f3123(run9_28127, i0_28051, dx_28054, sd_28069, j_28120, cell3_28130, d0_28070, G23_28071, tk_28126, tea2_28067, world_28061);
(void)({ const Value t49780 = was_28083; ({ const Value t49781[] = {({ const Value t49782 = now5_28084; ({ const Value t49783[] = {Value(0.0), N8_28052}; invoke(t49782, NM(237), SITE(31405), t49783, uint32_t(2)); }); })}; invoke(t49780, NM(76), SITE(31406), t49781, uint32_t(1)); }); });
}
} }

for (Walk t49784(G23_28071); t49784.next();) { const Value t49785 = listOf(t49784.now()); Value k_28159 = element(t49785, 0.0); Value l_28160 = element(t49785, 1.0);
{
bool bushy_28161 = (equal(k_28159, TX(1293)) || equal(k_28159, TX(1621)));
(void)f3124(l_28160, (bushy_28161 ? 0.8 : 0.9), (-0.95), c2_28057);
(void)({ const Value t49791 = ({ const Value t49786[] = {({ const Value t49787[] = {z_28050, ({ const Value t49788[] = {({ const Value t49789 = L5_28058; ({ const Value t49790[] = {(bushy_28161 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(84.0), Value(86.0), Value(52.0)}))}; invoke(t49789, NM(193), SITE(31407), t49790, uint32_t(1)); }); }), get(L5_28058, NM(104), SITE(31408)), Value(0.22)}; call(mixc18_28060, undefined, t49788, uint32_t(3)); })}; call(tone3_28064, undefined, t49787, uint32_t(2)); }), Value(0.88)}; call(css12_28059, undefined, t49786, uint32_t(2)); }); set(c2_28057, NM(27), t49791, SITE(31409)); t49791; });
(void)({ const Value t49792 = c2_28057; invoke(t49792, NM(204), SITE(31410), nullptr, uint32_t(0)); });
(void)f3124(l_28160, 0.0, (bushy_28161 ? 1.5 : 1.0), c2_28057);
(void)({ const Value t49798 = ((equal(k_28159, TX(634)) || equal(k_28159, TX(50))) ? ({ const Value t49793[] = {K2_28048}; call(G.sheen_3232, undefined, t49793, uint32_t(1)); }) : ({ const Value t49794[] = {({ const Value t49795[] = {z_28050, ({ const Value t49796 = L5_28058; ({ const Value t49797[] = {(equal(k_28159, TX(1293)) ? listed({Value(121.0), Value(145.0), Value(82.0)}) : (equal(k_28159, TX(1621)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_28159, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_28159, TX(2182)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t49796, NM(193), SITE(31411), t49797, uint32_t(1)); }); })}; call(tone3_28064, undefined, t49795, uint32_t(2)); })}; call(css12_28059, undefined, t49794, uint32_t(1)); })); set(c2_28057, NM(27), t49798, SITE(31412)); t49798; });
(void)({ const Value t49799 = c2_28057; invoke(t49799, NM(204), SITE(31413), nullptr, uint32_t(0)); });
if (equal(k_28159, TX(50))) {
{
(void)({ const Value t49804 = ({ const Value t49800[] = {({ const Value t49801[] = {z_28050, ({ const Value t49802 = L5_28058; ({ const Value t49803[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t49802, NM(193), SITE(31414), t49803, uint32_t(1)); }); })}; call(tone3_28064, undefined, t49801, uint32_t(2)); }), Value(0.4)}; call(css12_28059, undefined, t49800, uint32_t(2)); }); set(c2_28057, NM(27), t49804, SITE(31415)); t49804; });
(void)({ const Value t49805 = c2_28057; invoke(t49805, NM(204), SITE(31416), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t49806 = c2_28057; invoke(t49806, NM(119), SITE(31417), nullptr, uint32_t(0)); });
for (Walk t49807(({ const Value t49808 = G23_28071; invoke(t49808, NM(1419), SITE(31418), nullptr, uint32_t(0)); })); t49807.next();) { Value l_28162 = t49807.now();
for (Walk t49809(l_28162); t49809.next();) { const Value t49810 = listOf(t49809.now()); Value tk_28163 = element(t49810, 0.0); Value q2_28164 = element(t49810, 1.0);
{
bool pen7_28165 = false;
for (Walk t49811(q2_28164); t49811.next();) { Value p_28166 = t49811.now();
{
if (less(element(p_28166, 3.0), Value(1.6), 0)) {
{
(void)(pen7_28165 = false);
continue;
}
}
(void)({ const Value t49812 = c2_28057; const Value t49813 = element(t49812, (pen7_28165 ? TX(257) : TX(258))); ({ const Value t49814[] = {element(p_28166, 0.0), ({ Value t49815 = element(p_28166, 1.0); add(t49815, Value((num(element(p_28166, 3.0)) * num(tk_28163)))); })}; call(t49813, t49812, t49814, uint32_t(2)); }); });
(void)(pen7_28165 = true);
}
}
}
}
}
(void)({ const Value t49820 = ({ const Value t49816[] = {({ const Value t49817[] = {get(K2_28048, NM(49), SITE(31419)), get(L5_28058, NM(506), SITE(31420)), Value((num(({ const Value t49818 = K2_28048; ({ const Value t49819[] = {z_28050}; invoke(t49818, NM(519), SITE(31421), t49819, uint32_t(1)); }); })) * 0.8))}; call(mixc18_28060, undefined, t49817, uint32_t(3)); }), Value(0.34)}; call(css12_28059, undefined, t49816, uint32_t(2)); }); set(c2_28057, NM(289), t49820, SITE(31422)); t49820; });
(void)({ const double t49821 = 0.7; set(c2_28057, NM(290), Value(t49821), SITE(31423)); t49821; });
(void)({ const Value t49822 = c2_28057; invoke(t49822, NM(291), SITE(31424), nullptr, uint32_t(0)); });
return undefined;
}
// function 111585
Value w3314(const Call& c) { (void)c;   const Value f3_29956 = c.fn->held_()[0];  Value c2_29957 = c[0]; Value dim15_29958 = c[1]; Value x02_29959 = c[2]; Value q2_29960 = c[3]; 
(void)({ const Value t53669 = c2_29957; ({ const Value t53670[] = {Value((-num(x02_29959))), Value(0.0)}; invoke(t53669, NM(187), SITE(33615), t53670, uint32_t(2)); }); });
(void)({ const Value t53671[] = {c2_29957, dim15_29958, Value(function(w3315, "", 2, {dim15_29958, c2_29957}, 2)), q2_29960}; call(f3_29956, undefined, t53671, uint32_t(4)); });
return undefined;
}
// function 111750
Value w3337(const Call& c) { (void)c;   const double y_30116 = num(c.fn->held_()[0]);  Value x_30117 = c[0]; 
return listed({listed({x_30117, Value(y_30116)}), listed({x_30117, Value((y_30116 + 2.9))})});
}
// r4 114275
Value f3388(double n3_30641, Value K2_30630, Value i_30631) { Globals& G = *now_; 
return ({ const Value t55336[] = {get(get(K2_30630, NM(515), SITE(34421)), NM(516), SITE(34422)), Value((2760.0 + n3_30641)), i_30631}; call(G.hash_268, undefined, t55336, uint32_t(3)); });
}
// stop2 115460
Value f3399(Value k_30740, Value dir_30741, Value free4_30742, Value shut3_30704, Value q2_30707, Box* S44_30708, Value under13_30715) { 
return ({ const Value t55754 = shut3_30704; ({ const Value t55755[] = {made(SHAPE(546), {({ Value t55756 = element(get(q2_30707, NM(1718), SITE(34755)), k_30740); add(t55756, Value((num(dir_30741) * 1.2))); }), Value(0.0), Value(less(dir_30741, Value(0.0), 1)), Value(less(dir_30741, Value(0.0), 0)), free4_30742, made(SHAPE(182), {Value(function(w3400, "has", 1, {free4_30742, Value(reinterpret_cast<uint64_t>(S44_30708), 0), k_30740, under13_30715}, 2))})})}; invoke(t55754, NM(2), SITE(34756), t55755, uint32_t(1)); }); });
}
// design 117155
Value f3436(Value Q6_30982, Value z_30983, double j_30984, Value o_30985) { Globals& G = *now_; 
Value kind3_30987 = ({ const Value t56107 = get(o_30985, NM(83), SITE(35007)); truthy(t56107) ? t56107 : ({ const Value t56103[] = {({ const Value t56106 = ({ Value t56105 = G.MIXES_3714; element(t56105, ({ const Value t56104 = get(o_30985, NM(845), SITE(35008)); truthy(t56104) ? t56104 : get(Q6_30982, NM(83), SITE(35009)); })); }); truthy(t56106) ? t56106 : get(G.MIXES_3714, NM(635), SITE(35010)); }), f3437(1.0, Q6_30982, z_30983, j_30984)}; call(G.choose_3715, undefined, t56103, uint32_t(2)); }); }); const Value t56108 = listOf(element(G.WIDE9_3716, kind3_30987)); Value a2_30988 = element(t56108, 0.0); Value b_30989 = element(t56108, 1.0);
return made(SHAPE(550), {kind3_30987, Value(Jround(num(({ const Value t56109[] = {a2_30988, b_30989, f3437(2.0, Q6_30982, z_30983, j_30984)}; call(G.mix3_265, undefined, t56109, uint32_t(3)); })))), Value(Jround(num(({ Arr* t56110 = array(2); spread(t56110, get(o_30985, NM(227), SITE(35011))); t56110->push(Value(({ Value t56112 = f3437(3.0, Q6_30982, z_30983, j_30984); Jpow(num(t56112), num(({ const Value t56111 = get(o_30985, NM(1732), SITE(35012)); truthy(t56111) ? t56111 : Value(1.2); }))); }))); const Value t56110r = call(G.mix3_265, undefined, t56110->a, uint32_t(t56110->n)); keep(t56110); t56110r; })))), Value(std::floor((num(f3437(4.0, Q6_30982, z_30983, j_30984)) * 997.0)))});
}
// litAt 118048
Value f3548(double u_31658, Value mixc18_31640, Value day17_31647) { 
return ({ const Value t57791[] = {({ const Value t57792[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_31658)}; call(mixc18_31640, undefined, t57792, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_31647))))}; call(mixc18_31640, undefined, t57791, uint32_t(3)); });
}
// own9 121744
double f3760(double j_33261, Value K2_33244) { Globals& G = *now_; 
return double(i32((num(({ const Value t61262[] = {get(get(K2_33244, NM(515), SITE(38168)), NM(516), SITE(38169)), Value(3701.0), Value(j_33261)}; call(G.hash_268, undefined, t61262, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 121744
Value w3761(const Call& c) { (void)c;   const double i_33248 = num(c.fn->held_()[0]); const Value K2_33244 = c.fn->held_()[1];  Value e_33262 = c[0]; 
return Value(Jmod(num(add(Value(f3760(i_33248, K2_33244)), e_33262)), 5.0));
}
// function 123569
Value w3859(const Call& c) { (void)c;     Value v_34058 = c[0]; 
return Value((num(v_34058) * 0.9));
}
// function 123578
Value w3861(const Call& c) { (void)c;   const Value a2_34040 = c.fn->held_()[0]; const double g_34050 = num(c.fn->held_()[1]); const double h4_34049 = num(c.fn->held_()[2]); const Value w_34041 = c.fn->held_()[3];  Value __34064 = c[0]; Value e_34065 = c[1]; 
return listed({listed({add(a2_34040, Value(0.1)), Value(((g_34050 + (num(e_34065) * h4_34049)) + 1.0))}), listed({Value((num(add(a2_34040, w_34041)) - 0.1)), Value(((g_34050 + (num(e_34065) * h4_34049)) + 1.0))})});
}
// function 124753
Value w3973(const Call& c) { (void)c;     Value __34806 = c[0]; Value e_34807 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_34807) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_34807) * 3.0))), Value(9.5)})});
}
// school2 124896
Value f3986(Value K2_34911, Value i_34912, Value T6_34913) { Globals& G = *now_; 
Value P15_34914 = ({ const Value t65307[] = {K2_34911, T6_34913}; call(G.at10_4036, undefined, t65307, uint32_t(2)); }); Value f3_34915 = ({ const Value t65308[] = {K2_34911}; call(G.near6_3195, undefined, t65308, uint32_t(1)); }); const Value t65309 = K2_34911; needObject(t65309); Value L5_34916 = get(t65309, NM(207), SITE(40194)); Value s2_34917 = get(i_34912, NM(516), SITE(40195));
(void)({ const Value t65310 = P15_34914; ({ const Value t65311[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t65312[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_34915, undefined, t65312, uint32_t(1)); })}; invoke(t65310, NM(488), SITE(40196), t65311, uint32_t(5)); }); });
(void)({ const Value t65313[] = {K2_34911, P15_34914, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_34917, made(SHAPE(616), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3935, undefined, t65313, uint32_t(10)); });
for (Walk t65314(listed({Value(3.7), Value(7.4), Value(11.1)})); t65314.next();) { Value y_34919 = t65314.now();
(void)({ const Value t65315 = P15_34914; ({ const Value t65316[] = {Value((-26.2)), y_34919, Value(40.4), Value(0.3), ({ const Value t65317[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_34915, undefined, t65317, uint32_t(1)); }), Value(false)}; invoke(t65315, NM(488), SITE(40197), t65316, uint32_t(6)); }); });
}
(void)({ const Value t65318 = P15_34914; ({ const Value t65319[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t65320[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_34915, undefined, t65320, uint32_t(1)); })}; invoke(t65318, NM(488), SITE(40198), t65319, uint32_t(5)); }); });
(void)({ const Value t65321 = P15_34914; ({ const Value t65322[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t65323 = K2_34911; ({ const Value t65324[] = {({ const Value t65325 = K2_34911; ({ const Value t65326[] = {({ const Value t65327 = L5_34916; ({ const Value t65328[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t65327, NM(193), SITE(40199), t65328, uint32_t(1)); }); }), G.WHITE25_3908, Value(0.3)}; invoke(t65325, NM(480), SITE(40200), t65326, uint32_t(3)); }); })}; invoke(t65323, NM(479), SITE(40201), t65324, uint32_t(1)); }); })}; invoke(t65321, NM(349), SITE(40202), t65322, uint32_t(4)); }); });
Value h4_34918 = ({ const Value t65329[] = {K2_34911}; call(G.hourOf_3917, undefined, t65329, uint32_t(1)); });
(void)({ const Value t65330 = P15_34914; ({ const Value t65331[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65332 = (num(h4_34918) / 12.0); (t65332 * G.TAU54_3907); })) * 0.5))), Value((12.8 + (std::cos(({ double t65333 = (num(h4_34918) / 12.0); (t65333 * G.TAU54_3907); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65334 = Jmod(num(h4_34918), 1.0); (t65334 * G.TAU54_3907); })) * 0.8))), Value((12.8 + (std::cos(({ double t65335 = Jmod(num(h4_34918), 1.0); (t65335 * G.TAU54_3907); })) * 0.8)))})})}), ({ const Value t65336[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_34915, undefined, t65336, uint32_t(1)); }), Value(1.2)}; invoke(t65330, NM(210), SITE(40203), t65331, uint32_t(3)); }); });
(void)({ const Value t65337 = P15_34914; ({ const Value t65338[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t65339[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_34915, undefined, t65339, uint32_t(1)); })}; invoke(t65337, NM(722), SITE(40204), t65338, uint32_t(2)); }); });
(void)({ const Value t65340 = P15_34914; ({ const Value t65341[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t65342[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_34915, undefined, t65342, uint32_t(1)); })}; invoke(t65340, NM(488), SITE(40205), t65341, uint32_t(5)); }); });
(void)({ const Value t65343[] = {K2_34911, P15_34914, listed({listed({Value((-31.0)), Value(7.0), TX(1823)}), listed({Value((-27.0)), Value(6.4), TX(1823)}), listed({Value((-20.0)), Value(6.8), TX(1823)}), listed({Value((-13.0)), Value(6.2), TX(1823)}), listed({Value(2.0), Value(6.6), TX(1823)}), listed({Value(9.0), Value(6.4), TX(1823)})}), s2_34917}; call(G.trees_4041, undefined, t65343, uint32_t(4)); });
(void)({ const Value t65344 = P15_34914; ({ const Value t65345[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t65346[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_34915, undefined, t65346, uint32_t(1)); })}; invoke(t65344, NM(488), SITE(40206), t65345, uint32_t(5)); }); });
if (((less(h4_34918, Value(8.0), 1) && less(h4_34918, Value(16.5), 0)) && less(get(get(K2_34911, NM(504), SITE(40207)), NM(542), SITE(40208)), Value(0.1), 0))) {
(void)({ const Value t65347[] = {K2_34911, add(get(i_34912, NM(103), SITE(40209)), Value(8.0)), Value((num(get(i_34912, NM(522), SITE(40210))) - 3.0)), Value(6.0), s2_34917, Value(20.0), made(SHAPE(646), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_34917)) & i32(1.0))) ? TX(2522) : TX(1456)), TX(2523), TX(2524)})}; call(G.crowd3_4038, undefined, t65347, uint32_t(7)); });
}
return undefined;
}
Value w3986(const Call& c) { (void)c;  return Value(f3986(c[0], c[1], c[2])); }
// at19 129654
Value f4089(Value a2_35823, double b_35824, Value y_35825, Value q2_35791, Value v_35802, Value side8_35780, Box* y02_35804, Value out10_35766) { 
return listed({({ Value t67281 = ({ Value t67280 = get(q2_35791, NM(7), SITE(41289)); add(t67280, Value(({ Value t67279 = get(q2_35791, NM(186), SITE(41290)); (num(t67279) * num(add(v_35802, Value((num(side8_35780) * b_35824))))); }))); }); add(t67281, Value((num(get(q2_35791, NM(126), SITE(41291))) * num(a2_35823)))); }), add(Value(({ Value t67282 = y02_35804->v; (num(t67282) - num(get(out10_35766, NM(8), SITE(41292)))); })), y_35825), Value(({ Value t67285 = ({ Value t67284 = get(q2_35791, NM(522), SITE(41293)); add(t67284, Value(({ Value t67283 = get(q2_35791, NM(126), SITE(41294)); (num(t67283) * num(add(v_35802, Value((num(side8_35780) * b_35824))))); }))); }); (num(t67285) - (num(get(q2_35791, NM(186), SITE(41295))) * num(a2_35823))); }))});
}
// function 130255
Value w4208(const Call& c) { (void)c;   const Value o_36399 = c.fn->held_()[0];   
return get(o_36399, NM(699), SITE(42172));
}
// function 130682
Value w4279(const Call& c) { (void)c;   const Value u_37061 = c.fn->held_()[0];  Value e_37068 = c[0]; 
return Value(less(u_37061, element(e_37068, 1.0), 0));
}
// ends4 130841
Value f4301(Value e_37271, Value T6_37246, Value L5_37234, Value low9_37256, Value c2_37240) { 
{ double j_37272 = 1.0;
for (; ({ double t69711 = j_37272; less(Value(t69711), get(e_37271, NM(126), SITE(43034)), 0); }); (j_37272 = (j_37272 + 1.0))) {
(void)({ Value t69716 = ({ Value t69712 = get(e_37271, NM(117), SITE(43035)); element(t69712, (j_37272 - 1.0)); }); Value t69717 = ({ Value t69713 = get(e_37271, NM(140), SITE(43036)); element(t69713, (j_37272 - 1.0)); }); Value t69718 = ({ Value t69714 = get(e_37271, NM(117), SITE(43037)); element(t69714, j_37272); }); Value t69719 = ({ Value t69715 = get(e_37271, NM(140), SITE(43038)); element(t69715, j_37272); }); f4300(t69716, t69717, t69718, t69719, listed({element(T6_37246, (j_37272 - 1.0)), element(T6_37246, j_37272)}), 0.86, L5_37234, low9_37256, c2_37240); });
} }
return undefined;
}
// function 130886
Value w4317(const Call& c) { (void)c;   const Value X_37335 = c.fn->held_()[0];  Value q2_37347 = c[0]; 
return Value((less(X_37335, get(q2_37347, NM(103), SITE(43127)), 1) && less(X_37335, get(q2_37347, NM(101), SITE(43128)), 0)));
}
// place4 135623
Value f4554(Value T6_39318, Value L5_39319, Value sc_39320, Value i_39321, Value out10_39322) { Globals& G = *now_; 
const Value t72811 = T6_39318; needObject(t72811); Value a2_39323 = get(t72811, NM(60), SITE(44641)); Value up6_39324 = get(t72811, NM(145), SITE(44642)); Value flat12_39325 = get(t72811, NM(212), SITE(44643)); Value box11_39326 = get(t72811, NM(488), SITE(44644)); Value m3_39327 = get(i_39321, NM(103), SITE(44645)); Value R6_39328 = ({ const Value t72812[] = {get(sc_39320, NM(4), SITE(44646)), i_39321}; call(G.lookOf3_2140, undefined, t72812, uint32_t(2)); }); Value W9_39329 = ({ const Value t72813 = get(R6_39328, NM(53), SITE(44647)); truthy(t72813) ? t72813 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_39331 = f4557(W9_39329, 0.74); Value roof6_39332 = ({ const Value t72814 = get(R6_39328, NM(491), SITE(44648)); truthy(t72814) ? t72814 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_39333 = ({ const Value t72815 = sc_39320; ({ const Value t72816[] = {roof6_39332}; invoke(t72815, NM(512), SITE(44649), t72816, uint32_t(1)); }); }); double IN3_39334 = 0.05;

for (Walk t72817(({ Arr* t72819 = array(3); spread(t72819, ({ const Value t72820 = G.TABLES_2128; ({ const Value t72821[] = {Value(function(w4560, "", 1, {}, 2))}; invoke(t72820, NM(16), SITE(44650), t72821, uint32_t(1)); }); })); t72819->push(listed({Value((-30.0)), Value(26.0)})); t72819->push(listed({Value(21.0), Value(26.0)})); Value{t72819}; })); t72817.next();) { const Value t72818 = listOf(t72817.now()); Value q2_39380 = element(t72818, 0.0); Value o_39381 = element(t72818, 1.0);
{
Value s2_39382 = add(m3_39327, q2_39380); Value g_39383 = ({ const Value t72822[] = {s2_39382, o_39381}; call(up6_39324, undefined, t72822, uint32_t(2)); });
(void)({ const Value t72823[] = {Value((num(s2_39382) - 0.56)), add(s2_39382, Value(0.56)), Value((num(o_39381) - 0.9)), add(o_39381, Value(0.9)), add(g_39383, Value(0.7)), add(g_39383, Value(0.78)), W9_39329}; call(box11_39326, undefined, t72823, uint32_t(7)); });
for (Walk t72824(listed({Value((-0.62)), Value(0.62)})); t72824.next();) { Value e_39384 = t72824.now();
(void)({ const Value t72825[] = {Value((num(s2_39382) - 0.3)), add(s2_39382, Value(0.3)), Value((num(add(o_39381, e_39384)) - 0.06)), add(add(o_39381, e_39384), Value(0.06)), Value((num(g_39383) - IN3_39334)), add(g_39383, Value(0.7)), dark5_39331}; call(box11_39326, undefined, t72825, uint32_t(7)); });
}
for (Walk t72826(listed({Value((-1.05)), Value(1.05)})); t72826.next();) { Value e_39385 = t72826.now();
{
(void)({ const Value t72827[] = {Value((num(add(s2_39382, e_39385)) - 0.2)), add(add(s2_39382, e_39385), Value(0.2)), Value((num(o_39381) - 0.9)), add(o_39381, Value(0.9)), add(g_39383, Value(0.41)), add(g_39383, Value(0.48)), W9_39329}; call(box11_39326, undefined, t72827, uint32_t(7)); });
for (Walk t72828(listed({Value((-0.7)), Value(0.7)})); t72828.next();) { Value z_39386 = t72828.now();
(void)({ const Value t72829[] = {Value((num(add(s2_39382, e_39385)) - 0.14)), add(add(s2_39382, e_39385), Value(0.14)), Value((num(add(o_39381, z_39386)) - 0.05)), add(add(o_39381, z_39386), Value(0.05)), Value((num(g_39383) - IN3_39334)), add(g_39383, Value(0.41)), dark5_39331}; call(box11_39326, undefined, t72829, uint32_t(7)); });
}
}
}
if (truthy(get(R6_39328, NM(239), SITE(44651)))) {
(void)f4555(s2_39382, o_39381, g_39383, R6_39328, W9_39329, box11_39326, IN3_39334, L5_39319, a2_39323, roof6_39332, sc_39320, flat12_39325, top3_39333);
}
}
}
Value F6_39337 = get(G.WC_2131, NM(522), SITE(44652)); Value y02_39338 = add(({ const Value t72830[] = {add(m3_39327, get(G.WC_2131, NM(58), SITE(44653))), Value((num(F6_39337) - 0.5))}; call(up6_39324, undefined, t72830, uint32_t(2)); }), Value(0.03));
(void)({ const Value t72831[] = {Value((num(add(m3_39327, get(G.WC_2131, NM(60), SITE(44654)))) - 0.4)), add(add(m3_39327, get(G.WC_2131, NM(129), SITE(44655))), Value(0.4)), Value((num(F6_39337) - 1.6)), add(F6_39337, Value(0.1)), G.WALK3_4454, y02_39338, Value(5.0)}; call(flat12_39325, undefined, t72831, uint32_t(7)); });
(void)({ const Value t72832 = get(out10_39322, NM(637), SITE(44656)); ({ const Value t72833[] = {made(SHAPE(696), {TX(1115), i_39321, add(m3_39327, get(G.WC_2131, NM(58), SITE(44657))), add(m3_39327, get(G.WC_2131, NM(58), SITE(44658))), Value(1.0), listed({Value(({ double t72834 = (num(get(G.WC_2131, NM(60), SITE(44659))) - 0.4); (t72834 - num(get(G.WC_2131, NM(58), SITE(44660)))); })), Value(({ Value t72835 = add(get(G.WC_2131, NM(129), SITE(44661)), Value(0.4)); (num(t72835) - num(get(G.WC_2131, NM(58), SITE(44662)))); })), y02_39338}), Value(1.0)})}; invoke(t72832, NM(2), SITE(44663), t72833, uint32_t(1)); }); });
(void)({ const Value t72836 = get(out10_39322, NM(197), SITE(44664)); ({ const Value t72837[] = {made(SHAPE(675), {({ const Value t72838[] = {add(add(m3_39327, get(G.WC_2131, NM(1083), SITE(44665))), Value(0.8)), Value((num(F6_39337) - 0.6)), Value(2.5)}; call(a2_39323, undefined, t72838, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t72839[] = {add(add(m3_39327, get(G.WC_2131, NM(1083), SITE(44666))), Value(0.8)), Value((num(F6_39337) - 1.5)), Value(0.05)}; call(a2_39323, undefined, t72839, uint32_t(3)); })})}; invoke(t72836, NM(2), SITE(44667), t72837, uint32_t(1)); }); });
{
Value g_39387 = ({ const Value t72840[] = {add(m3_39327, Value(G.BIN_2133)), Value(24.5)}; call(up6_39324, undefined, t72840, uint32_t(2)); });
for (Walk t72841(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t72841.next();) { const Value t72842 = listOf(t72841.now()); Value x_39388 = element(t72842, 0.0); Value c2_39389 = element(t72842, 1.0);
{
(void)({ const Value t72843[] = {add(add(m3_39327, Value(G.BIN_2133)), x_39388), add(add(add(m3_39327, Value(G.BIN_2133)), x_39388), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_39387) - IN3_39334)), add(g_39387, Value(0.84)), c2_39389}; call(box11_39326, undefined, t72843, uint32_t(7)); });
(void)({ const Value t72844[] = {Value((num(add(add(m3_39327, Value(G.BIN_2133)), x_39388)) - 0.03)), add(add(add(m3_39327, Value(G.BIN_2133)), x_39388), Value(0.45)), Value(24.27), Value(24.75), add(g_39387, Value(0.84)), add(g_39387, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box11_39326, undefined, t72844, uint32_t(7)); });
}
}
}
{
Value s2_39390 = add(m3_39327, Value(G.BOARD2_2134)); double o_39391 = 25.4; Value g_39392 = ({ const Value t72845[] = {s2_39390, Value(o_39391)}; call(up6_39324, undefined, t72845, uint32_t(2)); });
for (Walk t72846(listed({Value((-0.95)), Value(0.95)})); t72846.next();) { Value q2_39397 = t72846.now();
(void)({ const Value t72847[] = {Value((num(add(s2_39390, q2_39397)) - 0.05)), add(add(s2_39390, q2_39397), Value(0.05)), Value((o_39391 - 0.05)), Value((o_39391 + 0.05)), Value((num(g_39392) - IN3_39334)), add(g_39392, Value(2.2)), dark5_39331}; call(box11_39326, undefined, t72847, uint32_t(7)); });
}
(void)({ const Value t72848[] = {Value((num(s2_39390) - 0.9)), add(s2_39390, Value(0.9)), Value((o_39391 - 0.04)), Value((o_39391 + 0.04)), add(g_39392, Value(0.75)), add(g_39392, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box11_39326, undefined, t72848, uint32_t(7)); });
(void)({ const Value t72849 = L5_39319; ({ const Value t72850[] = {f4561(0.8, (-0.05), 0.85, a2_39323, s2_39390, o_39391, g_39392), f4561((-0.8), (-0.05), 0.85, a2_39323, s2_39390, o_39391, g_39392), f4561((-0.8), (-0.05), 1.6, a2_39323, s2_39390, o_39391, g_39392), f4561(0.8, (-0.05), 1.6, a2_39323, s2_39390, o_39391, g_39392), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t72849, NM(767), SITE(44668), t72850, uint32_t(6)); }); });
(void)({ const Value t72851 = L5_39319; ({ const Value t72852[] = {f4561(0.8, (-0.06), 1.1, a2_39323, s2_39390, o_39391, g_39392), f4561((-0.8), (-0.06), 1.16, a2_39323, s2_39390, o_39391, g_39392), f4561((-0.8), (-0.06), 1.2, a2_39323, s2_39390, o_39391, g_39392), f4561(0.8, (-0.06), 1.14, a2_39323, s2_39390, o_39391, g_39392), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t72851, NM(767), SITE(44669), t72852, uint32_t(6)); }); });
for (Walk t72853(listed({Value((-1.0)), Value(1.0)})); t72853.next();) { Value k_39398 = t72853.now();
{
(void)({ const Value t72854 = L5_39319; ({ const Value t72855[] = {f4561((num(k_39398) * 1.2), (-0.36), 2.16, a2_39323, s2_39390, o_39391, g_39392), f4561((num(k_39398) * 1.2), 0.36, 2.16, a2_39323, s2_39390, o_39391, g_39392), f4561(0.0, 0.36, 2.55, a2_39323, s2_39390, o_39391, g_39392), f4561(0.0, (-0.36), 2.55, a2_39323, s2_39390, o_39391, g_39392), f4557(top3_39333, (less(k_39398, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t72854, NM(767), SITE(44670), t72855, uint32_t(6)); }); });
(void)({ const Value t72856 = L5_39319; ({ const Value t72857[] = {f4561((-1.2), (num(k_39398) * 0.36), 2.16, a2_39323, s2_39390, o_39391, g_39392), f4561(1.2, (num(k_39398) * 0.36), 2.16, a2_39323, s2_39390, o_39391, g_39392), f4561(0.0, (num(k_39398) * 0.36), 2.55, a2_39323, s2_39390, o_39391, g_39392), f4561(0.0, (num(k_39398) * 0.36), 2.55, a2_39323, s2_39390, o_39391, g_39392), f4557(roof6_39332, 0.9), Value(3.0)}; invoke(t72856, NM(767), SITE(44671), t72857, uint32_t(6)); }); });
}
}
(void)({ const Value t72858 = L5_39319; ({ const Value t72859[] = {f4561((-1.2), (-0.36), 2.16, a2_39323, s2_39390, o_39391, g_39392), f4561((-1.2), 0.36, 2.16, a2_39323, s2_39390, o_39391, g_39392), f4561(1.2, 0.36, 2.16, a2_39323, s2_39390, o_39391, g_39392), f4561(1.2, (-0.36), 2.16, a2_39323, s2_39390, o_39391, g_39392), f4557(roof6_39332, 0.55), Value(3.0)}; invoke(t72858, NM(767), SITE(44672), t72859, uint32_t(6)); }); });
}
{
Value s2_39399 = add(m3_39327, Value(G.SCOPE_2135)); Value g_39400 = ({ const Value t72860[] = {s2_39399, Value(27.4)}; call(up6_39324, undefined, t72860, uint32_t(2)); });
(void)({ const Value t72861[] = {Value((num(s2_39399) - 0.06)), add(s2_39399, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_39400) - IN3_39334)), add(g_39400, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box11_39326, undefined, t72861, uint32_t(7)); });
(void)({ const Value t72862[] = {Value((num(s2_39399) - 0.14)), add(s2_39399, Value(0.14)), Value(27.1), Value(27.75), add(g_39400, Value(1.15)), add(g_39400, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box11_39326, undefined, t72862, uint32_t(7)); });
}
if (truthy(get(R6_39328, NM(1112), SITE(44673)))) {
{
double o_39401 = 26.6; Value g_39402 = ({ const Value t72863[] = {Value((num(m3_39327) - 21.0)), Value(o_39401)}; call(up6_39324, undefined, t72863, uint32_t(2)); }); Value wood5_39403 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_39404 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t72864(listed({Value((-23.8)), Value((-20.5))})); t72864.next();) { Value x_39405 = t72864.now();
for (Walk t72865(listed({Value((-0.6)), Value(0.6)})); t72865.next();) { Value z_39406 = t72865.now();
(void)({ Value t72867 = listed({x_39405, add(Value(o_39401), z_39406), Value((num(({ const Value t72866[] = {add(m3_39327, x_39405), add(Value(o_39401), z_39406)}; call(up6_39324, undefined, t72866, uint32_t(2)); })) - IN3_39334))}); f4558(t72867, listed({x_39405, Value(o_39401), add(g_39402, Value(2.2))}), 0.05, wood5_39403, a2_39323, m3_39327, L5_39319); });
}
}
(void)({ Value t72868 = listed({Value((-23.9)), Value(o_39401), add(g_39402, Value(2.2))}); f4558(t72868, listed({Value((-20.4)), Value(o_39401), add(g_39402, Value(2.2))}), 0.06, wood5_39403, a2_39323, m3_39327, L5_39319); });
for (Walk t72869(listed({Value((-22.9)), Value((-21.5))})); t72869.next();) { Value x_39407 = t72869.now();
{
for (Walk t72870(listed({Value((-0.2)), Value(0.2)})); t72870.next();) { Value q2_39408 = t72870.now();
(void)({ Value t72871 = listed({add(x_39407, q2_39408), Value(o_39401), add(g_39402, Value(2.2))}); Value t72872 = listed({add(x_39407, q2_39408), Value(o_39401), add(g_39402, Value(0.5))}); f4558(t72871, t72872, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_39323, m3_39327, L5_39319); });
}
(void)({ const Value t72873[] = {Value((num(add(m3_39327, x_39407)) - 0.24)), add(add(m3_39327, x_39407), Value(0.24)), Value((o_39401 - 0.1)), Value((o_39401 + 0.1)), add(g_39402, Value(0.46)), add(g_39402, Value(0.52)), red_39404}; call(box11_39326, undefined, t72873, uint32_t(7)); });
}
}
for (Walk t72874(listed({Value((-0.25)), Value(0.25)})); t72874.next();) { Value z_39409 = t72874.now();
(void)({ Value t72875 = listed({Value((-19.2)), add(Value(o_39401), z_39409), Value((num(g_39402) - IN3_39334))}); f4558(t72875, listed({Value((-18.75)), add(Value(o_39401), z_39409), add(g_39402, Value(1.7))}), 0.035, wood5_39403, a2_39323, m3_39327, L5_39319); });
}
for (Walk t72876(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t72876.next();) { Value h4_39410 = t72876.now();
(void)({ Value t72877 = listed({Value(((-19.2) + (0.27 * num(h4_39410)))), Value((o_39401 - 0.25)), add(g_39402, h4_39410)}); f4558(t72877, listed({Value(((-19.2) + (0.27 * num(h4_39410)))), Value((o_39401 + 0.25)), add(g_39402, h4_39410)}), 0.022, wood5_39403, a2_39323, m3_39327, L5_39319); });
}
for (Walk t72878(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t72878.next();) { const Value t72879 = listOf(t72878.now()); Value x02_39411 = element(t72879, 0.0); Value h0_39412 = element(t72879, 1.0); Value x12_39413 = element(t72879, 2.0); Value h1_39414 = element(t72879, 3.0);
{
(void)({ const Value t72880 = L5_39319; ({ const Value t72881[] = {({ const Value t72882[] = {add(m3_39327, x02_39411), Value((o_39401 - 0.25)), add(g_39402, h0_39412)}; call(a2_39323, undefined, t72882, uint32_t(3)); }), ({ const Value t72883[] = {add(m3_39327, x02_39411), Value((o_39401 + 0.25)), add(g_39402, h0_39412)}; call(a2_39323, undefined, t72883, uint32_t(3)); }), ({ const Value t72884[] = {add(m3_39327, x12_39413), Value((o_39401 + 0.25)), add(g_39402, h1_39414)}; call(a2_39323, undefined, t72884, uint32_t(3)); }), ({ const Value t72885[] = {add(m3_39327, x12_39413), Value((o_39401 - 0.25)), add(g_39402, h1_39414)}; call(a2_39323, undefined, t72885, uint32_t(3)); }), red_39404, Value(3.0)}; invoke(t72880, NM(767), SITE(44674), t72881, uint32_t(6)); }); });
for (Walk t72886(listed({Value((-0.25)), Value(0.25)})); t72886.next();) { Value z_39415 = t72886.now();
(void)({ const Value t72887 = L5_39319; ({ const Value t72888[] = {({ const Value t72889[] = {add(m3_39327, x02_39411), add(Value(o_39401), z_39415), add(g_39402, h0_39412)}; call(a2_39323, undefined, t72889, uint32_t(3)); }), ({ const Value t72890[] = {add(m3_39327, x12_39413), add(Value(o_39401), z_39415), add(g_39402, h1_39414)}; call(a2_39323, undefined, t72890, uint32_t(3)); }), ({ const Value t72891[] = {add(m3_39327, x12_39413), add(Value(o_39401), z_39415), add(add(g_39402, h1_39414), Value(0.14))}; call(a2_39323, undefined, t72891, uint32_t(3)); }), ({ const Value t72892[] = {add(m3_39327, x02_39411), add(Value(o_39401), z_39415), add(add(g_39402, h0_39412), Value(0.14))}; call(a2_39323, undefined, t72892, uint32_t(3)); }), f4557(red_39404, 0.8), Value(3.0)}; invoke(t72887, NM(767), SITE(44675), t72888, uint32_t(6)); }); });
}
}
}
(void)({ Value t72893 = listed({Value((-17.1)), Value(o_39401), Value((num(g_39402) - IN3_39334))}); f4558(t72893, listed({Value((-17.1)), Value(o_39401), add(g_39402, Value(0.28))}), 0.05, wood5_39403, a2_39323, m3_39327, L5_39319); });
(void)({ Value t72894 = listed({Value((-18.55)), Value(o_39401), Value((num(g_39402) - IN3_39334))}); f4558(t72894, listed({Value((-18.55)), Value(o_39401), add(g_39402, Value(1.66))}), 0.05, wood5_39403, a2_39323, m3_39327, L5_39319); });
}
}
if (truthy(get(R6_39328, NM(1113), SITE(44676)))) {
{
double o_39416 = 28.0;
{ double q2_39421 = 0.0;
for (; (q2_39421 < 10.0); (q2_39421 = (q2_39421 + 1.0))) {
{
Value s2_39422 = add(m3_39327, Value(f4562(q2_39421)));
(void)({ const Value t72896[] = {Value((num(s2_39422) - 0.06)), add(s2_39422, Value(0.06)), Value((o_39416 - 0.06)), Value((o_39416 + 0.06)), Value((num(f4563(q2_39421, up6_39324, m3_39327, o_39416)) - 0.1)), add(f4563(q2_39421, up6_39324, m3_39327, o_39416), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box11_39326, undefined, t72896, uint32_t(7)); });
if ((q2_39421 < 9.0)) {
for (Walk t72897(listed({Value(0.46), Value(0.84)})); t72897.next();) { Value h4_39423 = t72897.now();
(void)({ Value t72898 = listed({Value(f4562(q2_39421)), Value((o_39416 - 0.08)), add(f4563(q2_39421, up6_39324, m3_39327, o_39416), h4_39423)}); Value t72899 = listed({Value(f4562((q2_39421 + 1.0))), Value((o_39416 - 0.08)), add(f4563((q2_39421 + 1.0), up6_39324, m3_39327, o_39416), h4_39423)}); f4558(t72898, t72899, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_39323, m3_39327, L5_39319); });
}
}
}
} }
}
}
return undefined;
}
// solid3 137441
bool f4576(Value q2_39561) { 
return ((((!truthy(get(q2_39561, NM(1082), SITE(45081))) && !truthy(get(q2_39561, NM(1399), SITE(45082)))) && less(get(q2_39561, NM(4), SITE(45083)), Value(1.7), 3)) && less(get(q2_39561, NM(204), SITE(45084)), Value(0.42), 1)) && (less(get(q2_39561, NM(140), SITE(45085)), Value(1.5), 3) || ((less(get(q2_39561, NM(140), SITE(45086)), Value(0.6), 1) && less(get(q2_39561, NM(4), SITE(45087)), Value(5.0), 1)) && ({ Value t73449 = get(q2_39561, NM(13), SITE(45088)); less(t73449, Value((1.03 * num(get(q2_39561, NM(433), SITE(45089))))), 1); }))));
}
// function 137917
Value w4612(const Call& c) { (void)c;     Value q2_39735 = c[0]; 
return get(q2_39735, NM(4), SITE(45664));
}
// function 137970
Value w4633(const Call& c) { (void)c;   const Value bb_39805 = c.fn->held_()[0]; Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39786 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_39800 = c.fn->held_()[3]; const Value r5_39794 = c.fn->held_()[4]; const Value rise_39801 = c.fn->held_()[5]; const Value rear2_39803 = c.fn->held_()[6];  Value q3_39818 = c[0]; 
return listed({element(q3_39818, 0.0), element(q3_39818, 1.0), Value(f4631(element(q3_39818, 1.0), B14_39785, D11_39786, o_39800, r5_39794, rise_39801, rear2_39803))});
}
// function 137984
Value w4638(const Call& c) { (void)c;   const Value r5_39794 = c.fn->held_()[0]; const double g_39806 = num(c.fn->held_()[1]); const Value rise_39801 = c.fn->held_()[2];  Value x_39839 = c[0]; Value y_39840 = c[1]; Value b2_39841 = c[2]; 
return listed({b2_39841, Value((((num(y_39840) - num(get(r5_39794, NM(368), SITE(45889)))) * g_39806) / num(rise_39801)))});
}
// n3 138037
Value f4657(Value t_39936, double sl_39930, Box* ex_39780, Box* eb_39781) { 
return f4658(Value(std::sin(num(t_39936))), sl_39930, (-std::cos(num(t_39936))), ex_39780, eb_39781);
}
// hid 138159
Value f4682(double b_40077, double h4_40078, Value f3_39751, Value x_40064) { 
return ({ Value t74388; t74388 = ({ const Value t74389 = get(f3_39751, NM(225), SITE(46020)); if (t74389.none()) goto L74387; ({ const Value t74390[] = {Value(function(w4683, "", 1, {x_40064, Value(b_40077), Value(h4_40078)}, 2))}; invoke(t74389, NM(73), SITE(46021), t74390, uint32_t(1)); }); }); L74387: t74388; });
}
// yy 138194
Value f4688(Value v_40124, Value xx_40114, Value t_40101, Value ax0_40108) { Globals& G = *now_; 
return ({ const Value t74407[] = {Value(f4687(xx_40114, true, t_40101)), get(t_40101, NM(369), SITE(46037)), Value(({ double t74409 = (num(v_40124) - num(xx_40114)); (t74409 / ({ const double t74408 = (num(ax0_40108) - num(xx_40114)); truthy(t74408) ? t74408 : 1.0; })); }))}; call(G.mix3_265, undefined, t74407, uint32_t(3)); });
}
// function 138276
Value w4711(const Call& c) { (void)c;   const Value p_40192 = c.fn->held_()[0];  const Value t74590 = listOf(c[0]); Value q2_40193 = element(t74590, 0.0); Value close3_40194 = element(t74590, 2.0); 
return ({ const Value t74592 = ({ const Value t74591 = close3_40194; !truthy(t74591) ? t74591 : get(q2_40193, NM(1336), SITE(46219)); }); !truthy(t74592) ? t74592 : Value((f4706(p_40192, q2_40193) < 0.7)); });
}
// function 138436
Value w4726(const Call& c) { (void)c;   Box* b_40276 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid6_40277 = num(c.fn->held_()[1]); const double low9_40273 = num(c.fn->held_()[2]);  Value s2_40328 = c[0]; 
return Value(((((({ Value t74773 = get(s2_40328, NM(129), SITE(46341)); less(t74773, add(b_40276->v, Value(1.0)), 0); }) && (mid6_40277 > (num(get(s2_40328, NM(321), SITE(46342))) - 0.9))) && less(Value(mid6_40277), add(get(s2_40328, NM(322), SITE(46343)), Value(0.9)), 0)) && less(get(s2_40328, NM(368), SITE(46344)), Value((low9_40273 + 2.0)), 0)) && !equal(get(s2_40328, NM(1870), SITE(46345)), TX(2612))));
}
// dl 138562
double f4737(Value x_40410, Value b_40411, double sn_40377, Value sg_40367, double cs2_40376) { 
return ({ double t74920 = (num(x_40410) * sn_40377); (t74920 + (num((less(sg_40367, Value(0.0), 0) ? Value((-num(b_40411))) : b_40411)) * cs2_40376)); });
}
// e 138792
Value f4781(Value x_40671, Value g_40654, Value P15_40628, Value mid6_40651) { 
return listed({({ Value t75212 = element(g_40654, 0.0); add(t75212, Value(({ Value t75211 = element(get(P15_40628, NM(1881), SITE(46781)), 0.0); (num(t75211) * (num(x_40671) - num(mid6_40651))); }))); }), ({ Value t75214 = element(g_40654, 2.0); add(t75214, Value(({ Value t75213 = element(get(P15_40628, NM(1881), SITE(46782)), 1.0); (num(t75213) * (num(x_40671) - num(mid6_40651))); }))); })});
}
// small9 139511
Value w4806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40854 = c[0]; const Value t75698 = c[1]; needObject(t75698); Value X_40855 = get(t75698, NM(481), SITE(47109)); Value d_40856 = get(t75698, NM(473), SITE(47110)); 
(void)({ const Value t75699 = K2_40854; ({ const Value t75700[] = {X_40855, d_40856, get(G.C3_4597, NM(1146), SITE(47111))}; invoke(t75699, NM(1146), SITE(47112), t75700, uint32_t(3)); }); });
Value e_40857 = add(d_40856, Value(0.05));
(void)({ const Value t75701 = K2_40854; ({ const Value t75702[] = {add(X_40855, Value(2.15)), Value(1.1), Value(0.13), e_40857, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t75701, NM(349), SITE(47113), t75702, uint32_t(5)); }); });
(void)f4807(2.0, 2.31, 1.16, 1.25, get(G.C3_4597, NM(440), SITE(47114)), 0.01, K2_40854, X_40855, e_40857);
(void)f4807(2.24, 2.4, 1.15, 1.19, ({ const Value t75703[] = {get(G.C3_4597, NM(440), SITE(47115)), Value(0.8)}; call(G.dim13_4596, undefined, t75703, uint32_t(2)); }), 0.015, K2_40854, X_40855, e_40857);
(void)f4807(1.98, 2.34, 0.88, 0.99, get(G.C3_4597, NM(1900), SITE(47116)), 0.01, K2_40854, X_40855, e_40857);
(void)({ const Value t75704 = K2_40854; ({ const Value t75705[] = {add(X_40855, Value(1.62)), Value(1.12), Value(0.11), e_40857, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t75704, NM(349), SITE(47117), t75705, uint32_t(5)); }); });
(void)f4807(1.5, 1.72, 0.88, 0.98, get(G.C3_4597, NM(1019), SITE(47118)), 0.01, K2_40854, X_40855, e_40857);
(void)f4807(1.84, 1.9, 0.88, 1.38, ({ const Value t75706[] = {get(G.C3_4597, NM(1146), SITE(47119)), Value(0.8)}; call(G.dim13_4596, undefined, t75706, uint32_t(2)); }), 0.03, K2_40854, X_40855, e_40857);
double f3_40859 = (num(d_40856) - 1.1);
{ double i_40866 = 0.0;
for (; (i_40866 < 4.0); (i_40866 = (i_40866 + 1.0))) {
(void)({ const Value t75708 = K2_40854; ({ const Value t75709[] = {Value(((-4.6) + (i_40866 * 2.85))), Value(f3_40859), Value(0.0), Value(1.75), Value(0.06), get(G.C3_4597, NM(1890), SITE(47120))}; invoke(t75708, NM(700), SITE(47121), t75709, uint32_t(6)); }); });
} }
for (Walk t75710(listed({Value(0.12), Value(0.9), Value(1.7)})); t75710.next();) { Value y_40867 = t75710.now();
(void)({ const Value t75711 = K2_40854; ({ const Value t75712[] = {Value((-4.6)), y_40867, Value(f3_40859), Value(3.95), y_40867, Value(f3_40859), Value(0.022), get(G.C3_4597, NM(1890), SITE(47122))}; invoke(t75711, NM(146), SITE(47123), t75712, uint32_t(8)); }); });
}
{ double i_40868 = 0.0;
for (; (i_40868 < 22.0); (i_40868 = (i_40868 + 1.0))) {
{
double x_40869 = ((-4.6) + (i_40868 * 0.39));
(void)({ const Value t75714 = K2_40854; ({ const Value t75715[] = {Value(x_40869), Value(0.12), Value(f3_40859), Value((x_40869 + 0.36)), Value(1.7), Value(f3_40859), Value(0.012), ({ const Value t75716[] = {get(G.C3_4597, NM(1890), SITE(47124)), Value(0.92)}; call(G.dim13_4596, undefined, t75716, uint32_t(2)); })}; invoke(t75714, NM(146), SITE(47125), t75715, uint32_t(8)); }); });
(void)({ const Value t75717 = K2_40854; ({ const Value t75718[] = {Value((x_40869 + 0.36)), Value(0.12), Value(f3_40859), Value(x_40869), Value(1.7), Value(f3_40859), Value(0.012), ({ const Value t75719[] = {get(G.C3_4597, NM(1890), SITE(47126)), Value(0.92)}; call(G.dim13_4596, undefined, t75719, uint32_t(2)); })}; invoke(t75717, NM(146), SITE(47127), t75718, uint32_t(8)); }); });
}
} }
return undefined;
}
// feet 140170
Value f4871(Value A3_41254, Value st6_41255) { Globals& G = *now_; 
Value m3_41256 = get(get(A3_41254, NM(4), SITE(47502)), NM(457), SITE(47503)); double d_41257 = ({ Value t76474 = get(m3_41256, NM(103), SITE(47504)); (num(t76474) - num(get(st6_41255, NM(103), SITE(47505)))); });
if (((d_41257 < (-8.0)) || (d_41257 > 60.0))) {
return undefined;
}
Value g_41258 = get(get(A3_41254, NM(537), SITE(47506)), NM(127), SITE(47507)); Value l_41259 = ({ const Value t76476 = A3_41254; Value t76475 = get(t76476, NM(1910), SITE(47508)); if (!truthy(t76475)) { t76475 = ({ const Value t76477[] = {Value((num(lengthOf(G.BOXES3_4612, SITE(47510))) * 54.0))}; construct(global(NM(205), SITE(47511)), t76477, uint32_t(1)); }); set(t76476, NM(1910), t76475, SITE(47509)); } t76475; }); Value e_41260 = get(A3_41254, NM(287), SITE(47512));
double j_41261 = 0.0;
for (Walk t76478(G.BOXES3_4612); t76478.next();) { Value o_41262 = t76478.now();
for (Walk t76479(G.CORNER2_4611); t76479.next();) { const Value t76480 = listOf(t76479.now()); Value u_41263 = element(t76480, 0.0); Value v_41264 = element(t76480, 1.0);
{
Value p_41265 = ({ const Value t76481 = get(A3_41254, NM(1565), SITE(47513)); ({ const Value t76482[] = {({ Value t76484 = ({ Value t76483 = get(m3_41256, NM(103), SITE(47514)); add(t76483, Value((G.FIRST3_4557 / 2.0))); }); add(t76484, Value((num(v_41264) * 0.36))); }), add(o_41262, Value((num(u_41263) * 0.27))), Value(0.012)}; invoke(t76481, NM(1059), SITE(47515), t76482, uint32_t(3)); }); });
(void)({ double t76488 = ({ const double t76486 = j_41261; j_41261 = (t76486 + 1.0); t76486; }); ({ const double t76487 = ({ Value t76485 = element(p_41265, 0.0); (num(t76485) - num(element(e_41260, 0.0))); }); put(l_41259, Value(t76488), Value(t76487)); t76487; }); });
(void)({ double t76492 = ({ const double t76490 = j_41261; j_41261 = (t76490 + 1.0); t76490; }); ({ const double t76491 = ({ Value t76489 = element(p_41265, 1.0); (num(t76489) - num(element(e_41260, 1.0))); }); put(l_41259, Value(t76492), Value(t76491)); t76491; }); });
(void)({ double t76496 = ({ const double t76494 = j_41261; j_41261 = (t76494 + 1.0); t76494; }); ({ const double t76495 = ({ Value t76493 = element(p_41265, 2.0); (num(t76493) - num(element(e_41260, 2.0))); }); put(l_41259, Value(t76496), Value(t76495)); t76495; }); });
(void)({ const Value t76498 = u_41263; put(l_41259, Value(({ const double t76497 = j_41261; j_41261 = (t76497 + 1.0); t76497; })), t76498); t76498; });
(void)({ const Value t76500 = v_41264; put(l_41259, Value(({ const double t76499 = j_41261; j_41261 = (t76499 + 1.0); t76499; })), t76500); t76500; });
(void)({ const double t76502 = 0.02; put(l_41259, Value(({ const double t76501 = j_41261; j_41261 = (t76501 + 1.0); t76501; })), Value(t76502)); t76502; });
(void)({ const double t76504 = 0.022; put(l_41259, Value(({ const double t76503 = j_41261; j_41261 = (t76503 + 1.0); t76503; })), Value(t76504)); t76504; });
(void)({ const double t76506 = 0.025; put(l_41259, Value(({ const double t76505 = j_41261; j_41261 = (t76505 + 1.0); t76505; })), Value(t76506)); t76506; });
(void)({ const double t76508 = 0.62; put(l_41259, Value(({ const double t76507 = j_41261; j_41261 = (t76507 + 1.0); t76507; })), Value(t76508)); t76508; });
}
}
}
(void)({ const Value t76509 = g_41258; ({ const Value t76510[] = {get(g_41258, NM(1826), SITE(47516))}; invoke(t76509, NM(1827), SITE(47517), t76510, uint32_t(1)); }); });
(void)({ const Value t76511 = g_41258; ({ const Value t76512[] = {Value(false)}; invoke(t76511, NM(1828), SITE(47518), t76512, uint32_t(1)); }); });
(void)({ const Value t76513 = get(A3_41254, NM(537), SITE(47519)); ({ const Value t76514[] = {TX(2577)}; invoke(t76513, NM(855), SITE(47520), t76514, uint32_t(1)); }); });
(void)({ const Value t76515 = g_41258; ({ const Value t76516[] = {element(get(get(get(get(get(A3_41254, NM(537), SITE(47521)), NM(124), SITE(47522)), NM(211), SITE(47523)), NM(125), SITE(47524)), NM(81), SITE(47525)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76515, NM(1829), SITE(47526), t76516, uint32_t(4)); }); });
(void)({ const Value t76517 = get(A3_41254, NM(537), SITE(47527)); ({ const Value t76518[] = {TX(2577), l_41259, Value(j_41261)}; invoke(t76517, NM(780), SITE(47528), t76518, uint32_t(3)); }); });
(void)({ const Value t76519 = g_41258; ({ const Value t76520[] = {Value(true)}; invoke(t76519, NM(1828), SITE(47529), t76520, uint32_t(1)); }); });
return undefined;
}
Value w4871(const Call& c) { (void)c;  return Value(f4871(c[0], c[1])); }
// far8 140808
double f4951(Value p_41830) { 
return ((-num(get(p_41830, NM(768), SITE(48168)))) - 10.4);
}
Value w4951(const Call& c) { (void)c;  return Value(f4951(c[0])); }
// cliffs 140899
Value f4966(Value sc_41905, Value L5_41906, Value P15_41907, Value at19_41908, Value D11_41909) { Globals& G = *now_; 
Value w_41910 = get(sc_41905, NM(4), SITE(48223)); Value sd_41911 = get(w_41910, NM(516), SITE(48224)); double s0_41912 = Jmod(num(get(element(P15_41907, 0.0), NM(103), SITE(48225))), 4000.0);
for (Keys t77505(G.CLIFFS_1332); t77505.next();) { Value name_41913 = t77505.now();
{
Value C7_41914 = element(G.CLIFFS_1332, name_41913); Value on14_41915 = ({ const Value t77506 = P15_41907; ({ const Value t77507[] = {Value(function(w4967, "", 1, {w_41910, name_41913}, 2))}; invoke(t77506, NM(16), SITE(48226), t77507, uint32_t(1)); }); });
if (less(({ const Value t77508 = global(NM(14), SITE(48227)); ({ Arr* t77509 = array(1); spread(t77509, on14_41915); const Value t77509r = invoke(t77508, NM(130), SITE(48228), t77509->a, uint32_t(t77509->n)); keep(t77509); t77509r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t77510(listed({Value((-1.0)), Value(1.0)})); t77510.next();) { Value side8_41918 = t77510.now();
for (Keys t77511(get(C7_41914, NM(64), SITE(48229))); t77511.next();) { Value key7_41919 = t77511.now();
{
double z_41920 = num(key7_41919); Value top3_41921 = ({ const Value t77512 = D11_41909; ({ const Value t77513[] = {Value(function(w4969, "", 1, {Value(z_41920)}, 2))}; invoke(t77512, NM(686), SITE(48230), t77513, uint32_t(1)); }); }); Value far8_41922 = element(D11_41909, top3_41921); Value near14_41923 = element(D11_41909, (num(top3_41921) - 1.0));
if (less(top3_41921, Value(1.0), 0)) {
continue;
}
Value l_41924 = ({ const Value t77514 = P15_41907; ({ const Value t77515[] = {Value(function(w4970, "", 2, {on14_41915, C7_41914, sd_41911, side8_41918, Value(z_41920), far8_41922, sc_41905, near14_41923, at19_41908}, 2))}; invoke(t77514, NM(16), SITE(48231), t77515, uint32_t(1)); }); });
{ double i_41952 = 0.0;
for (; ({ double t77517 = (i_41952 + 1.0); less(Value(t77517), lengthOf(l_41924, SITE(48232)), 0); }); (i_41952 = (i_41952 + 1.0))) {
{
double i0_41953 = i_41952; Value a2_41954 = element(l_41924, i_41952); Value b_41955 = element(l_41924, (i_41952 + 1.0));
if (((!truthy(a2_41954) || !truthy(b_41955)) || (({ Value t77520 = ({ double t77519 = ({ Value t77518 = get(a2_41954, NM(140), SITE(48233)); (num(t77518) - num(get(a2_41954, NM(191), SITE(48234)))); }); add(Value(t77519), get(b_41955, NM(140), SITE(48235))); }); (num(t77520) - num(get(b_41955, NM(191), SITE(48236)))); }) < 5.0))) {
continue;
}
Value c2_41956 = ({ const Value t77521 = sc_41905; ({ const Value t77522[] = {get(C7_41914, NM(178), SITE(48237)), Value(0.3)}; invoke(t77521, NM(512), SITE(48238), t77522, uint32_t(2)); }); }); Value N8_41958 = lengthOf(get(a2_41954, NM(472), SITE(48239)), SITE(48240));
Value ga_41962 = f4976(i_41952, sc_41905, l_41924, z_41920, side8_41918, sd_41911); Value gb_41963 = f4976((i_41952 + 1.0), sc_41905, l_41924, z_41920, side8_41918, sd_41911);

{ double j_41991 = 0.0;
for (; less(Value((j_41991 + 1.0)), N8_41958, 0); (j_41991 = (j_41991 + 1.0))) {
{
double ledge_41992 = double(i32(j_41991) & i32(1.0));
(void)({ Value t77536 = listed({({ Value t77524 = get(a2_41954, NM(472), SITE(48241)); element(t77524, j_41991); }), ({ Value t77525 = get(b_41955, NM(472), SITE(48242)); element(t77525, j_41991); }), ({ Value t77526 = get(b_41955, NM(472), SITE(48243)); element(t77526, (j_41991 + 1.0)); }), ({ Value t77527 = get(a2_41954, NM(472), SITE(48244)); element(t77527, (j_41991 + 1.0)); })}); Value t77537 = listed({({ double t77528 = i_41952; f4978(t77528, j_41991, ledge_41992, l_41924, sd_41911, z_41920, N8_41958, i0_41953, ga_41962, gb_41963, c2_41956); }), ({ double t77529 = (i_41952 + 1.0); f4978(t77529, j_41991, ledge_41992, l_41924, sd_41911, z_41920, N8_41958, i0_41953, ga_41962, gb_41963, c2_41956); }), ({ double t77530 = (i_41952 + 1.0); f4978(t77530, (j_41991 + 1.0), ledge_41992, l_41924, sd_41911, z_41920, N8_41958, i0_41953, ga_41962, gb_41963, c2_41956); }), ({ double t77531 = i_41952; f4978(t77531, (j_41991 + 1.0), ledge_41992, l_41924, sd_41911, z_41920, N8_41958, i0_41953, ga_41962, gb_41963, c2_41956); })}); f4980(t77536, t77537, 16.0, listed({({ double t77532 = i_41952; f4975(t77532, j_41991, s0_41912, l_41924, P15_41907, N8_41958); }), ({ double t77533 = (i_41952 + 1.0); f4975(t77533, j_41991, s0_41912, l_41924, P15_41907, N8_41958); }), ({ double t77534 = (i_41952 + 1.0); f4975(t77534, (j_41991 + 1.0), s0_41912, l_41924, P15_41907, N8_41958); }), ({ double t77535 = i_41952; f4975(t77535, (j_41991 + 1.0), s0_41912, l_41924, P15_41907, N8_41958); })}), side8_41918, L5_41906); });
}
} }
(void)({ Value t77540 = listed({({ Value t77538 = get(a2_41954, NM(472), SITE(48245)); element(t77538, (num(N8_41958) - 1.0)); }), ({ Value t77539 = get(b_41955, NM(472), SITE(48246)); element(t77539, (num(N8_41958) - 1.0)); }), get(b_41955, NM(129), SITE(48247)), get(a2_41954, NM(129), SITE(48248))}); Value t77541 = listed({ga_41962, gb_41963, gb_41963, ga_41962}); f4980(t77540, t77541, 4.0, listed({f4979(i_41952, (z_41920 - 60.0), side8_41918, s0_41912, l_41924, P15_41907), f4979((i_41952 + 1.0), (z_41920 - 60.0), side8_41918, s0_41912, l_41924, P15_41907), f4979((i_41952 + 1.0), z_41920, side8_41918, s0_41912, l_41924, P15_41907), f4979(i_41952, z_41920, side8_41918, s0_41912, l_41924, P15_41907)}), side8_41918, L5_41906); });
}
} }
}
}
}
}
}
return undefined;
}
// function 144218
Value w5036(const Call& c) { Globals& G = *now_; (void)c;   const Value l_42286 = c.fn->held_()[0]; const Value have3_42288 = c.fn->held_()[1]; const double r4_42287 = num(c.fn->held_()[2]);  Value e_42292 = c[0]; 
Box* h4_42293 = box(Value(0.0));
return ({ const Value t78078[] = {({ const Value t78079 = l_42286; ({ const Value t78080[] = {Value(function(w5037, "", 2, {Value(reinterpret_cast<uint64_t>(h4_42293), 0), have3_42288, l_42286, e_42292}, 2))}; invoke(t78079, NM(16), SITE(48506), t78080, uint32_t(1)); }); }), Value(r4_42287)}; call(G.blur2_4760, undefined, t78078, uint32_t(2)); });
}
// fade 144294
Value f5045(double t_42369, Value W22_42350) { 
return ((t_42369 <= 0.0) ? Value(0.5) : ((t_42369 >= 1.0) ? Value(0.0) : element(W22_42350, double(i32((t_42369 * 256.0)) | i32(0.0)))));
}
// function 144403
Value w5068(const Call& c) { (void)c;   const Value n3_42451 = c.fn->held_()[0]; const Value o_42443 = c.fn->held_()[1];  const Value t78209 = listOf(c[0]); Value J4_42478 = element(t78209, 0.0); Value z_42479 = element(t78209, 1.0); Value i_42480 = element(t78209, 2.0); Value wear6_42481 = element(t78209, 3.0); Value hat3_42482 = element(t78209, 4.0); 
Value q2_42483 = add(n3_42451, Value((num(i_42480) * 5.0))); Value sk_42484 = (truthy(({ const Value t78212 = listed({TX(688), TX(175)}); ({ const Value t78213[] = {get(o_42443, NM(83), SITE(48640))}; invoke(t78212, NM(443), SITE(48641), t78213, uint32_t(1)); }); })) ? ({ Value t78210 = listed({TX(2712), TX(2713), TX(2714)}); element(t78210, Jmod(num(q2_42483), 3.0)); }) : ({ Value t78211 = listed({TX(2707), TX(2714), TX(2715)}); element(t78211, Jmod(num(q2_42483), 3.0)); }));
return made(SHAPE(757), {J4_42478, z_42479, ({ const Value t78214 = hat3_42482; !t78214.none() ? t78214 : Value((truthy(wear6_42481) ? 2.0 : 0.0)); }), Value(7.0), ({ const Value t78219 = wear6_42481; truthy(t78219) ? t78219 : made(SHAPE(758), {({ Value t78215 = listed({TX(2716), TX(2717), TX(2718)}); element(t78215, Jmod(num(q2_42483), 3.0)); }), TX(2694), ({ Value t78216 = listed({TX(2702), TX(2703), TX(2704), TX(2705), TX(2719), TX(2706)}); element(t78216, Jmod(num(q2_42483), 6.0)); }), ({ Value t78217 = listed({TX(2720), TX(2721), TX(2722)}); element(t78217, Jmod(num(q2_42483), 3.0)); }), TX(685), sk_42484, sk_42484, sk_42484, (truthy(Jmod(num(q2_42483), 3.0)) ? sk_42484 : TX(687)), ({ Value t78218 = listed({TX(2708), TX(2723), TX(2709)}); element(t78218, Jmod(num(q2_42483), 3.0)); })}); })});
}
// function 144791
Value w5128(const Call& c) { (void)c;   const Value u_42866 = c.fn->held_()[0];  Value v_42867 = c[0]; 
return Value((std::fabs((num(v_42867) - num(u_42866))) > 0.003));
}
// prof 144806
Value f5131(Value z_42877, Value O2_42811, Value len3_42570, Box* topH_42607, Value base11_42815, Value E2_42555, Box* hem_42821, Value roof6_42816, Value bay4_42817) { Globals& G = *now_; 
const Value t79403 = listOf(({ const Value t79400 = O2_42811; ({ const Value t79401[] = {({ const Value t79402[] = {z_42877, Value(1.0), Value((num(len3_42570) - 1.0))}; call(G.clamp4_264, undefined, t79402, uint32_t(3)); })}; invoke(t79400, NM(81), SITE(49325), t79401, uint32_t(1)); }); })); Value t_42878 = element(t79403, 0.0); Value b_42879 = element(t79403, 1.0);
(void)(t_42878 = ({ const Value t79408 = ({ Value t79405; t79405 = ({ const Value t79406 = topH_42607->v; if (t79406.none()) goto L79404; ({ const Value t79407[] = {z_42877}; call(t79406, undefined, t79407, uint32_t(1)); }); }); L79404: t79405; }); !t79408.none() ? t79408 : t_42878; }));
(void)(b_42879 = Value(Jmax(num(base11_42815), ({ Value t79409 = b_42879; Jmin(num(t79409), (num(t_42878) - 6.0)); }))));
if (truthy(({ const Value t79412 = get(E2_42555, NM(905), SITE(49326)); !truthy(t79412) ? t79412 : Value(less(z_42877, element(({ const Value t79410 = get(E2_42555, NM(905), SITE(49327)); ({ const Value t79411[] = {Value((-1.0))}; invoke(t79410, NM(81), SITE(49328), t79411, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_42879 = Value(({ double t79414 = (num(t_42878) - 6.0); Jmin(t79414, num(({ const Value t79413[] = {get(E2_42555, NM(905), SITE(49329)), z_42877}; call(G.line6_4765, undefined, t79413, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t79415 = hem_42821->v; !truthy(t79415) ? t79415 : Value(less(z_42877, add(element(hem_42821->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_42879 = ({ const Value t79416[] = {Value(({ Value t79417 = b_42879; Jmin(num(t79417), num(element(hem_42821->v, 1.0))); })), b_42879, ({ const Value t79418[] = {Value(((num(z_42877) - num(element(hem_42821->v, 0.0))) / 26.0))}; call(G.clamp4_264, undefined, t79418, uint32_t(1)); })}; call(G.mix3_265, undefined, t79416, uint32_t(3)); }));
}
}
(void)(t_42878 = Value(Jmin(({ Value t79419 = t_42878; Jmax(num(t79419), num(add(b_42879, Value(5.0)))); }), num(roof6_42816))));
if (truthy(({ const Value t79422 = get(E2_42555, NM(1253), SITE(49330)); !truthy(t79422) ? t79422 : Value(less(z_42877, element(({ const Value t79420 = get(E2_42555, NM(1253), SITE(49331)); ({ const Value t79421[] = {Value((-1.0))}; invoke(t79420, NM(81), SITE(49332), t79421, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_42878 = Value(({ Value t79425 = t_42878; Jmin(num(t79425), ({ Value t79424 = add(b_42879, Value(5.0)); Jmax(num(t79424), num(({ const Value t79423[] = {get(E2_42555, NM(1253), SITE(49333)), z_42877}; call(G.line6_4765, undefined, t79423, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t79427 = ({ const Value t79426 = get(E2_42555, NM(191), SITE(49334)); !truthy(t79426) ? t79426 : Value(less(z_42877, element(get(E2_42555, NM(191), SITE(49335)), 0.0), 1)); }); !truthy(t79427) ? t79427 : Value(less(z_42877, element(get(E2_42555, NM(191), SITE(49336)), 1.0), 0)); }))) {
(void)(t_42878 = Value(({ Value t79428 = t_42878; Jmax(num(t79428), num(element(get(E2_42555, NM(191), SITE(49337)), 2.0))); })));
}
if (truthy(({ const Value t79430 = ({ const Value t79429 = bay4_42817; !truthy(t79429) ? t79429 : Value(less(z_42877, element(bay4_42817, 0.0), 1)); }); !truthy(t79430) ? t79430 : Value(less(z_42877, element(bay4_42817, 1.0), 0)); }))) {
(void)(t_42878 = Value(({ Value t79431 = t_42878; Jmin(num(t79431), num(get(get(E2_42555, NM(1956), SITE(49338)), NM(13), SITE(49339)))); })));
}
return listed({t_42878, b_42879});
}
// feet 145310
Value w5256(const Call& c) { (void)c;   const Value feet4_42581 = c.fn->held_()[0]; const Value len3_42570 = c.fn->held_()[1];  Value l_43560 = restArgs(c, 0); 
for (Walk t79934(l_43560); t79934.next();) { const Value t79935 = listOf(t79934.now()); Value x_43561 = element(t79935, 0.0); Value z_43562 = element(t79935, 1.0); Value b_43563 = element(t79935, 2.0);
(void)({ const Value t79936 = feet4_42581; ({ const Value t79937[] = {listed({Value(((num(x_43561) - (num(len3_42570) / 2.0)) / 100.0)), Value((num(z_43562) / 100.0)), Value((num(b_43563) / 100.0))})}; invoke(t79936, NM(2), SITE(49552), t79937, uint32_t(1)); }); });
}
return undefined;
}
// function 156128
Value w5406(const Call& c) { (void)c;     const Value t82166 = listOf(c[0]); Value head6_44665 = element(t82166, 0.0); Value cars7_44666 = element(t82166, 1.0); 
return made(SHAPE(794), {head6_44665, cars7_44666});
}
// longer 156738
Value w5426(const Call& c) { Globals& G = *now_; (void)c;     Value g_44757 = c[0]; Value name_44758 = c[1]; Value metres_44759 = c[2]; Value t82356 = c[3]; if (t82356.undef()) t82356 = Value(object()); const Value t82357 = t82356; needObject(t82357); Value t82358 = get(t82357, NM(532), SITE(51226)); if (t82358.undef()) t82358 = Value((-1.0)); Value i_44760 = t82358; Value t82359 = get(t82357, NM(729), SITE(51227)); if (t82359.undef()) t82359 = Value(false); Value wet7_44761 = t82359; 
Value G23_44762 = ({ const Value t82360 = element(G.GROUNDS_5184, name_44758); truthy(t82360) ? t82360 : get(G.GROUNDS_5184, NM(1274), SITE(51228)); });
if ((!truthy(g_44757) || ((!truthy(get(G23_44762, NM(2020), SITE(51229))) && equal(get(G23_44762, NM(183), SITE(51230)), Value(1.0))) && !truthy(wet7_44761)))) {
return Value(1.0);
}
Value m3_44763 = ({ const Value t82361 = G.kept15_5194; ({ const Value t82362[] = {g_44757}; invoke(t82361, NM(75), SITE(51231), t82362, uint32_t(1)); }); });
if (!truthy(m3_44763)) {
(void)({ const Value t82363 = G.kept15_5194; ({ const Value t82364[] = {g_44757, (m3_44763 = Value(object()))}; invoke(t82363, NM(76), SITE(51232), t82364, uint32_t(2)); }); });
}
Value id_44764 = add(add(name_44758, metres_44759), wet7_44761);
if (truthy(element(m3_44763, id_44764))) {
return element(m3_44763, id_44764);
}
Value s2_44765 = ({ const Value t82365[] = {g_44757, G23_44762, made(SHAPE(798), {i_44760, (truthy(wet7_44761) ? Value(function(w5427, "", 1, {}, 2)) : null)})}; call(G.slowed_8238, undefined, t82365, uint32_t(3)); }); Value z_44766 = ({ const Value t82367 = m3_44763; Value t82366 = get(t82367, NM(522), SITE(51233)); if (!truthy(t82366)) { t82366 = ({ const Value t82368[] = {g_44757, get(G.GROUNDS_5184, NM(1274), SITE(51235)), made(SHAPE(799), {Value(true)})}; call(G.slowed_8238, undefined, t82368, uint32_t(3)); }); set(t82367, NM(522), t82366, SITE(51234)); } t82366; }); Value t0_44767 = ({ const Value t82370 = ({ const Value t82369[] = {g_44757, Value(0.3)}; call(G.at14_5193, undefined, t82369, uint32_t(2)); }); !t82370.none() ? t82370 : Value(0.0); }); Value a2_44768 = ({ const Value t82371[] = {z_44766, metres_44759}; call(G.at14_5193, undefined, t82371, uint32_t(2)); }); Value b_44769 = ({ const Value t82372[] = {s2_44765, metres_44759}; call(G.at14_5193, undefined, t82372, uint32_t(2)); });
return Value(({ Value t82376 = m3_44763; ({ const double t82375 = (truthy(({ const Value t82374 = a2_44768; !truthy(t82374) ? t82374 : b_44769; })) ? Jmax(1.0, ({ double t82373 = (num(b_44769) - num(t0_44767)); (t82373 / (num(a2_44768) - num(t0_44767))); })) : 1.0); put(t82376, id_44764, Value(t82375)); t82375; }); }));
}
// function 163117
Value w5476(const Call& c) { (void)c;   const Value x_45210 = c.fn->held_()[0]; const Value l_45221 = c.fn->held_()[1]; const double W9_45219 = num(c.fn->held_()[2]); const double y_45222 = num(c.fn->held_()[3]);  Value s2_45227 = c[0]; Value n3_45228 = c[1]; 
return ({ const Value t83226 = x_45210; ({ const Value t83227[] = {s2_45227, add(l_45221, Value((W9_45219 / 2.0))), Value(((y_45222 + 15.0) + (num(n3_45228) * 14.0)))}; invoke(t83226, NM(33), SITE(51851), t83227, uint32_t(3)); }); });
}
// function 165213
Value w5483(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45268 = c[0]; 
return ({ const Value t83363[] = {get(q2_45268, NM(91), SITE(51977))}; call(G.first2_5479, undefined, t83363, uint32_t(1)); });
}
// function 165405
Value w5504(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45380 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value L5_45375 = c.fn->held_()[1]; const Value e_45363 = c.fn->held_()[2]; const Value l_45362 = c.fn->held_()[3]; const Value x_45360 = c.fn->held_()[4]; Box* short2_45379 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value Y_45377 = c.fn->held_()[6]; Box* z_45378 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value grey2_45366 = c.fn->held_()[8];  Value q2_45385 = c[0]; Value i_45386 = c[1]; 
const Value t83497 = listOf(element(T6_45380->v, i_45386)); Value a2_45387 = element(t83497, 0.0); Value n3_45388 = element(t83497, 1.0); Value u_45389 = element(t83497, 2.0); Value all6_45390 = add(add(add(a2_45387, Value(5.0)), n3_45388), u_45389); Value X_45391 = (truthy(({ const Value t83500 = i_45386; !truthy(t83500) ? t83500 : Value(equal(i_45386, Value((num(lengthOf(L5_45375, SITE(52073))) - 1.0)))); })) ? Value((num(e_45363) - num(all6_45390))) : add(l_45362, Value((truthy(({ const bool t83499 = less(lengthOf(L5_45375, SITE(52072)), Value(2.0), 1); !t83499 ? Value(t83499) : i_45386; })) ? ({ double t83498 = (((num(e_45363) - num(l_45362)) - num(all6_45390)) * num(i_45386)); (t83498 / (num(lengthOf(L5_45375, SITE(52071))) - 1.0)); }) : 0.0)))); Value r4_45392 = (less(lengthOf(L5_45375, SITE(52074)), Value(2.0), 0) ? Value((num(e_45363) - num(u_45389))) : add(add(add(X_45391, a2_45387), Value(5.0)), n3_45388));
(void)({ const Value t83501[] = {x_45360, (truthy(({ const Value t83502 = short2_45379->v; !truthy(t83502) ? t83502 : get(q2_45385, NM(302), SITE(52077)); })) ? get(q2_45385, NM(302), SITE(52075)) : get(q2_45385, NM(126), SITE(52076))), X_45391, Y_45377, z_45378->v, grey2_45366}; call(G.label_60, undefined, t83501, uint32_t(6)); });
(void)({ Value t83505 = get(q2_45385, NM(174), SITE(52078)); Value t83506 = ({ const Value t83503[] = {add(z_45378->v, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83503, uint32_t(2)); }); f4(x_45360, t83505, r4_45392, Y_45377, t83506, ({ const Value t83504 = get(q2_45385, NM(186), SITE(52079)); truthy(t83504) ? t83504 : get(G.C_30, NM(39), SITE(52080)); }), undefined); });
if (truthy(get(q2_45385, NM(125), SITE(52081)))) {
(void)({ const Value t83507[] = {x_45360, get(q2_45385, NM(125), SITE(52082)), add(r4_45392, Value(2.5)), Y_45377, z_45378->v, grey2_45366}; call(G.label_60, undefined, t83507, uint32_t(6)); });
}
if (!looseEqual(get(q2_45385, NM(146), SITE(52083)), null)) {
{
if (less(lengthOf(L5_45375, SITE(52084)), Value(2.0), 0)) {
(void)({ const Value t83508[] = {x_45360, add(add(X_45391, a2_45387), Value(7.0)), Value((num(Y_45377) - 6.0)), Value(Jmax(10.0, (((((num(r4_45392) - num(n3_45388)) - 7.0) - num(X_45391)) - num(a2_45387)) - 7.0))), q2_45385}; call(G.bar2_5492, undefined, t83508, uint32_t(5)); });
} else {
(void)({ const Value t83509[] = {x_45360, X_45391, add(Y_45377, Value(3.0)), all6_45390, q2_45385}; call(G.bar2_5492, undefined, t83509, uint32_t(5)); });
}
}
}
return undefined;
}
// path4 165448
Value f5510(Value a2_45425, Value b_45426, Value c2_45403, double n3_45405, Value x_45398, Value l_45406, double r4_45407, double base11_45409, double lo_45410, double span7_45413, double T6_45412, Value L5_45404) { 
double i0_45427 = std::ceil((({ double t83598 = (num(a2_45425) - num(get(c2_45403, NM(103), SITE(52184)))); (t83598 / num(get(c2_45403, NM(85), SITE(52185)))); }) * n3_45405)); double i1_45428 = std::floor((({ double t83599 = (num(b_45426) - num(get(c2_45403, NM(103), SITE(52186)))); (t83599 / num(get(c2_45403, NM(85), SITE(52187)))); }) * n3_45405));
(void)({ const Value t83600 = x_45398; ({ const Value t83601[] = {f5507(a2_45425, l_45406, c2_45403, r4_45407), Value(f5509(a2_45425, base11_45409, lo_45410, span7_45413, T6_45412, c2_45403, n3_45405, L5_45404))}; invoke(t83600, NM(326), SITE(52188), t83601, uint32_t(2)); }); });
{ double i_45429 = i0_45427;
for (; (i_45429 <= i1_45428); (i_45429 = (i_45429 + 1.0))) {
(void)({ const Value t83603 = x_45398; ({ const Value t83604[] = {f5507(({ Value t83606 = get(c2_45403, NM(103), SITE(52189)); add(t83606, Value(({ double t83605 = (i_45429 / n3_45405); (t83605 * num(get(c2_45403, NM(85), SITE(52190)))); }))); }), l_45406, c2_45403, r4_45407), Value(f5509(({ Value t83608 = get(c2_45403, NM(103), SITE(52191)); add(t83608, Value(({ double t83607 = (i_45429 / n3_45405); (t83607 * num(get(c2_45403, NM(85), SITE(52192)))); }))); }), base11_45409, lo_45410, span7_45413, T6_45412, c2_45403, n3_45405, L5_45404))}; invoke(t83603, NM(276), SITE(52193), t83604, uint32_t(2)); }); });
} }
(void)({ const Value t83609 = x_45398; ({ const Value t83610[] = {f5507(b_45426, l_45406, c2_45403, r4_45407), Value(f5509(b_45426, base11_45409, lo_45410, span7_45413, T6_45412, c2_45403, n3_45405, L5_45404))}; invoke(t83609, NM(276), SITE(52194), t83610, uint32_t(2)); }); });
return undefined;
}
// put8 172116
Value f5577(Value t2_45835, Value R6_45829, Box* he2_45696, Box* his2_45697) { 
return (truthy(R6_45829) ? ({ const Value t84364 = ({ const Value t84361 = ({ const Value t84359 = t2_45835; ({ const Value t84360[] = {TX(3083), get(R6_45829, NM(126), SITE(52968))}; invoke(t84359, NM(1662), SITE(52969), t84360, uint32_t(2)); }); }); ({ const Value t84362[] = {TX(3084), ({ const Value t84363[] = {R6_45829}; call(he2_45696->v, undefined, t84363, uint32_t(1)); })}; invoke(t84361, NM(1662), SITE(52970), t84362, uint32_t(2)); }); }); ({ const Value t84365[] = {TX(3085), ({ const Value t84366[] = {R6_45829}; call(his2_45697->v, undefined, t84366, uint32_t(1)); })}; invoke(t84364, NM(1662), SITE(52971), t84365, uint32_t(2)); }); }) : t2_45835);
}
// function 172159
Value w5585(const Call& c) { (void)c;     Value f3_45861 = c[0]; 
return get(f3_45861, NM(718), SITE(53054));
}
// function 173286
Value w5686(const Call& c) { (void)c;   const Value st6_46145 = c.fn->held_()[0]; const Value x_46146 = c.fn->held_()[1];  Value t2_46151 = c[0]; 
return ({ const bool t85192 = (!truthy(({ const Value t85184 = get(st6_46145, NM(2131), SITE(53771)); ({ const Value t85185[] = {element(t2_46151, 0.0)}; invoke(t85184, NM(443), SITE(53772), t85185, uint32_t(1)); }); })) && (less(get(x_46146, NM(126), SITE(53775)), Value(1.0), 0) ? (equal(element(t2_46151, 1.0), Value(1.0)) && equal(element(t2_46151, 2.0), Value(99.0))) : (({ Value t85186 = get(x_46146, NM(126), SITE(53773)); less(t85186, element(t2_46151, 1.0), 3); }) && ({ Value t85187 = get(x_46146, NM(126), SITE(53774)); less(t85187, element(t2_46151, 2.0), 2); })))); !t85192 ? Value(t85192) : ({ const bool t85191 = !truthy(element(t2_46151, 5.0)); t85191 ? Value(t85191) : ({ const Value t85188 = t2_46151; const Value t85189 = element(t85188, Value(5.0)); ({ const Value t85190[] = {x_46146}; call(t85189, t85188, t85190, uint32_t(1)); }); }); }); });
}
// function 173306
Value w5692(const Call& c) { (void)c;   const Value q2_46160 = c.fn->held_()[0];  Value k2_46169 = c[0]; 
return Value(!truthy(({ const Value t85232 = q2_46160; ({ const Value t85233[] = {k2_46169}; invoke(t85232, NM(443), SITE(53801), t85233, uint32_t(1)); }); })));
}
// heard 173295
Value f5708(Value s2_46217) { Globals& G = *now_; 
Value t_46218 = ({ const Value t85320 = ({ Value t85316; t85316 = ({ const Value t85317 = get(s2_46217, NM(2212), SITE(53908)); if (t85317.none()) goto L85315; get(t85317, NM(1182), SITE(53909)); }); L85315: t85316; }); !truthy(t85320) ? t85320 : ({ const Value t85318 = G.TALK2_5725; ({ const Value t85319[] = {Value(function(w5709, "", 1, {s2_46217}, 2))}; invoke(t85318, NM(208), SITE(53910), t85319, uint32_t(1)); }); }); });
return (truthy(t_46218) ? made(SHAPE(886), {element(t_46218, 0.0), element(t_46218, 3.0), element(t_46218, 4.0)}) : null);
}
Value w5708(const Call& c) { (void)c;  return Value(f5708(c[0])); }
// function 174430
Value w5844(const Call& c) { (void)c;     Value h4_46689 = c[0]; 
return Value(less(get(h4_46689, NM(502), SITE(55172)), Value(90.0), 2));
}
// function 175577
Value w5874(const Call& c) { Globals& G = *now_; (void)c;     Value i_46819 = c[0]; 
return ({ const Value t87104 = ({ Value t87102; t87102 = element(({ const Value t87103 = element(G.T5_5772, i_46819); if (t87103.none()) goto L87101; get(t87103, NM(2022), SITE(55496)); }), 2.0); L87101: t87102; }); !t87104.none() ? t87104 : Value(99.0); });
}
// eventsNow 175603
Value f5875(Value s2_46822) { Globals& G = *now_; 
Value out10_46823 = Value(array());
if ((!truthy(get(s2_46822, NM(2284), SITE(55497))) && !truthy(get(s2_46822, NM(2285), SITE(55498))))) {
{
(void)({ const Value t87105 = out10_46823; ({ const Value t87106[] = {TX(3602), TX(3603)}; invoke(t87105, NM(2), SITE(55499), t87106, uint32_t(2)); }); });
(void)({ const Value t87107 = get(s2_46822, NM(2166), SITE(55500)); ({ const Value t87108[] = {Value(function(w5876, "", 2, {out10_46823}, 2))}; invoke(t87107, NM(21), SITE(55501), t87108, uint32_t(1)); }); });
if (truthy(({ const bool t87111 = (Jmod(num(get(s2_46822, NM(2136), SITE(55502))), 2.0) == 0.0); !t87111 ? Value(t87111) : ({ const Value t87109 = G.TALE_6025; ({ const Value t87110[] = {s2_46822}; invoke(t87109, NM(677), SITE(55503), t87110, uint32_t(1)); }); }); }))) {
(void)({ const Value t87112 = out10_46823; ({ const Value t87113[] = {TX(609)}; invoke(t87112, NM(2), SITE(55504), t87113, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_46822, NM(2285), SITE(55505)))) {
return out10_46823;
}
if ((equal(get(s2_46822, NM(2136), SITE(55506)), Value(1.0)) && equal(get(s2_46822, NM(652), SITE(55507)), Value(1.0)))) {
(void)({ const Value t87114 = out10_46823; ({ const Value t87115[] = {TX(3553)}; invoke(t87114, NM(2), SITE(55508), t87115, uint32_t(1)); }); });
}
for (Walk t87116(({ const Value t87117[] = {get(s2_46822, NM(2136), SITE(55509))}; call(G.SATURDAY_5812, undefined, t87117, uint32_t(1)); })); t87116.next();) { Value k_46826 = t87116.now();
{
if (equal(k_46826, TX(985))) {
(void)({ const Value t87118 = out10_46823; ({ Arr* t87119 = array(1); spread(t87119, ({ const Value t87122 = ({ const Value t87120 = global(NM(50), SITE(55510)); ({ const Value t87121[] = {G.CLASSES_5803}; invoke(t87120, NM(112), SITE(55511), t87121, uint32_t(1)); }); }); ({ const Value t87123[] = {Value(function(w5877, "", 1, {}, 2))}; invoke(t87122, NM(16), SITE(55512), t87123, uint32_t(1)); }); })); const Value t87119r = invoke(t87118, NM(2), SITE(55513), t87119->a, uint32_t(t87119->n)); keep(t87119); t87119r; }); });
}
if (equal(k_46826, TX(3492))) {
(void)({ const Value t87124 = out10_46823; ({ Arr* t87125 = array(1); spread(t87125, ({ const Value t87130 = ({ const Value t87128 = ({ const Value t87126 = global(NM(50), SITE(55514)); ({ const Value t87127[] = {G.GROUPS2_5805}; invoke(t87126, NM(112), SITE(55515), t87127, uint32_t(1)); }); }); ({ const Value t87129[] = {Value(function(w5878, "", 1, {s2_46822}, 2))}; invoke(t87128, NM(70), SITE(55516), t87129, uint32_t(1)); }); }); ({ const Value t87131[] = {Value(function(w5880, "", 1, {}, 2))}; invoke(t87130, NM(16), SITE(55517), t87131, uint32_t(1)); }); })); const Value t87125r = invoke(t87124, NM(2), SITE(55518), t87125->a, uint32_t(t87125->n)); keep(t87125); t87125r; }); });
}
if (equal(k_46826, TX(3357))) {
(void)({ const Value t87132 = out10_46823; ({ const Value t87133[] = {TX(3357)}; invoke(t87132, NM(2), SITE(55519), t87133, uint32_t(1)); }); });
}
if (equal(k_46826, TX(3581))) {
(void)({ const Value t87134 = out10_46823; ({ const Value t87135[] = {TX(3581)}; invoke(t87134, NM(2), SITE(55520), t87135, uint32_t(1)); }); });
}
if (truthy(({ const bool t87136 = equal(k_46826, TX(2647)); !t87136 ? Value(t87136) : get(s2_46822, NM(1580), SITE(55521)); }))) {
(void)({ const Value t87137 = out10_46823; ({ const Value t87138[] = {add(TX(3604), get(s2_46822, NM(1580), SITE(55522)))}; invoke(t87137, NM(2), SITE(55523), t87138, uint32_t(1)); }); });
}
if ((equal(k_46826, TX(3605)) && less(get(s2_46822, NM(91), SITE(55524)), Value(45.0), 3))) {
(void)({ const Value t87139 = out10_46823; ({ const Value t87140[] = {TX(3606)}; invoke(t87139, NM(2), SITE(55525), t87140, uint32_t(1)); }); });
}
if (equal(k_46826, TX(3552))) {
(void)({ const Value t87141 = out10_46823; ({ const Value t87142[] = {TX(3607), TX(3608)}; invoke(t87141, NM(2), SITE(55526), t87142, uint32_t(2)); }); });
}
if ((equal(k_46826, TX(771)) && less(get(s2_46822, NM(91), SITE(55527)), Value(50.0), 3))) {
(void)({ const Value t87143 = out10_46823; ({ const Value t87144[] = {add(TX(3609), ({ const Value t87145[] = {s2_46822}; call(G.guestFor_5973, undefined, t87145, uint32_t(1)); }))}; invoke(t87143, NM(2), SITE(55528), t87144, uint32_t(1)); }); });
}
}
}
return out10_46823;
}
// plan4 177581
Value f6036(Value i_47399, Value wide4_47400, Value G23_47401) { Globals& G = *now_; if (missing(wide4_47400)) wide4_47400 = Value(0.0); 
Value A3_47402 = element(G.ART2_708, i_47399); double c2_47403 = (num(({ Value t89419 = get(A3_47402, NM(394), SITE(57745)); add(t89419, get(A3_47402, NM(166), SITE(57746))); })) / 2.0); double h4_47404 = Jmax(1.95, (num(lengthOf(A3_47402, SITE(57747))) / 2.0)); double l_47405 = ((c2_47403 - h4_47404) - 0.22); double r4_47406 = ((c2_47403 + h4_47404) + 0.2); Value W9_47407 = Value(array());
(void)f6037(TX(2021), (l_47405 - 1.66), 0.0, TX(2606), undefined, W9_47407);
(void)f6037(TX(4090), (l_47405 - 1.42), 0.155, TX(2021), undefined, W9_47407);
(void)f6037(TX(4091), (l_47405 - 0.52), 0.88, TX(2021), undefined, W9_47407);
(void)f6037(TX(4092), (l_47405 - 1.6), 0.88, TX(2021), undefined, W9_47407);
(void)f6037(TX(4093), (l_47405 - 1.2), 0.88, TX(2021), undefined, W9_47407);
(void)f6037(TX(4094), (l_47405 - 0.98), 0.88, TX(2021), made(SHAPE(287), {listed({Value(0.36), Value(0.15)})}), W9_47407);
(void)f6037(TX(4095), (l_47405 - 1.62), 1.3, TX(1535), undefined, W9_47407);
(void)f6037(TX(4096), (c2_47403 - 2.2), 1.62, TX(1535), undefined, W9_47407);
(void)f6037(TX(4097), (c2_47403 - 0.68), 1.7, TX(1535), undefined, W9_47407);
(void)f6037(TX(630), (c2_47403 - 0.08), 2.28, TX(1535), undefined, W9_47407);
(void)f6037(TX(4098), (c2_47403 - 0.02), 1.78, TX(1535), made(SHAPE(287), {listed({Value(0.62), Value(0.36)})}), W9_47407);
(void)f6037(TX(567), (c2_47403 + 0.92), 2.02, TX(1535), undefined, W9_47407);
(void)f6037(TX(4099), (c2_47403 + 0.96), 2.05, TX(567), made(SHAPE(287), {listed({Value(0.42), Value(0.27)})}), W9_47407);
(void)f6037(TX(4100), (c2_47403 + 1.44), 2.05, TX(567), made(SHAPE(287), {listed({Value(0.62), Value(0.2)})}), W9_47407);
(void)f6037(TX(4101), (c2_47403 + 1.12), 1.52, TX(1535), made(SHAPE(287), {listed({Value(0.38), Value(0.38)})}), W9_47407);
(void)f6037(TX(4102), (c2_47403 + 1.72), 1.52, TX(1535), made(SHAPE(287), {listed({Value(0.42), Value(0.3)})}), W9_47407);
(void)f6037(TX(1109), r4_47406, 0.0, TX(2606), undefined, W9_47407);
(void)f6037(TX(4103), (r4_47406 - 0.01), 0.88, TX(1109), undefined, W9_47407);
(void)f6037(TX(1246), (r4_47406 + 0.1), 2.2, TX(1535), undefined, W9_47407);
(void)f6037(TX(4104), (r4_47406 + 0.78), 1.12, TX(1535), undefined, W9_47407);
(void)f6037(TX(4105), (r4_47406 + 0.74), 1.0, TX(1535), made(SHAPE(287), {listed({Value(0.34), Value(0.03)})}), W9_47407);
(void)f6037(TX(4106), (r4_47406 + 0.87), 1.03, TX(4105), made(SHAPE(287), {listed({Value(0.082), Value(0.095)})}), W9_47407);
(void)f6037(TX(4107), (r4_47406 + 0.68), 0.0, TX(2606), undefined, W9_47407);
(void)f6037(TX(2341), (r4_47406 + 1.5), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.65), Value(0.41)})}), W9_47407);
(void)f6037(TX(4108), (r4_47406 + 1.55), 0.41, TX(2341), undefined, W9_47407);
(void)f6037(TX(4109), (r4_47406 + 1.97), 0.41, TX(2341), made(SHAPE(994), {TX(1144)}), W9_47407);
(void)f6037(TX(4110), (r4_47406 + 1.44), 1.1, TX(1535), undefined, W9_47407);
if (less(wide4_47400, Value(0.7), 1)) {
{
(void)f6037(TX(4111), (l_47405 - 2.42), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.65), Value(1.03)})}), W9_47407);
(void)f6037(TX(4112), (l_47405 - 2.36), 1.55, TX(1535), made(SHAPE(287), {listed({Value(0.52), Value(0.72)})}), W9_47407);
}
}
if (less(wide4_47400, Value(1.6), 1)) {
(void)f6037(TX(4113), (r4_47406 + 2.5), 0.0, TX(2606), undefined, W9_47407);
}
if (less(wide4_47400, Value(2.6), 1)) {
(void)f6037(TX(78), (r4_47406 + 2.95), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.92), Value(2.05)})}), W9_47407);
}
return made(SHAPE(995), {W9_47407, ({ const Value t89420 = global(NM(50), SITE(57748)); ({ const Value t89421[] = {({ const Value t89422 = W9_47407; ({ const Value t89423[] = {Value(function(w6038, "", 1, {}, 2))}; invoke(t89422, NM(16), SITE(57749), t89423, uint32_t(1)); }); })}; invoke(t89420, NM(1388), SITE(57750), t89421, uint32_t(1)); }); }), Value(l_47405), Value(r4_47406), Value(c2_47403), listed({Value(Jmin((c2_47403 - 1.65), (truthy(({ const Value t89427 = ({ Value t89425; t89425 = ({ const Value t89426 = G23_47401; if (t89426.none()) goto L89424; get(t89426, NM(1934), SITE(57752)); }); L89424: t89425; }); !truthy(t89427) ? t89427 : get(G23_47401, NM(1146), SITE(57753)); })) ? (num(get(G23_47401, NM(2149), SITE(57751))) - 0.75) : 9000000000.0))), Value(Jmax((c2_47403 + 1.65), num((truthy(({ const Value t89431 = ({ Value t89429; t89429 = ({ const Value t89430 = G23_47401; if (t89430.none()) goto L89428; get(t89430, NM(1934), SITE(57755)); }); L89428: t89429; }); !truthy(t89431) ? t89431 : get(G23_47401, NM(1146), SITE(57756)); })) ? add(get(G23_47401, NM(2149), SITE(57754)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_47403 - 1.35)), Value((c2_47403 + 1.15))}), Value((r4_47406 + 0.4))});
}
Value w6036(const Call& c) { (void)c;  return Value(f6036(c[0], c[1], c[2])); }
// function 177661
Value w6041(const Call& c) { (void)c;     Value p2_47450 = c[0]; 
(void)({ const Value t89537 = p2_47450; ({ const Value t89538[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(4131), Value(0.05)}; invoke(t89537, NM(496), SITE(57818), t89538, uint32_t(3)); }); });
(void)({ const Value t89539 = p2_47450; ({ const Value t89540[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(4132), Value(1.0), Value(0.05)}; invoke(t89539, NM(61), SITE(57819), t89540, uint32_t(7)); }); });
return undefined;
}
// man 178450
Value f6117(Value t_47660, Value who3_47661, Value keys4_47662, Value base11_47663) { Globals& G = *now_; if (missing(base11_47663)) base11_47663 = Value(object()); 
double n3_47664 = 0.0;
while ((({ double t90010 = (n3_47664 + 1.0); less(Value(t90010), lengthOf(keys4_47662, SITE(58139)), 0); }) && less(element(element(keys4_47662, (n3_47664 + 1.0)), 0.0), t_47660, 2))) {
(n3_47664 = (n3_47664 + 1.0));
}
const Value t90011 = listOf(element(keys4_47662, n3_47664)); Value t0_47665 = element(t90011, 0.0); Value x02_47666 = element(t90011, 1.0); Value pose4_47667 = element(t90011, 2.0); Value t90012 = element(t90011, 3.0); if (t90012.undef()) t90012 = Value(object()); Value o_47668 = t90012; Value nx_47669 = element(keys4_47662, (n3_47664 + 1.0)); Value m3_47670 = ({ Obj* t90013 = object(7); t90013->put(NM(425), who3_47661); t90013->put(NM(7), x02_47666); t90013->put(NM(361), pose4_47667); t90013->put(NM(174), Value((num(t_47660) - num(t0_47665)))); t90013->put(NM(370), Value(1.0)); copyInto(t90013, base11_47663); copyInto(t90013, o_47668); Value{t90013}; });
if (truthy(({ const Value t90014 = nx_47669; !truthy(t90014) ? t90014 : Value((std::fabs((num(element(nx_47669, 1.0)) - num(x02_47666))) > 0.02)); }))) {
{
Value u_47671 = (truthy(get(o_47668, NM(1184), SITE(58140))) ? ({ const Value t90015[] = {t_47660, t0_47665, element(nx_47669, 0.0)}; call(G.S23_6075, undefined, t90015, uint32_t(3)); }) : ({ const Value t90016[] = {Value(({ double t90017 = (num(t_47660) - num(t0_47665)); (t90017 / (num(element(nx_47669, 0.0)) - num(t0_47665))); }))}; call(G.clamp47_6073, undefined, t90016, uint32_t(1)); }));
(void)({ const Value t90019 = ({ const Value t90018[] = {x02_47666, element(nx_47669, 1.0), u_47671}; call(G.mix19_6072, undefined, t90018, uint32_t(3)); }); set(m3_47670, NM(7), t90019, SITE(58141)); t90019; });
if (!truthy(get(o_47668, NM(1184), SITE(58142)))) {
{
(void)({ const double t90021 = ({ double t90020 = ((num(get(m3_47670, NM(7), SITE(58143))) - num(x02_47666)) / 0.42); (t90020 * Jsign((num(element(nx_47669, 1.0)) - num(x02_47666)))); }); set(m3_47670, NM(784), Value(t90021), SITE(58144)); t90021; });
(void)({ const double t90022 = Jsign((num(element(nx_47669, 1.0)) - num(x02_47666))); set(m3_47670, NM(370), Value(t90022), SITE(58145)); t90022; });
if (truthy(get(o_47668, NM(158), SITE(58146)))) {
{
(void)({ const double t90023 = (-num(get(m3_47670, NM(370), SITE(58147)))); set(m3_47670, NM(370), Value(t90023), SITE(58148)); t90023; });
(void)({ const double t90024 = (-num(get(m3_47670, NM(784), SITE(58149)))); set(m3_47670, NM(784), Value(t90024), SITE(58150)); t90024; });
}
}
}
}
}
}
return m3_47670;
}
Value w6117(const Call& c) { (void)c;  return Value(f6117(c[0], c[1], c[2], c[3])); }
// put7 178741
Value f6155(Value id_47809, double x_47810, double y_47811, Value on14_47812, Value more8_47813, Value W9_47806) { Globals& G = *now_; 
const Value t90241 = listOf(({ const Value t90240 = ({ const Value t90239 = ({ Value t90232; t90232 = ({ const Value t90233 = more8_47813; if (t90233.none()) goto L90231; get(t90233, NM(111), SITE(58271)); }); L90231: t90232; }); truthy(t90239) ? t90239 : ({ Value t90238 = G.SIZE5_6104; element(t90238, ({ const Value t90237 = ({ Value t90235; t90235 = ({ const Value t90236 = more8_47813; if (t90236.none()) goto L90234; get(t90236, NM(2407), SITE(58272)); }); L90234: t90235; }); truthy(t90237) ? t90237 : id_47809; })); }); }); truthy(t90240) ? t90240 : listed({Value(0.3), Value(0.3)}); })); Value w_47814 = element(t90241, 0.0); Value h5_47815 = element(t90241, 1.0);
(void)({ const Value t90242 = W9_47806; ({ const Value t90243[] = {({ Obj* t90244 = object(7); t90244->put(NM(80), id_47809); t90244->put(NM(7), Value(x_47810)); t90244->put(NM(8), Value(y_47811)); t90244->put(NM(4), w_47814); t90244->put(NM(140), h5_47815); t90244->put(NM(220), on14_47812); copyInto(t90244, more8_47813); Value{t90244}; })}; invoke(t90242, NM(2), SITE(58273), t90243, uint32_t(1)); }); });
return undefined;
}
// function 179095
Value w6179(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47905 = c[0]; 
(void)({ const Value t90524 = p2_47905; ({ const Value t90525[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4340)}; invoke(t90524, NM(61), SITE(58419), t90525, uint32_t(5)); }); });
(void)({ const Value t90526 = p2_47905; ({ const Value t90527[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4341), Value(0.008)}; invoke(t90526, NM(117), SITE(58420), t90527, uint32_t(3)); }); });
Box* a2_47906 = box(Value(0.07));
(void)({ const Value t90530 = ({ const Value t90528 = G.SIZES2_6135; ({ const Value t90529[] = {listed({Value(0.112)})}; invoke(t90528, NM(358), SITE(58421), t90529, uint32_t(1)); }); }); ({ const Value t90531[] = {Value(function(w6180, "", 2, {Value(reinterpret_cast<uint64_t>(a2_47906), 0), p2_47905}, 2))}; invoke(t90530, NM(21), SITE(58422), t90531, uint32_t(1)); }); });
return undefined;
}
// function 179121
Value w6184(const Call& c) { (void)c;     Value p3_47917 = c[0]; 
(void)({ const Value t90566 = p3_47917; ({ const Value t90567[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4355), Value(1.0), Value(0.008)}; invoke(t90566, NM(61), SITE(58437), t90567, uint32_t(7)); }); });
(void)({ const Value t90568 = p3_47917; ({ const Value t90569[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1832), Value(1.0), Value(0.008)}; invoke(t90568, NM(61), SITE(58438), t90569, uint32_t(7)); }); });
(void)({ const Value t90570 = p3_47917; ({ const Value t90571[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4354)}; invoke(t90570, NM(61), SITE(58439), t90571, uint32_t(5)); }); });
return undefined;
}
// function 182101
Value w6427(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48646 = truthy(c.fn->held_()[0]); const Value t_48655 = c.fn->held_()[1]; const Value G23_48645 = c.fn->held_()[2];  Value p_48663 = c[0]; 
if ((v_48646 && less(t_48655, Value(5.4), 1))) {
{
(void)({ const Value t92734[] = {p_48663, Value((num(get(G23_48645, NM(2149), SITE(59601))) - 0.52)), ({ const Value t92735[] = {t_48655, Value(5.4), Value(8.5)}; call(G.S37_6242, undefined, t92735, uint32_t(3)); }), t_48655}; call(G.glitter_6273, undefined, t92734, uint32_t(4)); });
double f3_48664 = Jmod((num(t_48655) * 1.1), 1.0);
(void)({ const Value t92736 = p_48663; ({ const Value t92737[] = {Value((num(get(G23_48645, NM(2149), SITE(59602))) - 0.51)), ({ const Value t92738[] = {Value(0.21), Value(0.015), Value((f3_48664 * f3_48664))}; call(G.mix24_6237, undefined, t92738, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4706), Value(0.0)}; invoke(t92736, NM(472), SITE(59603), t92737, uint32_t(6)); }); });
}
}
return undefined;
}
// function 182534
Value w6550(const Call& c) { (void)c;     Value p2_49082 = c[0]; 
return ({ const Value t93445 = p2_49082; ({ const Value t93446[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t93445, NM(239), SITE(60114), t93446, uint32_t(3)); }); });
}
// at 182632
Value w6558(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_49125 = c.fn->held_()[0]; const bool marta_49132 = truthy(c.fn->held_()[1]); const Value mx_49128 = c.fn->held_()[2]; const Value hy2_49126 = c.fn->held_()[3]; const Value r4_49127 = c.fn->held_()[4]; const double wait_49130 = num(c.fn->held_()[5]); const double from4_49133 = num(c.fn->held_()[6]); const bool one11_49131 = truthy(c.fn->held_()[7]); const Value c2_49120 = c.fn->held_()[8]; const Value pose4_49129 = c.fn->held_()[9]; const Value gun_49135 = c.fn->held_()[10]; const double CLICK_49136 = num(c.fn->held_()[11]); const Value up6_49124 = c.fn->held_()[12]; const Value n3_49122 = c.fn->held_()[13]; const Value G23_49121 = c.fn->held_()[14];  Value t_49139 = c[0]; 
bool off3_49140 = (less(t_49139, Value(0.95), 1) && less(t_49139, Value(2.98), 0)); Value a2_49141 = ({ const Value t93563[] = {t_49139, Value(0.95), Value(1.25)}; call(G.S39_6300, undefined, t93563, uint32_t(3)); }); double roll6_49142 = Jmax(0.0, (num(t_49139) - 1.32)); Value ox_49143 = ({ Value t93566 = add(hx7_49125, Value((num(a2_49141) * 0.1))); add(t93566, Value((marta_49132 ? ({ double t93565 = (num(add(mx_49128, Value(0.62))) - num(hx7_49125)); (t93565 * num(({ const Value t93564[] = {t_49139, Value(1.35), Value(2.2)}; call(G.S39_6300, undefined, t93564, uint32_t(3)); }))); }) : (((1.55 * roll6_49142) * roll6_49142) / 1.1)))); }); Value fall3_49144 = ({ const Value t93567[] = {Value(((num(t_49139) - 1.02) / 0.28))}; call(G.clamp54_6297, undefined, t93567, uint32_t(1)); }); Value oy_49145 = ({ const Value t93568[] = {hy2_49126, r4_49127, Value((num(fall3_49144) * num(fall3_49144)))}; call(G.mix26_6296, undefined, t93568, uint32_t(3)); }); Value u_49146 = ({ const Value t93569[] = {t_49139, Value(1.95), Value(2.6)}; call(G.S39_6300, undefined, t93569, uint32_t(3)); }); Value nx_49147 = ({ const Value t93570[] = {Value(wait_49130), hx7_49125, u_49146}; call(G.mix26_6296, undefined, t93570, uint32_t(3)); }); Value ny_49148 = ({ const Value t93571[] = {r4_49127, hy2_49126, ({ const Value t93572[] = {t_49139, Value(2.62), Value(2.96)}; call(G.S39_6300, undefined, t93572, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93571, uint32_t(3)); }); double end2_49149 = (from4_49133 + (one11_49131 ? 1.2 : (5.0 * G.NUT2_6303)));
Value m3_49150 = ({ Value t93573 = get(c2_49120, NM(425), SITE(60191)); Value t93574 = (marta_49132 ? listed({listed({Value(0.0), mx_49128, pose4_49129, gun_49135}), listed({Value(0.95), mx_49128, pose4_49129}), listed({Value(1.35), mx_49128, TX(1213)}), listed({Value(1.9), mx_49128, TX(4244)}), listed({Value(3.0), mx_49128, pose4_49129}), listed({Value(3.95), mx_49128, pose4_49129, made(SHAPE(182), {TX(3365)})}), listed({Value(4.8), mx_49128, pose4_49129})}) : listed({listed({Value(0.0), mx_49128, pose4_49129, gun_49135}), listed({Value(0.95), mx_49128, pose4_49129}), listed({Value(1.35), mx_49128, TX(1213)}), listed({Value(1.9), mx_49128, TX(4244)}), listed({Value(from4_49133), mx_49128, pose4_49129, gun_49135}), listed({Value(end2_49149), mx_49128, TX(1265)})})); f6117(t_49139, t93573, t93574, made(SHAPE(273), {Value((-1.0))})); });
if (less(t_49139, Value(0.95), 0)) {
{
Value q2_49153 = (one11_49131 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93575[] = {({ const Value t93576[] = {Value(std::floor((num(t_49139) / G.NUT_6302))), Value(0.0), Value(4.0)}; call(G.clamp54_6297, undefined, t93576, uint32_t(3)); })}; call(G.nutAt_6304, undefined, t93575, uint32_t(1)); }));
(void)({ Value t93579 = ({ Value t93577 = add(hx7_49125, Value(0.22)); add(t93577, element(q2_49153, 0.0)); }); f6118(m3_49150, t93579, ({ Value t93578 = add(hy2_49126, Value(0.02)); add(t93578, element(q2_49153, 1.0)); }), undefined); });
}
} else {
if (less(t_49139, Value(1.35), 0)) {
(void)({ double t93581 = ({ Value t93580 = add(ox_49143, Value((num(r4_49127) * 0.55))); Jmin(num(t93580), (num(mx_49128) - 0.1)); }); Value t93582 = add(oy_49145, Value(0.06)); f6118(m3_49150, Value(t93581), t93582, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (truthy(({ const Value t93583[] = {t_49139, Value(1.9), Value(3.0)}; call(G.on9_6301, undefined, t93583, uint32_t(3)); }))) {
(void)({ Value t93584 = add(nx_49147, Value((num(r4_49127) * 0.7))); Value t93585 = add(ny_49148, Value(0.05)); f6118(m3_49150, t93584, t93585, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (((marta_49132 && less(t_49139, Value(3.0), 3)) && less(t_49139, Value(3.95), 0))) {
{
Value q2_49154 = f6559(((num(t_49139) - 3.0) / 0.19), one11_49131);
(void)({ Value t93588 = ({ Value t93586 = add(hx7_49125, Value(0.05)); add(t93586, element(q2_49154, 0.0)); }); f6118(m3_49150, t93588, ({ Value t93587 = add(hy2_49126, element(q2_49154, 1.0)); add(t93587, Value((0.012 * std::sin((num(t_49139) * 40.0))))); }), undefined); });
}
} else {
if ((marta_49132 && less(t_49139, Value(3.95), 3))) {
(void)({ Value t93593 = add(hx7_49125, Value(0.3)); f6118(m3_49150, t93593, Value(({ Value t93592 = ({ Value t93590 = add(hy2_49126, Value(0.06)); add(t93590, Value((0.09 * num(({ const Value t93589[] = {t_49139, Value(4.0), Value(4.33)}; call(G.S39_6300, undefined, t93589, uint32_t(3)); }))))); }); (num(t93592) - (0.15 * num(({ const Value t93591[] = {Value(((num(t_49139) - 4.35) / (CLICK_49136 - 4.35)))}; call(G.clamp54_6297, undefined, t93591, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t93594[] = {t_49139, Value(from4_49133), Value(end2_49149)}; call(G.on9_6301, undefined, t93594, uint32_t(3)); }))) {
{
Value q2_49155 = f6559(({ double t93595 = (num(t_49139) - from4_49133); (t93595 / G.NUT2_6303); }), one11_49131);
(void)({ Value t93598 = ({ Value t93596 = add(hx7_49125, Value(0.22)); add(t93596, element(q2_49155, 0.0)); }); f6118(m3_49150, t93598, ({ Value t93597 = add(hy2_49126, Value(0.02)); add(t93597, element(q2_49155, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1118), {made(SHAPE(1119), {up6_49124, (off3_49140 ? listed({n3_49122}) : null)}), up6_49124, up6_49124, listed({m3_49150}), listed({Value(function(w6560, "", 1, {t_49139, hx7_49125, hy2_49126, G23_49121, Value(off3_49140), ox_49143, oy_49145, r4_49127, n3_49122, c2_49120, nx_49147, ny_49148, Value(wait_49130)}, 2))})});
}
// function 182690
Value w6573(const Call& c) { Globals& G = *now_; (void)c;   const double R6_49181 = num(c.fn->held_()[0]);  Value p2_49195 = c[0]; 
return ({ const Value t93695[] = {p2_49195, made(SHAPE(1124), {Value(R6_49181), null, Value(1.0)})}; call(G.hub_2441, undefined, t93695, uint32_t(2)); });
}
// at 182703
Value w6578(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_49206 = num(c.fn->held_()[0]); const Value c2_49198 = c.fn->held_()[1]; const Value wx_49207 = c.fn->held_()[2]; const double dir_49208 = num(c.fn->held_()[3]); const double F6_49205 = num(c.fn->held_()[4]); const Value ex_49202 = c.fn->held_()[5]; const double y02_49209 = num(c.fn->held_()[6]); const double up6_49204 = num(c.fn->held_()[7]); const bool lift6_49203 = truthy(c.fn->held_()[8]); const double mouth2_49210 = num(c.fn->held_()[9]); const Value mx_49201 = c.fn->held_()[10]; const Value d_49200 = c.fn->held_()[11]; const Value G23_49199 = c.fn->held_()[12];  Value t_49212 = c[0]; 
if (less(t_49212, Value(cut3_49206), 0)) {
{
double run9_49218 = ({ Value t93707 = ({ const Value t93705[] = {t_49212, Value(0.6), Value(0.75)}; call(G.S39_6300, undefined, t93705, uint32_t(3)); }); (num(t93707) * (1.0 - (0.55 * num(({ const Value t93706[] = {t_49212, Value(1.5), Value(cut3_49206)}; call(G.S39_6300, undefined, t93706, uint32_t(3)); }))))); }); Value m4_49219 = ({ Value t93708 = get(c2_49198, NM(425), SITE(60254)); Value t93709 = listed({listed({Value(0.0), wx_49207, TX(283), made(SHAPE(182), {TX(4242)})}), listed({Value(0.9), wx_49207, TX(509), made(SHAPE(182), {TX(1231)})})}); f6117(t_49212, t93708, t93709, made(SHAPE(1125), {Value(dir_49208), Value(F6_49205)})); });
if (less(t_49212, Value(0.9), 0)) {
(void)({ double t93711 = (num(ex_49202) - (dir_49208 * 0.12)); f6118(m4_49219, Value(t93711), Value((Jmin(y02_49209, (F6_49205 + 1.92)) + (0.03 * num(({ const Value t93710[] = {Value(Jmin(num(t_49212), 0.6)), Value(0.02)}; call(G.swing2_6077, undefined, t93710, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49204)}), Value(up6_49204), Value(!lift6_49203), listed({m4_49219}), listed({Value(function(w6579, "", 1, {ex_49202, Value(F6_49205), Value(lift6_49203), t_49212, Value(run9_49218), Value(y02_49209), Value(mouth2_49210)}, 2))})});
}
}
double u_49213 = (num(t_49212) - cut3_49206); Value m3_49214 = ({ Value t93712 = get(c2_49198, NM(425), SITE(60255)); Value t93713 = listed({listed({Value(0.0), mx_49201, TX(4392)})}); f6117(Value(u_49213), t93712, t93713, made(SHAPE(273), {Value((-num(d_49200)))})); }); double tilt2_49215 = ({ Value t93716 = ({ const Value t93714[] = {Value(u_49213), Value(0.25), Value(0.6)}; call(G.S39_6300, undefined, t93714, uint32_t(3)); }); (num(t93716) * (1.0 - num(({ const Value t93715[] = {Value(u_49213), Value(1.7), Value(2.0)}; call(G.S39_6300, undefined, t93715, uint32_t(3)); })))); }); double hx7_49216 = (num(mx_49201) - (num(d_49200) * 0.42)); Value hy2_49217 = ({ const Value t93717[] = {Value(1.18), add(get(G23_49199, NM(2419), SITE(60256)), Value(0.34)), ({ const Value t93718[] = {Value(u_49213), Value(0.1), Value(0.4)}; call(G.S39_6300, undefined, t93718, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93717, uint32_t(3)); });
(void)f6118(m3_49214, Value(hx7_49216), hy2_49217, made(SHAPE(1101), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1127), {made(SHAPE(1128), {Value((1.0 - num(({ const Value t93719[] = {Value(u_49213), Value(1.9), Value(2.2)}; call(G.S39_6300, undefined, t93719, uint32_t(3)); }))))}), listed({m3_49214}), listed({Value(function(w6582, "", 1, {Value(hx7_49216), hy2_49217, c2_49198, Value(tilt2_49215), d_49200, G23_49199}, 2))})});
}
// dx 185488
Value f6699(Value t_49734, Value G23_49722, Value go4_49730) { Globals& G = *now_; 
return ({ const Value t94618[] = {G23_49722, Value((num(t_49734) - num(go4_49730)))}; call(G.away_6402, undefined, t94618, uint32_t(2)); });
}
// function 185555
Value w6718(const Call& c) { (void)c;   const Value n3_49779 = c.fn->held_()[0];  Value c2_49792 = c[0]; 
return Value(!truthy(({ const Value t94772 = get(n3_49779, NM(1516), SITE(60973)); ({ const Value t94773[] = {Value(function(w6719, "", 1, {c2_49792}, 2))}; invoke(t94772, NM(73), SITE(60974), t94773, uint32_t(1)); }); })));
}
// at 185595
Value w6727(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49809 = c.fn->held_()[0]; const Value b_49810 = c.fn->held_()[1]; const double cut3_49811 = num(c.fn->held_()[2]); const Value e_49808 = c.fn->held_()[3];  Value t_49814 = c[0]; 
double j_49815 = (0.006 * std::sin((num(t_49814) * 88.0))); Value men_49816 = listed({made(SHAPE(1079), {TX(3155), a2_49809, Value((-1.0)), (less(t_49814, Value(4.0), 0) ? TX(1400) : TX(1265)), t_49814}), made(SHAPE(1079), {TX(4645), add(a2_49809, Value(1.2)), Value((-1.0)), (less(t_49814, Value(3.2), 0) ? TX(1213) : TX(4670)), t_49814})});
if (!equal(b_49810, TX(3155))) {
(void)({ const Value t94797 = men_49816; ({ const Value t94798[] = {made(SHAPE(1169), {b_49810, add(a2_49809, Value(0.56)), Value((-1.0)), (less(t_49814, Value(3.4), 0) ? TX(1400) : TX(1265)), Value(Jmax(0.0, (num(t_49814) - 3.4))), Value(1.0)})}; invoke(t94797, NM(2), SITE(61001), t94798, uint32_t(1)); }); });
}
return made(SHAPE(1172), {made(SHAPE(1173), {Value(1.0), Value(true), Value(j_49815)}), men_49816, made(SHAPE(1055), {({ const Value t94799[] = {t_49814, Value((cut3_49811 - 0.4)), Value((cut3_49811 + 1.0))}; call(G.S42_6412, undefined, t94799, uint32_t(3)); })}), Value(function(w6728, "fx", 2, {t_49814, e_49808}, 2))});
}
// far8 190051
Value f6782(Value q2_50086, Value p2_50082, Value f3_50072) { Globals& G = *now_; 
(void)({ const Value t95349[] = {p2_50082, q2_50086, get(f3_50072, NM(65), SITE(61447)), Value(0.1)}; call(G.sleeve_6611, undefined, t95349, uint32_t(4)); });
return undefined;
}
// function 194766
Value w6836(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50235 = c.fn->held_()[0]; Box* n3_50236 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t95785 = call(G.mutedHere_6839, undefined, nullptr, uint32_t(0)); !truthy(t95785) ? t95785 : ({ const Value t95783 = G.host4_6791; ({ const Value t95784[] = {TX(3010), made(SHAPE(1211), {Value(26.0), Value((num(own9_50235) * (1.0 - (num(n3_50236->v) / 6.0))))})}; invoke(t95783, NM(2539), SITE(61875), t95784, uint32_t(2)); }); }); });
}
// picture4 198651
Value f6918(Value now5_50562) { Globals& G = *now_; 
(void)({ const Value t97655 = G.beat2_7243; ({ const Value t97656[] = {now5_50562}; invoke(t97655, NM(1315), SITE(63916), t97656, uint32_t(1)); }); });
(void)({ Value t97658 = G.TICK_248; ({ const Value t97657 = get(G.beat2_7243, NM(174), SITE(63917)); set(t97658, NM(174), t97657, SITE(63918)); t97657; }); });
(void)({ const Value t97659 = now5_50562; set(G.TICK_248, NM(2527), t97659, SITE(63919)); t97659; });
double dt_50563 = Jmin(0.1, (num(get(G.beat2_7243, NM(2649), SITE(63920))) / 1000.0));
(void)({ const Value t97660[] = {Value(dt_50563)}; call(G.standStill_7002, undefined, t97660, uint32_t(1)); });
Box* t_50564 = box(({ const Value t97661 = G.host4_6791; ({ const Value t97662[] = {get(G.beat2_7243, NM(174), SITE(63921))}; invoke(t97661, NM(386), SITE(63922), t97662, uint32_t(1)); }); }));
(void)({ const Value t97663[] = {get(G.beat2_7243, NM(174), SITE(63923))}; call(G.step4_5203, undefined, t97663, uint32_t(1)); });
(void)({ const Value t97664 = G.evening2_7047; ({ const Value t97665[] = {now5_50562}; invoke(t97664, NM(1315), SITE(63924), t97665, uint32_t(1)); }); });
if (truthy(({ const bool t97666 = (equal(get(G.S43_6810, NM(1230), SITE(63925)), TX(2387)) && equal(get(G.S43_6810, NM(545), SITE(63926)), TX(2387))); !t97666 ? Value(t97666) : get(t_50564->v, NM(127), SITE(63927)); }))) {
(void)(t_50564->v = ({ Obj* t97667 = object(3); copyInto(t97667, t_50564->v); t97667->put(NM(2), get(t_50564->v, NM(127), SITE(63928))); t97667->put(NM(127), Value(0.0)); Value{t97667}; }));
}
if (truthy(({ const bool t97669 = (({ Value t97668 = get(t_50564->v, NM(0), SITE(63929)); equal(t97668, ({ 0.0; undefined; })); }) || !truthy(get(G.S43_6810, NM(1146), SITE(63930)))); t97669 ? Value(t97669) : G.hello_7031; }))) {
return undefined;
}
(void)({ const Value t97670 = G.report_247; ({ const Value t97671[] = {TX(5352)}; invoke(t97670, NM(1002), SITE(63931), t97671, uint32_t(1)); }); });
(void)f6913(t_50564->v, dt_50563);
(void)({ const Value t97672 = G.report_247; ({ const Value t97673[] = {TX(3959)}; invoke(t97672, NM(1002), SITE(63932), t97673, uint32_t(1)); }); });
if ((equal(get(G.S43_6810, NM(545), SITE(63933)), TX(609)) || equal(get(G.S43_6810, NM(545), SITE(63934)), TX(5101)))) {
(void)({ Value t97675; t97675 = ({ const Value t97677 = ({ const Value t97676 = get(G.CHIP_48, NM(514), SITE(63935)); if (t97676.none()) goto L97674; get(t97676, NM(2428), SITE(63936)); }); if (t97677.none()) goto L97674; ({ const Value t97678[] = {Value(false)}; invoke(t97677, NM(2650), SITE(63937), t97678, uint32_t(1)); }); }); L97674: t97675; });
}
(void)f6914();
if (equal(get(G.S43_6810, NM(545), SITE(63938)), TX(609))) {
{
(void)({ const Value t97679 = G.garage2_7135; ({ const Value t97680[] = {t_50564->v}; invoke(t97679, NM(386), SITE(63939), t97680, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S43_6810, NM(545), SITE(63940)), TX(5101))) {
{
(void)({ const Value t97681 = G.career_7138; ({ const Value t97682[] = {Value(dt_50563)}; invoke(t97681, NM(386), SITE(63941), t97682, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S43_6810, NM(1230), SITE(63942)), TX(3063))) {
{
(void)({ const Value t97683 = G.venue_7130; ({ const Value t97684[] = {Value(dt_50563), made(SHAPE(1249), {Value(equal(get(G.S43_6810, NM(1230), SITE(63943)), TX(52))), Value(((!!truthy(get(G.S43_6810, NM(654), SITE(63944))) || equal(get(G.S43_6810, NM(1230), SITE(63945)), TX(2387))) || !!truthy(call(G.friend_5202, undefined, nullptr, uint32_t(0))))), Value(function(w6919, "send", 2, {}, 2)), get(t_50564->v, NM(1912), SITE(63946)), get(t_50564->v, NM(1527), SITE(63947))})}; invoke(t97683, NM(655), SITE(63948), t97684, uint32_t(2)); }); });
(void)({ Value t97686 = get(G.strip5_6802, NM(2217), SITE(63950)); ({ const Value t97685 = get(G.venue_7130, NM(86), SITE(63949)); set(t97686, NM(86), t97685, SITE(63951)); t97685; }); });
if ((equal(get(G.S43_6810, NM(1230), SITE(63952)), TX(52)) && !truthy(call(G.friend_5202, undefined, nullptr, uint32_t(0))))) {
(void)f6915(t_50564->v, dt_50563);
}
if (truthy(({ const Value t97689 = ({ const Value t97688 = ({ const Value t97687 = get(G.S43_6810, NM(563), SITE(63953)); !truthy(t97687) ? t97687 : Value(less(get(t_50564->v, NM(1913), SITE(63954)), Value(1.0), 3)); }); !truthy(t97688) ? t97688 : Value(less(get(t_50564->v, NM(1913), SITE(63955)), Value(3.0), 2)); }); !truthy(t97689) ? t97689 : Value(!truthy(get(G.venue_7130, NM(575), SITE(63956)))); }))) {
(void)({ Value t97691 = get(G.S43_6810, NM(563), SITE(63958)); ({ const Value t97690 = get(G.venue_7130, NM(1642), SITE(63957)); set(t97691, NM(729), t97690, SITE(63959)); t97690; }); });
}
if ((((equal(get(G.S43_6810, NM(1230), SITE(63960)), TX(52)) && !less(get(t_50564->v, NM(1913), SITE(63961)), Value(0.0), 1)) && ({ Value t97692 = get(G.S43_6810, NM(1528), SITE(63962)); !equal(t97692, get(G.venue_7130, NM(611), SITE(63963))); })) && !truthy(({ Value t97694; t97694 = ({ const Value t97695 = get(G.S43_6810, NM(654), SITE(63964)); if (t97695.none()) goto L97693; get(t97695, NM(2251), SITE(63965)); }); L97693: t97694; })))) {
(void)f6825(undefined);
}
if (((equal(get(G.S43_6810, NM(1230), SITE(63966)), TX(52)) && !less(get(t_50564->v, NM(1913), SITE(63967)), Value(0.0), 1)) && (std::fabs(({ Value t97697 = ({ const Value t97696 = get(G.S43_6810, NM(647), SITE(63968)); truthy(t97696) ? t97696 : Value(1.0); }); (num(t97697) - num(get(G.venue_7130, NM(647), SITE(63969)))); })) > 0.08))) {
{
(void)({ Value t97699 = G.S43_6810; ({ const Value t97698 = get(G.venue_7130, NM(647), SITE(63970)); set(t97699, NM(647), t97698, SITE(63971)); t97698; }); });
Value k_50567 = ({ Value t97702 = get(G.S43_6810, NM(1146), SITE(63973)); ({ const Value t97701 = ({ const Value t97700[] = {get(G.S43_6810, NM(532), SITE(63972))}; call(G.track2_6815, undefined, t97700, uint32_t(1)); }); set(t97702, NM(1565), t97701, SITE(63974)); t97701; }); });
(void)({ const Value t97703 = G.strip5_6802; ({ const Value t97704[] = {get(G.S43_6810, NM(532), SITE(63975)), get(G.S43_6810, NM(1146), SITE(63976)), k_50567}; invoke(t97703, NM(2538), SITE(63977), t97704, uint32_t(3)); }); });
(void)({ const Value t97705 = G.host4_6791; ({ const Value t97706[] = {TX(3010), made(SHAPE(1211), {Value(7.0), get(k_50567, NM(2024), SITE(63978))})}; invoke(t97705, NM(2539), SITE(63979), t97706, uint32_t(2)); }); });
(void)({ const Value t97707 = G.stand8_6793; ({ const Value t97708[] = {made(SHAPE(1220), {get(G.S43_6810, NM(532), SITE(63980)), get(k_50567, NM(1853), SITE(63981)), ({ Value t97709 = get(k_50567, NM(1853), SITE(63982)); add(t97709, get(k_50567, NM(2024), SITE(63983))); })})}; invoke(t97707, NM(2217), SITE(63984), t97708, uint32_t(1)); }); });
(void)f6842();
}
}
if (((equal(get(G.S43_6810, NM(1230), SITE(63985)), TX(52)) && !less(get(t_50564->v, NM(1913), SITE(63986)), Value(0.0), 1)) && ({ Value t97710 = get(G.S43_6810, NM(648), SITE(63987)); !equal(t97710, get(G.venue_7130, NM(648), SITE(63988))); }))) {
{
Value first4_50568 = ({ const Value t97714 = ({ const Value t97713 = ({ const bool t97712 = ({ Value t97711 = get(G.S43_6810, NM(648), SITE(63989)); equal(t97711, ({ 0.0; undefined; })); }); !t97712 ? Value(t97712) : get(G.venue_7130, NM(575), SITE(63990)); }); !truthy(t97713) ? t97713 : Value(!truthy(get(get(G.venue_7130, NM(611), SITE(63991)), NM(2020), SITE(63992)))); }); !truthy(t97714) ? t97714 : Value(equal(get(get(G.venue_7130, NM(611), SITE(63993)), NM(183), SITE(63994)), Value(1.0))); });
(void)({ Value t97716 = G.S43_6810; ({ const Value t97715 = get(G.venue_7130, NM(648), SITE(63995)); set(t97716, NM(648), t97715, SITE(63996)); t97715; }); });
if (!truthy(first4_50568)) {
(void)f6842();
}
}
}
}
}
if (((((((equal(get(G.S43_6810, NM(1230), SITE(63997)), TX(3063)) && equal(get(G.S43_6810, NM(545), SITE(63998)), TX(3063))) && !truthy(get(G.S43_6810, NM(654), SITE(63999)))) && !truthy(get(G.tour_7129, NM(2540), SITE(64000)))) && ({ Value t97717 = get(G.S43_6810, NM(2542), SITE(64001)); equal(t97717, get(G.S43_6810, NM(532), SITE(64002))); })) && less(get(t_50564->v, NM(2596), SITE(64003)), Value(0.0), 3)) && (({ Value t97719 = ({ const Value t97718 = global(NM(218), SITE(64004)); invoke(t97718, NM(219), SITE(64005), nullptr, uint32_t(0)); }); (num(t97719) - num(get(G.S43_6810, NM(2546), SITE(64006)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t97722 = ({ const Value t97721 = ({ Value t97720 = G.tanks_6832; element(t97720, get(G.S43_6810, NM(532), SITE(64007))); }); !t97721.none() ? t97721 : Value((-1.0)); }); (num(t97722) - num(get(t_50564->v, NM(2596), SITE(64008)))); })) > 0.02)) {
{
(void)({ Value t97724 = G.tanks_6832; Value t97725 = get(G.S43_6810, NM(532), SITE(64010)); ({ const Value t97723 = get(t_50564->v, NM(2596), SITE(64009)); put(t97724, t97725, t97723); t97723; }); });
(void)({ const double t97726 = 1.0; set(G.tanks_6832, NM(81), Value(t97726), SITE(64011)); t97726; });
}
}
}
}
(void)({ const Value t97727[] = {t_50564->v, (equal(get(G.S43_6810, NM(1230), SITE(64015)), TX(3063)) ? Value(!!truthy(get(G.tour_7129, NM(65), SITE(64012)))) : ({ const bool t97728 = equal(get(G.S43_6810, NM(1230), SITE(64013)), TX(52)); !t97728 ? Value(t97728) : get(G.venue_7130, NM(65), SITE(64014)); }))}; call(G.lampStep_6955, undefined, t97727, uint32_t(2)); });
(void)({ Value t97736 = G.tour_7129; ({ const Value t97735 = ({ Value t97734 = get(G.strip5_6802, NM(2217), SITE(64020)); ({ const Value t97733 = ({ Value t97732 = get(G.stage_6803, NM(2217), SITE(64018)); ({ const Value t97731 = ({ Value t97730 = get(G.tour_7129, NM(2217), SITE(64016)); ({ const Value t97729 = G.lamps3_6948; set(t97730, NM(197), t97729, SITE(64017)); t97729; }); }); set(t97732, NM(197), t97731, SITE(64019)); t97731; }); }); set(t97734, NM(197), t97733, SITE(64021)); t97733; }); }); set(t97736, NM(197), t97735, SITE(64022)); t97735; }); });
(void)({ const Value t97737[] = {t_50564->v, Value(dt_50563)}; call(G.wipeStep_6947, undefined, t97737, uint32_t(2)); });
(void)({ Value t97741 = G.tour_7129; ({ const Value t97740 = ({ Value t97739 = G.strip5_6802; ({ const Value t97738 = G.wipers_6940; set(t97739, NM(2651), t97738, SITE(64023)); t97738; }); }); set(t97741, NM(2651), t97740, SITE(64024)); t97740; }); });
if (truthy(({ const Value t97745 = ({ const bool t97742 = (less(get(G.S43_6810, NM(2027), SITE(64025)), Value(0.0), 1) || less(get(G.S43_6810, NM(392), SITE(64026)), Value(0.0), 1)); t97742 ? Value(t97742) : get(G.onGrid2_6864, NM(1576), SITE(64027)); }); !truthy(t97745) ? t97745 : Value((({ Value t97744 = ({ const Value t97743 = global(NM(218), SITE(64028)); invoke(t97743, NM(219), SITE(64029), nullptr, uint32_t(0)); }); (num(t97744) - num(G.heldAt_6862)); }) > 250.0)); }))) {
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S43_6810, NM(1230), SITE(64030)), TX(3063))) {
{
{
Value q2_50570 = ({ const Value t97746[] = {TX(5175)}; call(G.__6783, undefined, t97746, uint32_t(1)); }); bool off3_50571 = (!truthy(get(G.tour_7129, NM(2540), SITE(64031))) && !truthy(({ const Value t97750 = get(G.tour_7129, NM(1850), SITE(64032)); !truthy(t97750) ? t97750 : ({ Value t97748; t97748 = ({ const Value t97749 = get(G.tour_7129, NM(1603), SITE(64033)); if (t97749.none()) goto L97747; get(t97749, NM(2642), SITE(64034)); }); L97747: t97748; }); })));
if ((equal(get(G.S43_6810, NM(545), SITE(64035)), TX(3063)) && !equal(get(q2_50570, NM(1167), SITE(64036)), Value(off3_50571)))) {
(void)({ const bool t97751 = off3_50571; set(q2_50570, NM(1167), Value(t97751), SITE(64037)); t97751; });
}
if (truthy(({ const Value t97752 = get(G.tour_7129, NM(2540), SITE(64038)); truthy(t97752) ? t97752 : get(G.tour_7129, NM(2652), SITE(64039)); }))) {
{
(void)({ Value t97758 = G.tilt_7032; ({ const Value t97757 = ({ const Value t97756 = get(G.tour_7129, NM(2600), SITE(64040)); !truthy(t97756) ? t97756 : Value(!!truthy(({ Value t97754; t97754 = ({ const Value t97755 = get(G.tour_7129, NM(2653), SITE(64041)); if (t97755.none()) goto L97753; get(t97755, NM(2654), SITE(64042)); }); L97753: t97754; }))); }); set(t97758, NM(2655), t97757, SITE(64043)); t97757; }); });
(void)({ Value t97760 = G.tilt_7032; ({ const Value t97759 = get(G.tour_7129, NM(2600), SITE(64044)); set(t97760, NM(150), t97759, SITE(64045)); t97759; }); });
(void)({ const Value t97761 = G.tour_7129; ({ const Value t97762[] = {TX(5353), (truthy(G.sheet9_7036) ? Value(0.0) : get(G.tilt_7032, NM(245), SITE(64046)))}; invoke(t97761, NM(737), SITE(64047), t97762, uint32_t(2)); }); });
(void)({ const Value t97763 = G.tour_7129; ({ const Value t97764[] = {TX(31), (truthy(G.sheet9_7036) ? Value(0.0) : ({ const Value t97765 = G.pad2_7200; invoke(t97765, NM(245), SITE(64048), nullptr, uint32_t(0)); }))}; invoke(t97763, NM(737), SITE(64049), t97764, uint32_t(2)); }); });
}
}
}
(void)({ const double t97766 = dt_50563; set(G.tour_7129, NM(2656), Value(t97766), SITE(64050)); t97766; });
(void)({ const Value t97767 = G.tour_7129; ({ const Value t97768[] = {t_50564->v, Value((truthy(get(G.halt_7001, NM(220), SITE(64051))) ? 0.0 : dt_50563))}; invoke(t97767, NM(655), SITE(64052), t97768, uint32_t(2)); }); });
(void)({ Value t97769 = t_50564->v; f6896(t97769, (truthy(get(G.halt_7001, NM(220), SITE(64053))) ? 0.0 : dt_50563)); });
(void)({ const Value t97770 = G.report_247; ({ const Value t97771[] = {TX(575)}; invoke(t97770, NM(1002), SITE(64054), t97771, uint32_t(1)); }); });
(void)({ Value t97773 = G.tour_7129; ({ const Value t97772 = G.trip3_7216; set(t97773, NM(2657), t97772, SITE(64055)); t97772; }); });
{
Value go4_50572 = ({ const Value t97778 = ({ const Value t97774 = get(G.body2_6784, NM(18), SITE(64056)); ({ const Value t97775[] = {TX(5196)}; invoke(t97774, NM(2097), SITE(64057), t97775, uint32_t(1)); }); }); !truthy(t97778) ? t97778 : Value(!truthy(({ const Value t97776 = get(G.body2_6784, NM(18), SITE(64058)); ({ const Value t97777[] = {TX(5354)}; invoke(t97776, NM(2097), SITE(64059), t97777, uint32_t(1)); }); }))); });
if (!truthy(go4_50572)) {
(void)(G.coverAt_7010 = ({ const Value t97779 = global(NM(218), SITE(64060)); invoke(t97779, NM(219), SITE(64061), nullptr, uint32_t(0)); }));
}
(void)({ Value t97786 = G.tour_7129; ({ const Value t97785 = ({ const Value t97784 = go4_50572; !truthy(t97784) ? t97784 : Value((!truthy(({ const Value t97780 = get(G.body2_6784, NM(18), SITE(64062)); ({ const Value t97781[] = {TX(1952)}; invoke(t97780, NM(2097), SITE(64063), t97781, uint32_t(1)); }); })) || (({ Value t97783 = ({ const Value t97782 = global(NM(218), SITE(64064)); invoke(t97782, NM(219), SITE(64065), nullptr, uint32_t(0)); }); (num(t97783) - num(G.coverAt_7010)); }) > 320.0))); }); set(t97786, NM(478), t97785, SITE(64066)); t97785; }); });
}
(void)({ const Value t97787[] = {Value(function(w6920, "", 0, {Value(reinterpret_cast<uint64_t>(t_50564), 0)}, 2))}; call(G.safely_7241, undefined, t97787, uint32_t(1)); });
(void)({ const Value t97788 = G.report_247; ({ const Value t97789[] = {TX(3063)}; invoke(t97788, NM(1002), SITE(64067), t97789, uint32_t(1)); }); });
Value c2_50569 = ({ const Value t97790[] = {TX(5186)}; call(G.__6783, undefined, t97790, uint32_t(1)); });
(void)({ const Value t97791 = get(c2_50569, NM(18), SITE(64068)); ({ const Value t97792[] = {TX(2613), Value((less(get(t_50564->v, NM(2622), SITE(64069)), Value(0.0), 1) || less(({ Value t97794; t97794 = ({ const Value t97795 = get(G.tour_7129, NM(2658), SITE(64070)); if (t97795.none()) goto L97793; get(t97795, NM(1316), SITE(64071)); }); L97793: t97794; }), Value(0.0), 1)))}; invoke(t97791, NM(19), SITE(64072), t97792, uint32_t(2)); }); });
(void)f61(c2_50569, TX(5187), undefined);
}
}
(void)({ const Value t97796[] = {Value(dt_50563)}; call(G.showBuild_7006, undefined, t97796, uint32_t(1)); });
(void)({ const Value t97797 = G.radio2_6795; ({ const Value t97798[] = {({ const Value t97800 = ({ const bool t97799 = equal(get(G.S43_6810, NM(1230), SITE(64073)), TX(2387)); !t97799 ? Value(t97799) : get(G.S43_6810, NM(2558), SITE(64074)); }); !truthy(t97800) ? t97800 : Value(!truthy(get(global(NM(5), SITE(64075)), NM(1167), SITE(64076)))); })}; invoke(t97797, NM(655), SITE(64077), t97798, uint32_t(1)); }); });
(void)({ Value t97802 = G.curve8_6801; ({ const Value t97801 = (equal(get(G.S43_6810, NM(1230), SITE(64078)), TX(2387)) ? G.stage_6803 : null); set(t97802, NM(563), t97801, SITE(64079)); t97801; }); });
if (equal(get(G.S43_6810, NM(1230), SITE(64080)), TX(2387))) {
{
(void)({ const Value t97803 = G.stage_6803; ({ const Value t97804[] = {t_50564->v, Value(dt_50563)}; invoke(t97803, NM(655), SITE(64081), t97804, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6803, NM(103), SITE(64082)), NM(4), SITE(64083)))) {
(void)({ const Value t97805[] = {Value(function(w6921, "", 0, {Value(reinterpret_cast<uint64_t>(t_50564), 0)}, 2))}; call(G.safely_7241, undefined, t97805, uint32_t(1)); });
}
}
}
{
Value B14_50573 = get(G.body2_6784, NM(18), SITE(64084));
if (truthy(({ const bool t97810 = !truthy(({ const Value t97806 = B14_50573; ({ const Value t97807[] = {TX(5196)}; invoke(t97806, NM(2097), SITE(64085), t97807, uint32_t(1)); }); })); t97810 ? Value(t97810) : ({ const Value t97808 = B14_50573; ({ const Value t97809[] = {TX(5354)}; invoke(t97808, NM(2097), SITE(64086), t97809, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_7010 = ({ const Value t97811 = global(NM(218), SITE(64087)); invoke(t97811, NM(219), SITE(64088), nullptr, uint32_t(0)); }));
}
(void)({ Value t97821 = G.HUD_71; ({ const Value t97820 = ({ const Value t97819 = ({ const Value t97816 = ({ const Value t97812 = B14_50573; ({ const Value t97813[] = {TX(1952)}; invoke(t97812, NM(2097), SITE(64089), t97813, uint32_t(1)); }); }); !truthy(t97816) ? t97816 : ({ const Value t97814 = B14_50573; ({ const Value t97815[] = {TX(5117)}; invoke(t97814, NM(2097), SITE(64090), t97815, uint32_t(1)); }); }); }); !truthy(t97819) ? t97819 : Value((({ Value t97818 = ({ const Value t97817 = global(NM(218), SITE(64091)); invoke(t97817, NM(219), SITE(64092), nullptr, uint32_t(0)); }); (num(t97818) - num(G.coverAt_7010)); }) < 320.0)); }); set(t97821, NM(1078), t97820, SITE(64093)); t97820; }); });
}
(void)f6912(t_50564->v);
{
Value seat3_50574 = ({ const Value t97830 = ({ const Value t97826 = ({ const Value t97824 = ({ const Value t97822 = get(G.body2_6784, NM(18), SITE(64094)); ({ const Value t97823[] = {TX(5116)}; invoke(t97822, NM(2097), SITE(64095), t97823, uint32_t(1)); }); }); !truthy(t97824) ? t97824 : Value(!!truthy(get(G.mini_6798, NM(186), SITE(64096)))); }); !truthy(t97826) ? t97826 : Value(!equal(get(({ const Value t97825[] = {get(get(G.mini_6798, NM(103), SITE(64098)), NM(547), SITE(64099))}; call(global(NM(2659), SITE(64097)), undefined, t97825, uint32_t(1)); }), NM(2660), SITE(64100)), TX(305))); }); !truthy(t97830) ? t97830 : Value(!!truthy(({ Value t97828; t97828 = ({ const Value t97829 = (equal(get(G.S43_6810, NM(1230), SITE(64104)), TX(3063)) ? get(G.tour_7129, NM(1603), SITE(64101)) : (equal(get(G.S43_6810, NM(1230), SITE(64103)), TX(52)) ? get(G.strip5_6802, NM(1603), SITE(64102)) : null)); if (t97829.none()) goto L97827; get(t97829, NM(2642), SITE(64105)); }); L97827: t97828; }))); });
if (!equal(({ const Value t97831 = get(G.body2_6784, NM(18), SITE(64106)); ({ const Value t97832[] = {TX(5117)}; invoke(t97831, NM(2097), SITE(64107), t97832, uint32_t(1)); }); }), seat3_50574)) {
{
(void)({ const Value t97833 = get(G.body2_6784, NM(18), SITE(64108)); ({ const Value t97834[] = {TX(5117), Value(!!truthy(seat3_50574))}; invoke(t97833, NM(19), SITE(64109), t97834, uint32_t(2)); }); });
(void)({ Value t97837 = G.tour_7129; ({ const double t97836 = ({ const double t97835 = 0.0; set(G.strip5_6802, NM(1823), Value(t97835), SITE(64110)); t97835; }); set(t97837, NM(1823), Value(t97836), SITE(64111)); t97836; }); });
(void)({ Value t97839 = G.mini_6798; ({ const Value t97838 = (truthy(seat3_50574) ? G.tach_6796 : null); set(t97839, NM(417), t97838, SITE(64112)); t97838; }); });
(void)({ Value t97842 = get(G.mini_6798, NM(103), SITE(64115)); ({ const bool t97841 = ({ const bool t97840 = true; set(get(G.tach_6796, NM(103), SITE(64113)), NM(2580), Value(t97840), SITE(64114)); t97840; }); set(t97842, NM(2580), Value(t97841), SITE(64116)); t97841; }); });
}
}
Value two11_50575 = ({ const Value t97845 = seat3_50574; !truthy(t97845) ? t97845 : ({ const Value t97843 = G.BIKE_6906; ({ const Value t97844[] = {get(G.S43_6810, NM(532), SITE(64117))}; invoke(t97843, NM(443), SITE(64118), t97844, uint32_t(1)); }); }); });
if (!equal(({ const Value t97846 = get(G.body2_6784, NM(18), SITE(64119)); ({ const Value t97847[] = {TX(983)}; invoke(t97846, NM(2097), SITE(64120), t97847, uint32_t(1)); }); }), two11_50575)) {
{
(void)({ const Value t97848 = get(G.body2_6784, NM(18), SITE(64121)); ({ const Value t97849[] = {TX(983), Value(!!truthy(two11_50575))}; invoke(t97848, NM(19), SITE(64122), t97849, uint32_t(2)); }); });
(void)({ Value t97852 = G.tour_7129; ({ const double t97851 = ({ const double t97850 = 0.0; set(G.strip5_6802, NM(1823), Value(t97850), SITE(64123)); t97850; }); set(t97852, NM(1823), Value(t97851), SITE(64124)); t97851; }); });
}
}
Value off3_50576 = ({ const Value t97856 = seat3_50574; !truthy(t97856) ? t97856 : Value(!!truthy(({ Value t97854; t97854 = ({ const Value t97855 = (equal(get(G.S43_6810, NM(1230), SITE(64127)), TX(3063)) ? get(G.tour_7129, NM(1603), SITE(64125)) : get(G.strip5_6802, NM(1603), SITE(64126))); if (t97855.none()) goto L97853; get(t97855, NM(526), SITE(64128)); }); L97853: t97854; }))); });
if (!equal(({ const Value t97857 = get(G.body2_6784, NM(18), SITE(64129)); ({ const Value t97858[] = {TX(5355)}; invoke(t97857, NM(2097), SITE(64130), t97858, uint32_t(1)); }); }), off3_50576)) {
{
(void)({ const Value t97859 = get(G.body2_6784, NM(18), SITE(64131)); ({ const Value t97860[] = {TX(5355), Value(!!truthy(off3_50576))}; invoke(t97859, NM(19), SITE(64132), t97860, uint32_t(2)); }); });
(void)({ Value t97863 = G.tour_7129; ({ const double t97862 = ({ const double t97861 = 0.0; set(G.strip5_6802, NM(1823), Value(t97861), SITE(64133)); t97861; }); set(t97863, NM(1823), Value(t97862), SITE(64134)); t97862; }); });
}
}
}
if (less(get(G.EYE_113, NM(34), SITE(64135)), Value(0.0), 1)) {
({ const Value t97864 = G.EYE_113; const Value t97866 = get(t97864, NM(34), SITE(64136)); const double t97867 = (num(t97866) - 1.0); set(t97864, NM(34), Value(t97867), SITE(64137)); t97867; });
}
{
(void)({ Value t97869 = G.EYE_113; ({ const bool t97868 = equal(get(G.S43_6810, NM(1230), SITE(64138)), TX(52)); set(t97869, NM(654), Value(t97868), SITE(64139)); t97868; }); });
Value run9_50577 = ({ const Value t97870 = get(G.EYE_113, NM(654), SITE(64140)); !truthy(t97870) ? t97870 : Value((equal(get(t_50564->v, NM(1913), SITE(64141)), Value(1.0)) || equal(get(t_50564->v, NM(1913), SITE(64142)), Value(2.0)))); }); double e_50578 = Jmin(1.0, Jmax(0.0, num(({ Value t97871 = get(G.EYE_113, NM(220), SITE(64143)); add(t97871, Value(((truthy(run9_50577) ? dt_50563 : (-dt_50563)) * 4.0))); }))));
(void)({ const double t97872 = e_50578; set(G.EYE_113, NM(220), Value(t97872), SITE(64144)); t97872; });
if (!equal(({ const Value t97873 = get(G.body2_6784, NM(18), SITE(64145)); ({ const Value t97874[] = {TX(3171)}; invoke(t97873, NM(2097), SITE(64146), t97874, uint32_t(1)); }); }), run9_50577)) {
(void)({ const Value t97875 = get(G.body2_6784, NM(18), SITE(64147)); ({ const Value t97876[] = {TX(3171), Value(!!truthy(run9_50577))}; invoke(t97875, NM(19), SITE(64148), t97876, uint32_t(2)); }); });
}
}
{
Value l_50579 = get(G.SEEN_178, NM(133), SITE(64149)); double to2_50580 = ((!equal(get(G.S43_6810, NM(1230), SITE(64150)), TX(2387)) && less(get(G.lamps3_6948, NM(433), SITE(64151)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t97879 = ((std::fabs((to2_50580 - num(get(l_50579, NM(220), SITE(64155))))) < 0.01) ? Value(to2_50580) : ({ Value t97878 = get(l_50579, NM(220), SITE(64152)); add(t97878, Value(({ double t97877 = (less(Value(to2_50580), get(l_50579, NM(220), SITE(64153)), 1) ? 1.0 : (-1.0)); (t97877 * Jmin(std::fabs((to2_50580 - num(get(l_50579, NM(220), SITE(64154))))), (dt_50563 / 0.3))); }))); })); set(l_50579, NM(220), t97879, SITE(64156)); t97879; });
(void)({ const Value t97881 = ({ const Value t97880 = (equal(get(G.S43_6810, NM(1230), SITE(64160)), TX(3063)) ? get(G.tour_7129, NM(732), SITE(64157)) : (equal(get(G.S43_6810, NM(1230), SITE(64159)), TX(52)) ? get(G.strip5_6802, NM(732), SITE(64158)) : null)); truthy(t97880) ? t97880 : call(G.noon_350, undefined, nullptr, uint32_t(0)); }); set(l_50579, NM(732), t97881, SITE(64161)); t97881; });
if (truthy(({ const bool t97884 = ({ Value t97883 = G.nightI_6938; !equal(t97883, ({ const Value t97882[] = {get(G.S43_6810, NM(532), SITE(64162))}; call(G.bodyOf_127, undefined, t97882, uint32_t(1)); })); }); !t97884 ? Value(t97884) : G.panels_6937; }))) {
{
(void)(G.nightI_6938 = ({ const Value t97885[] = {get(G.S43_6810, NM(532), SITE(64163))}; call(G.bodyOf_127, undefined, t97885, uint32_t(1)); }));
(void)({ const Value t97886 = global(NM(50), SITE(64164)); ({ const Value t97887[] = {l_50579, ({ const Value t97888[] = {G.nightI_6938}; call(G.nightOf_6939, undefined, t97888, uint32_t(1)); })}; invoke(t97886, NM(55), SITE(64165), t97887, uint32_t(2)); }); });
}
}
(void)({ const Value t97890 = ({ const Value t97889 = get(G.lamps3_6948, NM(1495), SITE(64166)); !truthy(t97889) ? t97889 : Value(less(get(t_50564->v, NM(449), SITE(64167)), Value(0.0), 1)); }); set(l_50579, NM(1495), t97890, SITE(64168)); t97890; });
}
(void)({ const Value t97891 = global(NM(50), SITE(64169)); ({ const Value t97892[] = {G.SEEN_178, made(SHAPE(1250), {get(get(get(G.S43_6810, NM(1146), SITE(64170)), NM(2359), SITE(64171)), NM(2070), SITE(64172)), Value((!!truthy(get(get(G.S43_6810, NM(2548), SITE(64173)), NM(189), SITE(64174))) && !equal(get(get(G.S43_6810, NM(233), SITE(64175)), NM(189), SITE(64176)), Value(4.0)))), ({ Value t97893 = listed({TX(195), TX(3365), TX(1784), TX(5356), TX(3561)}); element(t97893, get(get(G.S43_6810, NM(233), SITE(64177)), NM(189), SITE(64178))); }), get(G.tach_6796, NM(424), SITE(64179)), get(G.tach_6796, NM(830), SITE(64180))})}; invoke(t97891, NM(55), SITE(64181), t97892, uint32_t(2)); }); });
if (less(get(G.HUD_71, NM(474), SITE(64182)), Value(3.0), 0)) {
{
(void)({ const Value t97894 = G.tach_6796; ({ const Value t97895[] = {t_50564->v, G.SEEN_178, Value(dt_50563)}; invoke(t97894, NM(451), SITE(64183), t97895, uint32_t(3)); }); });
if (truthy(get(get(G.mini_6798, NM(103), SITE(64184)), NM(4), SITE(64185)))) {
(void)({ const Value t97896 = G.mini_6798; ({ const Value t97897[] = {t_50564->v}; invoke(t97896, NM(451), SITE(64186), t97897, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_6797, NM(103), SITE(64187)), NM(4), SITE(64188)))) {
(void)({ const Value t97898 = G.chan_6797; ({ const Value t97899[] = {t_50564->v, Value(dt_50563)}; invoke(t97898, NM(451), SITE(64189), t97899, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_6799, NM(103), SITE(64190)), NM(4), SITE(64191)))) {
(void)({ const Value t97900 = G.traces2_6799; ({ const Value t97901[] = {t_50564->v}; invoke(t97900, NM(451), SITE(64192), t97901, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_6800, NM(103), SITE(64193)), NM(4), SITE(64194)))) {
(void)({ const Value t97902 = G.cyl_6800; ({ const Value t97903[] = {t_50564->v, get(G.host4_6791, NM(2662), SITE(64195))}; invoke(t97902, NM(451), SITE(64196), t97903, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve8_6801, NM(103), SITE(64197)), NM(4), SITE(64198)))) {
(void)({ const Value t97904 = G.curve8_6801; ({ const Value t97905[] = {t_50564->v}; invoke(t97904, NM(451), SITE(64199), t97905, uint32_t(1)); }); });
}
(void)({ const Value t97906 = G.report_247; ({ const Value t97907[] = {TX(5357)}; invoke(t97906, NM(1002), SITE(64200), t97907, uint32_t(1)); }); });
if (truthy(({ const Value t97908 = get(get(G.strip5_6802, NM(103), SITE(64201)), NM(4), SITE(64202)); !truthy(t97908) ? t97908 : Value(equal(get(G.S43_6810, NM(1230), SITE(64203)), TX(52))); }))) {
{
(void)({ const Value t97909[] = {Value(function(w6922, "", 0, {Value(reinterpret_cast<uint64_t>(t_50564), 0), Value(dt_50563)}, 2))}; call(G.safely_7241, undefined, t97909, uint32_t(1)); });
(void)({ const Value t97910 = G.report_247; ({ const Value t97911[] = {TX(52)}; invoke(t97910, NM(1002), SITE(64204), t97911, uint32_t(1)); }); });
}
}
if (((G.slow4_7212 = (G.slow4_7212 + dt_50563)) > 0.5)) {
{
(void)(G.slow4_7212 = 0.0);
(void)({ Value t97914 = ({ const Value t97912[] = {TX(5360)}; call(G.__6783, undefined, t97912, uint32_t(1)); }); ({ const Value t97913 = glue({TX(5358), Value(Jround((num(get(G.host4_6791, NM(2663), SITE(64205))) * 100.0))), TX(5359)}); set(t97914, NM(109), t97913, SITE(64206)); t97913; }); });
}
}
return undefined;
}
// send 198676
Value w6919(const Call& c) { Globals& G = *now_; (void)c;     Value k_50565 = c[0]; Value v_50566 = c[1]; 
return ({ const Value t97915 = G.host4_6791; ({ const Value t97916[] = {TX(3010), made(SHAPE(1211), {k_50565, v_50566})}; invoke(t97915, NM(2539), SITE(64207), t97916, uint32_t(2)); }); });
}
// getElementById 11
Value w6940(const Call& c) { (void)c;      
return null;
}
// function 736
Value w7037(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50848 = c[0]; 
Value o_50849 = ({ Arr* t98705 = array(1); spread(t98705, c2_50848); Value{t98705}; });
(void)({ const Value t98710 = ({ const Value t98709 = ({ const Value t98708 = ({ Value t98706 = G.NAMES_88; element(t98706, element(c2_50848, 0.0)); }); truthy(t98708) ? t98708 : ({ Value t98707 = G.SIDE_116; element(t98707, element(c2_50848, 0.0)); }); }); truthy(t98709) ? t98709 : element(c2_50848, 1.0); }); put(o_50849, Value(1.0), t98710); t98710; });
return o_50849;
}
// function 948
Value w7079(const Call& c) { (void)c;   const Value car3_51007 = c.fn->held_()[0];  Value k_51012 = c[0]; 
return ((equal(k_51012, TX(5411)) && less(({ Value t99075; t99075 = ({ const Value t99076 = get(car3_51007, NM(2359), SITE(65266)); if (t99076.none()) goto L99074; get(t99076, NM(2304), SITE(65267)); }); L99074: t99075; }), Value(0.0), 1)) ? TX(1263) : (truthy(({ const bool t99073 = equal(k_51012, TX(199)); !t99073 ? Value(t99073) : get(car3_51007, NM(1574), SITE(65265)); })) ? TX(5385) : k_51012));
}
// function 1071
Value w7103(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51066 = c.fn->held_()[0]; const Value G23_51046 = c.fn->held_()[1]; const double cw_51092 = num(c.fn->held_()[2]); const double y2_51091 = num(c.fn->held_()[3]); const Value h4_51044 = c.fn->held_()[4]; const double fz_51093 = num(c.fn->held_()[5]); const Value grey2_51050 = c.fn->held_()[6];  Value q2_51113 = c[0]; Value i_51114 = c[1]; 
return ({ const Value t99263[] = {x_51066, q2_51113, ({ Value t99264 = get(G23_51046, NM(7), SITE(65508)); add(t99264, Value((less(i_51114, Value(1.0), 1) ? cw_51092 : 0.0))); }), Value((truthy(double(i32(num(i_51114)) & i32(1.0))) ? y2_51091 : (num(h4_51044) - 70.0))), Value(fz_51093), grey2_51050}; call(G.figure_105, undefined, t99263, uint32_t(6)); });
}
// dots 4590
Value w7385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52971 = box(c[0]); Value px3_52972 = c[1]; Value py2_52973 = c[2]; Value h4_52974 = c[3]; Value on14_52975 = c[4]; Value ghost2_52976 = c[5]; Value t103559 = c[6]; if (t103559.undef()) t103559 = Value(object()); Value o_52977 = t103559; 
if (truthy(({ const Value t103561 = get(self, NM(459), SITE(68211)); !truthy(t103561) ? t103561 : ({ const Value t103560[] = {on14_52975}; call(G.bright_150, undefined, t103560, uint32_t(1)); }); }))) {
(void)({ const Value t103562 = get(self, NM(459), SITE(68212)); ({ const Value t103563[] = {Value(function(w7386, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52971), 0), px3_52972, py2_52973, h4_52974, on14_52975, o_52977, self}, 2))}; invoke(t103562, NM(2), SITE(68213), t103563, uint32_t(1)); }); });
}
Value x_52978 = get(self, NM(7), SITE(68214)); double d_52979 = (num(h4_52974) / 7.0); Value n3_52980 = ({ const Value t103564 = get(o_52977, NM(1743), SITE(68215)); truthy(t103564) ? t103564 : Value(0.0); });
(void)(s2_52971->v = Value(toStr(s2_52971->v)));
if (truthy(n3_52980)) {
(void)(s2_52971->v = ({ const Value t103565 = s2_52971->v; ({ const Value t103566[] = {n3_52980, TX(67)}; invoke(t103565, NM(1203), SITE(68216), t103566, uint32_t(2)); }); }));
}
double W9_52981 = (((num(lengthOf(s2_52971->v, SITE(68217))) * 6.0) * d_52979) - d_52979); double sx_52982 = (truthy(get(o_52977, NM(1961), SITE(68219))) ? Jmin(1.0, (num(get(o_52977, NM(1961), SITE(68218))) / W9_52981)) : 1.0);
(void)({ const Value t103567 = x_52978; invoke(t103567, NM(35), SITE(68220), nullptr, uint32_t(0)); });
(void)({ const Value t103568 = x_52978; ({ const Value t103569[] = {px3_52972, py2_52973}; invoke(t103568, NM(187), SITE(68221), t103569, uint32_t(2)); }); });
(void)({ const Value t103570 = x_52978; ({ const Value t103571[] = {Value(sx_52982), Value(1.0)}; invoke(t103570, NM(188), SITE(68222), t103571, uint32_t(2)); }); });
for (Walk t103572(listed({Value(0.0), Value(1.0)})); t103572.next();) { Value lit8_52984 = t103572.now();
{
Value col_52985 = (truthy(lit8_52984) ? on14_52975 : ghost2_52976);
if (!truthy(col_52985)) {
continue;
}
(void)({ const Value t103573 = col_52985; set(x_52978, NM(27), t103573, SITE(68223)); t103573; });
{ double c2_52986 = 0.0;
for (; ({ double t103575 = c2_52986; less(Value(t103575), lengthOf(s2_52971->v, SITE(68224)), 0); }); (c2_52986 = (c2_52986 + 1.0))) {
{ double i_52987 = 0.0;
for (; (i_52987 < 7.0); (i_52987 = (i_52987 + 1.0))) {
{
Value m3_52988 = ({ const Value t103577[] = {({ Value t103581 = ({ const Value t103580 = ({ Value t103579 = G.DOT_144; element(t103579, ({ Value t103578 = s2_52971->v; element(t103578, c2_52986); })); }); truthy(t103580) ? t103580 : element(G.DOT_144, TX(67)); }); element(t103581, i_52987); }), Value(36.0)}; call(global(NM(414), SITE(68225)), undefined, t103577, uint32_t(2)); });
{ double j_52989 = 0.0;
for (; (j_52989 < 5.0); (j_52989 = (j_52989 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52988)) >> (u32((4.0 - j_52989)) & 31))) & i32(1.0))), lit8_52984)) {
(void)({ const Value t103583 = x_52978; ({ const Value t103584[] = {Value(((((-W9_52981) / 2.0) + (({ double t103585 = (c2_52986 * 6.0); (t103585 + j_52989); }) * d_52979)) + (d_52979 * 0.07))), Value((({ double t103586 = ((-num(h4_52974)) / 2.0); (t103586 + (i_52987 * d_52979)); }) + (d_52979 * 0.07))), Value((d_52979 * 0.86)), Value((d_52979 * 0.86))}; invoke(t103583, NM(46), SITE(68226), t103584, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_52983 = ({ const Value t103587 = s2_52971->v; invoke(t103587, NM(328), SITE(68227), nullptr, uint32_t(0)); });
(void)({ Value t103589; t103589 = ({ const Value t103590 = _Pen_52826->v; const Value t103591 = get(t103590, NM(717), SITE(68228)); if (t103591.none()) goto L103588; ({ const Value t103592[] = {x_52978, q2_52983, Value((((W9_52981 / 2.0) - ((num(lengthOf(q2_52983, SITE(68229))) * 6.0) * d_52979)) + d_52979)), Value(((-num(h4_52974)) / 2.0)), Value((((num(lengthOf(q2_52983, SITE(68230))) * 6.0) * d_52979) - d_52979)), h4_52974}; call(t103591, t103590, t103592, uint32_t(6)); }); }); L103588: t103589; });
(void)({ const Value t103593 = x_52978; invoke(t103593, NM(40), SITE(68231), nullptr, uint32_t(0)); });
return undefined;
}
// function 6880
Value w7621(const Call& c) { (void)c;   const Value S44_54124 = c.fn->held_()[0];  Value f3_54125 = c[0]; 
return (less(f3_54125, get(S44_54124, NM(24), SITE(70421)), 3) ? TX(6685) : TX(6686));
}
// function 7075
Value w7640(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L5_54245 = c.fn->held_()[0]; const Value quiet4_54241 = c.fn->held_()[1]; const Value none2_54243 = c.fn->held_()[2]; const Value D11_54233 = c.fn->held_()[3]; const Value S44_54234 = c.fn->held_()[4];  Value b_54271 = c[0]; 
(void)({ const Value t107366 = self; ({ const Value t107367[] = {b_54271, L5_54245, Value(function(w7641, "", 1, {b_54271, quiet4_54241, none2_54243, D11_54233, S44_54234, self}, 2))}; invoke(t107366, NM(1179), SITE(70892), t107367, uint32_t(3)); }); });
for (Walk t107368(get(L5_54245, NM(2781), SITE(70893))); t107368.next();) { Value q2_54274 = t107368.now();
if (truthy(get(q2_54274, NM(61), SITE(70894)))) {
{
(void)({ const double t107369 = 1.6; set(b_54271, NM(290), Value(t107369), SITE(70895)); t107369; });
(void)({ const Value t107370 = TX(6690); set(b_54271, NM(289), t107370, SITE(70896)); t107370; });
(void)({ const Value t107371 = b_54271; invoke(t107371, NM(119), SITE(70897), nullptr, uint32_t(0)); });
(void)({ const Value t107372 = b_54271; ({ const Value t107373[] = {get(q2_54274, NM(302), SITE(70898)), get(q2_54274, NM(186), SITE(70899)), Value((num(get(q2_54274, NM(61), SITE(70900))) - 0.8)), Value(0.0), Value(G.TAU2_135)}; invoke(t107372, NM(275), SITE(70901), t107373, uint32_t(5)); }); });
(void)({ const Value t107374 = b_54271; invoke(t107374, NM(291), SITE(70902), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// clamp3 7465
Value w7669(const Call& c) { (void)c;     Value x_54455 = c[0]; Value t107729 = c[1]; if (t107729.undef()) t107729 = Value(0.0); Value a2_54456 = t107729; Value t107730 = c[2]; if (t107730.undef()) t107730 = Value(1.0); Value b_54457 = t107730; 
return (less(x_54455, a2_54456, 0) ? a2_54456 : (less(x_54455, b_54457, 1) ? b_54457 : x_54455));
}
// v 7504
Value w7684(const Call& c) { (void)c;     Value t_54482 = c[0]; 
return Value((truthy(get(t_54482, NM(2543), SITE(71333))) ? 0.55 : 0.0));
}
// function 8111
Value w7760(const Call& c) { (void)c;     Value c2_54778 = c[0]; 
return Value(equal(get(c2_54778, NM(152), SITE(71821)), TX(5464)));
}
// shell 8612
Value w7812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t109100; t109100 = ({ const Value t109102 = ({ const Value t109101 = get(global(NM(421), SITE(72594)), NM(2812), SITE(72595)); if (t109101.none()) goto L109099; get(t109101, NM(2813), SITE(72596)); }); if (t109102.none()) goto L109099; get(t109102, NM(2104), SITE(72597)); }); L109099: t109100; });
}
// turnOf 9382
Value w7890(const Call& c) { (void)c;     Value l_55335 = c[0]; 
double a2_55336 = 0.0;
{ double i_55337 = 0.0; double j_55338 = (num(lengthOf(l_55335, SITE(73149))) - 1.0);
for (; ({ double t109792 = i_55337; less(Value(t109792), lengthOf(l_55335, SITE(73150)), 0); }); (void)(j_55338 = ({ const double t109790 = i_55337; i_55337 = (t109790 + 1.0); t109790; }))) {
(void)(a2_55336 = ({ double t109796 = a2_55336; (t109796 + ({ double t109795 = ({ Value t109793 = element(element(l_55335, j_55338), 0.0); (num(t109793) * num(element(element(l_55335, i_55337), 1.0))); }); (t109795 - ({ Value t109794 = element(element(l_55335, i_55337), 0.0); (num(t109794) * num(element(element(l_55335, j_55338), 1.0))); })); })); }));
} }
return Value(a2_55336);
}
// wipe 11437
Value w8101(const Call& c) { (void)c;     Value P15_56390 = c[0]; Value y_56391 = c[1]; Value l_56392 = c[2]; Value t111735 = c[3]; if (t111735.undef()) t111735 = Value(true); Value two11_56393 = t111735; 
(void)({ const Value t111736 = P15_56390; ({ const Value t111737[] = {glue({TX(89), Value(((-num(l_56392)) * 0.1)), TX(1), y_56391, TX(69), Value(((-num(l_56392)) * 0.96)), TX(1), add(y_56391, Value(4.0))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111736, NM(117), SITE(74257), t111737, uint32_t(4)); }); });
if (truthy(two11_56393)) {
(void)({ const Value t111738 = P15_56390; ({ const Value t111739[] = {glue({TX(89), Value((num(l_56392) * 0.9)), TX(1), y_56391, TX(69), Value((num(l_56392) * 0.12)), TX(1), add(y_56391, Value(4.4))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111738, NM(117), SITE(74258), t111739, uint32_t(4)); }); });
}
return undefined;
}
// back 12466
Value w8174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56581 = c[0]; 
(void)({ const Value t112638 = P15_56581; ({ const Value t112639[] = {({ const Value t112640[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx3_445, undefined, t112640, uint32_t(5)); }), Value(0.7), TX(129), Value(0.45)}; invoke(t112638, NM(117), SITE(74521), t112639, uint32_t(4)); }); });
(void)({ const Value t112641[] = {P15_56581, ({ const Value t112642[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx3_445, undefined, t112642, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t112641, uint32_t(5)); });
(void)({ const Value t112643 = P15_56581; ({ const Value t112644[] = {({ const Value t112645[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx3_445, undefined, t112645, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t112643, NM(116), SITE(74522), t112644, uint32_t(3)); }); });
(void)({ const Value t112646 = P15_56581; ({ const Value t112647[] = {TX(7010), Value(1.2), TX(70), Value(0.8)}; invoke(t112646, NM(117), SITE(74523), t112647, uint32_t(4)); }); });
(void)({ const Value t112648[] = {P15_56581, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_489, undefined, t112648, uint32_t(6)); });
(void)({ const Value t112649 = P15_56581; ({ const Value t112650[] = {({ const Value t112651[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx3_445, undefined, t112651, uint32_t(5)); }), TX(281), Value(0.28)}; invoke(t112649, NM(116), SITE(74524), t112650, uint32_t(3)); }); });
(void)({ const Value t112652[] = {P15_56581, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_508, undefined, t112652, uint32_t(6)); });
(void)({ const Value t112653[] = {P15_56581, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(7011), Value(true), Value(2.0), TX(116)}; call(G.lam_7283, undefined, t112653, uint32_t(6)); });
(void)({ const Value t112654[] = {P15_56581, Value(48.0), Value(70.0), TX(116), Value(126.0), Value(118.0)}; call(G.bump_7286, undefined, t112654, uint32_t(6)); });
(void)({ const Value t112655 = P15_56581; ({ const Value t112656[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112655, NM(136), SITE(74525), t112656, uint32_t(4)); }); });
for (Walk t112657(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t112657.next();) { Value x_56582 = t112657.now();
(void)({ const Value t112658 = P15_56581; ({ const Value t112659[] = {({ const Value t112660[] = {Value((num(x_56582) - 3.0)), Value(355.0), add(x_56582, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx3_445, undefined, t112660, uint32_t(5)); }), TX(59)}; invoke(t112658, NM(116), SITE(74526), t112659, uint32_t(2)); }); });
}
(void)({ const Value t112661 = P15_56581; ({ const Value t112662[] = {({ const Value t112663[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112663, uint32_t(5)); }), TX(59)}; invoke(t112661, NM(129), SITE(74527), t112662, uint32_t(2)); }); });
(void)({ const Value t112664 = P15_56581; ({ const Value t112665[] = {TX(287), ({ const Value t112666[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx3_445, undefined, t112666, uint32_t(5)); })}; invoke(t112664, NM(133), SITE(74528), t112665, uint32_t(2)); }); });
(void)({ const Value t112667 = P15_56581; ({ const Value t112668[] = {({ const Value t112669[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx3_445, undefined, t112669, uint32_t(5)); }), TX(70)}; invoke(t112667, NM(116), SITE(74529), t112668, uint32_t(2)); }); });
(void)({ const Value t112670[] = {P15_56581, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe_460, undefined, t112670, uint32_t(4)); });
return undefined;
}
// back 13161
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56685 = c[0]; 
Value g_56686 = ({ const Value t113518[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t113518, uint32_t(7)); });
(void)({ const Value t113519[] = {P15_56685, g_56686, Value(130.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t113519, uint32_t(5)); });
(void)({ const Value t113520[] = {P15_56685, g_56686, Value(function(w8224, "", 0, {P15_56685}, 2))}; call(G.inside3_452, undefined, t113520, uint32_t(3)); });
(void)({ const Value t113521 = P15_56685; ({ const Value t113522[] = {TX(60), ({ const Value t113523[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t113523, uint32_t(5)); })}; invoke(t113521, NM(133), SITE(74773), t113522, uint32_t(2)); }); });
(void)({ const Value t113524 = P15_56685; ({ const Value t113525[] = {TX(143), ({ const Value t113526[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113526, uint32_t(5)); })}; invoke(t113524, NM(133), SITE(74774), t113525, uint32_t(2)); }); });
(void)({ const Value t113527 = P15_56685; ({ const Value t113528[] = {TX(144), ({ const Value t113529[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113529, uint32_t(5)); })}; invoke(t113527, NM(133), SITE(74775), t113528, uint32_t(2)); }); });
(void)({ const Value t113530 = P15_56685; ({ const Value t113531[] = {TX(287), ({ const Value t113532[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx3_445, undefined, t113532, uint32_t(5)); })}; invoke(t113530, NM(133), SITE(74776), t113531, uint32_t(2)); }); });
(void)({ const Value t113533 = P15_56685; ({ const Value t113534[] = {TX(7059), Value(0.6), TX(123), Value(0.5)}; invoke(t113533, NM(117), SITE(74777), t113534, uint32_t(4)); }); });
(void)({ const Value t113535[] = {P15_56685, ({ const Value t113536[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t113536, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113535, uint32_t(4)); });
return undefined;
}
// lamps 13926
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56803 = c[0]; 
(void)({ Value t114167 = ({ const Value t114166[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_444, undefined, t114166, uint32_t(4)); }); f97(P16_56803, t114167, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t114168 = P16_56803; ({ const Value t114169[] = {TX(143), ({ const Value t114170[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_444, undefined, t114170, uint32_t(4)); })}; invoke(t114168, NM(133), SITE(74953), t114169, uint32_t(2)); }); });
(void)({ const Value t114171 = P16_56803; ({ const Value t114172[] = {({ const Value t114173[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov3_446, undefined, t114173, uint32_t(3)); }), TX(70)}; invoke(t114171, NM(129), SITE(74954), t114172, uint32_t(2)); }); });
(void)f107(P16_56803, 76.0, 60.0, 4.0);
return undefined;
}
// rear 15144
Value w8373(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57070 = c[0]; 
(void)({ const Value t115610 = P15_57070; ({ const Value t115611[] = {TX(7180), Value(2.4), TX(119), Value(1.0)}; invoke(t115610, NM(117), SITE(75446), t115611, uint32_t(4)); }); });
if (truthy(get(get(P15_57070, NM(171), SITE(75447)), NM(172), SITE(75448)))) {
(void)({ const Value t115612 = P15_57070; ({ const Value t115613[] = {TX(7181), Value(3.0), TX(165), Value(1.0)}; invoke(t115612, NM(117), SITE(75449), t115613, uint32_t(4)); }); });
}
(void)({ const Value t115614[] = {P15_57070, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115614, uint32_t(4)); });
(void)({ const Value t115615 = P15_57070; ({ const Value t115616[] = {TX(7182), Value(1.8), TX(165), Value(1.0)}; invoke(t115615, NM(128), SITE(75450), t115616, uint32_t(4)); }); });
(void)({ const Value t115617 = P15_57070; ({ const Value t115618[] = {({ const Value t115619[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t115619, uint32_t(5)); }), TX(128)}; invoke(t115617, NM(129), SITE(75451), t115618, uint32_t(2)); }); });
Value sk_57071 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t115620 = P15_57070; ({ const Value t115621[] = {({ const Value t115622[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx3_445, undefined, t115622, uint32_t(5)); }), TX(119)}; invoke(t115620, NM(116), SITE(75452), t115621, uint32_t(2)); }); });
(void)({ const Value t115623 = P15_57070; ({ const Value t115624[] = {({ const Value t115625[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx3_445, undefined, t115625, uint32_t(5)); }), TX(119)}; invoke(t115623, NM(116), SITE(75453), t115624, uint32_t(2)); }); });
if (!truthy(({ const Value t115626 = P15_57070; invoke(t115626, NM(200), SITE(75454), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t115627 = P15_57070; ({ const Value t115628[] = {TX(7183), Value(10.4), sk_57071, Value(1.0)}; invoke(t115627, NM(117), SITE(75455), t115628, uint32_t(4)); }); });
(void)({ const Value t115629 = P15_57070; ({ const Value t115630[] = {TX(7184), Value(10.4), sk_57071, Value(1.0)}; invoke(t115629, NM(117), SITE(75456), t115630, uint32_t(4)); }); });
(void)({ const Value t115631 = P15_57070; ({ const Value t115632[] = {TX(7185), Value(3.0), TX(70), Value(0.16)}; invoke(t115631, NM(117), SITE(75457), t115632, uint32_t(4)); }); });
(void)({ const Value t115633 = P15_57070; ({ const Value t115634[] = {TX(7186), Value(3.0), TX(70), Value(0.16)}; invoke(t115633, NM(117), SITE(75458), t115634, uint32_t(4)); }); });
(void)({ const Value t115635 = P15_57070; ({ const Value t115636[] = {({ const Value t115637[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx3_445, undefined, t115637, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115635, NM(116), SITE(75459), t115636, uint32_t(2)); }); });
(void)({ const Value t115638 = P15_57070; ({ const Value t115639[] = {({ const Value t115640[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115640, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115638, NM(116), SITE(75460), t115639, uint32_t(2)); }); });
Value h4_57072 = ({ const Value t115641[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_444, undefined, t115641, uint32_t(4)); });
(void)({ const Value t115642 = P15_57070; ({ const Value t115643[] = {h4_57072, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t115642, NM(116), SITE(75461), t115643, uint32_t(2)); }); });
(void)({ const Value t115644 = P15_57070; ({ const Value t115645[] = {TX(7187), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115644, NM(128), SITE(75462), t115645, uint32_t(4)); }); });
}
}
(void)({ const Value t115646 = P15_57070; ({ const Value t115647[] = {({ const Value t115648[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx3_445, undefined, t115648, uint32_t(5)); }), TX(119)}; invoke(t115646, NM(116), SITE(75463), t115647, uint32_t(2)); }); });
(void)({ const Value t115649[] = {P15_57070, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(120), Value(7.6), sk_57071}; call(G.arm_550, undefined, t115649, uint32_t(7)); });
(void)({ const Value t115650[] = {P15_57070, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115650, uint32_t(6)); });
if (!truthy(get(get(P15_57070, NM(171), SITE(75464)), NM(172), SITE(75465)))) {
{
(void)({ const Value t115651 = P15_57070; ({ const Value t115652[] = {({ const Value t115653[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115653, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t115651, NM(116), SITE(75466), t115652, uint32_t(3)); }); });
(void)({ const Value t115654 = P15_57070; ({ const Value t115655[] = {TX(7188), Value(0.6), TX(70), Value(0.4)}; invoke(t115654, NM(117), SITE(75467), t115655, uint32_t(4)); }); });
}
}
(void)({ const Value t115656 = P15_57070; ({ const Value t115657[] = {TX(287), ({ const Value t115658[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx3_445, undefined, t115658, uint32_t(5)); })}; invoke(t115656, NM(133), SITE(75468), t115657, uint32_t(2)); }); });
if (!truthy(get(get(P15_57070, NM(171), SITE(75469)), NM(172), SITE(75470)))) {
(void)({ const Value t115659 = P15_57070; ({ const Value t115660[] = {({ const Value t115661[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t115661, uint32_t(5)); }), sk_57071}; invoke(t115659, NM(116), SITE(75471), t115660, uint32_t(2)); }); });
}
(void)f141(P15_57070, 157.0, 0.0);
return undefined;
}
// back 15862
Value w8424(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57207 = c[0]; 
(void)({ const Value t116421[] = {P15_57207, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_569, undefined, t116421, uint32_t(5)); });
(void)({ const Value t116422 = P15_57207; ({ const Value t116423[] = {TX(7236), Value(1.6), TX(281), Value(0.9)}; invoke(t116422, NM(117), SITE(75740), t116423, uint32_t(4)); }); });
(void)({ const Value t116424[] = {P15_57207, ({ const Value t116425[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t116425, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one_488, undefined, t116424, uint32_t(5)); });
(void)({ const Value t116426 = P15_57207; ({ const Value t116427[] = {({ const Value t116428[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx3_445, undefined, t116428, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t116426, NM(117), SITE(75741), t116427, uint32_t(4)); }); });
(void)({ const Value t116429[] = {P15_57207, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_508, undefined, t116429, uint32_t(6)); });
(void)({ const Value t116430[] = {P15_57207, TX(60), ({ const Value t116431[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx3_445, undefined, t116431, uint32_t(5)); })}; call(G.strip_564, undefined, t116430, uint32_t(3)); });
(void)({ const Value t116432[] = {P15_57207, TX(143), ({ const Value t116433[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx3_445, undefined, t116433, uint32_t(5)); })}; call(G.strip_564, undefined, t116432, uint32_t(3)); });
(void)({ const Value t116434 = P15_57207; ({ const Value t116435[] = {TX(287), ({ const Value t116436[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx3_445, undefined, t116436, uint32_t(5)); })}; invoke(t116434, NM(133), SITE(75742), t116435, uint32_t(2)); }); });
(void)({ const Value t116437[] = {P15_57207, Value(66.0), Value(100.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7286, undefined, t116437, uint32_t(6)); });
(void)({ const Value t116438 = P15_57207; ({ const Value t116439[] = {TX(144), ({ const Value t116440[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t116440, uint32_t(5)); })}; invoke(t116438, NM(133), SITE(75743), t116439, uint32_t(2)); }); });
(void)({ const Value t116441 = P15_57207; ({ const Value t116442[] = {({ const Value t116443[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx3_445, undefined, t116443, uint32_t(4)); }), TX(119)}; invoke(t116441, NM(129), SITE(75744), t116442, uint32_t(2)); }); });
return undefined;
}
// nose 16115
Value w8449(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57252 = c[0]; 
(void)({ const Value t116700 = P15_57252; ({ const Value t116701[] = {({ const Value t116702[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116702, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t116700, NM(117), SITE(75817), t116701, uint32_t(4)); }); });
(void)({ const Value t116703[] = {P15_57252, Value(92.0), Value(108.0)}; call(G.deck_529, undefined, t116703, uint32_t(3)); });
(void)({ const Value t116704 = P15_57252; ({ const Value t116705[] = {({ const Value t116706[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx3_445, undefined, t116706, uint32_t(4)); }), TX(119)}; invoke(t116704, NM(129), SITE(75818), t116705, uint32_t(2)); }); });
return undefined;
}
// front 17965
Value w8524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57704 = c[0]; 
(void)({ const Value t120326 = P15_57704; ({ const Value t120327[] = {({ const Value t120328[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t120328, uint32_t(5)); }), TX(281)}; invoke(t120326, NM(129), SITE(77079), t120327, uint32_t(2)); }); });
(void)({ const Value t120329 = P15_57704; ({ const Value t120330[] = {({ const Value t120331[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t120331, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t120329, NM(135), SITE(77080), t120330, uint32_t(4)); }); });
(void)({ const Value t120332 = P15_57704; ({ const Value t120333[] = {({ const Value t120334[] = {TX(7983)}; call(G.s_576, undefined, t120334, uint32_t(1)); })}; invoke(t120332, NM(129), SITE(77081), t120333, uint32_t(1)); }); });
(void)({ const Value t120335 = P15_57704; ({ const Value t120336[] = {({ const Value t120337[] = {TX(7983)}; call(G.s_576, undefined, t120337, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t120335, NM(128), SITE(77082), t120336, uint32_t(4)); }); });
Value B14_57705 = ({ const Value t120338[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t120338, uint32_t(2)); });
(void)({ const Value t120339 = P15_57704; ({ const Value t120340[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t120339, NM(150), SITE(77083), t120340, uint32_t(3)); }); });
(void)({ const Value t120341 = P15_57704; ({ const Value t120342[] = {({ const Value t120343[] = {TX(7984)}; call(G.m_577, undefined, t120343, uint32_t(1)); }), TX(70)}; invoke(t120341, NM(116), SITE(77084), t120342, uint32_t(2)); }); });
(void)({ const Value t120344 = P15_57704; ({ const Value t120345[] = {B14_57705}; invoke(t120344, NM(116), SITE(77085), t120345, uint32_t(1)); }); });
(void)({ const Value t120346[] = {P15_57704, B14_57705, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round3_581, undefined, t120346, uint32_t(6)); });
(void)({ const Value t120347 = P15_57704; ({ const Value t120348[] = {({ const Value t120349[] = {TX(7985)}; call(G.m_577, undefined, t120349, uint32_t(1)); }), TX(70)}; invoke(t120347, NM(116), SITE(77086), t120348, uint32_t(2)); }); });
Value S44_57706 = ({ const Value t120350[] = {TX(7986)}; call(G.m_577, undefined, t120350, uint32_t(1)); });
(void)({ const Value t120351 = P15_57704; ({ const Value t120352[] = {S44_57706, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t120351, NM(127), SITE(77087), t120352, uint32_t(4)); }); });
(void)({ const Value t120353 = P15_57704; ({ const Value t120354[] = {({ const Value t120355[] = {TX(7987)}; call(G.s_576, undefined, t120355, uint32_t(1)); }), Value(0.3), TX(70), Value(0.3)}; invoke(t120353, NM(128), SITE(77088), t120354, uint32_t(4)); }); });
(void)({ const Value t120356 = P15_57704; ({ const Value t120357[] = {({ const Value t120358[] = {TX(7988)}; call(G.s_576, undefined, t120358, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120356, NM(117), SITE(77089), t120357, uint32_t(4)); }); });
(void)({ const Value t120359 = P15_57704; ({ const Value t120360[] = {({ const Value t120361[] = {TX(7989)}; call(G.s_576, undefined, t120361, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120359, NM(117), SITE(77090), t120360, uint32_t(4)); }); });
(void)({ const Value t120362 = P15_57704; ({ const Value t120363[] = {({ const Value t120364[] = {TX(7990)}; call(G.s_576, undefined, t120364, uint32_t(1)); }), TX(70)}; invoke(t120362, NM(129), SITE(77091), t120363, uint32_t(2)); }); });
(void)({ const Value t120365 = P15_57704; ({ const Value t120366[] = {({ const Value t120367[] = {TX(7991)}; call(G.s_576, undefined, t120367, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t120365, NM(128), SITE(77092), t120366, uint32_t(4)); }); });
Value K2_57707 = ({ const Value t120368[] = {TX(7992)}; call(G.m_577, undefined, t120368, uint32_t(1)); });
(void)({ const Value t120369 = P15_57704; ({ const Value t120370[] = {K2_57707, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120369, NM(127), SITE(77093), t120370, uint32_t(4)); }); });
(void)({ const Value t120371 = P15_57704; ({ const Value t120372[] = {({ const Value t120373[] = {TX(7993)}; call(G.s_576, undefined, t120373, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120371, NM(128), SITE(77094), t120372, uint32_t(4)); }); });
(void)({ const Value t120374 = P15_57704; ({ const Value t120375[] = {({ const Value t120376[] = {TX(7994)}; call(G.s_576, undefined, t120376, uint32_t(1)); }), Value(0.3), TX(123), Value(0.28)}; invoke(t120374, NM(128), SITE(77095), t120375, uint32_t(4)); }); });
(void)({ const Value t120377 = P15_57704; ({ const Value t120378[] = {({ const Value t120379[] = {TX(7995)}; call(G.s_576, undefined, t120379, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t120377, NM(116), SITE(77096), t120378, uint32_t(2)); }); });
{ double x_57715 = (-39.0);
for (; (x_57715 < (-24.0)); (void)(x_57715 = (x_57715 + 1.4))) {
(void)({ const Value t120381 = P15_57704; ({ const Value t120382[] = {glue({TX(89), Value(x_57715), TX(7996), Value((x_57715 + 0.5)), TX(7997)}), Value(0.3), TX(70), Value(0.6)}; invoke(t120381, NM(117), SITE(77097), t120382, uint32_t(4)); }); });
} }
(void)({ const Value t120383 = P15_57704; ({ const Value t120384[] = {({ const Value t120385[] = {TX(7998)}; call(G.s_576, undefined, t120385, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t120383, NM(129), SITE(77098), t120384, uint32_t(2)); }); });
(void)({ const Value t120386 = P15_57704; ({ const Value t120387[] = {({ const Value t120388[] = {TX(7998)}; call(G.s_576, undefined, t120388, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120386, NM(128), SITE(77099), t120387, uint32_t(4)); }); });
{ double x_57716 = 8.0;
for (; (x_57716 < 22.0); (void)(x_57716 = (x_57716 + 1.4))) {
(void)({ const Value t120390 = P15_57704; ({ const Value t120391[] = {glue({TX(89), Value(x_57716), TX(7999), Value(x_57716), TX(1), Value(((x_57716 < 13.6) ? (84.5 + ((x_57716 - 5.4) * 0.48)) : (88.2 - ((x_57716 - 13.6) * 0.36))))}), Value(0.3), TX(70), Value(0.5)}; invoke(t120390, NM(128), SITE(77100), t120391, uint32_t(4)); }); });
} }
(void)({ const Value t120392 = P15_57704; ({ const Value t120393[] = {({ const Value t120394[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t120394, uint32_t(5)); }), TX(152)}; invoke(t120392, NM(129), SITE(77101), t120393, uint32_t(2)); }); });
(void)({ const Value t120395 = P15_57704; ({ const Value t120396[] = {({ const Value t120397[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t120397, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t120395, NM(128), SITE(77102), t120396, uint32_t(4)); }); });
Value F6_57708 = ({ const Value t120398[] = {TX(8000)}; call(G.s_576, undefined, t120398, uint32_t(1)); });
(void)({ const Value t120399 = P15_57704; ({ const Value t120400[] = {F6_57708}; invoke(t120399, NM(129), SITE(77103), t120400, uint32_t(1)); }); });
(void)({ const Value t120401 = P15_57704; ({ const Value t120402[] = {F6_57708, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.16)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120401, NM(135), SITE(77104), t120402, uint32_t(4)); }); });
(void)({ const Value t120403 = P15_57704; ({ const Value t120404[] = {({ const Value t120405[] = {TX(8001)}; call(G.s_576, undefined, t120405, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t120403, NM(128), SITE(77105), t120404, uint32_t(4)); }); });
(void)({ const Value t120406 = P15_57704; ({ const Value t120407[] = {({ const Value t120408[] = {TX(8002)}; call(G.s_576, undefined, t120408, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t120406, NM(128), SITE(77106), t120407, uint32_t(4)); }); });
for (Walk t120409(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t120409.next();) { const Value t120410 = listOf(t120409.now()); Value x_57717 = element(t120410, 0.0); Value y_57718 = element(t120410, 1.0);
(void)({ const Value t120411 = P15_57704; ({ const Value t120412[] = {({ const Value t120413[] = {x_57717, y_57718, Value(0.55)}; call(G.ring_579, undefined, t120413, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120411, NM(129), SITE(77107), t120412, uint32_t(3)); }); });
}
Value H7_57709 = ({ const Value t120414[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box3_580, undefined, t120414, uint32_t(5)); });
(void)({ const Value t120415 = P15_57704; ({ const Value t120416[] = {H7_57709, TX(70)}; invoke(t120415, NM(116), SITE(77108), t120416, uint32_t(2)); }); });
(void)({ const Value t120417 = P15_57704; ({ const Value t120418[] = {H7_57709, Value(0.5), TX(123), Value(0.8)}; invoke(t120417, NM(117), SITE(77109), t120418, uint32_t(4)); }); });
{ double y_57719 = 58.8;
for (; (y_57719 < 74.0); (void)(y_57719 = (y_57719 + 2.0))) {
{
(void)({ const Value t120420 = P15_57704; ({ const Value t120421[] = {glue({TX(122), Value(y_57719), TX(8003), Value(y_57719)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t120420, NM(128), SITE(77110), t120421, uint32_t(4)); }); });
(void)({ const Value t120422 = P15_57704; ({ const Value t120423[] = {glue({TX(122), Value((y_57719 + 0.4)), TX(8003), Value((y_57719 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t120422, NM(128), SITE(77111), t120423, uint32_t(4)); }); });
}
} }
(void)({ const Value t120424 = P15_57704; ({ const Value t120425[] = {({ const Value t120426[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box3_580, undefined, t120426, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t120424, NM(128), SITE(77112), t120425, uint32_t(4)); }); });
Value L5_57710 = ({ const Value t120427[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box3_580, undefined, t120427, uint32_t(5)); });
(void)({ const Value t120428 = P15_57704; ({ const Value t120429[] = {TX(117), L5_57710}; invoke(t120428, NM(133), SITE(77113), t120429, uint32_t(2)); }); });
(void)({ const Value t120430 = P15_57704; ({ const Value t120431[] = {L5_57710, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t120430, NM(135), SITE(77114), t120431, uint32_t(4)); }); });
{ double x_57720 = 60.0;
for (; (x_57720 < 77.0); (void)(x_57720 = (x_57720 + 1.7))) {
(void)({ const Value t120433 = P15_57704; ({ const Value t120434[] = {glue({TX(89), Value(x_57720), TX(8004), Value(x_57720), TX(6920)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t120433, NM(128), SITE(77115), t120434, uint32_t(4)); }); });
} }
(void)({ const Value t120435 = P15_57704; ({ const Value t120436[] = {L5_57710, Value(0.6), TX(152), Value(0.9)}; invoke(t120435, NM(128), SITE(77116), t120436, uint32_t(4)); }); });
Value N8_57711 = ({ const Value t120437[] = {TX(8005)}; call(G.m_577, undefined, t120437, uint32_t(1)); });
(void)({ const Value t120438 = P15_57704; ({ const Value t120439[] = {N8_57711, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.03)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t120438, NM(127), SITE(77117), t120439, uint32_t(4)); }); });
(void)({ const Value t120440 = P15_57704; ({ const Value t120441[] = {TX(8006), Value(0.4), TX(123), Value(0.7)}; invoke(t120440, NM(117), SITE(77118), t120441, uint32_t(4)); }); });
(void)({ const Value t120442 = P15_57704; ({ const Value t120443[] = {({ const Value t120444[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box3_580, undefined, t120444, uint32_t(5)); }), TX(70)}; invoke(t120442, NM(116), SITE(77119), t120443, uint32_t(2)); }); });
{ double x_57721 = 1.0;
for (; (x_57721 < 32.0); (void)(x_57721 = (x_57721 + 1.5))) {
(void)({ const Value t120446 = P15_57704; ({ const Value t120447[] = {glue({TX(89), Value(x_57721), TX(8007), Value(x_57721), TX(8008)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120446, NM(128), SITE(77120), t120447, uint32_t(4)); }); });
} }
{ double y_57722 = 44.6;
for (; (y_57722 < 51.0); (void)(y_57722 = (y_57722 + 1.3))) {
(void)({ const Value t120449 = P15_57704; ({ const Value t120450[] = {glue({TX(8009), Value(y_57722), TX(8010), Value(y_57722)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120449, NM(117), SITE(77121), t120450, uint32_t(4)); }); });
} }
Value I2_57712 = ({ const Value t120451[] = {TX(8011)}; call(G.s_576, undefined, t120451, uint32_t(1)); });
(void)({ const Value t120452 = P15_57704; ({ const Value t120453[] = {TX(143), I2_57712}; invoke(t120452, NM(133), SITE(77122), t120453, uint32_t(2)); }); });
{ double x_57723 = 72.6;
for (; (x_57723 < 80.0); (void)(x_57723 = (x_57723 + 1.2))) {
(void)({ const Value t120455 = P15_57704; ({ const Value t120456[] = {glue({TX(89), Value(x_57723), TX(8012), Value(x_57723), TX(8013)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t120455, NM(128), SITE(77123), t120456, uint32_t(4)); }); });
} }
(void)({ const Value t120457 = P15_57704; ({ const Value t120458[] = {I2_57712, Value(0.5), TX(70), Value(0.7)}; invoke(t120457, NM(128), SITE(77124), t120458, uint32_t(4)); }); });
Value A3_57713 = ({ const Value t120459[] = {TX(8014)}; call(G.m_577, undefined, t120459, uint32_t(1)); });
(void)({ const Value t120460 = P15_57704; ({ const Value t120461[] = {A3_57713}; invoke(t120460, NM(116), SITE(77125), t120461, uint32_t(1)); }); });
(void)({ const Value t120462 = P15_57704; ({ const Value t120463[] = {A3_57713, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t120462, NM(127), SITE(77126), t120463, uint32_t(4)); }); });
(void)({ const Value t120464 = P15_57704; ({ const Value t120465[] = {TX(8015), Value(0.35), TX(123), Value(0.4)}; invoke(t120464, NM(117), SITE(77127), t120465, uint32_t(4)); }); });
Value D11_57714 = ({ const Value t120466[] = {TX(8016)}; call(G.m_577, undefined, t120466, uint32_t(1)); });
(void)({ const Value t120467 = P15_57704; ({ const Value t120468[] = {D11_57714}; invoke(t120467, NM(116), SITE(77128), t120468, uint32_t(1)); }); });
(void)({ const Value t120469 = P15_57704; ({ const Value t120470[] = {D11_57714, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120469, NM(127), SITE(77129), t120470, uint32_t(4)); }); });
(void)({ const Value t120471 = P15_57704; ({ const Value t120472[] = {TX(8017), Value(0.4), TX(123), Value(0.6)}; invoke(t120471, NM(117), SITE(77130), t120472, uint32_t(4)); }); });
for (Walk t120473(listed({Value(40.0), Value(83.0)})); t120473.next();) { Value x_57724 = t120473.now();
(void)({ const Value t120474 = P15_57704; ({ const Value t120475[] = {({ const Value t120476[] = {x_57724, Value(20.4), Value(0.6)}; call(G.ring_579, undefined, t120476, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120474, NM(129), SITE(77131), t120475, uint32_t(3)); }); });
}
(void)({ const Value t120477 = P15_57704; ({ const Value t120478[] = {({ const Value t120479[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring_579, undefined, t120479, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120477, NM(116), SITE(77132), t120478, uint32_t(3)); }); });
(void)({ const Value t120480 = P15_57704; ({ const Value t120481[] = {TX(8018), Value(1.2), TX(129), Value(1.0)}; invoke(t120480, NM(128), SITE(77133), t120481, uint32_t(4)); }); });
for (Walk t120482(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t120482.next();) { const Value t120483 = listOf(t120482.now()); Value x_57725 = element(t120483, 0.0); Value y_57726 = element(t120483, 1.0);
{
(void)({ const Value t120484 = P15_57704; ({ const Value t120485[] = {({ const Value t120486[] = {add(x_57725, Value(0.3)), Value((num(y_57726) - 1.4)), Value(10.8)}; call(G.ring_579, undefined, t120486, uint32_t(3)); }), TX(1974), Value(0.3)}; invoke(t120484, NM(129), SITE(77134), t120485, uint32_t(3)); }); });
(void)({ const Value t120487 = P15_57704; ({ const Value t120488[] = {({ const Value t120489[] = {x_57725, y_57726, Value(10.4)}; call(G.ring_579, undefined, t120489, uint32_t(3)); }), TX(70)}; invoke(t120487, NM(129), SITE(77135), t120488, uint32_t(2)); }); });
(void)({ const Value t120490 = P15_57704; ({ const Value t120491[] = {TX(117), ({ const Value t120492[] = {x_57725, y_57726, Value(9.3)}; call(G.ring_579, undefined, t120492, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t120490, NM(133), SITE(77136), t120491, uint32_t(3)); }); });
(void)({ const Value t120493 = P15_57704; ({ const Value t120494[] = {({ const Value t120495[] = {x_57725, y_57726, Value(9.3)}; call(G.ring_579, undefined, t120495, uint32_t(3)); }), Value((num(y_57726) - 9.3)), add(y_57726, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t120493, NM(135), SITE(77137), t120494, uint32_t(4)); }); });
{ double q2_57727 = (-8.0);
for (; (q2_57727 < 8.4); (void)(q2_57727 = (q2_57727 + 1.15))) {
{
double e_57728 = std::sqrt(((9.0 * 9.0) - ({ double t120497 = q2_57727; (t120497 * q2_57727); })));
(void)({ const Value t120498 = P15_57704; ({ const Value t120499[] = {glue({TX(89), add(x_57725, Value(q2_57727)), TX(1), Value((num(y_57726) - e_57728)), TX(69), add(x_57725, Value(q2_57727)), TX(1), add(y_57726, Value(e_57728))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t120498, NM(128), SITE(77138), t120499, uint32_t(4)); }); });
}
} }
(void)({ const Value t120500 = P15_57704; ({ const Value t120501[] = {({ const Value t120502[] = {x_57725, y_57726, Value(2.3)}; call(G.ring_579, undefined, t120502, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t120500, NM(128), SITE(77139), t120501, uint32_t(4)); }); });
(void)({ const Value t120503 = P15_57704; ({ const Value t120504[] = {({ const Value t120505[] = {x_57725, y_57726, Value(9.7)}; call(G.ring_579, undefined, t120505, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t120503, NM(128), SITE(77140), t120504, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 27052
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58706 = c[0]; 
for (Walk t125716(listed({Value((-25.0)), Value(53.0)})); t125716.next();) { Value x_58708 = t125716.now();
{
(void)({ const Value t125717 = P15_58706; ({ const Value t125718[] = {({ const Value t125719[] = {x_58708, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125719, uint32_t(5)); }), TX(116)}; invoke(t125717, NM(116), SITE(79103), t125718, uint32_t(2)); }); });
(void)({ const Value t125720 = P15_58706; ({ const Value t125721[] = {({ const Value t125722[] = {x_58708, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125722, uint32_t(5)); }), x_58708, add(x_58708, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(92)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t125720, NM(131), SITE(79104), t125721, uint32_t(4)); }); });
(void)({ const Value t125723 = P15_58706; ({ const Value t125724[] = {({ const Value t125725[] = {x_58708, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box4_742, undefined, t125725, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125723, NM(116), SITE(79105), t125724, uint32_t(2)); }); });
(void)({ const Value t125726 = P15_58706; ({ const Value t125727[] = {({ const Value t125728[] = {Value((num(x_58708) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box4_742, undefined, t125728, uint32_t(5)); }), TX(128)}; invoke(t125726, NM(116), SITE(79106), t125727, uint32_t(2)); }); });
(void)({ const Value t125729 = P15_58706; ({ const Value t125730[] = {({ const Value t125731[] = {x_58708, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125731, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125729, NM(117), SITE(79107), t125730, uint32_t(4)); }); });
}
}
Value b_58707 = ({ const Value t125732[] = {TX(8815)}; call(G.shut_739, undefined, t125732, uint32_t(1)); });
(void)({ const Value t125733 = P15_58706; ({ const Value t125734[] = {b_58707}; invoke(t125733, NM(116), SITE(79108), t125734, uint32_t(1)); }); });
(void)({ const Value t125735 = P15_58706; ({ const Value t125736[] = {b_58707, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125735, NM(127), SITE(79109), t125736, uint32_t(4)); }); });
(void)({ const Value t125737 = P15_58706; ({ const Value t125738[] = {b_58707, Value(0.5), TX(123), Value(0.7)}; invoke(t125737, NM(117), SITE(79110), t125738, uint32_t(4)); }); });
(void)({ const Value t125739 = P15_58706; ({ const Value t125740[] = {({ const Value t125741[] = {TX(8816)}; call(G.run2_740, undefined, t125741, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125739, NM(117), SITE(79111), t125740, uint32_t(4)); }); });
(void)({ const Value t125742 = P15_58706; ({ const Value t125743[] = {({ const Value t125744[] = {TX(8817)}; call(G.run2_740, undefined, t125744, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125742, NM(117), SITE(79112), t125743, uint32_t(4)); }); });
(void)({ const Value t125745 = P15_58706; ({ const Value t125746[] = {({ const Value t125747[] = {TX(8818)}; call(G.run2_740, undefined, t125747, uint32_t(1)); }), Value(0.9), TX(116), Value(1.0)}; invoke(t125745, NM(117), SITE(79113), t125746, uint32_t(4)); }); });
(void)({ const Value t125748 = P15_58706; ({ const Value t125749[] = {({ const Value t125750[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125750, uint32_t(5)); }), TX(116)}; invoke(t125748, NM(116), SITE(79114), t125749, uint32_t(2)); }); });
(void)({ const Value t125751 = P15_58706; ({ const Value t125752[] = {({ const Value t125753[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box4_742, undefined, t125753, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t125751, NM(127), SITE(79115), t125752, uint32_t(4)); }); });
(void)({ const Value t125754 = P15_58706; ({ const Value t125755[] = {({ const Value t125756[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125756, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125754, NM(117), SITE(79116), t125755, uint32_t(4)); }); });
return undefined;
}
// dash 32166
Value w9035(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60035 = c[0]; 
Value T6_60036 = TX(10344);
(void)({ const Value t133563 = P15_60035; ({ const Value t133564[] = {T6_60036, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t133563, NM(116), SITE(82164), t133564, uint32_t(2)); }); });
(void)({ const Value t133565 = P15_60035; ({ const Value t133566[] = {TX(10345), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t133565, NM(127), SITE(82165), t133566, uint32_t(4)); }); });
(void)({ const Value t133567 = P15_60035; ({ const Value t133568[] = {TX(10346), Value(0.35), TX(70), Value(0.8)}; invoke(t133567, NM(117), SITE(82166), t133568, uint32_t(4)); }); });
(void)({ const Value t133569 = P15_60035; ({ const Value t133570[] = {TX(10347), TX(152)}; invoke(t133569, NM(116), SITE(82167), t133570, uint32_t(2)); }); });
for (Walk t133571(listed({Value((-1.0)), Value(1.0)})); t133571.next();) { Value s2_60039 = t133571.now();
(void)({ const Value t133572 = P15_60035; ({ const Value t133573[] = {glue({TX(89), Value((num(s2_60039) * 2.2)), TX(10348), Value((num(s2_60039) * 5.4)), TX(10349), Value((num(s2_60039) * 2.2)), TX(10350)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t133572, NM(116), SITE(82168), t133573, uint32_t(2)); }); });
}
for (Walk t133574(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t133574.next();) { const Value t133575 = listOf(t133574.now()); Value x_60040 = element(t133575, 0.0); Value y_60041 = element(t133575, 1.0); Value c2_60042 = element(t133575, 2.0);
{
(void)({ const Value t133576 = P15_60035; ({ const Value t133577[] = {({ const Value t133578[] = {x_60040, y_60041, Value(1.9)}; call(G.ell_805, undefined, t133578, uint32_t(3)); }), TX(70)}; invoke(t133576, NM(116), SITE(82169), t133577, uint32_t(2)); }); });
(void)({ const Value t133579 = P15_60035; ({ const Value t133580[] = {({ const Value t133581[] = {x_60040, y_60041, Value(1.6)}; call(G.ell_805, undefined, t133581, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t133579, NM(117), SITE(82170), t133580, uint32_t(4)); }); });
(void)({ const Value t133582 = P15_60035; ({ const Value t133583[] = {({ const Value t133584[] = {x_60040, y_60041, Value(1.0)}; call(G.ell_805, undefined, t133584, uint32_t(3)); }), c2_60042}; invoke(t133582, NM(116), SITE(82171), t133583, uint32_t(2)); }); });
}
}
Value A3_60037 = TX(10351);
(void)({ const Value t133585 = P15_60035; ({ const Value t133586[] = {A3_60037, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t133585, NM(127), SITE(82172), t133586, uint32_t(4)); }); });
{
Value c2_60043 = get(P15_60035, NM(186), SITE(82173));
(void)({ const Value t133587 = c2_60043; invoke(t133587, NM(35), SITE(82174), nullptr, uint32_t(0)); });
(void)({ const Value t133588 = c2_60043; ({ const Value t133589[] = {({ const Value t133590[] = {A3_60037}; construct(global(NM(274), SITE(82175)), t133590, uint32_t(1)); })}; invoke(t133588, NM(121), SITE(82176), t133589, uint32_t(1)); }); });
{ double y_60044 = (-36.6); double i_60045 = 0.0;
for (; (y_60044 < (-21.0)); (void)(y_60044 = (y_60044 + 0.8)), (i_60045 = (i_60045 + 1.0))) {
(void)({ const Value t133592 = P15_60035; ({ const Value t133593[] = {glue({TX(10352), Value(y_60044), TX(10353), Value(y_60044)}), Value(0.22), (truthy(Jmod(i_60045, 2.0)) ? TX(92) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t133592, NM(117), SITE(82177), t133593, uint32_t(4)); }); });
} }
{ double x_60046 = 18.6;
for (; (x_60046 < 53.0); (void)(x_60046 = (x_60046 + 0.8))) {
(void)({ const Value t133595 = P15_60035; ({ const Value t133596[] = {glue({TX(89), Value(x_60046), TX(10354), Value(x_60046), TX(10355)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t133595, NM(117), SITE(82178), t133596, uint32_t(4)); }); });
} }
(void)({ const Value t133597 = c2_60043; invoke(t133597, NM(40), SITE(82179), nullptr, uint32_t(0)); });
}
(void)({ const Value t133598 = P15_60035; ({ const Value t133599[] = {A3_60037, Value(0.4), TX(70), Value(0.8)}; invoke(t133598, NM(117), SITE(82180), t133599, uint32_t(4)); }); });
(void)({ const Value t133600 = P15_60035; ({ const Value t133601[] = {({ const Value t133602[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_805, undefined, t133602, uint32_t(3)); }), TX(70)}; invoke(t133600, NM(116), SITE(82181), t133601, uint32_t(2)); }); });
(void)({ const Value t133603 = P15_60035; ({ const Value t133604[] = {({ const Value t133605[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_805, undefined, t133605, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t133603, NM(117), SITE(82182), t133604, uint32_t(4)); }); });
(void)({ const Value t133606 = P15_60035; ({ const Value t133607[] = {({ const Value t133608[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_805, undefined, t133608, uint32_t(3)); }), TX(152)}; invoke(t133606, NM(116), SITE(82183), t133607, uint32_t(2)); }); });
(void)({ const Value t133609 = P15_60035; ({ const Value t133610[] = {TX(10356), Value(0.9), TX(152), Value(1.0)}; invoke(t133609, NM(117), SITE(82184), t133610, uint32_t(4)); }); });
(void)({ const Value t133611 = P15_60035; ({ const Value t133612[] = {TX(10357), Value(0.25), TX(92), Value(0.8)}; invoke(t133611, NM(117), SITE(82185), t133612, uint32_t(4)); }); });
for (Walk t133613(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t133613.next();) { Value x_60047 = t133613.now();
{
(void)({ const Value t133614 = P15_60035; ({ const Value t133615[] = {({ const Value t133616[] = {x_60047, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133616, uint32_t(3)); }), TX(152)}; invoke(t133614, NM(116), SITE(82186), t133615, uint32_t(2)); }); });
(void)({ const Value t133617 = P15_60035; ({ const Value t133618[] = {({ const Value t133619[] = {x_60047, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133619, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133617, NM(117), SITE(82187), t133618, uint32_t(4)); }); });
(void)({ const Value t133620 = P15_60035; ({ const Value t133621[] = {glue({TX(89), Value((num(x_60047) - 0.5)), TX(10358), add(x_60047, Value(0.5)), TX(10358), add(x_60047, Value(0.9)), TX(10359), Value((num(x_60047) - 0.9)), TX(10360)}), TX(70)}; invoke(t133620, NM(116), SITE(82188), t133621, uint32_t(2)); }); });
(void)({ const Value t133622 = P15_60035; ({ const Value t133623[] = {glue({TX(89), Value((num(x_60047) - 0.3)), TX(10361), Value((num(x_60047) - 0.5)), TX(10362)}), Value(0.2), TX(129), Value(0.8)}; invoke(t133622, NM(117), SITE(82189), t133623, uint32_t(4)); }); });
}
}
(void)({ const Value t133624 = P15_60035; ({ const Value t133625[] = {({ const Value t133626[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133626, uint32_t(3)); }), TX(70)}; invoke(t133624, NM(116), SITE(82190), t133625, uint32_t(2)); }); });
(void)({ const Value t133627 = P15_60035; ({ const Value t133628[] = {({ const Value t133629[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133629, uint32_t(3)); }), Value(0.25), TX(152), Value(0.9)}; invoke(t133627, NM(117), SITE(82191), t133628, uint32_t(4)); }); });
(void)({ const Value t133630 = P15_60035; ({ const Value t133631[] = {({ const Value t133632[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133632, uint32_t(3)); }), TX(70)}; invoke(t133630, NM(116), SITE(82192), t133631, uint32_t(2)); }); });
(void)({ const Value t133633 = P15_60035; ({ const Value t133634[] = {({ const Value t133635[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133635, uint32_t(3)); }), Value(0.3), TX(152), Value(0.9)}; invoke(t133633, NM(117), SITE(82193), t133634, uint32_t(4)); }); });
(void)({ const Value t133636 = P15_60035; ({ const Value t133637[] = {({ const Value t133638[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133638, uint32_t(3)); }), TX(152)}; invoke(t133636, NM(116), SITE(82194), t133637, uint32_t(2)); }); });
(void)({ const Value t133639 = P15_60035; ({ const Value t133640[] = {({ const Value t133641[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133641, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133639, NM(117), SITE(82195), t133640, uint32_t(4)); }); });
(void)({ const Value t133642 = P15_60035; ({ const Value t133643[] = {TX(10363), Value(0.35), TX(70), Value(0.9)}; invoke(t133642, NM(117), SITE(82196), t133643, uint32_t(4)); }); });
(void)({ const Value t133644 = P15_60035; ({ const Value t133645[] = {TX(10364), TX(70)}; invoke(t133644, NM(116), SITE(82197), t133645, uint32_t(2)); }); });
(void)({ const Value t133646 = P15_60035; ({ const Value t133647[] = {({ const Value t133648[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133648, uint32_t(5)); }), TX(152)}; invoke(t133646, NM(116), SITE(82198), t133647, uint32_t(2)); }); });
(void)({ const Value t133649 = P15_60035; ({ const Value t133650[] = {({ const Value t133651[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133651, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133649, NM(117), SITE(82199), t133650, uint32_t(4)); }); });
(void)({ const Value t133652 = P15_60035; ({ const Value t133653[] = {({ const Value t133654[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box5_806, undefined, t133654, uint32_t(5)); }), TX(70)}; invoke(t133652, NM(116), SITE(82200), t133653, uint32_t(2)); }); });
(void)({ const Value t133655 = P15_60035; ({ const Value t133656[] = {({ const Value t133657[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t133657, uint32_t(5)); }), TX(116)}; invoke(t133655, NM(116), SITE(82201), t133656, uint32_t(2)); }); });
(void)({ const Value t133658 = P15_60035; ({ const Value t133659[] = {({ const Value t133660[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_805, undefined, t133660, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t133658, NM(116), SITE(82202), t133659, uint32_t(2)); }); });
Value G23_60038 = TX(10365);
(void)({ const Value t133661 = P15_60035; ({ const Value t133662[] = {G23_60038, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t133661, NM(127), SITE(82203), t133662, uint32_t(4)); }); });
(void)({ const Value t133663 = P15_60035; ({ const Value t133664[] = {G23_60038, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t133663, NM(117), SITE(82204), t133664, uint32_t(4)); }); });
(void)({ const Value t133665 = P15_60035; ({ const Value t133666[] = {TX(10366), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t133665, NM(116), SITE(82205), t133666, uint32_t(2)); }); });
(void)({ const Value t133667 = P15_60035; ({ const Value t133668[] = {TX(10366), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t133667, NM(127), SITE(82206), t133668, uint32_t(4)); }); });
(void)({ const Value t133669 = P15_60035; ({ const Value t133670[] = {({ const Value t133671[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133671, uint32_t(5)); }), TX(116)}; invoke(t133669, NM(116), SITE(82207), t133670, uint32_t(2)); }); });
(void)({ const Value t133672 = P15_60035; ({ const Value t133673[] = {({ const Value t133674[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133674, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133672, NM(117), SITE(82208), t133673, uint32_t(4)); }); });
(void)({ const Value t133675 = P15_60035; ({ const Value t133676[] = {({ const Value t133677[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133677, uint32_t(5)); }), TX(70)}; invoke(t133675, NM(116), SITE(82209), t133676, uint32_t(2)); }); });
(void)({ const Value t133678 = P15_60035; ({ const Value t133679[] = {({ const Value t133680[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133680, uint32_t(5)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t133678, NM(117), SITE(82210), t133679, uint32_t(4)); }); });
(void)({ const Value t133681 = P15_60035; ({ const Value t133682[] = {({ const Value t133683[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t133683, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t133681, NM(116), SITE(82211), t133682, uint32_t(2)); }); });
for (Walk t133684(listed({Value(28.6), Value(42.2)})); t133684.next();) { Value x_60048 = t133684.now();
(void)({ const Value t133685 = P15_60035; ({ const Value t133686[] = {({ const Value t133687[] = {x_60048, Value((-48.8)), Value(1.3)}; call(G.ell_805, undefined, t133687, uint32_t(3)); }), TX(152)}; invoke(t133685, NM(116), SITE(82212), t133686, uint32_t(2)); }); });
}
(void)({ const Value t133688[] = {P15_60035, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror_811, undefined, t133688, uint32_t(5)); });
return undefined;
}
// dash 32852
Value w9053(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60217 = c[0]; 
Value T6_60218 = TX(10581);
(void)({ const Value t134783 = P15_60217; ({ const Value t134784[] = {T6_60218, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t134783, NM(116), SITE(82650), t134784, uint32_t(2)); }); });
(void)({ const Value t134785 = P15_60217; ({ const Value t134786[] = {TX(10582), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t134785, NM(127), SITE(82651), t134786, uint32_t(4)); }); });
for (Walk t134787(listed({Value((-1.0)), Value(1.0)})); t134787.next();) { Value s2_60220 = t134787.now();
{
Value A3_60222 = f9054(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_60220);
(void)({ const Value t134788 = P15_60217; ({ const Value t134789[] = {glue({TX(89), ({ const Value t134790 = A3_60222; ({ const Value t134791[] = {TX(69)}; invoke(t134790, NM(17), SITE(82652), t134791, uint32_t(1)); }); }), TX(91)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134788, NM(116), SITE(82653), t134789, uint32_t(2)); }); });
(void)({ const Value t134792 = P15_60217; ({ const Value t134793[] = {glue({TX(89), element(A3_60222, 0.0), TX(69), element(A3_60222, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t134792, NM(117), SITE(82654), t134793, uint32_t(4)); }); });
}
}
for (Walk t134794(listed({Value((-1.0)), Value(1.0)})); t134794.next();) { Value s2_60226 = t134794.now();
{
Value d_60227 = glue({TX(89), Value((num(s2_60226) * 29.0)), TX(10583), Value((num(s2_60226) * 41.0)), TX(10358), Value((num(s2_60226) * 53.0)), TX(10584), Value((num(s2_60226) * 33.0)), TX(10585)});
(void)({ const Value t134795 = P15_60217; ({ const Value t134796[] = {d_60227, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t134795, NM(116), SITE(82655), t134796, uint32_t(2)); }); });
{
Value c2_60228 = get(P15_60217, NM(186), SITE(82656));
(void)({ const Value t134797 = c2_60228; invoke(t134797, NM(35), SITE(82657), nullptr, uint32_t(0)); });
(void)({ const Value t134798 = c2_60228; ({ const Value t134799[] = {({ const Value t134800[] = {d_60227}; construct(global(NM(274), SITE(82658)), t134800, uint32_t(1)); })}; invoke(t134798, NM(121), SITE(82659), t134799, uint32_t(1)); }); });
{ double y_60229 = (-62.0); double i_60230 = 0.0;
for (; (y_60229 < (-30.0)); (void)(y_60229 = (y_60229 + 1.1)), (i_60230 = (i_60230 + 1.0))) {
{ double x_60231 = (26.0 + (Jmod(i_60230, 2.0) * 0.8));
for (; (x_60231 < 55.0); (void)(x_60231 = (x_60231 + 1.6))) {
(void)({ const Value t134803 = P15_60217; ({ const Value t134804[] = {glue({TX(89), Value((num(s2_60226) * x_60231)), TX(1), Value(y_60229), TX(69), Value((num(s2_60226) * (x_60231 + 0.8))), TX(1), Value((y_60229 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t134803, NM(117), SITE(82660), t134804, uint32_t(4)); }); });
} }
} }
(void)({ const Value t134805 = c2_60228; invoke(t134805, NM(40), SITE(82661), nullptr, uint32_t(0)); });
}
(void)({ const Value t134806 = P15_60217; ({ const Value t134807[] = {d_60227, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t134806, NM(117), SITE(82662), t134807, uint32_t(4)); }); });
{ double r4_60232 = 0.0;
for (; (r4_60232 < 4.0); (r4_60232 = (r4_60232 + 1.0))) {
{ double k_60233 = 0.0;
for (; (k_60233 < 2.0); (k_60233 = (k_60233 + 1.0))) {
{
double x_60234 = (num(s2_60226) * ({ double t134810 = (33.4 + (r4_60232 * 1.5)); (t134810 + (k_60233 * 5.4)); })); double y_60235 = ((-35.4) - (r4_60232 * 4.2));
(void)({ const Value t134811 = P15_60217; ({ const Value t134812[] = {({ const Value t134813[] = {Value(x_60234), Value(y_60235), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134813, uint32_t(5)); }), TX(70)}; invoke(t134811, NM(116), SITE(82663), t134812, uint32_t(2)); }); });
(void)({ const Value t134814 = P15_60217; ({ const Value t134815[] = {({ const Value t134816[] = {Value(x_60234), Value(y_60235), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134816, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t134814, NM(117), SITE(82664), t134815, uint32_t(4)); }); });
(void)({ const Value t134817 = P15_60217; ({ const Value t134818[] = {({ const Value t134819[] = {Value(x_60234), Value((y_60235 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box5_806, undefined, t134819, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t134817, NM(116), SITE(82665), t134818, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t134820 = P15_60217; ({ const Value t134821[] = {({ const Value t134822[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134822, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t134820, NM(116), SITE(82666), t134821, uint32_t(2)); }); });
(void)({ const Value t134823 = P15_60217; ({ const Value t134824[] = {({ const Value t134825[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134825, uint32_t(5)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t134823, NM(117), SITE(82667), t134824, uint32_t(4)); }); });
(void)({ const Value t134826 = P15_60217; ({ const Value t134827[] = {({ const Value t134828[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134828, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134826, NM(127), SITE(82668), t134827, uint32_t(4)); }); });
for (Walk t134829(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t134829.next();) { const Value t134830 = listOf(t134829.now()); Value x_60236 = element(t134830, 0.0); Value y_60237 = element(t134830, 1.0);
{
(void)({ const Value t134831 = P15_60217; ({ const Value t134832[] = {({ const Value t134833[] = {x_60236, y_60237, Value(2.3)}; call(G.ell_805, undefined, t134833, uint32_t(3)); }), TX(70)}; invoke(t134831, NM(116), SITE(82669), t134832, uint32_t(2)); }); });
(void)({ const Value t134834 = P15_60217; ({ const Value t134835[] = {({ const Value t134836[] = {x_60236, y_60237, Value(2.2)}; call(G.ell_805, undefined, t134836, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t134834, NM(117), SITE(82670), t134835, uint32_t(4)); }); });
(void)({ const Value t134837 = P15_60217; ({ const Value t134838[] = {glue({TX(89), x_60236, TX(1), add(y_60237, Value(0.4)), TX(69), add(x_60236, Value(0.8)), TX(1), add(y_60237, Value(2.0))}), Value(0.4), TX(92), Value(0.9)}; invoke(t134837, NM(117), SITE(82671), t134838, uint32_t(4)); }); });
}
}
(void)({ const Value t134839 = P15_60217; ({ const Value t134840[] = {TX(10586), TX(152)}; invoke(t134839, NM(116), SITE(82672), t134840, uint32_t(2)); }); });
(void)({ const Value t134841 = P15_60217; ({ const Value t134842[] = {({ const Value t134843[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134843, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134841, NM(116), SITE(82673), t134842, uint32_t(2)); }); });
(void)({ const Value t134844 = P15_60217; ({ const Value t134845[] = {({ const Value t134846[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134846, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t134844, NM(127), SITE(82674), t134845, uint32_t(4)); }); });
Value H7_60219 = TX(10587);
(void)({ const Value t134847 = P15_60217; ({ const Value t134848[] = {H7_60219, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t134847, NM(116), SITE(82675), t134848, uint32_t(2)); }); });
(void)({ const Value t134849 = P15_60217; ({ const Value t134850[] = {H7_60219, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t134849, NM(127), SITE(82676), t134850, uint32_t(4)); }); });
(void)({ const Value t134851 = P15_60217; ({ const Value t134852[] = {TX(10588), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134851, NM(116), SITE(82677), t134852, uint32_t(2)); }); });
for (Walk t134853(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t134853.next();) { const Value t134854 = listOf(t134853.now()); Value x_60238 = element(t134854, 0.0); Value y_60239 = element(t134854, 1.0); Value r4_60240 = element(t134854, 2.0);
{
(void)({ const Value t134855 = P15_60217; ({ const Value t134856[] = {({ const Value t134857[] = {x_60238, y_60239, add(r4_60240, Value(0.7))}; call(G.ell_805, undefined, t134857, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t134855, NM(116), SITE(82678), t134856, uint32_t(2)); }); });
(void)({ const Value t134858 = P15_60217; ({ const Value t134859[] = {({ const Value t134860[] = {x_60238, y_60239, add(r4_60240, Value(0.2))}; call(G.ell_805, undefined, t134860, uint32_t(3)); }), TX(70)}; invoke(t134858, NM(116), SITE(82679), t134859, uint32_t(2)); }); });
}
}
for (Walk t134861(listed({Value((-1.0)), Value(1.0)})); t134861.next();) { Value s2_60241 = t134861.now();
{ double i_60242 = 0.0;
for (; (i_60242 < 3.0); (i_60242 = (i_60242 + 1.0))) {
{
double x_60243 = (num(s2_60241) * 31.8); double y_60244 = ((-23.8) - (i_60242 * 2.9));
(void)({ const Value t134863 = P15_60217; ({ const Value t134864[] = {({ const Value t134865[] = {Value(x_60243), Value(y_60244), Value(1.1)}; call(G.ell_805, undefined, t134865, uint32_t(3)); }), TX(152)}; invoke(t134863, NM(116), SITE(82680), t134864, uint32_t(2)); }); });
(void)({ const Value t134866 = P15_60217; ({ const Value t134867[] = {({ const Value t134868[] = {Value(x_60243), Value(y_60244), Value(1.1)}; call(G.ell_805, undefined, t134868, uint32_t(3)); }), Value(0.25), TX(70), Value(0.8)}; invoke(t134866, NM(117), SITE(82681), t134867, uint32_t(4)); }); });
(void)({ const Value t134869 = P15_60217; ({ const Value t134870[] = {glue({TX(89), Value(x_60243), TX(1), Value(y_60244), TX(69), Value((x_60243 + (num(s2_60241) * 0.5))), TX(1), Value((y_60244 + 1.7))}), Value(0.7), TX(116), Value(1.0)}; invoke(t134869, NM(117), SITE(82682), t134870, uint32_t(4)); }); });
}
} }
}
for (Walk t134871(listed({Value((-1.0)), Value(1.0)})); t134871.next();) { Value s2_60245 = t134871.now();
{
(void)({ const Value t134872 = P15_60217; ({ const Value t134873[] = {({ const Value t134874[] = {Value((num(s2_60245) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_805, undefined, t134874, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t134872, NM(116), SITE(82683), t134873, uint32_t(2)); }); });
(void)({ const Value t134875 = P15_60217; ({ const Value t134876[] = {({ const Value t134877[] = {Value((num(s2_60245) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_805, undefined, t134877, uint32_t(4)); }), TX(70)}; invoke(t134875, NM(116), SITE(82684), t134876, uint32_t(2)); }); });
{ double k_60246 = (-1.0);
for (; (k_60246 < 2.0); (k_60246 = (k_60246 + 1.0))) {
(void)({ const Value t134879 = P15_60217; ({ const Value t134880[] = {glue({TX(89), Value(((num(s2_60245) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_60246 * 1.1))), TX(69), Value(((num(s2_60245) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_60246 * 1.1)))}), Value(0.35), TX(129), Value(0.7)}; invoke(t134879, NM(117), SITE(82685), t134880, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 34405
Value w9107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60561 = c[0]; 
(void)({ const Value t137790[] = {P15_60561, Value(3.6), Value(25.0)}; call(G.stalks_751, undefined, t137790, uint32_t(3)); });
Value c2_60562 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t137791(listed({Value((-1.0)), Value(1.0)})); t137791.next();) { Value k_60564 = t137791.now();
(void)({ const Value t137792[] = {P15_60561, listed({listed({Value((num(k_60564) * 5.0)), Value(1.4)}), listed({Value((num(k_60564) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_60562}; call(G.spoke2_749, undefined, t137792, uint32_t(5)); });
}
(void)({ const Value t137793[] = {P15_60561, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60562}; call(G.spoke2_749, undefined, t137793, uint32_t(5)); });
(void)({ const Value t137794[] = {P15_60561, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60562}; call(G.spoke2_749, undefined, t137794, uint32_t(5)); });
(void)({ const Value t137795[] = {P15_60561, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t137795, uint32_t(4)); });
Value h4_60563 = ({ const Value t137796[] = {TX(11119)}; call(G.half_737, undefined, t137796, uint32_t(1)); });
(void)({ const Value t137797 = P15_60561; ({ const Value t137798[] = {h4_60563, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t137797, NM(127), SITE(83692), t137798, uint32_t(4)); }); });
(void)({ const Value t137799 = P15_60561; ({ const Value t137800[] = {h4_60563, Value(0.45), TX(70), Value(0.8)}; invoke(t137799, NM(117), SITE(83693), t137800, uint32_t(4)); }); });
(void)({ const Value t137801 = P15_60561; ({ const Value t137802[] = {({ const Value t137803[] = {TX(11120)}; call(G.arch_738, undefined, t137803, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t137801, NM(117), SITE(83694), t137802, uint32_t(4)); }); });
return undefined;
}
// draw 35341
Value w9180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60997 = c[0]; Value L5_60998 = c[1]; Value X_60999 = c[2]; 
const Value t139442 = listOf(({ const Value t139441[] = {P15_60997, L5_60998, X_60999, made(SHAPE(1479), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139441, uint32_t(4)); })); Value x_61000 = element(t139442, 0.0); Value y_61001 = element(t139442, 1.0);
(void)({ const Value t139443[] = {P15_60997, ({ const Value t139444[] = {Value((num(x_61000) * 0.5)), Value(0.0), Value((num(x_61000) * 0.38)), y_61001}; call(G.between_937, undefined, t139444, uint32_t(4)); }), Value(0.0), y_61001, Value(0.06)}; call(G.raise_929, undefined, t139443, uint32_t(5)); });
(void)({ const Value t139445[] = {P15_60997, ({ const Value t139446[] = {Value((num(x_61000) * 0.5)), Value(0.0), Value((num(x_61000) * 0.38)), y_61001}; call(G.two3_935, undefined, t139446, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139445, uint32_t(3)); });
(void)({ const Value t139447 = P15_60997; ({ const Value t139448[] = {({ const Value t139449[] = {Value(((-num(x_61000)) * 0.36)), Value((num(y_61001) - 1.5)), Value((num(x_61000) * 0.36)), add(y_61001, Value(2.0)), Value(0.8)}; call(G.box6_932, undefined, t139449, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t139447, NM(116), SITE(84224), t139448, uint32_t(3)); }); });
return undefined;
}
// draw 35440
Value w9191(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61066 = c[0]; Value L5_61067 = c[1]; Value X_61068 = c[2]; 

(void)({ const Value t139593[] = {P15_61066, glue({TX(89), ({ const Value t139594[] = {Value((num(({ const Value t139595[] = {Value(2.0)}; call(X_61068, undefined, t139595, uint32_t(1)); })) * 0.78))}; call(G.N3_922, undefined, t139594, uint32_t(1)); }), TX(11329), ({ const Value t139596[] = {Value((num(({ const Value t139597[] = {Value(9.0)}; call(X_61068, undefined, t139597, uint32_t(1)); })) * 0.66))}; call(G.N3_922, undefined, t139596, uint32_t(1)); }), TX(1), ({ const Value t139598[] = {Value((num(L5_61067) * 0.3))}; call(G.N3_922, undefined, t139598, uint32_t(1)); }), TX(67), ({ const Value t139599[] = {Value((num(({ const Value t139600[] = {Value((num(L5_61067) * 0.6))}; call(X_61068, undefined, t139600, uint32_t(1)); })) * 0.56))}; call(G.N3_922, undefined, t139599, uint32_t(1)); }), TX(1), ({ const Value t139601[] = {Value((num(L5_61067) * 0.5))}; call(G.N3_922, undefined, t139601, uint32_t(1)); }), TX(10139), ({ const Value t139602[] = {Value((num(L5_61067) - 26.0))}; call(G.N3_922, undefined, t139602, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_928, undefined, t139593, uint32_t(4)); });
(void)({ const Value t139603[] = {P15_61066, Value((num(({ const Value t139604[] = {Value(8.0)}; call(X_61068, undefined, t139604, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L5_61067, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139603, uint32_t(8)); });
(void)({ const Value t139605[] = {P15_61066, Value((num(({ const Value t139606[] = {Value(2.0)}; call(X_61068, undefined, t139606, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L5_61067) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1475), {Value((-6.0))})}; call(G.swell_923, undefined, t139605, uint32_t(8)); });
(void)({ const Value t139607 = P15_61066; ({ const Value t139608[] = {glue({TX(89), ({ const Value t139609[] = {Value((num(({ const Value t139610[] = {Value(2.0)}; call(X_61068, undefined, t139610, uint32_t(1)); })) * 0.62))}; call(G.N3_922, undefined, t139609, uint32_t(1)); }), TX(11329), ({ const Value t139611[] = {Value((num(({ const Value t139612[] = {Value(9.0)}; call(X_61068, undefined, t139612, uint32_t(1)); })) * 0.6))}; call(G.N3_922, undefined, t139611, uint32_t(1)); }), TX(1), ({ const Value t139613[] = {Value((num(L5_61067) * 0.3))}; call(G.N3_922, undefined, t139613, uint32_t(1)); }), TX(10751), ({ const Value t139614[] = {Value((num(L5_61067) * 0.5))}; call(G.N3_922, undefined, t139614, uint32_t(1)); }), TX(11330), ({ const Value t139615[] = {Value((num(L5_61067) - 24.0))}; call(G.N3_922, undefined, t139615, uint32_t(1)); }), TX(11331), ({ const Value t139616[] = {Value((num(L5_61067) - 14.0))}; call(G.N3_922, undefined, t139616, uint32_t(1)); }), TX(160), ({ const Value t139617[] = {Value((num(L5_61067) - 12.0))}; call(G.N3_922, undefined, t139617, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139607, NM(128), SITE(84239), t139608, uint32_t(4)); }); });
(void)({ const Value t139618[] = {P15_61066, Value(4.0), Value(7.0), Value(0.0), Value((num(L5_61067) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(1491), {Value(10.0)})}; call(G.swell_923, undefined, t139618, uint32_t(8)); });
(void)({ const Value t139619[] = {P15_61066, f9194(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_61068, L5_61067), made(SHAPE(1500), {Value(2.0), Value(0.25)})}; call(G.hole3_930, undefined, t139619, uint32_t(3)); });
{ double k_61081 = 1.0;
for (; (k_61081 < 5.0); (k_61081 = (k_61081 + 1.0))) {
{
double e_61082 = (k_61081 * 4.9); Value a2_61083 = glue({TX(10677), ({ const Value t139621[] = {Value(((num(L5_61067) - 47.0) - e_61082))}; call(G.N3_922, undefined, t139621, uint32_t(1)); }), TX(11332), ({ const Value t139622[] = {Value(((num(L5_61067) - 50.0) - e_61082))}; call(G.N3_922, undefined, t139622, uint32_t(1)); }), TX(67), ({ const Value t139623[] = {Value((34.0 + (k_61081 * 1.4)))}; call(G.N3_922, undefined, t139623, uint32_t(1)); }), TX(1), ({ const Value t139624[] = {Value(((num(L5_61067) - 61.0) - (e_61082 * 0.9)))}; call(G.N3_922, undefined, t139624, uint32_t(1)); })});
(void)({ const Value t139625 = P15_61066; ({ const Value t139626[] = {a2_61083, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t139625, NM(128), SITE(84240), t139626, uint32_t(4)); }); });
(void)({ const Value t139627 = P15_61066; ({ const Value t139628[] = {a2_61083, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t139627, NM(128), SITE(84241), t139628, uint32_t(4)); }); });
}
} }
(void)({ const Value t139629[] = {P15_61066, f9194(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_61068, L5_61067), made(SHAPE(1501), {Value(1.2)})}; call(G.hole3_930, undefined, t139629, uint32_t(3)); });
(void)({ Value t139630 = f9192(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_61068, L5_61067); f9196(t139630, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_61066); });
(void)({ Value t139631 = f9192(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_61068, L5_61067); f9196(t139631, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_61066); });
(void)({ Value t139634 = glue({TX(89), ({ const Value t139632[] = {Value((58.0 + 4.0))}; call(G.N3_922, undefined, t139632, uint32_t(1)); }), TX(1), ({ const Value t139633[] = {Value((num(L5_61067) - 33.0))}; call(G.N3_922, undefined, t139633, uint32_t(1)); }), TX(11333)}); f9196(t139634, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_61066); });
(void)({ Value t139635 = f9192(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_61068, L5_61067); f9196(t139635, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_61066); });
(void)({ Value t139636 = f9192(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_61068, L5_61067); f9196(t139636, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_61066); });
(void)({ Value t139637 = f9192(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_61068, L5_61067); f9196(t139637, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_61066); });
(void)({ Value t139638 = f9192(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_61068, L5_61067); f9196(t139638, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_61066); });
return undefined;
}
// function 35598
Value w9216(const Call& c) { (void)c;   const Value s2_61189 = c.fn->held_()[0];  Value i_61190 = c[0]; 
return ({ const Value t139868[] = {({ const Value t139869 = s2_61189; ({ const Value t139870[] = {i_61190, add(i_61190, Value(2.0))}; invoke(t139869, NM(74), SITE(84275), t139870, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(84274)), undefined, t139868, uint32_t(2)); });
}
// mix5 35609
Value w9220(const Call& c) { (void)c;     Value a2_61198 = c[0]; Value b_61199 = c[1]; Value t_61200 = c[2]; 
return add(a2_61198, Value(((num(b_61199) - num(a2_61198)) * num(t_61200))));
}
// function 35665
Value w9233(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61253 = c.fn->held_()[0];  const Value t139983 = listOf(c[0]); Value b_61254 = element(t139983, 0.0); Value h4_61255 = element(t139983, 1.0); Value c2_61256 = element(t139983, 2.0); 
return ({ Arr* t139984 = array(2); spread(t139984, ({ const Value t139985 = self; ({ const Value t139986[] = {b_61254, h4_61255, o_61253}; invoke(t139985, NM(81), SITE(84323), t139986, uint32_t(3)); }); })); t139984->push(c2_61256); Value{t139984}; });
}
// sail 35775
Value w9263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61391 = c[0]; Value b_61392 = c[1]; Value t140228 = c[2]; if (t140228.undef()) t140228 = TX(119); Value col_61393 = t140228; 
const Value t140230 = listOf(({ const Value t140229 = get(get(self, NM(779), SITE(84446)), NM(62), SITE(84447)); truthy(t140229) ? t140229 : listed({Value(9.0)}); })); Value wf_61394 = element(t140230, 0.0); double u_61395 = (num(add(element(get(get(self, NM(779), SITE(84448)), NM(191), SITE(84449)), 0.0), wf_61394)) - 0.5); Value fr_61396 = (truthy(get(get(self, NM(779), SITE(84452)), NM(386), SITE(84453))) ? element(get(get(self, NM(779), SITE(84450)), NM(386), SITE(84451)), 0.0) : Value(0.0)); double t_61397 = (num(b_61392) / ({ Value t140231 = element(get(get(self, NM(779), SITE(84454)), NM(13), SITE(84455)), 1.0); (num(t140231) - num(element(get(get(self, NM(779), SITE(84456)), NM(191), SITE(84457)), 1.0))); })); Value e_61398 = ({ const Value t140232 = self; ({ const Value t140233[] = {Value(t_61397), Value(1.0)}; invoke(t140232, NM(861), SITE(84458), t140233, uint32_t(2)); }); }); Value q2_61399 = listed({listed({Value((num(add(Value(u_61395), fr_61396)) - 4.0)), Value((num(({ const Value t140234 = self; ({ const Value t140235[] = {Value((num(add(Value(u_61395), fr_61396)) - 4.0))}; invoke(t140234, NM(13), SITE(84459), t140235, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_61395), fr_61396), a2_61391), Value((num(({ const Value t140236 = self; ({ const Value t140237[] = {add(add(Value(u_61395), fr_61396), a2_61391)}; invoke(t140236, NM(13), SITE(84460), t140237, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_61398, 0.0), fr_61396), Value(0.3)), element(e_61398, 1.0), Value(true)}), listed({Value((num(add(element(e_61398, 0.0), fr_61396)) - 4.0)), element(e_61398, 1.0), Value(true)})}); Value d_61400 = ({ const Value t140238 = self; ({ const Value t140239[] = {q2_61399}; invoke(t140238, NM(124), SITE(84461), t140239, uint32_t(1)); }); });
(void)({ const Value t140240 = get(self, NM(892), SITE(84462)); ({ const Value t140241[] = {d_61400, col_61393}; invoke(t140240, NM(116), SITE(84463), t140241, uint32_t(2)); }); });
(void)({ const Value t140242 = get(self, NM(892), SITE(84464)); ({ const Value t140243[] = {d_61400, Value((num(get(self, NM(103), SITE(84465))) * u_61395)), Value(({ Value t140244 = get(self, NM(103), SITE(84466)); (num(t140244) * num(add(Value(u_61395), a2_61391))); })), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t140242, NM(131), SITE(84467), t140243, uint32_t(4)); }); });
(void)({ const Value t140245 = get(self, NM(892), SITE(84468)); ({ const Value t140246[] = {d_61400, Value(0.35), TX(70), Value(0.8)}; invoke(t140245, NM(117), SITE(84469), t140246, uint32_t(4)); }); });
return undefined;
}
// door 36227
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61526 = c[0]; 
(void)({ const Value t140815 = D11_61526; ({ const Value t140816[] = {TX(11402), TX(70)}; invoke(t140815, NM(116), SITE(84760), t140816, uint32_t(2)); }); });
(void)({ const Value t140817 = D11_61526; ({ const Value t140818[] = {TX(11403), Value(0.7), TX(152), Value(0.85)}; invoke(t140817, NM(117), SITE(84761), t140818, uint32_t(4)); }); });
(void)({ const Value t140819 = D11_61526; ({ const Value t140820[] = {({ const Value t140821 = D11_61526; ({ const Value t140822[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140821, NM(488), SITE(84762), t140822, uint32_t(5)); }); }), TX(70)}; invoke(t140819, NM(116), SITE(84763), t140820, uint32_t(2)); }); });
(void)({ const Value t140823 = D11_61526; ({ const Value t140824[] = {({ const Value t140825 = D11_61526; ({ const Value t140826[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140825, NM(488), SITE(84764), t140826, uint32_t(5)); }); }), Value(0.5), TX(152), Value(0.85)}; invoke(t140823, NM(48), SITE(84765), t140824, uint32_t(4)); }); });
(void)({ const Value t140827 = D11_61526; ({ const Value t140828[] = {({ const Value t140829 = D11_61526; ({ const Value t140830[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t140829, NM(488), SITE(84766), t140830, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140827, NM(116), SITE(84767), t140828, uint32_t(4)); }); });
Value I2_61527 = TX(11404);
(void)({ const Value t140831 = D11_61526; ({ const Value t140832[] = {I2_61527, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t140831, NM(116), SITE(84768), t140832, uint32_t(2)); }); });
(void)({ const Value t140833 = D11_61526; ({ const Value t140834[] = {I2_61527, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140833, NM(127), SITE(84769), t140834, uint32_t(2)); }); });
(void)({ const Value t140835 = D11_61526; ({ const Value t140836[] = {TX(11405), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t140835, NM(116), SITE(84770), t140836, uint32_t(4)); }); });
(void)({ const Value t140837 = D11_61526; ({ const Value t140838[] = {TX(11406), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140837, NM(117), SITE(84771), t140838, uint32_t(5)); }); });
for (Walk t140839(listed({Value(18.0), Value(22.0), Value(26.0)})); t140839.next();) { Value b_61528 = t140839.now();
(void)({ const Value t140840 = D11_61526; ({ const Value t140841[] = {({ const Value t140842 = D11_61526; ({ const Value t140843[] = {b_61528, Value(20.6), add(b_61528, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t140842, NM(488), SITE(84772), t140843, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t140840, NM(116), SITE(84773), t140841, uint32_t(4)); }); });
}
(void)({ const Value t140844[] = {D11_61526, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_956, undefined, t140844, uint32_t(4)); });
return undefined;
}
// door 37166
Value w9349(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61708 = c[0]; 
Value I2_61709 = TX(11574);
(void)({ const Value t141978 = D11_61708; ({ const Value t141979[] = {I2_61709, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t141978, NM(116), SITE(85308), t141979, uint32_t(2)); }); });
(void)({ const Value t141980 = D11_61708; ({ const Value t141981[] = {I2_61709, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141980, NM(48), SITE(85309), t141981, uint32_t(4)); }); });
(void)({ const Value t141982 = D11_61708; ({ const Value t141983[] = {({ const Value t141984 = D11_61708; ({ const Value t141985[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t141984, NM(488), SITE(85310), t141985, uint32_t(5)); }); }), TX(70)}; invoke(t141982, NM(116), SITE(85311), t141983, uint32_t(2)); }); });
(void)({ const Value t141986 = D11_61708; ({ const Value t141987[] = {({ const Value t141988 = D11_61708; ({ const Value t141989[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t141988, NM(488), SITE(85312), t141989, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141986, NM(116), SITE(85313), t141987, uint32_t(4)); }); });
(void)({ const Value t141990 = D11_61708; ({ const Value t141991[] = {TX(11575), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t141990, NM(116), SITE(85314), t141991, uint32_t(4)); }); });
for (Walk t141992(listed({Value(34.0), Value(40.0), Value(46.0)})); t141992.next();) { Value b_61710 = t141992.now();
(void)({ const Value t141993 = D11_61708; ({ const Value t141994[] = {({ const Value t141995 = D11_61708; ({ const Value t141996[] = {b_61710, Value(31.4), add(b_61710, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t141995, NM(488), SITE(85315), t141996, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t141993, NM(116), SITE(85316), t141994, uint32_t(4)); }); });
}
(void)({ const Value t141997 = D11_61708; ({ const Value t141998[] = {TX(11576), Value(0.4), TX(70), Value(0.7)}; invoke(t141997, NM(117), SITE(85317), t141998, uint32_t(4)); }); });
(void)({ const Value t141999[] = {D11_61708, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_968, undefined, t141999, uint32_t(4)); });
return undefined;
}
// over 37504
Value w9366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61788 = c[0]; Value n3_61789 = c[1]; 
Value L5_61790 = ({ Value t142268; t142268 = ({ const Value t142270 = ({ Value t142269 = G.COWL_973; element(t142269, get(self, NM(1146), SITE(85460))); }); if (t142270.none()) goto L142267; element(t142270, n3_61789); }); L142267: t142268; });
if (!truthy(L5_61790)) {
return Value((-16.0));
}
double q2_61791 = ((({ double t142271 = (-num(x_61788)); (t142271 * num(get(self, NM(103), SITE(85461)))); }) + 60.0) / 3.0); double i_61792 = Jmax(0.0, Jmin((num(lengthOf(L5_61790, SITE(85462))) - 2.0), std::floor(q2_61791))); Value a2_61793 = element(L5_61790, i_61792); Value b_61794 = element(L5_61790, (i_61792 + 1.0)); double t_61795 = Jmax(0.0, Jmin(1.0, (q2_61791 - i_61792)));
return Value((num(add(a2_61793, Value(((num(b_61794) - num(a2_61793)) * t_61795)))) / 10.0));
}
// toFro 38346
Value w9409(const Call& c) { (void)c;     Value K2_61966 = c[0]; Value reach9_61967 = c[1]; Value speed_61968 = c[2]; Value t142557 = c[3]; if (t142557.undef()) t142557 = Value(0.0); Value ph_61969 = t142557; 
double T6_61970 = ((num(reach9_61967) * 2.0) / num(speed_61968)); double u_61971 = Jmod(num(add(Value((num(get(K2_61966, NM(507), SITE(85699))) / T6_61970)), ph_61969)), 2.0); double go4_61972 = ((u_61971 < 1.0) ? u_61971 : (2.0 - u_61971));
return made(SHAPE(1511), {Value((((go4_61972 - 0.5) * 2.0) * num(reach9_61967))), Value(((u_61971 < 1.0) ? 1.0 : (-1.0))), Value(((go4_61972 * num(reach9_61967)) * 2.0))});
}
// area 39300
Value w9477(const Call& c) { (void)c;   const Value c2_62218 = c.fn->held_()[0]; const Value X_62219 = c.fn->held_()[1]; const Value Y_62220 = c.fn->held_()[2]; const Value ink2_62216 = c.fn->held_()[3]; const Value x_62213 = c.fn->held_()[4]; const Value m3_62215 = c.fn->held_()[5]; const Value dir_62217 = c.fn->held_()[6]; const Value y_62214 = c.fn->held_()[7];  Value l_62223 = c[0]; Value f3_62224 = c[1]; Value t142980 = c[2]; if (t142980.undef()) t142980 = Value(true); Value s2_62225 = t142980; 
(void)({ const Value t142981 = c2_62218; invoke(t142981, NM(119), SITE(86074), nullptr, uint32_t(0)); });
(void)({ const Value t142982 = l_62223; ({ const Value t142983[] = {Value(function(w9478, "", 2, {c2_62218, X_62219, Y_62220, x_62213, m3_62215, dir_62217, y_62214}, 2))}; invoke(t142982, NM(21), SITE(86075), t142983, uint32_t(1)); }); });
(void)({ const Value t142984 = c2_62218; invoke(t142984, NM(277), SITE(86076), nullptr, uint32_t(0)); });
for (Walk t142985((truthy(({ const Value t142986 = global(NM(122), SITE(86077)); ({ const Value t142987[] = {f3_62224}; invoke(t142986, NM(773), SITE(86078), t142987, uint32_t(1)); }); })) ? f3_62224 : listed({f3_62224}))); t142985.next();) { Value q2_62229 = t142985.now();
{
(void)({ const Value t142988 = q2_62229; set(c2_62218, NM(27), t142988, SITE(86079)); t142988; });
(void)({ const Value t142989 = c2_62218; invoke(t142989, NM(204), SITE(86080), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62225)) {
{
(void)({ const Value t142990 = ink2_62216; set(c2_62218, NM(289), t142990, SITE(86081)); t142990; });
(void)({ const Value t142991 = c2_62218; invoke(t142991, NM(291), SITE(86082), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shape4 40218
Value w9561(const Call& c) { Globals& G = *now_; (void)c;     Value X_62762 = c[0]; Value z_62763 = c[1]; Value base11_62764 = c[2]; Value k_62765 = c[3]; Value sd_62766 = c[4]; Value w_62767 = c[5]; 
Value B14_62768 = ({ const Value t144375[] = {w_62767, X_62762}; call(G.far3_1114, undefined, t144375, uint32_t(2)); }); Value q2_62769 = ({ const Value t144376[] = {sd_62766, add(Value(1440.0), k_62765), Value((num(X_62762) / ((num(z_62763) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t144376, uint32_t(3)); }); double up6_62770 = Jmax(0.0, ((num(base11_62764) - G.LEVEL_1147) - 5.0));
if (less(z_62763, Value(62.0), 0)) {
return Value((num(base11_62764) - 0.5));
}
if (less(z_62763, Value(80.0), 0)) {
return Value((up6_62770 + ({ double t144377 = (G.LEVEL_1147 + 1.4); Jmax(t144377, (Jmin(num(base11_62764), (G.LEVEL_1147 + 5.0)) - 2.2)); })));
}
if (less(z_62763, B14_62768, 0)) {
return Value(((up6_62770 + G.LEVEL_1147) - 4.0));
}
if (less(z_62763, Value(1000.0), 0)) {
return Value(({ double t144378 = ((up6_62770 + G.LEVEL_1147) + 4.0); (t144378 + (0.4 * num(q2_62769))); }));
}
return Value(({ double t144382 = ({ double t144381 = ((up6_62770 + G.LEVEL_1147) + 7.0); (t144381 + ({ double t144380 = (less(z_62763, Value(3000.0), 1) ? 34.0 : 7.0); (t144380 * num(add(Value(0.5), ({ const Value t144379[] = {sd_62766, add(Value(1441.0), k_62765), Value((num(X_62762) / ((num(z_62763) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t144379, uint32_t(3)); })))); })); }); (t144382 + (2.0 * num(q2_62769))); }));
}
// mat5 40315
Value f9566(Value q2_62798, Value a2_62799, Value base11_62795, Value made5_62796, Value mixc18_62793, Value K2_62788, Value T6_62789, Value L5_62791, Value css12_62792, Value v_62794, Value c2_62790) { Globals& G = *now_; 
if (!truthy(get(q2_62798, NM(1113), SITE(87000)))) {
return ({ const Value t144497[] = {q2_62798, a2_62799}; call(base11_62795, undefined, t144497, uint32_t(2)); });
}
Value key7_62800 = ({ const Value t144498 = q2_62798; invoke(t144498, NM(17), SITE(87001), nullptr, uint32_t(0)); });
Box* g_62801 = box(({ const Value t144499 = made5_62796; ({ const Value t144500[] = {key7_62800}; invoke(t144499, NM(75), SITE(87002), t144500, uint32_t(1)); }); }));
if (!truthy(g_62801->v)) {
{
double k_62802 = ({ Value t144501 = element(q2_62798, 0.0); (num(t144501) / num(element(G.STONE_1148, 0.0))); }); Value b_62803 = ({ const Value t144502[] = {({ const Value t144503 = K2_62788; ({ const Value t144504[] = {get(T6_62789, NM(522), SITE(87003)), ({ const Value t144505 = L5_62791; ({ const Value t144506[] = {q2_62798}; invoke(t144505, NM(193), SITE(87004), t144506, uint32_t(1)); }); })}; invoke(t144503, NM(372), SITE(87005), t144504, uint32_t(2)); }); }), get(L5_62791, NM(104), SITE(87006)), Value((0.5 * (1.0 - num(get(L5_62791, NM(502), SITE(87007))))))}; call(mixc18_62793, undefined, t144502, uint32_t(3)); });
(void)(g_62801->v = ({ const Value t144507 = c2_62790; ({ const Value t144508[] = {Value(0.0), get(T6_62789, NM(8), SITE(87008)), Value(0.0), Value(({ Value t144509 = get(T6_62789, NM(8), SITE(87009)); (num(t144509) - (160.0 * num(get(T6_62789, NM(302), SITE(87010))))); }))}; invoke(t144507, NM(301), SITE(87011), t144508, uint32_t(4)); }); }));
(void)f9567(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_62801, css12_62792, mixc18_62793, b_62803, k_62802, v_62794);
(void)f9567(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_62801, css12_62792, mixc18_62793, b_62803, k_62802, v_62794);
(void)f9567(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_62801, css12_62792, mixc18_62793, b_62803, k_62802, v_62794);
(void)f9567(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_62801, css12_62792, mixc18_62793, b_62803, k_62802, v_62794);
(void)f9567(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_62801, css12_62792, mixc18_62793, b_62803, k_62802, v_62794);
(void)f9567(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_62801, css12_62792, mixc18_62793, b_62803, k_62802, v_62794);
(void)({ const Value t144510 = made5_62796; ({ const Value t144511[] = {key7_62800, g_62801->v}; invoke(t144510, NM(76), SITE(87012), t144511, uint32_t(2)); }); });
}
}
return g_62801->v;
}
Value w9566(const Call& c) { (void)c; const Value base11_62795 = c.fn->held_()[0]; const Value made5_62796 = c.fn->held_()[1]; const Value mixc18_62793 = c.fn->held_()[2]; const Value K2_62788 = c.fn->held_()[3]; const Value T6_62789 = c.fn->held_()[4]; const Value L5_62791 = c.fn->held_()[5]; const Value css12_62792 = c.fn->held_()[6]; const Value v_62794 = c.fn->held_()[7]; const Value c2_62790 = c.fn->held_()[8]; return Value(f9566(c[0], c[1], base11_62795, made5_62796, mixc18_62793, K2_62788, T6_62789, L5_62791, css12_62792, v_62794, c2_62790)); }
// vn 40953
Value w9624(const Call& c) { Globals& G = *now_; (void)c;     Value p_63124 = c[0]; 
return ({ const Value t145303[] = {Value(((num(p_63124) * 250.0) * 50.0)), TX(2884)}; call(G.dots_1192, undefined, t145303, uint32_t(2)); });
}
// german 41109
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value i_63169 = c[0]; 
if (equal(get(i_63169, NM(256), SITE(87567)), TX(525))) {
return ((Jmod(num(({ const Value t145361 = get(i_63169, NM(716), SITE(87569)); !t145361.none() ? t145361 : ({ const Value t145360 = get(i_63169, NM(516), SITE(87570)); truthy(t145360) ? t145360 : Value(0.0); }); })), 3.0) == 0.0) ? TX(176) : ({ const Value t145359 = ({ Value t145358 = G.AGE_1220; element(t145358, get(i_63169, NM(623), SITE(87568))); }); truthy(t145359) ? t145359 : TX(11658); }));
}
Value u_63170 = ({ const Value t145362[] = {({ const Value t145363 = get(i_63169, NM(516), SITE(87571)); truthy(t145363) ? t145363 : Value(0.0); }), Value(91.0)}; call(G.hash_268, undefined, t145362, uint32_t(2)); }); bool odd3_63171 = !(Jmod(num(({ const Value t145365 = get(i_63169, NM(716), SITE(87572)); !t145365.none() ? t145365 : ({ const Value t145364 = get(i_63169, NM(516), SITE(87573)); truthy(t145364) ? t145364 : Value(0.0); }); })), 2.0) == 0.0); Value t_63172 = ({ const Value t145366 = G.STREETS_1219; ({ const Value t145367[] = {get(i_63169, NM(623), SITE(87574))}; invoke(t145366, NM(84), SITE(87575), t145367, uint32_t(1)); }); }); Value l_63173 = ({ const Value t145368 = G.LOWLAND_1217; ({ const Value t145369[] = {get(i_63169, NM(623), SITE(87576))}; invoke(t145368, NM(84), SITE(87577), t145369, uint32_t(1)); }); });
if (odd3_63171) {
return (truthy(({ const bool t145370 = less(u_63170, Value(0.85), 0); t145370 ? Value(t145370) : get(i_63169, NM(177), SITE(87578)); })) ? TX(533) : TX(2));
}
double c2_63174 = (truthy(({ const Value t145373 = t_63172; truthy(t145373) ? t145373 : ({ const Value t145371 = G.STEEP_1218; ({ const Value t145372[] = {get(i_63169, NM(623), SITE(87579))}; invoke(t145371, NM(84), SITE(87580), t145372, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_63173) ? 0.7 : 0.35)); double f3_63175 = (truthy(c2_63174) ? (truthy(l_63173) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t145374 = less(u_63170, Value(f3_63175), 0); t145374 ? Value(t145374) : get(i_63169, NM(177), SITE(87581)); })) ? TX(534) : (less(u_63170, Value((f3_63175 + c2_63174)), 0) ? TX(524) : TX(2)));
}
// postbox 43198
Value w9864(const Call& c) { (void)c;     Value K2_64255 = c[0]; Value q2_64256 = c[1]; Value T6_64257 = c[2]; 
const Value t148510 = K2_64255; needObject(t148510); Value c2_64258 = get(t148510, NM(186), SITE(89735)); const Value t148511 = T6_64257; needObject(t148511); Value x_64259 = get(t148511, NM(7), SITE(89736)); Value y_64260 = get(t148511, NM(8), SITE(89737)); Value m3_64261 = get(t148511, NM(302), SITE(89738));
(void)({ const Value t148514 = ({ const Value t148512 = T6_64257; ({ const Value t148513[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t148512, NM(204), SITE(89739), t148513, uint32_t(1)); }); }); set(c2_64258, NM(27), t148514, SITE(89740)); t148514; });
(void)({ const Value t148515 = get(T6_64257, NM(190), SITE(89741)); set(c2_64258, NM(289), t148515, SITE(89742)); t148515; });
(void)({ const double t148516 = 0.9; set(c2_64258, NM(290), Value(t148516), SITE(89743)); t148516; });
(void)({ const Value t148517 = c2_64258; invoke(t148517, NM(119), SITE(89744), nullptr, uint32_t(0)); });
(void)({ const Value t148518 = c2_64258; ({ const Value t148519[] = {Value((num(x_64259) - (0.3 * num(m3_64261)))), Value((num(y_64260) - (1.5 * num(m3_64261)))), Value((0.6 * num(m3_64261))), Value((0.8 * num(m3_64261)))}; invoke(t148518, NM(120), SITE(89745), t148519, uint32_t(4)); }); });
(void)({ const Value t148520 = c2_64258; invoke(t148520, NM(204), SITE(89746), nullptr, uint32_t(0)); });
(void)({ const Value t148521 = c2_64258; invoke(t148521, NM(291), SITE(89747), nullptr, uint32_t(0)); });
(void)({ const Value t148522 = c2_64258; invoke(t148522, NM(119), SITE(89748), nullptr, uint32_t(0)); });
(void)({ const Value t148523 = c2_64258; ({ const Value t148524[] = {x_64259, Value((num(y_64260) - (0.7 * num(m3_64261))))}; invoke(t148523, NM(326), SITE(89749), t148524, uint32_t(2)); }); });
(void)({ const Value t148525 = c2_64258; ({ const Value t148526[] = {x_64259, y_64260}; invoke(t148525, NM(276), SITE(89750), t148526, uint32_t(2)); }); });
(void)({ const Value t148527 = c2_64258; ({ const Value t148528[] = {Value((num(x_64259) - (0.2 * num(m3_64261)))), Value((num(y_64260) - (1.32 * num(m3_64261))))}; invoke(t148527, NM(326), SITE(89751), t148528, uint32_t(2)); }); });
(void)({ const Value t148529 = c2_64258; ({ const Value t148530[] = {add(x_64259, Value((0.2 * num(m3_64261)))), Value((num(y_64260) - (1.32 * num(m3_64261))))}; invoke(t148529, NM(276), SITE(89752), t148530, uint32_t(2)); }); });
(void)({ const Value t148531 = c2_64258; invoke(t148531, NM(291), SITE(89753), nullptr, uint32_t(0)); });
if (less(m3_64261, Value(5.0), 1)) {
{
(void)({ const Value t148534 = ({ const Value t148532 = T6_64257; ({ const Value t148533[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t148532, NM(204), SITE(89754), t148533, uint32_t(1)); }); }); set(c2_64258, NM(27), t148534, SITE(89755)); t148534; });
(void)({ const Value t148535 = c2_64258; ({ const Value t148536[] = {Value((num(x_64259) - (0.16 * num(m3_64261)))), Value((num(y_64260) - (1.14 * num(m3_64261)))), Value((0.32 * num(m3_64261))), Value((0.22 * num(m3_64261)))}; invoke(t148535, NM(46), SITE(89756), t148536, uint32_t(4)); }); });
}
}
(void)({ const Value t148537 = K2_64255; ({ const Value t148538[] = {add(get(q2_64256, NM(103), SITE(89757)), Value(1.1)), get(q2_64256, NM(522), SITE(89758)), ({ Obj* t148539 = object(3); copyInto(t148539, ({ const Value t148540 = K2_64255; ({ const Value t148541[] = {get(q2_64256, NM(532), SITE(89759))}; invoke(t148540, NM(578), SITE(89760), t148541, uint32_t(1)); }); })); t148539->put(NM(370), Value((-1.0))); t148539->put(NM(361), TX(490)); Value{t148539}; })}; invoke(t148537, NM(579), SITE(89761), t148538, uint32_t(3)); }); });
return undefined;
}
// wake2 43699
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64409 = c[0]; Value P15_64410 = c[1]; Value a2_64411 = c[2]; Value len3_64412 = c[3]; Value t148973 = c[4]; if (t148973.undef()) t148973 = Value(0.9); Value w_64413 = t148973; 
(void)({ const Value t148974 = P15_64410; ({ const Value t148975[] = {listed({listed({listed({a2_64411, Value(0.1)}), listed({Value((num(a2_64411) - num(len3_64412))), Value((-0.2))})}), listed({listed({Value((num(a2_64411) - (num(len3_64412) * 0.1))), Value((-0.35))}), listed({Value((num(a2_64411) - (num(len3_64412) * 0.8))), Value((-0.6))})})}), ({ const Value t148976 = K2_64409; ({ const Value t148977[] = {({ const Value t148978 = K2_64409; ({ const Value t148979[] = {get(get(K2_64409, NM(207), SITE(90101)), NM(49), SITE(90102)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_64409, NM(207), SITE(90103)), NM(502), SITE(90104)))))}; invoke(t148978, NM(480), SITE(90105), t148979, uint32_t(3)); }); }), Value(0.4)}; invoke(t148976, NM(479), SITE(90106), t148977, uint32_t(2)); }); }), w_64413}; invoke(t148974, NM(210), SITE(90107), t148975, uint32_t(3)); }); });
return undefined;
}
// top3 44336
double f9923(Value a2_64788) { 
return (52.0 + (10.0 * std::cos((num(a2_64788) / 120.0))));
}
// manor 44509
Value w9937(const Call& c) { (void)c;     Value K2_64896 = c[0]; Value i_64897 = c[1]; Value T6_64898 = c[2]; 
Value P15_64899 = f419(K2_64896, T6_64898, made(SHAPE(1523), {Value(1.0)})); Value wall6_64900 = ({ Value t150435 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t150435, double(i32((num(({ const Value t150433 = T6_64898; ({ const Value t150434[] = {Value(1.0)}; invoke(t150433, NM(61), SITE(90969), t150434, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150436 = P15_64899; ({ const Value t150437[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall6_64900, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t150436, NM(282), SITE(90970), t150437, uint32_t(8)); }); });
(void)({ const Value t150438 = P15_64899; ({ const Value t150439[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_64897, NM(516), SITE(90971)), made(SHAPE(1561), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t150438, NM(495), SITE(90972), t150439, uint32_t(10)); }); });
(void)({ const Value t150440 = P15_64899; ({ const Value t150441[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall6_64900}; invoke(t150440, NM(488), SITE(90973), t150441, uint32_t(5)); }); });
(void)({ const Value t150442 = P15_64899; ({ const Value t150443[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t150442, NM(487), SITE(90974), t150443, uint32_t(2)); }); });
{ double e_64901 = 0.0;
for (; (e_64901 < 5.0); (e_64901 = (e_64901 + 1.0))) {
(void)({ const Value t150445 = P15_64899; ({ const Value t150446[] = {Value(((-6.9) + (e_64901 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t150445, NM(488), SITE(90975), t150446, uint32_t(5)); }); });
} }
(void)({ const Value t150447 = P15_64899; ({ const Value t150448[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_64897, NM(516), SITE(90976)), Value(1.0))}; invoke(t150447, NM(495), SITE(90977), t150448, uint32_t(9)); }); });
(void)({ const Value t150449 = P15_64899; ({ const Value t150450[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t150449, NM(488), SITE(90978), t150450, uint32_t(5)); }); });
(void)({ const Value t150451 = P15_64899; ({ const Value t150452[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t150451, NM(349), SITE(90979), t150452, uint32_t(4)); }); });
for (Walk t150453(listed({Value((-16.0)), Value(14.0)})); t150453.next();) { Value a2_64902 = t150453.now();
(void)({ const Value t150454 = P15_64899; ({ const Value t150455[] = {a2_64902, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t150454, NM(488), SITE(90980), t150455, uint32_t(5)); }); });
}
(void)({ const Value t150456 = P15_64899; ({ const Value t150457[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(225), Value(2.0)}; invoke(t150456, NM(500), SITE(90981), t150457, uint32_t(5)); }); });
(void)({ const Value t150458 = P15_64899; ({ const Value t150459[] = {Value(38.0), Value(0.0), Value(21.0), TX(225), Value(4.0)}; invoke(t150458, NM(500), SITE(90982), t150459, uint32_t(5)); }); });
(void)({ const Value t150460 = P15_64899; ({ const Value t150461[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(225), Value(5.0)}; invoke(t150460, NM(500), SITE(90983), t150461, uint32_t(5)); }); });
(void)({ const Value t150462 = P15_64899; ({ const Value t150463[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t150462, NM(493), SITE(90984), t150463, uint32_t(3)); }); });
if (less(get(T6_64898, NM(302), SITE(90985)), Value(1.2), 1)) {
(void)({ const Value t150464 = P15_64899; ({ const Value t150465[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K2_64896, NM(559), SITE(90986)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t150464, NM(490), SITE(90987), t150465, uint32_t(5)); }); });
}
return undefined;
}
// species 45912
Value w10064(const Call& c) { (void)c;     Value r4_65613 = c[0]; 
return (less(r4_65613, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : (less(r4_65613, Value(0.7), 0) ? listed({TX(1982), Value(12.0), Value(18.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// function 46840
Value w10130(const Call& c) { (void)c;     Value a2_65971 = c[0]; 
return listed({listed({a2_65971, Value(2.9)}), listed({a2_65971, Value(3.9)})});
}
// plough 46899
Value w10134(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66003 = c[0]; Value q2_66004 = c[1]; Value T6_66005 = c[2]; 
Value doy_66006 = ({ const Value t153208[] = {K2_66003}; call(G.doyOf_1039, undefined, t153208, uint32_t(1)); }); bool on14_66007 = ((less(doy_66006, Value(250.0), 1) && less(doy_66006, Value(330.0), 0)) || (less(doy_66006, Value(66.0), 1) && less(doy_66006, Value(118.0), 0))); Value g_66008 = ({ const Value t153209[] = {K2_66003, Value(80.0), Value(2.0), Value((num(({ const Value t153210 = T6_66005; ({ const Value t153211[] = {Value(1.0)}; invoke(t153210, NM(61), SITE(92700), t153211, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153209, uint32_t(4)); }); Value X_66009 = ((on14_66007 && less(get(get(K2_66003, NM(504), SITE(92704)), NM(729), SITE(92705)), Value(0.4), 0)) ? ({ Value t153212 = get(q2_66004, NM(103), SITE(92701)); add(t153212, get(g_66008, NM(7), SITE(92702))); }) : get(q2_66004, NM(103), SITE(92703))); Value d_66010 = get(g_66008, NM(370), SITE(92706));
(void)({ const Value t153213 = K2_66003; ({ const Value t153214[] = {made(SHAPE(1548), {TX(180), X_66009, d_66010, Value((on14_66007 ? 2.0 : 0.0)), Value(4.6), ({ Value t153215 = listed({TX(1419), TX(11772), TX(11773)}); element(t153215, Jmod(std::fabs(num(get(q2_66004, NM(532), SITE(92707)))), 3.0)); }), get(g_66008, NM(762), SITE(92708)), Value(less(get(get(K2_66003, NM(207), SITE(92709)), NM(577), SITE(92710)), Value(1.0), 1))}), get(q2_66004, NM(522), SITE(92711)), get(T6_66005, NM(1567), SITE(92712))}; invoke(t153213, NM(1604), SITE(92713), t153214, uint32_t(3)); }); });
const Value t153218 = listOf(({ const Value t153216 = T6_66005; ({ const Value t153217[] = {Value((num(X_66009) - (num(d_66010) * 3.4)))}; invoke(t153216, NM(81), SITE(92714), t153217, uint32_t(1)); }); })); Value x_66011 = element(t153218, 0.0); Value y_66012 = element(t153218, 1.0); Value P15_66013 = ({ Value t153220 = ({ Obj* t153219 = object(3); copyInto(t153219, T6_66005); t153219->put(NM(7), x_66011); t153219->put(NM(8), y_66012); Value{t153219}; }); f419(K2_66003, t153220, made(SHAPE(273), {d_66010})); });
(void)({ const Value t153221 = P15_66013; ({ const Value t153222[] = {({ Arr* t153223 = array(3); t153223->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t153223->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t153223, ({ const Value t153224 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153225[] = {Value(function(w10135, "", 1, {}, 2))}; invoke(t153224, NM(16), SITE(92715), t153225, uint32_t(1)); }); })); Value{t153223}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t153221, NM(210), SITE(92716), t153222, uint32_t(3)); }); });
if ((on14_66007 && less(get(get(K2_66003, NM(207), SITE(92717)), NM(577), SITE(92718)), Value((-2.0)), 1))) {
{
const Value t153226 = K2_66003; needObject(t153226); Value c2_66015 = get(t153226, NM(186), SITE(92719));
(void)({ const Value t153227 = c2_66015; invoke(t153227, NM(119), SITE(92720), nullptr, uint32_t(0)); });
{ double e_66016 = 0.0;
for (; (e_66016 < 11.0); (e_66016 = (e_66016 + 1.0))) {
(void)({ const Value t153229 = K2_66003; ({ const Value t153230[] = {c2_66015, ({ const Value t153231 = P15_66013; ({ const Value t153232[] = {Value(({ double t153234 = ((-4.0) - (1.5 * e_66016)); (t153234 + (1.4 * std::sin(({ double t153233 = (num(get(K2_66003, NM(507), SITE(92721))) * 0.9); (t153233 + (e_66016 * 2.0)); })))); }))}; invoke(t153231, NM(481), SITE(92722), t153232, uint32_t(1)); }); }), ({ const Value t153235 = P15_66013; ({ const Value t153236[] = {Value(({ double t153239 = (1.4 + (1.6 * num(({ const Value t153237[] = {get(q2_66004, NM(532), SITE(92723)), Value(e_66016)}; call(G.hash_268, undefined, t153237, uint32_t(2)); })))); (t153239 + (0.8 * std::sin(({ double t153238 = (num(get(K2_66003, NM(507), SITE(92724))) * 1.3); (t153238 + e_66016); })))); }))}; invoke(t153235, NM(485), SITE(92725), t153236, uint32_t(1)); }); }), Value((0.5 * num(get(T6_66005, NM(302), SITE(92726))))), Value(({ double t153240 = (num(get(K2_66003, NM(507), SITE(92727))) * 19.0); (t153240 + (e_66016 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t153229, NM(1612), SITE(92728), t153230, uint32_t(8)); }); });
} }
(void)({ const Value t153245 = ({ const Value t153241 = K2_66003; ({ const Value t153242[] = {({ const Value t153243 = K2_66003; ({ const Value t153244[] = {get(get(K2_66003, NM(207), SITE(92729)), NM(49), SITE(92730)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_66003, NM(207), SITE(92731)), NM(502), SITE(92732)))))}; invoke(t153243, NM(480), SITE(92733), t153244, uint32_t(3)); }); })}; invoke(t153241, NM(479), SITE(92734), t153242, uint32_t(1)); }); }); set(c2_66015, NM(289), t153245, SITE(92735)); t153245; });
(void)({ const double t153246 = 1.1; set(c2_66015, NM(290), Value(t153246), SITE(92736)); t153246; });
(void)({ const Value t153247 = c2_66015; invoke(t153247, NM(291), SITE(92737), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// high 49712
Value w10324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66831 = c[0]; 
return add(({ const Value t154886 = self; ({ const Value t154887[] = {get(get(self, NM(81), SITE(93774)), NM(892), SITE(93775)), X_66831}; invoke(t154886, NM(2954), SITE(93776), t154887, uint32_t(2)); }); }), Value(0.12));
}
// meadow 50216
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67101 = c[0]; Value l_67102 = c[1]; 
double u_67103 = (truthy(({ const Value t155284 = element(l_67102, 0.0); truthy(t155284) ? t155284 : element(l_67102, 2.0); })) ? ({ Value t155283 = ({ const Value t155278[] = {Value(({ Value t155280 = element(c2_67101, 1.0); (num(t155280) - ({ Value t155279 = element(c2_67101, 0.0); Jmax(num(t155279), num(element(c2_67101, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_267, undefined, t155278, uint32_t(3)); }); (num(t155283) * num(({ const Value t155281[] = {Value(({ Value t155282 = element(c2_67101, 1.0); (num(t155282) - num(element(c2_67101, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_267, undefined, t155281, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_67103)) {
return c2_67101;
}
double m3_67104 = ({ double t155286 = (0.5 * num(element(l_67102, 1.0))); (t155286 * (1.0 - num(({ const Value t155285[] = {element(c2_67101, 1.0), Value(84.0), Value(120.0)}; call(G.ease_267, undefined, t155285, uint32_t(3)); })))); });
return listed({Value(({ Value t155287 = element(c2_67101, 0.0); (num(t155287) * (1.0 + (u_67103 * num(add(element(l_67102, 0.0), Value(m3_67104)))))); })), Value(({ Value t155288 = element(c2_67101, 1.0); (num(t155288) * (1.0 + (u_67103 * num(add(element(l_67102, 1.0), Value(m3_67104)))))); })), Value(({ Value t155289 = element(c2_67101, 2.0); (num(t155289) * (1.0 + (u_67103 * num(add(element(l_67102, 2.0), Value((0.8 * m3_67104))))))); }))});
}
// hairOf 50424
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value look7_67167 = c[0]; Value id_67168 = c[1]; 
return ({ const Value t155358[] = {((equal(look7_67167, TX(487)) || equal(look7_67167, TX(527))) ? G.DARK7_1639 : G.HAIR2_1633), id_67168, Value(3.0)}; call(G.of_1631, undefined, t155358, uint32_t(3)); });
}
// posed 50678
Value w10410(const Call& c) { Globals& G = *now_; (void)c;     Value k_67214 = c[0]; Value t155439 = c[1]; if (t155439.undef()) t155439 = Value(0.0); Value turn8_67215 = t155439; 
Value R6_67216 = element(G.RIDER_1660, k_67214); double n3_67217 = (truthy(get(R6_67216, NM(820), SITE(94151))) ? ({ double t155443 = ({ double t155442 = ({ double t155441 = Jround(({ double t155440 = (num(turn8_67215) / G.TAU13_1624); (t155440 * G.STEPS2_1662); })); Jmod(t155441, G.STEPS2_1662); }); (t155442 + G.STEPS2_1662); }); Jmod(t155443, G.STEPS2_1662); }) : 0.0);
return ({ const Value t155445 = G.RODE_1661; const Value t155446 = add(k_67214, Value(n3_67217)); Value t155444 = element(t155445, t155446); if (t155444.none()) { t155444 = ({ const Value t155447 = Value(function(w10411, "", 0, {Value(n3_67217), R6_67216}, 2)); call(t155447, undefined, nullptr, uint32_t(0)); }); put(t155445, t155446, t155444); } t155444; });
}
// caravan 50821
Value w10432(const Call& c) { Globals& G = *now_; (void)c;     Value r4_67268 = c[0]; 
return listed({({ Value t155543 = G.CARS_1682; element(t155543, (truthy(({ const Value t155541 = r4_67268; ({ const Value t155542[] = {TX(186)}; invoke(t155541, NM(201), SITE(94200), t155542, uint32_t(1)); }); })) ? TX(186) : TX(187))); }), ({ Value t155546 = G.TOW_1683; element(t155546, (truthy(({ const Value t155544 = r4_67268; ({ const Value t155545[] = {TX(189)}; invoke(t155544, NM(202), SITE(94201), t155545, uint32_t(1)); }); })) ? TX(188) : TX(185))); })});
}
// rvtow 50821
Value w10433(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1682, NM(2562), SITE(94202)), get(G.TOW_1683, NM(2965), SITE(94203))});
}
// function 53514
Value w10663(const Call& c) { (void)c;   const Value e_68299 = c.fn->held_()[0];  Value x_68309 = c[0]; 
return Value(!equal(x_68309, e_68299));
}
// out 53757
Value w10687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_68427 = c[0]; Value t158405 = c[1]; if (t158405.undef()) t158405 = get(get(self, NM(807), SITE(97045)), NM(707), SITE(97046)); Value q2_68428 = t158405; 
double e_68429 = ({ Value t158406 = get(q2_68428, NM(1430), SITE(97047)); (num(t158406) / G.LANE_288); }); double n3_68430 = (num(get(q2_68428, NM(126), SITE(97048))) - 1.0);
return (less(y_68427, Value(n3_68430), 2) ? y_68427 : Value((less(y_68427, Value(((n3_68430 + 1.0) + e_68429)), 3) ? (num(y_68427) - e_68429) : (num(add(y_68427, Value((e_68429 * n3_68430)))) / (1.0 + e_68429)))));
}
// word 53903
Value w10694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_68462 = c[0]; Value t158587 = c[1]; if (t158587.undef()) t158587 = TX(9); Value right3_68463 = t158587; 
if (((({ Value t158588 = get(self, NM(1291), SITE(97228)); !equal(t158588, ({ 0.0; undefined; })); }) && (({ Value t158589 = get(get(self, NM(807), SITE(97229)), NM(507), SITE(97230)); (num(t158589) - num(get(self, NM(1291), SITE(97231)))); }) < 2.0)) && ({ Value t158590 = get(get(self, NM(807), SITE(97232)), NM(507), SITE(97233)); less(t158590, get(self, NM(1291), SITE(97234)), 3); }))) {
return listed({TX(11844), TX(2)});
}
if (((({ Value t158591 = get(get(self, NM(807), SITE(97235)), NM(507), SITE(97236)); (num(t158591) - num(get(self, NM(2059), SITE(97237)))); }) < 2.0) && ({ Value t158592 = get(get(self, NM(807), SITE(97238)), NM(507), SITE(97239)); less(t158592, get(self, NM(2059), SITE(97240)), 3); }))) {
return listed({TX(11845), TX(2)});
}
if (!truthy(get(self, NM(220), SITE(97241)))) {
return null;
}
{
Value T6_68464 = get(self, NM(807), SITE(97242)); Value E2_68465 = (truthy(({ const Value t158596 = ({ const Value t158595 = get(self, NM(459), SITE(97246)); !truthy(t158595) ? t158595 : Value(!truthy(get(self, NM(2077), SITE(97247)))); }); !truthy(t158596) ? t158596 : Value(!truthy(get(self, NM(1892), SITE(97248)))); })) ? ({ const Value t158593 = self; ({ const Value t158594[] = {get(T6_68464, NM(103), SITE(97243)), Value(Jmax(12.0, (Jmax(0.0, num(get(T6_68464, NM(296), SITE(97244)))) * 4.2)))}; invoke(t158593, NM(101), SITE(97245), t158594, uint32_t(2)); }); }) : null);
if (truthy(E2_68465)) {
return ((less(get(E2_68465, NM(473), SITE(97249)), Value(1.5), 0) && (std::fabs(num(get(T6_68464, NM(296), SITE(97250)))) < 1.5)) ? listed({TX(11846), TX(5299)}) : listed({TX(11847), TX(3031)}));
}
}
if (truthy(({ const Value t158598 = get(self, NM(3030), SITE(97251)); !truthy(t158598) ? t158598 : Value((({ Value t158597 = get(get(self, NM(807), SITE(97252)), NM(507), SITE(97253)); (num(t158597) - num(get(self, NM(2396), SITE(97254)))); }) < 0.5)); }))) {
return listed({glue({TX(11848), (truthy(right3_68463) ? glue({TX(3641), right3_68463}) : TX(11849))}), TX(5299)});
}
if (truthy(get(self, NM(629), SITE(97255)))) {
return listed({glue({TX(11850)}), TX(3031)});
}
if ((!equal(get(self, NM(146), SITE(97256)), null) && less(get(self, NM(146), SITE(97257)), Value(0.0), 1))) {
return listed({glue({TX(11851), ({ const Value t158599[] = {get(self, NM(146), SITE(97258))}; call(far8_68462, undefined, t158599, uint32_t(1)); }), TX(11852), (truthy(right3_68463) ? glue({TX(3641), right3_68463}) : TX(11849))}), (equal(get(self, NM(152), SITE(97259)), null) ? TX(5299) : TX(3031))});
}
return null;
}
// wait 57433
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value t_70190 = c[0]; 
return made(SHAPE(1705), {Value((0.03 * num(({ const Value t163468[] = {Value((num(t_70190) * 0.5))}; call(G.sin4_1932, undefined, t163468, uint32_t(1)); })))), Value((0.03 * num(({ const Value t163469[] = {Value((num(t_70190) * 0.35))}; call(G.sin4_1932, undefined, t163469, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1946, Value((0.12 * num(({ const Value t163470[] = {Value((num(t_70190) * 0.4))}; call(G.sin4_1932, undefined, t163470, uint32_t(1)); }))))});
}
// twist 57530
Value w11036(const Call& c) { Globals& G = *now_; (void)c;     Value t_70252 = c[0]; 
double b_70253 = (num(t_70252) * 6.0);
return made(SHAPE(1722), {Value(0.84), Value((0.05 * num(({ const Value t163577[] = {Value(b_70253)}; call(G.sin4_1932, undefined, t163577, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t163578[] = {Value(b_70253)}; call(G.sin4_1932, undefined, t163578, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t163579[] = {Value(b_70253)}; call(G.sin4_1932, undefined, t163579, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t163580[] = {Value(b_70253)}; call(G.sin4_1932, undefined, t163580, uint32_t(1)); })))))})})});
}
// itch 57616
Value w11092(const Call& c) { Globals& G = *now_; (void)c;     Value t_70313 = c[0]; 
return made(SHAPE(1741), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t163684[] = {Value((num(t_70313) * 12.0))}; call(G.sin4_1932, undefined, t163684, uint32_t(1)); })))))}), G.E_1946, Value(1.0)});
}
// STRIDE 58748
Value w11132(const Call& c) { Globals& G = *now_; (void)c;     Value name_70418 = c[0]; Value run9_70419 = c[1]; Value t163877 = c[2]; if (t163877.undef()) t163877 = Value(1.0); Value k_70420 = t163877; 
Value q2_70421 = element(G.KIN2_1985, name_70418);
if (!truthy(q2_70421)) {
return Value((truthy(element(G.GO_1990, name_70418)) ? (num(({ const Value t163878 = G.GO_1990; const Value t163879 = element(t163878, name_70418); ({ const Value t163880[] = {run9_70419}; call(t163879, t163878, t163880, uint32_t(1)); }); })) * num(k_70420)) : 0.0));
}
Value d_70422 = element(({ Value t163881 = G.GAITS_1987; element(t163881, (truthy(run9_70419) ? (truthy(get(q2_70421, NM(1011), SITE(102175))) ? TX(913) : TX(914)) : TX(638))); }), 1.0);
return Value((({ double t163883 = ((2.0 * num(({ const Value t163882[] = {q2_70421, run9_70419, d_70422}; call(G.reach__1989, undefined, t163882, uint32_t(3)); }))) / num(d_70422)); (t163883 * num(get(q2_70421, NM(103), SITE(102176)))); }) * num(k_70420)));
}
// function 61918
Value w11221(const Call& c) { (void)c;   const Value busy3_70725 = c.fn->held_()[0]; const Value S44_70721 = c.fn->held_()[1]; const Value T6_70727 = c.fn->held_()[2];   
return ({ const Value t164563 = call(busy3_70725, undefined, nullptr, uint32_t(0)); truthy(t164563) ? t164563 : Value(less(get(S44_70721, NM(174), SITE(102670)), T6_70727, 1)); });
}
// doorOf 63120
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value world_71087 = c[0]; Value i_71088 = c[1]; 
Value R6_71089 = ({ const Value t165714[] = {world_71087, i_71088}; call(G.roomOf_2112, undefined, t165714, uint32_t(2)); });
return (truthy(R6_71089) ? ({ Value t165715 = element(get(R6_71089, NM(1083), SITE(103231)), 0.0); add(t165715, Value((num(element(get(R6_71089, NM(1083), SITE(103232)), 1.0)) / 2.0))); }) : ({ const Value t165719 = ({ Value t165717; t165717 = ({ const Value t165718 = get(get(world_71087, NM(104), SITE(103233)), NM(756), SITE(103234)); if (t165718.none()) goto L165716; get(t165718, NM(1083), SITE(103235)); }); L165716: t165717; }); !t165719.none() ? t165719 : Value(3.2); }));
}
// roof 63153
Value w11286(const Call& c) { (void)c;     Value K2_71104 = c[0]; Value i_71105 = c[1]; Value B14_71106 = c[2]; Value T6_71107 = c[3]; 
(void)({ const Value t165790 = B14_71106; ({ const Value t165791[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t165792 = T6_71107; ({ const Value t165793[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t165792, NM(892), SITE(103269), t165793, uint32_t(1)); }); })}; invoke(t165790, NM(509), SITE(103270), t165791, uint32_t(2)); }); });
return undefined;
}
// function 63519
Value w11330(const Call& c) { (void)c;   const Value b_71299 = c.fn->held_()[0];  Value t_71300 = c[0]; 
return Value(f918(b_71299, get(t_71300, NM(488), SITE(104083)), Value(0.05), Value(0.05)));
}
// function 63966
Value w11354(const Call& c) { (void)c;   const Value S44_71367 = c.fn->held_()[0]; const Value s2_71369 = c.fn->held_()[1]; const Value scared_71375 = c.fn->held_()[2]; const Value v_71373 = c.fn->held_()[3];  Value c2_71384 = c[0]; Value i_71385 = c[1]; 
return ({ const Value t166775 = Value(function(w11355, "", 0, {S44_71367, i_71385, c2_71384, s2_71369, scared_71375, v_71373}, 0)); call(t166775, undefined, nullptr, uint32_t(0)); });
}
// ride3 65307
Value w11385(const Call& c) { (void)c;     Value S44_71468 = c[0]; Value kind3_71469 = c[1]; Value car3_71470 = c[2]; Value t167221 = c[3]; if (t167221.undef()) t167221 = Value(object()); Value o_71471 = t167221; 
Value p_71472 = ({ const Value t167222 = S44_71468; ({ const Value t167223[] = {kind3_71469, get(car3_71470, NM(7), SITE(104599)), Value((num(get(car3_71470, NM(522), SITE(104600))) - 0.1)), o_71471}; invoke(t167222, NM(411), SITE(104601), t167223, uint32_t(4)); }); });
(void)({ const Value t167224 = S44_71468; ({ const Value t167225[] = {({ const Value t167226 = Value(function(w11386, "", 0, {car3_71470, S44_71468, p_71472, o_71471}, 0)); call(t167226, undefined, nullptr, uint32_t(0)); })}; invoke(t167224, NM(453), SITE(104602), t167225, uint32_t(1)); }); });
return p_71472;
}
// place 70066
Value w11537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106552)), NM(1145), SITE(106553));
}
// flash 71256
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72836 = c[0]; Value a2_72837 = c[1]; Value x_72838 = c[2]; Value y_72839 = c[3]; Value m3_72840 = c[4]; 
double u_72841 = ({ Value t171837 = get(a2_72837, NM(174), SITE(108115)); Jmod(num(t171837), num(({ const Value t171836 = get(a2_72837, NM(529), SITE(108116)); truthy(t171836) ? t171836 : Value(1.1); }))); });
if ((u_72841 < 0.09)) {
{
Value P15_72842 = ({ const Value t171838[] = {K2_72836, a2_72837, x_72838, y_72839, m3_72840}; call(G.pen2_2236, undefined, t171838, uint32_t(5)); });
(void)({ const Value t171839 = P15_72842; ({ const Value t171840[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t171841 = K2_72836; ({ const Value t171842[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t171841, NM(479), SITE(108117), t171842, uint32_t(2)); }); }), Value(false)}; invoke(t171839, NM(349), SITE(108118), t171840, uint32_t(5)); }); });
}
}
return undefined;
}
// function 75695
Value w12037(const Call& c) { (void)c;   const double x_74333 = num(c.fn->held_()[0]); const Value wide4_74335 = c.fn->held_()[1];  Value q3_74340 = c[0]; 
return Value(({ double t175445 = std::fabs((num(get(q3_74340, NM(7), SITE(110708))) - x_74333)); less(Value(t175445), add(get(q3_74340, NM(4), SITE(110709)), wide4_74335), 0); }));
}
// function 77245
Value w12166(const Call& c) { (void)c;   const Value R6_75030 = c.fn->held_()[0];  Value i_75082 = c[0]; 
return add(element(get(R6_75030, NM(1511), SITE(112468)), i_75082), Value(0.1));
}
// function 78508
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76014 = c[0]; 
{ double n3_76015 = 0.0;
for (; (n3_76015 < 4.0); (n3_76015 = (n3_76015 + 1.0))) {
(void)({ const Value t179372 = p2_76014; ({ const Value t179373[] = {Value(0.0), Value(0.0), Value(function(w12272, "", 1, {}, 2)), Value((({ double t179374 = n3_76015; (t179374 * G.TAU29_2421); }) / 4.0))}; invoke(t179372, NM(638), SITE(113761), t179373, uint32_t(4)); }); });
} }
return undefined;
}
// drag 79767
Value w12404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76438 = c[0]; Value X_76439 = c[1]; Value z_76440 = c[2]; Value v_76441 = c[3]; Value ds_76442 = c[4]; Value force2_76443 = c[5]; Value col_76444 = c[6]; Value dir_76445 = c[7]; Value wide4_76446 = c[8]; Value t180236 = c[9]; if (t180236.undef()) t180236 = Value(false); Value mist5_76447 = t180236; 
if (less(force2_76443, Value(0.02), 0)) {
return undefined;
}
Value rnd5_76448 = get(self, NM(1391), SITE(114192)); double a2_76449 = std::fabs(num(v_76441)); Value e_76450 = ({ const Value t180239 = ({ const Value t180237 = get(self, NM(3025), SITE(114193)); ({ const Value t180238[] = {add(TX(75), who3_76438)}; invoke(t180237, NM(75), SITE(114194), t180238, uint32_t(1)); }); }); truthy(t180239) ? t180239 : listed({call(rnd5_76448, undefined, nullptr, uint32_t(0)), call(rnd5_76448, undefined, nullptr, uint32_t(0))}); }); double f3_76451 = (0.42 + (0.58 * num(force2_76443)));
(void)({ const Value t180240 = e_76450; const Value t180241 = Value(0.0); const Value t180242 = element(t180240, t180241); const Value t180243 = add(t180242, Value(({ double t180244 = (2.9 * num(ds_76442)); (t180244 * Jmin(1.0, (num(force2_76443) * 1.7))); }))); put(t180240, t180241, t180243); t180243; });
(void)({ const Value t180245 = e_76450; const Value t180246 = Value(1.0); const Value t180247 = element(t180245, t180246); const Value t180248 = add(t180247, Value(({ double t180249 = ((0.22 + (9.0 / Jmax(12.0, a2_76449))) * num(ds_76442)); (t180249 * Jmin(1.0, (num(force2_76443) * 1.5))); }))); put(t180245, t180246, t180248); t180248; });
(void)({ const Value t180250 = get(self, NM(3025), SITE(114195)); ({ const Value t180251[] = {add(TX(75), who3_76438), e_76450}; invoke(t180250, NM(76), SITE(114196), t180251, uint32_t(2)); }); });
Value put7_76453 = Value(function(w12406, "put7", 1, {X_76439, dir_76445, rnd5_76448, ds_76442, col_76444, self}, 2));
if (truthy(mist5_76447)) {
{
{ double n3_76457 = f12405(0.0, e_76450, rnd5_76448);
for (; (({ const double t180253 = n3_76457; n3_76457 = (t180253 - 1.0); t180253; }) > 0.0); ) {
(void)({ const Value t180254[] = {made(SHAPE(1879), {add(z_76440, Value(({ double t180255 = ((less(call(rnd5_76448, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76446)); (t180255 * (0.85 + (0.5 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76441) * (0.15 + (0.3 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))))), Value((1.0 + (1.6 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0)))))), Value((0.32 + (0.3 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0)))))), Value((0.16 + (0.12 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0)))))), Value(((0.42 * f3_76451) * (0.7 + (0.6 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))))), Value(1.9), Value(0.9)})}; call(put7_76453, undefined, t180254, uint32_t(1)); });
} }
return undefined;
}
}
{ double n3_76458 = f12405(0.0, e_76450, rnd5_76448);
for (; (({ const double t180257 = n3_76458; n3_76458 = (t180257 - 1.0); t180257; }) > 0.0); ) {
(void)({ const Value t180258[] = {made(SHAPE(1879), {add(z_76440, Value(({ double t180259 = ((less(call(rnd5_76448, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76446)); (t180259 * (0.85 + (0.4 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76441) * (0.1 + (0.22 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))))), Value(({ double t180261 = (0.4 + (0.8 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))); (t180261 * num(({ const Value t180260[] = {Value((a2_76449 / 22.0)), Value(0.4), Value(1.2)}; call(G.clamp11_2547, undefined, t180260, uint32_t(3)); }))); })), Value((Jmin(0.8, (14.0 / a2_76449)) * (0.7 + (0.5 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))))), Value((0.3 + (0.18 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0)))))), Value(((0.9 * f3_76451) * (0.7 + (0.6 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))))), Value(((0.1 * a2_76449) * f3_76451)), Value(((1.45 + (0.6 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))) * f3_76451))})}; call(put7_76453, undefined, t180258, uint32_t(1)); });
} }
{ double n3_76459 = f12405(1.0, e_76450, rnd5_76448);
for (; (({ const double t180263 = n3_76459; n3_76459 = (t180263 - 1.0); t180263; }) > 0.0); ) {
(void)({ const Value t180264[] = {made(SHAPE(1879), {add(z_76440, Value(({ double t180265 = (num(call(rnd5_76448, undefined, nullptr, uint32_t(0))) - 0.5); (t180265 * ((num(wide4_76446) * 2.2) + 0.3)); }))), Value((num(v_76441) * (0.1 + (0.2 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))))), Value(((0.5 + (0.8 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))) * f3_76451)), Value(({ double t180266 = (1.5 + (1.9 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))); (t180266 * (0.55 + (0.45 * num(force2_76443)))); })), Value((0.4 + (0.22 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0)))))), Value(((0.7 * f3_76451) * (0.7 + (0.6 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))))), Value(((0.085 * a2_76449) * f3_76451)), Value(((1.7 + (1.3 * num(call(rnd5_76448, undefined, nullptr, uint32_t(0))))) * f3_76451))})}; call(put7_76453, undefined, t180264, uint32_t(1)); });
} }
return undefined;
}
// function 87618
Value w12607(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_77750 = c.fn->held_()[0]; const Value l_77751 = c.fn->held_()[1]; const Value d_77749 = c.fn->held_()[2]; const Value i_77734 = c.fn->held_()[3];  const Value t183169 = listOf(c[0]); Value a2_77757 = element(t183169, 0.0); Value b_77758 = element(t183169, 1.0); Value e_77759 = c[1]; 
const Value t183171 = listOf(element(at19_77750, ({ double t183170 = (num(lengthOf(at19_77750, SITE(116030))) - 1.0); Jmin(t183170, num(add(e_77759, Value(1.0)))); }))); Value a22_77760 = element(t183171, 0.0); Value b2_77761 = element(t183171, 1.0);
{ double q2_77762 = 0.0;
for (; (q2_77762 < 4.0); (q2_77762 = (q2_77762 + 1.0))) {
{
double u_77763 = (q2_77762 / 4.0);
(void)({ const Value t183173 = l_77751; ({ const Value t183174[] = {listed({Value((num(d_77749) * num(({ Value t183178 = ({ const Value t183175[] = {a2_77757, a22_77760, Value(u_77763)}; call(G.mix3_265, undefined, t183175, uint32_t(3)); }); add(t183178, Value((9.0 * (num(({ const Value t183176[] = {get(i_77734, NM(516), SITE(116031)), Value(({ double t183177 = (num(e_77759) * 4.0); (t183177 + q2_77762); })), d_77749}; call(G.hash_268, undefined, t183176, uint32_t(3)); })) - 0.5)))); })))), ({ Value t183182 = ({ const Value t183179[] = {b_77758, b2_77761, Value(u_77763)}; call(G.mix3_265, undefined, t183179, uint32_t(3)); }); add(t183182, Value((less(b_77758, Value(0.0), 1) ? (26.0 * (num(({ const Value t183180[] = {get(i_77734, NM(516), SITE(116032)), Value(({ double t183181 = (num(e_77759) * 4.0); (t183181 + q2_77762); })), add(d_77749, Value(7.0))}; call(G.hash_268, undefined, t183180, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t183173, NM(2), SITE(116033), t183174, uint32_t(1)); }); });
}
} }
return undefined;
}
// has 88050
Value w12649(const Call& c) { (void)c;     Value R6_78042 = c[0]; 
return get(R6_78042, NM(1636), SITE(116503));
}
// wet3 88776
Value w12737(const Call& c) { (void)c;     Value K2_78460 = c[0]; Value i_78461 = c[1]; 
Value R6_78462 = ({ const Value t184842 = get(({ Value t184840 = get(K2_78460, NM(619), SITE(117077)); element(t184840, get(K2_78460, NM(620), SITE(117078))); }), NM(676), SITE(117079)); truthy(t184842) ? t184842 : get(({ Value t184841 = get(K2_78460, NM(619), SITE(117080)); element(t184841, get(K2_78460, NM(622), SITE(117081))); }), NM(676), SITE(117082)); });
return ({ const Value t184847 = ({ const Value t184843 = R6_78462; !truthy(t184843) ? t184843 : Value(less(get(i_78461, NM(522), SITE(117083)), Value(70.0), 1)); }); !truthy(t184847) ? t184847 : Value(({ Value t184846 = ({ const Value t184844 = get(K2_78460, NM(104), SITE(117084)); ({ const Value t184845[] = {get(i_78461, NM(103), SITE(117085)), get(i_78461, NM(522), SITE(117086))}; invoke(t184844, NM(81), SITE(117087), t184845, uint32_t(2)); }); }); less(t184846, add(get(R6_78462, NM(677), SITE(117088)), Value(0.3)), 0); })); });
}
// function 89027
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value e_78511 = c[0]; 
return ({ const Value t184901 = ({ const Value t184900[] = {e_78511}; call(G.day2_2798, undefined, t184900, uint32_t(1)); }); !truthy(t184901) ? t184901 : Value(less(get(get(e_78511, NM(504), SITE(117146)), NM(42), SITE(117147)), Value(1700.0), 1)); });
}
// function 89970
Value w12856(const Call& c) { (void)c;   const Value h4_78910 = c.fn->held_()[0];  Value i_78911 = c[0]; 
return ({ const Value t185795[] = {({ const Value t185796 = h4_78910; ({ const Value t185797[] = {i_78911, add(i_78911, Value(2.0))}; invoke(t185796, NM(74), SITE(117684), t185797, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(117683)), undefined, t185795, uint32_t(2)); });
}
// paloverde 90105
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79031 = c[0]; 
Value m3_79032 = listed({({ const Value t185983[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2857, undefined, t185983, uint32_t(6)); }), ({ const Value t185984[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2857, undefined, t185984, uint32_t(6)); })});
{ double i_79033 = 0.0;
for (; (i_79033 < 6.0); (i_79033 = (i_79033 + 1.0))) {
{
double x_79034 = ((num(({ const Value t185986[] = {s2_79031, Value(i_79033)}; call(G.hash_268, undefined, t185986, uint32_t(2)); })) - 0.5) * 0.74); double y_79035 = ((0.5 + (0.3 * num(({ const Value t185987[] = {s2_79031, Value(i_79033), Value(2.0)}; call(G.hash_268, undefined, t185987, uint32_t(3)); })))) - (std::fabs(x_79034) * 0.3)); Value l_79036 = Value(array());
{ double e_79037 = 0.0;
for (; (e_79037 < 13.0); (e_79037 = (e_79037 + 1.0))) {
{
double a2_79038 = ({ double t185989 = (e_79037 / 13.0); (t185989 * G.TAU36_2841); }); double r4_79039 = (truthy(double(i32(e_79037) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t185990 = l_79036; ({ const Value t185991[] = {listed({Value((x_79034 + ((std::cos(a2_79038) * 0.24) * r4_79039))), Value((y_79035 + ((std::sin(a2_79038) * 0.15) * r4_79039)))})}; invoke(t185990, NM(2), SITE(117795), t185991, uint32_t(1)); }); });
}
} }
(void)({ const Value t185992 = m3_79032; ({ const Value t185993[] = {l_79036}; invoke(t185992, NM(2), SITE(117796), t185993, uint32_t(1)); }); });
}
} }
return ({ const Value t185994[] = {m3_79032}; call(G.many_2855, undefined, t185994, uint32_t(1)); });
}
// shade5 93822
Value w13166(const Call& c) { (void)c;     Value K2_80369 = c[0]; Value P15_80370 = c[1]; Value l_80371 = c[2]; Value d_80372 = c[3]; Value al_80373 = c[4]; 
Value c2_80374 = get(K2_80369, NM(186), SITE(119764));
(void)({ const Value t189220 = c2_80374; invoke(t189220, NM(35), SITE(119765), nullptr, uint32_t(0)); });
(void)({ const Value t189221 = P15_80370; ({ const Value t189222[] = {l_80371}; invoke(t189221, NM(314), SITE(119766), t189222, uint32_t(1)); }); });
(void)({ const Value t189223 = c2_80374; invoke(t189223, NM(121), SITE(119767), nullptr, uint32_t(0)); });
(void)({ const Value t189224 = P15_80370; ({ const Value t189225[] = {d_80372, al_80373}; invoke(t189224, NM(215), SITE(119768), t189225, uint32_t(2)); }); });
(void)({ const Value t189226 = c2_80374; invoke(t189226, NM(40), SITE(119769), nullptr, uint32_t(0)); });
return undefined;
}
// function 94615
Value w13242(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80857 = c.fn->held_()[0]; const Value T6_80859 = c.fn->held_()[1]; const Value i_80858 = c.fn->held_()[2];   
Value P15_80860 = ({ const Value t190625[] = {K2_80857, T6_80859}; call(G.kit3_3002, undefined, t190625, uint32_t(2)); }); Value log_80861 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t190626 = P15_80860; ({ const Value t190627[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_80861, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t190626, NM(282), SITE(120603), t190627, uint32_t(9)); }); });
(void)({ const Value t190628 = P15_80860; ({ const Value t190629[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_80861, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t190628, NM(494), SITE(120604), t190629, uint32_t(8)); }); });
(void)({ const Value t190630 = P15_80860; ({ const Value t190631[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t190632 = K2_80857; ({ const Value t190633[] = {({ const Value t190634 = K2_80857; ({ const Value t190635[] = {({ const Value t190636 = get(K2_80857, NM(207), SITE(120605)); ({ const Value t190637[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t190636, NM(193), SITE(120606), t190637, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t190638 = get(K2_80857, NM(207), SITE(120607)); ({ const Value t190639[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t190638, NM(220), SITE(120608), t190639, uint32_t(4)); }); }))))}; invoke(t190634, NM(480), SITE(120609), t190635, uint32_t(3)); }); })}; invoke(t190632, NM(479), SITE(120610), t190633, uint32_t(1)); }); })}; invoke(t190630, NM(487), SITE(120611), t190631, uint32_t(2)); }); });
(void)({ const Value t190640 = P15_80860; ({ const Value t190641[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_80861, Value(1.4)}; invoke(t190640, NM(210), SITE(120612), t190641, uint32_t(3)); }); });
(void)({ const Value t190642 = P15_80860; ({ const Value t190643[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t190642, NM(488), SITE(120613), t190643, uint32_t(5)); }); });
(void)({ const Value t190644 = P15_80860; ({ const Value t190645[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_80858, NM(516), SITE(120614))}; invoke(t190644, NM(495), SITE(120615), t190645, uint32_t(9)); }); });
(void)({ const Value t190646 = P15_80860; ({ const Value t190647[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t190646, NM(499), SITE(120616), t190647, uint32_t(7)); }); });
(void)({ const Value t190648 = P15_80860; ({ const Value t190649[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t190648, NM(210), SITE(120617), t190649, uint32_t(3)); }); });
for (Walk t190650(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t190650.next();) { const Value t190651 = listOf(t190650.now()); Value a2_80862 = element(t190651, 0.0); Value h4_80863 = element(t190651, 1.0);
(void)({ const Value t190652 = P15_80860; ({ const Value t190653[] = {a2_80862, Value((-1.0)), h4_80863, TX(499), Value(double(i32(num(a2_80862)) & i32(7.0)))}; invoke(t190652, NM(500), SITE(120618), t190653, uint32_t(5)); }); });
}
return undefined;
}
// digsite 95047
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81122 = c[0]; Value i_81123 = c[1]; Value T6_81124 = c[2]; 
Value P15_81125 = ({ const Value t191384[] = {K2_81122, T6_81124, made(SHAPE(273), {Value((less(({ const Value t191385 = T6_81124; ({ const Value t191386[] = {Value(1.0)}; invoke(t191385, NM(61), SITE(121028), t191386, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191384, uint32_t(3)); });
(void)({ const Value t191387 = P15_81125; ({ const Value t191388[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t191389 = K2_81122; ({ const Value t191390[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t191389, NM(512), SITE(121029), t191390, uint32_t(2)); }); })}; invoke(t191387, NM(487), SITE(121030), t191388, uint32_t(2)); }); });
(void)({ const Value t191391 = P15_81125; ({ const Value t191392[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t191391, NM(487), SITE(121031), t191392, uint32_t(3)); }); });
(void)({ const Value t191393 = P15_81125; ({ const Value t191394[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t191393, NM(210), SITE(121032), t191394, uint32_t(3)); }); });
(void)({ const Value t191395 = P15_81125; ({ const Value t191396[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_81125, NM(302), SITE(121033))))))}; invoke(t191395, NM(210), SITE(121034), t191396, uint32_t(3)); }); });
for (Walk t191397(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t191397.next();) { const Value t191398 = listOf(t191397.now()); Value a2_81126 = element(t191398, 0.0); Value b_81127 = element(t191398, 1.0);
(void)({ const Value t191399 = P15_81125; ({ const Value t191400[] = {a2_81126, b_81127, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t191399, NM(349), SITE(121035), t191400, uint32_t(5)); }); });
}
(void)({ const Value t191401 = P15_81125; ({ const Value t191402[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_81125, NM(190), SITE(121036)), Value(1.2)}; invoke(t191401, NM(210), SITE(121037), t191402, uint32_t(3)); }); });
(void)({ const Value t191403 = P15_81125; ({ const Value t191404[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t191403, NM(487), SITE(121038), t191404, uint32_t(2)); }); });
(void)({ const Value t191405 = P15_81125; ({ const Value t191406[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t191405, NM(487), SITE(121039), t191406, uint32_t(2)); }); });
(void)({ const Value t191407[] = {K2_81122, i_81123, Value((num(get(i_81123, NM(522), SITE(121040))) - 1.0)), listed({listed({Value((-22.0)), TX(1738), TX(12602)}), listed({Value(21.0), TX(186), element(G.PAINT_3012, 5.0), Value((-1.0))})})}; call(G.cars2_3009, undefined, t191407, uint32_t(4)); });
(void)({ const Value t191408[] = {K2_81122, i_81123, Value((num(get(i_81123, NM(522), SITE(121041))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1577), {TX(1080), Value(1.0), Value(2.0), TX(11775)})}), listed({Value(5.0), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(11775)})}), listed({Value(13.0), made(SHAPE(124), {TX(636), Value((-1.0))})})})}; call(G.people3_3008, undefined, t191408, uint32_t(4)); });
return undefined;
}
// movieset 95597
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81512 = c[0]; Value q2_81513 = c[1]; Value T6_81514 = c[2]; 
Value P15_81515 = f419(K2_81512, T6_81514, undefined);
(void)({ const Value t192303 = P15_81515; ({ const Value t192304[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t192303, NM(210), SITE(121649), t192304, uint32_t(3)); }); });
double u_81516 = ((-3.6) + (1.8 * std::sin((num(get(K2_81512, NM(507), SITE(121650))) * 0.25))));
(void)({ const Value t192305 = P15_81515; ({ const Value t192306[] = {Value((u_81516 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t192305, NM(488), SITE(121651), t192306, uint32_t(5)); }); });
(void)({ const Value t192307 = P15_81515; ({ const Value t192308[] = {listed({listed({listed({Value(u_81516), Value(0.4)}), listed({Value(u_81516), Value(1.3)})})}), get(P15_81515, NM(190), SITE(121652)), Value(1.4)}; invoke(t192307, NM(210), SITE(121653), t192308, uint32_t(3)); }); });
(void)({ const Value t192309 = P15_81515; ({ const Value t192310[] = {Value((u_81516 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t192309, NM(488), SITE(121654), t192310, uint32_t(5)); }); });
(void)({ const Value t192311 = P15_81515; ({ const Value t192312[] = {Value((u_81516 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t192311, NM(349), SITE(121655), t192312, uint32_t(4)); }); });
(void)({ const Value t192313 = P15_81515; ({ const Value t192314[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_81515, NM(190), SITE(121656)), Value(1.0)}; invoke(t192313, NM(210), SITE(121657), t192314, uint32_t(3)); }); });
(void)({ const Value t192315 = P15_81515; ({ const Value t192316[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t192315, NM(487), SITE(121658), t192316, uint32_t(2)); }); });
(void)({ const Value t192317 = P15_81515; ({ const Value t192318[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t192317, NM(488), SITE(121659), t192318, uint32_t(5)); }); });
(void)({ const Value t192319[] = {K2_81512, q2_81513, Value((u_81516 - 0.8)), made(SHAPE(1949), {TX(1080), Value(1.0), Value(1.0)})}; call(G.one7_3028, undefined, t192319, uint32_t(4)); });
(void)({ const Value t192320[] = {K2_81512, q2_81513, Value((-7.4)), made(SHAPE(1949), {TX(1324), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192320, uint32_t(5)); });
(void)({ const Value t192321[] = {K2_81512, q2_81513, Value(4.4), made(SHAPE(1973), {TX(509), Value((-1.0)), Value(2.0), TX(12896), TX(1439)}), Value(2.0)}; call(G.one7_3028, undefined, t192321, uint32_t(5)); });
(void)({ const Value t192322[] = {K2_81512, q2_81513, Value(1.6), made(SHAPE(124), {TX(1417), Value(1.0)}), Value(3.0)}; call(G.one7_3028, undefined, t192322, uint32_t(5)); });
(void)({ const Value t192323 = K2_81512; ({ const Value t192324[] = {TX(2141), add(get(q2_81513, NM(103), SITE(121660)), Value(8.6)), get(q2_81513, NM(522), SITE(121661)), made(SHAPE(1974), {Value((-1.0)), TX(1615), TX(2144), Value((num(get(K2_81512, NM(507), SITE(121662))) * 2.0))})}; invoke(t192323, NM(1161), SITE(121663), t192324, uint32_t(4)); }); });
return undefined;
}
// function 96057
Value w13403(const Call& c) { (void)c;   const Value P15_81782 = c.fn->held_()[0]; const double h4_81783 = num(c.fn->held_()[1]); const Value T6_81779 = c.fn->held_()[2]; const double up6_81784 = num(c.fn->held_()[3]);   
(void)({ const Value t192990 = P15_81782; ({ const Value t192991[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_81783))}), listed({Value((-0.2)), Value((0.15 + h4_81783))}), listed({Value((-0.19)), Value((0.27 + h4_81783))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T6_81779, NM(302), SITE(122062))))))}; invoke(t192990, NM(210), SITE(122063), t192991, uint32_t(3)); }); });
(void)({ const Value t192992 = P15_81782; ({ const Value t192993[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_81783))}), listed({Value((-0.15)), Value((0.09 + h4_81783))}), listed({Value((-0.06)), Value((0.15 + h4_81783))}), listed({Value(0.05), Value(((0.15 + h4_81783) + up6_81784))}), listed({Value(0.1), Value((0.1 + h4_81783))}), listed({Value(0.09), Value((0.01 + h4_81783))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192992, NM(487), SITE(122064), t192993, uint32_t(2)); }); });
(void)({ const Value t192994 = P15_81782; ({ const Value t192995[] = {listed({listed({Value(0.03), Value(((0.12 + h4_81783) + up6_81784))}), listed({Value(0.05), Value(((0.2 + h4_81783) + up6_81784))}), listed({Value(0.11), Value(((0.2 + h4_81783) + up6_81784))}), listed({Value(0.18), Value(((0.13 + h4_81783) + up6_81784))}), listed({Value(0.1), Value(((0.09 + h4_81783) + up6_81784))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192994, NM(487), SITE(122065), t192995, uint32_t(2)); }); });
(void)({ const Value t192996 = P15_81782; ({ const Value t192997[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_81783))}), listed({Value(0.04), Value(((0.13 + h4_81783) + up6_81784))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t192996, NM(210), SITE(122066), t192997, uint32_t(3)); }); });
return undefined;
}
// r 96425
Value w13447(const Call& c) { (void)c;   const Value d_82028 = c.fn->held_()[0];   
return Value((less(d_82028, Value(0.0), 1) ? 0.0 : 0.9));
}
// roadcrew 96468
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82047 = c[0]; Value q2_82048 = c[1]; Value T6_82049 = c[2]; 
Value P15_82050 = f419(K2_82047, T6_82049, undefined); bool stop2_82051 = (std::sin(num(({ double t193688 = (num(get(K2_82047, NM(507), SITE(122504))) * 0.12); add(Value(t193688), get(q2_82048, NM(532), SITE(122505))); }))) > 0.0);
(void)({ const Value t193689[] = {K2_82047, q2_82048, Value((-7.0)), TX(12971), Value(7.6), TX(12972)}; call(G.lying2_3033, undefined, t193689, uint32_t(6)); });
{ double e_82052 = 0.0;
for (; (e_82052 < 4.0); (e_82052 = (e_82052 + 1.0))) {
(void)({ const Value t193691 = P15_82050; ({ const Value t193692[] = {listed({listed({Value(((-2.0) + (e_82052 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_82052 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_82052 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t193691, NM(487), SITE(122506), t193692, uint32_t(2)); }); });
} }
(void)({ const Value t193693[] = {K2_82047, q2_82048, Value(5.0), made(SHAPE(2000), {Value(1.0), Value(4.0), TX(12931), TX(12973)})}; call(G.one7_3028, undefined, t193693, uint32_t(4)); });
(void)({ const Value t193694 = P15_82050; ({ const Value t193695[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_82050, NM(190), SITE(122507)), Value(1.1)}; invoke(t193694, NM(210), SITE(122508), t193695, uint32_t(3)); }); });
(void)({ const Value t193696 = P15_82050; ({ const Value t193697[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_82051 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t193696, NM(349), SITE(122509), t193697, uint32_t(4)); }); });
(void)({ const Value t193698[] = {K2_82047, q2_82048, Value(0.4), made(SHAPE(2014), {TX(1080), TX(1081), Value((-1.0)), Value(4.0), TX(12931), TX(12973)}), Value(1.0)}; call(G.one7_3028, undefined, t193698, uint32_t(5)); });
(void)({ const Value t193699[] = {K2_82047, q2_82048, Value(2.0), made(SHAPE(1999), {Value((-1.0)), TX(1078), Value(4.0), TX(12931), TX(12973)}), Value(2.0)}; call(G.one7_3028, undefined, t193699, uint32_t(5)); });
return undefined;
}
// craft 98676
Value w13693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83234 = c[0]; Value q2_83235 = c[1]; Value T6_83236 = c[2]; 
Value P15_83237 = ({ const Value t196120[] = {K2_83234, q2_83235, T6_83236}; call(G.straight3_3121, undefined, t196120, uint32_t(3)); }); Value wood5_83238 = ({ const Value t196121 = T6_83236; ({ const Value t196122[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t196121, NM(204), SITE(123844), t196122, uint32_t(1)); }); });
(void)({ const Value t196123[] = {K2_83234, P15_83237, Value(0.0), Value(4.4), Value(2.2), ({ const Value t196124 = T6_83236; ({ const Value t196125[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t196124, NM(204), SITE(123845), t196125, uint32_t(1)); }); })}; call(G.shade6_3131, undefined, t196123, uint32_t(6)); });
(void)({ const Value t196126 = P15_83237; ({ const Value t196127[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood5_83238, Value(1.4)}; invoke(t196126, NM(210), SITE(123846), t196127, uint32_t(3)); }); });
{ double e_83239 = 0.0;
for (; (e_83239 < 6.0); (e_83239 = (e_83239 + 1.0))) {
{
double a2_83240 = ((-1.85) + (e_83239 * 0.66)); Value col_83241 = ({ const Value t196129 = T6_83236; ({ const Value t196130[] = {({ Value t196133 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t196133, double(i32((num(({ const Value t196131 = T6_83236; ({ const Value t196132[] = {Value((10.0 + e_83239))}; invoke(t196131, NM(61), SITE(123847), t196132, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t196129, NM(204), SITE(123848), t196130, uint32_t(1)); }); });
(void)({ const Value t196134 = P15_83237; ({ const Value t196135[] = {listed({listed({Value(a2_83240), Value(1.56)}), listed({Value(a2_83240), Value(0.86)}), listed({Value((a2_83240 + 0.5)), Value(0.88)}), listed({Value((a2_83240 + 0.5)), Value(1.58)})}), col_83241}; invoke(t196134, NM(487), SITE(123849), t196135, uint32_t(2)); }); });
(void)({ const Value t196136 = P15_83237; ({ const Value t196137[] = {listed({listed({listed({Value(a2_83240), Value(1.34)}), listed({Value((a2_83240 + 0.25)), Value(1.12)}), listed({Value((a2_83240 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_83240), Value(1.16)}), listed({Value((a2_83240 + 0.25)), Value(0.94)}), listed({Value((a2_83240 + 0.5)), Value(1.16)})})}), ({ const Value t196138 = K2_83234; ({ const Value t196139[] = {G.BLACK10_3111, Value(0.4)}; invoke(t196138, NM(479), SITE(123850), t196139, uint32_t(2)); }); }), Value(0.9)}; invoke(t196136, NM(210), SITE(123851), t196137, uint32_t(3)); }); });
}
} }
{ double e_83242 = 0.0;
for (; (e_83242 < 5.0); (e_83242 = (e_83242 + 1.0))) {
{
double a2_83243 = ((-1.7) + (e_83242 * 0.8));
(void)({ const Value t196141 = P15_83237; ({ const Value t196142[] = {listed({listed({Value((a2_83243 - 0.2)), Value(0.0)}), listed({Value((a2_83243 - 0.28)), Value(0.2)}), listed({Value((a2_83243 - 0.12)), Value(0.42)}), listed({Value((a2_83243 + 0.12)), Value(0.42)}), listed({Value((a2_83243 + 0.28)), Value(0.2)}), listed({Value((a2_83243 + 0.2)), Value(0.0)})}), ({ const Value t196143 = T6_83236; ({ const Value t196144[] = {({ Value t196145 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t196145, Jmod(e_83242, 3.0)); })}; invoke(t196143, NM(204), SITE(123852), t196144, uint32_t(1)); }); })}; invoke(t196141, NM(487), SITE(123853), t196142, uint32_t(2)); }); });
}
} }
(void)({ Value t196146 = add(get(q2_83235, NM(103), SITE(123854)), Value(2.9)); Value t196147 = get(q2_83235, NM(522), SITE(123855)); Value t196148 = get(q2_83235, NM(532), SITE(123856)); f3007(K2_83234, t196146, t196147, t196148, made(SHAPE(1527), {TX(1324), TX(1501), Value((-1.0))})); });
if (less(({ const Value t196149 = T6_83236; ({ const Value t196150[] = {Value(4.0)}; invoke(t196149, NM(61), SITE(123857), t196150, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t196151 = K2_83234; ({ const Value t196152[] = {Value((num(get(q2_83235, NM(103), SITE(123858))) - 2.9)), Value((num(get(q2_83235, NM(522), SITE(123859))) - 0.4)), ({ Obj* t196153 = object(4); copyInto(t196153, ({ const Value t196154 = K2_83234; ({ const Value t196155[] = {add(get(q2_83235, NM(532), SITE(123860)), Value(5.0))}; invoke(t196154, NM(578), SITE(123861), t196155, uint32_t(1)); }); })); t196153->put(NM(284), TX(2022)); t196153->put(NM(283), TX(13060)); t196153->put(NM(84), TX(1079)); Value{t196153}; })}; invoke(t196151, NM(579), SITE(123862), t196152, uint32_t(3)); }); });
}
return undefined;
}
// shoreline 99787
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83920 = c[0]; Value i_83921 = c[1]; Value T6_83922 = c[2]; Value d_83923 = c[3]; 
Value z_83924 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t198309[] = {get(get(K2_83920, NM(515), SITE(125329)), NM(516), SITE(125330)), Value(620.0), Value((num(get(i_83921, NM(103), SITE(125331))) / 900.0))}; call(G.noise_269, undefined, t198309, uint32_t(3)); })))))), d_83923); double m3_83925 = ({ Value t198310 = get(K2_83920, NM(116), SITE(125332)); (num(t198310) / num(add(z_83924, get(K2_83920, NM(517), SITE(125333))))); });
return ({ Obj* t198311 = object(4); copyInto(t198311, T6_83922); t198311->put(NM(522), z_83924); t198311->put(NM(302), Value(m3_83925)); t198311->put(NM(481), ({ const Value t198312 = K2_83920; ({ const Value t198313[] = {get(i_83921, NM(103), SITE(125334)), z_83924}; invoke(t198312, NM(523), SITE(125335), t198313, uint32_t(2)); }); })); Value{t198311}; });
}
// function 100125
Value w13815(const Call& c) { (void)c;     Value a2_83958 = c[0]; 
return listed({listed({a2_83958, Value(0.0)}), listed({a2_83958, Value(2.4)})});
}
// lit8 100141
Value f13818(Value q2_83975, Value K2_83960, Value T6_83963, Value L5_83971) { 
return ({ const Value t198549 = K2_83960; ({ const Value t198550[] = {({ const Value t198551 = K2_83960; ({ const Value t198552[] = {({ const Value t198553 = T6_83963; ({ const Value t198554[] = {q2_83975}; invoke(t198553, NM(892), SITE(125472), t198554, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_83971, NM(65), SITE(125473)))))}; invoke(t198551, NM(480), SITE(125474), t198552, uint32_t(3)); }); })}; invoke(t198549, NM(479), SITE(125475), t198550, uint32_t(1)); }); });
}
// X 100198
double f13822(Value e_84006, Value i_83996, Value w_83998, double n3_84001) { 
return ({ double t198618 = (num(get(i_83996, NM(103), SITE(125522))) - num(w_83998)); (t198618 + (((2.0 * num(w_83998)) * num(e_84006)) / n3_84001)); });
}
// coconuts 100647
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84221 = c[0]; 
const Value t199207 = S44_84221; needObject(t199207); Value P15_84222 = get(t199207, NM(892), SITE(125877)); Value mat5_84223 = get(t199207, NM(484), SITE(125878)); Value K2_84224 = get(t199207, NM(1204), SITE(125879));
(void)({ const Value t199208[] = {S44_84221, Value((-0.5)), ({ const Value t199209 = S44_84221; ({ const Value t199210[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199209, NM(1137), SITE(125880), t199210, uint32_t(2)); }); })}; call(G.sunshade_7733, undefined, t199208, uint32_t(3)); });
(void)({ const Value t199211 = P15_84222; ({ const Value t199212[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t199213[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_84223, undefined, t199213, uint32_t(1)); })}; invoke(t199211, NM(488), SITE(125881), t199212, uint32_t(5)); }); });
(void)({ const Value t199214 = P15_84222; ({ const Value t199215[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t199216[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_84223, undefined, t199216, uint32_t(1)); })}; invoke(t199214, NM(349), SITE(125882), t199215, uint32_t(4)); }); });
(void)({ const Value t199217 = P15_84222; ({ const Value t199218[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t199219[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_84223, undefined, t199219, uint32_t(1)); })}; invoke(t199217, NM(349), SITE(125883), t199218, uint32_t(4)); }); });
(void)({ const Value t199220 = S44_84221; ({ const Value t199221[] = {Value(function(w13895, "", 0, {S44_84221}, 2))}; invoke(t199220, NM(233), SITE(125884), t199221, uint32_t(1)); }); });
(void)({ const Value t199222[] = {S44_84221, listed({Value(0.0)})}; call(G.buyers_3177, undefined, t199222, uint32_t(2)); });
(void)({ K2_84224; undefined; });
return undefined;
}
// fruits 100725
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84252 = c[0]; 
const Value t199326 = S44_84252; needObject(t199326); Value P15_84253 = get(t199326, NM(892), SITE(125942)); Value mat5_84254 = get(t199326, NM(484), SITE(125943)); Value r4_84255 = get(t199326, NM(61), SITE(125944));
if (less(({ const Value t199327[] = {Value(1.0)}; call(r4_84255, undefined, t199327, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t199328[] = {S44_84252, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t199331[] = {Value(2.0)}; call(r4_84255, undefined, t199331, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t199329 = S44_84252; ({ const Value t199330[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199329, NM(1137), SITE(125945), t199330, uint32_t(2)); }); }))}; call(G.tarp_7732, undefined, t199328, uint32_t(5)); });
} else {
(void)({ const Value t199332[] = {S44_84252, Value(0.0), ({ const Value t199333 = S44_84252; ({ const Value t199334[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199333, NM(1137), SITE(125946), t199334, uint32_t(2)); }); })}; call(G.sunshade_7733, undefined, t199332, uint32_t(3)); });
}
(void)({ const Value t199335[] = {S44_84252, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_3167, undefined, t199335, uint32_t(4)); });
(void)({ const Value t199336 = S44_84252; ({ const Value t199337[] = {Value(function(w13905, "", 0, {S44_84252, r4_84255, P15_84253, mat5_84254}, 2))}; invoke(t199336, NM(233), SITE(125947), t199337, uint32_t(1)); }); });
(void)({ const Value t199338[] = {S44_84252, Value(0.4)}; call(G.seller_3176, undefined, t199338, uint32_t(2)); });
(void)({ const Value t199339[] = {S44_84252, listed({Value(2.2)})}; call(G.buyers_3177, undefined, t199339, uint32_t(2)); });
return undefined;
}
// function 100860
Value w13919(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_84296 = c.fn->held_()[0]; const Value mat5_84295 = c.fn->held_()[1]; const Value K2_84291 = c.fn->held_()[2]; const Value i_84292 = c.fn->held_()[3]; const Value z_84294 = c.fn->held_()[4];   
{ double e_84299 = 0.0;
for (; (e_84299 < 4.0); (e_84299 = (e_84299 + 1.0))) {
{
double x_84300 = ((-3.6) + (e_84299 * 1.1));
(void)({ const Value t199484 = P15_84296; ({ const Value t199485[] = {listed({listed({Value((x_84300 - 0.7)), Value(0.0)}), listed({Value((x_84300 - 0.5)), Value(0.8)}), listed({Value(x_84300), Value(1.1)}), listed({Value((x_84300 + 0.5)), Value(0.8)}), listed({Value((x_84300 + 0.7)), Value(0.0)})}), ({ const Value t199486[] = {listed({Value((112.0 + (8.0 * e_84299))), Value(146.0), Value(70.0)})}; call(mat5_84295, undefined, t199486, uint32_t(1)); })}; invoke(t199484, NM(487), SITE(126041), t199485, uint32_t(2)); }); });
}
} }
{ double e_84301 = 0.0;
for (; (e_84301 < 7.0); (e_84301 = (e_84301 + 1.0))) {
{
double u_84302 = Jmod(({ double t199490 = (num(get(K2_84291, NM(507), SITE(126042))) * 0.05); (t199490 + (({ double t199489 = e_84301; (t199489 + (0.7 * num(({ const Value t199488[] = {get(i_84292, NM(516), SITE(126043)), Value(e_84301), Value(41.0)}; call(G.hash_268, undefined, t199488, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back6_84303 = (u_84302 > 0.5); double x_84304 = ((-14.0) + (15.0 * (back6_84303 ? (2.0 - (2.0 * u_84302)) : (2.0 * u_84302))));
(void)({ const Value t199491 = K2_84291; ({ const Value t199492[] = {add(get(i_84292, NM(103), SITE(126044)), Value(x_84304)), Value(({ double t199493 = (num(z_84294) - 1.8); (t199493 - (0.3 * double(i32(e_84301) & i32(1.0)))); })), ({ Obj* t199494 = object(3); copyInto(t199494, ({ const Value t199495 = K2_84291; ({ const Value t199496[] = {Value(double(i32(num(({ Value t199497 = get(i_84292, NM(516), SITE(126045)); add(t199497, Value(e_84301)); }))) & i32(1023.0)))}; invoke(t199495, NM(578), SITE(126046), t199496, uint32_t(1)); }); })); t199494->put(NM(370), Value((back6_84303 ? (-1.0) : 1.0))); t199494->put(NM(784), Value(({ double t199498 = (num(get(K2_84291, NM(507), SITE(126047))) * 5.0); (t199498 + e_84301); }))); Value{t199494}; })}; invoke(t199491, NM(579), SITE(126048), t199492, uint32_t(3)); }); });
if (!back6_84303) {
(void)({ const Value t199499 = P15_84296; ({ const Value t199500[] = {listed({listed({Value((x_84304 - 0.36)), Value(1.7)}), listed({Value((x_84304 - 0.3)), Value(2.1)}), listed({Value((x_84304 + 0.3)), Value(2.1)}), listed({Value((x_84304 + 0.36)), Value(1.7)})}), ({ const Value t199501[] = {(truthy(double(i32(e_84301) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_84295, undefined, t199501, uint32_t(1)); })}; invoke(t199499, NM(487), SITE(126049), t199500, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// tube6 100983
Value w13935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84364 = c[0]; Value P15_84365 = c[1]; Value l_84366 = c[2]; Value col_84367 = c[3]; Value t199600 = c[4]; if (t199600.undef()) t199600 = Value(1.3); Value w_84368 = t199600; Value t199601 = c[5]; if (t199601.undef()) t199601 = Value(1.0); Value on14_84369 = t199601; 
for (Walk t199602(l_84366); t199602.next();) { Value q2_84372 = t199602.now();
(void)({ const Value t199603[] = {get(K2_84364, NM(186), SITE(126119)), ({ const Value t199604 = q2_84372; ({ const Value t199605[] = {Value(function(w13936, "", 1, {P15_84365}, 2))}; invoke(t199604, NM(16), SITE(126120), t199605, uint32_t(1)); }); })}; call(G.strung_1016, undefined, t199603, uint32_t(2)); });
}
double n3_84370 = (num(get(get(K2_84364, NM(207), SITE(126121)), NM(65), SITE(126122))) * num(on14_84369)); Value b_84371 = ({ const Value t199606[] = {Value(n3_84370), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t199606, uint32_t(3)); });
if ((n3_84370 > 0.02)) {
(void)({ const Value t199607 = P15_84365; ({ const Value t199608[] = {l_84366, ({ const Value t199609 = K2_84364; ({ const Value t199610[] = {col_84367, Value((0.26 * n3_84370))}; invoke(t199609, NM(479), SITE(126123), t199610, uint32_t(2)); }); }), Value((num(w_84368) * 3.4))}; invoke(t199607, NM(210), SITE(126124), t199608, uint32_t(3)); }); });
}
(void)({ const Value t199611 = P15_84365; ({ const Value t199612[] = {l_84366, ({ const Value t199613 = K2_84364; ({ const Value t199614[] = {({ const Value t199615 = K2_84364; ({ const Value t199616[] = {({ const Value t199617 = K2_84364; ({ const Value t199618[] = {({ const Value t199619 = get(K2_84364, NM(207), SITE(126125)); ({ const Value t199620[] = {col_84367}; invoke(t199619, NM(193), SITE(126126), t199620, uint32_t(1)); }); }), get(get(K2_84364, NM(207), SITE(126127)), NM(104), SITE(126128)), Value(0.28)}; invoke(t199617, NM(480), SITE(126129), t199618, uint32_t(3)); }); }), ({ const Value t199621 = K2_84364; ({ const Value t199622[] = {col_84367, G.WHITE14_3188, Value(0.35)}; invoke(t199621, NM(480), SITE(126130), t199622, uint32_t(3)); }); }), b_84371}; invoke(t199615, NM(480), SITE(126131), t199616, uint32_t(3)); }); }), Value((1.0 - ((num(b_84371) * 0.65) * (1.0 - n3_84370))))}; invoke(t199613, NM(479), SITE(126132), t199614, uint32_t(2)); }); }), w_84368}; invoke(t199611, NM(210), SITE(126133), t199612, uint32_t(3)); }); });
return undefined;
}
// reed 101273
Value w13983(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200028[] = {Value(5.0), G.reed2_3223}; call(G.set7_3205, undefined, t200028, uint32_t(2)); });
}
// top3 103203
double f14101(double a2_85634) { 
double u_85635 = ((a2_85634 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_85635) * (1.0 - u_85635)));
}
// function 103548
Value w14116(const Call& c) { (void)c;   const Value a2_85718 = c.fn->held_()[0];  const Value t203194 = listOf(c[0]); Value x_85720 = element(t203194, 0.0); Value y_85721 = element(t203194, 1.0); 
return listed({({ Value t203195 = add(a2_85718, Value(0.1)); add(t203195, Value((num(x_85720) * 3.4))); }), Value((0.5 + (num(y_85721) * 3.2)))});
}
// q2 104616
Value f14169(double e_86079, Value i_86064, Box* y_86072, Box* a2_86074) { Globals& G = *now_; 
return ({ const Value t204237[] = {get(i_86064, NM(516), SITE(128985)), Value(((num(y_86072->v) * 40.0) + e_86079)), Value(Jround((num(a2_86074->v) * 3.0)))}; call(G.hash_268, undefined, t204237, uint32_t(3)); });
}
// function 105436
Value w14244(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86660 = c[0]; 
return ({ const Value t205899[] = {add(s2_86660, Value(40.0))}; call(G.palm4_3213, undefined, t205899, uint32_t(1)); });
}
// grapepickers 106649
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87296 = c[0]; Value q2_87297 = c[1]; Value T6_87298 = c[2]; 
Value f3_87299 = get(T6_87298, NM(204), SITE(131070));
{ double j_87301 = 0.0;
for (; (j_87301 < 4.0); (j_87301 = (j_87301 + 1.0))) {
(void)({ const Value t207749 = K2_87296; ({ const Value t207750[] = {Value(({ double t207751 = (num(get(q2_87297, NM(103), SITE(131071))) - 6.0); (t207751 + (j_87301 * 3.2)); })), ({ Value t207752 = get(q2_87297, NM(522), SITE(131072)); add(t207752, Value(double(i32(j_87301) & i32(1.0)))); }), ({ Obj* t207753 = object(5); copyInto(t207753, ({ const Value t207754 = K2_87296; ({ const Value t207755[] = {({ Value t207756 = get(q2_87297, NM(532), SITE(131073)); add(t207756, Value(j_87301)); })}; invoke(t207754, NM(578), SITE(131074), t207755, uint32_t(1)); }); })); t207753->put(NM(361), TX(1080)); t207753->put(NM(370), Value((truthy(double(i32(j_87301) & i32(1.0))) ? (-1.0) : 1.0))); t207753->put(NM(297), Value(1.0)); t207753->put(NM(597), ({ Value t207757 = listed({TX(13085), TX(13057), TX(13199)}); element(t207757, Jmod(j_87301, 3.0)); })); Value{t207753}; })}; invoke(t207749, NM(579), SITE(131075), t207750, uint32_t(3)); }); });
} }
Value P15_87300 = ({ const Value t207758[] = {K2_87296, get(T6_87298, NM(7), SITE(131076)), get(T6_87298, NM(8), SITE(131077)), get(T6_87298, NM(302), SITE(131078)), get(T6_87298, NM(190), SITE(131079))}; call(G.pen5_3198, undefined, t207758, uint32_t(5)); });
{ double e_87302 = 0.0;
for (; (e_87302 < 5.0); (e_87302 = (e_87302 + 1.0))) {
{
(void)({ const Value t207760 = P15_87300; ({ const Value t207761[] = {Value((4.6 + (Jmod(e_87302, 3.0) * 0.72))), Value((double(i32((e_87302 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t207762[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_87299, undefined, t207762, uint32_t(1)); })}; invoke(t207760, NM(488), SITE(131080), t207761, uint32_t(5)); }); });
(void)({ const Value t207763 = P15_87300; ({ const Value t207764[] = {({ const Value t207765[] = {Value(double(i32(num(({ Value t207766 = get(q2_87297, NM(532), SITE(131081)); add(t207766, Value(e_87302)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_87302, 3.0) * 0.72))), Value(((double(i32((e_87302 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t207765, uint32_t(7)); }), ({ const Value t207767[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_87299, undefined, t207767, uint32_t(1)); }), Value(false)}; invoke(t207763, NM(487), SITE(131082), t207764, uint32_t(3)); }); });
}
} }
(void)({ const Value t207768 = K2_87296; ({ const Value t207769[] = {made(SHAPE(521), {TX(180), add(get(q2_87297, NM(103), SITE(131083)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(13200), Value(0.0), Value(1.0), Value(true)}), get(q2_87297, NM(522), SITE(131084)), Value(function(w14335, "", 1, {q2_87297, K2_87296}, 2))}; invoke(t207768, NM(1604), SITE(131085), t207769, uint32_t(3)); }); });
return undefined;
}
// species 107884
Value w14418(const Call& c) { (void)c;     Value r4_87626 = c[0]; 
return (less(r4_87626, Value(0.66), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87626, Value(0.78), 0) ? listed({TX(13190), Value(5.0), Value(11.0)}) : (less(r4_87626, Value(0.92), 0) ? listed({TX(2230), Value(2.0), Value(4.0)}) : listed({TX(504), Value(0.5), Value(1.6)}))));
}
// function 108202
Value w14433(const Call& c) { (void)c;   const Value S44_87650 = c.fn->held_()[0];  Value x_87652 = c[0]; Value e_87653 = c[1]; 
if (less(({ const Value t208409 = S44_87650; ({ const Value t208410[] = {add(Value(80.0), e_87653)}; invoke(t208409, NM(61), SITE(131464), t208410, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t208411 = S44_87650; ({ const Value t208412[] = {x_87652, made(SHAPE(2113), {Value((1.0 + (0.3 * num(e_87653)))), Value((less(({ const Value t208413 = S44_87650; ({ const Value t208414[] = {add(Value(84.0), e_87653)}; invoke(t208413, NM(61), SITE(131465), t208414, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t208415 = S44_87650; ({ const Value t208416[] = {add(Value(88.0), e_87653)}; invoke(t208415, NM(61), SITE(131466), t208416, uint32_t(1)); }); }), Value(0.8), 1) ? TX(636) : TX(509)), (less(({ const Value t208417 = S44_87650; ({ const Value t208418[] = {add(Value(92.0), e_87653)}; invoke(t208417, NM(61), SITE(131467), t208418, uint32_t(1)); }); }), Value(0.3), 0) ? TX(784) : ({ 0.0; undefined; }))}), add(Value(9.0), e_87653)}; invoke(t208411, NM(579), SITE(131468), t208412, uint32_t(3)); }); });
}
return undefined;
}
// each2 108423
Value w14469(const Call& c) { (void)c;     Value K2_87758 = c[0]; Value z_87759 = c[1]; Value G23_87760 = c[2]; Value f3_87761 = c[3]; 
double m3_87762 = ({ Value t208789 = get(K2_87758, NM(116), SITE(131693)); (num(t208789) / num(add(z_87759, get(K2_87758, NM(517), SITE(131694))))); }); Value x02_87763 = ({ const Value t208790 = K2_87758; ({ const Value t208791[] = {get(K2_87758, NM(103), SITE(131695)), z_87759}; invoke(t208790, NM(523), SITE(131696), t208791, uint32_t(2)); }); }); double a2_87764 = (std::floor((({ Value t208792 = get(K2_87758, NM(103), SITE(131697)); (num(t208792) - (((num(x02_87763) - num(get(get(K2_87758, NM(488), SITE(131698)), NM(7), SITE(131699)))) + 60.0) / m3_87762)); }) / num(G23_87760))) - 1.0); double b_87765 = std::ceil((num(({ Value t208793 = get(K2_87758, NM(103), SITE(131700)); add(t208793, Value((((num(get(K2_87758, NM(526), SITE(131701))) - num(x02_87763)) + 60.0) / m3_87762))); })) / num(G23_87760)));
(void)({ const double t208794 = 0.9; set(get(K2_87758, NM(186), SITE(131702)), NM(290), Value(t208794), SITE(131703)); t208794; });
{ double i_87766 = a2_87764;
for (; (i_87766 <= b_87765); (i_87766 = (i_87766 + 1.0))) {
(void)({ const Value t208796[] = {Value(i_87766), Value((i_87766 * num(G23_87760))), Value(m3_87762)}; call(f3_87761, undefined, t208796, uint32_t(3)); });
} }
return undefined;
}
// function 109529
Value w14552(const Call& c) { (void)c;   const Value K2_88016 = c.fn->held_()[0];  Value q2_88019 = c[0]; 
return Value(((equal(get(q2_88019, NM(83), SITE(131933)), TX(486)) && ({ double t209286 = (num(get(q2_88019, NM(103), SITE(131934))) - 60.0); less(Value(t209286), add(get(K2_88016, NM(103), SITE(131935)), Value(400.0)), 0); })) && ({ Value t209287 = add(get(q2_88019, NM(101), SITE(131936)), Value(400.0)); less(t209287, get(K2_88016, NM(103), SITE(131937)), 1); })));
}
// function 109758
Value w14592(const Call& c) { (void)c;   const Value k_88168 = c.fn->held_()[0];  Value q2_88169 = c[0]; 
return Value((truthy(element(q2_88169, k_88168)) ? 1.0 : 0.0));
}
// seaplane 110526
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88517 = c[0]; Value i_88518 = c[1]; Value T6_88519 = c[2]; 
const Value t210595 = K2_88517; needObject(t210595); Value c2_88520 = get(t210595, NM(186), SITE(132682)); Value time_88521 = get(t210595, NM(507), SITE(132683)); double t_88522 = (Jmod(num(add(time_88521, Value(Jmod(num(get(i_88518, NM(516), SITE(132684))), 124.0)))), 124.0) - 34.0); double a2_88523 = ({ double t210600 = ({ double t210598 = (1.0 - num(({ const Value t210596[] = {get(get(K2_88517, NM(207), SITE(132685)), NM(65), SITE(132686)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t210596, uint32_t(3)); }))); (t210598 * num(({ const Value t210597[] = {Value(t_88522), Value((-34.0)), Value((-30.0))}; call(G.ease_267, undefined, t210597, uint32_t(3)); }))); }); (t210600 * (1.0 - num(({ const Value t210599[] = {Value(t_88522), Value(80.0), Value(84.0)}; call(G.ease_267, undefined, t210599, uint32_t(3)); })))); });
if ((a2_88523 < 0.02)) {
return undefined;
}
double X_88524 = ((t_88522 < 24.0) ? ((-620.0) + (26.0 * t_88522)) : ((4.0 + ((1.0 - std::exp(((-(t_88522 - 24.0)) / 7.0))) * 90.0)) + ((t_88522 > 48.0) ? (Jpow((t_88522 - 48.0), 2.0) * 1.5) : 0.0))); double h4_88525 = ((t_88522 < 20.0) ? (Jpow((20.0 - t_88522), 1.35) * 0.55) : ((t_88522 > 56.0) ? (Jpow((t_88522 - 56.0), 1.6) * 0.9) : 0.0)); Value z_88526 = get(i_88518, NM(522), SITE(132687)); double m3_88527 = ({ Value t210601 = get(K2_88517, NM(116), SITE(132688)); (num(t210601) / num(add(z_88526, get(K2_88517, NM(517), SITE(132689))))); }); Value P15_88528 = ({ const Value t210602[] = {K2_88517, ({ const Value t210603 = K2_88517; ({ const Value t210604[] = {add(get(i_88518, NM(103), SITE(132690)), Value(X_88524)), z_88526}; invoke(t210603, NM(523), SITE(132691), t210604, uint32_t(2)); }); }), ({ const Value t210605 = K2_88517; ({ const Value t210606[] = {Value(h4_88525), z_88526}; invoke(t210605, NM(524), SITE(132692), t210606, uint32_t(2)); }); }), Value((m3_88527 * 1.3)), get(T6_88519, NM(49), SITE(132693))}; call(G.pen5_3198, undefined, t210602, uint32_t(5)); });
(void)({ const Value t210607 = c2_88520; invoke(t210607, NM(35), SITE(132694), nullptr, uint32_t(0)); });
(void)({ const double t210608 = a2_88523; set(c2_88520, NM(30), Value(t210608), SITE(132695)); t210608; });
(void)({ const double t210609 = 0.9; set(c2_88520, NM(290), Value(t210609), SITE(132696)); t210609; });
if (((h4_88525 < 0.3) && ((t_88522 < 34.0) || (t_88522 > 50.0)))) {
(void)({ const Value t210610 = P15_88528; ({ const Value t210611[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t210612 = K2_88517; ({ const Value t210613[] = {G.WHITE17_3434, Value(0.6)}; invoke(t210612, NM(479), SITE(132697), t210613, uint32_t(2)); }); }), Value(false)}; invoke(t210610, NM(487), SITE(132698), t210611, uint32_t(3)); }); });
}
(void)({ const Value t210614 = P15_88528; ({ const Value t210615[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t210616 = T6_88519; ({ const Value t210617[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t210616, NM(484), SITE(132699), t210617, uint32_t(1)); }); })}; invoke(t210614, NM(722), SITE(132700), t210615, uint32_t(2)); }); });
(void)({ const Value t210618 = P15_88528; ({ const Value t210619[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t210620 = K2_88517; ({ const Value t210621[] = {get(K2_88517, NM(49), SITE(132701)), Value(0.8)}; invoke(t210620, NM(479), SITE(132702), t210621, uint32_t(2)); }); })}; invoke(t210618, NM(210), SITE(132703), t210619, uint32_t(2)); }); });
(void)({ const Value t210622 = P15_88528; ({ const Value t210623[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t210624 = T6_88519; ({ const Value t210625[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t210624, NM(484), SITE(132704), t210625, uint32_t(1)); }); })}; invoke(t210622, NM(722), SITE(132705), t210623, uint32_t(2)); }); });
(void)({ const Value t210626 = P15_88528; ({ const Value t210627[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t210628 = T6_88519; ({ const Value t210629[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t210628, NM(484), SITE(132706), t210629, uint32_t(1)); }); })}; invoke(t210626, NM(487), SITE(132707), t210627, uint32_t(2)); }); });
(void)({ const Value t210630 = P15_88528; ({ const Value t210631[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t210632 = K2_88517; ({ const Value t210633[] = {({ const Value t210634 = K2_88517; ({ const Value t210635[] = {({ const Value t210636 = get(K2_88517, NM(207), SITE(132708)); ({ const Value t210637[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t210636, NM(193), SITE(132709), t210637, uint32_t(1)); }); }), get(get(K2_88517, NM(207), SITE(132710)), NM(104), SITE(132711)), Value(0.2)}; invoke(t210634, NM(480), SITE(132712), t210635, uint32_t(3)); }); })}; invoke(t210632, NM(479), SITE(132713), t210633, uint32_t(1)); }); }), Value(false)}; invoke(t210630, NM(487), SITE(132714), t210631, uint32_t(3)); }); });
(void)({ const Value t210638 = P15_88528; ({ const Value t210639[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t210640 = K2_88517; ({ const Value t210641[] = {get(K2_88517, NM(49), SITE(132715)), Value(0.5)}; invoke(t210640, NM(479), SITE(132716), t210641, uint32_t(2)); }); }), Value(1.0)}; invoke(t210638, NM(210), SITE(132717), t210639, uint32_t(3)); }); });
(void)({ const Value t210642 = c2_88520; invoke(t210642, NM(40), SITE(132718), nullptr, uint32_t(0)); });
return undefined;
}
// icecream 111145
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88937 = c[0]; Value q2_88938 = c[1]; Value T6_88939 = c[2]; 
(void)({ const Value t212008[] = {K2_88937, made(SHAPE(1548), {TX(1166), get(q2_88938, NM(103), SITE(133533)), Value(1.0), Value(0.0), Value(5.4), TX(13407), Value(0.0), Value(1.0)}), Value((num(get(q2_88938, NM(522), SITE(133534))) - 1.2)), (less(get(q2_88938, NM(522), SITE(133537)), Value(52.0), 0) ? get(get(K2_88937, NM(515), SITE(133535)), NM(42), SITE(133536)) : Value(function(w14681, "", 1, {K2_88937, q2_88938}, 2)))}; call(G.park_3449, undefined, t212008, uint32_t(4)); });
double n3_88940 = (2.0 + double(i32((num(({ const Value t212009 = T6_88939; ({ const Value t212010[] = {Value(1.0)}; invoke(t212009, NM(61), SITE(133538), t212010, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88942 = 0.0;
for (; (j_88942 < n3_88940); (j_88942 = (j_88942 + 1.0))) {
(void)({ const Value t212012 = K2_88937; ({ const Value t212013[] = {Value(({ double t212014 = (num(get(q2_88938, NM(103), SITE(133539))) - 1.6); (t212014 - (j_88942 * 0.9)); })), add(get(q2_88938, NM(522), SITE(133540)), Value(0.8)), ({ Obj* t212015 = object(3); copyInto(t212015, ({ const Value t212016 = K2_88937; ({ const Value t212017[] = {({ Value t212018 = get(q2_88938, NM(532), SITE(133541)); add(t212018, Value((j_88942 * 3.0))); })}; invoke(t212016, NM(578), SITE(133542), t212017, uint32_t(1)); }); })); t212015->put(NM(152), Value((truthy(double(i32(j_88942) & i32(1.0))) ? 0.68 : 1.0))); t212015->put(NM(370), Value(1.0)); Value{t212015}; })}; invoke(t212012, NM(579), SITE(133543), t212013, uint32_t(3)); }); });
} }
if (less(get(get(K2_88937, NM(207), SITE(133544)), NM(65), SITE(133545)), Value(0.02), 1)) {
{
Value P15_88943 = ({ const Value t212019[] = {K2_88937, T6_88939}; call(G.small6_3446, undefined, t212019, uint32_t(2)); });
(void)({ const Value t212020[] = {K2_88937, P15_88943, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_3193, NM(1042), SITE(133546)), Value(1.2)}; call(G.tube6_3200, undefined, t212020, uint32_t(5)); });
}
}
return undefined;
}
// airboat 111363
Value w14708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89107 = c[0]; Value q2_89108 = c[1]; Value T6_89109 = c[2]; 
const Value t212526 = listOf(({ const Value t212522[] = {({ Value t212525 = get(K2_89107, NM(507), SITE(133895)); add(t212525, Value((num(({ const Value t212523 = T6_89109; ({ const Value t212524[] = {Value(2.0)}; invoke(t212523, NM(61), SITE(133896), t212524, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2996, undefined, t212522, uint32_t(4)); })); Value u_89110 = element(t212526, 0.0); Value off3_89111 = element(t212526, 1.0); Value h4_89112 = element(t212526, 2.0); Value z_89113 = add(get(q2_89108, NM(522), SITE(133897)), off3_89111); Value X_89114 = add(get(q2_89108, NM(103), SITE(133898)), u_89110); double m3_89115 = ({ Value t212527 = get(K2_89107, NM(116), SITE(133899)); (num(t212527) / num(add(z_89113, get(K2_89107, NM(517), SITE(133900))))); }); Value x_89116 = ({ const Value t212528 = K2_89107; ({ const Value t212529[] = {X_89114, z_89113}; invoke(t212528, NM(523), SITE(133901), t212529, uint32_t(2)); }); });
if ((less(x_89116, Value((num(get(get(K2_89107, NM(488), SITE(133902)), NM(7), SITE(133903))) - 60.0)), 0) || less(x_89116, add(get(K2_89107, NM(526), SITE(133904)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t212530 = 0.9; set(get(K2_89107, NM(186), SITE(133905)), NM(290), Value(t212530), SITE(133906)); t212530; });
(void)({ Value t212537 = ({ const Value t212531[] = {K2_89107, x_89116, ({ const Value t212532 = K2_89107; ({ const Value t212533[] = {({ const Value t212534 = get(K2_89107, NM(104), SITE(133907)); ({ const Value t212535[] = {X_89114, z_89113}; invoke(t212534, NM(81), SITE(133908), t212535, uint32_t(2)); }); }), z_89113}; invoke(t212532, NM(524), SITE(133909), t212533, uint32_t(2)); }); }), Value(m3_89115), get(T6_89109, NM(190), SITE(133910)), ({ const Value t212536[] = {h4_89112, Value(0.4)}; call(G.broad_2998, undefined, t212536, uint32_t(2)); })}; call(G.pen5_3198, undefined, t212531, uint32_t(6)); }); Value t212538 = Value(function(w14709, "", 1, {T6_89109}, 2)); f3311(K2_89107, t212537, t212538, get(q2_89108, NM(532), SITE(133911)), u_89110, true); });
(void)({ const double t212539 = 1.0; set(get(K2_89107, NM(186), SITE(133912)), NM(30), Value(t212539), SITE(133913)); t212539; });
return undefined;
}
// glassboats 113213
Value w14832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89914 = c[0]; Value i_89915 = c[1]; Value T6_89916 = c[2]; 
Value P15_89917 = ({ const Value t214853[] = {K2_89914, ({ const Value t214854 = K2_89914; ({ const Value t214855[] = {get(i_89915, NM(103), SITE(135243)), Value(90.0)}; invoke(t214854, NM(523), SITE(135244), t214855, uint32_t(2)); }); }), ({ const Value t214856 = K2_89914; ({ const Value t214857[] = {({ const Value t214858 = get(K2_89914, NM(104), SITE(135245)); ({ const Value t214859[] = {get(i_89915, NM(103), SITE(135246)), Value(90.0)}; invoke(t214858, NM(81), SITE(135247), t214859, uint32_t(2)); }); }), Value(90.0)}; invoke(t214856, NM(524), SITE(135248), t214857, uint32_t(2)); }); }), Value(({ Value t214860 = get(K2_89914, NM(116), SITE(135249)); (num(t214860) / num(add(Value(90.0), get(K2_89914, NM(517), SITE(135250))))); })), get(T6_89916, NM(49), SITE(135251))}; call(G.pen5_3198, undefined, t214853, uint32_t(5)); }); const Value t214861 = T6_89916; needObject(t214861); Value mat5_89918 = get(t214861, NM(484), SITE(135252)); Value r4_89919 = get(t214861, NM(61), SITE(135253));
(void)({ const Value t214862[] = {K2_89914, P15_89917, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t214863[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89918, undefined, t214863, uint32_t(1)); }), ({ const Value t214864[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_89918, undefined, t214864, uint32_t(1)); }), Value(double(i32(num(get(i_89915, NM(516), SITE(135254)))) & i32(1023.0)))}; call(G.cabin_3547, undefined, t214862, uint32_t(9)); });
(void)({ const Value t214865 = P15_89917; ({ const Value t214866[] = {TX(13475), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t214867[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_89918, undefined, t214867, uint32_t(1)); })}; invoke(t214865, NM(39), SITE(135255), t214866, uint32_t(5)); }); });
for (Walk t214868(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t214868.next();) { Value x_89920 = t214868.now();
(void)({ double t214871 = (13.0 + (5.0 * num(({ const Value t214869[] = {add(x_89920, Value(40.0))}; call(r4_89919, undefined, t214869, uint32_t(1)); })))); double t214872 = double(i32(num(add(get(i_89915, NM(516), SITE(135256)), x_89920))) & i32(1023.0)); Value t214873 = ({ const Value t214870[] = {(truthy(double(i32(num(x_89920)) & i32(4.0))) ? G.OAK_3505 : G.LEAF2_3504)}; call(mat5_89918, undefined, t214870, uint32_t(1)); }); f3307(K2_89914, P15_89917, x_89920, Value(t214871), Value(t214872), t214873, (truthy(double(i32(num(x_89920)) & i32(4.0))) ? TX(2243) : TX(2249))); });
}
{ double e_89921 = 0.0;
for (; (e_89921 < 2.0); (e_89921 = (e_89921 + 1.0))) {
{
double z_89922 = (70.0 - (e_89921 * 6.0)); const Value t214879 = listOf(({ const Value t214875[] = {({ Value t214878 = ({ Value t214877 = get(K2_89914, NM(507), SITE(135257)); add(t214877, Value((num(({ const Value t214876[] = {Value(e_89921)}; call(r4_89919, undefined, t214876, uint32_t(1)); })) * 80.0))); }); add(t214878, Value((e_89921 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_3477, undefined, t214875, uint32_t(3)); })); Value u_89923 = element(t214879, 0.0); Value dir_89924 = element(t214879, 1.0); Value X_89925 = ({ Value t214880 = add(get(i_89915, NM(103), SITE(135258)), u_89923); add(t214880, Value((e_89921 * 6.0))); }); Value Q6_89926 = ({ const Value t214881[] = {K2_89914, ({ const Value t214882 = K2_89914; ({ const Value t214883[] = {X_89925, Value(z_89922)}; invoke(t214882, NM(523), SITE(135259), t214883, uint32_t(2)); }); }), ({ const Value t214884 = K2_89914; ({ const Value t214885[] = {({ const Value t214886[] = {K2_89914, X_89925}; call(G.levOf_3537, undefined, t214886, uint32_t(2)); }), Value(z_89922)}; invoke(t214884, NM(524), SITE(135260), t214885, uint32_t(2)); }); }), Value(({ Value t214887 = get(K2_89914, NM(116), SITE(135261)); (num(t214887) / num(add(Value(z_89922), get(K2_89914, NM(517), SITE(135262))))); })), get(T6_89916, NM(49), SITE(135263)), dir_89924}; call(G.pen5_3198, undefined, t214881, uint32_t(6)); }); Value q2_89927 = ({ const Value t214888[] = {({ Value t214889 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t214889, e_89921); })}; call(mat5_89918, undefined, t214888, uint32_t(1)); });
(void)({ const Value t214890 = Q6_89926; ({ const Value t214891[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t214892[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89918, undefined, t214892, uint32_t(1)); })}; invoke(t214890, NM(722), SITE(135264), t214891, uint32_t(2)); }); });
(void)({ const Value t214893 = Q6_89926; ({ const Value t214894[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_89927, Value(false)}; invoke(t214893, NM(488), SITE(135265), t214894, uint32_t(6)); }); });
{ double k_89928 = 0.0;
for (; (k_89928 < 7.0); (k_89928 = (k_89928 + 1.0))) {
(void)({ const Value t214896[] = {K2_89914, Q6_89926, Value(((-5.6) + (k_89928 * 1.7))), Value(0.95), ({ const Value t214897[] = {({ Value t214899 = G.SHADE_3441; element(t214899, Jmod(num(({ double t214898 = k_89928; add(Value(t214898), get(i_89915, NM(516), SITE(135266))); })), 6.0)); })}; call(mat5_89918, undefined, t214897, uint32_t(1)); }), ({ const Value t214900[] = {({ Value t214901 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t214901, Jmod(k_89928, 3.0)); })}; call(mat5_89918, undefined, t214900, uint32_t(1)); })}; call(G.body_3518, undefined, t214896, uint32_t(6)); });
} }
(void)({ const Value t214902 = Q6_89926; ({ const Value t214903[] = {({ const Value t214904[] = {Q6_89926, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__3548, undefined, t214904, uint32_t(6)); }), ({ const Value t214905[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89918, undefined, t214905, uint32_t(1)); }), Value(1.4)}; invoke(t214902, NM(210), SITE(135267), t214903, uint32_t(3)); }); });
(void)({ const Value t214906 = Q6_89926; ({ const Value t214907[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_89927}; invoke(t214906, NM(487), SITE(135268), t214907, uint32_t(2)); }); });
(void)({ const Value t214908 = Q6_89926; ({ const Value t214909[] = {listed({({ const Value t214910 = global(NM(122), SITE(135269)); ({ const Value t214911[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14833, "", 2, {}, 2))}; invoke(t214910, NM(123), SITE(135270), t214911, uint32_t(2)); }); })}), ({ const Value t214912[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89918, undefined, t214912, uint32_t(1)); }), Value(1.0)}; invoke(t214908, NM(210), SITE(135271), t214909, uint32_t(3)); }); });
(void)({ const Value t214913[] = {K2_89914, Q6_89926, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM19_3501, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t214913, uint32_t(6)); });
}
} }
return undefined;
}
// sugarmill 113378
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90054 = c[0]; Value i_90055 = c[1]; Value T6_90056 = c[2]; 
Value P15_90057 = ({ const Value t215295[] = {K2_90054, T6_90056}; call(G.P04_3508, undefined, t215295, uint32_t(2)); }); const Value t215296 = T6_90056; needObject(t215296); Value mat5_90058 = get(t215296, NM(484), SITE(135480)); Value r4_90059 = get(t215296, NM(61), SITE(135481)); Value m3_90060 = get(t215296, NM(302), SITE(135482)); Value w_90061 = ({ const Value t215297[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_90058, undefined, t215297, uint32_t(1)); }); Value dk_90062 = ({ const Value t215298[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_90058, undefined, t215298, uint32_t(1)); }); Value on14_90063 = ({ const Value t215299[] = {K2_90054}; call(G.season2_3512, undefined, t215299, uint32_t(1)); });
(void)({ const Value t215300 = P15_90057; ({ const Value t215301[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_90061}; invoke(t215300, NM(488), SITE(135483), t215301, uint32_t(5)); }); });
(void)({ const Value t215302 = P15_90057; ({ const Value t215303[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_90062}; invoke(t215302, NM(487), SITE(135484), t215303, uint32_t(2)); }); });
(void)({ const Value t215304 = P15_90057; ({ const Value t215305[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_90061}; invoke(t215304, NM(488), SITE(135485), t215305, uint32_t(5)); }); });
(void)({ const Value t215306 = P15_90057; ({ const Value t215307[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_90062}; invoke(t215306, NM(488), SITE(135486), t215307, uint32_t(5)); }); });
(void)({ const Value t215308 = P15_90057; ({ const Value t215309[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t215310[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_90058, undefined, t215310, uint32_t(1)); })}; invoke(t215308, NM(488), SITE(135487), t215309, uint32_t(5)); }); });
(void)({ const Value t215311 = P15_90057; ({ const Value t215312[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_90062}; invoke(t215311, NM(487), SITE(135488), t215312, uint32_t(2)); }); });
{ double e_90064 = 0.0;
for (; (e_90064 < 14.0); (e_90064 = (e_90064 + 1.0))) {
(void)({ const Value t215314 = P15_90057; ({ const Value t215315[] = {Value(((-66.0) + (e_90064 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t215316[] = {K2_90054, ({ const Value t215317[] = {Value(e_90064)}; call(r4_90059, undefined, t215317, uint32_t(1)); })}; call(G.pane7_3197, undefined, t215316, uint32_t(2)); }), Value(less(m3_90060, Value(1.0), 1))}; invoke(t215314, NM(488), SITE(135489), t215315, uint32_t(6)); }); });
} }
(void)({ const Value t215318[] = {K2_90054, P15_90057, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_90055, NM(516), SITE(135490)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_3517, undefined, t215318, uint32_t(12)); });
for (Walk t215319(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t215319.next();) { const Value t215320 = listOf(t215319.now()); Value x_90065 = element(t215320, 0.0); Value H7_90066 = element(t215320, 1.0);
{
(void)({ const Value t215321 = P15_90057; ({ const Value t215322[] = {listed({listed({Value((num(x_90065) - 1.8)), Value(16.0)}), listed({Value((num(x_90065) - 1.4)), H7_90066}), listed({add(x_90065, Value(1.4)), H7_90066}), listed({add(x_90065, Value(1.8)), Value(16.0)})}), ({ const Value t215323[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_90058, undefined, t215323, uint32_t(1)); })}; invoke(t215321, NM(487), SITE(135491), t215322, uint32_t(2)); }); });
(void)({ const Value t215324 = P15_90057; ({ const Value t215325[] = {Value((num(x_90065) - 1.6)), Value((num(H7_90066) - 4.0)), Value(3.2), Value(2.0), ({ const Value t215326[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_90058, undefined, t215326, uint32_t(1)); }), Value(false)}; invoke(t215324, NM(488), SITE(135492), t215325, uint32_t(6)); }); });
if (less(on14_90063, Value(0.1), 1)) {
{ double e_90067 = 0.0;
for (; (e_90067 < 6.0); (e_90067 = (e_90067 + 1.0))) {
{
Value u_90068 = ({ Value t215328 = get(K2_90054, NM(507), SITE(135493)); double t215329 = e_90067; f379(t215328, 0.05, t215329, Value(6.0), Value((num(x_90065) * 0.01))); });
(void)({ Value t215340 = get(K2_90054, NM(186), SITE(135494)); Value t215341 = ({ Value t215332 = ({ const Value t215330 = P15_90057; ({ const Value t215331[] = {x_90065}; invoke(t215330, NM(481), SITE(135495), t215331, uint32_t(1)); }); }); add(t215332, Value((((num(u_90068) * 34.0) + 2.0) * num(m3_90060)))); }); Value t215342 = ({ const Value t215333 = P15_90057; ({ const Value t215334[] = {({ Value t215335 = add(H7_90066, Value(3.0)); add(t215335, Value((num(u_90068) * 20.0))); })}; invoke(t215333, NM(485), SITE(135496), t215334, uint32_t(1)); }); }); double t215343 = ((2.4 + (8.0 * num(u_90068))) * num(m3_90060)); Value t215344 = ({ const Value t215336 = K2_90054; ({ const Value t215337[] = {get(get(K2_90054, NM(207), SITE(135497)), NM(506), SITE(135498)), G.WHITE18_3500, Value((0.5 * num(get(get(K2_90054, NM(207), SITE(135499)), NM(502), SITE(135500)))))}; invoke(t215336, NM(480), SITE(135501), t215337, uint32_t(3)); }); }); double t215345 = ({ double t215339 = ({ double t215338 = (0.46 * num(on14_90063)); (t215338 * (1.0 - num(u_90068))); }); (t215339 * Jmin(1.0, (num(u_90068) * 8.0))); }); f417(t215340, t215341, t215342, t215343, t215344, Value(t215345), Value(e_90067)); });
}
} }
}
}
}
(void)({ const Value t215346 = P15_90057; ({ const Value t215347[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_90062, Value(Jmax(1.4, (1.4 * num(m3_90060))))}; invoke(t215346, NM(210), SITE(135502), t215347, uint32_t(3)); }); });
(void)({ const Value t215348 = P15_90057; ({ const Value t215349[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t215350[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_90058, undefined, t215350, uint32_t(1)); })}; invoke(t215348, NM(488), SITE(135503), t215349, uint32_t(5)); }); });
(void)({ const Value t215351 = P15_90057; ({ const Value t215352[] = {TX(13476), Value(58.0), Value(5.7), Value(1.7), ({ const Value t215353 = K2_90054; ({ const Value t215354[] = {G.WHITE18_3500, Value(0.95)}; invoke(t215353, NM(479), SITE(135504), t215354, uint32_t(2)); }); })}; invoke(t215351, NM(39), SITE(135505), t215352, uint32_t(5)); }); });
if (less(on14_90063, Value(0.3), 1)) {
{ double e_90069 = 0.0;
for (; (e_90069 < 3.0); (e_90069 = (e_90069 + 1.0))) {
{
double x_90070 = (84.0 + (e_90069 * 17.0));
(void)({ const Value t215356 = P15_90057; ({ const Value t215357[] = {Value((x_90070 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t215358[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_90058, undefined, t215358, uint32_t(1)); })}; invoke(t215356, NM(488), SITE(135506), t215357, uint32_t(5)); }); });
(void)({ const Value t215359 = P15_90057; ({ const Value t215360[] = {listed({listed({Value((x_90070 - 6.0)), Value(4.2)}), listed({Value((x_90070 - 3.0)), Value(5.2)}), listed({Value((x_90070 + 3.0)), Value(5.4)}), listed({Value((x_90070 + 6.0)), Value(4.2)})}), ({ const Value t215361[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_90058, undefined, t215361, uint32_t(1)); })}; invoke(t215359, NM(487), SITE(135507), t215360, uint32_t(2)); }); });
(void)({ const Value t215362 = P15_90057; ({ const Value t215363[] = {Value((x_90070 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t215364[] = {({ Value t215365 = G.SHADE_3441; element(t215365, e_90069); })}; call(mat5_90058, undefined, t215364, uint32_t(1)); })}; invoke(t215362, NM(488), SITE(135508), t215363, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t215366[] = {K2_90054, P15_90057, ({ const Value t215367 = global(NM(122), SITE(135509)); ({ const Value t215368[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14856, "", 2, {}, 2))}; invoke(t215367, NM(123), SITE(135510), t215368, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t215366, uint32_t(6)); });
if (less(get(get(K2_90054, NM(207), SITE(135511)), NM(65), SITE(135512)), Value(0.01), 1)) {
(void)({ const Value t215369[] = {K2_90054, ({ const Value t215370 = P15_90057; ({ const Value t215371[] = {Value(8.0)}; invoke(t215370, NM(481), SITE(135513), t215371, uint32_t(1)); }); }), ({ const Value t215372 = P15_90057; ({ const Value t215373[] = {Value(16.0)}; invoke(t215372, NM(485), SITE(135514), t215373, uint32_t(1)); }); }), Value((40.0 * num(m3_90060))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K2_90054, NM(207), SITE(135515)), NM(65), SITE(135516)))))}; call(G.glow3_3199, undefined, t215369, uint32_t(6)); });
}
return undefined;
}
// shade 114237
Value w14945(const Call& c) { (void)c;      
return undefined;
}
// fair2 114240
Value w14948(const Call& c) { (void)c;     Value K2_90614 = c[0]; 
return Value((less(get(get(K2_90614, NM(504), SITE(136411)), NM(542), SITE(136412)), Value(0.2), 0) && less(get(get(K2_90614, NM(207), SITE(136413)), NM(577), SITE(136414)), Value((-6.0)), 1)));
}
// line 115836
Value w15080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90979 = c[0]; Value v_90980 = c[1]; Value t217603 = c[2]; if (t217603.undef()) t217603 = Value(0.0); Value w_90981 = t217603; Value t217604 = c[3]; if (t217604.undef()) t217604 = Value(1.0); Value a2_90982 = t217604; 
(void)({ const Value t217605 = self; ({ const Value t217606[] = {l_90979}; invoke(t217605, NM(314), SITE(136858), t217606, uint32_t(1)); }); });
if (truthy(v_90980)) {
(void)({ Value t217612 = get(self, NM(186), SITE(136862)); ({ const Value t217611 = (!truthy(({ const Value t217609 = global(NM(122), SITE(136860)); ({ const Value t217610[] = {v_90980}; invoke(t217609, NM(773), SITE(136861), t217610, uint32_t(1)); }); })) ? v_90980 : ({ const Value t217607 = self; ({ const Value t217608[] = {v_90980, a2_90982}; invoke(t217607, NM(779), SITE(136859), t217608, uint32_t(2)); }); })); set(t217612, NM(289), t217611, SITE(136863)); t217611; }); });
} else {
(void)({ const Value t217613 = self; ({ const Value t217614[] = {(equal(a2_90982, Value(1.0)) ? Value(0.34) : a2_90982)}; invoke(t217613, NM(190), SITE(136864), t217614, uint32_t(1)); }); });
}
(void)({ Value t217616 = get(self, NM(186), SITE(136866)); ({ const double t217615 = Jmax(num(w_90981), (0.8 * num(get(self, NM(185), SITE(136865))))); set(t217616, NM(290), Value(t217615), SITE(136867)); t217615; }); });
(void)({ const Value t217617 = get(self, NM(186), SITE(136868)); invoke(t217617, NM(291), SITE(136869), nullptr, uint32_t(0)); });
return undefined;
}
// slab 116001
Value w15092(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91059 = c[0]; Value w_91060 = c[1]; Value h4_91061 = c[2]; Value sd_91062 = c[3]; 
Value st6_91064 = ({ Value t217743 = G.STONE3_3655; element(t217743, Jmod(num(sd_91062), 5.0)); }); double a2_91065 = ((-num(w_91060)) / 2.0); double s2_91066 = (less(f15093(1.0, sd_91062), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t217744 = B14_91059; ({ const Value t217745[] = {({ const Value t217746 = listed({listed({Value(a2_91065), Value(0.0)}), listed({Value(a2_91065), Value((num(h4_91061) - (num(w_91060) * 0.3)))}), listed({Value(a2_91065), h4_91061, Value((a2_91065 + (num(w_91060) * 0.34))), h4_91061}), listed({Value((num(w_91060) / 2.0)), h4_91061}), listed({Value((num(w_91060) / 2.0)), Value(0.0)})}); ({ const Value t217747[] = {Value(function(w15094, "", 1, {Value(s2_91066)}, 2))}; invoke(t217746, NM(16), SITE(136935), t217747, uint32_t(1)); }); }), st6_91064}; invoke(t217744, NM(487), SITE(136936), t217745, uint32_t(2)); }); });
(void)({ const Value t217748 = B14_91059; ({ const Value t217749[] = {Value((a2_91065 + 1.2)), Value(((num(w_91060) / 2.0) - 1.2)), Value(5.0), Value((num(h4_91061) - (num(w_91060) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_91062}; invoke(t217748, NM(1738), SITE(136937), t217749, uint32_t(9)); }); });
double x_91067 = ({ double t217750 = (s2_91066 * num(w_91060)); (t217750 * (0.16 + (0.1 * num(f15093(2.0, sd_91062))))); });
(void)({ const Value t217751 = B14_91059; ({ const Value t217752[] = {Value((x_91067 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_91061) - 2.0)), ({ const Value t217753 = B14_91059; ({ const Value t217754[] = {G.COOL2_3649, Value(0.75), Value(0.2)}; invoke(t217753, NM(220), SITE(136938), t217754, uint32_t(3)); }); }), Value(0.0)}; invoke(t217751, NM(488), SITE(136939), t217752, uint32_t(6)); }); });
(void)({ const Value t217755 = B14_91059; ({ const Value t217756[] = {listed({listed({Value(x_91067), Value(2.0)}), listed({Value(x_91067), Value((num(h4_91061) - 3.0))})}), ({ const Value t217757 = B14_91059; ({ const Value t217758[] = {G.COOL2_3649, Value(0.9), Value(0.5)}; invoke(t217757, NM(220), SITE(136940), t217758, uint32_t(3)); }); }), Value(0.5)}; invoke(t217755, NM(49), SITE(136941), t217756, uint32_t(3)); }); });
{ double y_91072 = (24.0 + (10.0 * num(f15093(3.0, sd_91062))));
for (; ({ double t217761 = y_91072; (t217761 < (num(h4_91061) - 18.0)); }); (void)(y_91072 = ({ double t217759 = y_91072; (t217759 + (36.0 + (12.0 * num(f15093(double(i32(y_91072) | i32(0.0)), sd_91062))))); }))) {
{
(void)({ const Value t217762 = B14_91059; ({ const Value t217763[] = {Value(a2_91065), Value(y_91072), w_91060, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t217762, NM(488), SITE(136942), t217763, uint32_t(6)); }); });
(void)({ const Value t217764 = B14_91059; ({ const Value t217765[] = {Value(a2_91065), Value(y_91072), w_91060, Value(0.7), st6_91064, Value(0.0)}; invoke(t217764, NM(488), SITE(136943), t217765, uint32_t(6)); }); });
(void)({ const Value t217766 = B14_91059; ({ const Value t217767[] = {Value((a2_91065 + 0.5)), Value((y_91072 + 0.6)), Value((num(w_91060) - 1.0)), Value(3.2), add(sd_91062, Value(double(i32(y_91072) | i32(0.0))))}; invoke(t217766, NM(97), SITE(136944), t217767, uint32_t(5)); }); });
if (truthy(get(B14_91059, NM(126), SITE(136945)))) {
(void)({ const Value t217768 = B14_91059; ({ const Value t217769[] = {Value(0.0), Value((y_91072 + 3.0)), Value((num(w_91060) * 0.7)), G.WARM21_3648, Value(0.3)}; invoke(t217768, NM(470), SITE(136946), t217769, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217770[] = {B14_91059, Value((num(w_91060) * 0.6)), h4_91061, sd_91062}; call(G.roofing_3664, undefined, t217770, uint32_t(4)); });
(void)({ const Value t217771 = B14_91059; ({ const Value t217772[] = {Value(a2_91065), Value(0.0), w_91060, Value((num(h4_91061) * 0.97)), Value(0.22)}; invoke(t217771, NM(15), SITE(136947), t217772, uint32_t(5)); }); });
return undefined;
}
// orchard 116703
Value w15183(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91552 = c[0]; 
for (Walk t218794(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t218794.next();) { Value x_91553 = t218794.now();
(void)({ const Value t218795 = E2_91552; ({ const Value t218796[] = {x_91553, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_91552, NM(532), SITE(137372)))) & i32(1.0)) * 3.0)))}; invoke(t218795, NM(500), SITE(137373), t218796, uint32_t(5)); }); });
}
(void)({ const Value t218797 = get(E2_91552, NM(892), SITE(137374)); ({ const Value t218798[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t218799 = E2_91552; ({ const Value t218800[] = {G.POST2_3688}; invoke(t218799, NM(178), SITE(137375), t218800, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_91552, NM(302), SITE(137376))))))}; invoke(t218797, NM(210), SITE(137377), t218798, uint32_t(3)); }); });
if (less(get(E2_91552, NM(1141), SITE(137378)), Value(0.3), 1)) {
{
(void)({ const Value t218801 = E2_91552; ({ const Value t218802[] = {Value(1.0), Value(0.95), made(SHAPE(2148), {TX(286), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t218801, NM(425), SITE(137379), t218802, uint32_t(4)); }); });
(void)({ const Value t218803 = E2_91552; ({ const Value t218804[] = {Value(2.0), Value(2.2), made(SHAPE(2150), {TX(1379), TX(178), Value((-1.0)), Value(0.0)})}; invoke(t218803, NM(425), SITE(137380), t218804, uint32_t(3)); }); });
}
}
return undefined;
}
// standing2 119956
Value w15353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92104 = c[0]; Value X_92105 = c[1]; Value z_92106 = c[2]; Value o_92107 = c[3]; 
return ({ const Value t219956[] = {K2_92104, X_92105, z_92106, o_92107}; call(G.who_3872, undefined, t219956, uint32_t(4)); });
}
// either2 120876
Value w15419(const Call& c) { (void)c;     Value K2_92561 = c[0]; Value k_92562 = c[1]; 
return ({ const Value t221376 = element(({ Value t221374 = get(K2_92561, NM(619), SITE(138956)); element(t221374, get(K2_92561, NM(620), SITE(138957))); }), k_92562); truthy(t221376) ? t221376 : element(({ Value t221375 = get(K2_92561, NM(619), SITE(138958)); element(t221375, get(K2_92561, NM(622), SITE(138959))); }), k_92562); });
}
// add11 122538
Value f15585(Value e_93453, Value c2_93445, Value at19_93448) { 
(void)({ const Value t223247 = e_93453; ({ const Value t223248[] = {Value(function(w15586, "", 2, {c2_93445, at19_93448}, 2))}; invoke(t223247, NM(21), SITE(139959), t223248, uint32_t(1)); }); });
(void)({ const Value t223249 = c2_93445; invoke(t223249, NM(277), SITE(139960), nullptr, uint32_t(0)); });
return undefined;
}
// way 123017
Value w15595(const Call& c) { Globals& G = *now_; (void)c;     Value time_93512 = c[0]; Value v_93513 = c[1]; Value len3_93514 = c[2]; Value t223387 = c[3]; if (t223387.undef()) t223387 = Value(0.0); Value off3_93515 = t223387; Value t223388 = c[4]; if (t223388.undef()) t223388 = Value(6.0); Value r4_93516 = t223388; 
double u_93517 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_93512) * num(v_93513))), off3_93515)), num(len3_93514))), len3_93514)), num(len3_93514));
return listed({Value((u_93517 - (num(len3_93514) / 2.0))), ({ const Value t223389[] = {Value(u_93517), Value(0.0), len3_93514, r4_93516}; call(G.fadeAt_3978, undefined, t223389, uint32_t(4)); })});
}
// oysterrafts 125782
Value w15726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94334 = c[0]; Value i_94335 = c[1]; Value T6_94336 = c[2]; 
{ double e_94339 = 0.0;
for (; (e_94339 < 5.0); (e_94339 = (e_94339 + 1.0))) {
for (Walk t225233(listed({Value(0.0), Value(1.0)})); t225233.next();) { Value k_94340 = t225233.now();
{
Value z2_94341 = ({ Value t225234 = get(i_94335, NM(522), SITE(140971)); add(t225234, Value((16.0 * num(k_94340)))); }); Value P16_94342 = ({ const Value t225235[] = {K2_94334, ({ const Value t225236 = K2_94334; ({ const Value t225237[] = {Value(({ double t225239 = ({ double t225238 = (num(get(i_94335, NM(103), SITE(140972))) - 60.0); (t225238 + (e_94339 * 27.0)); }); (t225239 + (num(k_94340) * 12.0)); })), z2_94341}; invoke(t225236, NM(523), SITE(140973), t225237, uint32_t(2)); }); }), Value((num(({ const Value t225240 = K2_94334; ({ const Value t225241[] = {Value(0.0), z2_94341}; invoke(t225240, NM(524), SITE(140974), t225241, uint32_t(2)); }); })) - 0.1)), Value(({ Value t225242 = get(K2_94334, NM(116), SITE(140975)); (num(t225242) / num(add(z2_94341, get(K2_94334, NM(517), SITE(140976))))); })), get(T6_94336, NM(49), SITE(140977))}; call(G.pen6_3919, undefined, t225235, uint32_t(5)); });
(void)({ const Value t225243 = P16_94342; ({ const Value t225244[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t225245 = T6_94336; ({ const Value t225246[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t225245, NM(484), SITE(140978), t225246, uint32_t(1)); }); })}; invoke(t225243, NM(488), SITE(140979), t225244, uint32_t(5)); }); });
(void)({ const Value t225247 = P16_94342; ({ const Value t225248[] = {({ const Value t225249 = global(NM(122), SITE(140980)); ({ const Value t225250[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15727, "", 2, {}, 2))}; invoke(t225249, NM(123), SITE(140981), t225250, uint32_t(2)); }); }), ({ const Value t225251 = T6_94336; ({ const Value t225252[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t225251, NM(484), SITE(140982), t225252, uint32_t(1)); }); }), Value(1.0)}; invoke(t225247, NM(210), SITE(140983), t225248, uint32_t(3)); }); });
}
}
} }
double z_94337 = (num(get(i_94335, NM(522), SITE(140984))) - 6.0); Value P15_94338 = ({ const Value t225253[] = {K2_94334, ({ const Value t225254 = K2_94334; ({ const Value t225255[] = {add(get(i_94335, NM(103), SITE(140985)), Value(8.0)), Value(z_94337)}; invoke(t225254, NM(523), SITE(140986), t225255, uint32_t(2)); }); }), ({ const Value t225256 = K2_94334; ({ const Value t225257[] = {Value(0.0), Value(z_94337)}; invoke(t225256, NM(524), SITE(140987), t225257, uint32_t(2)); }); }), Value(({ Value t225258 = get(K2_94334, NM(116), SITE(140988)); (num(t225258) / num(add(Value(z_94337), get(K2_94334, NM(517), SITE(140989))))); })), get(T6_94336, NM(49), SITE(140990))}; call(G.pen6_3919, undefined, t225253, uint32_t(5)); });
(void)({ const Value t225259[] = {K2_94334, P15_94338, get(i_94335, NM(516), SITE(140991)), get(T6_94336, NM(484), SITE(140992))}; call(G.boat3_4056, undefined, t225259, uint32_t(4)); });
if (less(get(get(K2_94334, NM(207), SITE(140993)), NM(502), SITE(140994)), Value(0.3), 1)) {
(void)get(K2_94334, NM(579), SITE(140995));
}
return undefined;
}
// scarecrow 126722
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94897 = c[0]; Value q2_94898 = c[1]; Value T6_94899 = c[2]; 
Value P15_94900 = ({ const Value t226847[] = {K2_94897, T6_94899}; call(G.at11_4075, undefined, t226847, uint32_t(2)); }); Value f3_94901 = ({ const Value t226848[] = {K2_94897}; call(G.near6_3195, undefined, t226848, uint32_t(1)); });
(void)({ const Value t226849 = P15_94900; ({ const Value t226850[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t226851[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94901, undefined, t226851, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94900, NM(302), SITE(141840))))))}; invoke(t226849, NM(210), SITE(141841), t226850, uint32_t(3)); }); });
(void)({ const Value t226852 = P15_94900; ({ const Value t226853[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t226854[] = {({ Value t226855 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t226855, double(i32(Jmod(num(get(q2_94898, NM(532), SITE(141842))), 3.0)) | i32(0.0))); })}; call(f3_94901, undefined, t226854, uint32_t(1)); })}; invoke(t226852, NM(487), SITE(141843), t226853, uint32_t(2)); }); });
(void)({ const Value t226856 = P15_94900; ({ const Value t226857[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t226858[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_94901, undefined, t226858, uint32_t(1)); })}; invoke(t226856, NM(349), SITE(141844), t226857, uint32_t(4)); }); });
(void)({ const Value t226859 = P15_94900; ({ const Value t226860[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t226861[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_94901, undefined, t226861, uint32_t(1)); })}; invoke(t226859, NM(487), SITE(141845), t226860, uint32_t(2)); }); });
if (less(get(P15_94900, NM(302), SITE(141846)), Value(9.0), 1)) {
(void)({ const Value t226862 = P15_94900; ({ const Value t226863[] = {TX(13754), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t226862, NM(39), SITE(141847), t226863, uint32_t(5)); }); });
}
{ double e_94902 = 0.0;
for (; (e_94902 < 5.0); (e_94902 = (e_94902 + 1.0))) {
{
double a2_94903 = (3.0 + (e_94902 * 1.2));
(void)({ const Value t226865 = P15_94900; ({ const Value t226866[] = {listed({listed({listed({Value(a2_94903), Value(0.0)}), listed({Value(a2_94903), Value(0.9)})})}), ({ const Value t226867[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94901, undefined, t226867, uint32_t(1)); }), Value(1.0)}; invoke(t226865, NM(210), SITE(141848), t226866, uint32_t(3)); }); });
double s2_94904 = std::sin(({ double t226868 = (num(get(K2_94897, NM(507), SITE(141849))) * 6.0); (t226868 + e_94902); }));
(void)({ const Value t226869 = P15_94900; ({ const Value t226870[] = {listed({listed({listed({Value(a2_94903), Value(0.9)}), listed({Value((a2_94903 + 0.5)), Value((0.8 + (0.06 * s2_94904)))})})}), ({ const Value t226871 = K2_94897; ({ const Value t226872[] = {({ const Value t226873 = K2_94897; ({ const Value t226874[] = {({ const Value t226875 = get(K2_94897, NM(207), SITE(141850)); ({ const Value t226876[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t226875, NM(193), SITE(141851), t226876, uint32_t(1)); }); }), G.WHITE25_3908, Value((0.3 + ((0.3 * s2_94904) * s2_94904)))}; invoke(t226873, NM(480), SITE(141852), t226874, uint32_t(3)); }); })}; invoke(t226871, NM(479), SITE(141853), t226872, uint32_t(1)); }); }), Value(1.2)}; invoke(t226869, NM(210), SITE(141854), t226870, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 126930
Value w15838(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95071 = c.fn->held_()[0]; const Value q2_95072 = c.fn->held_()[1]; const Value T6_95073 = c.fn->held_()[2];  Value X_95075 = c[0]; Value j_95076 = c[1]; Value dir_95077 = c[2]; Value u_95078 = c[3]; 
(void)({ Value t227300 = get(q2_95072, NM(522), SITE(142101)); Value t227301 = add(Value((num(get(q2_95072, NM(532), SITE(142102))) * 3.0)), j_95076); f4033(K2_95071, X_95075, t227300, t227301, made(SHAPE(2228), {Value(1.0), Value(double(i32(num(j_95076)) & i32(1.0))), dir_95077, add(Value((num(({ const Value t227299[] = {u_95078}; call(G.step3_4080, undefined, t227299, uint32_t(1)); })) * 1.2)), j_95076)})); });
Value P15_95079 = ({ const Value t227302[] = {K2_95071, ({ const Value t227303 = K2_95071; ({ const Value t227304[] = {X_95075, get(q2_95072, NM(522), SITE(142103))}; invoke(t227303, NM(523), SITE(142104), t227304, uint32_t(2)); }); }), ({ const Value t227305 = K2_95071; ({ const Value t227306[] = {({ const Value t227307 = get(K2_95071, NM(515), SITE(142105)); ({ const Value t227308[] = {X_95075}; invoke(t227307, NM(42), SITE(142106), t227308, uint32_t(1)); }); }), get(q2_95072, NM(522), SITE(142107))}; invoke(t227305, NM(524), SITE(142108), t227306, uint32_t(2)); }); }), get(T6_95073, NM(302), SITE(142109)), get(T6_95073, NM(190), SITE(142110)), dir_95077}; call(G.pen6_3919, undefined, t227302, uint32_t(6)); });
if (less(get(get(K2_95071, NM(504), SITE(142111)), NM(608), SITE(142112)), Value(12.0), 0)) {
(void)({ const Value t227309 = P15_95079; ({ const Value t227310[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t227312 = ({ const Value t227311[] = {K2_95071}; call(G.near6_3195, undefined, t227311, uint32_t(1)); }); ({ const Value t227313[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t227312, undefined, t227313, uint32_t(1)); }); }), Value(false)}; invoke(t227309, NM(487), SITE(142113), t227310, uint32_t(3)); }); });
}
if (!truthy(j_95076)) {
{
(void)({ const Value t227314 = P15_95079; ({ const Value t227315[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t227317 = ({ const Value t227316[] = {K2_95071}; call(G.near6_3195, undefined, t227316, uint32_t(1)); }); ({ const Value t227318[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t227317, undefined, t227318, uint32_t(1)); }); })}; invoke(t227314, NM(488), SITE(142114), t227315, uint32_t(5)); }); });
}
}
return undefined;
}
// koi 126998
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95114 = c[0]; Value q2_95115 = c[1]; Value T6_95116 = c[2]; 
(void)({ Value t227483 = ({ const Value t227481[] = {K2_95114, T6_95116}; call(G.at11_4075, undefined, t227481, uint32_t(2)); }); f4011(K2_95114, t227483, 0.0, 8.0, ({ const Value t227482[] = {get(q2_95115, NM(532), SITE(142196)), Value(90.0)}; call(G.mod2_3982, undefined, t227482, uint32_t(2)); })); });
return undefined;
}
// S19 127714
Value w15924(const Call& c) { (void)c;     Value w_95588 = c[0]; Value d_95589 = c[1]; Value h4_95590 = c[2]; Value at19_95591 = c[3]; Value m3_95592 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_95588, d_95589, h4_95590}), at19_95591, m3_95592});
}
// high3 127915
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value X_95635 = c[0]; Value z_95636 = c[1]; Value base11_95637 = c[2]; Value k_95638 = c[3]; Value sd_95639 = c[4]; 
return Value(({ double t228798 = (less(z_95636, Value(52.0), 0) ? (num(base11_95637) - 1.0) : (num(base11_95637) - 14.0)); (t228798 + (less(z_95636, Value(9000.0), 1) ? (260.0 * num(({ const Value t228797[] = {sd_95639, add(k_95638, Value(100.0)), X_95635, Value((num(z_95636) * 0.3))}; call(G.ribs2_4127, undefined, t228797, uint32_t(4)); }))) : 0.0)); }));
}
// bow2 128953
Value w16011(const Call& c) { (void)c;     Value p_95932 = c[0]; Value o_95933 = c[1]; 
Value k_95934 = (less(o_95933, Value(0.0), 0) ? get(p_95932, NM(1859), SITE(143274)) : get(p_95932, NM(1503), SITE(143275))); double d_95935 = std::fabs(num(o_95933));
if ((!less(k_95934, Value(0.00002), 1) || (d_95935 < 60.0))) {
return o_95933;
}
double R6_95936 = ((0.9 / num(k_95934)) - 60.0);
return Value((Jsign(num(o_95933)) * (60.0 + (R6_95936 * std::tanh(((d_95935 - 60.0) / R6_95936))))));
}
// e 131218
Value f16150(Value v_96566) { 
return listed({Value((num(element(v_96566, 0.0)) * 1.004)), Value((num(element(v_96566, 1.0)) - 0.02))});
}
// on14 131274
Value f16160(Value p_96652, Value q2_96653, double u_96654) { 
return ({ const Value t230471 = p_96652; ({ const Value t230472[] = {Value(function(w16161, "", 2, {q2_96653, Value(u_96654)}, 2))}; invoke(t230471, NM(16), SITE(144047), t230472, uint32_t(1)); }); });
}
// g 131321
Value f16171(double y02_96716, double y12_96717, Value c2_96718, double d_96719, Value L5_96678, Value a2_96680, Value m3_96682, Value q2_96712, Value r4_96713, Value y_96689, Value p_96710, Value o_96711) { if (missing(d_96719)) d_96719 = 0.0; 
return ({ const Value t230585 = L5_96678; ({ const Value t230586[] = {({ const Value t230587[] = {add(m3_96682, q2_96712), Value((num(r4_96713) - d_96719)), add(y_96689, Value(y02_96716))}; call(a2_96680, undefined, t230587, uint32_t(3)); }), ({ const Value t230588[] = {add(m3_96682, p_96710), Value((num(o_96711) - d_96719)), add(y_96689, Value(y02_96716))}; call(a2_96680, undefined, t230588, uint32_t(3)); }), ({ const Value t230589[] = {add(m3_96682, p_96710), Value((num(o_96711) - d_96719)), add(y_96689, Value(y12_96717))}; call(a2_96680, undefined, t230589, uint32_t(3)); }), ({ const Value t230590[] = {add(m3_96682, q2_96712), Value((num(r4_96713) - d_96719)), add(y_96689, Value(y12_96717))}; call(a2_96680, undefined, t230590, uint32_t(3)); }), c2_96718, Value(3.0)}; invoke(t230585, NM(767), SITE(144102), t230586, uint32_t(6)); }); });
}
// end2 131820
double f16212(Value X_96915, Value l_96908) { 
return ({ Value t230953 = get(l_96908, NM(295), SITE(144313)); (num(t230953) - std::fabs((num(X_96915) - num(get(l_96908, NM(103), SITE(144314)))))); });
}
// horn 133214
Value w16296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97446 = c[0]; Value d_97447 = c[1]; Value t231627 = c[2]; if (t231627.undef()) t231627 = Value(4.0); Value h4_97448 = t231627; 
(void)({ const Value t231628 = self; ({ const Value t231629[] = {X_97446, d_97447}; invoke(t231628, NM(81), SITE(144726), t231629, uint32_t(2)); }); });
(void)({ const Value t231630 = self; ({ const Value t231631[] = {X_97446, d_97447, Value(0.0), h4_97448, Value(0.08), get(G.C2_4392, NM(1848), SITE(144727))}; invoke(t231630, NM(700), SITE(144728), t231631, uint32_t(6)); }); });
for (Walk t231632(listed({Value((-1.0)), Value(1.0)})); t231632.next();) { Value e_97449 = t231632.now();
(void)({ const Value t231633 = self; ({ const Value t231634[] = {listed({listed({X_97446, Value((num(h4_97448) - 0.22)), d_97447}), listed({add(X_97446, Value((num(e_97449) * 0.55))), Value((num(h4_97448) - 0.38)), Value((num(d_97447) - 0.1))}), listed({add(X_97446, Value((num(e_97449) * 0.55))), add(h4_97448, Value(0.16)), Value((num(d_97447) - 0.1))}), listed({X_97446, Value((num(h4_97448) - 0.06)), d_97447})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t231633, NM(169), SITE(144729), t231634, uint32_t(2)); }); });
}
return undefined;
}
// function 133252
Value w16304(const Call& c) { (void)c;     Value q2_97501 = c[0]; 
return element(q2_97501, 2.0);
}
// build 134706
Value w16421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98286 = c[0]; Value X_98287 = c[1]; Value near14_98288 = c[2]; Value s2_98289 = c[3]; 
Value n3_98290 = get(K2_98286, NM(126), SITE(145823));
if ((less(s2_98289, Value(0.0), 0) && (equal(n3_98290, Value((-1.0))) || equal(n3_98290, Value(2.0))))) {
(void)({ const Value t233916 = get(G.SITES_4406, NM(90), SITE(145824)); ({ const Value t233917[] = {K2_98286, X_98287, near14_98288, s2_98289}; invoke(t233916, NM(692), SITE(145825), t233917, uint32_t(4)); }); });
} else {
{
(void)({ const Value t233918[] = {K2_98286, X_98287, Value((num(near14_98288) * 0.7)), s2_98289, made(SHAPE(1769), {Value((less(n3_98290, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_8107, undefined, t233918, uint32_t(5)); });
if (((Jmod(num(n3_98290), 2.0) == 0.0) && less(X_98287, Value(700.0), 0))) {
(void)({ const Value t233919 = K2_98286; ({ const Value t233920[] = {Value((num(X_98287) - 2.6)), Value(3.0)}; invoke(t233919, NM(3415), SITE(145826), t233920, uint32_t(2)); }); });
}
}
}
return undefined;
}
// list 135300
Value w16433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98328 = c[0]; Value K2_98329 = c[1]; Value st6_98330 = c[2]; Value s2_98331 = c[3]; 
Value out10_98332 = Value(array()); const Value t233999 = A3_98328; needObject(t233999); Value T6_98333 = get(t233999, NM(1565), SITE(145867)); Value w_98334 = get(t233999, NM(4), SITE(145868)); Value l_98335 = Value(array()); Value M7_98336 = ({ const Value t234001 = self; Value t234000 = get(t234001, NM(3433), SITE(145869)); if (!truthy(t234000)) { t234000 = construct(global(NM(653), SITE(145871)), nullptr, uint32_t(0)); set(t234001, NM(3433), t234000, SITE(145870)); } t234000; }); Value now5_98337 = ({ const Value t234002 = global(NM(218), SITE(145872)); invoke(t234002, NM(219), SITE(145873), nullptr, uint32_t(0)); }); double dt_98338 = Jmin(0.1, ((num(now5_98337) - num(({ const Value t234003 = get(self, NM(1340), SITE(145874)); truthy(t234003) ? t234003 : now5_98337; }))) / 1000.0)); Value me_98339 = ({ Value t234005; t234005 = ({ const Value t234006 = get(A3_98328, NM(1195), SITE(145875)); if (t234006.none()) goto L234004; get(t234006, NM(271), SITE(145876)); }); L234004: t234005; }); double run9_98340 = Jmax(0.0, num(({ const Value t234007 = get(st6_98330, NM(296), SITE(145877)); truthy(t234007) ? t234007 : Value(0.0); })));
(void)({ const Value t234008 = now5_98337; set(self, NM(1340), t234008, SITE(145878)); t234008; });
if (less(get(M7_98336, NM(111), SITE(145879)), Value(300.0), 1)) {
(void)({ const Value t234009 = M7_98336; invoke(t234009, NM(478), SITE(145880), nullptr, uint32_t(0)); });
}
for (Walk t234010(({ const Value t234011 = get(get(A3_98328, NM(173), SITE(145881)), NM(450), SITE(145882)); invoke(t234011, NM(1419), SITE(145883), nullptr, uint32_t(0)); })); t234010.next();) { Value q2_98341 = t234010.now();
for (Walk t234012(get(q2_98341, NM(637), SITE(145884))); t234012.next();) { Value i_98342 = t234012.now();
if (truthy(({ const Value t234020 = ({ const Value t234018 = ({ const Value t234016 = ({ Value t234014; t234014 = ({ const Value t234015 = i_98342; if (t234015.none()) goto L234013; get(t234015, NM(780), SITE(145885)); }); L234013: t234014; }); !truthy(t234016) ? t234016 : Value(!truthy(get(get(i_98342, NM(780), SITE(145886)), NM(740), SITE(145887)))); }); !truthy(t234018) ? t234018 : Value(({ Value t234017 = get(i_98342, NM(481), SITE(145888)); less(t234017, Value((num(s2_98331) - 100.0)), 1); })); }); !truthy(t234020) ? t234020 : Value(({ Value t234019 = get(i_98342, NM(481), SITE(145889)); less(t234019, add(s2_98331, Value(G.FAR8_4432)), 0); })); }))) {
(void)({ const Value t234021 = l_98335; ({ const Value t234022[] = {i_98342}; invoke(t234021, NM(2), SITE(145890), t234022, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234023 = l_98335; ({ const Value t234024[] = {Value(function(w16434, "", 2, {s2_98331}, 2))}; invoke(t234023, NM(78), SITE(145891), t234024, uint32_t(1)); }); });
for (Walk t234025(l_98335); t234025.next();) { const Value t234026 = t234025.now(); needObject(t234026); Value X_98345 = get(t234026, NM(481), SITE(145892)); Value v_98346 = get(t234026, NM(780), SITE(145893));
{
if (({ Value t234027 = lengthOf(out10_98332, SITE(145894)); less(t234027, Value(G.MOST12_4433), 1); })) {
break;
}
Value q2_98347 = made(SHAPE(2274), {get(v_98346, NM(103), SITE(145895)), get(v_98346, NM(522), SITE(145896)), get(v_98346, NM(532), SITE(145897)), get(v_98346, NM(91), SITE(145898)), get(v_98346, NM(1508), SITE(145899)), Value(function(w16435, "r", 1, {w_98334, v_98346}, 2))}); double turn8_98348 = (truthy(({ const bool t234028 = less(get(v_98346, NM(271), SITE(145900)), Value(0.0), 0); t234028 ? Value(t234028) : get(v_98346, NM(1508), SITE(145901)); })) ? 1.0 : (-1.0));
double n3_98349 = 0.0;
for (Walk t234029(({ const Value t234031 = K2_98329; ({ const Value t234032[] = {q2_98347}; invoke(t234031, NM(1605), SITE(145902), t234032, uint32_t(1)); }); })); t234029.next();) { const Value t234030 = listOf(t234029.now()); Value kind3_98351 = element(t234030, 0.0); Value x_98352 = element(t234030, 1.0); Value z_98353 = element(t234030, 2.0); Value o_98354 = element(t234030, 3.0); Value a2_98355 = element(t234030, 4.0);
{
if (equal(kind3_98351, TX(2055))) {
continue;
}
Value id_98356 = glue({TX(5130), get(v_98346, NM(532), SITE(145903)), TX(254), Value(double(i32(num(get(v_98346, NM(103), SITE(145904)))) | i32(0.0))), TX(254), get(v_98346, NM(271), SITE(145905)), TX(254), Value(({ const double t234033 = n3_98349; n3_98349 = (t234033 + 1.0); t234033; }))}); double d_98357 = ((num(x_98352) - num(get(v_98346, NM(103), SITE(145906)))) * turn8_98348); Value X1_98358 = add(X_98345, Value(d_98357));
if (((less(a2_98355, Value(0.35), 0) || less(X1_98358, Value((num(s2_98331) - 4.0)), 0)) || less(X1_98358, add(s2_98331, Value(G.FAR8_4432)), 1))) {
continue;
}
Value across4_98359 = Value((less(get(v_98346, NM(271), SITE(145909)), Value(0.0), 0) ? (num(get(v_98346, NM(522), SITE(145907))) - num(z_98353)) : (num(z_98353) - num(get(v_98346, NM(522), SITE(145908))))));
if ((!equal(me_98339, ({ 0.0; undefined; })) && !truthy(get(st6_98330, NM(457), SITE(145910))))) {
{
double x12_98366 = (num(X1_98358) - num(s2_98331)); Value o0_98367 = ({ Value t234034 = get(v_98346, NM(651), SITE(145911)); add(t234034, across4_98359); });
Value f3_98368 = ({ const Value t234037 = ({ const Value t234035 = M7_98336; ({ const Value t234036[] = {id_98356}; invoke(t234035, NM(75), SITE(145912), t234036, uint32_t(1)); }); }); truthy(t234037) ? t234037 : Value(0.0); });
double dy_98369 = (num(add(o0_98367, f3_98368)) - num(me_98339)); double need3_98370 = (equal(kind3_98351, TX(2023)) ? 2.7 : 3.7); double by3_98371 = (need3_98370 - std::fabs(dy_98369));
if ((((x12_98366 > (-4.0)) && (x12_98366 < (9.0 + (1.5 * run9_98340)))) && (by3_98371 > 0.0))) {
(void)(f3_98368 = add(f3_98368, Value((((dy_98369 < 0.0) ? (-1.0) : 1.0) * Jmin(by3_98371, ((x12_98366 < (5.0 + (0.08 * run9_98340))) ? Jmax((by3_98371 - 0.8), (7.0 * dt_98338)) : (7.0 * dt_98338)))))));
}
if (truthy(f3_98368)) {
{
(void)({ const Value t234038 = M7_98336; ({ const Value t234039[] = {id_98356, f3_98368}; invoke(t234038, NM(76), SITE(145913), t234039, uint32_t(2)); }); });
(void)(across4_98359 = ({ Value t234040 = across4_98359; add(t234040, f3_98368); }));
}
}
}
}
double foot8_98360 = f4525(v_98346, d_98357, across4_98359);
Value B14_98361 = ({ const bool t234045 = !equal(kind3_98351, TX(2023)); !t234045 ? Value(t234045) : ({ const Value t234044 = ({ Value t234042; t234042 = ({ const Value t234043 = get(get(w_98334, NM(104), SITE(145914)), NM(1228), SITE(145915)); if (t234043.none()) goto L234041; element(t234043, kind3_98351); }); L234041: t234042; }); truthy(t234044) ? t234044 : element(G.BEASTS_2038, kind3_98351); }); }); Value k_98362 = ({ const Value t234046 = get(o_98354, NM(152), SITE(145916)); truthy(t234046) ? t234046 : Value(1.0); }); double up6_98363 = (truthy(B14_98361) ? ((({ Value t234048 = ({ const Value t234047 = get(B14_98361, NM(226), SITE(145917)); truthy(t234047) ? t234047 : Value(0.0); }); Jmax(num(t234048), (num(get(B14_98361, NM(227), SITE(145918))) * 1.35)); }) * num(k_98362)) + 0.3) : (2.55 * num(k_98362))); double wide4_98364 = (truthy(B14_98361) ? ((({ Value t234050 = ({ const Value t234049 = get(B14_98361, NM(62), SITE(145919)); truthy(t234049) ? t234049 : Value(0.0); }); Jmax(Jmax(num(t234050), num(get(B14_98361, NM(227), SITE(145920)))), 0.5); }) * 2.4) * num(k_98362)) : (equal(get(o_98354, NM(84), SITE(145921)), TX(647)) ? 3.0 : 2.3)); Value p_98365 = ({ const Value t234051 = T6_98333; ({ const Value t234052[] = {X1_98358, Value(object())}; invoke(t234051, NM(81), SITE(145922), t234052, uint32_t(2)); }); });
(void)({ const Value t234053 = out10_98332; ({ const Value t234054[] = {made(SHAPE(2275), {id_98356, X1_98358, ({ const Value t234055[] = {({ Obj* t234056 = object(2); copyInto(t234056, p_98365); copyInto(t234056, ({ const Value t234057 = T6_98333; ({ const Value t234058[] = {X1_98358, Value(object())}; invoke(t234057, NM(1197), SITE(145923), t234058, uint32_t(2)); }); })); Value{t234056}; }), ({ Value t234059 = get(v_98346, NM(651), SITE(145924)); add(t234059, across4_98359); })}; call(G.bow2_4175, undefined, t234055, uint32_t(2)); }), Value(foot8_98360), get(K2_98329, NM(103), SITE(145925)), get(v_98346, NM(522), SITE(145926)), Value(wide4_98364), Value(up6_98363), Value(0.25), Value(true), ({ const Value t234060[] = {kind3_98351, k_98362}; call(G.fullAt_2049, undefined, t234060, uint32_t(2)); }), Value(function(w16436, "paint", 0, {K2_98329, B14_98361, kind3_98351, v_98346, o_98354}, 2))})}; invoke(t234053, NM(2), SITE(145927), t234054, uint32_t(1)); }); });
}
}
}
}
return out10_98332;
}
// mixc10 135878
Value w16467(const Call& c) { (void)c;     Value a2_98446 = c[0]; Value b_98447 = c[1]; Value t_98448 = c[2]; 
return listed({({ Value t234144 = element(a2_98446, 0.0); add(t234144, Value((({ Value t234143 = element(b_98447, 0.0); (num(t234143) - num(element(a2_98446, 0.0))); }) * num(t_98448)))); }), ({ Value t234146 = element(a2_98446, 1.0); add(t234146, Value((({ Value t234145 = element(b_98447, 1.0); (num(t234145) - num(element(a2_98446, 1.0))); }) * num(t_98448)))); }), ({ Value t234148 = element(a2_98446, 2.0); add(t234148, Value((({ Value t234147 = element(b_98447, 2.0); (num(t234147) - num(element(a2_98446, 2.0))); }) * num(t_98448)))); })});
}
// constructor 135882
Value w16468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98449 = c[0]; Value stamps_98450 = c[1]; 
(void)({ const Value t234149 = gl_98449; set(self, NM(537), t234149, SITE(145988)); t234149; });
(void)({ const Value t234150 = stamps_98450; set(self, NM(268), t234150, SITE(145989)); t234150; });
(void)({ const Value t234153 = ({ const Value t234151 = gl_98449; ({ const Value t234152[] = {Value(G.S20_4478), Value(G.S20_4478)}; invoke(t234151, NM(1442), SITE(145990), t234152, uint32_t(2)); }); }); set(self, NM(1442), t234153, SITE(145991)); t234153; });
(void)({ const Value t234154 = construct(global(NM(653), SITE(145992)), nullptr, uint32_t(0)); set(self, NM(1743), t234154, SITE(145993)); t234154; });
(void)({ const Value t234155 = call(G.sheet3_4481, undefined, nullptr, uint32_t(0)); set(self, NM(186), t234155, SITE(145994)); t234155; });
(void)({ const Value t234157 = ({ const Value t234156[] = {Value((24.0 * 60000.0))}; construct(global(NM(1906), SITE(145995)), t234156, uint32_t(1)); }); set(self, NM(129), t234157, SITE(145996)); t234157; });
(void)({ const Value t234159 = ({ const Value t234158[] = {get(self, NM(129), SITE(145997))}; construct(global(NM(205), SITE(145998)), t234158, uint32_t(1)); }); set(self, NM(116), t234159, SITE(145999)); t234159; });
(void)({ const Value t234161 = ({ const Value t234160[] = {get(self, NM(129), SITE(146000))}; construct(global(NM(77), SITE(146001)), t234160, uint32_t(1)); }); set(self, NM(125), t234161, SITE(146002)); t234161; });
return self;
}
// function 136059
Value w16492(const Call& c) { (void)c;   const Value s2_98567 = c.fn->held_()[0];  Value q2_98590 = c[0]; 
return Value((less(s2_98567, add(get(q2_98590, NM(103), SITE(146263)), Value(40.0)), 1) && less(s2_98567, Value((num(get(q2_98590, NM(101), SITE(146264))) - 40.0)), 0)));
}
// function 136320
Value w16534(const Call& c) { (void)c;     Value p_98810 = c[0]; Value q2_98811 = c[1]; 
return Value((num(p_98810) - num(q2_98811)));
}
// function 136682
Value w16613(const Call& c) { (void)c;     Value i_99275 = c[0]; 
return Value((equal(get(i_99275, NM(83), SITE(146850)), TX(54)) || (equal(get(i_99275, NM(83), SITE(146851)), TX(55)) && ({ Value t235590 = get(i_99275, NM(516), SITE(146852)); !equal(t235590, ({ 0.0; undefined; })); }))));
}
// o 136753
Value f16637(Value z0_99394, Value clip2_99383, Value side8_99387, Value k_99376) { 
return Value(function(w16638, "", 1, {clip2_99383, side8_99387, z0_99394, k_99376}, 2));
}
Value w16637(const Call& c) { (void)c; const Value clip2_99383 = c.fn->held_()[0]; const Value side8_99387 = c.fn->held_()[1]; const Value k_99376 = c.fn->held_()[2]; return Value(f16637(c[0], clip2_99383, side8_99387, k_99376)); }
// function 136844
Value w16668(const Call& c) { (void)c;   const Value o_99505 = c.fn->held_()[0]; const double e_99509 = num(c.fn->held_()[1]);  Value f3_99520 = c[0]; 
return add(({ const Value t235868[] = {f3_99520}; call(o_99505, undefined, t235868, uint32_t(1)); }), Value(e_99509));
}
// spark 139254
Value w16876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100326 = c[0]; Value y_100327 = c[1]; Value vx_100328 = c[2]; Value vy_100329 = c[3]; Value life_100330 = c[4]; 
Value s2_100331 = get(self, NM(1204), SITE(148090)); double i_100332 = (num(get(self, NM(3461), SITE(148091))) * 6.0);
(void)({ const double t237058 = ({ Value t237057 = add(get(self, NM(3461), SITE(148092)), Value(1.0)); Jmod(num(t237057), G.NK_4581); }); set(self, NM(3461), Value(t237058), SITE(148093)); t237058; });
(void)({ const Value t237059 = x_100326; put(s2_100331, Value(i_100332), t237059); t237059; });
(void)({ const Value t237060 = y_100327; put(s2_100331, Value((i_100332 + 1.0)), t237060); t237060; });
(void)({ const Value t237061 = vx_100328; put(s2_100331, Value((i_100332 + 2.0)), t237061); t237061; });
(void)({ const Value t237062 = vy_100329; put(s2_100331, Value((i_100332 + 3.0)), t237062); t237062; });
(void)({ const Value t237063 = life_100330; put(s2_100331, Value((i_100332 + 4.0)), t237063); t237063; });
(void)({ const Value t237064 = life_100330; put(s2_100331, Value((i_100332 + 5.0)), t237064); t237064; });
return undefined;
}
// levelAt 141051
Value w16927(const Call& c) { Globals& G = *now_; (void)c;     Value d_100529 = c[0]; 
return Value((less(d_100529, element(element(G.LEVELS2_4704, 1.0), 0.0), 1) ? 0.0 : (less(d_100529, element(element(G.LEVELS2_4704, 2.0), 0.0), 1) ? 1.0 : (less(d_100529, element(element(G.LEVELS2_4704, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// rises 141376
Value w16971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100705 = c[0]; Value side8_100706 = c[1]; Value o_100707 = c[2]; 
Value v_100708 = ({ const Value t238086 = self; ({ const Value t238087[] = {i_100705, side8_100706, o_100707}; invoke(t238086, NM(2319), SITE(148828), t238087, uint32_t(3)); }); });
if (equal(element(v_100708, 4.0), null)) {
{
Value a2_100709 = ({ const Value t238088 = self; ({ const Value t238089[] = {Value((num(i_100705) - 1.0)), side8_100706, o_100707}; invoke(t238088, NM(2319), SITE(148829), t238089, uint32_t(3)); }); }); Value b_100710 = ({ const Value t238090 = self; ({ const Value t238091[] = {add(i_100705, Value(1.0)), side8_100706, o_100707}; invoke(t238090, NM(2319), SITE(148830), t238091, uint32_t(3)); }); });
(void)({ const double t238101 = ({ double t238100 = std::fabs(({ Value t238096 = ({ const Value t238092 = self; ({ const Value t238093[] = {add(i_100705, Value(1.0)), side8_100706, o_100707}; invoke(t238092, NM(88), SITE(148831), t238093, uint32_t(3)); }); }); (num(t238096) - num(({ const Value t238094 = self; ({ const Value t238095[] = {Value((num(i_100705) - 1.0)), side8_100706, o_100707}; invoke(t238094, NM(88), SITE(148832), t238095, uint32_t(3)); }); }))); })); (t238100 / Jmax(20.0, ({ double t238099 = ({ Value t238097 = element(b_100710, 1.0); (num(t238097) - num(element(a2_100709, 1.0))); }); Jhypot(t238099, ({ Value t238098 = element(b_100710, 2.0); (num(t238098) - num(element(a2_100709, 2.0))); })); }))); }); put(v_100708, Value(4.0), Value(t238101)); t238101; });
}
}
return element(v_100708, 4.0);
}
// unbridged 141394
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100714 = c[0]; 
Value l_100715 = get(self, NM(1470), SITE(148841));
if (((!truthy(l_100715) || less(X_100714, get(l_100715, NM(60), SITE(148842)), 0)) || less(X_100714, get(l_100715, NM(129), SITE(148843)), 1))) {
{
double a2_100717 = (num(X_100714) - 400.0); Value b_100718 = add(X_100714, Value(1600.0));
(void)(l_100715 = ({ const Value t238114 = made(SHAPE(2312), {Value(a2_100717), b_100718, ({ const Value t238112 = get(self, NM(4), SITE(148844)); ({ const Value t238113[] = {Value((a2_100717 - 5200.0)), add(b_100718, Value(900.0)), TX(592)}; invoke(t238112, NM(100), SITE(148845), t238113, uint32_t(3)); }); })}); set(self, NM(1470), t238114, SITE(148846)); t238114; }));
}
}
double u_100716 = 1.0;
for (Walk t238115(get(l_100715, NM(117), SITE(148847))); t238115.next();) { Value q2_100719 = t238115.now();
(void)(u_100716 = ({ double t238118 = u_100716; Jmin(t238118, num(({ const Value t238116[] = {Value(({ double t238117 = (num(get(q2_100719, NM(103), SITE(148848))) - num(X_100714)); Jmax(t238117, (num(X_100714) - num(get(q2_100719, NM(101), SITE(148849))))); })), Value(400.0), Value(800.0)}; call(G.ease_267, undefined, t238116, uint32_t(3)); }))); }));
}
return Value(u_100716);
}
// calm 141405
Value w16974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100720 = c[0]; Value side8_100721 = c[1]; Value o_100722 = c[2]; Value z_100723 = c[3]; 
return ({ const Value t238119 = self; ({ const Value t238120[] = {p_100720, side8_100721, o_100722, z_100723}; invoke(t238119, NM(1528), SITE(148850), t238120, uint32_t(4)); }); });
}
// line10 141615
Value w16999(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_100897 = num(c.fn->held_()[0]); const Value j_100893 = c.fn->held_()[1]; const Value v_100894 = c.fn->held_()[2]; const Value side8_100886 = c.fn->held_()[3];  Value q2_100902 = c[0]; Value w0_100903 = c[1]; Value w1_100904 = c[2]; 
Value y02_100905 = element(element(get(q2_100902, NM(140), SITE(149126)), n3_100897), j_100893); Value y12_100906 = ({ Value t238462 = element(get(q2_100902, NM(140), SITE(149127)), n3_100897); element(t238462, add(j_100893, Value(1.0))); });
if ((equal(w0_100903, null) && equal(w1_100904, null))) {
return ({ const Value t238463[] = {y02_100905, y12_100906, v_100894}; call(G.mix3_265, undefined, t238463, uint32_t(3)); });
}
if ((!equal(w0_100903, null) && !equal(w1_100904, null))) {
return null;
}
Value wet7_100907 = ({ const Value t238464 = w0_100903; !t238464.none() ? t238464 : w1_100904; }); Value dry6_100908 = (equal(w0_100903, null) ? y02_100905 : y12_100906); Value p2_100909 = get(q2_100902, NM(124), SITE(149128)); Value e_100910 = (less(side8_100886, Value(0.0), 0) ? get(p2_100909, NM(768), SITE(149129)) : get(p2_100909, NM(774), SITE(149130))); Value z_100911 = ({ Value t238470 = ({ const Value t238465 = self; ({ const Value t238466[] = {p2_100909, Value((num(side8_100886) * num(add(e_100910, element(get(q2_100902, NM(1084), SITE(149131)), j_100893)))))}; invoke(t238465, NM(776), SITE(149132), t238466, uint32_t(2)); }); }); add(t238470, ({ const Value t238467 = self; ({ const Value t238468[] = {p2_100909, Value((num(side8_100886) * num(add(e_100910, ({ Value t238469 = get(q2_100902, NM(1084), SITE(149133)); element(t238469, add(j_100893, Value(1.0))); })))))}; invoke(t238467, NM(776), SITE(149134), t238468, uint32_t(2)); }); })); }); Value at19_100912 = ({ const Value t238471[] = {get(get(self, NM(4), SITE(149135)), NM(516), SITE(149136)), Value((2.0 * num(get(q2_100902, NM(103), SITE(149137))))), z_100911, Value((num(dry6_100908) - num(wet7_100907)))}; call(G.edgeOf3_4240, undefined, t238471, uint32_t(4)); }); Value t_100913 = (equal(w0_100903, null) ? Value((1.0 - num(v_100894))) : v_100894);
return (less(t_100913, at19_100912, 2) ? null : ({ const Value t238472[] = {wet7_100907, dry6_100908, Value(({ double t238473 = (num(t_100913) - num(at19_100912)); (t238473 / (1.0 - num(at19_100912))); }))}; call(G.mix3_265, undefined, t238472, uint32_t(3)); }));
}
// whole 141730
Value w17011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_101015 = c[0]; Value X_101016 = c[1]; Value z_101017 = c[2]; Value side8_101018 = c[3]; 
if (!truthy(F6_101015)) {
return F6_101015;
}
Value M7_101019 = ({ const Value t238687 = self; Value t238686 = get(t238687, NM(3494), SITE(149295)); if (t238686.none()) { t238686 = construct(global(NM(653), SITE(149297)), nullptr, uint32_t(0)); set(t238687, NM(3494), t238686, SITE(149296)); } t238686; }); Value key7_101020 = (({ Value t238689 = get(F6_101015, NM(117), SITE(149299)); equal(t238689, ({ 0.0; undefined; })); }) ? null : ({ Value t238688 = get(F6_101015, NM(80), SITE(149298)); add(t238688, Value((num(side8_101018) * 0.5))); }));
Value v_101021 = (equal(key7_101020, null) ? ({ 0.0; undefined; }) : ({ const Value t238690 = M7_101019; ({ const Value t238691[] = {key7_101020}; invoke(t238690, NM(75), SITE(149300), t238691, uint32_t(1)); }); }));
if (({ Value t238692 = v_101021; equal(t238692, ({ 0.0; undefined; })); })) {
{
Value l_101022 = get(self, NM(104), SITE(149301)); Value n3_101023 = ({ const Value t238693[] = {z_101017}; call(G.rowOf2_4189, undefined, t238693, uint32_t(1)); }); double z0_101024 = Jmax(57.0, num(({ const Value t238695 = ({ Value t238694 = G.ROWS_3_4188; element(t238694, add(n3_101023, Value(1.0))); }); !t238695.none() ? t238695 : Value(57.0); }))); double z1_101025 = Jmin(num(element(G.ROWS_3_4188, n3_101023)), 2600.0);
if (equal(key7_101020, null)) {
(void)(v_101021 = Value(!f17012(X_101016, z_101017, l_101022, side8_101018)));
} else {
{
(void)(v_101021 = Value(true));
for (Walk t238696(listed({get(F6_101015, NM(117), SITE(149302)), Value((num(({ Value t238697 = get(F6_101015, NM(117), SITE(149303)); add(t238697, get(F6_101015, NM(61), SITE(149304))); })) / 2.0)), get(F6_101015, NM(61), SITE(149305))})); t238696.next();) { Value x_101029 = t238696.now();
for (Walk t238698(listed({Value(z0_101024), Value(((z0_101024 + z1_101025) / 2.0)), Value(z1_101025)})); t238698.next();) { Value y_101030 = t238698.now();
if (truthy(({ const Value t238699 = v_101021; !truthy(t238699) ? t238699 : Value(f17012(x_101029, y_101030, l_101022, side8_101018)); }))) {
(void)(v_101021 = Value(false));
}
}
}
if (less(get(M7_101019, NM(111), SITE(149306)), Value(4000.0), 1)) {
(void)({ const Value t238700 = M7_101019; invoke(t238700, NM(478), SITE(149307), nullptr, uint32_t(0)); });
}
(void)({ const Value t238701 = M7_101019; ({ const Value t238702[] = {key7_101020, v_101021}; invoke(t238701, NM(76), SITE(149308), t238702, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_101021) ? F6_101015 : null);
}
// function 141940
Value w17049(const Call& c) { (void)c;   const Value X2_101248 = c.fn->held_()[0];  Value t_101251 = c[0]; 
return Value((less(X2_101248, add(get(t_101251, NM(103), SITE(149985)), Value(40.0)), 1) && less(X2_101248, Value((num(get(t_101251, NM(101), SITE(149986))) - 40.0)), 0)));
}
// back 142448
Value w17144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101670 = c[0]; Value m3_101671 = c[1]; 
return ({ Obj* t240062 = object(3); copyInto(t240062, p_101670); t240062->put(NM(7), Value(({ Value t240063 = get(p_101670, NM(7), SITE(150504)); (num(t240063) - (num(get(p_101670, NM(126), SITE(150505))) * num(m3_101671))); }))); t240062->put(NM(522), ({ Value t240064 = get(p_101670, NM(522), SITE(150506)); add(t240064, Value((num(get(p_101670, NM(186), SITE(150507))) * num(m3_101671)))); })); Value{t240062}; });
}
// function 142716
Value w17198(const Call& c) { (void)c;   const Value X_102033 = c.fn->held_()[0]; const Value r4_102034 = c.fn->held_()[1];  Value q2_102036 = c[0]; 
return Value((less(X_102033, Value((num(get(q2_102036, NM(103), SITE(151148))) - num(r4_102034))), 1) && less(X_102033, add(get(q2_102036, NM(101), SITE(151149)), r4_102034), 0)));
}
// rise 143236
Value w17259(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_102439 = c.fn->held_()[0]; const Value out10_102431 = c.fn->held_()[1]; const double lat2_102438 = num(c.fn->held_()[2]); const Value sg_102437 = c.fn->held_()[3]; const Value i_102430 = c.fn->held_()[4];  Value X_102450 = c[0]; 
(void)(X_102450 = Value(Jround(num(X_102450))));
Value v_102451 = ({ const Value t241661 = hs_102439; ({ const Value t241662[] = {X_102450}; invoke(t241661, NM(75), SITE(152254), t241662, uint32_t(1)); }); });
if (({ Value t241663 = v_102451; equal(t241663, ({ 0.0; undefined; })); })) {
{
Value p_102452 = ({ const Value t241664 = self; ({ const Value t241665[] = {X_102450, out10_102431}; invoke(t241664, NM(178), SITE(152255), t241665, uint32_t(2)); }); }); double o_102453 = std::fabs(lat2_102438);
(void)(v_102451 = Value(({ Value t241677 = ({ const Value t241666 = self; ({ const Value t241667[] = {({ Obj* t241668 = object(2); copyInto(t241668, p_102452); t241668->put(NM(103), X_102450); Value{t241668}; }), sg_102437, Value(o_102453), ({ const Value t241669 = self; ({ const Value t241670[] = {p_102452, Value(lat2_102438)}; invoke(t241669, NM(776), SITE(152256), t241670, uint32_t(2)); }); })}; invoke(t241666, NM(1005), SITE(152257), t241667, uint32_t(4)); }); }); (num(t241677) - num(({ const Value t241671 = get(self, NM(3404), SITE(152258)); ({ const Value t241672[] = {({ Value t241676 = get(i_102430, NM(1938), SITE(152259)); add(t241676, Value(({ double t241675 = ({ double t241674 = ({ Value t241673 = X_102450; (num(t241673) - num(get(i_102430, NM(481), SITE(152260)))); }); (t241674 - (num(get(i_102430, NM(1013), SITE(152261))) / 2.0)); }); (t241675 * (-num(sg_102437))); }))); }), get(i_102430, NM(522), SITE(152262))}; invoke(t241671, NM(81), SITE(152263), t241672, uint32_t(2)); }); }))); })));
(void)({ const Value t241678 = hs_102439; ({ const Value t241679[] = {X_102450, v_102451}; invoke(t241678, NM(76), SITE(152264), t241679, uint32_t(2)); }); });
}
}
return v_102451;
}
// at19 143245
Value w17262(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_102431 = c.fn->held_()[0]; const double Y0_102446 = num(c.fn->held_()[1]); const Value up6_102445 = c.fn->held_()[2];  Value X_102455 = c[0]; Value l_102456 = c[1]; 
Value p_102457 = ({ const Value t241682 = self; ({ const Value t241683[] = {X_102455, out10_102431}; invoke(t241682, NM(178), SITE(152268), t241683, uint32_t(2)); }); }); Value o_102458 = ({ const Value t241684[] = {p_102457, l_102456}; call(G.lay3_4171, undefined, t241684, uint32_t(2)); });
return listed({({ Value t241685 = get(p_102457, NM(7), SITE(152269)); add(t241685, element(o_102458, 0.0)); }), ({ Value t241686 = get(p_102457, NM(522), SITE(152270)); add(t241686, element(o_102458, 1.0)); }), add(Value(Y0_102446), ({ const Value t241687[] = {X_102455}; call(up6_102445, undefined, t241687, uint32_t(1)); }))});
}
// row 143322
Value w17270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102560 = c[0]; Value out10_102561 = c[1]; Value solid3_102562 = c[2]; 
Value c2_102563 = get(i_102560, NM(778), SITE(152375)); Value V5_102564 = Value(array()); double n3_102565 = 5.0; double W9_102566 = 50.0; Value off3_102567 = ({ const Value t241812 = get(i_102560, NM(442), SITE(152376)); truthy(t241812) ? t241812 : Value(11.0); }); Value kw_102568 = ({ const Value t241813 = get(i_102560, NM(176), SITE(152377)); truthy(t241813) ? t241813 : Value(3.0); }); Value bodies8_102569 = solid3_102562;
Value u_102571 = Value(function(w17272, "u", 1, {c2_102563}, 2)); Value L5_102572 = ({ const Value t241814[] = {Value(120.0)}; construct(G.Heap_4727, t241814, uint32_t(1)); });
if (!truthy(bodies8_102569)) {
{ double j_102575 = 0.0;
for (; (j_102575 < n3_102565); (j_102575 = (j_102575 + 1.0))) {
{
Value a2_102576 = ({ const Value t241816 = self; ({ const Value t241817[] = {({ Value t241818 = get(i_102560, NM(481), SITE(152378)); add(t241818, Value(((W9_102566 * j_102575) / n3_102565))); }), out10_102561}; invoke(t241816, NM(178), SITE(152379), t241817, uint32_t(2)); }); }); Value b_102577 = ({ const Value t241819 = self; ({ const Value t241820[] = {({ Value t241821 = get(i_102560, NM(481), SITE(152380)); add(t241821, Value(((W9_102566 * (j_102575 + 1.0)) / n3_102565))); }), out10_102561}; invoke(t241819, NM(178), SITE(152381), t241820, uint32_t(2)); }); }); double ma_102578 = ((-25.0) + ((W9_102566 * j_102575) / n3_102565)); double mb_102579 = ((-25.0) + ((W9_102566 * (j_102575 + 1.0)) / n3_102565)); double ua_102580 = (less(get(i_102560, NM(271), SITE(152382)), Value(0.0), 0) ? f17272(Value(ma_102578), c2_102563) : f17272(Value((-ma_102578)), c2_102563)); double ub_102581 = (less(get(i_102560, NM(271), SITE(152383)), Value(0.0), 0) ? f17272(Value(mb_102579), c2_102563) : f17272(Value((-mb_102579)), c2_102563));
if (truthy(({ const bool t241827 = ((Jmax(ua_102580, ub_102581) < 0.0) || (Jmin(ua_102580, ub_102581) > 1.0)); t241827 ? Value(t241827) : ({ const Value t241826 = get(i_102560, NM(460), SITE(152384)); !truthy(t241826) ? t241826 : Value(({ double t241825 = std::fabs((less(get(i_102560, NM(271), SITE(152389)), Value(0.0), 0) ? (((ma_102578 + mb_102579) / 2.0) - (num(({ Value t241822 = element(get(i_102560, NM(460), SITE(152385)), 0.0); add(t241822, element(get(i_102560, NM(460), SITE(152386)), 1.0)); })) / 2.0)) : (((ma_102578 + mb_102579) / 2.0) + (num(({ Value t241823 = element(get(i_102560, NM(460), SITE(152387)), 0.0); add(t241823, element(get(i_102560, NM(460), SITE(152388)), 1.0)); })) / 2.0)))); (t241825 > (({ Value t241824 = element(get(i_102560, NM(460), SITE(152390)), 1.0); (num(t241824) - num(element(get(i_102560, NM(460), SITE(152391)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t241828 = V5_102564; ({ Arr* t241829 = array(18); spread(t241829, f17273(a2_102576, get(c2_102563, NM(368), SITE(152392)), out10_102561, i_102560, off3_102567)); t241829->push(Value(ua_102580)); t241829->push(Value(1.0)); spread(t241829, f17273(b_102577, get(c2_102563, NM(368), SITE(152393)), out10_102561, i_102560, off3_102567)); t241829->push(Value(ub_102581)); t241829->push(Value(1.0)); spread(t241829, f17273(b_102577, get(c2_102563, NM(369), SITE(152394)), out10_102561, i_102560, off3_102567)); t241829->push(Value(ub_102581)); t241829->push(Value(0.0)); spread(t241829, f17273(a2_102576, get(c2_102563, NM(368), SITE(152395)), out10_102561, i_102560, off3_102567)); t241829->push(Value(ua_102580)); t241829->push(Value(1.0)); spread(t241829, f17273(b_102577, get(c2_102563, NM(369), SITE(152396)), out10_102561, i_102560, off3_102567)); t241829->push(Value(ub_102581)); t241829->push(Value(0.0)); spread(t241829, f17273(a2_102576, get(c2_102563, NM(369), SITE(152397)), out10_102561, i_102560, off3_102567)); t241829->push(Value(ua_102580)); t241829->push(Value(0.0)); const Value t241829r = invoke(t241828, NM(2), SITE(152398), t241829->a, uint32_t(t241829->n)); keep(t241829); t241829r; }); });
double w_102583 = ({ Value t241834 = ({ const Value t241830 = self; ({ const Value t241831[] = {a2_102576, f17271(a2_102576, i_102560, off3_102567)}; invoke(t241830, NM(1934), SITE(152399), t241831, uint32_t(2)); }); }); Jmin(num(t241834), num(({ const Value t241832 = self; ({ const Value t241833[] = {b_102577, f17271(b_102577, i_102560, off3_102567)}; invoke(t241832, NM(1934), SITE(152400), t241833, uint32_t(2)); }); }))); });
if ((w_102583 < (-0.04))) {
{
Value A3_102587 = f17273(a2_102576, Value(0.0), out10_102561, i_102560, off3_102567); Value B14_102588 = f17273(b_102577, Value(0.0), out10_102561, i_102560, off3_102567);
(void)({ const Value t241835 = self; ({ const Value t241836[] = {V5_102564, element(A3_102587, 0.0), element(A3_102587, 2.0), Value(ua_102580), element(B14_102588, 0.0), element(B14_102588, 2.0), Value(ub_102581), element(A3_102587, 1.0), ({ Value t241837 = element(A3_102587, 1.0); add(t241837, get(c2_102563, NM(368), SITE(152401))); }), Value((w_102583 - 0.2)), c2_102563}; invoke(t241835, NM(258), SITE(152402), t241836, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies8_102569)) {
{
Value sg_102589 = get(i_102560, NM(271), SITE(152403)); Value q2_102590 = ({ const Value t241838 = self; ({ const Value t241839[] = {add(get(i_102560, NM(481), SITE(152404)), Value(25.0)), out10_102561}; invoke(t241838, NM(178), SITE(152405), t241839, uint32_t(2)); }); }); Value g_102591 = ({ const Value t241840[] = {Value((({ Value t241845 = ({ const Value t241841 = get(self, NM(4), SITE(152406)); ({ const Value t241842[] = {add(get(i_102560, NM(481), SITE(152407)), Value(31.0))}; invoke(t241841, NM(42), SITE(152408), t241842, uint32_t(1)); }); }); (num(t241845) - num(({ const Value t241843 = get(self, NM(4), SITE(152409)); ({ const Value t241844[] = {add(get(i_102560, NM(481), SITE(152410)), Value(19.0))}; invoke(t241843, NM(42), SITE(152411), t241844, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241840, uint32_t(3)); });
(void)({ const Value t241846 = self; ({ const Value t241847[] = {i_102560, Value(function(w17274, "", 2, {i_102560, sg_102589, out10_102561, off3_102567, self}, 2)), Value(25.0), listed({Value((num(get(q2_102590, NM(126), SITE(152412))) * num(g_102591))), Value(((-num(get(q2_102590, NM(186), SITE(152413)))) * num(g_102591)))}), Value(10.0), u_102571}; invoke(t241846, NM(3529), SITE(152414), t241847, uint32_t(6)); }); });
}
}
if (truthy(bodies8_102569)) {
return undefined;
}
if (truthy(lengthOf(V5_102564, SITE(152415)))) {
(void)({ const Value t241851 = ({ const Value t241848 = get(self, NM(537), SITE(152416)); ({ const Value t241849[] = {TX(2618), ({ const Value t241850[] = {V5_102564}; construct(global(NM(205), SITE(152417)), t241850, uint32_t(1)); })}; invoke(t241848, NM(1890), SITE(152418), t241849, uint32_t(2)); }); }); set(i_102560, NM(302), t241851, SITE(152419)); t241851; });
}
if (truthy(get(i_102560, NM(169), SITE(152420)))) {
return undefined;
}
for (Walk t241852(({ const Value t241854 = get(c2_102563, NM(568), SITE(152421)); truthy(t241854) ? t241854 : Value(array()); })); t241852.next();) { const Value t241853 = listOf(t241852.now()); Value m3_102596 = element(t241853, 0.0); Value h4_102597 = element(t241853, 1.0); Value q2_102598 = element(t241853, 2.0); Value s2_102599 = element(t241853, 3.0); Value q0_102600 = element(t241853, 4.0);
{
bool face7_102601 = (less(get(i_102560, NM(271), SITE(152422)), Value(0.0), 0) ? less(s2_102599, Value(0.0), 1) : less(s2_102599, Value(0.0), 0)); Value X_102602 = ({ Value t241855 = add(get(i_102560, NM(481), SITE(152423)), Value(25.0)); add(t241855, (less(get(i_102560, NM(271), SITE(152424)), Value(0.0), 0) ? m3_102596 : Value((-num(m3_102596))))); });
if (((!face7_102601 || less(X_102602, get(i_102560, NM(481), SITE(152425)), 0)) || less(X_102602, add(get(i_102560, NM(481), SITE(152426)), Value(50.0)), 1))) {
continue;
}
Value p_102603 = ({ const Value t241856 = self; ({ const Value t241857[] = {X_102602, out10_102561}; invoke(t241856, NM(178), SITE(152427), t241857, uint32_t(2)); }); }); Value o_102604 = f17271(p_102603, i_102560, off3_102567); Value o2_102605 = add(o_102604, Value((num(get(i_102560, NM(271), SITE(152428))) * 10.0))); Value eave_102609 = (less(h4_102597, Value(4.0), 1) ? Value((num(h4_102597) - 0.35)) : h4_102597);
if (less(h4_102597, Value(4.0), 1)) {
{
(void)f17277(Value((-0.5)), Value(2.9), f17276(({ const Value t241858 = q0_102600; truthy(t241858) ? t241858 : q2_102598; }), 0.82), i_102560, L5_102572, o2_102605, o_102604, kw_102568, p_102603, out10_102561);
(void)f17277(Value(2.9), eave_102609, f17276(q2_102598, 0.82), i_102560, L5_102572, o2_102605, o_102604, kw_102568, p_102603, out10_102561);
(void)f17277(eave_102609, h4_102597, f17276(q2_102598, 0.5), i_102560, L5_102572, o2_102605, o_102604, kw_102568, p_102603, out10_102561);
}
} else {
(void)f17277(Value((-0.5)), h4_102597, f17276(q2_102598, 0.82), i_102560, L5_102572, o2_102605, o_102604, kw_102568, p_102603, out10_102561);
}
if (less(h4_102597, Value(5.0), 1)) {
{
Value P15_102618 = ({ const Value t241859 = self; ({ const Value t241860[] = {Value((num(X_102602) - 0.05)), out10_102561}; invoke(t241859, NM(178), SITE(152429), t241860, uint32_t(2)); }); }); Value O2_102619 = f17271(P15_102618, i_102560, off3_102567); Value W22_102620 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_102625 = 1.0;
for (; less(Value(((f3_102625 * 3.0) + 2.4)), h4_102597, 0); (f3_102625 = (f3_102625 + 1.0))) {
for (Walk t241862(listed({Value(2.2), Value(6.2)})); t241862.next();) { Value v_102626 = t241862.now();
if (less(({ const Value t241863[] = {Value(double(i32(num(X_102602)) | i32(0.0))), Value(f3_102625), v_102626}; call(G.hash_268, undefined, t241863, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_102560, NM(271), SITE(152430)), Value(0.0), 0)) { (void)({ const Value t241864 = L5_102572; ({ const Value t241865[] = {({ Value t241866 = add(v_102626, Value(1.3)); f17278(t241866, ((f3_102625 * 3.0) + 0.6), P15_102618, O2_102619, i_102560, out10_102561); }), f17278(v_102626, ((f3_102625 * 3.0) + 0.6), P15_102618, O2_102619, i_102560, out10_102561), f17278(v_102626, ((f3_102625 * 3.0) + 2.0), P15_102618, O2_102619, i_102560, out10_102561), ({ Value t241867 = add(v_102626, Value(1.3)); f17278(t241867, ((f3_102625 * 3.0) + 2.0), P15_102618, O2_102619, i_102560, out10_102561); }), W22_102620, kw_102568}; invoke(t241864, NM(767), SITE(152431), t241865, uint32_t(6)); }); });
 } else { (void)({ const Value t241868 = L5_102572; ({ const Value t241869[] = {f17278(v_102626, ((f3_102625 * 3.0) + 0.6), P15_102618, O2_102619, i_102560, out10_102561), ({ Value t241870 = add(v_102626, Value(1.3)); f17278(t241870, ((f3_102625 * 3.0) + 0.6), P15_102618, O2_102619, i_102560, out10_102561); }), ({ Value t241871 = add(v_102626, Value(1.3)); f17278(t241871, ((f3_102625 * 3.0) + 2.0), P15_102618, O2_102619, i_102560, out10_102561); }), f17278(v_102626, ((f3_102625 * 3.0) + 2.0), P15_102618, O2_102619, i_102560, out10_102561), W22_102620, kw_102568}; invoke(t241868, NM(767), SITE(152432), t241869, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L5_102572, NM(126), SITE(152433)))) {
(void)({ const Value t241875 = ({ const Value t241872 = get(self, NM(537), SITE(152434)); ({ const Value t241873[] = {TX(1971), ({ const Value t241874 = L5_102572; invoke(t241874, NM(235), SITE(152435), nullptr, uint32_t(0)); })}; invoke(t241872, NM(1890), SITE(152436), t241873, uint32_t(2)); }); }); set(i_102560, NM(494), t241875, SITE(152437)); t241875; });
}
return undefined;
}
// function 143734
Value w17309(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value F6_102765 = c.fn->held_()[0]; const Value q2_102763 = c.fn->held_()[1]; const bool first4_102764 = truthy(c.fn->held_()[2]); const double S44_102766 = num(c.fn->held_()[3]);  Value n3_102768 = c[0]; Value i_102769 = c[1]; 
Value t_102770 = ({ const Value t242387 = get(self, NM(1442), SITE(153024)); ({ const Value t242388[] = {get(n3_102768, NM(174), SITE(153025))}; invoke(t242387, NM(75), SITE(153026), t242388, uint32_t(1)); }); });
if (!truthy(t_102770)) {
return undefined;
}
Value e_102771 = ({ const Value t242389 = F6_102765; ({ const Value t242390[] = {get(n3_102768, NM(80), SITE(153027))}; invoke(t242389, NM(75), SITE(153028), t242390, uint32_t(1)); }); });
if (!truthy(e_102771)) {
(void)({ const Value t242391 = F6_102765; ({ const Value t242392[] = {get(n3_102768, NM(80), SITE(153029)), (e_102771 = made(SHAPE(2360), {({ Value t242393 = get(q2_102763, NM(60), SITE(153030)); add(t242393, get(n3_102768, NM(1323), SITE(153031))); }), get(n3_102768, NM(522), SITE(153032)), get(q2_102763, NM(103), SITE(153033)), t_102770, null, get(n3_102768, NM(174), SITE(153034)), Value(0.0), null, Value(0.0), Value(0.0), (first4_102764 ? get(n3_102768, NM(265), SITE(153035)) : Value(0.0)), get(n3_102768, NM(124), SITE(153036)), ({ const Value t242394[] = {get(n3_102768, NM(124), SITE(153037))}; call(G.lifeOf_4742, undefined, t242394, uint32_t(1)); }), get(n3_102768, NM(4), SITE(153038)), get(n3_102768, NM(140), SITE(153039)), get(n3_102768, NM(1305), SITE(153040)), Value(0.0), Value(0.0)}))}; invoke(t242391, NM(76), SITE(153041), t242392, uint32_t(2)); }); });
} else {
{
(void)({ const Value t242395 = self; ({ const Value t242396[] = {e_102771, Value(({ Value t242397 = get(self, NM(81), SITE(153042)); (num(t242397) - num(get(e_102771, NM(103), SITE(153043)))); })), Value(0.0), get(self, NM(762), SITE(153044))}; invoke(t242395, NM(2744), SITE(153045), t242396, uint32_t(4)); }); });
double Z7_102772 = Jmax(600.0, ({ Value t242399 = get(n3_102768, NM(522), SITE(153046)); (num(t242399) - ({ Value t242398 = get(e_102771, NM(103), SITE(153047)); (num(t242398) - num(get(q2_102763, NM(103), SITE(153048)))); })); })); Value A3_102773 = ({ Value t242404 = get(self, NM(762), SITE(153049)); add(t242404, Value((({ Value t242403 = ({ const Value t242400[] = {Value(({ Value t242402 = ({ Value t242401 = get(q2_102763, NM(60), SITE(153050)); add(t242401, get(n3_102768, NM(1323), SITE(153051))); }); (num(t242402) - num(get(self, NM(762), SITE(153052)))); }))}; call(G.wrap_4736, undefined, t242400, uint32_t(1)); }); (num(t242403) * num(get(n3_102768, NM(522), SITE(153053)))); }) / Z7_102772))); });
(void)({ Value t242407 = e_102771; ({ const Value t242406 = ({ const Value t242405[] = {Value((num(A3_102773) - num(get(e_102771, NM(1510), SITE(153054)))))}; call(G.wrap_4736, undefined, t242405, uint32_t(1)); }); set(t242407, NM(1143), t242406, SITE(153055)); t242406; }); });
(void)({ Value t242409 = e_102771; ({ const double t242408 = (Z7_102772 - num(get(e_102771, NM(522), SITE(153056)))); set(t242409, NM(158), Value(t242408), SITE(153057)); t242408; }); });
if (!equal(t_102770, ({ const Value t242411 = ({ const Value t242410 = get(e_102771, NM(3551), SITE(153058)); truthy(t242410) ? t242410 : get(e_102771, NM(2078), SITE(153059)); }); truthy(t242411) ? t242411 : get(e_102771, NM(174), SITE(153060)); }))) {
{
if (truthy(({ const Value t242413 = get(e_102771, NM(2078), SITE(153061)); !truthy(t242413) ? t242413 : ({ const Value t242412[] = {n3_102768}; call(G.great2_4741, undefined, t242412, uint32_t(1)); }); }))) {
{
(void)({ const Value t242414 = t_102770; set(e_102771, NM(3551), t242414, SITE(153062)); t242414; });
(void)({ Value t242416 = e_102771; ({ const Value t242415 = get(n3_102768, NM(174), SITE(153063)); set(t242416, NM(3552), t242415, SITE(153064)); t242415; }); });
}
} else {
{
if (truthy(get(e_102771, NM(2078), SITE(153065)))) {
{
(void)({ Value t242418 = e_102771; ({ const Value t242417 = get(e_102771, NM(2078), SITE(153066)); set(t242418, NM(174), t242417, SITE(153067)); t242417; }); });
(void)({ Value t242420 = e_102771; ({ const Value t242419 = get(e_102771, NM(2433), SITE(153068)); set(t242420, NM(532), t242419, SITE(153069)); t242419; }); });
}
}
(void)({ const Value t242421 = t_102770; set(e_102771, NM(2078), t242421, SITE(153070)); t242421; });
(void)({ Value t242423 = e_102771; ({ const Value t242422 = get(n3_102768, NM(174), SITE(153071)); set(t242423, NM(2433), t242422, SITE(153072)); t242422; }); });
(void)({ const double t242424 = 0.0; set(e_102771, NM(302), Value(t242424), SITE(153073)); t242424; });
}
}
}
}
}
}
(void)({ const Value t242425 = i_102769; set(e_102771, NM(126), t242425, SITE(153074)); t242425; });
(void)({ Value t242427 = e_102771; ({ const Value t242426 = get(n3_102768, NM(265), SITE(153075)); set(t242427, NM(220), t242426, SITE(153076)); t242426; }); });
(void)({ Value t242432 = e_102771; ({ const Value t242431 = ({ Value t242430 = get(n3_102768, NM(124), SITE(153077)); add(t242430, Value(({ double t242429 = ({ Value t242428 = get(e_102771, NM(103), SITE(153078)); (num(t242428) - num(get(q2_102763, NM(103), SITE(153079)))); }); (t242429 / num(get(n3_102768, NM(604), SITE(153080)))); }))); }); set(t242432, NM(124), t242431, SITE(153081)); t242431; }); });
(void)({ Value t242434 = e_102771; ({ const Value t242433 = get(n3_102768, NM(604), SITE(153082)); set(t242434, NM(604), t242433, SITE(153083)); t242433; }); });
(void)({ Value t242436 = e_102771; ({ const Value t242435 = get(n3_102768, NM(4), SITE(153084)); set(t242436, NM(3553), t242435, SITE(153085)); t242435; }); });
(void)({ Value t242438 = e_102771; ({ const Value t242437 = get(n3_102768, NM(140), SITE(153086)); set(t242438, NM(3230), t242437, SITE(153087)); t242437; }); });
(void)({ Value t242440 = e_102771; ({ const Value t242439 = get(n3_102768, NM(1305), SITE(153088)); set(t242440, NM(3554), t242439, SITE(153089)); t242439; }); });
(void)({ Value t242442 = e_102771; ({ const Value t242441 = get(n3_102768, NM(1280), SITE(153090)); set(t242442, NM(1280), t242441, SITE(153091)); t242441; }); });
(void)({ Value t242444 = e_102771; ({ const Value t242443 = get(n3_102768, NM(83), SITE(153092)); set(t242444, NM(83), t242443, SITE(153093)); t242443; }); });
if (truthy(({ const Value t242445[] = {n3_102768}; call(G.great2_4741, undefined, t242445, uint32_t(1)); }))) {
{
if (((!truthy(get(q2_102763, NM(460), SITE(153094))) && less(get(e_102771, NM(171), SITE(153095)), Value(0.01), 0)) && (less(get(e_102771, NM(1093), SITE(153096)), Value(0.02), 0) || ({ double t242452 = ({ double t242450 = std::fabs(num(({ const Value t242446[] = {Value(({ Value t242448 = get(e_102771, NM(1510), SITE(153097)); (num(t242448) - num(({ const Value t242447 = get(self, NM(256), SITE(153098)); !t242447.none() ? t242447 : get(q2_102763, NM(60), SITE(153099)); }))); }))}; call(G.wrap_4736, undefined, t242446, uint32_t(1)); }))); (t242450 - (({ Value t242449 = get(e_102771, NM(4), SITE(153100)); (num(t242449) / num(get(e_102771, NM(522), SITE(153101)))); }) / 2.0)); }); less(Value(t242452), add(({ const Value t242451 = get(self, NM(295), SITE(153102)); truthy(t242451) ? t242451 : Value(0.5); }), Value(0.04)), 1); })))) {
(void)({ Value t242454 = e_102771; ({ const Value t242453 = get(n3_102768, NM(265), SITE(153103)); set(t242454, NM(171), t242453, SITE(153104)); t242453; }); });
}
(void)({ Value t242457 = e_102771; ({ const double t242456 = Jmax(0.004, (std::fabs(({ Value t242455 = get(n3_102768, NM(265), SITE(153105)); (num(t242455) - num(get(e_102771, NM(171), SITE(153106)))); })) / S44_102766)); set(t242457, NM(655), Value(t242456), SITE(153107)); t242456; }); });
(void)({ Value t242459 = e_102771; ({ const double t242458 = (truthy(get(q2_102763, NM(460), SITE(153108))) ? 1.0 : 10.0); set(t242459, NM(1997), Value(t242458), SITE(153109)); t242458; }); });
}
}
return undefined;
}
// drive 143786
Value w17311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102781 = c[0]; Value a2_102782 = c[1]; Value dt_102783 = c[2]; 
(void)({ const Value t242478 = s2_102781; set(self, NM(81), t242478, SITE(153121)); t242478; });
(void)({ const Value t242479 = a2_102782; set(self, NM(762), t242479, SITE(153122)); t242479; });
Value F6_102784 = get(self, NM(3539), SITE(153123));
if (!truthy(F6_102784)) {
return undefined;
}
double k_102785 = Jmin(1.0, (num(dt_102783) / 25.0)); double k4_102786 = Jmin(1.0, (num(dt_102783) / 4.0)); double vz_102787 = (num(({ const Value t242483 = ({ Value t242481; t242481 = ({ const Value t242482 = get(self, NM(1377), SITE(153124)); if (t242482.none()) goto L242480; element(t242482, 1.0); }); L242480: t242481; }); truthy(t242483) ? t242483 : Value(0.0); })) * num(dt_102783));
for (Walk t242484(F6_102784); t242484.next();) { const Value t242485 = listOf(t242484.now()); Value id_102788 = element(t242485, 0.0); Value e_102789 = element(t242485, 1.0);
{
(void)({ const Value t242486 = e_102789; const Value t242488 = get(t242486, NM(124), SITE(153125)); const Value t242489 = add(t242488, Value(({ double t242490 = (num(s2_102781) - num(get(e_102789, NM(103), SITE(153126)))); (t242490 / num(get(e_102789, NM(604), SITE(153127)))); }))); set(t242486, NM(124), t242489, SITE(153128)); t242489; });
{
double v_102790 = (num(dt_102783) / (truthy(({ const Value t242491[] = {e_102789}; call(G.great2_4741, undefined, t242491, uint32_t(1)); })) ? 60.0 : 14.0));
(void)({ const Value t242492 = e_102789; const Value t242494 = get(t242492, NM(1093), SITE(153129)); const Value t242495 = add(t242494, Value(Jmax((-v_102790), Jmin(v_102790, ({ Value t242497 = ({ const Value t242496[] = {get(e_102789, NM(124), SITE(153130))}; call(G.lifeOf_4742, undefined, t242496, uint32_t(1)); }); (num(t242497) - num(get(e_102789, NM(1093), SITE(153131)))); }))))); set(t242492, NM(1093), t242495, SITE(153132)); t242495; });
}
(void)({ const Value t242498 = self; ({ const Value t242499[] = {e_102789, Value((num(s2_102781) - num(get(e_102789, NM(103), SITE(153133))))), dt_102783, a2_102782}; invoke(t242498, NM(2744), SITE(153134), t242499, uint32_t(4)); }); });
if (truthy(vz_102787)) {
{
(void)({ const Value t242500 = self; ({ const Value t242501[] = {e_102789, Value(vz_102787), Value(0.0), a2_102782}; invoke(t242500, NM(2744), SITE(153135), t242501, uint32_t(4)); }); });
(void)({ const Value t242502 = s2_102781; set(e_102789, NM(103), t242502, SITE(153136)); t242502; });
}
}
(void)({ const Value t242503 = e_102789; const Value t242505 = get(t242503, NM(1510), SITE(153137)); const Value t242506 = add(t242505, Value((num(get(e_102789, NM(1143), SITE(153138))) * k_102785))); set(t242503, NM(1510), t242506, SITE(153139)); t242506; });
(void)({ const Value t242507 = e_102789; const Value t242509 = get(t242507, NM(1143), SITE(153140)); const double t242510 = (num(t242509) - (num(get(e_102789, NM(1143), SITE(153141))) * k_102785)); set(t242507, NM(1143), Value(t242510), SITE(153142)); t242510; });
(void)({ const Value t242511 = e_102789; const Value t242513 = get(t242511, NM(522), SITE(153143)); const Value t242514 = add(t242513, Value((num(get(e_102789, NM(158), SITE(153144))) * k_102785))); set(t242511, NM(522), t242514, SITE(153145)); t242514; });
(void)({ const Value t242515 = e_102789; const Value t242517 = get(t242515, NM(158), SITE(153146)); const double t242518 = (num(t242517) - (num(get(e_102789, NM(158), SITE(153147))) * k_102785)); set(t242515, NM(158), Value(t242518), SITE(153148)); t242518; });
(void)({ const Value t242519 = e_102789; const Value t242521 = get(t242519, NM(4), SITE(153149)); const Value t242522 = add(t242521, Value((({ Value t242523 = get(e_102789, NM(3553), SITE(153150)); (num(t242523) - num(get(e_102789, NM(4), SITE(153151)))); }) * k4_102786))); set(t242519, NM(4), t242522, SITE(153152)); t242522; });
(void)({ const Value t242524 = e_102789; const Value t242526 = get(t242524, NM(140), SITE(153153)); const Value t242527 = add(t242526, Value((({ Value t242528 = get(e_102789, NM(3230), SITE(153154)); (num(t242528) - num(get(e_102789, NM(140), SITE(153155)))); }) * k4_102786))); set(t242524, NM(140), t242527, SITE(153156)); t242527; });
(void)({ const Value t242529 = e_102789; const Value t242531 = get(t242529, NM(1305), SITE(153157)); const Value t242532 = add(t242531, Value((({ Value t242533 = get(e_102789, NM(3554), SITE(153158)); (num(t242533) - num(get(e_102789, NM(1305), SITE(153159)))); }) * k4_102786))); set(t242529, NM(1305), t242532, SITE(153160)); t242532; });
{
double v_102791 = (num(dt_102783) * num((truthy(({ const Value t242534[] = {e_102789}; call(G.great2_4741, undefined, t242534, uint32_t(1)); })) ? get(e_102789, NM(655), SITE(153161)) : Value(0.1))));
(void)({ const Value t242535 = e_102789; const Value t242537 = get(t242535, NM(171), SITE(153162)); const Value t242538 = add(t242537, Value(Jmax((-v_102791), Jmin(v_102791, ({ Value t242539 = get(e_102789, NM(220), SITE(153163)); (num(t242539) - num(get(e_102789, NM(171), SITE(153164)))); }))))); set(t242535, NM(171), t242538, SITE(153165)); t242538; });
}
if (truthy(({ const Value t242545 = get(e_102789, NM(2078), SITE(153166)); !truthy(t242545) ? t242545 : Value(less(({ const Value t242540 = e_102789; const Value t242542 = get(t242540, NM(302), SITE(153167)); const Value t242543 = add(t242542, Value((num(dt_102783) / num((truthy(({ const Value t242544[] = {e_102789}; call(G.great2_4741, undefined, t242544, uint32_t(1)); })) ? get(e_102789, NM(1997), SITE(153168)) : Value(1.8)))))); set(t242540, NM(302), t242543, SITE(153169)); t242543; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t242546 = get(e_102789, NM(2078), SITE(153170)); set(e_102789, NM(174), t242546, SITE(153171)); t242546; });
(void)({ const Value t242547 = get(e_102789, NM(2433), SITE(153172)); set(e_102789, NM(532), t242547, SITE(153173)); t242547; });
(void)({ const Value t242548 = get(e_102789, NM(3551), SITE(153174)); set(e_102789, NM(2078), t242548, SITE(153175)); t242548; });
(void)({ const Value t242549 = get(e_102789, NM(3552), SITE(153176)); set(e_102789, NM(2433), t242549, SITE(153177)); t242549; });
(void)({ const Value t242550 = null; set(e_102789, NM(3551), t242550, SITE(153178)); t242550; });
(void)({ const double t242551 = 0.0; set(e_102789, NM(3552), Value(t242551), SITE(153179)); t242551; });
(void)({ const double t242552 = 0.0; set(e_102789, NM(302), Value(t242552), SITE(153180)); t242552; });
}
}
if (((!truthy(get(e_102789, NM(220), SITE(153181))) && less(get(e_102789, NM(171), SITE(153182)), Value(0.004), 0)) || (less(get(e_102789, NM(124), SITE(153183)), Value(1.02), 1) && less(get(e_102789, NM(1093), SITE(153184)), Value(0.01), 0)))) {
(void)({ const Value t242553 = F6_102784; ({ const Value t242554[] = {id_102788}; invoke(t242553, NM(115), SITE(153185), t242554, uint32_t(1)); }); });
}
}
}
return undefined;
}
// box 144062
Value w17352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102967 = c[0]; 
Value q2_102968 = ({ const Value t242969 = G.boxes2_4749; ({ const Value t242970[] = {d_102967}; invoke(t242969, NM(75), SITE(153564), t242970, uint32_t(1)); }); });
if (({ Value t242971 = q2_102968; !equal(t242971, ({ 0.0; undefined; })); })) {
return q2_102968;
}
double W9_102969 = 170.0; double H7_102970 = 220.0; Value k_102971 = ({ const Value t242977 = ({ Value t242972 = G.probe2_4748; if (!truthy(t242972)) { t242972 = ({ const Value t242973 = Value(function(w17353, "", 1, {Value(W9_102969), Value(H7_102970)}, 2)); ({ const Value t242974[] = {({ const Value t242975 = global(NM(5), SITE(153565)); ({ const Value t242976[] = {TX(19)}; invoke(t242975, NM(41), SITE(153566), t242976, uint32_t(1)); }); })}; call(t242973, undefined, t242974, uint32_t(1)); }); }); G.probe2_4748 = t242972; } t242972; }); set(self, NM(984), t242977, SITE(153567)); t242977; });
(void)({ const Value t242978 = k_102971; ({ const Value t242979[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242978, NM(118), SITE(153568), t242979, uint32_t(6)); }); });
(void)({ const Value t242980 = k_102971; ({ const Value t242981[] = {Value(0.0), Value(0.0), Value(W9_102969), Value(H7_102970)}; invoke(t242980, NM(1928), SITE(153569), t242981, uint32_t(4)); }); });
(void)({ const Value t242982 = k_102971; ({ const Value t242983[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_102969 / 2.0)), Value(0.0)}; invoke(t242982, NM(118), SITE(153570), t242983, uint32_t(6)); }); });
(void)({ const Value t242984 = TX(200); set(k_102971, NM(27), t242984, SITE(153571)); t242984; });
(void)({ const Value t242985 = k_102971; ({ const Value t242986[] = {element(({ const Value t242987[] = {d_102967}; call(G.path3_4750, undefined, t242987, uint32_t(1)); }), 0.0)}; invoke(t242985, NM(204), SITE(153572), t242986, uint32_t(1)); }); });
Value e_102972 = get(({ const Value t242988 = k_102971; ({ const Value t242989[] = {Value(0.0), Value(0.0), Value(W9_102969), Value(H7_102970)}; invoke(t242988, NM(242), SITE(153573), t242989, uint32_t(4)); }); }), NM(235), SITE(153574));
double x02_102973 = W9_102969; double x12_102974 = (-1.0); double y02_102975 = H7_102970; double y12_102976 = (-1.0);
{ double y_102978 = 0.0;
for (; (y_102978 < H7_102970); (y_102978 = (y_102978 + 1.0))) {
{ double x_102979 = 0.0;
for (; (x_102979 < W9_102969); (x_102979 = (x_102979 + 1.0))) {
if (less(element(e_102972, ((({ double t242992 = (y_102978 * W9_102969); (t242992 + x_102979); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t242993 = x_102979; (t242993 < x02_102973); })) {
(void)(x02_102973 = x_102979);
}
if (({ double t242994 = x_102979; (t242994 > x12_102974); })) {
(void)(x12_102974 = x_102979);
}
if (({ double t242995 = y_102978; (t242995 < y02_102975); })) {
(void)(y02_102975 = y_102978);
}
if (({ double t242996 = y_102978; (t242996 > y12_102976); })) {
(void)(y12_102976 = y_102978);
}
}
}
} }
} }
(void)(q2_102968 = ((x12_102974 < 0.0) ? null : listed({Value(((x02_102973 - (W9_102969 / 2.0)) * 2.0)), Value((y02_102975 * 2.0)), Value((((x12_102974 + 1.0) - (W9_102969 / 2.0)) * 2.0)), Value(((y12_102976 + 1.0) * 2.0))})));
(void)({ const Value t242997 = G.boxes2_4749; ({ const Value t242998[] = {d_102967, q2_102968}; invoke(t242997, NM(76), SITE(153575), t242998, uint32_t(2)); }); });
return q2_102968;
}
// paintSky 146018
Value w17482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103420 = c[0]; 
Value k_103421 = ({ const Value t243883 = get(self, NM(145), SITE(154340)); truthy(t243883) ? t243883 : get(self, NM(152), SITE(154341)); });
if (truthy(k_103421)) {
(void)({ const Value t243884 = k_103421; ({ const Value t243885[] = {made(SHAPE(586), {q2_103420})}; invoke(t243884, NM(2819), SITE(154342), t243885, uint32_t(1)); }); });
} else {
(void)({ const Value t243886 = get(self, NM(302), SITE(154343)); ({ const Value t243887[] = {q2_103420}; invoke(t243886, NM(3582), SITE(154344), t243887, uint32_t(1)); }); });
}
return undefined;
}
// moves 146836
Value w17579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_103910 = c[0]; Value s2_103911 = c[1]; Value time_103912 = c[2]; 
Value w_103913 = get(self, NM(4), SITE(155310)); Value t_103914 = get(self, NM(174), SITE(155311)); Value halls_103915 = (truthy(t_103914) ? get(t_103914, NM(102), SITE(155312)) : Value(array())); Value M7_103916 = ({ const Value t245022 = self; Value t245021 = get(t245022, NM(3597), SITE(155313)); if (!truthy(t245021)) { t245021 = construct(G.Movers_4833, nullptr, uint32_t(0)); set(t245022, NM(3597), t245021, SITE(155314)); } t245021; }); Value n3_103917 = ({ const Value t245023 = M7_103916; ({ const Value t245024[] = {get(self, NM(1510), SITE(155315)), w_103913, halls_103915, ({ const Value t245025[] = {w_103913, Value((num(s2_103911) - 100.0)), add(s2_103911, Value(2400.0))}; call(G.domesNear_3641, undefined, t245025, uint32_t(3)); }), s2_103911, time_103912, (truthy(({ const Value t245034 = t_103914; !truthy(t245034) ? t245034 : ({ const Value t245033[] = {w_103913, s2_103911}; call(G.underAt_3630, undefined, t245033, uint32_t(2)); }); })) ? ({ const Value t245026[] = {Value(Jmod((Jmod(num(get(st6_103910, NM(174), SITE(155316))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3706, undefined, t245026, uint32_t(1)); }) : ({ const Value t245027[] = {Value(((num(({ const Value t245032 = ({ Value t245029; t245029 = ({ const Value t245031 = ({ const Value t245030 = get(get(self, NM(537), SITE(155317)), NM(3595), SITE(155318)); if (t245030.none()) goto L245028; get(t245030, NM(3596), SITE(155319)); }); if (t245031.none()) goto L245028; element(t245031, 1.0); }); L245028: t245029; }); !t245032.none() ? t245032 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_264, undefined, t245027, uint32_t(1)); }))}; invoke(t245023, NM(451), SITE(155320), t245024, uint32_t(7)); }); }); Value gl_103918 = get(self, NM(537), SITE(155321));
if (truthy(n3_103917)) {
{
(void)({ const Value t245035 = gl_103918; ({ const Value t245036[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t245035, NM(76), SITE(155322), t245036, uint32_t(2)); }); });
(void)({ const Value t245037 = gl_103918; ({ const Value t245038[] = {TX(2688), Value(1.0)}; invoke(t245037, NM(76), SITE(155323), t245038, uint32_t(2)); }); });
(void)({ const Value t245039 = gl_103918; ({ const Value t245040[] = {TX(1971), get(get(M7_103916, NM(207), SITE(155324)), NM(116), SITE(155325)), Value((num(n3_103917) * 7.0))}; invoke(t245039, NM(780), SITE(155326), t245040, uint32_t(3)); }); });
}
}
return undefined;
}
// function 149024
Value w17708(const Call& c) { Globals& G = *now_; (void)c;     Value o_104796 = c[0]; 
return ({ const Value t247351[] = {o_104796, Value(0.7)}; call(G.put5_4965, undefined, t247351, uint32_t(2)); });
}
// lamps_ 150010
Value w17813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105413 = c[0]; Value s2_105414 = c[1]; Value st6_105415 = c[2]; Value dt_105416 = c[3]; const Value t249303 = c[4]; needObject(t249303); Value me_105417 = get(t249303, NM(1077), SITE(159068)); Value side8_105418 = get(t249303, NM(271), SITE(159069)); Value gr_105419 = get(t249303, NM(1795), SITE(159070)); 
Value e_105420 = get(self, NM(287), SITE(159071)); Value own9_105421 = get(get(self, NM(1195), SITE(159072)), NM(1077), SITE(159073)); Value all6_105422 = get(get(self, NM(1195), SITE(159074)), NM(117), SITE(159075));
const Value t249311 = listOf((truthy(own9_105421) ? f17817(own9_105421, e_105420) : listed({listed({Value(({ Value t249306 = ({ Value t249305 = ({ Value t249304 = get(me_105417, NM(7), SITE(159076)); add(t249304, Value((std::sin(num(get(me_105417, NM(60), SITE(159077)))) * 2.1))); }); add(t249305, Value((std::cos(num(get(me_105417, NM(60), SITE(159078)))) * num(side8_105418)))); }); (num(t249306) - num(element(e_105420, 0.0))); })), Value(({ Value t249307 = add(get(me_105417, NM(8), SITE(159079)), Value(0.66)); (num(t249307) - num(element(e_105420, 1.0))); })), Value(({ double t249310 = ({ double t249309 = ({ Value t249308 = get(me_105417, NM(522), SITE(159080)); (num(t249308) - (std::cos(num(get(me_105417, NM(60), SITE(159081)))) * 2.1)); }); (t249309 + (std::sin(num(get(me_105417, NM(60), SITE(159082)))) * num(side8_105418))); }); (t249310 - num(element(e_105420, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_105417, NM(60), SITE(159083))))), gr_105419, Value((-std::cos(num(get(me_105417, NM(60), SITE(159084))))))})}))); Value at19_105425 = element(t249311, 0.0); Value to2_105426 = element(t249311, 1.0); Value out10_105427 = made(SHAPE(2438), {({ const Value t249312 = at19_105425; ({ const Value t249313[] = {Value(0.0), Value(3.0)}; invoke(t249312, NM(74), SITE(159085), t249313, uint32_t(2)); }); }), to2_105426, listed({get(K2_105413, NM(1436), SITE(159086)), Value(({ Value t249316 = get(K2_105413, NM(1496), SITE(159087)); Jmax(num(t249316), num(({ const Value t249314 = self; ({ const Value t249315[] = {K2_105413, st6_105415, dt_105416, all6_105422}; invoke(t249314, NM(1941), SITE(159088), t249315, uint32_t(4)); }); }))); })), Value(({ double t249323 = (0.9 * num(get(K2_105413, NM(1452), SITE(159089)))); (t249323 * ({ double t249322 = (truthy(({ Value t249318; t249318 = ({ const Value t249319 = get(get(self, NM(4), SITE(159090)), NM(1903), SITE(159091)); if (t249319.none()) goto L249317; get(t249319, NM(93), SITE(159092)); }); L249317: t249318; })) ? 0.5 : 1.0); Jmin(t249322, (1.0 - (0.5 * num(({ const Value t249320[] = {({ const Value t249321 = get(get(K2_105413, NM(504), SITE(159093)), NM(1078), SITE(159094)); truthy(t249321) ? t249321 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t249320, uint32_t(3)); }))))); })); })), element(at19_105425, 3.0)}), Value(0.0), ({ const Value t249325 = self; Value t249324 = get(t249325, NM(3708), SITE(159095)); if (!truthy(t249324)) { t249324 = ({ const Value t249326[] = {Value(16.0)}; construct(global(NM(205), SITE(159097)), t249326, uint32_t(1)); }); set(t249325, NM(3708), t249324, SITE(159096)); } t249324; }), ({ const Value t249328 = self; Value t249327 = get(t249328, NM(2594), SITE(159098)); if (!truthy(t249327)) { t249327 = ({ const Value t249329[] = {Value(16.0)}; construct(global(NM(205), SITE(159100)), t249329, uint32_t(1)); }); set(t249328, NM(2594), t249327, SITE(159099)); } t249327; })});
(void)({ const Value t249331 = listed({get(out10_105427, NM(3703), SITE(159101)), to2_105426, ({ const Value t249330[] = {get(K2_105413, NM(1436), SITE(159102))}; call(G.clamp4_264, undefined, t249330, uint32_t(1)); })}); set(self, NM(3709), t249331, SITE(159103)); t249331; });
Value near14_105428 = Value(array());
for (Walk t249332((truthy(({ Value t249335; t249335 = ({ const Value t249336 = get(get(self, NM(1195), SITE(159106)), NM(394), SITE(159107)); if (t249336.none()) goto L249334; lengthOf(t249336, SITE(159108)); }); L249334: t249335; })) ? ({ Arr* t249333 = array(2); spread(t249333, all6_105422); spread(t249333, get(get(self, NM(1195), SITE(159104)), NM(394), SITE(159105))); Value{t249333}; }) : all6_105422)); t249332.next();) { Value q2_105439 = t249332.now();
if (truthy(({ const Value t249339 = ({ const Value t249338 = ({ const bool t249337 = equal(get(q2_105439, NM(126), SITE(159109)), Value(0.0)); !t249337 ? Value(t249337) : get(q2_105439, NM(171), SITE(159110)); }); !truthy(t249338) ? t249338 : Value(less(get(q2_105439, NM(473), SITE(159111)), Value(260.0), 0)); }); !truthy(t249339) ? t249339 : get(get(self, NM(1195), SITE(159112)), NM(489), SITE(159113)); }))) {
{
Value lit8_105440 = ({ const Value t249340 = get(self, NM(1195), SITE(159114)); ({ const Value t249341[] = {get(q2_105439, NM(171), SITE(159115)), self, K2_105413, get(K2_105413, NM(207), SITE(159116))}; invoke(t249340, NM(489), SITE(159117), t249341, uint32_t(4)); }); });
if ((less(lit8_105440, Value(0.05), 1) || less(get(get(q2_105439, NM(171), SITE(159118)), NM(3629), SITE(159119)), Value(0.02), 1))) {
(void)({ const Value t249342 = near14_105428; ({ const Value t249343[] = {listed({Value(({ double t249344 = std::fabs((num(get(q2_105439, NM(473), SITE(159120))) - 12.0)); (t249344 + (less(get(get(q2_105439, NM(171), SITE(159121)), NM(370), SITE(159122)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_105439, lit8_105440})}; invoke(t249342, NM(2), SITE(159123), t249343, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t249345 = near14_105428; ({ const Value t249346[] = {Value(function(w17818, "", 2, {}, 2))}; invoke(t249345, NM(78), SITE(159124), t249346, uint32_t(1)); }); });
double n3_105429 = 0.0;
double go4_105430 = Jmin(1.0, (num(dt_105416) * 4.0));
(void)({ const Value t249347 = near14_105428; ({ const Value t249348[] = {Value(function(w17819, "", 2, {st6_105415, Value(go4_105430)}, 2))}; invoke(t249347, NM(21), SITE(159125), t249348, uint32_t(1)); }); });
(void)({ const Value t249349 = near14_105428; ({ const Value t249350[] = {Value(function(w17820, "", 2, {}, 2))}; invoke(t249349, NM(78), SITE(159126), t249350, uint32_t(1)); }); });
for (Walk t249351(({ const Value t249353 = near14_105428; ({ const Value t249354[] = {Value(0.0), Value(4.0)}; invoke(t249353, NM(74), SITE(159127), t249354, uint32_t(2)); }); })); t249351.next();) { const Value t249352 = listOf(t249351.now()); Value q2_105448 = element(t249352, 1.0);
{
if (less(get(get(q2_105448, NM(171), SITE(159128)), NM(3629), SITE(159129)), Value(0.02), 0)) {
continue;
}
const Value t249355 = listOf(f17817(q2_105448, e_105420)); Value a2_105449 = element(t249355, 0.0); Value t_105450 = element(t249355, 1.0);
(void)({ const Value t249356 = element(out10_105427, TX(14019)); ({ const Value t249357[] = {a2_105449, Value((n3_105429 * 4.0))}; invoke(t249356, NM(76), SITE(159130), t249357, uint32_t(2)); }); });
(void)({ const Value t249358 = element(out10_105427, TX(14020)); ({ const Value t249359[] = {({ Arr* t249360 = array(2); spread(t249360, t_105450); t249360->push(get(get(q2_105448, NM(171), SITE(159131)), NM(3629), SITE(159132))); Value{t249360}; }), Value((n3_105429 * 4.0))}; invoke(t249358, NM(76), SITE(159133), t249359, uint32_t(2)); }); });
(n3_105429 = (n3_105429 + 1.0));
}
}
(void)({ const double t249361 = n3_105429; set(out10_105427, NM(3705), Value(t249361), SITE(159134)); t249361; });
return out10_105427;
}
// constructor 150287
Value w17854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_105642 = c[0]; Value o_105643 = c[1]; Value f3_105644 = c[2]; 
(void)({ const Value t249709[] = {c2_105642, o_105643}; superCall(self, c.fn, t249709, uint32_t(2), fresh); });
(void)({ const Value t249710 = f3_105644; set(self, NM(372), t249710, SITE(159377)); t249710; });
return self;
}
// setCar 152491
Value w18013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_106565 = c[0]; Value car3_106566 = c[1]; 
(void)({ const Value t251823 = i_106565; set(self, NM(425), t251823, SITE(161079)); t251823; });
(void)(i_106565 = ({ const Value t251824[] = {i_106565}; call(G.bodyOf_127, undefined, t251824, uint32_t(1)); }));
(void)({ const Value t251825 = i_106565; set(self, NM(532), t251825, SITE(161080)); t251825; });
(void)({ const Value t251827 = ({ const Value t251826 = car3_106566; truthy(t251826) ? t251826 : Value(object()); }); set(self, NM(3763), t251827, SITE(161081)); t251827; });
Value c2_106567 = ({ const Value t251830 = ({ const Value t251829 = ({ Value t251828 = G.CARS4_5041; element(t251828, i_106565); }); truthy(t251829) ? t251829 : element(G.CARS4_5041, 0.0); }); set(self, NM(186), t251830, SITE(161082)); t251830; }); Value a2_106568 = ({ const Value t251832 = ({ Value t251831 = G.ART2_708; element(t251831, i_106565); }); truthy(t251832) ? t251832 : element(G.ART2_708, 0.0); }); Value ax2_106569 = get(a2_106568, NM(236), SITE(161083)); Value last4_106570 = element(ax2_106569, (num(lengthOf(ax2_106569, SITE(161084))) - 1.0));
(void)({ const Value t251833 = get(c2_106567, NM(83), SITE(161085)); set(self, NM(83), t251833, SITE(161086)); t251833; });
(void)({ const Value t251838 = made(SHAPE(2462), {get(a2_106568, NM(394), SITE(161087)), get(a2_106568, NM(166), SITE(161088)), get(a2_106568, NM(42), SITE(161089)), Value(0.0), get(last4_106570, NM(7), SITE(161090)), get(element(ax2_106569, 0.0), NM(61), SITE(161091)), get(last4_106570, NM(61), SITE(161092)), (truthy(({ Value t251835 = G.ART2_708; element(t251835, get(self, NM(425), SITE(161095))); })) ? ({ const Value t251834[] = {get(self, NM(425), SITE(161093))}; call(G.pipesOf2_2522, undefined, t251834, uint32_t(1)); }) : get(a2_106568, NM(313), SITE(161094))), get(a2_106568, NM(1930), SITE(161096)), ({ const Value t251836 = get(a2_106568, NM(244), SITE(161097)); truthy(t251836) ? t251836 : Value(0.0); }), ({ const Value t251837 = get(a2_106568, NM(1993), SITE(161098)); truthy(t251837) ? t251837 : get(a2_106568, NM(166), SITE(161099)); })}); set(self, NM(3464), t251838, SITE(161100)); t251838; });
(void)({ const double t251839 = 0.0; set(self, NM(381), Value(t251839), SITE(161101)); t251839; });
(void)({ const double t251841 = ({ const double t251840 = 0.0; set(self, NM(881), Value(t251840), SITE(161102)); t251840; }); set(self, NM(185), Value(t251841), SITE(161103)); t251841; });
(void)({ const Value t251842 = (equal(get(c2_106567, NM(83), SITE(161106)), TX(529)) ? Value(((-num(get(a2_106568, NM(394), SITE(161104)))) * 0.85)) : get(last4_106570, NM(7), SITE(161105))); set(self, NM(435), t251842, SITE(161107)); t251842; });
(void)({ const Value t251843 = listed({get(get(a2_106568, NM(818), SITE(161108)), NM(7), SITE(161109)), get(get(a2_106568, NM(818), SITE(161110)), NM(8), SITE(161111))}); set(self, NM(818), t251843, SITE(161112)); t251843; });
(void)({ const Value t251844 = (truthy(get(a2_106568, NM(1083), SITE(161119))) ? listed({get(get(a2_106568, NM(1083), SITE(161113)), NM(321), SITE(161114)), get(get(a2_106568, NM(1083), SITE(161115)), NM(322), SITE(161116)), get(c2_106567, NM(813), SITE(161117)), get(c2_106567, NM(13), SITE(161118))}) : null); set(self, NM(1083), t251844, SITE(161120)); t251844; });
(void)({ const Value t251846 = ({ const Value t251845[] = {i_106565}; call(G.leafOf2_5043, undefined, t251845, uint32_t(1)); }); set(self, NM(1082), t251846, SITE(161121)); t251846; });
if (truthy(({ const Value t251848 = ({ const Value t251847 = get(self, NM(1082), SITE(161122)); !truthy(t251847) ? t251847 : get(self, NM(1083), SITE(161123)); }); !truthy(t251848) ? t251848 : Value((equal(get(c2_106567, NM(143), SITE(161124)), TX(78)) || equal(get(c2_106567, NM(143), SITE(161125)), TX(2689)))); }))) {
{
(void)({ Value t251850 = get(self, NM(1083), SITE(161128)); ({ const Value t251849 = get(get(self, NM(1082), SITE(161126)), NM(813), SITE(161127)); put(t251850, Value(2.0), t251849); t251849; }); });
(void)({ Value t251852 = get(self, NM(1083), SITE(161131)); ({ const Value t251851 = get(get(self, NM(1082), SITE(161129)), NM(13), SITE(161130)); put(t251852, Value(3.0), t251851); t251851; }); });
}
}
Value end2_106571 = (truthy(({ const Value t251854 = car3_106566; !truthy(t251854) ? t251854 : get(car3_106566, NM(1565), SITE(161136)); })) ? ({ Value t251853 = get(get(car3_106566, NM(1565), SITE(161132)), NM(1853), SITE(161133)); add(t251853, get(get(car3_106566, NM(1565), SITE(161134)), NM(2024), SITE(161135))); }) : Value(0.0)); bool same_106572 = (({ Value t251855 = i_106565; equal(t251855, get(self, NM(3764), SITE(161137))); }) && equal(end2_106571, get(self, NM(101), SITE(161138))));
(void)({ const Value t251856 = end2_106571; set(self, NM(101), t251856, SITE(161139)); t251856; });
(void)({ const Value t251857 = i_106565; set(self, NM(3764), t251857, SITE(161140)); t251857; });
(void)({ const double t251862 = (truthy(({ const Value t251860 = G.FWD_5045; ({ const Value t251861[] = {i_106565}; invoke(t251860, NM(84), SITE(161142), t251861, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t251858 = G.AWD_5046; ({ const Value t251859[] = {i_106565}; invoke(t251858, NM(84), SITE(161141), t251859, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(2009), Value(t251862), SITE(161143)); t251862; });
(void)({ const Value t251865 = ({ const Value t251864 = ({ Value t251863 = G.YEAR4_5044; element(t251863, i_106565); }); truthy(t251864) ? t251864 : Value(2010.0); }); set(self, NM(652), t251865, SITE(161144)); t251865; });
(void)({ const Value t251866 = self; invoke(t251866, NM(1764), SITE(161145), nullptr, uint32_t(0)); });
if (!same_106572) {
(void)({ const Value t251867 = self; invoke(t251867, NM(180), SITE(161146), nullptr, uint32_t(0)); });
}
(void)({ const Value t251868 = null; set(self, NM(3761), t251868, SITE(161147)); t251868; });
return undefined;
}
// function 153971
Value w18109(const Call& c) { (void)c;     Value h4_107324 = c[0]; 
return h4_107324;
}
// pace 154398
Value w18135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107475 = c[0]; Value v_107476 = c[1]; 
Value m3_107477 = get(self, NM(302), SITE(163837));
if (truthy(m3_107477)) {
{
(void)({ const bool t254940 = true; set(self, NM(3091), Value(t254940), SITE(163838)); t254940; });
(void)({ const Value t254941 = x_107475; set(m3_107477, NM(7), t254941, SITE(163839)); t254941; });
(void)({ const Value t254942 = v_107476; set(m3_107477, NM(2877), t254942, SITE(163840)); t254942; });
(void)({ const double t254944 = ({ const double t254943 = 0.0; set(m3_107477, NM(4), Value(t254943), SITE(163841)); t254943; }); set(m3_107477, NM(3838), Value(t254944), SITE(163842)); t254944; });
}
}
return undefined;
}
// function 155877
Value w18254(const Call& c) { (void)c;   const Value air_108326 = c.fn->held_()[0]; const Value x_108319 = c.fn->held_()[1]; const Value FIN_108323 = c.fn->held_()[2]; const Value end2_108322 = c.fn->held_()[3]; const double P15_108328 = num(c.fn->held_()[4]); const double W9_108329 = num(c.fn->held_()[5]);  Value y_108340 = c[0]; Value l_108341 = c[1]; 
(void)({ const Value t257479 = (truthy(air_108326) ? TX(14117) : TX(796)); set(x_108319, NM(27), t257479, SITE(166326)); t257479; });
(void)({ const Value t257480 = x_108319; ({ const Value t257481[] = {Value(f18252(Value(0.0), P15_108328, FIN_108323, end2_108322, W9_108329)), y_108340, Value(({ double t257482 = f18252(FIN_108323, P15_108328, FIN_108323, end2_108322, W9_108329); (t257482 - f18252(Value(0.0), P15_108328, FIN_108323, end2_108322, W9_108329)); })), Value(1.0)}; invoke(t257480, NM(46), SITE(166327), t257481, uint32_t(4)); }); });
{ double p_108342 = f18252(FIN_108323, P15_108328, FIN_108323, end2_108322, W9_108329);
for (; ({ double t257484 = p_108342; (t257484 < f18252(end2_108322, P15_108328, FIN_108323, end2_108322, W9_108329)); }); (void)(p_108342 = (p_108342 + 7.0))) {
(void)({ const Value t257485 = x_108319; ({ const Value t257486[] = {Value(p_108342), y_108340, Value(3.0), Value(1.0)}; invoke(t257485, NM(46), SITE(166328), t257486, uint32_t(4)); }); });
} }
return undefined;
}
// greeted 156162
Value w18290(const Call& c) { Globals& G = *now_; (void)c;     Value v_108433 = c[0]; 
return (truthy(v_108433) ? ({ const Value t257687[] = {G.HI_5161, Value(2.0)}; call(G.write_5163, undefined, t257687, uint32_t(2)); }) : Value(less(({ const Value t257688[] = {G.HI_5161, Value(0.0)}; call(G.read5_5162, undefined, t257688, uint32_t(2)); }), Value(2.0), 3)));
}
// say 157209
Value w18402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_108710 = c[0]; Value t258526 = c[1]; if (t258526.undef()) t258526 = Value(array()); Value l_108711 = t258526; 
if (truthy(get(self, NM(450), SITE(167339)))) {
(void)({ const Value t258527 = get(self, NM(153), SITE(167340)); ({ const Value t258528[] = {({ Arr* t258529 = array(3); t258529->push(kind3_108710); t258529->push(get(self, NM(80), SITE(167341))); spread(t258529, l_108711); Value{t258529}; })}; invoke(t258527, NM(2356), SITE(167342), t258528, uint32_t(1)); }); });
}
return undefined;
}
// unready 157212
Value w18403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t258530 = true; set(self, NM(3923), Value(t258530), SITE(167343)); t258530; });
(void)({ Value t258532 = get(self, NM(1851), SITE(167344)); ({ const bool t258531 = false; put(t258532, get(self, NM(1291), SITE(167345)), Value(t258531)); t258531; }); });
(void)({ const Value t258533 = self; invoke(t258533, NM(1131), SITE(167346), nullptr, uint32_t(0)); });
return undefined;
}
// now 158755
Value w18524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109341 = get(self, NM(2609), SITE(169040));
if (!truthy(get(self, NM(220), SITE(169041)))) {
return null;
}
(void)({ const Value t260331 = self; invoke(t260331, NM(1973), SITE(169042), nullptr, uint32_t(0)); });
Value two11_109342 = get(get(self, NM(472), SITE(169043)), NM(736), SITE(169044)); Value who3_109343 = ({ const Value t260332 = get(self, NM(91), SITE(169045)); truthy(t260332) ? t260332 : get(get(self, NM(472), SITE(169046)), NM(424), SITE(169047)); });
return made(SHAPE(2554), {two11_109342, get(self, NM(1892), SITE(169048)), (truthy(get(L5_109341, NM(441), SITE(169054))) ? glue({get(L5_109341, NM(441), SITE(169049)), TX(67), (equal(get(L5_109341, NM(2307), SITE(169050)), TX(13)) ? TX(13) : TX(14303)), TX(14304)}) : (truthy(get(self, NM(3957), SITE(169053))) ? glue({TX(14305), element(get(self, NM(2438), SITE(169051)), 0.0), TX(2835), who3_109343, TX(67), element(get(self, NM(2438), SITE(169052)), 1.0), TX(2884)}) : TX(2))), (!truthy(two11_109342) ? TX(2) : (truthy(get(self, NM(1892), SITE(169056))) ? glue({TX(5144), who3_109343, TX(2884)}) : (truthy(get(self, NM(1893), SITE(169055))) ? glue({who3_109343, TX(14306)}) : TX(2))))});
}
// function 158980
Value w18550(const Call& c) { (void)c;   const Value line10_109388 = c.fn->held_()[0]; const Value esc4_109389 = c.fn->held_()[1];  Value w_109399 = c[0]; Value k_109400 = c[1]; 
return ({ const Value t260547[] = {add(TX(12310), k_109400), ({ const Value t260548[] = {w_109399}; call(esc4_109389, undefined, t260548, uint32_t(1)); }), f18548(glue({TX(14346), k_109400, TX(115), ({ const Value t260549[] = {w_109399}; call(esc4_109389, undefined, t260549, uint32_t(1)); })}), TX(5139), Value(1.0))}; call(line10_109388, undefined, t260547, uint32_t(3)); });
}
// function 159441
Value w18587(const Call& c) { (void)c;     Value q2_109524 = c[0]; 
return Value(equal(get(q2_109524, NM(4032), SITE(169920)), Value(0.0)));
}
// function 160248
Value w18703(const Call& c) { Globals& G = *now_; (void)c;     Value e_109854 = c[0]; 
return Value((({ double t262531 = ({ Value t262528 = ({ Value t262524 = ({ const Value t262521 = e_109854; ({ const Value t262522[] = {TX(571)}; invoke(t262521, NM(81), SITE(171250), t262522, uint32_t(1)); }); }); add(t262524, Value((0.35 * num(({ const Value t262523[] = {e_109854, TX(6779), TX(2215)}; call(G.at16_5367, undefined, t262523, uint32_t(3)); }))))); }); (num(t262528) * num(({ Value t262527 = ({ const Value t262525 = e_109854; ({ const Value t262526[] = {Value((-6.0)), Value(0.0)}; invoke(t262525, NM(624), SITE(171251), t262526, uint32_t(2)); }); }); add(t262527, Value((0.2 * num(get(e_109854, NM(549), SITE(171252)))))); }))); }); (t262531 * num(({ const Value t262529 = e_109854; ({ const Value t262530[] = {Value(60.0), Value(165.0)}; invoke(t262529, NM(652), SITE(171253), t262530, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160373
Value w18818(const Call& c) { Globals& G = *now_; (void)c;     Value e_109969 = c[0]; 
return Value((({ Value t263358 = ({ double t263352 = (0.6 * num(({ const Value t263336 = e_109969; ({ const Value t263337[] = {TX(486)}; invoke(t263336, NM(81), SITE(171630), t263337, uint32_t(1)); }); }))); add(Value(t263352), ({ const Value t263351 = ({ const Value t263348 = ({ const Value t263345 = ({ const Value t263342 = ({ const Value t263338 = e_109969; ({ const Value t263339[] = {TX(14485), Value(1400.0)}; invoke(t263338, NM(2429), SITE(171631), t263339, uint32_t(2)); }); }); truthy(t263342) ? t263342 : ({ const Value t263340 = e_109969; ({ const Value t263341[] = {TX(14486), Value(1400.0)}; invoke(t263340, NM(2429), SITE(171632), t263341, uint32_t(2)); }); }); }); truthy(t263345) ? t263345 : ({ const Value t263343 = e_109969; ({ const Value t263344[] = {TX(14487), Value(900.0)}; invoke(t263343, NM(2429), SITE(171633), t263344, uint32_t(2)); }); }); }); truthy(t263348) ? t263348 : ({ const Value t263346 = e_109969; ({ const Value t263347[] = {TX(14484), Value(1500.0)}; invoke(t263346, NM(2429), SITE(171634), t263347, uint32_t(2)); }); }); }); truthy(t263351) ? t263351 : ({ const Value t263349 = e_109969; ({ const Value t263350[] = {TX(12818), Value(900.0)}; invoke(t263349, NM(2429), SITE(171635), t263350, uint32_t(2)); }); }); })); }); (num(t263358) * ({ Value t263357 = ({ const Value t263353[] = {e_109969}; call(G.work_5370, undefined, t263353, uint32_t(1)); }); Jmax(num(t263357), ({ double t263356 = (0.5 * num(({ const Value t263354[] = {e_109969}; call(G.week_5369, undefined, t263354, uint32_t(1)); }))); (t263356 * num(({ const Value t263355[] = {e_109969, Value(5.5), Value(7.2)}; call(G.hours_5368, undefined, t263355, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 160581
Value w18963(const Call& c) { (void)c;     Value e_110122 = c[0]; 
return Value((({ Value t264239 = ({ const Value t264235 = e_110122; ({ const Value t264236[] = {TX(13078), TX(179)}; invoke(t264235, NM(81), SITE(172072), t264236, uint32_t(2)); }); }); (num(t264239) * num(({ const Value t264237 = e_110122; ({ const Value t264238[] = {Value((-1.0)), Value(4.0)}; invoke(t264237, NM(624), SITE(172073), t264238, uint32_t(2)); }); }))); }) * 1.4));
}
// clear 160667
Value w19050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t264818 = 0.0; set(self, NM(174), Value(t264818), SITE(172409)); t264818; });
(void)({ const Value t264819 = Value(array()); set(self, NM(780), t264819, SITE(172410)); t264819; });
(void)({ const Value t264820 = Value(array()); set(self, NM(2177), t264820, SITE(172411)); t264820; });
(void)({ const Value t264821 = construct(global(NM(653), SITE(172412)), nullptr, uint32_t(0)); set(self, NM(3184), t264821, SITE(172413)); t264821; });
(void)({ const Value t264822 = construct(global(NM(653), SITE(172414)), nullptr, uint32_t(0)); set(self, NM(12), t264822, SITE(172415)); t264822; });
(void)({ const Value t264823 = construct(global(NM(653), SITE(172416)), nullptr, uint32_t(0)); set(self, NM(4089), t264823, SITE(172417)); t264823; });
(void)({ const Value t264824 = Value(array()); set(self, NM(4090), t264824, SITE(172418)); t264824; });
(void)({ const double t264825 = 0.0; set(self, NM(3679), Value(t264825), SITE(172419)); t264825; });
(void)({ const double t264826 = 0.0; set(self, NM(113), Value(t264826), SITE(172420)); t264826; });
(void)({ const double t264828 = (8.0 + (20.0 * num(({ const Value t264827 = self; invoke(t264827, NM(1391), SITE(172421), nullptr, uint32_t(0)); })))); set(self, NM(698), Value(t264828), SITE(172422)); t264828; });
(void)({ const double t264829 = 0.0; set(self, NM(757), Value(t264829), SITE(172423)); t264829; });
(void)({ const double t264830 = (-9.0); set(self, NM(256), Value(t264830), SITE(172424)); t264830; });
(void)({ const double t264831 = (-1000000000.0); set(self, NM(3493), Value(t264831), SITE(172425)); t264831; });
(void)({ const bool t264832 = false; set(self, NM(4091), Value(t264832), SITE(172426)); t264832; });
(void)({ const Value t264833 = null; set(self, NM(1773), t264833, SITE(172427)); t264833; });
(void)({ const double t264834 = (-1000000000.0); set(self, NM(1459), Value(t264834), SITE(172428)); t264834; });
(void)({ const double t264835 = (-1000000000.0); set(self, NM(3138), Value(t264835), SITE(172429)); t264835; });
(void)({ const Value t264836 = Value(array()); set(self, NM(454), t264836, SITE(172430)); t264836; });
(void)({ const Value t264837 = null; set(self, NM(472), t264837, SITE(172431)); t264837; });
(void)({ const double t264838 = 0.0; set(self, NM(144), Value(t264838), SITE(172432)); t264838; });
(void)({ const double t264839 = 0.0; set(self, NM(4083), Value(t264839), SITE(172433)); t264839; });
(void)({ const Value t264840 = Value(object()); set(self, NM(2205), t264840, SITE(172434)); t264840; });
(void)({ const Value t264841 = Value(object()); set(self, NM(4092), t264841, SITE(172435)); t264841; });
(void)({ const double t264842 = 0.0; set(self, NM(4093), Value(t264842), SITE(172436)); t264842; });
(void)({ const Value t264843 = null; set(self, NM(4094), t264843, SITE(172437)); t264843; });
(void)({ const Value t264844 = null; set(self, NM(626), t264844, SITE(172438)); t264844; });
(void)({ const double t264846 = (70.0 + (90.0 * num(({ const Value t264845 = self; invoke(t264845, NM(1391), SITE(172439), nullptr, uint32_t(0)); })))); set(self, NM(634), Value(t264846), SITE(172440)); t264846; });
(void)({ const Value t264847 = Value(array()); set(self, NM(51), t264847, SITE(172441)); t264847; });
(void)({ const double t264848 = 3.0; set(self, NM(211), Value(t264848), SITE(172442)); t264848; });
(void)({ const Value t264850 = ({ const Value t264849 = get(self, NM(1912), SITE(172443)); !t264849.none() ? t264849 : Value(0.0); }); set(self, NM(1912), t264850, SITE(172444)); t264850; });
return undefined;
}
// murmur 160984
Value w19091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_110351 = c[0]; 
Value t_110352 = get(self, NM(174), SITE(172997)); Value e_110353 = get(self, NM(472), SITE(172998));
if (truthy(({ const Value t265451 = ({ const Value t265450 = ({ const bool t265449 = (less(t_110352, get(self, NM(211), SITE(172999)), 0) || less(kmh_110351, Value(40.0), 1)); t265449 ? Value(t265449) : get(e_110353, NM(695), SITE(173000)); }); truthy(t265450) ? t265450 : Value(less(get(self, NM(3138), SITE(173001)), t_110352, 1)); }); truthy(t265451) ? t265451 : Value(less(get(e_110353, NM(542), SITE(173002)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_110354 = Value(array());
double sum5_110355 = 0.0;
for (Keys t265452(G.VOX_5393); t265452.next();) { Value v2_110367 = t265452.now();
{
Value m4_110368 = element(element(G.VOX_5393, v2_110367), 7.0);
if (truthy(({ const Value t265456 = ({ const Value t265454 = ({ const Value t265453 = get(m4_110368, NM(1563), SITE(173003)); truthy(t265453) ? t265453 : get(m4_110368, NM(4105), SITE(173004)); }); truthy(t265454) ? t265454 : get(m4_110368, NM(3792), SITE(173005)); }); truthy(t265456) ? t265456 : Value(!truthy(({ const Value t265455 = get(m4_110368, NM(3923), SITE(173006)); truthy(t265455) ? t265455 : get(m4_110368, NM(425), SITE(173007)); }))); }))) {
continue;
}
double w_110369 = ({ double t265459 = std::sqrt(num(({ const Value t265457 = self; ({ const Value t265458[] = {v2_110367}; invoke(t265457, NM(2124), SITE(173008), t265458, uint32_t(1)); }); }))); (t265459 * (truthy(get(m4_110368, NM(425), SITE(173009))) ? 0.5 : 1.0)); });
if ((w_110369 > 0.1)) {
{
(void)({ const Value t265460 = W9_110354; ({ const Value t265461[] = {listed({v2_110367, Value(w_110369)})}; invoke(t265460, NM(2), SITE(173010), t265461, uint32_t(1)); }); });
(void)(sum5_110355 = (sum5_110355 + w_110369));
}
}
}
}
(void)({ const Value t265467 = add(t_110352, Value(({ double t265466 = ({ double t265464 = (({ double t265463 = (1.2 + (6.5 * Jpow(num(({ const Value t265462 = self; invoke(t265462, NM(1391), SITE(173011), nullptr, uint32_t(0)); })), 1.5))); (t265463 * (less(get(e_110353, NM(549), SITE(173012)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t265464 * (1.0 + (2.5 * num(get(e_110353, NM(172), SITE(173013)))))); }); (t265466 / num(({ const Value t265465[] = {Value((sum5_110355 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_5386, undefined, t265465, uint32_t(3)); }))); }))); set(self, NM(211), t265467, SITE(173014)); t265467; });
if (!truthy(lengthOf(W9_110354, SITE(173015)))) {
return undefined;
}
double q2_110356 = ({ Value t265469 = ({ const Value t265468 = self; invoke(t265468, NM(1391), SITE(173016), nullptr, uint32_t(0)); }); (num(t265469) * sum5_110355); }); Value v_110357 = element(element(W9_110354, 0.0), 0.0);
for (Walk t265470(W9_110354); t265470.next();) { const Value t265471 = listOf(t265470.now()); Value n3_110370 = element(t265471, 0.0); Value w_110371 = element(t265471, 1.0);
if (((q2_110356 = (q2_110356 - num(w_110371))) <= 0.0)) {
{
(void)(v_110357 = n3_110370);
break;
}
}
}
Value V5_110358 = ({ Value t265472 = G.VOX_5393; element(t265472, v_110357); }); Value m3_110359 = element(V5_110358, 7.0); Value old3_110360 = Value(function(w19092, "old3", 1, {t_110352, self}, 2)); Value L5_110361 = ({ const Value t265475 = ({ const Value t265473 = self; ({ const Value t265474[] = {v_110357}; invoke(t265473, NM(3126), SITE(173017), t265474, uint32_t(1)); }); }); ({ const Value t265476[] = {Value(function(w19093, "", 1, {old3_110360}, 2))}; invoke(t265475, NM(70), SITE(173018), t265476, uint32_t(1)); }); });
if (({ Value t265477 = lengthOf(L5_110361, SITE(173019)); less(t265477, Value((truthy(get(m3_110359, NM(1670), SITE(173020))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_110362 = element(L5_110361, double(i32(({ Value t265479 = ({ const Value t265478 = self; invoke(t265478, NM(1391), SITE(173021), nullptr, uint32_t(0)); }); (num(t265479) * num(lengthOf(L5_110361, SITE(173022)))); })) | i32(0.0))); double want_110363 = (13.0 + (13.0 * Jpow(num(({ const Value t265480 = self; invoke(t265480, NM(1391), SITE(173023), nullptr, uint32_t(0)); })), 1.4))); double z_110364 = ({ double t265483 = (truthy(get(m3_110359, NM(425), SITE(173024))) ? 3000.0 : 1300.0); Jmin(t265483, ({ Value t265482 = element(element(V5_110358, 2.0), 1.0); (num(t265482) * (1.1 + (1.6 * num(({ const Value t265481 = self; invoke(t265481, NM(1391), SITE(173025), nullptr, uint32_t(0)); }))))); })); }); Value x_110365 = ({ Value t265485 = get(self, NM(1912), SITE(173026)); add(t265485, Value((z_110364 * ((2.4 * num(({ const Value t265484 = self; invoke(t265484, NM(1391), SITE(173027), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_110366 = Jmin(want_110363, num(({ const Value t265486 = self; ({ const Value t265487[] = {element(V5_110358, 1.0), x_110365, Value(z_110364), ({ const Value t265488 = get(m3_110359, NM(140), SITE(173028)); truthy(t265488) ? t265488 : Value(0.0); })}; invoke(t265486, NM(4110), SITE(173029), t265487, uint32_t(4)); }); })));
if ((spl_110366 < 11.0)) {
return undefined;
}
(void)({ const Value t265489 = get(self, NM(3184), SITE(173030)); ({ const Value t265490[] = {k_110362, t_110352}; invoke(t265489, NM(76), SITE(173031), t265490, uint32_t(2)); }); });
(void)({ const Value t265491 = get(self, NM(171), SITE(173032)); ({ const Value t265492[] = {made(SHAPE(2594), {k_110362, add(v_110357, TX(252)), x_110365, Value(z_110364), ({ const Value t265493 = get(m3_110359, NM(140), SITE(173033)); truthy(t265493) ? t265493 : Value(0.0); }), Value(0.0), Value(spl_110366), Value((0.95 + (0.1 * num(({ const Value t265494 = self; invoke(t265494, NM(1391), SITE(173034), nullptr, uint32_t(0)); }))))), null})}; invoke(t265491, NM(1112), SITE(173035), t265492, uint32_t(1)); }); });
(void)({ Value t265496; t265496 = ({ const Value t265497 = self; const Value t265498 = get(t265497, NM(2104), SITE(173036)); if (t265498.none()) goto L265495; ({ const Value t265499[] = {made(SHAPE(2595), {t_110352, k_110362, v_110357, Value(spl_110366), Value((num(x_110365) - num(get(self, NM(1912), SITE(173037))))), Value(z_110364), ({ const Value t265500 = get(self, NM(171), SITE(173038)); ({ const Value t265501[] = {k_110362}; invoke(t265500, NM(282), SITE(173039), t265501, uint32_t(1)); }); }), kmh_110351, Value(1.0)})}; call(t265498, t265497, t265499, uint32_t(1)); }); }); L265495: t265496; });
return undefined;
}
// scare 161014
Value w19094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110374 = c[0]; Value b_110375 = c[1]; Value t265506 = c[2]; if (t265506.undef()) t265506 = Value(1.0); Value k_110376 = t265506; 
(void)({ const Value t265508 = ({ Value t265507 = get(self, NM(174), SITE(173042)); add(t265507, Value((num(a2_110374) * num(k_110376)))); }); set(self, NM(3138), t265508, SITE(173043)); t265508; });
for (Walk t265509(get(self, NM(780), SITE(173044))); t265509.next();) { Value r4_110377 = t265509.now();
{
double s2_110378 = (num(({ const Value t265510 = get(element(get(r4_110377, NM(806), SITE(173045)), 7.0), NM(3923), SITE(173046)); truthy(t265510) ? t265510 : Value(0.0); })) * num(k_110376));
if (!truthy(s2_110378)) {
continue;
}
double d_110379 = ({ double t265512 = ({ Value t265511 = get(r4_110377, NM(7), SITE(173047)); (num(t265511) - num(get(self, NM(1912), SITE(173048)))); }); Jhypot(t265512, num(get(r4_110377, NM(522), SITE(173049)))); }); Value near14_110380 = ({ const Value t265513[] = {Value((1.25 - (d_110379 / 520.0)))}; call(G.lim4_5386, undefined, t265513, uint32_t(1)); });
if (less(near14_110380, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t265515 = get(r4_110377, NM(1481), SITE(173050)); !truthy(t265515) ? t265515 : Value(({ Value t265514 = get(get(r4_110377, NM(1481), SITE(173051)), NM(428), SITE(173052)); less(t265514, get(self, NM(174), SITE(173053)), 1); })); }))) {
(void)({ const Value t265516 = get(self, NM(171), SITE(173054)); ({ const Value t265517[] = {get(r4_110377, NM(1481), SITE(173055)), Value((0.25 + (0.5 * num(({ const Value t265518 = self; invoke(t265518, NM(1391), SITE(173056), nullptr, uint32_t(0)); })))))}; invoke(t265516, NM(1159), SITE(173057), t265517, uint32_t(2)); }); });
}
(void)({ const double t265519 = 0.0; set(r4_110377, NM(126), Value(t265519), SITE(173058)); t265519; });
(void)({ const double t265525 = ({ Value t265524 = get(r4_110377, NM(113), SITE(173059)); Jmax(num(t265524), num(add(({ Value t265523 = get(self, NM(174), SITE(173060)); add(t265523, Value(({ double t265522 = (num(near14_110380) * s2_110378); (t265522 * num(add(a2_110374, Value(({ double t265521 = (num(b_110375) - num(a2_110374)); (t265521 * num(({ const Value t265520 = self; invoke(t265520, NM(1391), SITE(173061), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r4_110377, NM(113), Value(t265525), SITE(173062)); t265525; });
}
}
return undefined;
}
// make6 162311
Value f19233(double sec7_110964, Value f3_110965, Value c2_110943) { 
double n3_110966 = double(i32((num(get(c2_110943, NM(4162), SITE(175036))) * sec7_110964)) | i32(0.0)); double h4_110967 = double(i32((num(get(c2_110943, NM(4162), SITE(175037))) * 0.4)) | i32(0.0)); Value b_110968 = ({ const Value t267592 = c2_110943; ({ const Value t267593[] = {Value(2.0), Value(n3_110966), get(c2_110943, NM(4162), SITE(175038))}; invoke(t267592, NM(4163), SITE(175039), t267593, uint32_t(3)); }); });
{ double ch2_110970 = 0.0;
for (; (ch2_110970 < 2.0); (ch2_110970 = (ch2_110970 + 1.0))) {
{
Value x_110971 = ({ const Value t267595 = b_110968; ({ const Value t267596[] = {Value(ch2_110970)}; invoke(t267595, NM(4164), SITE(175040), t267596, uint32_t(1)); }); });
(void)({ const Value t267597[] = {x_110971, Value(n3_110966)}; call(f3_110965, undefined, t267597, uint32_t(2)); });
{ double i_110972 = 0.0;
for (; (i_110972 < h4_110967); (i_110972 = (i_110972 + 1.0))) {
{
double w_110973 = (i_110972 / h4_110967);
(void)({ double t267601 = i_110972; ({ const double t267600 = ({ double t267599 = (num(element(x_110971, i_110972)) * std::sqrt(w_110973)); (t267599 + (num(element(x_110971, ((n3_110966 - h4_110967) + i_110972))) * std::sqrt((1.0 - w_110973)))); }); put(x_110971, Value(t267601), Value(t267600)); t267600; }); });
}
} }
}
} }
Value s2_110969 = ({ const Value t267602 = c2_110943; invoke(t267602, NM(4071), SITE(175041), nullptr, uint32_t(0)); });
(void)({ const Value t267603 = b_110968; set(s2_110969, NM(1788), t267603, SITE(175042)); t267603; });
(void)({ const bool t267604 = true; set(s2_110969, NM(1153), Value(t267604), SITE(175043)); t267604; });
(void)({ const double t267605 = (sec7_110964 - 0.4); set(s2_110969, NM(4081), Value(t267605), SITE(175044)); t267605; });
(void)({ const Value t267606 = s2_110969; invoke(t267606, NM(1148), SITE(175045), nullptr, uint32_t(0)); });
return s2_110969;
}
// function 162765
Value w19286(const Call& c) { (void)c;   const Value m3_111143 = c.fn->held_()[0];  Value c3_111149 = c[0]; 
return Value(!truthy(({ const Value t268178 = ({ const bool t268175 = equal(get(c3_111149, NM(1126), SITE(175608)), TX(3239)); !t268175 ? Value(t268175) : ({ Value t268173; t268173 = ({ const Value t268174 = m3_111143; if (t268174.none()) goto L268172; get(t268174, NM(502), SITE(175609)); }); L268172: t268173; }); }); truthy(t268178) ? t268178 : ({ const Value t268177 = ({ const bool t268176 = equal(get(c3_111149, NM(1126), SITE(175610)), TX(7020)); !t268176 ? Value(t268176) : m3_111143; }); !truthy(t268177) ? t268177 : Value(!truthy(get(m3_111143, NM(502), SITE(175611)))); }); })));
}
// function 162768
Value w19289(const Call& c) { (void)c;   const Value H7_111142 = c.fn->held_()[0];  Value a2_111152 = c[0]; Value b_111153 = c[1]; 
return Value(({ Value t268181 = element(H7_111142, get(a2_111152, NM(80), SITE(175614))); (num(t268181) - num(element(H7_111142, get(b_111153, NM(80), SITE(175615))))); }));
}
// function 162846
Value w19305(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_111208 = c.fn->held_()[0];   
return ({ const Value t268376 = self; ({ Arr* t268377 = array(2); t268377->push(element(L5_111208, 1.0)); spread(t268377, element(L5_111208, 2.0)); const Value t268377r = invoke(t268376, NM(1182), SITE(175737), t268377->a, uint32_t(t268377->n)); keep(t268377); t268377r; }); });
}
// clamp29 163067
Value w19380(const Call& c) { (void)c;     Value x_111394 = c[0]; Value t268845 = c[1]; if (t268845.undef()) t268845 = Value(0.0); Value a2_111395 = t268845; Value t268846 = c[2]; if (t268846.undef()) t268846 = Value(1.0); Value b_111396 = t268846; 
return (less(x_111394, a2_111395, 0) ? a2_111395 : (less(x_111394, b_111396, 1) ? b_111396 : x_111394));
}
// setCar 163155
Value w19384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_111400 = c[0]; Value car3_111401 = c[1]; 
if (!equal(i_111400, get(self, NM(532), SITE(176100)))) {
{
(void)({ const Value t268871 = Value(array()); set(self, NM(2052), t268871, SITE(176101)); t268871; });
(void)({ const Value t268872 = Value(array()); set(self, NM(1294), t268872, SITE(176102)); t268872; });
(void)({ const double t268873 = 0.0; set(self, NM(470), Value(t268873), SITE(176103)); t268873; });
(void)({ const Value t268874 = get(self, NM(1005), SITE(176104)); invoke(t268874, NM(478), SITE(176105), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268875 = i_111400; set(self, NM(532), t268875, SITE(176106)); t268875; });
(void)({ const Value t268876 = car3_111401; set(self, NM(1146), t268876, SITE(176107)); t268876; });
(void)({ const Value t268884 = ({ const Value t268883 = ({ Value t268878; t268878 = ({ const Value t268879 = car3_111401; if (t268879.none()) goto L268877; get(t268879, NM(2102), SITE(176108)); }); L268877: t268878; }); truthy(t268883) ? t268883 : ({ Value t268881; t268881 = ({ const Value t268882 = car3_111401; if (t268882.none()) goto L268880; get(t268882, NM(2066), SITE(176109)); }); L268880: t268881; }); }); set(self, NM(2252), t268884, SITE(176110)); t268884; });
(void)({ const Value t268885 = get(self, NM(2217), SITE(176111)); ({ const Value t268886[] = {i_111400, ({ Obj* t268887 = object(2); copyInto(t268887, car3_111401); t268887->put(NM(1565), null); Value{t268887}; })}; invoke(t268885, NM(2538), SITE(176112), t268886, uint32_t(2)); }); });
if (truthy(get(self, NM(103), SITE(176113)))) {
(void)({ const bool t268888 = true; set(get(self, NM(103), SITE(176114)), NM(2580), Value(t268888), SITE(176115)); t268888; });
}
Value d_111402 = get(self, NM(2252), SITE(176116));
if (truthy(d_111402)) {
{
(void)({ const Value t268891 = ({ const Value t268889 = get(d_111402, NM(1), SITE(176117)); ({ const Value t268890[] = {Value(function(w19385, "", 2, {d_111402}, 2))}; invoke(t268889, NM(16), SITE(176118), t268890, uint32_t(1)); }); }); set(self, NM(2003), t268891, SITE(176119)); t268891; });
(void)({ const Value t268896 = listed({Value((num(({ const Value t268892 = global(NM(14), SITE(176120)); ({ Arr* t268893 = array(1); spread(t268893, get(self, NM(2003), SITE(176121))); const Value t268893r = invoke(t268892, NM(130), SITE(176122), t268893->a, uint32_t(t268893->n)); keep(t268893); t268893r; }); })) * 1.12)), Value((num(({ const Value t268894 = global(NM(14), SITE(176123)); ({ Arr* t268895 = array(1); spread(t268895, get(d_111402, NM(1), SITE(176124))); const Value t268895r = invoke(t268894, NM(130), SITE(176125), t268895->a, uint32_t(t268895->n)); keep(t268895); t268895r; }); })) * 1.12))}); set(self, NM(13), t268896, SITE(176126)); t268896; });
}
}
return undefined;
}
// heading 164443
Value w19476(const Call& c) { (void)c;   const Value a2_111930 = c.fn->held_()[0];   
return a2_111930;
}
// share 164488
Value w19487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_111953 = c[0]; 
Value h4_111954 = get(self, NM(504), SITE(177677));
if (truthy(({ const bool t270710 = !truthy(h4_111954); t270710 ? Value(t270710) : get(self, NM(575), SITE(177678)); }))) {
return Value(1.0);
}
Value g_111955 = ({ const Value t270711[] = {v_111953, ({ const Value t270712 = get(h4_111954, NM(2018), SITE(177679)); truthy(t270712) ? t270712 : Value(0.0); })}; call(G.wetShare_5191, undefined, t270711, uint32_t(2)); });
(void)(g_111955 = ({ Value t270716 = g_111955; add(t270716, Value(({ double t270715 = ({ double t270713 = Jmin(num(g_111955), 0.1); (t270713 - num(g_111955)); }); (t270715 * num(({ const Value t270714[] = {get(h4_111954, NM(1393), SITE(177680)), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t270714, uint32_t(3)); }))); }))); }));
return ({ Value t270719 = g_111955; add(t270719, Value(({ double t270718 = ({ double t270717 = Jmin(num(g_111955), 0.04); (t270717 - num(g_111955)); }); (t270718 * num(get(h4_111954, NM(3189), SITE(177681)))); }))); });
}
// floor 164594
Value w19500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_112063 = c[0]; Value y12_112064 = c[1]; 
const Value t270961 = get(self, NM(1204), SITE(177912)); needObject(t270961); Value c2_112065 = get(t270961, NM(186), SITE(177913)); Value box11_112066 = get(t270961, NM(488), SITE(177914)); Value L5_112067 = get(t270961, NM(207), SITE(177915)); Value here3_112068 = get(t270961, NM(504), SITE(177916));
(void)({ Value t270963 = get(self, NM(1204), SITE(177917)); ({ const Value t270962 = listed({add(y02_112063, Value(3.0)), y12_112064}); set(t270963, NM(175), t270962, SITE(177918)); t270962; }); });
(void)({ const Value t270965 = ({ const Value t270964[] = {get(self, NM(1428), SITE(177919))}; call(G.css2_2578, undefined, t270964, uint32_t(1)); }); set(c2_112065, NM(27), t270965, SITE(177920)); t270965; });
(void)({ const Value t270966 = c2_112065; ({ const Value t270967[] = {get(box11_112066, NM(7), SITE(177921)), y02_112063, get(box11_112066, NM(4), SITE(177922)), Value((num(y12_112064) - num(y02_112063)))}; invoke(t270966, NM(46), SITE(177923), t270967, uint32_t(4)); }); });
(void)({ const Value t270968 = self; ({ const Value t270969[] = {y02_112063, y12_112064}; invoke(t270968, NM(284), SITE(177924), t270969, uint32_t(2)); }); });
if (less(get(here3_112068, NM(729), SITE(177925)), Value(0.04), 1)) {
{
Value g_112069 = ({ const Value t270970 = c2_112065; ({ const Value t270971[] = {Value(0.0), y02_112063, Value(0.0), y12_112064}; invoke(t270970, NM(301), SITE(177926), t270971, uint32_t(4)); }); }); Value s2_112070 = ({ const Value t270972[] = {get(L5_112067, NM(506), SITE(177927)), G.WHITE34_5457, Value((0.15 * num(get(L5_112067, NM(502), SITE(177928)))))}; call(G.mixc3_2579, undefined, t270972, uint32_t(3)); }); double a2_112071 = ({ Value t270973 = get(here3_112068, NM(729), SITE(177929)); (num(t270973) * (1.0 - num(get(here3_112068, NM(1393), SITE(177930))))); });
(void)({ const Value t270974 = g_112069; ({ const Value t270975[] = {Value(0.0), ({ const Value t270976[] = {s2_112070, Value((0.34 * a2_112071))}; call(G.css2_2578, undefined, t270976, uint32_t(2)); })}; invoke(t270974, NM(45), SITE(177931), t270975, uint32_t(2)); }); });
(void)({ const Value t270977 = g_112069; ({ const Value t270978[] = {Value(1.0), ({ const Value t270979[] = {({ const Value t270980[] = {get(L5_112067, NM(13), SITE(177932)), get(L5_112067, NM(104), SITE(177933)), Value(0.4)}; call(G.mixc3_2579, undefined, t270980, uint32_t(3)); }), Value((0.22 * a2_112071))}; call(G.css2_2578, undefined, t270979, uint32_t(2)); })}; invoke(t270977, NM(45), SITE(177934), t270978, uint32_t(2)); }); });
(void)({ const Value t270981 = g_112069; set(c2_112065, NM(27), t270981, SITE(177935)); t270981; });
(void)({ const Value t270982 = c2_112065; ({ const Value t270983[] = {get(box11_112066, NM(7), SITE(177936)), y02_112063, get(box11_112066, NM(4), SITE(177937)), Value((num(y12_112064) - num(y02_112063)))}; invoke(t270982, NM(46), SITE(177938), t270983, uint32_t(4)); }); });
}
}
if (less(get(here3_112068, NM(915), SITE(177939)), Value(0.03), 1)) {
{
(void)({ const Value t270987 = ({ const Value t270984[] = {({ const Value t270985 = L5_112067; ({ const Value t270986[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t270985, NM(193), SITE(177940), t270986, uint32_t(1)); }); }), Value((0.4 * num(get(here3_112068, NM(915), SITE(177941)))))}; call(G.css2_2578, undefined, t270984, uint32_t(2)); }); set(c2_112065, NM(27), t270987, SITE(177942)); t270987; });
(void)({ const Value t270988 = c2_112065; ({ const Value t270989[] = {get(box11_112066, NM(7), SITE(177943)), y02_112063, get(box11_112066, NM(4), SITE(177944)), Value((num(y12_112064) - num(y02_112063)))}; invoke(t270988, NM(46), SITE(177945), t270989, uint32_t(4)); }); });
}
}
return undefined;
}
// laneZ 165150
Value w19574(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_5460);
}
// function 165782
Value w19631(const Call& c) { (void)c;     Value p_112750 = c[0]; Value q2_112751 = c[1]; 
return Value(({ Value t272433 = get(p_112750, NM(103), SITE(179258)); (num(t272433) - num(get(q2_112751, NM(103), SITE(179259)))); }));
}
// constructor 166570
Value w19679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_113033 = c[0]; 
(void)({ const Value t273337 = send2_113033; set(self, NM(2539), t273337, SITE(180118)); t273337; });
(void)({ const Value t273339 = ({ const Value t273338[] = {Value(G.MOST23_5541)}; construct(global(NM(77), SITE(180119)), t273338, uint32_t(1)); }); set(self, NM(220), t273339, SITE(180120)); t273339; });
(void)({ const double t273340 = 0.0; set(self, NM(174), Value(t273340), SITE(180121)); t273340; });
return self;
}
// say 166868
Value w19710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113154 = c[0]; Value v_113155 = c[1]; Value t273690 = c[2]; if (t273690.undef()) t273690 = Value(0.0); Value near14_113156 = t273690; 
Value w_113157 = element(get(self, NM(2253), SITE(180483)), k_113154);
if ((equal(w_113157, ({ 0.0; undefined; })) ? !equal(v_113155, Value(0.0)) : (less(Value(std::fabs((num(w_113157) - num(v_113155)))), near14_113156, 1) || (equal(v_113155, Value(0.0)) && !equal(w_113157, Value(0.0)))))) {
{
(void)({ const Value t273691 = v_113155; put(get(self, NM(2253), SITE(180484)), k_113154, t273691); t273691; });
(void)({ const Value t273692 = get(get(self, NM(3870), SITE(180485)), NM(3876), SITE(180486)); ({ const Value t273693[] = {TX(3010), made(SHAPE(1211), {k_113154, v_113155})}; invoke(t273692, NM(2539), SITE(180487), t273693, uint32_t(2)); }); });
}
}
return undefined;
}
// back 166952
Value w19719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113177 = get(self, NM(807), SITE(180607)); Value y_113178 = ({ const Value t273778[] = {({ const Value t273779 = self; invoke(t273779, NM(707), SITE(180608), nullptr, uint32_t(0)); }), get(T6_113177, NM(143), SITE(180609))}; call(G.oursAt_297, undefined, t273778, uint32_t(2)); }); double d_113179 = (num(y_113178) - num(get(get(self, NM(150), SITE(180610)), NM(8), SITE(180611))));
if (((std::fabs(d_113179) > 0.002) && (std::fabs(d_113179) < 3.0))) {
{
(void)({ const Value t273780 = get(self, NM(150), SITE(180612)); ({ const Value t273781[] = {Value(d_113179)}; invoke(t273780, NM(2048), SITE(180613), t273781, uint32_t(1)); }); });
if (((num(get(get(self, NM(150), SITE(180614)), NM(866), SITE(180615))) * d_113179) < 0.0)) {
(void)({ const Value t273782 = get(self, NM(150), SITE(180616)); const Value t273784 = get(t273782, NM(866), SITE(180617)); const double t273785 = (num(t273784) * 0.3); set(t273782, NM(866), Value(t273785), SITE(180618)); t273785; });
}
}
}
(void)({ const Value t273786 = self; invoke(t273786, NM(691), SITE(180619), nullptr, uint32_t(0)); });
return undefined;
}
// room 167151
Value w19727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113289 = c[0]; Value v_113290 = c[1]; Value q2_113291 = c[2]; Value T6_113292 = c[3]; Value h4_113293 = c[4]; 
Value C7_113294 = ({ Value t274022; t274022 = ({ const Value t274023 = get(get(self, NM(3870), SITE(180791)), NM(2540), SITE(180792)); if (t274023.none()) goto L274021; get(t274023, NM(1831), SITE(180793)); }); L274021: t274022; }); Value y_113295 = get(get(self, NM(150), SITE(180794)), NM(8), SITE(180795)); double half6_113296 = ({ double t274025 = ({ double t274024 = G.LANE_288; (t274024 * (num(get(q2_113291, NM(126), SITE(180796))) - 1.0)); }); (t274025 + G.HALF_290); }); bool shut3_113297 = less(get(q2_113291, NM(740), SITE(180797)), Value(0.02), 1); bool apart4_113298 = (!shut3_113297 && less(get(q2_113291, NM(1430), SITE(180798)), Value(1.0), 1));
Value r4_113299 = add(Value((-({ double t274027 = G.OURS_289; (t274027 - num(({ const Value t274026[] = {q2_113291}; call(G.nearOf_298, undefined, t274026, uint32_t(1)); }))); }))), h4_113293); double l_113300 = (({ Value t274029 = ({ const Value t274028[] = {q2_113291}; call(G.farOf_299, undefined, t274028, uint32_t(1)); }); (num(t274029) - G.OURS_289); }) - num(h4_113293));
if (shut3_113297) {
(void)(l_113300 = (half6_113296 - num(h4_113293)));
} else {
if (apart4_113298) {
{
if (less(y_113295, Value((half6_113296 + (num(get(q2_113291, NM(1430), SITE(180799))) / 2.0))), 0)) {
(void)(l_113300 = ((half6_113296 - num(h4_113293)) + 0.2));
} else {
(void)(r4_113299 = Value((num(add(add(Value(half6_113296), get(q2_113291, NM(1430), SITE(180800))), h4_113293)) - 0.2)));
}
}
}
}
if (truthy(({ const Value t274033 = ({ Value t274031; t274031 = ({ const Value t274032 = C7_113294; if (t274032.none()) goto L274030; get(t274032, NM(81), SITE(180801)); }); L274030: t274031; }); !truthy(t274033) ? t274033 : Value(!apart4_113298); }))) {
{
Value m3_113305 = get(({ const Value t274034 = C7_113294; ({ const Value t274035[] = {s2_113289}; invoke(t274034, NM(81), SITE(180802), t274035, uint32_t(1)); }); }), NM(647), SITE(180803));
if (truthy(m3_113305)) {
{
(void)(r4_113299 = add(Value((-num(element(m3_113305, 0.0)))), h4_113293));
(void)(l_113300 = ({ double t274036 = l_113300; Jmax(t274036, (num(element(m3_113305, 1.0)) - num(h4_113293))); }));
}
}
}
}
Value w_113301 = ({ const Value t274037 = T6_113292; ({ const Value t274038[] = {s2_113289, v_113290, q2_113291}; invoke(t274037, NM(1986), SITE(180804), t274038, uint32_t(3)); }); });
double wr_113302 = (2.4 * num(({ const Value t274039 = T6_113292; ({ const Value t274040[] = {s2_113289, v_113290}; invoke(t274039, NM(611), SITE(180805), t274040, uint32_t(2)); }); }))); Value wl_113303 = Value((shut3_113297 ? ((half6_113296 - num(h4_113293)) - 0.08) : ({ double t274043 = l_113300; Jmax(t274043, ((num(({ const Value t274041 = T6_113292; ({ const Value t274042[] = {s2_113289, v_113290, Value((-1.0))}; invoke(t274041, NM(3111), SITE(180806), t274042, uint32_t(3)); }); })) - 0.08) - num(h4_113293))); })));
Value ends4_113304 = listed({Value(false), Value(shut3_113297)});
if (((!shut3_113297 && !equal(({ const Value t274044 = get(T6_113292, NM(1520), SITE(180807)); ({ const Value t274045[] = {s2_113289, Value((4.0 * std::fabs(num(v_113290))))}; invoke(t274044, NM(740), SITE(180808), t274045, uint32_t(2)); }); }), null)) && ({ double t274046 = ((half6_113296 - num(h4_113293)) - 0.08); less(Value(t274046), wl_113303, 2); }))) {
{
(void)(wl_113303 = Value(((half6_113296 - num(h4_113293)) - 0.08)));
(void)({ const bool t274047 = true; put(ends4_113304, Value(1.0), Value(t274047)); t274047; });
}
}
if (truthy(w_113301)) {
{
double a2_113306 = (2.4 * num(element(w_113301, 0.0))); Value b_113307 = ({ const Value t274048[] = {q2_113291, element(w_113301, 1.0)}; call(G.oursAt_297, undefined, t274048, uint32_t(2)); });
if ((a2_113306 >= wr_113302)) {
{
(void)(wr_113302 = a2_113306);
(void)({ const bool t274049 = true; put(ends4_113304, Value(0.0), Value(t274049)); t274049; });
}
}
if (less(b_113307, wl_113303, 2)) {
{
(void)(wl_113303 = b_113307);
(void)({ const bool t274050 = true; put(ends4_113304, Value(1.0), Value(t274050)); t274050; });
}
}
}
}
{
Value b_113308 = ({ const Value t274051 = self; ({ const Value t274052[] = {s2_113289, Value(1.0), T6_113292}; invoke(t274051, NM(1156), SITE(180809), t274052, uint32_t(3)); }); }); Value c2_113309 = ({ const Value t274053 = self; ({ const Value t274054[] = {s2_113289, Value((-1.0)), T6_113292}; invoke(t274053, NM(1156), SITE(180810), t274054, uint32_t(3)); }); });
if (truthy(b_113308)) {
{
double a2_113310 = ({ Value t274055 = r4_113299; (num(t274055) - num(get(b_113308, NM(8), SITE(180811)))); });
if ((wr_113302 <= (a2_113310 + 0.6))) {
{
(void)(wr_113302 = Jmax(wr_113302, a2_113310));
(void)({ const bool t274056 = true; put(ends4_113304, Value(0.0), Value(t274056)); t274056; });
}
}
}
}
if (truthy(({ const Value t274058 = ({ const Value t274057 = c2_113309; !truthy(t274057) ? t274057 : Value(!shut3_113297); }); !truthy(t274058) ? t274058 : Value(!apart4_113298); }))) {
{
Value a2_113311 = ({ double t274061 = (({ Value t274060 = ({ const Value t274059[] = {q2_113291}; call(G.farOf_299, undefined, t274059, uint32_t(1)); }); (num(t274060) - G.OURS_289); }) - num(h4_113293)); add(Value(t274061), get(c2_113309, NM(8), SITE(180812))); });
if (({ Value t274062 = wl_113303; less(t274062, Value((num(a2_113311) - 0.6)), 3); })) {
{
(void)(wl_113303 = Value(Jmin(num(wl_113303), num(a2_113311))));
(void)({ const bool t274063 = true; put(ends4_113304, Value(1.0), Value(t274063)); t274063; });
}
}
}
}
}
(void)(wr_113302 = ({ double t274064 = wr_113302; Jmin(Jmin(t274064, 0.0), num(add(r4_113299, Value(0.3)))); }));
return made(SHAPE(2720), {listed({r4_113299, Value(l_113300)}), listed({Value(wr_113302), wl_113303}), ends4_113304});
}
// function 168362
Value w19824(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_113694 = c[0]; 
return ({ const Value t275999 = get(get(self, NM(3876), SITE(182885)), NM(1645), SITE(182886)); ({ const Value t276000[] = {TX(14541), h4_113694}; invoke(t275999, NM(76), SITE(182887), t276000, uint32_t(2)); }); });
}
// function 169667
Value w19976(const Call& c) { (void)c;   const Value on14_114378 = c.fn->held_()[0]; const Value a2_114377 = c.fn->held_()[1];  Value p_114380 = c[0]; Value i_114381 = c[1]; 
Value s2_114382 = ({ const Value t277988[] = {i_114381}; call(on14_114378, undefined, t277988, uint32_t(1)); });
if (equal(get(p_114380, NM(1167), SITE(185145)), s2_114382)) {
(void)({ const bool t277989 = !truthy(s2_114382); set(p_114380, NM(1167), Value(t277989), SITE(185146)); t277989; });
}
if (!truthy(s2_114382)) {
return undefined;
}
Value t_114383 = ((std::fabs((num(i_114381) - num(a2_114377))) < 0.0001) ? TX(305) : glue({TX(14154), ({ const Value t277990 = Value(((num(i_114381) - num(a2_114377)) * 100.0)); ({ const Value t277991[] = {Value(3.0)}; invoke(t277990, NM(437), SITE(185147), t277991, uint32_t(1)); }); }), TX(14846)}));
if (!equal(get(get(p_114380, NM(105), SITE(185148)), NM(174), SITE(185149)), t_114383)) {
{
(void)({ const Value t277992 = t_114383; set(get(p_114380, NM(105), SITE(185150)), NM(174), t277992, SITE(185151)); t277992; });
(void)({ const Value t277993 = t_114383; set(get(p_114380, NM(22), SITE(185152)), NM(1536), t277993, SITE(185153)); t277993; });
}
}
return undefined;
}
// band7 169889
Value f19995(double a2_114477, double b_114478, Value col_114479, Value x_114439, Value ZS_114461, double vx_114446, double eye5_114458, double bend4_114454, double K2_114456, double hy2_114447, double high4_114452) { 
(void)({ const Value t278333 = col_114479; set(x_114439, NM(27), t278333, SITE(185507)); t278333; });
(void)({ const Value t278334 = x_114439; invoke(t278334, NM(119), SITE(185508), nullptr, uint32_t(0)); });
{ double i_114480 = 0.0;
for (; ({ double t278336 = i_114480; less(Value(t278336), lengthOf(ZS_114461, SITE(185509)), 0); }); (i_114480 = (i_114480 + 1.0))) {
if (truthy(i_114480)) { (void)({ const Value t278337 = x_114439; ({ const Value t278338[] = {Value(f19993(a2_114477, element(ZS_114461, i_114480), vx_114446, eye5_114458, bend4_114454, K2_114456)), Value(f19994(element(ZS_114461, i_114480), hy2_114447, high4_114452, K2_114456))}; invoke(t278337, NM(276), SITE(185510), t278338, uint32_t(2)); }); });
 } else { (void)({ const Value t278339 = x_114439; ({ const Value t278340[] = {Value(f19993(a2_114477, element(ZS_114461, i_114480), vx_114446, eye5_114458, bend4_114454, K2_114456)), Value(f19994(element(ZS_114461, i_114480), hy2_114447, high4_114452, K2_114456))}; invoke(t278339, NM(326), SITE(185511), t278340, uint32_t(2)); }); });
 }
} }
{ double i_114481 = (num(lengthOf(ZS_114461, SITE(185512))) - 1.0);
for (; (i_114481 >= 0.0); (i_114481 = (i_114481 - 1.0))) {
(void)({ const Value t278342 = x_114439; ({ const Value t278343[] = {Value(f19993(b_114478, element(ZS_114461, i_114481), vx_114446, eye5_114458, bend4_114454, K2_114456)), Value(f19994(element(ZS_114461, i_114481), hy2_114447, high4_114452, K2_114456))}; invoke(t278342, NM(276), SITE(185513), t278343, uint32_t(2)); }); });
} }
(void)({ const Value t278344 = x_114439; invoke(t278344, NM(204), SITE(185514), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 171109
Value w20089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value track3_114911 = c[0]; Value level2_114912 = c[1]; Value seed2_114913 = c[2]; Value o_114914 = c[3]; 
(void)({ const Value t279647[] = {track3_114911, level2_114912, seed2_114913, o_114914}; superCall(self, c.fn, t279647, uint32_t(4), fresh); });
(void)({ const bool t279648 = false; set(self, NM(4016), Value(t279648), SITE(186700)); t279648; });
(void)({ const Value t279649 = construct(global(NM(653), SITE(186701)), nullptr, uint32_t(0)); set(self, NM(1633), t279649, SITE(186702)); t279649; });
(void)({ const double t279650 = 0.0; set(self, NM(507), Value(t279650), SITE(186703)); t279650; });
return self;
}
// only 172340
Value w20178(const Call& c) { (void)c;     Value x_115163 = c[0]; 
return Value(!truthy(get(get(x_115163, NM(103), SITE(187667)), NM(2285), SITE(187668))));
}
// act 172433
Value w20207(const Call& c) { (void)c;     Value x_115187 = c[0]; Value k_115188 = c[1]; 
(void)({ const double t280420 = 1.0; set(get(x_115187, NM(116), SITE(187685)), NM(2221), Value(t280420), SITE(187686)); t280420; });
if (equal(k_115188, TX(13072))) {
(void)({ const double t280421 = 1.0; set(get(x_115187, NM(116), SITE(187687)), NM(150), Value(t280421), SITE(187688)); t280421; });
}
return undefined;
}
// tease 172519
Value w20232(const Call& c) { Globals& G = *now_; (void)c;     Value x_115209 = c[0]; 
return glue({TX(15269), (truthy(({ const Value t280436[] = {x_115209}; call(G.signed_5714, undefined, t280436, uint32_t(1)); })) ? TX(15270) : TX(2))});
}
// then 172707
Value w20296(const Call& c) { Globals& G = *now_; (void)c;     Value x_115263 = c[0]; Value k_115264 = c[1]; 
return (equal(k_115264, TX(3992)) ? listed({listed({TX(2679), TX(15498), TX(3503)}), listed({TX(2), TX(15499)}), listed({TX(2), TX(15500)}), listed({TX(2679), TX(15501), TX(15502)})}) : (equal(k_115264, TX(15493)) ? listed({listed({TX(2), TX(15503)}), listed({TX(2679), TX(15504), TX(15502)}), listed({TX(248), TX(3245)}), listed({TX(2), TX(15505)}), listed({TX(2), glue({TX(15506), G.FOOT4_5710, TX(15507)})})}) : listed({listed({TX(2679), TX(15508), TX(15063)}), listed({TX(248), TX(600)}), listed({TX(2), TX(15509), TX(15510)})})));
}
// with 173033
Value w20382(const Call& c) { (void)c;      
return made(SHAPE(2814), {TX(15878)});
}
// ride5 173735
Value w20467(const Call& c) { Globals& G = *now_; (void)c;     Value i_115473 = c[0]; 
return ({ const Value t280667 = ({ Value t280666 = made(SHAPE(932), {TX(776), TX(770)}); element(t280666, ({ const Value t280665[] = {i_115473}; call(G.kindOf8_5780, undefined, t280665, uint32_t(1)); })); }); truthy(t280667) ? t280667 : TX(2744); });
}
// function 174059
Value w20543(const Call& c) { (void)c;   const Value id_115619 = c.fn->held_()[0];  Value l_115620 = c[0]; 
return Value(equal(get(l_115620, NM(126), SITE(188245)), id_115619));
}
// function 174383
Value w20591(const Call& c) { (void)c;     Value q2_115698 = c[0]; 
return Value(equal(get(q2_115698, NM(152), SITE(188350)), TX(3356)));
}
// text 174570
Value w20669(const Call& c) { (void)c;      
return TX(16012);
}
// function 174574
Value w20685(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115784 = c.fn->held_()[0];  Value c2_115785 = c[0]; 
return ({ const Value t281248 = ({ const Value t281245[] = {s2_115784, c2_115785}; call(G.fit2_5935, undefined, t281245, uint32_t(2)); }); !truthy(t281248) ? t281248 : ({ const Value t281246 = get(c2_115785, NM(2147), SITE(188485)); ({ const Value t281247[] = {Value(function(w20686, "", 1, {}, 2))}; invoke(t281246, NM(73), SITE(188486), t281247, uint32_t(1)); }); }); });
}
// fits 175497
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     Value i_116093 = c[0]; 
return Value(equal(get(element(G.CARS6_5767, i_116093), NM(83), SITE(189413)), TX(2744)));
}
// cond 176636
Value w20878(const Call& c) { (void)c;     Value v_116243 = c[0]; 
return (less(v_116243, Value(0.0), 2) ? TX(5261) : (less(v_116243, Value(15.0), 0) ? TX(16302) : (less(v_116243, Value(38.0), 0) ? TX(16303) : (less(v_116243, Value(60.0), 0) ? TX(15543) : (less(v_116243, Value(82.0), 0) ? TX(3062) : TX(5259))))));
}
// function 176774
Value w20955(const Call& c) { (void)c;     Value x_116412 = c[0]; 
return get(x_116412, NM(833), SITE(190701));
}
// function 176914
Value w21048(const Call& c) { (void)c;      
return Value(0.0);
}
// to 177026
Value w21073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land3_116623 = c[0]; 
Value n3_116624 = (truthy(({ const Value t284379 = ({ const Value t284378 = land3_116623; !truthy(t284378) ? t284378 : Value(less(lengthOf(G.LANDS8_6028, SITE(191395)), Value(1.0), 1)); }); !truthy(t284379) ? t284379 : Value(!equal(get(self, NM(104), SITE(191396)), land3_116623)); })) ? ({ const Value t284376 = G.LANDS8_6028; ({ const Value t284377[] = {Value(function(w21074, "", 1, {land3_116623}, 2))}; invoke(t284376, NM(686), SITE(191394), t284377, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_116624, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_116624);
}
// function 178131
Value w21190(const Call& c) { (void)c;   const Value n3_116897 = c.fn->held_()[0]; const Value p_116904 = c.fn->held_()[1]; const Value paper2_116898 = c.fn->held_()[2];  Value w_116934 = c[0]; Value i_116935 = c[1]; 
if (less(n3_116897, Value((0.5 + (0.2 * num(i_116935)))), 0)) {
return undefined;
}
Value r4_116936 = add(get(w_116934, NM(61), SITE(192472)), Value(0.025));
(void)({ const Value t285285 = p_116904; ({ const Value t285286[] = {get(w_116934, NM(7), SITE(192473)), get(w_116934, NM(61), SITE(192474)), Value(function(w21191, "", 1, {r4_116936, i_116935, w_116934, paper2_116898}, 2))}; invoke(t285285, NM(638), SITE(192475), t285286, uint32_t(3)); }); });
return undefined;
}
// function 178347
Value w21203(const Call& c) { (void)c;   const Value c2_116986 = c.fn->held_()[0];  Value p_116993 = c[0]; 
return ({ const Value t285427 = p_116993; ({ const Value t285428[] = {add(TX(16823), get(get(c2_116986, NM(103), SITE(192595)), NM(4394), SITE(192596))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_116986, NM(806), SITE(192597)), NM(152), SITE(192598))))), TX(4221)}; invoke(t285427, NM(174), SITE(192599), t285428, uint32_t(5)); }); });
}
// weeks 178571
Value w21279(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_6149;
}
// lathe 178763
Value w21300(const Call& c) { Globals& G = *now_; (void)c;     Value p_117129 = c[0]; Value t_117130 = c[1]; Value t285661 = c[2]; if (t285661.undef()) t285661 = Value(object()); Value s2_117131 = t285661; 
(void)({ const Value t285662 = p_117129; ({ const Value t285663[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t285662, NM(239), SITE(192838), t285663, uint32_t(3)); }); });
(void)({ const Value t285664 = p_117129; ({ const Value t285665[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t285666 = p_117129; ({ const Value t285667[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16835)}), listed({Value(1.0), TX(16836)})}; invoke(t285666, NM(127), SITE(192839), t285667, uint32_t(6)); }); })}; invoke(t285664, NM(61), SITE(192840), t285665, uint32_t(5)); }); });
(void)({ const Value t285668 = p_117129; ({ const Value t285669[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16837)}; invoke(t285668, NM(61), SITE(192841), t285669, uint32_t(5)); }); });
(void)({ const Value t285670 = p_117129; ({ const Value t285671[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16837)}; invoke(t285670, NM(61), SITE(192842), t285671, uint32_t(5)); }); });
(void)({ const Value t285672 = p_117129; ({ const Value t285673[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_6116}; invoke(t285672, NM(171), SITE(192843), t285673, uint32_t(4)); }); });
(void)({ const Value t285674 = p_117129; ({ const Value t285675[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_6116}; invoke(t285674, NM(171), SITE(192844), t285675, uint32_t(4)); }); });
(void)({ const Value t285676 = p_117129; ({ const Value t285677[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16838)}; invoke(t285676, NM(61), SITE(192845), t285677, uint32_t(5)); }); });
(void)({ const Value t285678 = p_117129; ({ const Value t285679[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16839)}; invoke(t285678, NM(61), SITE(192846), t285679, uint32_t(5)); }); });
for (Walk t285680(listed({Value(0.12), Value(0.9)})); t285680.next();) { Value a2_117135 = t285680.now();
(void)({ const Value t285681 = p_117129; ({ const Value t285682[] = {a2_117135, Value(0.735), Value(0.12), Value(0.07), TX(16840)}; invoke(t285681, NM(61), SITE(192847), t285682, uint32_t(5)); }); });
}
(void)({ const Value t285683 = p_117129; ({ const Value t285684[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16841)}; invoke(t285683, NM(61), SITE(192848), t285684, uint32_t(5)); }); });
(void)({ const Value t285685 = p_117129; ({ const Value t285686[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16842), Value(0.008)}; invoke(t285685, NM(117), SITE(192849), t285686, uint32_t(3)); }); });
(void)({ const Value t285687 = p_117129; ({ const Value t285688[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t285689 = p_117129; ({ const Value t285690[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16843)}), listed({Value(1.0), TX(16844)})}; invoke(t285689, NM(127), SITE(192850), t285690, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t285687, NM(61), SITE(192851), t285688, uint32_t(7)); }); });
(void)({ const Value t285691 = p_117129; ({ const Value t285692[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16845), Value(1.0), Value(0.02)}; invoke(t285691, NM(61), SITE(192852), t285692, uint32_t(7)); }); });
(void)({ const Value t285693 = p_117129; ({ const Value t285694[] = {TX(16846), Value(0.19), Value(0.99), Value(0.036), TX(12179)}; invoke(t285693, NM(174), SITE(192853), t285694, uint32_t(5)); }); });
(void)({ const Value t285695 = p_117129; ({ const Value t285696[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_6103}; invoke(t285695, NM(171), SITE(192854), t285696, uint32_t(4)); }); });
(void)({ const Value t285697 = p_117129; ({ const Value t285698[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_6103}; invoke(t285697, NM(171), SITE(192855), t285698, uint32_t(4)); }); });
double w_117132 = (truthy(get(s2_117131, NM(610), SITE(192856))) ? (num(t_117130) * 31.0) : 0.4); double r4_117133 = 0.062;
(void)({ const Value t285699 = p_117129; ({ const Value t285700[] = {Value(0.36), Value((0.975 - r4_117133)), Value(0.07), Value((2.0 * r4_117133)), TX(6465), Value(1.0), Value(0.008)}; invoke(t285699, NM(61), SITE(192857), t285700, uint32_t(7)); }); });
{ double n3_117136 = 0.0;
for (; (n3_117136 < 3.0); (n3_117136 = (n3_117136 + 1.0))) {
{
double y_117137 = (0.975 + ((std::sin((w_117132 + (({ double t285702 = n3_117136; (t285702 * num(G.TAU73_6099)); }) / 3.0))) * r4_117133) * 0.72));
if ((std::cos((w_117132 + (({ double t285703 = n3_117136; (t285703 * num(G.TAU73_6099)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t285704 = p_117129; ({ const Value t285705[] = {Value(0.425), Value((y_117137 - 0.012)), Value(0.03), Value(0.024), TX(12079)}; invoke(t285704, NM(61), SITE(192858), t285705, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t285706 = p_117129; ({ const Value t285707[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_117131, NM(610), SITE(192859))) ? TX(4534) : TX(16847)), Value(1.0)}; invoke(t285706, NM(61), SITE(192860), t285707, uint32_t(6)); }); });
if (truthy(get(s2_117131, NM(610), SITE(192861)))) {
(void)({ const Value t285708 = p_117129; ({ const Value t285709[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_117132))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_117132))))})}), TX(4380), Value(0.006)}; invoke(t285708, NM(117), SITE(192862), t285709, uint32_t(3)); }); });
}
double X_117134 = (truthy(get(s2_117131, NM(610), SITE(192863))) ? (0.56 - (0.1 * Jmod((num(t_117130) * 0.16), 1.0))) : 0.62);
(void)({ const Value t285710 = p_117129; ({ const Value t285711[] = {Value((X_117134 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16848)}; invoke(t285710, NM(61), SITE(192864), t285711, uint32_t(5)); }); });
(void)({ const Value t285712 = p_117129; ({ const Value t285713[] = {Value(X_117134), Value(0.905), Value(0.1), Value(0.07), TX(4290)}; invoke(t285712, NM(61), SITE(192865), t285713, uint32_t(5)); }); });
(void)({ const Value t285714 = p_117129; ({ const Value t285715[] = {listed({listed({Value(X_117134), Value(0.965)}), listed({Value((X_117134 - 0.035)), Value(0.968)})}), TX(4069), Value(0.016)}; invoke(t285714, NM(117), SITE(192866), t285715, uint32_t(3)); }); });
(void)({ const Value t285716 = p_117129; ({ const Value t285717[] = {Value(X_117134), Value(0.77), Value(0.15), Value(0.085), TX(16849)}; invoke(t285716, NM(61), SITE(192867), t285717, uint32_t(5)); }); });
(void)({ const Value t285718 = p_117129; ({ const Value t285719[] = {Value((X_117134 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL13_6120, Value(0.01)}; invoke(t285718, NM(171), SITE(192868), t285719, uint32_t(6)); }); });
(void)({ const Value t285720 = p_117129; ({ const Value t285721[] = {Value((X_117134 + 0.05)), Value(0.81), Value(0.01), G.STEEL13_6120, Value(0.0)}; invoke(t285720, NM(171), SITE(192869), t285721, uint32_t(5)); }); });
(void)({ const Value t285722 = p_117129; ({ const Value t285723[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16850), Value(1.0), Value(0.02)}; invoke(t285722, NM(61), SITE(192870), t285723, uint32_t(7)); }); });
(void)({ const Value t285724 = p_117129; ({ const Value t285725[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL13_6120}; invoke(t285724, NM(61), SITE(192871), t285725, uint32_t(5)); }); });
(void)({ const Value t285726 = p_117129; ({ const Value t285727[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL13_6120, Value(0.01)}; invoke(t285726, NM(171), SITE(192872), t285727, uint32_t(6)); }); });
(void)({ const Value t285728 = p_117129; ({ const Value t285729[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4290), Value(0.016)}; invoke(t285728, NM(496), SITE(192873), t285729, uint32_t(3)); }); });
(void)({ const Value t285730 = p_117129; ({ const Value t285731[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN9_6117}; invoke(t285730, NM(124), SITE(192874), t285731, uint32_t(2)); }); });
if (truthy(get(s2_117131, NM(610), SITE(192875)))) {
{
(void)({ const Value t285732 = p_117129; ({ const Value t285733[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t285732, NM(470), SITE(192876), t285733, uint32_t(6)); }); });
{ double n3_117138 = 0.0;
for (; (n3_117138 < 4.0); (n3_117138 = (n3_117138 + 1.0))) {
{
Value u_117139 = f379(t_117130, 1.3, n3_117138, Value(4.0), undefined);
(void)({ const Value t285735 = p_117129; ({ const Value t285736[] = {Value(((X_117134 - 0.03) + (num(u_117139) * 0.05))), Value((0.95 - (num(u_117139) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_117138) & i32(1.0))))), Value(n3_117138), Value((n3_117138 + 4.4)), TX(16851), Value(0.005)}; invoke(t285735, NM(275), SITE(192877), t285736, uint32_t(7)); }); });
}
} }
}
}
{ double n3_117140 = 0.0;
for (; (n3_117140 < 7.0); (n3_117140 = (n3_117140 + 1.0))) {
(void)({ const Value t285738 = p_117129; ({ const Value t285739[] = {Value((0.4 + (n3_117140 * 0.045))), Value(0.745), Value(0.013), Value(n3_117140), Value((n3_117140 + 4.0)), TX(16852), Value(0.004)}; invoke(t285738, NM(275), SITE(192878), t285739, uint32_t(7)); }); });
} }
return undefined;
}
// slung 179548
Value w21385(const Call& c) { (void)c;     Value G23_117404 = c[0]; Value i_117405 = c[1]; Value y_117406 = c[2]; Value x_117407 = c[3]; Value H7_117408 = c[4]; Value t_117409 = c[5]; Value pull2_117410 = c[6]; Value t286407 = c[7]; if (t286407.undef()) t286407 = Value(object()); Value s2_117411 = t286407; Value t286408 = c[8]; if (t286408.undef()) t286408 = Value(1.0); Value d_117412 = t286408; 
return Value(function(w21386, "", 1, {y_117406, H7_117408, i_117405, G23_117404, x_117407, t_117409, pull2_117410, d_117412, s2_117411}, 2));
}
// function 180223
Value w21509(const Call& c) { (void)c;   const double S03_117582 = num(c.fn->held_()[0]); const Value u_117584 = c.fn->held_()[1]; const Value c2_117577 = c.fn->held_()[2];  Value p_117585 = c[0]; 
{ double r4_117586 = 0.0;
for (; (r4_117586 < 6.0); (r4_117586 = (r4_117586 + 1.0))) {
{ double n3_117587 = 0.0;
for (; (n3_117587 < 15.0); (n3_117587 = (n3_117587 + 1.0))) {
{
double a2_117588 = ({ double t286912 = ((S03_117582 + 0.45) + (r4_117586 * 0.42)); (t286912 + (n3_117587 * 0.17)); }); double q2_117589 = (Jmod(({ double t286913 = (n3_117587 * 37.0); (t286913 + (r4_117586 * 61.0)); }), 100.0) / 100.0);
if (((a2_117588 > (S03_117582 + 3.0)) || less(Value(q2_117589), u_117584, 1))) {
continue;
}
double y_117590 = ((0.95 + (r4_117586 * 0.2)) + 0.2); double j_117591 = (0.05 * std::fabs(std::sin(((num(get(c2_117577, NM(174), SITE(193734))) * (6.0 + (q2_117589 * 4.0))) + (q2_117589 * 9.0)))));
(void)({ const Value t286914 = p_117585; ({ const Value t286915[] = {listed({listed({Value((a2_117588 - 0.03)), Value(((y_117590 - 0.06) + j_117591))}), listed({Value((a2_117588 - 0.05)), Value(((y_117590 + 0.05) + j_117591))})}), ({ Value t286916 = listed({TX(4450), TX(4451), TX(4144)}); element(t286916, Jmod(n3_117587, 3.0)); }), Value(0.02)}; invoke(t286914, NM(117), SITE(193735), t286915, uint32_t(3)); }); });
(void)({ const Value t286917 = p_117585; ({ const Value t286918[] = {listed({listed({Value((a2_117588 + 0.03)), Value(((y_117590 - 0.06) + j_117591))}), listed({Value((a2_117588 + 0.055)), Value(((y_117590 + 0.05) + j_117591))})}), ({ Value t286919 = listed({TX(4450), TX(4451), TX(4144)}); element(t286919, Jmod(n3_117587, 3.0)); }), Value(0.02)}; invoke(t286917, NM(117), SITE(193736), t286918, uint32_t(3)); }); });
(void)({ const Value t286920 = p_117585; ({ const Value t286921[] = {Value(a2_117588), Value(((y_117590 - 0.01) + j_117591)), Value(0.034), ({ Value t286922 = listed({TX(4450), TX(4451), TX(4144)}); element(t286922, Jmod(n3_117587, 3.0)); }), Value(0.0)}; invoke(t286920, NM(171), SITE(193737), t286921, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 180283
Value w21522(const Call& c) { (void)c;   const Value r4_117626 = c.fn->held_()[0];  Value p2_117630 = c[0]; 
return ({ const Value t287011 = p2_117630; ({ const Value t287012[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t287014 = listed({TX(17001), TX(17002), TX(16998)}); element(t287014, double(i32((num(({ const Value t287013[] = {Value(2.0)}; call(r4_117626, undefined, t287013, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t287011, NM(472), SITE(193837), t287012, uint32_t(6)); }); });
}
// function 181586
Value w21701(const Call& c) { (void)c;   const Value c2_118063 = c.fn->held_()[0]; const double a2_118064 = num(c.fn->held_()[1]);  Value p_118065 = c[0]; 
return ({ const Value t288384 = p_118065; ({ const Value t288385[] = {Value(0.0), Value(0.0), Value(function(w21702, "", 1, {c2_118063}, 2)), Value(a2_118064)}; invoke(t288384, NM(638), SITE(194736), t288385, uint32_t(4)); }); });
}
// at 183478
Value w21888(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118579 = c.fn->held_()[0]; const Value t0_118580 = c.fn->held_()[1]; const double x_118578 = num(c.fn->held_()[2]);  Value t_118582 = c[0]; 
return made(SHAPE(2990), {({ const Value t289430 = w_118579; ({ const Value t289431[] = {t_118582}; invoke(t289430, NM(81), SITE(195444), t289431, uint32_t(1)); }); }), made(SHAPE(2999), {(less(t_118582, add(t0_118580, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_118582, add(t0_118580, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t289432[] = {t_118582, t0_118580, add(t0_118580, Value(1.8))}; call(G.on10_6328, undefined, t289432, uint32_t(3)); })) ? listed({Value(function(w21889, "", 1, {t_118582, t0_118580, Value(x_118578)}, 2))}) : Value(array()))});
}
// function 183696
Value w21961(const Call& c) { (void)c;      
return Value(1.0);
}
// gain 183817
Value w21974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t289934 = ({ double t289933 = Jpow(num(get(self, NM(677), SITE(195846))), 1.5); (t289933 * num(get(self, NM(2550), SITE(195847)))); }); (t289934 * G.LEVEL11_6339); }));
}
// say 183872
Value w21984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118809 = c[0]; Value t290029 = c[1]; if (t290029.undef()) t290029 = Value(object()); const Value t290030 = t290029; needObject(t290030); Value t290031 = get(t290030, NM(647), SITE(195933)); if (t290031.undef()) t290031 = TX(3159); Value room9_118810 = t290031; Value t290032 = get(t290030, NM(886), SITE(195934)); if (t290032.undef()) t290032 = Value(1.0); Value gain2_118811 = t290032; Value t290033 = get(t290030, NM(987), SITE(195935)); if (t290033.undef()) t290033 = Value(0.0); Value pan3_118812 = t290033; Value t290034 = get(t290030, NM(1507), SITE(195936)); if (t290034.undef()) t290034 = Value(0.0); Value behind6_118813 = t290034; Value as_118814 = get(t290030, NM(2407), SITE(195937)); Value t290035 = get(t290030, NM(859), SITE(195938)); if (t290035.undef()) t290035 = Value(0.0); Value wait_118815 = t290035; 
Value x_118816 = get(self, NM(2220), SITE(195939)); Value k_118817 = ({ const Value t290036 = self; ({ const Value t290037[] = {id_118809, as_118814}; invoke(t290036, NM(4432), SITE(195940), t290037, uint32_t(2)); }); }); Value g_118818 = ({ const Value t290038 = self; invoke(t290038, NM(886), SITE(195941), nullptr, uint32_t(0)); });
(void)({ const Value t290039 = null; set(self, NM(1771), t290039, SITE(195942)); t290039; });
if (truthy(({ const Value t290057 = ({ const Value t290045 = ({ const Value t290044 = ({ const Value t290043 = ({ const Value t290040 = x_118816; !truthy(t290040) ? t290040 : g_118818; }); !truthy(t290043) ? t290043 : Value(!truthy(({ const Value t290041 = self; ({ const Value t290042[] = {k_118817}; invoke(t290041, NM(84), SITE(195943), t290042, uint32_t(1)); }); }))); }); !truthy(t290044) ? t290044 : get(self, NM(2977), SITE(195944)); }); !truthy(t290045) ? t290045 : Value(!truthy(get(self, NM(16), SITE(195945)))); }); truthy(t290057) ? t290057 : ({ const Value t290056 = ({ const Value t290053 = ({ const Value t290050 = ({ const Value t290049 = ({ Value t290047; t290047 = element(({ const Value t290048 = get(self, NM(16), SITE(195946)); if (t290048.none()) goto L290046; get(t290048, NM(4001), SITE(195947)); }), k_118817); L290046: t290047; }); !truthy(t290049) ? t290049 : x_118816; }); !truthy(t290050) ? t290050 : g_118818; }); !truthy(t290053) ? t290053 : Value(!truthy(({ const Value t290051 = self; ({ const Value t290052[] = {k_118817}; invoke(t290051, NM(84), SITE(195948), t290052, uint32_t(1)); }); }))); }); !truthy(t290056) ? t290056 : Value(({ Value t290055 = get(self, NM(1691), SITE(195949)); less(t290055, ({ const Value t290054 = global(NM(745), SITE(195950)); invoke(t290054, NM(219), SITE(195951), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at19_118819 = ({ Value t290059 = ({ const Value t290058 = global(NM(745), SITE(195952)); invoke(t290058, NM(219), SITE(195953), nullptr, uint32_t(0)); }); add(t290059, Value((num(wait_118815) * 1000.0))); });
(void)({ const Value t290060 = made(SHAPE(3012), {id_118809, made(SHAPE(3013), {room9_118810, gain2_118811, pan3_118812, behind6_118813, as_118814}), at19_118819, add(at19_118819, Value(2000.0))}); set(self, NM(1771), t290060, SITE(195954)); t290060; });
Value p_118820 = ({ Value t290062; t290062 = element(element(({ const Value t290063 = get(self, NM(16), SITE(195955)); if (t290063.none()) goto L290061; get(t290063, NM(4001), SITE(195956)); }), k_118817), 5.0); L290061: t290062; });
if ((!looseEqual(p_118820, null) && !truthy(element(get(self, NM(1141), SITE(195957)), p_118820)))) {
(void)({ const Value t290064 = self; ({ const Value t290065[] = {x_118816, listed({element(get(get(self, NM(16), SITE(195958)), NM(425), SITE(195959)), p_118820)})}; invoke(t290064, NM(834), SITE(195960), t290065, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_118816) || !equal(get(x_118816, NM(754), SITE(195961)), TX(14443))) || !truthy(g_118818)) || !less(gain2_118811, Value(0.0), 1)) || !truthy(({ const Value t290066 = self; ({ const Value t290067[] = {k_118817}; invoke(t290066, NM(84), SITE(195962), t290067, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t290069 = listOf(element(get(get(self, NM(16), SITE(195963)), NM(4001), SITE(195964)), k_118817)); Value at19_118821 = element(t290069, 0.0); Value len3_118822 = element(t290069, 1.0); Value t290070 = element(t290069, 5.0); if (t290070.undef()) t290070 = Value(0.0); Value part3_118823 = t290070; Value P15_118824 = element(get(self, NM(4431), SITE(195965)), part3_118823); Value b_118825 = ({ const Value t290071 = x_118816; ({ const Value t290072[] = {get(P15_118824, NM(4431), SITE(195966)), at19_118821, len3_118822}; invoke(t290071, NM(3530), SITE(195967), t290072, uint32_t(3)); }); });
if (!truthy(b_118825)) {
return Value(0.0);
}
Value who3_118826 = ({ const Value t290073 = element(element(get(get(self, NM(16), SITE(195968)), NM(4001), SITE(195969)), k_118817), 6.0); truthy(t290073) ? t290073 : element(id_118809, 0.0); });
(void)({ const Value t290074 = self; ({ const Value t290075[] = {who3_118826}; invoke(t290074, NM(2595), SITE(195970), t290075, uint32_t(1)); }); });
Value s2_118827 = ({ const Value t290076 = x_118816; invoke(t290076, NM(4071), SITE(195971), nullptr, uint32_t(0)); }); Value v_118828 = ({ const Value t290077 = x_118816; invoke(t290077, NM(4066), SITE(195972), nullptr, uint32_t(0)); });
(void)({ const Value t290078 = b_118825; set(s2_118827, NM(1788), t290078, SITE(195973)); t290078; });
(void)({ Value t290083 = get(v_118828, NM(886), SITE(195974)); ({ const double t290082 = ({ Value t290081 = ({ const Value t290079[] = {gain2_118811, Value(0.0), Value(2.0)}; call(G.lim7_6340, undefined, t290079, uint32_t(3)); }); (num(t290081) * (1.0 - (0.35 * num(({ const Value t290080[] = {behind6_118813, Value(0.0), Value(1.0)}; call(G.lim7_6340, undefined, t290080, uint32_t(3)); }))))); }); set(t290083, NM(114), Value(t290082), SITE(195975)); t290082; }); });
Value e_118829 = s2_118827;
if (less(behind6_118813, Value(0.0), 1)) {
{
Value l_118832 = ({ const Value t290084 = x_118816; invoke(t290084, NM(4067), SITE(195976), nullptr, uint32_t(0)); });
(void)({ const Value t290085 = TX(14441); set(l_118832, NM(199), t290085, SITE(195977)); t290085; });
(void)({ Value t290088 = get(l_118832, NM(4068), SITE(195978)); ({ const double t290087 = ((7000.0 * (1.0 - num(({ const Value t290086[] = {behind6_118813, Value(0.0), Value(1.0)}; call(G.lim7_6340, undefined, t290086, uint32_t(3)); })))) + 1300.0); set(t290088, NM(114), Value(t290087), SITE(195979)); t290087; }); });
(void)({ const Value t290089 = s2_118827; ({ const Value t290090[] = {l_118832}; invoke(t290089, NM(4058), SITE(195980), t290090, uint32_t(1)); }); });
(void)(e_118829 = l_118832);
}
}
for (Walk t290091(listed({listed({TX(17300), Value(220.0), element(({ const Value t290093[] = {room9_118810}; call(G.tone2_6346, undefined, t290093, uint32_t(1)); }), 0.0)}), listed({TX(17301), Value(2600.0), element(({ const Value t290094[] = {room9_118810}; call(G.tone2_6346, undefined, t290094, uint32_t(1)); }), 1.0)})})); t290091.next();) { const Value t290092 = listOf(t290091.now()); Value type_118833 = element(t290092, 0.0); Value f3_118834 = element(t290092, 1.0); Value db5_118835 = element(t290092, 2.0);
if (truthy(get(x_118816, NM(4067), SITE(195981)))) {
{
Value l_118836 = ({ const Value t290095 = x_118816; invoke(t290095, NM(4067), SITE(195982), nullptr, uint32_t(0)); });
(void)({ const Value t290096 = type_118833; set(l_118836, NM(199), t290096, SITE(195983)); t290096; });
(void)({ const Value t290097 = f3_118834; set(get(l_118836, NM(4068), SITE(195984)), NM(114), t290097, SITE(195985)); t290097; });
if (truthy(get(l_118836, NM(886), SITE(195986)))) {
{
(void)({ const Value t290098 = db5_118835; set(get(l_118836, NM(886), SITE(195987)), NM(114), t290098, SITE(195988)); t290098; });
if (equal(type_118833, TX(17301))) {
(void)({ const Value t290099 = self; ({ const Value t290100[] = {get(l_118836, NM(886), SITE(195989)), db5_118835, add(get(x_118816, NM(4048), SITE(195990)), Value(Jmax(0.0, num(wait_118815)))), len3_118822}; invoke(t290099, NM(610), SITE(195991), t290100, uint32_t(4)); }); });
}
}
}
(void)({ const Value t290101 = e_118829; ({ const Value t290102[] = {l_118836}; invoke(t290101, NM(4058), SITE(195992), t290102, uint32_t(1)); }); });
(void)(e_118829 = l_118836);
}
}
}
(void)({ const Value t290103 = e_118829; ({ const Value t290104[] = {v_118828}; invoke(t290103, NM(4058), SITE(195993), t290104, uint32_t(1)); }); });
Value to2_118830 = ({ const Value t290105 = self; ({ const Value t290106[] = {room9_118810}; invoke(t290105, NM(647), SITE(195994), t290106, uint32_t(1)); }); });
if (truthy(get(x_118816, NM(4076), SITE(195995)))) {
{
Value p_118837 = ({ const Value t290107 = x_118816; invoke(t290107, NM(4076), SITE(195996), nullptr, uint32_t(0)); });
(void)({ Value t290110 = get(p_118837, NM(987), SITE(195997)); ({ const double t290109 = (num(({ const Value t290108[] = {pan3_118812, Value((-1.0)), Value(1.0)}; call(G.lim7_6340, undefined, t290108, uint32_t(3)); })) * 0.7); set(t290110, NM(114), Value(t290109), SITE(195998)); t290109; }); });
(void)({ const Value t290111 = v_118828; ({ const Value t290112[] = {p_118837}; invoke(t290111, NM(4058), SITE(195999), t290112, uint32_t(1)); }); });
(void)({ const Value t290113 = p_118837; ({ const Value t290114[] = {get(self, NM(845), SITE(196000))}; invoke(t290113, NM(4058), SITE(196001), t290114, uint32_t(1)); }); });
}
} else {
(void)({ const Value t290115 = v_118828; ({ const Value t290116[] = {get(self, NM(845), SITE(196002))}; invoke(t290115, NM(4058), SITE(196003), t290116, uint32_t(1)); }); });
}
(void)({ const Value t290117 = v_118828; ({ const Value t290118[] = {to2_118830}; invoke(t290117, NM(4058), SITE(196004), t290118, uint32_t(1)); }); });
Value q2_118831 = made(SHAPE(3014), {s2_118827, v_118828});
(void)({ const Value t290119 = get(self, NM(220), SITE(196005)); ({ const Value t290120[] = {who3_118826, q2_118831}; invoke(t290119, NM(76), SITE(196006), t290120, uint32_t(2)); }); });
(void)({ const Value t290121 = Value(function(w21985, "", 0, {who3_118826, q2_118831, v_118828, self}, 2)); set(s2_118827, NM(4078), t290121, SITE(196007)); t290121; });
(void)({ const Value t290122 = s2_118827; ({ const Value t290123[] = {(less(wait_118815, Value(0.0), 1) ? add(get(x_118816, NM(4048), SITE(196008)), wait_118815) : Value(0.0))}; invoke(t290122, NM(1148), SITE(196009), t290123, uint32_t(1)); }); });
return len3_118822;
}
 catch (Thrown& t290068) { (void)t290068; Value e_118838 = t290068.v;
(void)({ const Value t290124 = global(NM(2510), SITE(196010)); ({ const Value t290125[] = {TX(14560), id_118809, e_118838}; invoke(t290124, NM(32), SITE(196011), t290125, uint32_t(3)); }); });
return Value(0.0);
} }
}
// drop 184314
Value w22032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118972 = c[0]; Value t290545 = c[1]; if (t290545.undef()) t290545 = Value(0.06); Value s2_118973 = t290545; 
(void)({ const Value t290546 = get(self, NM(1482), SITE(196385)); ({ const Value t290547[] = {v_118972}; invoke(t290546, NM(115), SITE(196386), t290547, uint32_t(1)); }); });
if (truthy(({ const bool t290548 = !truthy(get(v_118972, NM(1076), SITE(196387))); t290548 ? Value(t290548) : get(v_118972, NM(1144), SITE(196388)); }))) {
return undefined;
}
Value a2_118974 = get(get(v_118972, NM(2220), SITE(196389)), NM(4048), SITE(196390));
{ try {
if (({ Value t290550 = get(v_118972, NM(123), SITE(196391)); less(t290550, add(a2_118974, Value(0.005)), 1); })) {
{
(void)({ const Value t290551 = null; set(get(v_118972, NM(1076), SITE(196392)), NM(4078), t290551, SITE(196393)); t290551; });
(void)({ const Value t290552 = get(v_118972, NM(1076), SITE(196394)); invoke(t290552, NM(1159), SITE(196395), nullptr, uint32_t(0)); });
(void)({ const Value t290553 = get(v_118972, NM(127), SITE(196396)); invoke(t290553, NM(3908), SITE(196397), nullptr, uint32_t(0)); });
(void)({ const bool t290554 = true; set(v_118972, NM(1144), Value(t290554), SITE(196398)); t290554; });
return undefined;
}
}
(void)({ const Value t290555 = get(get(v_118972, NM(127), SITE(196399)), NM(886), SITE(196400)); ({ const Value t290556[] = {a2_118974}; invoke(t290555, NM(4049), SITE(196401), t290556, uint32_t(1)); }); });
(void)({ const Value t290557 = get(get(v_118972, NM(127), SITE(196402)), NM(886), SITE(196403)); ({ const Value t290558[] = {get(v_118972, NM(714), SITE(196404)), a2_118974}; invoke(t290557, NM(4073), SITE(196405), t290558, uint32_t(2)); }); });
(void)({ const Value t290559 = get(get(v_118972, NM(127), SITE(196406)), NM(886), SITE(196407)); ({ const Value t290560[] = {Value(0.0), add(a2_118974, s2_118973)}; invoke(t290559, NM(4074), SITE(196408), t290560, uint32_t(2)); }); });
(void)({ const Value t290561 = get(v_118972, NM(1076), SITE(196409)); ({ const Value t290562[] = {add(add(a2_118974, s2_118973), Value(0.02))}; invoke(t290561, NM(1159), SITE(196410), t290562, uint32_t(1)); }); });
}
 catch (Thrown& t290549) { (void)t290549; 
} }
return undefined;
}
// function 184579
Value w22062(const Call& c) { (void)c;   const Value a2_119051 = c.fn->held_()[0]; const Value r4_119044 = c.fn->held_()[1];  Value b_119052 = c[0]; 
return Value((less(a2_119051, b_119052, 0) && less(get(r4_119044, NM(125), SITE(196880)), b_119052, 3)));
}
// function 184700
Value w22086(const Call& c) { (void)c;     Value a2_119097 = c[0]; Value b_119098 = c[1]; 
return Value(({ Value t291189 = element(a2_119097, 0.0); (num(t291189) - num(element(b_119098, 0.0))); }));
}
// S44 184727
Value w22091(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_119110 = c[0]; Value t291246 = c[1]; if (t291246.undef()) t291246 = Value(0.0); Value dB_119111 = t291246; Value t291247 = c[2]; if (t291247.undef()) t291247 = Value(function(w22092, "due2", 0, {}, 2)); Value due2_119112 = t291247; 
return ({ Value t291249; t291249 = ({ const Value t291250 = get(self, NM(2428), SITE(197118)); const Value t291251 = get(t291250, NM(2358), SITE(197119)); if (t291251.none()) goto L291248; ({ const Value t291252[] = {k_119110, dB_119111, ({ const Value t291253 = self; ({ const Value t291254[] = {get(self, NM(4445), SITE(197120))}; invoke(t291253, NM(2237), SITE(197121), t291254, uint32_t(1)); }); }), due2_119112, null, Value(object())}; call(t291251, t291250, t291252, uint32_t(6)); }); }); L291248: t291249; });
}
// function 184874
Value w22116(const Call& c) { Globals& G = *now_; (void)c;   const double up6_119166 = num(c.fn->held_()[0]); const Value G23_119158 = c.fn->held_()[1];  Value p3_119214 = c[0]; 
return ({ const Value t291681[] = {p3_119214, add(Value(up6_119166), get(G23_119158, NM(813), SITE(197531)))}; call(G.boxstand_2440, undefined, t291681, uint32_t(2)); });
}
// function 185155
Value w22177(const Call& c) { (void)c;   const Value id_119369 = c.fn->held_()[0];  Value q2_119380 = c[0]; 
return Value(({ Value t292109 = get(q2_119380, NM(80), SITE(197982)); equal(t292109, Value(num(id_119369))); }));
}
// card3 185334
Value w22201(const Call& c) { (void)c;     Value p_119450 = c[0]; Value x_119451 = c[1]; Value y_119452 = c[2]; Value w_119453 = c[3]; Value l_119454 = c[4]; Value t292305 = c[5]; if (t292305.undef()) t292305 = Value(0.0); Value tilt2_119455 = t292305; 
return ({ const Value t292306 = p_119450; ({ const Value t292307[] = {x_119451, y_119452, Value(function(w22202, "", 1, {w_119453, l_119454}, 2)), tilt2_119455}; invoke(t292306, NM(638), SITE(198179), t292307, uint32_t(4)); }); });
}
// function 185585
Value w22253(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_119573 = c.fn->held_()[0];  Value p2_119576 = c[0]; 
return ({ const Value t292494[] = {p2_119576, h4_119573}; call(G.lid5_6415, undefined, t292494, uint32_t(2)); });
}
// veil 187259
Value w22461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_120375 = c[0]; Value V5_120376 = c[1]; 
double a2_120377 = (1.0 - std::fabs(((num(m3_120375) * 2.0) - 1.0)));
(void)({ Value t294756 = get(self, NM(7), SITE(200003)); ({ const Value t294755 = glue({TX(17655), ({ const Value t294753 = Value(a2_120377); ({ const Value t294754[] = {Value(3.0)}; invoke(t294753, NM(437), SITE(200002), t294754, uint32_t(1)); }); }), TX(22)}); set(t294756, NM(27), t294755, SITE(200004)); t294755; }); });
(void)({ const Value t294757 = get(self, NM(7), SITE(200005)); ({ const Value t294758[] = {get(V5_120376, NM(7), SITE(200006)), get(V5_120376, NM(8), SITE(200007)), get(V5_120376, NM(4), SITE(200008)), get(V5_120376, NM(140), SITE(200009))}; invoke(t294757, NM(46), SITE(200010), t294758, uint32_t(4)); }); });
return undefined;
}
// cross 188273
Value w22604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120950 = c[0]; Value n3_120951 = c[1]; Value u_120952 = c[2]; 
const Value t296169 = listOf(({ const Value t296168[] = {n3_120951}; call(G.cell2_6561, undefined, t296168, uint32_t(1)); })); Value x_120953 = element(t296169, 0.0); Value y_120954 = element(t296169, 1.0); Value W9_120955 = element(t296169, 2.0); Value h4_120956 = element(t296169, 3.0); double a2_120957 = (num(W9_120955) * 0.3); double b_120958 = (num(h4_120956) * 0.28);
for (Walk t296170(listed({listed({({ const Value t296172[] = {Value((num(u_120952) / 0.4))}; call(G.clamp63_6546, undefined, t296172, uint32_t(1)); }), listed({Value(({ double t296173 = (num(x_120953) - a2_120957); (t296173 + f22605(1.0, n3_120951, W9_120955)); })), ({ Value t296174 = add(y_120954, Value(b_120958)); add(t296174, Value(f22605(2.0, n3_120951, W9_120955))); })}), listed({({ Value t296175 = add(x_120953, Value(a2_120957)); add(t296175, Value(f22605(3.0, n3_120951, W9_120955))); }), Value(({ double t296176 = (num(y_120954) - b_120958); (t296176 + f22605(4.0, n3_120951, W9_120955)); }))})}), listed({({ const Value t296177[] = {Value(((num(u_120952) - 0.6) / 0.4))}; call(G.clamp63_6546, undefined, t296177, uint32_t(1)); }), listed({({ Value t296178 = add(x_120953, Value(a2_120957)); add(t296178, Value(f22605(5.0, n3_120951, W9_120955))); }), ({ Value t296179 = add(y_120954, Value(b_120958)); add(t296179, Value(f22605(6.0, n3_120951, W9_120955))); })}), listed({Value(({ double t296180 = (num(x_120953) - a2_120957); (t296180 + f22605(7.0, n3_120951, W9_120955)); })), Value(({ double t296181 = (num(y_120954) - b_120958); (t296181 + f22605(8.0, n3_120951, W9_120955)); }))})})})); t296170.next();) { const Value t296171 = listOf(t296170.now()); Value q2_120961 = element(t296171, 0.0); Value s2_120962 = element(t296171, 1.0); Value e_120963 = element(t296171, 2.0);
if (less(q2_120961, Value(0.0), 1)) {
(void)({ const Value t296182 = p_120950; ({ const Value t296183[] = {listed({s2_120962, listed({({ const Value t296184[] = {element(s2_120962, 0.0), element(e_120963, 0.0), q2_120961}; call(G.mix36_6547, undefined, t296184, uint32_t(3)); }), ({ const Value t296185[] = {element(s2_120962, 1.0), element(e_120963, 1.0), q2_120961}; call(G.mix36_6547, undefined, t296185, uint32_t(3)); })})}), TX(17827), Value(0.0042)}; invoke(t296182, NM(117), SITE(201049), t296183, uint32_t(3)); }); });
}
}
return undefined;
}
// function 188406
Value w22624(const Call& c) { (void)c;   const Value u_121070 = c.fn->held_()[0]; const Value c2_121077 = c.fn->held_()[1]; const Value a2_121072 = c.fn->held_()[2]; const double e_121079 = num(c.fn->held_()[3]); const double v_121080 = num(c.fn->held_()[4]); const Value b_121073 = c.fn->held_()[5];  Value p2_121086 = c[0]; 
(void)({ const Value t296424 = p2_121086; ({ const Value t296425[] = {listed({f22623(Value(Jmax(0.0, (num(u_121070) - 0.2))), a2_121072, e_121079, v_121080, b_121073), f22623(u_121070, a2_121072, e_121079, v_121080, b_121073)}), c2_121077, Value(0.045)}; invoke(t296424, NM(117), SITE(201183), t296425, uint32_t(3)); }); });
const Value t296426 = listOf(f22623(u_121070, a2_121072, e_121079, v_121080, b_121073)); Value x_121087 = element(t296426, 0.0); Value y_121088 = element(t296426, 1.0);
(void)({ const Value t296427 = p2_121086; ({ const Value t296428[] = {x_121087, y_121088, Value(0.036), TX(17834), Value(0.0)}; invoke(t296427, NM(171), SITE(201184), t296428, uint32_t(5)); }); });
return undefined;
}
// FENCE2 190513
Value w22933(const Call& c) { (void)c;     Value o_122106 = c[0]; 
return made(SHAPE(3135), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t298947 = get(o_122106, NM(1252), SITE(202366)); truthy(t298947) ? t298947 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_122106, NM(197), SITE(202367)), ({ const Value t298948 = get(o_122106, NM(2358), SITE(202368)); truthy(t298948) ? t298948 : listed({listed({Value(0.8), TX(5032), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(5031), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w22934, "back", 3, {o_122106}, 2)), Value(function(w22935, "live", 3, {o_122106}, 2))});
}
// over 190983
Value w23014(const Call& c) { Globals& G = *now_; (void)c;     Value p_122286 = c[0]; Value t_122287 = c[1]; Value q3_122288 = c[2]; 
for (Walk t299615(listed({Value(0.8), Value(3.6), Value(6.4)})); t299615.next();) { Value a2_122290 = t299615.now();
{
double f3_122291 = ((equal(a2_122290, Value(6.4)) && (({ Value t299618 = ({ const Value t299616[] = {Value((num(t_122287) * 11.0))}; call(G.sin12_6625, undefined, t299616, uint32_t(1)); }); (num(t299618) * num(({ const Value t299617[] = {Value((num(t_122287) * 1.7))}; call(G.sin12_6625, undefined, t299617, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t299619 = p_122286; ({ const Value t299620[] = {add(a2_122290, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_122291)), Value(0.4)}; invoke(t299619, NM(470), SITE(202651), t299620, uint32_t(6)); }); });
}
}
Value g_122289 = ({ Value t299622; t299622 = ({ const Value t299623 = get(q3_122288, NM(177), SITE(202652)); if (t299623.none()) goto L299621; get(t299623, NM(4481), SITE(202653)); }); L299621: t299622; });
if (!equal(g_122289, ({ 0.0; undefined; }))) {
(void)({ const Value t299624 = p_122286; ({ const Value t299625[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t299626[] = {Value((num(t_122287) * 7.0))}; call(G.sin12_6625, undefined, t299626, uint32_t(1)); }))))))}; invoke(t299624, NM(470), SITE(202654), t299625, uint32_t(5)); }); });
}
return undefined;
}
// over 191005
Value w23018(const Call& c) { (void)c;     Value p_122299 = c[0]; 
return ({ const Value t299646 = p_122299; ({ const Value t299647[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t299646, NM(470), SITE(202662), t299647, uint32_t(5)); }); });
}
// live 191057
Value w23031(const Call& c) { Globals& G = *now_; (void)c;     Value p_122321 = c[0]; Value t_122322 = c[1]; Value q3_122323 = c[2]; 
(void)({ const Value t299692[] = {p_122321, G.BERTS_6662, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14953), made(SHAPE(3106), {t_122322, TX(1080), made(SHAPE(3165), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t299693[] = {Value((num(t_122322) * 6.0))}; call(G.sin12_6625, undefined, t299693, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t299694[] = {Value((num(t_122322) * 6.0))}; call(G.cos11_6626, undefined, t299694, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2651), ({ Obj* t299695 = object(2); t299695->put(NM(174), t_122322); copyInto(t299695, (truthy(({ const Value t299696 = q3_122323; ({ const Value t299697[] = {TX(2651), t_122322}; invoke(t299696, NM(2515), SITE(202681), t299697, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1468)}) : made(SHAPE(1928), {TX(1467), TX(1078)}))); Value{t299695}; })})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6650, undefined, t299692, uint32_t(6)); });
return undefined;
}
// back 191357
Value w23077(const Call& c) { Globals& G = *now_; (void)c;     Value p_122442 = c[0]; Value w_122443 = c[1]; Value h4_122444 = c[2]; 
(void)({ const Value t300096[] = {p_122442, w_122443, h4_122444, listed({TX(18161), TX(18162)}), made(SHAPE(1422), {TX(18163)})}; call(G.room7_6651, undefined, t300096, uint32_t(5)); });
(void)({ const Value t300097[] = {p_122442, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18410), TX(18411)}; call(G.window_2_6649, undefined, t300097, uint32_t(7)); });
(void)({ const Value t300098 = p_122442; ({ const Value t300099[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t300100 = p_122442; ({ const Value t300101[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(18167)}), listed({Value(0.3), TX(18168)}), listed({Value(1.0), TX(18169)})}; invoke(t300100, NM(127), SITE(202851), t300101, uint32_t(7)); }); }), G.INK22_6622, Value(0.05)}; invoke(t300098, NM(61), SITE(202852), t300099, uint32_t(7)); }); });
(void)({ const Value t300102 = p_122442; ({ const Value t300103[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4421), Value(0.0)}; invoke(t300102, NM(61), SITE(202853), t300103, uint32_t(6)); }); });
(void)({ const Value t300104 = p_122442; ({ const Value t300105[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(18170), G.INK22_6622, Value(0.003), Value(0.006)}; invoke(t300104, NM(61), SITE(202854), t300105, uint32_t(8)); }); });
return undefined;
}
// since2 191475
Value w23088(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122472 = c[0]; Value t_122473 = c[1]; Value t300178 = c[2]; if (t300178.undef()) t300178 = Value(0.0); Value a2_122474 = t300178; Value t300179 = c[3]; if (t300179.undef()) t300179 = Value(1.0); Value b_122475 = t300179; 
return (truthy(({ const Value t300181 = get(q2_122472, NM(757), SITE(202887)); truthy(t300181) ? t300181 : get(q2_122472, NM(778), SITE(202888)); })) ? Value(1.0) : ({ const Value t300180[] = {t_122473, a2_122474, add(a2_122474, b_122475)}; call(G.st5_6524, undefined, t300180, uint32_t(3)); }));
}
// function 191540
Value w23104(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_122534 = c.fn->held_()[0];  Value p2_122536 = c[0]; 
(void)({ const Value t300296 = p2_122536; ({ const Value t300297[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_6622, Value(0.022)}; invoke(t300296, NM(275), SITE(202950), t300297, uint32_t(7)); }); });
(void)({ const Value t300298 = p2_122536; ({ const Value t300299[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_122534, Value(0.015)}; invoke(t300298, NM(275), SITE(202951), t300299, uint32_t(7)); }); });
(void)({ const Value t300300 = p2_122536; ({ const Value t300301[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_122534, G.INK22_6622, Value(0.01), Value(0.003)}; invoke(t300300, NM(61), SITE(202952), t300301, uint32_t(8)); }); });
(void)({ const Value t300302 = p2_122536; ({ const Value t300303[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18429), G.INK22_6622, Value(0.002)}; invoke(t300302, NM(472), SITE(202953), t300303, uint32_t(7)); }); });
(void)({ const Value t300304 = p2_122536; ({ const Value t300305[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18430), Value(0.0)}; invoke(t300304, NM(61), SITE(202954), t300305, uint32_t(6)); }); });
return undefined;
}
// photo 191746
Value w23151(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122681 = c[0]; 
return ({ const Value t300662[] = {Value(0.62), Value(0.0), Value(function(w23152, "", 3, {}, 2)), made(SHAPE(3199), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w23154, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300662, uint32_t(4)); });
}
// function 191916
Value w23188(const Call& c) { Globals& G = *now_; (void)c;     Value p_122800 = c[0]; Value w_122801 = c[1]; Value h4_122802 = c[2]; 
(void)({ const Value t300940[] = {p_122800, w_122801, h4_122802, made(SHAPE(3193), {Value(0.4), listed({TX(18546), TX(18547)}), listed({TX(18548), TX(18549)}), TX(18550), TX(18551)})}; call(G.FAR15_6674, undefined, t300940, uint32_t(4)); });
(void)({ const Value t300941 = p_122800; ({ const Value t300942[] = {Value(0.98), Value(((num(h4_122802) * 0.4) - 0.02)), Value(function(w23189, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t300941, NM(638), SITE(203251), t300942, uint32_t(5)); }); });
(void)({ const Value t300943[] = {p_122800, Value((-0.1)), Value((num(h4_122802) - 0.06)), Value(1.1), Value((num(h4_122802) - 0.12)), Value(0.06)}; call(G.bunting_6643, undefined, t300943, uint32_t(6)); });
(void)({ const Value t300944[] = {p_122800, Value(1.1), Value((num(h4_122802) - 0.12)), Value(2.2), Value((num(h4_122802) - 0.04)), Value(0.06)}; call(G.bunting_6643, undefined, t300944, uint32_t(6)); });
return undefined;
}
// function 191974
Value w23203(const Call& c) { Globals& G = *now_; (void)c;     Value p_122843 = c[0]; Value w_122844 = c[1]; Value h4_122845 = c[2]; 
(void)({ const Value t301043[] = {p_122843, w_122844, h4_122845, TX(18349), TX(18350)}; call(G.night10_6586, undefined, t301043, uint32_t(5)); });
for (Walk t301044(listed({listed({Value(0.12), TX(18353)}), listed({Value(1.42), TX(18354)})})); t301044.next();) { const Value t301045 = listOf(t301044.now()); Value a2_122846 = element(t301045, 0.0); Value c2_122847 = element(t301045, 1.0);
{
(void)({ const Value t301046 = p_122843; ({ const Value t301047[] = {Value((num(a2_122846) - 0.3)), Value((num(h4_122845) * 0.2)), Value(0.72), Value((num(h4_122845) * 0.4)), c2_122847}; invoke(t301046, NM(61), SITE(203300), t301047, uint32_t(5)); }); });
(void)({ const Value t301048 = p_122843; ({ const Value t301049[] = {listed({listed({Value((num(a2_122846) - 0.4)), Value((num(h4_122845) * 0.6))}), listed({add(a2_122846, Value(0.5)), Value((num(h4_122845) * 0.6))}), listed({add(a2_122846, Value(0.36)), Value((num(h4_122845) * 0.74))}), listed({Value((num(a2_122846) - 0.26)), Value((num(h4_122845) * 0.74))})}), TX(18356)}; invoke(t301048, NM(124), SITE(203301), t301049, uint32_t(2)); }); });
(void)({ const Value t301050 = p_122843; ({ const Value t301051[] = {a2_122846, Value((num(h4_122845) * 0.2)), Value(0.16), Value((num(h4_122845) * 0.26)), TX(18319)}; invoke(t301050, NM(61), SITE(203302), t301051, uint32_t(5)); }); });
}
}
(void)({ const Value t301052 = p_122843; ({ const Value t301053[] = {Value((-0.1)), Value((-0.1)), add(w_122844, Value(0.2)), Value((num(h4_122845) * 0.32)), TX(18265), Value(0.0)}; invoke(t301052, NM(61), SITE(203303), t301053, uint32_t(6)); }); });
return undefined;
}
// function 192000
Value w23209(const Call& c) { Globals& G = *now_; (void)c;   Box* i_122866 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_122867 = c[0]; 
(void)({ const Value t301084 = p2_122867; ({ const Value t301085[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t301086 = listed({TX(18220), TX(18412), TX(17446), TX(18565)}); element(t301086, i_122866->v); }), G.INK22_6622, Value(0.002), Value(0.0018)}; invoke(t301084, NM(61), SITE(203322), t301085, uint32_t(8)); }); });
if (!truthy(i_122866->v)) {
{
(void)({ const Value t301087 = p2_122867; ({ const Value t301088[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18566), G.INK22_6622, Value(0.0018)}; invoke(t301087, NM(124), SITE(203323), t301088, uint32_t(4)); }); });
(void)({ const Value t301089 = p2_122867; ({ const Value t301090[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18567), G.INK22_6622, Value(0.0), Value(0.0014)}; invoke(t301089, NM(61), SITE(203324), t301090, uint32_t(8)); }); });
(void)({ const Value t301091 = p2_122867; ({ const Value t301092[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(18220), Value(0.0)}; invoke(t301091, NM(124), SITE(203325), t301092, uint32_t(3)); }); });
(void)({ const Value t301093 = p2_122867; ({ const Value t301094[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18568), Value(0.0018)}; invoke(t301093, NM(117), SITE(203326), t301094, uint32_t(3)); }); });
(void)({ const Value t301095[] = {p2_122867, TX(18569), Value((-0.07)), Value((-0.05)), Value(0.045), TX(18218)}; call(G.hand5_6666, undefined, t301095, uint32_t(6)); });
}
}
return undefined;
}
// has 192402
Value w23289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123095 = c[0]; 
return Value(!!truthy(({ Value t301665; t301665 = ({ const Value t301666 = get(self, NM(234), SITE(203638)); if (t301666.none()) goto L301664; ({ const Value t301667[] = {who3_123095}; invoke(t301666, NM(84), SITE(203639), t301667, uint32_t(1)); }); }); L301664: t301665; })));
}
// africa 193084
Value w23399(const Call& c) { Globals& G = *now_; (void)c;     Value p_123490 = c[0]; 
for (Walk t302794(listed({listed({Value((-0.16)), Value(0.0)}), listed({Value(0.1), Value(0.0)}), listed({Value((-0.03)), Value(0.13)})})); t302794.next();) { const Value t302795 = listOf(t302794.now()); Value a2_123491 = element(t302795, 0.0); Value b_123492 = element(t302795, 1.0);
{
(void)({ const Value t302796 = p_123490; ({ const Value t302797[] = {a2_123491, add(b_123492, Value(0.08)), Value(0.15), Value(0.08), TX(18838), G.INK23_6705, Value(0.007)}; invoke(t302796, NM(472), SITE(204636), t302797, uint32_t(7)); }); });
for (Walk t302798(listed({Value((-0.06)), Value(0.0), Value(0.06)})); t302798.next();) { Value q2_123493 = t302798.now();
(void)({ const Value t302799 = p_123490; ({ const Value t302800[] = {listed({listed({Value((num(add(a2_123491, q2_123493)) - 0.02)), add(b_123492, Value(0.11))}), listed({add(add(a2_123491, q2_123493), Value(0.02)), add(b_123492, Value(0.14))})}), TX(18839), Value(0.012)}; invoke(t302799, NM(117), SITE(204637), t302800, uint32_t(3)); }); });
}
}
}
return undefined;
}
// way 193177
Value w23426(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123581 = c[0]; 
double W9_123582 = 8.4;
return ({ const Value t302960[] = {q2_123581, Value(W9_123582), made(SHAPE(3239), {Value(6.5), listed({listed({Value(0.5), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.0), TX(1143), Value((-8.0)), Value(0.6)})}), Value(function(w23427, "back", 1, {}, 2)), Value(function(w23428, "live", 2, {q2_123581, Value(W9_123582)}, 2))})}; call(G.base10_6756, undefined, t302960, uint32_t(3)); });
}
// done 193943
Value w23558(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_123856 = c.fn->held_()[0]; const Value extra2_123860 = c.fn->held_()[1];  Value r4_123863 = c[0]; 
Value was_123864 = get(self, NM(103), SITE(205454));
(void)({ const Value t303919 = ({ const Value t303917[] = {get(self, NM(103), SITE(205455)), TX(4764), get(c2_123856, NM(670), SITE(205456)), ({ Obj* t303918 = object(2); copyInto(t303918, r4_123863); copyInto(t303918, extra2_123860); Value{t303918}; })}; call(G.act2_8332, undefined, t303917, uint32_t(4)); }); set(self, NM(103), t303919, SITE(205457)); t303919; });
(void)({ const Value t303920 = self; ({ const Value t303921[] = {was_123864}; invoke(t303920, NM(2356), SITE(205458), t303921, uint32_t(1)); }); });
(void)({ const Value t303922 = self; ({ const Value t303923[] = {TX(4764), was_123864, get(self, NM(103), SITE(205459))}; invoke(t303922, NM(446), SITE(205460), t303923, uint32_t(3)); }); });
(void)({ const Value t303924 = self; invoke(t303924, NM(35), SITE(205461), nullptr, uint32_t(0)); });
return undefined;
}
// function 194076
Value w23580(const Call& c) { (void)c;   const Value e_123894 = c.fn->held_()[0];  Value t_123910 = c[0]; 
return ({ const Value t304149 = get(e_123894, NM(107), SITE(205778)); ({ const Value t304150[] = {t_123910}; invoke(t304149, NM(443), SITE(205779), t304150, uint32_t(1)); }); });
}
// function 194204
Value w23650(const Call& c) { (void)c;     Value c2_124063 = c[0]; 
return get(c2_124063, NM(2191), SITE(206292));
}
// table 194294
Value w23697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124170 = c[0]; 
return made(SHAPE(3277), {TX(3963), listed({TX(3167)}), glue({TX(18697), ({ const Value t304945[] = {get(v_124170, NM(39), SITE(206574))}; call(G.h3_6769, undefined, t304945, uint32_t(1)); }), TX(2804), ({ const Value t304948 = ({ const Value t304946 = get(v_124170, NM(1671), SITE(206575)); ({ const Value t304947[] = {Value(function(w23698, "", 1, {}, 2))}; invoke(t304946, NM(16), SITE(206576), t304947, uint32_t(1)); }); }); ({ const Value t304949[] = {TX(2)}; invoke(t304948, NM(17), SITE(206577), t304949, uint32_t(1)); }); }), ({ const Value t304952 = ({ const Value t304950 = get(v_124170, NM(2186), SITE(206578)); ({ const Value t304951[] = {Value(function(w23700, "", 1, {self}, 2))}; invoke(t304950, NM(16), SITE(206579), t304951, uint32_t(1)); }); }); ({ const Value t304953[] = {TX(2)}; invoke(t304952, NM(17), SITE(206580), t304953, uint32_t(1)); }); })})});
}
// stop 194414
Value w23735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t305258 = self; const Value t305260 = get(t305258, NM(610), SITE(206853)); const double t305261 = (num(t305260) + 1.0); set(t305258, NM(610), Value(t305261), SITE(206854)); t305261; });
(void)({ const Value t305262[] = {get(self, NM(113), SITE(206856))}; call(global(NM(1335), SITE(206855)), undefined, t305262, uint32_t(1)); });
(void)({ const Value t305263 = get(self, NM(296), SITE(206857)); invoke(t305263, NM(1159), SITE(206858), nullptr, uint32_t(0)); });
return undefined;
}
// burnHow 194666
Value w23761(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t305383 = get(get(G.S43_6810, NM(1146), SITE(206994)), NM(411), SITE(206995)); truthy(t305383) ? t305383 : Value(!truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S43_6810, NM(532), SITE(206993)), Value(22.0)) ? TX(19181) : (truthy(({ const Value t305380 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t305381[] = {({ const Value t305382[] = {get(G.S43_6810, NM(532), SITE(206991))}; call(G.bodyOf_127, undefined, t305382, uint32_t(1)); })}; invoke(t305380, NM(443), SITE(206992), t305381, uint32_t(1)); }); })) ? TX(19182) : TX(19183))));
}
// togLights 195758
Value w23871(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6949, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t306216 = G.lamps3_6948; ({ const bool t306215 = !truthy(get(G.lamps3_6948, NM(433), SITE(207769))); set(t306216, NM(2537), Value(t306215), SITE(207770)); t306215; }); });
(void)({ Value t306218 = G.lamps3_6948; ({ const double t306217 = num(get(G.lamps3_6948, NM(2537), SITE(207771))); set(t306218, NM(433), Value(t306217), SITE(207772)); t306217; }); });
(void)({ Value t306221 = G.lamps3_6948; ({ const bool t306220 = (!truthy(call(G.byHand_6941, undefined, nullptr, uint32_t(0))) && ({ Value t306219 = get(G.lamps3_6948, NM(2537), SITE(207773)); equal(t306219, get(G.lamps3_6948, NM(65), SITE(207774))); })); set(t306221, NM(1495), Value(t306220), SITE(207775)); t306220; }); });
(void)({ const Value t306222[] = {Value(15.0)}; call(G.buzz_6849, undefined, t306222, uint32_t(1)); });
(void)({ const Value t306223[] = {(truthy(get(G.lamps3_6948, NM(2537), SITE(207776))) ? TX(19273) : TX(19274)), TX(2), Value(1200.0)}; call(G.say4_8515, undefined, t306223, uint32_t(3)); });
return undefined;
}
// easy 195918
Value w23897(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S43_6810, NM(2548), SITE(207899)), NM(743), SITE(207900)), Value(2.0), 0));
}
// function 196003
Value w23924(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306420 = get(G.S43_6810, NM(654), SITE(207966)); truthy(t306420) ? t306420 : f6879(TX(609), undefined); });
}
// togThree 196211
Value w23939(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S43_6810, NM(545), SITE(208132)), TX(3063)) && !equal(get(G.S43_6810, NM(545), SITE(208133)), TX(52)))) {
return undefined;
}
if (truthy(get(G.tour_7129, NM(2540), SITE(208134)))) {
return ({ const Value t306579[] = {TX(19305), TX(2), Value(2000.0)}; call(G.say4_8515, undefined, t306579, uint32_t(3)); });
}
if (truthy(({ const bool t306580 = equal(get(G.S43_6810, NM(545), SITE(208135)), TX(3063)); !t306580 ? Value(t306580) : call(G.stands4_6920, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t306581 = G.tour_7129; ({ const Value t306582[] = {Value(!truthy(get(G.tour_7129, NM(1850), SITE(208136))))}; invoke(t306581, NM(1100), SITE(208137), t306582, uint32_t(1)); }); });
(void)f6875();
return undefined;
}
// straight4 196376
Value w23960(const Call& c) { Globals& G = *now_; (void)c;      
Value a2_124507 = ({ const Value t306639 = G.tilt_7032; invoke(t306639, NM(677), SITE(208200), nullptr, uint32_t(0)); });
if (equal(a2_124507, null)) {
return ({ const Value t306640[] = {({ const Value t306642 = ({ Value t306641 = G.TILTED_7030; element(t306641, get(G.tilt_7032, NM(754), SITE(208201))); }); truthy(t306642) ? t306642 : TX(19309); }), TX(5299), Value(3500.0)}; call(G.say4_8515, undefined, t306640, uint32_t(3)); });
}
(void)({ const Value t306643 = G.store4_5170; ({ const Value t306644[] = {TX(19310), get(G.tilt_7032, NM(2357), SITE(208202))}; invoke(t306643, NM(76), SITE(208203), t306644, uint32_t(2)); }); });
(void)({ const Value t306645[] = {TX(19311), TX(3062), Value(2600.0)}; call(G.say4_8515, undefined, t306645, uint32_t(3)); });
return undefined;
}
// controls 196530
Value w24034(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t307091[] = {({ const Value t307092[] = {TX(19299), ({ const Value t307093[] = {TX(19569), TX(19570), listed({listed({Value(1.0), TX(14680)}), listed({Value(0.0), TX(14679)})}), get(get(G.S43_6810, NM(2577), SITE(208587)), NM(12), SITE(208588))}; call(G.ask_7059, undefined, t307093, uint32_t(4)); }), ({ const Value t307094[] = {TX(19571), TX(19572), listed({TX(19573), TX(19453), TX(19574)}), get(get(G.S43_6810, NM(2577), SITE(208589)), NM(227), SITE(208590)), TX(19575)}; call(G.ask_7059, undefined, t307094, uint32_t(5)); }), ({ const Value t307095[] = {TX(19576), TX(19577), listed({TX(5469), TX(19578)}), get(get(G.S43_6810, NM(2577), SITE(208591)), NM(450), SITE(208592))}; call(G.ask_7059, undefined, t307095, uint32_t(4)); }), ({ const Value t307096[] = {TX(19579), (truthy(get(get(G.S43_6810, NM(2577), SITE(208593)), NM(2625), SITE(208594))) ? TX(19580) : TX(19581)), glue({TX(14345), (truthy(get(get(G.S43_6810, NM(2577), SITE(208595)), NM(2625), SITE(208596))) ? TX(19582) : TX(19583)), TX(2965)}), glue({(truthy(({ const Value t307097 = get(get(G.S43_6810, NM(2577), SITE(208600)), NM(2625), SITE(208601)); !truthy(t307097) ? t307097 : get(G.tour_7129, NM(1850), SITE(208602)); })) ? TX(19584) : (truthy(get(G.tour_7129, NM(1850), SITE(208599))) ? glue({TX(19585), (truthy(get(G.tour_7129, NM(2641), SITE(208597))) ? TX(13) : TX(9)), TX(19586), (truthy(get(G.tour_7129, NM(2641), SITE(208598))) ? TX(13) : TX(9)), TX(19587)}) : TX(19588))), (truthy(call(G.burnHow_6829, undefined, nullptr, uint32_t(0))) ? add(TX(67), call(G.burnHow_6829, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line9_7056, undefined, t307096, uint32_t(4)); }), call(G.rumbleAsk_7084, undefined, nullptr, uint32_t(0))}; call(G.group7_7062, undefined, t307092, uint32_t(6)); }), call(G.padPage_7089, undefined, nullptr, uint32_t(0))}; call(G.cols2_7063, undefined, t307091, uint32_t(2)); })});
}
// airless 197223
Value w24150(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.airless_6823);
}
// close 197332
Value w24185(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307961 = G.host4_6791; ({ const Value t307962[] = {null}; invoke(t307961, NM(1507), SITE(209317), t307962, uint32_t(1)); }); });
(void)({ const Value t307963 = G.runs4_7137; ({ const Value t307964[] = {null}; invoke(t307963, NM(2198), SITE(209318), t307964, uint32_t(1)); }); });
return undefined;
}
// early2 197484
Value w24209(const Call& c) { Globals& G = *now_; (void)c;      
Value p_124833 = ({ Value t308078; t308078 = get(({ const Value t308079 = get(G.tour_7129, NM(2540), SITE(209436)); if (t308079.none()) goto L308077; get(t308079, NM(219), SITE(209437)); }), NM(1913), SITE(209438)); L308077: t308078; });
return Value((equal(p_124833, TX(2398)) || equal(p_124833, TX(616))));
}
// afterHeat 197569
Value w24220(const Call& c) { Globals& G = *now_; (void)c;     Value x_124847 = c[0]; 
Value q2_124848 = ({ Value t308109; t308109 = ({ const Value t308110 = get(G.tour_7129, NM(2540), SITE(209464)); if (t308110.none()) goto L308108; get(t308110, NM(2602), SITE(209465)); }); L308108: t308109; });
if (!truthy(q2_124848)) {
return undefined;
}
if (equal(x_124847, TX(19781))) {
return (truthy(({ const Value t308114 = get(G.evening2_7047, NM(736), SITE(209468)); !truthy(t308114) ? t308114 : get(get(G.evening2_7047, NM(670), SITE(209469)), NM(220), SITE(209470)); })) ? ({ const Value t308111 = get(G.evening2_7047, NM(670), SITE(209466)); ({ const Value t308112[] = {Value(true)}; invoke(t308111, NM(2537), SITE(209467), t308112, uint32_t(1)); }); }) : ({ const Value t308113[] = {q2_124848}; call(G.startHeat_8540, undefined, t308113, uint32_t(1)); }));
}
if (equal(x_124847, TX(19782))) {
{
Value c2_124849 = ({ const Value t308115[] = {get(q2_124848, NM(1831), SITE(209471))}; call(G.nextCourse_7160, undefined, t308115, uint32_t(1)); });
(void)({ Value t308119 = G.pick6_7139; ({ const Value t308118 = ({ const Value t308116 = G.LANDS2_4153; ({ const Value t308117[] = {Value(function(w24221, "", 1, {c2_124849}, 2))}; invoke(t308116, NM(686), SITE(209472), t308117, uint32_t(1)); }); }); set(t308119, NM(104), t308118, SITE(209473)); t308118; }); });
(void)({ Value t308121 = get(G.pick6_7139, NM(1831), SITE(209475)); Value t308122 = get(G.pick6_7139, NM(104), SITE(209476)); ({ const Value t308120 = get(c2_124849, NM(80), SITE(209474)); put(t308121, t308122, t308120); t308120; }); });
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
return ({ const Value t308123[] = {({ Obj* t308124 = object(2); copyInto(t308124, q2_124848); t308124->put(NM(1831), get(c2_124849, NM(80), SITE(209477))); Value{t308124}; })}; call(G.startHeat_8540, undefined, t308123, uint32_t(1)); });
}
}
(void)f6893();
(void)({ const Value t308125 = TX(3356); set(G.pick6_7139, NM(603), t308125, SITE(209478)); t308125; });
(void)f6871(TX(3027), undefined);
return undefined;
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f10, "leafwork.js:18 q2"},
{(const void*)w103, "traffic.js:50 function"},
{(const void*)f117, "traffic.js:331 doors"},
{(const void*)f278, "carart.js:1448 at19"},
{(const void*)f398, "mould.js:32 note2"},
{(const void*)w415, "mould.js:44 function"},
{(const void*)f422, "germanykit.js:7 col"}, {(const void*)w422, "germanykit.js:7 col"},
{(const void*)f485, "germanyview.js:11 r4"},
{(const void*)f500, "germanyview.js:119 vines"},
{(const void*)w594, "germanyland.js:130 function"},
{(const void*)w606, "bends.js:12 function"},
{(const void*)w653, "road.js:134 function"},
{(const void*)w772, "road.js:222 seek"},
{(const void*)f800, "gallery.js:15 at19"},
{(const void*)f829, "townfolk.js:36 at19"},
{(const void*)f839, "townfolk.js:56 dressed"},
{(const void*)w926, "roadsolid.js:22 function"},
{(const void*)f962, "figure.js:153 hand7"},
{(const void*)w1033, "figure.js:211 cash"},
{(const void*)w1050, "figure.js:212 torch"},
{(const void*)f1100, "fauna.js:174 tail4"},
{(const void*)w1129, "fauna.js:275 function"},
{(const void*)f1231, "stationkinds.js:142 g"},
{(const void*)w1260, "roadstop.js:37 lines"},
{(const void*)w1425, "stationlocal.js:100 n"},
{(const void*)g1450, "stationlocal.js:123 function"}, {(const void*)w1450, "stationlocal.js:123 function"},
{(const void*)w1498, "stationlocal.js:142 n"},
{(const void*)g1510, "stationlocal.js:151 function"}, {(const void*)w1510, "stationlocal.js:151 function"},
{(const void*)w1614, "stationwild.js:42 function"},
{(const void*)w1629, "stationwild.js:53 function"},
{(const void*)w1639, "stationwild.js:55 function"},
{(const void*)g1780, "stationmoonrest.js:25 function"}, {(const void*)w1780, "stationmoonrest.js:25 function"},
{(const void*)g1826, "stationplays.js:34 visit"}, {(const void*)w1826, "stationplays.js:34 visit"},
{(const void*)w1828, "stationplays.js:42 function"},
{(const void*)f1838, "stationmoon.js:11 A3"},
{(const void*)w2066, "shopwrecks.js:41 function"},
{(const void*)f2151, "roadpaint.js:38 lane3"},
{(const void*)f2227, "roadpaint.js:95 on14"}, {(const void*)w2227, "roadpaint.js:95 on14"},
{(const void*)f2239, "roadpaint.js:118 laneSign"},
{(const void*)w2249, "light.js:111 function"},
{(const void*)w2387, "roadview.js:505 function"},
{(const void*)f2419, "roadview.js:570 put7"},
{(const void*)w2518, "roadview.js:757 function"},
{(const void*)w2718, "roadview.js:916 function"},
{(const void*)w2791, "nevadaview.js:82 function"},
{(const void*)w2840, "nevadaview.js:327 Y"},
{(const void*)f3118, "asiaview.js:134 terraces"},
{(const void*)w3314, "floridaview.js:304 function"},
{(const void*)w3337, "floridaview.js:345 function"},
{(const void*)f3388, "floridacity.js:38 r4"},
{(const void*)f3399, "moonlock.js:42 stop2"},
{(const void*)f3436, "mooncity.js:26 design"},
{(const void*)f3548, "mooncity.js:147 litAt"},
{(const void*)f3760, "dreamview.js:174 own9"},
{(const void*)w3761, "dreamview.js:174 function"},
{(const void*)w3859, "japantokyo.js:135 function"},
{(const void*)w3861, "japantokyo.js:135 function"},
{(const void*)w3973, "japansights.js:43 function"},
{(const void*)f3986, "japansights.js:64 school2"}, {(const void*)w3986, "japansights.js:64 school2"},
{(const void*)f4089, "coarse.js:95 at19"},
{(const void*)w4208, "earth.js:102 function"},
{(const void*)w4279, "stand.js:31 function"},
{(const void*)f4301, "sown.js:40 ends4"},
{(const void*)w4317, "sown.js:49 function"},
{(const void*)f4554, "stop.js:34 place4"},
{(const void*)f4576, "form3.js:19 solid3"},
{(const void*)w4612, "form3.js:102 function"},
{(const void*)w4633, "form3.js:145 function"},
{(const void*)w4638, "form3.js:147 function"},
{(const void*)f4657, "form3.js:160 n3"},
{(const void*)f4682, "form3.js:136 hid"},
{(const void*)f4688, "form3.js:138 yy"},
{(const void*)w4711, "form3.js:179 function"},
{(const void*)w4726, "form3.js:203 function"},
{(const void*)f4737, "houses.js:16 dl"},
{(const void*)f4781, "houses.js:58 e"},
{(const void*)w4806, "storypeople.js:28 small9"},
{(const void*)f4871, "meet.js:87 feet"}, {(const void*)w4871, "meet.js:87 feet"},
{(const void*)f4951, "tokyo.js:34 far8"}, {(const void*)w4951, "tokyo.js:34 far8"},
{(const void*)f4966, "cliffs.js:5 cliffs"},
{(const void*)w5036, "skin.js:22 function"},
{(const void*)f5045, "skin.js:30 fade"},
{(const void*)w5068, "solid.js:12 function"},
{(const void*)w5128, "solid.js:65 function"},
{(const void*)f5131, "solid.js:68 prof"},
{(const void*)w5256, "solid.js:152 feet"},
{(const void*)w5406, "order.js:12 function"},
{(const void*)w5426, "ground.js:39 longer"},
{(const void*)w5476, "stage.js:15 function"},
{(const void*)w5483, "board.js:27 function"},
{(const void*)w5504, "board.js:70 function"},
{(const void*)f5510, "board.js:80 path4"},
{(const void*)f5577, "builder.js:90 put8"},
{(const void*)w5585, "builder.js:111 function"},
{(const void*)w5686, "story.js:567 function"},
{(const void*)w5692, "story.js:573 function"},
{(const void*)f5708, "story.js:570 heard"}, {(const void*)w5708, "story.js:570 heard"},
{(const void*)w5844, "career.js:427 function"},
{(const void*)w5874, "career.js:681 function"},
{(const void*)f5875, "career.js:693 eventsNow"},
{(const void*)f6036, "shoprudy.js:9 plan4"}, {(const void*)w6036, "shoprudy.js:9 plan4"},
{(const void*)w6041, "shoprudy.js:25 function"},
{(const void*)f6117, "shopway.js:5 man"}, {(const void*)w6117, "shopway.js:5 man"},
{(const void*)f6155, "shopollie.js:16 put7"},
{(const void*)w6179, "shopollie.js:69 function"},
{(const void*)w6184, "shopollie.js:70 function"},
{(const void*)w6427, "shopshed.js:201 function"},
{(const void*)w6550, "shoppaint.js:52 function"},
{(const void*)w6558, "shopacts.js:18 at"},
{(const void*)w6573, "shopacts.js:39 function"},
{(const void*)w6578, "shopacts.js:46 at"},
{(const void*)f6699, "shopdeal.js:87 dx"},
{(const void*)w6718, "shopdeal.js:115 function"},
{(const void*)w6727, "shopbig.js:15 at"},
{(const void*)f6782, "storynear.js:70 far8"},
{(const void*)w6836, "main.js:100 function"},
{(const void*)f6918, "main.js:786 picture4"},
{(const void*)w6919, "main.js:792 send"},
{(const void*)w6940, "shim.js:2 getElementById"},
{(const void*)w7037, "draw.js:193 function"},
{(const void*)w7079, "draw.js:255 function"},
{(const void*)w7103, "draw.js:282 function"},
{(const void*)w7385, "dials.js:72 dots"},
{(const void*)w7621, "dials.js:462 function"},
{(const void*)w7640, "dials.js:533 function"},
{(const void*)w7669, "clocks.js:6 clamp3"},
{(const void*)w7684, "clocks.js:21 v"},
{(const void*)w7760, "clocks.js:238 function"},
{(const void*)w7812, "report.js:12 shell"},
{(const void*)w7890, "leafwork.js:72 turnOf"},
{(const void*)w8101, "traffic.js:40 wipe"},
{(const void*)w8174, "traffic.js:217 back"},
{(const void*)w8223, "traffic.js:289 back"},
{(const void*)w8280, "traffic.js:406 lamps"},
{(const void*)w8373, "traffic.js:559 rear"},
{(const void*)w8424, "traffic.js:646 back"},
{(const void*)w8449, "traffic.js:667 nose"},
{(const void*)w8524, "eight.js:607 front"},
{(const void*)w8785, "young.js:586 bonnet"},
{(const void*)w9035, "cars3.js:200 dash"},
{(const void*)w9053, "cars3.js:379 dash"},
{(const void*)w9107, "cars2.js:441 draw"},
{(const void*)w9180, "hoods.js:72 draw"},
{(const void*)w9191, "hoods.js:87 draw"},
{(const void*)w9216, "ends.js:4 function"},
{(const void*)w9220, "room.js:9 mix5"},
{(const void*)w9233, "room.js:26 function"},
{(const void*)w9263, "room.js:60 sail"},
{(const void*)w9292, "street.js:35 door"},
{(const void*)w9349, "cars2.js:33 door"},
{(const void*)w9366, "blades.js:36 over"},
{(const void*)w9409, "germanykit.js:42 toFro"},
{(const void*)w9477, "germanyview.js:6 area"},
{(const void*)w9561, "germanydom.js:8 shape4"},
{(const void*)f9566, "germanydom.js:20 mat5"}, {(const void*)w9566, "germanydom.js:20 mat5"},
{(const void*)w9624, "peoples.js:21 vn"},
{(const void*)w9647, "pumproofs.js:12 german"},
{(const void*)w9864, "alpsview.js:159 postbox"},
{(const void*)w9887, "germanysights.js:10 wake2"},
{(const void*)f9923, "germanysights.js:97 top3"},
{(const void*)w9937, "germanysights.js:114 manor"},
{(const void*)w10064, "germanyregions.js:18 species"},
{(const void*)w10130, "germanylittles.js:94 function"},
{(const void*)w10134, "germanylittles.js:101 plough"},
{(const void*)w10324, "townside.js:54 high"},
{(const void*)w10371, "meadow.js:13 meadow"},
{(const void*)w10384, "roadfine.js:6 hairOf"},
{(const void*)w10410, "roadfine.js:74 posed"},
{(const void*)w10432, "roadcars.js:68 caravan"},
{(const void*)w10433, "roadcars.js:68 rvtow"},
{(const void*)w10663, "roadroom.js:68 function"},
{(const void*)w10687, "roadhand.js:51 out"},
{(const void*)w10694, "roadhand.js:70 word"},
{(const void*)w10992, "figure.js:11 wait"},
{(const void*)w11036, "figure.js:57 twist"},
{(const void*)w11092, "figure.js:113 itch"},
{(const void*)w11132, "fauna.js:110 STRIDE"},
{(const void*)w11221, "stationroom.js:54 function"},
{(const void*)w11281, "roadstop.js:94 doorOf"},
{(const void*)w11286, "roadstop.js:99 roof"},
{(const void*)w11330, "roadstop.js:186 function"},
{(const void*)w11354, "stationlocal.js:11 function"},
{(const void*)w11385, "stationwild.js:7 ride3"},
{(const void*)w11537, "stationlife.js:72 place"},
{(const void*)w11739, "stationlife.js:267 flash"},
{(const void*)w12037, "weather.js:203 function"},
{(const void*)w12166, "weatherview.js:89 function"},
{(const void*)w12271, "shopthings.js:114 function"},
{(const void*)w12404, "roaddust.js:37 drag"},
{(const void*)w12607, "alpssights.js:65 function"},
{(const void*)w12649, "alpsvillage.js:16 has"},
{(const void*)w12737, "alpsland.js:93 wet3"},
{(const void*)w12763, "alpsregions.js:41 function"},
{(const void*)w12856, "tow.js:17 function"},
{(const void*)w12882, "nevadaview.js:33 paloverde"},
{(const void*)w13166, "nevadasights.js:19 shade5"},
{(const void*)w13242, "nevadasights.js:102 function"},
{(const void*)w13282, "nevadasights.js:148 digsite"},
{(const void*)w13354, "nevadalittles.js:72 movieset"},
{(const void*)w13403, "nevadalittles.js:129 function"},
{(const void*)w13447, "nevadalittles.js:181 r"},
{(const void*)w13451, "nevadalittles.js:189 roadcrew"},
{(const void*)w13693, "africalittles.js:74 craft"},
{(const void*)w13806, "africaview.js:104 shoreline"},
{(const void*)w13815, "africaview.js:159 function"},
{(const void*)f13818, "africaview.js:162 lit8"},
{(const void*)f13822, "stalls.js:9 X"},
{(const void*)w13894, "africamarket.js:38 coconuts"},
{(const void*)w13904, "africamarket.js:46 fruits"},
{(const void*)w13919, "africamarket.js:83 function"},
{(const void*)w13935, "asiaview.js:19 tube6"},
{(const void*)w13983, "asiaview.js:65 reed"},
{(const void*)f14101, "asiaview.js:404 top3"},
{(const void*)w14116, "asiaview.js:461 function"},
{(const void*)f14169, "asiaplaces.js:179 q2"},
{(const void*)w14244, "africaplaces.js:11 function"},
{(const void*)w14334, "africaplaces.js:205 grapepickers"},
{(const void*)w14418, "africa.js:148 species"},
{(const void*)w14433, "asiabazaar.js:9 function"},
{(const void*)w14469, "asiabazaar.js:41 each2"},
{(const void*)w14552, "asia.js:152 function"},
{(const void*)w14592, "floridaview.js:62 function"},
{(const void*)w14632, "floridaview.js:180 seaplane"},
{(const void*)w14680, "floridaview.js:240 icecream"},
{(const void*)w14708, "floridaview.js:267 airboat"},
{(const void*)w14832, "floridaplaces.js:202 glassboats"},
{(const void*)w14855, "floridaplaces.js:218 sugarmill"},
{(const void*)w14945, "floridacity.js:25 shade"},
{(const void*)w14948, "floridacity.js:26 fair2"},
{(const void*)w15080, "moonstamp.js:17 line"},
{(const void*)w15092, "moonstamp.js:54 slab"},
{(const void*)w15183, "moontown.js:82 orchard"},
{(const void*)w15353, "moonsights.js:5 standing2"},
{(const void*)w15419, "dreamview.js:9 either2"},
{(const void*)f15585, "japankit.js:116 add11"},
{(const void*)w15595, "japankit.js:189 way"},
{(const void*)w15726, "japanplaces.js:63 oysterrafts"},
{(const void*)w15815, "japanlittles.js:69 scarecrow"},
{(const void*)w15838, "japanlittles.js:90 function"},
{(const void*)w15845, "japanlittles.js:97 koi"},
{(const void*)w15924, "japanview.js:24 S19"},
{(const void*)w15943, "japan.js:13 high3"},
{(const void*)w16011, "track.js:70 bow2"},
{(const void*)f16150, "roofs.js:47 e"},
{(const void*)f16160, "roofs.js:68 on14"},
{(const void*)f16171, "roofs.js:78 g"},
{(const void*)f16212, "rails.js:28 end2"},
{(const void*)w16296, "sites.js:64 horn"},
{(const void*)w16304, "sites.js:71 function"},
{(const void*)w16421, "sites.js:284 build"},
{(const void*)w16433, "alive.js:10 list"},
{(const void*)w16467, "close.js:5 mixc10"},
{(const void*)w16468, "close.js:7 constructor"},
{(const void*)w16492, "close.js:26 function"},
{(const void*)w16534, "moon.js:51 function"},
{(const void*)w16613, "moon.js:126 function"},
{(const void*)f16637, "moon.js:139 o"}, {(const void*)w16637, "moon.js:139 o"},
{(const void*)w16668, "moon.js:155 function"},
{(const void*)w16876, "loose.js:44 spark"},
{(const void*)w16927, "scene.js:12 levelAt"},
{(const void*)w16971, "scene.js:86 rises"},
{(const void*)w16973, "scene.js:88 unbridged"},
{(const void*)w16974, "scene.js:89 calm"},
{(const void*)w16999, "scene.js:139 line10"},
{(const void*)w17011, "scene.js:164 whole"},
{(const void*)w17049, "scene.js:204 function"},
{(const void*)w17144, "scene.js:288 back"},
{(const void*)w17198, "scene.js:348 function"},
{(const void*)w17259, "scene.js:435 rise"},
{(const void*)w17262, "scene.js:435 at19"},
{(const void*)w17270, "scene.js:455 row"},
{(const void*)w17309, "sky.js:49 function"},
{(const void*)w17311, "sky.js:56 drive"},
{(const void*)w17352, "pen.js:45 box"},
{(const void*)w17482, "mirror.js:22 paintSky"},
{(const void*)w17579, "moonview.js:86 moves"},
{(const void*)w17708, "hall.js:10 function"},
{(const void*)w17813, "view.js:174 lamps_"},
{(const void*)w17854, "cab.js:28 constructor"},
{(const void*)w18013, "scene.js:273 setCar"},
{(const void*)w18109, "scene.js:626 function"},
{(const void*)w18135, "crash.js:40 pace"},
{(const void*)w18254, "strip.js:102 function"},
{(const void*)w18290, "profile.js:9 greeted"},
{(const void*)w18402, "link.js:18 say"},
{(const void*)w18403, "link.js:19 unready"},
{(const void*)w18524, "eveningroad.js:44 now"},
{(const void*)w18550, "evening.js:62 function"},
{(const void*)w18587, "crowd.js:99 function"},
{(const void*)w18703, "surroundlife.js:33 function"},
{(const void*)w18818, "surroundlife.js:155 function"},
{(const void*)w18963, "surround.js:96 function"},
{(const void*)w19050, "surround.js:177 clear"},
{(const void*)w19091, "surround.js:238 murmur"},
{(const void*)w19094, "surround.js:245 scare"},
{(const void*)f19233, "station.js:225 make6"},
{(const void*)w19286, "announcer.js:47 function"},
{(const void*)w19289, "announcer.js:48 function"},
{(const void*)w19305, "announcer.js:65 function"},
{(const void*)w19380, "stage.js:4 clamp29"},
{(const void*)w19384, "stage.js:24 setCar"},
{(const void*)w19476, "venue.js:54 heading"},
{(const void*)w19487, "venue.js:69 share"},
{(const void*)w19500, "venue.js:99 floor"},
{(const void*)w19574, "venue.js:180 laneZ"},
{(const void*)w19631, "roaddock.js:33 function"},
{(const void*)w19679, "heard.js:7 constructor"},
{(const void*)w19710, "reins.js:44 say"},
{(const void*)w19719, "reins.js:52 back"},
{(const void*)w19727, "reins.js:88 room"},
{(const void*)w19824, "tour.js:136 function"},
{(const void*)w19976, "hello.js:44 function"},
{(const void*)f19995, "hello.js:78 band7"},
{(const void*)w20089, "fed.js:34 constructor"},
{(const void*)w20178, "story.js:86 only"},
{(const void*)w20207, "story.js:134 act"},
{(const void*)w20232, "story.js:184 tease"},
{(const void*)w20296, "story.js:291 then"},
{(const void*)w20382, "story.js:435 with"},
{(const void*)w20467, "career.js:83 ride5"},
{(const void*)w20543, "career.js:276 function"},
{(const void*)w20591, "career.js:408 function"},
{(const void*)w20669, "career.js:499 text"},
{(const void*)w20685, "career.js:503 function"},
{(const void*)w20806, "career.js:643 fits"},
{(const void*)w20878, "career.js:956 cond"},
{(const void*)w20955, "career.js:1019 function"},
{(const void*)w21048, "careerrun.js:6 function"},
{(const void*)w21073, "careerrun.js:51 to"},
{(const void*)w21190, "shopcar.js:35 function"},
{(const void*)w21203, "shopmarta.js:33 function"},
{(const void*)w21279, "shopollie.js:1 weeks"},
{(const void*)w21300, "shopollie.js:23 lathe"},
{(const void*)w21385, "shopollie.js:148 slung"},
{(const void*)w21509, "shopdrive.js:62 function"},
{(const void*)w21522, "shopdrive.js:67 function"},
{(const void*)w21701, "shopshed.js:57 function"},
{(const void*)w21888, "shoplife.js:32 at"},
{(const void*)w21961, "shoplife.js:57 function"},
{(const void*)w21974, "shopvoice.js:34 gain"},
{(const void*)w21984, "shopvoice.js:54 say"},
{(const void*)w22032, "shopsound.js:55 drop"},
{(const void*)w22062, "shop.js:39 function"},
{(const void*)w22086, "shop.js:59 function"},
{(const void*)w22091, "shop.js:64 S44"},
{(const void*)w22116, "shop.js:92 function"},
{(const void*)w22177, "shopview.js:37 function"},
{(const void*)w22201, "shopdeal.js:38 card3"},
{(const void*)w22253, "shopbig.js:8 function"},
{(const void*)w22461, "firstevening.js:125 veil"},
{(const void*)w22604, "lastweek.js:48 cross"},
{(const void*)w22624, "lastweek.js:77 function"},
{(const void*)w22933, "storyart.js:74 FENCE2"},
{(const void*)w23014, "storyart.js:120 over"},
{(const void*)w23018, "storyart.js:121 over"},
{(const void*)w23031, "storyart.js:127 live"},
{(const void*)w23077, "storyart.js:145 back"},
{(const void*)w23088, "storyart.js:158 since2"},
{(const void*)w23104, "storyart.js:169 function"},
{(const void*)w23151, "storyart.js:190 photo"},
{(const void*)w23188, "storyart.js:203 function"},
{(const void*)w23203, "storyart.js:208 function"},
{(const void*)w23209, "storyart.js:209 function"},
{(const void*)w23289, "storyart.js:255 has"},
{(const void*)w23399, "roadcards.js:46 africa"},
{(const void*)w23426, "roadcards.js:64 way"},
{(const void*)w23558, "careerview.js:123 done"},
{(const void*)w23580, "careerview.js:147 function"},
{(const void*)w23650, "careerview.js:214 function"},
{(const void*)w23697, "careerview.js:265 table"},
{(const void*)w23735, "storyvoice.js:29 stop"},
{(const void*)w23761, "main.js:82 burnHow"},
{(const void*)w23871, "main.js:288 togLights"},
{(const void*)w23897, "main.js:306 easy"},
{(const void*)w23924, "main.js:316 function"},
{(const void*)w23939, "main.js:347 togThree"},
{(const void*)w23960, "main.js:373 straight4"},
{(const void*)w24034, "main.js:432 controls"},
{(const void*)w24150, "main.js:539 airless"},
{(const void*)w24185, "main.js:553 close"},
{(const void*)w24209, "main.js:572 early2"},
{(const void*)w24220, "main.js:588 afterHeat"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
