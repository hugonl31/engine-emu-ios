#include "game.hpp"
// straight 9479
Value f42(Value l_8984, double t_8985) { 
double far8_8986 = 0.0; double at19_8987 = 0.0;
{ double i_8990 = 1.0;
for (; ({ double t562 = i_8990; less(Value(t562), lengthOf(l_8984, SITE(266)), 0); }); (i_8990 = (i_8990 + 1.0))) {
{
double d_8991 = ({ double t565 = Jpow(({ Value t563 = element(element(l_8984, i_8990), 0.0); (num(t563) - num(element(element(l_8984, 0.0), 0.0))); }), 2.0); (t565 + Jpow(({ Value t564 = element(element(l_8984, i_8990), 1.0); (num(t564) - num(element(element(l_8984, 0.0), 1.0))); }), 2.0)); });
if ((d_8991 > far8_8986)) {
{
(void)(far8_8986 = d_8991);
(void)(at19_8987 = i_8990);
}
}
}
} }
Value keep4_8988 = ({ const Value t566[] = {lengthOf(l_8984, SITE(267))}; construct(global(NM(77), SITE(268)), t566, uint32_t(1)); }); Value todo_8989 = listed({listed({Value(0.0), Value(at19_8987)}), listed({Value(at19_8987), lengthOf(l_8984, SITE(269))})});
(void)({ const double t568 = ({ const double t567 = 1.0; put(keep4_8988, Value(at19_8987), Value(t567)); t567; }); put(keep4_8988, Value(0.0), Value(t568)); t568; });
while (truthy(lengthOf(todo_8989, SITE(270)))) {
{
const Value t570 = listOf(({ const Value t569 = todo_8989; invoke(t569, NM(79), SITE(271), nullptr, uint32_t(0)); })); Value a2_8992 = element(t570, 0.0); Value b_8993 = element(t570, 1.0); Value P15_8994 = element(l_8984, a2_8992); Value Q6_8995 = element(l_8984, Jmod(num(b_8993), num(lengthOf(l_8984, SITE(272))))); double dx_8996 = ({ Value t571 = element(Q6_8995, 0.0); (num(t571) - num(element(P15_8994, 0.0))); }); double dy_8997 = ({ Value t572 = element(Q6_8995, 1.0); (num(t572) - num(element(P15_8994, 1.0))); }); double n3_8998 = ({ const double t573 = Jhypot(dx_8996, dy_8997); truthy(t573) ? t573 : 1.0; });
double m3_8999 = t_8985; Value k_9000 = Value((-1.0));
{ Value i_9001 = add(a2_8992, Value(1.0));
for (; less(i_9001, b_8993, 0); (i_9001 = Value((num(i_9001) + 1.0)))) {
{
double d_9002 = (std::fabs(({ double t577 = (({ Value t575 = element(element(l_8984, i_9001), 0.0); (num(t575) - num(element(P15_8994, 0.0))); }) * dy_8997); (t577 - (({ Value t576 = element(element(l_8984, i_9001), 1.0); (num(t576) - num(element(P15_8994, 1.0))); }) * dx_8996)); })) / n3_8998);
if ((d_9002 > m3_8999)) {
{
(void)(m3_8999 = d_9002);
(void)(k_9000 = i_9001);
}
}
}
} }
if (less(k_9000, Value(0.0), 1)) {
{
(void)({ const double t578 = 1.0; put(keep4_8988, k_9000, Value(t578)); t578; });
(void)({ const Value t579 = todo_8989; ({ const Value t580[] = {listed({a2_8992, k_9000}), listed({k_9000, b_8993})}; invoke(t579, NM(2), SITE(273), t580, uint32_t(2)); }); });
}
}
}
}
return ({ const Value t581 = l_8984; ({ const Value t582[] = {Value(function(w43, "", 2, {keep4_8988}, 2))}; invoke(t581, NM(70), SITE(274), t582, uint32_t(1)); }); });
}
// function 10902
Value w82(const Call& c) { (void)c;     Value v_9278 = c[0]; 
return Value((num(v_9278) * 0.84));
}
// wallfront 13514
Value f119(Value P15_9429, Value s2_9430, Value unit5_9431) { Globals& G = *now_; 
Value w_9432 = element(element(s2_9430, 1.0), 0.0); Value h4_9433 = element(element(s2_9430, (num(lengthOf(s2_9430, SITE(676))) - 1.0)), 1.0);
(void)({ const Value t1443 = P15_9429; ({ const Value t1444[] = {({ const Value t1445[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t1445, uint32_t(4)); }), TX(119)}; invoke(t1443, NM(129), SITE(677), t1444, uint32_t(2)); }); });
for (Walk t1446(listed({Value(40.0), Value(80.0)})); t1446.next();) { Value x_9434 = t1446.now();
(void)({ const Value t1447 = P15_9429; ({ const Value t1448[] = {glue({TX(89), x_9434, TX(131), x_9434, TX(1), Value((num(h4_9433) - 12.0))}), Value(0.8), TX(123), Value(0.4)}; invoke(t1447, NM(128), SITE(678), t1448, uint32_t(4)); }); });
}
(void)({ const Value t1449[] = {P15_9429, Value((num(w_9432) - 12.0)), Value((num(h4_9433) - 9.0)), TX(118)}; call(G.tops_524, undefined, t1449, uint32_t(4)); });
if (truthy(unit5_9431)) {
{
Value d_9435 = ({ const Value t1450[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t1450, uint32_t(7)); });
(void)({ const Value t1451 = P15_9429; ({ const Value t1452[] = {d_9435, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t1451, NM(116), SITE(679), t1452, uint32_t(2)); }); });
(void)({ const Value t1453 = P15_9429; ({ const Value t1454[] = {d_9435, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1453, NM(127), SITE(680), t1454, uint32_t(4)); }); });
(void)({ const Value t1455 = P15_9429; ({ const Value t1456[] = {d_9435, Value(0.7), TX(70), Value(0.7)}; invoke(t1455, NM(117), SITE(681), t1456, uint32_t(4)); }); });
(void)({ const Value t1457[] = {P15_9429, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_508, undefined, t1457, uint32_t(6)); });
(void)({ const Value t1458[] = {P15_9429, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_508, undefined, t1458, uint32_t(6)); });
}
}
return undefined;
}
// function 13774
Value w129(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9470 = c.fn->held_()[0];   
(void)({ const Value t1565 = P15_9470; ({ const Value t1566[] = {({ const Value t1567[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx3_445, undefined, t1567, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t1565, NM(116), SITE(722), t1566, uint32_t(2)); }); });
return undefined;
}
// function 14272
Value w133(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9513 = c.fn->held_()[0]; const double w_9516 = num(c.fn->held_()[1]); const double y02_9514 = num(c.fn->held_()[2]); const double y12_9515 = num(c.fn->held_()[3]);   
(void)({ const Value t1652 = P15_9513; ({ const Value t1653[] = {({ const Value t1654[] = {Value((-w_9516)), Value(y02_9514), Value(w_9516), Value(y12_9515)}; call(G.bx3_445, undefined, t1654, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t1652, NM(116), SITE(769), t1653, uint32_t(2)); }); });
{ double x_9517 = 0.0;
for (; (x_9517 < (w_9516 + 30.0)); (void)(x_9517 = (x_9517 + 28.0))) {
(void)({ const Value t1656 = P15_9513; ({ const Value t1657[] = {({ const Value t1658[] = {listed({Value(x_9517), Value(y02_9514)}), listed({Value((x_9517 + 14.0)), Value(y02_9514)}), listed({Value((x_9517 + 28.0)), Value(y12_9515)}), listed({Value((x_9517 + 14.0)), Value(y12_9515)})}; call(G.pp_444, undefined, t1658, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1656, NM(129), SITE(770), t1657, uint32_t(2)); }); });
} }
return undefined;
}
// function 19405
Value w173(const Call& c) { (void)c;   const Value key7_9808 = c.fn->held_()[0];  Value q2_9813 = c[0]; 
return Value(equal(get(q2_9813, NM(221), SITE(1075)), key7_9808));
}
// edges 37627
Value f377(Value w_11281, Value t_11282) { Globals& G = *now_; 
if (truthy(get(t_11282, NM(454), SITE(3497)))) {
return get(t_11282, NM(454), SITE(3498));
}
Value id_11283 = get(get(w_11281, NM(104), SITE(3499)), NM(80), SITE(3500)); Value c2_11284 = ({ const Value t5816 = w_11281; ({ const Value t5817[] = {Value((num(({ Value t5818 = get(t_11282, NM(103), SITE(3501)); add(t5818, get(t_11282, NM(101), SITE(3502))); })) / 2.0))}; invoke(t5816, NM(455), SITE(3503), t5817, uint32_t(1)); }); });
Value e_11285 = ({ const Value t5819 = element(G.EDGE_990, id_11283); truthy(t5819) ? t5819 : get(G.EDGE_990, NM(456), SITE(3504)); });
if ((equal(id_11283, TX(48)) && equal(get(c2_11284, NM(199), SITE(3505)), TX(486)))) {
(void)(e_11285 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_11283, TX(487)) && !truthy(get(get(c2_11284, NM(329), SITE(3506)), NM(256), SITE(3507))))) {
(void)(e_11285 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_11283, TX(47)) && equal(get(c2_11284, NM(199), SITE(3508)), TX(488)))) {
(void)(e_11285 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t5822 = listed({({ Value t5820 = get(t_11282, NM(103), SITE(3509)); add(t5820, element(e_11285, 0.0)); }), Value(({ Value t5821 = get(t_11282, NM(101), SITE(3510)); (num(t5821) - num(element(e_11285, 1.0))); }))}); set(t_11282, NM(454), t5822, SITE(3511)); t5822; });
}
// X 38079
Value f420(Value a2_11527, Value x_11515, Box* ox_11525, double m3_11513, Value dir_11514) { 
return add(x_11515, Value(((num(add(a2_11527, ox_11525->v)) * m3_11513) * num(dir_11514))));
}
Value w420(const Call& c) { (void)c; const Value x_11515 = c.fn->held_()[0]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_11513 = num(c.fn->held_()[2]); const Value dir_11514 = c.fn->held_()[3]; return Value(f420(c[0], x_11515, ox_11525, m3_11513, dir_11514)); }
// vines 39827
Value f500(Value K2_12239, Value q2_12240, Value T6_12241) { Globals& G = *now_; 
const Value t7438 = K2_12239; needObject(t7438); Value c2_12242 = get(t7438, NM(186), SITE(4541)); Value L5_12243 = get(t7438, NM(207), SITE(4542)); Value css12_12244 = get(t7438, NM(479), SITE(4543)); Value mixc18_12245 = get(t7438, NM(480), SITE(4544)); const Value t7439 = T6_12241; needObject(t7439); Value m3_12246 = get(t7439, NM(302), SITE(4545)); Value X_12247 = get(t7439, NM(481), SITE(4546)); Value z_12248 = get(t7439, NM(522), SITE(4547)); Value r4_12249 = get(t7439, NM(61), SITE(4548)); double doy_12250 = Jmod(num(({ Value t7440 = get(get(K2_12239, NM(515), SITE(4549)), NM(576), SITE(4550)); add(t7440, Value((num(get(get(K2_12239, NM(268), SITE(4551)), NM(174), SITE(4552))) / 24.0))); })), 365.0); Value leaf4_12251 = ({ const Value t7445 = ({ const Value t7442 = ({ const Value t7441[] = {Value(doy_12250)}; call(G.VINES_1110, undefined, t7441, uint32_t(1)); }); ({ const Value t7443[] = {Value(double(i32((num(({ const Value t7444[] = {Value(1.0)}; call(r4_12249, undefined, t7444, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t7442, undefined, t7443, uint32_t(1)); }); }); ({ const Value t7446[] = {Value(function(w501, "", 2, {}, 2))}; invoke(t7445, NM(16), SITE(4553), t7446, uint32_t(1)); }); }); double n3_12252 = (14.0 + double(i32((num(({ const Value t7447[] = {Value(2.0)}; call(r4_12249, undefined, t7447, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_12253 = ((doy_12250 < 118.0) || (doy_12250 > 322.0)); bool pick7_12254 = ((((doy_12250 > 262.0) && (doy_12250 < 296.0)) && less(get(get(K2_12239, NM(207), SITE(4554)), NM(577), SITE(4555)), Value((-0.5)), 1)) && less(get(get(K2_12239, NM(504), SITE(4556)), NM(542), SITE(4557)), Value(0.2), 0));
for (Walk t7448(listed({Value(3.0), Value(0.0)})); t7448.next();) { Value d_12257 = t7448.now();
{

(void)({ const Value t7449 = c2_12242; invoke(t7449, NM(119), SITE(4558), nullptr, uint32_t(0)); });
{ double e_12264 = 0.0;
for (; (e_12264 <= n3_12252); (e_12264 = (e_12264 + 1.0))) {
{
double a2_12265 = ((e_12264 - (n3_12252 / 2.0)) * 1.9);
(void)({ const Value t7451 = c2_12242; ({ const Value t7452[] = {f503(a2_12265, T6_12241, X_12247), Value(f502(a2_12265, T6_12241, X_12247, d_12257, m3_12246))}; invoke(t7451, NM(326), SITE(4559), t7452, uint32_t(2)); }); });
(void)({ const Value t7453 = c2_12242; ({ const Value t7454[] = {f503(a2_12265, T6_12241, X_12247), Value(({ double t7455 = f502(a2_12265, T6_12241, X_12247, d_12257, m3_12246); (t7455 - (1.9 * num(m3_12246))); }))}; invoke(t7453, NM(276), SITE(4560), t7454, uint32_t(2)); }); });
}
} }
(void)({ const Value t7458 = ({ const Value t7456 = T6_12241; ({ const Value t7457[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t7456, NM(204), SITE(4561), t7457, uint32_t(1)); }); }); set(c2_12242, NM(289), t7458, SITE(4562)); t7458; });
(void)({ const double t7459 = Jmax(0.8, (0.09 * num(m3_12246))); set(c2_12242, NM(290), Value(t7459), SITE(4563)); t7459; });
(void)({ const Value t7460 = c2_12242; invoke(t7460, NM(291), SITE(4564), nullptr, uint32_t(0)); });
(void)({ const Value t7461 = c2_12242; invoke(t7461, NM(119), SITE(4565), nullptr, uint32_t(0)); });
{ double e_12266 = 0.0;
for (; (e_12266 < (n3_12252 * 2.0)); (e_12266 = (e_12266 + 1.0))) {
{
double a2_12267 = ((((e_12266 / 2.0) - (n3_12252 / 2.0)) + 0.25) * 1.9); double u_12268 = (0.16 * (num(({ const Value t7463[] = {Value(e_12266), get(q2_12240, NM(532), SITE(4566)), d_12257}; call(G.hash_268, undefined, t7463, uint32_t(3)); })) - 0.5));
(void)({ const Value t7464 = c2_12242; ({ const Value t7465[] = {f503(a2_12267, T6_12241, X_12247), Value(f502(a2_12267, T6_12241, X_12247, d_12257, m3_12246))}; invoke(t7464, NM(326), SITE(4567), t7465, uint32_t(2)); }); });
(void)({ const Value t7466 = c2_12242; ({ const Value t7467[] = {f503((a2_12267 + (u_12268 * 2.0)), T6_12241, X_12247), Value(({ double t7468 = f502(a2_12267, T6_12241, X_12247, d_12257, m3_12246); (t7468 - (0.4 * num(m3_12246))); })), f503((a2_12267 + u_12268), T6_12241, X_12247), Value(({ double t7469 = f502(a2_12267, T6_12241, X_12247, d_12257, m3_12246); (t7469 - (0.85 * num(m3_12246))); }))}; invoke(t7466, NM(327), SITE(4568), t7467, uint32_t(4)); }); });
}
} }
(void)({ const Value t7472 = ({ const Value t7470 = T6_12241; ({ const Value t7471[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t7470, NM(204), SITE(4569), t7471, uint32_t(1)); }); }); set(c2_12242, NM(289), t7472, SITE(4570)); t7472; });
(void)({ const double t7473 = Jmax(0.7, (0.06 * num(m3_12246))); set(c2_12242, NM(290), Value(t7473), SITE(4571)); t7473; });
(void)({ const Value t7474 = c2_12242; invoke(t7474, NM(291), SITE(4572), nullptr, uint32_t(0)); });
(void)({ const Value t7475 = c2_12242; invoke(t7475, NM(119), SITE(4573), nullptr, uint32_t(0)); });
double a0_12260 = (((-n3_12252) / 2.0) * 1.9); double a1_12261 = ((n3_12252 / 2.0) * 1.9);
if (bare6_12253) {
{
{ double a2_12269 = a0_12260;
for (; (a2_12269 < a1_12261); (void)(a2_12269 = (a2_12269 + 0.63))) {
{
(void)({ const Value t7477 = c2_12242; ({ const Value t7478[] = {f503(a2_12269, T6_12241, X_12247), Value(({ double t7479 = f502(a2_12269, T6_12241, X_12247, d_12257, m3_12246); (t7479 - (0.8 * num(m3_12246))); }))}; invoke(t7477, NM(326), SITE(4574), t7478, uint32_t(2)); }); });
(void)({ const Value t7480 = c2_12242; ({ const Value t7481[] = {({ Value t7482 = f503(a2_12269, T6_12241, X_12247); add(t7482, Value((0.2 * num(m3_12246)))); }), Value(({ double t7483 = f502(a2_12269, T6_12241, X_12247, d_12257, m3_12246); (t7483 - (1.3 * num(m3_12246))); })), ({ Value t7485 = f503(a2_12269, T6_12241, X_12247); add(t7485, Value(((num(({ const Value t7484[] = {Value(double(i32((a2_12269 * 9.0)) | i32(0.0))), d_12257}; call(G.hash_268, undefined, t7484, uint32_t(2)); })) - 0.3) * num(m3_12246)))); }), Value(({ double t7486 = f502(a2_12269, T6_12241, X_12247, d_12257, m3_12246); (t7486 - (1.75 * num(m3_12246))); }))}; invoke(t7480, NM(327), SITE(4575), t7481, uint32_t(4)); }); });
}
} }
(void)({ const Value t7489 = ({ const Value t7487 = T6_12241; ({ const Value t7488[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t7487, NM(204), SITE(4576), t7488, uint32_t(1)); }); }); set(c2_12242, NM(289), t7489, SITE(4577)); t7489; });
(void)({ const double t7490 = 0.8; set(c2_12242, NM(290), Value(t7490), SITE(4578)); t7490; });
(void)({ const Value t7491 = c2_12242; invoke(t7491, NM(291), SITE(4579), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_12270 = 0.0;
for (; (e_12270 < n3_12252); (e_12270 = (e_12270 + 1.0))) {
{
double s2_12271 = ({ double t7494 = ({ double t7493 = (num(get(q2_12240, NM(532), SITE(4580))) * 40.0); (t7493 + e_12270); }); (t7494 + (num(d_12257) * 7.0)); }); double a2_12272 = ({ double t7496 = (((e_12270 - (n3_12252 / 2.0)) + 0.5) * 1.9); (t7496 + (0.3 * (num(({ const Value t7495[] = {Value(s2_12271), Value(1.0)}; call(G.hash_268, undefined, t7495, uint32_t(2)); })) - 0.5))); }); double w_12273 = (1.12 + (0.3 * num(({ const Value t7497[] = {Value(s2_12271), Value(2.0)}; call(G.hash_268, undefined, t7497, uint32_t(2)); })))); Value X0_12274 = f503(a2_12272, T6_12241, X_12247); double Y0_12275 = f502(a2_12272, T6_12241, X_12247, d_12257, m3_12246); double up6_12276 = (1.65 + (0.35 * num(({ const Value t7498[] = {Value(s2_12271), Value(3.0)}; call(G.hash_268, undefined, t7498, uint32_t(2)); })))); double lo_12277 = (0.42 + (0.2 * num(({ const Value t7499[] = {Value(s2_12271), Value(4.0)}; call(G.hash_268, undefined, t7499, uint32_t(2)); }))));
{ double v_12278 = 0.0;
for (; (v_12278 <= 11.0); (v_12278 = (v_12278 + 1.0))) {
{
double u_12279 = ({ double t7501 = (v_12278 / 11.0); (t7501 * G.TAU10_1097); }); double r5_12280 = (0.88 + (0.26 * num(({ const Value t7502[] = {Value(s2_12271), Value(Jmod(v_12278, 11.0)), Value(5.0)}; call(G.hash_268, undefined, t7502, uint32_t(3)); }))));
(void)({ const Value t7503 = c2_12242; const Value t7504 = element(t7503, (truthy(v_12278) ? TX(257) : TX(258))); ({ const Value t7505[] = {add(X0_12274, Value((((std::cos(u_12279) * w_12273) * r5_12280) * num(m3_12246)))), Value((Y0_12275 - ((((up6_12276 + lo_12277) / 2.0) + (((std::sin(u_12279) * (up6_12276 - lo_12277)) / 2.0) * r5_12280)) * num(m3_12246))))}; call(t7504, t7503, t7505, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t7516 = ({ const Value t7506[] = {({ const Value t7507[] = {({ const Value t7508 = K2_12239; ({ const Value t7509[] = {z_12248, ({ const Value t7510 = K2_12239; ({ const Value t7511[] = {({ const Value t7512 = L5_12243; ({ const Value t7513[] = {({ const Value t7514 = leaf4_12251; ({ const Value t7515[] = {Value(function(w504, "", 1, {d_12257}, 2))}; invoke(t7514, NM(16), SITE(4581), t7515, uint32_t(1)); }); })}; invoke(t7512, NM(193), SITE(4582), t7513, uint32_t(1)); }); })}; invoke(t7510, NM(512), SITE(4583), t7511, uint32_t(1)); }); })}; invoke(t7508, NM(372), SITE(4584), t7509, uint32_t(2)); }); }), get(L5_12243, NM(104), SITE(4585)), Value((0.35 * num(get(L5_12243, NM(65), SITE(4586)))))}; call(mixc18_12245, undefined, t7507, uint32_t(3)); })}; call(css12_12244, undefined, t7506, uint32_t(1)); }); set(c2_12242, NM(27), t7516, SITE(4587)); t7516; });
(void)({ const Value t7517 = c2_12242; invoke(t7517, NM(204), SITE(4588), nullptr, uint32_t(0)); });
if (!truthy(d_12257)) {
for (Walk t7518(listed({listed({G.BLACK5_1100, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t7518.next();) { const Value t7519 = listOf(t7518.now()); Value w__12282 = element(t7519, 0.0); Value k_12283 = element(t7519, 1.0);
{
(void)({ const Value t7520 = c2_12242; invoke(t7520, NM(119), SITE(4589), nullptr, uint32_t(0)); });
{ double e_12284 = 0.0;
for (; (e_12284 < (n3_12252 * 4.0)); (e_12284 = (e_12284 + 1.0))) {
{
double a2_12285 = ({ double t7523 = (((e_12284 / 4.0) - (n3_12252 / 2.0)) * 1.9); (t7523 + (0.3 * num(({ const Value t7522[] = {get(q2_12240, NM(532), SITE(4590)), Value(e_12284), Value((num(k_12283) * 90.0))}; call(G.hash_268, undefined, t7522, uint32_t(3)); })))); }); double b_12286 = ({ double t7525 = (equal(w__12282, G.BLACK5_1100) ? 0.55 : 0.95); (t7525 + (0.8 * num(({ const Value t7524[] = {get(q2_12240, NM(532), SITE(4591)), Value(e_12284), Value((8.0 + (num(k_12283) * 10.0)))}; call(G.hash_268, undefined, t7524, uint32_t(3)); })))); }); double s2_12287 = ((0.12 + (0.1 * num(({ const Value t7526[] = {Value(e_12284), get(q2_12240, NM(532), SITE(4592))}; call(G.hash_268, undefined, t7526, uint32_t(2)); })))) * num(m3_12246));
(void)({ const Value t7527 = c2_12242; ({ const Value t7528[] = {Value((num(f503(a2_12285, T6_12241, X_12247)) - s2_12287)), Value(({ double t7529 = f502(a2_12285, T6_12241, X_12247, d_12257, m3_12246); (t7529 - (b_12286 * num(m3_12246))); }))}; invoke(t7527, NM(326), SITE(4593), t7528, uint32_t(2)); }); });
(void)({ const Value t7530 = c2_12242; ({ const Value t7531[] = {f503(a2_12285, T6_12241, X_12247), Value((({ double t7532 = f502(a2_12285, T6_12241, X_12247, d_12257, m3_12246); (t7532 - (b_12286 * num(m3_12246))); }) - (s2_12287 * 1.2))), add(f503(a2_12285, T6_12241, X_12247), Value(s2_12287)), Value((({ double t7533 = f502(a2_12285, T6_12241, X_12247, d_12257, m3_12246); (t7533 - (b_12286 * num(m3_12246))); }) + (s2_12287 * 0.1)))}; invoke(t7530, NM(327), SITE(4594), t7531, uint32_t(4)); }); });
}
} }
(void)({ const Value t7540 = ({ const Value t7534[] = {({ const Value t7535[] = {({ const Value t7536 = K2_12239; ({ const Value t7537[] = {z_12248, ({ const Value t7538 = L5_12243; ({ const Value t7539[] = {leaf4_12251}; invoke(t7538, NM(193), SITE(4595), t7539, uint32_t(1)); }); })}; invoke(t7536, NM(372), SITE(4596), t7537, uint32_t(2)); }); }), w__12282, Value(0.5)}; call(mixc18_12245, undefined, t7535, uint32_t(3)); }), Value((num(k_12283) * 1.6))}; call(css12_12244, undefined, t7534, uint32_t(2)); }); set(c2_12242, NM(289), t7540, SITE(4597)); t7540; });
(void)({ const double t7541 = Jmax(0.8, (0.05 * num(m3_12246))); set(c2_12242, NM(290), Value(t7541), SITE(4598)); t7541; });
(void)({ const Value t7542 = c2_12242; invoke(t7542, NM(291), SITE(4599), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t7543 = d_12257; !truthy(t7543) ? t7543 : Value(pick7_12254); }))) {
{ double e_12288 = 0.0;
for (; (e_12288 < 3.0); (e_12288 = (e_12288 + 1.0))) {
(void)({ const Value t7545 = K2_12239; ({ const Value t7546[] = {Value(({ double t7549 = ({ double t7547 = (num(X_12247) - 8.0); (t7547 + (e_12288 * 6.5)); }); (t7549 + (num(({ const Value t7548[] = {Value((4.0 + e_12288))}; call(r4_12249, undefined, t7548, uint32_t(1)); })) * 2.0)); })), z_12248, ({ Obj* t7550 = object(4); copyInto(t7550, ({ const Value t7551 = K2_12239; ({ const Value t7552[] = {Value(({ double t7553 = (num(get(q2_12240, NM(532), SITE(4600))) * 5.0); (t7553 + e_12288); }))}; invoke(t7551, NM(578), SITE(4601), t7552, uint32_t(1)); }); })); t7550->put(NM(361), TX(509)); t7550->put(NM(370), Value((truthy(double(i32(e_12288) & i32(1.0))) ? 1.0 : (-1.0)))); t7550->put(NM(84), ((e_12288 == 1.0) ? TX(510) : ({ 0.0; undefined; }))); Value{t7550}; })}; invoke(t7545, NM(579), SITE(4602), t7546, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// line10 42491
Value f550(double u0_12618, double u1_12619, Value up6_12620, Value c2_12595, Value X_12599, double d_12602, double W9_12604, Value m3_12598, Value y_12600, double H7_12605, Value i_12592) { 
{ double e_12621 = 0.0;
for (; (e_12621 <= 26.0); (e_12621 = (e_12621 + 1.0))) {
{
double u_12622 = (u0_12618 + (((u1_12619 - u0_12618) * e_12621) / 26.0));
(void)({ const Value t8509 = c2_12595; ({ const Value t8510[] = {add(X_12599, Value((((d_12602 * W9_12604) * u_12622) * num(m3_12598)))), Value((num(y_12600) - (num(({ double t8512 = f549(u_12622, H7_12605, i_12592); add(Value(t8512), ({ const Value t8511[] = {Value(u_12622)}; call(up6_12620, undefined, t8511, uint32_t(1)); })); })) * num(m3_12598))))}; invoke(t8509, NM(276), SITE(5219), t8510, uint32_t(2)); }); });
}
} }
return undefined;
}
// off3 47496
double f609(double on14_13104, Box* x_13081, Value L5_13073, Box* psi_13082, Value turn8_13074) { Globals& G = *now_; if (missing(on14_13104)) on14_13104 = 0.0; 
Value u_13105 = ({ const Value t9427[] = {Value((num(add(x_13081->v, Value(on14_13104))) / num(L5_13073)))}; call(G.clamp4_264, undefined, t9427, uint32_t(1)); });
return ({ Value t9429 = psi_13082->v; (num(t9429) - ({ double t9428 = ((num(turn8_13074) * num(u_13105)) * num(u_13105)); (t9428 * (3.0 - (2.0 * num(u_13105)))); })); });
}
// lone3 48006
Value f682(Value out10_13498, Value put7_13499, Box* seed2_13132) { 
const Value t10201 = listOf(get(get(out10_13498, NM(329), SITE(6232)), NM(713), SITE(6233))); Value what_13500 = element(t10201, 0.0); Value z0_13501 = element(t10201, 1.0); Value z1_13502 = element(t10201, 2.0); Value gap3_13503 = element(t10201, 3.0); Value by3_13504 = element(t10201, 4.0); Value was_13506 = Value(array());
(void)({ const Value t10204 = ({ const Value t10202 = get(out10_13498, NM(637), SITE(6234)); ({ const Value t10203[] = {Value(function(w688, "", 1, {}, 2))}; invoke(t10202, NM(70), SITE(6235), t10203, uint32_t(1)); }); }); ({ const Value t10205[] = {Value(function(w689, "", 2, {by3_13504, z0_13501, z1_13502, Value(reinterpret_cast<uint64_t>(seed2_13132), 0), out10_13498, was_13506, what_13500, put7_13499}, 2))}; invoke(t10204, NM(21), SITE(6236), t10205, uint32_t(1)); }); });
{ double i_13523 = 0.0;
for (; ({ double t10207 = ((i_13523 + 1.0) * num(gap3_13503)); less(Value(t10207), get(out10_13498, NM(207), SITE(6237)), 0); }); (i_13523 = (i_13523 + 1.0))) {
{
double x_13524 = (({ double t10208 = (i_13523 + 0.15); (t10208 + (0.7 * num(f683(5.0, Value(i_13523), seed2_13132, out10_13498)))); }) * num(gap3_13503));
if (truthy(f684(Value(x_13524), 130.0, out10_13498, was_13506, what_13500))) {
(void)({ Value t10210 = add(z0_13501, Value(({ double t10209 = (num(z1_13502) - num(z0_13501)); (t10209 * num(f683(6.0, Value(i_13523), seed2_13132, out10_13498))); }))); f687(Value(x_13524), t10210, 7.0, Value(i_13523), was_13506, put7_13499, what_13500, seed2_13132, out10_13498); });
}
}
} }
return undefined;
}
// even 47624
Value f710(Value q2_13606, Box* REG_13135) { 
return ({ const Value t10354 = f693(q2_13606, TX(486), REG_13135); truthy(t10354) ? t10354 : f693(q2_13606, TX(617), REG_13135); });
}
// lanes2 48128
Value f749(Value s2_13714, Value across4_13180, Box* find2_13173, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168, Box* land2_13134, Box* REG_13135) { 
return get(f742(s2_13714, find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168, land2_13134, REG_13135), NM(740), SITE(6524));
}
Value w749(const Call& c) { (void)c; const Value across4_13180 = c.fn->held_()[0]; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13134 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f749(c[0], across4_13180, find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168, land2_13134, REG_13135)); }
// function 48147
Value w757(const Call& c) { (void)c;     Value R6_13744 = c[0]; 
return Value((truthy(get(R6_13744, NM(719), SITE(6542))) ? 1.0 : 0.0));
}
// function 48219
Value w768(const Call& c) { (void)c;     Value p_13772 = c[0]; Value q2_13773 = c[1]; 
return Value(({ Value t10579 = get(p_13772, NM(103), SITE(6567)); (num(t10579) - num(get(q2_13773, NM(103), SITE(6568)))); }));
}
// function 48585
Value w810(const Call& c) { (void)c;   const Value lo_13980 = c.fn->held_()[0];  Value p2_14009 = c[0]; 
return Value((f801(p2_14009) + 0.45));
}
// of4 49395
Value f841(Value l_14260, double e_14261, Value h4_14251, Value n3_14248, Value land2_14247) { 
return element(l_14260, double(i32(({ Value t11226 = f840(Value(e_14261), n3_14248, land2_14247); (num(t11226) * num(lengthOf(l_14260, SITE(7039)))); })) | i32(0.0)));
}
// turn8 50156
double f864(Value o_14432, Value a2_14433, Value b_14434) { 
return ({ double t11445 = ({ double t11441 = ({ Value t11439 = element(a2_14433, 0.0); (num(t11439) - num(element(o_14432, 0.0))); }); (t11441 * ({ Value t11440 = element(b_14434, 1.0); (num(t11440) - num(element(o_14432, 1.0))); })); }); (t11445 - ({ double t11444 = ({ Value t11442 = element(a2_14433, 1.0); (num(t11442) - num(element(o_14432, 1.0))); }); (t11444 * ({ Value t11443 = element(b_14434, 0.0); (num(t11443) - num(element(o_14432, 0.0))); })); })); });
}
// function 51114
Value w900(const Call& c) { (void)c;     Value x2_14810 = c[0]; 
return x2_14810;
}
// pool4 51224
Value f905(double px3_14836, double py2_14837, double rx_14838, double ry_14839, Value col_14840, double A3_14841, Value c2_14826) { Globals& G = *now_; 
if ((A3_14841 < 0.01)) {
return undefined;
}
(void)({ const Value t12340 = c2_14826; invoke(t12340, NM(35), SITE(7967), nullptr, uint32_t(0)); });
(void)({ const Value t12341 = c2_14826; ({ const Value t12342[] = {Value(px3_14836), Value(py2_14837)}; invoke(t12341, NM(187), SITE(7968), t12342, uint32_t(2)); }); });
(void)({ const Value t12343 = c2_14826; ({ const Value t12344[] = {Value(1.0), Value((ry_14839 / rx_14838))}; invoke(t12343, NM(188), SITE(7969), t12344, uint32_t(2)); }); });
Value g_14842 = ({ const Value t12345 = c2_14826; ({ const Value t12346[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_14838)}; invoke(t12345, NM(44), SITE(7970), t12346, uint32_t(6)); }); });
(void)({ const Value t12347 = g_14842; ({ const Value t12348[] = {Value(0.0), ({ const Value t12349[] = {col_14840, Value(A3_14841)}; call(G.rgba_1694, undefined, t12349, uint32_t(2)); })}; invoke(t12347, NM(45), SITE(7971), t12348, uint32_t(2)); }); });
(void)({ const Value t12350 = g_14842; ({ const Value t12351[] = {Value(0.45), ({ const Value t12352[] = {col_14840, Value((A3_14841 * 0.42))}; call(G.rgba_1694, undefined, t12352, uint32_t(2)); })}; invoke(t12350, NM(45), SITE(7972), t12351, uint32_t(2)); }); });
(void)({ const Value t12353 = g_14842; ({ const Value t12354[] = {Value(1.0), ({ const Value t12355[] = {col_14840, Value(0.0)}; call(G.rgba_1694, undefined, t12355, uint32_t(2)); })}; invoke(t12353, NM(45), SITE(7973), t12354, uint32_t(2)); }); });
(void)({ const Value t12356 = g_14842; set(c2_14826, NM(27), t12356, SITE(7974)); t12356; });
(void)({ const Value t12357 = c2_14826; ({ const Value t12358[] = {Value((-rx_14838)), Value((-rx_14838)), Value((rx_14838 * 2.0)), Value((rx_14838 * 2.0))}; invoke(t12357, NM(46), SITE(7975), t12358, uint32_t(4)); }); });
(void)({ const Value t12359 = c2_14826; invoke(t12359, NM(40), SITE(7976), nullptr, uint32_t(0)); });
return undefined;
}
// can 57969
Value w993(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value it_15498 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
return ({ double t14094 = (num(x_15496) - 0.03); f983(Value(t14094), Value((num(y_15497) - 0.03)), 0.066, 0.13, it_15498, undefined, area6_15491); });
}
// club 58113
Value w1032(const Call& c) { (void)c;   const Value K2_15480 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6];   
double a2_15540 = (less(element(get(get(K2_15480, NM(887), SITE(9242)), NM(329), SITE(9243)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t14264 = listed({listed({x_15496, y_15497}), listed({add(x_15496, Value(((a2_15540 > 0.0) ? (-0.4) : 0.3))), ((a2_15540 > 0.0) ? add(y_15497, Value(0.7)) : Value(0.03))})}); f984(t14264, 0.022, ({ const Value t14263[] = {TX(845)}; call(tint4_15488, undefined, t14263, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// wrench 58147
Value w1039(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
return ({ Value t14295 = listed({listed({Value((num(x_15496) - 0.02)), Value((num(y_15497) - 0.03))}), listed({add(x_15496, Value(0.2)), add(y_15497, Value(0.1))})}); f984(t14295, 0.045, ({ const Value t14294[] = {TX(854)}; call(tint4_15488, undefined, t14294, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
}
// function 59065
Value w1107(const Call& c) { (void)c;   const Value face7_15651 = c.fn->held_()[0]; Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15583 = c.fn->held_()[2];   
if (!truthy(face7_15651)) {
(void)({ const Value t15444 = c2_15577->v; ({ const Value t15445[] = {get(q2_15583, NM(552), SITE(9820))}; invoke(t15444, NM(291), SITE(9821), t15445, uint32_t(1)); }); });
}
return undefined;
}
// trunk3 59937
Value f1132(Value a2_15971, Value b_15972, Value c2_15937, Value bx4_15969, Value ct_15978, Value st6_15979, double by3_15976) { 
Value A3_16080 = f1124(a2_15971, Value(0.0), bx4_15969, ct_15978, st6_15979, by3_15976); Value Z7_16081 = f1124(Value((-num(a2_15971))), Value(0.0), bx4_15969, ct_15978, st6_15979, by3_15976); Value t_16082 = f1124(Value(0.0), Value((num(b_15972) * 1.32)), bx4_15969, ct_15978, st6_15979, by3_15976); Value u_16083 = f1124(Value(0.0), Value(((-num(b_15972)) * 1.32)), bx4_15969, ct_15978, st6_15979, by3_15976); Value a1_16084 = f1124(a2_15971, Value((num(b_15972) * 1.05)), bx4_15969, ct_15978, st6_15979, by3_15976); Value a22_16085 = ({ double t16800 = (-num(a2_15971)); f1124(Value(t16800), Value((num(b_15972) * 0.75)), bx4_15969, ct_15978, st6_15979, by3_15976); }); Value a3_16086 = f1124(a2_15971, Value(((-num(b_15972)) * 1.1)), bx4_15969, ct_15978, st6_15979, by3_15976); Value a4_16087 = ({ double t16801 = (-num(a2_15971)); f1124(Value(t16801), Value(((-num(b_15972)) * 0.75)), bx4_15969, ct_15978, st6_15979, by3_15976); });
(void)({ t_16082; undefined; });
(void)({ u_16083; undefined; });
(void)({ const Value t16802 = c2_15937; ({ Arr* t16803 = array(1); spread(t16803, A3_16080); const Value t16803r = invoke(t16802, NM(326), SITE(10670), t16803->a, uint32_t(t16803->n)); keep(t16803); t16803r; }); });
(void)({ const Value t16804 = c2_15937; ({ Arr* t16805 = array(4); t16805->push(element(a1_16084, 0.0)); t16805->push(element(a1_16084, 1.0)); spread(t16805, ({ double t16806 = (num(a2_15971) * 0.3); f1124(Value(t16806), Value((num(b_15972) * 1.1)), bx4_15969, ct_15978, st6_15979, by3_15976); })); spread(t16805, f1124(Value(((-num(a2_15971)) * 0.1)), b_15972, bx4_15969, ct_15978, st6_15979, by3_15976)); const Value t16805r = invoke(t16804, NM(338), SITE(10671), t16805->a, uint32_t(t16805->n)); keep(t16805); t16805r; }); });
(void)({ const Value t16807 = c2_15937; ({ Arr* t16808 = array(4); spread(t16808, ({ double t16809 = ((-num(a2_15971)) * 0.5); f1124(Value(t16809), Value((num(b_15972) * 0.9)), bx4_15969, ct_15978, st6_15979, by3_15976); })); t16808->push(element(a22_16085, 0.0)); t16808->push(element(a22_16085, 1.0)); spread(t16808, Z7_16081); const Value t16808r = invoke(t16807, NM(338), SITE(10672), t16808->a, uint32_t(t16808->n)); keep(t16808); t16808r; }); });
(void)({ const Value t16810 = c2_15937; ({ Arr* t16811 = array(4); t16811->push(element(a4_16087, 0.0)); t16811->push(element(a4_16087, 1.0)); spread(t16811, ({ double t16812 = ((-num(a2_15971)) * 0.4); f1124(Value(t16812), Value(((-num(b_15972)) * 1.05)), bx4_15969, ct_15978, st6_15979, by3_15976); })); spread(t16811, ({ double t16813 = (num(a2_15971) * 0.1); f1124(Value(t16813), Value((-num(b_15972))), bx4_15969, ct_15978, st6_15979, by3_15976); })); const Value t16811r = invoke(t16810, NM(338), SITE(10673), t16811->a, uint32_t(t16811->n)); keep(t16811); t16811r; }); });
(void)({ const Value t16814 = c2_15937; ({ Arr* t16815 = array(4); spread(t16815, ({ double t16816 = (num(a2_15971) * 0.55); f1124(Value(t16816), Value((-num(b_15972))), bx4_15969, ct_15978, st6_15979, by3_15976); })); t16815->push(element(a3_16086, 0.0)); t16815->push(element(a3_16086, 1.0)); spread(t16815, A3_16080); const Value t16815r = invoke(t16814, NM(338), SITE(10674), t16815->a, uint32_t(t16815->n)); keep(t16815); t16815r; }); });
(void)({ const Value t16817 = c2_15937; invoke(t16817, NM(277), SITE(10675), nullptr, uint32_t(0)); });
return undefined;
}
// face3 60587
Value f1150(Value c2_16237, Value K2_16238, Value q2_16239, Value skin4_16240, Value base11_16241) { Globals& G = *now_; 
double e_16242 = (truthy(get(q2_16239, NM(1017), SITE(10903))) ? 0.024 : 0.032);
(void)({ const Value t17222 = c2_16237; invoke(t17222, NM(119), SITE(10904), nullptr, uint32_t(0)); });
for (Walk t17223(listed({Value((-1.0)), Value(1.0)})); t17223.next();) { Value s2_16243 = t17223.now();
{
(void)({ const Value t17224 = c2_16237; ({ const Value t17225[] = {Value(((num(s2_16243) * (truthy(get(q2_16239, NM(1017), SITE(10905))) ? 0.078 : 0.082)) + e_16242)), Value(0.085)}; invoke(t17224, NM(326), SITE(10906), t17225, uint32_t(2)); }); });
(void)({ const Value t17226 = c2_16237; ({ const Value t17227[] = {Value((num(s2_16243) * (truthy(get(q2_16239, NM(1017), SITE(10907))) ? 0.078 : 0.082))), Value(0.085), Value((e_16242 * 0.8)), Value(e_16242), Value(0.0), Value(0.0), Value(G.TAU18_1960)}; invoke(t17226, NM(324), SITE(10908), t17227, uint32_t(7)); }); });
}
}
(void)({ const Value t17228 = K2_16238; invoke(t17228, NM(48), SITE(10909), nullptr, uint32_t(0)); });
(void)({ const Value t17229 = K2_16238; ({ const Value t17230[] = {(truthy(get(q2_16239, NM(1017), SITE(10910))) ? ({ const Value t17231[] = {base11_16241, TX(1039), Value(0.25)}; call(G.blend3_1923, undefined, t17231, uint32_t(3)); }) : ({ const Value t17232[] = {skin4_16240, base11_16241, Value(0.25)}; call(G.blend3_1923, undefined, t17232, uint32_t(3)); }))}; invoke(t17229, NM(204), SITE(10911), t17230, uint32_t(1)); }); });
if (truthy(get(q2_16239, NM(1017), SITE(10912)))) {
{
(void)({ const Value t17233 = c2_16237; invoke(t17233, NM(119), SITE(10913), nullptr, uint32_t(0)); });
double n3_16244 = 22.0;
{ double i_16245 = 0.0;
for (; (i_16245 <= n3_16244); (i_16245 = (i_16245 + 1.0))) {
{
double a2_16246 = ({ double t17235 = (i_16245 / n3_16244); (t17235 * G.TAU18_1960); }); double k_16247 = (truthy(double(i32(i_16245) & i32(1.0))) ? 1.1 : 0.97); double low9_16248 = (less(({ const Value t17236[] = {Value(a2_16246)}; call(G.sin5_1961, undefined, t17236, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t17237 = c2_16237; const Value t17238 = element(t17237, (truthy(i_16245) ? TX(257) : TX(258))); ({ const Value t17239[] = {Value(((num(({ const Value t17240[] = {Value(a2_16246)}; call(G.cos4_1962, undefined, t17240, uint32_t(1)); })) * 0.096) * k_16247)), Value((0.072 + (((num(({ const Value t17241[] = {Value(a2_16246)}; call(G.sin5_1961, undefined, t17241, uint32_t(1)); })) * 0.1) * k_16247) * low9_16248)))}; call(t17238, t17237, t17239, uint32_t(2)); }); });
}
} }
(void)({ const Value t17242 = c2_16237; invoke(t17242, NM(277), SITE(10914), nullptr, uint32_t(0)); });
(void)({ const Value t17243 = K2_16238; invoke(t17243, NM(48), SITE(10915), nullptr, uint32_t(0)); });
(void)({ const Value t17244 = K2_16238; ({ const Value t17245[] = {({ const Value t17246[] = {base11_16241, TX(1038), Value(0.2)}; call(G.blend3_1923, undefined, t17246, uint32_t(3)); })}; invoke(t17244, NM(204), SITE(10916), t17245, uint32_t(1)); }); });
}
}
(void)({ const Value t17247 = c2_16237; invoke(t17247, NM(119), SITE(10917), nullptr, uint32_t(0)); });
(void)({ const Value t17248 = c2_16237; ({ const Value t17249[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_1960)}; invoke(t17248, NM(324), SITE(10918), t17249, uint32_t(7)); }); });
if (!truthy(get(q2_16239, NM(1017), SITE(10919)))) {
(void)({ const Value t17250 = K2_16238; invoke(t17250, NM(48), SITE(10920), nullptr, uint32_t(0)); });
}
(void)({ const Value t17251 = K2_16238; ({ const Value t17252[] = {base11_16241}; invoke(t17251, NM(204), SITE(10921), t17252, uint32_t(1)); }); });
(void)({ const Value t17253 = c2_16237; invoke(t17253, NM(119), SITE(10922), nullptr, uint32_t(0)); });
(void)({ const Value t17254[] = {c2_16237, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace3_1970, undefined, t17254, uint32_t(2)); });
(void)({ const Value t17255 = K2_16238; ({ const Value t17256[] = {skin4_16240}; invoke(t17255, NM(204), SITE(10923), t17256, uint32_t(1)); }); });
(void)({ const Value t17257 = c2_16237; invoke(t17257, NM(119), SITE(10924), nullptr, uint32_t(0)); });
(void)({ const Value t17258 = c2_16237; ({ const Value t17259[] = {Value((-0.05)), Value(0.12)}; invoke(t17258, NM(326), SITE(10925), t17259, uint32_t(2)); }); });
(void)({ const Value t17260 = c2_16237; ({ const Value t17261[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t17260, NM(327), SITE(10926), t17261, uint32_t(4)); }); });
(void)({ const Value t17262 = c2_16237; ({ const Value t17263[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t17262, NM(327), SITE(10927), t17263, uint32_t(4)); }); });
(void)({ const Value t17264 = K2_16238; ({ const Value t17265[] = {({ const Value t17266[] = {base11_16241, TX(903), Value(0.5)}; call(G.blend3_1923, undefined, t17266, uint32_t(3)); }), Value(0.011)}; invoke(t17264, NM(451), SITE(10928), t17265, uint32_t(2)); }); });
for (Walk t17267(listed({Value((-1.0)), Value(1.0)})); t17267.next();) { Value s2_16249 = t17267.now();
(void)({ const Value t17268 = K2_16238; ({ const Value t17269[] = {Value((num(s2_16249) * 0.027)), Value(0.096), Value(0.0105), TX(1028)}; invoke(t17268, NM(287), SITE(10929), t17269, uint32_t(4)); }); });
}
if (truthy(get(K2_16238, NM(450), SITE(10930)))) {
{
(void)({ const Value t17270 = c2_16237; invoke(t17270, NM(119), SITE(10931), nullptr, uint32_t(0)); });
(void)({ const Value t17271 = c2_16237; ({ const Value t17272[] = {Value((-0.008)), Value(0.05)}; invoke(t17271, NM(326), SITE(10932), t17272, uint32_t(2)); }); });
(void)({ const Value t17273 = c2_16237; ({ const Value t17274[] = {Value((-0.004)), Value(0.044)}; invoke(t17273, NM(276), SITE(10933), t17274, uint32_t(2)); }); });
(void)({ const Value t17275 = c2_16237; ({ const Value t17276[] = {Value(0.008), Value(0.05)}; invoke(t17275, NM(326), SITE(10934), t17276, uint32_t(2)); }); });
(void)({ const Value t17277 = c2_16237; ({ const Value t17278[] = {Value(0.004), Value(0.044)}; invoke(t17277, NM(276), SITE(10935), t17278, uint32_t(2)); }); });
(void)({ const Value t17279 = K2_16238; ({ const Value t17280[] = {TX(1029), Value(0.006)}; invoke(t17279, NM(451), SITE(10936), t17280, uint32_t(2)); }); });
(void)({ const Value t17281 = c2_16237; invoke(t17281, NM(119), SITE(10937), nullptr, uint32_t(0)); });
(void)({ const Value t17282 = c2_16237; ({ const Value t17283[] = {Value((-0.024)), Value(0.024)}; invoke(t17282, NM(326), SITE(10938), t17283, uint32_t(2)); }); });
(void)({ const Value t17284 = c2_16237; ({ const Value t17285[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t17284, NM(327), SITE(10939), t17285, uint32_t(4)); }); });
(void)({ const Value t17286 = K2_16238; ({ const Value t17287[] = {TX(1030), Value(0.0055)}; invoke(t17286, NM(451), SITE(10940), t17287, uint32_t(2)); }); });
}
}
return undefined;
}
// leg3 61117
Value f1167(double i_16415, bool far8_16416, Value q2_16404, Value o_16403, Value c2_16398, Box* m3_16402, bool step5_16406, bool big4_16407) { 
const Value t17971 = listOf(element(get(q2_16404, NM(258), SITE(11371)), i_16415)); Value X_16417 = element(t17971, 0.0); Value H7_16418 = element(t17971, 1.0); Value T6_16419 = element(t17971, 2.0);
if (truthy(get(o_16403, NM(1004), SITE(11372)))) {
return undefined;
}
if (truthy(({ const Value t17972 = get(o_16403, NM(1002), SITE(11373)); !truthy(t17972) ? t17972 : Value((i_16415 < 2.0)); }))) {
{
(void)(H7_16418 = Value(({ Value t17973 = H7_16418; (num(t17973) * (1.0 - (0.42 * num(get(o_16403, NM(1002), SITE(11374)))))); })));
(void)(X_16417 = add(X_16417, Value(0.05)));
}
}
if (truthy(({ const Value t17974 = get(o_16403, NM(893), SITE(11375)); !truthy(t17974) ? t17974 : Value((i_16415 == 1.0)); }))) {
{
(void)({ const Value t17975 = c2_16398; invoke(t17975, NM(119), SITE(11376), nullptr, uint32_t(0)); });
(void)({ const Value t17976 = c2_16398; ({ const Value t17977[] = {X_16417, H7_16418}; invoke(t17976, NM(326), SITE(11377), t17977, uint32_t(2)); }); });
(void)({ const Value t17978 = c2_16398; ({ const Value t17979[] = {Value(({ Value t17980 = X_16417; (num(t17980) - (0.3 * num(H7_16418))); })), Value((num(H7_16418) * 1.08))}; invoke(t17978, NM(276), SITE(11378), t17979, uint32_t(2)); }); });
(void)({ const Value t17981 = c2_16398; ({ const Value t17982[] = {Value(({ Value t17983 = X_16417; (num(t17983) - (0.72 * num(H7_16418))); })), Value((num(H7_16418) * 0.72))}; invoke(t17981, NM(276), SITE(11379), t17982, uint32_t(2)); }); });
(void)({ const Value t17984 = get(o_16403, NM(204), SITE(11380)); set(c2_16398, NM(289), t17984, SITE(11381)); t17984; });
(void)({ const double t17985 = Jmax(num(T6_16419), (1.1 / num(m3_16402->v))); set(c2_16398, NM(290), Value(t17985), SITE(11382)); t17985; });
(void)({ const Value t17986 = c2_16398; invoke(t17986, NM(291), SITE(11383), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_16420 = (step5_16406 ? ({ Value t17987 = get(o_16403, NM(784), SITE(11384)); add(t17987, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_16415) & i32(3.0)))); }) : Value(0.0)); double sw_16421 = (step5_16406 ? ((std::sin(num(a2_16420)) * num(H7_16418)) * 0.3) : 0.0); double up6_16422 = (step5_16406 ? ((Jmax(0.0, std::cos(num(a2_16420))) * num(H7_16418)) * 0.12) : 0.0); Value kx2_16423 = ({ Value t17989 = add(X_16417, Value((sw_16421 * 0.45))); add(t17989, Value(({ double t17988 = (((i_16415 < 2.0) && less(lengthOf(get(q2_16404, NM(258), SITE(11385)), SITE(11386)), Value(2.0), 1)) ? (-0.05) : 0.02); (t17988 * num(H7_16418)); }))); });
(void)({ const Value t17990 = c2_16398; invoke(t17990, NM(119), SITE(11387), nullptr, uint32_t(0)); });
(void)({ const Value t17991 = c2_16398; ({ const Value t17992[] = {X_16417, H7_16418}; invoke(t17991, NM(326), SITE(11388), t17992, uint32_t(2)); }); });
(void)({ const Value t17993 = c2_16398; ({ const Value t17994[] = {kx2_16423, Value(((num(H7_16418) * 0.5) + up6_16422))}; invoke(t17993, NM(276), SITE(11389), t17994, uint32_t(2)); }); });
(void)({ const Value t17995 = c2_16398; ({ const Value t17996[] = {add(X_16417, Value(sw_16421)), Value((up6_16422 + 0.01))}; invoke(t17995, NM(276), SITE(11390), t17996, uint32_t(2)); }); });
(void)({ const Value t17998 = (far8_16416 ? ({ const Value t17997 = get(o_16403, NM(239), SITE(11391)); truthy(t17997) ? t17997 : get(o_16403, NM(204), SITE(11392)); }) : get(o_16403, NM(204), SITE(11393))); set(c2_16398, NM(289), t17998, SITE(11394)); t17998; });
(void)({ const double t17999 = Jmax(num(T6_16419), (1.1 / num(m3_16402->v))); set(c2_16398, NM(290), Value(t17999), SITE(11395)); t17999; });
(void)({ const Value t18000 = c2_16398; invoke(t18000, NM(291), SITE(11396), nullptr, uint32_t(0)); });
if (truthy(({ const Value t18001 = get(o_16403, NM(891), SITE(11397)); !truthy(t18001) ? t18001 : Value(big4_16407); }))) {
{
(void)({ const Value t18002 = c2_16398; invoke(t18002, NM(119), SITE(11398), nullptr, uint32_t(0)); });
(void)({ const Value t18003 = c2_16398; ({ const Value t18004[] = {add(X_16417, Value(sw_16421)), Value((up6_16422 + 0.012))}; invoke(t18003, NM(326), SITE(11399), t18004, uint32_t(2)); }); });
(void)({ const Value t18005 = c2_16398; ({ const Value t18006[] = {add(X_16417, Value(sw_16421)), Value((up6_16422 + (0.16 * num(H7_16418))))}; invoke(t18005, NM(276), SITE(11400), t18006, uint32_t(2)); }); });
(void)({ const Value t18007 = get(get(o_16403, NM(891), SITE(11401)), NM(408), SITE(11402)); set(c2_16398, NM(289), t18007, SITE(11403)); t18007; });
(void)({ const double t18008 = (Jmax(num(T6_16419), (1.1 / num(m3_16402->v))) * 1.25); set(c2_16398, NM(290), Value(t18008), SITE(11404)); t18008; });
(void)({ const Value t18009 = c2_16398; invoke(t18009, NM(291), SITE(11405), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64456
static Sleeper g1403(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17594 = c[0]; 
Value o_17595 = ({ const Value t21171 = S44_17594; ({ const Value t21172[] = {TX(1209), TX(13)}; invoke(t21171, NM(1138), SITE(13373), t21172, uint32_t(2)); }); }); Value h4_17596 = ({ const Value t21173 = S44_17594; ({ const Value t21174[] = {TX(1434), o_17595, made(SHAPE(286), {({ const Value t21175 = S44_17594; ({ const Value t21176[] = {TX(1435), TX(1436), TX(1437)}; invoke(t21175, NM(1137), SITE(13374), t21176, uint32_t(3)); }); }), TX(1438)})}; invoke(t21173, NM(1139), SITE(13375), t21174, uint32_t(3)); }); });
(void)({ const double t21177 = (-1.6); set(h4_17596, NM(1154), Value(t21177), SITE(13376)); t21177; });
(void)(co_await Each{({ const Value t21178 = o_17595; ({ const Value t21179[] = {add(get(S44_17594, NM(7), SITE(13377)), Value(1.8)), get(S44_17594, NM(522), SITE(13378)), made(SHAPE(271), {Value(1.0)})}; invoke(t21178, NM(1136), SITE(13379), t21179, uint32_t(3)); }); })});
(void)({ const double t21180 = (-1.0); set(o_17595, NM(370), Value(t21180), SITE(13380)); t21180; });
Value b_17597 = ({ const Value t21181 = S44_17594; ({ const Value t21182[] = {TX(1439), add(get(S44_17594, NM(7), SITE(13381)), Value(0.9)), Value((num(get(S44_17594, NM(522), SITE(13382))) - 0.05))}; invoke(t21181, NM(411), SITE(13383), t21182, uint32_t(3)); }); });
(void)({ const Value t21183 = S44_17594; ({ const Value t21184[] = {TX(1440), Value((-22.0)), b_17597}; invoke(t21183, NM(1122), SITE(13384), t21184, uint32_t(3)); }); });
(void)({ const bool t21185 = true; set(h4_17596, NM(1141), Value(t21185), SITE(13385)); t21185; });
(void)(co_await Each{({ const Value t21186 = h4_17596; ({ const Value t21187[] = {Value((num(get(S44_17594, NM(7), SITE(13386))) - 0.35)), Value((num(get(S44_17594, NM(522), SITE(13387))) - 0.08)), made(SHAPE(271), {Value(0.7)})}; invoke(t21186, NM(1136), SITE(13388), t21187, uint32_t(3)); }); })});
(void)({ const double t21188 = 1.0; set(h4_17596, NM(370), Value(t21188), SITE(13389)); t21188; });
(void)({ const double t21189 = 1.0; set(h4_17596, NM(1001), Value(t21189), SITE(13390)); t21189; });
(void)(co_await Each{({ const Value t21190 = o_17595; ({ const Value t21191[] = {TX(1212), ({ const Value t21192 = S44_17594; ({ const Value t21193[] = {Value(8.0), Value(14.0)}; invoke(t21192, NM(126), SITE(13391), t21193, uint32_t(2)); }); })}; invoke(t21190, NM(1140), SITE(13392), t21191, uint32_t(2)); }); })});
if (truthy(({ const Value t21194 = S44_17594; ({ const Value t21195[] = {Value(0.6)}; invoke(t21194, NM(124), SITE(13393), t21195, uint32_t(1)); }); }))) {
(void)({ const Value t21196 = S44_17594; ({ const Value t21197[] = {TX(1434), Value((-14.0)), h4_17596}; invoke(t21196, NM(1122), SITE(13394), t21197, uint32_t(3)); }); });
}
(void)({ const double t21198 = 0.0; set(h4_17596, NM(1001), Value(t21198), SITE(13395)); t21198; });
if (truthy(({ const Value t21199 = S44_17594; ({ const Value t21200[] = {Value(0.5)}; invoke(t21199, NM(124), SITE(13396), t21200, uint32_t(1)); }); }))) {
{
Value p_17598 = ({ const Value t21201 = S44_17594; ({ const Value t21202[] = {TX(42), Value((num(get(h4_17596, NM(7), SITE(13397))) - 1.0)), get(S44_17594, NM(522), SITE(13398)), Value(160.0), made(SHAPE(287), {Value(2.2)})}; invoke(t21201, NM(1149), SITE(13399), t21202, uint32_t(5)); }); });
(void)({ p_17598; undefined; });
(void)({ const Value t21203 = S44_17594; ({ const Value t21204[] = {TX(1441), Value((-26.0)), h4_17596}; invoke(t21203, NM(1122), SITE(13400), t21204, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21205 = o_17595; ({ const Value t21206[] = {TX(1240), Value(2.0)}; invoke(t21205, NM(1140), SITE(13401), t21206, uint32_t(2)); }); })});
}
}
(void)({ const bool t21207 = true; set(b_17597, NM(1144), Value(t21207), SITE(13402)); t21207; });
(void)({ const bool t21208 = false; set(h4_17596, NM(1141), Value(t21208), SITE(13403)); t21208; });
(void)(co_await Each{({ const Value t21209 = o_17595; ({ const Value t21210[] = {Value(1.0), made(SHAPE(271), {Value(1.0)})}; invoke(t21209, NM(143), SITE(13404), t21210, uint32_t(2)); }); })});
co_return undefined;
}
Value w1403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64812
static Sleeper g1456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17705 = c[0]; 
Value a2_17706 = ({ const Value t21904 = S44_17705; ({ const Value t21905[] = {TX(1122), TX(13)}; invoke(t21904, NM(1138), SITE(13893), t21905, uint32_t(2)); }); }); Value T6_17707 = ({ const Value t21906 = S44_17705; ({ const Value t21907[] = {listed({TX(1485)}), listed({TX(1486)}), listed({TX(1487)})}; invoke(t21906, NM(1137), SITE(13894), t21907, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21908 = a2_17706; ({ const Value t21909[] = {get(S44_17705, NM(7), SITE(13895)), get(S44_17705, NM(522), SITE(13896))}; invoke(t21908, NM(1136), SITE(13897), t21909, uint32_t(2)); }); })});
Value c2_17708 = ({ const Value t21910 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21911[] = {Value(function(w1457, "", 1, {S44_17705}, 2))}; invoke(t21910, NM(16), SITE(13898), t21911, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21912 = a2_17706; ({ const Value t21913[] = {TX(117), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t21912, NM(1140), SITE(13899), t21913, uint32_t(3)); }); })});
(void)({ const Value t21914 = S44_17705; ({ const Value t21915[] = {TX(1488), Value((-14.0)), element(c2_17708, 1.0)}; invoke(t21914, NM(1122), SITE(13900), t21915, uint32_t(3)); }); });
Value l_17709 = ({ const Value t21916 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21917[] = {Value(function(w1458, "", 1, {S44_17705, T6_17707}, 2))}; invoke(t21916, NM(16), SITE(13901), t21917, uint32_t(1)); }); });
(void)({ const double t21918 = 1.0; set(element(c2_17708, 2.0), NM(1160), Value(t21918), SITE(13902)); t21918; });
(void)({ const double t21919 = 0.0; set(element(c2_17708, 2.0), NM(145), Value(t21919), SITE(13903)); t21919; });
(void)({ const Value t21920 = element(c2_17708, 2.0); const Value t21922 = get(t21920, NM(7), SITE(13904)); const Value t21923 = add(t21922, Value(0.9)); set(t21920, NM(7), t21923, SITE(13905)); t21923; });
(void)(co_await Each{({ const Value t21924 = S44_17705; ({ Arr* t21925 = array(2); t21925->push(({ const Value t21926 = a2_17706; ({ const Value t21927[] = {TX(1385), Value(1.4)}; invoke(t21926, NM(1140), SITE(13906), t21927, uint32_t(2)); }); })); spread(t21925, ({ const Value t21928 = l_17709; ({ const Value t21929[] = {Value(function(w1459, "", 2, {S44_17705}, 2))}; invoke(t21928, NM(16), SITE(13907), t21929, uint32_t(1)); }); })); const Value t21925r = invoke(t21924, NM(292), SITE(13908), t21925->a, uint32_t(t21925->n)); keep(t21925); t21925r; }); })});
for (Walk t21930(l_17709); t21930.next();) { Value h4_17714 = t21930.now();
{
(void)(co_await Each{({ const Value t21931 = a2_17706; ({ const Value t21932[] = {Value((num(get(h4_17714, NM(7), SITE(13909))) - 0.4)), get(S44_17705, NM(522), SITE(13910)), made(SHAPE(282), {Value(true)})}; invoke(t21931, NM(1136), SITE(13911), t21932, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21933 = a2_17706; ({ const Value t21934[] = {TX(117), Value(0.8)}; invoke(t21933, NM(1140), SITE(13912), t21934, uint32_t(2)); }); })});
if (truthy(({ const Value t21935 = S44_17705; ({ const Value t21936[] = {Value(0.6)}; invoke(t21935, NM(124), SITE(13913), t21936, uint32_t(1)); }); }))) {
{
(void)({ const Value t21937 = S44_17705; ({ const Value t21938[] = {TX(1488), Value((-16.0)), h4_17714}; invoke(t21937, NM(1122), SITE(13914), t21938, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21939 = h4_17714; ({ const Value t21940[] = {({ Value t21943 = get(h4_17714, NM(7), SITE(13915)); add(t21943, ({ const Value t21941 = S44_17705; ({ const Value t21942[] = {Value((-2.0)), Value(2.0)}; invoke(t21941, NM(126), SITE(13916), t21942, uint32_t(2)); }); })); }), get(h4_17714, NM(522), SITE(13917)), made(SHAPE(271), {Value(3.0)})}; invoke(t21939, NM(1136), SITE(13918), t21940, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21944 = a2_17706; ({ const Value t21945[] = {get(h4_17714, NM(7), SITE(13919)), get(S44_17705, NM(522), SITE(13920)), made(SHAPE(282), {Value(true)})}; invoke(t21944, NM(1136), SITE(13921), t21945, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21946 = a2_17706; ({ const Value t21947[] = {TX(1489), Value(0.8)}; invoke(t21946, NM(1140), SITE(13922), t21947, uint32_t(2)); }); })});
}
}
(void)({ const bool t21948 = true; set(h4_17714, NM(1144), Value(t21948), SITE(13923)); t21948; });
}
}
(void)(co_await Each{({ const Value t21949 = a2_17706; ({ const Value t21950[] = {get(S44_17705, NM(7), SITE(13924)), get(S44_17705, NM(522), SITE(13925))}; invoke(t21949, NM(1136), SITE(13926), t21950, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21951 = a2_17706; ({ const Value t21952[] = {TX(1132), Value(3.0)}; invoke(t21951, NM(1140), SITE(13927), t21952, uint32_t(2)); }); })});
(void)({ const Value t21953 = c2_17708; ({ const Value t21954[] = {Value(function(w1460, "", 1, {}, 2))}; invoke(t21953, NM(21), SITE(13928), t21954, uint32_t(1)); }); });
(void)({ const Value t21955 = TX(1387); set(a2_17706, NM(84), t21955, SITE(13929)); t21955; });
(void)({ const Value t21957 = ({ const Value t21956 = TX(1388); set(a2_17706, NM(698), t21956, SITE(13930)); t21956; }); set(a2_17706, NM(361), t21957, SITE(13931)); t21957; });
(void)(co_await Each{({ const Value t21958 = a2_17706; ({ const Value t21959[] = {Value((-1.0)), made(SHAPE(278), {Value(true)})}; invoke(t21958, NM(143), SITE(13932), t21959, uint32_t(2)); }); })});
co_return undefined;
}
Value w1456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64818
Value w1458(const Call& c) { (void)c;   const Value S44_17705 = c.fn->held_()[0]; const Value T6_17707 = c.fn->held_()[1];  Value i_17711 = c[0]; 
return ({ const Value t21963 = S44_17705; ({ const Value t21964[] = {element(T6_17707, 0.0), null, made(SHAPE(288), {({ Value t21965 = add(get(S44_17705, NM(7), SITE(13936)), Value(1.2)); add(t21965, Value((num(i_17711) * 0.3))); }), Value((num(get(S44_17705, NM(522), SITE(13937))) - 0.06))})}; invoke(t21963, NM(1139), SITE(13938), t21964, uint32_t(3)); }); });
}
// function 65794
static Sleeper g1610(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18020 = c.fn->held_()[0]; const Value i_18045 = c.fn->held_()[1]; const Value a2_18044 = c.fn->held_()[2]; const Value D11_18022 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24241 = S44_18020; ({ const Value t24242[] = {Value((num(i_18045) * 0.5))}; invoke(t24241, NM(1079), SITE(15457), t24242, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24243 = a2_18044; ({ const Value t24244[] = {Value((num(D11_18022) - (num(i_18045) * 0.6))), get(G.Z_2173, NM(784), SITE(15458)), made(SHAPE(282), {Value(true)})}; invoke(t24243, NM(1136), SITE(15459), t24244, uint32_t(3)); }); })});
co_return undefined;
}
Value w1610(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1610(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66517
Value w1684(const Call& c) { (void)c;     Value a2_18205 = c[0]; 
return ({ const Value t25641 = a2_18205; ({ const Value t25642[] = {TX(117), Value(3.0)}; invoke(t25641, NM(1140), SITE(16447), t25642, uint32_t(2)); }); });
}
// function 66814
Value w1712(const Call& c) { (void)c;   const Value S44_18286 = c.fn->held_()[0];  Value __18288 = c[0]; Value i_18289 = c[1]; 
return ({ const Value t26123 = S44_18286; ({ const Value t26124[] = {({ const Value t26125 = S44_18286; ({ const Value t26126[] = {TX(1122), TX(1345), TX(53), TX(1168)}; invoke(t26125, NM(1137), SITE(16726), t26126, uint32_t(4)); }); }), TX(13)}; invoke(t26123, NM(1138), SITE(16727), t26124, uint32_t(2)); }); });
}
// bought 67906
static Sleeper g1832(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18661 = c[0]; Value a2_18662 = c[1]; Value car3_18663 = c[2]; 
Value k_18664 = ({ const Value t28395 = S44_18661; ({ const Value t28396[] = {TX(1077), TX(1741), TX(783), TX(1569), TX(633), TX(305), TX(1077), TX(1142), TX(1742)}; invoke(t28395, NM(1137), SITE(18204), t28396, uint32_t(9)); }); });
if (equal(k_18664, TX(1741))) {
{
const Value t28398 = listOf(({ const Value t28397[] = {S44_18661}; call(G.snack_2181, undefined, t28397, uint32_t(1)); })); Value has10_18665 = element(t28398, 0.0); Value pose4_18666 = element(t28398, 1.0);
(void)({ const Value t28399 = has10_18665; set(a2_18662, NM(84), t28399, SITE(18205)); t28399; });
(void)({ const Value t28402 = ({ const Value t28400 = S44_18661; ({ const Value t28401[] = {TX(812), TX(890), TX(1302), TX(868)}; invoke(t28400, NM(1137), SITE(18206), t28401, uint32_t(4)); }); }); set(a2_18662, NM(792), t28402, SITE(18207)); t28402; });
if (truthy(({ const Value t28403 = S44_18661; ({ const Value t28404[] = {Value(0.6)}; invoke(t28403, NM(124), SITE(18208), t28404, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28405 = a2_18662; ({ const Value t28406[] = {pose4_18666, ({ const Value t28407 = S44_18661; ({ const Value t28408[] = {Value(5.0), Value(14.0)}; invoke(t28407, NM(126), SITE(18209), t28408, uint32_t(2)); }); })}; invoke(t28405, NM(1140), SITE(18210), t28406, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_18664, TX(1077))) {
{
(void)({ const Value t28409 = TX(1077); set(a2_18662, NM(84), t28409, SITE(18211)); t28409; });
(void)(co_await Each{({ const Value t28410 = a2_18662; ({ const Value t28411[] = {TX(1124), ({ const Value t28412 = S44_18661; ({ const Value t28413[] = {Value(4.0), Value(12.0)}; invoke(t28412, NM(126), SITE(18212), t28413, uint32_t(2)); }); })}; invoke(t28410, NM(1140), SITE(18213), t28411, uint32_t(2)); }); })});
if (truthy(({ const Value t28414 = S44_18661; ({ const Value t28415[] = {Value(0.12)}; invoke(t28414, NM(124), SITE(18214), t28415, uint32_t(1)); }); }))) {
{
(void)({ const Value t28416 = S44_18661; ({ const Value t28417[] = {TX(1443), Value((-24.0)), a2_18662}; invoke(t28416, NM(1122), SITE(18215), t28417, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28418 = a2_18662; ({ const Value t28419[] = {TX(1136), Value(2.4)}; invoke(t28418, NM(1140), SITE(18216), t28419, uint32_t(2)); }); })});
(void)({ const Value t28420 = S44_18661; ({ const Value t28421[] = {TX(1452), add(get(a2_18662, NM(7), SITE(18217)), Value(0.2)), get(a2_18662, NM(522), SITE(18218)), Value(60.0), made(SHAPE(287), {Value(0.2)})}; invoke(t28420, NM(1149), SITE(18219), t28421, uint32_t(5)); }); });
(void)({ const Value t28422 = ({ 0.0; undefined; }); set(a2_18662, NM(84), t28422, SITE(18220)); t28422; });
}
}
}
} else {
if (equal(k_18664, TX(783))) {
(void)({ const double t28423 = 1.0; set(a2_18662, NM(788), Value(t28423), SITE(18221)); t28423; });
} else {
if (equal(k_18664, TX(1569))) {
{
(void)({ const Value t28424 = TX(1569); set(a2_18662, NM(84), t28424, SITE(18222)); t28424; });
}
} else {
if (equal(k_18664, TX(633))) {
(void)({ const Value t28425 = TX(1262); set(a2_18662, NM(84), t28425, SITE(18223)); t28425; });
} else {
if (equal(k_18664, TX(1142))) {
{
(void)({ const Value t28426 = TX(1142); set(a2_18662, NM(84), t28426, SITE(18224)); t28426; });
(void)(co_await Each{({ const Value t28427 = a2_18662; ({ const Value t28428[] = {TX(1384), ({ const Value t28429 = S44_18661; ({ const Value t28430[] = {Value(3.0), Value(7.0)}; invoke(t28429, NM(126), SITE(18225), t28430, uint32_t(2)); }); })}; invoke(t28427, NM(1140), SITE(18226), t28428, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t28433 = equal(k_18664, TX(1742)); !t28433 ? Value(t28433) : ({ const Value t28431 = S44_18661; ({ const Value t28432[] = {Value(0.4)}; invoke(t28431, NM(124), SITE(18227), t28432, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t28434 = TX(1742); set(a2_18662, NM(84), t28434, SITE(18228)); t28434; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t28435 = a2_18662; ({ const Value t28436[] = {add(get(car3_18663, NM(7), SITE(18229)), Value(0.3)), get(car3_18663, NM(271), SITE(18230)), made(SHAPE(278), {Value(false)})}; invoke(t28435, NM(1136), SITE(18231), t28436, uint32_t(3)); }); })});
(void)({ const Value t28437 = ({ 0.0; undefined; }); set(a2_18662, NM(84), t28437, SITE(18232)); t28437; });
(void)({ const double t28438 = 0.0; set(a2_18662, NM(788), Value(t28438), SITE(18233)); t28438; });
co_return undefined;
}
Value w1832(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1832(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69164
Value w1851(const Call& c) { (void)c;   const Value S44_18746 = c.fn->held_()[0];  Value a2_18753 = c[0]; Value i_18754 = c[1]; 
return listed({a2_18753, ({ Value t28973 = ({ Value t28972 = add(get(S44_18746, NM(7), SITE(18565)), Value(0.4)); add(t28972, ({ const Value t28970 = S44_18746; ({ const Value t28971[] = {Value(0.0), Value(2.4)}; invoke(t28970, NM(126), SITE(18566), t28971, uint32_t(2)); }); })); }); add(t28973, Value((num(i_18754) * 0.1))); })});
}
// Y0 79255
Value f2083(Value X_20715, Value PY_20683, Value world_20684, Value z_20688) { 
return ({ const Value t33639[] = {({ const Value t33640 = world_20684; ({ const Value t33641[] = {X_20715}; invoke(t33640, NM(42), SITE(21642), t33641, uint32_t(1)); }); }), z_20688}; call(PY_20683, undefined, t33639, uint32_t(2)); });
}
// function 79281
Value w2089(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20699 = c.fn->held_()[0];  Value X_20728 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t33664[] = {sd_20699, Value(1013.0), Value((num(X_20728) / 7.0))}; call(G.noise_269, undefined, t33664, uint32_t(3)); })))));
}
// function 79475
Value w2111(const Call& c) { (void)c;   const Value c2_20678 = c.fn->held_()[0];  const Value t33788 = listOf(c[0]); Value x_20891 = element(t33788, 0.0); Value y_20892 = element(t33788, 1.0); Value t_20893 = element(t33788, 2.0); Value i_20894 = c[1]; 
return ({ const Value t33789 = c2_20678; const Value t33790 = element(t33789, (truthy(i_20894) ? TX(257) : TX(258))); ({ const Value t33791[] = {x_20891, Value((num(y_20892) - num(t_20893)))}; call(t33790, t33789, t33791, uint32_t(2)); }); });
}
// mine7 80353
bool f2200(Value q2_21426) { 
return (less(get(q2_21426, NM(58), SITE(22313)), Value(0.4), 1) && less(get(q2_21426, NM(740), SITE(22314)), Value(0.4), 0));
}
// function 81009
Value w2257(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21664 = c.fn->held_()[0];  Value o_21874 = c[0]; 
return ({ const Value t35521[] = {({ const Value t35522 = L5_21664; ({ const Value t35523[] = {o_21874}; invoke(t35522, NM(193), SITE(22638), t35523, uint32_t(1)); }); }), ({ const Value t35524[] = {({ const Value t35525 = L5_21664; ({ const Value t35526[] = {o_21874}; invoke(t35525, NM(66), SITE(22639), t35526, uint32_t(1)); }); }), get(L5_21664, NM(349), SITE(22640)), Value(0.34)}; call(G.mixc3_2577, undefined, t35524, uint32_t(3)); }), Value((0.85 * num(get(L5_21664, NM(1447), SITE(22641)))))}; call(G.mixc3_2577, undefined, t35521, uint32_t(3)); });
}
// clod 83481
Value f2333(Box* RG_22172, Box* rt_22213, Box* ra_22211, Box* rb_22212, Value world_22160, Box* frost_22249, Box* L5_22216, Box* dry6_22250, Box* now4_22241, Box* bare6_22207, Box* carX_22189, Value rill_22240, Box* ground8_22252, Box* rock3_22253, Box* here3_22186, Box* autumn2_22206, Box* doy_22205, Box* snowy7_22248, Box* white2_22210) { Globals& G = *now_; 
Value R6_22901 = element(RG_22172->v, (less(rt_22213->v, Value(0.5), 0) ? ra_22211->v : rb_22212->v)); Value id_22902 = (less(rt_22213->v, Value(0.5), 0) ? ra_22211->v : rb_22212->v); Value so_22903 = ({ const Value t38274[] = {get(get(world_22160, NM(104), SITE(24460)), NM(80), SITE(24461)), id_22902}; call(G.soilOf2_2540, undefined, t38274, uint32_t(2)); }); Value leaf4_22904 = f2607(({ const Value t38275 = L5_22216->v; ({ const Value t38276[] = {f2608(({ const Value t38277 = f2603(get(R6_22901, NM(1537), SITE(24462)), doy_22205); truthy(t38277) ? t38277 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22160, bare6_22207, doy_22205, here3_22186)}; invoke(t38275, NM(193), SITE(24463), t38276, uint32_t(1)); }); }), undefined, snowy7_22248, white2_22210); double warm16_22905 = (1.0 - num(bare6_22207->v));
return made(SHAPE(463), {carX_22189->v, rill_22240, ground8_22252->v, f2607(rock3_22253->v, Value(0.3), snowy7_22248, white2_22210), f2607(({ const Value t38278 = L5_22216->v; ({ const Value t38279[] = {({ const Value t38282 = so_22903; truthy(t38282) ? t38282 : (truthy(({ const Value t38281 = ({ const Value t38280 = get(R6_22901, NM(719), SITE(24465)); truthy(t38280) ? t38280 : get(R6_22901, NM(1538), SITE(24466)); }); truthy(t38281) ? t38281 : get(R6_22901, NM(1395), SITE(24467)); })) ? get(R6_22901, NM(566), SITE(24464)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t38278, NM(193), SITE(24468), t38279, uint32_t(1)); }); }), Value(0.4), snowy7_22248, white2_22210), ({ const Value t38283[] = {leaf4_22904, ground8_22252->v, Value(0.3)}; call(G.mixc3_2577, undefined, t38283, uint32_t(3)); }), (truthy(({ const Value t38284 = get(R6_22901, NM(719), SITE(24469)); truthy(t38284) ? t38284 : get(R6_22901, NM(1538), SITE(24470)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R6_22901, NM(719), SITE(24472))) ? 0.55 : (truthy(get(R6_22901, NM(1395), SITE(24471))) ? 0.3 : 0.62))), ({ const Value t38285[] = {Value((num(({ const Value t38286 = get(here3_22186->v, NM(541), SITE(24473)); truthy(t38286) ? t38286 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t38285, uint32_t(3)); }), ((((warm16_22905 > 0.3) && less(autumn2_22206->v, Value(0.7), 0)) && !truthy(get(R6_22901, NM(1395), SITE(24475)))) ? (truthy(get(R6_22901, NM(719), SITE(24474))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// tarOf 83511
Value f2336(Box* frost_22249, Box* L5_22216, Box* snowy7_22248, Box* white2_22210) { Globals& G = *now_; 
return ({ const Value t38332[] = {f2607(({ const Value t38333 = L5_22216->v; ({ const Value t38334[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38333, NM(193), SITE(24504), t38334, uint32_t(1)); }); }), Value(0.3), snowy7_22248, white2_22210), get(L5_22216->v, NM(49), SITE(24505)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22216->v, NM(549), SITE(24506)))))))}; call(G.mixc3_2577, undefined, t38332, uint32_t(3)); });
}
// streamAt 84133
Value f2390(Value b_23341, Value z_23342, Box* land2_22176) { Globals& G = *now_; 
return ({ Value t39315 = ({ double t39313 = (num(({ Value t39310 = get(b_23341, NM(103), SITE(24985)); add(t39310, get(b_23341, NM(101), SITE(24986))); })) / 2.0); add(Value(t39313), ({ const Value t39311 = land2_22176->v; ({ const Value t39312[] = {b_23341, z_23342, Value(0.0)}; invoke(t39311, NM(245), SITE(24987), t39312, uint32_t(3)); }); })); }); add(t39315, Value(((less(({ const Value t39314[] = {Value(double(i32(num(get(b_23341, NM(103), SITE(24988)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t39314, uint32_t(2)); }), Value(0.5), 0) ? 22.0 : (-22.0)) * std::sin((std::log(num(z_23342)) * 3.4))))); });
}
// zf 85663
Value f2484(Value X_24088, Value world_22160) { 
return add(f2634(X_24088, world_22160), Value(0.75));
}
// function 86263
Value w2541(const Call& c) { (void)c;   Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_24438 = c[0]; 
return listed({({ Value t42413 = element(q2_24438, 0.0); f2590(t42413, element(q2_24438, 2.0), carX_22189, s2_22181, f3_22179, dz_22171); }), Value((({ Value t42414 = element(q2_24438, 1.0); f2591(t42414, element(q2_24438, 2.0), yh_22191, H0_22188, f3_22179, dz_22171); }) + 0.6))});
}
// function 86434
Value w2705(const Call& c) { (void)c;     Value a2_25247 = c[0]; Value b_25248 = c[1]; 
return Value(({ Value t43731 = element(b_25248, 0.0); (num(t43731) - num(element(a2_25247, 0.0))); }));
}
// drawAhead 86921
Value f2718(Value c2_25337, Value box11_25338, Value world_25339, Value st6_25340) { Globals& G = *now_; 
const Value t43856 = box11_25338; needObject(t43856); Value x_25341 = get(t43856, NM(7), SITE(27741)); Value y_25342 = get(t43856, NM(8), SITE(27742)); Value w_25343 = get(t43856, NM(4), SITE(27743)); Value h4_25344 = get(t43856, NM(140), SITE(27744)); Value km_25345 = ({ const Value t43857 = get(st6_25340, NM(1628), SITE(27745)); truthy(t43857) ? t43857 : Value(20.0); }); double a2_25346 = ({ Value t43858 = get(st6_25340, NM(103), SITE(27746)); (num(t43858) - (num(km_25345) * 60.0)); }); Value b_25347 = ({ Value t43859 = get(st6_25340, NM(103), SITE(27747)); add(t43859, Value((num(km_25345) * 940.0))); }); double D11_25348 = Jround(({ double t43860 = (num(km_25345) * 1000.0); (t43860 / Jround((num(w_25343) / 3.0))); })); double R6_25349 = (std::ceil((G.CLIMB_2712 / D11_25348)) + 1.0); double i0_25350 = std::floor((a2_25346 / D11_25348)); double i1_25351 = std::ceil((num(b_25347) / D11_25348)); double N8_25352 = ((i1_25351 - i0_25350) + (2.0 * R6_25349)); Value H7_25353 = ({ const Value t43861 = world_25339; ({ const Value t43862[] = {Value(((i0_25350 - R6_25349) * D11_25348)), Value(((i1_25351 + R6_25349) * D11_25348)), Value(N8_25352)}; invoke(t43861, NM(657), SITE(27748), t43862, uint32_t(3)); }); });
Value l_25356 = listed({listed({Value(a2_25346), f2720(Value(a2_25346), D11_25348, H7_25353, i0_25350, R6_25349)})});
{ double i_25393 = (i0_25350 + 1.0);
for (; (i_25393 < i1_25351); (i_25393 = (i_25393 + 1.0))) {
(void)({ const Value t43864 = l_25356; ({ const Value t43865[] = {listed({Value((i_25393 * D11_25348)), f2719(i_25393, H7_25353, i0_25350, R6_25349)})}; invoke(t43864, NM(2), SITE(27749), t43865, uint32_t(1)); }); });
} }
(void)({ const Value t43866 = l_25356; ({ const Value t43867[] = {listed({b_25347, f2720(b_25347, D11_25348, H7_25353, i0_25350, R6_25349)})}; invoke(t43866, NM(2), SITE(27750), t43867, uint32_t(1)); }); });
Box* lo_25357 = box(Value(INFINITY)); Value hi_25358 = Value((-INFINITY));
for (Walk t43868(l_25356); t43868.next();) { Value q2_25394 = t43868.now();
{
if (({ Value t43869 = element(q2_25394, 1.0); less(t43869, lo_25357->v, 0); })) {
(void)(lo_25357->v = element(q2_25394, 1.0));
}
if (({ Value t43870 = element(q2_25394, 1.0); less(t43870, hi_25358, 1); })) {
(void)(hi_25358 = element(q2_25394, 1.0));
}
}
}
Value air_25359 = get(st6_25340, NM(732), SITE(27751)); Value soft9_25360 = (truthy(air_25359) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(27752))); double span7_25361 = Jmax(120.0, ({ Value t43871 = hi_25358; (num(t43871) - num(lo_25357->v)); })); double base11_25362 = (num(add(y_25342, h4_25344)) - 15.0);

(void)({ const Value t43872 = c2_25337; invoke(t43872, NM(35), SITE(27753), nullptr, uint32_t(0)); });
(void)({ const Value t43873 = c2_25337; invoke(t43873, NM(119), SITE(27754), nullptr, uint32_t(0)); });
(void)f2724(l_25356, c2_25337, x_25341, a2_25346, b_25347, w_25343, base11_25362, lo_25357, span7_25361, h4_25344, air_25359);
(void)({ const Value t43874 = c2_25337; ({ const Value t43875[] = {add(x_25341, w_25343), Value(base11_25362)}; invoke(t43874, NM(276), SITE(27755), t43875, uint32_t(2)); }); });
(void)({ const Value t43876 = c2_25337; ({ const Value t43877[] = {x_25341, Value(base11_25362)}; invoke(t43876, NM(276), SITE(27756), t43877, uint32_t(2)); }); });
(void)({ const Value t43878 = c2_25337; invoke(t43878, NM(277), SITE(27757), nullptr, uint32_t(0)); });
if (truthy(air_25359)) {
{
Value q2_25400 = ({ const Value t43879 = c2_25337; ({ const Value t43880[] = {x_25341, Value(0.0), add(x_25341, w_25343), Value(0.0)}; invoke(t43879, NM(301), SITE(27758), t43880, uint32_t(4)); }); });
for (Walk t43881(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t43881.next();) { const Value t43882 = listOf(t43881.now()); Value p_25401 = element(t43882, 0.0); Value a3_25402 = element(t43882, 1.0);
(void)({ const Value t43883 = q2_25400; ({ const Value t43884[] = {p_25401, glue({TX(21), a3_25402, TX(22)})}; invoke(t43883, NM(45), SITE(27759), t43884, uint32_t(2)); }); });
}
(void)({ const Value t43885 = q2_25400; set(c2_25337, NM(27), t43885, SITE(27760)); t43885; });
}
} else {
(void)({ const Value t43886 = TX(2071); set(c2_25337, NM(27), t43886, SITE(27761)); t43886; });
}
(void)({ const Value t43887 = c2_25337; invoke(t43887, NM(204), SITE(27762), nullptr, uint32_t(0)); });
if (truthy(air_25359)) {
{
(void)({ const Value t43888 = TX(2072); set(c2_25337, NM(37), t43888, SITE(27763)); t43888; });
(void)({ const double t43889 = 4.0; set(c2_25337, NM(25), Value(t43889), SITE(27764)); t43889; });
}
}
(void)({ const Value t43890 = c2_25337; invoke(t43890, NM(119), SITE(27765), nullptr, uint32_t(0)); });
(void)f2724(l_25356, c2_25337, x_25341, a2_25346, b_25347, w_25343, base11_25362, lo_25357, span7_25361, h4_25344, air_25359);
(void)({ const Value t43891 = (truthy(air_25359) ? soft9_25360 : get(G.C_30, NM(215), SITE(27766))); set(c2_25337, NM(289), t43891, SITE(27767)); t43891; });
(void)({ const double t43892 = 1.2; set(c2_25337, NM(290), Value(t43892), SITE(27768)); t43892; });
(void)({ const Value t43893 = c2_25337; invoke(t43893, NM(291), SITE(27769), nullptr, uint32_t(0)); });
(void)({ const Value t43894 = get(G.C_30, NM(1629), SITE(27770)); set(c2_25337, NM(27), t43894, SITE(27771)); t43894; });
(void)({ const Value t43895 = c2_25337; ({ const Value t43896[] = {x_25341, Value(base11_25362), w_25343, Value(1.0)}; invoke(t43895, NM(46), SITE(27772), t43896, uint32_t(4)); }); });
double per_25367 = ((num(b_25347) - a2_25346) / num(w_25343)); Value all6_25368 = ({ const Value t43897 = world_25339; ({ const Value t43898[] = {Value((a2_25346 - 9000.0)), add(b_25347, Value(6000.0))}; invoke(t43897, NM(100), SITE(27773), t43898, uint32_t(2)); }); }); Value lofty_25369 = ({ const Value t43900 = get(get(world_25339, NM(104), SITE(27774)), NM(865), SITE(27775)); !truthy(t43900) ? t43900 : ({ const Value t43899[] = {world_25339}; call(G.landOf_2689, undefined, t43899, uint32_t(1)); }); }); Value eye5_25370 = ({ const Value t43904 = ({ Value t43902; t43902 = ({ const Value t43903 = get(get(world_25339, NM(104), SITE(27776)), NM(1464), SITE(27777)); if (t43903.none()) goto L43901; get(t43903, NM(287), SITE(27778)); }); L43901: t43902; }); truthy(t43904) ? t43904 : get(G.CAM_2641, NM(287), SITE(27779)); }); Value marks5_25372 = Value(array());
for (Walk t43905(all6_25368); t43905.next();) { Value i_25404 = t43905.now();
{
Value K2_25405 = get(i_25404, NM(83), SITE(27780)); Value S_3_25406 = (equal(K2_25405, TX(587)) ? ({ const Value t43906[] = {get(get(world_25339, NM(104), SITE(27781)), NM(80), SITE(27782)), get((truthy(lofty_25369) ? ({ const Value t43907 = lofty_25369; ({ const Value t43908[] = {i_25404, eye5_25370}; invoke(t43907, NM(1621), SITE(27783), t43908, uint32_t(2)); }); }) : i_25404), NM(603), SITE(27784))}; call(G.sightOf_1578, undefined, t43906, uint32_t(2)); }) : null); double id_25407 = (std::fabs(Jmod((num(get(i_25404, NM(103), SITE(27785))) * 7.919), 1000.0)) / 1000.0); double long4_25408 = (truthy(get(i_25404, NM(101), SITE(27788))) ? ({ Value t43909 = get(i_25404, NM(101), SITE(27786)); (num(t43909) - num(get(i_25404, NM(103), SITE(27787)))); }) : 0.0); Value at__25409 = (equal(K2_25405, TX(61)) ? add(get(i_25404, NM(103), SITE(27789)), Value((long4_25408 / 2.0))) : get(i_25404, NM(103), SITE(27790)));
Value m3_25410 = (equal(K2_25405, TX(54)) ? listed({TX(54), Value(5.0), TX(2), Value(0.0)}) : (equal(K2_25405, TX(55)) ? listed({TX(55), Value(4.0), TX(2), Value(0.0)}) : (equal(K2_25405, TX(61)) ? listed({TX(61), Value(3.0), ((long4_25408 > 500.0) ? ({ const Value t43910 = get(i_25404, NM(91), SITE(27791)); truthy(t43910) ? t43910 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K2_25405, TX(595)) ? listed({TX(595), Value(2.0), TX(2073), Value(1.0)}) : (equal(K2_25405, TX(594)) ? listed({TX(2), Value(0.0), ({ Value t43911 = add(get(i_25404, NM(91), SITE(27792)), TX(67)); add(t43911, f2726(get(i_25404, NM(42), SITE(27793)), st6_25340)); }), Value(9.0)}) : (equal(K2_25405, TX(486)) ? listed({TX(2), Value(0.0), get(i_25404, NM(91), SITE(27794)), Value(7.0)}) : (truthy(({ const Value t43912 = S_3_25406; !truthy(t43912) ? t43912 : Value(!truthy(get(S_3_25406, NM(1631), SITE(27798)))); })) ? listed({get(S_3_25406, NM(1630), SITE(27795)), Value(1.0), (equal(get(S_3_25406, NM(91), SITE(27797)), TX(658)) ? TX(2) : get(S_3_25406, NM(91), SITE(27796))), Value(3.0)}) : null)))))));
if (truthy(m3_25410)) {
(void)({ const Value t43913 = marks5_25372; ({ const Value t43914[] = {made(SHAPE(500), {at__25409, Value(long4_25408), element(m3_25410, 0.0), add(element(m3_25410, 1.0), Value(id_25407)), element(m3_25410, 2.0), add(element(m3_25410, 3.0), Value(id_25407)), Value(0.0)})}; invoke(t43913, NM(2), SITE(27799), t43914, uint32_t(1)); }); });
}
}
}
(void)({ const Value t43916 = ({ const Value t43915[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43915, uint32_t(2)); }); set(c2_25337, NM(26), t43916, SITE(27800)); t43916; });
for (Walk t43917(marks5_25372); t43917.next();) { Value q2_25411 = t43917.now();
if (truthy(get(q2_25411, NM(91), SITE(27801)))) {
(void)({ const double t43920 = (num(get(({ const Value t43918 = c2_25337; ({ const Value t43919[] = {get(q2_25411, NM(91), SITE(27802))}; invoke(t43918, NM(28), SITE(27803), t43919, uint32_t(1)); }); }), NM(29), SITE(27804))) / 2.0); set(q2_25411, NM(1008), Value(t43920), SITE(27805)); t43920; });
}
}
(void)({ const Value t43921 = marks5_25372; ({ const Value t43922[] = {Value(function(w2727, "", 2, {}, 2))}; invoke(t43921, NM(78), SITE(27806), t43922, uint32_t(1)); }); });
Value ax2_25373 = f2721(get(st6_25340, NM(103), SITE(27807)), x_25341, a2_25346, b_25347, w_25343); double ay2_25374 = f2722(({ const Value t43923 = world_25339; ({ const Value t43924[] = {get(st6_25340, NM(103), SITE(27808))}; invoke(t43923, NM(42), SITE(27809), t43924, uint32_t(1)); }); }), base11_25362, lo_25357, span7_25361, h4_25344, air_25359); Value below5_25375 = Value(array());
double own9_25378 = (num(f2721(get(st6_25340, NM(103), SITE(27810)), x_25341, a2_25346, b_25347, w_25343)) - num(x_25341)); double past_25379 = 300.0; Value told5_25380 = ((equal(get(G.NAMES5_2713, NM(515), SITE(27814)), world_25339) && (std::fabs(((num(get(G.NAMES5_2713, NM(1632), SITE(27815))) / per_25367) - 1.0)) < 0.01)) ? G.NAMES5_2713 : ({ const Value t43925 = global(NM(50), SITE(27811)); ({ const Value t43926[] = {G.NAMES5_2713, made(SHAPE(501), {world_25339, Value(per_25367), construct(global(NM(653), SITE(27812)), nullptr, uint32_t(0))})}; invoke(t43925, NM(55), SITE(27813), t43926, uint32_t(2)); }); })); Value T6_25381 = get(told5_25380, NM(302), SITE(27816));
if (less(get(T6_25381, NM(111), SITE(27817)), Value(400.0), 1)) {
{
for (Walk t43927(({ Arr* t43928 = array(1); spread(t43928, ({ const Value t43929 = T6_25381; invoke(t43929, NM(112), SITE(27818), nullptr, uint32_t(0)); })); Value{t43928}; })); t43927.next();) { Value k_25420 = t43927.now();
if (less(k_25420, Value(((a2_25346 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t43930 = T6_25381; ({ const Value t43931[] = {k_25420}; invoke(t43930, NM(115), SITE(27819), t43931, uint32_t(1)); }); });
}
}
}
}
Value named_25383 = ({ const Value t43932 = marks5_25372; ({ const Value t43933[] = {Value(function(w2732, "", 1, {}, 2))}; invoke(t43932, NM(70), SITE(27820), t43933, uint32_t(1)); }); });
for (Walk t43934(named_25383); t43934.next();) { Value q2_25425 = t43934.now();
(void)({ const Value t43937 = ({ const Value t43935 = T6_25381; ({ const Value t43936[] = {Value(f2733(q2_25425))}; invoke(t43935, NM(75), SITE(27821), t43936, uint32_t(1)); }); }); set(q2_25425, NM(174), t43937, SITE(27822)); t43937; });
}
for (Walk t43938(named_25383); t43938.next();) { Value q2_25426 = t43938.now();
if (!truthy(get(q2_25426, NM(174), SITE(27823)))) {
(void)({ const Value t43939 = T6_25381; ({ const Value t43940[] = {Value(f2733(q2_25426)), ({ const Value t43943 = made(SHAPE(502), {({ const Value t43941 = named_25383; ({ const Value t43942[] = {Value(function(w2734, "", 1, {q2_25426, Value(own9_25378), Value(past_25379), Value(per_25367)}, 2))}; invoke(t43941, NM(529), SITE(27824), t43942, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_25426, NM(174), t43943, SITE(27825)); t43943; })}; invoke(t43939, NM(76), SITE(27826), t43940, uint32_t(2)); }); });
}
}
for (Walk t43944(named_25383); t43944.next();) { Value q2_25428 = t43944.now();
if (truthy(({ const bool t43948 = (!truthy(get(get(q2_25428, NM(174), SITE(27827)), NM(220), SITE(27828))) && (({ Value t43945 = get(q2_25428, NM(103), SITE(27829)); (num(t43945) - num(get(st6_25340, NM(103), SITE(27830)))); }) > (past_25379 * 3.0))); !t43948 ? Value(t43948) : ({ const Value t43946 = named_25383; ({ const Value t43947[] = {Value(function(w2735, "", 1, {q2_25428, st6_25340, Value(past_25379), Value(own9_25378), Value(per_25367)}, 2))}; invoke(t43946, NM(529), SITE(27831), t43947, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t43949 = true; set(get(q2_25428, NM(174), SITE(27832)), NM(220), Value(t43949), SITE(27833)); t43949; });
(void)({ Value t43951 = get(q2_25428, NM(174), SITE(27835)); ({ const Value t43950 = get(st6_25340, NM(103), SITE(27834)); set(t43951, NM(123), t43950, SITE(27836)); t43950; }); });
}
}
}
Value stops2_25385 = ({ const Value t43952 = marks5_25372; ({ const Value t43953[] = {Value(function(w2736, "", 1, {}, 2))}; invoke(t43952, NM(70), SITE(27837), t43953, uint32_t(1)); }); });
for (Walk t43954(marks5_25372); t43954.next();) { Value q2_25431 = t43954.now();
(void)({ const double t43955 = 0.0; set(q2_25431, NM(1633), Value(t43955), SITE(27838)); t43955; });
}
(void)({ const Value t43956 = stops2_25385; ({ const Value t43957[] = {Value(function(w2737, "", 2, {stops2_25385, Value(per_25367)}, 2))}; invoke(t43956, NM(21), SITE(27839), t43957, uint32_t(1)); }); });
for (Walk t43958(all6_25368); t43958.next();) { Value i_25436 = t43958.now();
{
if ((!equal(get(i_25436, NM(83), SITE(27840)), TX(61)) && !equal(get(i_25436, NM(83), SITE(27841)), TX(592)))) {
continue;
}
Value p_25437 = f2721(get(i_25436, NM(103), SITE(27842)), x_25341, a2_25346, b_25347, w_25343); Value e_25438 = f2721(get(i_25436, NM(101), SITE(27843)), x_25341, a2_25346, b_25347, w_25343);
if ((less(p_25437, add(x_25341, w_25343), 1) || less(e_25438, x_25341, 0))) {
continue;
}
bool t_25439 = equal(get(i_25436, NM(83), SITE(27844)), TX(61));
(void)({ const Value t43959 = (t_25439 ? get(G.C_30, NM(602), SITE(27845)) : get(G.C_30, NM(39), SITE(27846))); set(c2_25337, NM(289), t43959, SITE(27847)); t43959; });
(void)({ const double t43960 = (t_25439 ? 2.4 : 1.4); set(c2_25337, NM(290), Value(t43960), SITE(27848)); t43960; });
double s0_25440 = Jmax(num(get(i_25436, NM(103), SITE(27849))), a2_25346); double s1_25441 = Jmin(num(get(i_25436, NM(101), SITE(27850))), num(b_25347));
(void)({ const Value t43961 = c2_25337; invoke(t43961, NM(119), SITE(27851), nullptr, uint32_t(0)); });
(void)({ const Value t43962 = c2_25337; ({ const Value t43963[] = {f2721(Value(s0_25440), x_25341, a2_25346, b_25347, w_25343), Value(f2722(f2720(Value(s0_25440), D11_25348, H7_25353, i0_25350, R6_25349), base11_25362, lo_25357, span7_25361, h4_25344, air_25359))}; invoke(t43962, NM(326), SITE(27852), t43963, uint32_t(2)); }); });
for (Walk t43964(l_25356); t43964.next();) { Value m3_25442 = t43964.now();
if ((less(element(m3_25442, 0.0), Value(s0_25440), 1) && less(element(m3_25442, 0.0), Value(s1_25441), 0))) {
(void)({ const Value t43965 = c2_25337; ({ const Value t43966[] = {f2721(element(m3_25442, 0.0), x_25341, a2_25346, b_25347, w_25343), Value(f2722(element(m3_25442, 1.0), base11_25362, lo_25357, span7_25361, h4_25344, air_25359))}; invoke(t43965, NM(276), SITE(27853), t43966, uint32_t(2)); }); });
}
}
(void)({ const Value t43967 = c2_25337; ({ const Value t43968[] = {Value(({ Value t43970 = add(x_25341, w_25343); Jmin(num(t43970), ({ Value t43969 = add(f2721(Value(s0_25440), x_25341, a2_25346, b_25347, w_25343), Value(2.0)); Jmax(num(t43969), num(f2721(Value(s1_25441), x_25341, a2_25346, b_25347, w_25343))); })); })), Value(f2722(f2720(Value(s1_25441), D11_25348, H7_25353, i0_25350, R6_25349), base11_25362, lo_25357, span7_25361, h4_25344, air_25359))}; invoke(t43967, NM(276), SITE(27854), t43968, uint32_t(2)); }); });
(void)({ const Value t43971 = c2_25337; invoke(t43971, NM(291), SITE(27855), nullptr, uint32_t(0)); });
}
}
Value signs_25386 = ({ const Value t43974 = ({ const Value t43972 = marks5_25372; ({ const Value t43973[] = {Value(function(w2738, "", 1, {marks5_25372, Value(per_25367)}, 2))}; invoke(t43972, NM(70), SITE(27856), t43973, uint32_t(1)); }); }); ({ const Value t43975[] = {Value(function(w2739, "", 1, {x_25341, Value(a2_25346), b_25347, w_25343}, 2))}; invoke(t43974, NM(16), SITE(27857), t43975, uint32_t(1)); }); });
(void)({ const Value t43976 = TX(11); set(c2_25337, NM(31), t43976, SITE(27858)); t43976; });
for (Walk t43977(marks5_25372); t43977.next();) { Value q2_25445 = t43977.now();
{
Value p_25446 = f2721(get(q2_25445, NM(103), SITE(27859)), x_25341, a2_25346, b_25347, w_25343);
if ((less(p_25446, Value((num(x_25341) - 8.0)), 0) || less(p_25446, add(add(x_25341, w_25343), Value(8.0)), 1))) {
continue;
}
double py2_25447 = f2722(({ const Value t43978 = world_25339; ({ const Value t43979[] = {get(q2_25445, NM(103), SITE(27860))}; invoke(t43978, NM(42), SITE(27861), t43979, uint32_t(1)); }); }), base11_25362, lo_25357, span7_25361, h4_25344, air_25359); double gone2_25448 = (({ Value t43981 = ({ Value t43980 = get(q2_25445, NM(103), SITE(27862)); add(t43980, Value((num(get(q2_25445, NM(282), SITE(27863))) / 2.0))); }); less(t43981, get(st6_25340, NM(103), SITE(27864)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t43982 = get(q2_25445, NM(1630), SITE(27865)); !truthy(t43982) ? t43982 : Value(f2728(q2_25445, marks5_25372, per_25367)); }))) {
{
(void)({ const Value t43983 = c2_25337; invoke(t43983, NM(35), SITE(27866), nullptr, uint32_t(0)); });
(void)({ const Value t43984 = c2_25337; ({ const Value t43985[] = {get(q2_25445, NM(1633), SITE(27867)), Value(0.0)}; invoke(t43984, NM(187), SITE(27868), t43985, uint32_t(2)); }); });
(void)({ const double t43988 = ({ double t43987 = (num(f2723(p_25446, x_25341, w_25343)) * gone2_25448); (t43987 * num(({ double t43986 = (num(add(p_25446, get(q2_25445, NM(1633), SITE(27869)))) - 6.0); f2730(t43986, (py2_25447 - 14.0), add(add(p_25446, get(q2_25445, NM(1633), SITE(27870))), Value(6.0)), (py2_25447 - 1.0), ax2_25373, ay2_25374); }))); }); set(c2_25337, NM(30), Value(t43988), SITE(27871)); t43988; });
if ((equal(get(q2_25445, NM(1630), SITE(27872)), TX(54)) || equal(get(q2_25445, NM(1630), SITE(27873)), TX(55)))) {
{
(void)({ const Value t43989 = get(G.C_30, NM(1119), SITE(27874)); set(c2_25337, NM(27), t43989, SITE(27875)); t43989; });
(void)({ const Value t43990 = c2_25337; invoke(t43990, NM(119), SITE(27876), nullptr, uint32_t(0)); });
(void)({ const Value t43991 = c2_25337; ({ const Value t43992[] = {Value((num(p_25446) - 5.0)), Value((py2_25447 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t43991, NM(1634), SITE(27877), t43992, uint32_t(5)); }); });
(void)({ const Value t43993 = c2_25337; invoke(t43993, NM(204), SITE(27878), nullptr, uint32_t(0)); });
if (equal(get(q2_25445, NM(1630), SITE(27879)), TX(55))) {
{
(void)({ const Value t43994 = TX(200); set(c2_25337, NM(27), t43994, SITE(27880)); t43994; });
(void)({ const Value t43996 = ({ const Value t43995[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t43995, uint32_t(2)); }); set(c2_25337, NM(26), t43996, SITE(27881)); t43996; });
(void)({ const Value t43997 = c2_25337; ({ const Value t43998[] = {TX(304), p_25446, Value((py2_25447 - 4.2))}; invoke(t43997, NM(33), SITE(27882), t43998, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t43999 = TX(200); set(c2_25337, NM(27), t43999, SITE(27883)); t43999; });
(void)({ const Value t44000 = c2_25337; ({ const Value t44001[] = {Value((num(p_25446) - 2.8)), Value((py2_25447 - 11.0)), Value(4.0), Value(7.0)}; invoke(t44000, NM(46), SITE(27884), t44001, uint32_t(4)); }); });
(void)({ const Value t44002 = get(G.C_30, NM(1119), SITE(27885)); set(c2_25337, NM(27), t44002, SITE(27886)); t44002; });
(void)({ const Value t44003 = c2_25337; ({ const Value t44004[] = {Value((num(p_25446) - 1.8)), Value((py2_25447 - 10.0)), Value(2.0), Value(2.0)}; invoke(t44003, NM(46), SITE(27887), t44004, uint32_t(4)); }); });
(void)({ const Value t44005 = TX(200); set(c2_25337, NM(289), t44005, SITE(27888)); t44005; });
(void)({ const double t44006 = 1.0; set(c2_25337, NM(290), Value(t44006), SITE(27889)); t44006; });
(void)({ const Value t44007 = c2_25337; invoke(t44007, NM(119), SITE(27890), nullptr, uint32_t(0)); });
(void)({ const Value t44008 = c2_25337; ({ const Value t44009[] = {add(p_25446, Value(1.4)), Value((py2_25447 - 6.0))}; invoke(t44008, NM(326), SITE(27891), t44009, uint32_t(2)); }); });
(void)({ const Value t44010 = c2_25337; ({ const Value t44011[] = {add(p_25446, Value(3.2)), Value((py2_25447 - 6.0))}; invoke(t44010, NM(276), SITE(27892), t44011, uint32_t(2)); }); });
(void)({ const Value t44012 = c2_25337; ({ const Value t44013[] = {add(p_25446, Value(3.2)), Value((py2_25447 - 9.4))}; invoke(t44012, NM(276), SITE(27893), t44013, uint32_t(2)); }); });
(void)({ const Value t44014 = c2_25337; invoke(t44014, NM(291), SITE(27894), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t44016 = ({ const Value t44015[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t44015, uint32_t(2)); }); set(c2_25337, NM(26), t44016, SITE(27895)); t44016; });
(void)({ Value t44017 = get(q2_25445, NM(1630), SITE(27896)); f850(c2_25337, t44017, p_25446, (py2_25447 - 2.5), (equal(get(q2_25445, NM(1630), SITE(27898)), TX(657)) ? get(G.C_30, NM(32), SITE(27897)) : soft9_25360), TX(2071)); });
}
}
(void)({ const Value t44018 = c2_25337; invoke(t44018, NM(40), SITE(27899), nullptr, uint32_t(0)); });
}
}
double seen4_25449 = (truthy(({ const Value t44027 = get(q2_25445, NM(91), SITE(27906)); !truthy(t44027) ? t44027 : get(get(q2_25445, NM(174), SITE(27907)), NM(220), SITE(27908)); })) ? ({ double t44026 = ({ Value t44023 = ({ const Value t44019[] = {Value((({ double t44020 = (num(add(x_25341, w_25343)) - num(p_25446)); (t44020 - num(get(q2_25445, NM(1008), SITE(27900)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44019, uint32_t(3)); }); (num(t44023) * num(({ const Value t44021[] = {Value((1.0 - (({ Value t44022 = get(st6_25340, NM(103), SITE(27901)); (num(t44022) - num(get(q2_25445, NM(103), SITE(27902)))); }) / past_25379))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44021, uint32_t(3)); }))); }); (t44026 * num(({ const Value t44024[] = {Value((({ Value t44025 = get(st6_25340, NM(103), SITE(27903)); (num(t44025) - num(get(get(q2_25445, NM(174), SITE(27904)), NM(123), SITE(27905)))); }) / past_25379)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44024, uint32_t(3)); }))); }) : 0.0);
if ((seen4_25449 > 0.01)) {
{
(void)({ const double t44028 = seen4_25449; set(c2_25337, NM(30), Value(t44028), SITE(27909)); t44028; });
(void)({ const Value t44030 = (truthy(({ const Value t44029 = air_25359; truthy(t44029) ? t44029 : Value(less(get(q2_25445, NM(126), SITE(27911)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(27910)) : soft9_25360); set(c2_25337, NM(27), t44030, SITE(27912)); t44030; });
(void)({ const Value t44032 = ({ const Value t44031[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t44031, uint32_t(2)); }); set(c2_25337, NM(26), t44032, SITE(27913)); t44032; });
double mid6_25450 = Jmax(num(p_25446), num(add(x_25341, get(q2_25445, NM(1008), SITE(27914)))));
if (truthy(air_25359)) {
{
(void)({ const Value t44033 = below5_25375; ({ const Value t44034[] = {listed({Value(mid6_25450), get(q2_25445, NM(1008), SITE(27915))})}; invoke(t44033, NM(2), SITE(27916), t44034, uint32_t(1)); }); });
(void)({ const Value t44035 = c2_25337; ({ const Value t44036[] = {get(q2_25445, NM(91), SITE(27917)), Value(mid6_25450), Value((base11_25362 + 14.0))}; invoke(t44035, NM(33), SITE(27918), t44036, uint32_t(3)); }); });
}
}
(void)({ const Value t44037[] = {c2_25337, get(q2_25445, NM(91), SITE(27919)), Value(mid6_25450), (truthy(air_25359) ? Value((base11_25362 + 14.0)) : add(y_25342, Value(10.0))), Value(2.0)}; call(G.ink_55, undefined, t44037, uint32_t(5)); });
if (((!truthy(air_25359) && !truthy(get(q2_25445, NM(1630), SITE(27920)))) && ((py2_25447 - num(y_25342)) > 20.0))) {
{
(void)({ const Value t44038 = get(G.C_30, NM(1629), SITE(27921)); set(c2_25337, NM(27), t44038, SITE(27922)); t44038; });
(void)({ const Value t44039 = c2_25337; ({ const Value t44040[] = {p_25446, add(y_25342, Value(14.0)), Value(1.0), Value(((py2_25447 - num(y_25342)) - 17.0))}; invoke(t44039, NM(46), SITE(27923), t44040, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t44041 = 1.0; set(c2_25337, NM(30), Value(t44041), SITE(27924)); t44041; });
}
}
double mile2_25387 = (equal(get(st6_25340, NM(1087), SITE(27925)), TX(1109)) ? 1609.344 : 1000.0);
(void)({ const Value t44043 = ({ const Value t44042[] = {Value(11.0)}; call(G.F_31, undefined, t44042, uint32_t(1)); }); set(c2_25337, NM(26), t44043, SITE(27926)); t44043; });
(void)({ const Value t44044 = TX(11); set(c2_25337, NM(31), t44044, SITE(27927)); t44044; });
{ double q2_25451 = 0.0;
for (; ({ double t44046 = (q2_25451 * mile2_25387); (t44046 < (num(b_25347) - num(get(st6_25340, NM(103), SITE(27928))))); }); (q2_25451 = (q2_25451 + 1.0))) {
{
Value p_25452 = f2721(({ Value t44047 = get(st6_25340, NM(103), SITE(27929)); add(t44047, Value((q2_25451 * mile2_25387))); }), x_25341, a2_25346, b_25347, w_25343); bool big4_25453 = (Jmod(q2_25451, 5.0) == 0.0);
(void)({ const Value t44048 = (truthy(air_25359) ? soft9_25360 : (big4_25453 ? get(G.C_30, NM(215), SITE(27930)) : get(G.C_30, NM(1629), SITE(27931)))); set(c2_25337, NM(27), t44048, SITE(27932)); t44048; });
(void)({ const Value t44049 = c2_25337; ({ const Value t44050[] = {p_25452, Value(base11_25362), Value(1.0), Value((big4_25453 ? 5.0 : 3.0))}; invoke(t44049, NM(46), SITE(27933), t44050, uint32_t(4)); }); });
if (truthy(({ const Value t44052 = ({ const bool t44051 = big4_25453; !t44051 ? Value(t44051) : Value(q2_25451); }); !truthy(t44052) ? t44052 : Value(less(p_25452, Value((num(add(x_25341, w_25343)) - 14.0)), 0)); }))) {
{
Value say6_25454 = ({ double t44053 = q2_25451; add(Value(t44053), ((q2_25451 == 5.0) ? (equal(get(st6_25340, NM(1087), SITE(27934)), TX(1109)) ? TX(2037) : TX(2038)) : TX(2))); }); double half6_25455 = (num(get(({ const Value t44054 = c2_25337; ({ const Value t44055[] = {say6_25454}; invoke(t44054, NM(28), SITE(27935), t44055, uint32_t(1)); }); }), NM(29), SITE(27936))) / 2.0);
(void)({ const Value t44058 = ({ const Value t44056 = below5_25375; ({ const Value t44057[] = {Value(function(w2740, "", 2, {p_25452, Value(half6_25455), air_25359}, 2)), Value(1.0)}; invoke(t44056, NM(132), SITE(27937), t44057, uint32_t(2)); }); }); set(c2_25337, NM(30), t44058, SITE(27938)); t44058; });
if (less(get(c2_25337, NM(30), SITE(27939)), Value(0.01), 1)) {
{
if (truthy(air_25359)) {
{
(void)({ const Value t44059 = get(G.C_30, NM(39), SITE(27940)); set(c2_25337, NM(27), t44059, SITE(27941)); t44059; });
(void)({ const Value t44060 = c2_25337; ({ const Value t44061[] = {say6_25454, p_25452, Value((base11_25362 + 14.0))}; invoke(t44060, NM(33), SITE(27942), t44061, uint32_t(3)); }); });
}
}
(void)({ const Value t44062[] = {c2_25337, say6_25454, p_25452, Value((base11_25362 + 14.0)), Value(3.0)}; call(G.ink_55, undefined, t44062, uint32_t(5)); });
}
}
(void)({ const double t44063 = 1.0; set(c2_25337, NM(30), Value(t44063), SITE(27943)); t44063; });
}
}
}
} }
(void)({ const Value t44065 = ({ const Value t44064[] = {Value(11.0)}; call(G.F_31, undefined, t44064, uint32_t(1)); }); set(c2_25337, NM(26), t44065, SITE(27944)); t44065; });
(void)({ const Value t44066 = get(G.C_30, NM(32), SITE(27945)); set(c2_25337, NM(27), t44066, SITE(27946)); t44066; });

{ double i_25459 = i0_25350;
for (; (i_25459 <= i1_25351); (i_25459 = (i_25459 + 1.0))) {
{
double g_25460 = f2741(i_25459, D11_25348, H7_25353, i0_25350, R6_25349); Value p_25461 = f2721(Value((i_25459 * D11_25348)), x_25341, a2_25346, b_25347, w_25343);
if ((((g_25460 <= 0.035) || less(p_25461, x_25341, 0)) || less(p_25461, add(x_25341, w_25343), 1))) {
continue;
}
bool top3_25462 = true;
{ double k_25463 = 1.0;
for (; ((k_25463 < R6_25349) && top3_25462); (k_25463 = (k_25463 + 1.0))) {
(void)(top3_25462 = ((g_25460 > f2741(({ double t44069 = i_25459; (t44069 - k_25463); }), D11_25348, H7_25353, i0_25350, R6_25349)) && (g_25460 >= f2741(({ double t44070 = i_25459; (t44070 + k_25463); }), D11_25348, H7_25353, i0_25350, R6_25349))));
} }
if (top3_25462) {
{
Value say6_25464 = add(({ const Value t44071 = Value((g_25460 * 100.0)); ({ const Value t44072[] = {Value(0.0)}; invoke(t44071, NM(437), SITE(27947), t44072, uint32_t(1)); }); }), TX(2074)); double ly2_25465 = Jmin((base11_25362 - 4.0), (f2722(f2719(i_25459, H7_25353, i0_25350, R6_25349), base11_25362, lo_25357, span7_25361, h4_25344, air_25359) + 13.0)); double half6_25466 = ({ double t44075 = (num(get(({ const Value t44073 = c2_25337; ({ const Value t44074[] = {say6_25464}; invoke(t44073, NM(28), SITE(27948), t44074, uint32_t(1)); }); }), NM(29), SITE(27949))) / 2.0); (t44075 + (truthy(air_25359) ? 5.0 : 0.0)); }); Value m3_25468 = (!truthy(f2742(add(p_25461, Value(12.0)), signs_25386, half6_25466)) ? add(p_25461, Value(12.0)) : Value((!truthy(f2742(Value((num(p_25461) - 12.0)), signs_25386, half6_25466)) ? (num(p_25461) - 12.0) : 0.0)));
if (((!truthy(m3_25468) || less(Value((num(m3_25468) - half6_25466)), x_25341, 0)) || ({ Value t44076 = add(m3_25468, Value(half6_25466)); less(t44076, add(x_25341, w_25343), 1); }))) {
continue;
}
(void)({ const double t44085 = ({ double t44084 = ({ double t44082 = ({ Value t44079 = f2723(p_25461, x_25341, w_25343); Value t44080 = ({ const Value t44077[] = {Value((((num(add(x_25341, w_25343)) - num(m3_25468)) - half6_25466) / 5.0))}; call(G.clamp4_264, undefined, t44077, uint32_t(1)); }); Jmin(Jmin(num(t44079), num(t44080)), num(({ const Value t44078[] = {Value((((num(m3_25468) - half6_25466) - num(x_25341)) / 5.0))}; call(G.clamp4_264, undefined, t44078, uint32_t(1)); }))); }); (t44082 * (({ double t44081 = (i_25459 * D11_25348); less(Value(t44081), get(st6_25340, NM(103), SITE(27950)), 0); }) ? 0.5 : 1.0)); }); (t44084 * num(({ double t44083 = (num(m3_25468) - half6_25466); f2730(t44083, (ly2_25465 - 9.0), add(m3_25468, Value(half6_25466)), (ly2_25465 + 1.0), ax2_25373, ay2_25374); }))); }); set(c2_25337, NM(30), Value(t44085), SITE(27951)); t44085; });
if (less(get(c2_25337, NM(30), SITE(27952)), Value(0.01), 1)) {
{
if (truthy(air_25359)) {
{
double L__25471 = (num(m3_25468) - half6_25466);
(void)({ const Value t44086 = get(G.C_30, NM(32), SITE(27953)); set(c2_25337, NM(27), t44086, SITE(27954)); t44086; });
(void)({ const Value t44087 = c2_25337; invoke(t44087, NM(119), SITE(27955), nullptr, uint32_t(0)); });
(void)({ const Value t44088 = c2_25337; ({ const Value t44089[] = {Value(L__25471), Value(ly2_25465)}; invoke(t44088, NM(326), SITE(27956), t44089, uint32_t(2)); }); });
(void)({ const Value t44090 = c2_25337; ({ const Value t44091[] = {Value((L__25471 + 8.0)), Value(ly2_25465)}; invoke(t44090, NM(276), SITE(27957), t44091, uint32_t(2)); }); });
(void)({ const Value t44092 = c2_25337; ({ const Value t44093[] = {Value((L__25471 + 8.0)), Value((ly2_25465 - 7.0))}; invoke(t44092, NM(276), SITE(27958), t44093, uint32_t(2)); }); });
(void)({ const Value t44094 = c2_25337; invoke(t44094, NM(277), SITE(27959), nullptr, uint32_t(0)); });
(void)({ const Value t44095 = c2_25337; invoke(t44095, NM(204), SITE(27960), nullptr, uint32_t(0)); });
(void)({ const Value t44096 = get(G.C_30, NM(39), SITE(27961)); set(c2_25337, NM(27), t44096, SITE(27962)); t44096; });
(void)({ const Value t44097[] = {c2_25337, say6_25464, add(m3_25468, Value(5.0)), Value(ly2_25465), Value(2.0)}; call(G.ink_55, undefined, t44097, uint32_t(5)); });
}
} else {
(void)({ const Value t44098 = c2_25337; ({ const Value t44099[] = {say6_25464, m3_25468, Value(ly2_25465)}; invoke(t44098, NM(33), SITE(27963), t44099, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t44100 = 1.0; set(c2_25337, NM(30), Value(t44100), SITE(27964)); t44100; });
(void)({ const Value t44101 = get(G.C_30, NM(1635), SITE(27965)); set(c2_25337, NM(27), t44101, SITE(27966)); t44101; });
(void)({ const Value t44102 = c2_25337; invoke(t44102, NM(119), SITE(27967), nullptr, uint32_t(0)); });
(void)({ const Value t44103 = c2_25337; ({ const Value t44104[] = {ax2_25373, Value((ay2_25374 - 1.0))}; invoke(t44103, NM(326), SITE(27968), t44104, uint32_t(2)); }); });
(void)({ const Value t44105 = c2_25337; ({ const Value t44106[] = {Value((num(ax2_25373) - 4.0)), Value((ay2_25374 - 8.0))}; invoke(t44105, NM(276), SITE(27969), t44106, uint32_t(2)); }); });
(void)({ const Value t44107 = c2_25337; ({ const Value t44108[] = {add(ax2_25373, Value(4.0)), Value((ay2_25374 - 8.0))}; invoke(t44107, NM(276), SITE(27970), t44108, uint32_t(2)); }); });
(void)({ const Value t44109 = c2_25337; invoke(t44109, NM(204), SITE(27971), nullptr, uint32_t(0)); });
(void)({ const Value t44110 = c2_25337; invoke(t44110, NM(40), SITE(27972), nullptr, uint32_t(0)); });
return undefined;
}
// r4 90330
Value f2793(double e_25758, Value sd_25741, Value n3_25728, Box* i_25748) { Globals& G = *now_; 
return ({ const Value t44828[] = {sd_25741, Value(((1700.0 + (num(n3_25728) * 20.0)) + e_25758)), i_25748->v}; call(G.hash_268, undefined, t44828, uint32_t(3)); });
}
// low_ 90339
Value f2796(double b_25783, Value feet4_25777, Value Rw_25776, Value K2_25760, Value n3_25761, Value z_25762) { 
Value v_25784 = ({ const Value t44887 = feet4_25777; ({ const Value t44888[] = {Value(b_25783)}; invoke(t44887, NM(75), SITE(28488), t44888, uint32_t(1)); }); });
if (({ Value t44889 = v_25784; equal(t44889, ({ 0.0; undefined; })); })) {
{
(void)(v_25784 = Value(1000000000.0));
{ double e_25785 = (-40.0);
for (; (e_25785 <= 40.0); (void)(e_25785 = (e_25785 + 5.0))) {
(void)(v_25784 = Value(({ Value t44894 = v_25784; Jmin(num(t44894), num(({ Value t44893 = get(Rw_25776, NM(140), SITE(28489)); element(t44893, ({ const Value t44891 = get(K2_25760, NM(104), SITE(28490)); ({ const Value t44892[] = {n3_25761, get(K2_25760, NM(116), SITE(28491)), Value(((b_25783 * 32.0) + e_25785))}; invoke(t44891, NM(1502), SITE(28492), t44892, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t44895 = feet4_25777; ({ const Value t44896[] = {Value(b_25783), (v_25784 = Value(({ Value t44900 = add(get(K2_25760, NM(867), SITE(28493)), Value(3.0)); Jmax(num(t44900), ({ Value t44899 = get(K2_25760, NM(521), SITE(28494)); Jmin(num(t44899), num(({ const Value t44897 = K2_25760; ({ const Value t44898[] = {v_25784, z_25762}; invoke(t44897, NM(524), SITE(28495), t44898, uint32_t(2)); }); }))); })); })))}; invoke(t44895, NM(76), SITE(28496), t44896, uint32_t(2)); }); });
}
}
return v_25784;
}
// boards12 91574
Value f2833(double a2_26030, double b_26031, double h0_26032, double h1_26033, bool all6_26025, Value P15_26014, Value K2_26013) { Globals& G = *now_; 
if (!all6_26025) {
return undefined;
}
Value l_26034 = Value(array());
{ double y_26035 = (h0_26032 + 0.4);
for (; (y_26035 < h1_26033); (void)(y_26035 = (y_26035 + 0.5))) {
(void)({ const Value t45515 = l_26034; ({ const Value t45516[] = {listed({listed({Value(a2_26030), Value(y_26035)}), listed({Value(b_26031), Value(y_26035)})})}; invoke(t45515, NM(2), SITE(28850), t45516, uint32_t(1)); }); });
} }
(void)({ const Value t45517 = P15_26014; ({ const Value t45518[] = {l_26034, ({ const Value t45519 = K2_26013; ({ const Value t45520[] = {G.BLACK9_2842, Value(0.13)}; invoke(t45519, NM(479), SITE(28851), t45520, uint32_t(2)); }); }), Value(0.6)}; invoke(t45517, NM(210), SITE(28852), t45518, uint32_t(3)); }); });
return undefined;
}
// crust 91986
Value f2853(Value K2_26157) { Globals& G = *now_; 
const Value t45709 = K2_26157; needObject(t45709); Value c2_26158 = get(t45709, NM(186), SITE(28967)); Value css12_26159 = get(t45709, NM(479), SITE(28968)); Value L5_26160 = get(t45709, NM(207), SITE(28969)); Value mixc18_26161 = get(t45709, NM(480), SITE(28970)); Value sd_26162 = get(get(K2_26157, NM(515), SITE(28971)), NM(516), SITE(28972)); Value zs_26163 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on14_26164 = ({ const Value t45710[] = {K2_26157, TX(2099)}; call(G.share3_2915, undefined, t45710, uint32_t(2)); }); Value land2_26165 = get(K2_26157, NM(104), SITE(28973)); Value edge8_26166 = ({ const Value t45711[] = {({ const Value t45712 = L5_26160; ({ const Value t45713[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t45712, NM(193), SITE(28974), t45713, uint32_t(1)); }); }), get(L5_26160, NM(104), SITE(28975)), Value(0.3)}; call(mixc18_26161, undefined, t45711, uint32_t(3)); }); Value l_26167 = Value(array());

{ double e_26173 = 0.0;
for (; (e_26173 < 13.0); (e_26173 = (e_26173 + 1.0))) {
{
Value z_26174 = element(zs_26163, e_26173); double G23_26175 = (5.6 + (num(z_26174) * 0.034)); double m3_26176 = ({ Value t45715 = get(K2_26157, NM(116), SITE(28976)); (num(t45715) / num(add(z_26174, get(K2_26157, NM(517), SITE(28977))))); }); Value xl_26177 = ({ const Value t45716 = K2_26157; ({ const Value t45717[] = {get(K2_26157, NM(103), SITE(28978)), z_26174}; invoke(t45716, NM(523), SITE(28979), t45717, uint32_t(2)); }); }); double j0_26178 = (std::floor((({ Value t45718 = get(K2_26157, NM(103), SITE(28980)); (num(t45718) - (((num(xl_26177) - num(get(get(K2_26157, NM(488), SITE(28981)), NM(7), SITE(28982)))) + 20.0) / m3_26176)); }) / G23_26175)) - 1.0); double j1_26179 = (std::ceil((num(({ Value t45719 = get(K2_26157, NM(103), SITE(28983)); add(t45719, Value(((num(add(get(K2_26157, NM(526), SITE(28984)), Value(20.0))) - num(xl_26177)) / m3_26176))); })) / G23_26175)) + 1.0);
(void)({ const Value t45720 = c2_26158; invoke(t45720, NM(119), SITE(28985), nullptr, uint32_t(0)); });
double any2_26181 = 0.0;
{ double j_26184 = j0_26178;
for (; (j_26184 <= j1_26179); (j_26184 = (j_26184 + 1.0))) {
{
const Value t45723 = listOf(({ double t45722 = e_26173; f2854(t45722, j_26184, z_26174, sd_26162, zs_26163); })); Value X_26185 = element(t45723, 0.0); Value z1_26186 = element(t45723, 1.0);
if ((less(({ const Value t45724[] = {X_26185}; call(on14_26164, undefined, t45724, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_26185) - num(get(K2_26157, NM(103), SITE(28986))))) > 1500.0))) {
continue;
}
const Value t45726 = listOf(({ double t45725 = e_26173; f2854(t45725, (j_26184 + 1.0), z_26174, sd_26162, zs_26163); })); Value Xb_26187 = element(t45726, 0.0); Value zb_26188 = element(t45726, 1.0); double G24_26189 = (5.6 + (num(element(zs_26163, (e_26173 + 1.0))) * 0.034)); double k_26190 = Jround(({ double t45727 = (num(X_26185) / G24_26189); (t45727 - (0.5 * double(i32((e_26173 + 1.0)) & i32(1.0)))); })); const Value t45729 = listOf(({ double t45728 = (e_26173 + 1.0); f2854(t45728, k_26190, element(zs_26163, (e_26173 + 1.0)), sd_26162, zs_26163); })); Value Xc_26191 = element(t45729, 0.0); Value zc_26192 = element(t45729, 1.0); Value x_26193 = ({ const Value t45730 = K2_26157; ({ const Value t45731[] = {X_26185, z1_26186}; invoke(t45730, NM(523), SITE(28987), t45731, uint32_t(2)); }); }); Value yy_26194 = f2855(X_26185, z1_26186, K2_26157, land2_26165);
(void)({ const Value t45732 = c2_26158; ({ const Value t45733[] = {({ const Value t45734 = K2_26157; ({ const Value t45735[] = {Xb_26187, zb_26188}; invoke(t45734, NM(523), SITE(28988), t45735, uint32_t(2)); }); }), f2855(Xb_26187, zb_26188, K2_26157, land2_26165)}; invoke(t45732, NM(326), SITE(28989), t45733, uint32_t(2)); }); });
(void)({ const Value t45736 = c2_26158; ({ const Value t45737[] = {x_26193, yy_26194}; invoke(t45736, NM(276), SITE(28990), t45737, uint32_t(2)); }); });
if ((e_26173 < 12.0)) {
(void)({ const Value t45738 = c2_26158; ({ const Value t45739[] = {({ const Value t45740 = K2_26157; ({ const Value t45741[] = {Xc_26191, zc_26192}; invoke(t45740, NM(523), SITE(28991), t45741, uint32_t(2)); }); }), f2855(Xc_26191, zc_26192, K2_26157, land2_26165)}; invoke(t45738, NM(276), SITE(28992), t45739, uint32_t(2)); }); });
}
(void)(any2_26181 = 1.0);
}
} }
if (!truthy(any2_26181)) {
continue;
}
(void)({ const Value t45744 = ({ const Value t45742[] = {edge8_26166, Value(({ double t45743 = (0.5 * (1.0 - (e_26173 / 17.0))); (t45743 * (1.0 - (num(get(K2_26157, NM(618), SITE(28993))) * 0.5))); }))}; call(css12_26159, undefined, t45742, uint32_t(2)); }); set(c2_26158, NM(289), t45744, SITE(28994)); t45744; });
(void)({ const double t45745 = Jmax(0.7, (0.12 * m3_26176)); set(c2_26158, NM(290), Value(t45745), SITE(28995)); t45745; });
(void)({ const Value t45746 = c2_26158; invoke(t45746, NM(291), SITE(28996), nullptr, uint32_t(0)); });
}
} }
(void)({ l_26167; undefined; });
return undefined;
}
// hut4 92182
Value f2873(Value K2_26368, Value x_26369, Value y_26370, Value m3_26371, Value o_26372) { Globals& G = *now_; 
const Value t46021 = K2_26368; needObject(t46021); Value c2_26373 = get(t46021, NM(186), SITE(29172)); Value css12_26374 = get(t46021, NM(479), SITE(29173)); Value mixc18_26375 = get(t46021, NM(480), SITE(29174)); Value L5_26376 = get(t46021, NM(207), SITE(29175)); Value R6_26378 = get(({ const Value t46022 = get(K2_26368, NM(515), SITE(29176)); ({ const Value t46023[] = {get(o_26372, NM(481), SITE(29177)), Value(12.0)}; invoke(t46022, NM(81), SITE(29178), t46023, uint32_t(2)); }); }), NM(623), SITE(29179));
(void)({ const Value t46028 = ({ const Value t46024[] = {({ const Value t46025[] = {get(K2_26368, NM(49), SITE(29180)), get(L5_26376, NM(506), SITE(29181)), ({ const Value t46026 = K2_26368; ({ const Value t46027[] = {get(o_26372, NM(522), SITE(29182))}; invoke(t46026, NM(519), SITE(29183), t46027, uint32_t(1)); }); })}; call(mixc18_26375, undefined, t46025, uint32_t(3)); }), Value(0.5)}; call(css12_26374, undefined, t46024, uint32_t(2)); }); set(c2_26373, NM(289), t46028, SITE(29184)); t46028; });
(void)({ const double t46029 = 0.7; set(c2_26373, NM(290), Value(t46029), SITE(29185)); t46029; });
Value W9_26384 = undefined;
if ((equal(R6_26378, TX(2105)) || equal(R6_26378, TX(52)))) {
{
(void)(W9_26384 = Value((15.0 + (5.0 * num(f2874(2.0, K2_26368, o_26372))))));
bool two11_26393 = less(f2874(3.0, K2_26368, o_26372), Value(0.5), 0); double H7_26394 = (two11_26393 ? 5.8 : 3.0); Value wall6_26395 = ({ Value t46030 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t46030, double(i32((num(f2874(4.0, K2_26368, o_26372)) * 4.0)) | i32(0.0))); }); Value tile2_26396 = ({ Value t46031 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t46031, double(i32((num(f2874(5.0, K2_26368, o_26372)) * 3.0)) | i32(0.0))); });
(void)({ Value t46032 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H7_26394)}), listed({W9_26384, Value(H7_26394)}), listed({W9_26384, Value((-1.0))})}); f2879(t46032, f2875(wall6_26395, css12_26374, mixc18_26375, K2_26368, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
(void)({ Value t46033 = listed({listed({Value((-0.7)), Value(H7_26394)}), listed({Value(2.4), Value((H7_26394 + 2.0))}), listed({Value((num(W9_26384) - 2.4)), Value((H7_26394 + 2.0))}), listed({add(W9_26384, Value(0.7)), Value(H7_26394)})}); f2879(t46033, f2876(tile2_26396, K2_26368, css12_26374, mixc18_26375, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
if (two11_26393) {
{
(void)({ Value t46034 = listed({listed({W9_26384, Value((-1.0))}), listed({W9_26384, Value(2.8)}), listed({add(W9_26384, Value(6.0)), Value(2.8)}), listed({add(W9_26384, Value(6.0)), Value((-1.0))})}); f2879(t46034, f2875(wall6_26395, css12_26374, mixc18_26375, K2_26368, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
(void)({ Value t46035 = listed({listed({W9_26384, Value(2.8)}), listed({W9_26384, Value(4.2)}), listed({add(W9_26384, Value(5.0)), Value(4.2)}), listed({add(W9_26384, Value(6.6)), Value(2.8)})}); f2879(t46035, f2876(tile2_26396, K2_26368, css12_26374, mixc18_26375, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
}
}
(void)({ Value t46036 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_26384, Value(9.0)), Value(1.2)}), listed({add(W9_26384, Value(9.0)), Value((-1.0))})}); f2879(t46036, f2875(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_26374, mixc18_26375, K2_26368, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
}
} else {
if ((equal(R6_26378, TX(2106)) || equal(R6_26378, TX(2107)))) {
{
(void)(W9_26384 = Value((9.0 + (4.0 * num(f2874(2.0, K2_26368, o_26372))))));
Value log_26397 = ({ Value t46037 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t46037, double(i32((num(f2874(3.0, K2_26368, o_26372)) * 3.0)) | i32(0.0))); });
(void)({ Value t46038 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26384) / 2.0)), Value((3.0 + (num(W9_26384) * 0.42)))}), listed({W9_26384, Value(3.0)}), listed({W9_26384, Value((-1.0))})}); f2879(t46038, f2875(log_26397, css12_26374, mixc18_26375, K2_26368, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
(void)({ Value t46039 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_26384) / 2.0)), Value((3.9 + (num(W9_26384) * 0.42)))}), listed({add(W9_26384, Value(1.0)), Value(2.4)}), listed({Value((num(W9_26384) / 2.0)), Value((3.0 + (num(W9_26384) * 0.42)))})}); f2879(t46039, f2876(listed({Value(92.0), Value(104.0), Value(92.0)}), K2_26368, css12_26374, mixc18_26375, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
(void)({ Value t46040 = listed({listed({Value((num(W9_26384) * 0.68)), Value(4.0)}), listed({Value((num(W9_26384) * 0.68)), Value((4.6 + (num(W9_26384) * 0.34)))}), listed({Value((num(W9_26384) * 0.8)), Value((4.6 + (num(W9_26384) * 0.34)))}), listed({Value((num(W9_26384) * 0.8)), Value(4.0)})}); f2879(t46040, f2875(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_26374, mixc18_26375, K2_26368, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
}
} else {
if (equal(R6_26378, TX(2108))) {
{
(void)(W9_26384 = Value((12.0 + (3.0 * num(f2874(2.0, K2_26368, o_26372))))));
(void)({ Value t46042 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_26384, Value(3.4)}), listed({W9_26384, Value((-0.6))})}); f2879(t46042, f2875(({ Value t46041 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t46041, double(i32((num(f2874(3.0, K2_26368, o_26372)) * 3.0)) | i32(0.0))); }), css12_26374, mixc18_26375, K2_26368, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
(void)({ Value t46044 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_26384) - 2.0)), Value(6.0)}), listed({add(W9_26384, Value(0.6)), Value(3.3)})}); f2879(t46044, f2876(({ Value t46043 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t46043, double(i32((num(f2874(4.0, K2_26368, o_26372)) * 3.0)) | i32(0.0))); }), K2_26368, css12_26374, mixc18_26375, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
if (less(f2874(5.0, K2_26368, o_26372), Value(0.7), 0)) {
{
(void)({ Value t46045 = listed({listed({add(W9_26384, Value(5.0)), Value((-0.6))}), listed({add(W9_26384, Value(5.0)), Value(5.0)}), listed({add(W9_26384, Value(11.0)), Value(8.6)}), listed({add(W9_26384, Value(17.0)), Value(5.0)}), listed({add(W9_26384, Value(17.0)), Value((-0.6))})}); f2879(t46045, f2875((less(f2874(6.0, K2_26368, o_26372), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_26374, mixc18_26375, K2_26368, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
(void)({ Value t46046 = listed({listed({add(W9_26384, Value(4.4)), Value(4.7)}), listed({add(W9_26384, Value(11.0)), Value(9.2)}), listed({add(W9_26384, Value(17.6)), Value(4.7)}), listed({add(W9_26384, Value(11.0)), Value(8.4)})}); f2879(t46046, f2876(listed({Value(150.0), Value(146.0), Value(138.0)}), K2_26368, css12_26374, mixc18_26375, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
}
}
}
} else {
if (equal(R6_26378, TX(2109))) {
{
(void)(W9_26384 = Value((7.0 + (3.0 * num(f2874(2.0, K2_26368, o_26372))))));
Value wall6_26398 = ({ Value t46047 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t46047, double(i32((num(f2874(3.0, K2_26368, o_26372)) * 4.0)) | i32(0.0))); });
(void)({ Value t46048 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26384) / 2.0)), Value(5.2)}), listed({W9_26384, Value(3.0)}), listed({W9_26384, Value((-2.0))})}); f2879(t46048, f2875(wall6_26398, css12_26374, mixc18_26375, K2_26368, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
(void)({ Value t46049 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_26384) / 2.0)), Value(5.7)}), listed({add(W9_26384, Value(0.6)), Value(2.7)}), listed({Value((num(W9_26384) / 2.0)), Value(5.1)})}); f2879(t46049, f2876(listed({Value(134.0), Value(112.0), Value(98.0)}), K2_26368, css12_26374, mixc18_26375, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
}
} else {
{
(void)(W9_26384 = Value((12.0 + (5.0 * num(f2874(2.0, K2_26368, o_26372))))));
(void)({ Value t46051 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_26384, Value(2.7)}), listed({W9_26384, Value((-0.6))})}); f2879(t46051, f2875(({ Value t46050 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t46050, double(i32((num(f2874(3.0, K2_26368, o_26372)) * 3.0)) | i32(0.0))); }), css12_26374, mixc18_26375, K2_26368, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
(void)({ Value t46053 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_26384) - 1.0)), Value(3.6)}), listed({add(W9_26384, Value(0.5)), Value(2.7)})}); f2879(t46053, f2876(({ Value t46052 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t46052, double(i32((num(f2874(4.0, K2_26368, o_26372)) * 2.0)) | i32(0.0))); }), K2_26368, css12_26374, mixc18_26375, o_26372, L5_26376), c2_26373, o_26372, x_26369, m3_26371, y_26370); });
}
}
}
}
}
if (less(get(o_26372, NM(66), SITE(29186)), Value(0.01), 1)) {
{
Value s2_26399 = ({ const Value t46054[] = {Value((1.4 * num(m3_26371))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t46054, uint32_t(3)); });
(void)({ const Value t46056 = ({ const Value t46055[] = {G.WARM3_1031, get(o_26372, NM(66), SITE(29187))}; call(css12_26374, undefined, t46055, uint32_t(2)); }); set(c2_26373, NM(27), t46056, SITE(29188)); t46056; });
(void)({ const Value t46057 = c2_26373; ({ const Value t46058[] = {f2877(Value((num(W9_26384) * 0.2)), x_26369, m3_26371), Value(f2878(Value(2.2), y_26370, m3_26371)), s2_26399, s2_26399}; invoke(t46057, NM(46), SITE(29189), t46058, uint32_t(4)); }); });
if (less(f2874(8.0, K2_26368, o_26372), Value(0.6), 0)) {
(void)({ const Value t46059 = c2_26373; ({ const Value t46060[] = {f2877(Value((num(W9_26384) * 0.6)), x_26369, m3_26371), Value(f2878(Value(2.2), y_26370, m3_26371)), s2_26399, s2_26399}; invoke(t46059, NM(46), SITE(29190), t46060, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2873(const Call& c) { (void)c;  return Value(f2873(c[0], c[1], c[2], c[3], c[4])); }
// parapet 93459
Value f2945(Value K2_26835) { Globals& G = *now_; 
if (truthy(({ const bool t47037 = !(equal(get(({ Value t47035 = get(K2_26835, NM(619), SITE(29719)); element(t47035, get(K2_26835, NM(620), SITE(29720))); }), NM(1641), SITE(29721)), TX(2139)) || equal(get(({ Value t47036 = get(K2_26835, NM(619), SITE(29722)); element(t47036, get(K2_26835, NM(622), SITE(29723))); }), NM(1641), SITE(29724)), TX(2139))); t47037 ? Value(t47037) : get(K2_26835, NM(528), SITE(29725)); }))) {
return undefined;
}
const Value t47038 = K2_26835; needObject(t47038); Value c2_26836 = get(t47038, NM(186), SITE(29726)); Value css12_26837 = get(t47038, NM(479), SITE(29727)); Value mixc18_26838 = get(t47038, NM(480), SITE(29728)); Value L5_26839 = get(t47038, NM(207), SITE(29729)); Value world_26840 = get(t47038, NM(515), SITE(29730)); Value sd_26841 = get(world_26840, NM(516), SITE(29731)); double z_26842 = 41.6; double m3_26843 = ({ Value t47039 = get(K2_26835, NM(116), SITE(29732)); (num(t47039) / num(add(Value(z_26842), get(K2_26835, NM(517), SITE(29733))))); }); Value xl_26844 = ({ const Value t47040 = K2_26835; ({ const Value t47041[] = {get(K2_26835, NM(103), SITE(29734)), Value(z_26842)}; invoke(t47040, NM(523), SITE(29735), t47041, uint32_t(2)); }); }); double a2_26845 = (std::floor((({ Value t47042 = get(K2_26835, NM(103), SITE(29736)); (num(t47042) - ((num(xl_26844) - num(get(get(K2_26835, NM(488), SITE(29737)), NM(7), SITE(29738)))) / m3_26843)); }) / 1.6)) - 1.0); double b_26846 = (std::ceil((num(({ Value t47043 = get(K2_26835, NM(103), SITE(29739)); add(t47043, Value(((num(get(K2_26835, NM(526), SITE(29740))) - num(xl_26844)) / m3_26843))); })) / 1.6)) + 1.0); Value on14_26847 = ({ const Value t47044[] = {K2_26835, TX(1974)}; call(G.share4_2981, undefined, t47044, uint32_t(2)); }); Value col_26848 = ({ const Value t47045 = L5_26839; ({ const Value t47046[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t47045, NM(193), SITE(29741), t47046, uint32_t(1)); }); }); Value l_26849 = Value(array());

{ double j_26863 = a2_26845;
for (; (j_26863 <= b_26846); (j_26863 = (j_26863 + 1.0))) {
{
double X_26864 = (j_26863 * 1.6);
if ((((less(({ const Value t47048[] = {sd_26841, Value(X_26864)}; call(G.edge5_2978, undefined, t47048, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t47049[] = {Value(X_26864)}; call(on14_26847, undefined, t47049, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t47050 = K2_26835; ({ const Value t47051[] = {Value(X_26864), Value(20.0)}; invoke(t47050, NM(530), SITE(29742), t47051, uint32_t(2)); }); }))) || less(({ const Value t47052[] = {sd_26841, Value(1760.0), Value(std::floor((X_26864 / 46.0)))}; call(G.hash_268, undefined, t47052, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2946(l_26849, c2_26836, css12_26837, mixc18_26838, col_26848, L5_26839, K2_26835, m3_26843, sd_26841);
continue;
}
}
(void)({ const Value t47053 = l_26849; ({ const Value t47054[] = {listed({({ const Value t47055 = K2_26835; ({ const Value t47056[] = {Value(X_26864), Value(z_26842)}; invoke(t47055, NM(523), SITE(29743), t47056, uint32_t(2)); }); }), ({ const Value t47057 = K2_26835; ({ const Value t47058[] = {({ const Value t47059 = world_26840; ({ const Value t47060[] = {Value(X_26864)}; invoke(t47059, NM(42), SITE(29744), t47060, uint32_t(1)); }); }), Value(z_26842)}; invoke(t47057, NM(524), SITE(29745), t47058, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t47061[] = {sd_26841, Value(1761.0), Value(j_26863)}; call(G.hash_268, undefined, t47061, uint32_t(3)); })))) * m3_26843)), Value(j_26863)})}; invoke(t47053, NM(2), SITE(29746), t47054, uint32_t(1)); }); });
}
} }
(void)f2946(l_26849, c2_26836, css12_26837, mixc18_26838, col_26848, L5_26839, K2_26835, m3_26843, sd_26841);
return undefined;
}
// flush2 93462
Value f2946(Value l_26849, Value c2_26836, Value css12_26837, Value mixc18_26838, Value col_26848, Value L5_26839, Value K2_26835, double m3_26843, Value sd_26841) { Globals& G = *now_; 
if (less(lengthOf(l_26849, SITE(29747)), Value(3.0), 0)) {
{
(void)({ const double t47062 = 0.0; set(l_26849, NM(82), Value(t47062), SITE(29748)); t47062; });
return undefined;
}
}
(void)({ const Value t47063 = c2_26836; invoke(t47063, NM(119), SITE(29749), nullptr, uint32_t(0)); });
for (Walk t47064(l_26849); t47064.next();) { const Value t47065 = listOf(t47064.now()); Value x_26851 = element(t47065, 0.0); Value y_26852 = element(t47065, 1.0); Value h4_26853 = element(t47065, 2.0);
(void)({ const Value t47066 = c2_26836; ({ const Value t47067[] = {x_26851, Value((num(y_26852) - num(h4_26853)))}; invoke(t47066, NM(276), SITE(29750), t47067, uint32_t(2)); }); });
}
{ double i_26854 = (num(lengthOf(l_26849, SITE(29751))) - 1.0);
for (; (i_26854 >= 0.0); (i_26854 = (i_26854 - 1.0))) {
(void)({ const Value t47069 = c2_26836; ({ const Value t47070[] = {element(element(l_26849, i_26854), 0.0), add(element(element(l_26849, i_26854), 1.0), Value(1.0))}; invoke(t47069, NM(276), SITE(29752), t47070, uint32_t(2)); }); });
} }
(void)({ const Value t47071 = c2_26836; invoke(t47071, NM(277), SITE(29753), nullptr, uint32_t(0)); });
(void)({ const Value t47074 = ({ const Value t47072[] = {({ const Value t47073[] = {col_26848, get(L5_26839, NM(104), SITE(29754)), Value((0.3 * num(get(L5_26839, NM(65), SITE(29755)))))}; call(mixc18_26838, undefined, t47073, uint32_t(3)); })}; call(css12_26837, undefined, t47072, uint32_t(1)); }); set(c2_26836, NM(27), t47074, SITE(29756)); t47074; });
(void)({ const Value t47075 = c2_26836; invoke(t47075, NM(204), SITE(29757), nullptr, uint32_t(0)); });
(void)({ const Value t47078 = ({ const Value t47076[] = {({ const Value t47077[] = {col_26848, G.BLACK3_1032, Value(0.45)}; call(mixc18_26838, undefined, t47077, uint32_t(3)); }), Value(0.75)}; call(css12_26837, undefined, t47076, uint32_t(2)); }); set(c2_26836, NM(289), t47078, SITE(29758)); t47078; });
(void)({ const double t47079 = 1.0; set(c2_26836, NM(290), Value(t47079), SITE(29759)); t47079; });
(void)({ const Value t47080 = c2_26836; invoke(t47080, NM(291), SITE(29760), nullptr, uint32_t(0)); });
if (less(get(K2_26835, NM(618), SITE(29761)), Value(1.2), 0)) {
{
(void)({ const Value t47081 = c2_26836; invoke(t47081, NM(119), SITE(29762), nullptr, uint32_t(0)); });
for (Walk t47082(l_26849); t47082.next();) { const Value t47083 = listOf(t47082.now()); Value x_26855 = element(t47083, 0.0); Value y_26856 = element(t47083, 1.0); Value h4_26857 = element(t47083, 2.0); Value j_26858 = element(t47083, 3.0);
{
double w_26859 = (1.6 * m3_26843);
(void)({ const Value t47084 = c2_26836; ({ const Value t47085[] = {x_26855, Value((num(y_26856) - (num(h4_26857) * 0.52)))}; invoke(t47084, NM(326), SITE(29763), t47085, uint32_t(2)); }); });
(void)({ const Value t47086 = c2_26836; ({ const Value t47087[] = {add(x_26855, Value(w_26859)), Value((num(y_26856) - (num(h4_26857) * (0.46 + (0.1 * num(({ const Value t47088[] = {sd_26841, Value(1.0), j_26858}; call(G.hash_268, undefined, t47088, uint32_t(3)); })))))))}; invoke(t47086, NM(276), SITE(29764), t47087, uint32_t(2)); }); });
(void)({ const Value t47089 = c2_26836; ({ const Value t47090[] = {add(x_26855, Value((w_26859 * (0.2 + (0.5 * num(({ const Value t47091[] = {sd_26841, Value(2.0), j_26858}; call(G.hash_268, undefined, t47091, uint32_t(3)); }))))))), Value((num(y_26856) - num(h4_26857)))}; invoke(t47089, NM(326), SITE(29765), t47090, uint32_t(2)); }); });
(void)({ const Value t47092 = c2_26836; ({ const Value t47093[] = {add(x_26855, Value((w_26859 * (0.24 + (0.5 * num(({ const Value t47094[] = {sd_26841, Value(2.0), j_26858}; call(G.hash_268, undefined, t47094, uint32_t(3)); }))))))), Value((num(y_26856) - (num(h4_26857) * 0.5)))}; invoke(t47092, NM(276), SITE(29766), t47093, uint32_t(2)); }); });
(void)({ const Value t47095 = c2_26836; ({ const Value t47096[] = {add(x_26855, Value((w_26859 * (0.1 + (0.7 * num(({ const Value t47097[] = {sd_26841, Value(3.0), j_26858}; call(G.hash_268, undefined, t47097, uint32_t(3)); }))))))), Value((num(y_26856) - (num(h4_26857) * 0.5)))}; invoke(t47095, NM(326), SITE(29767), t47096, uint32_t(2)); }); });
(void)({ const Value t47098 = c2_26836; ({ const Value t47099[] = {add(x_26855, Value((w_26859 * (0.1 + (0.7 * num(({ const Value t47100[] = {sd_26841, Value(3.0), j_26858}; call(G.hash_268, undefined, t47100, uint32_t(3)); }))))))), y_26856}; invoke(t47098, NM(276), SITE(29768), t47099, uint32_t(2)); }); });
}
}
(void)({ const Value t47103 = ({ const Value t47101[] = {({ const Value t47102[] = {col_26848, G.BLACK3_1032, Value(0.5)}; call(mixc18_26838, undefined, t47102, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K2_26835, NM(618), SITE(29769))) / 1.2))))}; call(css12_26837, undefined, t47101, uint32_t(2)); }); set(c2_26836, NM(289), t47103, SITE(29770)); t47103; });
(void)({ const double t47104 = 0.8; set(c2_26836, NM(290), Value(t47104), SITE(29771)); t47104; });
(void)({ const Value t47105 = c2_26836; invoke(t47105, NM(291), SITE(29772), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47106 = c2_26836; invoke(t47106, NM(119), SITE(29773), nullptr, uint32_t(0)); });
for (Walk t47107(l_26849); t47107.next();) { const Value t47108 = listOf(t47107.now()); Value x_26860 = element(t47108, 0.0); Value y_26861 = element(t47108, 1.0); Value h4_26862 = element(t47108, 2.0);
(void)({ const Value t47109 = c2_26836; ({ const Value t47110[] = {x_26860, Value(((num(y_26861) - num(h4_26862)) + 1.2))}; invoke(t47109, NM(276), SITE(29774), t47110, uint32_t(2)); }); });
}
(void)({ const Value t47113 = ({ const Value t47111[] = {({ const Value t47112[] = {col_26848, G.WHITE3_1030, Value(0.4)}; call(mixc18_26838, undefined, t47112, uint32_t(3)); }), Value((0.35 * num(get(L5_26839, NM(502), SITE(29775)))))}; call(css12_26837, undefined, t47111, uint32_t(2)); }); set(c2_26836, NM(289), t47113, SITE(29776)); t47113; });
(void)({ const Value t47114 = c2_26836; invoke(t47114, NM(291), SITE(29777), nullptr, uint32_t(0)); });
(void)({ const double t47115 = 0.0; set(l_26849, NM(82), Value(t47115), SITE(29778)); t47115; });
return undefined;
}
// function 97334
Value w2977(const Call& c) { (void)c;   const double Xa_27049 = num(c.fn->held_()[0]); const Value Xb_27050 = c.fn->held_()[1];  Value q3_27064 = c[0]; 
return Value((((equal(get(q3_27064, NM(83), SITE(30117)), TX(486)) && !truthy(get(q3_27064, NM(459), SITE(30118)))) && less(get(q3_27064, NM(101), SITE(30119)), Value(Xa_27049), 1)) && less(get(q3_27064, NM(103), SITE(30120)), Xb_27050, 0)));
}
// win3 98070
Value f2993(double a2_27135, double n3_27136, Value K2_27120, Value P15_27121, Value x_27124, Value mat5_27122, Value s2_27123, Value lit8_27129) { Globals& G = *now_; 
(void)({ const Value t47786[] = {K2_27120, P15_27121, add(x_27124, Value(a2_27135)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t47787[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_27122, undefined, t47787, uint32_t(1)); }), Value(((num(s2_27123) * 3.0) + n3_27136)), lit8_27129, ({ const Value t47788[] = {P15_27121}; call(G.all2_3114, undefined, t47788, uint32_t(1)); })}; call(G.window2_3105, undefined, t47786, uint32_t(10)); });
if (truthy(({ const Value t47789[] = {P15_27121}; call(G.all2_3114, undefined, t47789, uint32_t(1)); }))) {
(void)({ const Value t47790 = P15_27121; ({ const Value t47791[] = {listed({listed({listed({add(add(x_27124, Value(a2_27135)), Value(0.55)), Value(1.0)}), listed({add(add(x_27124, Value(a2_27135)), Value(0.55)), Value(1.95)})})}), ({ const Value t47792 = K2_27120; ({ const Value t47793[] = {G.BLACK10_3109, Value(0.4)}; invoke(t47792, NM(479), SITE(30194), t47793, uint32_t(2)); }); }), Value(0.6)}; invoke(t47790, NM(210), SITE(30195), t47791, uint32_t(3)); }); });
}
return undefined;
}
// fire2 98108
Value f3000(Value K2_27159, Value P15_27160, double x_27161, double k_27162) { Globals& G = *now_; if (missing(k_27162)) k_27162 = 1.0; 
const Value t47816 = K2_27159; needObject(t47816); Value c2_27163 = get(t47816, NM(186), SITE(30206)); Value L5_27164 = get(t47816, NM(207), SITE(30207)); Value time_27165 = get(t47816, NM(507), SITE(30208)); double t_27166 = ((num(time_27165) * 7.0) + (x_27161 * 3.0));
{
double a2_27167 = ((0.14 + (0.3 * num(get(L5_27164, NM(65), SITE(30209))))) * (0.85 + (0.15 * std::sin(t_27166))));
(void)({ const Value t47817 = c2_27163; invoke(t47817, NM(35), SITE(30210), nullptr, uint32_t(0)); });
(void)({ const Value t47818 = c2_27163; ({ const Value t47819[] = {({ const Value t47820 = P15_27160; ({ const Value t47821[] = {Value(x_27161)}; invoke(t47820, NM(481), SITE(30211), t47821, uint32_t(1)); }); }), ({ const Value t47822 = P15_27160; ({ const Value t47823[] = {Value(0.05)}; invoke(t47822, NM(485), SITE(30212), t47823, uint32_t(1)); }); })}; invoke(t47818, NM(187), SITE(30213), t47819, uint32_t(2)); }); });
(void)({ const Value t47824 = c2_27163; ({ const Value t47825[] = {Value(1.0), Value(0.13)}; invoke(t47824, NM(188), SITE(30214), t47825, uint32_t(2)); }); });
(void)({ const Value t47826[] = {K2_27159, Value(0.0), Value(0.0), Value(((5.5 * k_27162) * num(get(P15_27160, NM(302), SITE(30215))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_27167)}; call(G.glow2_2848, undefined, t47826, uint32_t(6)); });
(void)({ const Value t47827 = c2_27163; invoke(t47827, NM(40), SITE(30216), nullptr, uint32_t(0)); });
(void)({ const Value t47828[] = {K2_27159, ({ const Value t47829 = P15_27160; ({ const Value t47830[] = {Value(x_27161)}; invoke(t47829, NM(481), SITE(30217), t47830, uint32_t(1)); }); }), ({ const Value t47831 = P15_27160; ({ const Value t47832[] = {Value((0.9 * k_27162))}; invoke(t47831, NM(485), SITE(30218), t47832, uint32_t(1)); }); }), Value(((1.5 * k_27162) * num(get(P15_27160, NM(302), SITE(30219))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_27167 * 0.8))}; call(G.glow2_2848, undefined, t47828, uint32_t(6)); });
}
(void)({ const Value t47833 = P15_27160; ({ const Value t47834[] = {listed({listed({listed({Value((x_27161 - (0.5 * k_27162))), Value(0.02)}), listed({Value((x_27161 + (0.4 * k_27162))), Value(0.2)})}), listed({listed({Value((x_27161 + (0.5 * k_27162))), Value(0.02)}), listed({Value((x_27161 - (0.35 * k_27162))), Value(0.2)})})}), ({ const Value t47835 = K2_27159; ({ const Value t47836[] = {({ const Value t47837 = K2_27159; ({ const Value t47838[] = {({ const Value t47839 = get(K2_27159, NM(207), SITE(30220)); ({ const Value t47840[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t47839, NM(193), SITE(30221), t47840, uint32_t(1)); }); }), get(get(K2_27159, NM(207), SITE(30222)), NM(104), SITE(30223)), Value(0.2)}; invoke(t47837, NM(480), SITE(30224), t47838, uint32_t(3)); }); })}; invoke(t47835, NM(479), SITE(30225), t47836, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_27160, NM(302), SITE(30226))))))}; invoke(t47833, NM(210), SITE(30227), t47834, uint32_t(3)); }); });
for (Walk t47841(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t47841.next();) { const Value t47842 = listOf(t47841.now()); Value a2_27168 = element(t47842, 0.0); Value h4_27169 = element(t47842, 1.0); Value w_27170 = element(t47842, 2.0); Value col_27171 = element(t47842, 3.0);
{
double H7_27172 = ({ double t47843 = (num(h4_27169) * k_27162); (t47843 * (0.8 + (0.25 * std::sin((t_27166 + (num(a2_27168) * 30.0)))))); }); double W9_27173 = (num(w_27170) * k_27162);
(void)({ const Value t47844 = P15_27160; ({ const Value t47845[] = {listed({listed({Value((num(add(Value(x_27161), a2_27168)) - W9_27173)), Value(0.1)}), listed({Value((num(add(Value(x_27161), a2_27168)) - (W9_27173 * 0.7))), Value((H7_27172 * 0.5))}), listed({({ Value t47846 = add(Value(x_27161), a2_27168); add(t47846, Value((0.05 * std::sin(((t_27166 * 1.3) + (num(a2_27168) * 9.0)))))); }), Value((H7_27172 + 0.1))}), listed({add(add(Value(x_27161), a2_27168), Value((W9_27173 * 0.8))), Value((H7_27172 * 0.45))}), listed({add(add(Value(x_27161), a2_27168), Value(W9_27173)), Value(0.1)})}), ({ const Value t47847 = K2_27159; ({ const Value t47848[] = {col_27171, Value(0.9)}; invoke(t47847, NM(479), SITE(30228), t47848, uint32_t(2)); }); }), Value(false)}; invoke(t47844, NM(487), SITE(30229), t47845, uint32_t(3)); }); });
}
}
if (less(get(L5_27164, NM(65), SITE(30230)), Value(0.01), 1)) {
{ double j_27174 = 0.0;
for (; (j_27174 < 5.0); (j_27174 = (j_27174 + 1.0))) {
{
Value u_27175 = f379(time_27165, 0.5, j_27174, Value(5.0), undefined);
(void)({ const Value t47853 = ({ const Value t47850 = K2_27159; ({ const Value t47851[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t47852 = ((1.0 - num(u_27175)) * 0.8); (t47852 * num(get(L5_27164, NM(65), SITE(30231)))); }))}; invoke(t47850, NM(479), SITE(30232), t47851, uint32_t(2)); }); }); set(c2_27163, NM(27), t47853, SITE(30233)); t47853; });
(void)({ const Value t47854 = c2_27163; ({ const Value t47855[] = {({ const Value t47856 = P15_27160; ({ const Value t47857[] = {Value((x_27161 + (0.3 * std::sin(({ double t47858 = (j_27174 * 5.0); (t47858 + (num(u_27175) * 4.0)); })))))}; invoke(t47856, NM(481), SITE(30234), t47857, uint32_t(1)); }); }), ({ const Value t47859 = P15_27160; ({ const Value t47860[] = {Value((0.5 + ((num(u_27175) * 2.4) * k_27162)))}; invoke(t47859, NM(485), SITE(30235), t47860, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t47854, NM(46), SITE(30236), t47855, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 101687
Value w3133(const Call& c) { (void)c;   const double m3_28196 = num(c.fn->held_()[0]);  Value q2_28222 = c[0]; 
return Value(({ Value t50098 = element(q2_28222, 1.0); (num(t50098) - (num(element(q2_28222, 2.0)) * m3_28196)); }));
}
// over15 110038
Value f3304(Value K2_29879, Value n3_29880, Value z_29881, Value i0_29882, Value N8_29883, Value x02_29884, Value dx_29885, Value SP_29886, Value Y_29887) { Globals& G = *now_; 
if (truthy(({ const Value t53509[] = {K2_29879, TX(618)}; call(G.either_3466, undefined, t53509, uint32_t(2)); }))) {
{
if (equal(z_29881, Value(3600.0))) {
(void)f3282(K2_29879);
}
if (truthy(({ const Value t53513 = ({ const Value t53512 = ({ const Value t53510[] = {K2_29879, TX(2235)}; call(G.either_3466, undefined, t53510, uint32_t(2)); }); truthy(t53512) ? t53512 : ({ const Value t53511[] = {K2_29879, TX(2236)}; call(G.either_3466, undefined, t53511, uint32_t(2)); }); }); !truthy(t53513) ? t53513 : element(G.WALL3_3468, z_29881); }))) {
(void)f3284(K2_29879, n3_29880, z_29881, i0_29882, N8_29883, x02_29884, dx_29885, SP_29886, Y_29887);
}
if (truthy(({ const bool t53517 = (equal(z_29881, Value(95.0)) || equal(z_29881, Value(68.0))); !t53517 ? Value(t53517) : ({ const Value t53516 = get(({ Value t53514 = get(K2_29879, NM(619), SITE(33514)); element(t53514, get(K2_29879, NM(620), SITE(33515))); }), NM(1416), SITE(33516)); truthy(t53516) ? t53516 : get(({ Value t53515 = get(K2_29879, NM(619), SITE(33517)); element(t53515, get(K2_29879, NM(622), SITE(33518))); }), NM(1416), SITE(33519)); }); }))) {
(void)f3142(K2_29879, z_29881, i0_29882, N8_29883, x02_29884, dx_29885, SP_29886, Y_29887, G.SAND2_3440);
}
if (truthy(({ const bool t53519 = equal(z_29881, Value(95.0)); !t53519 ? Value(t53519) : ({ const Value t53518[] = {K2_29879, TX(2235)}; call(G.either_3466, undefined, t53518, uint32_t(2)); }); }))) {
(void)f3289(K2_29879);
}
}
}
if (truthy(({ const bool t53523 = (equal(z_29881, Value(3600.0)) || equal(z_29881, Value(7500.0))); !t53523 ? Value(t53523) : ({ const Value t53522 = ({ const Value t53520[] = {K2_29879, TX(2186)}; call(G.either_3466, undefined, t53520, uint32_t(2)); }); truthy(t53522) ? t53522 : ({ const Value t53521[] = {K2_29879, TX(486)}; call(G.either_3466, undefined, t53521, uint32_t(2)); }); }); }))) {
(void)f3286(K2_29879, n3_29880, z_29881, i0_29882, N8_29883, x02_29884, dx_29885, SP_29886, Y_29887);
}
if (truthy(({ const Value t53524[] = {K2_29879, TX(2238)}; call(G.either_3466, undefined, t53524, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_3469, z_29881))) {
(void)f3297(K2_29879, n3_29880, z_29881, i0_29882, N8_29883, x02_29884, dx_29885, SP_29886, Y_29887);
}
if (truthy(element(G.POOLS_3471, z_29881))) {
(void)f3299(K2_29879, n3_29880, z_29881, i0_29882, N8_29883, dx_29885);
}
if (truthy(element(G.BLADES_3470, z_29881))) {
(void)f3301(K2_29879, n3_29880, z_29881, i0_29882, N8_29883, x02_29884, dx_29885, SP_29886, Y_29887);
}
if (equal(z_29881, Value(68.0))) {
(void)f3292(K2_29879);
}
}
}
if (truthy(({ const Value t53526 = ({ const Value t53525[] = {K2_29879, TX(2239)}; call(G.either_3466, undefined, t53525, uint32_t(2)); }); !truthy(t53526) ? t53526 : element(G.ROWS_2_3472, z_29881); }))) {
(void)f3302(K2_29879, n3_29880, z_29881, i0_29882, N8_29883, x02_29884, dx_29885, SP_29886, Y_29887);
}
return undefined;
}
Value w3304(const Call& c) { (void)c;  return Value(f3304(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 111657
Value w3328(const Call& c) { (void)c;   const double cx_30028 = num(c.fn->held_()[0]); const double y02_30011 = num(c.fn->held_()[1]); const double top3_30012 = num(c.fn->held_()[2]); const double H7_30029 = num(c.fn->held_()[3]);  Value x_30045 = c[0]; 
return listed({listed({add(Value(cx_30028), x_30045), Value((y02_30011 + 0.2))}), listed({add(Value(cx_30028), x_30045), Value((top3_30012 + (H7_30029 * 0.7)))})});
}
// function 111719
Value w3336(const Call& c) { (void)c;   const double a2_30067 = num(c.fn->held_()[0]); const double w_30068 = num(c.fn->held_()[1]); const double y_30087 = num(c.fn->held_()[2]);  Value __30089 = c[0]; Value v_30090 = c[1]; 
return listed({listed({Value(((a2_30067 - 0.5) + ((num(v_30090) * (w_30068 + 1.0)) / 16.0))), Value((y_30087 + 0.1))}), listed({Value(((a2_30067 - 0.5) + ((num(v_30090) * (w_30068 + 1.0)) / 16.0))), Value((y_30087 + 0.95))})});
}
// function 112323
Value w3361(const Call& c) { (void)c;   const double a2_30365 = num(c.fn->held_()[0]); const double b_30366 = num(c.fn->held_()[1]); Box* v_30374 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __30375 = c[0]; Value e_30376 = c[1]; 
return listed({Value(((a2_30365 + 0.5) + ((num(e_30376) * (b_30366 - 1.0)) / 24.0))), Value(({ double t54598 = (7.0 + (num(v_30374->v) * 3.0)); (t54598 + (1.1 * std::sin(num(({ double t54597 = (num(e_30376) * 0.8); add(Value(t54597), v_30374->v); }))))); }))});
}
// callehouse 112408
Value f3367(Value K2_30422, Value P15_30423, Value r4_30424, Value mat5_30425, Value i_30426, Value W9_30427, Value X_30428) { Globals& G = *now_; 
const Value t54726 = K2_30422; needObject(t54726); Value L5_30429 = get(t54726, NM(207), SITE(34115)); Value w_30430 = add(W9_30427, Value(0.03)); double kind3_30431 = double(i32((num(({ const Value t54727[] = {Value(1.0)}; call(r4_30424, undefined, t54727, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_30432 = ({ Value t54729 = G.LOUD_3540; element(t54729, double(i32((num(({ const Value t54728[] = {Value(2.0)}; call(r4_30424, undefined, t54728, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall6_30433 = ({ const Value t54730[] = {wall0_30432}; call(mat5_30425, undefined, t54730, uint32_t(1)); }); Value trim2_30434 = ({ const Value t54731[] = {G.CREAM5_3505}; call(mat5_30425, undefined, t54731, uint32_t(1)); }); Value q2_30435 = ({ const Value t54732[] = {({ Value t54736 = G.LOUD_3540; element(t54736, Jmod(double(i32(({ double t54735 = ((num(({ const Value t54733[] = {Value(2.0)}; call(r4_30424, undefined, t54733, uint32_t(1)); })) * 8.0) + 2.0); (t54735 + (3.0 * num(({ const Value t54734[] = {Value(3.0)}; call(r4_30424, undefined, t54734, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_30425, undefined, t54732, uint32_t(1)); }); Value name_30436 = ({ Value t54737 = G.TIENDA_3541; element(t54737, Jmod(double(i32((num(i_30426) * 7.0)) & i32(1023.0)), 10.0)); }); bool big4_30437 = less(get(P15_30423, NM(302), SITE(34116)), Value(4.0), 1); bool open11_30438 = (less(get(get(K2_30422, NM(268), SITE(34117)), NM(174), SITE(34118)), Value(6.0), 1) && less(get(get(K2_30422, NM(268), SITE(34119)), NM(174), SITE(34120)), Value(23.0), 0)); double h4_30439 = ((kind3_30431 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t54738[] = {Value(4.0)}; call(r4_30424, undefined, t54738, uint32_t(1)); })))));
(void)({ const Value t54739 = P15_30423; ({ const Value t54740[] = {Value(0.0), Value(0.0), w_30430, Value(h4_30439), wall6_30433}; invoke(t54739, NM(488), SITE(34121), t54740, uint32_t(5)); }); });
if ((kind3_30431 == 0.0)) {
{
(void)({ const Value t54741 = P15_30423; ({ const Value t54742[] = {listed({listed({Value((num(w_30430) * 0.2)), Value(h4_30439)}), listed({Value((num(w_30430) * 0.28)), Value((h4_30439 + 1.4))}), listed({Value((num(w_30430) * 0.72)), Value((h4_30439 + 1.4))}), listed({Value((num(w_30430) * 0.8)), Value(h4_30439)})}), wall6_30433}; invoke(t54741, NM(487), SITE(34122), t54742, uint32_t(2)); }); });
(void)({ const Value t54743 = P15_30423; ({ const Value t54744[] = {Value((-0.1)), Value((h4_30439 - 0.1)), add(w_30430, Value(0.2)), Value(0.3), trim2_30434}; invoke(t54743, NM(488), SITE(34123), t54744, uint32_t(5)); }); });
}
} else {
if ((kind3_30431 == 2.0)) {
{
(void)({ const Value t54745 = P15_30423; ({ const Value t54746[] = {listed({listed({Value((-0.3)), Value((h4_30439 - 0.2))}), listed({Value((-0.1)), Value((h4_30439 + 0.9))}), listed({add(w_30430, Value(0.1)), Value((h4_30439 + 0.9))}), listed({add(w_30430, Value(0.3)), Value((h4_30439 - 0.2))})}), ({ const Value t54747[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30425, undefined, t54747, uint32_t(1)); })}; invoke(t54745, NM(487), SITE(34124), t54746, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54748 = P15_30423; ({ const Value t54749[] = {Value((-0.15)), Value(h4_30439), add(w_30430, Value(0.3)), Value(0.45), trim2_30434}; invoke(t54748, NM(488), SITE(34125), t54749, uint32_t(5)); }); });
}
}
Value front7_30440 = ({ const Value t54750 = K2_30422; ({ const Value t54751[] = {({ const Value t54752 = K2_30422; ({ const Value t54753[] = {({ const Value t54754 = L5_30429; ({ const Value t54755[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t54754, NM(193), SITE(34126), t54755, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L5_30429, NM(65), SITE(34127)))) * (open11_30438 ? 1.0 : 0.15)))}; invoke(t54752, NM(480), SITE(34128), t54753, uint32_t(3)); }); })}; invoke(t54750, NM(479), SITE(34129), t54751, uint32_t(1)); }); });
(void)({ const Value t54756 = P15_30423; ({ const Value t54757[] = {Value(0.5), Value(0.1), Value((num(w_30430) - 1.0)), Value(2.5), front7_30440}; invoke(t54756, NM(488), SITE(34130), t54757, uint32_t(5)); }); });
(void)({ const Value t54758 = P15_30423; ({ const Value t54759[] = {Value((num(w_30430) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall6_30433, Value(false)}; invoke(t54758, NM(488), SITE(34131), t54759, uint32_t(6)); }); });
double a2_30441 = 0.7; double b_30442 = ((num(w_30430) * 0.4) - 0.4);
if (less(({ const Value t54760[] = {Value(5.0)}; call(r4_30424, undefined, t54760, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t54761 = P15_30423; ({ const Value t54762[] = {Value(a2_30441), Value(0.1), Value(b_30442), Value(1.05), ({ const Value t54763[] = {({ Value t54764 = G.LOUD_3540; element(t54764, double(i32(num(i_30426)) & i32(7.0))); })}; call(mat5_30425, undefined, t54763, uint32_t(1)); })}; invoke(t54761, NM(488), SITE(34132), t54762, uint32_t(5)); }); });
(void)({ const Value t54765 = P15_30423; ({ const Value t54766[] = {Value((a2_30441 - 0.15)), Value(1.1), Value((b_30442 + 0.3)), Value(0.14), trim2_30434}; invoke(t54765, NM(488), SITE(34133), t54766, uint32_t(5)); }); });
if (big4_30437) {
{ double e_30445 = 0.0;
for (; (e_30445 < 4.0); (e_30445 = (e_30445 + 1.0))) {
(void)({ const Value t54768 = P15_30423; ({ const Value t54769[] = {Value(((a2_30441 + 0.3) + ((e_30445 * b_30442) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t54770[] = {(truthy(double(i32(e_30445) & i32(1.0))) ? G.CREAM5_3505 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_30425, undefined, t54770, uint32_t(1)); }), Value(false)}; invoke(t54768, NM(488), SITE(34134), t54769, uint32_t(6)); }); });
} }
}
if (open11_30438) {
{
(void)({ const Value t54771[] = {K2_30422, add(add(X_30428, Value(a2_30441)), Value((b_30442 * 0.3))), i_30426, made(SHAPE(277), {Value(1.0), TX(1077)})}; call(G.person2_3539, undefined, t54771, uint32_t(4)); });
if (less(({ const Value t54772[] = {Value(6.0)}; call(r4_30424, undefined, t54772, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t54773[] = {K2_30422, add(add(X_30428, Value(a2_30441)), Value((b_30442 * 0.9))), add(i_30426, Value(1.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.person2_3539, undefined, t54773, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t54774 = P15_30423; ({ const Value t54775[] = {Value((a2_30441 + 0.2)), Value(0.3), Value((b_30442 - 0.4)), Value(1.9), ({ const Value t54776[] = {K2_30422, ({ const Value t54777[] = {Value(7.0)}; call(r4_30424, undefined, t54777, uint32_t(1)); })}; call(G.glass2_3514, undefined, t54776, uint32_t(2)); })}; invoke(t54774, NM(488), SITE(34135), t54775, uint32_t(5)); }); });
}
if (big4_30437) {
{
Value g_30446 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_30447 = (num(w_30430) * 0.48); double ww_30448 = ((num(w_30430) - 0.7) - x02_30447);
if (truthy(({ const Value t54778 = regex(TX(2273), ""); ({ const Value t54779[] = {name_30436}; invoke(t54778, NM(72), SITE(34136), t54779, uint32_t(1)); }); }))) {
{ double e_30449 = 0.0;
for (; (e_30449 < 3.0); (e_30449 = (e_30449 + 1.0))) {
{
double x_30450 = (x02_30447 + ((e_30449 * ww_30448) / 3.0)); double q3_30451 = ((ww_30448 / 3.0) - 0.14);
(void)({ const Value t54781 = P15_30423; ({ const Value t54782[] = {Value(x_30450), Value(0.1), Value(q3_30451), Value(0.55), ({ const Value t54783[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_30425, undefined, t54783, uint32_t(1)); })}; invoke(t54781, NM(488), SITE(34137), t54782, uint32_t(5)); }); });
{ double v_30452 = 0.0;
for (; (v_30452 < 7.0); (v_30452 = (v_30452 + 1.0))) {
(void)({ const Value t54785 = P15_30423; ({ const Value t54786[] = {Value(({ double t54787 = ((x_30450 + 0.12) + ((Jmod(v_30452, 4.0) * (q3_30451 - 0.24)) / 3.0)); (t54787 + ((v_30452 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_30452 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t54788[] = {element(g_30446, Jmod(double(i32(num(add(Value(e_30449), i_30426))) & i32(1023.0)), 5.0))}; call(mat5_30425, undefined, t54788, uint32_t(1)); }), Value(false)}; invoke(t54785, NM(349), SITE(34138), t54786, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_30453 = 0.0;
for (; (y2_30453 < 3.0); (y2_30453 = (y2_30453 + 1.0))) {
{
(void)({ const Value t54790 = P15_30423; ({ const Value t54791[] = {Value(x02_30447), Value((0.5 + (y2_30453 * 0.6))), Value(ww_30448), Value(0.06), ({ const Value t54792[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_30425, undefined, t54792, uint32_t(1)); }), Value(false)}; invoke(t54790, NM(488), SITE(34139), t54791, uint32_t(6)); }); });
{ double e_30454 = 0.0;
for (; (e_30454 < 7.0); (e_30454 = (e_30454 + 1.0))) {
if (less(({ const Value t54794[] = {i_30426, Value(y2_30453), Value(e_30454)}; call(G.hash_268, undefined, t54794, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t54795 = P15_30423; ({ const Value t54796[] = {Value(((x02_30447 + 0.08) + ((e_30454 * ww_30448) / 7.0))), Value((0.56 + (y2_30453 * 0.6))), Value(((ww_30448 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t54797[] = {Value(e_30454), Value(y2_30453), i_30426}; call(G.hash_268, undefined, t54797, uint32_t(3)); }))))), ({ const Value t54798[] = {({ const Value t54800 = element(g_30446, Jmod(double(i32(num(add(Value(({ double t54799 = (e_30454 * 2.0); (t54799 + y2_30453); })), i_30426))) & i32(1023.0)), 5.0)); ({ const Value t54801[] = {Value(function(w3368, "", 1, {}, 2))}; invoke(t54800, NM(16), SITE(34140), t54801, uint32_t(1)); }); })}; call(mat5_30425, undefined, t54798, uint32_t(1)); }), Value(false)}; invoke(t54795, NM(488), SITE(34141), t54796, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t54802 = P15_30423; ({ const Value t54803[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_30430, Value(0.1)), Value(2.35)}), listed({Value((num(w_30430) - 0.2)), Value(2.9)})}), q2_30435}; invoke(t54802, NM(487), SITE(34142), t54803, uint32_t(2)); }); });
if (big4_30437) {
(void)({ const Value t54804 = P15_30423; ({ const Value t54805[] = {({ const Value t54806 = global(NM(122), SITE(34143)); ({ const Value t54807[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3369, "", 2, {w_30430}, 2))}; invoke(t54806, NM(123), SITE(34144), t54807, uint32_t(2)); }); }), trim2_30434, Value(1.0)}; invoke(t54804, NM(210), SITE(34145), t54805, uint32_t(3)); }); });
}
double y_30443 = ((kind3_30431 == 1.0) ? 3.0 : (h4_30439 - 1.1)); Value lit8_30444 = ({ const Value t54808[] = {get(L5_30429, NM(65), SITE(34146)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t54808, uint32_t(3)); });
if (less(({ const Value t54809[] = {Value(8.0)}; call(r4_30424, undefined, t54809, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t54810[] = {K2_30422, P15_30423, name_30436, Value((num(w_30430) / 2.0)), Value(y_30443), Value(0.85), ({ const Value t54811 = K2_30422; ({ const Value t54812[] = {(less(({ Value t54814 = ({ Value t54813 = element(wall0_30432, 0.0); add(t54813, element(wall0_30432, 1.0)); }); add(t54814, element(wall0_30432, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t54817 = G.NEON3_3191; element(t54817, ({ Value t54816 = listed({TX(2256), TX(2254), TX(2181), TX(59)}); element(t54816, double(i32((num(({ const Value t54815[] = {Value(9.0)}; call(r4_30424, undefined, t54815, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t54818[] = {get(L5_30429, NM(65), SITE(34147)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t54818, uint32_t(3)); })}; invoke(t54811, NM(480), SITE(34148), t54812, uint32_t(3)); }); }), Value((open11_30438 ? 1.0 : 0.3))}; call(G.neonText2_3199, undefined, t54810, uint32_t(8)); });
 } else { (void)({ const Value t54819 = P15_30423; ({ const Value t54820[] = {name_30436, Value((num(w_30430) / 2.0)), Value(y_30443), Value(0.8), ({ const Value t54821 = K2_30422; ({ const Value t54822[] = {({ const Value t54823 = K2_30422; ({ const Value t54824[] = {({ const Value t54825 = L5_30429; ({ const Value t54826[] = {(less(({ Value t54828 = ({ Value t54827 = element(wall0_30432, 0.0); add(t54827, element(wall0_30432, 1.0)); }); add(t54828, element(wall0_30432, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t54825, NM(193), SITE(34149), t54826, uint32_t(1)); }); }), G.WARM19_3499, Value((0.3 * num(lit8_30444)))}; invoke(t54823, NM(480), SITE(34150), t54824, uint32_t(3)); }); })}; invoke(t54821, NM(479), SITE(34151), t54822, uint32_t(1)); }); })}; invoke(t54819, NM(39), SITE(34152), t54820, uint32_t(5)); }); });
 }
if ((kind3_30431 == 1.0)) {
{
for (Walk t54829(listed({Value(0.12), Value(0.42), Value(0.72)})); t54829.next();) { Value u_30458 = t54829.now();
{
(void)({ const Value t54830 = P15_30423; ({ const Value t54831[] = {Value((num(w_30430) * num(u_30458))), Value(4.3), Value((num(w_30430) * 0.16)), Value(2.0), ({ const Value t54832[] = {K2_30422, ({ const Value t54833[] = {i_30426, Value(double(i32((num(u_30458) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54833, uint32_t(2)); })}; call(G.pane7_3195, undefined, t54832, uint32_t(2)); })}; invoke(t54830, NM(488), SITE(34153), t54831, uint32_t(5)); }); });
}
}
(void)({ const Value t54834 = P15_30423; ({ const Value t54835[] = {Value((-0.2)), Value(4.0), add(w_30430, Value(0.4)), Value(0.2), trim2_30434}; invoke(t54834, NM(488), SITE(34154), t54835, uint32_t(5)); }); });
(void)({ const Value t54836 = P15_30423; ({ const Value t54837[] = {({ Arr* t54838 = array(2); t54838->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_30430, Value(0.1)), Value(5.0)})})); spread(t54838, ({ const Value t54839 = global(NM(122), SITE(34155)); ({ const Value t54840[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3370, "", 2, {w_30430}, 2))}; invoke(t54839, NM(123), SITE(34156), t54840, uint32_t(2)); }); })); Value{t54838}; }), ({ const Value t54841[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_30425, undefined, t54841, uint32_t(1)); }), Value(1.0)}; invoke(t54836, NM(210), SITE(34157), t54837, uint32_t(3)); }); });
if (less(({ const Value t54842[] = {Value(10.0)}; call(r4_30424, undefined, t54842, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t54843 = P15_30423; ({ const Value t54844[] = {listed({listed({listed({Value((num(w_30430) * 0.26)), Value(5.86)}), listed({Value((num(w_30430) * 0.5)), Value(5.76)}), listed({Value((num(w_30430) * 0.72)), Value(5.86)})})}), ({ const Value t54845[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_30425, undefined, t54845, uint32_t(1)); }), Value(0.8)}; invoke(t54843, NM(210), SITE(34158), t54844, uint32_t(3)); }); });
(void)({ const Value t54846 = P15_30423; ({ const Value t54847[] = {Value((num(w_30430) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t54848[] = {({ Value t54850 = G.LOUD_3540; element(t54850, double(i32((num(({ const Value t54849[] = {Value(11.0)}; call(r4_30424, undefined, t54849, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30425, undefined, t54848, uint32_t(1)); }), Value(false)}; invoke(t54846, NM(488), SITE(34159), t54847, uint32_t(6)); }); });
(void)({ const Value t54851 = P15_30423; ({ const Value t54852[] = {Value(((num(w_30430) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t54853[] = {G.CREAM5_3505}; call(mat5_30425, undefined, t54853, uint32_t(1)); }), Value(false)}; invoke(t54851, NM(488), SITE(34160), t54852, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t54854[] = {Value(12.0)}; call(r4_30424, undefined, t54854, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3371(P15_30423, mat5_30425, add(w_30430, Value(0.1)), 1.9, i_30426);
} else {
if (less(({ const Value t54855[] = {Value(12.0)}; call(r4_30424, undefined, t54855, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t54859 = (7.0 + (3.0 * num(({ const Value t54856[] = {Value(13.0)}; call(r4_30424, undefined, t54856, uint32_t(1)); })))); Value t54860 = ({ const Value t54857[] = {G.LEAF2_3502}; call(mat5_30425, undefined, t54857, uint32_t(1)); }); f3305(K2_30422, P15_30423, w_30430, Value(t54859), i_30426, t54860, (less(({ const Value t54858[] = {Value(14.0)}; call(r4_30424, undefined, t54858, uint32_t(1)); }), Value(0.5), 0) ? TX(2241) : TX(2240))); });
}
}
return undefined;
}
Value w3367(const Call& c) { (void)c;  return Value(f3367(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 112451
Value w3370(const Call& c) { (void)c;   const Value w_30430 = c.fn->held_()[0];  Value __30459 = c[0]; Value e_30460 = c[1]; 
return listed({listed({Value(((num(e_30460) * num(w_30430)) / 16.0)), Value(4.2)}), listed({Value(((num(e_30460) * num(w_30430)) / 16.0)), Value(5.0)})});
}
// function 115467
Value w3402(const Call& c) { (void)c;     Value a2_30736 = c[0]; Value b_30737 = c[1]; 
return Value(({ Value t55761 = get(b_30737, NM(103), SITE(34758)); (num(t55761) - num(get(a2_30736, NM(103), SITE(34759)))); }));
}
// function 115490
Value w3405(const Call& c) { (void)c;   const Value W9_30697 = c.fn->held_()[0]; const Value now4_30698 = c.fn->held_()[1];  Value a2_30748 = c[0]; Value b_30749 = c[1]; 
return Value(({ const double t55770 = ({ double t55768 = f3404(element(b_30749, 2.0), W9_30697, now4_30698); (t55768 - f3404(element(a2_30748, 2.0), W9_30697, now4_30698)); }); truthy(t55770) ? t55770 : ({ Value t55769 = element(a2_30748, 0.0); (num(t55769) - num(element(b_30749, 0.0))); }); }));
}
// house4 117442
Value f3471(Value B14_31251, double w_31252, double h4_31253, double sd_31254, bool rock3_31255, Value n3_31256) { Globals& G = *now_; if (missing(n3_31256)) n3_31256 = Value(0.0); 
Value st6_31258 = ({ Value t56680 = listed({element(G.STONE3_3653, 0.0), element(G.STONE3_3653, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t56680, double(i32((num(f3472(1.0, sd_31254)) * 6.0)) | i32(0.0))); }); Value what_31259 = ({ const Value t56681[] = {G.SHOPS2_3724, n3_31256}; call(G.nameAt_3679, undefined, t56681, uint32_t(2)); }); double a2_31260 = ((-w_31252) / 2.0); double g_31261 = 4.1; Value tint4_31262 = ({ Value t56682 = listed({G.WARM21_3646, G.WARM21_3646, G.COOL2_3647, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t56682, double(i32((num(f3472(3.0, sd_31254)) * 4.0)) | i32(0.0))); }); Value sign4_31263 = ({ Value t56683 = listed({G.TEAL_3649, G.ROSE_3648, G.AMBER_3650, G.WARM21_3646, G.VIOLET_3651, G.COOL2_3647}); element(t56683, double(i32((num(f3472(4.0, sd_31254)) * 6.0)) | i32(0.0))); }); double floors2_31264 = Jround(((h4_31253 - g_31261) / 3.3));
if (less(f3472(5.0, sd_31254), Value(0.3), 0)) {
(void)({ const Value t56684 = B14_31251; ({ const Value t56685[] = {listed({listed({Value(a2_31260), Value(0.0)}), listed({Value(a2_31260), Value((h4_31253 - 3.0))}), listed({Value(a2_31260), Value(h4_31253), Value((a2_31260 + 3.0)), Value(h4_31253)}), listed({Value(((-a2_31260) - 3.0)), Value(h4_31253)}), listed({Value((-a2_31260)), Value(h4_31253), Value((-a2_31260)), Value((h4_31253 - 3.0))}), listed({Value((-a2_31260)), Value(0.0)})}), st6_31258}; invoke(t56684, NM(487), SITE(35416), t56685, uint32_t(2)); }); });
} else {
(void)({ const Value t56686 = B14_31251; ({ const Value t56687[] = {Value(a2_31260), Value(0.0), Value(w_31252), Value(h4_31253), st6_31258}; invoke(t56686, NM(488), SITE(35417), t56687, uint32_t(5)); }); });
}
(void)({ const Value t56688 = B14_31251; ({ const Value t56689[] = {Value((a2_31260 + 0.5)), Value(0.35), Value((w_31252 - 1.0)), Value((g_31261 - 1.0)), ({ const Value t56690 = B14_31251; ({ const Value t56691[] = {tint4_31262, Value(1.0), Value(0.42)}; invoke(t56690, NM(220), SITE(35418), t56691, uint32_t(3)); }); }), Value(0.6)}; invoke(t56688, NM(488), SITE(35419), t56689, uint32_t(6)); }); });
{ double e_31266 = 0.0;
for (; (e_31266 < 3.0); (e_31266 = (e_31266 + 1.0))) {
{
double y_31267 = (0.75 + (e_31266 * 0.72)); double X0_31268 = (a2_31260 + 1.0); double n4_31269 = std::floor(((w_31252 * 0.42) / 0.42));
(void)({ const Value t56693 = B14_31251; ({ const Value t56694[] = {Value(X0_31268), Value((y_31267 - 0.1)), Value((n4_31269 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t56693, NM(488), SITE(35420), t56694, uint32_t(6)); }); });
{ double i_31270 = 0.0;
for (; (i_31270 < n4_31269); (i_31270 = (i_31270 + 1.0))) {
{
if (less(({ const Value t56696[] = {Value(sd_31254), Value(81.0), Value(i_31270), Value(e_31266)}; call(G.hash_268, undefined, t56696, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_31271 = ({ Value t56698 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t56698, double(i32((num(({ const Value t56697[] = {Value(sd_31254), Value(82.0), Value(i_31270), Value(e_31266)}; call(G.hash_268, undefined, t56697, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t56699 = B14_31251; ({ const Value t56700[] = {Value(((X0_31268 + (i_31270 * 0.42)) + 0.04)), Value(y_31267), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t56701[] = {Value(sd_31254), Value(83.0), Value(i_31270), Value(e_31266)}; call(G.hash_268, undefined, t56701, uint32_t(4)); }))))), (truthy(get(B14_31251, NM(126), SITE(35421))) ? ({ const Value t56702[] = {listed({Value(((num(element(q2_31271, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_31271, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_31271, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3726, undefined, t56702, uint32_t(1)); }) : q2_31271), Value(0.0)}; invoke(t56699, NM(488), SITE(35422), t56700, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t56703 = B14_31251; ({ const Value t56704[] = {Value((w_31252 * 0.08)), Value(0.35), Value((w_31252 * 0.22)), Value(1.05), (truthy(get(B14_31251, NM(126), SITE(35423))) ? ({ const Value t56705[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3726, undefined, t56705, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t56703, NM(488), SITE(35424), t56704, uint32_t(6)); }); });
{ double i_31272 = 0.0;
for (; (i_31272 < 4.0); (i_31272 = (i_31272 + 1.0))) {
{
double x_31273 = ((a2_31260 + 1.5) + ((i_31272 * (w_31252 - 3.0)) / 3.0));
(void)({ const Value t56707 = B14_31251; ({ const Value t56708[] = {listed({listed({Value(x_31273), Value((g_31261 - 0.7))}), listed({Value(x_31273), Value((g_31261 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t56707, NM(49), SITE(35425), t56708, uint32_t(3)); }); });
(void)({ const Value t56709 = B14_31251; ({ const Value t56710[] = {Value(x_31273), Value((g_31261 - 1.4)), Value(0.22), ({ const Value t56711 = B14_31251; ({ const Value t56712[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t56711, NM(220), SITE(35426), t56712, uint32_t(3)); }); })}; invoke(t56709, NM(349), SITE(35427), t56710, uint32_t(4)); }); });
if (truthy(get(B14_31251, NM(126), SITE(35428)))) {
(void)({ const Value t56713 = B14_31251; ({ const Value t56714[] = {Value(x_31273), Value((g_31261 - 1.4)), Value(2.2), tint4_31262, Value(0.5)}; invoke(t56713, NM(470), SITE(35429), t56714, uint32_t(5)); }); });
}
}
} }
{ double x_31274 = (a2_31260 + 0.5);
for (; (x_31274 <= ((-a2_31260) - 0.4)); (void)(x_31274 = (x_31274 + ((w_31252 - 1.0) / 4.0)))) {
(void)({ const Value t56716 = B14_31251; ({ const Value t56717[] = {listed({listed({Value(x_31274), Value(0.35)}), listed({Value(x_31274), Value((g_31261 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t56716, NM(49), SITE(35430), t56717, uint32_t(3)); }); });
} }
(void)({ const Value t56718 = B14_31251; ({ const Value t56719[] = {Value(((-a2_31260) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t56720 = B14_31251; ({ const Value t56721[] = {tint4_31262, Value(1.0), Value(0.5)}; invoke(t56720, NM(220), SITE(35431), t56721, uint32_t(3)); }); }), Value(0.7)}; invoke(t56718, NM(488), SITE(35432), t56719, uint32_t(6)); }); });
(void)({ const Value t56722 = B14_31251; ({ const Value t56723[] = {Value(a2_31260), Value((g_31261 - 0.7)), Value(w_31252), Value(0.75), (less(f3472(6.0, sd_31254), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t56724 = sign4_31263; ({ const Value t56725[] = {Value(function(w3473, "", 1, {}, 2))}; invoke(t56724, NM(16), SITE(35433), t56725, uint32_t(1)); }); })), Value(0.4)}; invoke(t56722, NM(488), SITE(35434), t56723, uint32_t(6)); }); });
(void)({ const Value t56726 = B14_31251; ({ const Value t56727[] = {what_31259, Value((a2_31260 + (w_31252 * 0.36))), Value((g_31261 - 0.55)), Value(0.66), (truthy(get(B14_31251, NM(126), SITE(35436))) ? ({ const Value t56728 = sign4_31263; ({ const Value t56729[] = {Value(function(w3474, "", 1, {}, 2))}; invoke(t56728, NM(16), SITE(35435), t56729, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t56726, NM(39), SITE(35437), t56727, uint32_t(5)); }); });
if (less(f3472(7.0, sd_31254), Value(0.5), 0)) {
(void)({ const Value t56730 = B14_31251; ({ const Value t56731[] = {listed({listed({Value((a2_31260 + 0.3)), Value((g_31261 - 0.7))}), listed({Value(((a2_31260 - 0.2) + 0.3)), Value((g_31261 - 1.4))}), listed({Value((a2_31260 + (w_31252 * 0.62))), Value((g_31261 - 1.4))}), listed({Value((a2_31260 + (w_31252 * 0.6))), Value((g_31261 - 0.7))})}), ({ Value t56732 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t56732, double(i32((num(f3472(8.0, sd_31254)) * 3.0)) | i32(0.0))); })}; invoke(t56730, NM(487), SITE(35438), t56731, uint32_t(2)); }); });
}
{ double f3_31277 = 0.0;
for (; (f3_31277 < floors2_31264); (f3_31277 = (f3_31277 + 1.0))) {
{
double y_31278 = ((g_31261 + 0.5) + (f3_31277 * 3.3)); Value k_31279 = f3472((20.0 + f3_31277), sd_31254);
(void)({ const Value t56734 = B14_31251; ({ const Value t56735[] = {Value((a2_31260 + 0.5)), Value(((-a2_31260) - 0.5)), Value(y_31278), Value((y_31278 + 2.7)), Value((2.2 + (1.2 * num(f3472(9.0, sd_31254))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_31254 + (f3_31277 * 5.0))), Value((rock3_31255 ? 0.72 : 0.56))}; invoke(t56734, NM(1738), SITE(35439), t56735, uint32_t(10)); }); });
if (less(k_31279, Value(0.62), 0)) {
{
double X_31280 = (a2_31260 + (w_31252 * (0.06 + (0.3 * num(f3472((30.0 + f3_31277), sd_31254)))))); double W9_31281 = (w_31252 * (0.3 + (0.4 * num(f3472((40.0 + f3_31277), sd_31254)))));
(void)({ const Value t56736 = B14_31251; ({ const Value t56737[] = {Value(X_31280), Value((y_31278 - 0.35)), Value(W9_31281), Value(0.22), element(G.STONE3_3653, 2.0), Value(0.5)}; invoke(t56736, NM(488), SITE(35440), t56737, uint32_t(6)); }); });
(void)({ const Value t56738 = B14_31251; ({ const Value t56739[] = {listed({listed({Value(X_31280), Value((y_31278 + 0.65))}), listed({Value((X_31280 + W9_31281)), Value((y_31278 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t56738, NM(49), SITE(35441), t56739, uint32_t(3)); }); });
{ double e_31282 = 0.0;
for (; (e_31282 <= W9_31281); (void)(e_31282 = (e_31282 + 0.5))) {
(void)({ const Value t56741 = B14_31251; ({ const Value t56742[] = {listed({listed({Value((X_31280 + e_31282)), Value((y_31278 - 0.2))}), listed({Value((X_31280 + e_31282)), Value((y_31278 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t56741, NM(49), SITE(35442), t56742, uint32_t(4)); }); });
} }
if (less(k_31279, Value(0.34), 0)) {
(void)({ const Value t56743 = B14_31251; ({ const Value t56744[] = {Value((X_31280 + 0.1)), Value((y_31278 - 0.15)), Value((W9_31281 * 0.6)), Value(0.8), Value((sd_31254 + f3_31277))}; invoke(t56743, NM(97), SITE(35443), t56744, uint32_t(5)); }); });
} else {
if (less(k_31279, Value(0.5), 0)) {
{
(void)({ const Value t56745 = B14_31251; ({ const Value t56746[] = {listed({listed({Value((X_31280 + 0.3)), Value((y_31278 + 1.5))}), listed({Value(((X_31280 + W9_31281) - 0.3)), Value((y_31278 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t56745, NM(49), SITE(35444), t56746, uint32_t(3)); }); });
{ double e_31283 = 0.0;
for (; (e_31283 < ((W9_31281 / 0.7) - 1.0)); (e_31283 = (e_31283 + 1.0))) {
{
Value q2_31284 = ({ Value t56749 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t56749, double(i32((num(({ const Value t56748[] = {Value(sd_31254), Value(84.0), Value(e_31283), Value(f3_31277)}; call(G.hash_268, undefined, t56748, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t56750 = B14_31251; ({ const Value t56751[] = {Value(((X_31280 + 0.5) + (e_31283 * 0.7))), Value((y_31278 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_31283) & i32(1.0))))), q2_31284, Value(0.0)}; invoke(t56750, NM(488), SITE(35445), t56751, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3472(10.0, sd_31254), Value(0.6), 0)) {
(void)({ const Value t56752 = B14_31251; ({ const Value t56753[] = {Value(a2_31260), Value(h4_31253), Value(w_31252), Value(1.5), Value(sd_31254)}; invoke(t56752, NM(97), SITE(35446), t56753, uint32_t(5)); }); });
} else {
{
(void)({ const Value t56754 = B14_31251; ({ const Value t56755[] = {Value((a2_31260 + 1.0)), Value(h4_31253), Value(2.0), Value(1.4), element(G.METAL2_3654, 0.0)}; invoke(t56754, NM(488), SITE(35447), t56755, uint32_t(5)); }); });
(void)({ const Value t56756 = B14_31251; ({ const Value t56757[] = {listed({listed({Value(((-a2_31260) - 2.0)), Value(h4_31253)}), listed({Value(((-a2_31260) - 2.0)), Value((h4_31253 + 4.0))})}), null}; invoke(t56756, NM(49), SITE(35448), t56757, uint32_t(2)); }); });
}
}
if (less(f3472(11.0, sd_31254), Value(0.4), 0)) {
{
(void)({ const Value t56758 = B14_31251; ({ const Value t56759[] = {Value(((-a2_31260) - 1.1)), Value((g_31261 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_31253 - g_31261) - 2.0))), (truthy(get(B14_31251, NM(126), SITE(35450))) ? ({ const Value t56760[] = {({ const Value t56761 = sign4_31263; ({ const Value t56762[] = {Value(function(w3475, "", 1, {}, 2))}; invoke(t56761, NM(16), SITE(35449), t56762, uint32_t(1)); }); })}; call(G.css32_3726, undefined, t56760, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t56758, NM(488), SITE(35451), t56759, uint32_t(6)); }); });
{ double e_31286 = 0.0;
for (; (e_31286 < 3.0); (e_31286 = (e_31286 + 1.0))) {
(void)({ const Value t56764 = B14_31251; ({ const Value t56765[] = {Value(((-a2_31260) - 0.7)), Value(((g_31261 + 1.7) + (e_31286 * 1.4))), Value(0.26), ({ const Value t56766 = B14_31251; ({ const Value t56767[] = {sign4_31263, Value(1.0), Value(0.7)}; invoke(t56766, NM(220), SITE(35452), t56767, uint32_t(3)); }); })}; invoke(t56764, NM(349), SITE(35453), t56765, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B14_31251, NM(126), SITE(35454)))) {
(void)({ const Value t56768 = B14_31251; ({ const Value t56769[] = {Value(0.0), Value(0.4), Value((w_31252 * 0.6)), tint4_31262, Value(0.22)}; invoke(t56768, NM(470), SITE(35455), t56769, uint32_t(5)); }); });
}
return undefined;
}
// r4 117730
Value f3511(double n4_31418, Value Q6_31404, Value key7_31409, Box* i_31413) { Globals& G = *now_; 
return ({ const Value t57113[] = {add(get(Q6_31404, NM(516), SITE(35655)), key7_31409), Value((7380.0 + n4_31418)), i_31413->v}; call(G.hash_268, undefined, t57113, uint32_t(3)); });
}
// function 117832
Value w3530(const Call& c) { (void)c;   const Value K2_31466 = c.fn->held_()[0]; const Value Q6_31467 = c.fn->held_()[1];   
return f3541(K2_31466, Q6_31467, 48.0, 1.0, 4.2, 74.0);
}
// t 118334
Value f3572(Value q2_31827, Value K2_31809) { 
return ({ const Value t58259 = K2_31809; ({ const Value t58260[] = {({ const Value t58261 = K2_31809; ({ const Value t58262[] = {({ const Value t58263 = get(K2_31809, NM(207), SITE(36284)); ({ const Value t58264[] = {q2_31827}; invoke(t58263, NM(193), SITE(36285), t58264, uint32_t(1)); }); }), get(get(K2_31809, NM(207), SITE(36286)), NM(104), SITE(36287)), Value(0.14)}; invoke(t58261, NM(480), SITE(36288), t58262, uint32_t(3)); }); })}; invoke(t58259, NM(479), SITE(36289), t58260, uint32_t(1)); }); });
}
// rock 121484
Value f3748(Value K2_33161, Value x_33162, double y_33163, double R6_33164, Value sd_33165, double a2_33166, Value col_33167, Value ink2_33168) { Globals& G = *now_; 
const Value t61059 = K2_33161; needObject(t61059); Value c2_33169 = get(t61059, NM(186), SITE(38059)); Value css12_33170 = get(t61059, NM(479), SITE(38060)); Value mixc18_33171 = get(t61059, NM(480), SITE(38061)); Value L5_33172 = get(t61059, NM(207), SITE(38062)); Value l_33173 = ({ const Value t61060[] = {sd_33165, Value(9.0), Value(1.0)}; call(G.pts2_3881, undefined, t61060, uint32_t(3)); }); double C7_33174 = std::cos(a2_33166); double S44_33175 = std::sin(a2_33166); Value q2_33176 = ({ const Value t61061 = l_33173; ({ const Value t61062[] = {Value(function(w3749, "", 1, {x_33162, Value(C7_33174), Value(S44_33175), Value(R6_33164), Value(y_33163)}, 2))}; invoke(t61061, NM(16), SITE(38063), t61062, uint32_t(1)); }); });
(void)({ const Value t61063 = c2_33169; invoke(t61063, NM(119), SITE(38064), nullptr, uint32_t(0)); });
(void)({ const Value t61064 = q2_33176; ({ const Value t61065[] = {Value(function(w3750, "", 2, {c2_33169}, 2))}; invoke(t61064, NM(21), SITE(38065), t61065, uint32_t(1)); }); });
(void)({ const Value t61066 = c2_33169; invoke(t61066, NM(277), SITE(38066), nullptr, uint32_t(0)); });
(void)({ const Value t61068 = ({ const Value t61067[] = {col_33167}; call(css12_33170, undefined, t61067, uint32_t(1)); }); set(c2_33169, NM(27), t61068, SITE(38067)); t61068; });
(void)({ const Value t61069 = c2_33169; invoke(t61069, NM(204), SITE(38068), nullptr, uint32_t(0)); });
if ((R6_33164 > 3.0)) {
{
(void)({ const Value t61070 = c2_33169; invoke(t61070, NM(35), SITE(38069), nullptr, uint32_t(0)); });
(void)({ const Value t61071 = c2_33169; invoke(t61071, NM(121), SITE(38070), nullptr, uint32_t(0)); });
Value s2_33181 = ({ const Value t61072 = get(L5_33172, NM(271), SITE(38071)); truthy(t61072) ? t61072 : Value(0.5); });
(void)({ const Value t61073 = c2_33169; invoke(t61073, NM(119), SITE(38072), nullptr, uint32_t(0)); });
(void)({ const Value t61074 = c2_33169; ({ const Value t61075[] = {Value((num(x_33162) - ((num(s2_33181) * R6_33164) * 0.9))), Value((y_33163 + (R6_33164 * 0.55))), Value((R6_33164 * 1.05)), Value((R6_33164 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU53_3848)}; invoke(t61074, NM(324), SITE(38073), t61075, uint32_t(7)); }); });
(void)({ const Value t61078 = ({ const Value t61076[] = {({ const Value t61077[] = {col_33167, G.BLACK20_3851, Value(0.6)}; call(mixc18_33171, undefined, t61077, uint32_t(3)); }), Value(0.62)}; call(css12_33170, undefined, t61076, uint32_t(2)); }); set(c2_33169, NM(27), t61078, SITE(38074)); t61078; });
(void)({ const Value t61079 = c2_33169; invoke(t61079, NM(204), SITE(38075), nullptr, uint32_t(0)); });
if ((R6_33164 > 9.0)) {
{
(void)({ const Value t61082 = ({ const Value t61080[] = {({ const Value t61081[] = {col_33167, G.BLACK20_3851, Value(0.5)}; call(mixc18_33171, undefined, t61081, uint32_t(3)); }), Value(0.6)}; call(css12_33170, undefined, t61080, uint32_t(2)); }); set(c2_33169, NM(289), t61082, SITE(38076)); t61082; });
(void)({ const double t61083 = 0.8; set(c2_33169, NM(290), Value(t61083), SITE(38077)); t61083; });
{ double e_33182 = 0.0;
for (; (e_33182 < 4.0); (e_33182 = (e_33182 + 1.0))) {
{
double u_33183 = ((num(({ const Value t61085[] = {sd_33165, Value(e_33182), Value(5.0)}; call(G.hash_268, undefined, t61085, uint32_t(3)); })) - 0.5) * 1.1); double v_33184 = ((num(({ const Value t61086[] = {sd_33165, Value(e_33182), Value(6.0)}; call(G.hash_268, undefined, t61086, uint32_t(3)); })) - 0.5) * 1.1); double r4_33185 = ((0.08 + (0.12 * num(({ const Value t61087[] = {sd_33165, Value(e_33182), Value(7.0)}; call(G.hash_268, undefined, t61087, uint32_t(3)); })))) * R6_33164);
(void)({ const Value t61088 = c2_33169; invoke(t61088, NM(119), SITE(38078), nullptr, uint32_t(0)); });
(void)({ const Value t61089 = c2_33169; ({ const Value t61090[] = {add(x_33162, Value((((u_33183 * C7_33174) - (v_33184 * S44_33175)) * R6_33164))), Value((y_33163 + (((u_33183 * S44_33175) + (v_33184 * C7_33174)) * R6_33164))), Value(r4_33185), Value((r4_33185 * 0.8)), Value(a2_33166), Value(0.0), Value(G.TAU53_3848)}; invoke(t61089, NM(324), SITE(38079), t61090, uint32_t(7)); }); });
(void)({ const Value t61091 = c2_33169; invoke(t61091, NM(291), SITE(38080), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t61092 = c2_33169; invoke(t61092, NM(40), SITE(38081), nullptr, uint32_t(0)); });
(void)({ const Value t61093 = c2_33169; invoke(t61093, NM(119), SITE(38082), nullptr, uint32_t(0)); });
(void)({ const Value t61094 = q2_33176; ({ const Value t61095[] = {Value(function(w3751, "", 2, {c2_33169}, 2))}; invoke(t61094, NM(21), SITE(38083), t61095, uint32_t(1)); }); });
(void)({ const Value t61096 = c2_33169; invoke(t61096, NM(277), SITE(38084), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61097 = ink2_33168; set(c2_33169, NM(289), t61097, SITE(38085)); t61097; });
(void)({ const double t61098 = 0.8; set(c2_33169, NM(290), Value(t61098), SITE(38086)); t61098; });
(void)({ const Value t61099 = c2_33169; invoke(t61099, NM(291), SITE(38087), nullptr, uint32_t(0)); });
return undefined;
}
// vend 123457
Value f3846(Value K2_33942, Value P15_33943, Value a2_33944, Value s2_33945, double w_33946) { Globals& G = *now_; if (missing(w_33946)) w_33946 = 1.02; 
const Value t62765 = K2_33942; needObject(t62765); Value L5_33947 = get(t62765, NM(207), SITE(39041)); Value f3_33948 = ({ const Value t62766[] = {K2_33942}; call(G.near6_3193, undefined, t62766, uint32_t(1)); }); Value q2_33949 = ({ Value t62768 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t62768, ({ const Value t62767[] = {s2_33945, Value(5.0)}; call(G.mod2_3980, undefined, t62767, uint32_t(2)); })); }); Value n3_33950 = ({ const Value t62769[] = {K2_33942}; call(G.eve3_3926, undefined, t62769, uint32_t(1)); });
if (less(n3_33950, Value(0.03), 1)) {
{
(void)({ const Value t62770[] = {K2_33942, ({ const Value t62771 = P15_33943; ({ const Value t62772[] = {add(a2_33944, Value((w_33946 / 2.0)))}; invoke(t62771, NM(481), SITE(39042), t62772, uint32_t(1)); }); }), ({ const Value t62773 = P15_33943; ({ const Value t62774[] = {Value(1.1)}; invoke(t62773, NM(485), SITE(39043), t62774, uint32_t(1)); }); }), Value((2.2 * num(get(P15_33943, NM(302), SITE(39044))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_33950)))}; call(G.glow3_3197, undefined, t62770, uint32_t(6)); });
}
}
(void)({ const Value t62775 = P15_33943; ({ const Value t62776[] = {a2_33944, Value(0.06), Value(w_33946), Value(1.78), ({ const Value t62777[] = {q2_33949}; call(f3_33948, undefined, t62777, uint32_t(1)); })}; invoke(t62775, NM(488), SITE(39045), t62776, uint32_t(5)); }); });
(void)({ const Value t62778 = P15_33943; ({ const Value t62779[] = {add(a2_33944, Value(0.07)), Value(0.84), Value((w_33946 - 0.14)), Value(0.9), ({ const Value t62780 = K2_33942; ({ const Value t62781[] = {({ const Value t62782 = K2_33942; ({ const Value t62783[] = {({ const Value t62784 = L5_33947; ({ const Value t62785[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t62784, NM(193), SITE(39046), t62785, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_33950}; invoke(t62782, NM(480), SITE(39047), t62783, uint32_t(3)); }); })}; invoke(t62780, NM(479), SITE(39048), t62781, uint32_t(1)); }); })}; invoke(t62778, NM(488), SITE(39049), t62779, uint32_t(5)); }); });
if (less(get(P15_33943, NM(302), SITE(39050)), Value(5.0), 1)) {
{
{ double j_33951 = 0.0;
for (; (j_33951 < 3.0); (j_33951 = (j_33951 + 1.0))) {
{ double e_33952 = 0.0;
for (; (e_33952 < 7.0); (e_33952 = (e_33952 + 1.0))) {
(void)({ const Value t62788 = P15_33943; ({ const Value t62789[] = {({ Value t62790 = add(a2_33944, Value(0.1)); add(t62790, Value(((e_33952 * (w_33946 - 0.2)) / 7.0))); }), Value((0.9 + (j_33951 * 0.28))), Value((((w_33946 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t62791[] = {({ Value t62793 = G.BAND_3913; element(t62793, Jmod(double(i32(num(add(Value(({ double t62792 = (e_33952 * 3.0); (t62792 + (j_33951 * 5.0)); })), s2_33945))) & i32(255.0)), 9.0)); })}; call(f3_33948, undefined, t62791, uint32_t(1)); }), Value(false)}; invoke(t62788, NM(488), SITE(39051), t62789, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62794 = P15_33943; ({ const Value t62795[] = {listed({listed({listed({add(a2_33944, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_33944, Value(w_33946))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_33944, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_33944, Value(w_33946))) - 0.07)), Value(1.44)})})}), ({ const Value t62796 = K2_33942; ({ const Value t62797[] = {G.BLACK21_3909, Value(0.3)}; invoke(t62796, NM(479), SITE(39052), t62797, uint32_t(2)); }); }), Value(0.6)}; invoke(t62794, NM(210), SITE(39053), t62795, uint32_t(3)); }); });
(void)({ const Value t62798 = P15_33943; ({ const Value t62799[] = {add(a2_33944, Value(0.14)), Value(0.2), Value((w_33946 * 0.56)), Value(0.24), ({ const Value t62800[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_33948, undefined, t62800, uint32_t(1)); }), Value(false)}; invoke(t62798, NM(488), SITE(39054), t62799, uint32_t(6)); }); });
(void)({ const Value t62801 = P15_33943; ({ const Value t62802[] = {add(a2_33944, Value((w_33946 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t62803[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_33948, undefined, t62803, uint32_t(1)); }), Value(false)}; invoke(t62801, NM(488), SITE(39055), t62802, uint32_t(6)); }); });
}
}
return undefined;
}
// deck2 123768
Value f3886(Value K2_34163, Value on14_34164, double Zn_34165, double Zf_34166, double H7_34167) { Globals& G = *now_; if (missing(Zn_34165)) Zn_34165 = 37.5; if (missing(Zf_34166)) Zf_34166 = 46.5; if (missing(H7_34167)) H7_34167 = 13.0; 
const Value t63362 = K2_34163; needObject(t63362); Value c2_34168 = get(t63362, NM(186), SITE(39269)); Value L5_34169 = get(t63362, NM(207), SITE(39270)); Value css12_34170 = get(t63362, NM(479), SITE(39271)); Value mixc18_34171 = get(t63362, NM(480), SITE(39272)); Value world_34172 = get(t63362, NM(515), SITE(39273)); Value PX_34173 = get(t63362, NM(523), SITE(39274)); Value PY_34174 = get(t63362, NM(524), SITE(39275)); Value f3_34175 = get(t63362, NM(116), SITE(39276)); Value dz_34176 = get(t63362, NM(517), SITE(39277)); double S44_34177 = 34.0; double x02_34178 = (num(get(K2_34163, NM(613), SITE(39278))) - 40.0); Value x12_34179 = add(get(K2_34163, NM(614), SITE(39279)), Value(60.0)); double m3_34180 = (num(f3_34175) / num(add(Value(Zn_34165), dz_34176))); Value con_34181 = ({ const Value t63364 = ({ const Value t63363[] = {K2_34163}; call(G.near6_3193, undefined, t63363, uint32_t(1)); }); ({ const Value t63365[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t63364, undefined, t63365, uint32_t(1)); }); }); Value dk_34182 = ({ const Value t63367 = ({ const Value t63366[] = {K2_34163}; call(G.near6_3193, undefined, t63366, uint32_t(1)); }); ({ const Value t63368[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t63367, undefined, t63368, uint32_t(1)); }); }); Value under13_34183 = ({ const Value t63369[] = {({ const Value t63370[] = {({ const Value t63371 = L5_34169; ({ const Value t63372[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t63371, NM(193), SITE(39280), t63372, uint32_t(1)); }); }), get(L5_34169, NM(104), SITE(39281)), Value(0.3)}; call(mixc18_34171, undefined, t63370, uint32_t(3)); })}; call(css12_34170, undefined, t63369, uint32_t(1)); }); Value runs5_34184 = Value(array()); double far8_34185 = 476.0; double end2_34186 = (std::ceil((num(add(x12_34179, Value(far8_34185))) / S44_34177)) * S44_34177);
Value a2_34187 = null;
{ double X_34188 = (std::floor(((x02_34178 - far8_34185) / S44_34177)) * S44_34177);
for (; (X_34188 <= end2_34186); (void)(X_34188 = (X_34188 + S44_34177))) {
{
Value q2_34189 = ({ const bool t63375 = (X_34188 < end2_34186); !t63375 ? Value(t63375) : ({ const Value t63374[] = {Value((X_34188 + (S44_34177 / 2.0)))}; call(on14_34164, undefined, t63374, uint32_t(1)); }); });
if (truthy(({ const Value t63376 = q2_34189; !truthy(t63376) ? t63376 : Value(equal(a2_34187, null)); }))) {
(void)(a2_34187 = Value(X_34188));
}
if ((!truthy(q2_34189) && !equal(a2_34187, null))) {
{
if ((((({ double t63377 = X_34188; (t63377 - num(a2_34187)); }) > 400.0) && (X_34188 > x02_34178)) && less(a2_34187, x12_34179, 0))) {
(void)({ const Value t63378 = runs5_34184; ({ const Value t63379[] = {listed({a2_34187, Value(X_34188)})}; invoke(t63378, NM(2), SITE(39282), t63379, uint32_t(1)); }); });
}
(void)(a2_34187 = null);
}
}
}
} }
for (Walk t63380(runs5_34184); t63380.next();) { const Value t63381 = listOf(t63380.now()); Value a0_34190 = element(t63381, 0.0); Value b0_34191 = element(t63381, 1.0);
{
Value zn_34193 = Value(function(w3888, "zn", 1, {Value(Zn_34165), Value(H7_34167), a0_34190, b0_34191}, 2)); Value wall6_34195 = Value(function(w3890, "wall6", 1, {Value(H7_34167), a0_34190, b0_34191}, 2)); Value l_34196 = Value(array()); double v0_34197 = Jmax(num(a0_34190), (std::floor((x02_34178 / S44_34177)) * S44_34177)); double v1_34198 = Jmin(num(b0_34191), num(x12_34179));
{ double X_34208 = v0_34197;
for (; (X_34208 < v1_34198); (void)(X_34208 = (X_34208 + 8.5))) {
(void)({ const Value t63383 = l_34196; ({ const Value t63384[] = {Value(X_34208)}; invoke(t63383, NM(2), SITE(39283), t63384, uint32_t(1)); }); });
} }
(void)({ const Value t63385 = l_34196; ({ const Value t63386[] = {Value(v1_34198)}; invoke(t63385, NM(2), SITE(39284), t63386, uint32_t(1)); }); });
if (less(lengthOf(l_34196, SITE(39285)), Value(2.0), 0)) {
continue;
}
{ double X_34209 = (v0_34197 + (S44_34177 / 2.0));
for (; (X_34209 < v1_34198); (void)(X_34209 = (X_34209 + S44_34177))) {
{
double h4_34210 = f3887(Value(X_34209), H7_34167, a0_34190, b0_34191);
if ((h4_34210 < 5.4)) {
continue;
}
Value P15_34211 = ({ const Value t63388[] = {K2_34163, ({ const Value t63389[] = {Value(X_34209), Value((Zf_34166 - 1.0))}; call(PX_34173, undefined, t63389, uint32_t(2)); }), ({ const Value t63390[] = {({ const Value t63391 = world_34172; ({ const Value t63392[] = {Value(X_34209)}; invoke(t63391, NM(42), SITE(39286), t63392, uint32_t(1)); }); }), Value((Zf_34166 - 1.0))}; call(PY_34174, undefined, t63390, uint32_t(2)); }), Value((num(f3_34175) / num(add(Value((Zf_34166 - 1.0)), dz_34176))))}; call(G.pen6_3917, undefined, t63388, uint32_t(4)); }); double w_34212 = ((h4_34210 < (H7_34167 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t63393 = P15_34211; ({ const Value t63394[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_34210 - 3.0))}), listed({Value((-w_34212)), Value((h4_34210 - 0.8))}), listed({Value(w_34212), Value((h4_34210 - 0.8))}), listed({Value(1.0), Value((h4_34210 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_34181}; invoke(t63393, NM(487), SITE(39287), t63394, uint32_t(2)); }); });
(void)({ const Value t63395 = P15_34211; ({ const Value t63396[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t63398 = ({ const Value t63397[] = {K2_34163}; call(G.near6_3193, undefined, t63397, uint32_t(1)); }); ({ const Value t63399[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t63398, undefined, t63399, uint32_t(1)); }); })}; invoke(t63395, NM(488), SITE(39288), t63396, uint32_t(5)); }); });
(void)({ const Value t63400 = P15_34211; ({ const Value t63401[] = {({ const Value t63402 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63403[] = {Value(function(w3891, "", 1, {}, 2))}; invoke(t63402, NM(16), SITE(39289), t63403, uint32_t(1)); }); }), ({ const Value t63405 = ({ const Value t63404[] = {K2_34163}; call(G.near6_3193, undefined, t63404, uint32_t(1)); }); ({ const Value t63406[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t63405, undefined, t63406, uint32_t(1)); }); }), Value(2.0)}; invoke(t63400, NM(210), SITE(39290), t63401, uint32_t(3)); }); });
}
} }
Value back6_34200 = Value(function(w3894, "back6", 0, {Value(Zf_34166)}, 2));
(void)f3892(zn_34193, wall6_34195, back6_34200, wall6_34195, under13_34183, c2_34168, l_34196, PX_34173, PY_34174, world_34172);
(void)({ const Value t63407 = c2_34168; invoke(t63407, NM(119), SITE(39291), nullptr, uint32_t(0)); });
{ double X_34224 = v0_34197;
for (; (X_34224 < v1_34198); (void)(X_34224 = (X_34224 + (S44_34177 / 4.0)))) {
if (truthy(f3890(Value(X_34224), H7_34167, a0_34190, b0_34191))) {
{
(void)({ const Value t63409 = c2_34168; ({ const Value t63410[] = {({ const Value t63411[] = {Value(X_34224), Value(f3888(Value(X_34224), Zn_34165, H7_34167, a0_34190, b0_34191))}; call(PX_34173, undefined, t63411, uint32_t(2)); }), ({ double t63412 = X_34224; double t63413 = f3888(Value(X_34224), Zn_34165, H7_34167, a0_34190, b0_34191); f3889(Value(t63412), Value(t63413), Value(f3890(Value(X_34224), H7_34167, a0_34190, b0_34191)), PY_34174, world_34172); })}; invoke(t63409, NM(326), SITE(39292), t63410, uint32_t(2)); }); });
(void)({ const Value t63414 = c2_34168; ({ const Value t63415[] = {({ const Value t63416[] = {Value(X_34224), Value(Zf_34166)}; call(PX_34173, undefined, t63416, uint32_t(2)); }), ({ double t63417 = X_34224; f3889(Value(t63417), Value(Zf_34166), Value(f3890(Value(X_34224), H7_34167, a0_34190, b0_34191)), PY_34174, world_34172); })}; invoke(t63414, NM(276), SITE(39293), t63415, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t63419 = ({ const Value t63418[] = {G.BLACK21_3909, Value(0.22)}; call(css12_34170, undefined, t63418, uint32_t(2)); }); set(c2_34168, NM(289), t63419, SITE(39294)); t63419; });
(void)({ const double t63420 = 1.0; set(c2_34168, NM(290), Value(t63420), SITE(39295)); t63420; });
(void)({ const Value t63421 = c2_34168; invoke(t63421, NM(291), SITE(39296), nullptr, uint32_t(0)); });
if (truthy(({ const Value t63422 = l_34196; ({ const Value t63423[] = {Value(function(w3897, "", 1, {Value(H7_34167), a0_34190, b0_34191}, 2))}; invoke(t63422, NM(73), SITE(39297), t63423, uint32_t(1)); }); }))) {
{
(void)({ Value t63424 = f3895(1.0, H7_34167, a0_34190, b0_34191); f3892(back6_34200, t63424, back6_34200, f3895((-0.2), H7_34167, a0_34190, b0_34191), dk_34182, c2_34168, l_34196, PX_34173, PY_34174, world_34172); });
(void)({ Value t63428 = f3895(0.0, H7_34167, a0_34190, b0_34191); Value t63429 = f3895(0.0, H7_34167, a0_34190, b0_34191); f3892(zn_34193, t63428, back6_34200, t63429, ({ const Value t63426 = ({ const Value t63425[] = {K2_34163}; call(G.near6_3193, undefined, t63425, uint32_t(1)); }); ({ const Value t63427[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t63426, undefined, t63427, uint32_t(1)); }); }), c2_34168, l_34196, PX_34173, PY_34174, world_34172); });
}
}
{ double e_34226 = 0.0;
for (; (e_34226 < 12.0); (e_34226 = (e_34226 + 1.0))) {
{
double way4_34227 = 520.0; double v_34228 = (truthy(double(i32(e_34226) & i32(1.0))) ? 15.5 : (-14.5)); Value X_34229 = ({ double t63435 = (std::floor((num(get(K2_34163, NM(103), SITE(39298))) / way4_34227)) * way4_34227); add(Value(t63435), ({ const Value t63431[] = {Value(({ double t63434 = ({ double t63432 = (num(get(K2_34163, NM(507), SITE(39299))) * v_34228); (t63432 + ((e_34226 * way4_34227) / 12.0)); }); (t63434 + (23.0 * num(({ const Value t63433[] = {Value(5.0), Value(e_34226)}; call(G.hash_268, undefined, t63433, uint32_t(2)); })))); })), Value(way4_34227)}; call(G.mod2_3980, undefined, t63431, uint32_t(2)); })); }); Value q2_34230 = (less(X_34229, Value((num(get(K2_34163, NM(103), SITE(39301))) - (way4_34227 / 2.0))), 0) ? add(X_34229, Value(way4_34227)) : (less(X_34229, add(get(K2_34163, NM(103), SITE(39300)), Value((way4_34227 / 2.0))), 1) ? Value((num(X_34229) - way4_34227)) : X_34229)); Value seen4_34231 = ({ const Value t63436[] = {Value(({ double t63437 = (num(q2_34230) - num(a0_34190)); Jmin(t63437, (num(b0_34191) - num(q2_34230))); })), Value(8.0), Value(34.0)}; call(G.ease_267, undefined, t63436, uint32_t(3)); });
if (((less(q2_34230, Value(v0_34197), 0) || less(q2_34230, Value(v1_34198), 1)) || less(seen4_34231, Value(0.02), 0))) {
continue;
}
double z_34232 = ({ double t63438 = (truthy(double(i32(e_34226) & i32(1.0))) ? 40.0 : 44.0); Jmax(t63438, (f3888(q2_34230, Zn_34165, H7_34167, a0_34190, b0_34191) + 1.4)); }); bool big4_34233 = less(({ const Value t63439[] = {Value(6.0), Value(e_34226)}; call(G.hash_268, undefined, t63439, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t63440 = c2_34168; invoke(t63440, NM(35), SITE(39302), nullptr, uint32_t(0)); });
(void)({ const Value t63441 = c2_34168; const Value t63443 = get(t63441, NM(30), SITE(39303)); const double t63444 = (num(t63443) * num(seen4_34231)); set(t63441, NM(30), Value(t63444), SITE(39304)); t63444; });
(void)({ const Value t63445 = c2_34168; ({ const Value t63446[] = {({ const Value t63447[] = {q2_34230, Value(z_34232)}; call(PX_34173, undefined, t63447, uint32_t(2)); }), f3889(q2_34230, Value(z_34232), Value(f3887(q2_34230, H7_34167, a0_34190, b0_34191)), PY_34174, world_34172)}; invoke(t63445, NM(187), SITE(39305), t63446, uint32_t(2)); }); });
(void)({ const Value t63448 = c2_34168; ({ const Value t63449[] = {Value((-std::atan((({ double t63450 = f3887(add(q2_34230, Value(2.0)), H7_34167, a0_34190, b0_34191); (t63450 - f3887(Value((num(q2_34230) - 2.0)), H7_34167, a0_34190, b0_34191)); }) / 4.0))))}; invoke(t63448, NM(279), SITE(39306), t63449, uint32_t(1)); }); });
Value P15_34234 = ({ const Value t63451[] = {K2_34163, Value(0.0), Value(0.0), Value((num(f3_34175) / num(add(Value(z_34232), dz_34176))))}; call(G.pen6_3917, undefined, t63451, uint32_t(4)); });
(void)({ const Value t63452 = P15_34234; ({ const Value t63453[] = {Value((-3.0)), Value(0.0), Value((big4_34233 ? 7.0 : 4.2)), Value((big4_34233 ? 3.2 : 1.7)), ({ const Value t63455 = ({ const Value t63454[] = {K2_34163}; call(G.near6_3193, undefined, t63454, uint32_t(1)); }); ({ const Value t63456[] = {(big4_34233 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t63458 = G.BAND_3913; element(t63458, double(i32((num(({ const Value t63457[] = {Value(7.0), Value(e_34226)}; call(G.hash_268, undefined, t63457, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t63455, undefined, t63456, uint32_t(1)); }); })}; invoke(t63452, NM(488), SITE(39307), t63453, uint32_t(5)); }); });
if (less(({ const Value t63459[] = {K2_34163}; call(G.eve3_3926, undefined, t63459, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63460[] = {K2_34163, ({ const Value t63461 = P15_34234; ({ const Value t63462[] = {Value(((v_34228 > 0.0) ? (big4_34233 ? 4.0 : 1.2) : (-3.0)))}; invoke(t63461, NM(481), SITE(39308), t63462, uint32_t(1)); }); }), ({ const Value t63463 = P15_34234; ({ const Value t63464[] = {Value(1.0)}; invoke(t63463, NM(485), SITE(39309), t63464, uint32_t(1)); }); }), Value((2.6 * num(get(P15_34234, NM(302), SITE(39310))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t63465[] = {K2_34163}; call(G.eve3_3926, undefined, t63465, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t63460, uint32_t(6)); });
}
(void)({ const Value t63466 = c2_34168; invoke(t63466, NM(40), SITE(39311), nullptr, uint32_t(0)); });
}
} }
(void)f3892(zn_34193, f3895(1.0, H7_34167, a0_34190, b0_34191), zn_34193, wall6_34195, con_34181, c2_34168, l_34196, PX_34173, PY_34174, world_34172);
(void)({ const Value t63467 = c2_34168; invoke(t63467, NM(119), SITE(39312), nullptr, uint32_t(0)); });
(void)({ const Value t63468 = l_34196; ({ const Value t63469[] = {Value(function(w3898, "", 2, {c2_34168, PX_34173, zn_34193, Value(Zn_34165), Value(H7_34167), a0_34190, b0_34191, PY_34174, world_34172}, 2))}; invoke(t63468, NM(21), SITE(39313), t63469, uint32_t(1)); }); });
(void)({ const Value t63471 = ({ const Value t63470[] = {G.BLACK21_3909, Value(0.28)}; call(css12_34170, undefined, t63470, uint32_t(2)); }); set(c2_34168, NM(289), t63471, SITE(39314)); t63471; });
(void)({ const double t63472 = 1.0; set(c2_34168, NM(290), Value(t63472), SITE(39315)); t63472; });
(void)({ const Value t63473 = c2_34168; invoke(t63473, NM(291), SITE(39316), nullptr, uint32_t(0)); });
(void)({ Value t63474 = f3895(1.1, H7_34167, a0_34190, b0_34191); f3892(zn_34193, t63474, zn_34193, f3895(1.0, H7_34167, a0_34190, b0_34191), dk_34182, c2_34168, l_34196, PX_34173, PY_34174, world_34172); });
(void)({ const Value t63475 = c2_34168; invoke(t63475, NM(119), SITE(39317), nullptr, uint32_t(0)); });
{ double X_34237 = v0_34197;
for (; (X_34237 < v1_34198); (void)(X_34237 = (X_34237 + 8.5))) {
{
(void)({ const Value t63477 = c2_34168; ({ const Value t63478[] = {({ const Value t63479[] = {Value(X_34237), Value(f3888(Value(X_34237), Zn_34165, H7_34167, a0_34190, b0_34191))}; call(PX_34173, undefined, t63479, uint32_t(2)); }), ({ double t63480 = X_34237; double t63481 = f3888(Value(X_34237), Zn_34165, H7_34167, a0_34190, b0_34191); f3889(Value(t63480), Value(t63481), Value((f3887(Value(X_34237), H7_34167, a0_34190, b0_34191) + 1.0)), PY_34174, world_34172); })}; invoke(t63477, NM(326), SITE(39318), t63478, uint32_t(2)); }); });
(void)({ const Value t63482 = c2_34168; ({ const Value t63483[] = {({ const Value t63484[] = {Value(X_34237), Value(f3888(Value(X_34237), Zn_34165, H7_34167, a0_34190, b0_34191))}; call(PX_34173, undefined, t63484, uint32_t(2)); }), ({ double t63485 = X_34237; double t63486 = f3888(Value(X_34237), Zn_34165, H7_34167, a0_34190, b0_34191); f3889(Value(t63485), Value(t63486), Value(f3890(Value(X_34237), H7_34167, a0_34190, b0_34191)), PY_34174, world_34172); })}; invoke(t63482, NM(276), SITE(39319), t63483, uint32_t(2)); }); });
}
} }
(void)({ const Value t63488 = ({ const Value t63487[] = {G.BLACK21_3909, Value(0.12)}; call(css12_34170, undefined, t63487, uint32_t(2)); }); set(c2_34168, NM(289), t63488, SITE(39320)); t63488; });
(void)({ const Value t63489 = c2_34168; invoke(t63489, NM(291), SITE(39321), nullptr, uint32_t(0)); });
if (less(({ const Value t63490[] = {K2_34163}; call(G.eve3_3926, undefined, t63490, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_34238 = (std::ceil((v0_34197 / 34.0)) * 34.0);
for (; (X_34238 < v1_34198); (void)(X_34238 = (X_34238 + 34.0))) {
{
double z_34239 = f3888(Value(X_34238), Zn_34165, H7_34167, a0_34190, b0_34191); Value x_34240 = ({ const Value t63492[] = {Value(X_34238), Value(z_34239)}; call(PX_34173, undefined, t63492, uint32_t(2)); }); Value y_34241 = ({ double t63493 = X_34238; f3889(Value(t63493), Value(z_34239), Value((f3887(Value(X_34238), H7_34167, a0_34190, b0_34191) + 8.0)), PY_34174, world_34172); });
(void)({ const Value t63494 = c2_34168; invoke(t63494, NM(119), SITE(39322), nullptr, uint32_t(0)); });
(void)({ const Value t63495 = c2_34168; ({ const Value t63496[] = {x_34240, ({ double t63497 = X_34238; f3889(Value(t63497), Value(z_34239), Value((f3887(Value(X_34238), H7_34167, a0_34190, b0_34191) + 1.0)), PY_34174, world_34172); })}; invoke(t63495, NM(326), SITE(39323), t63496, uint32_t(2)); }); });
(void)({ const Value t63498 = c2_34168; ({ const Value t63499[] = {x_34240, y_34241}; invoke(t63498, NM(276), SITE(39324), t63499, uint32_t(2)); }); });
(void)({ const Value t63500 = c2_34168; ({ const Value t63501[] = {add(x_34240, Value((1.6 * m3_34180))), Value((num(y_34241) - (0.3 * m3_34180)))}; invoke(t63500, NM(276), SITE(39325), t63501, uint32_t(2)); }); });
(void)({ const Value t63502 = dk_34182; set(c2_34168, NM(289), t63502, SITE(39326)); t63502; });
(void)({ const double t63503 = 1.4; set(c2_34168, NM(290), Value(t63503), SITE(39327)); t63503; });
(void)({ const Value t63504 = c2_34168; invoke(t63504, NM(291), SITE(39328), nullptr, uint32_t(0)); });
(void)({ const Value t63505[] = {K2_34163, add(x_34240, Value((1.6 * m3_34180))), y_34241, Value((3.4 * m3_34180)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t63506[] = {K2_34163}; call(G.eve3_3926, undefined, t63506, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t63505, uint32_t(6)); });
}
} }
}
{ double X_34242 = ((std::ceil((v0_34197 / 238.0)) * 238.0) - 178.0);
for (; (X_34242 < v1_34198); (void)(X_34242 = (X_34242 + 238.0))) {
{
if ((((X_34242 < v0_34197) || (f3887(Value((X_34242 - 4.0)), H7_34167, a0_34190, b0_34191) < (H7_34167 - 0.1))) || (f3887(Value((X_34242 + 8.0)), H7_34167, a0_34190, b0_34191) < (H7_34167 - 0.1)))) {
continue;
}
Value P15_34243 = ({ const Value t63508[] = {K2_34163, ({ const Value t63509[] = {Value(X_34242), Value(Zn_34165)}; call(PX_34173, undefined, t63509, uint32_t(2)); }), f3889(Value(X_34242), Value(Zn_34165), Value(H7_34167), PY_34174, world_34172), Value(m3_34180)}; call(G.pen6_3917, undefined, t63508, uint32_t(4)); });
(void)({ const Value t63510 = P15_34243; ({ const Value t63511[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_34182, Value(1.8)}; invoke(t63510, NM(210), SITE(39329), t63511, uint32_t(3)); }); });
(void)f3899(K2_34163, P15_34243, (-1.6), 3.4, 6.8, 3.0, X_34242, undefined);
}
} }
}
}
return undefined;
}
// bed2 124059
Value f3913(Value K2_34383, Value o_34384) { Globals& G = *now_; 
const Value t63915 = K2_34383; needObject(t63915); Value c2_34385 = get(t63915, NM(186), SITE(39518)); Value L5_34386 = get(t63915, NM(207), SITE(39519)); Value css12_34387 = get(t63915, NM(479), SITE(39520)); Value PX_34388 = get(t63915, NM(523), SITE(39521)); Value PY_34389 = get(t63915, NM(524), SITE(39522)); Value world_34390 = get(t63915, NM(515), SITE(39523)); const Value t63916 = o_34384; needObject(t63916); Value X0_34391 = get(t63916, NM(613), SITE(39524)); Value M7_34392 = get(t63916, NM(1424), SITE(39525)); Value dX_34393 = get(t63916, NM(1422), SITE(39526)); Value a2_34394 = X0_34391; Value b_34395 = add(X0_34391, Value((num(M7_34392) * num(dX_34393)))); Value d_34396 = ({ const Value t63917[] = {K2_34383}; call(G.dayOf2_3914, undefined, t63917, uint32_t(1)); }); double pink_34397 = ({ Value t63920 = ({ const Value t63918[] = {d_34396, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t63918, uint32_t(3)); }); (num(t63920) * (1.0 - num(({ const Value t63919[] = {d_34396, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t63919, uint32_t(3)); })))); }); Value leaf4_34398 = ({ const Value t63921 = K2_34383; ({ const Value t63922[] = {({ const Value t63923 = K2_34383; ({ const Value t63924[] = {({ const Value t63925 = L5_34386; ({ const Value t63926[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t63925, NM(193), SITE(39527), t63926, uint32_t(1)); }); }), Value(0.9)}; invoke(t63923, NM(512), SITE(39528), t63924, uint32_t(2)); }); }), get(L5_34386, NM(104), SITE(39529)), Value(0.1)}; invoke(t63921, NM(480), SITE(39530), t63922, uint32_t(3)); }); }); Value stone3_34399 = ({ const Value t63927 = K2_34383; ({ const Value t63928[] = {({ const Value t63929 = K2_34383; ({ const Value t63930[] = {({ const Value t63931 = L5_34386; ({ const Value t63932[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t63931, NM(193), SITE(39531), t63932, uint32_t(1)); }); }), Value(0.5)}; invoke(t63929, NM(512), SITE(39532), t63930, uint32_t(2)); }); }), get(L5_34386, NM(104), SITE(39533)), Value(0.14)}; invoke(t63927, NM(480), SITE(39534), t63928, uint32_t(3)); }); }); double al_34400 = (1.0 - num(({ const Value t63933[] = {get(K2_34383, NM(618), SITE(39535)), Value(1.2), Value(2.6)}; call(G.ease_267, undefined, t63933, uint32_t(3)); })));

{ double i_34405 = (std::floor((num(a2_34394) / num(get(G.TUB2_4017, NM(359), SITE(39536))))) - 1.0);
for (; less(Value(({ double t63935 = i_34405; (t63935 * num(get(G.TUB2_4017, NM(359), SITE(39537)))); })), b_34395, 0); (i_34405 = (i_34405 + 1.0))) {
{
double p_34406 = ({ double t63938 = ({ double t63937 = i_34405; (t63937 + (0.5 * num(({ const Value t63936[] = {get(world_34390, NM(516), SITE(39538)), Value(4745.0), Value(i_34405)}; call(G.hash_268, undefined, t63936, uint32_t(3)); })))); }); (t63938 * num(get(G.TUB2_4017, NM(359), SITE(39539)))); }); Value q2_34407 = add(Value(p_34406), get(G.TUB2_4017, NM(282), SITE(39540)));
if (((less(q2_34407, Value((num(a2_34394) - 6.0)), 0) || (Jmod(p_34406, 70.0) > 52.0)) || !truthy(f3914(p_34406, q2_34407, K2_34383)))) {
continue;
}
const Value t63939 = G.TUB2_4017; needObject(t63939); Value z0_34411 = get(t63939, NM(553), SITE(39541)); Value z1_34412 = get(t63939, NM(554), SITE(39542)); Value h4_34413 = get(t63939, NM(140), SITE(39543));
if (({ Value t63940 = element(f3917(Value(p_34406), z0_34411, h4_34413, PX_34388, PY_34389, world_34390), 1.0); less(t63940, get(K2_34383, NM(521), SITE(39544)), 1); })) {
continue;
}
(void)({ Value t63942 = listed({f3917(Value(p_34406), z0_34411, h4_34413, PX_34388, PY_34389, world_34390), f3917(q2_34407, z0_34411, h4_34413, PX_34388, PY_34389, world_34390), f3917(q2_34407, z1_34412, h4_34413, PX_34388, PY_34389, world_34390), f3917(Value(p_34406), z1_34412, h4_34413, PX_34388, PY_34389, world_34390)}); f3918(t63942, ({ const Value t63941[] = {stone3_34399}; call(css12_34387, undefined, t63941, uint32_t(1)); }), c2_34385); });
(void)({ Value t63946 = listed({f3917(Value(p_34406), z1_34412, h4_34413, PX_34388, PY_34389, world_34390), f3917(q2_34407, z1_34412, h4_34413, PX_34388, PY_34389, world_34390), f3917(q2_34407, z1_34412, Value(0.0), PX_34388, PY_34389, world_34390), f3917(Value(p_34406), z1_34412, Value(0.0), PX_34388, PY_34389, world_34390)}); f3918(t63946, ({ const Value t63943[] = {({ const Value t63944 = K2_34383; ({ const Value t63945[] = {stone3_34399, G.BLACK21_3909, Value(0.2)}; invoke(t63944, NM(480), SITE(39545), t63945, uint32_t(3)); }); })}; call(css12_34387, undefined, t63943, uint32_t(1)); }), c2_34385); });
(void)({ Value t63952 = listed({f3917(Value((p_34406 + 0.3)), Value((num(z0_34411) - 0.3)), h4_34413, PX_34388, PY_34389, world_34390), ({ double t63947 = (num(q2_34407) - 0.3); f3917(Value(t63947), Value((num(z0_34411) - 0.3)), h4_34413, PX_34388, PY_34389, world_34390); }), ({ double t63948 = (num(q2_34407) - 0.3); f3917(Value(t63948), add(z1_34412, Value(0.3)), h4_34413, PX_34388, PY_34389, world_34390); }), f3917(Value((p_34406 + 0.3)), add(z1_34412, Value(0.3)), h4_34413, PX_34388, PY_34389, world_34390)}); f3918(t63952, ({ const Value t63949[] = {({ const Value t63950 = K2_34383; ({ const Value t63951[] = {leaf4_34398, G.BLACK21_3909, Value(0.22)}; invoke(t63950, NM(480), SITE(39546), t63951, uint32_t(3)); }); })}; call(css12_34387, undefined, t63949, uint32_t(1)); }), c2_34385); });
for (Walk t63953(listed({Value(22.0), Value(21.0), Value(20.2)})); t63953.next();) { Value zz_34422 = t63953.now();
{
double m3_34423 = ({ Value t63954 = get(K2_34383, NM(116), SITE(39547)); (num(t63954) / num(add(zz_34422, get(K2_34383, NM(517), SITE(39548))))); });
for (Walk t63955(listed({Value(0.0), Value(1.0)})); t63955.next();) { Value two11_34424 = t63955.now();
{
(void)({ const Value t63956 = c2_34385; invoke(t63956, NM(119), SITE(39549), nullptr, uint32_t(0)); });
{ double e_34425 = 0.0;
for (; (e_34425 < 9.0); (e_34425 = (e_34425 + 1.0))) {
{
Value r4_34426 = ({ const Value t63958[] = {get(world_34390, NM(516), SITE(39550)), Value(double(i32((4780.0 + (num(zz_34422) * 5.0))) | i32(0.0))), Value(({ double t63959 = (i_34405 * 9.0); (t63959 + e_34425); }))}; call(G.hash_268, undefined, t63958, uint32_t(3)); });
if (!equal(Value(double(less(r4_34426, Value(0.5), 0))), two11_34424)) {
continue;
}
double X_34427 = ((p_34406 + 0.8) + (({ double t63960 = e_34425; (t63960 * (num(get(G.TUB2_4017, NM(282), SITE(39551))) - 1.6)); }) / 8.0)); const Value t63961 = listOf(f3917(Value(X_34427), zz_34422, Value((num(h4_34413) - 0.05)), PX_34388, PY_34389, world_34390)); Value x_34428 = element(t63961, 0.0); Value y_34429 = element(t63961, 1.0); double w_34430 = ((0.62 + (0.1 * num(r4_34426))) * m3_34423); double H7_34431 = ((0.5 + (0.14 * num(r4_34426))) * m3_34423);
(void)({ const Value t63962 = c2_34385; ({ const Value t63963[] = {Value((num(x_34428) - w_34430)), y_34429}; invoke(t63962, NM(326), SITE(39552), t63963, uint32_t(2)); }); });
(void)({ const Value t63964 = c2_34385; ({ const Value t63965[] = {Value((num(x_34428) - (w_34430 * 1.02))), Value((num(y_34429) - (H7_34431 * 0.9))), Value((num(x_34428) - (w_34430 * 0.5))), Value((num(y_34429) - (H7_34431 * 1.05))), add(x_34428, Value((w_34430 * 0.1))), Value((num(y_34429) - H7_34431))}; invoke(t63964, NM(338), SITE(39553), t63965, uint32_t(6)); }); });
(void)({ const Value t63966 = c2_34385; ({ const Value t63967[] = {add(x_34428, Value((w_34430 * 0.7))), Value((num(y_34429) - (H7_34431 * 0.98))), add(x_34428, Value((w_34430 * 1.04))), Value((num(y_34429) - (H7_34431 * 0.6))), add(x_34428, Value(w_34430)), y_34429}; invoke(t63966, NM(338), SITE(39554), t63967, uint32_t(6)); }); });
(void)({ const Value t63968 = c2_34385; invoke(t63968, NM(277), SITE(39555), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t63972 = ({ const Value t63969[] = {(truthy(two11_34424) ? ({ const Value t63970 = K2_34383; ({ const Value t63971[] = {leaf4_34398, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L5_34386, NM(502), SITE(39556)))))}; invoke(t63970, NM(480), SITE(39557), t63971, uint32_t(3)); }); }) : leaf4_34398), Value(((al_34400 < 0.02) ? 0.8 : (0.8 + (0.2 * al_34400))))}; call(css12_34387, undefined, t63969, uint32_t(2)); }); set(c2_34385, NM(27), t63972, SITE(39558)); t63972; });
(void)({ const Value t63973 = c2_34385; invoke(t63973, NM(204), SITE(39559), nullptr, uint32_t(0)); });
}
}
if ((pink_34397 > 0.05)) {
{
(void)({ const Value t63974 = c2_34385; invoke(t63974, NM(119), SITE(39560), nullptr, uint32_t(0)); });
{ double e_34432 = 0.0;
for (; (e_34432 < 26.0); (e_34432 = (e_34432 + 1.0))) {
{
if (less(({ const Value t63976[] = {get(world_34390, NM(516), SITE(39561)), Value((4750.0 + e_34432)), Value(i_34405)}; call(G.hash_268, undefined, t63976, uint32_t(3)); }), Value((0.8 * pink_34397)), 1)) {
continue;
}
const Value t63982 = listOf(({ double t63981 = ((p_34406 + 0.5) + ({ double t63979 = (num(get(G.TUB2_4017, NM(282), SITE(39562))) - 1.0); (t63979 * num(({ const Value t63977[] = {get(world_34390, NM(516), SITE(39563)), Value((4760.0 + e_34432)), Value(double(i32(({ double t63978 = i_34405; (t63978 + (num(zz_34422) * 7.0)); })) | i32(0.0)))}; call(G.hash_268, undefined, t63977, uint32_t(3)); }))); })); f3917(Value(t63981), zz_34422, add(h4_34413, Value((0.4 * num(({ const Value t63980[] = {get(world_34390, NM(516), SITE(39564)), Value((4770.0 + e_34432)), Value(i_34405)}; call(G.hash_268, undefined, t63980, uint32_t(3)); }))))), PX_34388, PY_34389, world_34390); })); Value x_34433 = element(t63982, 0.0); Value y_34434 = element(t63982, 1.0); double R6_34435 = Jmax(1.1, (0.07 * m3_34423));
(void)({ const Value t63983 = c2_34385; ({ const Value t63984[] = {Value(({ double t63985 = (num(x_34433) - R6_34435); (t63985 - ((num(get(K2_34383, NM(618), SITE(39565))) * m3_34423) * 0.3)); })), Value((num(y_34434) - R6_34435)), Value(((2.0 * R6_34435) + ((num(get(K2_34383, NM(618), SITE(39566))) * m3_34423) * 0.6))), Value((2.0 * R6_34435))}; invoke(t63983, NM(120), SITE(39567), t63984, uint32_t(4)); }); });
}
} }
(void)({ const Value t63991 = ({ const Value t63986[] = {({ const Value t63987 = K2_34383; ({ const Value t63988[] = {({ const Value t63989 = L5_34386; ({ const Value t63990[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t63989, NM(193), SITE(39568), t63990, uint32_t(1)); }); }), get(L5_34386, NM(104), SITE(39569)), Value(0.1)}; invoke(t63987, NM(480), SITE(39570), t63988, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K2_34383, NM(618), SITE(39571))))))}; call(css12_34387, undefined, t63986, uint32_t(2)); }); set(c2_34385, NM(27), t63991, SITE(39572)); t63991; });
(void)({ const Value t63992 = c2_34385; invoke(t63992, NM(204), SITE(39573), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 126212
Value w4020(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35202 = c.fn->held_()[0]; const Value b_35203 = c.fn->held_()[1]; const Value world_35195 = c.fn->held_()[2];  Value X_35204 = c[0]; 
return ({ const bool t66283 = (less(X_35204, a2_35202, 1) && less(X_35204, b_35203, 0)); !t66283 ? Value(t66283) : ({ const Value t66282[] = {world_35195, X_35204}; call(G.noiseAt_1472, undefined, t66282, uint32_t(2)); }); });
}
// bounds 129292
Value f4042(Value c2_35422, double W9_35423, double H7_35424, double least_35425) { if (missing(least_35425)) least_35425 = 24.0; 
Value d_35426 = ({ const Value t66772[] = {get(get(({ const Value t66773 = c2_35422; ({ const Value t66774[] = {Value(0.0), Value(0.0), Value(W9_35423), Value(H7_35424)}; invoke(t66773, NM(242), SITE(41000), t66774, uint32_t(4)); }); }), NM(235), SITE(41001)), NM(1788), SITE(41002))}; construct(global(NM(1789), SITE(41003)), t66772, uint32_t(1)); });
double x02_35427 = W9_35423; double x12_35428 = (-1.0); double y02_35429 = H7_35424; double y12_35430 = (-1.0);
{ double y_35431 = 0.0;
for (; (y_35431 < H7_35424); (y_35431 = (y_35431 + 1.0))) {
{ double x_35432 = 0.0; double i_35433 = (y_35431 * W9_35423);
for (; (x_35432 < W9_35423); (x_35432 = (x_35432 + 1.0)), (i_35433 = (i_35433 + 1.0))) {
if ((double(u32(num(element(d_35426, i_35433))) >> (u32(24.0) & 31)) > least_35425)) {
{
if (({ double t66777 = x_35432; (t66777 < x02_35427); })) {
(void)(x02_35427 = x_35432);
}
if (({ double t66778 = x_35432; (t66778 > x12_35428); })) {
(void)(x12_35428 = x_35432);
}
if (({ double t66779 = y_35431; (t66779 < y02_35429); })) {
(void)(y02_35429 = y_35431);
}
if (({ double t66780 = y_35431; (t66780 > y12_35430); })) {
(void)(y12_35430 = y_35431);
}
}
}
} }
} }
return ((x12_35428 < 0.0) ? null : listed({Value(x02_35427), Value(y02_35429), Value(x12_35428), Value(y12_35430)}));
}
// function 129313
Value w4044(const Call& c) { (void)c;   const double n3_35448 = num(c.fn->held_()[0]); const Value top3_35445 = c.fn->held_()[1];  Value __35457 = c[0]; Value i_35458 = c[1]; 
double v_35459 = 1000000000.0;
{ Value e_35460 = i_35458;
for (; ({ Value t66828 = e_35460; less(t66828, add(i_35458, Value(n3_35448)), 0); }); (e_35460 = Value((num(e_35460) + 1.0)))) {
(void)(v_35459 = ({ double t66830 = v_35459; Jmin(t66830, num(element(top3_35445, ({ Value t66829 = e_35460; Jmin(num(t66829), (num(lengthOf(top3_35445, SITE(41024))) - 1.0)); })))); }));
} }
return Value(v_35459);
}
// function 129408
Value w4049(const Call& c) { (void)c;     Value q3_35510 = c[0]; 
return Value((truthy(get(q3_35510, NM(1676), SITE(41038))) ? 1.0 : 0.0));
}
// e 129543
Value f4078(Value y_35705, Value d_35706, Value p_35700, double q2_35703, Value out10_35690) { Globals& G = *now_; 
Value v_35707 = ({ const Value t67201[] = {p_35700, add(Value(q2_35703), d_35706)}; call(G.lay3_4169, undefined, t67201, uint32_t(2)); });
return listed({({ Value t67202 = get(p_35700, NM(7), SITE(41236)); add(t67202, element(v_35707, 0.0)); }), Value((num(y_35705) - num(get(out10_35690, NM(8), SITE(41237))))), ({ Value t67203 = get(p_35700, NM(522), SITE(41238)); add(t67203, element(v_35707, 1.0)); })});
}
Value w4078(const Call& c) { (void)c; const Value p_35700 = c.fn->held_()[0]; const double q2_35703 = num(c.fn->held_()[1]); const Value out10_35690 = c.fn->held_()[2]; return Value(f4078(c[0], c[1], p_35700, q2_35703, out10_35690)); }
// function 130032
Value w4137(const Call& c) { (void)c;   const Value l_36200 = c.fn->held_()[0]; const Value A3_36199 = c.fn->held_()[1]; const Value i_36201 = c.fn->held_()[2]; const Value N8_36111 = c.fn->held_()[3];  Value v_36202 = c[0]; Value j_36203 = c[1]; 
return ((less(j_36203, Value(4.0), 0) || less(j_36203, Value((num(lengthOf(l_36200, SITE(41757))) - 4.0)), 3)) ? v_36202 : Value(f4134(A3_36199, i_36201, j_36203, N8_36111)));
}
// function 130220
Value w4205(const Call& c) { (void)c;   const Value o_36370 = c.fn->held_()[0];   
return get(o_36370, NM(699), SITE(42151));
}
// grass4 130252
Value f4210(Value u_36450, Value sc_36404, Value d_36409, Value c2_36408) { Globals& G = *now_; 
return ({ const Value t68467 = sc_36404; ({ const Value t68468[] = {({ const Value t68469[] = {({ const Value t68470[] = {get(get(d_36409, NM(1204), SITE(42256)), NM(186), SITE(42257)), get(get(d_36409, NM(1204), SITE(42258)), NM(259), SITE(42259))}; call(G.dim6_4213, undefined, t68470, uint32_t(2)); }), ({ const Value t68471[] = {get(get(c2_36408, NM(1204), SITE(42260)), NM(186), SITE(42261)), get(get(c2_36408, NM(1204), SITE(42262)), NM(259), SITE(42263))}; call(G.dim6_4213, undefined, t68471, uint32_t(2)); }), u_36450}; call(G.mixc7_4212, undefined, t68469, uint32_t(3)); })}; invoke(t68467, NM(512), SITE(42264), t68468, uint32_t(1)); }); });
}
// tri2 130382
Value w4226(const Call& c) { (void)c;   const Value L5_36566 = c.fn->held_()[0]; const Value w_36583 = c.fn->held_()[1];  Value l_36606 = restArgs(c, 0); 
(void)({ const Value t68622 = l_36606; ({ const Value t68623[] = {Value(function(w4227, "", 2, {L5_36566, w_36583}, 2))}; invoke(t68622, NM(21), SITE(42336), t68623, uint32_t(1)); }); });
return undefined;
}
// function 130518
Value w4240(const Call& c) { (void)c;   const double X_36777 = num(c.fn->held_()[0]);  Value q2_36796 = c[0]; 
return Value((less(Value(X_36777), get(q2_36796, NM(103), SITE(42554)), 1) && less(Value(X_36777), get(q2_36796, NM(101), SITE(42555)), 0)));
}
// q2 130805
Value f4297(Value x_37234, Value y_37235) { 
return listed({Value((num(x_37234) * 4.0)), Value((num(y_37235) * 4.0))});
}
// wet7 132162
double f4376(double y_37862, Value B14_37827) { Globals& G = *now_; 
return (less(get(B14_37827, NM(1831), SITE(43715)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t70766[] = {Value(y_37862), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t70766, uint32_t(3)); }))))));
}
// one11 132173
Value f4381(double x02_37880, Value x12_37881, double k0_37882, Value B14_37827, Value i_37876, Value at19_37833, Value y02_37874, Value y12_37875, Value wall6_37832, double sd_37831, Value L5_37821) { Globals& G = *now_; 
double n3_37883 = Jmax(1.0, Jround(({ double t70790 = std::fabs((num(x12_37881) - x02_37880)); (t70790 / num(get(B14_37827, NM(1113), SITE(43722)))); }))); Value cuts2_37884 = listed({Value(0.0)});
{ double k_37885 = (truthy(double(i32(num(i_37876)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_37885 < n3_37883); (k_37885 = (k_37885 + 1.0))) {
(void)({ const Value t70792 = cuts2_37884; ({ const Value t70793[] = {Value((k_37885 / n3_37883))}; invoke(t70792, NM(2), SITE(43723), t70793, uint32_t(1)); }); });
} }
(void)({ const Value t70794 = cuts2_37884; ({ const Value t70795[] = {Value(1.0)}; invoke(t70794, NM(2), SITE(43724), t70795, uint32_t(1)); }); });
{ double k_37886 = 0.0;
for (; ({ double t70797 = (k_37886 + 1.0); less(Value(t70797), lengthOf(cuts2_37884, SITE(43725)), 0); }); (k_37886 = (k_37886 + 1.0))) {
(void)({ Value t70807 = ({ const Value t70798[] = {({ const Value t70799[] = {Value(x02_37880), x12_37881, element(cuts2_37884, k_37886)}; call(G.mix3_265, undefined, t70799, uint32_t(3)); }), y02_37874}; call(at19_37833, undefined, t70798, uint32_t(2)); }); Value t70808 = ({ const Value t70800[] = {({ const Value t70801[] = {Value(x02_37880), x12_37881, element(cuts2_37884, (k_37886 + 1.0))}; call(G.mix3_265, undefined, t70801, uint32_t(3)); }), y02_37874}; call(at19_37833, undefined, t70800, uint32_t(2)); }); Value t70809 = ({ const Value t70802[] = {({ const Value t70803[] = {Value(x02_37880), x12_37881, element(cuts2_37884, (k_37886 + 1.0))}; call(G.mix3_265, undefined, t70803, uint32_t(3)); }), y12_37875}; call(at19_37833, undefined, t70802, uint32_t(2)); }); Value t70810 = ({ const Value t70804[] = {({ const Value t70805[] = {Value(x02_37880), x12_37881, element(cuts2_37884, k_37886)}; call(G.mix3_265, undefined, t70805, uint32_t(3)); }), y12_37875}; call(at19_37833, undefined, t70804, uint32_t(2)); }); f4378(t70807, t70808, t70809, t70810, ({ double t70806 = (k_37886 + k0_37882); f4377(wall6_37832, i_37876, t70806, (num(add(y02_37874, y12_37875)) / 2.0), B14_37827, sd_37831); }), L5_37821); });
} }
return undefined;
}
// put7 135123
Value f4501(Value p_38830, double nx_38831, double nz_38832, double h4_38833, Value c2_38834, Value V5_38813) { 
return ({ const Value t72220 = V5_38813; ({ const Value t72221[] = {element(p_38830, 0.0), element(p_38830, 1.0), element(p_38830, 2.0), Value(nx_38831), Value(nz_38832), Value(h4_38833), c2_38834}; invoke(t72220, NM(2), SITE(44336), t72221, uint32_t(7)); }); });
}
// P15 135594
Value f4557(Value e_39346, double x_39347, double o_39348, double y_39349, Value a2_39294, Value m3_39298) { 
return ({ const Value t72931[] = {add(add(m3_39298, element(e_39346, 0.0)), Value(x_39347)), add(element(e_39346, 1.0), Value(o_39348)), add(element(e_39346, 2.0), Value(y_39349))}; call(a2_39294, undefined, t72931, uint32_t(3)); });
}
// face7 135715
Value f4564(double s0_39435, Value s1_39436, double y02_39437, double y12_39438, Value c2_39439, double k_39440, double f3_39441, double P15_39417, Value e_39431, Value L5_39396, Value a2_39405) { if (missing(f3_39441)) f3_39441 = (P15_39417 + (num(e_39431) * 0.285)); 
return (less(e_39431, Value(0.0), 0) ? ({ const Value t73133 = L5_39396; ({ const Value t73134[] = {({ const Value t73135[] = {s1_39436, Value(f3_39441), Value(y02_39437)}; call(a2_39405, undefined, t73135, uint32_t(3)); }), ({ const Value t73136[] = {Value(s0_39435), Value(f3_39441), Value(y02_39437)}; call(a2_39405, undefined, t73136, uint32_t(3)); }), ({ const Value t73137[] = {Value(s0_39435), Value(f3_39441), Value(y12_39438)}; call(a2_39405, undefined, t73137, uint32_t(3)); }), ({ const Value t73138[] = {s1_39436, Value(f3_39441), Value(y12_39438)}; call(a2_39405, undefined, t73138, uint32_t(3)); }), c2_39439, Value(k_39440)}; invoke(t73133, NM(767), SITE(44742), t73134, uint32_t(6)); }); }) : ({ const Value t73139 = L5_39396; ({ const Value t73140[] = {({ const Value t73141[] = {Value(s0_39435), Value(f3_39441), Value(y02_39437)}; call(a2_39405, undefined, t73141, uint32_t(3)); }), ({ const Value t73142[] = {s1_39436, Value(f3_39441), Value(y02_39437)}; call(a2_39405, undefined, t73142, uint32_t(3)); }), ({ const Value t73143[] = {s1_39436, Value(f3_39441), Value(y12_39438)}; call(a2_39405, undefined, t73143, uint32_t(3)); }), ({ const Value t73144[] = {Value(s0_39435), Value(f3_39441), Value(y12_39438)}; call(a2_39405, undefined, t73144, uint32_t(3)); }), c2_39439, Value(k_39440)}; invoke(t73139, NM(767), SITE(44743), t73140, uint32_t(6)); }); }));
}
// Y 138351
double f4718(double v_40271, Value card5_40194, double q2_40206, double k_40200) { 
return (num(get(card5_40194, NM(369), SITE(46317))) - ((v_40271 * q2_40206) / k_40200));
}
// p 140441
Value f4913(double k_41515, double X_41508, Value o_41509, double r4_41511, double y_41510, Value out10_41444, Value cache2_41449, Value sc_41442) { 
return f4904(Value(X_41508), add(o_41509, Value((std::cos(((k_41515 * M_PI) / 3.0)) * r4_41511))), Value((y_41510 + (std::sin(((k_41515 * M_PI) / 3.0)) * r4_41511))), out10_41444, cache2_41449, sc_41442);
}
// relit 140577
Value f4922(Value sc_41615) { Globals& G = *now_; 
Value st6_41616 = get(sc_41615, NM(268), SITE(47964)); Value c2_41617 = ({ const Value t77122 = st6_41616; Value t77121 = get(t77122, NM(1935), SITE(47965)); if (!truthy(t77121)) { t77121 = ({ const Value t77123 = global(NM(5), SITE(47967)); ({ const Value t77124[] = {TX(19)}; invoke(t77123, NM(41), SITE(47968), t77124, uint32_t(1)); }); }); set(t77122, NM(1935), t77121, SITE(47966)); } t77121; }); double x02_41618 = (G.W6_4661 * 0.575); double u_41619 = (G.H5_4662 / 46.0);
if (!truthy(get(st6_41616, NM(1936), SITE(47969)))) {
return undefined;
}
(void)({ const double t77125 = G.W6_4661; set(c2_41617, NM(29), Value(t77125), SITE(47970)); t77125; });
(void)({ const double t77126 = G.H5_4662; set(c2_41617, NM(42), Value(t77126), SITE(47971)); t77126; });
Value g_41622 = ({ const Value t77127 = c2_41617; ({ const Value t77128[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t77127, NM(43), SITE(47972), t77128, uint32_t(2)); }); });
Box* wood5_41623 = box(TX(2)); Box* steel_41624 = box(TX(2));
(void)({ const Value t77129 = st6_41616; ({ const Value t77130[] = {({ const Value t77132 = ({ const Value t77131 = get(st6_41616, NM(81), SITE(47973)); !t77131.none() ? t77131 : get(sc_41615, NM(461), SITE(47974)); }); !t77132.none() ? t77132 : Value(0.0); }), Value(function(w4925, "", 1, {Value(reinterpret_cast<uint64_t>(wood5_41623), 0), Value(reinterpret_cast<uint64_t>(steel_41624), 0)}, 2))}; invoke(t77129, NM(1937), SITE(47975), t77130, uint32_t(2)); }); });
(void)({ const Value t77133 = wood5_41623->v; set(g_41622, NM(27), t77133, SITE(47976)); t77133; });
(void)({ const Value t77134 = g_41622; ({ const Value t77135[] = {Value(0.0), Value(((G.H5_4662 / 2.0) - 24.0)), Value((G.W6_4661 * 0.12)), Value(48.0)}; invoke(t77134, NM(46), SITE(47977), t77135, uint32_t(4)); }); });
(void)({ const Value t77136 = steel_41624->v; set(g_41622, NM(289), t77136, SITE(47978)); t77136; });
(void)({ const double t77137 = 2.0; set(g_41622, NM(290), Value(t77137), SITE(47979)); t77137; });
(void)({ const Value t77138 = g_41622; invoke(t77138, NM(119), SITE(47980), nullptr, uint32_t(0)); });
Value line10_41625 = Value(function(w4927, "line10", 0, {g_41622, Value(x02_41618), Value(u_41619)}, 2));
(void)({ const Value t77139[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line10_41625, undefined, t77139, uint32_t(5)); });
for (Walk t77140(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t77140.next();) { const Value t77141 = listOf(t77140.now()); Value y_41636 = element(t77141, 0.0); Value q2_41637 = element(t77141, 1.0);
{
(void)({ const Value t77142[] = {listed({Value((-num(q2_41637))), y_41636}), listed({q2_41637, y_41636})}; call(line10_41625, undefined, t77142, uint32_t(2)); });
(void)({ const Value t77143[] = {listed({Value((-num(q2_41637))), y_41636}), listed({Value(0.0), add(y_41636, Value(2.2))}), listed({q2_41637, y_41636})}; call(line10_41625, undefined, t77143, uint32_t(3)); });
}
}
{ double e_41638 = 0.0;
for (; (e_41638 < 4.0); (e_41638 = (e_41638 + 1.0))) {
{
double a2_41639 = (e_41638 * 7.4); double b_41640 = (a2_41639 + 7.4);
(void)({ const Value t77145[] = {listed({Value((-f4929(a2_41639))), Value(a2_41639)}), listed({Value(f4929(b_41640)), Value(b_41640)})}; call(line10_41625, undefined, t77145, uint32_t(2)); });
(void)({ const Value t77146[] = {listed({Value(f4929(a2_41639)), Value(a2_41639)}), listed({Value((-f4929(b_41640))), Value(b_41640)})}; call(line10_41625, undefined, t77146, uint32_t(2)); });
}
} }
(void)({ const Value t77147 = g_41622; invoke(t77147, NM(291), SITE(47981), nullptr, uint32_t(0)); });
(void)({ const Value t77148 = get(sc_41615, NM(537), SITE(47982)); ({ const Value t77149[] = {get(st6_41616, NM(1936), SITE(47983)), c2_41617}; invoke(t77148, NM(204), SITE(47984), t77149, uint32_t(2)); }); });
return undefined;
}
// quad2 140778
Value f4951(Value x_41808, Value ya_41809, Value y_41810, Value za_41811, Value col_41812, Value L5_41772, Value at19_41773, Value a2_41804, Value b_41805) { 
return ({ const Value t77386 = L5_41772; ({ const Value t77387[] = {({ const Value t77388[] = {a2_41804, ({ const Value t77389[] = {a2_41804}; call(x_41808, undefined, t77389, uint32_t(1)); }), ({ Value t77391 = get(a2_41804, NM(552), SITE(48149)); add(t77391, ({ const Value t77390[] = {get(a2_41804, NM(103), SITE(48150))}; call(ya_41809, undefined, t77390, uint32_t(1)); })); })}; call(at19_41773, undefined, t77388, uint32_t(3)); }), ({ const Value t77392[] = {b_41805, ({ const Value t77393[] = {b_41805}; call(x_41808, undefined, t77393, uint32_t(1)); }), ({ Value t77395 = get(b_41805, NM(552), SITE(48151)); add(t77395, ({ const Value t77394[] = {get(b_41805, NM(103), SITE(48152))}; call(ya_41809, undefined, t77394, uint32_t(1)); })); })}; call(at19_41773, undefined, t77392, uint32_t(3)); }), ({ const Value t77396[] = {b_41805, ({ const Value t77397[] = {b_41805}; call(za_41811, undefined, t77397, uint32_t(1)); }), ({ Value t77399 = get(b_41805, NM(552), SITE(48153)); add(t77399, ({ const Value t77398[] = {get(b_41805, NM(103), SITE(48154))}; call(y_41810, undefined, t77398, uint32_t(1)); })); })}; call(at19_41773, undefined, t77396, uint32_t(3)); }), ({ const Value t77400[] = {a2_41804, ({ const Value t77401[] = {a2_41804}; call(za_41811, undefined, t77401, uint32_t(1)); }), ({ Value t77403 = get(a2_41804, NM(552), SITE(48155)); add(t77403, ({ const Value t77402[] = {get(a2_41804, NM(103), SITE(48156))}; call(y_41810, undefined, t77402, uint32_t(1)); })); })}; call(at19_41773, undefined, t77400, uint32_t(3)); }), col_41812, Value(3.0)}; invoke(t77386, NM(767), SITE(48157), t77387, uint32_t(6)); }); });
}
// dice6 140989
double f5000(double X_42101, Value side8_42096, Value sd_41972, Value n3_42098, Value free4_41970, Value sc_41964, Value z_42097, Value w_41971) { Globals& G = *now_; 
double j_42102 = (std::floor((X_42101 / 260.0)) + (less(side8_42096, Value(0.0), 1) ? G.OTHER4_4687 : 0.0));
return ((((less(({ const Value t77720[] = {sd_41972, add(Value(1773.0), n3_42098), Value(j_42102)}; call(G.hash_268, undefined, t77720, uint32_t(3)); }), Value(0.9), 1) || less(f4985(Value(X_42101), TX(2252), w_41971), Value(0.6), 0)) || !truthy(({ const Value t77721[] = {Value(X_42101), Value(24.0)}; call(free4_41970, undefined, t77721, uint32_t(2)); }))) || less(({ const Value t77722 = get(sc_41964, NM(104), SITE(48327)); ({ const Value t77723[] = {Value(X_42101), z_42097}; invoke(t77722, NM(531), SITE(48328), t77723, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t77719[] = {sd_41972, add(Value(1770.0), n3_42098), Value(j_42102)}; call(G.hash_268, undefined, t77719, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// uR 144712
Value f5116(Value x_42745, Value y_42746, Value r4_42747, double tw_42545, double kE_42547, double S44_42535, double sideY_42544, double th2_42546, double TT_42537) { 
return listed({Value((((tw_42545 / 2.0) + (num(x_42745) * kE_42547)) / S44_42535)), Value((({ double t79349 = (((sideY_42544 + (num(r4_42747) * th2_42546)) + th2_42546) - 2.0); (t79349 - (num(y_42746) * kE_42547)); }) / TT_42537))});
}
// plan 144841
Value w5153(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42526 = c.fn->held_()[0]; const Value len3_42541 = c.fn->held_()[1];  Value z_42926 = c[0]; 
return ({ const Value t79546[] = {get(E2_42526, NM(142), SITE(49375)), Value((num(z_42926) / num(len3_42541)))}; call(G.line6_4763, undefined, t79546, uint32_t(2)); });
}
// function 145214
Value w5231(const Call& c) { (void)c;   const Value m4_43411 = c.fn->held_()[0]; const Value rim4_43400 = c.fn->held_()[1]; const Value L5_43412 = c.fn->held_()[2]; const Value s2_43410 = c.fn->held_()[3];  const Value t79831 = listOf(c[0]); Value a2_43424 = element(t79831, 0.0); Value b_43425 = element(t79831, 1.0); 
return f5229(({ Arr* t79832 = array(2); spread(t79832, element(L5_43412, b_43425)); t79832->push(a2_43424); const Value t79832r = call(rim4_43400, undefined, t79832->a, uint32_t(t79832->n)); keep(t79832); t79832r; }), s2_43410);
}
// function 154720
Value w5374(const Call& c) { (void)c;   const double v_44490 = num(c.fn->held_()[0]);  Value n3_44491 = c[0]; 
return Value((num(n3_44491) * v_44490));
}
// function 154823
Value w5386(const Call& c) { (void)c;     Value v_44584 = c[0]; 
return Value(((num(v_44584) * 0.98) + 6.0));
}
// function 155999
Value w5407(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_44637 = c.fn->held_()[0];  Value c2_44638 = c[0]; 
return Value(equal(({ const Value t82139[] = {c2_44638}; call(G.headOf2_5146, undefined, t82139, uint32_t(1)); }), head6_44637));
}
// edge7 157484
Value f5450(Value W9_45012, Value h4_45013, Value v_45014, double a2_45015, double A3_45016, Value wall6_45017, Value hard_45018, Value torn_45019, Value mu_45020, Value load_45021, Value mild2_45022) { Globals& G = *now_; 
(void)({ const double t82867 = 0.0; set(W9_45012, NM(1447), Value(t82867), SITE(51571)); t82867; });
bool on14_45023 = less(get(W9_45012, NM(615), SITE(51572)), Value(0.0), 1);
(void)({ const double t82869 = Jmax(0.0, (num(({ const Value t82868 = get(W9_45012, NM(615), SITE(51573)); truthy(t82868) ? t82868 : Value(0.0); })) - num(h4_45013))); set(W9_45012, NM(615), Value(t82869), SITE(51574)); t82869; });
if (!truthy(wall6_45017)) {
{
(void)({ const double t82870 = 0.0; set(W9_45012, NM(615), Value(t82870), SITE(51575)); t82870; });
return undefined;
}
}
Value K2_45024 = get(W9_45012, NM(1204), SITE(51576)); double e_45025 = ({ double t82873 = ({ double t82871 = (num(get(K2_45024, NM(207), SITE(51577))) * 0.8); (t82871 * std::fabs(std::sin(num(get(W9_45012, NM(645), SITE(51578)))))); }); Jmin(t82873, (0.32 * Jmax(0.0, ({ Value t82872 = element(wall6_45017, 1.0); (num(t82872) - num(element(wall6_45017, 0.0))); })))); }); Value lo_45026 = add(element(wall6_45017, 0.0), Value(e_45025)); double hi_45027 = (num(element(wall6_45017, 1.0)) - e_45025); double s2_45028 = (less(get(W9_45012, NM(8), SITE(51580)), lo_45026, 0) ? (-1.0) : (less(get(W9_45012, NM(8), SITE(51579)), Value(hi_45027), 1) ? 1.0 : 0.0));
if (!truthy(s2_45028)) {
{
(void)({ const bool t82874 = false; set(W9_45012, NM(245), Value(t82874), SITE(51581)); t82874; });
if ((less(get(W9_45012, NM(2061), SITE(51584)), Value(0.0), 0) ? ({ Value t82875 = get(W9_45012, NM(8), SITE(51582)); less(t82875, add(lo_45026, Value(0.15)), 1); }) : less(get(W9_45012, NM(8), SITE(51583)), Value((hi_45027 - 0.15)), 0))) {
(void)({ const double t82876 = 0.0; set(W9_45012, NM(615), Value(t82876), SITE(51585)); t82876; });
}
return undefined;
}
}
(void)({ const double t82877 = 0.3; set(W9_45012, NM(615), Value(t82877), SITE(51586)); t82877; });
(void)({ const double t82878 = s2_45028; set(W9_45012, NM(2061), Value(t82878), SITE(51587)); t82878; });
double u_45029 = (num(get(W9_45012, NM(861), SITE(51588))) * s2_45028); double deep4_45030 = std::fabs((num(get(W9_45012, NM(8), SITE(51589))) - num(((s2_45028 < 0.0) ? lo_45026 : Value(hi_45027))))); Value solid3_45031 = ({ const bool t82879 = !truthy(hard_45018); t82879 ? Value(t82879) : element(hard_45018, ((s2_45028 < 0.0) ? 0.0 : 1.0)); });
(void)({ const double t82880 = s2_45028; set(W9_45012, NM(1447), Value(t82880), SITE(51590)); t82880; });
(void)({ const Value t82883 = ((s2_45028 < 0.0) ? ({ Value t82881 = get(W9_45012, NM(8), SITE(51591)); add(t82881, Value(Jmin(deep4_45030, Jmax(0.02, (5.0 * num(h4_45013)))))); }) : Value(({ Value t82882 = get(W9_45012, NM(8), SITE(51592)); (num(t82882) - Jmin(deep4_45030, Jmax(0.02, (5.0 * num(h4_45013))))); }))); set(W9_45012, NM(8), t82883, SITE(51593)); t82883; });
if ((u_45029 <= 0.0)) {
return undefined;
}
bool first4_45032 = ((!truthy(get(W9_45012, NM(245), SITE(51594))) && !on14_45023) && (u_45029 > 0.25));
(void)({ const bool t82884 = true; set(W9_45012, NM(245), Value(t82884), SITE(51595)); t82884; });
Value soft9_45033 = ({ const bool t82885 = !!truthy(mild2_45022); !t82885 ? Value(t82885) : element(mild2_45022, ((s2_45028 < 0.0) ? 0.0 : 1.0)); }); Value paid2_45034 = get(W9_45012, NM(2056), SITE(51596));
if (truthy(({ const Value t82886 = torn_45019; !truthy(t82886) ? t82886 : Value(!truthy(soft9_45033)); }))) {
(void)({ const Value t82887 = W9_45012; ({ const Value t82888[] = {Value(u_45029), Value(({ double t82889 = (num(mu_45020) * num(load_45021)); (t82889 * G.G19_5237); }))}; invoke(t82887, NM(2062), SITE(51597), t82888, uint32_t(2)); }); });
}
if (truthy(soft9_45033)) {
(void)({ const Value t82890 = W9_45012; const Value t82892 = get(t82890, NM(1546), SITE(51598)); const Value t82893 = add(t82892, Value(((0.5 * A3_45016) * num(({ const Value t82894[] = {Value(a2_45015), Value(2.0), Value(10.0)}; call(G.ease13_5239, undefined, t82894, uint32_t(3)); }))))); set(t82890, NM(1546), t82893, SITE(51599)); t82893; });
} else {
if (first4_45032) {
{
if (!less(get(W9_45012, NM(2056), SITE(51600)), paid2_45034, 1)) {
(void)({ const Value t82895 = W9_45012; const Value t82897 = get(t82895, NM(2057), SITE(51601)); const double t82898 = (num(t82897) - Jmin(a2_45015, ((a2_45015 * (1.0 - std::cos(num(get(W9_45012, NM(645), SITE(51602)))))) + (0.3 * u_45029)))); set(t82895, NM(2057), Value(t82898), SITE(51603)); t82898; });
}
if (truthy(solid3_45031)) {
{
if (!less(({ Value t82900; t82900 = ({ const Value t82901 = get(W9_45012, NM(1080), SITE(51604)); if (t82901.none()) goto L82899; get(t82901, NM(296), SITE(51605)); }); L82899: t82900; }), Value(u_45029), 1)) {
(void)({ const Value t82902 = made(SHAPE(804), {Value((-s2_45028)), Value(u_45029)}); set(W9_45012, NM(1080), t82902, SITE(51606)); t82902; });
}
}
} else {
{
(void)({ const double t82904 = Jmax(num(({ const Value t82903 = get(W9_45012, NM(452), SITE(51607)); truthy(t82903) ? t82903 : Value(0.0); })), u_45029); set(W9_45012, NM(452), Value(t82904), SITE(51608)); t82904; });
(void)({ const double t82907 = ({ Value t82906 = get(W9_45012, NM(2063), SITE(51609)); Jmax(num(t82906), num(({ const Value t82905[] = {Value(u_45029), Value(2.5), Value(11.0)}; call(G.ease13_5239, undefined, t82905, uint32_t(3)); }))); }); set(W9_45012, NM(2063), Value(t82907), SITE(51610)); t82907; });
({ const Value t82908 = W9_45012; const Value t82910 = get(t82908, NM(2064), SITE(51611)); const double t82911 = (num(t82910) + 1.0); set(t82908, NM(2064), Value(t82911), SITE(51612)); t82911; });
}
}
}
} else {
{
double p_45036 = ({ double t82913 = Jmin((u_45029 / num(h4_45013)), (1.2 * A3_45016)); (t82913 * (0.25 + (0.75 * num(({ const Value t82912[] = {Value(a2_45015), Value(4.0), Value(16.0)}; call(G.ease13_5239, undefined, t82912, uint32_t(3)); }))))); });
(void)({ const double t82914 = Jmax(num(get(W9_45012, NM(2065), SITE(51613))), p_45036); set(W9_45012, NM(2065), Value(t82914), SITE(51614)); t82914; });
(void)({ const Value t82915 = W9_45012; const Value t82917 = get(t82915, NM(1546), SITE(51615)); const Value t82918 = add(t82917, Value(((truthy(torn_45019) ? 0.32 : 0.18) * p_45036))); set(t82915, NM(1546), t82918, SITE(51616)); t82918; });
}
}
}
(void)({ const double t82919 = 0.0; set(W9_45012, NM(861), Value(t82919), SITE(51617)); t82919; });
double into2_45035 = (num(get(W9_45012, NM(645), SITE(51618))) * (-s2_45028));
if ((into2_45035 > 0.0)) {
{
double by3_45037 = Jmin(into2_45035, (Jmax(0.25, Jmin(3.2, ((into2_45035 * 9.0) + (first4_45032 ? 0.4 : 0.0)))) * num(h4_45013)));
(void)({ const Value t82920 = W9_45012; const Value t82922 = get(t82920, NM(645), SITE(51619)); const Value t82923 = add(t82922, Value((s2_45028 * by3_45037))); set(t82920, NM(645), t82923, SITE(51620)); t82923; });
if (((num(get(W9_45012, NM(61), SITE(51621))) * (-s2_45028)) > 0.0)) {
(void)({ const Value t82924 = W9_45012; const Value t82926 = get(t82924, NM(61), SITE(51622)); const double t82927 = (num(t82926) * std::exp(((-num(h4_45013)) / 0.06))); set(t82924, NM(61), Value(t82927), SITE(51623)); t82927; });
}
}
}
(void)({ const Value t82930 = ({ const Value t82928[] = {Value(({ double t82929 = (-num(v_45014)); (t82929 * std::tan(num(get(W9_45012, NM(645), SITE(51624))))); })), Value(((-0.5) * a2_45015)), Value((0.5 * a2_45015))}; call(G.clamp25_5238, undefined, t82928, uint32_t(3)); }); set(W9_45012, NM(4), t82930, SITE(51625)); t82930; });
return undefined;
}
// weigh 157969
Value f5457(Value q2_45112, Value track3_45113, double want_45114) { Globals& G = *now_; 
Value own9_45115 = get(q2_45112, NM(2011), SITE(51742));
double a2_45116 = (num(own9_45115) * 0.88); double b_45117 = (num(own9_45115) * 1.2);
{ double k_45121 = 0.0;
for (; (k_45121 < 8.0); (k_45121 = (k_45121 + 1.0))) {
{
double m3_45122 = (({ double t83059 = a2_45116; (t83059 + b_45117); }) / 2.0);
if (less(({ const Value t83060[] = {get(q2_45112, NM(532), SITE(51743)), track3_45113, Value(m3_45122)}; call(G.taken_5295, undefined, t83060, uint32_t(3)); }), Value(want_45114), 0)) {
(void)(a2_45116 = m3_45122);
} else {
(void)(b_45117 = m3_45122);
}
}
} }
double kg_45118 = (Jround((({ double t83061 = a2_45116; (t83061 + b_45117); }) / 20.0)) * 10.0); Value t_45119 = ({ const Value t83062[] = {get(q2_45112, NM(532), SITE(51744)), track3_45113, Value(kg_45118)}; call(G.taken_5295, undefined, t83062, uint32_t(3)); }); double d_45120 = (kg_45118 - num(own9_45115));
return made(SHAPE(808), {get(q2_45112, NM(532), SITE(51745)), Value(kg_45118), t_45119, Value(1.0), ((std::fabs(d_45120) < 10.0) ? TX(2) : ((d_45120 < 0.0) ? glue({Value(Jround((-d_45120))), TX(2878)}) : glue({Value(Jround(d_45120)), TX(2879)}))), Value(((num(t_45119) / want_45114) - 1.0))});
}
// function 165511
Value w5519(const Call& c) { (void)c;     Value q2_45472 = c[0]; 
return element(q2_45472, 0.0);
}
// echo 165814
Value f5530(Value world_45509, Value s2_45510) { Globals& G = *now_; 
Value room9_45511 = (truthy(get(get(world_45509, NM(104), SITE(52375)), NM(2091), SITE(52376))) ? ({ const Value t83779 = get(world_45509, NM(104), SITE(52373)); ({ const Value t83780[] = {world_45509, s2_45510}; invoke(t83779, NM(2091), SITE(52374), t83780, uint32_t(2)); }); }) : null);
if (equal(room9_45511, TX(2))) {
return G.none_5501;
}
if (truthy(room9_45511)) {
{
Value h4_45513 = (equal(room9_45511, TX(1104)) ? null : ({ Value t83782; t83782 = ({ const Value t83787 = ({ const Value t83786 = ({ const Value t83783 = get(world_45509, NM(104), SITE(52377)); const Value t83784 = get(t83783, NM(2092), SITE(52378)); if (t83784.none()) goto L83781; ({ const Value t83785[] = {world_45509, s2_45510}; call(t83784, t83783, t83785, uint32_t(2)); }); }); if (t83786.none()) goto L83781; get(t83786, NM(102), SITE(52379)); }); ({ const Value t83788[] = {Value(function(w5531, "", 1, {s2_45510}, 2))}; invoke(t83787, NM(208), SITE(52380), t83788, uint32_t(1)); }); }); L83781: t83782; })); Value q2_45514 = ({ const Value t83789 = element(G.HALL2_5500, room9_45511); truthy(t83789) ? t83789 : get(G.HALL2_5500, NM(635), SITE(52381)); });
return (truthy(h4_45513) ? listed({element(q2_45514, 3.0), element(q2_45514, 2.0), ({ const Value t83790[] = {({ const Value t83791 = get(h4_45513, NM(64), SITE(52382)); truthy(t83791) ? t83791 : element(q2_45514, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_264, undefined, t83790, uint32_t(3)); }), ({ const Value t83792[] = {({ const Value t83793 = get(h4_45513, NM(227), SITE(52383)); truthy(t83793) ? t83793 : element(q2_45514, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_264, undefined, t83792, uint32_t(3)); })}) : listed({Value(({ Value t83801 = element(q2_45514, 3.0); (num(t83801) * num((equal(room9_45511, TX(1104)) ? ({ const Value t83794[] = {({ const Value t83800 = ({ Value t83796; t83796 = ({ const Value t83797 = get(world_45509, NM(104), SITE(52384)); const Value t83798 = get(t83797, NM(2093), SITE(52385)); if (t83798.none()) goto L83795; ({ const Value t83799[] = {world_45509, s2_45510}; call(t83798, t83797, t83799, uint32_t(2)); }); }); L83795: t83796; }); !t83800.none() ? t83800 : Value(1.0); })}; call(G.clamp4_264, undefined, t83794, uint32_t(1)); }) : Value(1.0)))); })), element(q2_45514, 2.0), element(q2_45514, 0.0), element(q2_45514, 1.0)}));
}
}
Value best2_45512 = G.none_5501;
for (Walk t83802(({ const Value t83803 = world_45509; ({ const Value t83804[] = {Value((num(s2_45510) - 60.0)), add(s2_45510, Value(60.0))}; invoke(t83803, NM(100), SITE(52386), t83804, uint32_t(2)); }); })); t83802.next();) { Value i_45516 = t83802.now();
{
if ((!equal(get(i_45516, NM(83), SITE(52387)), TX(61)) && !equal(get(i_45516, NM(83), SITE(52388)), TX(62)))) {
continue;
}
bool open11_45517 = equal(get(i_45516, NM(83), SITE(52389)), TX(62)); double k_45518 = (({ Value t83807 = ({ const Value t83805[] = {Value((num(s2_45510) - num(get(i_45516, NM(103), SITE(52390)))))}; call(G.deep3_5502, undefined, t83805, uint32_t(1)); }); (num(t83807) * num(({ const Value t83806[] = {Value((num(get(i_45516, NM(101), SITE(52391))) - num(s2_45510)))}; call(G.deep3_5502, undefined, t83806, uint32_t(1)); }))); }) * (open11_45517 ? 0.65 : 1.0));
if (((k_45518 < 0.004) || less(Value(k_45518), element(best2_45512, 0.0), 2))) {
continue;
}
const Value t83812 = listOf(({ const Value t83811 = ({ Value t83810 = G.SIZE2_5499; element(t83810, get(({ const Value t83808 = world_45509; ({ const Value t83809[] = {get(i_45516, NM(103), SITE(52392))}; invoke(t83808, NM(81), SITE(52393), t83809, uint32_t(1)); }); }), NM(670), SITE(52394))); }); truthy(t83811) ? t83811 : get(G.SIZE2_5499, NM(711), SITE(52395)); })); Value w_45519 = element(t83812, 0.0); Value h4_45520 = element(t83812, 1.0);
(void)(best2_45512 = listed({Value(k_45518), ({ const Value t83813[] = {Value(({ Value t83814 = get(i_45516, NM(101), SITE(52396)); (num(t83814) - num(get(i_45516, NM(103), SITE(52397)))); })), w_45519, h4_45520, Value((open11_45517 ? 0.2 : G.WALL7_5495))}; call(G.fades_5498, undefined, t83813, uint32_t(4)); }), w_45519, h4_45520, Value((open11_45517 ? G.BAY4_5497 : 0.0))}));
}
}
return best2_45512;
}
// retune 171420
Value f5546(Value s2_45621) { Globals& G = *now_; 
(void)({ const Value t84016 = s2_45621; Value t84015 = get(t84016, NM(2102), SITE(52544)); if (!truthy(t84015)) { t84015 = Value(object()); set(t84016, NM(2102), t84015, SITE(52545)); } t84015; });
Value all6_45622 = ({ const Value t84022 = ({ Arr* t84017 = array(3); spread(t84017, ({ const Value t84018 = get(s2_45621, NM(1516), SITE(52546)); truthy(t84018) ? t84018 : Value(array()); })); t84017->push(get(s2_45621, NM(2103), SITE(52547))); spread(t84017, ({ const Value t84020 = ({ const Value t84019 = get(s2_45621, NM(1318), SITE(52548)); truthy(t84019) ? t84019 : Value(array()); }); ({ const Value t84021[] = {Value(function(w5547, "", 1, {}, 2))}; invoke(t84020, NM(16), SITE(52549), t84021, uint32_t(1)); }); })); Value{t84017}; }); ({ const Value t84023[] = {global(NM(332), SITE(52550))}; invoke(t84022, NM(70), SITE(52551), t84023, uint32_t(1)); }); });
for (Keys t84024(G.RETUNED_5683); t84024.next();) { Value key7_45624 = t84024.now();
{
double i_45625 = num(key7_45624); const Value t84025 = listOf(element(G.RETUNED_5683, key7_45624)); Value v_45626 = element(t84025, 0.0); Value k_45627 = element(t84025, 1.0);
if (less(({ const Value t84026 = element(get(s2_45621, NM(2102), SITE(52552)), i_45625); truthy(t84026) ? t84026 : Value(0.0); }), v_45626, 3)) {
continue;
}
(void)({ const Value t84027 = v_45626; put(get(s2_45621, NM(2102), SITE(52553)), Value(i_45625), t84027); t84027; });

for (Walk t84028(all6_45622); t84028.next();) { Value c2_45629 = t84028.now();
if (equal(get(c2_45629, NM(532), SITE(52554)), Value(i_45625))) {
{
for (Walk t84029(({ const Value t84030 = get(c2_45629, NM(2104), SITE(52555)); truthy(t84030) ? t84030 : Value(array()); })); t84029.next();) { Value l_45630 = t84029.now();
if (truthy(get(l_45630, NM(2105), SITE(52556)))) {
(void)({ const double t84033 = (Jround((({ Value t84032 = get(l_45630, NM(2105), SITE(52557)); (num(t84032) * num(({ const Value t84031 = element(k_45627, get(l_45630, NM(473), SITE(52558))); truthy(t84031) ? t84031 : Value(1.0); }))); }) * 1000.0)) / 1000.0); set(l_45630, NM(2105), Value(t84033), SITE(52559)); t84033; });
}
}
}
}
}
if (truthy(({ Value t84035; t84035 = ({ const Value t84036 = get(s2_45621, NM(555), SITE(52560)); if (t84036.none()) goto L84034; element(t84036, i_45625); }); L84034: t84035; }))) {
(void)({ Value t84039 = get(s2_45621, NM(555), SITE(52562)); ({ const double t84038 = (Jround((({ Value t84037 = element(get(s2_45621, NM(555), SITE(52561)), i_45625); (num(t84037) * num(element(k_45627, 2.0))); }) * 1000.0)) / 1000.0); put(t84039, Value(i_45625), Value(t84038)); t84038; }); });
}
{
Value t_45631 = ({ const Value t84046 = ({ Value t84041; t84041 = ({ const Value t84042 = get(get(s2_45621, NM(2104), SITE(52563)), NM(2086), SITE(52564)); if (t84042.none()) goto L84040; element(t84042, i_45625); }); L84040: t84041; }); truthy(t84046) ? t84046 : ({ Value t84044; t84044 = ({ const Value t84045 = get(get(s2_45621, NM(2104), SITE(52565)), NM(57), SITE(52566)); if (t84045.none()) goto L84043; element(t84045, i_45625); }); L84043: t84044; }); });
if (truthy(t_45631)) {
(void)({ const Value t84047 = f5548(s2_45621, i_45625); ({ const Value t84048[] = {t_45631}; invoke(t84047, NM(1190), SITE(52567), t84048, uint32_t(1)); }); });
}
for (Walk t84049(listed({TX(3004), TX(2689)})); t84049.next();) { Value q2_45632 = t84049.now();
if (truthy(element(get(s2_45621, NM(2104), SITE(52568)), q2_45632))) {
(void)eraseAt(element(get(s2_45621, NM(2104), SITE(52569)), q2_45632), Value(i_45625));
}
}
}
for (Keys t84050(k_45627); t84050.next();) { Value d_45633 = t84050.now();
{
Value m3_45634 = ({ Value t84052; t84052 = ({ const Value t84053 = get(s2_45621, NM(1224), SITE(52570)); if (t84053.none()) goto L84051; element(t84053, glue({Value(i_45625), TX(2884), d_45633})); }); L84051: t84052; });
if (truthy(({ Value t84055; t84055 = ({ const Value t84056 = m3_45634; if (t84056.none()) goto L84054; get(t84056, NM(2105), SITE(52571)); }); L84054: t84055; }))) {
{
(void)({ const Value t84059 = ({ Arr* t84057 = array(2); t84057->push(get(m3_45634, NM(2105), SITE(52572))); spread(t84057, ({ const Value t84058 = get(m3_45634, NM(1313), SITE(52573)); truthy(t84058) ? t84058 : Value(array()); })); Value{t84057}; }); set(m3_45634, NM(1313), t84059, SITE(52574)); t84059; });
(void)eraseName(m3_45634, NM(2105));
}
}
}
}
if (truthy(({ Value t84061; t84061 = ({ const Value t84062 = get(s2_45621, NM(2090), SITE(52575)); if (t84062.none()) goto L84060; get(t84062, NM(2086), SITE(52576)); }); L84060: t84061; }))) {
{
for (Keys t84063(get(get(s2_45621, NM(2090), SITE(52577)), NM(2086), SITE(52578))); t84063.next();) { Value id_45635 = t84063.now();
if (equal(element(element(get(get(s2_45621, NM(2090), SITE(52579)), NM(2086), SITE(52580)), id_45635), 1.0), Value(i_45625))) {
{
(void)({ const Value t84069 = ({ const Value t84065 = ({ const Value t84068 = get(s2_45621, NM(2090), SITE(52583)); Value t84067 = get(t84068, NM(1313), SITE(52581)); if (!truthy(t84067)) { t84067 = Value(object()); set(t84068, NM(1313), t84067, SITE(52582)); } t84067; }); const Value t84066 = id_45635; Value t84064 = element(t84065, t84066); if (!truthy(t84064)) { t84064 = Value(array()); put(t84065, t84066, t84064); } t84064; }); ({ const Value t84070[] = {element(get(get(s2_45621, NM(2090), SITE(52584)), NM(2086), SITE(52585)), id_45635)}; invoke(t84069, NM(1190), SITE(52586), t84070, uint32_t(1)); }); });
(void)eraseAt(get(get(s2_45621, NM(2090), SITE(52587)), NM(2086), SITE(52588)), id_45635);
}
}
}
}
}
}
}
return s2_45621;
}
// function 171825
Value w5574(const Call& c) { (void)c;   const Value s2_45781 = c.fn->held_()[0];  Value id_45803 = c[0]; 
return Value(less(get(element(get(s2_45781, NM(2181), SITE(52946)), id_45803), NM(117), SITE(52947)), Value(0.0), 1));
}
// function 171473
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45908 = c.fn->held_()[0];  Value k2_45910 = c[0]; 
return Value(({ Value t84612 = get(element(G.DOOMED_131, k2_45910), NM(6), SITE(53258)); equal(t84612, get(c2_45908, NM(532), SITE(53259))); }));
}
// known5 173022
Value f5692(Value s2_46140, Box* ctx_46057, Box* n3_46056, Value D11_46055) { Globals& G = *now_; 
Value x_46141 = f5695(s2_46140, n3_46056, D11_46055); Value l_46142 = Value(array()); Value f3_46144 = get(x_46141, NM(116), SITE(53782)); Value d_46145 = get(x_46141, NM(473), SITE(53783));
if (!truthy(get(s2_46140, NM(2212), SITE(53784)))) {
return l_46142;
}
(void)f5693(get(d_46145, NM(732), SITE(53785)), TX(3259), l_46142);
(void)({ Value t85202 = get(d_46145, NM(2227), SITE(53786)); f5693(t85202, (truthy(get(f3_46144, NM(765), SITE(53787))) ? TX(3260) : TX(3261)), l_46142); });
(void)f5693(get(d_46145, NM(1597), SITE(53788)), TX(3262), l_46142);
(void)f5693(({ const Value t85204 = get(d_46145, NM(505), SITE(53789)); truthy(t85204) ? t85204 : Value(({ Value t85203 = get(f3_46144, NM(90), SITE(53790)); !equal(t85203, ({ 0.0; undefined; })); })); }), TX(3263), l_46142);
(void)({ Value t85208 = ({ const Value t85205 = get(x_46141, NM(690), SITE(53791)); !truthy(t85205) ? t85205 : get(x_46141, NM(57), SITE(53792)); }); f5693(t85208, glue({TX(3264), ({ const Value t85206[] = {get(x_46141, NM(690), SITE(53793))}; call(G.sec4_5693, undefined, t85206, uint32_t(1)); }), TX(3265), ({ const Value t85207[] = {get(x_46141, NM(57), SITE(53794))}; call(G.sec4_5693, undefined, t85207, uint32_t(1)); }), TX(3266)}), l_46142); });
(void)f5693(get(d_46145, NM(740), SITE(53795)), TX(3267), l_46142);
(void)f5693(get(f3_46144, NM(2228), SITE(53796)), TX(3268), l_46142);
(void)f5693(({ const Value t85209 = get(f3_46144, NM(1717), SITE(53797)); !truthy(t85209) ? t85209 : Value(!truthy(get(f3_46144, NM(2228), SITE(53798)))); }), TX(3269), l_46142);
(void)({ Value t85210 = get(d_46145, NM(2221), SITE(53799)); f5693(t85210, (truthy(get(f3_46144, NM(150), SITE(53800))) ? TX(3270) : TX(3271)), l_46142); });
(void)f5693(get(d_46145, NM(677), SITE(53801)), TX(3272), l_46142);
(void)f5693(({ const Value t85211 = get(f3_46144, NM(2140), SITE(53802)); !truthy(t85211) ? t85211 : Value(!truthy(get(f3_46144, NM(2229), SITE(53803)))); }), TX(3273), l_46142);
(void)f5693(({ const Value t85212 = get(d_46145, NM(603), SITE(53804)); !truthy(t85212) ? t85212 : Value(!truthy(get(f3_46144, NM(2229), SITE(53805)))); }), TX(3274), l_46142);
(void)({ Value t85213 = get(f3_46144, NM(2229), SITE(53806)); f5693(t85213, glue({TX(3275), (truthy(get(get(get(x_46141, NM(103), SITE(53807)), NM(2212), SITE(53808)), NM(49), SITE(53809))) ? TX(3276) : TX(3277)), TX(67), G.FOOT4_5692, TX(3278)}), l_46142); });
(void)f5693(get(f3_46144, NM(2214), SITE(53810)), TX(3279), l_46142);
(void)f5693(({ const Value t85214 = get(f3_46144, NM(2230), SITE(53811)); !truthy(t85214) ? t85214 : get(f3_46144, NM(2229), SITE(53812)); }), TX(3280), l_46142);
(void)f5693(get(f3_46144, NM(2231), SITE(53813)), TX(3281), l_46142);
(void)f5693(get(f3_46144, NM(2232), SITE(53814)), TX(3282), l_46142);
(void)f5693(({ const Value t85215 = get(f3_46144, NM(2233), SITE(53815)); !truthy(t85215) ? t85215 : get(d_46145, NM(2234), SITE(53816)); }), TX(3283), l_46142);
(void)f5693(get(get(s2_46140, NM(2212), SITE(53817)), NM(49), SITE(53818)), TX(3284), l_46142);
return l_46142;
}
Value w5692(const Call& c) { (void)c; Box* ctx_46057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46055 = c.fn->held_()[2]; return Value(f5692(c[0], ctx_46057, n3_46056, D11_46055)); }
// drop4 173960
double f5819(Value f3_46596, Value v_46597, Value start3_46573) { 
return (looseEqual(v_46597, null) ? 0.0 : Jmax(0.0, (num(element(start3_46573, f3_46596)) - num(v_46597))));
}
// run7 175233
Value w5868(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46766 = c[0]; Value name_46767 = c[1]; Value x_46768 = restArgs(c, 2); 
if (!truthy(element(G.A2_5929, name_46767))) {
(void)({ const Value t86983[] = {add(TX(3546), name_46767)}; call(G.stop_5924, undefined, t86983, uint32_t(1)); });
}
(void)({ const Value t86984 = Value(array()); set(s2_46766, NM(2254), t86984, SITE(55404)); t86984; });
(void)eraseName(s2_46766, NM(233));
(void)({ const Value t86985 = G.A2_5929; const Value t86986 = element(t86985, name_46767); ({ Arr* t86987 = array(2); t86987->push(s2_46766); spread(t86987, x_46768); const Value t86987r = call(t86986, t86985, t86987->a, uint32_t(t86987->n)); keep(t86987); t86987r; }); });
return s2_46766;
}
// function 175966
Value w5931(const Call& c) { (void)c;     Value x_47030 = c[0]; 
return Value(!looseEqual(get(x_47030, NM(2105), SITE(56822)), null));
}
// giveFan 176133
bool f5952(Value s2_47101, Value o_47102) { Globals& G = *now_; 
if (truthy(({ const Value t88558 = ({ const bool t88555 = !truthy(element(G.CARS6_5749, 33.0)); t88555 ? Value(t88555) : get(get(s2_47101, NM(2158), SITE(57078)), NM(1799), SITE(57079)); }); truthy(t88558) ? t88558 : Value(!truthy(({ const Value t88556 = get(o_47102, NM(107), SITE(57080)); ({ const Value t88557[] = {TX(3894)}; invoke(t88556, NM(443), SITE(57081), t88557, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t88560 = get(s2_47101, NM(2158), SITE(57083)); ({ const Value t88559 = get(s2_47101, NM(652), SITE(57082)); set(t88560, NM(1799), t88559, SITE(57084)); t88559; }); });
Value c2_47103 = f5776(s2_47101, Value(33.0), Value(0.0));
(void)({ const Value t88561 = global(NM(50), SITE(57085)); ({ const Value t88562[] = {c2_47103, made(SHAPE(978), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(912), {TX(3358), Value(95.0)})})}; invoke(t88561, NM(55), SITE(57086), t88562, uint32_t(2)); }); });
(void)({ const Value t88563 = get(s2_47101, NM(1516), SITE(57087)); ({ const Value t88564[] = {c2_47103}; invoke(t88563, NM(2), SITE(57088), t88564, uint32_t(1)); }); });
(void)({ const Value t88565[] = {s2_47101, glue({TX(3908), ({ const Value t88566[] = {Value(33.0)}; call(G.carName_5755, undefined, t88566, uint32_t(1)); }), TX(3909)}), TX(3062)}; call(G.note_5815, undefined, t88565, uint32_t(3)); });
return true;
}
// function 176292
Value w5975(const Call& c) { (void)c;   const Value s2_47139 = c.fn->held_()[0]; const Value q2_47161 = c.fn->held_()[1];  Value r4_47165 = c[0]; 
return f5879(s2_47139, get(q2_47161, NM(221), SITE(57378)), r4_47165);
}
// function 177449
Value w6062(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47454 = c[0]; 
return ({ const Value t89586[] = {p2_47454}; call(G.bench_2459, undefined, t89586, uint32_t(1)); });
}
// function 177535
Value w6088(const Call& c) { (void)c;     Value p3_47511 = c[0]; 
(void)({ const Value t89719 = p3_47511; ({ const Value t89720[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(4195)}; invoke(t89719, NM(124), SITE(57911), t89720, uint32_t(2)); }); });
(void)({ const Value t89721 = p3_47511; ({ const Value t89722[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1902), Value(0.01)}; invoke(t89721, NM(275), SITE(57912), t89722, uint32_t(7)); }); });
return undefined;
}
// function 178324
Value w6122(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47659 = c.fn->held_()[0]; const double v_47669 = num(c.fn->held_()[1]);  Value p2_47677 = c[0]; 
return ({ const Value t90042[] = {p2_47677, made(SHAPE(1007), {get(G23_47659, NM(661), SITE(58166)), Value((v_47669 > 0.5))})}; call(G.gearbox_2448, undefined, t90042, uint32_t(2)); });
}
// function 178748
Value w6171(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47789 = c.fn->held_()[0];  Value p2_47852 = c[0]; 
(void)({ const Value t90399 = p2_47852; ({ const Value t90400[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4305)}; invoke(t90399, NM(61), SITE(58355), t90400, uint32_t(5)); }); });
{ double r4_47853 = 0.0;
for (; (r4_47853 < 4.0); (r4_47853 = (r4_47853 + 1.0))) {
{ double c2_47854 = 0.0;
for (; (c2_47854 < 6.0); (c2_47854 = (c2_47854 + 1.0))) {
{
double n3_47855 = ({ double t90403 = (r4_47853 * 6.0); (t90403 + c2_47854); }); double a2_47856 = (0.01 + (c2_47854 * 0.198)); double b_47857 = (0.5 - (r4_47853 * 0.163)); bool out10_47858 = equal(Value(n3_47855), ({ const Value t90404 = get(s2_47789, NM(137), SITE(58356)); !t90404.none() ? t90404 : Value(9.0); }));
(void)({ const Value t90405 = p2_47852; ({ const Value t90406[] = {Value(a2_47856), Value(b_47857), Value(0.186), Value(0.15), ({ const Value t90407 = p2_47852; ({ const Value t90408[] = {Value(0.0), Value(b_47857), Value(0.0), Value((b_47857 + 0.15)), listed({Value(0.0), TX(4306)}), listed({Value(1.0), TX(4307)})}; invoke(t90407, NM(127), SITE(58357), t90408, uint32_t(6)); }); })}; invoke(t90405, NM(61), SITE(58358), t90406, uint32_t(5)); }); });
(void)({ const Value t90409 = p2_47852; ({ const Value t90410[] = {Value((a2_47856 + 0.025)), Value((b_47857 + 0.075)), Value(0.136), Value(0.048), TX(4308), TX(4309), Value(0.005)}; invoke(t90409, NM(61), SITE(58359), t90410, uint32_t(7)); }); });
(void)({ const Value t90411 = p2_47852; ({ const Value t90412[] = {element(G.LABEL_6116, n3_47855), Value((a2_47856 + 0.093)), Value((b_47857 + 0.087)), Value((less(lengthOf(element(G.LABEL_6116, n3_47855), SITE(58360)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4310)}; invoke(t90411, NM(174), SITE(58361), t90412, uint32_t(5)); }); });
(void)({ const Value t90413 = p2_47852; ({ const Value t90414[] = {Value((a2_47856 + 0.093)), Value((b_47857 + 0.035)), Value(0.012), G.BRASS_6098}; invoke(t90413, NM(171), SITE(58362), t90414, uint32_t(4)); }); });
if (out10_47858) {
{
(void)({ const Value t90415 = p2_47852; ({ const Value t90416[] = {Value((a2_47856 - 0.006)), Value((b_47857 - 0.012)), Value(0.198), Value(0.03), TX(4311)}; invoke(t90415, NM(61), SITE(58363), t90416, uint32_t(5)); }); });
(void)({ const Value t90417 = p2_47852; ({ const Value t90418[] = {Value(a2_47856), Value((b_47857 + 0.138)), Value(0.186), Value(0.02), TX(4312), Value(0.0)}; invoke(t90417, NM(61), SITE(58364), t90418, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// garden2 178953
Value f6189(Value p_47896, double w_47897, double h4_47898, Value s2_47899, Value t_47900) { Globals& G = *now_; 
Value d_47901 = ({ const Value t90567[] = {({ const Value t90568 = get(s2_47899, NM(633), SITE(58430)); !t90568.none() ? t90568 : Value(14.0); })}; call(G.dayOf4_6024, undefined, t90567, uint32_t(1)); }); Value wet7_47902 = ({ const Value t90569 = get(s2_47899, NM(729), SITE(58431)); truthy(t90569) ? t90569 : Value(0.0); }); Value up6_47904 = ({ const Value t90570[] = {({ const Value t90571[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_47901}; call(G.mixc16_6125, undefined, t90571, uint32_t(3)); }), ({ const Value t90572 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t90573[] = {Value(function(w6192, "", 1, {d_47901}, 2))}; invoke(t90572, NM(16), SITE(58432), t90573, uint32_t(1)); }); }), Value((truthy(wet7_47902) ? 0.7 : 0.0))}; call(G.mixc16_6125, undefined, t90570, uint32_t(3)); }); Value lo_47905 = ({ const Value t90574[] = {({ const Value t90575[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_47901}; call(G.mixc16_6125, undefined, t90575, uint32_t(3)); }), ({ const Value t90576 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t90577[] = {Value(function(w6193, "", 1, {d_47901}, 2))}; invoke(t90576, NM(16), SITE(58433), t90577, uint32_t(1)); }); }), Value((truthy(wet7_47902) ? 0.7 : 0.0))}; call(G.mixc16_6125, undefined, t90574, uint32_t(3)); }); Value z_47906 = get(s2_47899, NM(1468), SITE(58434));
(void)({ const Value t90578 = p_47896; ({ const Value t90579[] = {Value(0.0), Value(0.0), Value(w_47897), Value(h4_47898), Value(function(w6194, "", 1, {Value(w_47897), Value(h4_47898), lo_47905, up6_47904, wet7_47902, z_47906, t_47900, s2_47899, d_47901}, 2))}; invoke(t90578, NM(121), SITE(58435), t90579, uint32_t(5)); }); });
for (Walk t90580(listed({Value(1.0), Value(2.0)})); t90580.next();) { Value a2_47934 = t90580.now();
(void)({ const Value t90581 = p_47896; ({ const Value t90582[] = {Value((((w_47897 * num(a2_47934)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_47898), TX(4340), Value(0.0)}; invoke(t90581, NM(61), SITE(58436), t90582, uint32_t(6)); }); });
}
for (Walk t90583(listed({Value(1.0), Value(2.0), Value(3.0)})); t90583.next();) { Value b_47935 = t90583.now();
(void)({ const Value t90584 = p_47896; ({ const Value t90585[] = {Value(0.0), Value(({ double t90586 = ((h4_47898 * num(b_47935)) / 4.0); (t90586 - (equal(b_47935, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_47897), Value((equal(b_47935, Value(2.0)) ? 0.04 : 0.022)), TX(4340), Value(0.0)}; invoke(t90584, NM(61), SITE(58437), t90585, uint32_t(6)); }); });
}
(void)({ const Value t90587 = p_47896; ({ const Value t90588[] = {listed({listed({Value(0.05), Value((h4_47898 * 0.95))}), listed({Value(0.16), Value((h4_47898 * 0.6))})}), TX(4367), Value(0.04)}; invoke(t90587, NM(117), SITE(58438), t90588, uint32_t(3)); }); });
return undefined;
}
// at 179241
Value w6217(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47976 = num(c.fn->held_()[0]); const double y12_47977 = num(c.fn->held_()[1]); const Value mx_47978 = c.fn->held_()[2]; const double dir_47979 = num(c.fn->held_()[3]); const Value X_47975 = c.fn->held_()[4]; const double up6_47974 = num(c.fn->held_()[5]); const Value G23_47973 = c.fn->held_()[6]; const bool clu_47980 = truthy(c.fn->held_()[7]);  Value t_47981 = c[0]; 
double down5_47982 = ({ Value t90740 = ({ const Value t90736[] = {t_47981, Value(0.8), Value(1.8)}; call(G.S35_6087, undefined, t90736, uint32_t(3)); }); (num(t90740) * ({ double t90739 = (1.0 - (0.5 * num(({ const Value t90737[] = {t_47981, Value(3.48), Value(3.8)}; call(G.S35_6087, undefined, t90737, uint32_t(3)); })))); (t90739 - (0.5 * num(({ const Value t90738[] = {t_47981, Value(3.9), Value(4.22)}; call(G.S35_6087, undefined, t90738, uint32_t(3)); })))); })); }); Value y_47983 = ({ const Value t90741[] = {Value(y02_47976), Value(y12_47977), Value(down5_47982)}; call(G.mix21_6083, undefined, t90741, uint32_t(3)); }); Value show4_47984 = ({ const Value t90742[] = {t_47981, Value(1.85), Value(3.4)}; call(G.on5_6088, undefined, t90742, uint32_t(3)); }); double nose2_47985 = ({ Value t90745 = ({ const Value t90743[] = {t_47981, Value(2.2), Value(2.5)}; call(G.S35_6087, undefined, t90743, uint32_t(3)); }); (num(t90745) * (1.0 - num(({ const Value t90744[] = {t_47981, Value(2.85), Value(3.1)}; call(G.S35_6087, undefined, t90744, uint32_t(3)); })))); }); bool fresh5_47986 = less(t_47981, Value(2.95), 1); Value m3_47987 = ({ Value t90746 = listed({listed({Value(0.0), mx_47978, TX(283), made(SHAPE(182), {TX(4242)})}), listed({Value(0.85), mx_47978, TX(4392)}), listed({Value(1.85), mx_47978, TX(509)}), listed({Value(3.4), mx_47978, TX(4392)}), listed({Value(4.25), mx_47978, TX(283), made(SHAPE(182), {TX(4242)})})}); f6115(t_47981, TX(3160), t90746, made(SHAPE(273), {Value(dir_47979)})); }); Value hx7_47988 = add(mx_47978, Value((dir_47979 * num(({ const Value t90747[] = {Value(0.38), Value(0.2), Value(nose2_47985)}; call(G.mix21_6083, undefined, t90747, uint32_t(3)); }))))); Value hy2_47989 = ({ const Value t90748[] = {Value(1.36), Value(1.6), Value(nose2_47985)}; call(G.mix21_6083, undefined, t90748, uint32_t(3)); });
if ((less(t_47981, Value(0.85), 0) || less(t_47981, Value(4.25), 1))) {
(void)({ double t90750 = (num(X_47975) - (dir_47979 * 0.22)); f6116(m3_47987, Value(t90750), Value((Jmin((y02_47976 + 0.06), 1.9) + (0.035 * num(({ const Value t90749[] = {t_47981, Value((less(t_47981, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_6059, undefined, t90749, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_47984)) {
{
(void)({ double t90751 = (num(hy2_47989) - 0.03); f6116(m3_47987, hx7_47988, Value(t90751), made(SHAPE(1013), {Value(1.0)})); });
(void)({ const double t90752 = (0.1 + (0.25 * nose2_47985)); set(get(m3_47987, NM(887), SITE(58536)), NM(860), Value(t90752), SITE(58537)); t90752; });
(void)({ const double t90753 = (0.06 * nose2_47985); set(get(m3_47987, NM(887), SITE(58538)), NM(245), Value(t90753), SITE(58539)); t90753; });
}
} else {
(void)({ double t90754 = (num(X_47975) - (dir_47979 * 0.34)); Value t90755 = add(y_47983, Value(0.14)); f6116(m3_47987, Value(t90754), t90755, made(SHAPE(1013), {Value(1.0)})); });
}
}
return made(SHAPE(1023), {made(SHAPE(8), {Value(up6_47974)}), Value(up6_47974), listed({m3_47987}), listed({Value(function(w6218, "", 1, {X_47975, y_47983, G23_47973, Value(down5_47982), show4_47984, hx7_47988, Value(dir_47979), hy2_47989, Value(clu_47980), Value(fresh5_47986), Value(nose2_47985), t_47981}, 2))})});
}
// function 181702
Value w6403(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48554 = c.fn->held_()[0]; const Value t0_48545 = c.fn->held_()[1]; const Value G23_48540 = c.fn->held_()[2]; const Value c3_48548 = c.fn->held_()[3]; const double hx7_48551 = num(c.fn->held_()[4]); const double hy2_48552 = num(c.fn->held_()[5]); const Value l_48550 = c.fn->held_()[6]; const Value c22_48547 = c.fn->held_()[7]; const Value d_48538 = c.fn->held_()[8];  Value p_48556 = c[0]; 
if (less(t_48554, add(t0_48545, Value(0.8)), 0)) {
(void)({ const Value t92601[] = {p_48556, G23_48540}; call(G.wiper_6243, undefined, t92601, uint32_t(2)); });
}
if (truthy(({ const Value t92602[] = {t_48554, add(t0_48545, Value(0.9)), c3_48548}; call(G.on7_6225, undefined, t92602, uint32_t(3)); }))) {
(void)({ const Value t92603 = p_48556; ({ const Value t92604[] = {Value(hx7_48551), Value(hy2_48552), Value(function(w6404, "", 1, {l_48550}, 2))}; invoke(t92603, NM(638), SITE(59504), t92604, uint32_t(3)); }); });
}
if (truthy(({ const Value t92606 = ({ const Value t92605[] = {t_48554, c22_48547, c3_48548}; call(G.on7_6225, undefined, t92605, uint32_t(3)); }); !truthy(t92606) ? t92606 : Value(!equal(get(d_48538, NM(152), SITE(59505)), TX(2748))); }))) {
if (equal(get(d_48538, NM(152), SITE(59506)), TX(769))) { (void)({ const Value t92607[] = {p_48556, get(G23_48540, NM(186), SITE(59507)), Value(1.3)}; call(G.backseat_6254, undefined, t92607, uint32_t(3)); });
 } else { (void)({ const Value t92608[] = {p_48556, get(G23_48540, NM(186), SITE(59508)), Value(1.3), Value(equal(get(d_48538, NM(152), SITE(59509)), TX(4700)))}; call(G.onseat_6253, undefined, t92608, uint32_t(4)); });
 }
}
return undefined;
}
// landed 181951
Value f6473(Value c2_48783) { 
const Value t92940 = c2_48783; needObject(t92940); Value P15_48784 = get(t92940, NM(887), SITE(59760)); Value G23_48785 = get(t92940, NM(678), SITE(59761)); Value X_48786 = add(get(P15_48784, NM(186), SITE(59762)), Value(1.0)); double hit3_48787 = 2.6; double half__48788 = 7.4; double len3_48789 = 14.4;
return made(SHAPE(1043), {Value(len3_48789), listed({Value(half__48788)}), Value(function(w6475, "view", 1, {Value(half__48788), P15_48784}, 2)), Value(array()), listed({listed({Value(0.0), TX(4722), Value(0.0), Value(0.6), Value(hit3_48787)}), listed({Value(hit3_48787), TX(4723), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1422), Value(3.0)}), listed({Value((half__48788 + 0.3)), TX(4727), Value(0.0), Value(0.5), Value(len3_48789)}), listed({Value((half__48788 + 2.28)), TX(4728), Value(0.0), Value(0.7), Value((half__48788 + 4.2))})}), Value(function(w6476, "at", 1, {Value(half__48788), P15_48784, X_48786, Value(hit3_48787)}, 0))});
}
Value w6473(const Call& c) { (void)c;  return Value(f6473(c[0])); }
// function 181990
Value w6493(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48816 = c.fn->held_()[0]; const Value t_48826 = c.fn->held_()[1]; const double hit3_48818 = num(c.fn->held_()[2]);  Value p_48834 = c[0]; 
return ({ const Value t93018[] = {p_48834, get(P15_48816, NM(568), SITE(59822)), f6489(t_48826, hit3_48818), Value(0.0)}; call(G.mesh2_2512, undefined, t93018, uint32_t(4)); });
}
// function 182396
Value w6569(const Call& c) { (void)c;   const double R6_49150 = num(c.fn->held_()[0]);  Value p2_49162 = c[0]; 
return ({ const Value t93660 = p2_49162; ({ const Value t93661[] = {Value(0.0), Value(R6_49150), Value(0.4)}; invoke(t93660, NM(239), SITE(60220), t93661, uint32_t(3)); }); });
}
// function 182417
Value w6578(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_49172 = truthy(c.fn->held_()[0]); const Value t_49181 = c.fn->held_()[1];  Value p2_49190 = c[0]; 
return (lift6_49172 ? ({ const Value t93698[] = {p2_49190, t_49181}; call(G.drainer_2485, undefined, t93698, uint32_t(2)); }) : ({ const Value t93699 = p2_49190; ({ const Value t93700[] = {Value((-0.23)), Value(0.0), Value(function(w6579, "", 1, {t_49181}, 2))}; invoke(t93699, NM(638), SITE(60240), t93700, uint32_t(3)); }); }));
}
// function 185691
Value w6771(const Call& c) { (void)c;   const Value f3_49951 = c.fn->held_()[0];  Value o_49957 = c[0]; 
return Value(({ Value t95029 = get(o_49957, NM(80), SITE(61192)); equal(t95029, get(f3_49951, NM(80), SITE(61193))); }));
}
// near14 189762
Value f6781(Value q2_50056, double h4_50057, Value p2_50051, Value c2_50048, Value f3_50041, Value d_50044) { Globals& G = *now_; if (missing(h4_50057)) h4_50057 = 1.0; 
(void)({ const Value t95318[] = {p2_50051, q2_50056, c2_50048, Value(0.115)}; call(G.sleeve_6593, undefined, t95318, uint32_t(4)); });
const Value t95319 = listOf(listed({element(q2_50056, 1.0), element(q2_50056, 2.0)})); Value m3_50058 = element(t95319, 0.0); Value n3_50059 = element(t95319, 1.0);
(void)({ const Value t95320[] = {p2_50051, Value((num(element(m3_50058, 0.0)) - 0.02)), add(element(m3_50058, 1.0), Value(0.05)), add(element(m3_50058, 0.0), Value(0.02)), add(element(m3_50058, 1.0), Value(0.02)), add(element(m3_50058, 0.0), Value(0.05)), add(element(m3_50058, 1.0), Value(0.045)), TX(5001), Value(0.005)}; call(G.curve7_6594, undefined, t95320, uint32_t(9)); });
if (truthy(get(f3_50041, NM(906), SITE(61428)))) {
(void)({ const Value t95321 = p2_50051; ({ const Value t95322[] = {Value((num(element(element(q2_50056, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_50056, 0.0), 1.0)) - 0.105)), Value(function(w6782, "", 1, {f3_50041}, 2)), Value(0.0), d_50044, Value(1.0)}; invoke(t95321, NM(638), SITE(61429), t95322, uint32_t(6)); }); });
}
return (truthy(h4_50057) ? n3_50059 : Value(0.0));
}
// back 191148
Value w6799(const Call& c) { Globals& G = *now_; (void)c;     Value p_50110 = c[0]; Value w_50111 = c[1]; Value h4_50112 = c[2]; 
(void)({ const Value t95412[] = {p_50110, w_50111, h4_50112, made(SHAPE(1200), {listed({TX(5034), TX(5035)}), listed({TX(5036), TX(5037)}), TX(5038), TX(5039), Value(1.0), Value(0.34), TX(5040)})}; call(G.strip3_6641, undefined, t95412, uint32_t(4)); });
(void)({ const Value t95413 = p_50110; ({ const Value t95414[] = {Value((-0.1)), Value(0.36), add(w_50111, Value(0.2)), Value(0.16), TX(5041), Value(0.0)}; invoke(t95413, NM(61), SITE(61475), t95414, uint32_t(6)); }); });
return undefined;
}
// callCareer 197012
Value f6885(Value g_50370, Value i_50371, Value j_50372) { Globals& G = *now_; 
if (truthy(g_50370)) {
return ({ const Value t96576 = G.pa_6774; ({ const Value t96577[] = {({ const Value t96578 = element(G.CRANK_7116, g_50370); !t96578.none() ? t96578 : Value(1.0); }), Value(0.3), g_50370}; invoke(t96576, NM(1182), SITE(62689), t96577, uint32_t(3)); }); });
}
if (looseEqual(i_50371, null)) {
return undefined;
}
(void)({ const Value t96579 = G.pa_6774; ({ const Value t96580[] = {Value(1.0), Value(0.4), TX(40), add(TX(2744), ({ const Value t96581[] = {i_50371}; call(G.engineOf_128, undefined, t96581, uint32_t(1)); }))}; invoke(t96579, NM(1182), SITE(62690), t96580, uint32_t(4)); }); });
if (!looseEqual(j_50372, null)) {
(void)({ const Value t96582 = G.pa_6774; ({ const Value t96583[] = {Value(1.0), Value(0.3), TX(5103), add(TX(2744), ({ const Value t96584[] = {j_50372}; call(G.engineOf_128, undefined, t96584, uint32_t(1)); }))}; invoke(t96582, NM(1182), SITE(62691), t96583, uint32_t(4)); }); });
}
return undefined;
}
Value w6885(const Call& c) { (void)c;  return Value(f6885(c[0], c[1], c[2])); }
// function 197791
Value w6905(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50439 = c.fn->held_()[0]; const Value used_50440 = c.fn->held_()[1];  const Value t96970 = listOf(c[0]); Value a2_50447 = element(t96970, 0.0); Value q2_50448 = element(t96970, 1.0); 
return listed({a2_50447, (isIn(a2_50447, own9_50439) ? element(own9_50439, a2_50447) : ({ const Value t96974 = ({ const Value t96972 = ({ const Value t96971[] = {q2_50448}; call(G.codes_5615, undefined, t96971, uint32_t(1)); }); ({ const Value t96973[] = {Value(function(w6906, "", 1, {used_50440}, 2))}; invoke(t96972, NM(70), SITE(63135), t96973, uint32_t(1)); }); }); invoke(t96974, NM(17), SITE(63136), nullptr, uint32_t(0)); }))});
}
// greetings 198501
Value f6921(Value again4_50550) { Globals& G = *now_; if (missing(again4_50550)) again4_50550 = Value(false); 
if (truthy(G.hello_7013)) {
return undefined;
}
Value runs5_50551 = get(G.S43_6792, NM(2558), SITE(64185));
if (truthy(runs5_50551)) {
{
(void)({ const Value t97888[] = {Value(0.0)}; call(G.setGas_6860, undefined, t97888, uint32_t(1)); });
(void)({ const Value t97889[] = {Value(0.0)}; call(G.setBrake_6861, undefined, t97889, uint32_t(1)); });
(void)call(G.aUp_6949, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6970, undefined, nullptr, uint32_t(0));
(void)({ const Value t97890[] = {Value(false)}; call(G.horn2_6918, undefined, t97890, uint32_t(1)); });
(void)({ const Value t97891 = G.rum_7179; invoke(t97891, NM(757), SITE(64186), nullptr, uint32_t(0)); });
(void)({ const Value t97892 = G.host4_6773; ({ const Value t97893[] = {Value(true)}; invoke(t97892, NM(1577), SITE(64187), t97893, uint32_t(1)); }); });
}
}

(void)(G.hello_7013 = ({ const Value t97894[] = {({ const Value t97895[] = {TX(5361)}; call(G.__6765, undefined, t97895, uint32_t(1)); }), made(SHAPE(1251), {again4_50550, Value((!truthy(again4_50550) && !!truthy(({ const Value t97896 = G.store4_5158; ({ const Value t97897[] = {TX(5362), Value(0.0)}; invoke(t97896, NM(75), SITE(64188), t97897, uint32_t(2)); }); })))), G.LANDS6_5575, G.PADPIC_7061, Value(function(w6923, "still", 0, {}, 2)), ({ Obj* t97898 = object(2); accessor(t97898, NM(2664), Value(function(w6924, "angle", 0, {}, 0)), false); t97898->put(NM(751), Value(function(w6925, "ask", 0, {}, 0))); Value{t97898}; }), Value(function(w6926, "pad", 0, {}, 2)), Value(function(w6927, "moved", 0, {}, 2)), Value(function(w6928, "done", 1, {runs5_50551}, 0))})}; construct(G.Hello_5612, t97894, uint32_t(2)); }));
return undefined;
}
// function 539
Value w7001(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50709 = c.fn->held_()[0];  Value c2_50710 = c[0]; 
return Value(!truthy(({ const Value t98454 = ({ const bool t98450 = equal(element(c2_50710, 0.0), TX(5415)); !t98450 ? Value(t98450) : ({ const Value t98448 = G.DRY_5; ({ const Value t98449[] = {get(car3_50709, NM(532), SITE(64765))}; invoke(t98448, NM(84), SITE(64766), t98449, uint32_t(1)); }); }); }); truthy(t98454) ? t98454 : ({ const bool t98453 = equal(element(c2_50710, 0.0), TX(5417)); !t98453 ? Value(t98453) : ({ const Value t98451 = G.AIR_4; ({ const Value t98452[] = {get(car3_50709, NM(532), SITE(64767))}; invoke(t98451, NM(84), SITE(64768), t98452, uint32_t(1)); }); }); }); })));
}
// plan 561
Value w7008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t98485 = get(self, NM(103), SITE(64787)); needObject(t98485); Value w_50727 = get(t98485, NM(4), SITE(64788)); Value h4_50728 = get(t98485, NM(140), SITE(64789)); double cols3_50729 = Jmax(1.0, Jmin(4.0, std::floor((num(w_50727) / 158.0)))); Value items_50730 = ({ const Value t98486 = get(self, NM(127), SITE(64790)); ({ const Value t98487[] = {Value(function(w7009, "", 1, {}, 2))}; invoke(t98486, NM(206), SITE(64791), t98487, uint32_t(1)); }); });
Value total2_50731 = ({ const Value t98488 = items_50730; ({ const Value t98489[] = {Value(function(w7011, "", 2, {}, 2)), Value(0.0)}; invoke(t98488, NM(132), SITE(64792), t98489, uint32_t(2)); }); });
Box* row9_50732 = box(Value(Jmin(40.0, (num(h4_50728) / (num(total2_50731) / cols3_50729))))); Value out10_50733 = undefined;
{ for (; less(row9_50732->v, Value(22.0), 1); (void)(row9_50732->v = Value((num(row9_50732->v) - 0.5)))) {
{
double fit5_50739 = (num(h4_50728) / num(row9_50732->v));
double col_50740 = 0.0; double y_50741 = 0.0;
(void)(out10_50733 = Value(array()));
for (Walk t98491(items_50730); t98491.next();) { Value it_50742 = t98491.now();
{
double k_50743 = (truthy(get(it_50742, NM(126), SITE(64793))) ? 0.72 : 1.0);
if ((({ double t98492 = (y_50741 + k_50743); (t98492 + (truthy(get(it_50742, NM(126), SITE(64794))) ? 1.0 : 0.0)); }) > (fit5_50739 + 0.02))) {
{
(col_50740 = (col_50740 + 1.0));
(void)(y_50741 = 0.0);
}
}
if ((col_50740 >= cols3_50729)) {
break;
}
(void)({ const Value t98493 = out10_50733; ({ const Value t98494[] = {({ Obj* t98495 = object(3); copyInto(t98495, it_50742); t98495->put(NM(178), Value(col_50740)); t98495->put(NM(8), Value(({ double t98496 = y_50741; (t98496 * num(row9_50732->v)); }))); Value{t98495}; })}; invoke(t98493, NM(2), SITE(64795), t98494, uint32_t(1)); }); });
(void)(y_50741 = (y_50741 + k_50743));
}
}
if (({ Value t98497 = lengthOf(out10_50733, SITE(64796)); equal(t98497, lengthOf(items_50730, SITE(64797))); })) {
break;
}
}
} }
if (({ Value t98501 = ({ Value t98499; t98499 = ({ const Value t98500 = out10_50733; if (t98500.none()) goto L98498; lengthOf(t98500, SITE(64798)); }); L98498: t98499; }); !equal(t98501, lengthOf(items_50730, SITE(64799))); })) {
{
Value l_50744 = ({ const Value t98502 = items_50730; ({ const Value t98503[] = {Value(function(w7012, "", 1, {}, 2))}; invoke(t98502, NM(70), SITE(64800), t98503, uint32_t(1)); }); });
double n3_50745 = Jmax(1.0, std::floor((num(w_50727) / 112.0))); double room9_50746 = (n3_50745 * Jmax(1.0, std::floor((num(h4_50728) / 19.0))));
if (less(lengthOf(l_50744, SITE(64801)), Value(room9_50746), 1)) {
{
Value twice_50749 = ({ const Value t98506 = ({ const Value t98504 = l_50744; ({ const Value t98505[] = {Value(function(w7013, "", 1, {self}, 2))}; invoke(t98504, NM(70), SITE(64802), t98505, uint32_t(1)); }); }); ({ const Value t98507[] = {Value(0.0), Value((num(lengthOf(l_50744, SITE(64803))) - room9_50746))}; invoke(t98506, NM(74), SITE(64804), t98507, uint32_t(2)); }); });
(void)(l_50744 = ({ const Value t98510 = ({ const Value t98508 = l_50744; ({ const Value t98509[] = {Value(function(w7014, "", 1, {twice_50749}, 2))}; invoke(t98508, NM(70), SITE(64805), t98509, uint32_t(1)); }); }); ({ const Value t98511[] = {Value(0.0), Value(room9_50746)}; invoke(t98510, NM(74), SITE(64806), t98511, uint32_t(2)); }); }));
}
}
double rows6_50747 = std::ceil((num(lengthOf(l_50744, SITE(64807))) / n3_50745));
(void)(row9_50732->v = Value((num(h4_50728) / rows6_50747)));
return made(SHAPE(1262), {Value(n3_50745), Value((num(w_50727) / n3_50745)), row9_50732->v, ({ const Value t98512 = l_50744; ({ const Value t98513[] = {Value(function(w7015, "", 2, {Value(rows6_50747), Value(reinterpret_cast<uint64_t>(row9_50732), 0)}, 2))}; invoke(t98512, NM(16), SITE(64808), t98513, uint32_t(1)); }); })});
}
}
return made(SHAPE(1262), {Value(cols3_50729), Value((num(w_50727) / cols3_50729)), row9_50732->v, out10_50733});
}
// function 831
Value w7053(const Call& c) { (void)c;     Value a2_50887 = c[0]; Value b_50888 = c[1]; 
return add(a2_50887, b_50888);
}
// function 1085
Value w7102(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51034 = c.fn->held_()[0]; const Value G23_51014 = c.fn->held_()[1]; const double cw_51084 = num(c.fn->held_()[2]); const Value h4_51012 = c.fn->held_()[3]; const Value Q6_51022 = c.fn->held_()[4]; const double fz_51087 = num(c.fn->held_()[5]); const Value grey2_51018 = c.fn->held_()[6];  Value q2_51089 = c[0]; Value i_51090 = c[1]; 
return ({ const Value t99229[] = {x_51034, q2_51089, ({ Value t99230 = get(G23_51014, NM(7), SITE(65483)); add(t99230, Value((num(i_51090) * cw_51084))); }), Value((num(h4_51012) - (truthy(get(G23_51014, NM(2059), SITE(65484))) ? (48.0 - (num(i_51090) * 30.0)) : 19.0))), Value((truthy(({ const Value t99231 = Q6_51022; !truthy(t99231) ? t99231 : Value(!truthy(i_51090)); })) ? (truthy(get(G23_51014, NM(2059), SITE(65485))) ? 20.0 : 26.0) : fz_51087)), grey2_51018}; call(G.figure_105, undefined, t99229, uint32_t(6)); });
}
// push 1268
Value w7125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_51226 = c[0]; Value idx_51227 = c[1]; Value still13_51228 = c[2]; 
double i_51229 = ({ double t99544 = ({ const Value t99540 = self; const double t99542 = num(get(t99540, NM(532), SITE(65761))); const double t99543 = (t99542 + 1.0); set(t99540, NM(532), Value(t99543), SITE(65762)); t99542; }); Jmod(t99544, num(get(self, NM(126), SITE(65763)))); });
for (Keys t99545(get(self, NM(2718), SITE(65764))); t99545.next();) { Value k_51230 = t99545.now();
(void)({ Value t99548 = element(get(self, NM(2718), SITE(65765)), k_51230); ({ const Value t99547 = (truthy(({ const Value t99546 = still13_51228; !truthy(t99546) ? t99546 : Value(equal(k_51230, TX(199))); })) ? Value(0.0) : element(row9_51226, element(idx_51227, k_51230))); put(t99548, Value(i_51229), t99547); t99547; }); });
}
return undefined;
}
// classics 1487
Value w7159(const Call& c) { (void)c;     const Value t99858 = c[0]; needObject(t99858); Value clk2_51378 = get(t99858, NM(2721), SITE(66017)); Value mix40_51379 = get(t99858, NM(845), SITE(66018)); Value clamp66_51380 = get(t99858, NM(1610), SITE(66019)); Value oilP2_51381 = get(t99858, NM(2711), SITE(66020)); Value oilT2_51382 = get(t99858, NM(2544), SITE(66021)); Value water5_51383 = get(t99858, NM(777), SITE(66022)); Value fuel2_51384 = get(t99858, NM(685), SITE(66023)); Value press3_51385 = get(t99858, NM(2065), SITE(66024)); Value volt2_51386 = get(t99858, NM(2722), SITE(66025)); Value num22_51387 = get(t99858, NM(2723), SITE(66026)); Value TAU90_51388 = get(t99858, NM(2724), SITE(66027)); Value U2_51389 = get(t99858, NM(1081), SITE(66028)); Value bodyOf3_51390 = get(t99858, NM(2145), SITE(66029)); 
Value DIN3_51391 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_51392 = made(SHAPE(1271), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL10_51393 = made(SHAPE(1271), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_51394 = ({ Obj* t99859 = object(2); copyInto(t99859, SANS3_51392); t99859->put(NM(2725), Value(0.14)); Value{t99859}; }); Value ITAL_51395 = made(SHAPE(1271), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT11_51396 = made(SHAPE(1272), {Value(0.6), Value(0.13), Value(1.0), TX(225)}); Value WIDE17_51397 = made(SHAPE(1271), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_51398 = made(SHAPE(1273), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP17_51400 = made(SHAPE(1274), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0), Value(220.0)});

Value W0_51403 = TX(5481); double PI42_51404 = (M_PI / 4.0);

Value figured_51408 = Value(function(w7166, "figured", 6, {SANS3_51392, clk2_51378, mix40_51379, U2_51389}, 2));

return listed({made(SHAPE(1275), {Value(1.5), TX(3561), TX(5482), made(SHAPE(1276), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w7174, "back", 3, {DIN3_51391, U2_51389, TOP17_51400, bodyOf3_51390, figured_51408, LEAN0_51398}, 0)), Value(function(w7175, "live", 4, {fuel2_51384, oilP2_51381, water5_51383, num22_51387, clk2_51378, SOFT11_51396, TOP17_51400, bodyOf3_51390, clamp66_51380, U2_51389}, 0))}), made(SHAPE(1277), {Value(1.56), TX(3561), TX(5483), Value(function(w7177, "max", 1, {}, 2)), made(SHAPE(1278), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w7178, "bend", 1, {}, 2))}), Value(function(w7179, "back", 3, {LEAN4_51394}, 0)), Value(function(w7180, "live", 4, {clamp66_51380, press3_51385, U2_51389, oilT2_51382, oilP2_51381, water5_51383}, 0))}), made(SHAPE(1279), {Value(1.62), TX(3561), TX(5482), made(SHAPE(1276), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5484), Value(function(w7183, "back", 3, {DIN3_51391, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390, figured_51408, LEAN0_51398}, 0)), Value(function(w7184, "live", 4, {fuel2_51384, water5_51383, DIN3_51391, num22_51387, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390, clamp66_51380}, 0))}), made(SHAPE(1280), {Value(1.46), TX(3561), TX(5485), TX(5482), Value(function(w7185, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w7186, "back", 2, {ITAL_51395}, 0)), Value(function(w7188, "live", 4, {oilT2_51382, water5_51383, fuel2_51384, oilP2_51381, volt2_51386, ITAL_51395}, 0))}), made(SHAPE(1275), {Value(1.5), TX(3561), TX(5483), made(SHAPE(1276), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w7190, "back", 3, {TALL10_51393, U2_51389, TOP17_51400, bodyOf3_51390, figured_51408, LEAN0_51398}, 0)), Value(function(w7192, "live", 4, {press3_51385, oilP2_51381, water5_51383, fuel2_51384, clamp66_51380, TALL10_51393, num22_51387, clk2_51378, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1281), {Value(1.66), TX(3561), TX(5482), made(SHAPE(1276), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w7194, "back", 3, {ITAL_51395}, 0)), Value(function(w7196, "live", 4, {water5_51383, oilP2_51381, fuel2_51384, oilT2_51382, volt2_51386, num22_51387, ITAL_51395}, 0))}), made(SHAPE(1282), {Value(1.44), TX(3561), TX(5482), Value(1000.0), made(SHAPE(1276), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w7198, "back", 2, {SOFT11_51396, clk2_51378}, 0)), Value(function(w7199, "live", 4, {fuel2_51384, clk2_51378, clamp66_51380, volt2_51386, SOFT11_51396}, 0))}), made(SHAPE(1283), {Value(1.62), TX(3561), TX(5486), made(SHAPE(1276), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w7200, "back", 3, {DIN3_51391, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390, figured_51408, LEAN0_51398}, 0)), Value(function(w7201, "live", 4, {fuel2_51384, water5_51383, clk2_51378, clamp66_51380, num22_51387, DIN3_51391, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1284), {Value(1.62), TX(3561), TX(5483), made(SHAPE(1276), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5487)}), listed({Value(0.0), TX(5488)}), listed({Value(62.0), TX(5489)})}), Value(function(w7202, "back", 3, {SANS3_51392, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390, figured_51408, LEAN0_51398}, 0)), Value(function(w7204, "live", 4, {clk2_51378, clamp66_51380, water5_51383, fuel2_51384, oilP2_51381, oilT2_51382, volt2_51386, SANS3_51392, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1277), {Value(1.5), TX(3561), TX(3356), Value(function(w7206, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w7207, "back", 3, {TAU90_51388}, 0)), Value(function(w7208, "live", 4, {U2_51389, oilT2_51382, water5_51383, fuel2_51384, clamp66_51380, num22_51387}, 0))}), made(SHAPE(1285), {Value(1.56), TX(3561), TX(5483), Value(1000.0), made(SHAPE(1276), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5490), Value(function(w7210, "back", 3, {SANS3_51392, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390, figured_51408, LEAN0_51398}, 0)), Value(function(w7211, "live", 4, {clk2_51378, clamp66_51380, fuel2_51384, water5_51383, oilP2_51381, volt2_51386, U2_51389, num22_51387, SANS3_51392, TOP17_51400, bodyOf3_51390}, 0))}), made(SHAPE(1286), {Value(1.6), TX(3561), TX(5482), Value(1000.0), made(SHAPE(1276), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w7212, "back", 3, {LEAN4_51394, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390, figured_51408, LEAN0_51398}, 0)), Value(function(w7214, "live", 4, {clk2_51378, clamp66_51380, water5_51383, fuel2_51384, LEAN4_51394, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1287), {Value(1.96), TX(3561), TX(5482), Value(function(w7215, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5491)}), listed({Value(154.0), Value((-44.0)), TX(5492)}), listed({Value(110.0), Value(22.0), TX(4147)}), listed({Value(154.0), Value(22.0), TX(5493)})}), Value(function(w7216, "back", 3, {TALL10_51393, TAU90_51388, U2_51389, TOP17_51400, bodyOf3_51390, figured_51408, LEAN0_51398}, 0)), Value(function(w7217, "live", 4, {fuel2_51384, water5_51383, oilP2_51381, clamp66_51380, TAU90_51388, clk2_51378, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5483), Value(100.0), Value(function(w7219, "max", 1, {}, 2)), made(SHAPE(1276), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5491)}), listed({Value(139.0), Value((-6.0)), TX(5494)}), listed({Value(139.0), Value(44.0), TX(4147)})}), Value(function(w7220, "back", 3, {figured_51408, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7223, "live", 4, {fuel2_51384, water5_51383, oilP2_51381, clk2_51378, clamp66_51380, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1289), {Value(1.5), TX(3561), TX(5482), Value(function(w7225, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1276), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5495)}), listed({Value((-62.0)), Value(72.0), TX(4147)}), listed({Value(62.0), Value(72.0), TX(5491)}), listed({Value(116.0), Value(72.0), TX(5496)})}), Value(function(w7226, "back", 3, {DIN3_51391, U2_51389, TAU90_51388, TOP17_51400, bodyOf3_51390, figured_51408, LEAN0_51398}, 0)), Value(function(w7227, "live", 4, {water5_51383, oilP2_51381, fuel2_51384, TAU90_51388, clk2_51378, SOFT11_51396, TOP17_51400, bodyOf3_51390, clamp66_51380, U2_51389}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3561), TX(5486), Value(1000.0), Value(function(w7229, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5492), TX(1390), TX(2091)}), listed({Value(125.0), Value(48.0), TX(5491), TX(2093), TX(1829)})}), Value(function(w7230, "back", 3, {figured_51408, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7231, "live", 4, {water5_51383, fuel2_51384, clk2_51378, clamp66_51380, SANS3_51392, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1288), {Value(2.0), TX(3561), TX(5486), Value(1000.0), Value(function(w7234, "max", 0, {}, 2)), made(SHAPE(1276), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(2093), TX(1829), TX(5491)}), listed({Value((-112.0)), Value(4.0), TX(1390), TX(2091), TX(5492)})}), Value(function(w7235, "back", 3, {figured_51408, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7236, "live", 4, {fuel2_51384, water5_51383, clk2_51378, clamp66_51380, SANS3_51392, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1290), {Value(1.46), TX(628), listed({TX(5497), Value(9.0)}), TX(5486), Value(1000.0), made(SHAPE(1276), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w7239, "back", 3, {DIN3_51391, clk2_51378}, 0)), Value(function(w7241, "live", 4, {num22_51387, U2_51389, DIN3_51391, fuel2_51384, water5_51383, clamp66_51380, clk2_51378}, 0))}), made(SHAPE(1291), {Value(1.8), TX(3561), TX(5486), Value(1000.0), Value(function(w7243, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w7244, "back", 3, {figured_51408, U2_51389, clk2_51378}, 0)), Value(function(w7246, "live", 4, {water5_51383, fuel2_51384, oilP2_51381, clk2_51378, clamp66_51380, SANS3_51392, SOFT11_51396, U2_51389}, 0))}), made(SHAPE(1292), {Value(1.5), TX(3561), TX(3356), Value(1000.0), Value(function(w7249, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w7250, "back", 3, {LEAN4_51394}, 0)), Value(function(w7251, "live", 4, {water5_51383, fuel2_51384, clamp66_51380, LEAN4_51394, num22_51387, U2_51389}, 0))}), made(SHAPE(1292), {Value(1.7), TX(3561), TX(5482), Value(1000.0), Value(function(w7253, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w7254, "back", 3, {clk2_51378, SANS3_51392, U2_51389}, 0)), Value(function(w7255, "live", 4, {SANS3_51392, clk2_51378, clamp66_51380}, 0))}), made(SHAPE(1293), {Value(1.68), TX(3561), TX(5486), Value(1000.0), Value(function(w7256, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w7257, "back", 3, {figured_51408, U2_51389}, 0)), Value(function(w7258, "live", 4, {fuel2_51384, clamp66_51380, water5_51383, clk2_51378, U2_51389}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5486), Value(1000.0), Value(function(w7260, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w7261, "back", 3, {figured_51408, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7263, "live", 4, {oilT2_51382, volt2_51386, water5_51383, fuel2_51384, clk2_51378, clamp66_51380, SANS3_51392, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1291), {Value(1.76), TX(3561), TX(5482), Value(1000.0), Value(function(w7265, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w7266, "back", 3, {SANS3_51392, figured_51408, U2_51389, clk2_51378}, 0)), Value(function(w7267, "live", 4, {clk2_51378, clamp66_51380, fuel2_51384, SOFT11_51396, U2_51389}, 0))}), made(SHAPE(1288), {Value(1.94), TX(3561), TX(5486), Value(1000.0), Value(function(w7269, "max", 1, {}, 2)), made(SHAPE(1276), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w7270, "back", 3, {figured_51408, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7271, "live", 4, {water5_51383, fuel2_51384, oilP2_51381, volt2_51386, clk2_51378, clamp66_51380, press3_51385, SANS3_51392, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1294), {Value(1.82), TX(3561), TX(5482), Value(1000.0), Value(function(w7274, "max", 1, {}, 2)), made(SHAPE(1276), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5498), TX(5499)}), listed({Value((-44.0)), Value(12.0), TX(5500), TX(5495)}), listed({Value((-44.0)), Value(44.0), TX(5501), TX(4147)})}), Value(function(w7275, "back", 3, {U2_51389, clk2_51378, SANS3_51392}, 0)), Value(function(w7277, "live", 4, {water5_51383, clamp66_51380, clk2_51378}, 0))}), made(SHAPE(1292), {Value(1.74), TX(3561), TX(5482), Value(1000.0), Value(function(w7279, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w7280, "back", 3, {clk2_51378, SANS3_51392, U2_51389}, 0)), Value(function(w7282, "live", 4, {clk2_51378, clamp66_51380}, 0))}), made(SHAPE(1288), {Value(1.92), TX(3561), TX(5486), Value(100.0), Value(function(w7284, "max", 0, {}, 2)), made(SHAPE(1276), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(4147), TX(4348), TX(5502), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5495), TX(4348), TX(5503), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(4147), TX(10), TX(5504), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5505), TX(10), TX(4905), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(2093), TX(1829), Value(19.0)})}), Value(function(w7285, "back", 3, {figured_51408, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7287, "live", 4, {oilT2_51382, water5_51383, oilP2_51381, clamp66_51380, press3_51385, fuel2_51384, clk2_51378, SANS3_51392, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1288), {Value(1.98), TX(3561), TX(5486), Value(100.0), Value(function(w7290, "max", 1, {}, 2)), made(SHAPE(1276), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5489), TX(5504), TX(5506), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(4147), TX(4348), TX(5502), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5504), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5495), TX(4348), TX(5503), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5491), TX(2093), TX(1829), Value(25.0)})}), Value(function(w7291, "back", 3, {figured_51408, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7293, "live", 4, {volt2_51386, oilT2_51382, oilP2_51381, water5_51383, fuel2_51384, clk2_51378, clamp66_51380, SANS3_51392, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1287), {Value(1.98), TX(3561), TX(5486), Value(function(w7296, "max", 0, {}, 2)), made(SHAPE(1276), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3365), TX(2035)}), listed({Value((-25.6)), Value(51.0), TX(1828), TX(5507)}), listed({Value(0.0), Value(51.0), TX(54), TX(4905)}), listed({Value(25.6), Value(51.0), TX(5494), TX(5503)}), listed({Value(150.0), Value((-23.0)), TX(5508), TX(5504)}), listed({Value(150.0), Value(37.0), TX(5509), TX(5510)})}), Value(function(w7297, "back", 3, {clk2_51378, U2_51389}, 0)), Value(function(w7300, "live", 4, {clamp66_51380, volt2_51386, fuel2_51384, water5_51383, clk2_51378, SANS3_51392, U2_51389}, 0))}), made(SHAPE(1288), {Value(1.92), TX(3561), TX(5486), Value(1000.0), Value(function(w7302, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(4147), TX(10), TX(5504)}), listed({Value((-146.0)), Value(40.0), TX(5489), TX(5504), TX(5506)}), listed({Value(146.0), Value((-26.0)), TX(5492), TX(1390), TX(2091)}), listed({Value(146.0), Value(40.0), TX(5491), TX(2093), TX(1829)})}), Value(function(w7303, "back", 3, {figured_51408, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7304, "live", 4, {oilP2_51381, volt2_51386, water5_51383, fuel2_51384, clk2_51378, clamp66_51380, SANS3_51392, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5486), Value(1000.0), Value(function(w7307, "max", 1, {}, 2)), made(SHAPE(1276), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(2093), TX(1829)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1390), TX(2091)})}), Value(function(w7308, "back", 3, {figured_51408, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7310, "live", 4, {fuel2_51384, water5_51383, clk2_51378, clamp66_51380, SANS3_51392, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1287), {Value(1.72), TX(3561), TX(5486), Value(function(w7313, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(2093), TX(1829)}), listed({Value(138.0), Value(34.0), TX(1390), TX(2091)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5511)})}), Value(function(w7314, "back", 3, {figured_51408, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7316, "live", 4, {fuel2_51384, water5_51383, oilP2_51381, clk2_51378, clamp66_51380, SANS3_51392, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3561), TX(5486), Value(100.0), Value(function(w7319, "max", 1, {}, 2)), made(SHAPE(1276), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w7320, "back", 3, {figured_51408, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7322, "live", 4, {water5_51383, fuel2_51384, clk2_51378, clamp66_51380, SANS3_51392, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1295), {Value(1.72), TX(3561), TX(5486), Value(100.0), made(SHAPE(1276), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w7325, "back", 3, {figured_51408, U2_51389, clk2_51378, TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7327, "live", 4, {oilP2_51381, fuel2_51384, oilT2_51382, water5_51383, clk2_51378, clamp66_51380, SANS3_51392, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5483), Value(1000.0), Value(function(w7330, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5512), TX(5504), TX(1828)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5513), TX(2919), TX(5514)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(2919), TX(10), TX(4147)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1829), TX(2093), TX(5491)})}), Value(function(w7331, "back", 3, {figured_51408, clk2_51378, TOP17_51400, bodyOf3_51390, U2_51389}, 0)), Value(function(w7333, "live", 4, {volt2_51386, water5_51383, oilP2_51381, fuel2_51384, clk2_51378, clamp66_51380, SOFT11_51396, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3561), TX(5486), Value(1000.0), Value(function(w7336, "max", 1, {}, 2)), made(SHAPE(1276), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(2093), TX(1829), TX(5491)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1390), TX(2091), TX(5492)})}), Value(function(w7337, "back", 3, {clk2_51378, figured_51408, U2_51389}, 0)), Value(function(w7339, "live", 4, {fuel2_51384, water5_51383, clk2_51378, clamp66_51380, SANS3_51392, SOFT11_51396, U2_51389}, 0))}), made(SHAPE(1282), {Value(1.58), TX(3561), TX(5482), Value(1000.0), made(SHAPE(1276), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w7342, "back", 3, {figured_51408, SOFT11_51396, U2_51389, Value(PI42_51404), TOP17_51400, bodyOf3_51390}, 0)), Value(function(w7343, "live", 4, {clamp66_51380, fuel2_51384, W0_51403, SOFT11_51396, clk2_51378, TOP17_51400, bodyOf3_51390, U2_51389}, 0))}), null, made(SHAPE(1292), {Value(1.66), TX(3561), TX(5482), Value(1000.0), Value(function(w7344, "max", 0, {}, 2)), made(SHAPE(1276), {Value(84.0), Value(2.0), Value(56.0), Value((-130.0)), Value(130.0)}), Value(function(w7345, "back", 3, {figured_51408, U2_51389}, 0)), Value(function(w7346, "live", 4, {SANS3_51392, clk2_51378, SOFT11_51396, clamp66_51380, U2_51389}, 0))}), made(SHAPE(1292), {Value(1.34), TX(3561), TX(5482), Value(1000.0), Value(function(w7347, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value(2.0), Value(79.0), Value((-140.0)), Value(140.0)}), Value(function(w7348, "back", 3, {}, 0)), Value(function(w7349, "live", 4, {SANS3_51392}, 0))})});
}
// function 1739
Value w7189(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51568 = c.fn->held_()[0];  Value f3_51573 = c[0]; Value i_51574 = c[1]; 
return ({ const Value t100238 = p_51568; ({ Arr* t100239 = array(6); spread(t100239, element(get(self, NM(552), SITE(66251)), i_51574)); t100239->push(Value(20.5)); t100239->push(Value((-125.0))); t100239->push(Value(125.0)); t100239->push(f3_51573); t100239->push(TX(5599)); const Value t100239r = invoke(t100238, NM(2753), SITE(66252), t100239->a, uint32_t(t100239->n)); keep(t100239); t100239r; }); });
}
// function 3109
Value w7294(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52337 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value N8_52342 = c.fn->held_()[3]; const Value hub2_52343 = c.fn->held_()[4];  Value f3_52344 = c[0]; Value i_52345 = c[1]; 
const Value t102288 = listOf(element(get(self, NM(1262), SITE(67452)), i_52345)); Value X_52346 = element(t102288, 0.0); Value y_52347 = element(t102288, 1.0); Value r4_52348 = element(t102288, 5.0); double q2_52349 = (num(r4_52348) / 26.0);
(void)({ const Value t102289 = p_52337; ({ const Value t102290[] = {X_52346, y_52347, ({ const Value t102291[] = {Value(((-120.0) + (240.0 * num(({ const Value t102292[] = {f3_52344, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t102292, uint32_t(3)); })))))}; call(clk2_51378, undefined, t102291, uint32_t(1)); }), TX(5566), Value((21.0 * q2_52349)), Value(2.2), N8_52342, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102289, NM(1520), SITE(67453), t102290, uint32_t(9)); }); });
(void)({ const Value t102293 = p_52337; ({ const Value t102294[] = {X_52346, y_52347, Value((5.0 * q2_52349)), hub2_52343}; invoke(t102293, NM(349), SITE(67454), t102294, uint32_t(4)); }); });
(void)({ const Value t102295 = p_52337; ({ const Value t102296[] = {X_52346, y_52347, Value((5.0 * q2_52349)), Value(0.7), TX(6018)}; invoke(t102295, NM(48), SITE(67455), t102296, uint32_t(5)); }); });
return undefined;
}
// function 3166
Value w7299(const Call& c) { (void)c;   const Value p_52355 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value Y_52358 = c.fn->held_()[2];  const Value t102353 = listOf(c[0]); Value x_52379 = element(t102353, 0.0); Value y_52380 = element(t102353, 1.0); Value n4_52381 = element(t102353, 2.0); Value b_52382 = element(t102353, 3.0); Value i_52383 = c[1]; 
double r4_52384 = (less(i_52383, Value(3.0), 1) ? 17.0 : (truthy(i_52383) ? 12.2 : 16.0));
(void)({ const Value t102354 = p_52355; ({ const Value t102355[] = {x_52379, y_52380, Value((r4_52384 + 0.8)), TX(5909)}; invoke(t102354, NM(349), SITE(67479), t102355, uint32_t(4)); }); });
(void)({ const Value t102356 = p_52355; ({ const Value t102357[] = {x_52379, y_52380, Value(r4_52384), TX(4786), TX(6034)}; invoke(t102356, NM(925), SITE(67480), t102357, uint32_t(5)); }); });
(void)({ const Value t102358 = p_52355; ({ const Value t102359[] = {x_52379, y_52380, Value((r4_52384 + 0.3)), Value(0.7), TX(6035)}; invoke(t102358, NM(48), SITE(67481), t102359, uint32_t(5)); }); });
{ double k_52385 = 0.0;
for (; (k_52385 <= 8.0); (k_52385 = (k_52385 + 1.0))) {
{
Value g_52386 = ({ const Value t102361[] = {Value(((-52.0) + (k_52385 * 13.0)))}; call(clk2_51378, undefined, t102361, uint32_t(1)); }); double c2_52387 = std::cos(num(g_52386)); double s2_52388 = std::sin(num(g_52386)); bool h4_52389 = (((!equal(i_52383, Value(0.0)) && !equal(i_52383, Value(2.0))) && (k_52385 == 8.0)) || (equal(i_52383, Value(2.0)) && (k_52385 == 0.0)));
(void)({ const Value t102362 = p_52355; ({ const Value t102363[] = {(h4_52389 ? TX(6037) : Y_52358), Value((truthy(Jmod(k_52385, 4.0)) ? 1.2 : 2.0)), add(x_52379, Value((c2_52387 * (r4_52384 - 1.6)))), add(y_52380, Value((s2_52388 * (r4_52384 - 1.6)))), add(x_52379, Value((c2_52387 * (r4_52384 - (truthy(Jmod(k_52385, 4.0)) ? 3.0 : 4.6))))), add(y_52380, Value((s2_52388 * (r4_52384 - (truthy(Jmod(k_52385, 4.0)) ? 3.0 : 4.6)))))}; invoke(t102362, NM(49), SITE(67482), t102363, uint32_t(6)); }); });
}
} }
(void)({ const Value t102364 = p_52355; ({ const Value t102365[] = {n4_52381, x_52379, add(y_52380, Value((r4_52384 * 0.6))), Value(((less(i_52383, Value(0.0), 1) && less(i_52383, Value(4.0), 0)) ? 4.2 : 4.8)), Y_52358, made(SHAPE(1311), {Value(3.6), Value((r4_52384 * 1.4))})}; invoke(t102364, NM(440), SITE(67483), t102365, uint32_t(6)); }); });
return undefined;
}
// function 3180
Value w7301(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52390 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value N8_52395 = c.fn->held_()[3]; const Value H7_52396 = c.fn->held_()[4];  Value f3_52397 = c[0]; Value i_52398 = c[1]; 
const Value t102402 = listOf(element(get(self, NM(1262), SITE(67502)), i_52398)); Value x_52399 = element(t102402, 0.0); Value y_52400 = element(t102402, 1.0); double r4_52401 = (less(i_52398, Value(3.0), 1) ? 13.4 : (truthy(i_52398) ? 9.2 : 12.6));
(void)({ const Value t102403 = p_52390; ({ const Value t102404[] = {x_52399, y_52400, ({ const Value t102405[] = {Value(((-52.0) + (104.0 * num(({ const Value t102406[] = {f3_52397, Value((-0.03)), Value(1.05)}; call(clamp66_51380, undefined, t102406, uint32_t(3)); })))))}; call(clk2_51378, undefined, t102405, uint32_t(1)); }), TX(5566), Value(r4_52401), Value(1.9), N8_52395, Value(3.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102403, NM(1520), SITE(67503), t102404, uint32_t(9)); }); });
(void)({ const Value t102407 = p_52390; ({ const Value t102408[] = {x_52399, y_52400, Value(2.6), H7_52396}; invoke(t102407, NM(349), SITE(67504), t102408, uint32_t(4)); }); });
return undefined;
}
// function 3546
Value w7338(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value p_52628 = c.fn->held_()[1]; const Value W9_52631 = c.fn->held_()[2]; const Value st6_52632 = c.fn->held_()[3];  const Value t102932 = listOf(c[0]); Value X_52643 = element(t102932, 0.0); Value y_52644 = element(t102932, 1.0); Value d_52645 = element(t102932, 2.0); Value a2_52646 = element(t102932, 3.0); Value b_52647 = element(t102932, 4.0); Value n3_52648 = element(t102932, 5.0); Value i_52649 = c[1]; 
{ double k_52650 = 0.0;
for (; (k_52650 <= 8.0); (k_52650 = (k_52650 + 1.0))) {
{
Value w_52651 = ({ const Value t102934[] = {Value((num(d_52645) * ((-6.0) + (12.0 * k_52650))))}; call(clk2_51378, undefined, t102934, uint32_t(1)); }); double c2_52652 = std::cos(num(w_52651)); double s2_52653 = std::sin(num(w_52651)); bool e_52654 = ((k_52650 == 0.0) || (k_52650 == 8.0));
(void)({ const Value t102935 = p_52628; ({ const Value t102936[] = {((truthy(i_52649) ? (k_52650 == 0.0) : (k_52650 == 8.0)) ? TX(6105) : W9_52631), Value((e_52654 ? 2.0 : (truthy(Jmod(k_52650, 4.0)) ? 0.8 : 1.6))), add(X_52643, Value((c2_52652 * 30.0))), add(y_52644, Value((s2_52653 * 30.0))), add(X_52643, Value((c2_52652 * ((e_52654 || (k_52650 == 4.0)) ? 24.0 : 27.0)))), add(y_52644, Value((s2_52653 * ((e_52654 || (k_52650 == 4.0)) ? 24.0 : 27.0))))}; invoke(t102935, NM(49), SITE(67812), t102936, uint32_t(6)); }); });
}
} }
(void)({ const Value t102937 = p_52628; ({ const Value t102938[] = {b_52647, add(X_52643, Value((num(d_52645) * (-1.0)))), Value((num(y_52644) - 36.0)), Value(6.4), W9_52631, st6_52632}; invoke(t102937, NM(2747), SITE(67813), t102938, uint32_t(6)); }); });
(void)({ const Value t102939 = p_52628; ({ const Value t102940[] = {a2_52646, add(X_52643, Value((num(d_52645) * 36.0))), add(y_52644, Value(1.0)), Value(6.4), W9_52631, st6_52632}; invoke(t102939, NM(2747), SITE(67814), t102940, uint32_t(6)); }); });
(void)({ const Value t102941 = p_52628; ({ const Value t102942[] = {n3_52648, X_52643, add(y_52644, Value(16.0)), Value(5.8), TX(6067), made(SHAPE(1301), {Value(28.0)})}; invoke(t102941, NM(440), SITE(67815), t102942, uint32_t(6)); }); });
return undefined;
}
// function 5189
Value w7467(const Call& c) { (void)c;   const double lit8_53346 = num(c.fn->held_()[0]); const Value S44_53343 = c.fn->held_()[1]; const Value v_53345 = c.fn->held_()[2];  Value i_53347 = c[0]; Value f3_53348 = c[1]; 
return (less(add(i_53347, Value(0.3)), Value(lit8_53346), 1) ? Value(0.0) : (less(f3_53348, get(S44_53343, NM(24), SITE(68771)), 3) ? TX(6226) : (truthy(get(v_53345, NM(585), SITE(68770))) ? TX(6227) : (((num(i_53347) / 22.0) < 0.06) ? TX(6228) : TX(6229)))));
}
// V 6055
Value w7525(const Call& c) { Globals& G = *now_; (void)c;     Value D11_53705 = c[0]; 
double top3_53706 = ({ Value t105685 = ({ const Value t105684 = get(get(D11_53705, NM(1146), SITE(69575)), NM(2536), SITE(69576)); truthy(t105684) ? t105684 : Value(256.0); }); (num(t105685) * num(get(G.U_21, NM(152), SITE(69577)))); }); double st6_53707 = ((top3_53706 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1368), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_53706 / st6_53707)) * st6_53707)), Value(st6_53707), Value(1.0), Value(1000000000.0)});
}
// Y 6662
Value w7598(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53993 = c[0]; Value r4_53994 = c[1]; Value now4_53995 = c[2]; 
double a2_53996 = (({ double t106584 = (num(r4_53994) - num(now4_53995)); (t106584 / num(get(S44_53993, NM(2770), SITE(70171)))); }) * 0.56);
return listed({Value(a2_53996), Value(((-78.0) * std::sin(num(({ const Value t106585[] = {Value(a2_53996), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106585, uint32_t(3)); })))))});
}
// ink 7153
Value w7642(const Call& c) { (void)c;   const Value t_54197 = c.fn->held_()[0];  Value a2_54256 = c[0]; Value b_54257 = c[1]; 
return (truthy(get(t_54197, NM(2607), SITE(70898))) ? b_54257 : a2_54256);
}
// function 7555
Value w7694(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54496 = c.fn->held_()[0]; const Value x_54498 = c.fn->held_()[1]; const Value y_54499 = c.fn->held_()[2]; const Value gap3_54503 = c.fn->held_()[3]; const Value dim15_54502 = c.fn->held_()[4]; const Value w_54500 = c.fn->held_()[5]; const Value col_54501 = c.fn->held_()[6];  const Value t107793 = listOf(c[0]); Value k_54504 = element(t107793, 0.0); Value f3_54505 = element(t107793, 1.0); Value hot3_54506 = element(t107793, 2.0); Value i_54507 = c[1]; 
(void)({ const Value t107794 = p_54496; ({ const Value t107795[] = {k_54504, add(x_54498, Value(0.9)), add(y_54499, Value((num(i_54507) * num(gap3_54503)))), Value(1.6), (truthy(hot3_54506) ? TX(6717) : dim15_54502)}; invoke(t107794, NM(1630), SITE(71349), t107795, uint32_t(5)); }); });
(void)({ const Value t107796[] = {p_54496, add(x_54498, Value(2.4)), Value((num(add(y_54499, Value((num(i_54507) * num(gap3_54503))))) - 0.3)), Value((num(w_54500) - 2.4)), Value(0.6), f3_54505, (truthy(hot3_54506) ? TX(6717) : col_54501)}; call(G.bar_214, undefined, t107796, uint32_t(7)); });
return undefined;
}
// on 7809
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value p_54604 = c[0]; Value v_54605 = c[1]; 
(void)({ const Value t107976 = p_54604; ({ const Value t107977[] = {get(v_54605, NM(1119), SITE(71497)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(309)}; invoke(t107976, NM(2681), SITE(71498), t107977, uint32_t(5)); }); });
(void)({ const Value t107978 = p_54604; ({ const Value t107979[] = {get(G.U_21, NM(126), SITE(71499)), Value((-1.2)), Value(3.2), Value(1.2), TX(6736)}; invoke(t107978, NM(2791), SITE(71500), t107979, uint32_t(5)); }); });
(void)({ const Value t107980 = p_54604; ({ const Value t107981[] = {get(v_54605, NM(38), SITE(71501)), Value(7.4), Value((-0.6)), Value(3.2), TX(309)}; invoke(t107980, NM(2681), SITE(71502), t107981, uint32_t(5)); }); });
return undefined;
}
// function 8200
Value w7769(const Call& c) { (void)c;   const Value g_54790 = c.fn->held_()[0]; const Value ink2_54766 = c.fn->held_()[1]; const Value tone3_54758 = c.fn->held_()[2]; const Value glow4_54759 = c.fn->held_()[3];  const Value t108427 = listOf(c[0]); Value a2_54791 = element(t108427, 0.0); Value q2_54792 = element(t108427, 1.0); 
return ({ const Value t108428 = g_54790; ({ const Value t108429[] = {a2_54791, f7766(q2_54792, undefined, undefined, tone3_54758, glow4_54759)}; invoke(t108428, NM(45), SITE(71950), t108429, uint32_t(2)); }); });
}
// depth 8280
Value w7780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54831 = c[0]; Value c2_54832 = c[1]; 
Value g_54833 = ({ const Value t108516 = x_54831; ({ const Value t108517[] = {Value(0.0), Value(({ Value t108518 = get(c2_54832, NM(485), SITE(72016)); (num(t108518) - num(get(c2_54832, NM(61), SITE(72017)))); })), Value(0.0), Value(({ Value t108519 = get(c2_54832, NM(485), SITE(72018)); (num(t108519) - (num(get(c2_54832, NM(61), SITE(72019))) * 0.35)); }))}; invoke(t108516, NM(301), SITE(72020), t108517, uint32_t(4)); }); });
(void)({ const Value t108520 = g_54833; ({ const Value t108521[] = {Value(0.0), TX(6774)}; invoke(t108520, NM(45), SITE(72021), t108521, uint32_t(2)); }); });
(void)({ const Value t108522 = g_54833; ({ const Value t108523[] = {Value(1.0), TX(308)}; invoke(t108522, NM(45), SITE(72022), t108523, uint32_t(2)); }); });
(void)({ const Value t108524 = g_54833; set(x_54831, NM(27), t108524, SITE(72023)); t108524; });
(void)({ const Value t108525 = x_54831; invoke(t108525, NM(119), SITE(72024), nullptr, uint32_t(0)); });
(void)({ const Value t108526 = x_54831; ({ const Value t108527[] = {get(c2_54832, NM(7), SITE(72025)), get(c2_54832, NM(485), SITE(72026)), get(c2_54832, NM(61), SITE(72027)), Value(0.0), Value(G.TAU3_187)}; invoke(t108526, NM(275), SITE(72028), t108527, uint32_t(5)); }); });
(void)({ const Value t108528 = x_54831; invoke(t108528, NM(204), SITE(72029), nullptr, uint32_t(0)); });
return undefined;
}
// function 8638
Value w7816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55069 = c[0]; 
return ({ const Value t109139 = self; ({ const Value t109140[] = {TX(6803), t_55069}; invoke(t109139, NM(2832), SITE(72634), t109140, uint32_t(2)); }); });
}
// trackZ 9661
Value w7905(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55359 = c[0]; Value k_55360 = c[1]; 
double e_55361 = ({ double t109838 = (truthy(double(i32(num(k_55360)) & i32(1.0))) ? 1.0 : (-1.0)); (t109838 * G.TRACK_313); }); double l_55362 = double(i32(num(k_55360)) >> (u32(1.0) & 31)); double n3_55363 = Jround(num(add(get(q2_55359, NM(126), SITE(73173)), Value(0.3))));
return ((l_55362 < n3_55363) ? Value((({ double t109840 = G.OURS_289; (t109840 + ({ double t109839 = G.LANE_288; (t109839 * Jmin(l_55362, (num(get(q2_55359, NM(126), SITE(73174))) - 1.0))); })); }) + e_55361)) : add(({ Value t109843 = ({ const Value t109841[] = {q2_55359}; call(G.base_295, undefined, t109841, uint32_t(1)); }); add(t109843, Value(({ double t109842 = G.LANE_288; (t109842 * Jmin((l_55362 - n3_55363), Jmax(0.0, (num(get(q2_55359, NM(302), SITE(73175))) - 1.0)))); }))); }), Value(e_55361)));
}
// constructor 9727
Value w7916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109894 = null; set(self, NM(152), t109894, SITE(73200)); t109894; });
(void)({ const Value t109895 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(887), t109895, SITE(73201)); t109895; });
(void)({ const Value t109896 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(365), t109896, SITE(73202)); t109896; });
(void)({ const Value t109897 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(207), t109897, SITE(73203)); t109897; });
(void)({ const Value t109898 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(556), t109898, SITE(73204)); t109898; });
(void)({ const Value t109899 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(857), t109899, SITE(73205)); t109899; });
(void)({ const Value t109900 = Value(array()); set(self, NM(117), t109900, SITE(73206)); t109900; });
(void)({ const Value t109901 = self; invoke(t109901, NM(2873), SITE(73207), nullptr, uint32_t(0)); });
return self;
}
// nose 11788
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56406 = c[0]; 
(void)({ Value t111924 = ({ const Value t111923[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_444, undefined, t111923, uint32_t(4)); }); f97(P15_56406, t111924, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111925 = P15_56406; ({ const Value t111926[] = {({ const Value t111927[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov3_446, undefined, t111927, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111925, NM(128), SITE(74295), t111926, uint32_t(4)); }); });
(void)({ const Value t111928 = P15_56406; ({ const Value t111929[] = {TX(143), ({ const Value t111930[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_444, undefined, t111930, uint32_t(4)); })}; invoke(t111928, NM(133), SITE(74296), t111929, uint32_t(2)); }); });
Value d_56407 = ({ const Value t111931[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_447, undefined, t111931, uint32_t(7)); });
(void)({ const Value t111932[] = {P15_56406, d_56407, Value(55.0), Value(67.0)}; call(G.hole_470, undefined, t111932, uint32_t(4)); });
{ double x_56408 = 4.0;
for (; (x_56408 < 38.0); (void)(x_56408 = (x_56408 + 5.0))) {
(void)({ const Value t111934 = P15_56406; ({ const Value t111935[] = {glue({TX(89), Value(x_56408), TX(6958), Value((x_56408 + 1.2)), TX(6959)}), Value(0.7), TX(152), Value(0.6)}; invoke(t111934, NM(128), SITE(74297), t111935, uint32_t(4)); }); });
} }
(void)({ const Value t111936 = P15_56406; ({ const Value t111937[] = {d_56407, Value(1.1), TX(152), Value(0.85)}; invoke(t111936, NM(117), SITE(74298), t111937, uint32_t(4)); }); });
(void)({ const Value t111938[] = {P15_56406, ({ const Value t111939[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111939, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111938, uint32_t(4)); });
(void)({ const Value t111940 = P15_56406; ({ const Value t111941[] = {({ const Value t111942[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov3_446, undefined, t111942, uint32_t(4)); }), TX(70)}; invoke(t111940, NM(129), SITE(74299), t111941, uint32_t(2)); }); });
(void)f107(P15_56406, 70.0, 32.0, 3.4);
return undefined;
}
// nose 12266
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56505 = c[0]; 
Value d_56506 = ({ const Value t112367[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx3_445, undefined, t112367, uint32_t(5)); });
(void)({ const Value t112368[] = {P15_56505, d_56506, Value(68.0), Value(88.0)}; call(G.hole_470, undefined, t112368, uint32_t(4)); });
(void)({ const Value t112369[] = {P15_56505, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(129), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112369, uint32_t(9)); });
(void)({ Value t112371 = ({ const Value t112370[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx3_445, undefined, t112370, uint32_t(5)); }); f97(P15_56505, t112371, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112372 = P15_56505; ({ const Value t112373[] = {TX(143), ({ const Value t112374[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx3_445, undefined, t112374, uint32_t(5)); })}; invoke(t112372, NM(133), SITE(74435), t112373, uint32_t(2)); }); });
(void)({ const Value t112375 = P15_56505; ({ const Value t112376[] = {d_56506, Value(0.7), TX(119), Value(1.0)}; invoke(t112375, NM(117), SITE(74436), t112376, uint32_t(4)); }); });
(void)({ const Value t112377 = P15_56505; ({ const Value t112378[] = {({ const Value t112379[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t112379, uint32_t(5)); }), TX(70)}; invoke(t112377, NM(129), SITE(74437), t112378, uint32_t(2)); }); });
(void)({ const Value t112380[] = {P15_56505, ({ const Value t112381[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_447, undefined, t112381, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole_470, undefined, t112380, uint32_t(4)); });
return undefined;
}
// back 13389
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56682 = c[0]; 
(void)({ const Value t113721[] = {P15_56682, TX(7070)}; call(G.line_468, undefined, t113721, uint32_t(2)); });
(void)({ const Value t113722 = P15_56682; ({ const Value t113723[] = {({ const Value t113724[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113724, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113722, NM(116), SITE(74810), t113723, uint32_t(3)); }); });
(void)({ const Value t113725 = P15_56682; ({ const Value t113726[] = {({ const Value t113727[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx3_445, undefined, t113727, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t113725, NM(116), SITE(74811), t113726, uint32_t(3)); }); });
(void)({ const Value t113728[] = {P15_56682, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(7071), Value(true), Value(3.0), TX(6947)}; call(G.lam_7263, undefined, t113728, uint32_t(6)); });
(void)({ const Value t113729 = P15_56682; ({ const Value t113730[] = {TX(287), ({ const Value t113731[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx3_445, undefined, t113731, uint32_t(5)); })}; invoke(t113729, NM(133), SITE(74812), t113730, uint32_t(2)); }); });
(void)({ const Value t113732 = P15_56682; ({ const Value t113733[] = {({ const Value t113734[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx3_445, undefined, t113734, uint32_t(5)); }), TX(6947)}; invoke(t113732, NM(129), SITE(74813), t113733, uint32_t(2)); }); });
return undefined;
}
// face 14444
Value w8317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56881 = c[0]; 
(void)({ const Value t114660 = P15_56881; ({ const Value t114661[] = {({ const Value t114662[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114662, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114660, NM(116), SITE(75099), t114661, uint32_t(3)); }); });
return undefined;
}
// rear 15144
Value w8371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57038 = c[0]; 
(void)({ const Value t115574 = P15_57038; ({ const Value t115575[] = {TX(7180), Value(2.4), TX(119), Value(1.0)}; invoke(t115574, NM(117), SITE(75420), t115575, uint32_t(4)); }); });
if (truthy(get(get(P15_57038, NM(171), SITE(75421)), NM(172), SITE(75422)))) {
(void)({ const Value t115576 = P15_57038; ({ const Value t115577[] = {TX(7181), Value(3.0), TX(165), Value(1.0)}; invoke(t115576, NM(117), SITE(75423), t115577, uint32_t(4)); }); });
}
(void)({ const Value t115578[] = {P15_57038, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115578, uint32_t(4)); });
(void)({ const Value t115579 = P15_57038; ({ const Value t115580[] = {TX(7182), Value(1.8), TX(165), Value(1.0)}; invoke(t115579, NM(128), SITE(75424), t115580, uint32_t(4)); }); });
(void)({ const Value t115581 = P15_57038; ({ const Value t115582[] = {({ const Value t115583[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t115583, uint32_t(5)); }), TX(128)}; invoke(t115581, NM(129), SITE(75425), t115582, uint32_t(2)); }); });
Value sk_57039 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t115584 = P15_57038; ({ const Value t115585[] = {({ const Value t115586[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx3_445, undefined, t115586, uint32_t(5)); }), TX(119)}; invoke(t115584, NM(116), SITE(75426), t115585, uint32_t(2)); }); });
(void)({ const Value t115587 = P15_57038; ({ const Value t115588[] = {({ const Value t115589[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx3_445, undefined, t115589, uint32_t(5)); }), TX(119)}; invoke(t115587, NM(116), SITE(75427), t115588, uint32_t(2)); }); });
if (!truthy(({ const Value t115590 = P15_57038; invoke(t115590, NM(200), SITE(75428), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t115591 = P15_57038; ({ const Value t115592[] = {TX(7183), Value(10.4), sk_57039, Value(1.0)}; invoke(t115591, NM(117), SITE(75429), t115592, uint32_t(4)); }); });
(void)({ const Value t115593 = P15_57038; ({ const Value t115594[] = {TX(7184), Value(10.4), sk_57039, Value(1.0)}; invoke(t115593, NM(117), SITE(75430), t115594, uint32_t(4)); }); });
(void)({ const Value t115595 = P15_57038; ({ const Value t115596[] = {TX(7185), Value(3.0), TX(70), Value(0.16)}; invoke(t115595, NM(117), SITE(75431), t115596, uint32_t(4)); }); });
(void)({ const Value t115597 = P15_57038; ({ const Value t115598[] = {TX(7186), Value(3.0), TX(70), Value(0.16)}; invoke(t115597, NM(117), SITE(75432), t115598, uint32_t(4)); }); });
(void)({ const Value t115599 = P15_57038; ({ const Value t115600[] = {({ const Value t115601[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx3_445, undefined, t115601, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115599, NM(116), SITE(75433), t115600, uint32_t(2)); }); });
(void)({ const Value t115602 = P15_57038; ({ const Value t115603[] = {({ const Value t115604[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115604, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115602, NM(116), SITE(75434), t115603, uint32_t(2)); }); });
Value h4_57040 = ({ const Value t115605[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_444, undefined, t115605, uint32_t(4)); });
(void)({ const Value t115606 = P15_57038; ({ const Value t115607[] = {h4_57040, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t115606, NM(116), SITE(75435), t115607, uint32_t(2)); }); });
(void)({ const Value t115608 = P15_57038; ({ const Value t115609[] = {TX(7187), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115608, NM(128), SITE(75436), t115609, uint32_t(4)); }); });
}
}
(void)({ const Value t115610 = P15_57038; ({ const Value t115611[] = {({ const Value t115612[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx3_445, undefined, t115612, uint32_t(5)); }), TX(119)}; invoke(t115610, NM(116), SITE(75437), t115611, uint32_t(2)); }); });
(void)({ const Value t115613[] = {P15_57038, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(120), Value(7.6), sk_57039}; call(G.arm_550, undefined, t115613, uint32_t(7)); });
(void)({ const Value t115614[] = {P15_57038, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115614, uint32_t(6)); });
if (!truthy(get(get(P15_57038, NM(171), SITE(75438)), NM(172), SITE(75439)))) {
{
(void)({ const Value t115615 = P15_57038; ({ const Value t115616[] = {({ const Value t115617[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115617, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t115615, NM(116), SITE(75440), t115616, uint32_t(3)); }); });
(void)({ const Value t115618 = P15_57038; ({ const Value t115619[] = {TX(7188), Value(0.6), TX(70), Value(0.4)}; invoke(t115618, NM(117), SITE(75441), t115619, uint32_t(4)); }); });
}
}
(void)({ const Value t115620 = P15_57038; ({ const Value t115621[] = {TX(287), ({ const Value t115622[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx3_445, undefined, t115622, uint32_t(5)); })}; invoke(t115620, NM(133), SITE(75442), t115621, uint32_t(2)); }); });
if (!truthy(get(get(P15_57038, NM(171), SITE(75443)), NM(172), SITE(75444)))) {
(void)({ const Value t115623 = P15_57038; ({ const Value t115624[] = {({ const Value t115625[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t115625, uint32_t(5)); }), sk_57039}; invoke(t115623, NM(116), SITE(75445), t115624, uint32_t(2)); }); });
}
(void)f141(P15_57038, 157.0, 0.0);
return undefined;
}
// front 15609
Value w8400(const Call& c) { (void)c;     Value P15_57118 = c[0]; 
(void)f145(P15_57118, 1.0);
return undefined;
}
// front 16681
Value w8483(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57349 = c[0]; 
Value B14_57350 = ({ const Value t117659[] = {G.S6_585, TX(7469)}; call(G.hull_578, undefined, t117659, uint32_t(2)); });
(void)({ const Value t117660 = P15_57349; ({ const Value t117661[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t117660, NM(150), SITE(76130), t117661, uint32_t(3)); }); });
(void)({ const Value t117662 = P15_57349; ({ const Value t117663[] = {({ const Value t117664[] = {TX(7470)}; call(G.m_577, undefined, t117664, uint32_t(1)); }), TX(70)}; invoke(t117662, NM(116), SITE(76131), t117663, uint32_t(2)); }); });
(void)({ const Value t117665 = P15_57349; ({ const Value t117666[] = {B14_57350}; invoke(t117665, NM(116), SITE(76132), t117666, uint32_t(1)); }); });
(void)({ const Value t117667[] = {P15_57349, B14_57350, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round3_581, undefined, t117667, uint32_t(6)); });
(void)({ const Value t117668 = P15_57349; ({ const Value t117669[] = {({ const Value t117670[] = {TX(7471)}; call(G.m_577, undefined, t117670, uint32_t(1)); }), TX(70)}; invoke(t117668, NM(116), SITE(76133), t117669, uint32_t(2)); }); });
(void)({ const Value t117671 = P15_57349; ({ const Value t117672[] = {({ const Value t117673[] = {TX(7472)}; call(G.m_577, undefined, t117673, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117671, NM(127), SITE(76134), t117672, uint32_t(4)); }); });
(void)({ const Value t117674 = P15_57349; ({ const Value t117675[] = {({ const Value t117676[] = {TX(7473)}; call(G.s_576, undefined, t117676, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117674, NM(128), SITE(76135), t117675, uint32_t(4)); }); });
(void)({ const Value t117677 = P15_57349; ({ const Value t117678[] = {({ const Value t117679[] = {TX(7474)}; call(G.s_576, undefined, t117679, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t117677, NM(117), SITE(76136), t117678, uint32_t(4)); }); });
Value K2_57351 = ({ const Value t117680[] = {TX(7475)}; call(G.m_577, undefined, t117680, uint32_t(1)); });
(void)({ const Value t117681 = P15_57349; ({ const Value t117682[] = {K2_57351, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117681, NM(127), SITE(76137), t117682, uint32_t(4)); }); });
(void)({ const Value t117683 = P15_57349; ({ const Value t117684[] = {({ const Value t117685[] = {TX(7476)}; call(G.s_576, undefined, t117685, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117683, NM(128), SITE(76138), t117684, uint32_t(4)); }); });
(void)({ const Value t117686 = P15_57349; ({ const Value t117687[] = {TX(7477), Value(0.5), TX(123), Value(0.85)}; invoke(t117686, NM(117), SITE(76139), t117687, uint32_t(4)); }); });
(void)({ const Value t117688 = P15_57349; ({ const Value t117689[] = {({ const Value t117690[] = {TX(7478)}; call(G.m_577, undefined, t117690, uint32_t(1)); }), TX(70)}; invoke(t117688, NM(116), SITE(76140), t117689, uint32_t(2)); }); });
(void)({ const Value t117691 = P15_57349; ({ const Value t117692[] = {({ const Value t117693[] = {TX(7479)}; call(G.s_576, undefined, t117693, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117691, NM(128), SITE(76141), t117692, uint32_t(4)); }); });
(void)({ const Value t117694 = P15_57349; ({ const Value t117695[] = {({ const Value t117696[] = {TX(7480)}; call(G.m_577, undefined, t117696, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.28)})})}; invoke(t117694, NM(127), SITE(76142), t117695, uint32_t(4)); }); });
(void)({ const Value t117697 = P15_57349; ({ const Value t117698[] = {({ const Value t117699[] = {TX(7481)}; call(G.s_576, undefined, t117699, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t117697, NM(135), SITE(76143), t117698, uint32_t(4)); }); });
(void)({ const Value t117700 = P15_57349; ({ const Value t117701[] = {({ const Value t117702[] = {TX(7482)}; call(G.s_576, undefined, t117702, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.38)})})}; invoke(t117700, NM(135), SITE(76144), t117701, uint32_t(4)); }); });
(void)({ const Value t117703 = P15_57349; ({ const Value t117704[] = {({ const Value t117705[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring_579, undefined, t117705, uint32_t(4)); }), TX(70)}; invoke(t117703, NM(129), SITE(76145), t117704, uint32_t(2)); }); });
(void)({ const Value t117706 = P15_57349; ({ const Value t117707[] = {({ const Value t117708[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring_579, undefined, t117708, uint32_t(4)); }), Value(0.6), TX(152), Value(0.5)}; invoke(t117706, NM(128), SITE(76146), t117707, uint32_t(4)); }); });
Value R6_57352 = ({ const Value t117709[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring_579, undefined, t117709, uint32_t(4)); });
(void)({ const Value t117710 = P15_57349; ({ const Value t117711[] = {TX(117), R6_57352, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t117710, NM(133), SITE(76147), t117711, uint32_t(3)); }); });
(void)({ const Value t117712 = P15_57349; ({ const Value t117713[] = {R6_57352, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t117712, NM(135), SITE(76148), t117713, uint32_t(4)); }); });
(void)({ const Value t117714 = P15_57349; ({ const Value t117715[] = {({ const Value t117716[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117716, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t117714, NM(129), SITE(76149), t117715, uint32_t(2)); }); });
(void)({ const Value t117717 = P15_57349; ({ const Value t117718[] = {({ const Value t117719[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117719, uint32_t(4)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t117717, NM(128), SITE(76150), t117718, uint32_t(4)); }); });
(void)({ const Value t117720 = P15_57349; ({ const Value t117721[] = {({ const Value t117722[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring_579, undefined, t117722, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t117720, NM(129), SITE(76151), t117721, uint32_t(3)); }); });
(void)({ const Value t117723 = P15_57349; ({ const Value t117724[] = {({ const Value t117725[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring_579, undefined, t117725, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t117723, NM(128), SITE(76152), t117724, uint32_t(4)); }); });
(void)({ const Value t117726 = P15_57349; ({ const Value t117727[] = {({ const Value t117728[] = {TX(7483)}; call(G.s_576, undefined, t117728, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117726, NM(128), SITE(76153), t117727, uint32_t(4)); }); });
(void)({ const Value t117729[] = {P15_57349, B14_57350, Value(41.0), Value(56.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t117729, uint32_t(6)); });
(void)({ const Value t117730 = P15_57349; ({ const Value t117731[] = {({ const Value t117732[] = {TX(7484)}; call(G.s_576, undefined, t117732, uint32_t(1)); }), TX(70)}; invoke(t117730, NM(129), SITE(76154), t117731, uint32_t(2)); }); });
(void)({ const Value t117733 = P15_57349; ({ const Value t117734[] = {TX(143), ({ const Value t117735[] = {TX(7485)}; call(G.s_576, undefined, t117735, uint32_t(1)); })}; invoke(t117733, NM(133), SITE(76155), t117734, uint32_t(2)); }); });
(void)({ const Value t117736 = P15_57349; ({ const Value t117737[] = {TX(117), ({ const Value t117738[] = {TX(7486)}; call(G.s_576, undefined, t117738, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t117736, NM(133), SITE(76156), t117737, uint32_t(3)); }); });
(void)({ const Value t117739 = P15_57349; ({ const Value t117740[] = {TX(7487), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t117739, NM(128), SITE(76157), t117740, uint32_t(4)); }); });
(void)({ const Value t117741 = P15_57349; ({ const Value t117742[] = {({ const Value t117743[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring_579, undefined, t117743, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t117741, NM(128), SITE(76158), t117742, uint32_t(4)); }); });
{ double x_57355 = 67.4;
for (; (x_57355 < 78.0); (void)(x_57355 = (x_57355 + 1.5))) {
(void)({ const Value t117745 = P15_57349; ({ const Value t117746[] = {glue({TX(89), Value(x_57355), TX(7488)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t117745, NM(128), SITE(76159), t117746, uint32_t(4)); }); });
} }
(void)({ const Value t117747 = P15_57349; ({ const Value t117748[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t117747, NM(136), SITE(76160), t117748, uint32_t(4)); }); });
Value O2_57353 = ({ const Value t117749[] = {TX(7489)}; call(G.m_577, undefined, t117749, uint32_t(1)); });
(void)({ const Value t117750 = P15_57349; ({ const Value t117751[] = {O2_57353, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.3)})})}; invoke(t117750, NM(127), SITE(76161), t117751, uint32_t(4)); }); });
(void)({ const Value t117752 = P15_57349; ({ const Value t117753[] = {O2_57353, Value(0.35), TX(123), Value(0.4)}; invoke(t117752, NM(117), SITE(76162), t117753, uint32_t(4)); }); });
Value I2_57354 = ({ const Value t117754[] = {TX(7490)}; call(G.m_577, undefined, t117754, uint32_t(1)); });
(void)({ const Value t117755 = P15_57349; ({ const Value t117756[] = {I2_57354, TX(70)}; invoke(t117755, NM(116), SITE(76163), t117756, uint32_t(2)); }); });
(void)({ const Value t117757 = P15_57349; ({ const Value t117758[] = {({ const Value t117759[] = {TX(7491)}; call(G.m_577, undefined, t117759, uint32_t(1)); }), TX(120)}; invoke(t117757, NM(116), SITE(76164), t117758, uint32_t(2)); }); });
(void)({ const Value t117760 = P15_57349; ({ const Value t117761[] = {({ const Value t117762[] = {TX(7492)}; call(G.m_577, undefined, t117762, uint32_t(1)); }), TX(113), Value(0.6)}; invoke(t117760, NM(116), SITE(76165), t117761, uint32_t(3)); }); });
(void)({ const Value t117763 = P15_57349; ({ const Value t117764[] = {I2_57354, Value(0.4), TX(123), Value(0.6)}; invoke(t117763, NM(117), SITE(76166), t117764, uint32_t(4)); }); });
(void)({ const Value t117765 = P15_57349; ({ const Value t117766[] = {({ const Value t117767[] = {TX(7493)}; call(G.s_576, undefined, t117767, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t117765, NM(128), SITE(76167), t117766, uint32_t(4)); }); });
(void)({ const Value t117768 = P15_57349; ({ const Value t117769[] = {TX(7494), Value(0.4), TX(123), Value(0.6)}; invoke(t117768, NM(128), SITE(76168), t117769, uint32_t(4)); }); });
(void)({ const Value t117770 = P15_57349; ({ const Value t117771[] = {({ const Value t117772[] = {TX(7495)}; call(G.s_576, undefined, t117772, uint32_t(1)); }), TX(70)}; invoke(t117770, NM(129), SITE(76169), t117771, uint32_t(2)); }); });
for (Walk t117773(listed({Value(66.4), Value(69.6), Value(72.8)})); t117773.next();) { Value x_57356 = t117773.now();
(void)({ const Value t117774 = P15_57349; ({ const Value t117775[] = {glue({TX(89), x_57356, TX(7496), add(x_57356, Value(1.6)), TX(7497)}), Value(0.4), TX(119), Value(1.0)}; invoke(t117774, NM(128), SITE(76170), t117775, uint32_t(4)); }); });
}
return undefined;
}
// over 19766
Value w8579(const Call& c) { (void)c;     Value l_57951 = c[0]; 
Value p_57952 = construct(global(NM(274), SITE(77513)), nullptr, uint32_t(0));
for (Walk t121471(l_57951); t121471.next();) { Value q2_57953 = t121471.now();
(void)({ const Value t121472 = p_57952; ({ const Value t121473[] = {q2_57953}; invoke(t121472, NM(379), SITE(77514), t121473, uint32_t(1)); }); });
}
return p_57952;
}
// st2 19992
Value w8595(const Call& c) { (void)c;     Value x_57989 = c[0]; Value y_57990 = c[1]; Value r4_57991 = c[2]; 
return listed({x_57989, y_57990, Value(0.0), r4_57991, r4_57991});
}
// shape3 20028
Value w8616(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58040 = c[0]; Value l_58041 = c[1]; Value t121649 = c[2]; if (t121649.undef()) t121649 = Value(0.0); Value eye5_58042 = t121649; 
Value q2_58043 = ({ const Value t121650 = G.made2_663; ({ const Value t121651[] = {key7_58040}; invoke(t121650, NM(75), SITE(77639), t121651, uint32_t(1)); }); });
if (!truthy(q2_58043)) {
{

(void)({ const Value t121652 = G.made2_663; ({ const Value t121653[] = {key7_58040, (q2_58043 = made(SHAPE(1450), {f8617(1.3, l_58041), f8617(0.0, l_58041), eye5_58042}))}; invoke(t121652, NM(76), SITE(77640), t121653, uint32_t(2)); }); });
}
}
return q2_58043;
}
// pane2 25454
Value w8723(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58365 = c[0]; Value frame5_58366 = c[1]; Value glass3_58367 = c[2]; Value y02_58368 = c[3]; Value y12_58369 = c[4]; 
(void)({ const Value t122306 = P15_58365; ({ const Value t122307[] = {frame5_58366, TX(70)}; invoke(t122306, NM(116), SITE(77959), t122307, uint32_t(2)); }); });
(void)({ const Value t122308 = P15_58365; ({ const Value t122309[] = {glass3_58367, y02_58368, y12_58369, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t122308, NM(127), SITE(77960), t122309, uint32_t(4)); }); });
return undefined;
}
// at19 27432
double f8814(double y_58800, Value r4_58793) { 
return (1.0 - (0.3 * std::fabs(((y_58800 / num(r4_58793)) - 1.0))));
}
// sym 28223
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value d_58934 = c[0]; 
Value s2_58935 = ({ const Value t126901[] = {d_58934}; call(G.cut_802, undefined, t126901, uint32_t(1)); });
Value e_58936 = d_58934;
{ double i_58937 = (num(lengthOf(s2_58935, SITE(79527))) - 1.0);
for (; (i_58937 > 0.0); (i_58937 = (i_58937 - 1.0))) {
{
Value pts3_58938 = ({ Arr* t126903 = array(2); spread(t126903, ({ const Value t126904 = element(element(s2_58935, (i_58937 - 1.0)), 1.0); ({ const Value t126905[] = {Value((-2.0))}; invoke(t126904, NM(74), SITE(79528), t126905, uint32_t(1)); }); })); spread(t126903, element(element(s2_58935, i_58937), 1.0)); Value{t126903}; }); Value r4_58939 = Value(array());
{ double k_58940 = (num(lengthOf(pts3_58938, SITE(79529))) - 4.0);
for (; (k_58940 >= 0.0); (void)(k_58940 = (k_58940 - 2.0))) {
(void)({ const Value t126907 = r4_58939; ({ const Value t126908[] = {Value((-num(element(pts3_58938, k_58940)))), element(pts3_58938, (k_58940 + 1.0))}; invoke(t126907, NM(2), SITE(79530), t126908, uint32_t(2)); }); });
} }
(void)(e_58936 = ({ Value t126911 = e_58936; add(t126911, glue({TX(67), element(element(s2_58935, i_58937), 0.0), ({ const Value t126909 = r4_58939; ({ const Value t126910[] = {TX(67)}; invoke(t126909, NM(17), SITE(79531), t126910, uint32_t(1)); }); })})); }));
}
} }
return add(e_58936, TX(91));
}
// bonnet 28737
Value w8878(const Call& c) { (void)c;     Value P15_59097 = c[0]; 
(void)({ const Value t127679 = P15_59097; ({ const Value t127680[] = {TX(9154), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127679, NM(127), SITE(79843), t127680, uint32_t(4)); }); });
(void)({ const Value t127681 = P15_59097; ({ const Value t127682[] = {TX(9155), Value(0.4), TX(123), Value(0.6)}; invoke(t127681, NM(117), SITE(79844), t127682, uint32_t(4)); }); });
return undefined;
}
// p 30440
Value f8963(double r4_59540, double o_59541, double c2_59536, double s2_59537) { 
return glue({Value(((r4_59540 * c2_59536) - (o_59541 * s2_59537))), TX(1), Value(((r4_59540 * s2_59537) + (o_59541 * c2_59536)))});
}
// draw 31117
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59688 = c[0]; 
Value d_59689 = TX(9998);
(void)({ const Value t131798 = P15_59688; ({ const Value t131799[] = {d_59689, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131798, NM(116), SITE(81457), t131799, uint32_t(2)); }); });
(void)({ const Value t131800 = P15_59688; ({ const Value t131801[] = {d_59689, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t131800, NM(127), SITE(81458), t131801, uint32_t(4)); }); });
(void)({ const Value t131802 = P15_59688; ({ const Value t131803[] = {d_59689, Value(0.45), TX(70), Value(0.85)}; invoke(t131802, NM(117), SITE(81459), t131803, uint32_t(4)); }); });
(void)({ const Value t131804 = P15_59688; ({ const Value t131805[] = {TX(9999), Value(0.35), TX(70), Value(0.7)}; invoke(t131804, NM(117), SITE(81460), t131805, uint32_t(4)); }); });
(void)({ const Value t131806[] = {P15_59688, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim2_848, undefined, t131806, uint32_t(5)); });
(void)({ const Value t131807 = P15_59688; ({ const Value t131808[] = {({ const Value t131809[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131809, uint32_t(3)); }), TX(70)}; invoke(t131807, NM(116), SITE(81461), t131808, uint32_t(2)); }); });
(void)({ const Value t131810 = P15_59688; ({ const Value t131811[] = {({ const Value t131812[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131812, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131810, NM(117), SITE(81462), t131811, uint32_t(4)); }); });
return undefined;
}
// heat 31510
Value w9002(const Call& c) { (void)c;     Value t_59786 = c[0]; 
return Value(less(({ const Value t132474 = get(t_59786, NM(2710), SITE(81724)); truthy(t132474) ? t132474 : Value(0.0); }), Value(108.0), 1));
}
// door 36058
Value w9281(const Call& c) { (void)c;     Value D11_61464 = c[0]; 
(void)({ const Value t140572 = D11_61464; ({ const Value t140573[] = {TX(11374), Value(0.5), TX(70), Value(0.7)}; invoke(t140572, NM(117), SITE(84637), t140573, uint32_t(4)); }); });
(void)({ const Value t140574 = D11_61464; ({ const Value t140575[] = {TX(11375), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t140574, NM(116), SITE(84638), t140575, uint32_t(2)); }); });
(void)({ const Value t140576 = D11_61464; ({ const Value t140577[] = {TX(11375), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t140576, NM(127), SITE(84639), t140577, uint32_t(2)); }); });
(void)({ const Value t140578 = D11_61464; ({ const Value t140579[] = {TX(11375), Value(0.4), TX(70), Value(0.7)}; invoke(t140578, NM(48), SITE(84640), t140579, uint32_t(4)); }); });
(void)({ const Value t140580 = D11_61464; ({ const Value t140581[] = {({ const Value t140582 = D11_61464; ({ const Value t140583[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t140582, NM(488), SITE(84641), t140583, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140580, NM(116), SITE(84642), t140581, uint32_t(2)); }); });
(void)({ const Value t140584 = D11_61464; ({ const Value t140585[] = {({ const Value t140586 = D11_61464; ({ const Value t140587[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t140586, NM(488), SITE(84643), t140587, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t140584, NM(116), SITE(84644), t140585, uint32_t(4)); }); });
(void)({ const Value t140588 = D11_61464; ({ const Value t140589[] = {TX(11376), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t140588, NM(116), SITE(84645), t140589, uint32_t(4)); }); });
(void)({ const Value t140590 = D11_61464; ({ const Value t140591[] = {TX(11377), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t140590, NM(117), SITE(84646), t140591, uint32_t(5)); }); });
(void)({ const Value t140592 = D11_61464; ({ const Value t140593[] = {({ const Value t140594 = D11_61464; ({ const Value t140595[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140594, NM(15), SITE(84647), t140595, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140592, NM(116), SITE(84648), t140593, uint32_t(2)); }); });
(void)({ const Value t140596 = D11_61464; ({ const Value t140597[] = {({ const Value t140598 = D11_61464; ({ const Value t140599[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140598, NM(15), SITE(84649), t140599, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140596, NM(48), SITE(84650), t140597, uint32_t(4)); }); });
(void)({ const Value t140600 = D11_61464; ({ const Value t140601[] = {TX(11378), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140600, NM(116), SITE(84651), t140601, uint32_t(2)); }); });
(void)({ const Value t140602 = D11_61464; ({ const Value t140603[] = {TX(11378), Value(0.35), TX(70), Value(0.7)}; invoke(t140602, NM(48), SITE(84652), t140603, uint32_t(4)); }); });
return undefined;
}
// h4 39660
Value f9513(double q3_62508, Value world_62446, Box* i_62489, Value n3_62435) { Globals& G = *now_; 
return ({ const Value t143817[] = {get(world_62446, NM(516), SITE(86630)), Value((1400.0 + q3_62508)), i_62489->v, n3_62435}; call(G.hash_268, undefined, t143817, uint32_t(4)); });
}
// wet 40487
Value w9582(const Call& c) { (void)c;     Value K2_62832 = c[0]; 
return ({ const Value t144577 = get(({ Value t144575 = get(K2_62832, NM(619), SITE(87072)); element(t144575, get(K2_62832, NM(620), SITE(87073))); }), NM(676), SITE(87074)); truthy(t144577) ? t144577 : get(({ Value t144576 = get(K2_62832, NM(619), SITE(87075)); element(t144576, get(K2_62832, NM(622), SITE(87076))); }), NM(676), SITE(87077)); });
}
// before 40492
Value w9584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62840 = c[0]; Value i_62841 = c[1]; Value z_62842 = c[2]; Value wide4_62843 = c[3]; Value more8_62844 = c[4]; 
double m3_62845 = ({ Value t144587 = get(K2_62840, NM(116), SITE(87084)); (num(t144587) / num(add(z_62842, get(K2_62840, NM(517), SITE(87085))))); }); Value mat5_62846 = ({ const Value t144588[] = {K2_62840, z_62842}; call(G.matAt_1150, undefined, t144588, uint32_t(2)); }); Value sd_62847 = get(i_62841, NM(516), SITE(87086));
{ Box* e_62848 = box(Value(0.0));
for (bool t144589 = false;; t144589 = true) { if (t144589) { e_62848 = box(e_62848->v); (e_62848->v = Value((num(e_62848->v) + 1.0)));
 } if (!({ Value t144590 = e_62848->v; less(t144590, Value((num(wide4_62843) / 13.0)), 0); })) break;
{
double X_62849 = ({ double t144594 = ({ double t144592 = ({ Value t144591 = get(i_62841, NM(103), SITE(87087)); (num(t144591) - (num(wide4_62843) / 2.0)); }); (t144592 + (num(add(e_62848->v, Value(0.5))) * 13.0)); }); (t144594 + (3.0 * num(({ const Value t144593[] = {sd_62847, e_62848->v, Value(41.0)}; call(G.hash_268, undefined, t144593, uint32_t(3)); })))); });
if (less(({ const Value t144595[] = {sd_62847, e_62848->v, Value(42.0)}; call(G.hash_268, undefined, t144595, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_62850 = f419(K2_62840, made(SHAPE(76), {({ const Value t144596 = K2_62840; ({ const Value t144597[] = {Value(X_62849), z_62842}; invoke(t144596, NM(523), SITE(87088), t144597, uint32_t(2)); }); }), add(({ const Value t144598 = K2_62840; ({ const Value t144599[] = {({ const Value t144600 = get(K2_62840, NM(104), SITE(87089)); ({ const Value t144601[] = {Value(X_62849), z_62842}; invoke(t144600, NM(81), SITE(87090), t144601, uint32_t(2)); }); }), z_62842}; invoke(t144598, NM(524), SITE(87091), t144599, uint32_t(2)); }); }), Value(1.0)), Value(m3_62845), mat5_62846, ({ const Value t144602 = K2_62840; ({ const Value t144603[] = {get(K2_62840, NM(49), SITE(87092)), Value(0.5)}; invoke(t144602, NM(479), SITE(87093), t144603, uint32_t(2)); }); }), Value(function(w9585, "r", 1, {sd_62847, Value(reinterpret_cast<uint64_t>(e_62848), 0)}, 2))}), undefined);
if ((({ Value t144606 = ({ const Value t144604 = P15_62850; ({ const Value t144605[] = {Value(0.0)}; invoke(t144604, NM(481), SITE(87094), t144605, uint32_t(1)); }); }); less(t144606, Value((num(get(get(K2_62840, NM(488), SITE(87095)), NM(7), SITE(87096))) - 50.0)), 0); }) || ({ Value t144609 = ({ const Value t144607 = P15_62850; ({ const Value t144608[] = {Value(0.0)}; invoke(t144607, NM(481), SITE(87097), t144608, uint32_t(1)); }); }); less(t144609, add(get(K2_62840, NM(526), SITE(87098)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t144610[] = {sd_62847, e_62848->v, Value(43.0)}; call(G.hash_268, undefined, t144610, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t144611 = P15_62850; ({ const Value t144612[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t144613[] = {sd_62847, e_62848->v, Value(44.0)}; call(G.hash_268, undefined, t144613, uint32_t(3)); }))))), TX(225), Value(double(i32(num(e_62848->v)) & i32(7.0)))}; invoke(t144611, NM(500), SITE(87099), t144612, uint32_t(5)); }); });
} else {
{
(void)({ const Value t144614 = P15_62850; ({ const Value t144615[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t144614, NM(210), SITE(87100), t144615, uint32_t(3)); }); });
(void)({ const Value t144616 = P15_62850; ({ const Value t144617[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t144616, NM(488), SITE(87101), t144617, uint32_t(5)); }); });
(void)({ const Value t144618 = P15_62850; ({ const Value t144619[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM3_1031, Value(1.0), Value(0.4)}; invoke(t144618, NM(133), SITE(87102), t144619, uint32_t(6)); }); });
(void)({ const Value t144620 = P15_62850; ({ const Value t144621[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM3_1031, Value(0.3), Value(0.4)}; invoke(t144620, NM(498), SITE(87103), t144621, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K2_62840, NM(207), SITE(87104)), NM(577), SITE(87105)), Value((-16.0)), 1) || less(get(K2_62840, NM(633), SITE(87106)), Value(17.0), 1))) {
{ double e_62852 = 0.0;
for (; ({ double t144623 = e_62852; (t144623 < (num(wide4_62843) / 9.0)); }); (e_62852 = (e_62852 + 1.0))) {
{
Value v_62853 = ({ const Value t144624[] = {K2_62840, Value((14.0 + (8.0 * num(({ const Value t144625[] = {sd_62847, Value(e_62852), Value(45.0)}; call(G.hash_268, undefined, t144625, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t144626[] = {sd_62847, Value(e_62852), Value(46.0)}; call(G.hash_268, undefined, t144626, uint32_t(3)); })) * 2.0))}; call(G.toFro_1038, undefined, t144624, uint32_t(4)); }); double go4_62854 = Jmod(e_62852, 3.0); Value X_62855 = ({ double t144629 = ({ double t144628 = ({ Value t144627 = get(i_62841, NM(103), SITE(87107)); (num(t144627) - (num(wide4_62843) / 2.0)); }); (t144628 + ((e_62852 + 0.5) * 9.0)); }); add(Value(t144629), (truthy(go4_62854) ? get(v_62853, NM(7), SITE(87108)) : Value(0.0))); });
(void)({ const Value t144630 = K2_62840; ({ const Value t144631[] = {X_62855, Value(({ double t144633 = (num(z_62842) - 2.0); (t144633 - (2.0 * num(({ const Value t144632[] = {sd_62847, Value(e_62852), Value(47.0)}; call(G.hash_268, undefined, t144632, uint32_t(3)); })))); })), ({ Obj* t144634 = object(4); copyInto(t144634, ({ const Value t144635 = K2_62840; ({ const Value t144636[] = {Value(double(i32(num(add(sd_62847, Value((e_62852 * 7.0))))) & i32(4095.0)))}; invoke(t144635, NM(578), SITE(87109), t144636, uint32_t(1)); }); })); t144634->put(NM(370), get(v_62853, NM(370), SITE(87110))); t144634->put(NM(784), (truthy(go4_62854) ? get(v_62853, NM(762), SITE(87111)) : ({ 0.0; undefined; }))); t144634->put(NM(84), ({ const Value t144638 = ({ Value t144637 = listed({Value(0.0), TX(783), TX(2287), Value(0.0), TX(1077)}); element(t144637, Jmod(e_62852, 5.0)); }); truthy(t144638) ? t144638 : ({ 0.0; undefined; }); })); Value{t144634}; })}; invoke(t144630, NM(579), SITE(87112), t144631, uint32_t(3)); }); });
}
} }
}
(void)({ Value t144640; t144640 = ({ const Value t144641 = more8_62844; if (t144641.none()) goto L144639; ({ const Value t144642[] = {Value((num(z_62842) - 5.0))}; call(t144641, undefined, t144642, uint32_t(1)); }); }); L144639: t144640; });
return undefined;
}
// rib 40566
Value f9599(Value X_62916, Value col_62917, double w_62918, Value cut3_62900, double N8_62902, Value H7_62890, Value c2_62885, double z0_62888, Value B14_62887, Value K2_62881) { Globals& G = *now_; 
{ double a2_62919 = 0.0;
for (; (a2_62919 < 3.0); (a2_62919 = (a2_62919 + 1.0))) {
{
Value u0_62920 = element(cut3_62900, a2_62919); Value u1_62921 = element(cut3_62900, (a2_62919 + 1.0)); double rise_62922 = ((a2_62919 == 1.0) ? 15.0 : 11.0); Value up6_62923 = Value(array()); Value lo_62924 = Value(array()); Value bars7_62925 = Value(array());
{ double e_62926 = 0.0;
for (; (e_62926 <= N8_62902); (e_62926 = (e_62926 + 1.0))) {
{
double v_62927 = (e_62926 / N8_62902); Value z_62928 = f9598(({ const Value t144847[] = {u0_62920, u1_62921, Value(v_62927)}; call(G.mix3_265, undefined, t144847, uint32_t(3)); }), z0_62888, B14_62887); double h4_62929 = (((4.0 * v_62927) * (1.0 - v_62927)) * rise_62922);
(void)({ const Value t144848 = up6_62923; ({ const Value t144849[] = {f9595(X_62916, add(add(H7_62890, Value(h4_62929)), Value(1.6)), z_62928, K2_62881)}; invoke(t144848, NM(2), SITE(87239), t144849, uint32_t(1)); }); });
(void)({ const Value t144850 = lo_62924; ({ const Value t144851[] = {f9595(X_62916, Value((num(add(H7_62890, Value((h4_62929 * 0.9)))) - 0.2)), z_62928, K2_62881)}; invoke(t144850, NM(2), SITE(87240), t144851, uint32_t(1)); }); });
if (truthy(({ const double t144852 = e_62926; !truthy(t144852) ? Value(t144852) : Value((e_62926 < N8_62902)); }))) {
(void)({ const Value t144853 = bars7_62925; ({ const Value t144854[] = {listed({f9595(X_62916, H7_62890, z_62928, K2_62881), f9595(X_62916, add(H7_62890, Value(h4_62929)), z_62928, K2_62881)})}; invoke(t144853, NM(2), SITE(87241), t144854, uint32_t(1)); }); });
}
}
} }
(void)f9596(({ Arr* t144855 = array(2); spread(t144855, up6_62923); spread(t144855, ({ const Value t144856 = lo_62924; invoke(t144856, NM(59), SITE(87242), nullptr, uint32_t(0)); })); Value{t144855}; }), col_62917, undefined, c2_62885, K2_62881);
(void)({ const Value t144857 = c2_62885; invoke(t144857, NM(119), SITE(87243), nullptr, uint32_t(0)); });
for (Walk t144858(bars7_62925); t144858.next();) { const Value t144859 = listOf(t144858.now()); Value s2_62930 = element(t144859, 0.0); Value t_62931 = element(t144859, 1.0);
{
(void)({ const Value t144860 = c2_62885; ({ Arr* t144861 = array(1); spread(t144861, s2_62930); const Value t144861r = invoke(t144860, NM(326), SITE(87244), t144861->a, uint32_t(t144861->n)); keep(t144861); t144861r; }); });
(void)({ const Value t144862 = c2_62885; ({ Arr* t144863 = array(1); spread(t144863, t_62931); const Value t144863r = invoke(t144862, NM(276), SITE(87245), t144863->a, uint32_t(t144863->n)); keep(t144863); t144863r; }); });
}
}
(void)({ const Value t144864 = col_62917; set(c2_62885, NM(289), t144864, SITE(87246)); t144864; });
(void)({ const double t144865 = w_62918; set(c2_62885, NM(290), Value(t144865), SITE(87247)); t144865; });
(void)({ const Value t144866 = c2_62885; invoke(t144866, NM(291), SITE(87248), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// za 40953
Value w9630(const Call& c) { (void)c;     Value p_63100 = c[0]; 
return ({ const Value t145278 = Value((num(p_63100) * 15.7)); ({ const Value t145279[] = {Value(2.0)}; invoke(t145278, NM(437), SITE(87527), t145279, uint32_t(1)); }); });
}
// japan 41143
Value w9658(const Call& c) { Globals& G = *now_; (void)c;     Value i_63160 = c[0]; 
return (equal(get(i_63160, NM(256), SITE(87585)), TX(525)) ? TX(2) : (equal(get(i_63160, NM(623), SITE(87584)), TX(1292)) ? (truthy(Jmod(num(({ const Value t145371 = get(i_63160, NM(716), SITE(87583)); !t145371.none() ? t145371 : Value(0.0); })), 2.0)) ? TX(53) : TX(2183)) : ({ const Value t145373 = ({ const Value t145372[] = {i_63160, listed({listed({TX(2183), G.RICE_1238}), listed({TX(53), G.TILES_1239})})}; call(G.second3_1240, undefined, t145372, uint32_t(2)); }); truthy(t145373) ? t145373 : TX(2); })));
}
// function 41217
Value w9690(const Call& c) { (void)c;   const Value S44_63211 = c.fn->held_()[0];  Value x_63226 = c[0]; 
return listed({x_63226, ({ const Value t145526 = S44_63211; ({ const Value t145527[] = {x_63226, ({ const Value t145528 = S44_63211; ({ const Value t145529[] = {x_63226}; invoke(t145528, NM(57), SITE(87679), t145529, uint32_t(1)); }); })}; invoke(t145526, NM(140), SITE(87680), t145527, uint32_t(2)); }); })});
}
// farm 41976
Value w9773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63606 = c[0]; Value i_63607 = c[1]; Value T6_63608 = c[2]; 
const Value t146519 = T6_63608; needObject(t146519); Value m3_63609 = get(t146519, NM(302), SITE(88272)); Value r4_63610 = get(t146519, NM(61), SITE(88273));
(void)({ Value t146521 = get(T6_63608, NM(481), SITE(88274)); Value t146522 = add(get(T6_63608, NM(8), SITE(88275)), Value(1.0)); f536(K2_63606, t146521, t146522, m3_63609, made(SHAPE(1536), {Value((14.0 + (4.0 * num(({ const Value t146520[] = {Value(1.0)}; call(r4_63610, undefined, t146520, uint32_t(1)); }))))), Value(2.0), get(i_63607, NM(516), SITE(88276)), Value(true), get(T6_63608, NM(484), SITE(88277)), get(T6_63608, NM(49), SITE(88278))})); });
(void)({ const Value t146523[] = {K2_63606, ({ Value t146524 = get(T6_63608, NM(481), SITE(88279)); add(t146524, Value((24.0 * num(m3_63609)))); }), add(get(T6_63608, NM(8), SITE(88280)), Value(1.0)), Value((num(m3_63609) * 1.5)), add(get(i_63607, NM(516), SITE(88281)), Value(1.0)), get(T6_63608, NM(484), SITE(88282))}; call(G.hut_1293, undefined, t146523, uint32_t(6)); });
if (less(({ const Value t146525[] = {Value(2.0)}; call(r4_63610, undefined, t146525, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t146526 = K2_63606; needObject(t146526); Value c2_63611 = get(t146526, NM(186), SITE(88283));
(void)({ const Value t146529 = ({ const Value t146527 = T6_63608; ({ const Value t146528[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t146527, NM(484), SITE(88284), t146528, uint32_t(1)); }); }); set(c2_63611, NM(27), t146529, SITE(88285)); t146529; });
(void)({ const Value t146530 = get(T6_63608, NM(49), SITE(88286)); set(c2_63611, NM(289), t146530, SITE(88287)); t146530; });
(void)({ const Value t146531 = c2_63611; invoke(t146531, NM(119), SITE(88288), nullptr, uint32_t(0)); });
(void)({ const Value t146532 = c2_63611; ({ const Value t146533[] = {Value(({ Value t146534 = get(T6_63608, NM(481), SITE(88289)); (num(t146534) - (6.0 * num(m3_63609))); })), Value(({ Value t146535 = get(T6_63608, NM(8), SITE(88290)); (num(t146535) - (9.0 * num(m3_63609))); })), Value((3.6 * num(m3_63609))), Value((9.4 * num(m3_63609)))}; invoke(t146532, NM(120), SITE(88291), t146533, uint32_t(4)); }); });
(void)({ const Value t146536 = c2_63611; ({ const Value t146537[] = {Value(({ Value t146538 = get(T6_63608, NM(481), SITE(88292)); (num(t146538) - (4.2 * num(m3_63609))); })), Value(({ Value t146539 = get(T6_63608, NM(8), SITE(88293)); (num(t146539) - (9.0 * num(m3_63609))); })), Value((1.8 * num(m3_63609))), Value(M_PI), Value(0.0)}; invoke(t146536, NM(275), SITE(88294), t146537, uint32_t(5)); }); });
(void)({ const Value t146540 = c2_63611; invoke(t146540, NM(204), SITE(88295), nullptr, uint32_t(0)); });
(void)({ const Value t146541 = c2_63611; invoke(t146541, NM(291), SITE(88296), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 42285
Value w9818(const Call& c) { (void)c;   const Value K2_63832 = c.fn->held_()[0]; const Value i_63833 = c.fn->held_()[1]; const double w_63843 = num(c.fn->held_()[2]);  Value a2_63865 = c[0]; 
return Value((f9814(a2_63865, K2_63832, i_63833, w_63843) - 1.5));
}
// spa 44586
Value w9939(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64906 = c[0]; Value i_64907 = c[1]; Value T6_64908 = c[2]; 
double n3_64909 = 4.0;
{
Value G23_64910 = f419(K2_64906, T6_64908, undefined);
(void)({ const Value t150539 = G23_64910; ({ const Value t150540[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t150541 = K2_64906; ({ const Value t150542[] = {get(K2_64906, NM(611), SITE(91026))}; invoke(t150541, NM(479), SITE(91027), t150542, uint32_t(1)); }); })}; invoke(t150539, NM(487), SITE(91028), t150540, uint32_t(2)); }); });
(void)({ const Value t150543 = G23_64910; ({ const Value t150544[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t150543, NM(210), SITE(91029), t150544, uint32_t(3)); }); });
}
{ double e_64911 = 0.0;
for (; (e_64911 < n3_64909); (e_64911 = (e_64911 + 1.0))) {
{
Value P15_64912 = f419(K2_64906, T6_64908, made(SHAPE(1554), {Value(((e_64911 - (n3_64909 / 2.0)) * 19.0)), Value(1.0)})); Value s2_64913 = ({ Value t150546 = get(i_64907, NM(516), SITE(91030)); add(t150546, Value((e_64911 * 11.0))); }); double h4_64914 = (truthy(Jmod(e_64911, 2.0)) ? 9.6 : 12.6); double w_64915 = 15.4; double f3_64916 = (truthy(Jmod(e_64911, 2.0)) ? 3.0 : 4.0); Value wall6_64917 = ({ Value t150548 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t150548, double(i32((num(({ const Value t150547[] = {s2_64913, Value(1.0)}; call(G.hash_268, undefined, t150547, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_64918 = ({ Value t150550 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t150550, double(i32((num(({ const Value t150549[] = {s2_64913, Value(2.0)}; call(G.hash_268, undefined, t150549, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t150551 = P15_64912; ({ const Value t150552[] = {Value(0.0), Value((-0.3)), Value(w_64915), Value(h4_64914), Value(4.0), wall6_64917, ro_64918, Value(3.0)}; invoke(t150551, NM(282), SITE(91031), t150552, uint32_t(8)); }); });
(void)({ const Value t150553 = P15_64912; ({ const Value t150554[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_64916), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_64913}; invoke(t150553, NM(495), SITE(91032), t150554, uint32_t(9)); }); });
double a2_64919 = 4.2; Value l_64920 = Value(array());
(void)({ const Value t150555 = P15_64912; ({ const Value t150556[] = {Value(a2_64919), Value(0.0), Value(7.0), Value(h4_64914), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t150555, NM(488), SITE(91033), t150556, uint32_t(5)); }); });
{ double q2_64921 = 0.0;
for (; (q2_64921 < f3_64916); (q2_64921 = (q2_64921 + 1.0))) {
{
(void)({ const Value t150558 = P15_64912; ({ const Value t150559[] = {Value((a2_64919 + 0.6)), Value((0.9 + (q2_64921 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_64913, Value(q2_64921))}; invoke(t150558, NM(495), SITE(91034), t150559, uint32_t(9)); }); });
(void)({ const Value t150560 = l_64920; ({ const Value t150561[] = {listed({listed({Value(a2_64919), Value((0.6 + (q2_64921 * 3.0)))}), listed({Value((a2_64919 + 7.0)), Value((0.6 + (q2_64921 * 3.0)))})}), listed({listed({Value(a2_64919), Value((2.9 + (q2_64921 * 3.0)))}), listed({Value((a2_64919 + 1.1)), Value((2.4 + (q2_64921 * 3.0)))}), listed({Value((a2_64919 + 2.2)), Value((2.9 + (q2_64921 * 3.0)))}), listed({Value((a2_64919 + 3.4)), Value((2.4 + (q2_64921 * 3.0)))}), listed({Value((a2_64919 + 4.6)), Value((2.9 + (q2_64921 * 3.0)))}), listed({Value((a2_64919 + 5.8)), Value((2.4 + (q2_64921 * 3.0)))}), listed({Value((a2_64919 + 7.0)), Value((2.9 + (q2_64921 * 3.0)))})})}; invoke(t150560, NM(2), SITE(91035), t150561, uint32_t(2)); }); });
}
} }
if (less(get(T6_64908, NM(302), SITE(91036)), Value(1.4), 1)) {
(void)({ const Value t150562 = P15_64912; ({ const Value t150563[] = {l_64920, ({ const Value t150564 = K2_64906; ({ const Value t150565[] = {({ const Value t150566 = K2_64906; ({ const Value t150567[] = {({ const Value t150568 = get(K2_64906, NM(207), SITE(91037)); ({ const Value t150569[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t150568, NM(193), SITE(91038), t150569, uint32_t(1)); }); }), get(get(K2_64906, NM(207), SITE(91039)), NM(104), SITE(91040)), Value(0.3)}; invoke(t150566, NM(480), SITE(91041), t150567, uint32_t(3)); }); })}; invoke(t150564, NM(479), SITE(91042), t150565, uint32_t(1)); }); }), Value(0.8)}; invoke(t150562, NM(210), SITE(91043), t150563, uint32_t(3)); }); });
}
if (less(({ const Value t150570[] = {s2_64913, Value(3.0)}; call(G.hash_268, undefined, t150570, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t150571 = P15_64912; ({ const Value t150572[] = {Value((w_64915 - 3.8)), Value(0.0), Value(4.0), Value((h4_64914 + 2.0)), wall6_64917}; invoke(t150571, NM(496), SITE(91044), t150572, uint32_t(5)); }); });
(void)({ const Value t150573 = P15_64912; ({ const Value t150574[] = {listed({listed({Value((w_64915 - 4.4)), Value((h4_64914 + 2.0))}), listed({Value((w_64915 - 1.8)), Value((h4_64914 + 8.0))}), listed({Value((w_64915 + 0.8)), Value((h4_64914 + 2.0))})}), ({ const Value t150575 = P15_64912; ({ const Value t150576[] = {ro_64918}; invoke(t150575, NM(491), SITE(91045), t150576, uint32_t(1)); }); })}; invoke(t150573, NM(487), SITE(91046), t150574, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150577 = P15_64912; ({ const Value t150578[] = {Value((a2_64919 - 0.4)), Value((h4_64914 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_64918, Value(0.4)}; invoke(t150577, NM(494), SITE(91047), t150578, uint32_t(8)); }); });
}
if (less(get(T6_64908, NM(302), SITE(91048)), Value(1.8), 1)) {
(void)({ const Value t150579 = P15_64912; ({ const Value t150580[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t150579, NM(487), SITE(91049), t150580, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 45002
Value w9980(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65181 = c.fn->held_()[0];  Value _2_65182 = c[0]; Value e_65183 = c[1]; 
double a2_65184 = ({ double t151338 = (num(e_65183) / 30.0); (t151338 * G.TAU7_1029); }); double r4_65185 = ({ double t151343 = ({ double t151341 = (0.86 + ({ double t151340 = (0.14 * std::sin(((a2_65184 * 3.0) + (num(s2_65181) * 1.9)))); (t151340 * num(({ const Value t151339[] = {s2_65181, Value(41.0)}; call(G.hash_268, undefined, t151339, uint32_t(2)); }))); })); (t151341 + (0.1 * std::fabs(std::sin(num(add(Value((a2_65184 * 5.5)), s2_65181)))))); }); (t151343 + (0.05 * num(({ const Value t151342[] = {s2_65181, e_65183}; call(G.hash_268, undefined, t151342, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_65184) * 0.95) * r4_65185)), Value((1.85 + ((std::sin(a2_65184) * ((std::sin(a2_65184) < 0.0) ? 0.95 : 1.2)) * r4_65185)))});
}
// function 45336
Value w10023(const Call& c) { (void)c;   const Value barns_65446 = c.fn->held_()[0]; const Value gate3_65448 = c.fn->held_()[1]; const Value pane10_65447 = c.fn->held_()[2];  const Value t151929 = listOf(c[0]); Value a2_65449 = element(t151929, 0.0); Value w_65450 = element(t151929, 1.0); Value H7_65451 = element(t151929, 2.0); Value R6_65452 = element(t151929, 3.0); Value e_65453 = c[1]; 
if (truthy(({ const Value t151930 = e_65453; !truthy(t151930) ? t151930 : barns_65446; }))) {
{
(void)({ const Value t151931 = gate3_65448; ({ const Value t151932[] = {listed({add(a2_65449, Value((num(w_65450) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_65450) * 0.4))), Value(Jmin(3.6, (num(H7_65451) - 0.8)))})}; invoke(t151931, NM(2), SITE(91854), t151932, uint32_t(1)); }); });
if (less(w_65450, Value(10.0), 1)) {
(void)({ const Value t151933 = pane10_65447; ({ const Value t151934[] = {listed({add(a2_65449, Value((num(w_65450) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_65449, Value((num(w_65450) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t151933, NM(2), SITE(91855), t151934, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_65454 = Jmax(2.0, Jround((num(w_65450) / 2.9))); double d_65455 = (num(w_65450) / n3_65454); double q2_65456 = double(i32((n3_65454 / 2.0)) | i32(0.0));
{ double g_65457 = 0.0;
for (; (g_65457 < n3_65454); (g_65457 = (g_65457 + 1.0))) {
{
Value u_65458 = add(a2_65449, Value((d_65455 * (g_65457 + 0.5))));
if ((g_65457 == q2_65456)) {
(void)({ const Value t151936 = gate3_65448; ({ const Value t151937[] = {listed({Value((num(u_65458) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t151936, NM(2), SITE(91856), t151937, uint32_t(1)); }); });
} else {
(void)({ const Value t151938 = pane10_65447; ({ const Value t151939[] = {listed({Value((num(u_65458) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t151938, NM(2), SITE(91857), t151939, uint32_t(1)); }); });
}
{ double b_65459 = 3.5;
for (; less(Value((b_65459 + 1.6)), H7_65451, 0); (void)(b_65459 = (b_65459 + 2.8))) {
(void)({ const Value t151941 = pane10_65447; ({ const Value t151942[] = {listed({Value((num(u_65458) - 0.5)), Value(b_65459), Value(1.0), Value(1.2)})}; invoke(t151941, NM(2), SITE(91858), t151942, uint32_t(1)); }); });
} }
}
} }
if (less(R6_65452, Value(3.6), 1)) {
(void)({ const Value t151943 = pane10_65447; ({ const Value t151944[] = {listed({Value((num(add(a2_65449, Value((num(w_65450) / 2.0)))) - 0.5)), add(H7_65451, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t151943, NM(2), SITE(91859), t151944, uint32_t(1)); }); });
}
return undefined;
}
// function 45614
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value __65484 = c[0]; Value e_65485 = c[1]; 
return ({ Value t151957 = G.TRADES_1360; element(t151957, Jmod((num(e_65485) * 7.0), 15.0)); });
}
// pt 46826
Value f10126(double a2_65931, Value o_65932, Value T6_65919, Value X_65921, Value d_65922, Value K2_65917, Value P15_65925) { 
const Value t153043 = listOf(({ const Value t153040 = T6_65919; ({ const Value t153041[] = {Value(({ double t153042 = (num(X_65921) - (num(d_65922) * 3.8)); (t153042 + (a2_65931 * num(d_65922))); }))}; invoke(t153040, NM(81), SITE(92588), t153041, uint32_t(1)); }); })); Value x12_65933 = element(t153043, 0.0); Value y12_65934 = element(t153043, 1.0);
(void)({ const Value t153044 = K2_65917; ({ const Value t153045[] = {get(P15_65925, NM(186), SITE(92589)), x12_65933, Value((num(y12_65934) - (0.62 * num(get(T6_65919, NM(302), SITE(92590)))))), get(T6_65919, NM(302), SITE(92591)), ({ Obj* t153046 = object(9); copyInto(t153046, o_65932); t153046->put(NM(588), ({ const Value t153047 = T6_65919; ({ const Value t153048[] = {get(o_65932, NM(186), SITE(92592))}; invoke(t153047, NM(204), SITE(92593), t153048, uint32_t(1)); }); })); t153046->put(NM(258), ({ const Value t153049 = T6_65919; ({ const Value t153050[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t153049, NM(204), SITE(92594), t153050, uint32_t(1)); }); })); t153046->put(NM(284), ({ const Value t153051 = T6_65919; ({ const Value t153052[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153051, NM(204), SITE(92595), t153052, uint32_t(1)); }); })); t153046->put(NM(597), ({ const Value t153053 = T6_65919; ({ const Value t153054[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153053, NM(204), SITE(92596), t153054, uint32_t(1)); }); })); t153046->put(NM(361), TX(1323)); t153046->put(NM(370), d_65922); t153046->put(NM(49), get(T6_65919, NM(190), SITE(92597))); t153046->put(NM(507), get(K2_65917, NM(507), SITE(92598))); Value{t153046}; })}; invoke(t153044, NM(1614), SITE(92599), t153045, uint32_t(5)); }); });
return undefined;
}
// postKind 48332
Value w10187(const Call& c) { Globals& G = *now_; (void)c;     Value w_66170 = c[0]; Value X_66171 = c[1]; 
Value id_66172 = element(({ const Value t153634 = w_66170; ({ const Value t153635[] = {X_66171}; invoke(t153634, NM(658), SITE(92937), t153635, uint32_t(1)); }); }), 0.0); Value R6_66173 = element(get(get(w_66170, NM(104), SITE(92938)), NM(649), SITE(92939)), id_66172); Value k_66174 = ({ const Value t153637 = ({ const Value t153636 = get(R6_66173, NM(1098), SITE(92940)); !t153636.none() ? t153636 : get(get(w_66170, NM(104), SITE(92941)), NM(1098), SITE(92942)); }); !t153637.none() ? t153637 : TX(121); });
return (truthy(get(R6_66173, NM(462), SITE(92944))) ? TX(305) : (equal(k_66174, TX(121)) ? ({ const Value t153640 = ({ Value t153639 = G.NEAR2_1442; element(t153639, ({ const Value t153638[] = {get(w_66170, NM(104), SITE(92943)), id_66172}; call(G.kitOf3_1433, undefined, t153638, uint32_t(2)); })); }); truthy(t153640) ? t153640 : TX(1117); }) : k_66174));
}
// cap5 48876
Value w10234(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side8_66351 = c.fn->held_()[0];  Value X_66355 = c[0]; Value d_66356 = c[1]; 
return Value((!truthy(({ const Value t153948 = self; ({ const Value t153949[] = {Value(std::floor(({ Value t153950 = add(X_66355, d_66356); (num(t153950) / G.STEP_1503); }))), side8_66351}; invoke(t153948, NM(220), SITE(93164), t153949, uint32_t(2)); }); })) && !equal(({ const Value t153951 = self; ({ const Value t153952[] = {add(X_66355, d_66356), side8_66351}; invoke(t153951, NM(629), SITE(93165), t153952, uint32_t(2)); }); }), TX(592))));
}
// hexOf 51217
Value w10442(const Call& c) { (void)c;     Value h4_67275 = c[0]; 
return ({ const Value t155595 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t155596[] = {Value(function(w10443, "", 1, {h4_67275}, 2))}; invoke(t155595, NM(16), SITE(94217), t155596, uint32_t(1)); }); });
}
// rnd 51465
Value w10452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t155625 = get(self, NM(807), SITE(94241)); invoke(t155625, NM(1391), SITE(94242), nullptr, uint32_t(0)); });
}
// function 52202
Value w10519(const Call& c) { (void)c;   const Value T6_67571 = c.fn->held_()[0];  Value a2_67583 = c[0]; Value b_67584 = c[1]; 
return Value(({ double t156527 = ({ double t156525 = ({ double t156524 = (truthy(get(a2_67583, NM(838), SITE(95192))) ? 0.0 : 10000.0); (t156524 + std::fabs(({ Value t156523 = get(a2_67583, NM(103), SITE(95193)); (num(t156523) - num(get(T6_67571, NM(103), SITE(95194)))); }))); }); (t156525 - (truthy(get(b_67584, NM(838), SITE(95195))) ? 0.0 : 10000.0)); }); (t156527 - std::fabs(({ Value t156526 = get(b_67584, NM(103), SITE(95196)); (num(t156526) - num(get(T6_67571, NM(103), SITE(95197)))); }))); }));
}
// lean 52934
Value w10587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_67916 = c[0]; 
Value T6_67917 = get(self, NM(807), SITE(96119)); Value me_67918 = ({ const Value t157351[] = {T6_67917}; call(G.mine2_1746, undefined, t157351, uint32_t(1)); }); Value v_67919 = get(T6_67917, NM(296), SITE(96120));
Box* need3_67920 = box(Value(0.0)); Box* when2_67921 = box(Value(9.0)); Box* who3_67922 = box(null);
if (less(v_67919, Value(3.0), 1)) {
for (Walk t157352(get(T6_67917, NM(117), SITE(96121))); t157352.next();) { Value o_67927 = t157352.now();
{
if (truthy(get(o_67927, NM(757), SITE(96122)))) {
continue;
}
double u_67928 = (num(v_67919) - ({ Value t157353 = get(o_67927, NM(296), SITE(96123)); (num(t157353) * num(get(o_67927, NM(370), SITE(96124)))); })); double d_67929 = ({ Value t157354 = get(o_67927, NM(103), SITE(96125)); (num(t157354) - num(get(T6_67917, NM(103), SITE(96126)))); }); double far8_67930 = (less(get(o_67927, NM(370), SITE(96127)), Value(0.0), 1) ? G.SOON2_1751 : 1.7);
if ((((u_67928 < 0.5) || (d_67929 < ({ double t157355 = ((-num(get(o_67927, NM(85), SITE(96128)))) / 2.0); (t157355 - num(get(me_67918, NM(140), SITE(96129)))); }))) || (({ double t157356 = (d_67929 - (num(get(o_67927, NM(85), SITE(96130))) / 2.0)); (t157356 - num(get(me_67918, NM(140), SITE(96131)))); }) > (u_67928 * far8_67930)))) {
continue;
}
(void)({ const Value t157357 = f917(T6_67917, o_67927, G.B_1752); ({ const Value t157358[] = {Value(function(w10588, "", 2, {me_67918, Value(u_67928), Value(far8_67930), o_67927, T6_67917, want_67916, Value(reinterpret_cast<uint64_t>(when2_67921), 0), Value(reinterpret_cast<uint64_t>(need3_67920), 0), Value(reinterpret_cast<uint64_t>(who3_67922), 0), self}, 2))}; invoke(t157357, NM(21), SITE(96132), t157358, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_67922->v)) {
{
if ((({ const Value t157359 = self; const Value t157361 = get(t157359, NM(1091), SITE(96133)); const double t157362 = (num(t157361) - num(get(T6_67917, NM(3029), SITE(96134)))); set(t157359, NM(1091), Value(t157362), SITE(96135)); t157362; }) < 0.0)) {
(void)({ const double t157363 = 0.0; set(self, NM(2980), Value(t157363), SITE(96136)); t157363; });
}
}
} else {
{
(void)({ const Value t157364 = who3_67922->v; set(self, NM(425), t157364, SITE(96137)); t157364; });
if (!truthy(get(self, NM(2980), SITE(96138)))) {
({ const Value t157365 = self; const Value t157367 = get(t157365, NM(3026), SITE(96139)); const double t157368 = (num(t157367) + 1.0); set(t157365, NM(3026), Value(t157368), SITE(96140)); t157368; });
}
(void)({ const Value t157369 = need3_67920->v; set(self, NM(2980), t157369, SITE(96141)); t157369; });
(void)({ const double t157370 = 0.25; set(self, NM(1091), Value(t157370), SITE(96142)); t157370; });
(void)({ const bool t157371 = true; set(T6_67917, NM(1164), Value(t157371), SITE(96143)); t157371; });
}
}
if (!truthy(get(self, NM(2980), SITE(96144)))) {
return want_67916;
}
const Value t157374 = listOf(({ const Value t157372 = self; ({ const Value t157373[] = {(less(when2_67921->v, Value(9.0), 0) ? add(when2_67921->v, Value(0.1)) : Value(0.3))}; invoke(t157372, NM(647), SITE(96145), t157373, uint32_t(1)); }); })); Value lo_67923 = element(t157374, 0.0); Value hi_67924 = element(t157374, 1.0); Value y_67925 = ({ const Value t157375[] = {({ Value t157379 = (less(when2_67921->v, Value(9.0), 0) ? ({ const Value t157376 = self; ({ const Value t157377[] = {when2_67921->v}; invoke(t157376, NM(783), SITE(96146), t157377, uint32_t(1)); }); }) : Value((-num(({ const Value t157378[] = {get(T6_67917, NM(707), SITE(96147)), want_67916}; call(G.oursAt_297, undefined, t157378, uint32_t(2)); }))))); add(t157379, get(self, NM(2980), SITE(96148))); }), lo_67923, hi_67924}; call(G.clamp4_264, undefined, t157375, uint32_t(3)); }); double a2_67926 = ({ double t157380 = (-num(y_67925)); (t157380 / G.LANE3_1749); });
return ((a2_67926 < 0.0) ? Value(((-num(y_67925)) / 2.4)) : ({ const Value t157381 = get(T6_67917, NM(1520), SITE(96149)); ({ const Value t157382[] = {Value(a2_67926)}; invoke(t157381, NM(143), SITE(96150), t157382, uint32_t(1)); }); }));
}
// most 53222
Value w10616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68112 = c[0]; Value to2_68113 = c[1]; 
Value z0_68114 = ({ const Value t157746 = self; ({ const Value t157747[] = {o_68112}; invoke(t157746, NM(522), SITE(96479), t157747, uint32_t(1)); }); }); Value h4_68115 = ({ const Value t157748[] = {o_68112}; call(G.halfOf_1757, undefined, t157748, uint32_t(1)); });
for (Walk t157749(({ const Value t157750 = self; ({ const Value t157751[] = {o_68112, Value(1.0)}; invoke(t157750, NM(1195), SITE(96480), t157751, uint32_t(2)); }); })); t157749.next();) { Value e_68116 = t157749.now();
if (less(get(e_68116, NM(1246), SITE(96481)), Value(1.0), 0)) {
{
if ((less(to2_68113, z0_68114, 1) && ({ Value t157752 = get(e_68116, NM(60), SITE(96482)); less(t157752, Value((num(z0_68114) - 0.3)), 1); }))) {
(void)(to2_68113 = Value(Jmax(num(z0_68114), ({ Value t157754 = to2_68113; Jmin(num(t157754), ({ double t157753 = (num(get(e_68116, NM(60), SITE(96483))) - num(h4_68115)); (t157753 - G.TIGHT2_1759); })); }))));
} else {
if ((less(to2_68113, z0_68114, 0) && ({ Value t157755 = get(e_68116, NM(129), SITE(96484)); less(t157755, add(z0_68114, Value(0.3)), 0); }))) {
(void)(to2_68113 = Value(Jmin(num(z0_68114), ({ Value t157757 = to2_68113; Jmax(num(t157757), num(({ Value t157756 = add(get(e_68116, NM(129), SITE(96485)), h4_68115); add(t157756, Value(G.TIGHT2_1759)); }))); }))));
}
}
}
}
}
return to2_68113;
}
// lean 53231
Value w10617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68117 = c[0]; Value t_68118 = c[1]; Value me_68119 = c[2]; Value W9_68120 = c[3]; Value wild3_68121 = c[4]; 
Value T6_68122 = get(self, NM(807), SITE(96486)); Value near14_68123 = ({ const Value t157760 = ({ const Value t157758 = get(T6_68122, NM(117), SITE(96487)); ({ const Value t157759[] = {Value(function(w10618, "", 1, {o_68117}, 2))}; invoke(t157758, NM(70), SITE(96488), t157759, uint32_t(1)); }); }); ({ const Value t157761[] = {Value(function(w10619, "", 2, {o_68117}, 2))}; invoke(t157760, NM(78), SITE(96489), t157761, uint32_t(1)); }); });
for (Walk t157762(near14_68123); t157762.next();) { Value q2_68127 = t157762.now();
{
Value E2_68128 = ({ const Value t157763 = self; ({ const Value t157764[] = {q2_68127, Value(2.0)}; invoke(t157763, NM(1428), SITE(96490), t157764, uint32_t(2)); }); }); Value h4_68129 = ({ const Value t157765[] = {q2_68127}; call(G.halfOf_1757, undefined, t157765, uint32_t(1)); }); Value z0_68130 = ({ const Value t157766 = self; ({ const Value t157767[] = {q2_68127}; invoke(t157766, NM(522), SITE(96491), t157767, uint32_t(1)); }); }); double side8_68131 = (less(z0_68130, ({ const Value t157768 = self; ({ const Value t157769[] = {o_68117}; invoke(t157768, NM(522), SITE(96492), t157769, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_68132 = equal(Value(side8_68131), get(o_68117, NM(370), SITE(96493)));
if (truthy(({ const Value t157770 = wild3_68121; !truthy(t157770) ? t157770 : Value(!out10_68132); }))) {
continue;
}
for (Walk t157771((truthy(wild3_68121) ? listed({({ const Value t157772 = self; ({ const Value t157773[] = {q2_68127, Value(side8_68131)}; invoke(t157772, NM(452), SITE(96494), t157773, uint32_t(2)); }); })}) : (out10_68132 ? listed({((side8_68131 > 0.0) ? add(add(get(E2_68128, NM(319), SITE(96495)), h4_68129), Value(0.05)) : Value(((num(get(E2_68128, NM(320), SITE(96496))) - num(h4_68129)) - 0.05)))}) : (truthy(get(E2_68128, NM(740), SITE(96500))) ? listed({({ Value t157774 = get(E2_68128, NM(58), SITE(96497)); add(t157774, Value((side8_68131 * num(h4_68129)))); })}) : listed({({ Value t157775 = get(E2_68128, NM(58), SITE(96498)); add(t157775, Value((side8_68131 * num(h4_68129)))); }), Value(({ Value t157776 = get(E2_68128, NM(58), SITE(96499)); (num(t157776) - (side8_68131 * num(add(h4_68129, Value(0.2))))); }))}))))); t157771.next();) { Value to2_68133 = t157771.now();
{
if (((side8_68131 > 0.0) ? ((num(z0_68130) - num(to2_68133)) < 0.3) : ((num(to2_68133) - num(z0_68130)) < 0.3))) {
continue;
}
if (truthy(({ const Value t157779 = ({ const Value t157777 = self; ({ const Value t157778[] = {q2_68127, Value(2.4), o_68117}; invoke(t157777, NM(1195), SITE(96501), t157778, uint32_t(3)); }); }); ({ const Value t157780[] = {Value(function(w10620, "", 1, {z0_68130, to2_68133, h4_68129}, 2))}; invoke(t157779, NM(73), SITE(96502), t157780, uint32_t(1)); }); }))) {
continue;
}
Value u_68134 = ({ Value t157782; t157782 = ({ const Value t157783 = self; const Value t157784 = get(t157783, NM(2682), SITE(96503)); if (t157784.none()) goto L157781; ({ const Value t157785[] = {q2_68127}; call(t157784, t157783, t157785, uint32_t(1)); }); }); L157781: t157782; });
if (truthy(({ const Value t157789 = ({ const Value t157787 = u_68134; !truthy(t157787) ? t157787 : Value(({ Value t157786 = get(u_68134, NM(129), SITE(96504)); less(t157786, Value((Jmin(num(z0_68130), num(to2_68133)) - num(h4_68129))), 1); })); }); !truthy(t157789) ? t157789 : Value(({ Value t157788 = get(u_68134, NM(60), SITE(96505)); less(t157788, add(Value(Jmax(num(z0_68130), num(to2_68133))), h4_68129), 0); })); }))) {
continue;
}
(void)({ const Value t157790 = to2_68133; set(q2_68127, NM(224), t157790, SITE(96506)); t157790; });
Value r4_68135 = ({ const Value t157791 = self; ({ const Value t157792[] = {o_68117, t_68118, me_68119, W9_68120}; invoke(t157791, NM(208), SITE(96507), t157792, uint32_t(4)); }); });
(void)({ const Value t157793 = ({ 0.0; undefined; }); set(q2_68127, NM(224), t157793, SITE(96508)); t157793; });
if (truthy(({ const Value t157794 = r4_68135; !truthy(t157794) ? t157794 : Value(!less(get(r4_68135, NM(1079), SITE(96509)), Value(0.0), 1)); }))) {
return ({ Obj* t157795 = object(3); copyInto(t157795, r4_68135); t157795->put(NM(453), q2_68127); t157795->put(NM(428), to2_68133); Value{t157795}; });
}
}
}
}
}
return null;
}
// at19 53265
Value f10626(Value k_68161, Value L5_68154, Value o_68141, Value m3_68156, Value e_68149, Value W9_68144) { 
return ({ Arr* t157847 = array(2); spread(t157847, L5_68154); t157847->push(({ Obj* t157848 = object(4); t157848->put(NM(780), o_68141); copyInto(t157848, ({ const Value t157849[] = {k_68161}; call(m3_68156, undefined, t157849, uint32_t(1)); })); t157848->put(NM(1246), get(e_68149, NM(1246), SITE(96559))); t157848->put(NM(1247), W9_68144); Value{t157848}; })); Value{t157847}; });
}
// far8 55187
double f10781(Value x_69048, Value o_69031) { 
return ({ double t160572 = std::fabs(({ Value t160570 = get(x_69048, NM(103), SITE(99398)); (num(t160570) - num(get(o_69031, NM(103), SITE(99399)))); })); (t160572 - (num(({ Value t160571 = get(x_69048, NM(85), SITE(99400)); add(t160571, get(o_69031, NM(85), SITE(99401))); })) / 2.0)); });
}
// function 56893
Value w10897(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69599 = num(c.fn->held_()[0]); const Value on14_69625 = c.fn->held_()[1]; const Value w_69597 = c.fn->held_()[2]; const Value near14_69608 = c.fn->held_()[3]; const Value far8_69609 = c.fn->held_()[4]; const Value area6_69605 = c.fn->held_()[5]; const Value free4_69607 = c.fn->held_()[6]; const Value N8_69600 = c.fn->held_()[7]; const bool fresh5_69620 = truthy(c.fn->held_()[8]); const Value D11_69622 = c.fn->held_()[9]; const Value out10_69596 = c.fn->held_()[10];  Value h4_69731 = c[0]; 
double l_69732 = (0.55 + (0.7 * num(({ const Value t162648[] = {Value(0.0)}; call(h4_69731, undefined, t162648, uint32_t(1)); })))); double X_69733 = (S03_69599 + ({ Value t162650 = ({ const Value t162649[] = {Value(1.0)}; call(h4_69731, undefined, t162649, uint32_t(1)); }); (num(t162650) * G.CELL8_1858); }));
if (!truthy(f10893(Value((X_69733 - 3.0)), Value(((X_69733 + l_69732) + 3.0)), free4_69607, N8_69600))) {
return undefined;
}
Value Q6_69734 = ({ const Value t162651 = w_69597; ({ const Value t162652[] = {Value(X_69733)}; invoke(t162651, NM(661), SITE(101705), t162652, uint32_t(1)); }); }); bool all6_69735 = less(get(Q6_69734, NM(740), SITE(101706)), Value(0.5), 0); double n3_69736 = f10879(Value(X_69733), w_69597); double e_69737 = (all6_69735 ? (less(({ const Value t162654[] = {Value(2.0)}; call(h4_69731, undefined, t162654, uint32_t(1)); }), Value(0.3), 0) ? ({ double t162653 = G.LANE_288; (t162653 * (num(get(Q6_69734, NM(126), SITE(101707))) - 0.5)); }) : f10880(Value(X_69733), w_69597)) : ({ double t162655 = G.LANE_288; (t162655 * (num(get(Q6_69734, NM(126), SITE(101708))) - 0.5)); })); double k_69738 = ((num(({ const Value t162656[] = {Value(3.0)}; call(h4_69731, undefined, t162656, uint32_t(1)); })) - 0.5) * 1.4); Value f3_69739 = f10892(({ const Value t162657[] = {Value(4.0)}; call(h4_69731, undefined, t162657, uint32_t(1)); }), fresh5_69620, D11_69622);
(void)({ Value t162658 = listed({listed({Value(X_69733), Value(n3_69736)}), listed({Value((X_69733 + l_69732)), Value(n3_69736)}), listed({Value(((X_69733 + l_69732) + k_69738)), Value(e_69737)}), listed({Value((X_69733 + k_69738)), Value(e_69737)})}); f10876(t162658, f3_69739, made(SHAPE(1693), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_69596); });
return undefined;
}
// dab 57025
Value w10914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69865 = c[0]; Value o_69866 = c[1]; Value r4_69867 = c[2]; Value long4_69868 = c[3]; Value id_69869 = c[4]; 
Value c2_69870 = Value(array()); Value p_69871 = Value(array()); double n3_69872 = 7.0;
{ double i_69873 = 0.0;
for (; (i_69873 < n3_69872); (i_69873 = (i_69873 + 1.0))) {
{
double a2_69874 = ((({ double t162880 = i_69873; (t162880 + (0.3 * num(({ const Value t162878 = self; ({ const Value t162879[] = {Value(204.0), id_69869, Value(i_69873)}; invoke(t162878, NM(140), SITE(101747), t162879, uint32_t(3)); }); })))); }) / n3_69872) * 6.283); double q2_69875 = (num(r4_69867) * (0.74 + (0.42 * num(({ const Value t162881 = self; ({ const Value t162882[] = {Value(205.0), id_69869, Value(i_69873)}; invoke(t162881, NM(140), SITE(101748), t162882, uint32_t(3)); }); })))));
(void)({ const Value t162883 = c2_69870; ({ const Value t162884[] = {listed({add(X_69865, Value(((std::cos(a2_69874) * q2_69875) * num(long4_69868)))), add(o_69866, Value((num(({ const Value t162885[] = {Value(a2_69874)}; call(G.sin2_1870, undefined, t162885, uint32_t(1)); })) * q2_69875)))})}; invoke(t162883, NM(2), SITE(101749), t162884, uint32_t(1)); }); });
}
} }
{ Box* i_69876 = box(Value(0.0));
for (bool t162886 = false;; t162886 = true) { if (t162886) { i_69876 = box(i_69876->v); (i_69876->v = Value((num(i_69876->v) + 1.0)));
 } if (!less(i_69876->v, Value(n3_69872), 0)) break;
{
Value a2_69877 = element(c2_69870, i_69876->v); Value b_69878 = element(c2_69870, Jmod(num(add(i_69876->v, Value(1.0))), n3_69872));
for (Walk t162887(listed({Value(0.2), Value(0.5), Value(0.8)})); t162887.next();) { Value u_69879 = t162887.now();
(void)({ const Value t162888 = p_69871; ({ const Value t162889[] = {(equal(u_69879, Value(0.5)) ? ({ const Value t162890 = a2_69877; ({ const Value t162891[] = {Value(function(w10915, "", 2, {b_69878, c2_69870, Value(reinterpret_cast<uint64_t>(i_69876), 0), Value(n3_69872)}, 2))}; invoke(t162890, NM(16), SITE(101750), t162891, uint32_t(1)); }); }) : ({ const Value t162892 = a2_69877; ({ const Value t162893[] = {Value(function(w10916, "", 2, {b_69878, u_69879, c2_69870, Value(reinterpret_cast<uint64_t>(i_69876), 0), Value(n3_69872)}, 2))}; invoke(t162892, NM(16), SITE(101751), t162893, uint32_t(1)); }); }))}; invoke(t162888, NM(2), SITE(101752), t162889, uint32_t(1)); }); });
}
}
} }
return p_69871;
}
// gaps 57099
Value w10931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69963 = c[0]; Value k_69964 = c[1]; 
return ({ const Value t163055 = self; ({ const Value t163056[] = {get(self, NM(887), SITE(101796)), add(Value((num(j_69963) * 16.0)), k_69964), Value(function(w10932, "", 0, {j_69963, k_69964, self}, 2)), Value(700.0)}; invoke(t163055, NM(400), SITE(101797), t163056, uint32_t(4)); }); });
}
// call 57185
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value t_70043 = c[0]; 
return made(SHAPE(1706), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t163186[] = {Value(0.0), ({ const Value t163187[] = {Value((num(t_70043) * 1.3))}; call(G.sin3_1887, undefined, t163187, uint32_t(1)); })}; call(G.max3_1890, undefined, t163186, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t163188[] = {Value((num(t_70043) * 0.6))}; call(G.sin3_1887, undefined, t163188, uint32_t(1)); })))), Value(0.03)});
}
// out2 61349
Value w11139(const Call& c) { Globals& G = *now_; (void)c;     Value v_70471 = c[0]; 
return Value((255.0 * num(({ const Value t163912[] = {Value((less(v_70471, Value(0.0031308), 2) ? (12.92 * num(v_70471)) : ((1.055 * Jpow(num(v_70471), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_264, undefined, t163912, uint32_t(1)); }))));
}
// function 63899
static Sleeper g11342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_71300 = c.fn->held_()[0]; const Value o_71302 = c.fn->held_()[1]; const Value list5_71301 = c.fn->held_()[2]; Value S44_71303 = c[0]; 
Value a2_71304 = ({ const Value t166565 = S44_71303; ({ const Value t166566[] = {(equal(Value(kindOf(who3_71300)), TX(505)) ? ({ const Value t166567[] = {S44_71303}; call(who3_71300, undefined, t166567, uint32_t(1)); }) : (truthy(({ const Value t166570 = global(NM(122), SITE(104115)); ({ const Value t166571[] = {who3_71300}; invoke(t166570, NM(773), SITE(104116), t166571, uint32_t(1)); }); })) ? ({ const Value t166568 = S44_71303; ({ const Value t166569[] = {who3_71300}; invoke(t166568, NM(1137), SITE(104114), t166569, uint32_t(1)); }); }) : who3_71300)), get(o_71302, NM(123), SITE(104117))}; invoke(t166565, NM(1138), SITE(104118), t166566, uint32_t(2)); }); });
if (truthy(get(o_71302, NM(84), SITE(104119)))) {
(void)({ const Value t166574 = (equal(Value(kindOf(get(o_71302, NM(84), SITE(104122)))), TX(505)) ? ({ const Value t166572 = o_71302; ({ const Value t166573[] = {S44_71303}; invoke(t166572, NM(84), SITE(104120), t166573, uint32_t(1)); }); }) : get(o_71302, NM(84), SITE(104121))); set(a2_71304, NM(84), t166574, SITE(104123)); t166574; });
}
Value t_71305 = ({ const Value t166582 = get(o_71302, NM(411), SITE(104124)); !truthy(t166582) ? t166582 : ({ const Value t166575 = S44_71303; ({ const Value t166576[] = {element(get(o_71302, NM(411), SITE(104125)), 0.0), ({ Value t166578 = get(S44_71303, NM(7), SITE(104126)); add(t166578, ({ const Value t166577 = element(get(o_71302, NM(411), SITE(104127)), 1.0); !t166577.none() ? t166577 : Value(0.8); })); }), ({ Value t166580 = get(S44_71303, NM(522), SITE(104128)); add(t166580, ({ const Value t166579 = element(get(o_71302, NM(411), SITE(104129)), 2.0); !t166579.none() ? t166579 : Value((-0.05)); })); }), ({ const Value t166581 = element(get(o_71302, NM(411), SITE(104130)), 3.0); truthy(t166581) ? t166581 : Value(object()); })}; invoke(t166575, NM(411), SITE(104131), t166576, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t166583 = a2_71304; ({ const Value t166584[] = {get(S44_71303, NM(7), SITE(104132)), get(S44_71303, NM(522), SITE(104133)), get(o_71302, NM(1136), SITE(104134))}; invoke(t166583, NM(1136), SITE(104135), t166584, uint32_t(3)); }); })});
for (Walk t166585(list5_71301); t166585.next();) { const Value t166586 = listOf(t166585.now()); Value pose4_71306 = element(t166586, 0.0); Value p_71307 = element(t166586, 1.0); Value q2_71308 = element(t166586, 2.0); Value t166587 = element(t166586, 3.0); if (t166587.undef()) t166587 = Value(object()); Value m3_71309 = t166587;
{
if (truthy(({ const Value t166590 = get(m3_71309, NM(1134), SITE(104136)); !truthy(t166590) ? t166590 : Value(!truthy(({ const Value t166588 = S44_71303; ({ const Value t166589[] = {get(m3_71309, NM(1134), SITE(104137))}; invoke(t166588, NM(124), SITE(104138), t166589, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t166591 = m3_71309; needObject(t166591); Value snd_71310 = get(t166591, NM(1122), SITE(104139)); Value t166592 = get(t166591, NM(1123), SITE(104140)); if (t166592.undef()) t166592 = Value((-20.0)); Value dB_71311 = t166592; Value chance_71312 = get(t166591, NM(1134), SITE(104141)); Value rest5_71313 = restOf(t166591, {NM(1122), NM(1123), NM(1134)});
if (truthy(snd_71310)) {
(void)({ const Value t166593 = S44_71303; ({ const Value t166594[] = {snd_71310, dB_71311, a2_71304, Value(0.3)}; invoke(t166593, NM(1122), SITE(104142), t166594, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t166595 = a2_71304; ({ const Value t166596[] = {pose4_71306, ({ const Value t166597 = S44_71303; ({ const Value t166598[] = {p_71307, q2_71308}; invoke(t166597, NM(126), SITE(104143), t166598, uint32_t(2)); }); }), ({ Obj* t166599 = object(2); copyInto(t166599, ((isIn(TX(11913), rest5_71313) || !truthy(get(o_71302, NM(84), SITE(104145)))) ? Value(object()) : made(SHAPE(182), {get(a2_71304, NM(84), SITE(104144))}))); copyInto(t166599, rest5_71313); Value{t166599}; })}; invoke(t166595, NM(1140), SITE(104146), t166596, uint32_t(3)); }); })});
}
}
if (truthy(t_71305)) {
(void)({ const bool t166600 = true; set(t_71305, NM(1144), Value(t166600), SITE(104147)); t166600; });
}
if (truthy(get(o_71302, NM(1131), SITE(104148)))) {
(void)({ const Value t166601 = ({ 0.0; undefined; }); set(a2_71304, NM(84), t166601, SITE(104149)); t166601; });
}
(void)(co_await Each{({ const Value t166602 = a2_71304; ({ const Value t166603[] = {({ const Value t166604 = get(o_71302, NM(428), SITE(104150)); truthy(t166604) ? t166604 : Value(0.0); }), get(o_71302, NM(1136), SITE(104151))}; invoke(t166602, NM(143), SITE(104152), t166603, uint32_t(2)); }); })});
co_return undefined;
}
Value w11342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ends 66656
Value w11396(const Call& c) { (void)c;     Value S44_71450 = c[0]; Value g_71451 = c[1]; 
return listed({Value(({ double t167292 = ({ Value t167291 = get(g_71451, NM(103), SITE(104649)); (num(t167291) - num(get(get(S44_71450, NM(1145), SITE(104650)), NM(103), SITE(104651)))); }); (t167292 - (num(get(g_71451, NM(85), SITE(104652))) / 2.0)); })), Value(({ double t167294 = ({ Value t167293 = get(g_71451, NM(103), SITE(104653)); (num(t167293) - num(get(get(S44_71450, NM(1145), SITE(104654)), NM(103), SITE(104655)))); }); (t167294 + (num(get(g_71451, NM(85), SITE(104656))) / 2.0)); })), Value((30.0 - num(get(g_71451, NM(442), SITE(104657)))))});
}
// function 70186
Value w11553(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_71962 = c[0]; 
return ({ const Value t170009 = self; ({ const Value t170010[] = {g_71962}; invoke(t170009, NM(453), SITE(106669), t170010, uint32_t(1)); }); });
}
// before 70539
Value w11606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_72101 = ({ const Value t170561 = self; ({ const Value t170562[] = {Value(0.0), G.CALM2_2227}; invoke(t170561, NM(1137), SITE(107224), t170562, uint32_t(2)); }); });
if (!truthy(p_72101)) {
return undefined;
}
Value S44_72102 = ({ const Value t170563 = self; ({ const Value t170564[] = {p_72101, get(p_72101, NM(1054), SITE(107225))}; invoke(t170563, NM(1112), SITE(107226), t170564, uint32_t(2)); }); }); double T6_72103 = (6.0 + (40.0 * num(({ const Value t170565 = self; invoke(t170565, NM(1391), SITE(107227), nullptr, uint32_t(0)); }))));
{ try {
{ double t_72104 = 0.0;
for (; truthy(({ const bool t170570 = (t_72104 < T6_72103); !t170570 ? Value(t170570) : ({ const Value t170568 = get(self, NM(3165), SITE(107228)); ({ const Value t170569[] = {S44_72102}; invoke(t170568, NM(443), SITE(107229), t170569, uint32_t(1)); }); }); })); (void)(t_72104 = (t_72104 + 0.1))) {
{
(void)({ const Value t170571 = self; const Value t170573 = get(t170571, NM(174), SITE(107230)); const Value t170574 = add(t170573, Value(0.1)); set(t170571, NM(174), t170574, SITE(107231)); t170574; });
if (!truthy(({ const Value t170575 = S44_72102; ({ const Value t170576[] = {Value(0.1)}; invoke(t170575, NM(655), SITE(107232), t170576, uint32_t(1)); }); }))) {
(void)({ const Value t170577 = self; ({ const Value t170578[] = {S44_72102}; invoke(t170577, NM(101), SITE(107233), t170578, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t170566) { (void)t170566; Value e_72105 = t170566.v;
(void)({ const Value t170579 = self; ({ const Value t170580[] = {S44_72102}; invoke(t170579, NM(101), SITE(107234), t170580, uint32_t(1)); }); });
if (truthy(get(self, NM(3166), SITE(107235)))) {
throw Thrown{({ const Value t170581 = global(NM(50), SITE(107236)); ({ const Value t170582[] = {e_72105, made(SHAPE(1796), {get(p_72101, NM(80), SITE(107237))})}; invoke(t170581, NM(55), SITE(107238), t170582, uint32_t(2)); }); })};
}
} }
(void)({ const double t170583 = 0.0; set(get(self, NM(143), SITE(107239)), NM(82), Value(t170583), SITE(107240)); t170583; });
return undefined;
}
// function 70600
Value w11622(const Call& c) { (void)c;   const Value L5_72134 = c.fn->held_()[0];  Value q2_72147 = c[0]; 
return Value(({ Value t170720 = element(get(q2_72147, NM(140), SITE(107372)), 0.0); equal(t170720, element(get(element(L5_72134, 0.0), NM(140), SITE(107373)), 0.0)); }));
}
// function 70600
Value w11623(const Call& c) { (void)c;     Value q2_72148 = c[0]; 
return element(get(q2_72148, NM(140), SITE(107374)), 1.0);
}
// pieces 70788
Value w11663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72304 = c[0]; 
Value out10_72305 = Value(array()); Value P15_72306 = get(self, NM(1145), SITE(107680));
if (!truthy(P15_72306)) {
return out10_72305;
}
Value at19_72307 = Value(function(w11664, "at19", 1, {P15_72306, K2_72304, out10_72305, self}, 2));
for (Walk t171061(get(self, NM(12), SITE(107681))); t171061.next();) { Value a2_72313 = t171061.now();
(void)({ const Value t171062[] = {a2_72313}; call(at19_72307, undefined, t171062, uint32_t(1)); });
}
for (Walk t171063(({ const Value t171064 = self; invoke(t171064, NM(292), SITE(107682), nullptr, uint32_t(0)); })); t171063.next();) { Value a2_72314 = t171063.now();
(void)({ const Value t171065[] = {a2_72314}; call(at19_72307, undefined, t171065, uint32_t(1)); });
}
for (Walk t171066(({ const Value t171067 = self; invoke(t171067, NM(292), SITE(107683), nullptr, uint32_t(0)); })); t171066.next();) { Value a2_72315 = t171066.now();
if (truthy(({ const Value t171072 = ({ const Value t171071 = ({ const Value t171070 = ({ const Value t171069 = ({ const Value t171068 = get(a2_72315, NM(1143), SITE(107684)); !truthy(t171068) ? t171068 : get(a2_72315, NM(1172), SITE(107685)); }); !truthy(t171069) ? t171069 : Value(!truthy(get(a2_72315, NM(1167), SITE(107686)))); }); !truthy(t171070) ? t171070 : Value(!truthy(get(a2_72315, NM(1144), SITE(107687)))); }); !truthy(t171071) ? t171071 : Value(!truthy(get(a2_72315, NM(710), SITE(107688)))); }); !truthy(t171072) ? t171072 : Value(!truthy(get(a2_72315, NM(638), SITE(107689)))); }))) {
(void)({ const Value t171073 = out10_72305; ({ const Value t171074[] = {listed({add(get(a2_72315, NM(522), SITE(107690)), Value(0.01)), Value(function(w11666, "", 0, {K2_72304, P15_72306, a2_72315}, 2))})}; invoke(t171073, NM(2), SITE(107691), t171074, uint32_t(1)); }); });
}
}
return out10_72305;
}
// smoke 71202
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72759 = c[0]; Value a2_72760 = c[1]; Value x_72761 = c[2]; Value y_72762 = c[3]; Value m3_72763 = c[4]; Value t_72764 = c[5]; 
Value P15_72765 = ({ const Value t171715[] = {K2_72759, a2_72760, x_72761, y_72762, m3_72763}; call(G.pen2_2234, undefined, t171715, uint32_t(5)); });
(void)({ const Value t171716 = get(K2_72759, NM(186), SITE(108018)); invoke(t171716, NM(35), SITE(108019), nullptr, uint32_t(0)); });
{ double i_72766 = 0.0;
for (; (i_72766 < 7.0); (i_72766 = (i_72766 + 1.0))) {
{
Value u_72767 = ({ Value t171718 = get(K2_72759, NM(507), SITE(108020)); f379(t171718, 0.3, i_72766, Value(7.0), undefined); });
(void)({ Value t171722 = get(K2_72759, NM(186), SITE(108022)); ({ const double t171721 = ({ Value t171720 = ({ const Value t171719 = get(a2_72760, NM(1166), SITE(108021)); truthy(t171719) ? t171719 : Value(0.35); }); (num(t171720) * (1.0 - num(u_72767))); }); set(t171722, NM(30), Value(t171721), SITE(108023)); t171721; }); });
(void)({ const Value t171723 = P15_72765; ({ const Value t171724[] = {Value(({ double t171726 = (0.25 * std::sin(({ double t171725 = (num(u_72767) * 5.0); (t171725 + (i_72766 * 2.0)); }))); (t171726 + (num(u_72767) * 0.5)); })), ({ Value t171728 = ({ const Value t171727 = get(a2_72760, NM(140), SITE(108024)); truthy(t171727) ? t171727 : Value(0.9); }); add(t171728, Value((num(u_72767) * 2.0))); }), Value((0.12 + (0.35 * num(u_72767)))), ({ const Value t171729[] = {({ const Value t171730 = get(a2_72760, NM(792), SITE(108025)); truthy(t171730) ? t171730 : TX(820); })}; call(t_72764, undefined, t171729, uint32_t(1)); }), Value(false)}; invoke(t171723, NM(349), SITE(108026), t171724, uint32_t(5)); }); });
}
} }
(void)({ const Value t171731 = get(K2_72759, NM(186), SITE(108027)); invoke(t171731, NM(40), SITE(108028), nullptr, uint32_t(0)); });
return undefined;
}
// function 71381
Value w11752(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st6_72900 = c.fn->held_()[0];  const Value t172053 = listOf(c[0]); Value k2_72916 = element(t172053, 0.0); 
Value K3_72917 = element(G.KIND8_2238, k2_72916);
return Value((((!truthy(({ const Value t172054 = get(self, NM(1294), SITE(108289)); ({ const Value t172055[] = {k2_72916}; invoke(t172054, NM(443), SITE(108290), t172055, uint32_t(1)); }); })) && (truthy(get(K3_72917, NM(1205), SITE(108295))) ? (({ Value t172056 = get(st6_72900, NM(65), SITE(108291)); less(t172056, Value((equal(k2_72916, TX(12011)) ? 1.1 : 0.35)), 0); }) && less(get(st6_72900, NM(542), SITE(108292)), Value(0.1), 0)) : (less(get(st6_72900, NM(65), SITE(108293)), Value(0.5), 0) && less(get(st6_72900, NM(542), SITE(108294)), Value(0.3), 0)))) && ((!equal(k2_72916, TX(2031)) || less(get(st6_72900, NM(511), SITE(108296)), Value(0.25), 1)) || (less(get(st6_72900, NM(1483), SITE(108297)), Value(0.3), 0) && less(get(st6_72900, NM(1483), SITE(108298)), Value(0.05), 1)))) && ((!equal(k2_72916, TX(11633)) && !equal(k2_72916, TX(12012))) || less(get(st6_72900, NM(1483), SITE(108299)), Value(0.55), 1))));
}
// TAU 72899
Value w11823(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_2419);
}
// mam 73570
Value w11931(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73713 = c[0]; Value ph_73714 = c[1]; Value r4_73715 = c[2]; 
Value a2_73716 = ({ const Value t173597[] = {Value((-0.8)), Value(0.8)}; call(r4_73715, undefined, t173597, uint32_t(2)); }); double ca_73717 = std::cos(num(a2_73716)); double sa_73718 = std::sin(num(a2_73716)); Value k_73719 = ({ const Value t173598[] = {Value(1.15), Value(1.6)}; call(r4_73715, undefined, t173598, uint32_t(2)); }); Value s0_73720 = ({ const Value t173599[] = {s2_73713, Value(7.0)}; call(G.hash_268, undefined, t173599, uint32_t(2)); }); Value s1_73721 = ({ const Value t173600[] = {s2_73713, Value(8.0)}; call(G.hash_268, undefined, t173600, uint32_t(2)); });
return Value(function(w11932, "", 3, {s0_73720, s1_73721, ph_73714, Value(ca_73717), Value(sa_73718), k_73719, s2_73713}, 2));
}
// function 74216
Value w11962(const Call& c) { (void)c;     Value a2_73888 = c[0]; Value q2_73889 = c[1]; 
return Value(double(i32(num(({ double t173838 = (num(a2_73888) * 31.0); add(Value(t173838), ({ const Value t173836 = q2_73889; ({ const Value t173837[] = {Value(0.0)}; invoke(t173836, NM(738), SITE(109114), t173837, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// lot 74332
Value w11969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73936 = c[0]; 
Value q2_73937 = ({ const Value t173989 = get(self, NM(1317), SITE(109266)); ({ const Value t173990[] = {id_73936}; invoke(t173989, NM(75), SITE(109267), t173990, uint32_t(1)); }); });
if ((!truthy(q2_73937) || ({ Value t173991 = get(q2_73937, NM(126), SITE(109268)); less(t173991, Value((num(get(self, NM(610), SITE(109269))) - 1.0)), 0); }))) {
(void)({ const Value t173992 = get(self, NM(1317), SITE(109270)); ({ const Value t173993[] = {id_73936, (q2_73937 = made(SHAPE(1843), {Value(0.0), Value((-1.0)), Value(1.0), Value(false), Value(0.0), Value(0.0), Value(false)}))}; invoke(t173992, NM(76), SITE(109271), t173993, uint32_t(2)); }); });
}
(void)({ Value t173995 = q2_73937; ({ const Value t173994 = get(self, NM(610), SITE(109272)); set(t173995, NM(126), t173994, SITE(109273)); t173994; }); });
return q2_73937;
}
// function 76683
Value w12114(const Call& c) { (void)c;   const Value K2_74661 = c.fn->held_()[0];  Value i_74669 = c[0]; 
return Value((equal(get(i_74669, NM(83), SITE(111703)), TX(54)) && (std::fabs(({ Value t176732 = get(i_74669, NM(103), SITE(111704)); (num(t176732) - num(get(K2_74661, NM(1072), SITE(111705)))); })) < 95.0)));
}
// dress 77065
Value w12146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74899 = c[0]; Value X_74900 = c[1]; Value o_74901 = c[2]; 
return ({ const Value t177232 = get(self, NM(110), SITE(112150)); ({ const Value t177233[] = {o_74901, X_74900, K2_74899}; invoke(t177232, NM(1575), SITE(112151), t177233, uint32_t(3)); }); });
}
// bolts 78680
Value w12309(const Call& c) { (void)c;     Value p_76069 = c[0]; Value l_76070 = c[1]; Value r4_76071 = c[2]; 
return ({ const Value t179601 = l_76070; ({ const Value t179602[] = {Value(function(w12310, "", 2, {p_76069, r4_76071}, 2))}; invoke(t179601, NM(21), SITE(113868), t179602, uint32_t(1)); }); });
}
// function 79073
Value w12358(const Call& c) { Globals& G = *now_; (void)c;     Value m3_76229 = c[0]; 
(void)(G.W3_2516 = m3_76229);
return m3_76229;
}
// stubs 79079
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76232 = c[0]; 
return Value(!!truthy(({ const Value t179947 = element(G.OUT2_2514, place9_76232); !truthy(t179947) ? t179947 : ({ Value t179946 = G.STUBS_2519; element(t179946, element(element(G.OUT2_2514, place9_76232), 0.0)); }); })));
}
// tuft 79168
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76241 = c[0]; Value x_76242 = c[1]; Value y_76243 = c[2]; Value rx_76244 = c[3]; Value ry_76245 = c[4]; Value n3_76246 = c[5]; Value rough_76247 = c[6]; 
Value l_76248 = Value(array());
{ double e_76249 = 0.0;
for (; less(Value(e_76249), n3_76246, 0); (e_76249 = (e_76249 + 1.0))) {
{
double a2_76250 = ({ double t179966 = ({ double t179964 = ((-e_76249) / num(n3_76246)); (t179964 * G.TAU31_2530); }); (t179966 + (0.5 * num(({ const Value t179965[] = {s2_76241, Value(77.0)}; call(G.hash_268, undefined, t179965, uint32_t(2)); })))); }); double k_76251 = ({ double t179968 = (1.0 + (num(rough_76247) * (num(({ const Value t179967[] = {s2_76241, Value(e_76249)}; call(G.hash_268, undefined, t179967, uint32_t(2)); })) - 0.5))); (t179968 - (truthy(double(i32(e_76249) & i32(1.0))) ? (num(rough_76247) * 0.45) : 0.0)); });
(void)({ const Value t179969 = l_76248; ({ const Value t179970[] = {listed({add(x_76242, Value(((std::cos(a2_76250) * num(rx_76244)) * k_76251))), Value(Jmax(0.0, num(add(y_76243, Value(((std::sin(a2_76250) * num(ry_76245)) * k_76251))))))})}; invoke(t179969, NM(2), SITE(114061), t179970, uint32_t(1)); }); });
}
} }
return l_76248;
}
// function 79203
Value w12375(const Call& c) { (void)c;     const Value t180017 = listOf(c[0]); Value x_76288 = element(t180017, 0.0); Value y_76289 = element(t180017, 1.0); 
return listed({x_76288, add(y_76289, Value(0.004))});
}
// function 79782
Value w12404(const Call& c) { (void)c;     Value v_76437 = c[0]; 
return Value((num(v_76437) * 1.08));
}
// function 79916
Value w12418(const Call& c) { (void)c;     Value v_76562 = c[0]; 
return Value((num(v_76562) * 0.9));
}
// marble 87926
Value w12624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77907 = c[0]; Value i_77908 = c[1]; Value T6_77909 = c[2]; 
Value g_77910 = ({ const Value t183644 = K2_77907; ({ const Value t183645[] = {Value(0.5), get(T6_77909, NM(302), SITE(116328))}; invoke(t183644, NM(34), SITE(116329), t183645, uint32_t(2)); }); }); Value P15_77911 = f419(K2_77907, T6_77909, made(SHAPE(1560), {g_77910, Value((less(({ const Value t183646 = T6_77909; ({ const Value t183647[] = {Value(1.0)}; invoke(t183646, NM(61), SITE(116330), t183647, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_77912 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__77913 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_77914 = 0.0;
for (; (e_77914 <= 26.0); (e_77914 = (e_77914 + 1.0))) {
{
double u_77915 = (e_77914 / 26.0);
(void)({ const Value t183649 = hill__77913; ({ const Value t183650[] = {listed({Value(((-116.0) + (236.0 * u_77915))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_77915)))), 0.8)) + (14.0 * num(({ const Value t183651[] = {get(i_77908, NM(516), SITE(116331)), Value(6.0), Value((u_77915 * 7.0))}; call(G.noise_269, undefined, t183651, uint32_t(3)); })))) - 4.0))})}; invoke(t183649, NM(2), SITE(116332), t183650, uint32_t(1)); }); });
}
} }
(void)({ const Value t183652 = hill__77913; ({ const Value t183653[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t183652, NM(2), SITE(116333), t183653, uint32_t(1)); }); });
(void)({ const Value t183654 = P15_77911; ({ const Value t183655[] = {hill__77913, ({ const Value t183656[] = {K2_77907, get(i_77908, NM(522), SITE(116334)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__1295, undefined, t183656, uint32_t(4)); })}; invoke(t183654, NM(487), SITE(116335), t183655, uint32_t(2)); }); });
{ double e_77916 = 0.0;
for (; (e_77916 < 16.0); (e_77916 = (e_77916 + 1.0))) {
{
double a2_77917 = (less(({ const Value t183662 = T6_77909; ({ const Value t183663[] = {Value(20.0), Value(e_77916)}; invoke(t183662, NM(61), SITE(116338), t183663, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t183658 = T6_77909; ({ const Value t183659[] = {Value(21.0), Value(e_77916)}; invoke(t183658, NM(61), SITE(116336), t183659, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t183660 = T6_77909; ({ const Value t183661[] = {Value(21.0), Value(e_77916)}; invoke(t183660, NM(61), SITE(116337), t183661, uint32_t(2)); }); })))));
(void)({ const Value t183664 = P15_77911; ({ const Value t183665[] = {Value(a2_77917), Value(((-4.0) + ((26.0 * num(({ const Value t183666 = T6_77909; ({ const Value t183667[] = {Value(22.0), Value(e_77916)}; invoke(t183666, NM(61), SITE(116339), t183667, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_77917) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t183668 = T6_77909; ({ const Value t183669[] = {Value(23.0), Value(e_77916)}; invoke(t183668, NM(61), SITE(116340), t183669, uint32_t(2)); }); }))))), TX(499), Value(e_77916)}; invoke(t183664, NM(500), SITE(116341), t183665, uint32_t(5)); }); });
}
} }
{ Box* e_77918 = box(Value(0.0));
for (bool t183670 = false;; t183670 = true) { if (t183670) { e_77918 = box(e_77918->v); (e_77918->v = Value((num(e_77918->v) + 1.0)));
 } if (!less(e_77918->v, Value(6.0), 0)) break;
{
double a2_77919 = ({ double t183673 = ((-62.0) + (num(e_77918->v) * 9.0)); (t183673 + (6.0 * num(({ const Value t183671 = T6_77909; ({ const Value t183672[] = {Value(1.0), e_77918->v}; invoke(t183671, NM(61), SITE(116342), t183672, uint32_t(2)); }); })))); }); double W9_77920 = (128.0 - (num(e_77918->v) * 15.0));
(void)({ const Value t183674 = P15_77911; ({ const Value t183675[] = {Value(a2_77919), Value(((num(e_77918->v) * 13.0) - 4.0)), Value(W9_77920), Value(13.4), (truthy(double(i32(num(e_77918->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_77912)}; invoke(t183674, NM(488), SITE(116343), t183675, uint32_t(5)); }); });
(void)({ const Value t183676 = P15_77911; ({ const Value t183677[] = {({ const Value t183678 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t183679[] = {Value(function(w12625, "", 1, {Value(a2_77919), Value(W9_77920), Value(reinterpret_cast<uint64_t>(e_77918), 0)}, 2))}; invoke(t183678, NM(16), SITE(116344), t183679, uint32_t(1)); }); }), ({ const Value t183680 = K2_77907; ({ const Value t183681[] = {G.BLACK3_1032, Value(0.18)}; invoke(t183680, NM(479), SITE(116345), t183681, uint32_t(2)); }); }), Value(0.7)}; invoke(t183676, NM(210), SITE(116346), t183677, uint32_t(3)); }); });
}
} }
(void)({ const Value t183682 = P15_77911; ({ const Value t183683[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_77911, NM(302), SITE(116347))))))}; invoke(t183682, NM(210), SITE(116348), t183683, uint32_t(3)); }); });
(void)({ const Value t183684 = P15_77911; ({ const Value t183685[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_77912}; invoke(t183684, NM(488), SITE(116349), t183685, uint32_t(5)); }); });
{ double e_77922 = 0.0;
for (; (e_77922 < 5.0); (e_77922 = (e_77922 + 1.0))) {
(void)({ const Value t183687 = P15_77911; ({ const Value t183688[] = {Value(((-104.0) + (e_77922 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t183689 = T6_77909; ({ const Value t183690[] = {Value(3.0), Value(e_77922)}; invoke(t183689, NM(61), SITE(116350), t183690, uint32_t(2)); }); }))))), w_77912}; invoke(t183687, NM(488), SITE(116351), t183688, uint32_t(5)); }); });
} }
return undefined;
}
// r 87971
Value w12629(const Call& c) { (void)c;   const Value T6_77935 = c.fn->held_()[0]; const Value e_77936 = c.fn->held_()[1];  Value n3_77937 = c[0]; 
return (equal(n3_77937, Value(3.0)) ? ({ Value t183724 = ({ const Value t183722 = T6_77935; ({ const Value t183723[] = {Value(3.0)}; invoke(t183722, NM(61), SITE(116375), t183723, uint32_t(1)); }); }); add(t183724, Value((num(e_77936) * 0.5))); }) : ({ const Value t183725 = T6_77935; ({ const Value t183726[] = {n3_77937}; invoke(t183725, NM(61), SITE(116376), t183726, uint32_t(1)); }); }));
}
// share 88478
Value w12707(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78272 = c.fn->held_()[0]; const Value sd_78281 = c.fn->held_()[1]; const Value n3_78273 = c.fn->held_()[2];  Value X_78285 = c[0]; Value zz_78286 = c[1]; 
Value o_78287 = ({ const Value t184624 = get(K2_78272, NM(515), SITE(116920)); ({ const Value t184625[] = {X_78285, Value(function(w12708, "", 1, {}, 2))}; invoke(t184624, NM(267), SITE(116921), t184625, uint32_t(2)); }); });
return Value((less(o_78287, Value(0.5), 0) ? 0.0 : ({ double t184633 = ({ Value t184628 = ({ const Value t184626[] = {sd_78281, X_78285, zz_78286}; call(G.crag_2771, undefined, t184626, uint32_t(3)); }); (num(t184628) * num(({ const Value t184627[] = {o_78287, Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t184627, uint32_t(3)); }))); }); (t184633 * num(({ const Value t184629[] = {({ const Value t184630[] = {({ const Value t184631[] = {sd_78281, add(Value(700.0), n3_78273), X_78285, zz_78286}; call(G.jags_2770, undefined, t184631, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t184630, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t184632[] = {o_78287, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t184632, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t184629, uint32_t(3)); }))); })));
}
// sign2 88624
Value w12724(const Call& c) { (void)c;     Value K2_78358 = c[0]; Value P15_78359 = c[1]; Value t_78360 = c[2]; Value w_78361 = c[3]; Value b_78362 = c[4]; Value t184661 = c[5]; if (t184661.undef()) t184661 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_78363 = t184661; 
const Value t184662 = K2_78358; needObject(t184662); Value c2_78364 = get(t184662, NM(186), SITE(116944));
(void)({ const Value t184665 = ({ const Value t184663 = K2_78358; ({ const Value t184664[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_78359, NM(302), SITE(116945))))))), Value(700.0)}; invoke(t184663, NM(514), SITE(116946), t184664, uint32_t(2)); }); }); set(c2_78364, NM(26), t184665, SITE(116947)); t184665; });
Value W9_78365 = add(get(({ const Value t184666 = c2_78364; ({ const Value t184667[] = {t_78360}; invoke(t184666, NM(28), SITE(116948), t184667, uint32_t(1)); }); }), NM(29), SITE(116949)), Value(6.0));
if (less(W9_78365, Value((num(w_78361) * num(get(P15_78359, NM(302), SITE(116950))))), 1)) {
return undefined;
}
(void)({ const Value t184668 = P15_78359; ({ const Value t184669[] = {Value(({ double t184670 = (num(w_78361) / 2.0); (t184670 - ((num(W9_78365) / num(get(P15_78359, NM(302), SITE(116951)))) / 2.0)); })), b_78362, Value((num(W9_78365) / num(get(P15_78359, NM(302), SITE(116952))))), Value(Jmax(0.95, (9.0 / num(get(P15_78359, NM(302), SITE(116953)))))), q2_78363, Value(false)}; invoke(t184668, NM(488), SITE(116954), t184669, uint32_t(6)); }); });
(void)({ const Value t184674 = ({ const Value t184671 = K2_78358; ({ const Value t184672[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t184673 = (0.55 + (0.4 * num(get(get(K2_78358, NM(207), SITE(116955)), NM(502), SITE(116956))))); (t184673 + (0.3 * num(get(get(K2_78358, NM(207), SITE(116957)), NM(65), SITE(116958))))); }))}; invoke(t184671, NM(479), SITE(116959), t184672, uint32_t(2)); }); }); set(c2_78364, NM(27), t184674, SITE(116960)); t184674; });
(void)({ const Value t184675 = TX(11); set(c2_78364, NM(31), t184675, SITE(116961)); t184675; });
(void)({ const Value t184676 = c2_78364; ({ const Value t184677[] = {t_78360, ({ const Value t184678 = P15_78359; ({ const Value t184679[] = {Value((num(w_78361) / 2.0))}; invoke(t184678, NM(481), SITE(116962), t184679, uint32_t(1)); }); }), ({ const Value t184680 = P15_78359; ({ const Value t184681[] = {add(b_78362, Value(0.16))}; invoke(t184680, NM(485), SITE(116963), t184681, uint32_t(1)); }); })}; invoke(t184676, NM(33), SITE(116964), t184677, uint32_t(3)); }); });
(void)({ const Value t184682 = TX(13); set(c2_78364, NM(31), t184682, SITE(116965)); t184682; });
return undefined;
}
// open4 89513
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value e_78762 = c[0]; 
return ({ const Value t185483 = ({ const Value t185481[] = {e_78762}; call(G.warm7_2822, undefined, t185481, uint32_t(1)); }); !truthy(t185483) ? t185483 : ({ const Value t185482[] = {e_78762}; call(G.day3_2824, undefined, t185482, uint32_t(1)); }); });
}
// function 90192
Value w12900(const Call& c) { (void)c;   const Value a2_79075 = c.fn->held_()[0]; const Value b_79076 = c.fn->held_()[1]; const Value n3_79077 = c.fn->held_()[2]; const Value y02_79078 = c.fn->held_()[3]; const Value y12_79079 = c.fn->held_()[4];  Value __79080 = c[0]; Value i_79081 = c[1]; 
return glue({TX(89), ({ const Value t186037 = add(a2_79075, Value(({ double t186036 = ({ double t186035 = (num(b_79076) - num(a2_79075)); (t186035 * num(add(i_79081, Value(1.0)))); }); (t186036 / num(add(n3_79077, Value(1.0)))); }))); ({ const Value t186038[] = {Value(2.0)}; invoke(t186037, NM(437), SITE(117759), t186038, uint32_t(1)); }); }), TX(67), y02_79078, TX(1828), y12_79079});
}
// pronghorn 91259
Value w12968(const Call& c) { (void)c;     Value K2_79521 = c[0]; Value q2_79522 = c[1]; Value T6_79523 = c[2]; 
(void)({ const Value t187618 = K2_79521; ({ const Value t187619[] = {q2_79522, TX(12558), made(SHAPE(1516), {Value(double(i32((3.0 + (num(({ const Value t187620 = T6_79523; ({ const Value t187621[] = {Value(1.0)}; invoke(t187620, NM(61), SITE(118769), t187621, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(12559), TX(12560)}), listed({TX(12561), TX(12562)})})})}; invoke(t187618, NM(1579), SITE(118770), t187619, uint32_t(3)); }); });
return undefined;
}
// function 91846
Value w13039(const Call& c) { (void)c;   const Value K2_79900 = c.fn->held_()[0]; const Value k_79901 = c.fn->held_()[1];  Value X_79902 = c[0]; 
return ({ const Value t188521 = get(K2_79900, NM(515), SITE(119337)); ({ const Value t188522[] = {X_79902, Value(function(w13040, "", 1, {k_79901}, 2))}; invoke(t188521, NM(267), SITE(119338), t188522, uint32_t(2)); }); });
}
// jeffrey 91897
Value w13055(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188580[] = {Value(6.0), G.jeffrey_2921}; call(G.set5_2916, undefined, t188580, uint32_t(2)); });
}
// function 92373
Value w13075(const Call& c) { (void)c;   const Value q2_80046 = c.fn->held_()[0];  Value o_80049 = c[0]; 
return Value(((std::fabs(({ Value t188750 = get(o_80049, NM(103), SITE(119438)); (num(t188750) - num(get(q2_80046, NM(103), SITE(119439)))); })) < 170.0) || ({ Value t188751 = get(o_80049, NM(603), SITE(119440)); equal(t188751, get(q2_80046, NM(603), SITE(119441))); })));
}
// cottontail 95467
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81394 = c[0]; Value q2_81395 = c[1]; 
(void)({ const Value t192104[] = {K2_81394, q2_81395, TX(1170), Value(2.0), Value(2.4), made(SHAPE(1967), {listed({TX(12884), TX(12885)}), Value(0.8), Value(1.0)})}; call(G.flock_3036, undefined, t192104, uint32_t(6)); });
return undefined;
}
// prospector 96178
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81818 = c[0]; Value q2_81819 = c[1]; Value T6_81820 = c[2]; 
Value P15_81821 = f419(K2_81818, T6_81820, undefined);
(void)({ const Value t193139[] = {P15_81821, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_3035, undefined, t193139, uint32_t(5)); });
(void)({ const Value t193140[] = {K2_81818, P15_81821, Value((-4.6)), Value(1.4), get(q2_81819, NM(532), SITE(122141))}; call(G.creek_3029, undefined, t193140, uint32_t(5)); });
(void)({ const Value t193141[] = {K2_81818, q2_81819, Value((-0.3)), made(SHAPE(2005), {TX(1238), Value((-1.0)), Value(2.0), TX(12502), TX(12953)})}; call(G.doer_3028, undefined, t193141, uint32_t(4)); });
(void)({ const Value t193142 = P15_81821; ({ const Value t193143[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t193142, NM(487), SITE(122142), t193143, uint32_t(2)); }); });
(void)({ const Value t193144 = K2_81818; ({ const Value t193145[] = {TX(1221), add(get(q2_81819, NM(103), SITE(122143)), Value(2.4)), get(q2_81819, NM(522), SITE(122144)), made(SHAPE(2006), {Value(1.0), TX(12954), Value(0.3), get(K2_81818, NM(507), SITE(122145))})}; invoke(t193144, NM(1161), SITE(122146), t193145, uint32_t(4)); }); });
(void)({ const Value t193146 = P15_81821; ({ const Value t193147[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t193146, NM(488), SITE(122147), t193147, uint32_t(5)); }); });
(void)({ const Value t193148 = P15_81821; ({ const Value t193149[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_81821, NM(190), SITE(122148)), Value(1.0)}; invoke(t193148, NM(210), SITE(122149), t193149, uint32_t(3)); }); });
return undefined;
}
// plain4 97369
Value w13519(const Call& c) { (void)c;     const Value t194843 = c[0]; needObject(t194843); Value t194844 = get(t194843, NM(450), SITE(123212)); if (t194844.undef()) t194844 = Value(420.0); Value near14_82456 = t194844; Value t194845 = get(t194843, NM(57), SITE(123213)); if (t194845.undef()) t194845 = Value(1000.0); Value far8_82457 = t194845; Value t194846 = get(t194843, NM(1799), SITE(123214)); if (t194846.undef()) t194846 = Value(0.016); Value fan2_82458 = t194846; Value t194847 = get(t194843, NM(4), SITE(123215)); if (t194847.undef()) t194847 = Value(9000.0); Value w_82459 = t194847; Value t194848 = get(t194843, NM(92), SITE(123216)); if (t194848.undef()) t194848 = Value(1.0); Value rough_82460 = t194848; Value t194849 = get(t194843, NM(271), SITE(123217)); if (t194849.undef()) t194849 = Value(0.0); Value side8_82461 = t194849; Value t194850 = get(t194843, NM(3323), SITE(123218)); if (t194850.undef()) t194850 = Value(0.0); Value crag2_82462 = t194850; 
return Value(function(w13520, "", 5, {side8_82461, rough_82460, fan2_82458, crag2_82462, near14_82456, far8_82457, w_82459}, 2));
}
// function 100197
Value w13829(const Call& c) { (void)c;   const Value K2_83961 = c.fn->held_()[0]; const Value i_83962 = c.fn->held_()[1];  Value o_83987 = c[0]; Value z_83988 = c[1]; Value H7_83989 = c[2]; 
return ({ const Value t198596 = K2_83961; ({ const Value t198597[] = {o_83987, z_83988, (less(z_83988, Value(52.0), 0) ? H7_83989 : Value(function(w13830, "", 0, {K2_83961, i_83962}, 2)))}; invoke(t198596, NM(1604), SITE(125510), t198597, uint32_t(3)); }); });
}
// function 100567
Value w13884(const Call& c) { (void)c;   const Value P15_84140 = c.fn->held_()[0]; const Value mat5_84141 = c.fn->held_()[1];   
{ double e_84150 = 0.0;
for (; (e_84150 < 3.0); (e_84150 = (e_84150 + 1.0))) {
(void)({ const Value t199076 = P15_84140; ({ const Value t199077[] = {listed({listed({Value((2.1 + (e_84150 * 0.06))), Value((0.2 * e_84150))}), listed({Value((1.9 + (e_84150 * 0.06))), Value(((0.2 * e_84150) + 0.24))}), listed({Value((2.7 + (e_84150 * 0.06))), Value(((0.2 * e_84150) + 0.24))}), listed({Value((2.5 + (e_84150 * 0.06))), Value((0.2 * e_84150))})}), ({ const Value t199078[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_84141, undefined, t199078, uint32_t(1)); })}; invoke(t199076, NM(487), SITE(125791), t199077, uint32_t(2)); }); });
} }
return undefined;
}
// function 100698
Value w13900(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84199 = c.fn->held_()[0]; const Value r4_84202 = c.fn->held_()[1]; const Value P15_84200 = c.fn->held_()[2]; const Value mat5_84201 = c.fn->held_()[3];   
(void)f3066(S44_84199, (-1.0), 0.67, 1.0, 0.44, G.MANGO_3169, 5.0, MISSING);
if (less(({ const Value t199257[] = {Value(3.0)}; call(r4_84202, undefined, t199257, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_84203 = 0.0;
for (; (e_84203 < 4.0); (e_84203 = (e_84203 + 1.0))) {
{
(void)({ const Value t199259 = P15_84200; ({ const Value t199260[] = {listed({listed({Value((0.02 + (e_84203 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_84203 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_84203 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_84203 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_84203 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_84203 * 0.4))), Value(0.67)})}), ({ const Value t199261[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_84201, undefined, t199261, uint32_t(1)); })}; invoke(t199259, NM(487), SITE(125884), t199260, uint32_t(2)); }); });
(void)({ const Value t199262[] = {S44_84199, Value((0.12 + (e_84203 * 0.4))), Value(1.02)}; call(G.tuft3_3176, undefined, t199262, uint32_t(3)); });
}
} }
} else {
(void)f3066(S44_84199, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_84204 = 0.0;
for (; (e_84204 < 4.0); (e_84204 = (e_84204 + 1.0))) {
(void)({ const Value t199264 = P15_84200; ({ const Value t199265[] = {listed({listed({Value(((-1.5) + (e_84204 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_84204 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_84204 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_84204 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_84204 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_84204 * 0.84))), Value(0.02)})}), ({ const Value t199266[] = {({ Value t199267 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t199267, double(i32(e_84204) & i32(1.0))); })}; call(mat5_84201, undefined, t199266, uint32_t(1)); })}; invoke(t199264, NM(487), SITE(125885), t199265, uint32_t(2)); }); });
} }
return undefined;
}
// curve 100900
Value w13925(const Call& c) { (void)c;   const Value c2_84265 = c.fn->held_()[0]; const Value X_84266 = c.fn->held_()[1]; const Value Y_84267 = c.fn->held_()[2]; const Value ink2_84263 = c.fn->held_()[3]; const Value x_84260 = c.fn->held_()[4]; const Value m3_84262 = c.fn->held_()[5]; const Value dir_84264 = c.fn->held_()[6]; const Value y_84261 = c.fn->held_()[7];  Value l_84280 = c[0]; Value f3_84281 = c[1]; Value t199465 = c[2]; if (t199465.undef()) t199465 = Value(true); Value s2_84282 = t199465; 
(void)({ const Value t199466 = c2_84265; invoke(t199466, NM(119), SITE(126021), nullptr, uint32_t(0)); });
(void)({ const Value t199467 = c2_84265; ({ const Value t199468[] = {f13921(element(element(l_84280, 0.0), 0.0), x_84260, m3_84262, dir_84264), Value(f13922(element(element(l_84280, 0.0), 1.0), y_84261, m3_84262))}; invoke(t199467, NM(326), SITE(126022), t199468, uint32_t(2)); }); });
{ double i_84283 = 1.0;
for (; ({ double t199470 = i_84283; less(Value(t199470), lengthOf(l_84280, SITE(126023)), 0); }); (i_84283 = (i_84283 + 1.0))) {
{
Value q2_84284 = element(l_84280, i_84283);
if (less(lengthOf(q2_84284, SITE(126024)), Value(2.0), 1)) { (void)({ const Value t199471 = c2_84265; ({ const Value t199472[] = {f13921(element(q2_84284, 0.0), x_84260, m3_84262, dir_84264), Value(f13922(element(q2_84284, 1.0), y_84261, m3_84262)), f13921(element(q2_84284, 2.0), x_84260, m3_84262, dir_84264), Value(f13922(element(q2_84284, 3.0), y_84261, m3_84262))}; invoke(t199471, NM(327), SITE(126025), t199472, uint32_t(4)); }); });
 } else { (void)({ const Value t199473 = c2_84265; ({ const Value t199474[] = {f13921(element(q2_84284, 0.0), x_84260, m3_84262, dir_84264), Value(f13922(element(q2_84284, 1.0), y_84261, m3_84262))}; invoke(t199473, NM(276), SITE(126026), t199474, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_84281)) {
{
(void)({ const Value t199475 = c2_84265; invoke(t199475, NM(277), SITE(126027), nullptr, uint32_t(0)); });
(void)({ const Value t199476 = f3_84281; set(c2_84265, NM(27), t199476, SITE(126028)); t199476; });
(void)({ const Value t199477 = c2_84265; invoke(t199477, NM(204), SITE(126029), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84282)) {
{
(void)({ const Value t199478 = (equal(s2_84282, Value(true)) ? ink2_84263 : s2_84282); set(c2_84265, NM(289), t199478, SITE(126030)); t199478; });
(void)({ const Value t199479 = c2_84265; invoke(t199479, NM(291), SITE(126031), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// palm4 101028
Value w13944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84400 = c[0]; 
double bend4_84401 = ((num(({ const Value t199643[] = {s2_84400, Value(1.0)}; call(G.hash_268, undefined, t199643, uint32_t(2)); })) - 0.5) * 0.5); Value m3_84402 = Value(array()); double n3_84404 = 7.0; Value bark2_84405 = Value(array());
{ double i_84409 = 0.0;
for (; (i_84409 <= n3_84404); (i_84409 = (i_84409 + 1.0))) {
(void)({ const Value t199645 = bark2_84405; ({ const Value t199646[] = {listed({Value(({ double t199647 = f13945((i_84409 / n3_84404), bend4_84401); (t199647 - (truthy(i_84409) ? 0.011 : 0.02)); })), Value(((i_84409 / n3_84404) * 0.8))})}; invoke(t199645, NM(2), SITE(126116), t199646, uint32_t(1)); }); });
} }
{ double i_84410 = n3_84404;
for (; (i_84410 >= 0.0); (i_84410 = (i_84410 - 1.0))) {
(void)({ const Value t199649 = bark2_84405; ({ const Value t199650[] = {listed({Value(({ double t199651 = f13945((i_84410 / n3_84404), bend4_84401); (t199651 + (truthy(i_84410) ? 0.011 : 0.02)); })), Value(((i_84410 / n3_84404) * 0.8))})}; invoke(t199649, NM(2), SITE(126117), t199650, uint32_t(1)); }); });
} }
(void)({ const Value t199652 = m3_84402; ({ const Value t199653[] = {bark2_84405}; invoke(t199652, NM(2), SITE(126118), t199653, uint32_t(1)); }); });
double k_84406 = (9.0 + double(i32((num(({ const Value t199654[] = {s2_84400, Value(2.0)}; call(G.hash_268, undefined, t199654, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84411 = 0.0;
for (; (i_84411 < k_84406); (i_84411 = (i_84411 + 1.0))) {
{
double u_84412 = (i_84411 / (k_84406 - 1.0)); Value a2_84413 = ({ Value t199658 = ({ const Value t199656[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_84412)}; call(G.mix3_265, undefined, t199656, uint32_t(3)); }); add(t199658, Value((0.14 * (num(({ const Value t199657[] = {s2_84400, Value(i_84411), Value(3.0)}; call(G.hash_268, undefined, t199657, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t199659 = m3_84402; ({ const Value t199660[] = {({ const Value t199661[] = {Value(f13945(1.0, bend4_84401)), Value(0.8), a2_84413, Value((0.27 + (0.06 * num(({ const Value t199662[] = {s2_84400, Value(i_84411), Value(4.0)}; call(G.hash_268, undefined, t199662, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_84413)))))), Value(0.035)}; call(G.frond_3210, undefined, t199661, uint32_t(6)); })}; invoke(t199659, NM(2), SITE(126119), t199660, uint32_t(1)); }); });
}
} }
{ double e_84414 = 0.0;
for (; (e_84414 < 3.0); (e_84414 = (e_84414 + 1.0))) {
(void)({ const Value t199664 = m3_84402; ({ const Value t199665[] = {({ const Value t199666[] = {add(s2_84400, Value(e_84414)), Value(({ double t199667 = f13945(1.0, bend4_84401); (t199667 + ((e_84414 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_3209, undefined, t199666, uint32_t(6)); })}; invoke(t199664, NM(2), SITE(126120), t199665, uint32_t(1)); }); });
} }
Value g_84407 = ({ const Value t199668[] = {m3_84402}; call(G.many3_3205, undefined, t199668, uint32_t(1)); });
(void)({ const Value t199669 = bark2_84405; set(g_84407, NM(52), t199669, SITE(126121)); t199669; });
(void)({ const double t199670 = 14.0; set(g_84407, NM(56), Value(t199670), SITE(126122)); t199670; });
(void)({ const Value t199671 = listed({listed({Value(((bend4_84401 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f13945(1.0, bend4_84401) - 0.02)), Value(0.72)}), listed({Value((f13945(1.0, bend4_84401) - 0.24)), Value(0.68)}), listed({Value((f13945(1.0, bend4_84401) - 0.2)), Value(0.86)}), listed({Value(f13945(1.0, bend4_84401)), Value(1.0)}), listed({Value((f13945(1.0, bend4_84401) + 0.2)), Value(0.88)}), listed({Value((f13945(1.0, bend4_84401) + 0.25)), Value(0.7)}), listed({Value((f13945(1.0, bend4_84401) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_84407, NM(57), t199671, SITE(126123)); t199671; });
return g_84407;
}
// function 101234
Value w13969(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_84578 = c.fn->held_()[0];  Value s2_84579 = c[0]; 
Value g_84580 = ({ const Value t199927[] = {s2_84579}; call(f3_84578, undefined, t199927, uint32_t(1)); });
(void)(G.FINE2_3207 = 0.0);
(void)({ const Value t199929 = ({ const Value t199928[] = {s2_84579}; call(f3_84578, undefined, t199928, uint32_t(1)); }); set(g_84580, NM(58), t199929, SITE(126184)); t199929; });
(void)(G.FINE2_3207 = 1.0);
return g_84580;
}
// farmer 101923
Value w14000(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84631 = c[0]; Value X_84632 = c[1]; Value z_84633 = c[2]; Value seed2_84634 = c[3]; Value t200060 = c[4]; if (t200060.undef()) t200060 = Value(object()); Value o_84635 = t200060; 
Value f3_84636 = ({ Value t200062 = G.FIELD_1209; element(t200062, ({ const Value t200061[] = {get(K2_84631, NM(515), SITE(126274)), get(K2_84631, NM(103), SITE(126275))}; call(G.peopleAt_1189, undefined, t200061, uint32_t(2)); })); });
(void)({ const Value t200063 = K2_84631; ({ const Value t200064[] = {X_84632, z_84633, ({ Obj* t200065 = object(3); copyInto(t200065, ({ const Value t200066 = K2_84631; ({ const Value t200067[] = {seed2_84634}; invoke(t200066, NM(578), SITE(126276), t200067, uint32_t(1)); }); })); copyInto(t200065, ({ const Value t200069 = f3_84636; !truthy(t200069) ? t200069 : made(SHAPE(2078), {f3_84636, (equal(f3_84636, Value(2.0)) ? TX(1200) : ({ Value t200068 = listed({TX(13117), TX(11994), TX(1163), TX(13118)}); element(t200068, double(i32(num(seed2_84634)) & i32(3.0))); }))}); })); copyInto(t200065, o_84635); Value{t200065}; })}; invoke(t200063, NM(579), SITE(126277), t200064, uint32_t(3)); }); });
const Value t200071 = listOf(({ const Value t200070[] = {K2_84631, X_84632, z_84633}; call(G.foot4_3247, undefined, t200070, uint32_t(3)); })); Value x_84637 = element(t200071, 0.0); Value y_84638 = element(t200071, 1.0); Value m3_84639 = element(t200071, 2.0); Value k_84640 = ({ const Value t200072 = get(o_84635, NM(152), SITE(126278)); truthy(t200072) ? t200072 : Value(1.0); }); bool w_84641 = equal(get(o_84635, NM(361), SITE(126279)), TX(1079)); bool s2_84642 = equal(get(o_84635, NM(361), SITE(126280)), TX(1323));
(void)({ const Value t200073[] = {K2_84631, add(x_84637, Value((((num(({ const Value t200074 = get(o_84635, NM(370), SITE(126281)); truthy(t200074) ? t200074 : Value(1.0); })) * (w_84641 ? 0.17 : 0.02)) * num(m3_84639)) * num(k_84640)))), y_84638, Value((num(m3_84639) * num(k_84640))), Value((s2_84642 ? 1.32 : 1.74)), Value(0.27), z_84633}; call(G.cone4_3245, undefined, t200073, uint32_t(7)); });
return undefined;
}
// street2 101991
Value w14007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84682 = c[0]; Value i_84683 = c[1]; Value T6_84684 = c[2]; Value w_84685 = c[3]; Value t200136 = c[4]; if (t200136.undef()) t200136 = Value(1.0); Value dir_84686 = t200136; 
Value y_84687 = (truthy(({ const Value t200144 = get(({ const Value t200142 = get(K2_84682, NM(515), SITE(126329)); ({ const Value t200143[] = {get(i_84683, NM(103), SITE(126330)), Value(12.0)}; invoke(t200142, NM(81), SITE(126331), t200143, uint32_t(2)); }); }), NM(462), SITE(126332)); !truthy(t200144) ? t200144 : Value(less(get(i_84683, NM(522), SITE(126333)), Value(90.0), 0)); })) ? Value(({ Value t200141 = get(T6_84684, NM(8), SITE(126322)); Jmin(num(t200141), num(({ const Value t200137 = K2_84682; ({ const Value t200138[] = {({ const Value t200139 = get(K2_84682, NM(515), SITE(126323)); ({ const Value t200140[] = {get(i_84683, NM(103), SITE(126324))}; invoke(t200139, NM(42), SITE(126325), t200140, uint32_t(1)); }); }), get(i_84683, NM(522), SITE(126326))}; invoke(t200137, NM(524), SITE(126327), t200138, uint32_t(2)); }); }))); })) : get(T6_84684, NM(8), SITE(126328))); Value P15_84688 = ({ const Value t200145[] = {K2_84682, get(T6_84684, NM(481), SITE(126334)), add(y_84687, Value(1.0)), get(T6_84684, NM(302), SITE(126335)), get(T6_84684, NM(49), SITE(126336)), dir_84686}; call(G.pen5_3196, undefined, t200145, uint32_t(6)); });
if (less(y_84687, Value((num(get(T6_84684, NM(8), SITE(126337))) - 1.0)), 0)) {
(void)({ const Value t200146 = P15_84688; ({ const Value t200147[] = {Value((-num(w_84685))), Value((-7.0)), Value((num(w_84685) * 2.0)), Value(7.05), ({ const Value t200149 = ({ const Value t200148[] = {K2_84682}; call(G.near6_3193, undefined, t200148, uint32_t(1)); }); ({ const Value t200150[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t200149, undefined, t200150, uint32_t(1)); }); }), Value(false)}; invoke(t200146, NM(488), SITE(126338), t200147, uint32_t(6)); }); });
}
return P15_84688;
}
// function 102610
Value w14049(const Call& c) { (void)c;   const double a2_85136 = num(c.fn->held_()[0]); const double w_85139 = num(c.fn->held_()[1]); const double h4_85138 = num(c.fn->held_()[2]); const Value n3_85145 = c.fn->held_()[3];  Value __85146 = c[0]; Value e_85147 = c[1]; 
return listed({listed({Value((a2_85136 + (w_85139 * 0.08))), Value(((h4_85138 * num(add(e_85147, Value(1.0)))) / num(n3_85145)))}), listed({Value((a2_85136 + (w_85139 * 0.92))), Value(((h4_85138 * num(add(e_85147, Value(1.0)))) / num(n3_85145)))})});
}
// egrets 102933
Value w14077(const Call& c) { (void)c;     Value K2_85398 = c[0]; Value q2_85399 = c[1]; Value T6_85400 = c[2]; 
double n3_85401 = (4.0 + double(i32((num(({ const Value t202336 = T6_85400; ({ const Value t202337[] = {Value(1.0)}; invoke(t202336, NM(61), SITE(127752), t202337, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_85402 = 0.0;
for (; (j_85402 < n3_85401); (j_85402 = (j_85402 + 1.0))) {
(void)({ const Value t202339 = K2_85398; ({ const Value t202340[] = {TX(13142), ({ Value t202343 = get(q2_85399, NM(103), SITE(127753)); add(t202343, Value(((num(({ const Value t202341 = T6_85400; ({ const Value t202342[] = {Value((3.0 + j_85402))}; invoke(t202341, NM(61), SITE(127754), t202342, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t202346 = get(q2_85399, NM(522), SITE(127755)); (num(t202346) - (2.0 * num(({ const Value t202344 = T6_85400; ({ const Value t202345[] = {Value((14.0 + j_85402))}; invoke(t202344, NM(61), SITE(127756), t202345, uint32_t(1)); }); })))); })), made(SHAPE(1540), {Value((less(({ const Value t202347 = T6_85400; ({ const Value t202348[] = {Value((20.0 + j_85402))}; invoke(t202347, NM(61), SITE(127757), t202348, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13148), ((std::sin(({ double t202349 = (num(get(K2_85398, NM(507), SITE(127759))) * 0.3); (t202349 + (j_85402 * 2.0)); })) > 0.7) ? Value((num(get(K2_85398, NM(507), SITE(127758))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t202339, NM(1161), SITE(127760), t202340, uint32_t(4)); }); });
} }
return undefined;
}
// fallen 103079
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85513 = c[0]; Value q2_85514 = c[1]; Value T6_85515 = c[2]; 
Value P15_85516 = ({ const Value t202649[] = {K2_85513, get(T6_85515, NM(7), SITE(127998)), get(T6_85515, NM(8), SITE(127999)), get(T6_85515, NM(302), SITE(128000)), get(T6_85515, NM(190), SITE(128001))}; call(G.pen5_3196, undefined, t202649, uint32_t(5)); }); Value f3_85517 = get(T6_85515, NM(204), SITE(128002));
(void)({ const Value t202650 = T6_85515; ({ const Value t202651[] = {get(T6_85515, NM(7), SITE(128003)), get(T6_85515, NM(8), SITE(128004)), Value(3.0)}; invoke(t202650, NM(239), SITE(128005), t202651, uint32_t(3)); }); });
(void)({ const double t202652 = 0.9; set(get(K2_85513, NM(186), SITE(128006)), NM(290), Value(t202652), SITE(128007)); t202652; });
(void)({ const Value t202653 = P15_85516; ({ const Value t202654[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t202655[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85517, undefined, t202655, uint32_t(1)); })}; invoke(t202653, NM(722), SITE(128008), t202654, uint32_t(2)); }); });
(void)({ const Value t202656 = P15_85516; ({ const Value t202657[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t202658[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_85517, undefined, t202658, uint32_t(1)); }), Value(true)}; invoke(t202656, NM(349), SITE(128009), t202657, uint32_t(5)); }); });
(void)({ const Value t202659 = P15_85516; ({ const Value t202660[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t202659, NM(349), SITE(128010), t202660, uint32_t(5)); }); });
(void)({ const Value t202661 = P15_85516; ({ const Value t202662[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t202663[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85517, undefined, t202663, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T6_85515, NM(302), SITE(128011))))))}; invoke(t202661, NM(210), SITE(128012), t202662, uint32_t(3)); }); });
(void)({ const Value t202664 = P15_85516; ({ const Value t202665[] = {({ const Value t202666[] = {get(q2_85514, NM(532), SITE(128013)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_3209, undefined, t202666, uint32_t(7)); }), ({ const Value t202667[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_85517, undefined, t202667, uint32_t(1)); })}; invoke(t202664, NM(487), SITE(128014), t202665, uint32_t(2)); }); });
(void)({ const Value t202668 = P15_85516; ({ const Value t202669[] = {({ const Value t202670[] = {add(get(q2_85514, NM(532), SITE(128015)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_3209, undefined, t202670, uint32_t(7)); }), ({ const Value t202671[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_85517, undefined, t202671, uint32_t(1)); })}; invoke(t202668, NM(487), SITE(128016), t202669, uint32_t(2)); }); });
for (Walk t202672(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t202672.next();) { Value a2_85518 = t202672.now();
{
(void)({ const Value t202673 = P15_85516; ({ const Value t202674[] = {listed({listed({listed({a2_85518, Value(0.4)}), listed({add(a2_85518, Value(0.1)), Value(0.7)})})}), ({ const Value t202675[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85517, undefined, t202675, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85515, NM(302), SITE(128017))))))}; invoke(t202673, NM(210), SITE(128018), t202674, uint32_t(3)); }); });
(void)({ const Value t202676 = P15_85516; ({ const Value t202677[] = {listed({listed({listed({add(a2_85518, Value(0.07)), Value(0.68)}), listed({add(a2_85518, Value(0.11)), Value(0.72)})})}), ({ const Value t202678[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_85517, undefined, t202678, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85515, NM(302), SITE(128019))))))}; invoke(t202676, NM(210), SITE(128020), t202677, uint32_t(3)); }); });
}
}
return undefined;
}
// fumaroles 104564
Value w14162(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85995 = c[0]; Value i_85996 = c[1]; Value T6_85997 = c[2]; 
Value P15_85998 = ({ const Value t204063[] = {K2_85995, T6_85997, Value(1.0), Value(2.0)}; call(G.P0_3276, undefined, t204063, uint32_t(4)); }); const Value t204064 = T6_85997; needObject(t204064); Value r4_85999 = get(t204064, NM(61), SITE(128884)); const Value t204065 = K2_85995; needObject(t204065); Value c2_86000 = get(t204065, NM(186), SITE(128885)); Value L5_86001 = get(t204065, NM(207), SITE(128886)); Value time_86002 = get(t204065, NM(507), SITE(128887));
(void)({ const Value t204066 = P15_85998; ({ const Value t204067[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t204068 = T6_85997; ({ const Value t204069[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t204068, NM(484), SITE(128888), t204069, uint32_t(1)); }); })}; invoke(t204066, NM(487), SITE(128889), t204067, uint32_t(2)); }); });
{ double e_86003 = 0.0;
for (; (e_86003 < 7.0); (e_86003 = (e_86003 + 1.0))) {
(void)({ const Value t204071 = P15_85998; ({ const Value t204072[] = {({ const Value t204073[] = {({ Value t204074 = get(i_85996, NM(516), SITE(128890)); add(t204074, Value(e_86003)); }), Value(({ double t204076 = ((-21.0) + (e_86003 * 7.0)); (t204076 + (2.0 * num(({ const Value t204075[] = {Value(e_86003)}; call(r4_85999, undefined, t204075, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t204077[] = {Value((10.0 + e_86003))}; call(r4_85999, undefined, t204077, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_3209, undefined, t204073, uint32_t(7)); }), ({ const Value t204078 = T6_85997; ({ const Value t204079[] = {(truthy(double(i32(e_86003) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t204078, NM(484), SITE(128891), t204079, uint32_t(1)); }); }), Value(false)}; invoke(t204071, NM(487), SITE(128892), t204072, uint32_t(3)); }); });
} }
{ double e_86004 = 0.0;
for (; (e_86004 < 14.0); (e_86004 = (e_86004 + 1.0))) {
{
double a2_86005 = ({ double t204082 = ((-30.0) + (e_86004 * 4.6)); (t204082 + (2.0 * num(({ const Value t204081[] = {Value((20.0 + e_86004))}; call(r4_85999, undefined, t204081, uint32_t(1)); })))); }); double s2_86006 = (0.7 + (1.5 * num(({ const Value t204083[] = {Value((40.0 + e_86004))}; call(r4_85999, undefined, t204083, uint32_t(1)); }))));
(void)({ const Value t204084 = P15_85998; ({ const Value t204085[] = {listed({listed({Value((a2_86005 - (s2_86006 * 1.3))), Value((-0.2))}), listed({Value((a2_86005 - (s2_86006 * 0.9))), Value((s2_86006 * 0.5))}), listed({Value((a2_86005 - (s2_86006 * 0.3))), Value((s2_86006 * (0.7 + (0.5 * num(({ const Value t204086[] = {Value((60.0 + e_86004))}; call(r4_85999, undefined, t204086, uint32_t(1)); }))))))}), listed({Value((a2_86005 + (s2_86006 * 0.4))), Value((s2_86006 * 0.8))}), listed({Value((a2_86005 + (s2_86006 * 0.9))), Value((s2_86006 * 0.3))}), listed({Value((a2_86005 + (s2_86006 * 1.4))), Value((-0.2))})}), ({ const Value t204087 = T6_85997; ({ const Value t204088[] = {(truthy(double(i32(e_86004) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t204087, NM(484), SITE(128893), t204088, uint32_t(1)); }); }), Value(false)}; invoke(t204084, NM(487), SITE(128894), t204085, uint32_t(3)); }); });
}
} }
{ double j_86007 = 0.0;
for (; (j_86007 < 4.0); (j_86007 = (j_86007 + 1.0))) {
{ double e_86008 = 0.0;
for (; (e_86008 < 7.0); (e_86008 = (e_86008 + 1.0))) {
{
Value u_86009 = ({ double t204091 = e_86008; f379(time_86002, 0.1, t204091, Value(7.0), Value((j_86007 * 0.13))); });
(void)({ Value t204104 = ({ const Value t204092 = P15_85998; ({ const Value t204093[] = {Value(({ double t204096 = ({ double t204094 = ((-20.0) + (j_86007 * 13.0)); (t204094 + ((9.0 * num(u_86009)) * num(u_86009))); }); (t204096 + (std::sin(({ double t204095 = (num(u_86009) * 6.0); (t204095 + j_86007); })) * 0.8)); }))}; invoke(t204092, NM(481), SITE(128895), t204093, uint32_t(1)); }); }); Value t204105 = ({ const Value t204097 = P15_85998; ({ const Value t204098[] = {Value((3.0 + (14.0 * num(u_86009))))}; invoke(t204097, NM(485), SITE(128896), t204098, uint32_t(1)); }); }); double t204106 = ({ double t204099 = (1.0 + (4.4 * num(u_86009))); (t204099 * num(get(T6_85997, NM(302), SITE(128897)))); }); Value t204107 = ({ const Value t204100 = K2_85995; ({ const Value t204101[] = {get(L5_86001, NM(506), SITE(128898)), G.WHITE15_3272, Value((0.3 + (0.4 * num(get(L5_86001, NM(502), SITE(128899))))))}; invoke(t204100, NM(480), SITE(128900), t204101, uint32_t(3)); }); }); double t204108 = ({ double t204103 = (0.55 * (1.0 - num(u_86009))); (t204103 * num(({ const Value t204102[] = {u_86009, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t204102, uint32_t(3)); }))); }); f417(c2_86000, t204104, t204105, t204106, t204107, Value(t204108), Value(e_86008)); });
}
} }
} }
return undefined;
}
// function 104636
Value w14169(const Call& c) { (void)c;     Value __86059 = c[0]; Value e_86060 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_86060) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_86060) * 4.05))), Value(16.4)})});
}
// w 106022
double f14267(double y_86810) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_86810 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t206288[] = {Value(y_86810), Value(74.0), Value(100.0)}; call(G.ease_267, undefined, t206288, uint32_t(3)); }))));
}
// function 106308
Value w14297(const Call& c) { (void)c;   const Value K2_87015 = c.fn->held_()[0]; const Value i_87016 = c.fn->held_()[1];   
{ double e_87033 = 0.0;
for (; (e_87033 < 4.0); (e_87033 = (e_87033 + 1.0))) {
(void)({ double t206966 = ({ double t206964 = (num(get(i_87016, NM(103), SITE(130564))) - 20.0); (t206964 + (e_87033 * 13.0)); }); double t206967 = (num(get(i_87016, NM(522), SITE(130565))) - 2.0); Value t206968 = ({ Value t206965 = get(i_87016, NM(516), SITE(130566)); add(t206965, Value(e_87033)); }); f3276(K2_87015, Value(t206966), Value(t206967), t206968, Value((truthy(double(i32(e_87033) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// sawgrass 109680
Value w14580(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209434[] = {G.sawgrass_3458}; call(G.soft4_3460, undefined, t209434, uint32_t(1)); });
}
// function 110380
Value w14616(const Call& c) { (void)c;     Value __88390 = c[0]; Value e_88391 = c[1]; 
return listed({add(Value((-9.5)), e_88391), Value(3.35)});
}
// function 110449
Value w14622(const Call& c) { (void)c;     Value x_88439 = c[0]; 
return listed({listed({listed({x_88439, Value(2.3)}), listed({Value((num(x_88439) - 1.2)), Value(1.7)}), listed({Value((num(x_88439) - 1.0)), Value(0.6)})}), listed({listed({add(x_88439, Value(0.4)), Value(2.3)}), listed({add(x_88439, Value(1.0)), Value(1.5)}), listed({add(x_88439, Value(1.4)), Value(0.6)})})});
}
// airboats 110511
Value w14628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88476 = c[0]; Value i_88477 = c[1]; Value T6_88478 = c[2]; 
const Value t210560 = T6_88478; needObject(t210560); Value r4_88479 = get(t210560, NM(61), SITE(132655)); Value P15_88480 = ({ const Value t210561[] = {K2_88476, i_88477, T6_88478}; call(G.begin_3443, undefined, t210561, uint32_t(3)); }); Value mat5_88481 = ({ const Value t210562[] = {K2_88476}; call(G.near6_3193, undefined, t210562, uint32_t(1)); }); Value wood5_88482 = ({ const Value t210563[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88481, undefined, t210563, uint32_t(1)); });
(void)({ const Value t210564 = P15_88480; ({ const Value t210565[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t210566[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_88481, undefined, t210566, uint32_t(1)); }), Value(false)}; invoke(t210564, NM(722), SITE(132656), t210565, uint32_t(3)); }); });
(void)({ const Value t210567 = P15_88480; ({ const Value t210568[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t210569[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_88481, undefined, t210569, uint32_t(1)); })}; invoke(t210567, NM(488), SITE(132657), t210568, uint32_t(5)); }); });
(void)({ const Value t210570 = P15_88480; ({ const Value t210571[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t210572[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_88481, undefined, t210572, uint32_t(1)); })}; invoke(t210570, NM(487), SITE(132658), t210571, uint32_t(2)); }); });
(void)({ const Value t210573 = P15_88480; ({ const Value t210574[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t210575[] = {K2_88476, ({ const Value t210576[] = {Value(1.0)}; call(r4_88479, undefined, t210576, uint32_t(1)); })}; call(G.pane7_3195, undefined, t210575, uint32_t(2)); })}; invoke(t210573, NM(488), SITE(132659), t210574, uint32_t(5)); }); });
(void)({ const Value t210577 = P15_88480; ({ const Value t210578[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t210579[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_88481, undefined, t210579, uint32_t(1)); })}; invoke(t210577, NM(488), SITE(132660), t210578, uint32_t(5)); }); });
(void)({ const Value t210580 = P15_88480; ({ const Value t210581[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t210582[] = {K2_88476, ({ const Value t210583[] = {Value(2.0)}; call(r4_88479, undefined, t210583, uint32_t(1)); })}; call(G.pane7_3195, undefined, t210582, uint32_t(2)); })}; invoke(t210580, NM(488), SITE(132661), t210581, uint32_t(5)); }); });
(void)({ const Value t210584 = P15_88480; ({ const Value t210585[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood5_88482, Value(Jmax(1.4, (0.3 * num(get(P15_88480, NM(302), SITE(132662))))))}; invoke(t210584, NM(210), SITE(132663), t210585, uint32_t(3)); }); });
(void)({ const Value t210586 = P15_88480; ({ const Value t210587[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t210588[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_88481, undefined, t210588, uint32_t(1)); })}; invoke(t210586, NM(488), SITE(132664), t210587, uint32_t(5)); }); });
(void)({ const Value t210589 = P15_88480; ({ const Value t210590[] = {TX(13356), Value(3.0), Value(5.55), Value(0.96), ({ const Value t210591 = K2_88476; ({ const Value t210592[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t210591, NM(479), SITE(132665), t210592, uint32_t(1)); }); })}; invoke(t210589, NM(39), SITE(132666), t210590, uint32_t(5)); }); });
(void)({ const Value t210593 = P15_88480; ({ const Value t210594[] = {({ Value t210595 = listed({TX(13357), TX(13358), TX(13359)}); element(t210595, Jmod(num(get(i_88477, NM(516), SITE(132667))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t210596 = K2_88476; ({ const Value t210597[] = {G.WHITE17_3432, Value(0.95)}; invoke(t210596, NM(479), SITE(132668), t210597, uint32_t(2)); }); })}; invoke(t210593, NM(39), SITE(132669), t210594, uint32_t(5)); }); });
(void)({ const Value t210598[] = {K2_88476, P15_88480, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_3191, NM(97), SITE(132670)), Value(1.2)}; call(G.tube6_3198, undefined, t210598, uint32_t(5)); });
{ double e_88483 = 0.0;
for (; (e_88483 < 2.0); (e_88483 = (e_88483 + 1.0))) {
(void)({ Value t210607 = ({ const Value t210600[] = {K2_88476, ({ const Value t210601 = P15_88480; ({ const Value t210602[] = {Value((12.0 + (e_88483 * 9.0)))}; invoke(t210601, NM(481), SITE(132671), t210602, uint32_t(1)); }); }), ({ const Value t210603 = P15_88480; ({ const Value t210604[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t210605 = get(K2_88476, NM(507), SITE(132672)); add(t210605, Value(e_88483)); }))))))}; invoke(t210603, NM(485), SITE(132673), t210604, uint32_t(1)); }); }), get(P15_88480, NM(302), SITE(132674)), get(P15_88480, NM(190), SITE(132675))}; call(G.pen5_3196, undefined, t210600, uint32_t(5)); }); f3309(K2_88476, t210607, mat5_88481, ({ Value t210606 = get(i_88477, NM(516), SITE(132676)); add(t210606, Value(e_88483)); }), Value(0.0), false); });
} }
(void)({ const Value t210608 = P15_88480; ({ const Value t210609[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood5_88482}; invoke(t210608, NM(488), SITE(132677), t210609, uint32_t(5)); }); });
(void)({ const Value t210610[] = {K2_88476, i_88477, Value((num(get(i_88477, NM(522), SITE(132678))) - 4.0)), listed({listed({Value((-12.0)), TX(1737), ({ Value t210611 = G.COATS5_3448; element(t210611, Jmod(num(get(i_88477, NM(516), SITE(132679))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(186), ({ Value t210612 = G.COATS5_3448; element(t210612, Jmod(double(i32(num(get(i_88477, NM(516), SITE(132680)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3446, undefined, t210610, uint32_t(4)); });
(void)({ const Value t210613[] = {K2_88476, P15_88480, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM18_3433}; call(G.lampRow_3256, undefined, t210613, uint32_t(4)); });
return undefined;
}
// function 110881
Value w14656(const Call& c) { (void)c;     Value __88720 = c[0]; Value e_88721 = c[1]; 
return listed({listed({add(Value((-10.0)), e_88721), Value(3.8)}), listed({add(Value((-10.0)), e_88721), Value(4.7)})});
}
// armadillo 111439
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89154 = c[0]; Value q2_89155 = c[1]; Value T6_89156 = c[2]; 
const Value t212721 = listOf(({ const Value t212717[] = {({ Value t212720 = get(K2_89154, NM(507), SITE(134023)); add(t212720, Value((num(({ const Value t212718 = T6_89156; ({ const Value t212719[] = {Value(2.0)}; invoke(t212718, NM(61), SITE(134024), t212719, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_3475, undefined, t212717, uint32_t(3)); })); Value at19_89157 = element(t212721, 0.0); Value dir_89158 = element(t212721, 1.0); Value P15_89159 = ({ const Value t212722[] = {K2_89154, ({ Value t212723 = get(T6_89156, NM(7), SITE(134025)); add(t212723, Value((num(at19_89157) * num(get(T6_89156, NM(302), SITE(134026)))))); }), get(T6_89156, NM(8), SITE(134027)), get(T6_89156, NM(302), SITE(134028)), get(T6_89156, NM(190), SITE(134029)), dir_89158}; call(G.pen5_3196, undefined, t212722, uint32_t(6)); });
Value g_89160 = ({ const Value t212724 = T6_89156; ({ const Value t212725[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t212724, NM(204), SITE(134030), t212725, uint32_t(1)); }); }); double s2_89161 = (0.05 * std::sin((num(get(K2_89154, NM(507), SITE(134031))) * 7.0)));
for (Walk t212726(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t212726.next();) { const Value t212727 = listOf(t212726.now()); Value a2_89162 = element(t212727, 0.0); Value e_89163 = element(t212727, 1.0);
(void)({ const Value t212728 = P15_89159; ({ const Value t212729[] = {listed({listed({listed({a2_89162, Value(0.12)}), listed({add(a2_89162, Value((s2_89161 * num(e_89163)))), Value(0.01)})})}), g_89160, Value(Jmax(1.2, (0.05 * num(get(T6_89156, NM(302), SITE(134032))))))}; invoke(t212728, NM(210), SITE(134033), t212729, uint32_t(3)); }); });
}
(void)({ const Value t212730 = P15_89159; ({ const Value t212731[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_89160, Value(Jmax(1.0, (0.035 * num(get(T6_89156, NM(302), SITE(134034))))))}; invoke(t212730, NM(210), SITE(134035), t212731, uint32_t(3)); }); });
(void)({ const Value t212732 = P15_89159; ({ const Value t212733[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_89160}; invoke(t212732, NM(487), SITE(134036), t212733, uint32_t(2)); }); });
(void)({ const Value t212734 = P15_89159; ({ const Value t212735[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_89160}; invoke(t212734, NM(722), SITE(134037), t212735, uint32_t(2)); }); });
(void)({ const Value t212736 = P15_89159; ({ const Value t212737[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t212738 = K2_89154; ({ const Value t212739[] = {G.BLACK15_3434, Value(0.4)}; invoke(t212738, NM(479), SITE(134038), t212739, uint32_t(2)); }); }), Value(0.8)}; invoke(t212736, NM(210), SITE(134039), t212737, uint32_t(3)); }); });
return undefined;
}
// buildsite 112709
Value w14786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89544 = c[0]; Value i_89545 = c[1]; Value T6_89546 = c[2]; 
Value P15_89547 = ({ const Value t213716[] = {K2_89544, i_89545, T6_89546}; call(G.PT3_3507, undefined, t213716, uint32_t(3)); }); const Value t213717 = T6_89546; needObject(t213717); Value mat5_89548 = get(t213717, NM(484), SITE(134630)); Value r4_89549 = get(t213717, NM(61), SITE(134631)); Value con_89550 = ({ const Value t213718[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_89548, undefined, t213718, uint32_t(1)); }); double done2_89551 = (11.0 + double(i32((num(({ const Value t213719[] = {Value(1.0)}; call(r4_89549, undefined, t213719, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_89552 = 24.0;
(void)({ const Value t213720 = P15_89547; ({ const Value t213721[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_89552 * 3.4)), ({ const Value t213722[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_89548, undefined, t213722, uint32_t(1)); })}; invoke(t213720, NM(488), SITE(134632), t213721, uint32_t(5)); }); });
(void)({ const Value t213723[] = {K2_89544, P15_89547, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_89552 * 3.4) - 7.0)), Value(7.0), Value((n3_89552 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_89545, NM(516), SITE(134633)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_3515, undefined, t213723, uint32_t(12)); });
(void)({ const Value t213724 = P15_89547; ({ const Value t213725[] = {({ const Value t213726 = global(NM(122), SITE(134634)); ({ const Value t213727[] = {made(SHAPE(6), {Value((n3_89552 - 2.0))}), Value(function(w14787, "", 2, {}, 2))}; invoke(t213726, NM(123), SITE(134635), t213727, uint32_t(2)); }); }), ({ const Value t213728[] = {G.CREAM5_3505}; call(mat5_89548, undefined, t213728, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_89547, NM(302), SITE(134636))))))}; invoke(t213724, NM(210), SITE(134637), t213725, uint32_t(3)); }); });
{ double e_89560 = 0.0;
for (; (e_89560 < done2_89551); (e_89560 = (e_89560 + 1.0))) {
{
double y_89561 = (e_89560 * 3.4);
(void)({ const Value t213730 = P15_89547; ({ const Value t213731[] = {Value(6.0), Value((y_89561 + 3.0)), Value(24.0), Value(0.45), con_89550}; invoke(t213730, NM(488), SITE(134638), t213731, uint32_t(5)); }); });
(void)({ const Value t213732 = P15_89547; ({ const Value t213733[] = {({ const Value t213734 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t213735[] = {Value(function(w14788, "", 1, {Value(y_89561)}, 2))}; invoke(t213734, NM(16), SITE(134639), t213735, uint32_t(1)); }); }), con_89550, Value(Jmax(1.2, (0.7 * num(get(P15_89547, NM(302), SITE(134640))))))}; invoke(t213732, NM(210), SITE(134641), t213733, uint32_t(3)); }); });
if ((e_89560 < (done2_89551 - 5.0))) {
(void)({ const Value t213736 = P15_89547; ({ const Value t213737[] = {Value(6.4), Value((y_89561 + 0.1)), Value(23.2), Value(2.9), ({ const Value t213738 = K2_89544; ({ const Value t213739[] = {({ const Value t213740 = K2_89544; ({ const Value t213741[] = {({ const Value t213742 = get(K2_89544, NM(207), SITE(134642)); ({ const Value t213743[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t213742, NM(193), SITE(134643), t213743, uint32_t(1)); }); }), get(get(K2_89544, NM(207), SITE(134644)), NM(506), SITE(134645)), Value(0.2)}; invoke(t213740, NM(480), SITE(134646), t213741, uint32_t(3)); }); })}; invoke(t213738, NM(479), SITE(134647), t213739, uint32_t(1)); }); }), Value(false)}; invoke(t213736, NM(488), SITE(134648), t213737, uint32_t(6)); }); });
} else {
if ((e_89560 < (done2_89551 - 2.0))) {
(void)({ const Value t213744 = P15_89547; ({ const Value t213745[] = {Value(6.2), Value((y_89561 + 0.1)), Value(11.0), Value(2.8), ({ const Value t213746[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_89548, undefined, t213746, uint32_t(1)); }), Value(false)}; invoke(t213744, NM(488), SITE(134649), t213745, uint32_t(6)); }); });
}
}
}
} }
double X_89553 = 34.0; double H7_89554 = ((done2_89551 * 3.4) + 24.0); Value crane3_89555 = ({ const Value t213747[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_89548, undefined, t213747, uint32_t(1)); });
(void)({ const Value t213748 = P15_89547; ({ const Value t213749[] = {({ Arr* t213750 = array(3); t213750->push(listed({listed({Value((X_89553 - 0.9)), Value(0.0)}), listed({Value((X_89553 - 0.9)), Value(H7_89554)})})); t213750->push(listed({listed({Value((X_89553 + 0.9)), Value(0.0)}), listed({Value((X_89553 + 0.9)), Value(H7_89554)})})); spread(t213750, ({ const Value t213751 = global(NM(122), SITE(134650)); ({ const Value t213752[] = {made(SHAPE(6), {Value(double(i32((H7_89554 / 3.0)) | i32(0.0)))}), Value(function(w14789, "", 2, {Value(X_89553)}, 2))}; invoke(t213751, NM(123), SITE(134651), t213752, uint32_t(2)); }); })); Value{t213750}; }), crane3_89555, Value(1.0)}; invoke(t213748, NM(210), SITE(134652), t213749, uint32_t(3)); }); });
double g_89556 = (1.0 + (0.16 * std::sin(num(({ double t213753 = (num(get(K2_89544, NM(507), SITE(134653))) * 0.05); add(Value(t213753), get(i_89545, NM(516), SITE(134654))); }))))); double a2_89557 = (X_89553 - (44.0 * g_89556));
(void)({ const Value t213754 = P15_89547; ({ const Value t213755[] = {listed({listed({listed({Value(a2_89557), Value(H7_89554)}), listed({Value((X_89553 + 13.0)), Value(H7_89554)})}), listed({listed({Value(a2_89557), Value(H7_89554)}), listed({Value(X_89553), Value((H7_89554 + 7.0))})}), listed({listed({Value((X_89553 + 13.0)), Value(H7_89554)}), listed({Value(X_89553), Value((H7_89554 + 7.0))})}), listed({listed({Value(X_89553), Value(H7_89554)}), listed({Value(X_89553), Value((H7_89554 + 7.0))})}), listed({listed({Value(a2_89557), Value((H7_89554 + 1.4))}), listed({Value(X_89553), Value((H7_89554 + 1.4))})})}), crane3_89555, Value(1.4)}; invoke(t213754, NM(210), SITE(134655), t213755, uint32_t(3)); }); });
(void)({ const Value t213756 = P15_89547; ({ const Value t213757[] = {Value((X_89553 + 9.0)), Value((H7_89554 - 3.0)), Value(4.0), Value(3.0), con_89550}; invoke(t213756, NM(488), SITE(134656), t213757, uint32_t(5)); }); });
(void)({ const Value t213758 = P15_89547; ({ const Value t213759[] = {listed({listed({listed({Value((a2_89557 + 14.0)), Value(H7_89554)}), listed({Value((a2_89557 + 14.0)), Value(((H7_89554 - 16.0) - (6.0 * std::sin((num(get(K2_89544, NM(507), SITE(134657))) * 0.1)))))})})}), ({ const Value t213760[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_89548, undefined, t213760, uint32_t(1)); }), Value(0.8)}; invoke(t213758, NM(210), SITE(134658), t213759, uint32_t(3)); }); });
(void)({ const Value t213761 = P15_89547; ({ const Value t213762[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t213763[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89548, undefined, t213763, uint32_t(1)); })}; invoke(t213761, NM(488), SITE(134659), t213762, uint32_t(5)); }); });
(void)({ const Value t213764 = P15_89547; ({ const Value t213765[] = {TX(13457), Value(4.0), Value(0.8), Value(1.2), ({ const Value t213766 = K2_89544; ({ const Value t213767[] = {G.WHITE18_3498, Value(0.95)}; invoke(t213766, NM(479), SITE(134660), t213767, uint32_t(2)); }); })}; invoke(t213764, NM(39), SITE(134661), t213765, uint32_t(5)); }); });
(void)({ const Value t213768[] = {K2_89544, P15_89547, listed({listed({Value(X_89553), Value((H7_89554 + 7.0))}), listed({Value(a2_89557), Value(H7_89554)}), listed({Value((X_89553 + 13.0)), Value(H7_89554)})}), G.RED15_3501}; call(G.lampRow_3256, undefined, t213768, uint32_t(4)); });
(void)({ const Value t213769[] = {K2_89544, P15_89547, ({ const Value t213770 = global(NM(122), SITE(134662)); ({ const Value t213771[] = {made(SHAPE(6), {Value(done2_89551)}), Value(function(w14790, "", 2, {}, 2))}; invoke(t213770, NM(123), SITE(134663), t213771, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_3256, undefined, t213769, uint32_t(4)); });
return undefined;
}
// cathedral 112917
Value w14806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89676 = c[0]; Value i_89677 = c[1]; Value T6_89678 = c[2]; 
Value P15_89679 = ({ const Value t214186[] = {K2_89676, i_89677, T6_89678}; call(G.PT3_3507, undefined, t214186, uint32_t(3)); }); Value mat5_89680 = ({ const Value t214187[] = {K2_89676}; call(G.near6_3193, undefined, t214187, uint32_t(1)); }); Value wall6_89681 = ({ const Value t214188[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_89680, undefined, t214188, uint32_t(1)); }); Value dk_89682 = ({ const Value t214189[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_89680, undefined, t214189, uint32_t(1)); }); Value tile2_89683 = ({ const Value t214190[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89680, undefined, t214190, uint32_t(1)); });
(void)({ const Value t214191 = P15_89679; ({ const Value t214192[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall6_89681}; invoke(t214191, NM(488), SITE(134873), t214192, uint32_t(5)); }); });
(void)({ const Value t214193 = P15_89679; ({ const Value t214194[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall6_89681}; invoke(t214193, NM(487), SITE(134874), t214194, uint32_t(2)); }); });
for (Walk t214195(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t214195.next();) { const Value t214196 = listOf(t214195.now()); Value x_89684 = element(t214196, 0.0); Value y_89685 = element(t214196, 1.0); Value r4_89686 = element(t214196, 2.0);
{
(void)({ const Value t214197 = P15_89679; ({ const Value t214198[] = {listed({listed({Value((num(x_89684) - num(r4_89686))), y_89685}), listed({Value((num(x_89684) - num(r4_89686))), add(y_89685, Value(1.2))}), listed({x_89684, add(y_89685, Value(2.3)), add(x_89684, r4_89686), add(y_89685, Value(1.2))}), listed({add(x_89684, r4_89686), y_89685})}), dk_89682}; invoke(t214197, NM(722), SITE(134875), t214198, uint32_t(2)); }); });
(void)({ const Value t214199 = P15_89679; ({ const Value t214200[] = {listed({listed({Value((num(x_89684) - 0.45)), add(y_89685, Value(0.3))}), listed({Value((num(x_89684) - 0.3)), add(y_89685, Value(1.2)), x_89684, add(y_89685, Value(1.3))}), listed({add(x_89684, Value(0.3)), add(y_89685, Value(1.2)), add(x_89684, Value(0.45)), add(y_89685, Value(0.3))})}), ({ const Value t214201[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_89680, undefined, t214201, uint32_t(1)); })}; invoke(t214199, NM(722), SITE(134876), t214200, uint32_t(2)); }); });
}
}
(void)({ const Value t214202 = P15_89679; ({ const Value t214203[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t214204[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_89680, undefined, t214204, uint32_t(1)); }), Value(1.6)}; invoke(t214202, NM(210), SITE(134877), t214203, uint32_t(3)); }); });
(void)({ const Value t214205 = P15_89679; ({ const Value t214206[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t214207[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_89680, undefined, t214207, uint32_t(1)); })}; invoke(t214205, NM(488), SITE(134878), t214206, uint32_t(5)); }); });
(void)({ const Value t214208 = P15_89679; ({ const Value t214209[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t214210[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_89680, undefined, t214210, uint32_t(1)); })}; invoke(t214208, NM(722), SITE(134879), t214209, uint32_t(2)); }); });
(void)({ const Value t214211 = P15_89679; ({ const Value t214212[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t214213[] = {K2_89676, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3195, undefined, t214213, uint32_t(3)); })}; invoke(t214211, NM(349), SITE(134880), t214212, uint32_t(4)); }); });
(void)({ const Value t214214 = P15_89679; ({ const Value t214215[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall6_89681}; invoke(t214214, NM(488), SITE(134881), t214215, uint32_t(5)); }); });
(void)({ const Value t214216 = P15_89679; ({ const Value t214217[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile2_89683}; invoke(t214216, NM(487), SITE(134882), t214217, uint32_t(2)); }); });
for (Walk t214218(listed({Value(11.4), Value(15.0), Value(18.6)})); t214218.next();) { Value x_89687 = t214218.now();
(void)({ const Value t214219 = P15_89679; ({ const Value t214220[] = {listed({listed({Value((num(x_89687) - 0.8)), Value(2.0)}), listed({Value((num(x_89687) - 0.8)), Value(4.6)}), listed({x_89687, Value(6.0), add(x_89687, Value(0.8)), Value(4.6)}), listed({add(x_89687, Value(0.8)), Value(2.0)})}), ({ const Value t214221[] = {K2_89676, Value((num(x_89687) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3195, undefined, t214221, uint32_t(3)); })}; invoke(t214219, NM(722), SITE(134883), t214220, uint32_t(2)); }); });
}
(void)({ const Value t214222[] = {K2_89676, P15_89679, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM19_3499, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t214222, uint32_t(6)); });
if (less(get(get(K2_89676, NM(207), SITE(134884)), NM(65), SITE(134885)), Value(0.01), 1)) {
(void)({ const Value t214223[] = {K2_89676, ({ const Value t214224 = P15_89679; ({ const Value t214225[] = {Value(0.0)}; invoke(t214224, NM(481), SITE(134886), t214225, uint32_t(1)); }); }), ({ const Value t214226 = P15_89679; ({ const Value t214227[] = {Value(8.0)}; invoke(t214226, NM(485), SITE(134887), t214227, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89679, NM(302), SITE(134888))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K2_89676, NM(207), SITE(134889)), NM(65), SITE(134890)))))}; call(G.glow3_3197, undefined, t214223, uint32_t(6)); });
}
(void)({ Value t214229 = get(i_89677, NM(516), SITE(134891)); f3305(K2_89676, P15_89679, Value((-13.0)), Value(9.0), t214229, ({ const Value t214228[] = {G.LEAF2_3502}; call(mat5_89680, undefined, t214228, uint32_t(1)); }), TX(2248)); });
return undefined;
}
// barnrow 113032
Value w14815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89748 = c[0]; Value i_89749 = c[1]; Value T6_89750 = c[2]; 
Value P15_89751 = ({ const Value t214435[] = {K2_89748, T6_89750}; call(G.P04_3506, undefined, t214435, uint32_t(2)); }); const Value t214436 = T6_89750; needObject(t214436); Value mat5_89752 = get(t214436, NM(484), SITE(134985)); Value r4_89753 = get(t214436, NM(61), SITE(134986)); double k_89754 = Jmod(num(get(i_89749, NM(516), SITE(134987))), 3.0); Value wall6_89755 = ({ const Value t214437[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_89754)}; call(mat5_89752, undefined, t214437, uint32_t(1)); }); Value roof6_89756 = ({ const Value t214438[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_89754)}; call(mat5_89752, undefined, t214438, uint32_t(1)); }); Value trim2_89757 = ({ const Value t214439[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_89754)}; call(mat5_89752, undefined, t214439, uint32_t(1)); });
(void)({ const Value t214440 = P15_89751; ({ const Value t214441[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall6_89755}; invoke(t214440, NM(488), SITE(134988), t214441, uint32_t(5)); }); });
(void)({ const Value t214442 = P15_89751; ({ const Value t214443[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof6_89756}; invoke(t214442, NM(487), SITE(134989), t214443, uint32_t(2)); }); });
for (Walk t214444(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t214444.next();) { Value x_89759 = t214444.now();
{
(void)({ const Value t214445 = P15_89751; ({ const Value t214446[] = {Value((num(x_89759) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall6_89755}; invoke(t214445, NM(488), SITE(134990), t214446, uint32_t(5)); }); });
(void)({ const Value t214447 = P15_89751; ({ const Value t214448[] = {listed({listed({listed({Value((num(x_89759) - 1.1)), Value(8.0)}), listed({add(x_89759, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_89759) - 1.1)), Value(8.6)}), listed({add(x_89759, Value(1.1)), Value(8.6)})})}), trim2_89757, Value(1.0)}; invoke(t214447, NM(210), SITE(134991), t214448, uint32_t(3)); }); });
(void)({ const Value t214449 = P15_89751; ({ const Value t214450[] = {listed({listed({Value((num(x_89759) - 2.1)), Value(9.4)}), listed({x_89759, Value(11.3)}), listed({add(x_89759, Value(2.1)), Value(9.4)})}), roof6_89756}; invoke(t214449, NM(487), SITE(134992), t214450, uint32_t(2)); }); });
}
}
(void)({ const Value t214451 = P15_89751; ({ const Value t214452[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t214453[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_89752, undefined, t214453, uint32_t(1)); }), Value(1.2)}; invoke(t214451, NM(210), SITE(134993), t214452, uint32_t(3)); }); });
(void)({ const Value t214454 = P15_89751; ({ const Value t214455[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t214456 = K2_89748; ({ const Value t214457[] = {({ const Value t214458 = K2_89748; ({ const Value t214459[] = {({ const Value t214460 = get(K2_89748, NM(207), SITE(134994)); ({ const Value t214461[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t214460, NM(193), SITE(134995), t214461, uint32_t(1)); }); }), G.WARM19_3499, Value((0.5 * num(get(get(K2_89748, NM(207), SITE(134996)), NM(65), SITE(134997)))))}; invoke(t214458, NM(480), SITE(134998), t214459, uint32_t(3)); }); })}; invoke(t214456, NM(479), SITE(134999), t214457, uint32_t(1)); }); })}; invoke(t214454, NM(488), SITE(135000), t214455, uint32_t(5)); }); });
{ double e_89760 = 0.0;
for (; (e_89760 < 14.0); (e_89760 = (e_89760 + 1.0))) {
{
double x_89761 = ({ double t214463 = ((-30.6) + (e_89760 * 4.5)); (t214463 + ((e_89760 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_89761 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t214464 = P15_89751; ({ const Value t214465[] = {Value((x_89761 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim2_89757}; invoke(t214464, NM(488), SITE(135001), t214465, uint32_t(5)); }); });
(void)({ const Value t214466 = P15_89751; ({ const Value t214467[] = {Value((x_89761 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t214468[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_89752, undefined, t214468, uint32_t(1)); })}; invoke(t214466, NM(488), SITE(135002), t214467, uint32_t(5)); }); });
if (((less(({ const Value t214469[] = {Value(e_89760)}; call(r4_89753, undefined, t214469, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K2_89748, NM(268), SITE(135003)), NM(174), SITE(135004)), Value(6.0), 1)) && less(get(get(K2_89748, NM(268), SITE(135005)), NM(174), SITE(135006)), Value(20.0), 0))) {
{
Value n3_89762 = ({ const Value t214470[] = {({ Value t214472 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t214472, double(i32((num(({ const Value t214471[] = {Value((e_89760 + 20.0))}; call(r4_89753, undefined, t214471, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_89752, undefined, t214470, uint32_t(1)); }); double d_89763 = (less(({ const Value t214473[] = {Value((e_89760 + 40.0))}; call(r4_89753, undefined, t214473, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t214474 = P15_89751; ({ const Value t214475[] = {listed({listed({Value((x_89761 - (0.3 * d_89763))), Value(1.3)}), listed({Value((x_89761 - (0.1 * d_89763))), Value(2.3)}), listed({Value((x_89761 + (0.2 * d_89763))), Value(2.5)}), listed({Value((x_89761 + (0.8 * d_89763))), Value(1.9)}), listed({Value((x_89761 + (0.7 * d_89763))), Value(1.7)}), listed({Value((x_89761 + (0.3 * d_89763))), Value(1.8)}), listed({Value((x_89761 + (0.4 * d_89763))), Value(1.3)})}), n3_89762}; invoke(t214474, NM(487), SITE(135007), t214475, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t214476 = P15_89751; ({ const Value t214477[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim2_89757, Value(false)}; invoke(t214476, NM(488), SITE(135008), t214477, uint32_t(6)); }); });
(void)({ const Value t214478[] = {K2_89748, P15_89751, ({ const Value t214479 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t214480[] = {Value(function(w14816, "", 1, {}, 2))}; invoke(t214479, NM(16), SITE(135009), t214480, uint32_t(1)); }); }), G.WARM19_3499, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t214478, uint32_t(6)); });
(void)({ Value t214482 = get(i_89749, NM(516), SITE(135010)); f3305(K2_89748, P15_89751, Value((-42.0)), Value(13.0), t214482, ({ const Value t214481[] = {G.OAK_3503}; call(mat5_89752, undefined, t214481, uint32_t(1)); }), TX(2242)); });
(void)({ Value t214484 = add(get(i_89749, NM(516), SITE(135011)), Value(3.0)); f3305(K2_89748, P15_89751, Value(43.0), Value(15.0), t214484, ({ const Value t214483[] = {G.OAK_3503}; call(mat5_89752, undefined, t214483, uint32_t(1)); }), TX(2242)); });
Value t2_89758 = ({ const Value t214485[] = {K2_89748, ({ const Value t214486 = P15_89751; ({ const Value t214487[] = {Value(0.0)}; invoke(t214486, NM(481), SITE(135012), t214487, uint32_t(1)); }); }), ({ const Value t214488 = P15_89751; ({ const Value t214489[] = {Value((-0.1))}; invoke(t214488, NM(485), SITE(135013), t214489, uint32_t(1)); }); }), get(P15_89751, NM(302), SITE(135014)), get(P15_89751, NM(190), SITE(135015))}; call(G.pen5_3196, undefined, t214485, uint32_t(5)); });
{ double e_89765 = 0.0;
for (; (e_89765 < 4.0); (e_89765 = (e_89765 + 1.0))) {
(void)({ const Value t214491 = t2_89758; ({ const Value t214492[] = {Value((33.8 + (e_89765 * 1.4))), Value((double(i32(e_89765) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t214493[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89752, undefined, t214493, uint32_t(1)); })}; invoke(t214491, NM(488), SITE(135016), t214492, uint32_t(5)); }); });
} }
(void)({ const Value t214494 = K2_89748; ({ const Value t214495[] = {add(get(i_89749, NM(103), SITE(135017)), Value(5.0)), Value((num(get(i_89749, NM(522), SITE(135018))) - 1.0)), ({ Obj* t214496 = object(3); copyInto(t214496, ({ const Value t214497 = K2_89748; ({ const Value t214498[] = {get(i_89749, NM(516), SITE(135019))}; invoke(t214497, NM(578), SITE(135020), t214498, uint32_t(1)); }); })); t214496->put(NM(361), TX(1079)); t214496->put(NM(370), Value(1.0)); Value{t214496}; })}; invoke(t214494, NM(579), SITE(135021), t214495, uint32_t(3)); }); });
(void)({ const Value t214499 = K2_89748; ({ const Value t214500[] = {TX(1434), add(get(i_89749, NM(103), SITE(135022)), Value(9.0)), Value((num(get(i_89749, NM(522), SITE(135023))) - 1.6)), made(SHAPE(1929), {Value((-1.0)), Value(0.0), ({ Value t214501 = listed({TX(12513), TX(12514), TX(13370)}); element(t214501, Jmod(num(get(i_89749, NM(516), SITE(135024))), 3.0)); }), TX(1025), get(K2_89748, NM(507), SITE(135025))})}; invoke(t214499, NM(1161), SITE(135026), t214500, uint32_t(4)); }); });
return undefined;
}
// function 113225
Value w14834(const Call& c) { (void)c;   const double H7_89899 = num(c.fn->held_()[0]);  Value __89906 = c[0]; Value e_89907 = c[1]; 
return listed({listed({Value((-num(f14831(((num(e_89907) * 5.0) + 5.0), H7_89899)))), Value(((num(e_89907) * 5.0) + 5.0))}), listed({f14831(((num(e_89907) * 5.0) + 5.0), H7_89899), Value(((num(e_89907) * 5.0) + 5.0))})});
}
// sugarmill 113346
Value w14850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90001 = c[0]; Value i_90002 = c[1]; Value T6_90003 = c[2]; 
Value P15_90004 = ({ const Value t215212[] = {K2_90001, T6_90003}; call(G.P04_3506, undefined, t215212, uint32_t(2)); }); const Value t215213 = T6_90003; needObject(t215213); Value mat5_90005 = get(t215213, NM(484), SITE(135416)); Value r4_90006 = get(t215213, NM(61), SITE(135417)); Value m3_90007 = get(t215213, NM(302), SITE(135418)); Value w_90008 = ({ const Value t215214[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_90005, undefined, t215214, uint32_t(1)); }); Value dk_90009 = ({ const Value t215215[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_90005, undefined, t215215, uint32_t(1)); }); Value on14_90010 = ({ const Value t215216[] = {K2_90001}; call(G.season2_3510, undefined, t215216, uint32_t(1)); });
(void)({ const Value t215217 = P15_90004; ({ const Value t215218[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_90008}; invoke(t215217, NM(488), SITE(135419), t215218, uint32_t(5)); }); });
(void)({ const Value t215219 = P15_90004; ({ const Value t215220[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_90009}; invoke(t215219, NM(487), SITE(135420), t215220, uint32_t(2)); }); });
(void)({ const Value t215221 = P15_90004; ({ const Value t215222[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_90008}; invoke(t215221, NM(488), SITE(135421), t215222, uint32_t(5)); }); });
(void)({ const Value t215223 = P15_90004; ({ const Value t215224[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_90009}; invoke(t215223, NM(488), SITE(135422), t215224, uint32_t(5)); }); });
(void)({ const Value t215225 = P15_90004; ({ const Value t215226[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t215227[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_90005, undefined, t215227, uint32_t(1)); })}; invoke(t215225, NM(488), SITE(135423), t215226, uint32_t(5)); }); });
(void)({ const Value t215228 = P15_90004; ({ const Value t215229[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_90009}; invoke(t215228, NM(487), SITE(135424), t215229, uint32_t(2)); }); });
{ double e_90011 = 0.0;
for (; (e_90011 < 14.0); (e_90011 = (e_90011 + 1.0))) {
(void)({ const Value t215231 = P15_90004; ({ const Value t215232[] = {Value(((-66.0) + (e_90011 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t215233[] = {K2_90001, ({ const Value t215234[] = {Value(e_90011)}; call(r4_90006, undefined, t215234, uint32_t(1)); })}; call(G.pane7_3195, undefined, t215233, uint32_t(2)); }), Value(less(m3_90007, Value(1.0), 1))}; invoke(t215231, NM(488), SITE(135425), t215232, uint32_t(6)); }); });
} }
(void)({ const Value t215235[] = {K2_90001, P15_90004, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_90002, NM(516), SITE(135426)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_3515, undefined, t215235, uint32_t(12)); });
for (Walk t215236(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t215236.next();) { const Value t215237 = listOf(t215236.now()); Value x_90012 = element(t215237, 0.0); Value H7_90013 = element(t215237, 1.0);
{
(void)({ const Value t215238 = P15_90004; ({ const Value t215239[] = {listed({listed({Value((num(x_90012) - 1.8)), Value(16.0)}), listed({Value((num(x_90012) - 1.4)), H7_90013}), listed({add(x_90012, Value(1.4)), H7_90013}), listed({add(x_90012, Value(1.8)), Value(16.0)})}), ({ const Value t215240[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_90005, undefined, t215240, uint32_t(1)); })}; invoke(t215238, NM(487), SITE(135427), t215239, uint32_t(2)); }); });
(void)({ const Value t215241 = P15_90004; ({ const Value t215242[] = {Value((num(x_90012) - 1.6)), Value((num(H7_90013) - 4.0)), Value(3.2), Value(2.0), ({ const Value t215243[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_90005, undefined, t215243, uint32_t(1)); }), Value(false)}; invoke(t215241, NM(488), SITE(135428), t215242, uint32_t(6)); }); });
if (less(on14_90010, Value(0.1), 1)) {
{ double e_90014 = 0.0;
for (; (e_90014 < 6.0); (e_90014 = (e_90014 + 1.0))) {
{
Value u_90015 = ({ Value t215245 = get(K2_90001, NM(507), SITE(135429)); double t215246 = e_90014; f379(t215245, 0.05, t215246, Value(6.0), Value((num(x_90012) * 0.01))); });
(void)({ Value t215257 = get(K2_90001, NM(186), SITE(135430)); Value t215258 = ({ Value t215249 = ({ const Value t215247 = P15_90004; ({ const Value t215248[] = {x_90012}; invoke(t215247, NM(481), SITE(135431), t215248, uint32_t(1)); }); }); add(t215249, Value((((num(u_90015) * 34.0) + 2.0) * num(m3_90007)))); }); Value t215259 = ({ const Value t215250 = P15_90004; ({ const Value t215251[] = {({ Value t215252 = add(H7_90013, Value(3.0)); add(t215252, Value((num(u_90015) * 20.0))); })}; invoke(t215250, NM(485), SITE(135432), t215251, uint32_t(1)); }); }); double t215260 = ((2.4 + (8.0 * num(u_90015))) * num(m3_90007)); Value t215261 = ({ const Value t215253 = K2_90001; ({ const Value t215254[] = {get(get(K2_90001, NM(207), SITE(135433)), NM(506), SITE(135434)), G.WHITE18_3498, Value((0.5 * num(get(get(K2_90001, NM(207), SITE(135435)), NM(502), SITE(135436)))))}; invoke(t215253, NM(480), SITE(135437), t215254, uint32_t(3)); }); }); double t215262 = ({ double t215256 = ({ double t215255 = (0.46 * num(on14_90010)); (t215255 * (1.0 - num(u_90015))); }); (t215256 * Jmin(1.0, (num(u_90015) * 8.0))); }); f417(t215257, t215258, t215259, t215260, t215261, Value(t215262), Value(e_90014)); });
}
} }
}
}
}
(void)({ const Value t215263 = P15_90004; ({ const Value t215264[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_90009, Value(Jmax(1.4, (1.4 * num(m3_90007))))}; invoke(t215263, NM(210), SITE(135438), t215264, uint32_t(3)); }); });
(void)({ const Value t215265 = P15_90004; ({ const Value t215266[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t215267[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_90005, undefined, t215267, uint32_t(1)); })}; invoke(t215265, NM(488), SITE(135439), t215266, uint32_t(5)); }); });
(void)({ const Value t215268 = P15_90004; ({ const Value t215269[] = {TX(13476), Value(58.0), Value(5.7), Value(1.7), ({ const Value t215270 = K2_90001; ({ const Value t215271[] = {G.WHITE18_3498, Value(0.95)}; invoke(t215270, NM(479), SITE(135440), t215271, uint32_t(2)); }); })}; invoke(t215268, NM(39), SITE(135441), t215269, uint32_t(5)); }); });
if (less(on14_90010, Value(0.3), 1)) {
{ double e_90016 = 0.0;
for (; (e_90016 < 3.0); (e_90016 = (e_90016 + 1.0))) {
{
double x_90017 = (84.0 + (e_90016 * 17.0));
(void)({ const Value t215273 = P15_90004; ({ const Value t215274[] = {Value((x_90017 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t215275[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_90005, undefined, t215275, uint32_t(1)); })}; invoke(t215273, NM(488), SITE(135442), t215274, uint32_t(5)); }); });
(void)({ const Value t215276 = P15_90004; ({ const Value t215277[] = {listed({listed({Value((x_90017 - 6.0)), Value(4.2)}), listed({Value((x_90017 - 3.0)), Value(5.2)}), listed({Value((x_90017 + 3.0)), Value(5.4)}), listed({Value((x_90017 + 6.0)), Value(4.2)})}), ({ const Value t215278[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_90005, undefined, t215278, uint32_t(1)); })}; invoke(t215276, NM(487), SITE(135443), t215277, uint32_t(2)); }); });
(void)({ const Value t215279 = P15_90004; ({ const Value t215280[] = {Value((x_90017 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t215281[] = {({ Value t215282 = G.SHADE_3439; element(t215282, e_90016); })}; call(mat5_90005, undefined, t215281, uint32_t(1)); })}; invoke(t215279, NM(488), SITE(135444), t215280, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t215283[] = {K2_90001, P15_90004, ({ const Value t215284 = global(NM(122), SITE(135445)); ({ const Value t215285[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14851, "", 2, {}, 2))}; invoke(t215284, NM(123), SITE(135446), t215285, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3256, undefined, t215283, uint32_t(6)); });
if (less(get(get(K2_90001, NM(207), SITE(135447)), NM(65), SITE(135448)), Value(0.01), 1)) {
(void)({ const Value t215286[] = {K2_90001, ({ const Value t215287 = P15_90004; ({ const Value t215288[] = {Value(8.0)}; invoke(t215287, NM(481), SITE(135449), t215288, uint32_t(1)); }); }), ({ const Value t215289 = P15_90004; ({ const Value t215290[] = {Value(16.0)}; invoke(t215289, NM(485), SITE(135450), t215290, uint32_t(1)); }); }), Value((40.0 * num(m3_90007))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K2_90001, NM(207), SITE(135451)), NM(65), SITE(135452)))))}; call(G.glow3_3197, undefined, t215286, uint32_t(6)); });
}
return undefined;
}
// function 113427
Value w14856(const Call& c) { (void)c;     Value __90066 = c[0]; Value e_90067 = c[1]; 
return listed({add(Value(20.0), e_90067), Value((3.3 + (truthy(double(i32(num(e_90067)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// function 115279
Value w15019(const Call& c) { Globals& G = *now_; (void)c;   const Value k_90730 = c.fn->held_()[0]; const Value f3_90731 = c.fn->held_()[1]; const Value memo2_90719 = c.fn->held_()[2];  Value K2_90732 = c[0]; Value q2_90733 = c[1]; Value T6_90734 = c[2]; 
if (truthy(({ const Value t217217 = ({ const bool t217216 = (less(get(q2_90733, NM(522), SITE(136544)), Value(58.0), 1) && !truthy(({ const Value t217211 = get(G.florida_3596, NM(1560), SITE(136545)); ({ const Value t217212[] = {k_90730}; invoke(t217211, NM(84), SITE(136546), t217212, uint32_t(1)); }); }))); !t217216 ? Value(t217216) : ({ const Value t217215 = get(({ Value t217213 = get(K2_90732, NM(619), SITE(136547)); element(t217213, get(K2_90732, NM(620), SITE(136548))); }), NM(3347), SITE(136549)); truthy(t217215) ? t217215 : get(({ Value t217214 = get(K2_90732, NM(619), SITE(136550)); element(t217214, get(K2_90732, NM(622), SITE(136551))); }), NM(3347), SITE(136552)); }); }); !truthy(t217217) ? t217217 : Value(!truthy(f15017(K2_90732, q2_90733, memo2_90719))); }))) {
return undefined;
}
(void)({ const Value t217218[] = {K2_90732, q2_90733, T6_90734}; call(f3_90731, undefined, t217218, uint32_t(3)); });
return undefined;
}
// function 115392
Value w15036(const Call& c) { (void)c;      
return Value(0.0);
}
// box 115793
Value w15074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90919 = c[0]; Value y_90920 = c[1]; Value w_90921 = c[2]; Value h4_90922 = c[3]; Value v_90923 = c[4]; Value t217507 = c[5]; if (t217507.undef()) t217507 = Value(0.34); Value s2_90924 = t217507; 
const Value t217508 = self; needObject(t217508); Value c2_90925 = get(t217508, NM(186), SITE(136786));
if (truthy(v_90923)) {
{
(void)({ const Value t217513 = (!truthy(({ const Value t217511 = global(NM(122), SITE(136788)); ({ const Value t217512[] = {v_90923}; invoke(t217511, NM(773), SITE(136789), t217512, uint32_t(1)); }); })) ? v_90923 : ({ const Value t217509 = self; ({ const Value t217510[] = {v_90923}; invoke(t217509, NM(780), SITE(136787), t217510, uint32_t(1)); }); })); set(c2_90925, NM(27), t217513, SITE(136790)); t217513; });
(void)({ const Value t217514 = c2_90925; ({ const Value t217515[] = {x_90919, y_90920, w_90921, h4_90922}; invoke(t217514, NM(46), SITE(136791), t217515, uint32_t(4)); }); });
}
}
if (truthy(s2_90924)) {
{
(void)({ const Value t217516 = self; ({ const Value t217517[] = {(equal(s2_90924, Value(true)) ? Value(0.34) : s2_90924)}; invoke(t217516, NM(190), SITE(136792), t217517, uint32_t(1)); }); });
(void)({ const Value t217518 = c2_90925; ({ const Value t217519[] = {x_90919, y_90920, w_90921, h4_90922}; invoke(t217518, NM(607), SITE(136793), t217519, uint32_t(4)); }); });
}
}
return undefined;
}
// cloth2 116639
Value w15172(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91472 = c[0]; Value w_91473 = c[1]; 
const Value t218654 = E2_91472; needObject(t218654); Value K2_91474 = get(t218654, NM(1204), SITE(137272)); Value P15_91475 = get(t218654, NM(887), SITE(137273)); Value t_91476 = get(t218654, NM(174), SITE(137274)); Value C7_91477 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_91478 = 0.0;
for (; ({ double t218656 = i_91478; (t218656 < ((num(w_91473) / 0.75) - 1.0)); }); (i_91478 = (i_91478 + 1.0))) {
{
double x_91479 = ({ double t218657 = (((-num(w_91473)) / 2.0) + 0.5); (t218657 + (i_91478 * 0.75)); }); double s2_91480 = (0.06 * std::sin(({ double t218658 = (num(t_91476) * 1.1); (t218658 + (i_91478 * 0.8)); }))); double h4_91481 = (0.7 + (0.5 * num(({ const Value t218659[] = {Value(i_91478), Value(5.0)}; call(G.hash_268, undefined, t218659, uint32_t(2)); })))); double y_91482 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_91479) / num(w_91473)), 2.0))));
(void)({ const Value t218660 = P15_91475; ({ const Value t218661[] = {listed({listed({Value(x_91479), Value(y_91482)}), listed({Value((x_91479 + 0.56)), Value(y_91482)}), listed({Value(((x_91479 + 0.54) + s2_91480)), Value((y_91482 - h4_91481))}), listed({Value(((x_91479 + 0.02) + s2_91480)), Value((y_91482 - h4_91481))})}), ({ const Value t218662 = E2_91472; ({ const Value t218663[] = {element(C7_91477, ((Jmod(num(({ double t218665 = (i_91478 * 3.0); add(Value(t218665), get(E2_91472, NM(532), SITE(137276))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t218664 = (i_91478 * 3.0); add(Value(t218664), get(E2_91472, NM(532), SITE(137275))); }))), 5.0)))}; invoke(t218662, NM(178), SITE(137277), t218663, uint32_t(1)); }); }), Value(true)}; invoke(t218660, NM(487), SITE(137278), t218661, uint32_t(3)); }); });
}
} }
return undefined;
}
// orchard 116671
Value w15178(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91499 = c[0]; 
for (Walk t218711(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t218711.next();) { Value x_91500 = t218711.now();
(void)({ const Value t218712 = E2_91499; ({ const Value t218713[] = {x_91500, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_91499, NM(532), SITE(137308)))) & i32(1.0)) * 3.0)))}; invoke(t218712, NM(500), SITE(137309), t218713, uint32_t(5)); }); });
}
(void)({ const Value t218714 = get(E2_91499, NM(887), SITE(137310)); ({ const Value t218715[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t218716 = E2_91499; ({ const Value t218717[] = {G.POST2_3686}; invoke(t218716, NM(178), SITE(137311), t218717, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_91499, NM(302), SITE(137312))))))}; invoke(t218714, NM(210), SITE(137313), t218715, uint32_t(3)); }); });
if (less(get(E2_91499, NM(1141), SITE(137314)), Value(0.3), 1)) {
{
(void)({ const Value t218718 = E2_91499; ({ const Value t218719[] = {Value(1.0), Value(0.95), made(SHAPE(2148), {TX(286), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t218718, NM(425), SITE(137315), t218719, uint32_t(4)); }); });
(void)({ const Value t218720 = E2_91499; ({ const Value t218721[] = {Value(2.0), Value(2.2), made(SHAPE(2150), {TX(1378), TX(178), Value((-1.0)), Value(0.0)})}; invoke(t218720, NM(425), SITE(137316), t218721, uint32_t(3)); }); });
}
}
return undefined;
}
// pong 116832
Value w15197(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91580 = c[0]; 
(void)({ const Value t218945 = E2_91580; ({ const Value t218946[] = {TX(13612), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t218945, NM(691), SITE(137481), t218946, uint32_t(5)); }); });
if (less(get(E2_91580, NM(1141), SITE(137482)), Value(0.25), 0)) {
return undefined;
}
double T6_91581 = 1.1; Value b_91582 = ({ const Value t218947[] = {get(E2_91580, NM(174), SITE(137483)), Value(T6_91581)}; call(G.flight2_3688, undefined, t218947, uint32_t(2)); }); double l_91583 = double(i32(num(get(b_91582, NM(126), SITE(137484)))) & i32(1.0)); Value u_91584 = (truthy(l_91583) ? Value((1.0 - num(get(b_91582, NM(125), SITE(137485))))) : get(b_91582, NM(125), SITE(137486)));
(void)({ const Value t218948 = E2_91580; ({ const Value t218949[] = {Value(1.0), Value((-1.9)), made(SHAPE(2165), {TX(4244), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t218948, NM(425), SITE(137487), t218949, uint32_t(3)); }); });
(void)({ const Value t218950 = E2_91580; ({ const Value t218951[] = {Value(2.0), Value(1.9), made(SHAPE(2165), {TX(4244), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t218950, NM(425), SITE(137488), t218951, uint32_t(3)); }); });
(void)({ const Value t218952[] = {E2_91580, ({ const Value t218953[] = {Value((-1.5)), Value(1.5), u_91584}; call(G.mix3_265, undefined, t218953, uint32_t(3)); }), add(Value(0.95), get(b_91582, NM(140), SITE(137489))), G.WHITE19_3666, Value(0.045)}; call(G.ball3_3691, undefined, t218952, uint32_t(5)); });
return undefined;
}
// shop 120636
Value w15396(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92436 = c[0]; Value i_92437 = c[1]; Value B14_92438 = c[2]; Value T6_92439 = c[3]; 
(void)({ const double t221174 = 1.0; set(get(K2_92436, NM(186), SITE(138807)), NM(290), Value(t221174), SITE(138808)); t221174; });
Value P15_92440 = ({ const Value t221175[] = {K2_92436, ({ const Value t221176 = B14_92438; ({ const Value t221177[] = {Value(0.0)}; invoke(t221176, NM(481), SITE(138809), t221177, uint32_t(1)); }); }), ({ const Value t221178 = B14_92438; ({ const Value t221179[] = {Value(0.0)}; invoke(t221178, NM(485), SITE(138810), t221179, uint32_t(1)); }); }), get(B14_92438, NM(302), SITE(138811)), get(T6_92439, NM(190), SITE(138812))}; call(G.pen5_3196, undefined, t221175, uint32_t(5)); }); Value mat5_92441 = Value(function(w15397, "mat5", 1, {K2_92436, T6_92439}, 2));
(void)({ const Value t221180 = Value(function(w15398, "", 1, {T6_92439}, 2)); set(mat5_92441, NM(1757), t221180, SITE(138813)); t221180; });
(void)({ const Value t221181 = G.SHOP2_3832; const Value t221182 = element(t221181, ({ const Value t221183[] = {i_92437}; call(G.kindOf7_3825, undefined, t221183, uint32_t(1)); })); ({ const Value t221184[] = {K2_92436, i_92437, B14_92438, T6_92439, P15_92440, mat5_92441}; call(t221182, t221181, t221184, uint32_t(6)); }); });
return undefined;
}
// shuttlepad 121299
Value w15443(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92628 = c[0]; Value i_92629 = c[1]; Value T6_92630 = c[2]; 
Value P15_92631 = ({ const Value t221577[] = {K2_92628, i_92629, T6_92630}; call(G.begin2_3860, undefined, t221577, uint32_t(3)); }); Value mat5_92632 = ({ const Value t221578[] = {K2_92628, T6_92630}; call(G.matOf_3877, undefined, t221578, uint32_t(2)); }); const Value t221579 = K2_92628; needObject(t221579); Value L5_92633 = get(t221579, NM(207), SITE(139074)); Value c2_92634 = get(t221579, NM(186), SITE(139075)); Value time_92635 = get(t221579, NM(507), SITE(139076)); double C7_92636 = 74.0; double u_92637 = Jmod(num(add(time_92635, Value(Jmod(num(get(i_92629, NM(516), SITE(139077))), C7_92636)))), C7_92636); double y_92638 = (truthy(get(K2_92628, NM(757), SITE(139078))) ? 0.0 : ((u_92637 < 14.0) ? (300.0 * Jpow((1.0 - (u_92637 / 14.0)), 2.0)) : ((u_92637 < 52.0) ? 0.0 : ((1.6 * Jpow((u_92637 - 52.0), 2.0)) * 0.6)))); double burn2_92639 = (truthy(get(K2_92628, NM(757), SITE(139079))) ? 0.0 : ((u_92637 < 14.0) ? 1.0 : ((u_92637 > 51.0) ? 1.0 : 0.0))); double a2_92640 = ((y_92638 > 0.0) ? (1.0 - num(({ const Value t221580[] = {Value(y_92638), Value(200.0), Value(330.0)}; call(G.ease_267, undefined, t221580, uint32_t(3)); }))) : 1.0);
(void)({ const Value t221581 = P15_92631; ({ const Value t221582[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t221583[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_92632, undefined, t221583, uint32_t(1)); })}; invoke(t221581, NM(488), SITE(139080), t221582, uint32_t(5)); }); });
{ double e_92641 = (-22.0);
for (; (e_92641 <= 22.0); (void)(e_92641 = (e_92641 + 11.0))) {
(void)({ const Value t221585[] = {K2_92628, P15_92631, Value(e_92641), Value(2.6), G.AMBER3_3854, Value(((Jmod(({ double t221586 = (num(time_92635) * 1.4); (t221586 + (e_92641 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3879, undefined, t221585, uint32_t(6)); });
} }
(void)({ const Value t221587 = P15_92631; ({ const Value t221588[] = {f3745(P15_92631, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t221587, NM(210), SITE(139081), t221588, uint32_t(3)); }); });
(void)({ const Value t221589[] = {K2_92628, P15_92631, Value(34.0), Value(35.0)}; call(G.blinker_3878, undefined, t221589, uint32_t(4)); });
(void)({ const Value t221590 = P15_92631; ({ const Value t221591[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t221592[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92632, undefined, t221592, uint32_t(1)); })}; invoke(t221590, NM(488), SITE(139082), t221591, uint32_t(5)); }); });
{ double e_92642 = 0.0;
for (; (e_92642 < 4.0); (e_92642 = (e_92642 + 1.0))) {
{
(void)({ const Value t221596 = ({ const Value t221594[] = {K2_92628, ({ const Value t221595[] = {get(i_92629, NM(516), SITE(139083)), Value(e_92642)}; call(G.hash_268, undefined, t221595, uint32_t(2)); })}; call(G.pane7_3195, undefined, t221594, uint32_t(2)); }); set(c2_92634, NM(27), t221596, SITE(139084)); t221596; });
(void)({ const Value t221597 = c2_92634; ({ const Value t221598[] = {({ const Value t221599 = P15_92631; ({ const Value t221600[] = {Value(((-49.0) + (e_92642 * 4.4)))}; invoke(t221599, NM(481), SITE(139085), t221600, uint32_t(1)); }); }), ({ const Value t221601 = P15_92631; ({ const Value t221602[] = {Value(5.0)}; invoke(t221601, NM(485), SITE(139086), t221602, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92631, NM(302), SITE(139087))))), Value((2.0 * num(get(P15_92631, NM(302), SITE(139088)))))}; invoke(t221597, NM(46), SITE(139089), t221598, uint32_t(4)); }); });
}
} }
if ((a2_92640 > 0.01)) {
{
Value o_92643 = get(c2_92634, NM(30), SITE(139090));
(void)({ const double t221603 = (num(o_92643) * a2_92640); set(c2_92634, NM(30), Value(t221603), SITE(139091)); t221603; });
(void)({ const Value t221604 = c2_92634; invoke(t221604, NM(35), SITE(139092), nullptr, uint32_t(0)); });
(void)({ const Value t221605 = c2_92634; ({ const Value t221606[] = {Value(0.0), Value(((-y_92638) * num(get(P15_92631, NM(302), SITE(139093)))))}; invoke(t221605, NM(187), SITE(139094), t221606, uint32_t(2)); }); });
if (truthy(burn2_92639)) {
{
double f3_92644 = (10.0 + (3.0 * std::sin((num(time_92635) * 37.0))));
Value g_92645 = ({ const Value t221607 = c2_92634; ({ const Value t221608[] = {Value(0.0), ({ const Value t221609 = P15_92631; ({ const Value t221610[] = {Value(3.0)}; invoke(t221609, NM(485), SITE(139095), t221610, uint32_t(1)); }); }), Value(0.0), ({ const Value t221611 = P15_92631; ({ const Value t221612[] = {Value((3.0 - f3_92644))}; invoke(t221611, NM(485), SITE(139096), t221612, uint32_t(1)); }); })}; invoke(t221607, NM(301), SITE(139097), t221608, uint32_t(4)); }); });
(void)({ const Value t221613 = g_92645; ({ const Value t221614[] = {Value(0.0), ({ const Value t221615 = K2_92628; ({ const Value t221616[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t221615, NM(479), SITE(139098), t221616, uint32_t(2)); }); })}; invoke(t221613, NM(45), SITE(139099), t221614, uint32_t(2)); }); });
(void)({ const Value t221617 = g_92645; ({ const Value t221618[] = {Value(1.0), ({ const Value t221619 = K2_92628; ({ const Value t221620[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t221619, NM(479), SITE(139100), t221620, uint32_t(2)); }); })}; invoke(t221617, NM(45), SITE(139101), t221618, uint32_t(2)); }); });
(void)({ const Value t221621 = g_92645; set(c2_92634, NM(27), t221621, SITE(139102)); t221621; });
(void)({ const Value t221622 = c2_92634; invoke(t221622, NM(119), SITE(139103), nullptr, uint32_t(0)); });
(void)({ const Value t221623 = c2_92634; ({ const Value t221624[] = {({ const Value t221625 = P15_92631; ({ const Value t221626[] = {Value((-2.0))}; invoke(t221625, NM(481), SITE(139104), t221626, uint32_t(1)); }); }), ({ const Value t221627 = P15_92631; ({ const Value t221628[] = {Value(4.0)}; invoke(t221627, NM(485), SITE(139105), t221628, uint32_t(1)); }); })}; invoke(t221623, NM(326), SITE(139106), t221624, uint32_t(2)); }); });
(void)({ const Value t221629 = c2_92634; ({ const Value t221630[] = {({ const Value t221631 = P15_92631; ({ const Value t221632[] = {Value(2.0)}; invoke(t221631, NM(481), SITE(139107), t221632, uint32_t(1)); }); }), ({ const Value t221633 = P15_92631; ({ const Value t221634[] = {Value(4.0)}; invoke(t221633, NM(485), SITE(139108), t221634, uint32_t(1)); }); })}; invoke(t221629, NM(276), SITE(139109), t221630, uint32_t(2)); }); });
(void)({ const Value t221635 = c2_92634; ({ const Value t221636[] = {({ const Value t221637 = P15_92631; ({ const Value t221638[] = {Value(0.5)}; invoke(t221637, NM(481), SITE(139110), t221638, uint32_t(1)); }); }), ({ const Value t221639 = P15_92631; ({ const Value t221640[] = {Value((3.0 - f3_92644))}; invoke(t221639, NM(485), SITE(139111), t221640, uint32_t(1)); }); })}; invoke(t221635, NM(276), SITE(139112), t221636, uint32_t(2)); }); });
(void)({ const Value t221641 = c2_92634; ({ const Value t221642[] = {({ const Value t221643 = P15_92631; ({ const Value t221644[] = {Value((-0.5))}; invoke(t221643, NM(481), SITE(139113), t221644, uint32_t(1)); }); }), ({ const Value t221645 = P15_92631; ({ const Value t221646[] = {Value((3.0 - f3_92644))}; invoke(t221645, NM(485), SITE(139114), t221646, uint32_t(1)); }); })}; invoke(t221641, NM(276), SITE(139115), t221642, uint32_t(2)); }); });
(void)({ const Value t221647 = c2_92634; invoke(t221647, NM(204), SITE(139116), nullptr, uint32_t(0)); });
(void)({ const Value t221648[] = {K2_92628, ({ const Value t221649 = P15_92631; ({ const Value t221650[] = {Value(0.0)}; invoke(t221649, NM(481), SITE(139117), t221650, uint32_t(1)); }); }), ({ const Value t221651 = P15_92631; ({ const Value t221652[] = {Value(2.0)}; invoke(t221651, NM(485), SITE(139118), t221652, uint32_t(1)); }); }), Value((15.0 * num(get(P15_92631, NM(302), SITE(139119))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_3197, undefined, t221648, uint32_t(6)); });
}
}
(void)({ const Value t221653 = P15_92631; ({ const Value t221654[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t221653, NM(210), SITE(139120), t221654, uint32_t(3)); }); });
(void)({ const Value t221655 = P15_92631; ({ const Value t221656[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t221657[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92632, undefined, t221657, uint32_t(1)); })}; invoke(t221655, NM(722), SITE(139121), t221656, uint32_t(2)); }); });
(void)({ const Value t221658 = P15_92631; ({ const Value t221659[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t221660[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92632, undefined, t221660, uint32_t(1)); }), Value(false)}; invoke(t221658, NM(488), SITE(139122), t221659, uint32_t(6)); }); });
for (Walk t221661(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t221661.next();) { Value x_92646 = t221661.now();
(void)({ const Value t221662 = P15_92631; ({ const Value t221663[] = {x_92646, Value(13.4), Value(0.8), ({ const Value t221664 = K2_92628; ({ const Value t221665[] = {({ const Value t221666 = K2_92628; ({ const Value t221667[] = {({ const Value t221668 = mat5_92632; ({ const Value t221669[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t221668, NM(1757), SITE(139123), t221669, uint32_t(1)); }); }), G.WARM24_3849, Value((0.8 * num(get(L5_92633, NM(65), SITE(139124)))))}; invoke(t221666, NM(480), SITE(139125), t221667, uint32_t(3)); }); })}; invoke(t221664, NM(479), SITE(139126), t221665, uint32_t(1)); }); }), Value(true)}; invoke(t221662, NM(349), SITE(139127), t221663, uint32_t(5)); }); });
}
(void)({ const Value t221670 = c2_92634; invoke(t221670, NM(40), SITE(139128), nullptr, uint32_t(0)); });
(void)({ const Value t221671 = o_92643; set(c2_92634, NM(30), t221671, SITE(139129)); t221671; });
}
}
return undefined;
}
// B7 121782
Value w15484(const Call& c) { (void)c;     Value w_92917 = c[0]; Value d_92918 = c[1]; Value h4_92919 = c[2]; Value m3_92920 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_92917, d_92918, h4_92919}), m3_92920});
}
// sakura 122102
Value w15505(const Call& c) { Globals& G = *now_; (void)c;     Value d_93007 = c[0]; 
return ({ const Value t222473[] = {d_93007, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3918, undefined, t222473, uint32_t(5)); });
}
// ume 122103
Value w15506(const Call& c) { Globals& G = *now_; (void)c;     Value d_93008 = c[0]; 
return ({ const Value t222474[] = {d_93008, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3918, undefined, t222474, uint32_t(5)); });
}
// sw 122322
double f15553(double i_93236, Value K2_93225, Value a2_93227) { 
return (0.05 * std::sin(num(add(Value(((num(get(K2_93225, NM(507), SITE(139816))) * 1.3) + (i_93236 * 0.8))), a2_93227))));
}
// low9 125288
double f15679(Value x_93937, Box* l_93929) { Globals& G = *now_; 
Value e_93938 = ({ const Value t224081[] = {Value(((num(x_93937) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_264, undefined, t224081, uint32_t(3)); }); double n3_93939 = std::floor(num(e_93938));
return (({ double t224084 = ({ Value t224083 = ({ const Value t224082[] = {element(get(l_93929->v, NM(127), SITE(140365)), n3_93939), element(get(l_93929->v, NM(127), SITE(140366)), (n3_93939 + 1.0)), Value((num(e_93938) - n3_93939))}; call(G.mix3_265, undefined, t224082, uint32_t(3)); }); (num(t224083) - (num(get(l_93929->v, NM(152), SITE(140367))) * num(x_93937))); }); (t224084 - num(get(l_93929->v, NM(145), SITE(140368)))); }) - 1.0);
}
Value w15679(const Call& c) { (void)c; Box* l_93929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f15679(c[0], l_93929)); }
// function 125469
Value w15700(const Call& c) { (void)c;   const double dir_94072 = num(c.fn->held_()[0]);  Value __94077 = c[0]; Value e_94078 = c[1]; 
return f15698(Value((num(e_94078) / 12.0)), dir_94072);
}
// boat3 126080
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94501 = c[0]; Value P15_94502 = c[1]; Value s2_94503 = c[2]; Value q2_94504 = c[3]; 
Value b_94505 = ({ Value t225869 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t225869, ({ const Value t225868[] = {s2_94503, Value(3.0)}; call(G.mod2_3980, undefined, t225868, uint32_t(2)); })); });
(void)({ const Value t225870 = P15_94502; ({ const Value t225871[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t225872[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_94504, undefined, t225872, uint32_t(1)); })}; invoke(t225870, NM(722), SITE(141274), t225871, uint32_t(2)); }); });
(void)({ const Value t225873 = P15_94502; ({ const Value t225874[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t225875[] = {b_94505}; call(q2_94504, undefined, t225875, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_94502, NM(302), SITE(141275))))))}; invoke(t225873, NM(210), SITE(141276), t225874, uint32_t(3)); }); });
(void)({ const Value t225876 = P15_94502; ({ const Value t225877[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t225878[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_94504, undefined, t225878, uint32_t(1)); })}; invoke(t225876, NM(488), SITE(141277), t225877, uint32_t(5)); }); });
(void)({ const Value t225879 = P15_94502; ({ const Value t225880[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t225881[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_94504, undefined, t225881, uint32_t(1)); }), Value(false)}; invoke(t225879, NM(488), SITE(141278), t225880, uint32_t(6)); }); });
(void)({ const Value t225882 = P15_94502; ({ const Value t225883[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t225884[] = {b_94505}; call(q2_94504, undefined, t225884, uint32_t(1)); }), Value(false)}; invoke(t225882, NM(488), SITE(141279), t225883, uint32_t(6)); }); });
(void)({ const Value t225885 = P15_94502; ({ const Value t225886[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t225887[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_94504, undefined, t225887, uint32_t(1)); }), Value(1.0)}; invoke(t225885, NM(210), SITE(141280), t225886, uint32_t(3)); }); });
{ double e_94506 = 0.0;
for (; (e_94506 < 4.0); (e_94506 = (e_94506 + 1.0))) {
(void)({ const Value t225889 = P15_94502; ({ const Value t225890[] = {Value(((-3.6) + (e_94506 * 1.1))), Value((3.4 + (0.33 * e_94506))), Value(0.22), ({ const Value t225891 = K2_94501; ({ const Value t225892[] = {({ const Value t225893 = K2_94501; ({ const Value t225894[] = {({ const Value t225895 = get(K2_94501, NM(207), SITE(141281)); ({ const Value t225896[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t225895, NM(193), SITE(141282), t225896, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t225897[] = {K2_94501}; call(G.eve3_3926, undefined, t225897, uint32_t(1)); })}; invoke(t225893, NM(480), SITE(141283), t225894, uint32_t(3)); }); })}; invoke(t225891, NM(479), SITE(141284), t225892, uint32_t(1)); }); }), Value(false)}; invoke(t225889, NM(349), SITE(141285), t225890, uint32_t(5)); }); });
} }
if (less(({ const Value t225898[] = {K2_94501}; call(G.eve3_3926, undefined, t225898, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t225899[] = {K2_94501, ({ const Value t225900 = P15_94502; ({ const Value t225901[] = {Value((-1.6))}; invoke(t225900, NM(481), SITE(141286), t225901, uint32_t(1)); }); }), ({ const Value t225902 = P15_94502; ({ const Value t225903[] = {Value(3.0)}; invoke(t225902, NM(485), SITE(141287), t225903, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94502, NM(302), SITE(141288))))), G.WARM25_3907, Value((0.3 * num(({ const Value t225904[] = {K2_94501}; call(G.eve3_3926, undefined, t225904, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t225899, uint32_t(6)); });
}
return undefined;
}
// hex7 126381
Value w15772(const Call& c) { (void)c;     Value q2_94629 = c[0]; 
return add(TX(1790), ({ const Value t226106 = ({ const Value t226104 = q2_94629; ({ const Value t226105[] = {Value(function(w15773, "", 1, {}, 2))}; invoke(t226104, NM(16), SITE(141412), t226105, uint32_t(1)); }); }); ({ const Value t226107[] = {TX(2)}; invoke(t226106, NM(17), SITE(141413), t226107, uint32_t(1)); }); }));
}
// cyclists 127337
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95338 = c[0]; Value q2_95339 = c[1]; Value T6_95340 = c[2]; 
double n3_95341 = (2.0 + double(i32((num(({ const Value t228193 = T6_95340; ({ const Value t228194[] = {Value(1.0)}; invoke(t228193, NM(61), SITE(142584), t228194, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_95342 = (less(({ const Value t228195 = T6_95340; ({ const Value t228196[] = {Value(2.0)}; invoke(t228195, NM(61), SITE(142585), t228196, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t228200 = listOf(({ const Value t228197[] = {get(K2_95338, NM(507), SITE(142586)), Value(6.4), Value(170.0), Value((num(({ const Value t228198 = T6_95340; ({ const Value t228199[] = {Value(3.0)}; invoke(t228198, NM(61), SITE(142587), t228199, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3977, undefined, t228197, uint32_t(5)); })); Value u_95343 = element(t228200, 0.0); Value a2_95344 = element(t228200, 1.0); Value g_95345 = get(get(K2_95338, NM(186), SITE(142588)), NM(30), SITE(142589)); Value H7_95346 = get(get(K2_95338, NM(515), SITE(142590)), NM(42), SITE(142591));
if (less(a2_95344, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t228202 = get(K2_95338, NM(186), SITE(142592)); ({ const double t228201 = (num(g_95345) * num(a2_95344)); set(t228202, NM(30), Value(t228201), SITE(142593)); t228201; }); });
{ double j_95347 = 0.0;
for (; (j_95347 < n3_95341); (j_95347 = (j_95347 + 1.0))) {
(void)({ const Value t228204 = K2_95338; ({ const Value t228205[] = {made(SHAPE(2233), {TX(2165), add(Value(700.0), ({ const Value t228206[] = {({ Value t228207 = get(q2_95339, NM(532), SITE(142594)); add(t228207, Value(j_95347)); }), Value(90.0)}; call(G.mod2_3980, undefined, t228206, uint32_t(2)); })), ({ Value t228208 = get(q2_95339, NM(103), SITE(142595)); add(t228208, Value((dir_95342 * (num(u_95343) - (j_95347 * 3.1))))); }), Value(dir_95342), Value((6.4 * dir_95342)), Value(1.8), ({ Value t228209 = listed({TX(1007), TX(13811), TX(12486)}); element(t228209, Jmod(j_95347, 3.0)); }), Value(((num(u_95343) - (j_95347 * 3.1)) / 0.34))}), get(q2_95339, NM(522), SITE(142596)), H7_95346}; invoke(t228204, NM(1604), SITE(142597), t228205, uint32_t(3)); }); });
} }
(void)({ const Value t228210 = g_95345; set(get(K2_95338, NM(186), SITE(142598)), NM(30), t228210, SITE(142599)); t228210; });
return undefined;
}
// function 128584
Value w15971(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_95683 = c[0]; Value d_95684 = c[1]; 
double k_95685 = Jround(num(d_95684));
if (!(k_95685 == G.bloomed_4150)) {
{
(void)(G.bloomed_4150 = k_95685);
double u_95686 = ({ Value t228823 = ({ const Value t228821[] = {Value(k_95685), Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t228821, uint32_t(3)); }); (num(t228823) * (1.0 - num(({ const Value t228822[] = {Value(k_95685), Value(284.0), Value(322.0)}; call(G.ease_267, undefined, t228822, uint32_t(3)); })))); });
for (Walk t228824(G.bloom3_4148); t228824.next();) { const Value t228825 = listOf(t228824.now()); Value r4_95687 = element(t228825, 0.0); Value b_95688 = element(t228825, 1.0);
(void)({ const double t228826 = (num(b_95688) * u_95686); set(r4_95687, NM(1414), Value(t228826), SITE(142894)); t228826; });
}
}
}
return ({ const Value t228827[] = {leaf4_95683, d_95684}; call(G.leaves3_4149, undefined, t228827, uint32_t(2)); });
}
// lead 128669
Value w15980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95717 = c[0]; 
if (({ Value t228937 = get(get(self, NM(4), SITE(142979)), NM(682), SITE(142980)); !equal(t228937, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(142981)), NM(682), SITE(142982)), Value(0.0), Value(0.0), Value(0.0)});
}
if (truthy(get(self, NM(1754), SITE(142983)))) {
return ({ const Value t228938 = self; ({ const Value t228939[] = {listed({({ const Value t228940 = self; ({ const Value t228941[] = {Value((num(s2_95717) - 3000.0))}; invoke(t228940, NM(3389), SITE(142984), t228941, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((num(s2_95717) - 3000.0)), s2_95717}; invoke(t228938, NM(784), SITE(142985), t228939, uint32_t(3)); }); });
}
double h4_95718 = ({ double t228942 = std::floor((num(s2_95717) / G.HOME3_4155)); (t228942 * G.HOME3_4155); }); Value F6_95719 = get(self, NM(514), SITE(142986));
double i_95720 = std::floor(({ double t228943 = (num(s2_95717) - h4_95718); (t228943 / G.LEAD4_4154); })); Value q2_95721 = undefined;
while (((i_95720 > 0.0) && !truthy(({ const Value t228944 = F6_95719; ({ const Value t228945[] = {Value((h4_95718 + ({ double t228946 = i_95720; (t228946 * G.LEAD4_4154); })))}; invoke(t228944, NM(84), SITE(142987), t228945, uint32_t(1)); }); })))) {
(i_95720 = (i_95720 - 1.0));
}
(void)(q2_95721 = ({ const Value t228947 = F6_95719; ({ const Value t228948[] = {Value((h4_95718 + ({ double t228949 = i_95720; (t228949 * G.LEAD4_4154); })))}; invoke(t228947, NM(75), SITE(142988), t228948, uint32_t(1)); }); }));
if (!truthy(q2_95721)) {
{
(void)(q2_95721 = ({ const Value t228950 = self; ({ const Value t228951[] = {listed({({ const Value t228952 = self; ({ const Value t228953[] = {Value((h4_95718 - 48000.0))}; invoke(t228952, NM(3389), SITE(142989), t228953, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_95718 - 48000.0)), Value(h4_95718)}; invoke(t228950, NM(784), SITE(142990), t228951, uint32_t(3)); }); }));
(void)({ Value t228956 = q2_95721; ({ const double t228955 = ({ const double t228954 = 0.0; put(q2_95721, Value(3.0), Value(t228954)); t228954; }); put(t228956, Value(2.0), Value(t228955)); t228955; }); });
(void)({ const Value t228957 = F6_95719; ({ const Value t228958[] = {Value(h4_95718), q2_95721}; invoke(t228957, NM(76), SITE(142991), t228958, uint32_t(2)); }); });
}
}
{ double e2_95723 = (h4_95718 + ({ double t228961 = i_95720; (t228961 * G.LEAD4_4154); }));
for (; less(Value(({ double t228962 = e2_95723; (t228962 + G.LEAD4_4154); })), s2_95717, 2); (void)(e2_95723 = ({ double t228959 = e2_95723; (t228959 + G.LEAD4_4154); }))) {
(void)({ const Value t228963 = F6_95719; ({ const Value t228964[] = {Value(({ double t228965 = e2_95723; (t228965 + G.LEAD4_4154); })), (q2_95721 = ({ const Value t228966 = self; ({ const Value t228967[] = {q2_95721, Value(e2_95723), Value(({ double t228968 = e2_95723; (t228968 + G.LEAD4_4154); }))}; invoke(t228966, NM(784), SITE(142992), t228967, uint32_t(3)); }); }))}; invoke(t228963, NM(76), SITE(142993), t228964, uint32_t(2)); }); });
} }
double e_95722 = (h4_95718 + ({ double t228970 = std::floor(({ double t228969 = (num(s2_95717) - h4_95718); (t228969 / G.LEAD4_4154); })); (t228970 * G.LEAD4_4154); }));
return ({ const Value t228971 = self; ({ const Value t228972[] = {q2_95721, Value(e_95722), s2_95717}; invoke(t228971, NM(784), SITE(142994), t228972, uint32_t(3)); }); });
}
// near 128877
Value w15999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95849 = c[0]; 
if ((less(s2_95849, add(({ Value t229273 = get(self, NM(461), SITE(143183)); add(t229273, Value(({ Value t229272 = get(self, NM(126), SITE(143184)); (num(t229272) * G.STEP10_4152); }))); }), Value(3000.0)), 1) || less(s2_95849, Value((num(({ Value t229275 = get(self, NM(461), SITE(143185)); add(t229275, Value(({ Value t229274 = get(self, NM(302), SITE(143186)); (num(t229274) * G.STEP10_4152); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t229276 = self; ({ const Value t229277[] = {Value((num(s2_95849) - 1200.0))}; invoke(t229276, NM(2665), SITE(143187), t229277, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// free 129128
Value w16038(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95951 = c.fn->held_()[0];   
return ({ const Value t229527 = get(self, NM(537), SITE(143407)); ({ const Value t229528[] = {t_95951}; invoke(t229527, NM(1144), SITE(143408), t229528, uint32_t(1)); }); });
}
// COVER 129448
Value w16073(const Call& c) { (void)c;     Value R6_96146 = c[0]; 
return Value((truthy(get(R6_96146, NM(462), SITE(143623))) ? 0.1 : (({ Value t229744 = get(R6_96146, NM(1118), SITE(143622)); !equal(t229744, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R6_96146, NM(1118), SITE(143616))))) : (less(get(R6_96146, NM(1115), SITE(143621)), Value(0.5), 1) ? 1.0 : (truthy(get(R6_96146, NM(1542), SITE(143620))) ? 0.85 : (truthy(get(R6_96146, NM(1679), SITE(143619))) ? 0.8 : (truthy(({ const Value t229743 = get(R6_96146, NM(1688), SITE(143617)); truthy(t229743) ? t229743 : get(R6_96146, NM(1676), SITE(143618)); })) ? 0.5 : 0.65)))))));
}
// one8 130991
Value w16121(const Call& c) { (void)c;     Value c2_96299 = c[0]; 
return ({ const Value t229939 = c2_96299; ({ const Value t229940[] = {Value(function(w16122, "", 1, {}, 2))}; invoke(t229939, NM(16), SITE(143771), t229940, uint32_t(1)); }); });
}
// panes5 131938
Value f16235(double a2_97062, double z_97063, double y02_97064, double y12_97065, double w2_97066, double every2_97067, double wide4_97068, Value far8_97010, Value glass3_97027, double gk_97028, Value L5_97012, double near14_97020, Value m3_97017, Value U2_97015, Value V5_97016) { Globals& G = *now_; 
if ((std::fabs(num(far8_97010)) > 700.0)) {
{
(void)f16232(Value(a2_97062), Value(z_97063), y02_97064, y12_97065, w2_97066, ({ const Value t231049[] = {glass3_97027, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_4339, undefined, t231049, uint32_t(3)); }), gk_97028, 0.02, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
return undefined;
}
}
{ double u_97069 = a2_97062;
for (; ((u_97069 + wide4_97068) <= (z_97063 + 0.01)); (void)(u_97069 = (u_97069 + every2_97067))) {
(void)({ double t231051 = u_97069; f16232(Value(t231051), Value((u_97069 + wide4_97068)), y02_97064, y12_97065, w2_97066, glass3_97027, gk_97028, 0.02, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016); });
} }
return undefined;
}
// chair 133148
Value w16286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97370 = c[0]; Value d_97371 = c[1]; 
(void)({ const Value t231493 = self; ({ const Value t231494[] = {Value((num(X_97370) - 0.22)), d_97371, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4390, NM(1848), SITE(144631))}; invoke(t231493, NM(700), SITE(144632), t231494, uint32_t(6)); }); });
(void)({ const Value t231495 = self; ({ const Value t231496[] = {add(X_97370, Value(0.22)), d_97371, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4390, NM(1848), SITE(144633))}; invoke(t231495, NM(700), SITE(144634), t231496, uint32_t(6)); }); });
(void)({ const Value t231497 = self; ({ const Value t231498[] = {Value((num(X_97370) - 0.25)), add(X_97370, Value(0.25)), Value(0.4), Value(0.47), d_97371, get(G.C2_4390, NM(1664), SITE(144635))}; invoke(t231497, NM(568), SITE(144636), t231498, uint32_t(6)); }); });
(void)({ const Value t231499 = self; ({ const Value t231500[] = {X_97370, add(d_97371, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t231499, NM(1785), SITE(144637), t231500, uint32_t(4)); }); });
return undefined;
}
// bike 133223
Value w16300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97449 = c[0]; Value d_97450 = c[1]; Value c2_97451 = c[2]; Value t231604 = c[3]; if (t231604.undef()) t231604 = Value(0.0); Value turn8_97452 = t231604; 
Value i0_97453 = lengthOf(get(self, NM(116), SITE(144690)), SITE(144691));
(void)({ const Value t231605 = self; ({ const Value t231606[] = {X_97449, d_97450}; invoke(t231605, NM(81), SITE(144692), t231606, uint32_t(2)); }); });
for (Walk t231607(listed({Value(0.0), Value(1.05)})); t231607.next();) { Value q2_97454 = t231607.now();
{
{ double i_97455 = 0.0;
for (; (i_97455 < 6.0); (i_97455 = (i_97455 + 1.0))) {
{
double a2_97456 = (((i_97455 / 6.0) * M_PI) * 2.0); double b_97457 = (a2_97456 + (M_PI / 3.0)); double r4_97458 = 0.33;
(void)({ const Value t231609 = self; ({ const Value t231610[] = {add(add(X_97449, q2_97454), Value((std::cos(a2_97456) * r4_97458))), Value((0.33 + (std::sin(a2_97456) * r4_97458))), d_97450, add(add(X_97449, q2_97454), Value((std::cos(b_97457) * r4_97458))), Value((0.33 + (std::sin(b_97457) * r4_97458))), d_97450, Value(0.035), get(G.C2_4390, NM(990), SITE(144693))}; invoke(t231609, NM(146), SITE(144694), t231610, uint32_t(8)); }); });
}
} }
(void)({ const Value t231611 = self; ({ const Value t231612[] = {Value((num(add(X_97449, q2_97454)) - 0.3)), Value(0.32), d_97450, add(add(X_97449, q2_97454), Value(0.3)), Value(0.32), d_97450, Value(0.015), get(G.C2_4390, NM(1848), SITE(144695))}; invoke(t231611, NM(146), SITE(144696), t231612, uint32_t(8)); }); });
}
}
for (Walk t231613(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t231613.next();) { const Value t231614 = listOf(t231613.now()); Value a2_97459 = element(t231614, 0.0); Value b_97460 = element(t231614, 1.0); Value e_97461 = element(t231614, 2.0); Value f3_97462 = element(t231614, 3.0);
(void)({ const Value t231615 = self; ({ const Value t231616[] = {add(X_97449, a2_97459), b_97460, d_97450, add(X_97449, e_97461), f3_97462, d_97450, Value(0.035), c2_97451}; invoke(t231615, NM(146), SITE(144697), t231616, uint32_t(8)); }); });
}
(void)({ const Value t231617 = self; ({ const Value t231618[] = {add(X_97449, Value(0.18)), add(X_97449, Value(0.44)), Value(0.84), Value(0.9), d_97450, get(G.C2_4390, NM(65), SITE(144698))}; invoke(t231617, NM(568), SITE(144699), t231618, uint32_t(6)); }); });
(void)({ const Value t231619 = self; ({ const Value t231620[] = {add(X_97449, Value(0.8)), add(X_97449, Value(0.98)), Value(0.94), Value(0.98), d_97450, get(G.C2_4390, NM(1848), SITE(144700))}; invoke(t231619, NM(568), SITE(144701), t231620, uint32_t(6)); }); });
if (truthy(turn8_97452)) {
(void)({ const Value t231621 = self; ({ const Value t231622[] = {i0_97453, X_97449, d_97450, turn8_97452}; invoke(t231621, NM(610), SITE(144702), t231622, uint32_t(4)); }); });
}
return undefined;
}
// steps 133597
Value w16329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97725 = c[0]; Value w_97726 = c[1]; Value d_97727 = c[2]; Value rows6_97728 = c[3]; Value t232198 = c[4]; if (t232198.undef()) t232198 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_97729 = t232198; 
(void)({ const Value t232199 = self; ({ const Value t232200[] = {add(X_97725, Value((num(w_97726) / 2.0))), d_97727}; invoke(t232199, NM(81), SITE(144947), t232200, uint32_t(2)); }); });
{ double r4_97732 = 0.0;
for (; less(Value(r4_97732), rows6_97728, 0); (r4_97732 = (r4_97732 + 1.0))) {
{
double y2_97733 = (0.55 + (r4_97732 * 0.42)); Value e2_97734 = add(d_97727, Value((r4_97732 * 0.8)));
(void)({ const Value t232202 = self; ({ const Value t232203[] = {X_97725, add(X_97725, w_97726), Value((y2_97733 - 0.09)), Value(y2_97733), e2_97734, c2_97729}; invoke(t232202, NM(568), SITE(144948), t232203, uint32_t(6)); }); });
(void)({ const Value t232204 = self; ({ const Value t232205[] = {X_97725, add(X_97725, w_97726), e2_97734, add(e2_97734, Value(0.34)), Value(y2_97733), Value(y2_97733), ({ const Value t232206[] = {c2_97729, Value(1.08)}; call(G.dim10_4389, undefined, t232206, uint32_t(2)); })}; invoke(t232204, NM(675), SITE(144949), t232205, uint32_t(7)); }); });
(void)({ const Value t232207 = self; ({ const Value t232208[] = {X_97725, add(X_97725, w_97726), Value((y2_97733 - 0.42)), Value((y2_97733 - 0.09)), add(e2_97734, Value(0.3)), ({ const Value t232209[] = {get(G.C2_4390, NM(65), SITE(144950)), Value(1.15)}; call(G.dim10_4389, undefined, t232209, uint32_t(2)); })}; invoke(t232207, NM(568), SITE(144951), t232208, uint32_t(6)); }); });
(void)({ const Value t232210 = self; ({ const Value t232211[] = {add(X_97725, Value(0.2)), Value((num(add(X_97725, w_97726)) - 0.2)), add(e2_97734, Value(0.16)), Value(y2_97733)}; invoke(t232210, NM(3410), SITE(144952), t232211, uint32_t(4)); }); });
}
} }
double y_97730 = (0.55 + ((num(rows6_97728) - 1.0) * 0.42)); Value e_97731 = add(d_97727, Value((num(rows6_97728) * 0.8)));
{ double i_97735 = 0.0;
for (; (i_97735 <= 3.0); (i_97735 = (i_97735 + 1.0))) {
{
Value q2_97736 = add(X_97725, Value(((num(w_97726) * i_97735) / 3.0)));
(void)({ const Value t232213 = self; ({ const Value t232214[] = {Value((num(q2_97736) - 0.03)), Value(0.0), d_97727, add(q2_97736, Value(0.03)), Value(y_97730), e_97731, Value(0.05), get(G.C2_4390, NM(1848), SITE(144953))}; invoke(t232213, NM(146), SITE(144954), t232214, uint32_t(8)); }); });
(void)({ const Value t232215 = self; ({ const Value t232216[] = {q2_97736, e_97731, Value(0.0), Value((y_97730 + 1.0)), Value(0.06), get(G.C2_4390, NM(1848), SITE(144955))}; invoke(t232215, NM(700), SITE(144956), t232216, uint32_t(6)); }); });
}
} }
(void)({ const Value t232217 = self; ({ const Value t232218[] = {X_97725, add(X_97725, w_97726), Value((y_97730 + 0.95)), Value((y_97730 + 1.0)), e_97731, get(G.C2_4390, NM(1848), SITE(144957))}; invoke(t232217, NM(568), SITE(144958), t232218, uint32_t(6)); }); });
(void)({ const Value t232219 = self; ({ const Value t232220[] = {X_97725, add(X_97725, w_97726), Value((y_97730 + 0.5)), Value((y_97730 + 0.54)), e_97731, get(G.C2_4390, NM(1848), SITE(144959))}; invoke(t232219, NM(568), SITE(144960), t232220, uint32_t(6)); }); });
return undefined;
}
// conc 133638
Value w16333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97752 = c[0]; Value a2_97753 = c[1]; Value b_97754 = c[2]; 
{ Value X_97755 = a2_97753;
for (; ({ Value t232250 = X_97755; less(t232250, Value((num(b_97754) - 0.1)), 0); }); (void)(X_97755 = add(X_97755, Value(10.0)))) {
{
double i_97756 = Jround((num(X_97755) / 10.0)); Value p_97757 = ((less(X_97755, Value(140.0), 0) || (std::fabs(({ Value t232251 = X_97755; (num(t232251) - num(get(K2_97752, NM(514), SITE(144969)))); })) < 90.0)) ? Value(double(i32(i_97756) & i32(1.0))) : Value((Jmod(i_97756, 5.0) == 0.0))); Value c2_97758 = (truthy(p_97757) ? ({ const Value t232252[] = {({ Value t232254 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t232254, double(i32((num(({ const Value t232253[] = {Value(77.0), Value(i_97756), add(get(K2_97752, NM(103), SITE(144970)), Value(2.0))}; call(G.hash_268, undefined, t232253, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim10_4389, undefined, t232252, uint32_t(2)); }) : ({ const Value t232255[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim10_4389, undefined, t232255, uint32_t(2)); }));
(void)({ const Value t232256 = K2_97752; ({ const Value t232257[] = {X_97755, Value(Jmin(num(b_97754), num(add(X_97755, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t232258[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim10_4389, undefined, t232258, uint32_t(2)); })}; invoke(t232256, NM(568), SITE(144971), t232257, uint32_t(6)); }); });
(void)({ const Value t232259 = K2_97752; ({ const Value t232260[] = {X_97755, Value(Jmin(num(b_97754), num(add(X_97755, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_97758}; invoke(t232259, NM(568), SITE(144972), t232260, uint32_t(6)); }); });
(void)({ const Value t232261 = K2_97752; ({ const Value t232262[] = {X_97755, Value(Jmin(num(b_97754), num(add(X_97755, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t232263[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim10_4389, undefined, t232263, uint32_t(2)); })}; invoke(t232261, NM(675), SITE(144973), t232262, uint32_t(7)); }); });
(void)({ const Value t232264 = K2_97752; ({ const Value t232265[] = {X_97755, Value(Jmin(num(b_97754), num(add(X_97755, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t232266[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim10_4389, undefined, t232266, uint32_t(2)); })}; invoke(t232264, NM(568), SITE(144974), t232265, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 133712
Value w16343(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97817 = c.fn->held_()[0]; const Value S44_97806 = c.fn->held_()[1];  Value e_97818 = restArgs(c, 0); 
return ({ Arr* t232380 = array(4); t232380->push(Value(85.0)); t232380->push(Value(Jround((num(X_97817) * 10.0)))); t232380->push(S44_97806); spread(t232380, e_97818); const Value t232380r = call(G.hash_268, undefined, t232380->a, uint32_t(t232380->n)); keep(t232380); t232380r; });
}
// function 134356
Value w16394(const Call& c) { (void)c;   const Value K2_98091 = c.fn->held_()[0];  Value q2_98136 = c[0]; 
return ({ const Value t233495 = K2_98091; ({ const Value t233496[] = {q2_98136, Value(6.6), Value(3.2), Value(2.0)}; invoke(t233495, NM(3427), SITE(145566), t233496, uint32_t(4)); }); });
}
// people9 134420
Value f16406(Value a2_98160, double w_98161, double d_98162, double y_98163, Value k2_98164, Value h4_98105, Value near14_98093, Value K2_98091) { if (missing(k2_98164)) k2_98164 = Value(0.8); 
{ Value q2_98165 = add(a2_98160, Value(0.5));
for (; ({ Value t233584 = q2_98165; less(t233584, Value((num(add(a2_98160, Value(w_98161))) - 0.4)), 0); }); (void)(q2_98165 = add(q2_98165, Value(0.72)))) {
if (({ Value t233586 = ({ const Value t233585[] = {Value(Jround((num(q2_98165) * 10.0)))}; call(h4_98105, undefined, t233585, uint32_t(1)); }); less(t233586, Value((num(k2_98164) * num(near14_98093))), 0); })) {
(void)({ const Value t233587 = K2_98091; ({ const Value t233588[] = {q2_98165, Value((d_98162 + 0.25)), Value(y_98163), Value((less(({ const Value t233589[] = {Value(Jround((num(q2_98165) * 10.0))), Value(1.0)}; call(h4_98105, undefined, t233589, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t233587, NM(1785), SITE(145610), t233588, uint32_t(4)); }); });
}
} }
return undefined;
}
// colsOf 141459
Value w16980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100754 = c[0]; 
return (truthy(({ const Value t238180 = self; ({ const Value t238181[] = {k_100754}; invoke(t238180, NM(1796), SITE(148900), t238181, uint32_t(1)); }); })) ? G.DALED_4707 : G.NEARD_4705);
}
// function 142625
Value w17184(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value S03_101877 = c.fn->held_()[0]; const Value S110_101878 = c.fn->held_()[1]; const Value side8_101885 = c.fn->held_()[2]; const Value sd_101883 = c.fn->held_()[3]; const Value tun_101879 = c.fn->held_()[4]; const Value out10_101876 = c.fn->held_()[5]; const bool jp_101884 = truthy(c.fn->held_()[6]); const Value w_101881 = c.fn->held_()[7]; const Value st6_101882 = c.fn->held_()[8]; const Value all6_101880 = c.fn->held_()[9];  Value z0_101886 = c[0]; Value e_101887 = c[1]; 
double G23_101888 = (9.0 + (num(e_101887) * 1.5));
{ double i_101889 = std::ceil((num(S03_101877) / G23_101888));
for (; less(Value((i_101889 * G23_101888)), S110_101878, 0); (i_101889 = (i_101889 + 1.0))) {
{
Value j_101890 = ({ Value t240408 = add(Value((i_101889 * 9.0)), e_101887); add(t240408, Value((less(side8_101885, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_101891 = ({ double t240411 = (num(S110_101878) - 0.01); Jmin(t240411, (({ double t240410 = i_101889; (t240410 + (0.8 * num(({ const Value t240409[] = {sd_101883, Value(86.0), j_101890}; call(G.hash_268, undefined, t240409, uint32_t(3)); })))); }) * G23_101888)); });
if (truthy(({ const Value t240415 = ({ const Value t240412 = tun_101879; ({ const Value t240413[] = {Value(function(w17185, "", 1, {Value(X_101891)}, 2))}; invoke(t240412, NM(73), SITE(150827), t240413, uint32_t(1)); }); }); truthy(t240415) ? t240415 : Value(less(({ const Value t240414 = get(out10_101876, NM(1810), SITE(150828)); truthy(t240414) ? t240414 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_101892 = (num(z0_101886) * (1.0 + (0.12 * num(({ const Value t240416[] = {sd_101883, Value(87.0), j_101890}; call(G.hash_268, undefined, t240416, uint32_t(3)); }))))); Value p_101893 = ({ const Value t240417 = self; ({ const Value t240418[] = {Value(X_101891), out10_101876}; invoke(t240417, NM(178), SITE(150829), t240418, uint32_t(2)); }); }); double lat2_101894 = (less(side8_101885, Value(0.0), 0) ? (30.0 - z_101892) : (num(add(get(p_101893, NM(774), SITE(150830)), Value(z_101892))) - 47.5)); Value h4_101895 = ({ const Value t240419 = self; ({ const Value t240420[] = {p_101893, side8_101885, Value(std::fabs(lat2_101894)), Value(X_101891)}; invoke(t240419, NM(1812), SITE(150831), t240420, uint32_t(4)); }); });
if (((((equal(h4_101895, null) || ((jp_101884 ? f4055(self, Value(X_101891), Value(z_101892), h4_101895, side8_101885) : ({ Value t240425 = ({ const Value t240421 = self; ({ const Value t240422[] = {Value(X_101891), Value(z_101892), h4_101895, side8_101885}; invoke(t240421, NM(1118), SITE(150832), t240422, uint32_t(4)); }); }); (num(t240425) * num((less(side8_101885, Value(0.0), 0) ? ({ const Value t240423 = get(self, NM(104), SITE(150833)); ({ const Value t240424[] = {Value(X_101891), Value(z_101892)}; invoke(t240423, NM(137), SITE(150834), t240424, uint32_t(2)); }); }) : Value(1.0)))); })) < 0.5)) || (!jp_101884 && less(({ const Value t240426 = get(self, NM(104), SITE(150835)); ({ const Value t240427[] = {Value(X_101891), Value(z_101892), side8_101885}; invoke(t240426, NM(531), SITE(150836), t240427, uint32_t(3)); }); }), Value(1.0), 1))) || ((z_101892 < 132.0) && less(f814(w_101881, Value(X_101891), side8_101885), Value((z_101892 - 50.0)), 0))) || (less(side8_101885, Value(0.0), 0) && !equal(({ const Value t240428 = self; ({ const Value t240429[] = {Value(X_101891), Value(z_101892), h4_101895}; invoke(t240428, NM(777), SITE(150837), t240429, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_101896 = ({ const Value t240430[] = {Value(z_101892)}; call(G.rowOf2_4187, undefined, t240430, uint32_t(1)); }); double x__101897 = (X_101891 + (less(side8_101885, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_101898 = less(({ Value t240435 = ({ Value t240433 = ({ const Value t240431[] = {sd_101883, add(Value(3585.0), n3_101896), Value((x__101897 / 130.0))}; call(G.noise_269, undefined, t240431, uint32_t(3)); }); add(t240433, Value((0.3 * num(({ const Value t240432[] = {sd_101883, add(Value(3586.0), n3_101896), Value((x__101897 / 40.0))}; call(G.noise_269, undefined, t240432, uint32_t(3)); }))))); }); add(t240435, Value((0.4 * (num(({ const Value t240434[] = {sd_101883, Value(88.0), j_101890}; call(G.hash_268, undefined, t240434, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_101899 = ({ const Value t240436[] = {sd_101883, Value(89.0), j_101890}; call(G.hash_268, undefined, t240436, uint32_t(3)); }); Value wild3_101900 = (jp_101884 ? null : ({ const Value t240437 = self; ({ const Value t240438[] = {Value(X_101891), Value(z_101892), h4_101895, k_101899, ({ const Value t240439[] = {sd_101883, Value(88.0), j_101890}; call(G.hash_268, undefined, t240439, uint32_t(3)); })}; invoke(t240437, NM(226), SITE(150838), t240438, uint32_t(5)); }); }));
if ((!jp_101884 && !truthy(wild3_101900))) {
continue;
}
Value q2_101901 = ({ const Value t240440 = st6_101882; ({ const Value t240441[] = {(truthy(wild3_101900) ? element(wild3_101900, 0.0) : (leafy_101898 ? (less(k_101899, Value(0.7), 0) ? TX(2389) : TX(2445)) : TX(2388))), Value(std::floor((num(k_101899) * 4.0))), Value(double(i32(i_101889) & i32(1.0))), ({ Value t240443 = (less(get(self, NM(559), SITE(150839)), Value(0.25), 1) ? TX(2289) : TX(2)); add(t240443, ({ const Value t240442 = get(st6_101882, NM(1468), SITE(150840)); truthy(t240442) ? t240442 : TX(2); })); })}; invoke(t240440, NM(500), SITE(150841), t240441, uint32_t(4)); }); }); double T6_101902 = ({ Value t240445 = (truthy(wild3_101900) ? ({ const Value t240444[] = {element(wild3_101900, 1.0), element(wild3_101900, 2.0), Value((0.3 + (0.7 * num(k_101899))))}; call(G.mix3_265, undefined, t240444, uint32_t(3)); }) : Value((leafy_101898 ? (11.0 + (6.0 * num(k_101899))) : (17.0 + (9.0 * num(k_101899)))))); (num(t240445) * (1.0 + (0.05 * num(e_101887)))); }); double half6_101903 = ((T6_101902 * 0.5) / num(get(q2_101901, NM(111), SITE(150842)))); Value lb_101904 = ({ const Value t240446[] = {p_101893, Value(lat2_101894)}; call(G.lay3_4169, undefined, t240446, uint32_t(2)); }); Value x_101905 = ({ Value t240447 = get(p_101893, NM(7), SITE(150843)); add(t240447, element(lb_101904, 0.0)); }); Value zq_101906 = ({ Value t240448 = get(p_101893, NM(522), SITE(150844)); add(t240448, element(lb_101904, 1.0)); }); double y02_101907 = (({ double t240449 = (num(h4_101895) - num(get(out10_101876, NM(8), SITE(150845)))); (t240449 - ((T6_101902 * 0.06) / num(get(q2_101901, NM(111), SITE(150846))))); }) - 0.3); double y12_101908 = (y02_101907 + (T6_101902 / num(get(q2_101901, NM(111), SITE(150847))))); Value a2_101909 = listed({Value((num(x_101905) - (num(get(p_101893, NM(186), SITE(150848))) * half6_101903))), Value(y02_101907), Value((num(zq_101906) - (num(get(p_101893, NM(126), SITE(150849))) * half6_101903)))}); Value b_101910 = listed({add(x_101905, Value((num(get(p_101893, NM(186), SITE(150850))) * half6_101903))), Value(y02_101907), add(zq_101906, Value((num(get(p_101893, NM(126), SITE(150851))) * half6_101903)))}); Value u0_101911 = add(get(q2_101901, NM(125), SITE(150852)), Value(0.001)); Value u1_101912 = add(get(q2_101901, NM(125), SITE(150853)), Value(0.124)); Value v0_101913 = add(get(q2_101901, NM(296), SITE(150854)), Value(0.124)); Value v1_101914 = add(get(q2_101901, NM(296), SITE(150855)), Value(0.001));
(void)({ const Value t240451 = add(({ const Value t240450 = get(out10_101876, NM(1810), SITE(150856)); truthy(t240450) ? t240450 : Value(0.0); }), Value(1.0)); set(out10_101876, NM(1810), t240451, SITE(150857)); t240451; });
(void)({ const Value t240452 = all6_101880; ({ const Value t240453[] = {listed({Value(X_101891), ({ Arr* t240454 = array(24); spread(t240454, a2_101909); t240454->push(u0_101911); t240454->push(v0_101913); spread(t240454, b_101910); t240454->push(u1_101912); t240454->push(v0_101913); t240454->push(element(b_101910, 0.0)); t240454->push(Value(y12_101908)); t240454->push(element(b_101910, 2.0)); t240454->push(u1_101912); t240454->push(v1_101914); spread(t240454, a2_101909); t240454->push(u0_101911); t240454->push(v0_101913); t240454->push(element(b_101910, 0.0)); t240454->push(Value(y12_101908)); t240454->push(element(b_101910, 2.0)); t240454->push(u1_101912); t240454->push(v1_101914); t240454->push(element(a2_101909, 0.0)); t240454->push(Value(y12_101908)); t240454->push(element(a2_101909, 2.0)); t240454->push(u0_101911); t240454->push(v1_101914); Value{t240454}; })})}; invoke(t240452, NM(2), SITE(150858), t240453, uint32_t(1)); }); });
}
} }
return undefined;
}
// tall 142641
Value w17186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101916 = c[0]; Value z_101917 = c[1]; Value h4_101918 = c[2]; Value r4_101919 = c[3]; Value r22_101920 = c[4]; 
Value w_101921 = get(self, NM(4), SITE(150861)); const Value t240457 = listOf(({ const Value t240455 = w_101921; ({ const Value t240456[] = {X_101916}; invoke(t240455, NM(658), SITE(150862), t240456, uint32_t(1)); }); })); Value a2_101922 = element(t240457, 0.0); Value b_101923 = element(t240457, 1.0); Value t_101924 = element(t240457, 2.0); Value R6_101925 = ({ Value t240458 = get(get(self, NM(104), SITE(150863)), NM(619), SITE(150864)); element(t240458, (less(r22_101920, t_101924, 0) ? b_101923 : a2_101922)); });
Value u_101926 = ({ const Value t240459[] = {Value(({ double t240461 = (0.5 + (0.62 * num(({ const Value t240460[] = {get(w_101921, NM(516), SITE(150865)), Value(1760.0), Value((num(X_101916) / 52.0)), Value((num(z_101917) / 40.0))}; call(G.noise2_270, undefined, t240460, uint32_t(4)); })))); (t240461 + (0.55 * (num(r4_101919) - 0.5))); })), Value(0.0), Value(0.999)}; call(G.clamp4_264, undefined, t240459, uint32_t(3)); });
{ double e_101927 = 0.0;
for (; (e_101927 < 5.0); (e_101927 = (e_101927 + 1.0))) {
{
Value q2_101928 = ({ const Value t240463 = R6_101925; ({ const Value t240464[] = {u_101926, Value(0.0), h4_101918}; invoke(t240463, NM(1114), SITE(150866), t240464, uint32_t(3)); }); });
if (truthy(({ const Value t240467 = q2_101928; !truthy(t240467) ? t240467 : Value(!truthy(({ const Value t240465 = G.LOWS_4266; ({ const Value t240466[] = {element(q2_101928, 0.0)}; invoke(t240465, NM(84), SITE(150867), t240466, uint32_t(1)); }); }))); }))) {
return q2_101928;
}
(void)(u_101926 = Value(({ Value t240469 = ({ const Value t240468[] = {get(w_101921, NM(516), SITE(150868)), Value((1761.0 + e_101927)), Value(Jround((num(X_101916) * 8.0))), Value(double(i32(num(z_101917)) | i32(0.0)))}; call(G.hash_268, undefined, t240468, uint32_t(4)); }); (num(t240469) * ((e_101927 > 2.0) ? 0.5 : 1.0)); })));
}
} }
return null;
}
// at19 143315
Value f17270(Value o3_102556, Value y_102557, Value p_102549, Value out10_102507) { Globals& G = *now_; 
Value v_102558 = ({ const Value t241797[] = {p_102549, o3_102556}; call(G.lay3_4169, undefined, t241797, uint32_t(2)); });
return listed({({ Value t241798 = get(p_102549, NM(7), SITE(152370)); add(t241798, element(v_102558, 0.0)); }), add(Value(({ Value t241799 = get(p_102549, NM(552), SITE(152371)); (num(t241799) - num(get(out10_102507, NM(8), SITE(152372)))); })), y_102557), ({ Value t241800 = get(p_102549, NM(522), SITE(152373)); add(t241800, element(v_102558, 1.0)); })});
}
// P15 145489
Value f17417(double r4_103186, double w_103187, double dz_103188, Value D11_103183, Value X_103184, double y_103176, double z_103175) { Globals& G = *now_; 
Value v_103189 = ({ const Value t243294[] = {({ const Value t243295 = D11_103183; ({ const Value t243296[] = {Value(function(w17418, "", 1, {Value(r4_103186)}, 2))}; invoke(t243295, NM(16), SITE(153698), t243296, uint32_t(1)); }); }), X_103184, Value(w_103187)}; call(G.add10_4768, undefined, t243294, uint32_t(3)); });
return listed({element(v_103189, 0.0), add(Value(y_103176), element(v_103189, 1.0)), Value((z_103175 + dz_103188))});
}
// function 146475
Value w17535(const Call& c) { (void)c;   const Value f3_103617 = c.fn->held_()[0]; const Value r4_103618 = c.fn->held_()[1];  Value i_103647 = c[0]; 
return Value((num(({ Value t244484 = element(f3_103617, i_103647); add(t244484, element(r4_103618, i_103647)); })) / 2.0));
}
// function 148144
Value w17639(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_104347 = c.fn->held_()[0]; const bool still13_104346 = truthy(c.fn->held_()[1]); const Value o_104341 = c.fn->held_()[2]; const Value t_104310 = c.fn->held_()[3]; const Value i_104340 = c.fn->held_()[4]; const Value l_104311 = c.fn->held_()[5]; const Value s2_104307 = c.fn->held_()[6]; const Value H7_104314 = c.fn->held_()[7]; const Value lie2_104348 = c.fn->held_()[8]; const Value w_104309 = c.fn->held_()[9];  Value p_104350 = c[0]; Value n3_104351 = c[1]; 
Value q2_104352 = ({ const Value t246462 = element(st6_104347, n3_104351); truthy(t246462) ? t246462 : element(st6_104347, 0.0); }); Value X_104353 = (still13_104346 ? get(o_104341, NM(103), SITE(156515)) : ({ Value t246463 = get(q2_104352, NM(481), SITE(156516)); add(t246463, (truthy(get(o_104341, NM(1518), SITE(156518))) ? Value(0.0) : get(p_104350, NM(58), SITE(156517)))); })); Value at19_104354 = ({ const Value t246464 = t_104310; ({ const Value t246465[] = {X_104353, Value(object())}; invoke(t246464, NM(81), SITE(156519), t246465, uint32_t(2)); }); }); Value y_104355 = (still13_104346 ? get(o_104341, NM(442), SITE(156520)) : ({ const Value t246466[] = {Value((num(X_104353) - num(get(i_104340, NM(103), SITE(156521))))), get(o_104341, NM(442), SITE(156522))}; call(G.lat_2030, undefined, t246466, uint32_t(2)); }));
(void)({ const Value t246467 = l_104311; ({ const Value t246468[] = {made(SHAPE(2409), {o_104341, p_104350, n3_104351, Value((num(X_104353) - num(s2_104307))), ({ Value t246469 = get(at19_104354, NM(7), SITE(156523)); add(t246469, Value((std::cos(num(get(at19_104354, NM(60), SITE(156524)))) * num(y_104355)))); }), (still13_104346 ? f17633(get(o_104341, NM(103), SITE(156525)), w_104309) : ({ Value t246471 = get(q2_104352, NM(140), SITE(156526)); add(t246471, Value(({ double t246470 = (num(X_104353) - num(get(q2_104352, NM(481), SITE(156527)))); (t246470 * std::tan(num(get(q2_104352, NM(60), SITE(156528))))); }))); })), ({ Value t246472 = get(at19_104354, NM(522), SITE(156529)); add(t246472, Value((std::sin(num(get(at19_104354, NM(60), SITE(156530)))) * num(y_104355)))); }), ({ Value t246474 = add(get(at19_104354, NM(60), SITE(156531)), lie2_104348); add(t246474, ({ const Value t246473 = get(o_104341, NM(858), SITE(156532)); truthy(t246473) ? t246473 : Value(0.0); })); }), (still13_104346 ? Value(0.0) : get(q2_104352, NM(60), SITE(156533))), Value(0.0)})}; invoke(t246467, NM(2), SITE(156534), t246468, uint32_t(1)); }); });
return undefined;
}
// function 148175
Value w17645(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104379 = c.fn->held_()[0]; const Value H7_104368 = c.fn->held_()[1];   
return ({ const Value t246514[] = {o_104379, H7_104368}; call(G.stands2_4913, undefined, t246514, uint32_t(2)); });
}
// constructor 148938
Value w17699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_104693 = c[0]; Value opt_104694 = c[1]; 
(void)({ const Value t247151 = ({ const Value t247150[] = {world_104693}; call(G.leftHand_4179, undefined, t247150, uint32_t(1)); }); set(self, NM(12), t247151, SITE(157119)); t247151; });
(void)({ const Value t247158 = ({ const Value t247152 = G.GL2_4859; ({ const Value t247153[] = {Value(!truthy(({ const bool t247157 = equal(get(get(world_104693, NM(104), SITE(157120)), NM(80), SITE(157121)), TX(191)); t247157 ? Value(t247157) : ({ Value t247155; t247155 = ({ const Value t247156 = opt_104694; if (t247156.none()) goto L247154; get(t247156, NM(203), SITE(157122)); }); L247154: t247155; }); })))}; invoke(t247152, NM(304), SITE(157123), t247153, uint32_t(1)); }); }); set(self, NM(537), t247158, SITE(157124)); t247158; });
(void)({ const Value t247159 = get(get(self, NM(537), SITE(157125)), NM(883), SITE(157126)); set(self, NM(883), t247159, SITE(157127)); t247159; });
(void)({ const Value t247160 = world_104693; set(self, NM(4), t247160, SITE(157128)); t247160; });
(void)({ const Value t247162 = ({ const Value t247161[] = {world_104693}; construct(G.Track_4165, t247161, uint32_t(1)); }); set(self, NM(1565), t247162, SITE(157129)); t247162; });
(void)({ const Value t247164 = ({ const Value t247163[] = {get(self, NM(537), SITE(157130)), world_104693, opt_104694}; construct(G.Mirror_4797, t247163, uint32_t(3)); }); set(self, NM(173), t247164, SITE(157131)); t247164; });
(void)({ const Value t247168 = ({ Value t247167 = get(self, NM(173), SITE(157132)); ({ const Value t247166 = ({ const Value t247165[] = {Value(function(w17700, "", 1, {self}, 2))}; construct(G.Sky_4743, t247165, uint32_t(1)); }); set(t247167, NM(544), t247166, SITE(157133)); t247166; }); }); set(self, NM(544), t247168, SITE(157134)); t247168; });
(void)({ Value t247170 = get(self, NM(544), SITE(157137)); ({ const bool t247169 = !!truthy(get(get(self, NM(173), SITE(157135)), NM(152), SITE(157136))); set(t247170, NM(1445), Value(t247169), SITE(157138)); t247169; }); });
(void)({ const double t247171 = 0.0; set(self, NM(126), Value(t247171), SITE(157139)); t247171; });
(void)({ const double t247172 = 0.0; set(self, NM(1294), Value(t247172), SITE(157140)); t247172; });
(void)({ const Value t247173 = construct(G.Others_4919, nullptr, uint32_t(0)); set(self, NM(1195), t247173, SITE(157141)); t247173; });
(void)({ const Value t247175 = ({ const Value t247174[] = {get(self, NM(537), SITE(157142))}; construct(G.Fall_4924, t247174, uint32_t(1)); }); set(self, NM(1800), t247175, SITE(157143)); t247175; });
(void)({ const Value t247176 = construct(G.Clouds_4925, nullptr, uint32_t(0)); set(self, NM(3180), t247176, SITE(157144)); t247176; });
(void)({ const Value t247178 = ({ const Value t247177[] = {get(self, NM(537), SITE(157145))}; construct(G.Herd_4820, t247177, uint32_t(1)); }); set(self, NM(1579), t247178, SITE(157146)); t247178; });
(void)({ const Value t247180 = ({ const Value t247179[] = {get(self, NM(537), SITE(157147))}; construct(G.Folk_4836, t247179, uint32_t(1)); }); set(self, NM(579), t247180, SITE(157148)); t247180; });
(void)({ const Value t247182 = ((equal(get(get(world_104693, NM(104), SITE(157149)), NM(80), SITE(157150)), TX(191)) && !truthy(get(world_104693, NM(457), SITE(157151)))) ? ({ const Value t247181[] = {self}; construct(G.MoonView_4827, t247181, uint32_t(1)); }) : null); set(self, NM(548), t247182, SITE(157152)); t247182; });
(void)({ const Value t247183 = construct(G.Yard_4843, nullptr, uint32_t(0)); set(self, NM(1533), t247183, SITE(157153)); t247183; });
(void)({ const Value t247184 = construct(G.Alive_4432, nullptr, uint32_t(0)); set(self, NM(2348), t247184, SITE(157154)); t247184; });
(void)({ const Value t247186 = ({ const Value t247185[] = {G.Heap_4725}; construct(G.Trains_4343, t247185, uint32_t(1)); }); set(self, NM(3619), t247186, SITE(157155)); t247186; });
(void)({ const Value t247188 = ({ const Value t247187[] = {get(self, NM(537), SITE(157156))}; construct(G.SunMap_4864, t247187, uint32_t(1)); }); set(self, NM(501), t247188, SITE(157157)); t247188; });
(void)({ const Value t247190 = ({ const Value t247189[] = {Value(48000.0)}; construct(global(NM(205), SITE(157158)), t247189, uint32_t(1)); }); set(self, NM(3637), t247190, SITE(157159)); t247190; });
(void)({ const Value t247192 = ({ const Value t247191[] = {Value(16384.0)}; construct(global(NM(205), SITE(157160)), t247191, uint32_t(1)); }); set(self, NM(3638), t247192, SITE(157161)); t247192; });
(void)({ const Value t247193 = null; set(self, NM(858), t247193, SITE(157162)); t247193; });
(void)({ const Value t247198 = ({ const Value t247196 = ({ const Value t247194 = global(NM(5), SITE(157163)); ({ const Value t247195[] = {TX(19)}; invoke(t247194, NM(41), SITE(157164), t247195, uint32_t(1)); }); }); ({ const Value t247197[] = {TX(20)}; invoke(t247196, NM(43), SITE(157165), t247197, uint32_t(1)); }); }); set(self, NM(3586), t247198, SITE(157166)); t247198; });
(void)({ const double t247199 = 64.0; set(get(get(self, NM(3586), SITE(157167)), NM(1626), SITE(157168)), NM(29), Value(t247199), SITE(157169)); t247199; });
(void)({ const double t247200 = 64.0; set(get(get(self, NM(3586), SITE(157170)), NM(1626), SITE(157171)), NM(42), Value(t247200), SITE(157172)); t247200; });
return self;
}
// function 150124
Value w17828(const Call& c) { (void)c;      
return undefined;
}
// size 150127
Value w17829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_105518 = c[0]; 
Value s2_105519 = get(self, NM(103), SITE(159140));
(void)(px3_105518 = Value(Jround(num(px3_105518))));
if (({ Value t249469 = get(s2_105519, NM(4), SITE(159141)); !equal(t249469, px3_105518); })) {
{
(void)({ const Value t249471 = ({ const Value t249470 = px3_105518; set(s2_105519, NM(140), t249470, SITE(159142)); t249470; }); set(s2_105519, NM(4), t249471, SITE(159143)); t249471; });
(void)({ const double t249472 = 1.0; set(s2_105519, NM(473), Value(t249472), SITE(159144)); t249472; });
(void)({ const bool t249473 = true; set(s2_105519, NM(2580), Value(t249473), SITE(159145)); t249473; });
}
}
return undefined;
}
// turning 154883
Value w18158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_107775 = c[0]; 
Value t_107776 = get(self, NM(174), SITE(164352)); Value D11_107777 = get(t_107776, NM(1107), SITE(164353)); Value T6_107778 = (truthy(({ const Value t255572 = ({ const Value t255571 = get(t_107776, NM(515), SITE(164356)); !truthy(t255571) ? t255571 : Value(!truthy(get(t_107776, NM(2540), SITE(164357)))); }); !truthy(t255572) ? t255572 : Value(!truthy(get(st6_107775, NM(457), SITE(164358)))); })) ? get(({ const Value t255570[] = {get(t_107776, NM(515), SITE(164354))}; call(G.liveOf_2691, undefined, t255570, uint32_t(1)); }), NM(843), SITE(164355)) : null);
if (!truthy(T6_107778)) {
return Value(0.0);
}
if (truthy(get(st6_107775, NM(1061), SITE(164359)))) {
return Value((truthy(({ const Value t255576 = ({ Value t255574; t255574 = ({ const Value t255575 = D11_107777; if (t255575.none()) goto L255573; get(t255575, NM(638), SITE(164360)); }); L255573: t255574; }); !truthy(t255576) ? t255576 : Value(less(get(D11_107777, NM(473), SITE(164361)), Value(0.0), 1)); })) ? (-1.0) : 1.0));
}
double d_107779 = ({ Value t255577 = get(T6_107778, NM(809), SITE(164362)); (num(t255577) - num(get(T6_107778, NM(143), SITE(164363)))); });
return Value((((!truthy(({ Value t255579; t255579 = ({ const Value t255580 = D11_107777; if (t255580.none()) goto L255578; get(t255580, NM(638), SITE(164364)); }); L255578: t255579; })) && (std::fabs(d_107779) > 0.12)) && (std::fabs(num(get(T6_107778, NM(1592), SITE(164365)))) > 0.05)) ? ((d_107779 > 0.0) ? (-1.0) : 1.0) : 0.0));
}
// down 154952
Value w18167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2514), SITE(164451)))) {
{
(void)({ const Value t255647 = get(self, NM(2514), SITE(164452)); invoke(t255647, NM(2593), SITE(164453), nullptr, uint32_t(0)); });
(void)({ const Value t255648 = null; set(self, NM(2514), t255648, SITE(164454)); t255648; });
}
}
if (truthy(get(self, NM(159), SITE(164455)))) {
{
(void)({ const Value t255649 = TX(2); set(get(get(self, NM(159), SITE(164456)), NM(22), SITE(164457)), NM(3853), t255649, SITE(164458)); t255649; });
(void)({ const Value t255650 = null; set(self, NM(159), t255650, SITE(164459)); t255650; });
}
}
return undefined;
}
// function 155262
Value w18210(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_107954 = c.fn->held_()[0];  Value o_107964 = c[0]; 
Value h4_107965 = get(ve_107954, NM(504), SITE(165025));
if (truthy(h4_107965)) {
{
for (Keys t256194(h4_107965); t256194.next();) { Value k_107966 = t256194.now();
if (!truthy(({ const Value t256195 = G.PLACE2_5128; ({ const Value t256196[] = {k_107966}; invoke(t256195, NM(84), SITE(165026), t256196, uint32_t(1)); }); }))) {
(void)({ const Value t256197 = element(h4_107965, k_107966); put(o_107964, k_107966, t256197); t256197; });
}
}
}
}
return o_107964;
}
// function 157060
Value w18381(const Call& c) { (void)c;   const Value no_108587 = c.fn->held_()[0];  Value b_108588 = c[0]; 
return Value(equal(get(b_108588, NM(1291), SITE(167095)), no_108587));
}
// tyre3 157394
Value w18404(const Call& c) { (void)c;     Value x_108694 = c[0]; 
return Value(std::sin((1.35 * std::atan((2.32 * num(x_108694))))));
}
// constructor 158424
Value w18478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109156 = c[0]; 
(void)({ const Value t259819 = n3_109156; set(self, NM(126), t259819, SITE(168514)); t259819; });
(void)({ const double t259822 = ({ Value t259821 = get(n3_109156, NM(2227), SITE(168515)); (num(t259821) - num(({ const Value t259820 = global(NM(218), SITE(168516)); invoke(t259820, NM(219), SITE(168517), nullptr, uint32_t(0)); }))); }); set(self, NM(442), Value(t259822), SITE(168518)); t259822; });
(void)({ const bool t259823 = false; set(self, NM(459), Value(t259823), SITE(168519)); t259823; });
return self;
}
// function 158655
Value w18508(const Call& c) { (void)c;     Value v_109225 = c[0]; 
return Value(Jmin(30.0, (Jround((num(v_109225) * 1000.0)) / 1000.0)));
}
// alarmed 159404
Value w18572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t260944 = get(self, NM(219), SITE(169793)); ({ const Value t260943 = ({ Value t260942 = add(get(self, NM(174), SITE(169791)), Value(4.0)); add(t260942, Value((3.0 * num(({ const Value t260941 = self; invoke(t260941, NM(1391), SITE(169792), nullptr, uint32_t(0)); }))))); }); set(t260944, NM(4030), t260943, SITE(169794)); t260943; }); });
(void)({ const double t260945 = 0.0; set(get(self, NM(219), SITE(169795)), NM(4031), Value(t260945), SITE(169796)); t260945; });
return undefined;
}
// function 159427
Value w18575(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109425 = c[0]; 
return ({ const Value t260984 = get(v_109425, NM(51), SITE(169838)); !truthy(t260984) ? t260984 : Value((({ Value t260983 = get(self, NM(174), SITE(169839)); (num(t260983) - num(get(v_109425, NM(123), SITE(169840)))); }) < 1.6)); });
}
// function 159900
Value w18639(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109633 = c[0]; 
return ({ const Value t261815 = b_109633; !truthy(t261815) ? t261815 : ({ const Value t261814[] = {Value(function(w18640, "", 2, {b_109633, self}, 2))}; construct(global(NM(3256), SITE(170647)), t261814, uint32_t(1)); }); });
}
// function 160396
Value w18909(const Call& c) { (void)c;     Value e_109963 = c[0]; 
return Value(({ double t263738 = ({ double t263735 = ({ bool t263732 = (less(get(e_109963, NM(140), SITE(171690)), Value(1300.0), 1) && less(get(e_109963, NM(140), SITE(171691)), Value(2300.0), 0)); (double(t263732) * num(({ const Value t263730 = e_109963; ({ const Value t263731[] = {TX(14439), TX(2056)}; invoke(t263730, NM(81), SITE(171692), t263731, uint32_t(2)); }); }))); }); (t263735 * num(({ Value t263734 = ({ Value t263733 = get(e_109963, NM(4081), SITE(171693)); add(t263733, get(e_109963, NM(426), SITE(171694))); }); add(t263734, Value((0.3 * num(get(e_109963, NM(502), SITE(171695)))))); }))); }); (t263738 * num(({ const Value t263736 = e_109963; ({ const Value t263737[] = {Value(95.0), Value(190.0)}; invoke(t263736, NM(652), SITE(171696), t263737, uint32_t(2)); }); }))); }));
}
// function 160436
Value w18946(const Call& c) { (void)c;     Value e_110000 = c[0]; 
return Value((({ Value t264001 = ({ const Value t263999 = e_110000; ({ const Value t264000[] = {TX(24), TX(486), TX(179), TX(2102)}; invoke(t263999, NM(81), SITE(171836), t264000, uint32_t(4)); }); }); (num(t264001) * num(get(e_110000, NM(549), SITE(171837)))); }) * 1.0));
}
// function 160498
Value w19005(const Call& c) { (void)c;     Value e_110059 = c[0]; 
return Value((({ double t264402 = ({ double t264401 = ({ Value t264398 = ({ const Value t264394 = e_110059; ({ const Value t264395[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t264394, NM(652), SITE(172064), t264395, uint32_t(3)); }); }); (num(t264398) * num(add(({ const Value t264396 = e_110059; ({ const Value t264397[] = {Value((-5.0)), Value(1.0)}; invoke(t264396, NM(624), SITE(172065), t264397, uint32_t(2)); }); }), Value(0.1)))); }); (t264401 * num(({ const Value t264399 = e_110059; ({ const Value t264400[] = {TX(14439)}; invoke(t264399, NM(81), SITE(172066), t264400, uint32_t(1)); }); }))); }); (t264402 * double((less(get(e_110059, NM(140), SITE(172067)), Value(2300.0), 0) && less(get(e_110059, NM(140), SITE(172068)), Value(900.0), 1)))); }) * 0.9));
}
// airs 162161
Value w19211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110818 = c[0]; 
Box* r4_110819 = box(Value(271.0));

Value out10_110824 = Value(function(w19216, "out10", 1, {self}, 2));
Value air_110825 = f19213(7.0, Value(function(w19217, "", 2, {Value(reinterpret_cast<uint64_t>(r4_110819), 0)}, 2)), c2_110818); Value dry6_110826 = f19213(11.3, Value(function(w19218, "", 2, {c2_110818, Value(reinterpret_cast<uint64_t>(r4_110819), 0)}, 2)), c2_110818);
Value hi_110827 = f19214(TX(14431), 260.0, c2_110818); Value lo_110828 = f19214(TX(14430), 1150.0, c2_110818); Value split4_110829 = ({ const Value t267304 = c2_110818; ({ const Value t267305[] = {Value(2.0)}; invoke(t267304, NM(4164), SITE(174776), t267305, uint32_t(1)); }); }); Value join2_110830 = ({ const Value t267306 = c2_110818; ({ const Value t267307[] = {Value(2.0)}; invoke(t267306, NM(4060), SITE(174777), t267307, uint32_t(1)); }); }); Value l_110831 = f19215(c2_110818); Value R6_110832 = f19215(c2_110818);
(void)({ const Value t267308 = air_110825; ({ const Value t267309[] = {hi_110827}; invoke(t267308, NM(4053), SITE(174778), t267309, uint32_t(1)); }); });
(void)({ const Value t267310 = hi_110827; ({ const Value t267311[] = {lo_110828}; invoke(t267310, NM(4053), SITE(174779), t267311, uint32_t(1)); }); });
(void)({ const Value t267312 = lo_110828; ({ const Value t267313[] = {split4_110829}; invoke(t267312, NM(4053), SITE(174780), t267313, uint32_t(1)); }); });
(void)({ const Value t267314 = split4_110829; ({ const Value t267315[] = {l_110831, Value(0.0)}; invoke(t267314, NM(4053), SITE(174781), t267315, uint32_t(2)); }); });
(void)({ const Value t267316 = split4_110829; ({ const Value t267317[] = {R6_110832, Value(1.0)}; invoke(t267316, NM(4053), SITE(174782), t267317, uint32_t(2)); }); });
(void)({ const Value t267318 = l_110831; ({ const Value t267319[] = {join2_110830, Value(0.0), Value(0.0)}; invoke(t267318, NM(4053), SITE(174783), t267319, uint32_t(3)); }); });
(void)({ const Value t267320 = R6_110832; ({ const Value t267321[] = {join2_110830, Value(0.0), Value(1.0)}; invoke(t267320, NM(4053), SITE(174784), t267321, uint32_t(3)); }); });
(void)({ const Value t267322 = join2_110830; ({ const Value t267323[] = {get(self, NM(2393), SITE(174785))}; invoke(t267322, NM(4053), SITE(174786), t267323, uint32_t(1)); }); });
Value deep4_110833 = f19214(TX(14431), 42.0, c2_110818); Value deeper_110834 = f19214(TX(14430), 150.0, c2_110818); Value low9_110835 = ({ const Value t267324[] = {f19215(c2_110818)}; call(out10_110824, undefined, t267324, uint32_t(1)); });
(void)({ const Value t267325 = air_110825; ({ const Value t267326[] = {deep4_110833}; invoke(t267325, NM(4053), SITE(174787), t267326, uint32_t(1)); }); });
(void)({ const Value t267327 = deep4_110833; ({ const Value t267328[] = {deeper_110834}; invoke(t267327, NM(4053), SITE(174788), t267328, uint32_t(1)); }); });
(void)({ const Value t267329 = deeper_110834; ({ const Value t267330[] = {low9_110835}; invoke(t267329, NM(4053), SITE(174789), t267330, uint32_t(1)); }); });
Value top3_110836 = f19214(TX(14431), 1900.0, c2_110818); Value soft9_110837 = f19214(TX(14430), 6200.0, c2_110818); Value g_110838 = ({ const Value t267331[] = {f19215(c2_110818)}; call(out10_110824, undefined, t267331, uint32_t(1)); });
(void)({ const Value t267332 = dry6_110826; ({ const Value t267333[] = {top3_110836}; invoke(t267332, NM(4053), SITE(174790), t267333, uint32_t(1)); }); });
(void)({ const Value t267334 = top3_110836; ({ const Value t267335[] = {soft9_110837}; invoke(t267334, NM(4053), SITE(174791), t267335, uint32_t(1)); }); });
(void)({ const Value t267336 = soft9_110837; ({ const Value t267337[] = {g_110838}; invoke(t267336, NM(4053), SITE(174792), t267337, uint32_t(1)); }); });
return made(SHAPE(2646), {c2_110818, hi_110827, lo_110828, l_110831, R6_110832, low9_110835, g_110838});
}
// function 162716
Value w19293(const Call& c) { (void)c;     Value q2_111102 = c[0]; 
return Value(less(element(q2_111102, 1.0), Value(0.0), 1));
}
// function 164130
Value w19433(const Call& c) { (void)c;   const Value h4_111751 = c.fn->held_()[0];  Value i_111752 = c[0]; 
return ({ const Value t270130[] = {({ const Value t270131 = h4_111751; ({ const Value t270132[] = {i_111752, add(i_111752, Value(2.0))}; invoke(t270131, NM(74), SITE(177145), t270132, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(177144)), undefined, t270130, uint32_t(2)); });
}
// seen 164286
Value w19453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270388 = ({ Value t270386; t270386 = ({ const Value t270387 = get(self, NM(515), SITE(177366)); if (t270387.none()) goto L270385; get(t270387, NM(1197), SITE(177367)); }); L270385: t270386; }); truthy(t270388) ? t270388 : get(self, NM(515), SITE(177368)); });
}
// r4 164941
Value f19548(Value a2_112383, Value b_112384, double y02_112385, double y12_112386, Value q2_112387, Value ink2_112379, Value c2_112381, Value x_112376, Value m3_112378, Value y_112377) { 
(void)({ const Value t271603 = ({ const Value t271602[] = {q2_112387}; call(ink2_112379, undefined, t271602, uint32_t(1)); }); set(c2_112381, NM(27), t271603, SITE(178394)); t271603; });
(void)({ const Value t271604 = c2_112381; ({ const Value t271605[] = {add(x_112376, Value((num(a2_112383) * num(m3_112378)))), Value((num(y_112377) - (y12_112386 * num(m3_112378)))), Value(((num(b_112384) - num(a2_112383)) * num(m3_112378))), Value(((y12_112386 - y02_112385) * num(m3_112378)))}; invoke(t271604, NM(46), SITE(178395), t271605, uint32_t(4)); }); });
return undefined;
}
// function 165532
Value w19595(const Call& c) { (void)c;   const Value q2_112562 = c.fn->held_()[0]; const Value x_112564 = c.fn->held_()[1];  Value b2_112567 = c[0]; 
return Value(less(Value(({ Value t271938 = get(b2_112567, NM(472), SITE(178710)); (num(t271938) - num(get(q2_112562, NM(461), SITE(178711)))); })), x_112564, 1));
}
// bayOf 165549
Value w19598(const Call& c) { Globals& G = *now_; (void)c;     Value land2_112573 = c[0]; Value i_112574 = c[1]; 
if (!equal(get(i_112574, NM(83), SITE(178714)), TX(54))) {
return Value(0.0);
}
const Value t271941 = listOf(({ const Value t271940[] = {land2_112573, i_112574}; call(G.reachOf_1257, undefined, t271940, uint32_t(2)); })); Value a2_112575 = element(t271941, 0.0); Value b_112576 = element(t271941, 1.0);
double x_112577 = 1000000000.0;
{ double q2_112578 = 0.0;
for (; ({ double t271943 = q2_112578; less(Value(t271943), get(G.STOP_1423, NM(1099), SITE(178715)), 0); }); (q2_112578 = (q2_112578 + 1.0))) {
{
double e_112579 = ({ Value t271945 = ({ const Value t271944[] = {i_112574, Value(q2_112578)}; call(G.dockAt_1429, undefined, t271944, uint32_t(2)); }); (num(t271945) - num(get(i_112574, NM(103), SITE(178716)))); });
if (((less(Value(e_112579), a2_112575, 3) && less(Value(e_112579), b_112576, 2)) && (std::fabs(e_112579) < std::fabs(x_112577)))) {
(void)(x_112577 = e_112579);
}
}
} }
return Value(((x_112577 < 100000000.0) ? x_112577 : 0.0));
}
// exits 166658
Value w19682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_113004 = c[0]; Value v_113005 = c[1]; 
Value W9_113006 = get(self, NM(150), SITE(180130)); Value i_113007 = get(D11_113004, NM(81), SITE(180131)); double d_113008 = (truthy(i_113007) ? ({ Value t273344 = get(get(self, NM(3865), SITE(180132)), NM(1912), SITE(180133)); (num(t273344) - num(get(i_113007, NM(103), SITE(180134)))); }) : 0.0);
if (less(get(W9_113006, NM(8), SITE(180135)), Value(0.85), 1)) {
(void)({ const bool t273345 = true; set(D11_113004, NM(1291), Value(t273345), SITE(180136)); t273345; });
}
if (truthy(({ const Value t273347 = ({ const Value t273346 = get(self, NM(4207), SITE(180137)); truthy(t273346) ? t273346 : Value(!truthy(i_113007)); }); truthy(t273347) ? t273347 : Value(!less(v_113005, Value(2.0), 1)); }))) {
return undefined;
}
double s0_113009 = ((d_113008 > (-num(get(G.STOP_1423, NM(123), SITE(180139))))) ? ({ Value t273349 = ({ const Value t273348[] = {Value(d_113008)}; call(G.slip_1428, undefined, t273348, uint32_t(1)); }); (num(t273349) * num(get(G.STOP_1423, NM(442), SITE(180138)))); }) : 0.0); bool into2_113010 = ((((!truthy(get(D11_113004, NM(638), SITE(180140))) && (d_113008 < (-45.0))) && (s0_113009 > 2.2)) && ((-num(get(W9_113006, NM(8), SITE(180141)))) < (s0_113009 + 3.0))) && ((((-num(get(W9_113006, NM(8), SITE(180142)))) > Jmax(2.1, (s0_113009 * 0.28))) && less(get(W9_113006, NM(861), SITE(180143)), Value((-0.4)), 0)) || ((s0_113009 > 6.0) && ((-num(get(W9_113006, NM(8), SITE(180144)))) > (s0_113009 * 0.6)))));
if ((!into2_113010 && !truthy(({ const Value t273354 = ({ const Value t273352 = ({ const Value t273350 = get(D11_113004, NM(610), SITE(180145)); !truthy(t273350) ? t273350 : Value(!truthy(get(D11_113004, NM(1291), SITE(180146)))); }); !truthy(t273352) ? t273352 : Value(({ Value t273351 = add(Value(d_113008), v_113005); less(t273351, Value((-num(get(G.STOP_1423, NM(123), SITE(180147))))), 1); })); }); !truthy(t273354) ? t273354 : Value((d_113008 < (-Jmax(95.0, ({ double t273353 = (num(get(G.STOP_1423, NM(123), SITE(180148))) - 12.0); Jmin(t273353, (26.0 + (num(v_113005) * 2.6))); }))))); })))) {
return undefined;
}
if (into2_113010) {
{
(void)({ const bool t273356 = ({ const bool t273355 = true; set(D11_113004, NM(638), Value(t273355), SITE(180149)); t273355; }); set(D11_113004, NM(610), Value(t273356), SITE(180150)); t273356; });
(void)({ const bool t273358 = ({ const bool t273357 = false; set(D11_113004, NM(1291), Value(t273357), SITE(180151)); t273357; }); set(D11_113004, NM(3177), Value(t273358), SITE(180152)); t273358; });
}
}
(void)({ const Value t273359 = self; ({ const Value t273360[] = {D11_113004}; invoke(t273359, NM(4208), SITE(180153), t273360, uint32_t(1)); }); });
return undefined;
}
// function 167056
Value w19710(const Call& c) { (void)c;   const Value here3_113173 = c.fn->held_()[0];  const Value t274144 = listOf(c[0]); Value k_113197 = element(t274144, 0.0); 
return ({ const Value t274145 = here3_113173; ({ const Value t274146[] = {k_113197}; invoke(t274145, NM(443), SITE(180927), t274146, uint32_t(1)); }); });
}
// function 167725
Value w19763(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_113396 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_113393 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_113392 = c.fn->held_()[2];  Value e_113399 = c[0]; 
if (!truthy(get(self, NM(1594), SITE(181714)))) {
{
(void)(go4_113396->v = made(SHAPE(2746), {get(e_113399, NM(2575), SITE(181715)), get(e_113399, NM(2570), SITE(181716)), get(e_113399, NM(2571), SITE(181717))}));
return undefined;
}
}
if (truthy(at19_113393->v)) {
return undefined;
}
(void)(at19_113393->v = made(SHAPE(2747), {get(e_113399, NM(2575), SITE(181718)), get(e_113399, NM(2570), SITE(181719)), get(self, NM(4223), SITE(181720)), ({ const Value t274900[] = {e_113399}; call(G.fingerTime_51, undefined, t274900, uint32_t(1)); })}));
{ try {
(void)({ const Value t274902 = el2_113392; ({ const Value t274903[] = {get(e_113399, NM(2575), SITE(181721))}; invoke(t274902, NM(2576), SITE(181722), t274903, uint32_t(1)); }); });
}
 catch (Thrown& t274901) { (void)t274901; 
} }
return undefined;
}
// blind 167786
Value w19769(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_113406 = ({ Value t274938; t274938 = ({ const Value t274940 = ({ const Value t274939 = get(self, NM(2540), SITE(181765)); if (t274939.none()) goto L274937; get(t274939, NM(219), SITE(181766)); }); if (t274940.none()) goto L274937; get(t274940, NM(1913), SITE(181767)); }); L274937: t274938; });
return Value(((equal(p_113406, TX(2897)) || equal(p_113406, TX(2896))) && !truthy(({ const Value t274948 = ({ Value t274942; t274942 = ({ const Value t274944 = ({ const Value t274943 = self; invoke(t274943, NM(1721), SITE(181768), nullptr, uint32_t(0)); }); if (t274944.none()) goto L274941; get(t274944, NM(220), SITE(181769)); }); L274941: t274942; }); !truthy(t274948) ? t274948 : Value(!less(({ Value t274946; t274946 = ({ const Value t274947 = get(self, NM(1073), SITE(181770)); if (t274947.none()) goto L274945; get(t274947, NM(152), SITE(181771)); }); L274945: t274946; }), Value(0.05), 1)); }))));
}
// side8 169962
bool f20000(Value c2_114438, Value p_114431) { 
return (!equal(element(c2_114438, 0.0), TX(72)) || ({ double t278273 = std::fabs(num(({ const Value t278268 = ({ Value t278267 = get(p_114431, NM(4299), SITE(185353)); element(t278267, num(({ const Value t278265 = c2_114438; ({ const Value t278266[] = {Value(1.0), Value((-1.0))}; invoke(t278265, NM(74), SITE(185354), t278266, uint32_t(2)); }); }))); }); !t278268.none() ? t278268 : Value(0.0); }))); (t278273 >= std::fabs(num(({ const Value t278272 = ({ Value t278271 = get(p_114431, NM(4299), SITE(185355)); element(t278271, double(i32(num(({ const Value t278269 = c2_114438; ({ const Value t278270[] = {Value(1.0), Value((-1.0))}; invoke(t278269, NM(74), SITE(185356), t278270, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t278272.none() ? t278272 : Value(0.0); })))); }));
}
Value w20000(const Call& c) { (void)c; const Value p_114431 = c.fn->held_()[0]; return Value(f20000(c[0], p_114431)); }
// tick 171178
Value w20088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114837 = c[0]; Value me_114838 = c[1]; 
Value W9_114839 = get(self, NM(219), SITE(186796)); Value m3_114840 = get(self, NM(1072), SITE(186797)); Value X_114841 = get(self, NM(1565), SITE(186798)); Value R6_114842 = get(self, NM(2181), SITE(186799));
if (truthy(({ const Value t279627 = get(self, NM(2608), SITE(186800)); !truthy(t279627) ? t279627 : Value((equal(get(W9_114839, NM(1913), SITE(186801)), TX(2397)) || equal(get(W9_114839, NM(1913), SITE(186802)), TX(616)))); }))) {
(void)({ const Value t279628 = self; ({ const Value t279629[] = {dt_114837}; invoke(t279628, NM(4324), SITE(186803), t279629, uint32_t(1)); }); });
} else {
if (equal(get(W9_114839, NM(1913), SITE(186804)), TX(2397))) {
{
(void)({ const Value t279630 = ((!truthy(get(W9_114839, NM(1576), SITE(186806))) && (std::fabs(num(get(m3_114840, NM(296), SITE(186807)))) < 0.3)) ? add(get(self, NM(757), SITE(186805)), dt_114837) : Value(0.0)); set(self, NM(757), t279630, SITE(186808)); t279630; });
if (({ Value t279631 = get(self, NM(757), SITE(186809)); less(t279631, Value(G.SHOWN2_5669), 1); })) {
(void)({ const Value t279632 = self; invoke(t279632, NM(2113), SITE(186810), nullptr, uint32_t(0)); });
}
}
} else {
if (equal(get(W9_114839, NM(1913), SITE(186811)), TX(616))) {
{
(void)({ const Value t279633 = self; const Value t279635 = get(t279633, NM(2227), SITE(186812)); const Value t279636 = add(t279635, dt_114837); set(t279633, NM(2227), t279636, SITE(186813)); t279636; });
(void)({ const double t279638 = ({ double t279637 = G.LAMPS8_5667; Jmin(t279637, double(i32((num(get(self, NM(2227), SITE(186814))) / 0.9)) | i32(0.0))); }); set(W9_114839, NM(197), Value(t279638), SITE(186815)); t279638; });
if ((!truthy(get(W9_114839, NM(2268), SITE(186816))) && (({ Value t279639 = get(m3_114840, NM(103), SITE(186817)); (num(t279639) - num(get(self, NM(123), SITE(186818)))); }) > 0.4))) {
(void)({ const bool t279640 = true; set(W9_114839, NM(2268), Value(t279640), SITE(186819)); t279640; });
}
if (({ Value t279642 = get(self, NM(2227), SITE(186820)); less(t279642, ({ double t279641 = (G.LAMPS8_5667 * 0.9); add(Value(t279641), get(self, NM(737), SITE(186821))); }), 1); })) {
{
(void)({ const Value t279643 = TX(2897); set(W9_114839, NM(1913), t279643, SITE(186822)); t279643; });
(void)({ const double t279644 = 0.0; set(W9_114839, NM(197), Value(t279644), SITE(186823)); t279644; });
(void)({ const double t279645 = 0.0; set(W9_114839, NM(174), Value(t279645), SITE(186824)); t279645; });
(void)({ const bool t279646 = true; set(self, NM(1136), Value(t279646), SITE(186825)); t279646; });
}
}
}
} else {
(void)({ const Value t279647 = W9_114839; const Value t279649 = get(t279647, NM(174), SITE(186826)); const Value t279650 = add(t279649, dt_114837); set(t279647, NM(174), t279650, SITE(186827)); t279650; });
}
}
}
for (Walk t279651(get(self, NM(3922), SITE(186828))); t279651.next();) { Value b_114848 = t279651.now();
{
(void)({ const Value t279652 = b_114848; const Value t279654 = get(t279652, NM(1163), SITE(186829)); const Value t279655 = add(t279654, Value(({ double t279659 = ({ Value t279658 = ({ const Value t279656[] = {Value((({ Value t279657 = get(b_114848, NM(1313), SITE(186830)); (num(t279657) - num(get(b_114848, NM(296), SITE(186831)))); }) / num(dt_114837))), Value(0.0), Value(25.0)}; call(G.clamp4_264, undefined, t279656, uint32_t(3)); }); (num(t279658) - num(get(b_114848, NM(1163), SITE(186832)))); }); (t279659 * Jmin(1.0, (num(dt_114837) * 12.0))); }))); set(t279652, NM(1163), t279655, SITE(186833)); t279655; });
double up6_114849 = (({ Value t279660 = get(b_114848, NM(296), SITE(186834)); (num(t279660) - num(get(b_114848, NM(1313), SITE(186835)))); }) / num(dt_114837));
(void)({ const Value t279661 = get(b_114848, NM(296), SITE(186836)); set(b_114848, NM(1313), t279661, SITE(186837)); t279661; });
(void)({ const Value t279668 = ({ Value t279667 = ({ const Value t279662 = get(b_114848, NM(627), SITE(186838)); truthy(t279662) ? t279662 : Value(0.0); }); add(t279667, Value(({ double t279666 = ({ Value t279665 = ({ const Value t279663[] = {Value(up6_114849), Value((-5.0)), Value(10.0)}; call(G.clamp4_264, undefined, t279663, uint32_t(3)); }); (num(t279665) - num(({ const Value t279664 = get(b_114848, NM(627), SITE(186839)); truthy(t279664) ? t279664 : Value(0.0); }))); }); (t279666 * Jmin(1.0, (num(dt_114837) * 4.0))); }))); }); set(b_114848, NM(627), t279668, SITE(186840)); t279668; });
(void)({ const Value t279676 = (truthy(({ const Value t279675 = ({ const Value t279674 = get(self, NM(1136), SITE(186842)); !truthy(t279674) ? t279674 : Value(({ Value t279673 = get(b_114848, NM(296), SITE(186843)); less(t279673, Value((0.5 * Jmin(26.0, num((truthy(get(b_114848, NM(142), SITE(186848))) ? ({ const Value t279670 = X_114841; ({ const Value t279671[] = {get(b_114848, NM(142), SITE(186844)), Value(({ Value t279672 = get(b_114848, NM(103), SITE(186845)); (num(t279672) - num(get(X_114841, NM(461), SITE(186846)))); }))}; invoke(t279670, NM(267), SITE(186847), t279671, uint32_t(2)); }); }) : Value(26.0)))))), 0); })); }); !truthy(t279675) ? t279675 : Value(less(get(b_114848, NM(627), SITE(186849)), Value(1.0), 0)); })) ? add(({ const Value t279669 = get(b_114848, NM(2025), SITE(186841)); truthy(t279669) ? t279669 : Value(0.0); }), dt_114837) : Value(0.0)); set(b_114848, NM(2025), t279676, SITE(186850)); t279676; });
}
}
Value A3_114843 = get(self, NM(292), SITE(186851));
double n3_114844 = 0.0; double front7_114845 = (-1000000000000.0); double back6_114846 = 1000000000000.0;
for (Walk t279677(get(self, NM(3922), SITE(186852))); t279677.next();) { Value b_114850 = t279677.now();
{
if (!truthy(get(b_114850, NM(1072), SITE(186853)))) {
{
(void)({ const Value t279678 = get(b_114850, NM(103), SITE(186854)); set(b_114850, NM(2040), t279678, SITE(186855)); t279678; });
(void)({ const Value t279679 = get(b_114850, NM(8), SITE(186856)); set(b_114850, NM(876), t279679, SITE(186857)); t279679; });
}
}
if ((equal(get(b_114850, NM(507), SITE(186858)), null) && !truthy(get(b_114850, NM(143), SITE(186859))))) {
{
(void)(front7_114845 = ({ double t279680 = front7_114845; Jmax(t279680, num(get(b_114850, NM(103), SITE(186860)))); }));
(void)(back6_114846 = ({ double t279681 = back6_114846; Jmin(t279681, num(get(b_114850, NM(103), SITE(186861)))); }));
}
}
}
}
(void)(back6_114846 = ({ double t279682 = back6_114846; Jmin(t279682, num(get(m3_114840, NM(103), SITE(186862)))); }));
if (({ double t279683 = front7_114845; (t279683 < back6_114846); })) {
(void)(front7_114845 = back6_114846);
}
if (truthy(({ const Value t279684 = get(m3_114840, NM(143), SITE(186863)); truthy(t279684) ? t279684 : Value(!equal(get(m3_114840, NM(507), SITE(186864)), null)); }))) {
(void)(front7_114845 = ({ double t279685 = front7_114845; Jmax(t279685, num(get(m3_114840, NM(103), SITE(186865)))); }));
}
Value L5_114847 = get(get(self, NM(1195), SITE(186866)), NM(117), SITE(186867));
for (Walk t279686(get(self, NM(3922), SITE(186868))); t279686.next();) { Value b_114851 = t279686.now();
(void)({ const Value t279688 = b_114851; put(A3_114843, Value(({ const double t279687 = n3_114844; n3_114844 = (t279687 + 1.0); t279687; })), t279688); t279688; });
}
for (Walk t279689(L5_114847); t279689.next();) { Value o_114852 = t279689.now();
{
(void)({ const Value t279690 = get(o_114852, NM(103), SITE(186869)); set(o_114852, NM(2040), t279690, SITE(186870)); t279690; });
(void)({ const Value t279691 = get(o_114852, NM(8), SITE(186871)); set(o_114852, NM(876), t279691, SITE(186872)); t279691; });
(void)({ const Value t279693 = o_114852; put(A3_114843, Value(({ const double t279692 = n3_114844; n3_114844 = (t279692 + 1.0); t279692; })), t279693); t279693; });
}
}
(void)({ const double t279694 = n3_114844; set(self, NM(126), Value(t279694), SITE(186873)); t279694; });
{ double i_114853 = 1.0;
for (; ({ double t279696 = i_114853; (t279696 < n3_114844); }); (i_114853 = (i_114853 + 1.0))) {
{
Value o_114854 = element(A3_114843, i_114853);
double j_114855 = (i_114853 - 1.0);
while (((j_114855 >= 0.0) && ({ Value t279697 = get(element(A3_114843, j_114855), NM(103), SITE(186874)); less(t279697, get(o_114854, NM(103), SITE(186875)), 1); }))) {
{
(void)({ double t279699 = (j_114855 + 1.0); ({ const Value t279698 = element(A3_114843, j_114855); put(A3_114843, Value(t279699), t279698); t279698; }); });
(j_114855 = (j_114855 - 1.0));
}
}
(void)({ const Value t279700 = o_114854; put(A3_114843, Value((j_114855 + 1.0)), t279700); t279700; });
}
} }
for (Walk t279701(get(self, NM(200), SITE(186876))); t279701.next();) { Value b_114856 = t279701.now();
(void)({ const Value t279702 = b_114856; ({ const Value t279703[] = {dt_114837, self}; invoke(t279702, NM(655), SITE(186877), t279703, uint32_t(2)); }); });
}
for (Walk t279704(R6_114842); t279704.next();) { Value b_114857 = t279704.now();
(void)({ const Value t279705 = b_114857; ({ const Value t279706[] = {dt_114837, self}; invoke(t279705, NM(655), SITE(186878), t279706, uint32_t(2)); }); });
}
(void)({ const Value t279707 = get(self, NM(1195), SITE(186879)); ({ const Value t279708[] = {dt_114837, self, Value(front7_114845), Value(back6_114846)}; invoke(t279707, NM(655), SITE(186880), t279708, uint32_t(4)); }); });
(void)(n3_114844 = 0.0);
for (Walk t279709(get(self, NM(3922), SITE(186881))); t279709.next();) { Value b_114858 = t279709.now();
(void)({ const Value t279711 = b_114858; put(A3_114843, Value(({ const double t279710 = n3_114844; n3_114844 = (t279710 + 1.0); t279710; })), t279711); t279711; });
}
for (Walk t279712(L5_114847); t279712.next();) { Value o_114859 = t279712.now();
{
if (({ Value t279713 = get(o_114859, NM(2040), SITE(186882)); equal(t279713, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t279714 = get(o_114859, NM(103), SITE(186883)); set(o_114859, NM(2040), t279714, SITE(186884)); t279714; });
(void)({ const Value t279715 = get(o_114859, NM(8), SITE(186885)); set(o_114859, NM(876), t279715, SITE(186886)); t279715; });
}
}
(void)({ const Value t279717 = o_114859; put(A3_114843, Value(({ const double t279716 = n3_114844; n3_114844 = (t279716 + 1.0); t279716; })), t279717); t279717; });
}
}
(void)({ const double t279719 = ({ const double t279718 = n3_114844; set(self, NM(126), Value(t279718), SITE(186887)); t279718; }); set(A3_114843, NM(82), Value(t279719), SITE(186888)); t279719; });
(void)({ const Value t279720 = self; const Value t279722 = get(t279720, NM(1173), SITE(186889)); const Value t279723 = add(t279722, Value(({ Value t279726 = ({ const Value t279724[] = {Value(({ Value t279725 = get(m3_114840, NM(8), SITE(186890)); (num(t279725) - num(get(self, NM(1173), SITE(186891)))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t279724, uint32_t(3)); }); (num(t279726) * Jmin(1.0, (num(dt_114837) * 1.1))); }))); set(t279720, NM(1173), t279723, SITE(186892)); t279723; });
(void)({ double t279728 = n3_114844; Value t279729 = (truthy(get(self, NM(1136), SITE(186894))) ? get(self, NM(3899), SITE(186893)) : Value(0.0)); Value t279730 = get(self, NM(4320), SITE(186895)); f5440(A3_114843, t279728, dt_114837, X_114841, t279729, t279730, ({ const double t279727 = (less(get(get(self, NM(219), SITE(186896)), NM(174), SITE(186897)), Value(3.0), 0) ? G.START4_5672 : G.NUDGE_5671); set(self, NM(710), Value(t279727), SITE(186898)); t279727; })); });
(void)({ const Value t279731 = self; ({ const Value t279732[] = {m3_114840}; invoke(t279731, NM(2052), SITE(186899), t279732, uint32_t(1)); }); });
if (truthy(get(self, NM(1136), SITE(186900)))) {
{
Value T6_114860 = get(self, NM(1588), SITE(186901)); Value F6_114861 = get(self, NM(3922), SITE(186902));
{ double i_114862 = 0.0;
for (; ({ double t279734 = i_114862; less(Value(t279734), lengthOf(F6_114861, SITE(186903)), 0); }); (i_114862 = (i_114862 + 1.0))) {
while ((({ Value t279735 = get(self, NM(997), SITE(186904)); less(t279735, lengthOf(T6_114860, SITE(186905)), 0); }) && ({ double t279739 = ({ Value t279736 = get(element(F6_114861, i_114862), NM(103), SITE(186906)); (num(t279736) - num(get(X_114841, NM(461), SITE(186907)))); }); (t279739 >= ({ double t279738 = ({ Value t279737 = get(self, NM(997), SITE(186908)); (num(t279737) * G.MARK3_5668); }); Jmin(t279738, num(get(X_114841, NM(85), SITE(186909)))); })); }))) {
(void)({ double t279745 = ({ const Value t279740 = self; const double t279742 = num(get(t279740, NM(997), SITE(186911))); const double t279743 = (t279742 + 1.0); set(t279740, NM(997), Value(t279743), SITE(186912)); t279742; }); ({ const Value t279744 = get(W9_114839, NM(174), SITE(186910)); put(T6_114860, Value(t279745), t279744); t279744; }); });
}
} }
}
}
if (truthy(get(self, NM(1136), SITE(186913)))) {
for (Walk t279746(get(self, NM(3922), SITE(186914))); t279746.next();) { Value b_114863 = t279746.now();
{
double v_114864 = (num(get(b_114863, NM(296), SITE(186915))) * 3.6);
if ((equal(get(b_114863, NM(507), SITE(186916)), null) && !truthy(get(b_114863, NM(143), SITE(186917))))) {
{
if (!less(get(b_114863, NM(13), SITE(186918)), Value(v_114864), 1)) {
(void)({ const double t279747 = v_114864; set(b_114863, NM(13), Value(t279747), SITE(186919)); t279747; });
}
if (truthy(get(b_114863, NM(2039), SITE(186920)))) {
continue;
}
double x_114865 = ({ Value t279748 = get(b_114863, NM(103), SITE(186921)); (num(t279748) - num(get(X_114841, NM(461), SITE(186922)))); }); double x02_114866 = ({ Value t279749 = get(b_114863, NM(2040), SITE(186923)); (num(t279749) - num(get(X_114841, NM(461), SITE(186924)))); });
if (less(Value(x_114865), get(X_114841, NM(85), SITE(186925)), 3)) {
{
(void)({ const double t279753 = ({ double t279752 = ({ Value t279750 = get(W9_114839, NM(174), SITE(186926)); (num(t279750) - (((x_114865 - num(get(X_114841, NM(85), SITE(186927)))) / Jmax(1.0, (x_114865 - x02_114866))) * num(dt_114837))); }); (t279752 + (truthy(({ const Value t279751 = get(b_114863, NM(1072), SITE(186928)); !truthy(t279751) ? t279751 : get(W9_114839, NM(2268), SITE(186929)); })) ? G.PENALTY_5670 : 0.0)); }); set(b_114863, NM(507), Value(t279753), SITE(186930)); t279753; });
(void)({ const Value t279754 = get(W9_114839, NM(174), SITE(186931)); set(b_114863, NM(707), t279754, SITE(186932)); t279754; });
if (truthy(get(self, NM(2608), SITE(186933)))) {
(void)({ const double t279755 = (Jround((num(get(b_114863, NM(507), SITE(186934))) * 10000.0)) / 10000.0); set(b_114863, NM(507), Value(t279755), SITE(186935)); t279755; });
}
}
} else {
if (less(get(b_114863, NM(2034), SITE(186936)), Value(0.0), 2)) {
{
(void)({ const Value t279757 = ((less(get(b_114863, NM(1294), SITE(186937)), Value(11.0), 1) || less(({ const Value t279756 = self; invoke(t279756, NM(61), SITE(186938), nullptr, uint32_t(0)); }), Value(0.3), 0)) ? TX(2936) : TX(1213)); set(b_114863, NM(143), t279757, SITE(186939)); t279757; });
(void)({ const Value t279758 = get(W9_114839, NM(174), SITE(186940)); set(b_114863, NM(3770), t279758, SITE(186941)); t279758; });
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
// function 171458
Value w20108(const Call& c) { (void)c;     Value n3_114929 = c[0]; Value x_114930 = c[1]; 
return add(n3_114929, get(x_114930, NM(718), SITE(187142)));
}
// none 172274
Value w20211(const Call& c) { (void)c;      
return TX(15338);
}
// tease 172402
Value w20259(const Call& c) { (void)c;      
return TX(15452);
}
// ask 172593
Value w20301(const Call& c) { (void)c;      
return listed({TX(15665), listed({listed({TX(2386), TX(15666), TX(15667)}), listed({TX(5042), TX(15668), TX(15669)})})});
}
// r3 173324
Value w20410(const Call& c) { (void)c;     Value x_115224 = c[0]; 
return Value((Jround((num(x_115224) * 1000.0)) / 1000.0));
}
// by2 173446
Value w20435(const Call& c) { Globals& G = *now_; (void)c;     Value i_115278 = c[0]; Value bike3_115279 = c[1]; Value other2_115280 = c[2]; 
return (truthy(({ const Value t280179[] = {i_115278}; call(G.bikey_5763, undefined, t280179, uint32_t(1)); })) ? bike3_115279 : other2_115280);
}
// hornOf 173821
Value w20521(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115450 = c[0]; 
return (truthy(({ const Value t280476 = car3_115450; !truthy(t280476) ? t280476 : ({ const Value t280475[] = {get(car3_115450, NM(1023), SITE(187773))}; call(G.hornAt_5865, undefined, t280475, uint32_t(1)); }); })) ? get(car3_115450, NM(1023), SITE(187772)) : Value(0.0));
}
// lent 175372
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115961 = c[0]; Value d_115962 = c[1]; 
return ({ Obj* t282114 = object(21); t282114->put(NM(80), TX(15924)); copyInto(t282114, (truthy(({ Value t282116; t282116 = ({ const Value t282117 = get(s2_115961, NM(2212), SITE(189032)); if (t282117.none()) goto L282115; get(t282117, NM(49), SITE(189033)); }); L282115: t282116; })) ? made(SHAPE(915), {Value(1.0)}) : Value(object()))); t282114->put(NM(532), get(d_115962, NM(532), SITE(189034))); t282114->put(NM(2001), Value(92.0)); t282114->put(NM(2008), Value(92.0)); t282114->put(NM(2152), Value(92.0)); t282114->put(NM(2154), Value(95.0)); t282114->put(NM(6), Value(95.0)); t282114->put(NM(1845), made(SHAPE(912), {get(({ Value t282118 = G.CARS6_5749; element(t282118, get(d_115962, NM(532), SITE(189035))); }), NM(459), SITE(189036)), Value(90.0)})); t282114->put(NM(1090), Value(array())); t282114->put(NM(2147), Value(array())); t282114->put(NM(1628), Value(9999.0)); t282114->put(NM(815), Value(object())); t282114->put(NM(2155), Value(1.0)); t282114->put(NM(2074), made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t282114->put(NM(143), Value(0.0)); t282114->put(NM(2148), null); t282114->put(NM(2104), Value(array())); t282114->put(NM(293), Value(0.0)); t282114->put(NM(2182), Value(true)); t282114->put(NM(2286), get(d_115962, NM(2286), SITE(189037))); Value{t282114}; });
}
// refsOf 176288
Value w20838(const Call& c) { (void)c;     Value s2_116037 = c[0]; 
return ({ Arr* t282262 = array(3); spread(t282262, (truthy(get(s2_116037, NM(2103), SITE(189183))) ? listed({TX(3615)}) : Value(array()))); spread(t282262, ({ const Value t282263 = get(s2_116037, NM(1516), SITE(189184)); ({ const Value t282264[] = {Value(function(w20839, "", 1, {}, 2))}; invoke(t282263, NM(16), SITE(189185), t282264, uint32_t(1)); }); })); spread(t282262, ({ const Value t282265 = get(s2_116037, NM(2291), SITE(189186)); ({ const Value t282266[] = {Value(function(w20840, "", 2, {}, 2))}; invoke(t282265, NM(16), SITE(189187), t282266, uint32_t(1)); }); })); Value{t282262}; });
}
// here 176597
Value w20996(const Call& c) { Globals& G = *now_; (void)c;      
return G.here_5910;
}
// function 177560
Value w21103(const Call& c) { (void)c;   const Value c2_116582 = c.fn->held_()[0];  Value p_116583 = c[0]; 
return ({ Value t284377 = get(c2_116582, NM(103), SITE(191558)); f6023(p_116583, Value(1.3), Value(0.95), t284377, get(c2_116582, NM(174), SITE(191559)), TX(3123)); });
}
// function 177843
Value w21157(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_116739 = c.fn->held_()[0]; const Value i_116738 = c.fn->held_()[1]; const Value w_116737 = c.fn->held_()[2]; const Value paper2_116701 = c.fn->held_()[3];  Value p2_116740 = c[0]; 
(void)({ const Value t284795 = get(p2_116740, NM(7), SITE(191987)); invoke(t284795, NM(119), SITE(191988), nullptr, uint32_t(0)); });
{ double q2_116741 = 0.0;
for (; (q2_116741 <= 22.0); (q2_116741 = (q2_116741 + 1.0))) {
{
double e_116742 = ({ double t284797 = (q2_116741 / 22.0); (t284797 * num(G.TAU71_6041)); }); double m3_116743 = (num(r4_116739) * ({ double t284798 = (1.0 + (0.022 * std::sin(num(add(Value((q2_116741 * 5.1)), i_116738))))); (t284798 + (truthy(double(i32(q2_116741) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t284799 = get(p2_116740, NM(7), SITE(191989)); ({ const Value t284800[] = {Value((std::cos(e_116742) * m3_116743)), Value(Jmax(((-num(get(w_116737, NM(61), SITE(191990)))) + 0.004), (std::sin(e_116742) * m3_116743)))}; invoke(t284799, NM(276), SITE(191991), t284800, uint32_t(2)); }); });
}
} }
(void)({ const Value t284801 = get(p2_116740, NM(7), SITE(191992)); invoke(t284801, NM(277), SITE(191993), nullptr, uint32_t(0)); });
(void)({ Value t284805 = get(p2_116740, NM(7), SITE(191995)); ({ const Value t284804 = ({ const Value t284802 = p2_116740; ({ Arr* t284803 = array(5); t284803->push(Value((-num(r4_116739)))); t284803->push(r4_116739); t284803->push(r4_116739); t284803->push(Value((-num(r4_116739)))); spread(t284803, (truthy(paper2_116701) ? listed({listed({Value(0.0), TX(16790)}), listed({Value(0.35), TX(660)}), listed({Value(1.0), TX(6160)})}) : listed({listed({Value(0.0), TX(6083)}), listed({Value(0.6), TX(4783)}), listed({Value(1.0), TX(435)})}))); const Value t284803r = invoke(t284802, NM(127), SITE(191994), t284803->a, uint32_t(t284803->n)); keep(t284803); t284803r; }); }); set(t284805, NM(27), t284804, SITE(191996)); t284804; }); });
(void)({ const Value t284806 = get(p2_116740, NM(7), SITE(191997)); invoke(t284806, NM(204), SITE(191998), nullptr, uint32_t(0)); });
(void)({ const Value t284807 = p2_116740; ({ const Value t284808[] = {Value(1.0), Value(0.008)}; invoke(t284807, NM(190), SITE(191999), t284808, uint32_t(2)); }); });
{ double q2_116744 = 0.0;
for (; (q2_116744 < 7.0); (q2_116744 = (q2_116744 + 1.0))) {
{
Value e_116745 = add(Value((q2_116744 * 0.9)), i_116738);
(void)({ const Value t284810 = p2_116740; ({ const Value t284811[] = {listed({listed({Value(((std::cos(num(e_116745)) * num(r4_116739)) * 0.25)), Value(((std::sin(num(e_116745)) * num(r4_116739)) * 0.25))}), listed({Value(((std::cos(num(add(e_116745, Value(0.25)))) * num(r4_116739)) * 0.82)), Value(((std::sin(num(add(e_116745, Value(0.25)))) * num(r4_116739)) * 0.82))})}), (truthy(paper2_116701) ? TX(16791) : TX(16792)), Value(0.009)}; invoke(t284810, NM(117), SITE(192000), t284811, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 178606
Value w21279(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116980 = c.fn->held_()[0]; const Value f3_116982 = c.fn->held_()[1]; const Value d_116983 = c.fn->held_()[2]; const double ear_116985 = num(c.fn->held_()[3]);  Value p2_116986 = c[0]; 
return ({ const Value t285408[] = {p2_116986, t_116980, f3_116982, d_116983, Value(1.0), Value(ear_116985)}; call(G.face6_6114, undefined, t285408, uint32_t(6)); });
}
// at 179401
Value w21387(const Call& c) { (void)c;   const Value w_117285 = c.fn->held_()[0]; const Value t0_117286 = c.fn->held_()[1]; const Value t1_117289 = c.fn->held_()[2];  Value t_117292 = c[0]; 
Value m3_117293 = ({ const Value t286131 = w_117285; ({ const Value t286132[] = {t_117292}; invoke(t286131, NM(81), SITE(193012), t286132, uint32_t(1)); }); });
return made(SHAPE(2943), {m3_117293, (truthy(({ const Value t286136 = ({ const Value t286134 = ({ const Value t286133 = m3_117293; !truthy(t286133) ? t286133 : Value(less(t_117292, t0_117286, 1)); }); !truthy(t286134) ? t286134 : Value(less(t_117292, t1_117289, 0)); }); !truthy(t286136) ? t286136 : Value(({ Value t286135 = get(m3_117293, NM(784), SITE(193013)); equal(t286135, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w21388, "", 1, {m3_117293, t_117292, t0_117286, t1_117289}, 2))}) : Value(array()))});
}
// still 179512
Value w21451(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_8383;
}
// function 180649
Value w21547(const Call& c) { (void)c;   const double o_117583 = num(c.fn->held_()[0]);  Value p2_117587 = c[0]; 
(void)({ const Value t287021 = p2_117587; ({ const Value t287022[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(17067), Value(0.012)}; invoke(t287021, NM(117), SITE(193645), t287022, uint32_t(3)); }); });
(void)({ const Value t287023 = p2_117587; ({ const Value t287024[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4446)}; invoke(t287023, NM(61), SITE(193646), t287024, uint32_t(5)); }); });
(void)({ const Value t287025 = p2_117587; ({ const Value t287026[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_117583 > 0.3) ? TX(16908) : TX(16763))}; invoke(t287025, NM(171), SITE(193647), t287026, uint32_t(4)); }); });
(void)({ const Value t287027 = p2_117587; ({ const Value t287028[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(17068), Value(0.005)}; invoke(t287027, NM(117), SITE(193648), t287028, uint32_t(3)); }); });
(void)({ const Value t287029 = p2_117587; ({ const Value t287030[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(4206)}; invoke(t287029, NM(171), SITE(193649), t287030, uint32_t(4)); }); });
if ((o_117583 > 0.3)) {
{
(void)({ const Value t287031 = p2_117587; ({ const Value t287032[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_117583))}; invoke(t287031, NM(470), SITE(193650), t287032, uint32_t(5)); }); });
(void)({ const Value t287033 = p2_117587; ({ const Value t287034[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_117583)), Value(1.6)}; invoke(t287033, NM(470), SITE(193651), t287034, uint32_t(6)); }); });
}
}
return undefined;
}
// things 181011
Value w21641(const Call& c) { (void)c;      
return Value(array());
}
// key 181401
Value w21684(const Call& c) { (void)c;      
return TX(17180);
}
// function 181414
Value w21687(const Call& c) { (void)c;     Value p2_117942 = c[0]; 
(void)({ const Value t288076 = p2_117942; ({ const Value t288077[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t288076, NM(470), SITE(194377), t288077, uint32_t(5)); }); });
(void)({ const Value t288078 = p2_117942; ({ const Value t288079[] = {Value(0.0), Value(0.0), Value(0.15), TX(4410), Value(0.0)}; invoke(t288078, NM(171), SITE(194378), t288079, uint32_t(5)); }); });
return undefined;
}
// function 181490
Value w21696(const Call& c) { Globals& G = *now_; (void)c;   const Value what_117976 = c.fn->held_()[0]; const Value t_117973 = c.fn->held_()[1];  Value p2_117981 = c[0]; 
(void)({ const Value t288200[] = {p2_117981, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain2_2454, undefined, t288200, uint32_t(3)); });
(void)({ const Value t288201[] = {p2_117981, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain2_2454, undefined, t288201, uint32_t(3)); });
(void)({ const Value t288202 = p2_117981; ({ const Value t288203[] = {Value(0.0), Value((-1.38)), Value(function(w21697, "", 1, {what_117976}, 2)), Value((0.04 * std::sin((num(t_117973) * 2.2))))}; invoke(t288202, NM(638), SITE(194439), t288203, uint32_t(4)); }); });
return undefined;
}
// view 181540
Value w21714(const Call& c) { Globals& G = *now_; (void)c;   const double a2_118028 = num(c.fn->held_()[0]);  Value t_118034 = c[0]; 
return listed({Value((a2_118028 + 0.9)), Value(1.15), ({ const Value t288308[] = {Value(1.35), Value(1.6), ({ const Value t288309[] = {t_118034, Value(0.0), Value(5.0)}; call(G.S37_6224, undefined, t288309, uint32_t(3)); })}; call(G.mix24_6219, undefined, t288308, uint32_t(3)); })});
}
// function 183946
Value w21991(const Call& c) { (void)c;   const Value b_118738 = c.fn->held_()[0]; const double m3_118741 = num(c.fn->held_()[1]); Box* e_118742 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_118743 = c[0]; Value i_118744 = c[1]; 
(void)({ const Value t289946 = ({ const Value t289944 = b_118738; ({ const Value t289945[] = {i_118744}; invoke(t289944, NM(4159), SITE(195797), t289945, uint32_t(1)); }); }); ({ const Value t289947[] = {q2_118743}; invoke(t289946, NM(76), SITE(195798), t289947, uint32_t(1)); }); });
{ double n3_118745 = m3_118741;
for (; ({ double t289949 = n3_118745; less(Value(t289949), lengthOf(q2_118743, SITE(195799)), 2); }); (n3_118745 = (n3_118745 + 1.0))) {
{
Value s2_118746 = Value(0.0);
{ double k_118747 = (n3_118745 - m3_118741);
for (; ({ double t289951 = k_118747; (t289951 < n3_118745); }); (k_118747 = (k_118747 + 1.0))) {
(void)(s2_118746 = ({ Value t289952 = s2_118746; add(t289952, element(q2_118743, k_118747)); }));
} }
(void)(e_118742->v = ({ Value t289954 = e_118742->v; add(t289954, Value((({ Value t289953 = s2_118746; (num(t289953) * num(s2_118746)); }) / m3_118741))); }));
}
} }
return undefined;
}
// at19 184716
Value f22101(Value m3_119110, Value y_119111, Value f3_119112, Value p_119101, Value X_119104, Value B14_119107, Value k_119108) { 
return ({ const Value t291373 = p_119101; ({ const Value t291374[] = {({ const Value t291375[] = {m3_119110}; call(X_119104, undefined, t291375, uint32_t(1)); }), Value((num(B14_119107) - (num(y_119111) * num(k_119108)))), f3_119112}; invoke(t291373, NM(81), SITE(197277), t291374, uint32_t(3)); }); });
}
Value w22101(const Call& c) { (void)c; const Value p_119101 = c.fn->held_()[0]; const Value X_119104 = c.fn->held_()[1]; const Value B14_119107 = c.fn->held_()[2]; const Value k_119108 = c.fn->held_()[3]; return Value(f22101(c[0], c[1], c[2], p_119101, X_119104, B14_119107, k_119108)); }
// function 184763
Value w22113(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119106 = c.fn->held_()[0];  Value p2_119133 = c[0]; 
(void)({ const Value t291413 = p2_119133; ({ const Value t291414[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t291413, NM(470), SITE(197293), t291414, uint32_t(6)); }); });
(void)({ const Value t291415[] = {p2_119133, made(SHAPE(3037), {t_119106, Value(1.0), Value(1.0)})}; call(G.robot_2481, undefined, t291415, uint32_t(2)); });
return undefined;
}
// on11 184950
Value w22159(const Call& c) { (void)c;     Value t_119227 = c[0]; Value a2_119228 = c[1]; Value b_119229 = c[2]; 
return Value((less(t_119227, a2_119228, 3) && less(t_119227, b_119229, 0)));
}
// raced2 185455
Value w22231(const Call& c) { (void)c;     Value d_119418 = c[0]; Value play_119419 = c[1]; 
return Value(function(w22232, "", 1, {play_119419, d_119418}, 2));
}
// hold 185587
Value w22256(const Call& c) { (void)c;   const Value snd_119471 = c.fn->held_()[0];  Value q2_119474 = restArgs(c, 0); 
return ({ Value t292240; t292240 = ({ const Value t292241 = snd_119471; if (t292241.none()) goto L292239; ({ Arr* t292242 = array(1); spread(t292242, q2_119474); const Value t292242r = invoke(t292241, NM(737), SITE(198018), t292242->a, uint32_t(t292242->n)); keep(t292242); t292242r; }); }); L292239: t292240; });
}
// cloth3 185840
Value w22301(const Call& c) { Globals& G = *now_; (void)c;     Value p_119609 = c[0]; Value u_119610 = c[1]; Value T6_119611 = c[2]; 
Value C7_119612 = TX(17446); Value xe_119613 = ({ const Value t292596[] = {Value(3.46), Value((-0.86)), u_119610}; call(G.mix31_6422, undefined, t292596, uint32_t(3)); }); double n3_119614 = 22.0; Value L5_119615 = Value(array());
if (less(u_119610, Value(0.985), 0)) {
{
double a0_119618 = (-0.8);
{ double i_119621 = 0.0;
for (; (i_119621 <= n3_119614); (i_119621 = (i_119621 + 1.0))) {
{
Value a2_119622 = ({ const Value t292598[] = {Value(a0_119618), xe_119613, Value((i_119621 / n3_119614))}; call(G.mix31_6422, undefined, t292598, uint32_t(3)); });
(void)({ const Value t292599 = L5_119615; ({ const Value t292600[] = {listed({a2_119622, ({ Value t292603 = add(({ const Value t292601[] = {({ const Value t292602[] = {a2_119622, Value((-0.72)), Value(3.36)}; call(G.clamp59_6421, undefined, t292602, uint32_t(3)); })}; call(G.topAt_6443, undefined, t292601, uint32_t(1)); }), Value(0.045)); add(t292603, Value(((i_119621 == n3_119614) ? (-0.03) : (0.012 * std::sin((num(a2_119622) * 7.0)))))); })})}; invoke(t292599, NM(2), SITE(198239), t292600, uint32_t(1)); }); });
}
} }
Value hand7_119619 = (less(u_119610, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_119610)))), Value(1.02)}) : null); Value low9_119620 = Value(array());
{ double i_119623 = n3_119614;
for (; (i_119623 >= 0.0); (i_119623 = (i_119623 - 1.0))) {
{
Value a2_119624 = ({ const Value t292605[] = {Value((a0_119618 - 0.04)), add(xe_119613, Value((0.07 * (1.0 - num(u_119610))))), Value((i_119623 / n3_119614))}; call(G.mix31_6422, undefined, t292605, uint32_t(3)); });
(void)({ const Value t292606 = low9_119620; ({ const Value t292607[] = {listed({a2_119624, Value(({ double t292608 = f22302(a2_119624, u_119610); (t292608 + ((less(u_119610, Value(0.0), 1) && (i_119623 > (n3_119614 - 3.0))) ? ((0.1 * ((i_119623 - n3_119614) + 3.0)) * num(u_119610)) : 0.0)); }))})}; invoke(t292606, NM(2), SITE(198240), t292607, uint32_t(1)); }); });
}
} }
(void)({ const Value t292609 = p_119609; ({ const Value t292610[] = {({ Arr* t292611 = array(3); spread(t292611, L5_119615); spread(t292611, low9_119620); spread(t292611, (truthy(hand7_119619) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_119619, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t292611}; }), ({ const Value t292612 = p_119609; ({ const Value t292613[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17447)}), listed({Value(0.45), C7_119612}), listed({Value(1.0), TX(17448)})}; invoke(t292612, NM(127), SITE(198241), t292613, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t292609, NM(124), SITE(198242), t292610, uint32_t(4)); }); });
{ double i_119625 = 1.0;
for (; (i_119625 < 13.0); (i_119625 = (i_119625 + 1.0))) {
{
Value a2_119626 = ({ const Value t292615[] = {Value(a0_119618), xe_119613, Value((i_119625 / 13.0))}; call(G.mix31_6422, undefined, t292615, uint32_t(3)); }); Value y_119627 = ({ const Value t292616[] = {({ const Value t292617[] = {a2_119626, Value((-0.72)), Value(3.36)}; call(G.clamp59_6421, undefined, t292617, uint32_t(3)); })}; call(G.topAt_6443, undefined, t292616, uint32_t(1)); }); double w_119628 = (0.05 * std::sin((i_119625 * 2.7))); double e_119629 = (0.5 + (0.5 * std::sin((i_119625 * 4.1))));
(void)({ const Value t292618 = p_119609; ({ const Value t292619[] = {listed({listed({a2_119626, add(y_119627, Value(0.02))}), listed({add(a2_119626, Value(w_119628)), ({ const Value t292620[] = {y_119627, Value(0.2), Value(0.5)}; call(G.mix31_6422, undefined, t292620, uint32_t(3)); })}), listed({add(a2_119626, Value((w_119628 * 1.7))), Value((f22302(a2_119626, u_119610) + 0.02))})}), glue({TX(17449), Value((0.16 + (0.16 * e_119629))), TX(22)}), Value((0.018 + (0.014 * e_119629)))}; invoke(t292618, NM(117), SITE(198243), t292619, uint32_t(3)); }); });
(void)({ const Value t292621 = p_119609; ({ const Value t292622[] = {listed({listed({add(a2_119626, Value(0.05)), Value((num(y_119627) - 0.02))}), listed({add(add(a2_119626, Value(0.05)), Value(w_119628)), ({ const Value t292623[] = {y_119627, Value(0.2), Value(0.45)}; call(G.mix31_6422, undefined, t292623, uint32_t(3)); })})}), TX(17450), Value(0.02)}; invoke(t292621, NM(117), SITE(198244), t292622, uint32_t(3)); }); });
}
} }
(void)({ const Value t292624 = p_119609; ({ const Value t292625[] = {({ const Value t292626[] = {Value(a0_119618), xe_119613, Value(0.42)}; call(G.mix31_6422, undefined, t292626, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_119613) - a0_119618)) * 0.2))), Value(0.3), TX(17451), TX(17452), Value(0.0), Value(0.008)}; invoke(t292624, NM(61), SITE(198245), t292625, uint32_t(8)); }); });
if (truthy(hand7_119619)) {
for (Walk t292627(listed({Value(0.3), Value(0.6)})); t292627.next();) { Value q2_119630 = t292627.now();
(void)({ const Value t292628 = p_119609; ({ const Value t292629[] = {listed({listed({({ const Value t292630[] = {Value((-0.8)), element(hand7_119619, 0.0), q2_119630}; call(G.mix31_6422, undefined, t292630, uint32_t(3)); }), ({ const Value t292631[] = {Value(1.05), element(hand7_119619, 1.0), q2_119630}; call(G.mix31_6422, undefined, t292631, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_119630)))), Value(0.3)})}), TX(17453), Value(0.014)}; invoke(t292628, NM(117), SITE(198246), t292629, uint32_t(3)); }); });
}
}
}
}
if (less(u_119610, Value(0.03), 1)) {
{
double w_119631 = (0.16 + (0.36 * num(u_119610))); double h4_119632 = (0.1 + (0.3 * num(u_119610))); double x_119633 = (-0.93);
(void)({ const Value t292632 = get(p_119609, NM(7), SITE(198247)); invoke(t292632, NM(119), SITE(198248), nullptr, uint32_t(0)); });
(void)({ const Value t292633 = get(p_119609, NM(7), SITE(198249)); ({ const Value t292634[] = {Value((x_119633 - w_119631)), Value((-0.05))}; invoke(t292633, NM(326), SITE(198250), t292634, uint32_t(2)); }); });
{ double i_119634 = 0.0;
for (; (i_119634 <= 12.0); (i_119634 = (i_119634 + 1.0))) {
{
double e_119635 = (i_119634 / 12.0);
(void)({ const Value t292636 = get(p_119609, NM(7), SITE(198251)); ({ const Value t292637[] = {Value(((x_119633 - w_119631) + ((2.0 * w_119631) * e_119635))), Value(((-0.05) + ((Jpow(std::sin((e_119635 * M_PI)), 0.7) * h4_119632) * (1.0 + (0.16 * std::sin(((i_119634 * 2.3) + 1.0)))))))}; invoke(t292636, NM(276), SITE(198252), t292637, uint32_t(2)); }); });
}
} }
(void)({ const Value t292638 = get(p_119609, NM(7), SITE(198253)); invoke(t292638, NM(277), SITE(198254), nullptr, uint32_t(0)); });
(void)({ Value t292642 = get(p_119609, NM(7), SITE(198256)); ({ const Value t292641 = ({ const Value t292639 = p_119609; ({ const Value t292640[] = {Value(0.0), Value(h4_119632), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17447)}), listed({Value(1.0), TX(17454)})}; invoke(t292639, NM(127), SITE(198255), t292640, uint32_t(6)); }); }); set(t292642, NM(27), t292641, SITE(198257)); t292641; }); });
(void)({ const Value t292643 = get(p_119609, NM(7), SITE(198258)); invoke(t292643, NM(204), SITE(198259), nullptr, uint32_t(0)); });
(void)({ const Value t292644 = p_119609; ({ const Value t292645[] = {Value(1.0), Value(0.012)}; invoke(t292644, NM(190), SITE(198260), t292645, uint32_t(2)); }); });
{ double i_119636 = 0.0;
for (; (i_119636 < 6.0); (i_119636 = (i_119636 + 1.0))) {
(void)({ const Value t292647 = p_119609; ({ const Value t292648[] = {listed({listed({Value(((x_119633 - (w_119631 * 0.8)) + ((i_119636 * w_119631) * 0.3))), Value(0.0)}), listed({Value(((x_119633 - (w_119631 * 0.6)) + ((i_119636 * w_119631) * 0.26))), Value((h4_119632 * (0.35 + (0.35 * Jpow(std::sin((i_119636 * 1.9)), 2.0)))))}), listed({Value(((x_119633 - (w_119631 * 0.3)) + ((i_119636 * w_119631) * 0.2))), Value((h4_119632 * 0.3))})}), TX(17455), Value(0.014)}; invoke(t292647, NM(117), SITE(198261), t292648, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// cam 185916
Value w22307(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119667 = c[0]; 
return made(SHAPE(288), {Value((0.62 + (0.1 * std::sin((num(get(c2_119667, NM(807), SITE(198274))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t292682[] = {get(c2_119667, NM(174), SITE(198275)), Value(4.2), Value(9.0)}; call(G.st3_6424, undefined, t292682, uint32_t(3)); })))))});
}
// curve6 186464
Value w22380(const Call& c) { (void)c;     Value f3_119983 = c[0]; 
return ({ const Value t293524 = global(NM(122), SITE(198762)); ({ const Value t293525[] = {made(SHAPE(6), {Value(70.0)}), Value(function(w22381, "", 2, {f3_119983}, 2))}; invoke(t293524, NM(123), SITE(198763), t293525, uint32_t(2)); }); });
}
// function 188128
Value w22593(const Call& c) { Globals& G = *now_; (void)c;   const double l_120901 = num(c.fn->held_()[0]); const Value c2_120900 = c.fn->held_()[1];  Value p3_120902 = c[0]; 
(void)({ const Value t295947 = get(p3_120902, NM(7), SITE(200702)); invoke(t295947, NM(119), SITE(200703), nullptr, uint32_t(0)); });
(void)({ const Value t295948 = get(p3_120902, NM(7), SITE(200704)); ({ const Value t295949[] = {Value(0.0), Value(((-l_120901) / 2.0)), Value(0.017), Value((l_120901 / 2.0)), Value(0.0), Value(0.0), G.TAU86_6526}; invoke(t295948, NM(324), SITE(200705), t295949, uint32_t(7)); }); });
(void)({ Value t295951 = get(p3_120902, NM(7), SITE(200706)); ({ const Value t295950 = G.INK20_6527; set(t295951, NM(289), t295950, SITE(200707)); t295950; }); });
(void)({ const double t295952 = 0.0125; set(get(p3_120902, NM(7), SITE(200708)), NM(290), Value(t295952), SITE(200709)); t295952; });
(void)({ const Value t295953 = get(p3_120902, NM(7), SITE(200710)); invoke(t295953, NM(291), SITE(200711), nullptr, uint32_t(0)); });
(void)({ const Value t295954 = c2_120900; set(get(p3_120902, NM(7), SITE(200712)), NM(289), t295954, SITE(200713)); t295954; });
(void)({ const double t295955 = 0.0092; set(get(p3_120902, NM(7), SITE(200714)), NM(290), Value(t295955), SITE(200715)); t295955; });
(void)({ const Value t295956 = get(p3_120902, NM(7), SITE(200716)); invoke(t295956, NM(291), SITE(200717), nullptr, uint32_t(0)); });
(void)({ const Value t295957 = p3_120902; ({ const Value t295958[] = {Value((-0.006)), Value(((-l_120901) - 0.003)), Value(0.012), Value(0.008), TX(4809), Value(0.0)}; invoke(t295957, NM(61), SITE(200718), t295958, uint32_t(6)); }); });
return undefined;
}
// function 188224
Value w22602(const Call& c) { (void)c;   const Value q2_120929 = c.fn->held_()[0];  Value x_120930 = c[0]; Value k_120931 = c[1]; 
return f951(x_120930, Value(0.0), Value(0.0), k_120931, q2_120929);
}
// over 189420
Value w22795(const Call& c) { (void)c;     Value p_121529 = c[0]; 
(void)({ const Value t297636 = p_121529; ({ const Value t297637[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1915), Value(0.015)}; invoke(t297636, NM(117), SITE(201398), t297637, uint32_t(3)); }); });
(void)({ const Value t297638 = p_121529; ({ const Value t297639[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t297638, NM(470), SITE(201399), t297639, uint32_t(5)); }); });
(void)({ const Value t297640 = p_121529; ({ const Value t297641[] = {Value(3.3), Value(1.94), Value(0.055), TX(18041), Value(0.0)}; invoke(t297640, NM(171), SITE(201400), t297641, uint32_t(5)); }); });
return undefined;
}
// function 189482
Value w22809(const Call& c) { Globals& G = *now_; (void)c;     Value p4_121559 = c[0]; 
(void)({ const Value t297739 = p4_121559; ({ const Value t297740[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(18064), G.INK21_6549, Value(0.0025)}; invoke(t297739, NM(472), SITE(201440), t297740, uint32_t(7)); }); });
for (Walk t297741(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t297741.next();) { Value y_121560 = t297741.now();
(void)({ const Value t297742 = p4_121559; ({ const Value t297743[] = {Value(0.0), Value((num(y_121560) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(18065), Value(0.002)}; invoke(t297742, NM(275), SITE(201441), t297743, uint32_t(7)); }); });
}
(void)({ const Value t297744 = p4_121559; ({ const Value t297745[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(18066), Value(0.006)}; invoke(t297744, NM(117), SITE(201442), t297745, uint32_t(3)); }); });
return undefined;
}
// function 190332
Value w22918(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121955 = c[0]; 
(void)({ const Value t298590 = p2_121955; ({ const Value t298591[] = {Value(0.0), Value(0.0), Value(0.085), TX(17723), G.INK22_6604, Value(0.002)}; invoke(t298590, NM(171), SITE(201941), t298591, uint32_t(6)); }); });
(void)({ const Value t298592 = p2_121955; ({ const Value t298593[] = {Value(0.0), Value(0.0), Value(0.068), TX(17859), G.INK22_6604, Value(0.001)}; invoke(t298592, NM(171), SITE(201942), t298593, uint32_t(6)); }); });
(void)({ const Value t298594 = p2_121955; ({ const Value t298595[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4786), G.INK22_6604, Value(0.002)}; invoke(t298594, NM(61), SITE(201943), t298595, uint32_t(7)); }); });
(void)({ const Value t298596 = p2_121955; ({ const Value t298597[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17440), Value(0.0)}; invoke(t298596, NM(61), SITE(201944), t298597, uint32_t(6)); }); });
return undefined;
}
// lineday 190873
Value w23015(const Call& c) { (void)c;      
return made(SHAPE(3150), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18353), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23016, "back", 3, {}, 2)), Value(function(w23017, "live", 3, {}, 2))});
}
// holdline 190911
Value w23019(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(5032), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23020, "back", 3, {}, 2)), Value(function(w23021, "live", 3, {}, 2)), Value(function(w23022, "over", 1, {}, 2))});
}
// live 190942
Value w23028(const Call& c) { Globals& G = *now_; (void)c;     Value p_122198 = c[0]; Value t_122199 = c[1]; Value q3_122200 = c[2]; 
Value a2_122201 = ({ const Value t299436 = q3_122200; ({ const Value t299437[] = {p_122198, t_122199, TX(15695), Value(2.95), made(SHAPE(3173), {TX(1378), TX(634), Value(1.0), (equal(get(q3_122200, NM(1137), SITE(202287)), TX(15728)) ? TX(1143) : Value(0.0)), TX(18240)})}; invoke(t299436, NM(2205), SITE(202288), t299437, uint32_t(5)); }); }); double roll6_122202 = 0.0;
if (!equal(a2_122201, null)) {
{
(void)({ const Value t299438 = p_122198; ({ const Value t299439[] = {listed({listed({add(a2_122201, Value(0.3)), Value(0.95)}), listed({add(a2_122201, Value(0.62)), Value(0.16)})}), TX(1842), Value(0.025)}; invoke(t299438, NM(496), SITE(202289), t299439, uint32_t(3)); }); });
(void)({ const Value t299440 = p_122198; ({ const Value t299441[] = {add(a2_122201, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18361), Value(0.03)}; invoke(t299440, NM(171), SITE(202290), t299441, uint32_t(6)); }); });
{ double i_122203 = 0.0;
for (; (i_122203 < 4.0); (i_122203 = (i_122203 + 1.0))) {
(void)({ const Value t299443 = p_122198; ({ const Value t299444[] = {listed({listed({({ Value t299446 = add(a2_122201, Value(0.64)); add(t299446, Value((num(({ const Value t299445[] = {Value(((i_122203 * 0.785) + roll6_122202))}; call(G.cos11_6608, undefined, t299445, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t299447[] = {Value(((i_122203 * 0.785) + roll6_122202))}; call(G.sin12_6607, undefined, t299447, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t299449 = add(a2_122201, Value(0.64)); (num(t299449) - (num(({ const Value t299448[] = {Value(((i_122203 * 0.785) + roll6_122202))}; call(G.cos11_6608, undefined, t299448, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t299450[] = {Value(((i_122203 * 0.785) + roll6_122202))}; call(G.sin12_6607, undefined, t299450, uint32_t(1)); })) * 0.15)))})}), TX(4471), Value(0.01)}; invoke(t299443, NM(117), SITE(202291), t299444, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t299451 = q3_122200; ({ const Value t299452[] = {p_122198, t_122199, TX(2650), Value(1.95), made(SHAPE(636), {TX(636)})}; invoke(t299451, NM(2205), SITE(202292), t299452, uint32_t(5)); }); });
(void)({ const Value t299453 = q3_122200; ({ const Value t299454[] = {p_122198, t_122199, TX(3160), Value(1.25), made(SHAPE(3174), {TX(1124), TX(1077), Value(1.0), Value((-1.0))})}; invoke(t299453, NM(2205), SITE(202293), t299454, uint32_t(5)); }); });
(void)({ const Value t299455 = q3_122200; ({ const Value t299456[] = {p_122198, t_122199, TX(15116), Value(0.6), made(SHAPE(1196), {TX(1399), Value(1.0)})}; invoke(t299455, NM(2205), SITE(202294), t299456, uint32_t(5)); }); });
if (truthy(get(get(q3_122200, NM(4470), SITE(202295)), NM(2230), SITE(202296)))) {
(void)({ const Value t299457 = q3_122200; ({ const Value t299458[] = {p_122198, t_122199, TX(2652), Value(4.5), made(SHAPE(3175), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t299457, NM(2205), SITE(202297), t299458, uint32_t(6)); }); });
}
(void)({ const Value t299459 = q3_122200; ({ const Value t299460[] = {p_122198, t_122199, TX(3493), Value(5.0), ({ Obj* t299461 = object(3); t299461->put(NM(370), Value((-1.0))); t299461->put(NM(361), TX(636)); copyInto(t299461, (truthy(get(get(q3_122200, NM(4470), SITE(202298)), NM(2232), SITE(202299))) ? Value(0.0) : made(SHAPE(2078), {Value(2.0), TX(4982)}))); Value{t299461}; })}; invoke(t299459, NM(2205), SITE(202300), t299460, uint32_t(5)); }); });
return undefined;
}
// live 191673
Value w23167(const Call& c) { Globals& G = *now_; (void)c;     Value p_122638 = c[0]; Value t_122639 = c[1]; Value q3_122640 = c[2]; 
double y_122641 = (num(get(q3_122640, NM(552), SITE(202806))) / 2.0);
{ double i_122642 = 0.0;
for (; (i_122642 < 16.0); (i_122642 = (i_122642 + 1.0))) {
{
double a2_122643 = ((-0.04) + (i_122642 * 0.062)); double b_122644 = (((y_122641 + 0.22) + (0.012 * num(({ const Value t300539[] = {Value((i_122642 * 1.7))}; call(G.sin12_6607, undefined, t300539, uint32_t(1)); })))) - (((a2_122643 > 0.4) && (a2_122643 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t300540 = p_122638; ({ const Value t300541[] = {Value(a2_122643), Value(b_122644), Value(0.036), Value((truthy(Jmod(i_122642, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_6604, Value(0.013)}; invoke(t300540, NM(472), SITE(202807), t300541, uint32_t(7)); }); });
(void)({ const Value t300542 = p_122638; ({ const Value t300543[] = {Value(a2_122643), Value(b_122644), Value(0.036), Value((truthy(Jmod(i_122642, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4354), Value(0.008)}; invoke(t300542, NM(472), SITE(202808), t300543, uint32_t(7)); }); });
}
} }
(void)({ double t300546 = (0.72 - (0.02 * num(({ const Value t300544[] = {q3_122640, t_122639, Value(0.4), Value(1.2)}; call(G.since_6653, undefined, t300544, uint32_t(4)); })))); f6786(p_122638, TX(928), Value(t300546), Value((y_122641 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t300545 = object(2); copyInto(t300545, get(G.CUFF_6657, NM(4330), SITE(202809))); t300545->put(NM(370), Value((-1.0))); Value{t300545}; })); });
(void)({ const Value t300547 = p_122638; ({ const Value t300548[] = {Value((0.18 + (0.02 * num(({ const Value t300549[] = {Value((num(t_122639) * 0.4))}; call(G.sin12_6607, undefined, t300549, uint32_t(1)); }))))), Value((y_122641 - 0.2)), Value(0.008), Value(0.005), TX(5700), Value(0.0)}; invoke(t300547, NM(472), SITE(202810), t300548, uint32_t(6)); }); });
return undefined;
}
// twohold 191863
Value w23202(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122752 = c[0]; 
return ({ const Value t300818[] = {Value(2.1), Value(0.0), Value(function(w23203, "", 3, {}, 2)), made(SHAPE(3184), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18353), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23205, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300818, uint32_t(4)); });
}
// live 191868
Value w23205(const Call& c) { Globals& G = *now_; (void)c;     Value p_122760 = c[0]; Value t_122761 = c[1]; Value q3_122762 = c[2]; 
Value u_122763 = ({ const Value t300831[] = {q3_122762, t_122761, Value(3.0), Value(1.4)}; call(G.since_6653, undefined, t300831, uint32_t(4)); }); Value b_122764 = ({ const Value t300832[] = {q3_122762, Value(1.2)}; call(G.pit2_6652, undefined, t300832, uint32_t(2)); });
(void)f6778(p_122760, TX(2652), 0.4, b_122764, 1.2, made(SHAPE(3210), {t_122761, TX(1378), listed({Value(0.32), Value((-0.4))}), TX(4985), TX(2), ({ const Value t300833 = q3_122762; ({ const Value t300834[] = {TX(2652), t_122761}; invoke(t300833, NM(2515), SITE(202938), t300834, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t300839 = (num(b_122764) - 0.05); f6778(p_122760, TX(2651), 1.72, Value(t300839), 1.16, made(SHAPE(3211), {t_122761, Value((-1.0)), TX(1378), listed({({ const Value t300835[] = {Value(0.06), Value(0.33), u_122763}; call(G.mix38_6606, undefined, t300835, uint32_t(3)); }), ({ const Value t300836[] = {Value((-0.6)), Value((-0.37)), u_122763}; call(G.mix38_6606, undefined, t300836, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4985), ({ const Value t300837 = q3_122762; ({ const Value t300838[] = {TX(2651), t_122761}; invoke(t300837, NM(2515), SITE(202939), t300838, uint32_t(2)); }); }), (less(u_122763, Value(0.6), 0) ? TX(3003) : TX(4836)), Value(1.2), TX(4957)})); });
double y_122765 = (num(b_122764) - 0.5);
(void)({ const Value t300840 = p_122760; ({ const Value t300841[] = {listed({listed({Value(0.8), Value(y_122765)}), listed({Value(1.32), Value((y_122765 - ((0.01 * (1.0 - num(u_122763))) * 3.0)))}), listed({Value(1.32), Value(((y_122765 + 0.05) - (0.03 * (1.0 - num(u_122763)))))}), listed({Value(0.8), Value((y_122765 + 0.05))})}), ({ const Value t300842 = p_122760; ({ const Value t300843[] = {Value(0.0), Value(y_122765), Value(0.0), Value((y_122765 + 0.05)), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(5025)}), listed({Value(1.0), TX(4471)})}; invoke(t300842, NM(127), SITE(202940), t300843, uint32_t(7)); }); }), G.INK22_6604, Value(0.004)}; invoke(t300840, NM(124), SITE(202941), t300841, uint32_t(4)); }); });
for (Walk t300844(listed({Value(0.92), Value(1.2)})); t300844.next();) { Value a2_122766 = t300844.now();
(void)({ const Value t300845 = p_122760; ({ const Value t300846[] = {a2_122766, Value((y_122765 + 0.024)), Value(0.012), TX(4786), Value(0.0)}; invoke(t300845, NM(171), SITE(202942), t300846, uint32_t(5)); }); });
}
(void)({ double t300847 = (num(b_122764) - 0.475); f6786(p_122760, TX(4985), Value(0.76), Value(t300847), Value(0.0), 1.2, made(SHAPE(1193), {TX(18586), Value(0.5)})); });
return undefined;
}
// function 191991
Value w23235(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122853 = c[0]; 
(void)({ const Value t301013 = p2_122853; ({ const Value t301014[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18452), G.INK22_6604, Value(0.002), Value(0.0016)}; invoke(t301013, NM(61), SITE(203032), t301014, uint32_t(8)); }); });
(void)({ const Value t301015 = p2_122853; ({ const Value t301016[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18606), Value(0.002)}; invoke(t301015, NM(117), SITE(203033), t301016, uint32_t(3)); }); });
(void)({ const Value t301017 = p2_122853; ({ const Value t301018[] = {TX(18174), Value((-0.01)), Value(0.045), Value(0.06), TX(5700)}; invoke(t301017, NM(174), SITE(203034), t301018, uint32_t(5)); }); });
(void)({ const Value t301019[] = {p2_122853, TX(18607), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1842)}; call(G.hand5_6648, undefined, t301019, uint32_t(6)); });
(void)({ const Value t301020 = p2_122853; ({ const Value t301021[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1842), Value(0.003)}; invoke(t301020, NM(117), SITE(203035), t301021, uint32_t(3)); }); });
return undefined;
}
// NAME3 192240
Value w23268(const Call& c) { Globals& G = *now_; (void)c;     Value id_122958 = c[0]; 
return ({ const Value t301344 = element(G.PEOPLE_5691, id_122958); truthy(t301344) ? t301344 : id_122958; });
}
// function 192501
Value w23310(const Call& c) { (void)c;   const Value e_123044 = c.fn->held_()[0];  Value c2_123053 = c[0]; 
return Value(({ Value t301736 = get(c2_123053, NM(80), SITE(203736)); equal(t301736, get(e_123044, NM(2252), SITE(203737))); }));
}
// done 192553
Value w23336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123130 = c[0]; 
Value V5_123131 = get(self, NM(296), SITE(203939)); Value h4_123132 = get(self, NM(140), SITE(203940)); Value r4_123133 = get(v_123130, NM(1320), SITE(203941)); Value main_123134 = element(get(element(get(v_123130, NM(2186), SITE(203942)), 0.0), NM(2183), SITE(203943)), 0.0); Value out10_123135 = listed({({ const Value t301939 = self; ({ const Value t301940[] = {v_123130, (truthy(get(r4_123133, NM(2271), SITE(203947))) ? TX(1803) : (truthy(get(r4_123133, NM(143), SITE(203946))) ? TX(3302) : (equal(get(r4_123133, NM(1145), SITE(203945)), Value(1.0)) ? TX(3307) : (truthy(get(r4_123133, NM(2269), SITE(203944))) ? TX(18706) : TX(3308))))), made(SHAPE(3233), {get(v_123130, NM(1914), SITE(203948)), Value(equal(({ Value t301942; t301942 = ({ const Value t301943 = get(v_123130, NM(2217), SITE(203949)); if (t301943.none()) goto L301941; get(t301943, NM(152), SITE(203950)); }); L301941: t301942; }), TX(3248))), get(r4_123133, NM(2271), SITE(203951))})}; invoke(t301939, NM(1962), SITE(203952), t301940, uint32_t(3)); }); }), glue({TX(18673), ({ const Value t301944[] = {get(v_123130, NM(39), SITE(203953))}; call(h4_123132, undefined, t301944, uint32_t(1)); }), TX(2804)})});
if (truthy(({ const Value t301945 = get(v_123130, NM(1914), SITE(203954)); !truthy(t301945) ? t301945 : get(v_123130, NM(2265), SITE(203955)); }))) {
(void)({ const Value t301946 = out10_123135; ({ const Value t301947[] = {({ const Value t301948 = V5_123131; ({ const Value t301949[] = {get(v_123130, NM(1914), SITE(203956)), get(v_123130, NM(2265), SITE(203957))}; invoke(t301948, NM(69), SITE(203958), t301949, uint32_t(2)); }); })}; invoke(t301946, NM(2), SITE(203959), t301947, uint32_t(1)); }); });
}
(void)({ const Value t301950 = out10_123135; ({ const Value t301951[] = {({ const Value t301952 = self; ({ const Value t301953[] = {get(v_123130, NM(2217), SITE(203960))}; invoke(t301952, NM(2251), SITE(203961), t301953, uint32_t(1)); }); })}; invoke(t301950, NM(2), SITE(203962), t301951, uint32_t(1)); }); });
Value first4_123136 = ({ Value t301955; t301955 = ({ const Value t301958 = ({ const Value t301956 = get(r4_123133, NM(866), SITE(203963)); ({ const Value t301957[] = {Value(function(w23337, "", 1, {}, 2))}; invoke(t301956, NM(208), SITE(203964), t301957, uint32_t(1)); }); }); if (t301958.none()) goto L301954; get(t301958, NM(507), SITE(203965)); }); L301954: t301955; }); Value list5_123137 = (!truthy(lengthOf(get(r4_123133, NM(866), SITE(203969)), SITE(203970))) ? TX(2) : glue({TX(18707), ({ const Value t301961 = ({ const Value t301959 = get(r4_123133, NM(866), SITE(203966)); ({ const Value t301960[] = {Value(function(w23338, "", 1, {h4_123132, v_123130, first4_123136}, 2))}; invoke(t301959, NM(16), SITE(203967), t301960, uint32_t(1)); }); }); ({ const Value t301962[] = {TX(2)}; invoke(t301961, NM(17), SITE(203968), t301962, uint32_t(1)); }); }), TX(2860)}));
Value bill_123138 = Value(array()); Value spent_123140 = ({ Value t301964 = ({ Value t301963 = get(r4_123133, NM(685), SITE(203971)); add(t301963, get(r4_123133, NM(1892), SITE(203972))); }); add(t301964, get(r4_123133, NM(2270), SITE(203973))); }); double all6_123141 = (num(get(r4_123133, NM(2269), SITE(203974))) - num(spent_123140));
if (truthy(get(r4_123133, NM(2269), SITE(203975)))) {
(void)({ Value t301968 = glue({({ const Value t301965[] = {({ Value t301966 = G.NTH2_5714; element(t301966, get(r4_123133, NM(1145), SITE(203976))); })}; call(G.cap4_6679, undefined, t301965, uint32_t(1)); }), TX(18708)}); Value t301969 = add(TX(2974), ({ const Value t301967[] = {get(r4_123133, NM(2269), SITE(203977))}; call(G.___6678, undefined, t301967, uint32_t(1)); })); f23339(t301968, t301969, (truthy(get(v_123130, NM(2152), SITE(203978))) ? TX(18709) : TX(2)), Value(1.0), bill_123138, h4_123132); });
}
if (truthy(get(r4_123133, NM(685), SITE(203979)))) {
(void)f23339(TX(5198), add(TX(5096), ({ const Value t301970[] = {get(r4_123133, NM(685), SITE(203980))}; call(G.___6678, undefined, t301970, uint32_t(1)); })), undefined, undefined, bill_123138, h4_123132);
}
if (truthy(get(r4_123133, NM(1047), SITE(203981)))) {
(void)({ Value t301979 = (truthy(lengthOf(get(r4_123133, NM(2162), SITE(203986)), SITE(203987))) ? ({ Value t301975 = glue({TX(18710), ({ const Value t301973 = ({ const Value t301971 = get(r4_123133, NM(2162), SITE(203982)); ({ const Value t301972[] = {Value(function(w23340, "", 1, {}, 2))}; invoke(t301971, NM(16), SITE(203983), t301972, uint32_t(1)); }); }); ({ const Value t301974[] = {TX(18711)}; invoke(t301973, NM(17), SITE(203984), t301974, uint32_t(1)); }); })}); add(t301975, (less(get(r4_123133, NM(2267), SITE(203985)), Value(4.0), 3) ? TX(18712) : TX(2))); }) : TX(18713)); Value t301980 = add(TX(5096), ({ const Value t301976[] = {get(r4_123133, NM(1892), SITE(203988))}; call(G.___6678, undefined, t301976, uint32_t(1)); })); f23339(t301979, t301980, (truthy(get(r4_123133, NM(1073), SITE(203991))) ? glue({({ const Value t301977[] = {get(r4_123133, NM(1047), SITE(203989))}; call(G.___6678, undefined, t301977, uint32_t(1)); }), TX(18714), ({ const Value t301978[] = {get(r4_123133, NM(1073), SITE(203990))}; call(G.___6678, undefined, t301978, uint32_t(1)); })}) : TX(2)), undefined, bill_123138, h4_123132); });
}
if (truthy(get(r4_123133, NM(2270), SITE(203992)))) {
(void)f23339(TX(18715), add(TX(5096), ({ const Value t301981[] = {get(r4_123133, NM(2270), SITE(203993))}; call(G.___6678, undefined, t301981, uint32_t(1)); })), undefined, undefined, bill_123138, h4_123132);
}
if (less(lengthOf(bill_123138, SITE(203994)), Value(1.0), 1)) {
(void)({ const Value t301982 = bill_123138; ({ const Value t301983[] = {glue({TX(18716), ((all6_123141 < 0.0) ? TX(5096) : TX(2974)), ({ const Value t301984[] = {Value(std::fabs(all6_123141))}; call(G.___6678, undefined, t301984, uint32_t(1)); }), TX(2857)})}; invoke(t301982, NM(2), SITE(203995), t301983, uint32_t(1)); }); });
}
if (truthy(lengthOf(bill_123138, SITE(203996)))) {
(void)({ const Value t301985 = out10_123135; ({ const Value t301986[] = {glue({TX(18717), ({ const Value t301987 = bill_123138; ({ const Value t301988[] = {TX(2)}; invoke(t301987, NM(17), SITE(203997), t301988, uint32_t(1)); }); }), TX(2860)})}; invoke(t301985, NM(2), SITE(203998), t301986, uint32_t(1)); }); });
}
Value f3_123142 = ({ const Value t301995 = listed({(truthy(get(r4_123133, NM(507), SITE(204002))) ? listed({(truthy(({ const Value t301989 = get(r4_123133, NM(2086), SITE(203999)); !truthy(t301989) ? t301989 : get(r4_123133, NM(584), SITE(204000)); })) ? TX(18718) : TX(18719)), ({ const Value t301990[] = {get(r4_123133, NM(507), SITE(204001))}; call(G.clock6_6680, undefined, t301990, uint32_t(1)); })}) : null), (truthy(({ const Value t301992 = get(r4_123133, NM(2086), SITE(204004)); !truthy(t301992) ? t301992 : get(r4_123133, NM(584), SITE(204005)); })) ? listed({TX(3092), ({ const Value t301991[] = {get(r4_123133, NM(584), SITE(204003))}; call(G.clock6_6680, undefined, t301991, uint32_t(1)); })}) : null), (truthy(get(r4_123133, NM(13), SITE(204008))) ? listed({TX(2837), ({ const Value t301993 = G.U_21; ({ const Value t301994[] = {TX(5422), get(r4_123133, NM(13), SITE(204006)), Value(0.0)}; invoke(t301993, NM(103), SITE(204007), t301994, uint32_t(3)); }); })}) : null), (truthy(get(r4_123133, NM(2267), SITE(204010))) ? listed({TX(18720), glue({Value((100.0 - num(get(r4_123133, NM(2267), SITE(204009))))), TX(18721)})}) : null), (truthy(get(r4_123133, NM(1985), SITE(204012))) ? listed({TX(18722), get(r4_123133, NM(1985), SITE(204011))}) : null), (truthy(get(r4_123133, NM(2268), SITE(204013))) ? listed({TX(18723), TX(18724)}) : null)}); ({ const Value t301996[] = {global(NM(332), SITE(204014))}; invoke(t301995, NM(70), SITE(204015), t301996, uint32_t(1)); }); });
if (truthy(lengthOf(f3_123142, SITE(204016)))) {
(void)({ const Value t301997 = out10_123135; ({ const Value t301998[] = {({ const Value t301999 = V5_123131; ({ const Value t302000[] = {f3_123142}; invoke(t301999, NM(1998), SITE(204017), t302000, uint32_t(1)); }); })}; invoke(t301997, NM(2), SITE(204018), t301998, uint32_t(1)); }); });
}
(void)({ const Value t302001 = out10_123135; ({ const Value t302002[] = {list5_123137}; invoke(t302001, NM(2), SITE(204019), t302002, uint32_t(1)); }); });
return made(SHAPE(3230), {get(v_123130, NM(107), SITE(204020)), get(v_123130, NM(1643), SITE(204021)), ({ const Value t302003 = out10_123135; ({ const Value t302004[] = {TX(2)}; invoke(t302003, NM(17), SITE(204022), t302004, uint32_t(1)); }); }), ({ const Value t302005 = V5_123131; ({ const Value t302006[] = {main_123134}; invoke(t302005, NM(2191), SITE(204023), t302006, uint32_t(1)); }); })});
}
// function 193906
Value w23611(const Call& c) { (void)c;     Value c2_123857 = c[0]; 
return get(c2_123857, NM(2191), SITE(205796));
}
// overHeat 194848
Value w23761(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ Value t305225; t305225 = ({ const Value t305226 = get(G.tour_7109, NM(2540), SITE(206799)); if (t305226.none()) goto L305224; get(t305226, NM(555), SITE(206800)); }); L305224: t305225; })) ? get(G.tour_7109, NM(2540), SITE(206798)) : null);
}
// function 195532
Value w23842(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6939 = Value(0.0));
(void)({ const Value t305772[] = {Value(true)}; call(G.crank7_6953, undefined, t305772, uint32_t(1)); });
return undefined;
}
// function 195588
Value w23855(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305816 = G.host4_6773; ({ const Value t305817[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(0.0)})}; invoke(t305816, NM(2539), SITE(207376), t305817, uint32_t(2)); }); });
}
// seen3 197186
Value w24175(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124635 = ({ const Value t307576 = G.tour_7109; invoke(t307576, NM(1721), SITE(208942), nullptr, uint32_t(0)); });
return Value((((((!truthy(get(global(NM(5), SITE(208943)), NM(1167), SITE(208944))) && !truthy(G.sheet9_7017)) && !truthy(G.hello_7013)) && equal(get(G.S43_6792, NM(545), SITE(208945)), TX(3063))) && !!truthy(({ Value t307578; t307578 = ({ const Value t307579 = q2_124635; if (t307579.none()) goto L307577; get(t307579, NM(220), SITE(208946)); }); L307577: t307578; }))) && !less(({ Value t307581; t307581 = ({ const Value t307582 = get(G.tour_7109, NM(1073), SITE(208947)); if (t307582.none()) goto L307580; get(t307582, NM(152), SITE(208948)); }); L307580: t307581; }), Value(0.05), 1)));
}
// topped 197901
Value w24293(const Call& c) { Globals& G = *now_; (void)c;     Value t_124765 = c[0]; 
Value now4_124766 = ({ const Value t308184 = global(NM(218), SITE(209389)); invoke(t308184, NM(219), SITE(209390), nullptr, uint32_t(0)); }); Value on14_124767 = ({ const Value t308192 = ({ const Value t308191 = ({ const Value t308189 = ({ const Value t308188 = ({ const Value t308187 = ({ const Value t308186 = ({ const Value t308185 = get(get(G.S43_6792, NM(2548), SITE(209391)), NM(63), SITE(209392)); !truthy(t308185) ? t308185 : Value(!equal(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t308186) ? t308186 : Value(!truthy(get(get(G.S43_6792, NM(1146), SITE(209393)), NM(411), SITE(209394)))); }); !truthy(t308187) ? t308187 : Value(less(get(t_124765, NM(2007), SITE(209395)), Value(0.0), 1)); }); !truthy(t308188) ? t308188 : Value(less(get(G.S43_6792, NM(2027), SITE(209396)), Value(0.5), 1)); }); !truthy(t308189) ? t308189 : Value(less(get(t_124765, NM(38), SITE(209397)), Value(0.0), 1)); }); !truthy(t308191) ? t308191 : Value(({ Value t308190 = get(t_124765, NM(38), SITE(209398)); less(t308190, lengthOf(get(get(G.S43_6792, NM(1146), SITE(209399)), NM(2026), SITE(209400)), SITE(209401)), 0); })); }); !truthy(t308192) ? t308192 : Value(!truthy(get(t_124765, NM(2607), SITE(209402)))); });
if (!truthy(on14_124767)) {
{
if ((((num(now4_124766) - num(G.topAt2_7207)) > 400.0) && !less(get(t_124765, NM(2007), SITE(209403)), Value(0.0), 1))) {
(void)(G.topAt2_7207 = Value(0.0));
}
return Value(false);
}
}
(void)({ Value t308193 = G.topAt2_7207; if (!truthy(t308193)) { t308193 = now4_124766; G.topAt2_7207 = t308193; } t308193; });
return Value(((num(now4_124766) - num(G.topAt2_7207)) > 700.0));
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f42, "leafwork.js:95 straight"},
{(const void*)w82, "loads.js:62 function"},
{(const void*)f119, "traffic.js:347 wallfront"},
{(const void*)w129, "traffic.js:380 function"},
{(const void*)w133, "traffic.js:438 function"},
{(const void*)w173, "bodylight.js:19 function"},
{(const void*)f377, "built.js:16 edges"},
{(const void*)f420, "germanykit.js:7 X"}, {(const void*)w420, "germanykit.js:7 X"},
{(const void*)f500, "germanyview.js:119 vines"},
{(const void*)f550, "alpsview.js:115 line10"},
{(const void*)f609, "bends.js:13 off3"},
{(const void*)f682, "road.js:168 lone3"},
{(const void*)f710, "road.js:36 even"},
{(const void*)f749, "road.js:195 lanes2"}, {(const void*)w749, "road.js:195 lanes2"},
{(const void*)w757, "road.js:203 function"},
{(const void*)w768, "road.js:219 function"},
{(const void*)w810, "gallery.js:17 function"},
{(const void*)f841, "townfolk.js:57 of4"},
{(const void*)f864, "shadows.js:40 turn8"},
{(const void*)w900, "roadcars.js:121 function"},
{(const void*)f905, "roadcars.js:144 pool4"},
{(const void*)w993, "figure.js:206 can"},
{(const void*)w1032, "figure.js:211 club"},
{(const void*)w1039, "figure.js:212 wrench"},
{(const void*)w1107, "fauna.js:195 function"},
{(const void*)f1132, "fauna.js:294 trunk3"},
{(const void*)f1150, "wildkin.js:79 face3"},
{(const void*)f1167, "roadbeasts.js:47 leg3"},
{(const void*)g1403, "stationlocal.js:84 function"}, {(const void*)w1403, "stationlocal.js:84 function"},
{(const void*)g1456, "stationlocal.js:124 function"}, {(const void*)w1456, "stationlocal.js:124 function"},
{(const void*)w1458, "stationlocal.js:124 function"},
{(const void*)g1610, "stationwild.js:39 function"}, {(const void*)w1610, "stationwild.js:39 function"},
{(const void*)w1684, "stationwild.js:65 function"},
{(const void*)w1712, "stationrest.js:54 function"},
{(const void*)g1832, "stationplays.js:46 bought"}, {(const void*)w1832, "stationplays.js:46 bought"},
{(const void*)w1851, "stationmoon.js:17 function"},
{(const void*)f2083, "roadcut.js:12 Y0"},
{(const void*)w2089, "roadcut.js:18 function"},
{(const void*)w2111, "roadcut.js:48 function"},
{(const void*)f2200, "roadpaint.js:78 mine7"},
{(const void*)w2257, "light.js:129 function"},
{(const void*)f2333, "roadview.js:412 clod"},
{(const void*)f2336, "roadview.js:417 tarOf"},
{(const void*)f2390, "roadview.js:520 streamAt"},
{(const void*)f2484, "roadview.js:725 zf"},
{(const void*)w2541, "roadview.js:810 function"},
{(const void*)w2705, "roadview.js:842 function"},
{(const void*)f2718, "roadview.js:936 drawAhead"},
{(const void*)f2793, "nevadaview.js:99 r4"},
{(const void*)f2796, "nevadaview.js:107 low_"},
{(const void*)f2833, "nevadaview.js:323 boards12"},
{(const void*)f2853, "nevadaland.js:50 crust"},
{(const void*)f2873, "nevadaland.js:88 hut4"}, {(const void*)w2873, "nevadaland.js:88 hut4"},
{(const void*)f2945, "nevadacanyon.js:62 parapet"},
{(const void*)f2946, "nevadacanyon.js:63 flush2"},
{(const void*)w2977, "nevadacity.js:160 function"},
{(const void*)f2993, "africahouses.js:24 win3"},
{(const void*)f3000, "africahouses.js:33 fire2"},
{(const void*)w3133, "asiaview.js:172 function"},
{(const void*)f3304, "floridaview.js:119 over15"}, {(const void*)w3304, "floridaview.js:119 over15"},
{(const void*)w3328, "floridaview.js:331 function"},
{(const void*)w3336, "floridaview.js:345 function"},
{(const void*)w3361, "floridaplaces.js:96 function"},
{(const void*)f3367, "floridaplaces.js:112 callehouse"}, {(const void*)w3367, "floridaplaces.js:112 callehouse"},
{(const void*)w3370, "floridaplaces.js:118 function"},
{(const void*)w3402, "moonlock.js:48 function"},
{(const void*)w3405, "moonlock.js:54 function"},
{(const void*)f3471, "mooncity.js:78 house4"},
{(const void*)f3511, "mooncity.js:115 r4"},
{(const void*)w3530, "mooncity.js:129 function"},
{(const void*)f3572, "mooncity.js:185 t"},
{(const void*)f3748, "dreamview.js:131 rock"},
{(const void*)f3846, "japantokyo.js:113 vend"},
{(const void*)f3886, "japantokyo.js:170 deck2"},
{(const void*)f3913, "japantokyo.js:214 bed2"},
{(const void*)w4020, "japanroad.js:17 function"},
{(const void*)f4042, "stamps.js:64 bounds"},
{(const void*)w4044, "stamps.js:68 function"},
{(const void*)w4049, "coarse.js:13 function"},
{(const void*)f4078, "coarse.js:76 e"}, {(const void*)w4078, "coarse.js:76 e"},
{(const void*)w4137, "earth.js:47 function"},
{(const void*)w4205, "earth.js:101 function"},
{(const void*)f4210, "earth.js:116 grass4"},
{(const void*)w4226, "gorge.js:16 tri2"},
{(const void*)w4240, "gorge.js:56 function"},
{(const void*)f4297, "sown.js:39 q2"},
{(const void*)f4376, "portal.js:33 wet7"},
{(const void*)f4381, "portal.js:37 one11"},
{(const void*)f4501, "mend.js:15 put7"},
{(const void*)f4557, "stop.js:37 P15"},
{(const void*)f4564, "stop.js:66 face7"},
{(const void*)f4718, "form3.js:201 Y"},
{(const void*)f4913, "gate.js:29 p"},
{(const void*)f4922, "lines.js:6 relit"},
{(const void*)f4951, "tokyo.js:35 quad2"},
{(const void*)f5000, "wetland.js:26 dice6"},
{(const void*)f5116, "solid.js:59 uR"},
{(const void*)w5153, "solid.js:76 plan"},
{(const void*)w5231, "solid.js:141 function"},
{(const void*)w5374, "crash.js:129 function"},
{(const void*)w5386, "crash.js:143 function"},
{(const void*)w5407, "order.js:13 function"},
{(const void*)f5450, "manual.js:50 edge7"},
{(const void*)f5457, "rivals.js:54 weigh"},
{(const void*)w5519, "board.js:131 function"},
{(const void*)f5530, "echo.js:9 echo"},
{(const void*)f5546, "retuned.js:38 retune"},
{(const void*)w5574, "builder.js:90 function"},
{(const void*)w5614, "builder.js:16 function"},
{(const void*)f5692, "story.js:577 known5"}, {(const void*)w5692, "story.js:577 known5"},
{(const void*)f5819, "career.js:377 drop4"},
{(const void*)w5868, "career.js:656 run7"},
{(const void*)w5931, "career.js:843 function"},
{(const void*)f5952, "career.js:886 giveFan"},
{(const void*)w5975, "career.js:929 function"},
{(const void*)w6062, "shoprudy.js:39 function"},
{(const void*)w6088, "shoprudy.js:53 function"},
{(const void*)w6122, "shopunder.js:19 function"},
{(const void*)w6171, "shopollie.js:66 function"},
{(const void*)f6189, "shopollie.js:88 garden2"},
{(const void*)w6217, "shopollie.js:141 at"},
{(const void*)w6403, "shopshed.js:173 function"},
{(const void*)f6473, "shopshed.js:257 landed"}, {(const void*)w6473, "shopshed.js:257 landed"},
{(const void*)w6493, "shopshed.js:272 function"},
{(const void*)w6569, "shopacts.js:39 function"},
{(const void*)w6578, "shopacts.js:47 function"},
{(const void*)w6771, "shopfilm.js:58 function"},
{(const void*)f6781, "storynear.js:70 near14"},
{(const void*)w6799, "storyart.js:154 back"},
{(const void*)f6885, "main.js:550 callCareer"}, {(const void*)w6885, "main.js:550 callCareer"},
{(const void*)w6905, "main.js:658 function"},
{(const void*)f6921, "main.js:811 greetings"},
{(const void*)w7001, "draw.js:114 function"},
{(const void*)w7008, "draw.js:123 plan"},
{(const void*)w7053, "draw.js:221 function"},
{(const void*)w7102, "draw.js:287 function"},
{(const void*)w7125, "draw.js:321 push"},
{(const void*)w7159, "dials2.js:3 classics"},
{(const void*)w7189, "dials2.js:57 function"},
{(const void*)w7294, "dials2.js:340 function"},
{(const void*)w7299, "dials2.js:351 function"},
{(const void*)w7301, "dials2.js:353 function"},
{(const void*)w7338, "dials2.js:437 function"},
{(const void*)w7467, "dials.js:193 function"},
{(const void*)w7525, "dials.js:343 V"},
{(const void*)w7598, "dials.js:438 Y"},
{(const void*)w7642, "dials.js:549 ink"},
{(const void*)w7694, "clocks.js:40 function"},
{(const void*)w7716, "clocks.js:138 on"},
{(const void*)w7769, "clocks.js:257 function"},
{(const void*)w7780, "clocks.js:278 depth"},
{(const void*)w7816, "report.js:17 function"},
{(const void*)w7905, "roadshape.js:77 trackZ"},
{(const void*)w7916, "motion.js:38 constructor"},
{(const void*)w8120, "traffic.js:102 nose"},
{(const void*)w8158, "traffic.js:182 nose"},
{(const void*)w8240, "traffic.js:320 back"},
{(const void*)w8317, "traffic.js:469 face"},
{(const void*)w8371, "traffic.js:559 rear"},
{(const void*)w8400, "traffic.js:612 front"},
{(const void*)w8483, "eight.js:184 front"},
{(const void*)w8579, "bones.js:37 over"},
{(const void*)w8595, "dusk.js:19 st2"},
{(const void*)w8616, "dusk.js:37 shape3"},
{(const void*)w8723, "young.js:20 pane2"},
{(const void*)f8814, "bikes.js:24 at19"},
{(const void*)w8851, "street.js:4 sym"},
{(const void*)w8878, "street.js:197 bonnet"},
{(const void*)f8963, "icons.js:308 p"},
{(const void*)w8986, "icons.js:575 draw"},
{(const void*)w9002, "tells.js:5 heat"},
{(const void*)w9281, "young.js:53 door"},
{(const void*)f9513, "germanyview.js:92 h4"},
{(const void*)w9582, "germanydom.js:51 wet"},
{(const void*)w9584, "germanydom.js:54 before"},
{(const void*)f9599, "germanydom.js:67 rib"},
{(const void*)w9630, "peoples.js:21 za"},
{(const void*)w9658, "pumproofs.js:25 japan"},
{(const void*)w9690, "pumproofs.js:63 function"},
{(const void*)w9773, "alpsview.js:39 farm"},
{(const void*)w9818, "alpsview.js:86 function"},
{(const void*)w9939, "germanysights.js:123 spa"},
{(const void*)w9980, "germanyland.js:25 function"},
{(const void*)w10023, "germanyland.js:78 function"},
{(const void*)w10028, "germanyland.js:135 function"},
{(const void*)f10126, "germanylittles.js:91 pt"},
{(const void*)w10187, "roadkit.js:36 postKind"},
{(const void*)w10234, "roadside.js:66 cap5"},
{(const void*)w10442, "roadcars.js:139 hexOf"},
{(const void*)w10452, "roadhorn.js:16 rnd"},
{(const void*)w10519, "roadfast.js:77 function"},
{(const void*)w10587, "roadsolid.js:60 lean"},
{(const void*)w10616, "roadroom.js:59 most"},
{(const void*)w10617, "roadroom.js:61 lean"},
{(const void*)f10626, "roadroom.js:68 at19"},
{(const void*)f10781, "traffic.js:101 far8"},
{(const void*)w10897, "roadage.js:114 function"},
{(const void*)w10914, "roadage.js:146 dab"},
{(const void*)w10931, "roadage.js:166 gaps"},
{(const void*)w10958, "figure.js:17 call"},
{(const void*)w11139, "nature.js:6 out2"},
{(const void*)g11342, "stationlocal.js:6 function"}, {(const void*)w11342, "stationlocal.js:6 function"},
{(const void*)w11396, "stationrest.js:37 ends"},
{(const void*)w11553, "stationlife.js:102 function"},
{(const void*)w11606, "stationlife.js:164 before"},
{(const void*)w11622, "stationlife.js:178 function"},
{(const void*)w11623, "stationlife.js:178 function"},
{(const void*)w11663, "stationlife.js:223 pieces"},
{(const void*)w11731, "stationlife.js:267 smoke"},
{(const void*)w11752, "roadsky.js:41 function"},
{(const void*)w11823, "shopthings.js:1 TAU"},
{(const void*)w11931, "cloudpaint.js:188 mam"},
{(const void*)w11962, "clouds.js:125 function"},
{(const void*)w11969, "clouds.js:147 lot"},
{(const void*)w12114, "wild.js:135 function"},
{(const void*)w12146, "weatherview.js:62 dress"},
{(const void*)w12309, "shopwrecks.js:8 bolts"},
{(const void*)w12358, "outside.js:8 function"},
{(const void*)w12361, "outside.js:12 stubs"},
{(const void*)w12367, "cropforms.js:4 tuft"},
{(const void*)w12375, "cropforms.js:9 function"},
{(const void*)w12404, "roaddust.js:49 function"},
{(const void*)w12418, "roaddust.js:81 function"},
{(const void*)w12624, "alpssights.js:102 marble"},
{(const void*)w12629, "alpssights.js:105 r"},
{(const void*)w12707, "alpsland.js:29 share"},
{(const void*)w12724, "alpsland.js:68 sign2"},
{(const void*)w12820, "alps.js:4 open4"},
{(const void*)w12900, "nevadaview.js:64 function"},
{(const void*)w12968, "nevadaview.js:272 pronghorn"},
{(const void*)w13039, "nevadaland.js:23 function"},
{(const void*)w13055, "nevadaland.js:30 jeffrey"},
{(const void*)w13075, "nevadaland.js:124 function"},
{(const void*)w13335, "nevadalittles.js:52 cottontail"},
{(const void*)w13416, "nevadalittles.js:149 prospector"},
{(const void*)w13519, "nevada.js:7 plain4"},
{(const void*)w13829, "stalls.js:18 function"},
{(const void*)w13884, "africamarket.js:33 function"},
{(const void*)w13900, "africamarket.js:46 function"},
{(const void*)w13925, "asiaview.js:14 curve"},
{(const void*)w13944, "asiaview.js:42 palm4"},
{(const void*)w13969, "asiaview.js:64 function"},
{(const void*)w14000, "asiaview.js:219 farmer"},
{(const void*)w14007, "asiaview.js:233 street2"},
{(const void*)w14049, "asiaview.js:331 function"},
{(const void*)w14077, "asiaview.js:373 egrets"},
{(const void*)w14089, "asiaview.js:393 fallen"},
{(const void*)w14162, "asiaplaces.js:177 fumaroles"},
{(const void*)w14169, "asiaplaces.js:185 function"},
{(const void*)f14267, "africaplaces.js:134 w"},
{(const void*)w14297, "africaplaces.js:164 function"},
{(const void*)w14580, "floridaview.js:30 sawgrass"},
{(const void*)w14616, "floridaview.js:166 function"},
{(const void*)w14622, "floridaview.js:175 function"},
{(const void*)w14628, "floridaview.js:182 airboats"},
{(const void*)w14656, "floridaview.js:213 function"},
{(const void*)w14720, "floridaview.js:284 armadillo"},
{(const void*)w14786, "floridaplaces.js:158 buildsite"},
{(const void*)w14806, "floridaplaces.js:176 cathedral"},
{(const void*)w14815, "floridaplaces.js:188 barnrow"},
{(const void*)w14834, "floridaplaces.js:206 function"},
{(const void*)w14850, "floridaplaces.js:218 sugarmill"},
{(const void*)w14856, "floridaplaces.js:224 function"},
{(const void*)w15019, "florida.js:153 function"},
{(const void*)w15036, "moonlock.js:28 function"},
{(const void*)w15074, "moonstamp.js:16 box"},
{(const void*)w15172, "moontown.js:74 cloth2"},
{(const void*)w15178, "moontown.js:82 orchard"},
{(const void*)w15197, "moontown.js:106 pong"},
{(const void*)w15396, "moonstation.js:71 shop"},
{(const void*)w15443, "dreamview.js:113 shuttlepad"},
{(const void*)w15484, "dreamview.js:196 B7"},
{(const void*)w15505, "japankit.js:15 sakura"},
{(const void*)w15506, "japankit.js:15 ume"},
{(const void*)f15553, "japankit.js:85 sw"},
{(const void*)f15679, "japanplaces.js:23 low9"}, {(const void*)w15679, "japanplaces.js:23 low9"},
{(const void*)w15700, "japanplaces.js:40 function"},
{(const void*)w15750, "japanplaces.js:93 boat3"},
{(const void*)w15772, "japanlittles.js:19 hex7"},
{(const void*)w15883, "japanlittles.js:141 cyclists"},
{(const void*)w15971, "japan.js:130 function"},
{(const void*)w15980, "track.js:22 lead"},
{(const void*)w15999, "track.js:60 near"},
{(const void*)w16038, "stamps.js:34 free"},
{(const void*)w16073, "coarse.js:35 COVER"},
{(const void*)w16121, "shuto.js:4 one8"},
{(const void*)f16235, "rails.js:77 panes5"},
{(const void*)w16286, "sites.js:58 chair"},
{(const void*)w16300, "sites.js:72 bike"},
{(const void*)w16329, "sites.js:118 steps"},
{(const void*)w16333, "sites.js:125 conc"},
{(const void*)w16343, "sites.js:137 function"},
{(const void*)w16394, "sites.js:226 function"},
{(const void*)f16406, "sites.js:234 people9"},
{(const void*)w16980, "scene.js:112 colsOf"},
{(const void*)w17184, "scene.js:335 function"},
{(const void*)w17186, "scene.js:340 tall"},
{(const void*)f17270, "scene.js:458 at19"},
{(const void*)f17417, "out.js:54 P15"},
{(const void*)w17535, "moonview.js:18 function"},
{(const void*)w17639, "others.js:48 function"},
{(const void*)w17645, "others.js:56 function"},
{(const void*)w17699, "view.js:7 constructor"},
{(const void*)w17828, "cab.js:23 function"},
{(const void*)w17829, "cab.js:24 size"},
{(const void*)w18158, "ride.js:15 turning"},
{(const void*)w18167, "ride.js:29 down"},
{(const void*)w18210, "strip.js:24 function"},
{(const void*)w18381, "link.js:17 function"},
{(const void*)w18404, "manual.js:10 tyre3"},
{(const void*)w18478, "eveningroad.js:5 constructor"},
{(const void*)w18508, "evening.js:16 function"},
{(const void*)w18572, "crowd.js:131 alarmed"},
{(const void*)w18575, "crowd.js:140 function"},
{(const void*)w18639, "crowd.js:278 function"},
{(const void*)w18909, "surround.js:60 function"},
{(const void*)w18946, "surround.js:99 function"},
{(const void*)w19005, "surround.js:161 function"},
{(const void*)w19211, "station.js:224 airs"},
{(const void*)w19293, "announcer.js:70 function"},
{(const void*)w19433, "venue.js:7 function"},
{(const void*)w19453, "venue.js:50 seen"},
{(const void*)f19548, "venue.js:174 r4"},
{(const void*)w19595, "board.js:136 function"},
{(const void*)w19598, "roaddock.js:13 bayOf"},
{(const void*)w19682, "reins.js:29 exits"},
{(const void*)w19710, "reins.js:83 function"},
{(const void*)w19763, "tour.js:58 function"},
{(const void*)w19769, "tour.js:72 blind"},
{(const void*)f20000, "pad.js:56 side8"}, {(const void*)w20000, "pad.js:56 side8"},
{(const void*)w20088, "heat.js:70 tick"},
{(const void*)w20108, "builder.js:10 function"},
{(const void*)w20211, "story.js:212 none"},
{(const void*)w20259, "story.js:285 tease"},
{(const void*)w20301, "story.js:359 ask"},
{(const void*)w20410, "career.js:14 r3"},
{(const void*)w20435, "career.js:83 by2"},
{(const void*)w20521, "career.js:301 hornOf"},
{(const void*)w20806, "career.js:711 lent"},
{(const void*)w20838, "career.js:926 refsOf"},
{(const void*)w20996, "career.js:1072 here"},
{(const void*)w21103, "shoprudy.js:62 function"},
{(const void*)w21157, "shopcar.js:35 function"},
{(const void*)w21279, "shopollie.js:42 function"},
{(const void*)w21387, "shopollie.js:183 at"},
{(const void*)w21451, "shopdrive.js:1 still"},
{(const void*)w21547, "shophome.js:89 function"},
{(const void*)w21641, "shopshed.js:5 things"},
{(const void*)w21684, "shopshed.js:80 key"},
{(const void*)w21687, "shopshed.js:82 function"},
{(const void*)w21696, "shopshed.js:94 function"},
{(const void*)w21714, "shopshed.js:109 view"},
{(const void*)w21991, "shopsound.js:41 function"},
{(const void*)f22101, "shop.js:111 at19"}, {(const void*)w22101, "shop.js:111 at19"},
{(const void*)w22113, "shop.js:117 function"},
{(const void*)w22159, "shopdeal.js:6 on11"},
{(const void*)w22231, "shopbig.js:60 raced2"},
{(const void*)w22256, "shopfilm.js:37 hold"},
{(const void*)w22301, "firstplaces.js:47 cloth3"},
{(const void*)w22307, "firstplaces.js:61 cam"},
{(const void*)w22380, "firstevening.js:29 curve6"},
{(const void*)w22593, "lastweek.js:79 function"},
{(const void*)w22602, "weekcard.js:24 function"},
{(const void*)w22795, "weekcard.js:184 over"},
{(const void*)w22809, "weekcard.js:191 function"},
{(const void*)w22918, "storyart.js:91 function"},
{(const void*)w23015, "storyart.js:135 lineday"},
{(const void*)w23019, "storyart.js:137 holdline"},
{(const void*)w23028, "storyart.js:140 live"},
{(const void*)w23167, "storyart.js:207 live"},
{(const void*)w23202, "storyart.js:219 twohold"},
{(const void*)w23205, "storyart.js:219 live"},
{(const void*)w23235, "storyart.js:230 function"},
{(const void*)w23268, "storyview.js:24 NAME3"},
{(const void*)w23310, "roadpages.js:27 function"},
{(const void*)w23336, "roadpages.js:52 done"},
{(const void*)w23611, "careerview.js:211 function"},
{(const void*)w23761, "main.js:178 overHeat"},
{(const void*)w23842, "main.js:296 function"},
{(const void*)w23855, "main.js:302 function"},
{(const void*)w24175, "main.js:571 seen3"},
{(const void*)w24293, "main.js:689 topped"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
