#include "game.hpp"
// function 10004
Value w43(const Call& c) { (void)c;   const Value K_7914 = c.fn->held_()[0]; const Value w_7917 = c.fn->held_()[1]; const Value q2_7919 = c.fn->held_()[2];  Value p_7920 = c[0]; 
return listed({get(p_7920, NM(139), SITE(384)), Value(function(w44, "", 0, {K_7914, p_7920, w_7917, q2_7919}, 2))});
}
// strider 10073
Value f53(Value c2_7956, Value o_7957, double phase2_7958, bool back5_7959, bool stand8_7960) { Globals& G = *now_; 
Value k_7961 = ({ const Value t573 = get(o_7957, NM(164), SITE(454)); truthy(t573) ? t573 : Value(1.0); }); Value ink2_7962 = TX(84); double s2_7963 = (stand8_7960 ? 0.0 : std::sin(phase2_7958)); double co_7964 = (stand8_7960 ? 0.0 : std::cos(phase2_7958)); double hip_7965 = (0.88 - (0.02 * std::fabs(s2_7963))); double sh3_7966 = (hip_7965 + 0.52); Value L3_7967 = Value(array()); double sway2_7971 = (0.018 * s2_7963); double fat_7972 = (1.0 + (num(({ const Value t574 = get(o_7957, NM(166), SITE(455)); truthy(t574) ? t574 : Value(0.0); })) * 0.35));


double first3_7975 = (((s2_7963 > 0.0) == !back5_7959) ? (-1.0) : 1.0);
(void)f57(first3_7975, s2_7963, co_7964, back5_7959, o_7957, sway2_7971, hip_7965, L3_7967);
(void)f57((-first3_7975), s2_7963, co_7964, back5_7959, o_7957, sway2_7971, hip_7965, L3_7967);
if (back5_7959) {
{
(void)f58((-1.0), s2_7963, o_7957, fat_7972, sh3_7966, sway2_7971, L3_7967);
(void)f58(1.0, s2_7963, o_7957, fat_7972, sh3_7966, sway2_7971, L3_7967);
}
}
if (truthy(get(o_7957, NM(95), SITE(456)))) {
{
double w_8004 = (0.17 + (0.05 * num(get(o_7957, NM(95), SITE(457))))); double y_8005 = (hip_7965 - (0.74 * num(get(o_7957, NM(95), SITE(458)))));
(void)({ Value t575 = listed({listed({Value((-0.14)), Value((hip_7965 + 0.06))}), listed({Value(0.14), Value((hip_7965 + 0.06))}), listed({Value((w_8004 + (0.03 * s2_7963))), Value(y_8005)}), listed({Value(((-w_8004) + (0.03 * s2_7963))), Value(y_8005)})}); f56(t575, get(o_7957, NM(98), SITE(459)), L3_7967); });
}
}
(void)({ Value t576 = listed({listed({Value((((-0.145) * fat_7972) + sway2_7971)), Value((hip_7965 - 0.04))}), listed({Value(((0.145 * fat_7972) + sway2_7971)), Value((hip_7965 - 0.04))}), listed({Value((0.2 * fat_7972)), Value((sh3_7966 - 0.03))}), listed({Value(0.1), Value((sh3_7966 + 0.045))}), listed({Value((-0.1)), Value((sh3_7966 + 0.045))}), listed({Value(((-0.2) * fat_7972)), Value((sh3_7966 - 0.03))})}); f56(t576, get(o_7957, NM(92), SITE(460)), L3_7967); });
if (truthy(({ const bool t577 = back5_7959; !t577 ? Value(t577) : get(o_7957, NM(169), SITE(461)); }))) {
(void)({ Value t578 = listed({listed({Value((-0.15)), Value((sh3_7966 - 0.02))}), listed({Value(0.15), Value((sh3_7966 - 0.02))}), listed({Value(0.17), Value((hip_7965 + 0.1))}), listed({Value((-0.17)), Value((hip_7965 + 0.1))})}); f56(t578, get(o_7957, NM(169), SITE(462)), L3_7967); });
}
if (truthy(({ const bool t579 = !back5_7959; !t579 ? Value(t579) : get(o_7957, NM(169), SITE(463)); }))) {
for (Walk t580(listed({Value((-1.0)), Value(1.0)})); t580.next();) { Value d_8006 = t580.now();
(void)({ Value t581 = listed({listed({Value((num(d_8006) * 0.12)), Value(sh3_7966)}), listed({Value((num(d_8006) * 0.13)), Value((sh3_7966 - 0.3))})}); f54(t581, 0.035, get(o_7957, NM(169), SITE(464)), L3_7967); });
}
}
Value hold4_7976 = null;
if (!back5_7959) {
{
(void)f58((-1.0), s2_7963, o_7957, fat_7972, sh3_7966, sway2_7971, L3_7967);
(void)(hold4_7976 = f58(1.0, s2_7963, o_7957, fat_7972, sh3_7966, sway2_7971, L3_7967));
}
}
double big3_7977 = (less(k_7961, Value(0.8), 0) ? 1.22 : 1.0); double hy2_7978 = (sh3_7966 + (0.22 * (less(k_7961, Value(0.8), 0) ? 1.1 : 1.0))); double R5_7979 = (0.105 * big3_7977); Value hair_7980 = ({ const Value t582 = get(o_7957, NM(162), SITE(465)); truthy(t582) ? t582 : TX(88); });
if (truthy(({ const bool t584 = !back5_7959; !t584 ? Value(t584) : ({ const Value t583 = get(o_7957, NM(96), SITE(466)); truthy(t583) ? t583 : get(o_7957, NM(173), SITE(467)); }); }))) {
(void)({ double t585 = (hy2_7978 - (R5_7979 * (truthy(get(o_7957, NM(96), SITE(468))) ? 0.55 : 0.2))); f55(Value(0.0), Value(t585), (R5_7979 * 1.25), (R5_7979 * (truthy(get(o_7957, NM(96), SITE(469))) ? 1.7 : 1.3)), hair_7980, L3_7967); });
}
(void)({ Value t586 = listed({listed({Value(0.0), Value((sh3_7966 + 0.02))}), listed({Value(0.0), Value((hy2_7978 - 0.05))})}); f54(t586, 0.085, get(o_7957, NM(90), SITE(470)), L3_7967); });
(void)f55(Value(0.0), Value(hy2_7978), R5_7979, (R5_7979 * 1.2), get(o_7957, NM(90), SITE(471)), L3_7967);
if (back5_7959) {
{
(void)f55(Value(0.0), Value((hy2_7978 + (R5_7979 * 0.12))), (R5_7979 * 1.06), (R5_7979 * 1.18), hair_7980, L3_7967);
if (truthy(get(o_7957, NM(96), SITE(472)))) {
(void)f56(listed({listed({Value((-R5_7979)), Value(hy2_7978)}), listed({Value(R5_7979), Value(hy2_7978)}), listed({Value((R5_7979 * 0.8)), Value((hy2_7978 - (R5_7979 * 2.3)))}), listed({Value(((-R5_7979) * 0.8)), Value((hy2_7978 - (R5_7979 * 2.3)))})}), hair_7980, L3_7967);
}
if (truthy(get(o_7957, NM(173), SITE(473)))) {
(void)f55(Value(0.0), Value((hy2_7978 - (R5_7979 * 0.4))), (R5_7979 * 1.15), (R5_7979 * 1.1), hair_7980, L3_7967);
}
}
} else {
{
(void)f56(listed({listed({Value(((-R5_7979) * 1.08)), Value(hy2_7978)}), listed({Value(((-R5_7979) * 1.05)), Value((hy2_7978 + (R5_7979 * 0.85)))}), listed({Value(((-R5_7979) * 0.5)), Value((hy2_7978 + (R5_7979 * 1.36)))}), listed({Value((R5_7979 * 0.5)), Value((hy2_7978 + (R5_7979 * 1.36)))}), listed({Value((R5_7979 * 1.05)), Value((hy2_7978 + (R5_7979 * 0.85)))}), listed({Value((R5_7979 * 1.08)), Value(hy2_7978)}), listed({Value((R5_7979 * 0.8)), Value((hy2_7978 + (R5_7979 * 0.55)))}), listed({Value(((-R5_7979) * 0.8)), Value((hy2_7978 + (R5_7979 * 0.55)))})}), hair_7980, L3_7967);
if (truthy(get(o_7957, NM(165), SITE(474)))) {
(void)f56(listed({listed({Value(((-R5_7979) * 0.8)), Value((hy2_7978 - (R5_7979 * 0.25)))}), listed({Value((R5_7979 * 0.8)), Value((hy2_7978 - (R5_7979 * 0.25)))}), listed({Value((R5_7979 * 0.4)), Value((hy2_7978 - (R5_7979 * 1.25)))}), listed({Value(((-R5_7979) * 0.4)), Value((hy2_7978 - (R5_7979 * 1.25)))})}), hair_7980, L3_7967);
}
}
}
if (truthy(get(o_7957, NM(174), SITE(475)))) {
(void)f55(Value(0.0), Value((hy2_7978 + (R5_7979 * 1.35))), (R5_7979 * 0.45), (R5_7979 * 0.42), hair_7980, L3_7967);
}
if (equal(get(o_7957, NM(104), SITE(476)), Value(6.0))) {
(void)({ Value t587 = listed({listed({Value(((-R5_7979) * 2.3)), Value((hy2_7978 + (R5_7979 * 0.5)))}), listed({Value((R5_7979 * 2.3)), Value((hy2_7978 + (R5_7979 * 0.5)))}), listed({Value(0.0), Value((hy2_7978 + (R5_7979 * 1.9)))})}); f56(t587, get(o_7957, NM(105), SITE(477)), L3_7967); });
} else {
if (truthy(get(o_7957, NM(104), SITE(478)))) {
{
(void)({ Value t588 = listed({listed({Value(((-R5_7979) * 1.12)), Value((hy2_7978 + (R5_7979 * 0.5)))}), listed({Value((R5_7979 * 1.12)), Value((hy2_7978 + (R5_7979 * 0.5)))}), listed({Value((R5_7979 * 0.85)), Value((hy2_7978 + (R5_7979 * 1.45)))}), listed({Value(((-R5_7979) * 0.85)), Value((hy2_7978 + (R5_7979 * 1.45)))})}); f56(t588, get(o_7957, NM(105), SITE(479)), L3_7967); });
if (equal(get(o_7957, NM(104), SITE(480)), Value(2.0))) {
(void)({ Value t589 = listed({listed({Value(((-R5_7979) * 1.8)), Value((hy2_7978 + (R5_7979 * 0.55)))}), listed({Value((R5_7979 * 1.8)), Value((hy2_7978 + (R5_7979 * 0.55)))})}); f54(t589, 0.035, get(o_7957, NM(105), SITE(481)), L3_7967); });
}
if (equal(get(o_7957, NM(104), SITE(482)), Value(3.0))) {
(void)f55(Value(0.0), Value((hy2_7978 + (R5_7979 * 1.65))), (R5_7979 * 0.35), (R5_7979 * 0.35), TX(89), L3_7967);
}
if ((equal(get(o_7957, NM(104), SITE(483)), Value(1.0)) && !back5_7959)) {
(void)({ Value t590 = listed({listed({Value(((-R5_7979) * 0.8)), Value((hy2_7978 + (R5_7979 * 0.5)))}), listed({Value((R5_7979 * 0.8)), Value((hy2_7978 + (R5_7979 * 0.5)))})}); f54(t590, 0.05, get(o_7957, NM(105), SITE(484)), L3_7967); });
}
}
}
}
if (truthy(get(o_7957, NM(170), SITE(485)))) {
{
double x_8007 = 0.12; double y_8008 = (hy2_7978 + 0.32);
(void)f54(listed({({ const Value t591 = hold4_7976; truthy(t591) ? t591 : listed({Value(0.16), Value((sh3_7966 - 0.06))}); }), listed({Value(x_8007), Value((y_8008 + 0.2))})}), 0.02, TX(90), L3_7967);
(void)({ Value t594 = ({ const Value t592 = global(NM(175), SITE(486)); ({ const Value t593[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w59, "", 2, {Value(x_8007), Value(y_8008)}, 2))}; invoke(t592, NM(131), SITE(487), t593, uint32_t(2)); }); }); f56(t594, get(o_7957, NM(171), SITE(488)), L3_7967); });
}
}
(void)({ const Value t595 = c2_7956; invoke(t595, NM(35), SITE(489), nullptr, uint32_t(0)); });
(void)({ const Value t596 = c2_7956; ({ const Value t597[] = {k_7961, k_7961}; invoke(t596, NM(176), SITE(490), t597, uint32_t(2)); }); });
(void)({ const Value t599 = ({ const Value t598 = TX(91); set(c2_7956, NM(177), t598, SITE(491)); t598; }); set(c2_7956, NM(178), t599, SITE(492)); t599; });
for (Walk t600(L3_7967); t600.next();) { const Value t601 = listOf(t600.now()); Value t_8012 = element(t601, 0.0); Value p_8013 = element(t601, 1.0); Value w_8014 = element(t601, 2.0); Value col_8015 = element(t601, 3.0);
for (Walk t602(listed({Value(0.0), Value(1.0)})); t602.next();) { Value pass2_8016 = t602.now();
{
double g_8017 = (truthy(pass2_8016) ? 0.0 : 0.026);
(void)({ const Value t604 = ({ const Value t603 = (truthy(pass2_8016) ? col_8015 : ink2_7962); set(c2_7956, NM(179), t603, SITE(493)); t603; }); set(c2_7956, NM(27), t604, SITE(494)); t604; });
(void)({ const Value t605 = c2_7956; invoke(t605, NM(180), SITE(495), nullptr, uint32_t(0)); });
if (equal(t_8012, Value(1.0))) {
{
(void)({ const Value t606 = c2_7956; ({ const Value t607[] = {element(p_8013, 0.0), element(p_8013, 1.0), add(element(p_8013, 2.0), Value((g_8017 / 2.0))), add(element(p_8013, 3.0), Value((g_8017 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU5_380)}; invoke(t606, NM(181), SITE(496), t607, uint32_t(7)); }); });
(void)({ const Value t608 = c2_7956; invoke(t608, NM(182), SITE(497), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t609 = p_8013; ({ const Value t610[] = {Value(function(w60, "", 2, {c2_7956}, 2))}; invoke(t609, NM(21), SITE(498), t610, uint32_t(1)); }); });
if (equal(t_8012, Value(0.0))) {
{
(void)({ const Value t611 = add(w_8014, Value(g_8017)); set(c2_7956, NM(183), t611, SITE(499)); t611; });
(void)({ const Value t612 = c2_7956; invoke(t612, NM(184), SITE(500), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t613 = c2_7956; invoke(t613, NM(185), SITE(501), nullptr, uint32_t(0)); });
(void)({ const Value t614 = c2_7956; invoke(t614, NM(182), SITE(502), nullptr, uint32_t(0)); });
if (truthy(g_8017)) {
{
(void)({ const double t615 = g_8017; set(c2_7956, NM(183), Value(t615), SITE(503)); t615; });
(void)({ const Value t616 = c2_7956; invoke(t616, NM(184), SITE(504), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t617 = c2_7956; invoke(t617, NM(40), SITE(505), nullptr, uint32_t(0)); });
return undefined;
}
// hold 12164
Value f192(Value K_9029, Value H6_9030, Value far7_9031, Value y02_9032, double keep4_9033, Value own9_9034, Value id_9035) { Globals& G = *now_; 
if ((keep4_9033 <= 0.04)) {
return undefined;
}
const Value t2151 = K_9029; needObject(t2151); Value c2_9036 = get(t2151, NM(160), SITE(1432)); Value css12_9037 = get(t2151, NM(263), SITE(1433)); Value mixc17_9038 = get(t2151, NM(264), SITE(1434)); Value L3_9039 = get(t2151, NM(192), SITE(1435)); Value PY_9040 = get(t2151, NM(324), SITE(1436)); Value box10_9041 = get(t2151, NM(113), SITE(1437)); Value right_9042 = get(t2151, NM(327), SITE(1438)); Value f3_9043 = get(t2151, NM(202), SITE(1439)); Value dz_9044 = get(t2151, NM(314), SITE(1440)); Value time_9045 = get(t2151, NM(154), SITE(1441)); Value land2_9046 = get(t2151, NM(79), SITE(1442)); Value rough_9047 = ({ const Value t2152[] = {K_9029}; call(G.roughOf_521, undefined, t2152, uint32_t(1)); });
for (Walk t2153(get(land2_9046, NM(355), SITE(1443))); t2153.next();) { Value R5_9048 = t2153.now();
{
if (((!truthy(R5_9048) || ({ Value t2154 = get(R5_9048, NM(139), SITE(1444)); less(t2154, Value((num(far7_9031) * 1.02)), 2); })) || less(get(R5_9048, NM(139), SITE(1445)), Value(16000.0), 1))) {
continue;
}
double base10_9049 = (2.0 * num(({ const Value t2155[] = {H6_9030, get(R5_9048, NM(139), SITE(1446))}; call(PY_9040, undefined, t2155, uint32_t(2)); }))); double grow3_9050 = (1.0 + (0.5 * num(rough_9047))); double shake_9051 = (num(rough_9047) * 1.6);
(void)({ const Value t2156 = c2_9036; invoke(t2156, NM(180), SITE(1447), nullptr, uint32_t(0)); });
(void)({ const Value t2157 = c2_9036; ({ const Value t2158[] = {Value((num(get(box10_9041, NM(7), SITE(1448))) - 4.0)), Value((num(y02_9032) - 2.0))}; invoke(t2157, NM(187), SITE(1449), t2158, uint32_t(2)); }); });
{ double i_9052 = 0.0;
for (; ({ double t2160 = i_9052; less(Value(t2160), get(R5_9048, NM(193), SITE(1450)), 0); }); (i_9052 = (i_9052 + 1.0))) {
{
Value x_9053 = ({ Value t2162 = get(R5_9048, NM(255), SITE(1451)); add(t2162, Value(({ double t2161 = i_9052; (t2161 * num(get(R5_9048, NM(356), SITE(1452)))); }))); }); double y_9054 = ({ double t2165 = (base10_9049 - num(({ Value t2163 = get(R5_9048, NM(271), SITE(1453)); element(t2163, i_9052); }))); (t2165 + (truthy(get(R5_9048, NM(291), SITE(1456))) ? ({ double t2164 = (num(get(R5_9048, NM(291), SITE(1454))) * num(f3_9043)); (t2164 / num(add(get(R5_9048, NM(139), SITE(1455)), dz_9044))); }) : 0.0)); });
(void)({ const Value t2166 = c2_9036; ({ const Value t2167[] = {x_9053, Value(({ double t2172 = (num(y02_9032) - 2.0); Jmax(t2172, num(({ Value t2171 = add(y02_9032, Value(((y_9054 - num(y02_9032)) * grow3_9050))); add(t2171, Value((truthy(shake_9051) ? (shake_9051 * num(({ const Value t2168[] = {id_9035, Value(3111.0), Value(({ double t2170 = (num(({ Value t2169 = get(R5_9048, NM(357), SITE(1457)); add(t2169, Value(i_9052)); })) * 1.7); (t2170 + (num(time_9045) * 0.8)); }))}; call(G.noise_261, undefined, t2168, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2166, NM(186), SITE(1458), t2167, uint32_t(2)); }); });
}
} }
(void)({ const Value t2173 = c2_9036; ({ const Value t2174[] = {add(right_9042, Value(4.0)), Value((num(y02_9032) - 2.0))}; invoke(t2173, NM(186), SITE(1459), t2174, uint32_t(2)); }); });
(void)({ const Value t2175 = c2_9036; invoke(t2175, NM(185), SITE(1460), nullptr, uint32_t(0)); });
(void)({ const Value t2179 = ({ const Value t2176[] = {({ const Value t2177[] = {get(R5_9048, NM(194), SITE(1461)), ({ const Value t2178[] = {get(L3_9039, NM(79), SITE(1462)), own9_9034, get(L3_9039, NM(293), SITE(1463))}; call(mixc17_9038, undefined, t2178, uint32_t(3)); }), Value(0.3)}; call(mixc17_9038, undefined, t2177, uint32_t(3)); }), Value(keep4_9033)}; call(css12_9037, undefined, t2176, uint32_t(2)); }); set(c2_9036, NM(27), t2179, SITE(1464)); t2179; });
(void)({ const Value t2180 = c2_9036; invoke(t2180, NM(182), SITE(1465), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// crest2 15321
double f263(double u_9641, double H6_9629, Value i_9616) { Globals& G = *now_; 
return ((u_9641 < 1.0) ? (((H6_9629 * Jpow(Jmax(0.0, u_9641), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3638[] = {get(i_9616, NM(137), SITE(2358)), Value(21.0), Value((u_9641 * 5.0))}; call(G.noise_261, undefined, t3638, uint32_t(3)); }))) * Jmin(1.0, (u_9641 * 4.0)))) : (((H6_9629 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_9641 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3639[] = {get(i_9616, NM(137), SITE(2359)), Value(21.0), Value((u_9641 * 5.0))}; call(G.noise_261, undefined, t3639, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_9641 - 1.0) / 1.5))))));
}
// safe 20326
double f318(Value w_10096, Value s2_10097) { Globals& G = *now_; 
Value f3_10098 = ({ const Value t4529 = ({ const Value t4527 = ({ const Value t4525 = w_10096; ({ const Value t4526[] = {Value((num(s2_10097) - (60.0 * G.KM_800))), add(s2_10097, Value((60.0 * G.KM_800))), TX(41)}; invoke(t4525, NM(75), SITE(2885), t4526, uint32_t(3)); }); }); ({ const Value t4528[] = {Value(function(w319, "", 1, {}, 2))}; invoke(t4527, NM(53), SITE(2886), t4528, uint32_t(1)); }); }); ({ const Value t4530[] = {Value(function(w320, "", 2, {s2_10097}, 2))}; invoke(t4529, NM(68), SITE(2887), t4530, uint32_t(1)); }); });
for (Walk t4531(f3_10098); t4531.next();) { Value i_10102 = t4531.now();
{ double p_10103 = (num(get(i_10102, NM(78), SITE(2888))) - 1500.0);
for (; ({ double t4533 = p_10103; (t4533 > (num(get(i_10102, NM(78), SITE(2889))) - 3500.0)); }); (void)(p_10103 = (p_10103 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4534 = w_10096; ({ const Value t4535[] = {Value(p_10103), Value(12.0)}; invoke(t4534, NM(54), SITE(2890), t4535, uint32_t(2)); }); }), NM(418), SITE(2891)))) < 0.035) && !truthy(({ const Value t4538 = ({ const Value t4536 = w_10096; ({ const Value t4537[] = {Value((p_10103 - 200.0)), Value((p_10103 + 300.0))}; invoke(t4536, NM(75), SITE(2892), t4537, uint32_t(2)); }); }); ({ const Value t4539[] = {Value(function(w321, "", 1, {}, 2))}; invoke(t4538, NM(56), SITE(2893), t4539, uint32_t(1)); }); })))) {
return p_10103;
}
} }
}
return 1200.0;
}
// function 20603
Value w351(const Call& c) { (void)c;   Box* a2_10375 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_10378 = c[0]; 
return Value((({ Value t5182 = add(a2_10375->v, Value(900.0)); less(t5182, element(t_10378, 0.0), 1); }) && ({ double t5183 = (num(a2_10375->v) - 900.0); less(Value(t5183), element(t_10378, 1.0), 0); })));
}
// function 20973
Value w468(const Call& c) { (void)c;     Value p_10744 = c[0]; Value q2_10745 = c[1]; 
return Value(({ Value t5619 = get(p_10744, NM(78), SITE(3656)); (num(t5619) - num(get(q2_10745, NM(78), SITE(3657)))); }));
}
// function 26249
Value w616(const Call& c) { (void)c;     Value t_11983 = c[0]; 
return ({ const Value t7695 = t_11983; invoke(t7695, NM(611), SITE(4843), nullptr, uint32_t(0)); });
}
// still12 27081
Value f665(Value f3_12295, Value ctx_12009, double turn6_12287) { 
(void)({ const Value t8904 = ctx_12009; invoke(t8904, NM(35), SITE(5846), nullptr, uint32_t(0)); });
(void)({ const Value t8905 = ctx_12009; ({ const Value t8906[] = {Value(turn6_12287)}; invoke(t8905, NM(650), SITE(5847), t8906, uint32_t(1)); }); });
(void)call(f3_12295, undefined, nullptr, uint32_t(0));
(void)({ const Value t8907 = ctx_12009; invoke(t8907, NM(40), SITE(5848), nullptr, uint32_t(0)); });
return undefined;
}
// lower2 27956
Value f701(double e_12549, Value far7_12550, Value R5_12529, Value leg3_12535, Value sk_12533, Value foot8_12536, double turn6_12532, Value c2_12523, bool big3_12537, Value ink2_12526, double w_12527) { Globals& G = *now_; 
Value f3_12551 = f700(e_12549, R5_12529, turn6_12532); const Value t9712 = listOf(({ const Value t9711[] = {get(R5_12529, NM(723), SITE(6405)), listed({Value((num(element(f3_12551, 0.0)) - 0.03)), add(element(f3_12551, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb2_1017, undefined, t9711, uint32_t(5)); })); Value a2_12552 = element(t9712, 0.0); Value k_12553 = element(t9712, 1.0); Value b_12554 = element(t9712, 2.0);
(void)f699(listed({a2_12552, k_12553}), 0.13, leg3_12535, c2_12523, big3_12537, ink2_12526, w_12527);
(void)({ Value t9713 = listed({k_12553, b_12554}); f699(t9713, 0.1, (truthy(get(R5_12529, NM(305), SITE(6406))) ? sk_12533 : leg3_12535), c2_12523, big3_12537, ink2_12526, w_12527); });
(void)f699(listed({listed({Value((num(element(b_12554, 0.0)) - 0.03)), Value((num(element(b_12554, 1.0)) - 0.03))}), listed({add(element(b_12554, 0.0), Value(0.14)), Value((num(element(b_12554, 1.0)) - 0.04))})}), 0.07, foot8_12536, c2_12523, big3_12537, ink2_12526, w_12527);
(void)({ far7_12550; undefined; });
return undefined;
}
// function 28424
Value w720(const Call& c) { (void)c;     Value x2_12715 = c[0]; 
return x2_12715;
}
// go4 33503
Value f786(Value l_13282, double W9_13283, Value col_13284, Value c2_13159) { 
(void)({ const Value t11422 = c2_13159; invoke(t11422, NM(180), SITE(7781), nullptr, uint32_t(0)); });
(void)({ const Value t11423 = l_13282; ({ const Value t11424[] = {Value(function(w787, "", 2, {c2_13159}, 2))}; invoke(t11423, NM(21), SITE(7782), t11424, uint32_t(1)); }); });
(void)({ const Value t11425 = col_13284; set(c2_13159, NM(179), t11425, SITE(7783)); t11425; });
(void)({ const double t11426 = W9_13283; set(c2_13159, NM(183), Value(t11426), SITE(7784)); t11426; });
(void)({ const Value t11427 = c2_13159; invoke(t11427, NM(184), SITE(7785), nullptr, uint32_t(0)); });
return undefined;
}
// wing3 35720
Value f940(bool far7_13884, double L3_13841, double rise_13844, Value S110_13847, Value a2_13810, Value flare_13814, Value ph1_13845, Value ph2_13846, Value w_13794, Value b_13811, Value F7_13849, Value q2_13782, Value S210_13848, Value c2_13776, bool near13_13790, Value back5_13803, bool fine_13789, Value tipc_13804, double lw_13792, Value al_13832, Value line9_13793, Value o_13781) { Globals& G = *now_; 
double e_13885 = (far7_13884 ? (-0.46) : 0.36); double l1_13886 = (L3_13841 * 0.45); double l2_13887 = ((L3_13841 * 0.55) * rise_13844); Value W9_13888 = listed({Value(({ Value t14265 = ({ Value t14264 = element(S110_13847, 0.0); add(t14264, Value((num(({ const Value t14263[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_257, undefined, t14263, uint32_t(3)); })) * num(a2_13810)))); }); (num(t14265) - ((num(flare_13814) * 0.1) * L3_13841)); })), ({ Value t14269 = element(S110_13847, 1.0); add(t14269, Value((l1_13886 * num(({ Value t14268 = ({ const Value t14266[] = {ph1_13845}; call(G.sin3_1214, undefined, t14266, uint32_t(1)); }); add(t14268, Value((num(({ const Value t14267[] = {ph1_13845}; call(G.cos3_1215, undefined, t14267, uint32_t(1)); })) * e_13885))); }))))); })}); Value P1_13889 = listed({Value(({ Value t14270 = element(W9_13888, 0.0); (num(t14270) - (l2_13887 * ((0.42 + (0.3 * (1.0 - rise_13844))) - (num(flare_13814) * 0.1)))); })), ({ Value t14274 = element(W9_13888, 1.0); add(t14274, Value((l2_13887 * num(({ Value t14273 = ({ const Value t14271[] = {ph2_13846}; call(G.sin3_1214, undefined, t14271, uint32_t(1)); }); add(t14273, Value((num(({ const Value t14272[] = {ph2_13846}; call(G.cos3_1215, undefined, t14272, uint32_t(1)); })) * e_13885))); }))))); })});
Value G17_13890 = listed({({ const Value t14275[] = {element(S110_13847, 0.0), element(W9_13888, 0.0), w_13794}; call(G.mix3_257, undefined, t14275, uint32_t(3)); }), ({ const Value t14276[] = {Value(({ Value t14277 = element(S110_13847, 1.0); (num(t14277) - (num(b_13811) * 0.2)); })), element(W9_13888, 1.0), w_13794}; call(G.mix3_257, undefined, t14276, uint32_t(3)); })}); Value E2_13891 = listed({({ const Value t14278[] = {element(F7_13849, 0.0), element(P1_13889, 0.0), w_13794}; call(G.mix3_257, undefined, t14278, uint32_t(3)); }), ({ const Value t14279[] = {element(F7_13849, 1.0), element(P1_13889, 1.0), w_13794}; call(G.mix3_257, undefined, t14279, uint32_t(3)); })}); Value ch2_13892 = get(q2_13782, NM(976), SITE(9428)); Value t1_13893 = listed({({ const Value t14280[] = {element(S210_13848, 0.0), Value(({ Value t14281 = element(W9_13888, 0.0); (num(t14281) - (num(ch2_13892) * 0.95)); })), w_13794}; call(G.mix3_257, undefined, t14280, uint32_t(3)); }), ({ const Value t14282[] = {element(S210_13848, 1.0), Value(({ Value t14283 = element(W9_13888, 1.0); (num(t14283) - ((l1_13886 * 0.02) * num(w_13794))); })), w_13794}; call(G.mix3_257, undefined, t14282, uint32_t(3)); })}); Value t2_13894 = listed({({ const Value t14284[] = {element(F7_13849, 0.0), ({ const Value t14285[] = {Value(({ Value t14286 = element(W9_13888, 0.0); (num(t14286) - (num(ch2_13892) * 0.75)); })), Value(({ Value t14287 = element(P1_13889, 0.0); (num(t14287) - (num(ch2_13892) * 0.25)); })), Value(0.55)}; call(G.mix3_257, undefined, t14285, uint32_t(3)); }), w_13794}; call(G.mix3_257, undefined, t14284, uint32_t(3)); }), ({ const Value t14288[] = {add(element(F7_13849, 1.0), Value(0.01)), ({ const Value t14289[] = {element(W9_13888, 1.0), element(P1_13889, 1.0), Value(0.55)}; call(G.mix3_257, undefined, t14289, uint32_t(3)); }), w_13794}; call(G.mix3_257, undefined, t14288, uint32_t(3)); })}); Value root_13895 = listed({Value(({ Value t14290 = element(S210_13848, 0.0); (num(t14290) - ((num(ch2_13892) * 0.15) * num(w_13794))); })), element(S210_13848, 1.0)});
(void)({ const Value t14291 = c2_13776; invoke(t14291, NM(180), SITE(9429), nullptr, uint32_t(0)); });
(void)({ const Value t14292 = c2_13776; ({ Arr* t14293 = array(1); spread(t14293, S110_13847); const Value t14293r = invoke(t14292, NM(187), SITE(9430), t14293->a, uint32_t(t14293->n)); keep(t14293); t14293r; }); });
(void)({ const Value t14294[] = {c2_13776, ({ Value t14296 = ({ const Value t14295[] = {element(S110_13847, 0.0), element(G17_13890, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14295, uint32_t(3)); }); add(t14296, Value((0.06 * num(a2_13810)))); }), ({ const Value t14297[] = {element(S110_13847, 1.0), element(G17_13890, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14297, uint32_t(3)); }), G17_13890}; call(G.curveTo_1264, undefined, t14294, uint32_t(4)); });
(void)({ const Value t14298[] = {c2_13776, ({ Value t14300 = ({ const Value t14299[] = {element(G17_13890, 0.0), element(E2_13891, 0.0), Value(0.4)}; call(G.mix3_257, undefined, t14299, uint32_t(3)); }); add(t14300, Value(((num(ch2_13892) * 0.14) * num(w_13794)))); }), ({ const Value t14301[] = {element(G17_13890, 1.0), element(E2_13891, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14301, uint32_t(3)); }), E2_13891}; call(G.curveTo_1264, undefined, t14298, uint32_t(4)); });
if (truthy(({ const Value t14302 = get(q2_13782, NM(977), SITE(9431)); !truthy(t14302) ? t14302 : Value(near13_13790); }))) {
{
Value d_13897 = listed({Value(({ Value t14303 = element(E2_13891, 0.0); (num(t14303) - num(element(G17_13890, 0.0))); })), Value(({ Value t14304 = element(E2_13891, 1.0); (num(t14304) - num(element(G17_13890, 1.0))); }))});
{ double i_13898 = 1.0;
for (; (i_13898 <= 4.0); (i_13898 = (i_13898 + 1.0))) {
{
double s2_13899 = (1.0 - (i_13898 * 0.16));
(void)({ const Value t14306 = c2_13776; ({ const Value t14307[] = {Value(({ double t14311 = ({ Value t14309 = element(E2_13891, 0.0); (num(t14309) - (({ double t14308 = (num(element(d_13897, 0.0)) * 0.2); (t14308 * i_13898); }) * 0.55)); }); (t14311 - ({ double t14310 = (num(ch2_13892) * 0.1); (t14310 * i_13898); })); })), Value(({ Value t14313 = element(E2_13891, 1.0); (num(t14313) - (({ double t14312 = (num(element(d_13897, 1.0)) * 0.2); (t14312 * i_13898); }) * 0.6)); }))}; invoke(t14306, NM(186), SITE(9432), t14307, uint32_t(2)); }); });
(void)({ const Value t14314 = c2_13776; ({ const Value t14315[] = {Value(({ Value t14318 = ({ Value t14316 = element(G17_13890, 0.0); add(t14316, Value((num(element(d_13897, 0.0)) * (s2_13899 + 0.1)))); }); (num(t14318) - ({ double t14317 = (num(ch2_13892) * 0.2); (t14317 * (i_13898 + 0.3)); })); })), ({ Value t14319 = element(G17_13890, 1.0); add(t14319, Value((num(element(d_13897, 1.0)) * (s2_13899 + 0.06)))); })}; invoke(t14314, NM(186), SITE(9433), t14315, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t14320[] = {c2_13776, Value(({ Value t14322 = ({ const Value t14321[] = {element(E2_13891, 0.0), element(t2_13894, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14321, uint32_t(3)); }); (num(t14322) - (num(ch2_13892) * 0.1)); })), ({ const Value t14323[] = {element(E2_13891, 1.0), element(t2_13894, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14323, uint32_t(3)); }), t2_13894}; call(G.curveTo_1264, undefined, t14320, uint32_t(4)); });
(void)({ const Value t14324[] = {c2_13776, Value(({ Value t14326 = ({ const Value t14325[] = {element(t2_13894, 0.0), element(t1_13893, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14325, uint32_t(3)); }); (num(t14326) - (num(ch2_13892) * 0.12)); })), ({ const Value t14327[] = {element(t2_13894, 1.0), element(t1_13893, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14327, uint32_t(3)); }), t1_13893}; call(G.curveTo_1264, undefined, t14324, uint32_t(4)); });
(void)({ const Value t14328[] = {c2_13776, Value(({ Value t14330 = ({ const Value t14329[] = {element(t1_13893, 0.0), element(root_13895, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14329, uint32_t(3)); }); (num(t14330) - (num(ch2_13892) * 0.06)); })), ({ const Value t14331[] = {element(t1_13893, 1.0), element(root_13895, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14331, uint32_t(3)); }), root_13895}; call(G.curveTo_1264, undefined, t14328, uint32_t(4)); });
(void)({ const Value t14332 = c2_13776; invoke(t14332, NM(185), SITE(9434), nullptr, uint32_t(0)); });
Value col_13896 = (far7_13884 ? ({ const Value t14333[] = {back5_13803, TX(887), Value(0.28)}; call(G.blend3_1228, undefined, t14333, uint32_t(3)); }) : back5_13803);
(void)f938(2.0, fine_13789, al_13832, c2_13776, line9_13793, lw_13792);
(void)({ const Value t14334 = col_13896; set(c2_13776, NM(27), t14334, SITE(9435)); t14334; });
(void)({ const Value t14335 = c2_13776; invoke(t14335, NM(182), SITE(9436), nullptr, uint32_t(0)); });
if (fine_13789) {
{
(void)({ const Value t14336 = c2_13776; invoke(t14336, NM(35), SITE(9437), nullptr, uint32_t(0)); });
(void)({ const Value t14337 = c2_13776; invoke(t14337, NM(317), SITE(9438), nullptr, uint32_t(0)); });
Value g_13900 = ({ const Value t14338 = c2_13776; ({ const Value t14339[] = {element(G17_13890, 0.0), element(G17_13890, 1.0), element(E2_13891, 0.0), element(E2_13891, 1.0)}; invoke(t14338, NM(295), SITE(9439), t14339, uint32_t(4)); }); });
(void)({ const Value t14340 = g_13900; ({ const Value t14341[] = {Value(0.0), ({ const Value t14342[] = {tipc_13804, col_13896, Value(1.0)}; call(G.blend3_1228, undefined, t14342, uint32_t(3)); })}; invoke(t14340, NM(45), SITE(9440), t14341, uint32_t(2)); }); });
(void)({ const Value t14343 = g_13900; ({ const Value t14344[] = {Value(0.35), col_13896}; invoke(t14343, NM(45), SITE(9441), t14344, uint32_t(2)); }); });
(void)({ const Value t14345 = g_13900; ({ const Value t14346[] = {Value(0.62), (far7_13884 ? ({ const Value t14347[] = {tipc_13804, TX(887), Value(0.2)}; call(G.blend3_1228, undefined, t14347, uint32_t(3)); }) : tipc_13804)}; invoke(t14345, NM(45), SITE(9442), t14346, uint32_t(2)); }); });
(void)({ const Value t14348 = g_13900; ({ const Value t14349[] = {Value(1.0), (far7_13884 ? ({ const Value t14350[] = {tipc_13804, TX(887), Value(0.2)}; call(G.blend3_1228, undefined, t14350, uint32_t(3)); }) : tipc_13804)}; invoke(t14348, NM(45), SITE(9443), t14349, uint32_t(2)); }); });
if (less(w_13794, Value(0.3), 1)) {
{
(void)({ const Value t14351 = c2_13776; invoke(t14351, NM(180), SITE(9444), nullptr, uint32_t(0)); });
(void)({ const Value t14352 = c2_13776; ({ Arr* t14353 = array(1); spread(t14353, G17_13890); const Value t14353r = invoke(t14352, NM(187), SITE(9445), t14353->a, uint32_t(t14353->n)); keep(t14353); t14353r; }); });
(void)({ const Value t14354 = c2_13776; ({ const Value t14355[] = {add(({ Value t14357 = element(E2_13891, 0.0); add(t14357, Value((({ Value t14356 = element(E2_13891, 0.0); (num(t14356) - num(element(G17_13890, 0.0))); }) * 0.3))); }), ch2_13892), ({ Value t14359 = element(E2_13891, 1.0); add(t14359, Value((({ Value t14358 = element(E2_13891, 1.0); (num(t14358) - num(element(G17_13890, 1.0))); }) * 0.3))); })}; invoke(t14354, NM(186), SITE(9446), t14355, uint32_t(2)); }); });
(void)({ const Value t14360 = c2_13776; ({ const Value t14361[] = {Value(({ Value t14362 = element(E2_13891, 0.0); (num(t14362) - (num(ch2_13892) * 1.5)); })), element(E2_13891, 1.0)}; invoke(t14360, NM(186), SITE(9447), t14361, uint32_t(2)); }); });
(void)({ const Value t14363 = c2_13776; ({ const Value t14364[] = {Value(({ Value t14365 = element(G17_13890, 0.0); (num(t14365) - (num(ch2_13892) * 1.6)); })), element(G17_13890, 1.0)}; invoke(t14363, NM(186), SITE(9448), t14364, uint32_t(2)); }); });
(void)({ const Value t14366 = c2_13776; invoke(t14366, NM(185), SITE(9449), nullptr, uint32_t(0)); });
(void)({ const Value t14367 = g_13900; set(c2_13776, NM(27), t14367, SITE(9450)); t14367; });
(void)({ const Value t14368 = c2_13776; invoke(t14368, NM(182), SITE(9451), nullptr, uint32_t(0)); });
}
}
if ((near13_13790 && less(w_13794, Value(0.5), 1))) {
{
(void)({ const Value t14369 = TX(888); set(c2_13776, NM(179), t14369, SITE(9452)); t14369; });
(void)({ const double t14370 = (lw_13792 * 0.9); set(c2_13776, NM(183), Value(t14370), SITE(9453)); t14370; });
(void)({ const Value t14371 = c2_13776; invoke(t14371, NM(180), SITE(9454), nullptr, uint32_t(0)); });
{ double i_13901 = 1.0;
for (; (i_13901 < 6.0); (i_13901 = (i_13901 + 1.0))) {
{
double s2_13902 = (i_13901 / 6.0);
(void)({ const Value t14373 = c2_13776; ({ const Value t14374[] = {Value(({ Value t14376 = ({ const Value t14375[] = {element(G17_13890, 0.0), element(E2_13891, 0.0), Value(s2_13902)}; call(G.mix3_257, undefined, t14375, uint32_t(3)); }); (num(t14376) - (num(ch2_13892) * 0.2)); })), ({ const Value t14377[] = {element(G17_13890, 1.0), element(E2_13891, 1.0), Value(s2_13902)}; call(G.mix3_257, undefined, t14377, uint32_t(3)); })}; invoke(t14373, NM(187), SITE(9455), t14374, uint32_t(2)); }); });
(void)({ const Value t14378 = c2_13776; ({ const Value t14379[] = {Value(({ Value t14381 = ({ const Value t14380[] = {element(t1_13893, 0.0), element(E2_13891, 0.0), Value(s2_13902)}; call(G.mix3_257, undefined, t14380, uint32_t(3)); }); (num(t14381) - (num(ch2_13892) * 0.2)); })), ({ const Value t14382[] = {element(t1_13893, 1.0), element(E2_13891, 1.0), Value(s2_13902)}; call(G.mix3_257, undefined, t14382, uint32_t(3)); })}; invoke(t14378, NM(186), SITE(9456), t14379, uint32_t(2)); }); });
Value X_13903 = ({ const Value t14383[] = {element(S110_13847, 0.0), element(G17_13890, 0.0), Value(s2_13902)}; call(G.mix3_257, undefined, t14383, uint32_t(3)); }); Value Y_13904 = ({ const Value t14384[] = {element(S110_13847, 1.0), element(G17_13890, 1.0), Value(s2_13902)}; call(G.mix3_257, undefined, t14384, uint32_t(3)); });
(void)({ const Value t14385 = c2_13776; ({ const Value t14386[] = {Value((num(X_13903) - (num(ch2_13892) * 0.4))), Y_13904}; invoke(t14385, NM(187), SITE(9457), t14386, uint32_t(2)); }); });
(void)({ const Value t14387 = c2_13776; ({ const Value t14388[] = {Value((num(X_13903) - (num(ch2_13892) * 1.1))), Y_13904}; invoke(t14387, NM(186), SITE(9458), t14388, uint32_t(2)); }); });
}
} }
(void)({ const Value t14389 = c2_13776; invoke(t14389, NM(184), SITE(9459), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14391 = ({ const Value t14390 = get(q2_13782, NM(975), SITE(9460)); !truthy(t14390) ? t14390 : Value(near13_13790); }); !truthy(t14391) ? t14391 : Value(less(w_13794, Value(0.5), 1)); }))) {
{
(void)({ const Value t14392 = c2_13776; invoke(t14392, NM(180), SITE(9461), nullptr, uint32_t(0)); });
(void)({ const Value t14393 = c2_13776; ({ const Value t14394[] = {({ const Value t14395[] = {element(G17_13890, 0.0), element(E2_13891, 0.0), Value(0.9)}; call(G.mix3_257, undefined, t14395, uint32_t(3)); }), ({ const Value t14396[] = {element(G17_13890, 1.0), element(E2_13891, 1.0), Value(0.9)}; call(G.mix3_257, undefined, t14396, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU17_1213)}; invoke(t14393, NM(196), SITE(9462), t14394, uint32_t(5)); }); });
(void)({ const Value t14397 = f935(TX(889), o_13781); set(c2_13776, NM(27), t14397, SITE(9463)); t14397; });
(void)({ const Value t14398 = c2_13776; invoke(t14398, NM(182), SITE(9464), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14399 = c2_13776; invoke(t14399, NM(40), SITE(9465), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 36713
Value w971(const Call& c) { (void)c;   const double air_14181 = num(c.fn->held_()[0]);  Value p_14194 = c[0]; 
return listed({element(p_14194, 0.0), add(element(p_14194, 1.0), Value(air_14181))});
}
// drawRoom 38067
Value w1008(const Call& c) { Globals& G = *now_; (void)c;     Value K_14499 = c[0]; Value B13_14500 = c[1]; Value T5_14501 = c[2]; Value R5_14502 = c[3]; const Value t16089 = c[4]; needObject(t16089); Value t16090 = get(t16089, NM(137), SITE(10514)); if (t16090.undef()) t16090 = Value(1.0); Value seed2_14503 = t16090; Value t16091 = get(t16089, NM(942), SITE(10515)); if (t16091.undef()) t16091 = null; Value live3_14504 = t16091; Value t16092 = get(t16089, NM(161), SITE(10516)); if (t16092.undef()) t16092 = Value(array()); Value people9_14505 = t16092; Value box10_14506 = get(t16089, NM(113), SITE(10517)); 
const Value t16093 = K_14499; needObject(t16093); Value c2_14507 = get(t16093, NM(160), SITE(10518)); Value css12_14508 = get(t16093, NM(263), SITE(10519)); Value mixc17_14509 = get(t16093, NM(264), SITE(10520)); Value L3_14510 = get(t16093, NM(192), SITE(10521)); Value p_14511 = f1001(R5_14502, seed2_14503); Value land2_14512 = get(get(get(K_14499, NM(150), SITE(10522)), NM(79), SITE(10523)), NM(50), SITE(10524)); Value n3_14513 = ({ const Value t16094[] = {get(L3_14510, NM(224), SITE(10525)), ({ const Value t16095 = get(R5_14502, NM(225), SITE(10526)); truthy(t16095) ? t16095 : Value(0.0); })}; call(G.max6_1389, undefined, t16094, uint32_t(2)); }); Value q2_14514 = ({ const Value t16096[] = {get(B13_14500, NM(265), SITE(10527)), Value(9.0), Value(13.5)}; call(G.ease4_1396, undefined, t16096, uint32_t(3)); }); Value W9_14515 = get(R5_14502, NM(299), SITE(10528)); const Value t16097 = listOf(get(R5_14502, NM(1005), SITE(10529))); Value dx_14516 = element(t16097, 0.0); Value dw_14517 = element(t16097, 1.0); Value dh_14518 = element(t16097, 2.0); Value t16098 = element(t16097, 3.0); if (t16098.undef()) t16098 = TX(968); Value kind3_14519 = t16098; Value G17_14520 = ({ const Value t16099 = element(G.GOODS_1400, land2_14512); truthy(t16099) ? t16099 : get(G.GOODS_1400, NM(717), SITE(10530)); }); Value r_14521 = Value(function(w1009, "r", 0, {seed2_14503}, 2)); Value al_14522 = get(c2_14507, NM(30), SITE(10531));
Value I2_14523 = Value(function(w1010, "I2", 1, {T5_14501, n3_14513}, 2)); Value wall5_14525 = ({ const Value t16100 = get(R5_14502, NM(367), SITE(10532)); truthy(t16100) ? t16100 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_14526 = ({ const Value t16101 = get(R5_14502, NM(785), SITE(10533)); truthy(t16101) ? t16101 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_14513, Value(0.03), 1)) {
{
Value S37_14535 = ({ const Value t16102[] = {Value(22.6)}; call(box10_14506, undefined, t16102, uint32_t(1)); });
for (Walk t16103(({ Arr* t16105 = array(2); spread(t16105, W9_14515); t16105->push(listed({dx_14516, Value(0.0), dw_14517})); Value{t16105}; })); t16103.next();) { const Value t16104 = listOf(t16103.now()); Value x_14536 = element(t16104, 0.0); Value w_14537 = element(t16104, 2.0);
{
Value g_14538 = ({ const Value t16106 = c2_14507; ({ const Value t16107[] = {Value(0.0), ({ const Value t16108 = B13_14500; ({ const Value t16109[] = {Value(0.0), x_14536}; invoke(t16108, NM(271), SITE(10534), t16109, uint32_t(2)); }); }), Value(0.0), ({ const Value t16110 = S37_14535; ({ const Value t16111[] = {Value(0.0), x_14536}; invoke(t16110, NM(271), SITE(10535), t16111, uint32_t(2)); }); })}; invoke(t16106, NM(295), SITE(10536), t16107, uint32_t(4)); }); });
(void)({ const Value t16112 = g_14538; ({ const Value t16113[] = {Value(0.0), glue({TX(969), Value((0.42 * num(n3_14513))), TX(22)})}; invoke(t16112, NM(45), SITE(10537), t16113, uint32_t(2)); }); });
(void)({ const Value t16114 = g_14538; ({ const Value t16115[] = {Value(1.0), TX(970)}; invoke(t16114, NM(45), SITE(10538), t16115, uint32_t(2)); }); });
(void)({ const Value t16116 = g_14538; set(c2_14507, NM(27), t16116, SITE(10539)); t16116; });
(void)({ const Value t16117 = c2_14507; invoke(t16117, NM(180), SITE(10540), nullptr, uint32_t(0)); });
(void)({ const Value t16118 = c2_14507; ({ const Value t16119[] = {({ const Value t16120 = B13_14500; ({ const Value t16121[] = {x_14536}; invoke(t16120, NM(114), SITE(10541), t16121, uint32_t(1)); }); }), ({ const Value t16122 = B13_14500; ({ const Value t16123[] = {Value(0.0), x_14536}; invoke(t16122, NM(271), SITE(10542), t16123, uint32_t(2)); }); })}; invoke(t16118, NM(187), SITE(10543), t16119, uint32_t(2)); }); });
(void)({ const Value t16124 = c2_14507; ({ const Value t16125[] = {({ const Value t16126 = B13_14500; ({ const Value t16127[] = {add(x_14536, w_14537)}; invoke(t16126, NM(114), SITE(10544), t16127, uint32_t(1)); }); }), ({ const Value t16128 = B13_14500; ({ const Value t16129[] = {Value(0.0), add(x_14536, w_14537)}; invoke(t16128, NM(271), SITE(10545), t16129, uint32_t(2)); }); })}; invoke(t16124, NM(186), SITE(10546), t16125, uint32_t(2)); }); });
(void)({ const Value t16130 = c2_14507; ({ const Value t16131[] = {({ const Value t16132 = S37_14535; ({ const Value t16133[] = {add(add(x_14536, w_14537), Value(0.5))}; invoke(t16132, NM(114), SITE(10547), t16133, uint32_t(1)); }); }), ({ const Value t16134 = S37_14535; ({ const Value t16135[] = {Value(0.0), add(x_14536, w_14537)}; invoke(t16134, NM(271), SITE(10548), t16135, uint32_t(2)); }); })}; invoke(t16130, NM(186), SITE(10549), t16131, uint32_t(2)); }); });
(void)({ const Value t16136 = c2_14507; ({ const Value t16137[] = {({ const Value t16138 = S37_14535; ({ const Value t16139[] = {Value((num(x_14536) - 0.5))}; invoke(t16138, NM(114), SITE(10550), t16139, uint32_t(1)); }); }), ({ const Value t16140 = S37_14535; ({ const Value t16141[] = {Value(0.0), x_14536}; invoke(t16140, NM(271), SITE(10551), t16141, uint32_t(2)); }); })}; invoke(t16136, NM(186), SITE(10552), t16137, uint32_t(2)); }); });
(void)({ const Value t16142 = c2_14507; invoke(t16142, NM(182), SITE(10553), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t16143(({ Arr* t16145 = array(2); spread(t16145, W9_14515); t16145->push(listed({dx_14516, Value(0.0), dw_14517, dh_14518})); Value{t16145}; })); t16143.next();) { const Value t16144 = listOf(t16143.now()); Value x_14539 = element(t16144, 0.0); Value y_14540 = element(t16144, 1.0); Value w_14541 = element(t16144, 2.0); Value h4_14542 = element(t16144, 3.0);
{
(void)({ const Value t16146 = B13_14500; ({ const Value t16147[] = {x_14539, y_14540, w_14541, h4_14542, ({ const Value t16148 = T5_14501; ({ const Value t16149[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t16148, NM(794), SITE(10554), t16149, uint32_t(1)); }); }), Value(false)}; invoke(t16146, NM(245), SITE(10555), t16147, uint32_t(6)); }); });
(void)({ const Value t16150 = B13_14500; ({ const Value t16151[] = {x_14539, y_14540, w_14541, h4_14542, ({ const Value t16152 = T5_14501; ({ const Value t16153[] = {Value(0.95)}; invoke(t16152, NM(240), SITE(10556), t16153, uint32_t(1)); }); }), Value(false)}; invoke(t16150, NM(245), SITE(10557), t16151, uint32_t(6)); }); });
}
}
if (less(q2_14514, Value(0.01), 1)) {
{
(void)({ const Value t16154 = c2_14507; invoke(t16154, NM(35), SITE(10558), nullptr, uint32_t(0)); });
(void)({ const Value t16155 = c2_14507; invoke(t16155, NM(180), SITE(10559), nullptr, uint32_t(0)); });
for (Walk t16156(({ Arr* t16158 = array(2); spread(t16158, W9_14515); t16158->push(listed({dx_14516, Value(0.0), dw_14517, dh_14518})); Value{t16158}; })); t16156.next();) { const Value t16157 = listOf(t16156.now()); Value x_14559 = element(t16157, 0.0); Value y_14560 = element(t16157, 1.0); Value w_14561 = element(t16157, 2.0); Value h4_14562 = element(t16157, 3.0);
(void)({ const Value t16159 = c2_14507; ({ const Value t16160[] = {({ const Value t16161 = B13_14500; ({ const Value t16162[] = {x_14559}; invoke(t16161, NM(114), SITE(10560), t16162, uint32_t(1)); }); }), ({ const Value t16163 = B13_14500; ({ const Value t16164[] = {add(y_14560, h4_14562), x_14559}; invoke(t16163, NM(271), SITE(10561), t16164, uint32_t(2)); }); }), Value((num(w_14561) * num(get(B13_14500, NM(265), SITE(10562))))), Value((num(h4_14562) * num(get(B13_14500, NM(265), SITE(10563)))))}; invoke(t16159, NM(245), SITE(10564), t16160, uint32_t(4)); }); });
}
(void)({ const Value t16165 = c2_14507; invoke(t16165, NM(317), SITE(10565), nullptr, uint32_t(0)); });
(void)({ const double t16166 = (num(al_14522) * num(q2_14514)); set(c2_14507, NM(30), Value(t16166), SITE(10566)); t16166; });
Value Z6_14543 = ({ const Value t16167[] = {get(G.IN_1397, NM(367), SITE(10567))}; call(box10_14506, undefined, t16167, uint32_t(1)); }); Value S37_14544 = ({ const Value t16168[] = {Value((num(get(G.IN_1397, NM(367), SITE(10568))) - 0.25))}; call(box10_14506, undefined, t16168, uint32_t(1)); }); Value H6_14545 = get(R5_14502, NM(203), SITE(10569)); Value a2_14546 = get(R5_14502, NM(126), SITE(10570)); Value b_14547 = get(R5_14502, NM(127), SITE(10571));
(void)({ Value t16169 = listed({listed({Z6_14543, a2_14546, Value(0.0)}), listed({Z6_14543, b_14547, Value(0.0)}), listed({Z6_14543, b_14547, H6_14545}), listed({Z6_14543, a2_14546, H6_14545})}); f1013(t16169, f1012(wall5_14525, undefined, css12_14508, I2_14523, T5_14501, n3_14513), c2_14507); });
(void)({ Value t16171 = listed({listed({B13_14500, a2_14546, Value(0.0)}), listed({B13_14500, b_14547, Value(0.0)}), listed({Z6_14543, b_14547, Value(0.0)}), listed({Z6_14543, a2_14546, Value(0.0)})}); f1013(t16171, f1012(({ const Value t16170 = get(R5_14502, NM(450), SITE(10572)); truthy(t16170) ? t16170 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_14508, I2_14523, T5_14501, n3_14513), c2_14507); });
(void)({ Value t16174 = listed({listed({B13_14500, a2_14546, H6_14545}), listed({B13_14500, b_14547, H6_14545}), listed({Z6_14543, b_14547, H6_14545}), listed({Z6_14543, a2_14546, H6_14545})}); f1013(t16174, f1012(({ const Value t16172 = wall5_14525; ({ const Value t16173[] = {Value(function(w1015, "", 1, {}, 2))}; invoke(t16172, NM(16), SITE(10573), t16173, uint32_t(1)); }); }), undefined, css12_14508, I2_14523, T5_14501, n3_14513), c2_14507); });
(void)({ Value t16177 = listed({listed({B13_14500, a2_14546, Value(0.0)}), listed({Z6_14543, a2_14546, Value(0.0)}), listed({Z6_14543, a2_14546, H6_14545}), listed({B13_14500, a2_14546, H6_14545})}); f1013(t16177, f1012(({ const Value t16175 = wall5_14525; ({ const Value t16176[] = {Value(function(w1016, "", 1, {}, 2))}; invoke(t16175, NM(16), SITE(10574), t16176, uint32_t(1)); }); }), undefined, css12_14508, I2_14523, T5_14501, n3_14513), c2_14507); });
(void)({ Value t16180 = listed({listed({B13_14500, b_14547, Value(0.0)}), listed({Z6_14543, b_14547, Value(0.0)}), listed({Z6_14543, b_14547, H6_14545}), listed({B13_14500, b_14547, H6_14545})}); f1013(t16180, f1012(({ const Value t16178 = wall5_14525; ({ const Value t16179[] = {Value(function(w1017, "", 1, {}, 2))}; invoke(t16178, NM(16), SITE(10575), t16179, uint32_t(1)); }); }), undefined, css12_14508, I2_14523, T5_14501, n3_14513), c2_14507); });
if (equal(get(R5_14502, NM(1010), SITE(10576)), TX(971))) {
(void)({ const Value t16181 = Z6_14543; ({ const Value t16182[] = {({ const Value t16183 = global(NM(175), SITE(10577)); ({ const Value t16184[] = {made(SHAPE(12), {Value(std::floor(((num(b_14547) - num(a2_14546)) / 1.4)))}), Value(function(w1018, "", 2, {a2_14546, H6_14545}, 2))}; invoke(t16183, NM(131), SITE(10578), t16184, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t16181, NM(276), SITE(10579), t16182, uint32_t(3)); }); });
} else {
if (equal(get(R5_14502, NM(1010), SITE(10580)), TX(98))) {
{
{ Value x_14574 = a2_14546; Box* e_14575 = box(Value(0.0));
for (bool t16185 = false;; t16185 = true) { if (t16185) { e_14575 = box(e_14575->v); (void)(x_14574 = add(x_14574, Value(0.8)));
(e_14575->v = Value((num(e_14575->v) + 1.0)));
 } if (!less(x_14574, b_14547, 0)) break;
(void)({ const Value t16186 = Z6_14543; ({ const Value t16187[] = {x_14574, Value(0.0), Value(0.78), H6_14545, f1012(({ const Value t16188 = wall5_14525; ({ const Value t16189[] = {Value(function(w1019, "", 1, {r_14521, Value(reinterpret_cast<uint64_t>(e_14575), 0)}, 2))}; invoke(t16188, NM(16), SITE(10581), t16189, uint32_t(1)); }); }), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16186, NM(245), SITE(10582), t16187, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R5_14502, NM(1010), SITE(10583)), TX(44))) {
{ double e_14577 = 0.0;
for (; (e_14577 < 3.0); (e_14577 = (e_14577 + 1.0))) {
{
(void)({ const Value t16191 = c2_14507; invoke(t16191, NM(180), SITE(10584), nullptr, uint32_t(0)); });
{ Value x_14578 = add(a2_14546, Value((e_14577 * 0.13))); double i_14579 = 0.0;
for (; less(x_14578, b_14547, 0); (void)(x_14578 = add(x_14578, Value(0.42))), (i_14579 = (i_14579 + 1.0))) {
{
double g_14580 = ({ double t16194 = (0.12 + (0.1 * num(({ const Value t16193[] = {Value(71.0), Value(i_14579), Value(e_14577)}; call(r_14521, undefined, t16193, uint32_t(3)); })))); (t16194 * num(get(Z6_14543, NM(265), SITE(10585)))); }); double y_14581 = ({ double t16196 = (num(H6_14545) - 0.1); (t16196 - (0.42 * num(({ const Value t16195[] = {Value(72.0), Value(i_14579), Value(e_14577)}; call(r_14521, undefined, t16195, uint32_t(3)); })))); });
(void)({ const Value t16197 = c2_14507; ({ const Value t16198[] = {add(({ const Value t16199 = Z6_14543; ({ const Value t16200[] = {x_14578}; invoke(t16199, NM(114), SITE(10586), t16200, uint32_t(1)); }); }), Value(g_14580)), ({ const Value t16201 = Z6_14543; ({ const Value t16202[] = {Value(y_14581), x_14578}; invoke(t16201, NM(271), SITE(10587), t16202, uint32_t(2)); }); })}; invoke(t16197, NM(187), SITE(10588), t16198, uint32_t(2)); }); });
(void)({ const Value t16203 = c2_14507; ({ const Value t16204[] = {({ const Value t16205 = Z6_14543; ({ const Value t16206[] = {x_14578}; invoke(t16205, NM(114), SITE(10589), t16206, uint32_t(1)); }); }), ({ const Value t16207 = Z6_14543; ({ const Value t16208[] = {Value(y_14581), x_14578}; invoke(t16207, NM(271), SITE(10590), t16208, uint32_t(2)); }); }), Value(g_14580), Value(0.0), Value(7.0)}; invoke(t16203, NM(196), SITE(10591), t16204, uint32_t(5)); }); });
}
} }
(void)({ const Value t16210 = f1012(({ Value t16209 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t16209, e_14577); }), undefined, css12_14508, I2_14523, T5_14501, n3_14513); set(c2_14507, NM(27), t16210, SITE(10592)); t16210; });
(void)({ const Value t16211 = c2_14507; invoke(t16211, NM(182), SITE(10593), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_14549 = ({ const Value t16212 = G17_14520; ({ const Value t16213[] = {Value(function(w1020, "", 0, {}, 2))}; invoke(t16212, NM(16), SITE(10594), t16213, uint32_t(1)); }); });

for (Walk t16214(get(p_14511, NM(1009), SITE(10595))); t16214.next();) { Value u_14608 = t16214.now();
{
const Value t16215 = u_14608; needObject(t16215); Value x_14609 = get(t16215, NM(7), SITE(10596)); Value w_14610 = get(t16215, NM(4), SITE(10597)); Value k_14611 = get(t16215, NM(164), SITE(10598));
if (equal(k_14611, TX(967))) {
{
(void)({ const Value t16216 = S37_14544; ({ const Value t16217[] = {Value((num(add(x_14609, Value((num(w_14610) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f1012(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16216, NM(245), SITE(10599), t16217, uint32_t(5)); }); });
(void)({ const Value t16218 = S37_14544; ({ const Value t16219[] = {Value((num(add(x_14609, Value((num(w_14610) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f1012(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16218, NM(245), SITE(10600), t16219, uint32_t(6)); }); });
(void)({ const Value t16220 = S37_14544; ({ const Value t16221[] = {add(add(x_14609, Value((num(w_14610) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f1012(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16220, NM(262), SITE(10601), t16221, uint32_t(4)); }); });
}
} else {
if (equal(k_14611, TX(249))) {
{
(void)({ const Value t16222 = S37_14544; ({ const Value t16223[] = {x_14609, Value(0.0), w_14610, Value(2.15), f1012(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16222, NM(245), SITE(10602), t16223, uint32_t(5)); }); });
(void)({ const Value t16224 = S37_14544; ({ const Value t16225[] = {add(x_14609, Value(0.05)), Value(0.22), Value((num(w_14610) - 0.1)), Value(1.66), ({ const Value t16226[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_14513))))}; call(css12_14508, undefined, t16226, uint32_t(2)); }), Value(false)}; invoke(t16224, NM(245), SITE(10603), t16225, uint32_t(6)); }); });
(void)({ Value t16227 = add(x_14609, Value(0.05)); double t16228 = (num(w_14610) - 0.1); f1025(S37_14544, t16227, 0.24, t16228, 1.62, 5.0, add(get(u_14608, NM(146), SITE(10604)), Value(40.0)), Value(1.0), r_14521, heap5_14549); });
(void)f1022(1.12, heap5_14549, c2_14507, G17_14520, css12_14508, I2_14523, T5_14501, n3_14513);
(void)({ const Value t16229 = S37_14544; ({ const Value t16230[] = {x_14609, Value(1.9), w_14610, Value(0.25), f1012(get(T5_14501, NM(1011), SITE(10605)), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16229, NM(245), SITE(10606), t16230, uint32_t(6)); }); });
(void)({ const Value t16231 = S37_14544; ({ const Value t16232[] = {listed({listed({listed({add(x_14609, Value((num(w_14610) / 2.0))), Value(0.2)}), listed({add(x_14609, Value((num(w_14610) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_14609, Value((num(w_14610) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_14609, Value((num(w_14610) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_14609, Value((num(w_14610) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_14609, Value((num(w_14610) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t16231, NM(276), SITE(10607), t16232, uint32_t(3)); }); });
(void)({ const Value t16233 = glue({TX(972), Value((0.1 + (0.1 * num(n3_14513)))), TX(22)}); set(c2_14507, NM(27), t16233, SITE(10608)); t16233; });
(void)({ const Value t16234 = c2_14507; ({ const Value t16235[] = {({ const Value t16236 = S37_14544; ({ const Value t16237[] = {x_14609}; invoke(t16236, NM(114), SITE(10609), t16237, uint32_t(1)); }); }), ({ const Value t16238 = S37_14544; ({ const Value t16239[] = {Value(2.1), x_14609}; invoke(t16238, NM(271), SITE(10610), t16239, uint32_t(2)); }); }), Value((num(w_14610) * num(get(S37_14544, NM(265), SITE(10611))))), Value((2.1 * num(get(S37_14544, NM(265), SITE(10612)))))}; invoke(t16234, NM(46), SITE(10613), t16235, uint32_t(4)); }); });
}
} else {
if (equal(k_14611, TX(965))) {
{
(void)({ const Value t16240 = S37_14544; ({ const Value t16241[] = {x_14609, Value(0.0), w_14610, Value(0.9), f1012(wood4_14526, undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16240, NM(245), SITE(10614), t16241, uint32_t(5)); }); });
(void)({ const Value t16242 = S37_14544; ({ const Value t16243[] = {add(x_14609, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f1012(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16242, NM(245), SITE(10615), t16243, uint32_t(5)); }); });
(void)({ const Value t16244 = S37_14544; ({ const Value t16245[] = {add(x_14609, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t16246[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_14508, undefined, t16246, uint32_t(2)); }), Value(false)}; invoke(t16244, NM(245), SITE(10616), t16245, uint32_t(6)); }); });
(void)({ const Value t16247 = S37_14544; ({ const Value t16248[] = {add(x_14609, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f1012(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16247, NM(245), SITE(10617), t16248, uint32_t(6)); }); });
{ double e_14613 = 0.0;
for (; (e_14613 < 4.0); (e_14613 = (e_14613 + 1.0))) {
(void)({ const Value t16250 = S37_14544; ({ const Value t16251[] = {({ Value t16252 = add(x_14609, Value(0.78)); add(t16252, Value((double(i32(e_14613) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_14613) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f1012(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16250, NM(245), SITE(10618), t16251, uint32_t(6)); }); });
} }
(void)({ const Value t16253 = S37_14544; ({ const Value t16254[] = {add(x_14609, Value(0.05)), Value(1.6), Value((num(w_14610) - 0.1)), Value(0.4), f1012(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16253, NM(245), SITE(10619), t16254, uint32_t(5)); }); });
Value drink_14612 = ({ const Value t16256 = ({ const Value t16255[] = {get(K_14499, NM(150), SITE(10620)), get(K_14499, NM(78), SITE(10621)), TX(965)}; call(G.wordAt_343, undefined, t16255, uint32_t(3)); }); truthy(t16256) ? t16256 : (equal(land2_14512, TX(36)) ? TX(973) : (equal(land2_14512, TX(146)) ? TX(974) : TX(975))); });
(void)({ const Value t16257 = S37_14544; ({ const Value t16258[] = {drink_14612, add(x_14609, Value((num(w_14610) / 2.0))), Value(1.7), ({ const Value t16259[] = {drink_14612, Value((num(w_14610) - 0.15)), Value(0.26)}; call(G.fitOf_352, undefined, t16259, uint32_t(3)); }), TX(976), Value(700.0), TX(11)}; invoke(t16257, NM(39), SITE(10622), t16258, uint32_t(7)); }); });
if (less(get(S37_14544, NM(265), SITE(10623)), Value(12.0), 1)) {
{
(void)({ const Value t16260 = c2_14507; invoke(t16260, NM(35), SITE(10624), nullptr, uint32_t(0)); });
{ double e_14614 = 0.0;
for (; (e_14614 < 3.0); (e_14614 = (e_14614 + 1.0))) {
{
Value t_14615 = ({ Value t16262 = get(K_14499, NM(154), SITE(10625)); f61(t16262, 0.4, e_14614, Value(3.0), undefined); });
(void)({ const double t16264 = ({ double t16263 = ((num(al_14522) * num(q2_14514)) * 0.3); (t16263 * (1.0 - num(t_14615))); }); set(c2_14507, NM(30), Value(t16264), SITE(10626)); t16264; });
(void)({ const Value t16265 = S37_14544; ({ const Value t16266[] = {({ Value t16269 = add(x_14609, Value(0.33)); add(t16269, Value((0.05 * num(({ const Value t16267[] = {Value(({ double t16268 = (num(t_14615) * 7.0); (t16268 + e_14614); }))}; call(G.sin6_1391, undefined, t16267, uint32_t(1)); }))))); }), Value((1.05 + (num(t_14615) * 0.5))), Value((0.05 + (0.06 * num(t_14615)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t16265, NM(262), SITE(10627), t16266, uint32_t(4)); }); });
}
} }
(void)({ const Value t16270 = c2_14507; invoke(t16270, NM(40), SITE(10628), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_14611, TX(966))) {
{
(void)({ const Value t16271 = S37_14544; ({ const Value t16272[] = {add(x_14609, Value(0.05)), Value(0.0), Value((num(w_14610) - 0.1)), Value(1.75), f1012(wood4_14526, undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16271, NM(245), SITE(10629), t16272, uint32_t(5)); }); });
{ double e_14616 = 0.0;
for (; (e_14616 < 4.0); (e_14616 = (e_14616 + 1.0))) {
{ double g_14617 = 0.0;
for (; (g_14617 < 4.0); (g_14617 = (g_14617 + 1.0))) {
(void)({ const Value t16275 = S37_14544; ({ const Value t16276[] = {({ Value t16278 = add(x_14609, Value(0.1)); add(t16278, Value((({ double t16277 = g_14617; (t16277 * (num(w_14610) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_14616 * 0.38))), Value((((num(w_14610) - 0.2) / 4.0) - 0.03)), Value(0.3), f1012((less(({ const Value t16280[] = {get(u_14608, NM(146), SITE(10631)), Value(e_14616), Value(g_14617)}; call(r_14521, undefined, t16280, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G17_14520, double(i32((num(({ const Value t16279[] = {Value(e_14616), Value(g_14617), get(u_14608, NM(146), SITE(10630))}; call(r_14521, undefined, t16279, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16275, NM(245), SITE(10632), t16276, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_14618 = equal(k_14611, TX(964)); double y02_14619 = (till2_14618 ? 1.05 : 0.08); double h4_14620 = (till2_14618 ? 1.1 : 1.95);
(void)({ const Value t16281 = S37_14544; ({ const Value t16282[] = {x_14609, Value((till2_14618 ? 0.0 : 0.0)), w_14610, Value((till2_14618 ? 0.95 : 2.06)), f1012(wood4_14526, undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16281, NM(245), SITE(10633), t16282, uint32_t(5)); }); });
if (till2_14618) {
(void)({ const Value t16283 = S37_14544; ({ const Value t16284[] = {x_14609, Value(1.0), w_14610, Value(1.2), f1012(({ const Value t16285 = wood4_14526; ({ const Value t16286[] = {Value(function(w1026, "", 1, {}, 2))}; invoke(t16285, NM(16), SITE(10634), t16286, uint32_t(1)); }); }), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16283, NM(245), SITE(10635), t16284, uint32_t(6)); }); });
}
(void)({ Value t16287 = add(x_14609, Value(0.03)); double t16288 = (num(w_14610) - 0.06); f1025(S37_14544, t16287, y02_14619, t16288, h4_14620, (till2_14618 ? 4.0 : 5.0), add(get(u_14608, NM(146), SITE(10636)), Value(20.0)), Value(till2_14618), r_14521, heap5_14549); });
(void)f1022(MISSING, heap5_14549, c2_14507, G17_14520, css12_14508, I2_14523, T5_14501, n3_14513);
(void)({ const Value t16289 = S37_14544; ({ const Value t16290[] = {({ const Value t16293 = ({ const Value t16291 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t16292[] = {Value(0.0), Value((till2_14618 ? 4.0 : 5.0))}; invoke(t16291, NM(232), SITE(10637), t16292, uint32_t(2)); }); }); ({ const Value t16294[] = {Value(function(w1027, "", 1, {x_14609, Value(y02_14619), Value(h4_14620), Value(till2_14618), w_14610}, 2))}; invoke(t16293, NM(16), SITE(10638), t16294, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t16289, NM(276), SITE(10639), t16290, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_14553 = ({ const Value t16295[] = {Value((num(H6_14545) - 0.28)), Value(2.5)}; call(G.min6_1388, undefined, t16295, uint32_t(2)); }); Value cx_14554 = ({ Value t16296 = get(p_14511, NM(1006), SITE(10640)); add(t16296, Value((num(get(p_14511, NM(78), SITE(10641))) * 0.4))); }); Value Q6_14555 = listed({({ const Value t16297 = Z6_14543; ({ const Value t16298[] = {cx_14554}; invoke(t16297, NM(114), SITE(10642), t16298, uint32_t(1)); }); }), ({ const Value t16299 = Z6_14543; ({ const Value t16300[] = {high4_14553, cx_14554}; invoke(t16299, NM(271), SITE(10643), t16300, uint32_t(2)); }); })}); double hr_14556 = Jmod(num(get(get(K_14499, NM(152), SITE(10644)), NM(153), SITE(10645))), 24.0);
if (less(H6_14545, Value(2.55), 1)) {
{
(void)({ const Value t16301 = Z6_14543; ({ const Value t16302[] = {cx_14554, high4_14553, Value(0.2), f1012(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16301, NM(262), SITE(10646), t16302, uint32_t(4)); }); });
(void)({ const Value t16303 = f1012(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513); set(c2_14507, NM(179), t16303, SITE(10647)); t16303; });
(void)({ const Value t16305 = ({ const Value t16304[] = {Value(0.8), Value((0.035 * num(get(Z6_14543, NM(265), SITE(10648)))))}; call(G.max6_1389, undefined, t16304, uint32_t(2)); }); set(c2_14507, NM(183), t16305, SITE(10649)); t16305; });
(void)({ const Value t16306 = c2_14507; invoke(t16306, NM(180), SITE(10650), nullptr, uint32_t(0)); });
for (Walk t16307(listed({listed({Value((hr_14556 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_14556, 1.0)), Value(0.155)})})); t16307.next();) { const Value t16308 = listOf(t16307.now()); Value ang_14623 = element(t16308, 0.0); Value l_14624 = element(t16308, 1.0);
{
(void)({ const Value t16309 = c2_14507; ({ Arr* t16310 = array(1); spread(t16310, Q6_14555); const Value t16310r = invoke(t16309, NM(187), SITE(10651), t16310->a, uint32_t(t16310->n)); keep(t16310); t16310r; }); });
(void)({ const Value t16311 = c2_14507; ({ const Value t16312[] = {({ Value t16316 = element(Q6_14555, 0.0); add(t16316, Value(({ double t16315 = (num(({ const Value t16313[] = {Value(({ double t16314 = (num(ang_14623) * 2.0); (t16314 * num(G.PI6_1394)); }))}; call(G.sin6_1391, undefined, t16313, uint32_t(1)); })) * num(l_14624)); (t16315 * num(get(Z6_14543, NM(265), SITE(10652)))); }))); }), Value(({ Value t16320 = element(Q6_14555, 1.0); (num(t16320) - ({ double t16319 = (num(({ const Value t16317[] = {Value(({ double t16318 = (num(ang_14623) * 2.0); (t16318 * num(G.PI6_1394)); }))}; call(G.cos6_1392, undefined, t16317, uint32_t(1)); })) * num(l_14624)); (t16319 * num(get(Z6_14543, NM(265), SITE(10653)))); })); }))}; invoke(t16311, NM(186), SITE(10654), t16312, uint32_t(2)); }); });
}
}
(void)({ const Value t16321 = c2_14507; invoke(t16321, NM(184), SITE(10655), nullptr, uint32_t(0)); });
}
}
if (less(H6_14545, Value(2.7), 1)) {
{
Value tx_14625 = ({ Value t16322 = get(p_14511, NM(1008), SITE(10656)); add(t16322, Value((num(get(p_14511, NM(78), SITE(10657))) * 0.2))); }); double f3_14626 = double(i32((num(get(K_14499, NM(154), SITE(10658))) * 0.7)) | i32(0.0));
(void)({ const Value t16323 = S37_14544; ({ const Value t16324[] = {Value((num(tx_14625) - 0.5)), Value((num(H6_14545) - 0.8)), Value(1.0), Value(0.58), f1012(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16323, NM(245), SITE(10659), t16324, uint32_t(5)); }); });
(void)({ const Value t16325 = S37_14544; ({ const Value t16326[] = {Value((num(tx_14625) - 0.45)), Value((num(H6_14545) - 0.75)), Value(0.9), Value(0.48), ({ const Value t16327[] = {({ const Value t16330 = ({ Value t16329 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t16329, double(i32((num(({ const Value t16328[] = {Value(f3_14626)}; call(G.hash2_1398, undefined, t16328, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t16331[] = {Value(function(w1028, "", 1, {Value(f3_14626)}, 2))}; invoke(t16330, NM(16), SITE(10660), t16331, uint32_t(1)); }); }), Value(1.0)}; call(css12_14508, undefined, t16327, uint32_t(2)); }), Value(false)}; invoke(t16325, NM(245), SITE(10661), t16326, uint32_t(6)); }); });
}
}
for (Walk t16332(listed({Value(26.2), Value(27.7)})); t16332.next();) { Value z_14628 = t16332.now();
{
Value V5_14629 = ({ const Value t16333[] = {z_14628}; call(box10_14506, undefined, t16333, uint32_t(1)); }); Value m3_14630 = ({ const Value t16334[] = {Value(2.0), Value(Jround(((num(b_14547) - num(a2_14546)) / 3.0)))}; call(G.max6_1389, undefined, t16334, uint32_t(2)); });
{ double e_14631 = 0.0;
for (; less(Value(e_14631), m3_14630, 0); (e_14631 = (e_14631 + 1.0))) {
{
Value x_14632 = add(a2_14546, Value((({ double t16336 = (e_14631 + 0.5); (t16336 * (num(b_14547) - num(a2_14546))); }) / num(m3_14630))));
(void)({ const Value t16337 = V5_14629; ({ const Value t16338[] = {Value((num(x_14632) - 0.6)), Value((num(H6_14545) - 0.09)), Value(1.2), Value(0.07), ({ const Value t16339[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_14513))))}; call(css12_14508, undefined, t16339, uint32_t(2)); }), Value(false)}; invoke(t16337, NM(245), SITE(10662), t16338, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t16342 = less(H6_14545, Value(2.6), 1); !t16342 ? Value(t16342) : ({ const Value t16340 = listed({TX(79), TX(62), TX(34), TX(35)}); ({ const Value t16341[] = {land2_14512}; invoke(t16340, NM(306), SITE(10663), t16341, uint32_t(1)); }); }); }))) {
{
Value V5_14633 = ({ const Value t16343[] = {Value(27.1)}; call(box10_14506, undefined, t16343, uint32_t(1)); }); Value x_14634 = (truthy(get(p_14511, NM(452), SITE(10667))) ? Value((num(({ Value t16344 = element(get(p_14511, NM(452), SITE(10664)), 0.0); add(t16344, element(get(p_14511, NM(452), SITE(10665)), 1.0)); })) / 2.0)) : get(p_14511, NM(1006), SITE(10666))); double l_14635 = (0.75 * num(({ const Value t16345[] = {({ const Value t16346[] = {Value((num(get(K_14499, NM(154), SITE(10668))) * 5.0))}; call(G.cos6_1392, undefined, t16346, uint32_t(1)); })}; call(G.abs5_1390, undefined, t16345, uint32_t(1)); })));
(void)({ const Value t16347 = V5_14633; ({ const Value t16348[] = {Value((num(x_14634) - 0.02)), Value((num(H6_14545) - 0.34)), Value(0.04), Value(0.34), f1012(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16347, NM(245), SITE(10669), t16348, uint32_t(6)); }); });
(void)({ const Value t16349 = V5_14633; ({ const Value t16350[] = {Value((num(x_14634) - l_14635)), Value((num(H6_14545) - 0.38)), Value((2.0 * l_14635)), Value(0.05), f1012(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16349, NM(245), SITE(10670), t16350, uint32_t(6)); }); });
}
}
Value row7_14557 = Value(array());
if (truthy(get(p_14511, NM(452), SITE(10671)))) {
(void)({ const Value t16351 = row7_14557; ({ const Value t16352[] = {listed({get(G.IN_1397, NM(1012), SITE(10672)), Value(function(w1029, "", 0, {box10_14506, p_14511, T5_14501, css12_14508, I2_14523, n3_14513, r_14521, heap5_14549, c2_14507, G17_14520}, 2))})}; invoke(t16351, NM(2), SITE(10673), t16352, uint32_t(1)); }); });
}
(void)({ const Value t16353 = row7_14557; ({ const Value t16354[] = {listed({add(get(G.IN_1397, NM(1013), SITE(10674)), Value(0.02)), Value(function(w1031, "", 0, {box10_14506, p_14511, wood4_14526, T5_14501, css12_14508, n3_14513, G17_14520, seed2_14503, land2_14512, K_14499, I2_14523}, 2))})}; invoke(t16353, NM(2), SITE(10675), t16354, uint32_t(1)); }); });
if (!looseEqual(get(p_14511, NM(562), SITE(10676)), null)) {
(void)({ const Value t16355 = row7_14557; ({ const Value t16356[] = {listed({add(get(G.IN_1397, NM(387), SITE(10677)), Value(0.32)), Value(function(w1032, "", 0, {box10_14506, p_14511, css12_14508, I2_14523, T5_14501, n3_14513}, 2))}), listed({add(get(G.IN_1397, NM(387), SITE(10678)), Value(0.28)), Value(function(w1033, "", 0, {box10_14506, p_14511, css12_14508, I2_14523, T5_14501, n3_14513}, 2))})}; invoke(t16355, NM(2), SITE(10679), t16356, uint32_t(2)); }); });
}
Value kit5_14558 = ({ Obj* t16357 = object(2); copyInto(t16357, K_14499); t16357->put(NM(1014), I2_14523); Value{t16357}; });
for (Walk t16358(people9_14505); t16358.next();) { Value f3_14650 = t16358.now();
{
Value g_14651 = ({ const Value t16359[] = {kit5_14558}; call(f3_14650, undefined, t16359, uint32_t(1)); });
if (truthy(g_14651)) {
(void)({ const Value t16360 = row7_14557; ({ const Value t16361[] = {g_14651}; invoke(t16360, NM(2), SITE(10680), t16361, uint32_t(1)); }); });
}
}
}
(void)({ const Value t16362 = row7_14557; ({ const Value t16363[] = {Value(function(w1034, "", 2, {}, 2))}; invoke(t16362, NM(68), SITE(10681), t16363, uint32_t(1)); }); });
for (Walk t16364(row7_14557); t16364.next();) { Value e_14654 = t16364.now();
(void)({ const Value t16365 = e_14654; const Value t16366 = element(t16365, Value(1.0)); call(t16366, t16365, nullptr, uint32_t(0)); });
}
if (less(n3_14513, Value(0.9), 0)) {
{
(void)({ const double t16368 = (({ double t16367 = (num(al_14522) * num(q2_14514)); (t16367 * (1.0 - num(n3_14513))); }) * 0.13); set(c2_14507, NM(30), Value(t16368), SITE(10682)); t16368; });
(void)({ const Value t16371 = ({ const Value t16369[] = {({ const Value t16370[] = {get(L3_14510, NM(303), SITE(10683)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc17_14509, undefined, t16370, uint32_t(3)); })}; call(css12_14508, undefined, t16369, uint32_t(1)); }); set(c2_14507, NM(27), t16371, SITE(10684)); t16371; });
for (Walk t16372(W9_14515); t16372.next();) { const Value t16373 = listOf(t16372.now()); Value x_14655 = element(t16373, 0.0); Value y_14656 = element(t16373, 1.0); Value w_14657 = element(t16373, 2.0); Value h4_14658 = element(t16373, 3.0);
{
(void)({ const Value t16374 = c2_14507; invoke(t16374, NM(180), SITE(10685), nullptr, uint32_t(0)); });
{ double e_14659 = 0.15;
for (; less(Value(e_14659), w_14657, 0); (void)(e_14659 = (e_14659 + 2.6))) {
{
(void)({ const Value t16376 = c2_14507; ({ const Value t16377[] = {({ const Value t16378 = B13_14500; ({ const Value t16379[] = {add(x_14655, Value(e_14659))}; invoke(t16378, NM(114), SITE(10686), t16379, uint32_t(1)); }); }), ({ const Value t16380 = B13_14500; ({ const Value t16381[] = {y_14656, x_14655}; invoke(t16380, NM(271), SITE(10687), t16381, uint32_t(2)); }); })}; invoke(t16376, NM(187), SITE(10688), t16377, uint32_t(2)); }); });
(void)({ const Value t16382 = c2_14507; ({ const Value t16383[] = {({ const Value t16384 = B13_14500; ({ const Value t16385[] = {add(add(x_14655, Value(e_14659)), Value(0.7))}; invoke(t16384, NM(114), SITE(10689), t16385, uint32_t(1)); }); }), ({ const Value t16386 = B13_14500; ({ const Value t16387[] = {y_14656, x_14655}; invoke(t16386, NM(271), SITE(10690), t16387, uint32_t(2)); }); })}; invoke(t16382, NM(186), SITE(10691), t16383, uint32_t(2)); }); });
(void)({ const Value t16388 = c2_14507; ({ const Value t16389[] = {({ const Value t16390 = B13_14500; ({ const Value t16391[] = {({ Value t16392 = add(add(x_14655, Value(e_14659)), Value(0.7)); add(t16392, Value((num(h4_14658) * 0.4))); })}; invoke(t16390, NM(114), SITE(10692), t16391, uint32_t(1)); }); }), ({ const Value t16393 = B13_14500; ({ const Value t16394[] = {add(y_14656, h4_14658), x_14655}; invoke(t16393, NM(271), SITE(10693), t16394, uint32_t(2)); }); })}; invoke(t16388, NM(186), SITE(10694), t16389, uint32_t(2)); }); });
(void)({ const Value t16395 = c2_14507; ({ const Value t16396[] = {({ const Value t16397 = B13_14500; ({ const Value t16398[] = {({ Value t16399 = add(x_14655, Value(e_14659)); add(t16399, Value((num(h4_14658) * 0.4))); })}; invoke(t16397, NM(114), SITE(10695), t16398, uint32_t(1)); }); }), ({ const Value t16400 = B13_14500; ({ const Value t16401[] = {add(y_14656, h4_14658), x_14655}; invoke(t16400, NM(271), SITE(10696), t16401, uint32_t(2)); }); })}; invoke(t16395, NM(186), SITE(10697), t16396, uint32_t(2)); }); });
}
} }
(void)({ const Value t16402 = c2_14507; invoke(t16402, NM(182), SITE(10698), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t16403 = c2_14507; invoke(t16403, NM(40), SITE(10699), nullptr, uint32_t(0)); });
}
}
for (Walk t16404(({ const Value t16409 = W9_14515; invoke(t16409, NM(52), SITE(10700), nullptr, uint32_t(0)); })); t16404.next();) { const Value t16405 = listOf(t16404.now()); Value i_14660 = element(t16405, 0.0); const Value t16406 = listOf(element(t16405, 1.0)); Value x_14661 = element(t16406, 0.0); Value y_14662 = element(t16406, 1.0); Value w_14663 = element(t16406, 2.0); Value h4_14664 = element(t16406, 3.0); Value t16407 = element(t16406, 4.0); if (t16407.undef()) t16407 = ({ const Value t16408[] = {Value(1.0), Value(Jround((num(w_14663) / 2.1)))}; call(G.max6_1389, undefined, t16408, uint32_t(2)); }); Value m3_14665 = t16407;
{
(void)({ const Value t16410 = B13_14500; ({ const Value t16411[] = {x_14661, y_14662, w_14663, h4_14664, null}; invoke(t16410, NM(245), SITE(10701), t16411, uint32_t(5)); }); });
(void)({ const Value t16412 = B13_14500; ({ const Value t16413[] = {({ const Value t16414 = global(NM(175), SITE(10702)); ({ const Value t16415[] = {made(SHAPE(12), {Value((num(m3_14665) - 1.0))}), Value(function(w1035, "", 2, {x_14661, w_14663, m3_14665, y_14662, h4_14664}, 2))}; invoke(t16414, NM(131), SITE(10703), t16415, uint32_t(2)); }); }), ({ const Value t16416[] = {Value(1.0), Value((0.05 * num(get(B13_14500, NM(265), SITE(10704)))))}; call(G.max6_1389, undefined, t16416, uint32_t(2)); }), Value(0.85)}; invoke(t16412, NM(276), SITE(10705), t16413, uint32_t(3)); }); });
if ((less(q2_14514, Value(0.3), 1) && less(({ const Value t16417[] = {i_14660, Value(60.0)}; call(r_14521, undefined, t16417, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_14668 = add(add(x_14661, Value(((double(i32((num(({ const Value t16418[] = {i_14660, Value(61.0)}; call(r_14521, undefined, t16418, uint32_t(2)); })) * num(m3_14665))) | i32(0.0)) * num(w_14663)) / num(m3_14665)))), Value(0.1));
(void)({ const Value t16419 = B13_14500; ({ const Value t16420[] = {s2_14668, add(y_14662, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t16421 = T5_14501; ({ const Value t16422[] = {(less(({ const Value t16423[] = {i_14660, Value(62.0)}; call(r_14521, undefined, t16423, uint32_t(2)); }), Value(0.5), 0) ? get(T5_14501, NM(1011), SITE(10706)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t16421, NM(794), SITE(10707), t16422, uint32_t(1)); }); })}; invoke(t16419, NM(245), SITE(10708), t16420, uint32_t(5)); }); });
(void)({ const Value t16424 = B13_14500; ({ const Value t16425[] = {add(s2_14668, Value(0.08)), add(y_14662, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t16426 = T5_14501; ({ const Value t16427[] = {element(G17_14520, double(i32((num(({ const Value t16428[] = {i_14660, Value(63.0)}; call(r_14521, undefined, t16428, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t16426, NM(794), SITE(10709), t16427, uint32_t(1)); }); }), Value(false)}; invoke(t16424, NM(245), SITE(10710), t16425, uint32_t(6)); }); });
}
}
}
}
Value o_14527 = ({ const Value t16432 = ({ Value t16430; t16430 = ({ const Value t16431 = live3_14504; if (t16431.none()) goto L16429; get(t16431, NM(399), SITE(10711)); }); L16429: t16430; }); truthy(t16432) ? t16432 : Value(0.0); });
if (equal(kind3_14519, TX(968))) {
{
double w_14669 = (num(dw_14517) / 2.0);
for (Walk t16433(listed({Value((-1.0)), Value(1.0)})); t16433.next();) { Value s2_14670 = t16433.now();
{
Value x_14671 = ({ Value t16434 = add(dx_14516, Value((less(s2_14670, Value(0.0), 1) ? w_14669 : 0.0))); add(t16434, Value((((num(s2_14670) * num(o_14527)) * w_14669) * 0.86))); });
(void)({ const Value t16435 = B13_14500; ({ const Value t16436[] = {x_14671, Value(0.0), Value(w_14669), dh_14518, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t16435, NM(245), SITE(10712), t16436, uint32_t(7)); }); });
(void)({ const Value t16437 = B13_14500; ({ const Value t16438[] = {listed({listed({listed({add(x_14671, Value((less(s2_14670, Value(0.0), 0) ? (w_14669 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_14671, Value((less(s2_14670, Value(0.0), 0) ? (w_14669 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t16437, NM(276), SITE(10713), t16438, uint32_t(3)); }); });
}
}
(void)({ const Value t16439 = B13_14500; ({ const Value t16440[] = {Value((num(dx_14516) - 0.06)), dh_14518, add(dw_14517, Value(0.12)), Value(0.14), ({ const Value t16441 = T5_14501; ({ const Value t16442[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t16441, NM(794), SITE(10714), t16442, uint32_t(1)); }); })}; invoke(t16439, NM(245), SITE(10715), t16440, uint32_t(5)); }); });
}
} else {
if (equal(kind3_14519, TX(977))) {
{
(void)({ const Value t16443 = c2_14507; invoke(t16443, NM(35), SITE(10716), nullptr, uint32_t(0)); });
(void)({ const Value t16444 = al_14522; set(c2_14507, NM(30), t16444, SITE(10717)); t16444; });
(void)({ const Value t16445 = c2_14507; invoke(t16445, NM(180), SITE(10718), nullptr, uint32_t(0)); });
(void)({ const Value t16446 = c2_14507; ({ const Value t16447[] = {({ const Value t16448 = B13_14500; ({ const Value t16449[] = {dx_14516}; invoke(t16448, NM(114), SITE(10719), t16449, uint32_t(1)); }); }), ({ const Value t16450 = B13_14500; ({ const Value t16451[] = {dh_14518, dx_14516}; invoke(t16450, NM(271), SITE(10720), t16451, uint32_t(2)); }); }), Value((num(dw_14517) * num(get(B13_14500, NM(265), SITE(10721))))), Value((num(dh_14518) * num(get(B13_14500, NM(265), SITE(10722)))))}; invoke(t16446, NM(245), SITE(10723), t16447, uint32_t(4)); }); });
(void)({ const Value t16452 = c2_14507; invoke(t16452, NM(317), SITE(10724), nullptr, uint32_t(0)); });
(void)({ const Value t16453 = B13_14500; ({ const Value t16454[] = {dx_14516, Value(0.0), dw_14517, dh_14518, f1012(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16453, NM(245), SITE(10725), t16454, uint32_t(5)); }); });
(void)({ const Value t16455 = B13_14500; ({ const Value t16456[] = {add(dx_14516, Value(0.3)), Value(0.06), Value((num(dw_14517) - 0.6)), Value((num(dh_14518) - 0.34)), f1012(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16455, NM(245), SITE(10726), t16456, uint32_t(5)); }); });
(void)({ const Value t16457 = B13_14500; ({ const Value t16458[] = {add(dx_14516, Value((num(dw_14517) / 2.0))), Value(1.62), Value(0.2), ({ const Value t16459[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_14508, undefined, t16459, uint32_t(2)); })}; invoke(t16457, NM(262), SITE(10727), t16458, uint32_t(4)); }); });
(void)({ const Value t16460 = B13_14500; ({ const Value t16461[] = {dx_14516, Value(0.0), dw_14517, Value(0.07), f1012(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16460, NM(245), SITE(10728), t16461, uint32_t(6)); }); });
(void)({ const Value t16462 = B13_14500; ({ const Value t16463[] = {dx_14516, Value((num(dh_14518) - 0.12)), dw_14517, Value(0.08), ({ const Value t16464[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_14508, undefined, t16464, uint32_t(2)); }), Value(false)}; invoke(t16462, NM(245), SITE(10729), t16463, uint32_t(6)); }); });
if (less(o_14527, Value(0.004), 1)) {
for (Walk t16465(({ const Value t16471 = ({ Value t16467; t16467 = ({ const Value t16469 = ({ const Value t16468 = live3_14504; if (t16468.none()) goto L16466; get(t16468, NM(1015), SITE(10730)); }); if (t16469.none()) goto L16466; const Value t16470 = get(t16469, NM(1016), SITE(10731)); if (t16470.none()) goto L16466; call(t16470, t16469, nullptr, uint32_t(0)); }); L16466: t16467; }); truthy(t16471) ? t16471 : Value(array()); })); t16465.next();) { Value f3_14673 = t16465.now();
(void)({ const Value t16474 = ({ const Value t16472[] = {({ Obj* t16473 = object(2); copyInto(t16473, K_14499); t16473->put(NM(1014), I2_14523); Value{t16473}; })}; call(f3_14673, undefined, t16472, uint32_t(1)); }); const Value t16475 = element(t16474, Value(1.0)); call(t16475, t16474, nullptr, uint32_t(0)); });
}
}
double w_14672 = (num(dw_14517) / 2.0);
for (Walk t16476(listed({Value((-1.0)), Value(1.0)})); t16476.next();) { Value s2_14674 = t16476.now();
{
Value x_14675 = ({ Value t16478 = add(dx_14516, Value((less(s2_14674, Value(0.0), 1) ? w_14672 : 0.0))); add(t16478, Value(((num(s2_14674) * num(({ const Value t16477[] = {o_14527, Value(0.0), Value(1.0)}; call(G.ease4_1396, undefined, t16477, uint32_t(3)); }))) * w_14672))); });
(void)({ const Value t16479 = B13_14500; ({ const Value t16480[] = {x_14675, Value(0.0), Value(w_14672), dh_14518, ({ const Value t16481 = T5_14501; ({ const Value t16482[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t16481, NM(794), SITE(10732), t16482, uint32_t(1)); }); })}; invoke(t16479, NM(245), SITE(10733), t16480, uint32_t(5)); }); });
(void)({ const Value t16483 = B13_14500; ({ const Value t16484[] = {x_14675, Value(1.0), Value(w_14672), Value(0.16), ({ const Value t16485[] = {({ const Value t16486 = T5_14501; ({ const Value t16487[] = {get(T5_14501, NM(1011), SITE(10734))}; invoke(t16486, NM(794), SITE(10735), t16487, uint32_t(1)); }); })}; call(css12_14508, undefined, t16485, uint32_t(1)); }), Value(false)}; invoke(t16483, NM(245), SITE(10736), t16484, uint32_t(6)); }); });
(void)({ const Value t16488 = B13_14500; ({ const Value t16489[] = {listed({listed({listed({add(x_14675, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_14675, Value(w_14672))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_14675, Value(w_14672))) - 0.1)), Value((num(dh_14518) - 0.14))}), listed({add(x_14675, Value(0.1)), Value((num(dh_14518) - 0.14))}), listed({add(x_14675, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t16488, NM(276), SITE(10737), t16489, uint32_t(3)); }); });
(void)({ const Value t16490 = B13_14500; ({ const Value t16491[] = {add(x_14675, Value((w_14672 / 2.0))), Value(1.66), Value(0.21), ({ const Value t16492 = T5_14501; ({ const Value t16493[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t16492, NM(794), SITE(10738), t16493, uint32_t(1)); }); })}; invoke(t16490, NM(262), SITE(10739), t16491, uint32_t(4)); }); });
(void)({ const Value t16494 = B13_14500; ({ const Value t16495[] = {add(x_14675, Value((w_14672 / 2.0))), Value(1.66), Value(0.16), ({ const Value t16496[] = {({ const Value t16497[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_14513}; call(mixc17_14509, undefined, t16497, uint32_t(3)); }), Value(0.95)}; call(css12_14508, undefined, t16496, uint32_t(2)); })}; invoke(t16494, NM(262), SITE(10740), t16495, uint32_t(4)); }); });
}
}
(void)({ const Value t16498 = c2_14507; invoke(t16498, NM(40), SITE(10741), nullptr, uint32_t(0)); });
(void)({ const Value t16499 = B13_14500; ({ const Value t16500[] = {Value((num(dx_14516) - 0.06)), dh_14518, add(dw_14517, Value(0.12)), Value(0.1), ({ const Value t16501 = T5_14501; ({ const Value t16502[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t16501, NM(794), SITE(10742), t16502, uint32_t(1)); }); })}; invoke(t16499, NM(245), SITE(10743), t16500, uint32_t(5)); }); });
}
} else {
{
double w_14676 = (num(dw_14517) * (1.0 - (0.8 * num(({ const Value t16503[] = {o_14527, Value(0.0), Value(1.0)}; call(G.ease4_1396, undefined, t16503, uint32_t(3)); }))))); Value D22_14677 = ({ const Value t16504 = get(R5_14502, NM(999), SITE(10744)); truthy(t16504) ? t16504 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_14678 = ({ const Value t16505 = T5_14501; ({ const Value t16506[] = {D22_14677}; invoke(t16505, NM(794), SITE(10745), t16506, uint32_t(1)); }); });
(void)({ const Value t16507 = B13_14500; ({ const Value t16508[] = {listed({listed({dx_14516, Value(0.0)}), listed({add(dx_14516, Value(w_14676)), Value((0.1 * num(o_14527)))}), listed({add(dx_14516, Value(w_14676)), Value((num(dh_14518) - (0.1 * num(o_14527))))}), listed({dx_14516, dh_14518})}), null}; invoke(t16507, NM(307), SITE(10746), t16508, uint32_t(2)); }); });
(void)({ const Value t16509 = B13_14500; ({ const Value t16510[] = {dx_14516, Value(0.0), Value(w_14676), Value(0.7), f3_14678}; invoke(t16509, NM(245), SITE(10747), t16510, uint32_t(5)); }); });
(void)({ const Value t16511 = B13_14500; ({ const Value t16512[] = {dx_14516, Value((num(dh_14518) - 0.16)), Value(w_14676), Value(0.16), f3_14678, Value(false)}; invoke(t16511, NM(245), SITE(10748), t16512, uint32_t(6)); }); });
(void)({ const Value t16513 = B13_14500; ({ const Value t16514[] = {dx_14516, Value(0.0), Value((w_14676 * 0.13)), dh_14518, f3_14678, Value(false)}; invoke(t16513, NM(245), SITE(10749), t16514, uint32_t(6)); }); });
(void)({ const Value t16515 = B13_14500; ({ const Value t16516[] = {add(dx_14516, Value((w_14676 * 0.87))), Value(0.0), Value((w_14676 * 0.13)), dh_14518, f3_14678, Value(false)}; invoke(t16515, NM(245), SITE(10750), t16516, uint32_t(6)); }); });
(void)({ const Value t16517 = B13_14500; ({ const Value t16518[] = {add(dx_14516, Value((w_14676 * 0.92))), Value(1.02), Value(0.05), ({ const Value t16519 = T5_14501; ({ const Value t16520[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t16519, NM(794), SITE(10751), t16520, uint32_t(1)); }); })}; invoke(t16517, NM(262), SITE(10752), t16518, uint32_t(4)); }); });
(void)({ const Value t16521 = B13_14500; ({ const Value t16522[] = {Value((num(dx_14516) - 0.07)), Value(0.0), Value(0.07), dh_14518, f3_14678, Value(false)}; invoke(t16521, NM(245), SITE(10753), t16522, uint32_t(6)); }); });
(void)({ const Value t16523 = B13_14500; ({ const Value t16524[] = {add(dx_14516, dw_14517), Value(0.0), Value(0.07), dh_14518, f3_14678, Value(false)}; invoke(t16523, NM(245), SITE(10754), t16524, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 38183
Value w1026(const Call& c) { (void)c;     Value v_14621 = c[0]; 
return Value((num(v_14621) * 0.8));
}
// rect 38819
Value w1048(const Call& c) { (void)c;   const Value N8_14687 = c.fn->held_()[0]; const double x02_14699 = num(c.fn->held_()[1]); const Value z_14700 = c.fn->held_()[2]; const Value y2_14748 = c.fn->held_()[3];  Value x_14750 = c[0]; Value u_14751 = c[1]; Value w_14752 = c[2]; Value h4_14753 = c[3]; Value f3_14754 = c[4]; Value s2_14755 = c[5]; 
return ({ const Value t16812 = N8_14687; ({ const Value t16813[] = {Value((x02_14699 + (num(x_14750) * num(z_14700)))), add(y2_14748, Value((num(u_14751) * num(z_14700)))), Value((num(w_14752) * num(z_14700))), Value((num(h4_14753) * num(z_14700))), f3_14754, s2_14755}; invoke(t16812, NM(245), SITE(10958), t16813, uint32_t(6)); }); });
}
// P15 39033
Value f1082(Value q2_14962, Value mixc17_14950, Value L3_14951) { Globals& G = *now_; 
Value o_14963 = ({ const Value t17160[] = {({ const Value t17161 = L3_14951; ({ const Value t17162[] = {q2_14962}; invoke(t17161, NM(297), SITE(11199), t17162, uint32_t(1)); }); }), get(L3_14951, NM(79), SITE(11200)), Value(0.12)}; call(mixc17_14950, undefined, t17160, uint32_t(3)); });
return (less(get(L3_14951, NM(224), SITE(11202)), Value(0.01), 1) ? ({ const Value t17163[] = {o_14963, ({ const Value t17164[] = {q2_14962}; call(G.lampOn_1422, undefined, t17164, uint32_t(1)); }), Value((0.42 * num(get(L3_14951, NM(224), SITE(11201)))))}; call(mixc17_14950, undefined, t17163, uint32_t(3)); }) : o_14963);
}
Value w1082(const Call& c) { (void)c; const Value mixc17_14950 = c.fn->held_()[0]; const Value L3_14951 = c.fn->held_()[1]; return Value(f1082(c[0], mixc17_14950, L3_14951)); }
// function 39038
Value w1085(const Call& c) { Globals& G = *now_; (void)c;   const Value world_14948 = c.fn->held_()[0]; const Value i_14944 = c.fn->held_()[1]; const Value K_14943 = c.fn->held_()[2]; const Value T5_14961 = c.fn->held_()[3]; const Value live3_14946 = c.fn->held_()[4]; const Value box10_14957 = c.fn->held_()[5];  Value B13_14966 = c[0]; 
Value R5_14967 = ({ const Value t17169[] = {world_14948, i_14944}; call(G.roomOf_1429, undefined, t17169, uint32_t(2)); });
if (truthy(R5_14967)) {
(void)({ const Value t17170[] = {K_14943, B13_14966, T5_14961, R5_14967, made(SHAPE(135), {({ const Value t17171 = get(i_14944, NM(137), SITE(11205)); truthy(t17171) ? t17171 : Value(1.0); }), ({ Value t17173; t17173 = ({ const Value t17174 = live3_14946; if (t17174.none()) goto L17172; get(t17174, NM(446), SITE(11206)); }); L17172: t17173; }), ({ const Value t17178 = ({ Value t17176; t17176 = ({ const Value t17177 = live3_14946; if (t17177.none()) goto L17175; invoke(t17177, NM(1026), SITE(11207), nullptr, uint32_t(0)); }); L17175: t17176; }); truthy(t17178) ? t17178 : Value(array()); }), box10_14957})}; call(G.drawRoom_6590, undefined, t17170, uint32_t(5)); });
}
return undefined;
}
// function 41039
static Sleeper g1295(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15617 = c[0]; 
Value o_15618 = ({ const Value t19914 = S37_15617; ({ const Value t19915[] = {({ Obj* t19916 = object(3); copyInto(t19916, ({ const Value t19917 = S37_15617; ({ const Value t19918[] = {TX(40)}; invoke(t19917, NM(696), SITE(12956), t19918, uint32_t(1)); }); })); t19916->put(NM(104), Value(6.0)); t19916->put(NM(105), TX(80)); Value{t19916}; }), TX(13)}; invoke(t19914, NM(1064), SITE(12957), t19915, uint32_t(2)); }); });
(void)({ const Value t19919 = TX(1266); set(o_15618, NM(58), t19919, SITE(12958)); t19919; });
Value l_15619 = Value(array());
{ double i_15620 = 0.0;
for (; (i_15620 < 9.0); (i_15620 = (i_15620 + 1.0))) {
(void)({ const Value t19921 = l_15619; ({ const Value t19922[] = {({ const Value t19923 = S37_15617; ({ const Value t19924[] = {TX(1362), null, made(SHAPE(256), {({ Value t19925 = add(get(o_15618, NM(7), SITE(12959)), Value(1.0)); add(t19925, Value((i_15620 * 0.42))); }), ({ double t19928 = (num(get(S37_15617, NM(139), SITE(12960))) - 0.1); add(Value(t19928), ({ const Value t19926 = S37_15617; ({ const Value t19927[] = {Value((-0.2)), Value(0.2)}; invoke(t19926, NM(146), SITE(12961), t19927, uint32_t(2)); }); })); }), TX(89), ({ const Value t19929 = S37_15617; ({ const Value t19930[] = {Value(0.9), Value(1.1)}; invoke(t19929, NM(146), SITE(12962), t19930, uint32_t(2)); }); })})}; invoke(t19923, NM(1065), SITE(12963), t19924, uint32_t(3)); }); })}; invoke(t19921, NM(2), SITE(12964), t19922, uint32_t(1)); }); });
} }
(void)({ const Value t19931 = S37_15617; ({ const Value t19932[] = {TX(1363), Value((-18.0)), element(l_15619, 5.0)}; invoke(t19931, NM(1048), SITE(12965), t19932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19933 = S37_15617; ({ Arr* t19934 = array(2); t19934->push(({ const Value t19935 = o_15618; ({ const Value t19936[] = {Value((num(get(S37_15617, NM(7), SITE(12966))) - 3.0)), get(S37_15617, NM(139), SITE(12967)), made(SHAPE(229), {Value(0.8)})}; invoke(t19935, NM(1062), SITE(12968), t19936, uint32_t(3)); }); })); spread(t19934, ({ const Value t19937 = l_15619; ({ const Value t19938[] = {Value(function(w1296, "", 2, {S37_15617}, 2))}; invoke(t19937, NM(16), SITE(12969), t19938, uint32_t(1)); }); })); const Value t19934r = invoke(t19933, NM(300), SITE(12970), t19934->a, uint32_t(t19934->n)); keep(t19934); t19934r; }); })});
(void)(co_await Each{({ const Value t19939 = S37_15617; ({ Arr* t19940 = array(2); t19940->push(({ const Value t19941 = o_15618; ({ const Value t19942[] = {TX(1060), Value(5.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t19941, NM(1066), SITE(12971), t19942, uint32_t(3)); }); })); spread(t19940, ({ const Value t19943 = l_15619; ({ const Value t19944[] = {Value(function(w1297, "", 1, {S37_15617}, 2))}; invoke(t19943, NM(16), SITE(12972), t19944, uint32_t(1)); }); })); const Value t19940r = invoke(t19939, NM(300), SITE(12973), t19940->a, uint32_t(t19940->n)); keep(t19940); t19940r; }); })});
(void)(co_await Each{({ const Value t19945 = S37_15617; ({ Arr* t19946 = array(2); spread(t19946, ({ const Value t19947 = l_15619; ({ const Value t19948[] = {Value(function(w1299, "", 1, {S37_15617}, 2))}; invoke(t19947, NM(16), SITE(12974), t19948, uint32_t(1)); }); })); t19946->push(({ const Value t19949 = o_15618; ({ const Value t19950[] = {Value(1.0), made(SHAPE(229), {Value(0.9)})}; invoke(t19949, NM(581), SITE(12975), t19950, uint32_t(2)); }); })); const Value t19946r = invoke(t19945, NM(300), SITE(12976), t19946->a, uint32_t(t19946->n)); keep(t19946); t19946r; }); })});
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41530
static Sleeper g1380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15792 = c[0]; 
Value o_15793 = ({ const Value t21099 = S37_15792; ({ const Value t21100[] = {TX(1008), TX(13)}; invoke(t21099, NM(1064), SITE(13702), t21100, uint32_t(2)); }); }); Value d_15794 = ({ const Value t21101 = S37_15792; ({ const Value t21102[] = {({ const Value t21103[] = {S37_15792}; call(G.breed_1496, undefined, t21103, uint32_t(1)); }), o_15793, made(SHAPE(232), {Value(false)})}; invoke(t21101, NM(1065), SITE(13703), t21102, uint32_t(3)); }); });
(void)({ const bool t21104 = true; set(d_15794, NM(499), Value(t21104), SITE(13704)); t21104; });
(void)({ const bool t21105 = true; set(d_15794, NM(1067), Value(t21105), SITE(13705)); t21105; });
(void)({ const Value t21106 = add(get(o_15793, NM(7), SITE(13706)), Value(5.0)); set(d_15794, NM(7), t21106, SITE(13707)); t21106; });
(void)({ const double t21107 = 1.0; set(d_15794, NM(145), Value(t21107), SITE(13708)); t21107; });
(void)({ const Value t21108 = TX(800); set(o_15793, NM(487), t21108, SITE(13709)); t21108; });
(void)({ const Value t21109 = S37_15792; ({ const Value t21110[] = {TX(1384), Value((-12.0)), o_15793}; invoke(t21109, NM(1048), SITE(13710), t21110, uint32_t(3)); }); });
{ Box* i_15795 = box(Value(0.0));
for (bool t21111 = false;; t21111 = true) { if (t21111) { i_15795 = box(i_15795->v); (i_15795->v = Value((num(i_15795->v) + 1.0)));
 } if (!less(i_15795->v, Value(4.0), 0)) break;
{
Value x_15796 = ({ Value t21115 = ({ Value t21112 = get(S37_15792, NM(7), SITE(13711)); add(t21112, Value((truthy(double(i32(num(i_15795->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t21115, ({ const Value t21113 = S37_15792; ({ const Value t21114[] = {Value((-1.0)), Value(1.0)}; invoke(t21113, NM(146), SITE(13712), t21114, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21116 = S37_15792; ({ const Value t21117[] = {({ const Value t21118 = d_15794; ({ const Value t21119[] = {x_15796, Value((num(get(S37_15792, NM(139), SITE(13713))) - 0.1)), made(SHAPE(229), {Value(4.6)})}; invoke(t21118, NM(1062), SITE(13714), t21119, uint32_t(3)); }); }), ({ const Value t21120 = Value(function(w1381, "", 0, {S37_15792, o_15793, x_15796, Value(reinterpret_cast<uint64_t>(i_15795), 0)}, 0)); call(t21120, undefined, nullptr, uint32_t(0)); })}; invoke(t21116, NM(300), SITE(13715), t21117, uint32_t(2)); }); })});
(void)({ const Value t21121[] = {S37_15792, d_15794}; call(G.bark_1497, undefined, t21121, uint32_t(2)); });
(void)(co_await Each{({ const Value t21122 = o_15793; ({ const Value t21123[] = {TX(1372), Value(1.4)}; invoke(t21122, NM(1066), SITE(13716), t21123, uint32_t(2)); }); })});
}
} }
(void)({ const double t21124 = 0.0; set(o_15793, NM(487), Value(t21124), SITE(13717)); t21124; });
(void)(co_await Each{({ const Value t21125 = o_15793; ({ const Value t21126[] = {TX(1086), Value(2.0)}; invoke(t21125, NM(1066), SITE(13718), t21126, uint32_t(2)); }); })});
(void)({ const double t21128 = (({ Value t21127 = get(d_15794, NM(7), SITE(13719)); less(t21127, get(o_15793, NM(7), SITE(13720)), 1); }) ? 1.0 : (-1.0)); set(o_15793, NM(145), Value(t21128), SITE(13721)); t21128; });
(void)(co_await Each{({ const Value t21129 = o_15793; ({ const Value t21130[] = {TX(1112), Value(2.0), made(SHAPE(140), {TX(1000)})}; invoke(t21129, NM(1066), SITE(13722), t21130, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21131 = d_15794; ({ const Value t21132[] = {({ Value t21133 = get(o_15793, NM(7), SITE(13723)); add(t21133, Value((num(get(o_15793, NM(145), SITE(13724))) * 0.6))); }), Value((num(get(S37_15792, NM(139), SITE(13725))) - 0.1)), made(SHAPE(229), {Value(2.0)})}; invoke(t21131, NM(1062), SITE(13726), t21132, uint32_t(3)); }); })});
(void)({ const double t21134 = 0.3; set(d_15794, NM(916), Value(t21134), SITE(13727)); t21134; });
(void)(co_await Each{({ const Value t21135 = o_15793; ({ const Value t21136[] = {TX(1112), Value(3.0)}; invoke(t21135, NM(1066), SITE(13728), t21136, uint32_t(2)); }); })});
(void)({ const double t21137 = 0.0; set(d_15794, NM(916), Value(t21137), SITE(13729)); t21137; });
(void)({ const bool t21139 = ({ const bool t21138 = false; set(d_15794, NM(1067), Value(t21138), SITE(13730)); t21138; }); set(d_15794, NM(499), Value(t21139), SITE(13731)); t21139; });
(void)({ const bool t21140 = true; set(d_15794, NM(1069), Value(t21140), SITE(13732)); t21140; });
(void)(co_await Each{({ const Value t21141 = o_15793; invoke(t21141, NM(581), SITE(13733), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42331
static Sleeper g1459(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_15983 = c.fn->held_()[0]; const Value S37_15982 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22774 = e_15983; ({ const Value t22775[] = {add(element(get(S37_15982, NM(348), SITE(14886)), 1.0), Value(6.0)), get(S37_15982, NM(139), SITE(14887)), made(SHAPE(229), {Value(1.2)})}; invoke(t22774, NM(1062), SITE(14888), t22775, uint32_t(3)); }); })});
(void)({ const bool t22776 = true; set(e_15983, NM(1070), Value(t22776), SITE(14889)); t22776; });
co_return undefined;
}
Value w1459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42537
Value w1484(const Call& c) { (void)c;   const Value l_16031 = c.fn->held_()[0];   
return ({ const Value t23170 = l_16031; ({ const Value t23171[] = {Value(function(w1485, "", 1, {}, 2))}; invoke(t23170, NM(331), SITE(15176), t23171, uint32_t(1)); }); });
}
// function 43314
Value w1576(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16281 = c.fn->held_()[0]; const Value k_16282 = c.fn->held_()[1];  Value __16286 = c[0]; Value i_16287 = c[1]; 
return ({ const Value t24772 = S37_16281; ({ const Value t24773[] = {k_16282, null, made(SHAPE(246), {Value(Jmax((-60.0), ({ double t24774 = (num(element(get(S37_16281, NM(348), SITE(16195)), 0.0)) - 1.5); (t24774 - (num(i_16287) * 0.8)); }))), ({ Value t24775 = get(G.Z_1493, NM(653), SITE(16196)); add(t24775, Value(((Jmod(num(i_16287), 3.0) - 1.0) * 0.35))); })})}; invoke(t24772, NM(1065), SITE(16197), t24773, uint32_t(3)); }); });
}
// function 45185
static Sleeper g1653(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16580 = c[0]; 
const Value t26464 = listOf(({ const Value t26463[] = {S37_16580, TX(996), Value(2.0)}; call(G.group5_1506, undefined, t26463, uint32_t(3)); })); Value a2_16581 = element(t26464, 0.0); Value b_16582 = element(t26464, 1.0);
(void)(co_await Each{({ const Value t26465 = S37_16580; ({ const Value t26466[] = {({ const Value t26467 = a2_16581; ({ const Value t26468[] = {add(get(S37_16580, NM(7), SITE(17271)), Value(0.5)), get(S37_16580, NM(139), SITE(17272)), G.slow3_1505}; invoke(t26467, NM(1062), SITE(17273), t26468, uint32_t(3)); }); }), ({ const Value t26469 = b_16582; ({ const Value t26470[] = {Value((num(get(S37_16580, NM(7), SITE(17274))) - 0.5)), get(S37_16580, NM(139), SITE(17275)), G.slow3_1505}; invoke(t26469, NM(1062), SITE(17276), t26470, uint32_t(3)); }); })}; invoke(t26465, NM(300), SITE(17277), t26466, uint32_t(2)); }); })});
(void)({ const double t26471 = 1.0; set(a2_16581, NM(145), Value(t26471), SITE(17278)); t26471; });
(void)({ const double t26472 = 1.0; set(b_16582, NM(145), Value(t26472), SITE(17279)); t26472; });
(void)(co_await Each{({ const Value t26473 = S37_16580; ({ const Value t26474[] = {({ const Value t26475 = b_16582; ({ const Value t26476[] = {TX(953), ({ const Value t26477 = S37_16580; ({ const Value t26478[] = {Value(6.0), Value(9.0)}; invoke(t26477, NM(146), SITE(17280), t26478, uint32_t(2)); }); }), made(SHAPE(140), {TX(952)})}; invoke(t26475, NM(1066), SITE(17281), t26476, uint32_t(3)); }); }), ({ const Value t26479 = a2_16581; ({ const Value t26480[] = {TX(69), Value(6.0)}; invoke(t26479, NM(1066), SITE(17282), t26480, uint32_t(2)); }); })}; invoke(t26473, NM(300), SITE(17283), t26474, uint32_t(2)); }); })});
(void)({ const double t26481 = (-1.0); set(a2_16581, NM(145), Value(t26481), SITE(17284)); t26481; });
(void)({ const double t26482 = (-1.0); set(b_16582, NM(145), Value(t26482), SITE(17285)); t26482; });
(void)(co_await Each{({ const Value t26483 = S37_16580; ({ const Value t26484[] = {({ const Value t26485 = a2_16581; ({ const Value t26486[] = {TX(1015), ({ const Value t26487 = S37_16580; ({ const Value t26488[] = {Value(5.0), Value(8.0)}; invoke(t26487, NM(146), SITE(17286), t26488, uint32_t(2)); }); }), made(SHAPE(140), {TX(1104)})}; invoke(t26485, NM(1066), SITE(17287), t26486, uint32_t(3)); }); }), ({ const Value t26489 = b_16582; ({ const Value t26490[] = {TX(361), Value(5.0)}; invoke(t26489, NM(1066), SITE(17288), t26490, uint32_t(2)); }); })}; invoke(t26483, NM(300), SITE(17289), t26484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26491 = S37_16580; ({ const Value t26492[] = {({ const Value t26493 = a2_16581; ({ const Value t26494[] = {TX(1138), Value(1.6)}; invoke(t26493, NM(1066), SITE(17290), t26494, uint32_t(2)); }); }), ({ const Value t26495 = b_16582; ({ const Value t26496[] = {TX(1138), Value(1.6)}; invoke(t26495, NM(1066), SITE(17291), t26496, uint32_t(2)); }); })}; invoke(t26491, NM(300), SITE(17292), t26492, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26497 = S37_16580; ({ const Value t26498[] = {({ const Value t26499 = a2_16581; ({ const Value t26500[] = {G.slow3_1505}; invoke(t26499, NM(476), SITE(17293), t26500, uint32_t(1)); }); }), ({ const Value t26501 = b_16582; ({ const Value t26502[] = {G.slow3_1505}; invoke(t26501, NM(476), SITE(17294), t26502, uint32_t(1)); }); })}; invoke(t26497, NM(300), SITE(17295), t26498, uint32_t(2)); }); })});
co_return undefined;
}
Value w1653(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1653(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pinMark 48908
Value f1784(Value c2_17189, double x_17190, double y_17191, Value col_17192) { 
(void)({ const Value t28563 = col_17192; set(c2_17189, NM(179), t28563, SITE(18994)); t28563; });
(void)({ const double t28564 = 2.0; set(c2_17189, NM(183), Value(t28564), SITE(18995)); t28564; });
(void)({ const Value t28565 = c2_17189; invoke(t28565, NM(180), SITE(18996), nullptr, uint32_t(0)); });
(void)({ const Value t28566 = c2_17189; ({ const Value t28567[] = {Value((x_17190 - 4.0)), Value((y_17191 + 5.5))}; invoke(t28566, NM(187), SITE(18997), t28567, uint32_t(2)); }); });
(void)({ const Value t28568 = c2_17189; ({ const Value t28569[] = {Value((x_17190 - 4.0)), Value((y_17191 - 1.5))}; invoke(t28568, NM(186), SITE(18998), t28569, uint32_t(2)); }); });
(void)({ const Value t28570 = c2_17189; ({ const Value t28571[] = {Value(x_17190), Value((y_17191 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t28570, NM(196), SITE(18999), t28571, uint32_t(5)); }); });
(void)({ const Value t28572 = c2_17189; ({ const Value t28573[] = {Value((x_17190 + 4.0)), Value((y_17191 + 2.5))}; invoke(t28572, NM(186), SITE(19000), t28573, uint32_t(2)); }); });
(void)({ const Value t28574 = c2_17189; invoke(t28574, NM(184), SITE(19001), nullptr, uint32_t(0)); });
(void)({ const Value t28575 = c2_17189; invoke(t28575, NM(180), SITE(19002), nullptr, uint32_t(0)); });
(void)({ const Value t28576 = c2_17189; ({ const Value t28577[] = {Value((x_17190 + 1.0)), Value((y_17191 + 1.5))}; invoke(t28576, NM(187), SITE(19003), t28577, uint32_t(2)); }); });
(void)({ const Value t28578 = c2_17189; ({ const Value t28579[] = {Value((x_17190 + 4.0)), Value((y_17191 + 5.5))}; invoke(t28578, NM(186), SITE(19004), t28579, uint32_t(2)); }); });
(void)({ const Value t28580 = c2_17189; ({ const Value t28581[] = {Value((x_17190 + 7.0)), Value((y_17191 + 1.5))}; invoke(t28580, NM(186), SITE(19005), t28581, uint32_t(2)); }); });
(void)({ const Value t28582 = c2_17189; invoke(t28582, NM(185), SITE(19006), nullptr, uint32_t(0)); });
(void)({ const Value t28583 = col_17192; set(c2_17189, NM(27), t28583, SITE(19007)); t28583; });
(void)({ const Value t28584 = c2_17189; invoke(t28584, NM(182), SITE(19008), nullptr, uint32_t(0)); });
return undefined;
}
// band7 55452
Value f1887(Value Yb_18460, Value thick_18461, Value paint4_18462, Value c2_18420, Value pts3_18429, Value m3_18431) { 
(void)({ const Value t31095 = c2_18420; invoke(t31095, NM(180), SITE(20255), nullptr, uint32_t(0)); });
(void)({ const Value t31096 = pts3_18429; ({ const Value t31097[] = {Value(function(w1888, "", 2, {c2_18420, Yb_18460}, 2))}; invoke(t31096, NM(21), SITE(20256), t31097, uint32_t(1)); }); });
{ Value i_18465 = lengthOf(pts3_18429, SITE(20257));
for (; truthy(({ const double t31099 = num(i_18465); i_18465 = Value((t31099 - 1.0)); t31099; })); ) {
(void)({ const Value t31100 = c2_18420; ({ const Value t31101[] = {element(element(pts3_18429, i_18465), 0.0), ({ Value t31104 = ({ const Value t31102[] = {element(pts3_18429, i_18465)}; call(Yb_18460, undefined, t31102, uint32_t(1)); }); add(t31104, Value((num(({ const Value t31103[] = {element(element(pts3_18429, i_18465), 3.0)}; call(thick_18461, undefined, t31103, uint32_t(1)); })) * num(m3_18431)))); })}; invoke(t31100, NM(186), SITE(20258), t31101, uint32_t(2)); }); });
} }
(void)({ const Value t31105 = c2_18420; invoke(t31105, NM(185), SITE(20259), nullptr, uint32_t(0)); });
(void)({ const Value t31106 = paint4_18462; set(c2_18420, NM(27), t31106, SITE(20260)); t31106; });
(void)({ const Value t31107 = c2_18420; invoke(t31107, NM(182), SITE(20261), nullptr, uint32_t(0)); });
return undefined;
}
// g 56257
double f1963(Value X_18995, Value t_18961) { 
return f1962(X_18995, 7.0, t_18961);
}
Value w1963(const Call& c) { (void)c; const Value t_18961 = c.fn->held_()[0]; return Value(f1963(c[0], t_18961)); }
// function 56430
Value w2008(const Call& c) { (void)c;   const Value blind_19068 = c.fn->held_()[0];  Value q2_19175 = c[0]; Value i_19176 = c[1]; 
return ({ const bool t32107 = (f2003(q2_19175) && !f2001(q2_19175)); !t32107 ? Value(t32107) : element(blind_19068, i_19176); });
}
// function 56431
Value w2009(const Call& c) { (void)c;   Box* mid5_19067 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_19039 = c.fn->held_()[1]; const Value e_19177 = c.fn->held_()[2];  Value i_19178 = c[0]; 
return Value(({ double t32108 = f2000(element(Q6_19039, i_19178)); (t32108 + (num(e_19177) * Jmax(0.16, (num(get(element(Q6_19039, i_19178), NM(1345), SITE(20927))) * 0.36)))); }));
}
// in1 56448
double f2012(Value q2_19193) { Globals& G = *now_; 
return (({ double t32110 = G.OURS_265; (t32110 + ({ double t32109 = G.LANE_264; (t32109 * (num(get(q2_19193, NM(146), SITE(20929))) - 0.5)); })); }) - 0.15);
}
// function 60159
Value w2196(const Call& c) { (void)c;   const Value l_21049 = c.fn->held_()[0];  Value a2_21075 = c[0]; Value __21076 = c[1]; Value i_21077 = c[2]; 
return ((Jmod(num(i_21077), 5.0) == 3.0) ? Value(Jmax(num(a2_21075), num(element(l_21049, i_21077)))) : a2_21075);
}
// shade8 60868
Value f2239(Value x2_21407, Value y2_21408, Value W9_21409, Box* L3_19957, Box* SOFT9_19960, Box* c2_19900, double m3_21393) { Globals& G = *now_; 
if (less(get(L3_19957->v, NM(292), SITE(24326)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t38036 = c2_19900->v; ({ const Value t38035 = ({ const Value t38032[] = {G.BLACK7_1975, ({ const Value t38033[] = {Value(({ double t38034 = (0.3 * num(get(L3_19957->v, NM(292), SITE(24327)))); (t38034 * num(get(SOFT9_19960->v, NM(36), SITE(24328)))); })), Value(5.0)}; call(G.each_423, undefined, t38033, uint32_t(2)); })}; call(G.css2_1896, undefined, t38032, uint32_t(2)); }); set(t38036, NM(27), t38035, SITE(24329)); t38035; }); });
{ double e_21410 = 0.0;
for (; (e_21410 < 5.0); (e_21410 = (e_21410 + 1.0))) {
{
double k2_21411 = (0.55 + (0.2 * e_21410));
(void)({ const Value t38038 = c2_19900->v; invoke(t38038, NM(180), SITE(24330), nullptr, uint32_t(0)); });
(void)({ const Value t38039 = c2_19900->v; ({ const Value t38040[] = {x2_21407, y2_21408, Value(((num(W9_21409) * m3_21393) * k2_21411)), Value((Jmax(1.0, ((num(W9_21409) * m3_21393) * 0.09)) * k2_21411)), Value(0.0), Value(0.0), Value(G.TAU34_1959)}; invoke(t38039, NM(181), SITE(24331), t38040, uint32_t(7)); }); });
(void)({ const Value t38041 = c2_19900->v; invoke(t38041, NM(182), SITE(24332), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2239(const Call& c) { (void)c; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_21393 = num(c.fn->held_()[3]); return Value(f2239(c[0], c[1], c[2], L3_19957, SOFT9_19960, c2_19900, m3_21393)); }
// wallY 61690
Value f2302(Value X_21809, Value world_19902) { 
return ({ const Value t38981 = world_19902; ({ const Value t38982[] = {X_21809}; invoke(t38981, NM(42), SITE(24879), t38982, uint32_t(1)); }); });
}
// street9 61789
Value f2307(Value t_21863, Box* near13_20044, Box* X02_20035, Box* X12_20036, Box* f3_19921, Box* dz_19913, Box* smear_20001, Box* PX_19936, Box* PY_19937, Value world_19902, Box* L3_19957, Box* glare2_19974, Box* c2_19900, Box* thick_19976, Box* line9_19996, Box* mo_19907, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Box* land2_19918, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
{ Box* X_21864 = box(Value((std::ceil((({ Value t39044 = ({ const Value t39043[] = {t_21863, near13_20044->v, Value(20.0)}; call(G.begins_376, undefined, t39043, uint32_t(3)); }); Jmax(num(t39044), (num(X02_20035->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t39042 = false;; t39042 = true) { if (t39042) { X_21864 = box(X_21864->v); (void)(X_21864->v = add(X_21864->v, Value(35.0)));
 } if (!({ Value t39046 = X_21864->v; less(t39046, Value(({ double t39045 = (num(get(t_21863, NM(76), SITE(24906))) - 20.0); Jmin(t39045, num(add(X12_20036->v, Value(14.0)))); })), 0); })) break;
{
Value z_21865 = add(f2408(X_21864->v, world_19902), Value(1.3)); double m3_21866 = (num(f3_19921->v) / num(add(z_21865, dz_19913->v))); double up6_21867 = 8.0; double soft9_21868 = ((num(smear_20001->v) * m3_21866) * 0.35); double q2_21869 = (1.0 / (1.0 + (soft9_21868 / 14.0)));
if (truthy(({ const Value t39047 = near13_20044->v; ({ const Value t39048[] = {Value(function(w2308, "", 1, {Value(reinterpret_cast<uint64_t>(X_21864), 0)}, 2))}; invoke(t39047, NM(56), SITE(24907), t39048, uint32_t(1)); }); }))) {
continue;
}
Value x_21870 = f2364(X_21864->v, z_21865, carX_19931, s2_19923, f3_19921, dz_19913); double y_21871 = f2365(({ const Value t39049 = world_19902; ({ const Value t39050[] = {X_21864->v}; invoke(t39049, NM(42), SITE(24908), t39050, uint32_t(1)); }); }), z_21865, yh_19933, H0_19930, f3_19921, dz_19913); double top3_21872 = (y_21871 - (up6_21867 * m3_21866));
Value on13_21873 = ({ const Value t39051[] = {L3_19957->v, ({ const Value t39052[] = {get(world_19902, NM(137), SITE(24909)), Value(1400.0), Value(Jround((num(X_21864->v) / 35.0)))}; call(G.hash_260, undefined, t39052, uint32_t(3)); })}; call(G.street_1935, undefined, t39051, uint32_t(2)); }); double fall3_21874 = (num(on13_21873) * (0.12 + (0.88 * num(glare2_19974->v))));
if (less(on13_21873, Value(0.01), 1)) {
{
double R5_21876 = (13.0 * m3_21866); Value g_21877 = ({ const Value t39053 = c2_19900->v; ({ const Value t39054[] = {x_21870, Value(y_21871), Value(0.0), x_21870, Value(y_21871), Value(R5_21876)}; invoke(t39053, NM(44), SITE(24910), t39054, uint32_t(6)); }); });
(void)({ const Value t39055 = g_21877; ({ const Value t39056[] = {Value(0.0), ({ const Value t39057[] = {G.WARM10_1971, Value((0.24 * fall3_21874))}; call(G.css2_1896, undefined, t39057, uint32_t(2)); })}; invoke(t39055, NM(45), SITE(24911), t39056, uint32_t(2)); }); });
(void)({ const Value t39058 = g_21877; ({ const Value t39059[] = {Value(0.5), ({ const Value t39060[] = {G.WARM10_1971, Value((0.08 * fall3_21874))}; call(G.css2_1896, undefined, t39060, uint32_t(2)); })}; invoke(t39058, NM(45), SITE(24912), t39059, uint32_t(2)); }); });
(void)({ const Value t39061 = g_21877; ({ const Value t39062[] = {Value(1.0), ({ const Value t39063[] = {G.WARM10_1971, Value(0.0)}; call(G.css2_1896, undefined, t39063, uint32_t(2)); })}; invoke(t39061, NM(45), SITE(24913), t39062, uint32_t(2)); }); });
(void)({ const Value t39064 = c2_19900->v; invoke(t39064, NM(35), SITE(24914), nullptr, uint32_t(0)); });
(void)({ const Value t39065 = c2_19900->v; ({ const Value t39066[] = {Value(0.0), Value(y_21871)}; invoke(t39065, NM(201), SITE(24915), t39066, uint32_t(2)); }); });
(void)({ const Value t39067 = c2_19900->v; ({ const Value t39068[] = {Value(1.0), Value(0.22)}; invoke(t39067, NM(176), SITE(24916), t39068, uint32_t(2)); }); });
(void)({ const Value t39069 = c2_19900->v; ({ const Value t39070[] = {Value(0.0), Value((-y_21871))}; invoke(t39069, NM(201), SITE(24917), t39070, uint32_t(2)); }); });
(void)({ const Value t39071 = g_21877; set(c2_19900->v, NM(27), t39071, SITE(24918)); t39071; });
(void)({ const Value t39072 = c2_19900->v; ({ const Value t39073[] = {Value((num(x_21870) - R5_21876)), Value((y_21871 - R5_21876)), Value((R5_21876 * 2.0)), Value((R5_21876 * 2.0))}; invoke(t39072, NM(46), SITE(24919), t39073, uint32_t(4)); }); });
(void)({ const Value t39074 = c2_19900->v; invoke(t39074, NM(40), SITE(24920), nullptr, uint32_t(0)); });
(void)({ Value t39075 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t39076 = G.WARM10_1971; f2073(t39075, x_21870, (top3_21872 + 2.0), y_21871, (0.5 * m3_21866), ((6.0 * m3_21866) + soft9_21868), t39076, (((0.02 + (0.42 * num(thick_19976->v))) * fall3_21874) * q2_21869)); });
}
}
(void)({ Value t39080 = c2_19900->v; ({ const Value t39079 = ({ const Value t39077[] = {({ const Value t39078[] = {line9_19996->v, G.WHITE9_1972, Value(0.15)}; call(G.mixc2_1897, undefined, t39078, uint32_t(3)); }), Value((0.8 * q2_21869))}; call(G.css2_1896, undefined, t39077, uint32_t(2)); }); set(t39080, NM(179), t39079, SITE(24921)); t39079; }); });
(void)({ const double t39081 = (1.5 + (soft9_21868 * 0.3)); set(c2_19900->v, NM(183), Value(t39081), SITE(24922)); t39081; });
(void)({ const Value t39082 = c2_19900->v; invoke(t39082, NM(180), SITE(24923), nullptr, uint32_t(0)); });
(void)({ const Value t39083 = c2_19900->v; ({ const Value t39084[] = {x_21870, Value(y_21871)}; invoke(t39083, NM(187), SITE(24924), t39084, uint32_t(2)); }); });
(void)({ const Value t39085 = c2_19900->v; ({ const Value t39086[] = {x_21870, Value((top3_21872 + 1.0))}; invoke(t39085, NM(186), SITE(24925), t39086, uint32_t(2)); }); });
(void)({ const Value t39087 = c2_19900->v; invoke(t39087, NM(184), SITE(24926), nullptr, uint32_t(0)); });
(void)({ Value t39093 = c2_19900->v; ({ const Value t39092 = ({ const Value t39088[] = {({ const Value t39089[] = {line9_19996->v, ({ const Value t39090[] = {G.WARM10_1971, G.WHITE9_1972, Value(0.35)}; call(G.mixc2_1897, undefined, t39090, uint32_t(3)); }), on13_21873}; call(G.mixc2_1897, undefined, t39089, uint32_t(3)); }), ({ const Value t39091[] = {Value(q2_21869), Value((0.45 + (0.55 * q2_21869))), on13_21873}; call(G.mix3_257, undefined, t39091, uint32_t(3)); })}; call(G.css2_1896, undefined, t39088, uint32_t(2)); }); set(t39093, NM(27), t39092, SITE(24927)); t39092; }); });
(void)({ const Value t39094 = c2_19900->v; ({ const Value t39095[] = {Value(((num(x_21870) - (0.7 * m3_21866)) - (soft9_21868 / 2.0))), Value(top3_21872), Value(((1.4 * m3_21866) + soft9_21868)), Value(2.4)}; invoke(t39094, NM(46), SITE(24928), t39095, uint32_t(4)); }); });
if (less(on13_21873, Value(0.01), 1)) {
(void)({ Value t39096 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f2072(t39096, x_21870, top3_21872, (7.0 * m3_21866), G.WARM10_1971, ((0.75 * fall3_21874) * q2_21869)); });
}
if (less(on13_21873, Value(0.05), 1)) {
(void)({ Value t39098; t39098 = ({ const Value t39099 = mo_19907->v; if (t39099.none()) goto L39097; ({ const Value t39100[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), x_21870, Value((top3_21872 + 1.2)), Value(m3_21866), G.WARM10_1971, on13_21873}; invoke(t39099, NM(287), SITE(24929), t39100, uint32_t(6)); }); }); L39097: t39098; });
}
}
} }
return undefined;
}
// lum2 61851
Value f2313(Value X_21908, Box* L3_19957, Value hot4_21897) { Globals& G = *now_; 
return ({ const Value t39310[] = {Value(({ double t39312 = (0.55 + (0.45 * (1.0 - num(get(L3_19957->v, NM(352), SITE(25094)))))); (t39312 + (0.45 * num(({ const Value t39311[] = {X_21908}; call(hot4_21897, undefined, t39311, uint32_t(1)); })))); }))}; call(G.clamp4_256, undefined, t39310, uint32_t(1)); });
}
// shines 62125
Value f2334(Value q2_22058, Value T_2_22043, Box* L3_19957, Value z_22026, Box* airy2_19998, Value st4_19903, Box* here3_19928, double kin5_22030, Box* tone3_20000, Value o_22025, Box* ground5_19993) { Globals& G = *now_; 
Value b_22059 = f2330(q2_22058, L3_19957, z_22026, airy2_19998, st4_19903, here3_19928); Value l_22060 = listed({made(SHAPE(432), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t39654[] = {({ const Value t39655[] = {b_22059, f2330(f2329(TX(383), kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928), L3_19957, z_22026, airy2_19998, st4_19903, here3_19928), Value(0.55)}; call(G.mixc2_1897, undefined, t39655, uint32_t(3)); })}; call(G.css2_1896, undefined, t39654, uint32_t(1)); })})});
if (truthy(T_2_22043)) {
(void)({ const Value t39656 = l_22060; ({ const Value t39657[] = {made(SHAPE(433), {get(T_2_22043, NM(7), SITE(25339)), get(T_2_22043, NM(8), SITE(25340)), get(T_2_22043, NM(164), SITE(25341)), ({ const Value t39658[] = {({ const Value t39659[] = {b_22059, ({ const Value t39660[] = {get(T_2_22043, NM(160), SITE(25342))}; call(G.hex3_1895, undefined, t39660, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_1897, undefined, t39659, uint32_t(3)); })}; call(G.css2_1896, undefined, t39658, uint32_t(1)); })})}; invoke(t39656, NM(2), SITE(25343), t39657, uint32_t(1)); }); });
}
return l_22060;
}
// function 58851
Value w2420(const Call& c) { (void)c;   Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_19901 = c.fn->held_()[2]; Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_22511 = c[0]; Value i_22512 = c[1]; Value l_22513 = c[2]; 
return Value(((equal(({ const Value t40560 = l_22513; ({ const Value t40561[] = {b_22511}; invoke(t40560, NM(383), SITE(25843), t40561, uint32_t(1)); }); }), i_22512) && ({ Value t40564 = ({ Value t40562 = get(b_22511, NM(78), SITE(25844)); add(t40562, get(b_22511, NM(371), SITE(25845))); }); less(t40564, Value((num(s2_19923->v) - (({ double t40563 = ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(25846)))) + 60.0); (t40563 * num(add(get(b_22511, NM(363), SITE(25847)), dz_19913->v))); }) / num(f3_19921->v)))), 1); })) && ({ double t40567 = ({ Value t40565 = get(b_22511, NM(78), SITE(25848)); (num(t40565) - num(get(b_22511, NM(371), SITE(25849)))); }); less(Value(t40567), add(s2_19923->v, Value((({ double t40566 = ((num(right_19935->v) - num(carX_19931->v)) + 60.0); (t40566 * num(add(get(b_22511, NM(363), SITE(25850)), dz_19913->v))); }) / num(f3_19921->v)))), 0); })));
}
// tracks 61407
Value w2462(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__20042 = c.fn->held_()[0]; const double M7_20037 = num(c.fn->held_()[1]);   
Value q2_22735 = element(Q__20042, double(i32(M7_20037) >> (u32(1.0) & 31))); Value out11_22736 = Value(array());
{ double k2_22737 = 0.0;
for (; ({ double t40708 = k2_22737; less(Value(t40708), ({ const Value t40707[] = {q2_22735}; call(G.tracksOf_291, undefined, t40707, uint32_t(1)); }), 0); }); (k2_22737 = (k2_22737 + 1.0))) {
{
Value l_22738 = Value(array());
{ double i_22739 = 0.0;
for (; (i_22739 <= M7_20037); (i_22739 = (i_22739 + 1.0))) {
(void)({ const Value t40710 = l_22738; ({ const Value t40711[] = {({ const Value t40712[] = {element(Q__20042, i_22739), Value(k2_22737)}; call(G.trackZ_290, undefined, t40712, uint32_t(2)); })}; invoke(t40710, NM(2), SITE(25920), t40711, uint32_t(1)); }); });
} }
(void)({ const Value t40713 = out11_22736; ({ const Value t40714[] = {l_22738}; invoke(t40713, NM(2), SITE(25921), t40714, uint32_t(1)); }); });
}
} }
return out11_22736;
}
// function 62757
Value w2501(const Call& c) { (void)c;   const Value q2_22938 = c.fn->held_()[0]; const Value st4_22850 = c.fn->held_()[1]; const double past_22889 = num(c.fn->held_()[2]); const double own9_22888 = num(c.fn->held_()[3]); const double per_22877 = num(c.fn->held_()[4]);  Value o_22939 = c[0]; 
return Value((((equal(o_22939, q2_22938) || !truthy(get(get(o_22939, NM(153), SITE(26312)), NM(132), SITE(26313)))) || (({ Value t41145 = get(st4_22850, NM(78), SITE(26314)); (num(t41145) - num(get(o_22939, NM(78), SITE(26315)))); }) > past_22889)) || !(({ Value t41146 = get(o_22939, NM(78), SITE(26316)); less(t41146, get(q2_22938, NM(78), SITE(26317)), 0); }) ? f2497(o_22939, q2_22938, own9_22888, past_22889, per_22877) : f2497(q2_22938, o_22939, own9_22888, past_22889, per_22877))));
}
// function 63902
Value w2514(const Call& c) { (void)c;     Value p_23002 = c[0]; 
return element(p_23002, 0.0);
}
// sash 67322
Value f2596(double a2_23541, double b_23542, double w_23543, double h4_23544, double u_23545, Value P15_23519, Value K_23518, Value r_23520, bool all6_23530) { Globals& G = *now_; 
(void)({ const Value t42510 = P15_23519; ({ const Value t42511[] = {Value(a2_23541), Value(b_23542), Value(w_23543), Value(h4_23544), ({ const Value t42512[] = {K_23518, ({ const Value t42513[] = {Value(u_23545)}; call(r_23520, undefined, t42513, uint32_t(1)); })}; call(G.pane2_2164, undefined, t42512, uint32_t(2)); })}; invoke(t42510, NM(113), SITE(27159), t42511, uint32_t(5)); }); });
if (all6_23530) {
(void)({ const Value t42514 = P15_23519; ({ const Value t42515[] = {listed({listed({listed({Value((a2_23541 + (w_23543 / 2.0))), Value(b_23542)}), listed({Value((a2_23541 + (w_23543 / 2.0))), Value((b_23542 + h4_23544))})}), listed({listed({Value(a2_23541), Value((b_23542 + (h4_23544 * 0.5)))}), listed({Value((a2_23541 + w_23543)), Value((b_23542 + (h4_23544 * 0.5)))})})}), ({ const Value t42516 = K_23518; ({ const Value t42517[] = {G.BLACK8_2160, Value(0.3)}; invoke(t42516, NM(263), SITE(27160), t42517, uint32_t(2)); }); }), Value(0.6)}; invoke(t42514, NM(276), SITE(27161), t42515, uint32_t(3)); }); });
}
return undefined;
}
// function 67716
Value w2612(const Call& c) { (void)c;   const Value c2_23634 = c.fn->held_()[0];  const Value t42689 = listOf(c[0]); Value x_23650 = element(t42689, 0.0); Value y_23651 = element(t42689, 1.0); Value e_23652 = c[1]; 
return ({ const Value t42690 = c2_23634; const Value t42691 = element(t42690, (truthy(e_23652) ? TX(116) : TX(117))); ({ const Value t42692[] = {x_23650, y_23651}; call(t42691, t42690, t42692, uint32_t(2)); }); });
}
// function 68196
Value w2664(const Call& c) { (void)c;   const double a2_24016 = num(c.fn->held_()[0]); const double w_24017 = num(c.fn->held_()[1]); const Value K2_24036 = c.fn->held_()[2];  Value e_24038 = c[0]; 
return listed({Value((a2_24016 + ((w_24017 * num(add(e_24038, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t43338 = (num(get(K2_24036, NM(154), SITE(27679))) * 2.2); (t43338 - (num(e_24038) * 0.9)); })))))});
}
// corner 72787
Value f2707(Value K_24324, Value P15_24325, double a2_24326, double w_24327, double h4_24328, Value C6_24329, Value D10_24330, Value name_24331, Value s2_24332) { Globals& G = *now_; 
Value L3_24333 = get(K_24324, NM(192), SITE(28070));
(void)({ const Value t44024 = P15_24325; ({ const Value t44025[] = {Value(a2_24326), Value(0.0), Value(w_24327), Value(h4_24328), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t44024, NM(113), SITE(28071), t44025, uint32_t(5)); }); });
(void)({ const Value t44026 = P15_24325; ({ const Value t44027[] = {listed({listed({Value(a2_24326), Value(0.2)}), listed({Value(a2_24326), Value(3.8)}), listed({Value((a2_24326 + w_24327)), Value(3.8)}), listed({Value((a2_24326 + w_24327)), Value(0.2)})}), ({ const Value t44028 = K_24324; ({ const Value t44029[] = {({ const Value t44030 = K_24324; ({ const Value t44031[] = {({ const Value t44032 = L3_24333; ({ const Value t44033[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t44032, NM(297), SITE(28072), t44033, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t44034 = L3_24333; ({ const Value t44035[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44034, NM(132), SITE(28073), t44035, uint32_t(4)); }); }))))}; invoke(t44030, NM(264), SITE(28074), t44031, uint32_t(3)); }); })}; invoke(t44028, NM(263), SITE(28075), t44029, uint32_t(1)); }); }), Value(false)}; invoke(t44026, NM(275), SITE(28076), t44027, uint32_t(3)); }); });
if (less(get(P15_24325, NM(265), SITE(28077)), Value(4.0), 1)) {
(void)({ const Value t44036[] = {K_24324, P15_24325, Value(function(w2708, "", 2, {s2_24332, Value(w_24327), Value(a2_24326)}, 2))}; call(G.alive_1950, undefined, t44036, uint32_t(3)); });
}
{ double e_24343 = 0.0;
for (; (e_24343 < 4.0); (e_24343 = (e_24343 + 1.0))) {
{
double y_24344 = (4.4 + ((e_24343 * (h4_24328 - 5.4)) / 4.0));
(void)({ const Value t44038 = P15_24325; ({ const Value t44039[] = {Value((a2_24326 - 0.3)), Value(y_24344), Value((w_24327 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t44038, NM(113), SITE(28078), t44039, uint32_t(6)); }); });
(void)({ const Value t44040[] = {K_24324, P15_24325, Value(a2_24326), Value((y_24344 + 0.25)), Value((a2_24326 + w_24327)), Value((y_24344 + 0.25)), Value(Jround((w_24327 * 1.2))), (truthy(double(i32(e_24343) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_24325, NM(265), SITE(28079)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_24343 * 0.3)))}; call(G.bulbs_2365, undefined, t44040, uint32_t(10)); });
}
} }
Value l_24334 = ({ const Value t44041[] = {Value(18.0), Value(function(w2709, "", 1, {Value(a2_24326), Value(w_24327), Value(h4_24328)}, 2))}; call(G.ring_2368, undefined, t44041, uint32_t(2)); });
(void)({ const Value t44042[] = {K_24324, P15_24325, listed({l_24334}), D10_24330, Value(1.8)}; call(G.tube3_2167, undefined, t44042, uint32_t(5)); });
{
double g_24346 = Jmin(2.6, ((w_24327 / num(lengthOf(name_24331, SITE(28080)))) * 1.5)); double b_24347 = (((num(lengthOf(name_24331, SITE(28081))) * g_24346) * 0.44) + 1.6);
(void)({ const Value t44043 = P15_24325; ({ const Value t44044[] = {Value(((a2_24326 + (w_24327 / 2.0)) - (b_24347 / 2.0))), Value(((h4_24328 * 0.62) - (g_24346 * 0.3))), Value(b_24347), Value((g_24346 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t44043, NM(113), SITE(28082), t44044, uint32_t(5)); }); });
(void)({ const Value t44045[] = {K_24324, P15_24325, name_24331, Value((a2_24326 + (w_24327 / 2.0))), Value((h4_24328 * 0.62)), Value(g_24346), C6_24329, ({ const Value t44046[] = {K_24324, s2_24332}; call(G.flick_2169, undefined, t44046, uint32_t(2)); })}; call(G.word2_2366, undefined, t44045, uint32_t(8)); });
}
(void)({ const Value t44047[] = {K_24324, P15_24325, Value(function(w2710, "", 2, {Value(a2_24326), Value(h4_24328), Value(w_24327), C6_24329}, 2))}; call(G.alive_1950, undefined, t44047, uint32_t(3)); });
return undefined;
}
// r 73005
Value w2737(const Call& c) { (void)c;      
return Value(0.0);
}
// camping 74546
Value f2769(Value K_24739, Value X_24740, Value z_24741, Value i_24742, Value T5_24743) { Globals& G = *now_; 
Value P15_24744 = ({ const Value t44978[] = {K_24739, X_24740, z_24741}; call(G.spot_2430, undefined, t44978, uint32_t(3)); }); Value Q6_24745 = Value(function(w2770, "Q6", 1, {K_24739, X_24740, z_24741}, 2)); Value wood4_24746 = ({ const Value t44979 = T5_24743; ({ const Value t44980[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t44979, NM(182), SITE(28664), t44980, uint32_t(1)); }); }); bool big3_24747 = less(({ const Value t44981[] = {i_24742, Value(5.0)}; call(G.hash_260, undefined, t44981, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t44982 = add(X_24740, Value(9.0)); Value t44983 = add(z_24741, Value(1.5)); f2757(K_24739, TX(2051), t44982, t44983, Value(7.0), i_24742, Value(function(w2771, "", 1, {T5_24743}, 2)), undefined, undefined); });
(void)({ const Value t44984 = K_24739; ({ const Value t44985[] = {made(SHAPE(462), {(big3_24747 ? TX(2052) : TX(2053)), X_24740, Value(1.0), Value(0.0), Value(5.2), (big3_24747 ? TX(694) : TX(2054)), Value(0.0), Value(1.0), Value(true)}), z_24741, Value(function(w2772, "", 1, {z_24741, K_24739}, 2))}; invoke(t44984, NM(1513), SITE(28665), t44985, uint32_t(3)); }); });
(void)({ const Value t44986 = P15_24744; ({ const Value t44987[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t44988 = T5_24743; ({ const Value t44989[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t44988, NM(182), SITE(28666), t44989, uint32_t(1)); }); })}; invoke(t44986, NM(275), SITE(28667), t44987, uint32_t(2)); }); });
(void)({ const Value t44990 = P15_24744; ({ const Value t44991[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_24746, Value(1.3)}; invoke(t44990, NM(276), SITE(28668), t44991, uint32_t(3)); }); });
for (Walk t44992(listed({Value((-3.9)), Value((-2.9))})); t44992.next();) { Value a2_24752 = t44992.now();
(void)({ const Value t44993 = P15_24744; ({ const Value t44994[] = {listed({listed({listed({Value((num(a2_24752) - 0.25)), Value(0.0)}), listed({add(a2_24752, Value(0.2)), Value(0.46)}), listed({Value((num(a2_24752) - 0.3)), Value(0.5)}), listed({Value((num(a2_24752) - 0.42)), Value(1.0)})}), listed({listed({add(a2_24752, Value(0.22)), Value(0.0)}), listed({Value((num(a2_24752) - 0.22)), Value(0.46)})})}), get(T5_24743, NM(269), SITE(28669)), Value(1.1)}; invoke(t44993, NM(276), SITE(28670), t44994, uint32_t(3)); }); });
}
Value nite_24748 = ({ const Value t44995[] = {K_24739, i_24742}; call(G.lamp4_2420, undefined, t44995, uint32_t(2)); });
(void)({ const Value t44996[] = {K_24739, nite_24748, Value(function(w2773, "", 0, {K_24739, P15_24744, X_24740, z_24741, i_24742}, 2))}; call(G.show_2421, undefined, t44996, uint32_t(3)); });
(void)({ const Value t44997[] = {K_24739, Value((1.0 - num(nite_24748))), Value(function(w2774, "", 0, {K_24739, X_24740, z_24741, i_24742}, 2))}; call(G.show_2421, undefined, t44997, uint32_t(3)); });
(void)({ Q6_24745; undefined; });
return undefined;
}
// function 75978
Value w2830(const Call& c) { (void)c;   const double X_25206 = num(c.fn->held_()[0]); const Value o_25192 = c.fn->held_()[1]; const Value G17_25200 = c.fn->held_()[2];  Value q2_25219 = c[0]; 
return Value(((equal(get(q2_25219, NM(57), SITE(29281)), TX(204)) && less(get(q2_25219, NM(139), SITE(29282)), Value(70.0), 0)) && ({ double t45938 = std::fabs((X_25206 - num(get(q2_25219, NM(78), SITE(29283))))); less(Value(t45938), ({ Value t45937 = ({ const Value t45936 = get(o_25192, NM(330), SITE(29284)); !t45936.none() ? t45936 : Value(9.0); }); add(t45937, Value((num(G17_25200) / 2.0))); }), 0); })));
}
// ok2 77389
bool f2907(double X_25749, Value K_25730) { 
return less(({ const Value t47056 = get(K_25730, NM(150), SITE(29943)); ({ const Value t47057[] = {Value(X_25749), Value(function(w2908, "", 1, {}, 2))}; invoke(t47056, NM(329), SITE(29944), t47057, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 78885
Value w2923(const Call& c) { Globals& G = *now_; (void)c;   const double n3_25877 = num(c.fn->held_()[0]); const double q2_25876 = num(c.fn->held_()[1]); const double id_25830 = num(c.fn->held_()[2]);  Value __25878 = c[0]; Value e_25879 = c[1]; 
double w_25880 = (((num(e_25879) / n3_25877) * 2.0) * M_PI); double g_25881 = (q2_25876 * (0.92 + (0.16 * num(({ const Value t47396[] = {Value(id_25830), e_25879, Value(5.0)}; call(G.hash_260, undefined, t47396, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_25881) * std::cos(w_25880)))), Value((1.07 + ((0.33 * g_25881) * std::sin(w_25880))))});
}
// function 81009
Value w2987(const Call& c) { (void)c;     Value q2_26502 = c[0]; 
return ({ const Value t48790 = get(q2_26502, NM(1612), SITE(30889)); truthy(t48790) ? t48790 : Value(0.0); });
}
// mover 88039
Value f3129(Value K_27862, Value t_27863) { Globals& G = *now_; 
const Value t51639 = K_27862; needObject(t51639); Value PX_27864 = get(t51639, NM(323), SITE(32381)); Value PY_27865 = get(t51639, NM(324), SITE(32382)); Value f3_27866 = get(t51639, NM(202), SITE(32383)); Value dz_27867 = get(t51639, NM(314), SITE(32384)); Value s2_27868 = get(t51639, NM(78), SITE(32385)); Value box10_27869 = get(t51639, NM(113), SITE(32386)); Value right_27870 = get(t51639, NM(327), SITE(32387)); Value world_27871 = get(t51639, NM(150), SITE(32388)); double z_27872 = 58.0; double m3_27873 = (num(f3_27866) / num(add(Value(z_27872), dz_27867))); Value a2_27874 = add(get(t_27863, NM(78), SITE(32389)), Value(160.0)); double b_27875 = (num(get(t_27863, NM(76), SITE(32390))) - 180.0);
if (((b_27875 - num(a2_27874)) < 200.0)) {
return undefined;
}
Value mat5_27876 = ({ const Value t51640[] = {K_27862}; call(G.near6_2510, undefined, t51640, uint32_t(1)); }); Value con_27878 = ({ const Value t51641[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_27876, undefined, t51641, uint32_t(1)); }); double x02_27879 = Jmax(num(a2_27874), (num(add(s2_27868, Value((({ Value t51643 = get(box10_27869, NM(7), SITE(32391)); (num(t51643) - num(({ const Value t51642[] = {s2_27868, Value(z_27872)}; call(PX_27864, undefined, t51642, uint32_t(2)); }))); }) / m3_27873)))) - 10.0)); double x12_27880 = Jmin(b_27875, num(add(add(s2_27868, Value(((num(right_27870) - num(({ const Value t51644[] = {s2_27868, Value(z_27872)}; call(PX_27864, undefined, t51644, uint32_t(2)); }))) / m3_27873))), Value(10.0))));
if ((x12_27880 <= x02_27879)) {
return undefined;
}
(void)({ const double t51645 = 0.9; set(get(K_27862, NM(160), SITE(32392)), NM(183), Value(t51645), SITE(32393)); t51645; });
{ double i_27885 = std::ceil(((x02_27879 - 4.0) / 27.0));
for (; ((i_27885 * 27.0) < (x12_27880 + 4.0)); (i_27885 = (i_27885 + 1.0))) {
{
double X_27886 = (i_27885 * 27.0);
if (((less(Value(X_27886), a2_27874, 0) || (X_27886 > b_27875)) || !truthy(({ const Value t51647 = K_27862; ({ const Value t51648[] = {Value(X_27886), Value(6.0)}; invoke(t51647, NM(332), SITE(32394), t51648, uint32_t(2)); }); })))) {
continue;
}
Value P15_27887 = ({ const Value t51649[] = {K_27862, ({ const Value t51650[] = {Value(X_27886), Value(z_27872)}; call(PX_27864, undefined, t51650, uint32_t(2)); }), f3130(Value(X_27886), PY_27865, world_27871, z_27872), Value(m3_27873), ({ const Value t51651 = K_27862; ({ const Value t51652[] = {get(K_27862, NM(49), SITE(32395)), Value(0.7)}; invoke(t51651, NM(263), SITE(32396), t51652, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t51649, uint32_t(5)); });
(void)({ const Value t51653 = P15_27887; ({ const Value t51654[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2858 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2858 - 0.2))}), listed({Value(1.3), Value((G.LINE_2858 - 0.2))}), listed({Value(0.45), Value((G.LINE_2858 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_27878}; invoke(t51653, NM(275), SITE(32397), t51654, uint32_t(2)); }); });
(void)({ const Value t51655 = P15_27887; ({ const Value t51656[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2858 - 1.2))}), listed({Value(0.45), Value((G.LINE_2858 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t51657[] = {K_27862, Value(0.13)}; call(G.dark2_2824, undefined, t51657, uint32_t(2)); }), Value(false)}; invoke(t51655, NM(275), SITE(32398), t51656, uint32_t(3)); }); });
}
} }
Value go4_27881 = ({ const Value t51658 = K_27862; ({ const Value t51659[] = {Value(x02_27879), Value(x12_27880), Value(12.0)}; invoke(t51658, NM(394), SITE(32399), t51659, uint32_t(3)); }); }); const Value t51660 = K_27862; needObject(t51660); Value c2_27882 = get(t51660, NM(160), SITE(32400));
for (Walk t51661(listed({Value(0.0), Value(1.0)})); t51661.next();) { Value k_27895 = t51661.now();
{
double L__27896 = ((b_27875 - num(a2_27874)) - 60.0); double u_27897 = Jmod(({ double t51663 = ({ double t51662 = (num(get(K_27862, NM(154), SITE(32401))) * 9.0); (t51662 + (Jmod(num(get(t_27863, NM(78), SITE(32402))), 97.0) * 7.0)); }); (t51663 + (num(k_27895) * L__27896)); }), (2.0 * L__27896)); Value on13_27898 = ({ const Value t51664[] = {Value(((Jmin(u_27897, ((2.0 * L__27896) - u_27897)) > L__27896) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t51664, uint32_t(3)); }); Value X_27899 = add(add(a2_27874, Value(30.0)), Value(((u_27897 < L__27896) ? u_27897 : (-1000000.0)))); Value ends4_27900 = ({ const Value t51665[] = {Value(({ double t51666 = ((num(X_27899) - num(a2_27874)) - 30.0); Jmin(t51666, ((b_27875 - 30.0) - num(X_27899))); })), Value(0.0), Value(60.0)}; call(G.ease_259, undefined, t51665, uint32_t(3)); });
if (((u_27897 > L__27896) || less(ends4_27900, Value(0.0), 2))) {
continue;
}
Value g_27901 = get(c2_27882, NM(30), SITE(32403));
(void)({ const double t51667 = ((num(g_27901) * num(ends4_27900)) * num(on13_27898)); set(c2_27882, NM(30), Value(t51667), SITE(32404)); t51667; });
for (Walk t51668(listed({Value((-6.1)), Value(6.1)})); t51668.next();) { Value d_27902 = t51668.now();
{
Value P15_27903 = ({ const Value t51669[] = {K_27862, ({ const Value t51670[] = {add(X_27899, d_27902), Value(z_27872)}; call(PX_27864, undefined, t51670, uint32_t(2)); }), f3130(add(X_27899, d_27902), PY_27865, world_27871, z_27872), Value(m3_27873), ({ const Value t51671 = K_27862; ({ const Value t51672[] = {get(K_27862, NM(49), SITE(32405)), Value(0.7)}; invoke(t51671, NM(263), SITE(32406), t51672, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t51669, uint32_t(5)); });
(void)({ const Value t51673 = P15_27903; ({ const Value t51674[] = {listed({listed({Value((-5.8)), Value((G.LINE_2858 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2858 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2858 + 3.5)), Value((-5.0)), Value((G.LINE_2858 + 3.5))}), listed({Value(5.0), Value((G.LINE_2858 + 3.5))}), listed({Value(5.6), Value((G.LINE_2858 + 3.5)), Value(5.8), Value((G.LINE_2858 + 2.9))}), listed({Value(5.8), Value((G.LINE_2858 + 0.3))})}), ({ const Value t51675[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_27876, undefined, t51675, uint32_t(1)); })}; invoke(t51673, NM(513), SITE(32407), t51674, uint32_t(2)); }); });
(void)({ const Value t51676 = P15_27903; ({ const Value t51677[] = {Value((-5.4)), Value((G.LINE_2858 + 1.4)), Value(10.8), Value(1.4), ({ const Value t51678 = K_27862; ({ const Value t51679[] = {({ const Value t51680 = K_27862; ({ const Value t51681[] = {({ const Value t51682 = get(K_27862, NM(192), SITE(32408)); ({ const Value t51683[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t51682, NM(297), SITE(32409), t51683, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_27862, NM(192), SITE(32410)), NM(224), SITE(32411)))))}; invoke(t51680, NM(264), SITE(32412), t51681, uint32_t(3)); }); })}; invoke(t51678, NM(263), SITE(32413), t51679, uint32_t(1)); }); })}; invoke(t51676, NM(113), SITE(32414), t51677, uint32_t(5)); }); });
(void)({ const Value t51684 = P15_27903; ({ const Value t51685[] = {Value((-5.8)), Value((G.LINE_2858 + 0.6)), Value(11.6), Value(0.35), ({ const Value t51686[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_27895)}; call(mat5_27876, undefined, t51686, uint32_t(1)); }), Value(false)}; invoke(t51684, NM(113), SITE(32415), t51685, uint32_t(6)); }); });
{ double e_27904 = 0.0;
for (; (e_27904 < 4.0); (e_27904 = (e_27904 + 1.0))) {
if (less(({ const Value t51688[] = {Value(double(i32(num(get(t_27863, NM(78), SITE(32416)))) | i32(0.0))), k_27895, add(Value(e_27904), d_27902)}; call(G.hash_260, undefined, t51688, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t51689[] = {K_27862, P15_27903, Value(((-4.0) + (e_27904 * 2.5))), Value((G.LINE_2858 + 1.3)), ({ const Value t51690[] = {({ Value t51692 = G.SHADE_2754; element(t51692, Jmod(({ double t51691 = e_27904; (t51691 + (num(k_27895) * 2.0)); }), 6.0)); })}; call(mat5_27876, undefined, t51690, uint32_t(1)); }), ({ const Value t51693[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27876, undefined, t51693, uint32_t(1)); }), Value(true)}; call(G.body_2832, undefined, t51689, uint32_t(7)); });
}
} }
(void)({ const Value t51694 = P15_27903; ({ const Value t51695[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2858 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2858 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2858 + 0.5))}), listed({Value(1.8), Value((G.LINE_2858 + 3.3))})})}), ({ const Value t51696[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_27876, undefined, t51696, uint32_t(1)); }), Value(1.4)}; invoke(t51694, NM(276), SITE(32417), t51695, uint32_t(3)); }); });
}
}
(void)({ const Value t51697 = g_27901; set(c2_27882, NM(30), t51697, SITE(32418)); t51697; });
}
}
(void)({ double t51698 = (G.LINE_2858 - 0.3); f3131(t51698, (G.LINE_2858 + 0.5), con_27878, Value(1.0), c2_27882, go4_27881, PX_27864, z_27872, m3_27873, K_27862, PY_27865, world_27871); });
(void)({ double t51700 = (G.LINE_2858 - 0.3); double t51701 = (G.LINE_2858 - 0.05); f3131(t51700, t51701, ({ const Value t51699[] = {K_27862, Value(0.16)}; call(G.dark2_2824, undefined, t51699, uint32_t(2)); }), undefined, c2_27882, go4_27881, PX_27864, z_27872, m3_27873, K_27862, PY_27865, world_27871); });
return undefined;
}
// at15 88042
Value f3130(Value X_27884, Value PY_27865, Value world_27871, double z_27872) { 
return add(({ const Value t51702[] = {({ const Value t51703 = world_27871; ({ const Value t51704[] = {X_27884}; invoke(t51703, NM(42), SITE(32419), t51704, uint32_t(1)); }); }), Value(z_27872)}; call(PY_27865, undefined, t51702, uint32_t(2)); }), Value(1.0));
}
// function 93593
Value w3305(const Call& c) { (void)c;   const double T5_29026 = num(c.fn->held_()[0]); const Value h4_28999 = c.fn->held_()[1]; const double v_29031 = num(c.fn->held_()[2]);  Value B13_29033 = c[0]; 
return ({ Value t54524 = get(h4_28999, NM(57), SITE(34212)); f3331(B13_29033, T5_29026, t54524, add(get(h4_28999, NM(137), SITE(34213)), Value(v_29031))); });
}
// census 94305
Value f3374(Value w_29507, Value Q6_29508, Value a2_29509, Value b_29510, Value rec_29511, Value st4_29512) { Globals& G = *now_; if (missing(st4_29512)) st4_29512 = Value(object()); 
double mid5_29513 = (num(add(a2_29509, b_29510)) / 2.0); Value K_29514 = ({ Obj* t55652 = object(25); t55652->put(NM(1632), rec_29511); t55652->put(NM(150), w_29507); t55652->put(NM(78), Value(mid5_29513)); t55652->put(NM(148), a2_29509); t55652->put(NM(149), b_29510); t55652->put(NM(113), made(SHAPE(93), {a2_29509, Value((-1000000.0))})); t55652->put(NM(327), b_29510); t55652->put(NM(321), Value(0.0)); t55652->put(NM(776), Value(0.0)); t55652->put(NM(202), Value(1.0)); t55652->put(NM(314), Value(0.0)); t55652->put(NM(777), Value(0.0)); t55652->put(NM(323), Value(function(w3375, "PX", 1, {}, 2))); t55652->put(NM(324), Value(function(w3376, "PY", 1, {}, 2))); t55652->put(NM(189), Value(function(w3377, "span", 2, {a2_29509, b_29510}, 2))); t55652->put(NM(160), G.NOTHING_3062); t55652->put(NM(263), Value(function(w3378, "css", 0, {}, 2))); t55652->put(NM(264), Value(function(w3379, "mixc", 1, {}, 2))); t55652->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t55652->put(NM(398), Value(0.0)); t55652->put(NM(133), Value(13.0)); t55652->put(NM(154), Value(20.0)); t55652->put(NM(218), Value(array())); t55652->put(NM(192), made(SHAPE(523), {Value(function(w3380, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t55652, st4_29512); Value{t55652}; });
if (truthy(get(Q6_29508, NM(365), SITE(34954)))) {
(void)f3300(K_29514, Q6_29508);
} else {
(void)({ Value t55653 = get(Q6_29508, NM(363), SITE(34955)); f3357(K_29514, Q6_29508, t55653, Value(1000000000.0), Value(0.0), Value(function(w3381, "", 1, {}, 2))); });
}
if (!truthy(get(st4_29512, NM(653), SITE(34956)))) {
(void)f3232(K_29514, Q6_29508);
}
return undefined;
}
// at15 94683
Value f3409(Value az_29778, double h4_29779, Value turn6_29739, Value v0_29772) { 
return ({ const Value t56141[] = {add(v0_29772, az_29778), Value(h4_29779)}; call(turn6_29739, undefined, t56141, uint32_t(2)); });
}
// function 95269
Value w3429(const Call& c) { (void)c;   const Value K_29997 = c.fn->held_()[0]; const Value q2_30001 = c.fn->held_()[1]; const Value S37_30002 = c.fn->held_()[2]; Box* k_30003 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3438(K_29997, q2_30001, S37_30002, num(k_30003->v));
}
// sill2 95277
Value f3433(Value K_30007, Value q2_30008, Value X_30009) { Globals& G = *now_; 
const Value t56629 = ({ const Value t56628[] = {K_30007, X_30009}; call(G.quadOf_3113, undefined, t56628, uint32_t(2)); }); needObject(t56629); Value quad2_30010 = get(t56629, NM(1663), SITE(35544));
(void)({ const Value t56630[] = {G.Z0_3085, Value((num(G.Z1_3086) - 0.3)), Value(0.0), Value(0.0), TX(382), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_30010, undefined, t56630, uint32_t(8)); });
const Value t56631 = K_30007; needObject(t56631); Value c2_30011 = get(t56631, NM(160), SITE(35545)); const Value t56633 = ({ const Value t56632[] = {K_30007, X_30009}; call(G.quadOf_3113, undefined, t56632, uint32_t(2)); }); needObject(t56633); Value p_30012 = get(t56633, NM(254), SITE(35546));
(void)({ double t56636 = (num(G.Z0_3085) - 0.1); Value t56637 = G.Z1_3086; f3434(Value(t56636), t56637, (-0.9), 0.9, ({ const Value t56634[] = {K_30007, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t56635[] = {K_30007}; call(G.soft5_3094, undefined, t56635, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56634, uint32_t(3)); }), c2_30011, p_30012); });
(void)({ double t56639 = (num(G.Z0_3085) - 0.1); Value t56640 = G.Z1_3086; double t56641 = ((-G.T2_3114) - 0.06); double t56642 = (G.T2_3114 + 0.06); f3434(Value(t56639), t56640, t56641, t56642, ({ const Value t56638[] = {K_30007, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3095, undefined, t56638, uint32_t(3)); }), c2_30011, p_30012); });
{ Value z_30019 = G.Z0_3085;
for (; ({ Value t56644 = z_30019; less(t56644, Value((num(G.Z1_3086) - 0.6)), 0); }); (void)(z_30019 = add(z_30019, Value(1.2)))) {
{
(void)({ Value t56647 = z_30019; Value t56648 = add(z_30019, Value(0.6)); f3434(t56647, t56648, (-0.9), (-0.5), ({ const Value t56645[] = {K_30007, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t56646[] = {K_30007}; call(G.soft5_3094, undefined, t56646, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56645, uint32_t(3)); }), c2_30011, p_30012); });
(void)({ Value t56652 = add(z_30019, Value(0.6)); double t56653 = ({ Value t56649 = G.Z1_3086; Jmin(num(t56649), num(add(z_30019, Value(1.2)))); }); f3434(t56652, Value(t56653), 0.5, 0.9, ({ const Value t56650[] = {K_30007, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t56651[] = {K_30007}; call(G.soft5_3094, undefined, t56651, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56650, uint32_t(3)); }), c2_30011, p_30012); });
}
} }
(void)({ q2_30008; undefined; });
return undefined;
}
// edgeOf2 95375
Value f3440(Value K_30070, Value q2_30071, Value S37_30072, double k_30073) { Globals& G = *now_; 
Value X_30074 = element(get(q2_30071, NM(1622), SITE(35623)), k_30073); Value o_30075 = element(get(S37_30072, NM(143), SITE(35624)), k_30073); double m3_30076 = ({ Value t56812 = get(K_30070, NM(202), SITE(35625)); (num(t56812) / num(({ Value t56811 = G.Z0_3085; add(t56811, get(K_30070, NM(314), SITE(35626))); }))); }); const Value t56814 = ({ const Value t56813[] = {K_30070, X_30074}; call(G.quadOf_3113, undefined, t56813, uint32_t(2)); }); needObject(t56814); Value p_30077 = get(t56814, NM(254), SITE(35627)); Value P15_30078 = ({ Arr* t56815 = array(4); t56815->push(K_30070); spread(t56815, ({ const Value t56816[] = {G.Z0_3085, Value(0.0)}; call(p_30077, undefined, t56816, uint32_t(2)); })); t56815->push(Value(m3_30076)); t56815->push(({ const Value t56817 = K_30070; ({ const Value t56818[] = {G.BLACK17_3090, Value(0.7)}; invoke(t56817, NM(263), SITE(35628), t56818, uint32_t(2)); }); })); const Value t56815r = call(G.pen5_2513, undefined, t56815->a, uint32_t(t56815->n)); keep(t56815); t56815r; }); double up6_30079 = (G.HALF3_3088 * num(o_30075));
(void)({ const double t56819 = 0.9; set(get(K_30070, NM(160), SITE(35629)), NM(183), Value(t56819), SITE(35630)); t56819; });
if (((G.HALF3_3088 - up6_30079) > 0.03)) {
(void)f3426(K_30070, P15_30078, 0.0, (G.HALF3_3088 - up6_30079), 1.0);
}
if (({ double t56820 = (G.HALF3_3088 + up6_30079); (t56820 < G.H3_3087); })) {
(void)({ double t56822 = (G.HALF3_3088 + up6_30079); f3426(K_30070, P15_30078, t56822, ({ double t56821 = G.H3_3087; Jmin(t56821, (G.GATE_2919 + up6_30079)); }), (-1.0)); });
}
return undefined;
}
// suit 96419
Value f3469(Value K_30266, Value x_30267, Value y_30268, double m3_30269, Value o_30270) { Globals& G = *now_; if (missing(o_30270)) o_30270 = Value(object()); 
double id_30271 = std::fabs(std::floor(num(({ const Value t57265 = get(o_30270, NM(50), SITE(35888)); truthy(t57265) ? t57265 : Value(0.0); })))); bool she_30272 = less(({ const Value t57266[] = {Value(id_30271), Value(8131.0)}; call(G.hash_260, undefined, t57266, uint32_t(2)); }), Value(0.5), 0); const Value t57269 = listOf(({ Value t57268 = G.PERSON_3180; element(t57268, std::floor((6.0 * num(({ const Value t57267[] = {Value(id_30271), Value(8132.0)}; call(G.hash_260, undefined, t57267, uint32_t(2)); }))))); })); Value hair_30273 = element(t57269, 0.0); Value skin3_30274 = element(t57269, 1.0); Value base10_30275 = made(SHAPE(541), {hair_30273, skin3_30274, Value(she_30272), ({ const Value t57270 = get(o_30270, NM(164), SITE(35889)); truthy(t57270) ? t57270 : Value((she_30272 ? 0.95 : 1.02)); }), Value(((she_30272 && less(({ const Value t57271[] = {Value(id_30271), Value(8133.0)}; call(G.hash_260, undefined, t57271, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_30272 && less(({ const Value t57272[] = {Value(id_30271), Value(8133.0)}; call(G.hash_260, undefined, t57272, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_30272 && less(({ const Value t57273[] = {Value(id_30271), Value(8134.0)}; call(G.hash_260, undefined, t57273, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t57274 = K_30266; needObject(t57274); Value c2_30276 = get(t57274, NM(160), SITE(35890)); Value t_30277 = add(get(K_30266, NM(154), SITE(35891)), Value(Jmod(id_30271, 50.0)));
(void)({ const Value t57275 = c2_30276; invoke(t57275, NM(35), SITE(35892), nullptr, uint32_t(0)); });
if (truthy(get(o_30270, NM(617), SITE(35893)))) {
{
(void)({ const Value t57276 = c2_30276; ({ const Value t57277[] = {x_30267, y_30268}; invoke(t57276, NM(201), SITE(35894), t57277, uint32_t(2)); }); });
(void)({ const Value t57278 = c2_30276; ({ const Value t57279[] = {Value(({ double t57281 = (-num(get(o_30270, NM(617), SITE(35895)))); (t57281 * num(({ const Value t57280 = get(o_30270, NM(145), SITE(35896)); truthy(t57280) ? t57280 : Value(1.0); }))); }))}; invoke(t57278, NM(650), SITE(35897), t57279, uint32_t(1)); }); });
(void)(x_30267 = (y_30268 = Value(0.0)));
}
}
(void)({ Value t57294 = x_30267; double t57295 = ({ Value t57283 = y_30268; (num(t57283) - (num(({ const Value t57282 = get(o_30270, NM(664), SITE(35898)); truthy(t57282) ? t57282 : Value(0.0); })) * m3_30269)); }); f763(c2_30276, t57294, Value(t57295), Value(m3_30269), ({ Obj* t57284 = object(13); copyInto(t57284, base10_30275); copyInto(t57284, f1000(Value(id_30271), base10_30275)); t57284->put(NM(145), ({ const Value t57285 = get(o_30270, NM(145), SITE(35899)); truthy(t57285) ? t57285 : Value(1.0); })); t57284->put(NM(144), ({ const Value t57288 = ({ const Value t57287 = ({ Value t57286 = G.POSE_3181; element(t57286, get(o_30270, NM(144), SITE(35900))); }); truthy(t57287) ? t57287 : get(o_30270, NM(144), SITE(35901)); }); truthy(t57288) ? t57288 : (truthy(Jmod(id_30271, 3.0)) ? TX(69) : TX(1086)); })); t57284->put(NM(142), get(o_30270, NM(424), SITE(35902))); t57284->put(NM(720), get(o_30270, NM(720), SITE(35903))); t57284->put(NM(530), get(o_30270, NM(530), SITE(35904))); t57284->put(NM(240), (truthy(get(o_30270, NM(720), SITE(35907))) ? Value(0.0) : get(get(K_30266, NM(192), SITE(35905)), NM(224), SITE(35906)))); t57284->put(NM(801), (less(get(get(K_30266, NM(192), SITE(35908)), NM(224), SITE(35909)), Value(0.02), 1) ? Value(function(w3470, "", 1, {K_30266}, 2)) : null)); t57284->put(NM(318), ({ const Value t57290 = get(o_30270, NM(313), SITE(35910)); truthy(t57290) ? t57290 : ({ const Value t57289[] = {K_30266}; call(G.tone__3182, undefined, t57289, uint32_t(1)); }); })); t57284->put(NM(49), ({ const Value t57293 = get(o_30270, NM(49), SITE(35911)); truthy(t57293) ? t57293 : ({ const Value t57291 = K_30266; ({ const Value t57292[] = {get(K_30266, NM(49), SITE(35912)), Value(0.8)}; invoke(t57291, NM(263), SITE(35913), t57292, uint32_t(2)); }); }); })); t57284->put(NM(154), t_30277); t57284->put(NM(153), t_30277); Value{t57284}; })); });
(void)({ const Value t57296 = c2_30276; invoke(t57296, NM(40), SITE(35914), nullptr, uint32_t(0)); });
return undefined;
}
// dishOn 96733
Value f3499(Value K_30516, Value P15_30517, double x_30518, Value y_30519, Value R5_30520, Value a2_30521, Value fill_30522, Value foot8_30523) { 
double u_30524 = std::cos(num(a2_30521)); double v_30525 = std::sin(num(a2_30521));
if (truthy(foot8_30523)) {
(void)({ const Value t57773 = P15_30517; ({ const Value t57774[] = {listed({listed({Value((x_30518 - (num(R5_30520) * 0.32))), Value(0.0)}), listed({Value((x_30518 - (num(R5_30520) * 0.1))), y_30519}), listed({Value((x_30518 + (num(R5_30520) * 0.1))), y_30519}), listed({Value((x_30518 + (num(R5_30520) * 0.32))), Value(0.0)})}), foot8_30523}; invoke(t57773, NM(275), SITE(36258), t57774, uint32_t(2)); }); });
}
Value l_30527 = Value(array());
{ double i_30530 = 0.0;
for (; (i_30530 <= 14.0); (i_30530 = (i_30530 + 1.0))) {
{
double e_30531 = ((i_30530 / 7.0) - 1.0);
(void)({ const Value t57776 = l_30527; ({ const Value t57777[] = {({ double t57778 = (((num(R5_30520) * 0.34) * e_30531) * e_30531); f3500(t57778, Value((e_30531 * num(R5_30520))), x_30518, u_30524, v_30525, y_30519); })}; invoke(t57776, NM(2), SITE(36259), t57777, uint32_t(1)); }); });
}
} }
(void)({ const Value t57779 = P15_30517; ({ const Value t57780[] = {l_30527, fill_30522}; invoke(t57779, NM(275), SITE(36260), t57780, uint32_t(2)); }); });
(void)({ const Value t57781 = P15_30517; ({ const Value t57782[] = {listed({listed({({ double t57783 = (num(R5_30520) * 0.34); f3500(t57783, Value((-num(R5_30520))), x_30518, u_30524, v_30525, y_30519); }), f3500((num(R5_30520) * 0.8), Value(0.0), x_30518, u_30524, v_30525, y_30519), f3500((num(R5_30520) * 0.34), R5_30520, x_30518, u_30524, v_30525, y_30519)}), listed({f3500(0.0, Value(0.0), x_30518, u_30524, v_30525, y_30519), f3500((num(R5_30520) * 0.8), Value(0.0), x_30518, u_30524, v_30525, y_30519)})}), null, Value(0.8)}; invoke(t57781, NM(276), SITE(36261), t57782, uint32_t(3)); }); });
(void)({ const Value t57784 = P15_30517; ({ Arr* t57785 = array(4); spread(t57785, f3500((num(R5_30520) * 0.8), Value(0.0), x_30518, u_30524, v_30525, y_30519)); t57785->push(Value((num(R5_30520) * 0.06))); t57785->push(fill_30522); t57785->push(Value(false)); const Value t57785r = invoke(t57784, NM(262), SITE(36262), t57785->a, uint32_t(t57785->n)); keep(t57785); t57785r; }); });
return undefined;
}
// X2 98414
Value f3555(double X_30937, Value K_30869, Value z_30871, Value p0_30909, Value z2_30905) { 
return ({ Value t58660 = get(K_30869, NM(78), SITE(36772)); add(t58660, Value(({ double t58659 = ({ double t58658 = (num(({ const Value t58656 = K_30869; ({ const Value t58657[] = {Value(X_30937), z_30871}; invoke(t58656, NM(323), SITE(36773), t58657, uint32_t(2)); }); })) - num(p0_30909)); (t58658 * num(add(z2_30905, get(K_30869, NM(314), SITE(36774))))); }); (t58659 / num(get(K_30869, NM(202), SITE(36775)))); }))); });
}
// function 98555
Value w3565(const Call& c) { (void)c;   const double G17_31009 = num(c.fn->held_()[0]); const Value s2_31020 = c.fn->held_()[1];  Value p_31033 = c[0]; Value q2_31034 = c[1]; 
return Value(({ double t58767 = std::fabs(((num(add(q2_31034, Value(0.5))) * G17_31009) - num(s2_31020))); (t58767 - std::fabs(((num(add(p_31033, Value(0.5))) * G17_31009) - num(s2_31020)))); }));
}
// steephouse 101605
Value f3769(Value K_32528, Value P15_32529, Value x_32530, Value k_32531, Value s2_32532) { Globals& G = *now_; 
Value f3_32533 = ({ const Value t62885[] = {K_32528}; call(G.near6_2510, undefined, t62885, uint32_t(1)); }); bool end_32534 = less(({ const Value t62886[] = {s2_32532, Value(3.0)}; call(G.hash_260, undefined, t62886, uint32_t(2)); }), Value(0.5), 0); bool white2_32535 = less(get(K_32528, NM(358), SITE(38824)), Value(0.45), 1); Value thatch_32536 = ({ const Value t62887[] = {(white2_32535 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_3364)}; call(f3_32533, undefined, t62887, uint32_t(1)); }); Value wood4_32537 = ({ const Value t62888[] = {element(G.WOOD4_3338, 1.0)}; call(f3_32533, undefined, t62888, uint32_t(1)); }); double w_32538 = ((end_32534 ? 10.0 : 18.0) * num(k_32531)); double h4_32539 = (3.0 * num(k_32531)); double R5_32540 = (10.5 * num(k_32531));
(void)({ const Value t62889 = P15_32529; ({ const Value t62890[] = {Value((num(x_32530) - (w_32538 / 2.0))), Value(0.0), Value(w_32538), Value(h4_32539), ({ const Value t62891[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_32533, undefined, t62891, uint32_t(1)); })}; invoke(t62889, NM(113), SITE(38825), t62890, uint32_t(5)); }); });
(void)({ const Value t62892[] = {K_32528, P15_32529, Value((num(x_32530) - (w_32538 * 0.42))), Value((0.5 * num(k_32531))), Value((w_32538 * 0.36)), Value((1.9 * num(k_32531))), wood4_32537, s2_32532}; call(G.lattice2_3342, undefined, t62892, uint32_t(8)); });
(void)({ const Value t62893[] = {K_32528, P15_32529, add(x_32530, Value((w_32538 * 0.04))), Value((0.5 * num(k_32531))), Value((w_32538 * 0.36)), Value((1.9 * num(k_32531))), Value(5.0), add(s2_32532, Value(1.0)), wood4_32537}; call(G.shoji_3341, undefined, t62893, uint32_t(9)); });
if (end_32534) {
{
double e_32541 = ((w_32538 / 2.0) + (1.1 * num(k_32531)));
(void)({ const Value t62894 = P15_32529; ({ const Value t62895[] = {listed({listed({Value((num(x_32530) - e_32541)), Value((h4_32539 - (0.5 * num(k_32531))))}), listed({x_32530, Value(((h4_32539 + R5_32540) + (0.6 * num(k_32531))))}), listed({add(x_32530, Value(e_32541)), Value((h4_32539 - (0.5 * num(k_32531))))})}), thatch_32536}; invoke(t62894, NM(275), SITE(38826), t62895, uint32_t(2)); }); });
(void)({ const Value t62896 = P15_32529; ({ const Value t62897[] = {listed({listed({Value(({ double t62898 = (num(x_32530) - e_32541); (t62898 + (1.5 * num(k_32531))); })), Value((h4_32539 - (0.2 * num(k_32531))))}), listed({x_32530, Value(((h4_32539 + R5_32540) - (1.8 * num(k_32531))))}), listed({Value(({ Value t62899 = add(x_32530, Value(e_32541)); (num(t62899) - (1.5 * num(k_32531))); })), Value((h4_32539 - (0.2 * num(k_32531))))})}), ({ const Value t62900[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_32533, undefined, t62900, uint32_t(1)); })}; invoke(t62896, NM(275), SITE(38827), t62897, uint32_t(2)); }); });
for (Walk t62901(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t62901.next();) { const Value t62902 = listOf(t62901.now()); Value y_32542 = element(t62902, 0.0); Value n3_32543 = element(t62902, 1.0);
{ double q2_32544 = 0.0;
for (; less(Value(q2_32544), n3_32543, 0); (q2_32544 = (q2_32544 + 1.0))) {
(void)({ const Value t62904[] = {K_32528, P15_32529, ({ Value t62906 = add(x_32530, Value(((({ double t62905 = q2_32544; (t62905 - (num(n3_32543) / 2.0)); }) * 1.9) * num(k_32531)))); add(t62906, Value((0.15 * num(k_32531)))); }), Value((h4_32539 + (num(y_32542) * num(k_32531)))), Value((1.6 * num(k_32531))), Value((1.5 * num(k_32531))), Value(3.0), ({ Value t62907 = add(s2_32532, y_32542); add(t62907, Value(q2_32544)); }), wood4_32537}; call(G.shoji_3341, undefined, t62904, uint32_t(9)); });
} }
}
}
} else {
{
double e_32545 = ((w_32538 / 2.0) + (0.9 * num(k_32531)));
(void)({ const Value t62908 = P15_32529; ({ const Value t62909[] = {listed({listed({Value((num(x_32530) - e_32545)), Value((h4_32539 - (0.5 * num(k_32531))))}), listed({Value(({ double t62910 = (num(x_32530) - e_32545); (t62910 + (0.7 * num(k_32531))); })), Value((h4_32539 + R5_32540))}), listed({Value(({ Value t62911 = add(x_32530, Value(e_32545)); (num(t62911) - (0.7 * num(k_32531))); })), Value((h4_32539 + R5_32540))}), listed({add(x_32530, Value(e_32545)), Value((h4_32539 - (0.5 * num(k_32531))))})}), thatch_32536}; invoke(t62908, NM(275), SITE(38828), t62909, uint32_t(2)); }); });
if (!white2_32535) {
(void)({ const Value t62912 = P15_32529; ({ const Value t62913[] = {({ const Value t62914 = global(NM(175), SITE(38829)); ({ const Value t62915[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3770, "", 2, {x_32530, Value(e_32545), Value(h4_32539), Value(R5_32540)}, 2))}; invoke(t62914, NM(131), SITE(38830), t62915, uint32_t(2)); }); }), ({ const Value t62916[] = {K_32528, Value(0.1)}; call(G.shade7_3250, undefined, t62916, uint32_t(2)); }), Value(0.8)}; invoke(t62912, NM(276), SITE(38831), t62913, uint32_t(3)); }); });
}
(void)({ const Value t62917 = P15_32529; ({ const Value t62918[] = {Value(({ double t62919 = (num(x_32530) - e_32545); (t62919 + (0.5 * num(k_32531))); })), Value(((h4_32539 + R5_32540) - (0.2 * num(k_32531)))), Value(((2.0 * e_32545) - num(k_32531))), Value((0.7 * num(k_32531))), ({ const Value t62920[] = {(white2_32535 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_32533, undefined, t62920, uint32_t(1)); })}; invoke(t62917, NM(113), SITE(38832), t62918, uint32_t(5)); }); });
}
}
if (less(({ const Value t62921[] = {K_32528}; call(G.eve3_3242, undefined, t62921, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t62922[] = {K_32528, ({ const Value t62923 = P15_32529; ({ const Value t62924[] = {x_32530}; invoke(t62923, NM(114), SITE(38833), t62924, uint32_t(1)); }); }), ({ const Value t62925 = P15_32529; ({ const Value t62926[] = {Value(1.6)}; invoke(t62925, NM(271), SITE(38834), t62926, uint32_t(1)); }); }), Value(({ double t62927 = (6.0 * num(k_32531)); (t62927 * num(get(P15_32529, NM(265), SITE(38835)))); })), G.WARM24_3223, Value((0.4 * num(({ const Value t62928[] = {K_32528}; call(G.eve3_3242, undefined, t62928, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t62922, uint32_t(6)); });
}
return undefined;
}
// function 104855
Value w3824(const Call& c) { (void)c;     Value v2_32980 = c[0]; 
return Value((num(v2_32980) * 1.14));
}
// function 104931
Value w3832(const Call& c) { (void)c;     Value R6_33089 = c[0]; 
return get(R6_33089, NM(117), SITE(39335));
}
// lines 105001
Value f3839(Value land2_33135, Value b_33136) { Globals& G = *now_; 
Value M7_33137 = ({ const Value t63933 = land2_33135; Value t63932 = get(t63933, NM(1701), SITE(39367)); if (!truthy(t63932)) { t63932 = construct(global(NM(423), SITE(39369)), nullptr, uint32_t(0)); set(t63933, NM(1701), t63932, SITE(39368)); } t63932; }); double key7_33138 = Jround(num(get(b_33136, NM(78), SITE(39370))));
Value l_33139 = ({ const Value t63934 = M7_33137; ({ const Value t63935[] = {Value(key7_33138)}; invoke(t63934, NM(197), SITE(39371), t63935, uint32_t(1)); }); });
if (truthy(l_33139)) {
return l_33139;
}
if (less(get(M7_33137, NM(198), SITE(39372)), Value(60.0), 1)) {
(void)({ const Value t63936 = M7_33137; invoke(t63936, NM(199), SITE(39373), nullptr, uint32_t(0)); });
}
(void)(l_33139 = Value(array()));
double a2_33140 = ({ Value t63937 = get(b_33136, NM(78), SITE(39374)); (num(t63937) - G.REACH3_3499); }); double n3_33141 = std::ceil((({ double t63939 = ({ Value t63938 = get(b_33136, NM(76), SITE(39375)); (num(t63938) - num(get(b_33136, NM(78), SITE(39376)))); }); (t63939 + (2.0 * G.REACH3_3499)); }) / 2.0)); Value sum5_33142 = ({ const Value t63940[] = {Value((n3_33141 + 1.0))}; construct(global(NM(540), SITE(39377)), t63940, uint32_t(1)); }); Value top3_33143 = ({ const Value t63941[] = {Value((n3_33141 + 1.0))}; construct(global(NM(540), SITE(39378)), t63941, uint32_t(1)); });
for (Walk t63942(listed({Value((-1.0)), Value(1.0)})); t63942.next();) { Value side7_33145 = t63942.now();
for (Walk t63943(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t63943.next();) { Value e_33146 = t63943.now();
{
Value z_33147 = add(Value((less(side7_33145, Value(0.0), 0) ? 36.0 : 49.0)), e_33146);
Value was_33148 = ({ const Value t63944 = land2_33135; ({ const Value t63945[] = {Value(a2_33140), z_33147, side7_33145}; invoke(t63944, NM(333), SITE(39379), t63945, uint32_t(3)); }); });
{ double i_33149 = 1.0;
for (; (i_33149 <= n3_33141); (i_33149 = (i_33149 + 1.0))) {
{
Value v_33150 = ({ const Value t63947 = land2_33135; ({ const Value t63948[] = {Value((a2_33140 + (i_33149 * 2.0))), z_33147, side7_33145}; invoke(t63947, NM(333), SITE(39380), t63948, uint32_t(3)); }); }); double q2_33151 = ({ double t63949 = (std::fabs((num(v_33150) - num(was_33148))) / 2.0); (t63949 * (less(e_33146, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t63950 = sum5_33142; const Value t63951 = Value(i_33149); const Value t63952 = element(t63950, t63951); const Value t63953 = add(t63952, Value((q2_33151 / 12.0))); put(t63950, t63951, t63953); t63953; });
(void)({ double t63955 = i_33149; ({ const double t63954 = Jmax(num(element(top3_33143, i_33149)), q2_33151); put(top3_33143, Value(t63955), Value(t63954)); t63954; }); });
(void)(was_33148 = v_33150);
}
} }
}
}
}
double way3_33144 = 0.0;
{ double i_33152 = 1.0;
for (; (i_33152 <= n3_33141); (i_33152 = (i_33152 + 1.0))) {
{
double q2_33153 = ({ Value t63957 = element(sum5_33142, i_33152); Jmax(num(t63957), (0.55 * num(element(top3_33143, i_33152)))); });
if ((q2_33153 < 0.05)) {
{
(void)(way3_33144 = 0.0);
continue;
}
}
(void)(way3_33144 = (way3_33144 + (2.0 * Jhypot(1.0, Jmin(q2_33153, 2.2)))));
if (({ double t63958 = way3_33144; (t63958 >= ((q2_33153 < 0.3) ? 6.5 : G.LONG5_3500)); })) {
{
(void)({ const Value t63959 = l_33139; ({ const Value t63960[] = {Value(((a2_33140 + (i_33152 * 2.0)) - 1.0))}; invoke(t63959, NM(2), SITE(39381), t63960, uint32_t(1)); }); });
(void)(way3_33144 = 0.0);
}
}
}
} }
(void)({ const Value t63961 = M7_33137; ({ const Value t63962[] = {Value(key7_33138), l_33139}; invoke(t63961, NM(200), SITE(39382), t63962, uint32_t(2)); }); });
return l_33139;
}
// function 105039
Value w3842(const Call& c) { (void)c;   const Value C6_33170 = c.fn->held_()[0];  Value c2_33190 = c[0]; 
return ({ const Value t64024 = c2_33190; ({ const Value t64025[] = {Value(function(w3843, "", 2, {C6_33170}, 2))}; invoke(t64024, NM(16), SITE(39405), t64025, uint32_t(1)); }); });
}
// function 105723
Value w3961(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_34015 = c.fn->held_()[0]; const Value A3_34014 = c.fn->held_()[1]; Box* near13_34011 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_33972 = c.fn->held_()[3];   
(void)({ const Value t65484 = A3_34014; Value t65483 = get(t65484, NM(1417), SITE(40481)); if (t65483.none()) { t65483 = ({ const Value t65485[] = {get(own9_34015, NM(139), SITE(40483))}; call(G.rowOf2_3489, undefined, t65485, uint32_t(1)); }); set(t65484, NM(1417), t65483, SITE(40482)); } t65483; });
double sg_34026 = (truthy(get(near13_34011->v, NM(312), SITE(40484))) ? (-1.0) : 1.0); Value D10_34027 = ({ const Value t65486 = l_33972; ({ const Value t65487[] = {Value(function(w3962, "", 1, {A3_34014}, 2))}; invoke(t65486, NM(16), SITE(40485), t65487, uint32_t(1)); }); }); double m3_34028 = num(({ const Value t65488 = global(NM(14), SITE(40486)); ({ Arr* t65489 = array(1); spread(t65489, ({ const Value t65490 = D10_34027; ({ const Value t65491[] = {get(global(NM(14), SITE(40487)), NM(1724), SITE(40488))}; invoke(t65490, NM(16), SITE(40489), t65491, uint32_t(1)); }); })); const Value t65489r = invoke(t65488, NM(251), SITE(40490), t65489->a, uint32_t(t65489->n)); keep(t65489); t65489r; }); }));
return ({ const Value t65492 = D10_34027; ({ const Value t65493[] = {Value(function(w3963, "", 1, {Value(sg_34026), Value(m3_34028)}, 2))}; invoke(t65492, NM(16), SITE(40491), t65493, uint32_t(1)); }); });
}
// function 105747
Value w3977(const Call& c) { (void)c;     Value e_34050 = c[0]; 
return get(get(e_34050, NM(1130), SITE(40535)), NM(158), SITE(40536));
}
// glow4 107254
double f4092(double o_34895, double h4_34896, Value s2_34897, Value t_34771, Value rowsOf2_34802) { Globals& G = *now_; 
double ds_34898 = std::fabs(({ double t67153 = ({ double t67152 = ({ double t67151 = ({ double t67150 = (num(s2_34897) - num(get(t_34771, NM(78), SITE(41470)))); Jmod(t67150, G.LAMPS2_363); }); (t67151 + (G.LAMPS2_363 * 1.5)); }); Jmod(t67152, G.LAMPS2_363); }); (t67153 - (G.LAMPS2_363 / 2.0)); }));
double g_34899 = 0.0;
for (Walk t67154(rowsOf2_34802); t67154.next();) { Value r_34900 = t67154.now();
(void)(g_34899 = ({ double t67155 = g_34899; (t67155 + (1.0 / (1.0 + (((Jpow((o_34895 - num(r_34900)), 2.0) + Jpow((h4_34896 - 5.2), 2.0)) + (ds_34898 * ds_34898)) / 3.2)))); }));
}
return g_34899;
}
// tape2 109920
Value f4172(double x_35551, double w_35552, double n3_35553, Value L3_35326, Value R5_35327, Value out10_35325) { 
{ double i_35554 = 0.0;
for (; (i_35554 < 24.0); (i_35554 = (i_35554 + 1.0))) {
{ double j_35555 = 0.0;
for (; (j_35555 < n3_35553); (j_35555 = (j_35555 + 1.0))) {
{
Value o_35556 = add(L3_35326, Value((({ double t67816 = (num(R5_35327) - num(L3_35326)); (t67816 * i_35554); }) / 24.0))); Value e_35557 = add(L3_35326, Value((({ double t67817 = (num(R5_35327) - num(L3_35326)); (t67817 * (i_35554 + 1.0)); }) / 24.0))); double u_35558 = (x_35551 + (j_35555 * w_35552));
(void)({ const Value t67818 = out10_35325; ({ const Value t67819[] = {made(SHAPE(615), {listed({listed({Value(u_35558), o_35556}), listed({Value((u_35558 + w_35552)), o_35556}), listed({Value((u_35558 + w_35552)), e_35557}), listed({Value(u_35558), e_35557})}), (truthy(double(i32(({ double t67820 = i_35554; (t67820 + j_35555); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t67818, NM(2), SITE(41714), t67819, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// apart3 112530
Value f4273(Value l_36407) { 
Value box10_36408 = ({ const Value t69387 = l_36407; ({ const Value t69388[] = {Value(function(w4274, "", 1, {}, 2))}; invoke(t69387, NM(16), SITE(42857), t69388, uint32_t(1)); }); }); double G17_36410 = 0.05;
Value by3_36412 = ({ const Value t69393 = ({ const Value t69391 = ({ const Value t69389 = l_36407; ({ const Value t69390[] = {Value(function(w4278, "", 2, {}, 2))}; invoke(t69389, NM(16), SITE(42858), t69390, uint32_t(1)); }); }); ({ const Value t69392[] = {Value(function(w4279, "", 1, {l_36407}, 2))}; invoke(t69391, NM(53), SITE(42859), t69392, uint32_t(1)); }); }); ({ const Value t69394[] = {Value(function(w4280, "", 2, {l_36407}, 2))}; invoke(t69393, NM(68), SITE(42860), t69394, uint32_t(1)); }); });
(void)({ const Value t69395 = by3_36412; ({ const Value t69396[] = {Value(function(w4281, "", 2, {l_36407, by3_36412, Value(G17_36410), box10_36408}, 2))}; invoke(t69395, NM(21), SITE(42861), t69396, uint32_t(1)); }); });
return undefined;
}
// back5 112993
Value f4361(Value x_36815, Value sx_36816, Value n3_36817, Value col2_36818, double high4_36819, Value s2_36524, Value f3_36502, Box* B13_36536, Box* D10_36537, Value tone3_36505, Value V5_36506, Box* at15_36530) { Globals& G = *now_; 
Value d_36823 = add(B13_36536->v, Value((num(D10_36537->v) * (0.5 + (0.25 * num(f4362(1.0, s2_36524, sx_36816))))))); Value y_36824 = get(s2_36524, NM(257), SITE(43441)); double top3_36825 = ({ Value t70048 = get(s2_36524, NM(258), SITE(43442)); Jmin(Jmin(num(t70048), num(add(y_36824, get(s2_36524, NM(203), SITE(43443))))), high4_36819); });
(void)({ Value t70050 = add(B13_36536->v, D10_36537->v); Value t70051 = add(y_36824, Value(0.45)); f4365(B13_36536->v, t70050, y_36824, t70051, ({ const Value t70049[] = {col2_36818, Value(0.7)}; call(G.dark3_3820, undefined, t70049, uint32_t(2)); }), MISSING, x_36815, sx_36816, n3_36817, f3_36502, V5_36506, at15_36530); });
(void)({ Value t70053 = add(B13_36536->v, D10_36537->v); f4365(B13_36536->v, t70053, Value((top3_36825 - 0.28)), Value(top3_36825), ({ const Value t70052[] = {col2_36818, Value(0.82)}; call(G.dark3_3820, undefined, t70052, uint32_t(2)); }), MISSING, x_36815, sx_36816, n3_36817, f3_36502, V5_36506, at15_36530); });
(void)({ double t70055 = (num(d_36823) - 0.62); Value t70056 = add(d_36823, Value(0.62)); Value t70057 = add(y_36824, Value(2.2)); f4365(Value(t70055), t70056, y_36824, t70057, ({ const Value t70054[] = {col2_36818, Value(0.55)}; call(G.dark3_3820, undefined, t70054, uint32_t(2)); }), 2.0, x_36815, sx_36816, n3_36817, f3_36502, V5_36506, at15_36530); });
(void)({ double t70063 = (num(d_36823) - 0.5); Value t70064 = add(d_36823, Value(0.5)); Value t70065 = add(y_36824, Value(2.1)); f4365(Value(t70063), t70064, y_36824, t70065, ({ const Value t70062 = ({ Value t70059; t70059 = ({ const Value t70060 = get(tone3_36505, NM(1005), SITE(43444)); if (t70060.none()) goto L70058; element(t70060, (less(f4362(2.0, s2_36524, sx_36816), Value(0.5), 0) ? 0.0 : 1.0)); }); L70058: t70059; }); truthy(t70062) ? t70062 : ({ const Value t70061[] = {col2_36818, Value(0.7)}; call(G.dark3_3820, undefined, t70061, uint32_t(2)); }); }), 3.0, x_36815, sx_36816, n3_36817, f3_36502, V5_36506, at15_36530); });
Value e2_36826 = add(B13_36536->v, Value((num(D10_36537->v) * (0.16 + (0.14 * num(f4362(3.0, s2_36524, sx_36816)))))));
if (!truthy(({ Value t70067; t70067 = ({ const Value t70068 = get(f3_36502, NM(533), SITE(43445)); if (t70068.none()) goto L70066; ({ const Value t70069[] = {Value(function(w4366, "", 1, {x_36815, y_36824, e2_36826}, 2))}; invoke(t70068, NM(56), SITE(43446), t70069, uint32_t(1)); }); }); L70066: t70067; }))) {
(void)({ Value t70072 = add(e2_36826, Value(1.2)); Value t70073 = add(y_36824, Value(1.75)); Value t70074 = add(y_36824, Value(2.35)); f4365(e2_36826, t70072, t70073, t70074, ({ const Value t70070[] = {({ const Value t70071 = get(tone3_36505, NM(1038), SITE(43447)); truthy(t70071) ? t70071 : col2_36818; }), Value(0.38)}; call(G.dark3_3820, undefined, t70070, uint32_t(2)); }), 1.0, x_36815, sx_36816, n3_36817, f3_36502, V5_36506, at15_36530); });
}
return undefined;
}
// r4 112994
Value f4362(double k_36827, Value s2_36524, Value sx_36816) { Globals& G = *now_; 
return ({ const Value t70075[] = {add(get(s2_36524, NM(146), SITE(43448)), Value(k_36827)), Value(({ double t70076 = Jround((num(get(s2_36524, NM(4), SITE(43449))) * 9.0)); (t70076 + (less(sx_36816, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_260, undefined, t70075, uint32_t(2)); });
}
// at15 113453
Value f4431(Value x_37240, Value b_37241, Value off3_37220, Value sg_37224, Value cols3_37226, Value sc_37216, Value M7_37225, Value out10_37218) { Globals& G = *now_; 
Value p_37242 = f4430(x_37240, cols3_37226, sc_37216, M7_37225, sg_37224, out10_37218); Value o_37243 = ({ const Value t70664[] = {p_37242, ({ Value t70666 = ({ const Value t70665[] = {p_37242}; call(off3_37220, undefined, t70665, uint32_t(1)); }); add(t70666, Value((num(sg_37224) * num(b_37241)))); })}; call(G.bow2_3475, undefined, t70664, uint32_t(2)); });
return listed({({ Value t70667 = get(p_37242, NM(7), SITE(43960)); add(t70667, Value((num(get(p_37242, NM(160), SITE(43961))) * num(o_37243)))); }), ({ Value t70668 = get(p_37242, NM(139), SITE(43962)); add(t70668, Value((num(get(p_37242, NM(146), SITE(43963))) * num(o_37243)))); })});
}
Value w4431(const Call& c) { (void)c; const Value off3_37220 = c.fn->held_()[0]; const Value sg_37224 = c.fn->held_()[1]; const Value cols3_37226 = c.fn->held_()[2]; const Value sc_37216 = c.fn->held_()[3]; const Value M7_37225 = c.fn->held_()[4]; const Value out10_37218 = c.fn->held_()[5]; return Value(f4431(c[0], c[1], off3_37220, sg_37224, cols3_37226, sc_37216, M7_37225, out10_37218)); }
// at15 113508
Value f4441(Value x_37290, Value b_37291, Value off3_37276, Value cols3_37281, Value sc_37272, Value mid5_37275, double sg_37277, Value out10_37274) { Globals& G = *now_; 
Value p_37292 = f4440(x_37290, cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274); Value o_37293 = ({ const Value t70733[] = {p_37292, add(off3_37276, b_37291)}; call(G.bow2_3475, undefined, t70733, uint32_t(2)); });
return listed({({ Value t70734 = get(p_37292, NM(7), SITE(44024)); add(t70734, Value((num(get(p_37292, NM(160), SITE(44025))) * num(o_37293)))); }), ({ Value t70735 = get(p_37292, NM(139), SITE(44026)); add(t70735, Value((num(get(p_37292, NM(146), SITE(44027))) * num(o_37293)))); })});
}
Value w4441(const Call& c) { (void)c; const Value off3_37276 = c.fn->held_()[0]; const Value cols3_37281 = c.fn->held_()[1]; const Value sc_37272 = c.fn->held_()[2]; const Value mid5_37275 = c.fn->held_()[3]; const double sg_37277 = num(c.fn->held_()[4]); const Value out10_37274 = c.fn->held_()[5]; return Value(f4441(c[0], c[1], off3_37276, cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274)); }
// at 113536
Value w4445(const Call& c) { (void)c;   const Value at15_37283 = c.fn->held_()[0]; const double y02_37311 = num(c.fn->held_()[1]); const Value off3_37276 = c.fn->held_()[2]; const Value cols3_37281 = c.fn->held_()[3]; const Value sc_37272 = c.fn->held_()[4]; const Value mid5_37275 = c.fn->held_()[5]; const double sg_37277 = num(c.fn->held_()[6]); const Value out10_37274 = c.fn->held_()[7];  Value x_37312 = c[0]; Value y_37313 = c[1]; Value b_37314 = c[2]; 
Value q2_37315 = f4441(x_37312, b_37314, off3_37276, cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274);
return listed({element(q2_37315, 0.0), add(Value(y02_37311), y_37313), element(q2_37315, 1.0)});
}
// function 114784
Value w4525(const Call& c) { (void)c;   const Value seats2_37740 = c.fn->held_()[0]; const double a2_37725 = num(c.fn->held_()[1]); const Value b_37726 = c.fn->held_()[2]; const Value s2_37764 = c.fn->held_()[3]; const Value S37_37738 = c.fn->held_()[4]; const Value low9_37768 = c.fn->held_()[5]; const Value sc_37720 = c.fn->held_()[6]; const Value S03_37724 = c.fn->held_()[7]; const Value cache2_37727 = c.fn->held_()[8]; const Value out10_37722 = c.fn->held_()[9];  const Value t71973 = listOf(c[0]); Value X_37783 = element(t71973, 0.0); Value d_37784 = element(t71973, 1.0); Value y_37785 = element(t71973, 2.0); Value who3_37786 = element(t71973, 3.0); Value die2_37787 = element(t71973, 4.0); Value h4_37788 = element(t71973, 5.0); Value sit2_37789 = element(t71973, 6.0); 
if (f4537(X_37783, a2_37725, b_37726)) {
(void)({ const Value t71974 = seats2_37740; ({ const Value t71975[] = {listed({({ Value t71977 = f4521(d_37784, s2_37764); f4535(X_37783, t71977, ({ Value t71976 = (truthy(sit2_37789) ? Value((num(y_37785) - 0.46)) : y_37785); add(t71976, f4522((less(d_37784, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_37783) / 8.0)) * 8.0)), Value((Jround((num(d_37784) / 4.0)) * 4.0))})), S37_37738, low9_37768, a2_37725, b_37726, sc_37720, s2_37764, S03_37724, cache2_37727, out10_37722)); }), out10_37722, cache2_37727, sc_37720, S03_37724); }), who3_37786, die2_37787, h4_37788})}; invoke(t71974, NM(2), SITE(44811), t71975, uint32_t(1)); }); });
}
return undefined;
}
// col 114680
Value f4534(Value X_37840, Value cache2_37727, Value sc_37720, Value S03_37724, Value out10_37722) { 
Value p_37841 = ({ const Value t72033 = cache2_37727; ({ const Value t72034[] = {X_37840}; invoke(t72033, NM(197), SITE(44836), t72034, uint32_t(1)); }); });
if (!truthy(p_37841)) {
(void)({ const Value t72035 = cache2_37727; ({ const Value t72036[] = {X_37840, (p_37841 = ({ const Value t72037 = sc_37720; ({ const Value t72038[] = {add(S03_37724, X_37840), out10_37722}; invoke(t72037, NM(194), SITE(44837), t72038, uint32_t(2)); }); }))}; invoke(t72035, NM(200), SITE(44838), t72036, uint32_t(2)); }); });
}
return p_37841;
}
// spot6 115273
Value f4593(double i_38244, Value w_38235, double gap3_38241, Value pole2_38240, Value sc_38231, Value land2_38236, double z_38242, Value out10_38234) { Globals& G = *now_; 
double X_38245 = ((i_38244 + (0.15 * num(({ const Value t72624[] = {get(w_38235, NM(137), SITE(45299)), Value(640.0), Value(i_38244)}; call(G.hash_260, undefined, t72624, uint32_t(3)); })))) * gap3_38241); Value q2_38246 = ({ const Value t72625 = w_38235; ({ const Value t72626[] = {Value(X_38245)}; invoke(t72625, NM(435), SITE(45300), t72626, uint32_t(1)); }); });
if ((!truthy(q2_38246) || !equal(get(q2_38246, NM(489), SITE(45301)), pole2_38240))) {
return null;
}
Value R5_38247 = ({ const Value t72630 = ({ Value t72629 = get(get(sc_38231, NM(79), SITE(45302)), NM(400), SITE(45303)); element(t72629, get(({ const Value t72627 = w_38235; ({ const Value t72628[] = {Value(X_38245), Value(12.0)}; invoke(t72627, NM(54), SITE(45304), t72628, uint32_t(2)); }); }), NM(404), SITE(45305))); }); truthy(t72630) ? t72630 : Value(object()); }); Value h4_38248 = ({ const Value t72631 = land2_38236; ({ const Value t72632[] = {Value(X_38245), Value(z_38242)}; invoke(t72631, NM(54), SITE(45306), t72632, uint32_t(2)); }); });
if (truthy(({ const Value t72645 = ({ const Value t72640 = get(({ const Value t72633 = w_38235; ({ const Value t72634[] = {Value(X_38245), Value(12.0)}; invoke(t72633, NM(54), SITE(45307), t72634, uint32_t(2)); }); }), NM(482), SITE(45308)); truthy(t72640) ? t72640 : ({ Value t72636; t72636 = ({ const Value t72637 = get(land2_38236, NM(360), SITE(45309)); const Value t72638 = get(t72637, NM(520), SITE(45310)); if (t72638.none()) goto L72635; ({ const Value t72639[] = {Value(X_38245), Value(z_38242)}; call(t72638, t72637, t72639, uint32_t(2)); }); }); L72635: t72636; }); }); truthy(t72645) ? t72645 : Value(!less(h4_38248, (truthy(get(R5_38247, NM(488), SITE(45316))) ? Value((Jmax(0.0, num(({ const Value t72644 = ({ Value t72642; t72642 = ({ const Value t72643 = get(R5_38247, NM(448), SITE(45311)); if (t72643.none()) goto L72641; get(t72643, NM(449), SITE(45312)); }); L72641: t72642; }); truthy(t72644) ? t72644 : Value(0.0); }))) + 0.5)) : (truthy(get(R5_38247, NM(448), SITE(45315))) ? add(get(get(R5_38247, NM(448), SITE(45313)), NM(449), SITE(45314)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_38249 = ({ const Value t72646 = sc_38231; ({ const Value t72647[] = {Value(X_38245), out10_38234}; invoke(t72646, NM(194), SITE(45317), t72647, uint32_t(2)); }); }); double o_38250 = (30.0 - z_38242);
return made(SHAPE(660), {Value(X_38245), p_38249, Value(o_38250), ({ const Value t72648 = sc_38231; ({ const Value t72649[] = {p_38249, Value((-1.0)), Value((-o_38250)), Value(X_38245)}; invoke(t72648, NM(1203), SITE(45318), t72649, uint32_t(4)); }); })});
}
// a2 118883
double f4729(double q2_39044, double H6_39013, Value d_39014, double W9_39012, double i2_39041) { 
return (((q2_39044 >= 0.0) && (q2_39044 < H6_39013)) ? (num(element(d_39014, ((q2_39044 * W9_39012) + i2_39041))) / 255.0) : 0.0);
}
// front 118909
Value w4738(const Call& c) { (void)c;   const Value box10_39054 = c.fn->held_()[0]; const double W9_39055 = num(c.fn->held_()[1]); const double h4_39052 = num(c.fn->held_()[2]); const Value glass3_39058 = c.fn->held_()[3]; const double low9_39059 = num(c.fn->held_()[4]); const Value sec7_39056 = c.fn->held_()[5];  Value P15_39066 = c[0]; 
(void)({ const Value t73643 = P15_39066; ({ const Value t73644[] = {f4732(undefined, sec7_39056)}; invoke(t73643, NM(202), SITE(45893), t73644, uint32_t(1)); }); });
(void)({ const Value t73645 = P15_39066; ({ const Value t73646[] = {(truthy(box10_39054) ? glue({TX(260), Value(((-W9_39055) * 0.86)), TX(1), Value((h4_39052 * 0.45)), TX(2577), Value((W9_39055 * 1.72)), TX(2578), Value((h4_39052 * 0.3)), TX(2577), Value(((-W9_39055) * 1.72)), TX(262)}) : glass3_39058), TX(242)}; invoke(t73645, NM(202), SITE(45894), t73646, uint32_t(2)); }); });
(void)({ const Value t73647 = P15_39066; ({ const Value t73648[] = {TX(212), glue({TX(260), Value((W9_39055 * 0.6)), TX(1), Value((low9_39059 * 0.62)), TX(2577), Value((W9_39055 * 0.3)), TX(2578), Value((low9_39059 * 0.16)), TX(2577), Value(((-W9_39055) * 0.3)), TX(262)})}; invoke(t73647, NM(287), SITE(45895), t73648, uint32_t(2)); }); });
(void)({ const Value t73649 = P15_39066; ({ const Value t73650[] = {glue({TX(260), Value(((-W9_39055) * 0.5)), TX(1), Value((low9_39059 * 0.3)), TX(2577), Value(W9_39055), TX(2578), Value((low9_39059 * 0.14)), TX(2577), Value((-W9_39055)), TX(262)}), TX(242)}; invoke(t73649, NM(202), SITE(45896), t73650, uint32_t(2)); }); });
(void)({ const Value t73651 = P15_39066; ({ const Value t73652[] = {glue({TX(260), Value(((-W9_39055) * 0.8)), TX(2579), Value((W9_39055 * 1.6)), TX(2582), Value(((-W9_39055) * 1.6)), TX(262)}), TX(2581)}; invoke(t73651, NM(202), SITE(45897), t73652, uint32_t(2)); }); });
return undefined;
}
// pipe6 119238
bool f4786(double z_39401, double y_39402, Value pz_39331, Value py2_39332) { 
return (less(Value(z_39401), pz_39331, 0) && less(Value(y_39402), py2_39332, 0));
}
// top 119679
Value w4888(const Call& c) { (void)c;   const Value Ol_39089 = c.fn->held_()[0]; const double h4_39080 = num(c.fn->held_()[1]); const Value len2_39081 = c.fn->held_()[2];  Value z_39998 = c[0]; 
return (truthy(Ol_39089) ? f4754(z_39998, Ol_39089, len2_39081) : Value(h4_39080));
}
// function 119810
Value w4900(const Call& c) { (void)c;     Value p_40046 = c[0]; 
return element(p_40046, 0.0);
}
// fend 123332
Value f4954(Value P15_40311) { Globals& G = *now_; 
Value d_40312 = ({ const Value t76050[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_4024, undefined, t76050, uint32_t(4)); });
(void)({ const Value t76051 = P15_40311; ({ const Value t76052[] = {d_40312, TX(387)}; invoke(t76051, NM(127), SITE(47071), t76052, uint32_t(2)); }); });
(void)({ const Value t76053 = P15_40311; ({ const Value t76054[] = {d_40312, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_4033, Value(0.45)}), listed({Value(0.5), G.SH_4033, Value(0.05)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t76053, NM(1869), SITE(47072), t76054, uint32_t(4)); }); });
(void)({ const Value t76055 = P15_40311; ({ const Value t76056[] = {d_40312, Value(0.6), TX(2576), Value(0.7)}; invoke(t76055, NM(570), SITE(47073), t76056, uint32_t(4)); }); });
return undefined;
}
// function 137901
Value w5003(const Call& c) { Globals& G = *now_; (void)c;   const double X_40563 = num(c.fn->held_()[0]);  Value q2_40569 = c[0]; 
return Value(({ double t76551 = std::fabs((num(get(q2_40569, NM(78), SITE(47353))) - X_40563)); (t76551 < (G.APART_387 + 8.0)); }));
}
// function 158779
Value w5200(const Call& c) { (void)c;   const Value k_41979 = c.fn->held_()[0];  Value e_41986 = c[0]; 
return Value(equal(get(e_41986, NM(164), SITE(49440)), k_41979));
}
// myPart 162395
Value f5485(Value s2_42923, Value car3_42924, Value cost_42925) { Globals& G = *now_; 
Value v_42926 = ({ const Value t82406[] = {({ const Value t82407[] = {cost_42925, Value(0.0), Value(Jmax(0.0, ({ Value t82409 = get(car3_42924, NM(2106), SITE(52326)); (num(t82409) - num(({ const Value t82408 = get(car3_42924, NM(2220), SITE(52327)); truthy(t82408) ? t82408 : Value(0.0); }))); })))}; call(G.clamp31_5055, undefined, t82407, uint32_t(3)); })}; call(G.round52_5060, undefined, t82406, uint32_t(1)); });
(void)({ const Value t82411 = add(({ const Value t82410 = get(car3_42924, NM(2220), SITE(52328)); truthy(t82410) ? t82410 : Value(0.0); }), v_42926); set(car3_42924, NM(2220), t82411, SITE(52329)); t82411; });
if (truthy(v_42926)) {
(void)f5338(s2_42923, Value((-num(v_42926))), TX(3184));
}
return v_42926;
}
// idle3 167324
Value f5897(Value t_44301, Value P15_44302, Value s2_44303) { 
Value l_44304 = listed({listed({TX(998), made(SHAPE(143), {TX(949), TX(4340)})}), listed({TX(1258), made(SHAPE(143), {TX(4382), TX(4138)})}), listed({TX(1086)}), listed({TX(1320)}), listed({TX(70), made(SHAPE(140), {TX(1104)})}), listed({TX(1273)}), listed({TX(68), made(SHAPE(140), {TX(68)})})}); double q2_44305 = (num(t_44301) / 7.4); double i_44306 = std::floor(q2_44305); const Value t86515 = listOf(element(l_44304, ({ Value t86514 = add(Value((i_44306 * 3.0)), ({ const Value t86513 = get(s2_44303, NM(146), SITE(55105)); truthy(t86513) ? t86513 : Value(0.0); })); Jmod(num(t86514), num(lengthOf(l_44304, SITE(55106)))); }))); Value pose3_44307 = element(t86515, 0.0); Value o_44308 = element(t86515, 1.0);
return ({ Obj* t86516 = object(6); t86516->put(NM(696), TX(2952)); t86516->put(NM(7), get(P15_44302, NM(476), SITE(55107))); t86516->put(NM(144), pose3_44307); t86516->put(NM(153), Value(((q2_44305 - i_44306) * 7.4))); t86516->put(NM(145), Value(1.0)); copyInto(t86516, o_44308); Value{t86516}; });
}
Value w5897(const Call& c) { (void)c;  return Value(f5897(c[0], c[1], c[2])); }
// view 168111
Value w5925(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44413 = c.fn->held_()[0];  Value t_44417 = c[0]; 
return (less(t_44417, Value(7.6), 0) ? listed({X_44413, Value(0.95), ({ const Value t86790[] = {Value(1.55), Value(1.85), ({ const Value t86791[] = {t_44417, Value(0.0), Value(6.0)}; call(G.S19_5543, undefined, t86791, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86790, uint32_t(3)); })}) : (less(t_44417, Value(12.9), 0) ? listed({({ const Value t86792[] = {add(X_44413, Value(0.02)), Value((num(X_44413) - 0.28)), ({ const Value t86793[] = {t_44417, Value(10.0), Value(11.2)}; call(G.S19_5543, undefined, t86793, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86792, uint32_t(3)); }), ({ const Value t86794[] = {Value(0.66), Value(0.36), ({ const Value t86795[] = {t_44417, Value(10.0), Value(11.2)}; call(G.S19_5543, undefined, t86795, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86794, uint32_t(3)); }), ({ const Value t86796[] = {Value(6.0), Value(8.0), ({ const Value t86797[] = {t_44417, Value(10.0), Value(11.2)}; call(G.S19_5543, undefined, t86797, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86796, uint32_t(3)); })}) : listed({Value((num(X_44413) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 168579
Value w6066(const Call& c) { (void)c;   const Value X_44803 = c.fn->held_()[0]; const bool second4_44812 = truthy(c.fn->held_()[1]); const double s2_44813 = num(c.fn->held_()[2]); const Value t_44811 = c.fn->held_()[3];  Value p_44824 = c[0]; 
return ({ const Value t87561 = p_44824; ({ const Value t87562[] = {X_44803, Value((-0.14)), Value(function(w6067, "", 1, {Value(second4_44812), Value(s2_44813), t_44811}, 2))}; invoke(t87561, NM(458), SITE(55768), t87562, uint32_t(3)); }); });
}
// function 168579
Value w6067(const Call& c) { Globals& G = *now_; (void)c;   const bool second4_44812 = truthy(c.fn->held_()[0]); const double s2_44813 = num(c.fn->held_()[1]); const Value t_44811 = c.fn->held_()[2];  Value p2_44825 = c[0]; 
return ({ const Value t87563[] = {p2_44825, Value((second4_44812 && (s2_44813 > 3.7))), t_44811}; call(G.wreck2_5556, undefined, t87563, uint32_t(3)); });
}
// draw 169022
Value w6155(const Call& c) { (void)c;   const Value X_45183 = c.fn->held_()[0]; const double arm3_45181 = num(c.fn->held_()[1]); const double L3_45182 = num(c.fn->held_()[2]); const double pump_45176 = num(c.fn->held_()[3]); const Value y_45174 = c.fn->held_()[4]; const Value G17_45173 = c.fn->held_()[5]; const Value d_45177 = c.fn->held_()[6]; const Value out10_45179 = c.fn->held_()[7];  Value p_45184 = c[0]; Value i_45185 = c[1]; Value t88253 = c[2]; if (t88253.undef()) t88253 = Value(object()); Value s2_45186 = t88253; 
(void)({ const Value t88254 = p_45184; ({ const Value t88255[] = {X_45183, Value(0.0), Value(function(w6156, "", 1, {Value(arm3_45181), Value(L3_45182), Value(pump_45176), i_45185, y_45174, s2_45186, G17_45173}, 2)), Value(0.0), d_45177, Value(1.0)}; invoke(t88254, NM(458), SITE(56187), t88255, uint32_t(6)); }); });
if (!equal(i_45185, ({ 0.0; undefined; }))) {
(void)({ const Value t88256 = p_45184; ({ const Value t88257[] = {Value((num(X_45183) - (num(d_45177) * num(out10_45179)))), y_45174, Value(function(w6157, "", 1, {i_45185, s2_45186}, 2)), ({ const Value t88258 = get(s2_45186, NM(2290), SITE(56188)); truthy(t88258) ? t88258 : Value(0.0); })}; invoke(t88256, NM(458), SITE(56189), t88257, uint32_t(4)); }); });
}
return undefined;
}
// function 169082
Value w6171(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45234 = c.fn->held_()[0];  Value p2_45243 = c[0]; 
return ({ const Value t88356[] = {p2_45243, made(SHAPE(1017), {Value(less(t_45234, Value(2.18), 1)), Value((less(t_45234, Value(2.1), 0) ? (num(t_45234) * 9.0) : (num(t_45234) * 3.0)))})}; call(G.turbo_1787, undefined, t88356, uint32_t(2)); });
}
// fx 169147
Value w6189(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_45296 = c.fn->held_()[0]; const double wx_45292 = num(c.fn->held_()[1]); const double wy_45293 = num(c.fn->held_()[2]); const Value t_45295 = c.fn->held_()[3];  Value x_45299 = c[0]; Value V5_45300 = c[1]; Value X_45301 = c[2]; 
if (truthy(arc2_45296)) {
(void)({ const Value t88456[] = {x_45299, ({ const Value t88457[] = {Value(wx_45292)}; call(X_45301, undefined, t88457, uint32_t(1)); }), Value(({ Value t88458 = get(V5_45300, NM(8), SITE(56294)); (num(t88458) - (wy_45293 * num(get(V5_45300, NM(164), SITE(56295))))); })), get(V5_45300, NM(164), SITE(56296)), t_45295, Value(22.0), Value(0.7)}; call(G.sparks2_5363, undefined, t88456, uint32_t(7)); });
}
return undefined;
}
// worn3 171550
Value f6240(Value p_45549, Value G17_45550, Value m3_45551, Value t_45552) { Globals& G = *now_; 
Value L3_45553 = get(G17_45550, NM(999), SITE(56538)); Value A3_45554 = ({ Value t88858 = G.ART_971; element(t88858, get(G17_45550, NM(141), SITE(56539))); }); Value gl_45555 = get(A3_45554, NM(296), SITE(56540)); double low9_45556 = num((truthy(({ const Value t88869 = gl_45555; !truthy(t88869) ? t88869 : L3_45553; })) ? ({ const Value t88859 = global(NM(14), SITE(56541)); ({ Arr* t88860 = array(1); spread(t88860, ({ const Value t88867 = ({ const Value t88865 = ({ const Value t88863 = (truthy(({ const Value t88861 = global(NM(175), SITE(56542)); ({ const Value t88862[] = {gl_45555}; invoke(t88861, NM(1504), SITE(56543), t88862, uint32_t(1)); }); })) ? gl_45555 : listed({gl_45555})); ({ const Value t88864[] = {Value(function(w6241, "", 1, {}, 2))}; invoke(t88863, NM(501), SITE(56544), t88864, uint32_t(1)); }); }); ({ const Value t88866[] = {Value(function(w6243, "", 1, {L3_45553}, 2))}; invoke(t88865, NM(53), SITE(56545), t88866, uint32_t(1)); }); }); ({ const Value t88868[] = {Value(function(w6244, "", 1, {}, 2))}; invoke(t88867, NM(16), SITE(56546), t88868, uint32_t(1)); }); })); const Value t88860r = invoke(t88859, NM(252), SITE(56547), t88860->a, uint32_t(t88860->n)); keep(t88860); t88860r; }); }) : Value(0.0)));
if (truthy(({ const Value t88875 = ({ const Value t88874 = ({ const Value t88873 = get(m3_45551, NM(662), SITE(56548)); !truthy(t88873) ? t88873 : ({ Value t88871; t88871 = ({ const Value t88872 = L3_45553; if (t88872.none()) goto L88870; get(t88872, NM(204), SITE(56549)); }); L88870: t88871; }); }); !truthy(t88874) ? t88874 : get(L3_45553, NM(158), SITE(56550)); }); !truthy(t88875) ? t88875 : get(G17_45550, NM(1072), SITE(56551)); }))) {
{
double y12_45561 = Jmin((low9_45556 - 0.03), (num(get(G17_45550, NM(455), SITE(56552))) * 0.66)); double y02_45563 = num(add(({ const Value t88876 = global(NM(14), SITE(56553)); ({ Arr* t88877 = array(1); spread(t88877, ({ const Value t88878 = listed({get(L3_45553, NM(204), SITE(56554)), get(L3_45553, NM(158), SITE(56555))}); ({ const Value t88879[] = {Value(function(w6247, "", 1, {}, 2))}; invoke(t88878, NM(16), SITE(56556), t88879, uint32_t(1)); }); })); const Value t88877r = invoke(t88876, NM(251), SITE(56557), t88877->a, uint32_t(t88877->n)); keep(t88877); t88877r; }); }), Value(0.015))); double N8_45564 = 8.0; Value a2_45565 = Value(array()); Value b_45566 = Value(array());
{ double n3_45575 = 0.0;
for (; (n3_45575 <= N8_45564); (n3_45575 = (n3_45575 + 1.0))) {
{
Value y_45576 = ({ const Value t88881[] = {Value(y02_45563), Value(y12_45561), Value((n3_45575 / N8_45564))}; call(G.mix30_5684, undefined, t88881, uint32_t(3)); });
(void)({ const Value t88882 = a2_45565; ({ const Value t88883[] = {listed({add(f6245(get(L3_45553, NM(204), SITE(56558)), y_45576), Value(0.012)), y_45576})}; invoke(t88882, NM(2), SITE(56559), t88883, uint32_t(1)); }); });
(void)({ const Value t88884 = b_45566; ({ const Value t88885[] = {listed({Value((num(f6245(get(L3_45553, NM(158), SITE(56560)), y_45576)) - 0.012)), y_45576})}; invoke(t88884, NM(1116), SITE(56561), t88885, uint32_t(1)); }); });
}
} }
(void)({ const Value t88886 = p_45549; ({ const Value t88887[] = {({ Arr* t88888 = array(2); spread(t88888, a2_45565); spread(t88888, b_45566); Value{t88888}; }), glue({TX(4614), Value((0.045 + (0.075 * num(get(m3_45551, NM(662), SITE(56562)))))), TX(22)}), Value(0.0)}; invoke(t88886, NM(254), SITE(56563), t88887, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t88889 = get(m3_45551, NM(2340), SITE(56564)); !truthy(t88889) ? t88889 : get(G17_45550, NM(1072), SITE(56565)); }))) {
(void)f6236(p_45549, G17_45550, get(m3_45551, NM(2340), SITE(56566)));
}
if (truthy(({ const Value t88890 = get(m3_45551, NM(1427), SITE(56567)); !truthy(t88890) ? t88890 : get(G17_45550, NM(1072), SITE(56568)); }))) {
{
Value a2_45577 = add(({ Value t88891 = get(get(G17_45550, NM(653), SITE(56569)), NM(7), SITE(56570)); add(t88891, get(get(G17_45550, NM(653), SITE(56571)), NM(158), SITE(56572))); }), Value(0.1)); double b_45578 = (({ Value t88892 = get(get(G17_45550, NM(387), SITE(56573)), NM(7), SITE(56574)); (num(t88892) - num(get(get(G17_45550, NM(387), SITE(56575)), NM(158), SITE(56576)))); }) - 0.1); Value y_45579 = get(G17_45550, NM(713), SITE(56577));
(void)({ const Value t88893 = p_45549; ({ const Value t88894[] = {a2_45577, Value((num(y_45579) - 0.045)), Value((b_45578 - num(a2_45577))), Value(0.05), TX(4615), Value(0.0)}; invoke(t88893, NM(158), SITE(56578), t88894, uint32_t(6)); }); });
(void)({ const Value t88895 = p_45549; ({ const Value t88896[] = {listed({listed({add(a2_45577, Value(0.06)), Value((num(y_45579) - 0.008))}), listed({Value((b_45578 - 0.1)), Value((num(y_45579) - 0.008))})}), TX(4616), Value(0.008)}; invoke(t88895, NM(204), SITE(56579), t88896, uint32_t(3)); }); });
{ double n3_45580 = 0.0;
for (; (n3_45580 < 6.0); (n3_45580 = (n3_45580 + 1.0))) {
{
Value x_45581 = ({ const Value t88898[] = {add(a2_45577, Value(0.1)), Value((b_45578 - 0.1)), Value((n3_45580 / 5.0))}; call(G.mix30_5684, undefined, t88898, uint32_t(3)); }); double d_45582 = (0.018 + (Jmod((n3_45580 * 7.0), 5.0) * 0.008));
(void)({ const Value t88899 = p_45549; ({ const Value t88900[] = {listed({listed({x_45581, Value((num(y_45579) - 0.04))}), listed({x_45581, Value(((num(y_45579) - 0.045) - d_45582))})}), TX(4615), Value(0.013)}; invoke(t88899, NM(204), SITE(56580), t88900, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t88901 = get(m3_45551, NM(1509), SITE(56581)); !truthy(t88901) ? t88901 : Value(!equal(get(G17_45550, NM(57), SITE(56582)), TX(1555))); }))) {
{
(void)({ const Value t88902 = p_45549; ({ const Value t88903[] = {glue({TX(260), Value((num(get(G17_45550, NM(716), SITE(56583))) - 0.44)), TX(231), add(get(G17_45550, NM(713), SITE(56584)), Value(0.12)), TX(462), Value((num(get(G17_45550, NM(716), SITE(56585))) - 0.42)), TX(231), get(G17_45550, NM(713), SITE(56586)), TX(231), Value((num(get(G17_45550, NM(716), SITE(56587))) - 0.45)), TX(231), Value((num(get(G17_45550, NM(713), SITE(56588))) - 0.06)), TX(1973), Value((num(get(G17_45550, NM(716), SITE(56589))) - 0.4)), TX(231), Value((num(get(G17_45550, NM(713), SITE(56590))) - 0.06)), TX(462), Value((num(get(G17_45550, NM(716), SITE(56591))) - 0.39)), TX(231), get(G17_45550, NM(713), SITE(56592)), TX(231), Value((num(get(G17_45550, NM(716), SITE(56593))) - 0.41)), TX(231), add(get(G17_45550, NM(713), SITE(56594)), Value(0.12)), TX(3766)}), TX(4617), Value(0.0)}; invoke(t88902, NM(248), SITE(56595), t88903, uint32_t(3)); }); });
double f3_45583 = Jmod((num(t_45552) * 0.23), 1.0);
if ((f3_45583 < 0.3)) {
(void)({ const Value t88904 = p_45549; ({ const Value t88905[] = {Value((num(get(G17_45550, NM(716), SITE(56596))) - 0.42)), ({ const Value t88906[] = {Value((num(get(G17_45550, NM(713), SITE(56597))) - 0.07)), Value(0.02), Value(Jpow((f3_45583 / 0.3), 2.0))}; call(G.mix30_5684, undefined, t88906, uint32_t(3)); }), Value(0.008), TX(4618), Value(0.0)}; invoke(t88904, NM(143), SITE(56598), t88905, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_45551, NM(2341), SITE(56599)))) {
{
Value e_45584 = ({ const Value t88907[] = {G17_45550}; call(G.pipe5_5690, undefined, t88907, uint32_t(1)); });
(void)({ const Value t88908 = p_45549; ({ const Value t88909[] = {Value((num(get(e_45584, NM(7), SITE(56600))) - 0.02)), get(e_45584, NM(8), SITE(56601)), Value(0.018), Value(0.034), TX(4619), Value(0.0)}; invoke(t88908, NM(247), SITE(56602), t88909, uint32_t(6)); }); });
(void)({ const Value t88910 = p_45549; ({ const Value t88911[] = {glue({TX(260), Value((num(get(e_45584, NM(7), SITE(56603))) - 0.02)), TX(231), add(get(e_45584, NM(8), SITE(56604)), Value(0.03)), TX(462), add(get(e_45584, NM(7), SITE(56605)), Value(0.16)), TX(231), add(get(e_45584, NM(8), SITE(56606)), Value(0.16)), TX(231), add(get(e_45584, NM(7), SITE(56607)), Value(0.3)), TX(231), add(get(e_45584, NM(8), SITE(56608)), Value(0.06)), TX(1973), add(get(e_45584, NM(7), SITE(56609)), Value(0.3)), TX(231), Value((num(get(e_45584, NM(8), SITE(56610))) - 0.02)), TX(3766)}), TX(4620), Value(0.0)}; invoke(t88910, NM(248), SITE(56611), t88911, uint32_t(3)); }); });
(void)({ const Value t88912 = p_45549; ({ const Value t88913[] = {listed({listed({Value((num(get(e_45584, NM(7), SITE(56612))) - 0.02)), Value((num(get(e_45584, NM(8), SITE(56613))) - 0.034))}), listed({Value((num(get(e_45584, NM(7), SITE(56614))) - 0.025)), Value((num(get(e_45584, NM(8), SITE(56615))) - 0.058))})}), TX(4621), Value(0.012)}; invoke(t88912, NM(204), SITE(56616), t88913, uint32_t(3)); }); });
(void)({ const Value t88914 = p_45549; ({ const Value t88915[] = {Value((num(get(e_45584, NM(7), SITE(56617))) - 0.012)), add(get(e_45584, NM(8), SITE(56618)), Value(0.008)), Value(0.007), TX(4622), Value(0.0)}; invoke(t88914, NM(143), SITE(56619), t88915, uint32_t(5)); }); });
}
}
return undefined;
}
// tempOf 179984
Value f6375(Value i_46106) { Globals& G = *now_; 
if (truthy(get(G.S36_6039, NM(1847), SITE(57535)))) {
return ({ const Value t90060 = get(get(G.S36_6039, NM(1847), SITE(57536)), NM(2388), SITE(57537)); !t90060.none() ? t90060 : Value(18.0); });
}
Value w_46107 = element(get(G.S36_6039, NM(2389), SITE(57538)), i_46106);
return Value((truthy(w_46107) ? (18.0 + ({ double t90063 = (num(element(w_46107, 0.0)) - 18.0); (t90063 * std::exp(((-({ Value t90062 = ({ const Value t90061 = global(NM(541), SITE(57539)); invoke(t90061, NM(577), SITE(57540), nullptr, uint32_t(0)); }); (num(t90062) - num(element(w_46107, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 182229
Value w6423(const Call& c) { Globals& G = *now_; (void)c;     Value b_46267 = c[0]; 
return ({ const Value t90861 = get(b_46267, NM(18), SITE(58421)); ({ const Value t90862[] = {TX(2490), Value(({ Value t90863 = get(get(b_46267, NM(80), SITE(58422)), NM(1062), SITE(58423)); equal(t90863, (truthy(get(G.S36_6039, NM(1847), SITE(58425))) ? TX(4868) : get(G.S36_6039, NM(348), SITE(58424)))); }))}; invoke(t90861, NM(19), SITE(58426), t90862, uint32_t(2)); }); });
}
// function 934
Value w6608(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46825 = c[0]; 
return Value(!truthy(({ const Value t92983 = G.RUN_83; ({ const Value t92984[] = {element(c2_46825, 0.0)}; invoke(t92983, NM(306), SITE(60615), t92984, uint32_t(1)); }); })));
}
// function 1228
Value w6648(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47055 = c.fn->held_()[0]; const double L3_47050 = num(c.fn->held_()[1]); const double lh_47049 = num(c.fn->held_()[2]); const Value w_47047 = c.fn->held_()[3]; const double R5_47051 = num(c.fn->held_()[4]);  const Value t93447 = listOf(c[0]); Value name_47056 = element(t93447, 1.0); Value k_47057 = c[1]; 
(void)({ const Value t93448 = get(G.C_30, NM(49), SITE(61109)); set(b_47055, NM(27), t93448, SITE(61110)); t93448; });
(void)({ const Value t93449 = b_47055; ({ const Value t93450[] = {Value(L3_47050), Value((Jround((num(add(k_47057, Value(1.0))) * lh_47049)) - 1.0)), w_47047, Value(1.0)}; invoke(t93449, NM(46), SITE(61111), t93450, uint32_t(4)); }); });
(void)({ const Value t93451[] = {b_47055, name_47056, Value(((num(w_47047) - R5_47051) + 6.0)), Value(((num(k_47057) * lh_47049) + 14.0)), Value(12.0)}; call(G.label_55, undefined, t93451, uint32_t(5)); });
return undefined;
}
// function 1237
Value w6649(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_47049 = num(c.fn->held_()[0]); const Value x_47046 = c.fn->held_()[1]; const double cnt_47053 = num(c.fn->held_()[2]); const double W9_47052 = num(c.fn->held_()[3]); const double dx_47054 = num(c.fn->held_()[4]); const Value t_47045 = c.fn->held_()[5]; const Value w_47047 = c.fn->held_()[6];  const Value t93452 = listOf(c[0]); Value k_47059 = element(t93452, 0.0); Value top3_47060 = element(t93452, 2.0); Value col_47061 = element(t93452, 3.0); Value low9_47062 = element(t93452, 4.0); Value mul_47063 = element(t93452, 5.0); Value unit3_47064 = element(t93452, 6.0); Value t93453 = element(t93452, 7.0); if (t93453.undef()) t93453 = Value(0.0); Value plus2_47065 = t93453; Value dec_47066 = element(t93452, 8.0); Value q2_47067 = c[1]; 
double y02_47068 = ((num(add(q2_47067, Value(1.0))) * lh_47049) - 4.0); double H6_47069 = (lh_47049 - 9.0); Value B13_47070 = element(get(self, NM(2552), SITE(61112)), k_47059);
(void)({ const Value t93454 = col_47061; set(x_47046, NM(179), t93454, SITE(61113)); t93454; });
(void)({ const double t93455 = 1.5; set(x_47046, NM(183), Value(t93455), SITE(61114)); t93455; });
(void)({ const Value t93456 = TX(91); set(x_47046, NM(177), t93456, SITE(61115)); t93456; });
(void)({ const Value t93457 = x_47046; invoke(t93457, NM(180), SITE(61116), nullptr, uint32_t(0)); });
{ double j_47073 = 0.0;
for (; (j_47073 < cnt_47053); (j_47073 = (j_47073 + 1.0))) {
{
Value v2_47074 = element(B13_47070, ({ double t93460 = ({ double t93459 = (num(get(self, NM(141), SITE(61117))) - cnt_47053); (t93459 + j_47073); }); Jmod(t93460, num(get(self, NM(146), SITE(61118)))); })); double px3_47075 = (W9_47052 - (((cnt_47053 - 1.0) - j_47073) * dx_47054)); double py2_47076 = (y02_47068 - (num(({ const Value t93461[] = {Value(({ double t93462 = (num(v2_47074) - num(low9_47062)); (t93462 / (num(top3_47060) - num(low9_47062))); }))}; call(G.clamp_34, undefined, t93461, uint32_t(1)); })) * H6_47069));
if (truthy(j_47073)) { (void)({ const Value t93463 = x_47046; ({ const Value t93464[] = {Value(px3_47075), Value(py2_47076)}; invoke(t93463, NM(186), SITE(61119), t93464, uint32_t(2)); }); });
 } else { (void)({ const Value t93465 = x_47046; ({ const Value t93466[] = {Value(px3_47075), Value(py2_47076)}; invoke(t93465, NM(187), SITE(61120), t93466, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t93467 = x_47046; invoke(t93467, NM(184), SITE(61121), nullptr, uint32_t(0)); });
Value v_47071 = ({ const Value t93468 = element(t_47045, k_47059); !t93468.none() ? t93468 : Value(0.0); });
(void)({ const Value t93469 = col_47061; set(x_47046, NM(27), t93469, SITE(61122)); t93469; });
(void)({ const Value t93470 = x_47046; invoke(t93470, NM(180), SITE(61123), nullptr, uint32_t(0)); });
(void)({ const Value t93471 = x_47046; ({ const Value t93472[] = {Value(W9_47052), Value((y02_47068 - (num(({ const Value t93473[] = {Value(({ double t93474 = (num(v_47071) - num(low9_47062)); (t93474 / (num(top3_47060) - num(low9_47062))); }))}; call(G.clamp_34, undefined, t93473, uint32_t(1)); })) * H6_47069))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t93471, NM(196), SITE(61124), t93472, uint32_t(5)); }); });
(void)({ const Value t93475 = x_47046; invoke(t93475, NM(182), SITE(61125), nullptr, uint32_t(0)); });
Value D10_47072 = ({ const Value t93476 = dec_47066; !t93476.none() ? t93476 : Value((equal(k_47059, TX(290)) ? 2.0 : 0.0)); });
(void)({ Value t93481 = ({ const Value t93477[] = {({ const Value t93478 = get(self, NM(915), SITE(61126)); ({ const Value t93479[] = {k_47059, add(Value((num(v_47071) * num(mul_47063))), plus2_47065), Value(((num(top3_47060) - num(low9_47062)) * num(mul_47063))), D10_47072}; invoke(t93478, NM(54), SITE(61127), t93479, uint32_t(4)); }); }), D10_47072}; call(G.fix_32, undefined, t93477, uint32_t(2)); }); double t93482 = (num(w_47047) - 2.0); double t93483 = ((num(q2_47067) * lh_47049) + Jmin((lh_47049 - 4.0), 32.0)); Value t93484 = ({ const Value t93480[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t93480, uint32_t(2)); }); f4(x_47046, t93481, Value(t93482), Value(t93483), t93484, get(G.C_30, NM(39), SITE(61128)), undefined); });
if ((lh_47049 > 52.0)) {
(void)({ const Value t93485[] = {x_47046, unit3_47064, Value((num(w_47047) - 2.0)), Value(((num(q2_47067) * lh_47049) + 45.0)), Value(11.0), get(G.C_30, NM(280), SITE(61129)), TX(9)}; call(G.label_55, undefined, t93485, uint32_t(7)); });
}
return undefined;
}
// vmax 1455
Value f6681(Value D10_47236, Value TOP13_47214, Value bodyOf3_47204) { 
Value own9_47237 = ({ const Value t93766 = element(TOP13_47214, ({ const Value t93765[] = {get(get(D10_47236, NM(1072), SITE(61364)), NM(141), SITE(61365))}; call(bodyOf3_47204, undefined, t93765, uint32_t(1)); })); truthy(t93766) ? t93766 : Value(0.0); }); Value v_47238 = ({ const Value t93767 = get(get(D10_47236, NM(1072), SITE(61366)), NM(2381), SITE(61367)); truthy(t93767) ? t93767 : Value(200.0); });
return (truthy(({ const Value t93768 = own9_47237; !truthy(t93768) ? t93768 : Value(less(v_47238, Value((num(own9_47237) * 1.02)), 2)); })) ? own9_47237 : Value((std::ceil(((num(v_47238) * 1.12) / 20.0)) * 20.0)));
}
// back 1520
Value w6694(const Call& c) { (void)c;   const Value DIN3_47205 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value TOP13_47214 = c.fn->held_()[2]; const Value bodyOf3_47204 = c.fn->held_()[3]; const Value figured_47222 = c.fn->held_()[4]; const Value LEAN0_47212 = c.fn->held_()[5];  Value p_47311 = c[0]; Value S37_47312 = c[1]; Value D10_47313 = c[2]; 
Value x_47314 = get(p_47311, NM(7), SITE(61401));
(void)({ const Value t93826 = p_47311; ({ const Value t93827[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5258), TX(541), Value(1.4)}; invoke(t93826, NM(307), SITE(61402), t93827, uint32_t(5)); }); });
(void)({ const Value t93828 = p_47311; ({ const Value t93829[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t93830 = p_47311; ({ const Value t93831[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5259), TX(5260), TX(5261), TX(5262)}; invoke(t93830, NM(618), SITE(61403), t93831, uint32_t(8)); }); })}; invoke(t93828, NM(113), SITE(61404), t93829, uint32_t(6)); }); });
(void)({ const Value t93832 = x_47314; invoke(t93832, NM(35), SITE(61405), nullptr, uint32_t(0)); });
(void)({ const Value t93833 = x_47314; invoke(t93833, NM(317), SITE(61406), nullptr, uint32_t(0)); });
{ double i_47315 = 0.0;
for (; (i_47315 < 90.0); (i_47315 = (i_47315 + 1.0))) {
(void)({ const Value t93835 = p_47311; ({ const Value t93836[] = {(truthy(Jmod(i_47315, 3.0)) ? TX(2499) : TX(420)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_47315 * 2.05))), Value(143.0), Value(((-90.0) + (i_47315 * 2.05)))}; invoke(t93835, NM(49), SITE(61407), t93836, uint32_t(6)); }); });
} }
(void)({ const Value t93837 = x_47314; invoke(t93837, NM(40), SITE(61408), nullptr, uint32_t(0)); });
for (Walk t93838(listed({Value((-69.0)), Value(69.0)})); t93838.next();) { Value m3_47316 = t93838.now();
{
(void)({ const Value t93839 = p_47311; ({ const Value t93840[] = {m3_47316, Value(27.0), Value(68.0), TX(5263)}; invoke(t93839, NM(262), SITE(61409), t93840, uint32_t(4)); }); });
(void)({ const Value t93841 = p_47311; ({ const Value t93842[] = {m3_47316, Value(27.0), Value(66.8), Value(2.6), ({ const Value t93843 = p_47311; ({ const Value t93844[] = {m3_47316, Value(27.0), Value(67.0)}; invoke(t93843, NM(601), SITE(61410), t93844, uint32_t(3)); }); })}; invoke(t93841, NM(48), SITE(61411), t93842, uint32_t(5)); }); });
(void)({ const Value t93845 = p_47311; ({ const Value t93846[] = {m3_47316, Value(27.0), Value(63.5), TX(1777), TX(4615)}; invoke(t93845, NM(838), SITE(61412), t93846, uint32_t(5)); }); });
}
}
(void)({ const Value t93847 = p_47311; ({ const Value t93848[] = {S37_47312, Value(61.0), made(SHAPE(1162), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5264), TX(5264), TX(5265)}), TX(5266)})}; invoke(t93847, NM(2583), SITE(61413), t93848, uint32_t(3)); }); });
(void)({ const Value t93849 = p_47311; ({ const Value t93850[] = {S37_47312, get(S37_47312, NM(24), SITE(61414)), get(S37_47312, NM(251), SITE(61415)), Value(61.6), Value(2.4), TX(5266)}; invoke(t93849, NM(1047), SITE(61416), t93850, uint32_t(6)); }); });
(void)({ const Value t93851 = p_47311; ({ const Value t93852[] = {S37_47312, Value(42.0), Value(12.5), TX(5264), made(SHAPE(1163), {DIN3_47205, TX(5267)})}; invoke(t93851, NM(2584), SITE(61417), t93852, uint32_t(5)); }); });
(void)({ const Value t93853 = p_47311; ({ const Value t93854[] = {TX(5268), Value((-69.0)), Value(46.0), Value(8.0), TX(5269)}; invoke(t93853, NM(109), SITE(61418), t93854, uint32_t(5)); }); });
(void)({ const Value t93855 = p_47311; ({ const Value t93856[] = {add(TX(5270), get(S37_47312, NM(2585), SITE(61419))), Value((-69.0)), Value(12.0), Value(7.0), TX(5269)}; invoke(t93855, NM(109), SITE(61420), t93856, uint32_t(5)); }); });
(void)f6692(p_47311, 69.0, 27.0, 65.0, f6681(D10_47313, TOP13_47214, bodyOf3_47204), undefined, figured_47222, LEAN0_47212, U2_47203);
(void)({ const Value t93857 = p_47311; ({ const Value t93858[] = {get(U2_47203, NM(146), SITE(61421)), Value(69.0), Value(46.0), Value(8.0), TX(5269)}; invoke(t93857, NM(109), SITE(61422), t93858, uint32_t(5)); }); });
for (Walk t93859(({ const Value t93861 = listed({TX(5226), TX(3907), TX(5227)}); invoke(t93861, NM(52), SITE(61423), nullptr, uint32_t(0)); })); t93859.next();) { const Value t93860 = listOf(t93859.now()); Value i_47317 = element(t93860, 0.0); Value n3_47318 = element(t93860, 1.0);
{
double X_47319 = ((num(i_47317) - 1.0) * 60.0);
(void)({ const Value t93862 = p_47311; ({ const Value t93863[] = {Value(X_47319), Value((-65.0)), Value(22.0), TX(5263)}; invoke(t93862, NM(262), SITE(61424), t93863, uint32_t(4)); }); });
(void)({ const Value t93864 = p_47311; ({ const Value t93865[] = {Value(X_47319), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1164), {Value(4.0), n3_47318, TX(5271), Value(1.4), TX(5264), Value(7.4), Value(0.5), (truthy(i_47317) ? TX(5266) : null)})}; invoke(t93864, NM(93), SITE(61425), t93865, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2272
Value w6748(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_47656 = c.fn->held_()[0]; const Value N8_47661 = c.fn->held_()[1];  Value f3_47665 = c[0]; Value i_47666 = c[1]; 
return ({ const Value t94957 = p_47656; ({ const Value t94958[] = {element(element(get(self, NM(1191), SITE(62057)), i_47666), 0.0), element(element(get(self, NM(1191), SITE(62058)), i_47666), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_47665, N8_47661}; invoke(t94957, NM(2588), SITE(62059), t94958, uint32_t(7)); }); });
}
// max 3313
Value w6839(const Call& c) { (void)c;     Value r_48322 = c[0]; 
return Value((std::ceil(((num(r_48322) * 1.05) / 1000.0)) * 1000.0));
}
// function 4169
Value w6870(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_48510 = c.fn->held_()[0];  Value k_48511 = c[0]; 
return Value(equal(get(element(G.DOOMED_123, k_48511), NM(1071), SITE(63226)), place9_48510));
}
// text 4277
Value w6884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48583 = c[0]; Value px3_48584 = c[1]; Value py2_48585 = c[2]; Value size2_48586 = c[3]; Value color_48587 = c[4]; Value t97048 = c[5]; if (t97048.undef()) t97048 = Value(object()); Value o_48588 = t97048; 
if (truthy(({ const Value t97049 = self; ({ const Value t97050[] = {px3_48584, py2_48585}; invoke(t97049, NM(1070), SITE(63272), t97050, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t97051 = get(o_48588, NM(2543), SITE(63273)); !truthy(t97051) ? t97051 : Value(less(get(self, NM(164), SITE(63274)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(547), SITE(63275)))) {
(void)({ const Value t97052 = self; ({ const Value t97053[] = {s2_48583, px3_48584, py2_48585}; invoke(t97052, NM(2047), SITE(63276), t97053, uint32_t(3)); }); });
}
Value x_48589 = get(self, NM(7), SITE(63277)); double q2_48590 = ({ Value t97055 = ({ const Value t97054 = get(o_48588, NM(252), SITE(63278)); truthy(t97054) ? t97054 : Value((truthy(get(o_48588, NM(2543), SITE(63279))) ? 8.6 : 9.6)); }); Jmax(num(t97055), (num(size2_48586) * num(get(self, NM(164), SITE(63280))))); }); double f3_48591 = (1.0 / num(get(self, NM(164), SITE(63281))));
(void)({ const Value t97056 = x_48589; invoke(t97056, NM(35), SITE(63282), nullptr, uint32_t(0)); });
(void)({ const Value t97057 = x_48589; ({ const Value t97058[] = {px3_48584, add(py2_48585, Value((truthy(get(o_48588, NM(2543), SITE(63283))) ? (0.16 * ((q2_48590 * f3_48591) - num(size2_48586))) : 0.0)))}; invoke(t97057, NM(201), SITE(63284), t97058, uint32_t(2)); }); });
if (truthy(get(o_48588, NM(796), SITE(63285)))) {
(void)({ const Value t97059 = x_48589; ({ const Value t97060[] = {get(o_48588, NM(796), SITE(63286))}; invoke(t97059, NM(650), SITE(63287), t97060, uint32_t(1)); }); });
}
(void)({ const Value t97064 = glue({(truthy(get(o_48588, NM(141), SITE(63288))) ? TX(5861) : TX(2)), ({ const Value t97061 = get(o_48588, NM(4), SITE(63289)); truthy(t97061) ? t97061 : Value(600.0); }), TX(231), Value(q2_48590), TX(5862), ({ Value t97063 = G.FN_131; element(t97063, ({ const Value t97062 = get(o_48588, NM(202), SITE(63290)); truthy(t97062) ? t97062 : TX(3106); })); })}); set(x_48589, NM(26), t97064, SITE(63291)); t97064; });
Value sx_48592 = ({ const Value t97065 = get(o_48588, NM(212), SITE(63292)); truthy(t97065) ? t97065 : Value(1.0); });
if (truthy(get(o_48588, NM(2433), SITE(63293)))) {
(void)(sx_48592 = Value(({ Value t97070 = sx_48592; (num(t97070) * Jmin(1.0, ({ Value t97069 = get(o_48588, NM(2433), SITE(63294)); (num(t97069) / ({ double t97068 = (num(get(({ const Value t97066 = x_48589; ({ const Value t97067[] = {s2_48583}; invoke(t97066, NM(28), SITE(63295), t97067, uint32_t(1)); }); }), NM(29), SITE(63296))) * f3_48591); (t97068 * num(sx_48592)); })); }))); })));
}
(void)({ const Value t97071 = x_48589; ({ const Value t97072[] = {Value((f3_48591 * num(sx_48592))), Value(f3_48591)}; invoke(t97071, NM(176), SITE(63297), t97072, uint32_t(2)); }); });
(void)({ const Value t97073 = color_48587; set(x_48589, NM(27), t97073, SITE(63298)); t97073; });
(void)({ const Value t97075 = ({ const Value t97074 = get(o_48588, NM(301), SITE(63299)); truthy(t97074) ? t97074 : TX(11); }); set(x_48589, NM(31), t97075, SITE(63300)); t97075; });
(void)({ const Value t97077 = ({ const Value t97076 = get(o_48588, NM(119), SITE(63301)); truthy(t97076) ? t97076 : TX(2501); }); set(x_48589, NM(1803), t97077, SITE(63302)); t97077; });
(void)({ const Value t97078 = x_48589; ({ const Value t97079[] = {s2_48583, Value(0.0), Value(0.0)}; invoke(t97078, NM(33), SITE(63303), t97079, uint32_t(3)); }); });
(void)({ const Value t97080 = x_48589; invoke(t97080, NM(40), SITE(63304), nullptr, uint32_t(0)); });
return undefined;
}
// every 4712
Value w6925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48891 = c[0]; Value pitch_48892 = c[1]; Value h4_48893 = c[2]; Value t97598 = c[3]; if (t97598.undef()) t97598 = Value(1.0); Value wide4_48894 = t97598; 
Value far7_48895 = lengthOf(Value(toStr(Value(Jround(({ Value t97599 = get(S37_48891, NM(251), SITE(63651)); (num(t97599) / num(get(S37_48891, NM(2585), SITE(63652)))); }))))), SITE(63653)); double need3_48896 = (({ double t97600 = (num(far7_48895) * num(wide4_48894)); (t97600 * Jmax(num(h4_48893), (7.0 / num(get(self, NM(164), SITE(63654)))))); }) * 1.06);
return ({ const Value t97603 = ({ const Value t97601 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t97602[] = {Value(function(w6926, "", 1, {pitch_48892, Value(need3_48896)}, 2))}; invoke(t97601, NM(381), SITE(63655), t97602, uint32_t(1)); }); }); truthy(t97603) ? t97603 : Value(10.0); });
}
// of3 7856
Value f7251(Value l2_50443, Value D10_50437) { 
return listed({({ const Value t101832 = global(NM(14), SITE(66826)); ({ Arr* t101833 = array(2); t101833->push(Value(({ Value t101834 = get(D10_50437, NM(7), SITE(66827)); (num(t101834) - num(get(D10_50437, NM(158), SITE(66828)))); }))); spread(t101833, ({ const Value t101835 = l2_50443; ({ const Value t101836[] = {Value(function(w7252, "", 1, {}, 2))}; invoke(t101835, NM(16), SITE(66829), t101836, uint32_t(1)); }); })); const Value t101833r = invoke(t101832, NM(252), SITE(66830), t101833->a, uint32_t(t101833->n)); keep(t101833); t101833r; }); }), ({ const Value t101837 = global(NM(14), SITE(66831)); ({ Arr* t101838 = array(2); t101838->push(({ Value t101839 = get(D10_50437, NM(7), SITE(66832)); add(t101839, get(D10_50437, NM(158), SITE(66833))); })); spread(t101838, ({ const Value t101840 = l2_50443; ({ const Value t101841[] = {Value(function(w7253, "", 1, {}, 2))}; invoke(t101840, NM(16), SITE(66834), t101841, uint32_t(1)); }); })); const Value t101838r = invoke(t101837, NM(251), SITE(66835), t101838->a, uint32_t(t101838->n)); keep(t101838); t101838r; }); })});
}
// angle 7977
Value w7276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50527 = c[0]; Value v_50528 = c[1]; 
double e_50529 = (({ Value t101999 = get(c2_50527, NM(609), SITE(67021)); (num(t101999) - num(get(c2_50527, NM(608), SITE(67022)))); }) * 0.014);
(void)(v_50528 = ({ const Value t102000[] = {v_50528, Value((num(get(c2_50527, NM(608), SITE(67023))) - e_50529)), add(get(c2_50527, NM(609), SITE(67024)), Value(e_50529))}; call(G.clamp3_180, undefined, t102000, uint32_t(3)); }));
if (truthy(get(c2_50527, NM(361), SITE(67025)))) {
{
Value b_50530 = get(c2_50527, NM(361), SITE(67026));
{ double i_50531 = 1.0;
for (; ({ double t102002 = i_50531; less(Value(t102002), lengthOf(b_50530, SITE(67027)), 0); }); (i_50531 = (i_50531 + 1.0))) {
if ((({ Value t102003 = v_50528; less(t102003, element(element(b_50530, i_50531), 0.0), 2); }) || ({ double t102004 = i_50531; (t102004 == (num(lengthOf(b_50530, SITE(67028))) - 1.0)); }))) {
return ({ const Value t102005[] = {({ const Value t102006[] = {element(element(b_50530, (i_50531 - 1.0)), 1.0), element(element(b_50530, i_50531), 1.0), Value(({ double t102009 = ({ Value t102007 = v_50528; (num(t102007) - num(element(element(b_50530, (i_50531 - 1.0)), 0.0))); }); (t102009 / ({ Value t102008 = element(element(b_50530, i_50531), 0.0); (num(t102008) - num(element(element(b_50530, (i_50531 - 1.0)), 0.0))); })); }))}; call(G.mix2_181, undefined, t102006, uint32_t(3)); })}; call(G.rad_182, undefined, t102005, uint32_t(1)); });
}
} }
}
}
return ({ const Value t102010[] = {({ const Value t102011[] = {element(get(c2_50527, NM(126), SITE(67029)), 0.0), element(get(c2_50527, NM(126), SITE(67030)), 1.0), Value(({ double t102014 = ({ Value t102012 = v_50528; (num(t102012) - num(get(c2_50527, NM(608), SITE(67031)))); }); (t102014 / ({ Value t102013 = get(c2_50527, NM(609), SITE(67032)); (num(t102013) - num(get(c2_50527, NM(608), SITE(67033)))); })); }))}; call(G.mix2_181, undefined, t102011, uint32_t(3)); })}; call(G.rad_182, undefined, t102010, uint32_t(1)); });
}
// way 8465
Value w7325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(2039), SITE(67800))) ? TX(6519) : (truthy(({ const Value t102797 = ({ const Value t102796 = ({ const Value t102792 = regex(TX(6521), ""); ({ const Value t102793[] = {get(global(NM(2651), SITE(67792)), NM(417), SITE(67793))}; invoke(t102792, NM(231), SITE(67794), t102793, uint32_t(1)); }); }); !truthy(t102796) ? t102796 : ({ const Value t102794 = get(global(NM(2651), SITE(67795)), NM(2652), SITE(67796)); ({ const Value t102795[] = {TX(6522)}; invoke(t102794, NM(380), SITE(67797), t102795, uint32_t(1)); }); }); }); !truthy(t102797) ? t102797 : Value(!equal(get(global(NM(2651), SITE(67798)), NM(2653), SITE(67799)), TX(6523))); })) ? TX(6520) : (truthy(get(global(NM(693), SITE(67790)), NM(2650), SITE(67791))) ? TX(3299) : TX(2))));
}
// function 8492
Value w7334(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t102880 = self; ({ const Value t102881[] = {TX(6536)}; invoke(t102880, NM(2113), SITE(67864), t102881, uint32_t(1)); }); });
}
// look7 8603
Value w7347(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_50879 = c.fn->held_()[0]; const Value s2_50880 = c.fn->held_()[1]; const Value t_50869 = c.fn->held_()[2]; Box* look7_50881 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_50882 = Value(true);
{ try {
(void)(done2_50882 = ({ const Value t103049 = ({ const Value t103045 = g_50879; invoke(t103045, NM(2688), SITE(68018), nullptr, uint32_t(0)); }); truthy(t103049) ? t103049 : Value(({ Value t103048 = ({ const Value t103046 = g_50879; ({ const Value t103047[] = {s2_50880, get(g_50879, NM(2678), SITE(68019))}; invoke(t103046, NM(2679), SITE(68020), t103047, uint32_t(2)); }); }); equal(t103048, get(g_50879, NM(2680), SITE(68021))); })); }));
}
 catch (Thrown& t103044) { (void)t103044; 
} }
double d_50883 = (num(call(G.now_234, undefined, nullptr, uint32_t(0))) - num(t_50869));
if (truthy(({ const Value t103050 = done2_50882; truthy(t103050) ? t103050 : Value((d_50883 > 120.0)); }))) {
{
(void)({ const bool t103051 = false; set(self, NM(893), Value(t103051), SITE(68022)); t103051; });
(void)({ const Value t103052 = get(self, NM(2645), SITE(68023)); ({ const Value t103053[] = {Value(d_50883)}; invoke(t103052, NM(2), SITE(68024), t103053, uint32_t(1)); }); });
{ try {
(void)({ const Value t103055 = g_50879; ({ const Value t103056[] = {s2_50880}; invoke(t103055, NM(2681), SITE(68025), t103056, uint32_t(1)); }); });
}
 catch (Thrown& t103054) { (void)t103054; 
} }
}
} else {
(void)({ const Value t103057[] = {look7_50881->v, Value(1.0)}; call(global(NM(579), SITE(68026)), undefined, t103057, uint32_t(2)); });
}
return undefined;
}
// function 8659
Value w7358(const Call& c) { (void)c;     Value q2_50914 = c[0]; 
return ({ const Value t103137 = global(NM(2668), SITE(68122)); ({ const Value t103138[] = {q2_50914}; invoke(t103137, NM(2669), SITE(68123), t103138, uint32_t(1)); }); });
}
// mix3 8878
Value w7389(const Call& c) { (void)c;     Value a2_51015 = c[0]; Value b_51016 = c[1]; Value t_51017 = c[2]; 
return add(a2_51015, Value(((num(b_51016) - num(a2_51015)) * num(t_51017))));
}
// function 12420
Value w7621(const Call& c) { (void)c;     Value p_52085 = c[0]; Value q2_52086 = c[1]; 
return Value(({ Value t105182 = element(q2_52086, 1.0); (num(t105182) - num(element(p_52085, 1.0))); }));
}
// hi 12688
Value f7649(double X_52329, Value dx_52284, Value i0_52281, Value N8_52282, Value Y_52286) { Globals& G = *now_; 
Value u_52330 = ({ const Value t105939[] = {Value(((X_52329 / num(dx_52284)) - num(i0_52281))), Value(0.0), Value((num(N8_52282) - 1.001))}; call(G.clamp4_256, undefined, t105939, uint32_t(3)); }); double j_52331 = double(i32(num(u_52330)) | i32(0.0));
return ({ const Value t105940[] = {element(Y_52286, j_52331), element(Y_52286, (j_52331 + 1.0)), Value((num(u_52330) - j_52331))}; call(G.mix3_257, undefined, t105940, uint32_t(3)); });
}
// langlauf 15686
Value w7946(const Call& c) { Globals& G = *now_; (void)c;     Value K_53837 = c[0]; Value q2_53838 = c[1]; Value T5_53839 = c[2]; 
const Value t109872 = K_53837; needObject(t109872); Value c2_53840 = get(t109872, NM(160), SITE(72781)); Value css12_53841 = get(t109872, NM(263), SITE(72782)); Value L3_53842 = get(t109872, NM(192), SITE(72783));
{ double j_53843 = 0.0;
for (; ({ double t109876 = j_53843; (t109876 < (2.0 + (num(({ const Value t109874 = T5_53839; ({ const Value t109875[] = {Value(1.0)}; invoke(t109874, NM(158), SITE(72784), t109875, uint32_t(1)); }); })) * 3.0))); }); (j_53843 = (j_53843 + 1.0))) {
{
Value a2_53844 = ({ const Value t109877[] = {K_53837, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t109878 = T5_53839; ({ const Value t109879[] = {Value(j_53843)}; invoke(t109878, NM(158), SITE(72785), t109879, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t109880 = T5_53839; ({ const Value t109881[] = {Value((j_53843 + 4.0))}; invoke(t109880, NM(158), SITE(72786), t109881, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t109877, uint32_t(5)); }); Value X_53845 = ({ Value t109882 = get(q2_53838, NM(78), SITE(72787)); add(t109882, get(a2_53844, NM(7), SITE(72788))); }); const Value t109885 = listOf(({ const Value t109883 = T5_53839; ({ const Value t109884[] = {X_53845}; invoke(t109883, NM(54), SITE(72789), t109884, uint32_t(1)); }); })); Value x_53846 = element(t109885, 0.0); Value y_53847 = element(t109885, 1.0); Value m3_53848 = get(T5_53839, NM(265), SITE(72790));
(void)({ const Value t109886 = K_53837; ({ const Value t109887[] = {X_53845, get(q2_53838, NM(139), SITE(72791)), ({ Obj* t109888 = object(7); copyInto(t109888, ({ const Value t109889 = K_53837; ({ const Value t109890[] = {({ Value t109891 = get(q2_53838, NM(141), SITE(72792)); add(t109891, Value(j_53843)); })}; invoke(t109889, NM(379), SITE(72793), t109890, uint32_t(1)); }); })); t109888->put(NM(142), Value((num(get(a2_53844, NM(111), SITE(72794))) * 1.15))); t109888->put(NM(145), get(a2_53844, NM(145), SITE(72795))); t109888->put(NM(58), TX(945)); t109888->put(NM(104), Value(3.0)); t109888->put(NM(105), ({ Value t109893 = G.HATS_693; element(t109893, Jmod(double(i32(num(({ Value t109892 = get(q2_53838, NM(141), SITE(72796)); add(t109892, Value(j_53843)); }))) & i32(7.0)), 5.0)); })); t109888->put(NM(169), get(({ const Value t109894 = K_53837; ({ const Value t109895[] = {({ Value t109896 = get(q2_53838, NM(141), SITE(72797)); add(t109896, Value(j_53843)); })}; invoke(t109894, NM(379), SITE(72798), t109895, uint32_t(1)); }); }), NM(92), SITE(72799))); Value{t109888}; })}; invoke(t109886, NM(157), SITE(72800), t109887, uint32_t(3)); }); });
(void)({ const Value t109902 = ({ const Value t109897[] = {({ const Value t109898 = K_53837; ({ const Value t109899[] = {({ const Value t109900 = L3_53842; ({ const Value t109901[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t109900, NM(297), SITE(72801), t109901, uint32_t(1)); }); }), get(L3_53842, NM(49), SITE(72802)), Value(0.2)}; invoke(t109898, NM(264), SITE(72803), t109899, uint32_t(3)); }); })}; call(css12_53841, undefined, t109897, uint32_t(1)); }); set(c2_53840, NM(179), t109902, SITE(72804)); t109902; });
(void)({ const double t109903 = Jmax(1.0, (0.06 * num(m3_53848))); set(c2_53840, NM(183), Value(t109903), SITE(72805)); t109903; });
(void)({ const Value t109904 = c2_53840; invoke(t109904, NM(180), SITE(72806), nullptr, uint32_t(0)); });
(void)({ const Value t109905 = c2_53840; ({ const Value t109906[] = {Value((num(x_53846) - (0.9 * num(m3_53848)))), add(y_53847, Value(0.5))}; invoke(t109905, NM(187), SITE(72807), t109906, uint32_t(2)); }); });
(void)({ const Value t109907 = c2_53840; ({ const Value t109908[] = {add(x_53846, Value((0.9 * num(m3_53848)))), add(y_53847, Value(0.5))}; invoke(t109907, NM(186), SITE(72808), t109908, uint32_t(2)); }); });
(void)({ const Value t109909 = c2_53840; invoke(t109909, NM(184), SITE(72809), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 16510
Value w7982(const Call& c) { (void)c;   const Value a2_54122 = c.fn->held_()[0]; const double d_54133 = num(c.fn->held_()[1]); const Value w_54123 = c.fn->held_()[2];  const Value t110968 = listOf(c[0]); Value b_54134 = element(t110968, 0.0); Value q2_54135 = element(t110968, 1.0); 
return listed({add(a2_54122, Value(((d_54133 * num(q2_54135)) * num(w_54123)))), b_54134});
}
// bavfarm 16994
Value w8013(const Call& c) { (void)c;     Value K_54422 = c[0]; Value i_54423 = c[1]; Value T5_54424 = c[2]; 
Value P15_54425 = f139(K_54422, T5_54424, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t111775 = T5_54424; ({ const Value t111776[] = {Value(1.0)}; invoke(t111775, NM(158), SITE(74107), t111776, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_54426 = ({ Value t111779 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t111779, double(i32((num(({ const Value t111777 = T5_54424; ({ const Value t111778[] = {Value(2.0)}; invoke(t111777, NM(158), SITE(74108), t111778, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_54427 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t111780 = P15_54425; ({ const Value t111781[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_54427, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t111780, NM(96), SITE(74109), t111781, uint32_t(9)); }); });
(void)({ const Value t111782 = P15_54425; ({ const Value t111783[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_54426}; invoke(t111782, NM(113), SITE(74110), t111783, uint32_t(5)); }); });
(void)({ const Value t111784 = P15_54425; ({ const Value t111785[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t111784, NM(113), SITE(74111), t111785, uint32_t(5)); }); });
(void)({ const Value t111786 = P15_54425; ({ const Value t111787[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_54427}; invoke(t111786, NM(275), SITE(74112), t111787, uint32_t(2)); }); });
(void)({ const Value t111788 = P15_54425; ({ const Value t111789[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_54426}; invoke(t111788, NM(275), SITE(74113), t111789, uint32_t(2)); }); });
(void)({ const Value t111790 = P15_54425; ({ const Value t111791[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_54423, NM(137), SITE(74114)), made(SHAPE(31), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t111790, NM(284), SITE(74115), t111791, uint32_t(10)); }); });
(void)({ const Value t111792 = P15_54425; ({ const Value t111793[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_54426}; invoke(t111792, NM(113), SITE(74116), t111793, uint32_t(5)); }); });
if ((less(get(get(K_54422, NM(192), SITE(74117)), NM(293), SITE(74118)), Value(0.1), 1) && less(get(K_54422, NM(358), SITE(74119)), Value(0.3), 0))) {
(void)({ const Value t111794 = P15_54425; ({ const Value t111795[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t111798 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t111798, double(i32((num(({ const Value t111796 = T5_54424; ({ const Value t111797[] = {Value(4.0)}; invoke(t111796, NM(158), SITE(74120), t111797, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t111794, NM(113), SITE(74121), t111795, uint32_t(6)); }); });
}
(void)({ const Value t111799 = P15_54425; ({ const Value t111800[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t111801 = P15_54425; ({ const Value t111802[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t111801, NM(279), SITE(74122), t111802, uint32_t(1)); }); })}; invoke(t111799, NM(275), SITE(74123), t111800, uint32_t(2)); }); });
(void)({ const Value t111803 = P15_54425; ({ const Value t111804[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t111803, NM(113), SITE(74124), t111804, uint32_t(5)); }); });
(void)({ const Value t111805 = P15_54425; ({ const Value t111806[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t111805, NM(275), SITE(74125), t111806, uint32_t(2)); }); });
(void)({ const Value t111807 = P15_54425; ({ const Value t111808[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(91), Value(Jmod(num(get(i_54423, NM(137), SITE(74126))), 6.0))}; invoke(t111807, NM(291), SITE(74127), t111808, uint32_t(5)); }); });
if (less(({ const Value t111809 = T5_54424; ({ const Value t111810[] = {Value(5.0)}; invoke(t111809, NM(158), SITE(74128), t111810, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_54428 = 0.0;
for (; (e_54428 < 5.0); (e_54428 = (e_54428 + 1.0))) {
(void)({ const Value t111812 = P15_54425; ({ const Value t111813[] = {Value((43.0 + (e_54428 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t111812, NM(113), SITE(74129), t111813, uint32_t(5)); }); });
} }
}
return undefined;
}
// saw 17996
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55056 = c[0]; Value r_55057 = c[1]; Value s2_55058 = c[2]; 
double n3_55059 = (4.0 + double(i32((num(({ const Value t113658[] = {Value(2.0)}; call(r_55057, undefined, t113658, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_55060 = 9.0; double a2_55061 = (((-n3_55059) * w_55060) / 2.0); Value q2_55062 = ({ Value t113660 = G.BRICKS_733; element(t113660, double(i32((num(({ const Value t113659[] = {Value(3.0)}; call(r_55057, undefined, t113659, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_55063 = 0.0;
for (; (e_55063 < n3_55059); (e_55063 = (e_55063 + 1.0))) {
{
(void)({ const Value t113662 = P15_55056; ({ const Value t113663[] = {listed({listed({Value((a2_55061 + (e_55063 * w_55060))), Value((-1.0))}), listed({Value((a2_55061 + (e_55063 * w_55060))), Value(11.0)}), listed({Value((a2_55061 + ((e_55063 + 1.0) * w_55060))), Value(7.0)}), listed({Value((a2_55061 + ((e_55063 + 1.0) * w_55060))), Value((-1.0))})}), q2_55062}; invoke(t113662, NM(275), SITE(75225), t113663, uint32_t(2)); }); });
(void)({ const Value t113664 = P15_55056; ({ const Value t113665[] = {Value(((a2_55061 + (e_55063 * w_55060)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_55058, Value(e_55063)), made(SHAPE(455), {Value(1.0)})}; invoke(t113664, NM(284), SITE(75226), t113665, uint32_t(10)); }); });
}
} }
if (less(({ const Value t113666[] = {Value(4.0)}; call(r_55057, undefined, t113666, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t113667 = P15_55056; ({ const Value t113668[] = {Value((a2_55061 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t113669[] = {Value(5.0)}; call(r_55057, undefined, t113669, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t113667, NM(285), SITE(75227), t113668, uint32_t(6)); }); });
if (less(({ const Value t113670[] = {Value(6.0)}; call(r_55057, undefined, t113670, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t113671 = P15_55056; ({ const Value t113672[] = {Value((a2_55061 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t113673[] = {Value(5.0)}; call(r_55057, undefined, t113673, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t113671, NM(290), SITE(75228), t113672, uint32_t(7)); }); });
}
}
}
return undefined;
}
// species 18783
Value w8164(const Call& c) { (void)c;     Value r_55357 = c[0]; 
return (less(r_55357, Value(0.4), 0) ? listed({TX(1857), Value(12.0), Value(18.0)}) : (less(r_55357, Value(0.75), 0) ? listed({TX(91), Value(6.0), Value(11.0)}) : listed({TX(97), Value(1.0), Value(3.0)})));
}
// end 21357
Value w8320(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56093 = c[0]; Value w_56094 = c[1]; Value h4_56095 = c[2]; 
(void)({ const Value t115901 = P15_56093; ({ const Value t115902[] = {({ const Value t115903[] = {Value((-4.0)), Value((-4.0)), add(w_56094, Value(4.0)), add(h4_56095, Value(4.0))}; call(G.bx_861, undefined, t115903, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t115901, NM(202), SITE(76543), t115902, uint32_t(2)); }); });
Value d_56096 = ({ const Value t115904[] = {Value((num(w_56094) / 2.0)), Value((num(h4_56095) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_862, undefined, t115904, uint32_t(4)); });
(void)({ const Value t115905 = P15_56093; ({ const Value t115906[] = {d_56096, G.HOG_869}; invoke(t115905, NM(202), SITE(76544), t115906, uint32_t(2)); }); });
(void)({ const Value t115907 = P15_56093; ({ const Value t115908[] = {d_56096, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t115907, NM(266), SITE(76545), t115908, uint32_t(4)); }); });
(void)({ const Value t115909 = P15_56093; ({ const Value t115910[] = {glue({TX(260), Value((num(w_56094) / 2.0)), TX(6772), Value((num(w_56094) / 2.0)), TX(6773)}), Value(1.6), TX(242), Value(0.4)}; invoke(t115909, NM(204), SITE(76546), t115910, uint32_t(4)); }); });
(void)({ const Value t115911 = P15_56093; ({ const Value t115912[] = {glue({TX(260), Value((num(w_56094) / 2.0)), TX(6774)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t115911, NM(204), SITE(76547), t115912, uint32_t(4)); }); });
{ double e_56097 = 1.0;
for (; (e_56097 < 4.0); (e_56097 = (e_56097 + 1.0))) {
(void)({ const Value t115914 = P15_56093; ({ const Value t115915[] = {glue({TX(260), Value(((num(w_56094) * e_56097) / 4.0)), TX(6775), Value(((num(w_56094) * e_56097) / 4.0)), TX(1), add(h4_56095, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t115914, NM(204), SITE(76548), t115915, uint32_t(4)); }); });
} }
(void)({ const Value t115916 = P15_56093; ({ const Value t115917[] = {glue({TX(2598), Value((num(h4_56095) * 0.5)), TX(241), w_56094, TX(1), Value((num(h4_56095) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t115916, NM(204), SITE(76549), t115917, uint32_t(4)); }); });
(void)({ const Value t115918 = P15_56093; ({ const Value t115919[] = {({ const Value t115920[] = {Value((num(w_56094) / 2.0)), Value((num(h4_56095) / 2.0)), Value(((num(w_56094) / 2.0) - 1.6)), Value(((num(h4_56095) / 2.0) - 1.6))}; call(G.ov_862, undefined, t115920, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t115918, NM(204), SITE(76550), t115919, uint32_t(4)); }); });
return undefined;
}
// draw 22900
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value x_56235 = c[0]; Value w_56236 = c[1]; Value h4_56237 = c[2]; Value r_56238 = c[3]; 
(void)({ const Value t116132 = TX(6786); set(x_56235, NM(27), t116132, SITE(76647)); t116132; });
(void)({ const Value t116133 = x_56235; ({ const Value t116134[] = {Value(0.0), Value(0.0), w_56236, h4_56237}; invoke(t116133, NM(46), SITE(76648), t116134, uint32_t(4)); }); });
(void)({ const Value t116135[] = {x_56235, w_56236, h4_56237, r_56238, listed({TX(6787), TX(6788), TX(6789), TX(6790)}), Value(26.0), Value(0.35)}; call(G.cloudy_914, undefined, t116135, uint32_t(7)); });
{ double i_56239 = 0.0;
for (; (i_56239 < 150.0); (i_56239 = (i_56239 + 1.0))) {
{
Value t_56240 = call(r_56238, undefined, nullptr, uint32_t(0)); double X_56241 = (num(w_56236) * num(t_56240)); double Y_56242 = ({ double t116139 = (num(h4_56237) * (0.62 - (0.3 * num(t_56240)))); (t116139 + ({ double t116138 = ({ double t116137 = (num(h4_56237) * 0.3); (t116137 * (num(call(r_56238, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t116138 * num(call(r_56238, undefined, nullptr, uint32_t(0)))); })); }); double R5_56243 = (num(h4_56237) * (0.05 + (0.16 * num(call(r_56238, undefined, nullptr, uint32_t(0)))))); Value g_56244 = ({ const Value t116140 = x_56235; ({ const Value t116141[] = {Value(X_56241), Value(Y_56242), Value(0.0), Value(X_56241), Value(Y_56242), Value(R5_56243)}; invoke(t116140, NM(44), SITE(76649), t116141, uint32_t(6)); }); });
(void)({ const Value t116142 = g_56244; ({ const Value t116143[] = {Value(0.0), TX(6791)}; invoke(t116142, NM(45), SITE(76650), t116143, uint32_t(2)); }); });
(void)({ const Value t116144 = g_56244; ({ const Value t116145[] = {Value(1.0), TX(6792)}; invoke(t116144, NM(45), SITE(76651), t116145, uint32_t(2)); }); });
(void)({ const Value t116146 = g_56244; set(x_56235, NM(27), t116146, SITE(76652)); t116146; });
(void)({ const Value t116147 = x_56235; ({ const Value t116148[] = {Value((X_56241 - R5_56243)), Value((Y_56242 - R5_56243)), Value((2.0 * R5_56243)), Value((2.0 * R5_56243))}; invoke(t116147, NM(46), SITE(76653), t116148, uint32_t(4)); }); });
}
} }
{ double i_56245 = 0.0;
for (; (i_56245 < 520.0); (i_56245 = (i_56245 + 1.0))) {
{
(void)({ const double t116150 = (0.3 + (0.7 * num(call(r_56238, undefined, nullptr, uint32_t(0))))); set(x_56235, NM(30), Value(t116150), SITE(76654)); t116150; });
(void)({ const Value t116152 = ({ Value t116151 = listed({TX(383), TX(6793), TX(6794)}); element(t116151, Jmod(i_56245, 3.0)); }); set(x_56235, NM(27), t116152, SITE(76655)); t116152; });
double s2_56246 = ((Jpow(num(call(r_56238, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t116153 = x_56235; invoke(t116153, NM(180), SITE(76656), nullptr, uint32_t(0)); });
(void)({ const Value t116154 = x_56235; ({ const Value t116155[] = {Value((num(call(r_56238, undefined, nullptr, uint32_t(0))) * num(w_56236))), Value((num(call(r_56238, undefined, nullptr, uint32_t(0))) * num(h4_56237))), Value(s2_56246), Value(0.0), Value(7.0)}; invoke(t116154, NM(196), SITE(76657), t116155, uint32_t(5)); }); });
(void)({ const Value t116156 = x_56235; invoke(t116156, NM(182), SITE(76658), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t116157 = 1.0; set(x_56235, NM(30), Value(t116157), SITE(76659)); t116157; });
return undefined;
}
// function 28734
Value w8504(const Call& c) { (void)c;     Value q2_56727 = c[0]; Value e_56728 = c[1]; 
return add(q2_56727, element(e_56728, 1.0));
}
// warm4 29047
Value w8534(const Call& c) { (void)c;     Value n3_56831 = c[0]; 
return Value(!truthy(get(n3_56831, NM(358), SITE(77500))));
}
// step 29348
Value w8552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56865 = c[0]; Value s2_56866 = c[1]; Value v_56867 = c[2]; Value here3_56868 = c[3]; Value st4_56869 = c[4]; 
Value T5_56870 = get(self, NM(562), SITE(77592)); Value Q6_56871 = get(T5_56870, NM(562), SITE(77593)); bool off3_56872 = !!truthy(get(st4_56869, NM(706), SITE(77594)));
(void)({ const Value t117523 = self; const Value t117525 = get(t117523, NM(563), SITE(77595)); const Value t117526 = add(t117525, Value(({ double t117528 = ({ double t117527 = ((equal(get(self, NM(2792), SITE(77597)), null) || less(dt_56865, Value(0.0), 2)) ? 0.0 : ((num(v_56867) - num(get(self, NM(2792), SITE(77596)))) / num(dt_56865))); (t117527 - num(get(self, NM(563), SITE(77598)))); }); (t117528 * Jmin(1.0, (num(dt_56865) * 3.0))); }))); set(t117523, NM(563), t117526, SITE(77599)); t117526; });
(void)({ const Value t117529 = v_56867; set(self, NM(2792), t117529, SITE(77600)); t117529; });
if (!truthy(get(T5_56870, NM(1067), SITE(77601)))) {
return undefined;
}
bool drives_56873 = (less(v_56867, Value(12.0), 1) && !off3_56872); bool open11_56874 = equal(get(here3_56868, NM(497), SITE(77602)), Value(0.0));
for (Walk t117530(listed({TX(634), TX(636), TX(635), TX(638)})); t117530.next();) { Value k_56875 = t117530.now();
{
Value q2_56876 = element(Q6_56871, k_56875);
if (!truthy(q2_56876)) {
continue;
}
(void)({ const Value t117532 = get(self, NM(2785), SITE(77603)); const Value t117533 = k_56875; Value t117531 = element(t117532, t117533); if (t117531.none()) { t117531 = ({ const Value t117534 = self; ({ const Value t117535[] = {made(SHAPE(1395), {get(q2_56876, NM(331), SITE(77604)), Value(0.0)})}; invoke(t117534, NM(1001), SITE(77605), t117535, uint32_t(1)); }); }); put(t117532, t117533, t117531); } t117531; });
if (truthy(({ const bool t117537 = (drives_56873 && (!equal(k_56875, TX(634)) || open11_56874)); !t117537 ? Value(t117537) : ({ const bool t117536 = !equal(k_56875, TX(636)); t117536 ? Value(t117536) : get(T5_56870, NM(629), SITE(77606)); }); }))) {
(void)({ const Value t117538 = get(self, NM(2785), SITE(77607)); const Value t117539 = k_56875; const Value t117540 = element(t117538, t117539); const double t117541 = (num(t117540) - num(dt_56865)); put(t117538, t117539, Value(t117541)); t117541; });
}
}
}
if ((drives_56873 && (({ const double t117543 = (num(({ const Value t117542 = get(self, NM(122), SITE(77608)); !t117542.none() ? t117542 : Value(0.0); })) - num(dt_56865)); set(self, NM(122), Value(t117543), SITE(77609)); t117543; }) < 0.0))) {
{
(void)({ const double t117544 = 2.0; set(self, NM(122), Value(t117544), SITE(77610)); t117544; });
bool calm2_56877 = ((!truthy(get(self, NM(2789), SITE(77611))) && !truthy(get(self, NM(2067), SITE(77612)))) && !truthy(get(self, NM(1847), SITE(77613))));
for (Walk t117545(listed({TX(638), TX(636), TX(634), TX(635)})); t117545.next();) { Value k_56878 = t117545.now();
if (truthy(({ const Value t117550 = ({ const Value t117547 = ({ const Value t117546 = element(Q6_56871, k_56878); !truthy(t117546) ? t117546 : Value(less(element(get(self, NM(2785), SITE(77614)), k_56878), Value(0.0), 0)); }); !truthy(t117547) ? t117547 : Value((equal(k_56878, TX(638)) ? calm2_56877 : !truthy(get(self, NM(2789), SITE(77615))))); }); !truthy(t117550) ? t117550 : ({ const Value t117548 = self; ({ const Value t117549[] = {s2_56866, v_56867, here3_56868, k_56878}; invoke(t117548, NM(2094), SITE(77616), t117549, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_56878, TX(638)) ? ({ const Value t117551 = self; ({ const Value t117552[] = {s2_56866, v_56867, here3_56868, st4_56869}; invoke(t117551, NM(2793), SITE(77617), t117552, uint32_t(4)); }); }) : ({ const Value t117553 = self; ({ const Value t117554[] = {k_56878, s2_56866, v_56867, here3_56868, st4_56869}; invoke(t117553, NM(2387), SITE(77618), t117554, uint32_t(5)); }); })))) {
(void)({ Value t117558 = get(self, NM(2785), SITE(77620)); ({ const Value t117557 = ({ const Value t117555 = self; ({ const Value t117556[] = {element(Q6_56871, k_56878)}; invoke(t117555, NM(1001), SITE(77619), t117556, uint32_t(1)); }); }); put(t117558, k_56878, t117557); t117557; }); });
}
break;
}
}
}
}
}
(void)({ const Value t117559 = self; ({ const Value t117560[] = {dt_56865, s2_56866, v_56867, here3_56868, Value(off3_56872)}; invoke(t117559, NM(2386), SITE(77621), t117560, uint32_t(5)); }); });
if (truthy(get(self, NM(2789), SITE(77622)))) {
(void)({ const Value t117561 = self; ({ const Value t117562[] = {dt_56865, s2_56866, v_56867}; invoke(t117561, NM(362), SITE(77623), t117562, uint32_t(3)); }); });
}
(void)({ const bool t117566 = (!truthy(get(T5_56870, NM(629), SITE(77624))) && less(({ Value t117564; t117564 = ({ const Value t117565 = get(self, NM(2789), SITE(77625)); if (t117565.none()) goto L117563; get(t117565, NM(145), SITE(77626)); }); L117563: t117564; }), Value(0.0), 0)); set(self, NM(2446), Value(t117566), SITE(77627)); t117566; });
if (truthy(get(self, NM(2067), SITE(77628)))) {
(void)({ const Value t117567 = self; ({ const Value t117568[] = {s2_56866, st4_56869}; invoke(t117567, NM(76), SITE(77629), t117568, uint32_t(2)); }); });
}
(void)({ const Value t117572 = ({ const bool t117571 = !truthy(get(T5_56870, NM(629), SITE(77630))); !t117571 ? Value(t117571) : ({ const Value t117569 = get(T5_56870, NM(204), SITE(77631)); ({ const Value t117570[] = {Value(function(w8553, "", 1, {s2_56866}, 2))}; invoke(t117569, NM(56), SITE(77632), t117570, uint32_t(1)); }); }); }); set(self, NM(2791), t117572, SITE(77633)); t117572; });
return undefined;
}
// function 29522
Value w8566(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_56945 = c.fn->held_()[0];  Value o_56974 = c[0]; 
(void)({ const Value t117845 = self; ({ const Value t117846[] = {o_56974}; invoke(t117845, NM(814), SITE(77906), t117846, uint32_t(1)); }); });
(void)({ const Value t117847 = TX(637); set(o_56974, NM(765), t117847, SITE(77907)); t117847; });
(void)({ const bool t117848 = true; set(o_56974, NM(743), Value(t117848), SITE(77908)); t117848; });
(void)({ const Value t117849 = get(P15_56945, NM(743), SITE(77909)); set(o_56974, NM(1048), t117849, SITE(77910)); t117849; });
return undefined;
}
// function 29578
Value w8574(const Call& c) { (void)c;   const Value s2_56978 = c.fn->held_()[0];  Value o_57002 = c[0]; 
return Value(({ Value t117935 = get(o_57002, NM(78), SITE(78019)); less(t117935, add(s2_56978, Value(200.0)), 1); }));
}
// keep 30123
Value w8633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57287 = c[0]; 
if (truthy(({ const Value t118676 = ({ const Value t118673 = ({ const Value t118671 = ({ const Value t118670 = ({ const Value t118669 = ({ const Value t118668 = ({ const bool t118667 = (!truthy(get(o_57287, NM(2076), SITE(78816))) || less(get(o_57287, NM(145), SITE(78817)), Value(0.0), 0)); t118667 ? Value(t118667) : get(o_57287, NM(553), SITE(78818)); }); truthy(t118668) ? t118668 : get(o_57287, NM(743), SITE(78819)); }); truthy(t118669) ? t118669 : get(o_57287, NM(2769), SITE(78820)); }); truthy(t118670) ? t118670 : get(o_57287, NM(1070), SITE(78821)); }); truthy(t118671) ? t118671 : get(o_57287, NM(169), SITE(78822)); }); truthy(t118673) ? t118673 : Value(({ Value t118672 = get(o_57287, NM(2536), SITE(78823)); !equal(t118672, ({ 0.0; undefined; })); })); }); truthy(t118676) ? t118676 : ({ const Value t118674 = get(self, NM(204), SITE(78824)); ({ const Value t118675[] = {o_57287}; invoke(t118674, NM(306), SITE(78825), t118675, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t118677 = get(self, NM(204), SITE(78826)); ({ const Value t118678[] = {o_57287}; invoke(t118677, NM(2), SITE(78827), t118678, uint32_t(1)); }); });
if (({ Value t118679 = lengthOf(get(self, NM(204), SITE(78828)), SITE(78829)); less(t118679, Value(G.MOST5_1121), 1); })) {
{
Value s2_57288 = get(get(self, NM(562), SITE(78830)), NM(78), SITE(78831));
Box* far7_57289 = box(Value(0.0));
(void)({ const Value t118680 = get(self, NM(204), SITE(78832)); ({ const Value t118681[] = {Value(function(w8634, "", 2, {s2_57288, Value(reinterpret_cast<uint64_t>(far7_57289), 0), self}, 2))}; invoke(t118680, NM(21), SITE(78833), t118681, uint32_t(1)); }); });
(void)({ const Value t118682 = get(self, NM(204), SITE(78834)); ({ const Value t118683[] = {far7_57289->v, Value(1.0)}; invoke(t118682, NM(344), SITE(78835), t118683, uint32_t(2)); }); });
}
}
return undefined;
}
// step 30360
Value w8650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57382 = c[0]; Value off3_57383 = c[1]; 
Value T5_57384 = get(self, NM(562), SITE(79062));
if (truthy(({ const Value t118897 = off3_57383; truthy(t118897) ? t118897 : Value(less(dt_57382, Value(0.0), 2)); }))) {
return undefined;
}
Value me_57385 = ({ const Value t118898[] = {T5_57384}; call(G.mine2_1126, undefined, t118898, uint32_t(1)); });
for (Walk t118899(get(T5_57384, NM(204), SITE(79063))); t118899.next();) { Value o_57386 = t118899.now();
{
if (truthy(({ const Value t118903 = get(o_57386, NM(553), SITE(79064)); truthy(t118903) ? t118903 : Value(({ double t118902 = std::fabs(({ Value t118900 = get(o_57386, NM(78), SITE(79065)); (num(t118900) - num(get(T5_57384, NM(78), SITE(79066)))); })); (t118902 > (({ double t118901 = (num(get(o_57386, NM(59), SITE(79067))) / 2.0); (t118901 + (num(get(T5_57384, NM(59), SITE(79068))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_57387 = f743(T5_57384, o_57386, G.B_1131);
{ double n3_57388 = 0.0;
for (; ({ double t118905 = n3_57388; less(Value(t118905), lengthOf(l_57387, SITE(79069)), 0); }); (n3_57388 = (n3_57388 + 1.0))) {
{
Value x_57389 = ({ Value t118906 = me_57385; f745(t118906, element(l_57387, n3_57388)); });
if ((!truthy(x_57389) || less(get(x_57389, NM(159), SITE(79070)), Value(0.0), 2))) {
continue;
}
double u_57390 = ({ Value t118908 = get(T5_57384, NM(188), SITE(79071)); (num(t118908) - ({ Value t118907 = get(o_57386, NM(188), SITE(79072)); (num(t118907) * num(get(o_57386, NM(145), SITE(79073)))); })); }); double weight_57391 = (truthy(({ const Value t118911 = G.HEAVY2_1133; ({ const Value t118912[] = {get(T5_57384, NM(57), SITE(79079))}; invoke(t118911, NM(58), SITE(79080), t118912, uint32_t(1)); }); })) ? (truthy(get(o_57386, NM(755), SITE(79074))) ? 0.5 : 0.12) : (truthy(({ const Value t118909 = G.LIGHT_1134; ({ const Value t118910[] = {get(T5_57384, NM(57), SITE(79077))}; invoke(t118909, NM(58), SITE(79078), t118910, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_57386, NM(755), SITE(79076))) ? 0.85 : (less(get(o_57386, NM(59), SITE(79075)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_57392 = (-num(get(x_57389, NM(115), SITE(79081))));
if (truthy(({ const Value t118917 = ({ const Value t118915 = ({ const bool t118914 = ((less(get(o_57386, NM(145), SITE(79082)), Value(0.0), 1) && ({ double t118913 = n3_57388; (t118913 == (num(lengthOf(l_57387, SITE(79083))) - 1.0)); })) && less(get(x_57389, NM(159), SITE(79084)), Value(0.45), 1)); !t118914 ? Value(t118914) : get(x_57389, NM(387), SITE(79085)); }); !truthy(t118915) ? t118915 : Value((u_57390 > 0.0)); }); !truthy(t118917) ? t118917 : Value(({ Value t118916 = get(x_57389, NM(96), SITE(79086)); less(t118916, Value((1.2 + ((u_57390 * num(dt_57382)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t118919 = o_57386; Value t118918 = get(t118919, NM(2827), SITE(79087)); if (t118918.none()) { t118918 = get(o_57386, NM(188), SITE(79089)); set(t118919, NM(2827), t118918, SITE(79088)); } t118918; });
(void)({ const double t118922 = ({ Value t118921 = add(get(T5_57384, NM(188), SITE(79090)), Value(0.6)); Jmin(num(t118921), num(add(({ Value t118920 = get(o_57386, NM(188), SITE(79091)); add(t118920, Value((60.0 * num(dt_57382)))); }), Value((u_57390 * 0.5))))); }); set(o_57386, NM(188), Value(t118922), SITE(79092)); t118922; });
(void)({ const Value t118923 = o_57386; const Value t118925 = get(t118923, NM(78), SITE(79093)); const Value t118926 = add(t118925, Value(({ Value t118927 = get(x_57389, NM(96), SITE(79094)); Jmin(num(t118927), (16.0 * num(dt_57382))); }))); set(t118923, NM(78), t118926, SITE(79095)); t118926; });
}
}
double part2_57393 = ({ Value t118928 = get(x_57389, NM(159), SITE(79096)); Jmin(num(t118928), (7.0 * num(dt_57382))); }); double ours3_57394 = Jmin((part2_57393 * weight_57391), (5.5 * num(dt_57382))); Value y_57395 = add(get(me_57385, NM(8), SITE(79097)), Value((side7_57392 * ours3_57394))); double a2_57396 = ({ double t118929 = (-num(y_57395)); (t118929 / G.LANE3_1128); });
const Value t118932 = listOf(({ const Value t118930 = self; ({ const Value t118931[] = {Value(0.0)}; invoke(t118930, NM(446), SITE(79098), t118931, uint32_t(1)); }); })); Value lo_57397 = element(t118932, 0.0); Value hi_57398 = element(t118932, 1.0); bool free4_57399 = ((side7_57392 > 0.0) ? less(y_57395, add(hi_57398, Value(0.05)), 2) : less(y_57395, Value((num(lo_57397) - 0.05)), 3));
if (free4_57399) {
{
(void)({ const Value t118935 = ((a2_57396 < 0.0) ? Value(((-num(y_57395)) / 2.4)) : ({ const Value t118933 = get(T5_57384, NM(681), SITE(79099)); ({ const Value t118934[] = {Value(a2_57396)}; invoke(t118933, NM(581), SITE(79100), t118934, uint32_t(1)); }); })); set(T5_57384, NM(581), t118935, SITE(79101)); t118935; });
if (((num(get(T5_57384, NM(1500), SITE(79102))) * (-side7_57392)) < 0.0)) {
(void)({ const Value t118936 = T5_57384; const Value t118938 = get(t118936, NM(1500), SITE(79103)); const double t118939 = (num(t118938) * 0.3); set(t118936, NM(1500), Value(t118939), SITE(79104)); t118939; });
}
(void)(me_57385 = ({ const Value t118940[] = {T5_57384}; call(G.mine2_1126, undefined, t118940, uint32_t(1)); }));
}
}
double his2_57400 = (part2_57393 - (free4_57399 ? ours3_57394 : 0.0));
{
double s2_57401 = ((-side7_57392) * his2_57400);
if (truthy(n3_57388)) {
{
Value g_57402 = get(o_57386, NM(773), SITE(79105)); double L3_57403 = (num(get(element(l_57387, n3_57388), NM(203), SITE(79106))) * 2.0);
if (truthy(g_57402)) {
{
(void)({ const Value t118941 = g_57402; const Value t118943 = get(t118941, NM(665), SITE(79107)); const Value t118944 = add(t118943, Value((s2_57401 * num(get(o_57386, NM(145), SITE(79108)))))); set(t118941, NM(665), t118944, SITE(79109)); t118944; });
(void)({ const Value t118945 = g_57402; const Value t118947 = get(t118945, NM(768), SITE(79110)); const double t118948 = (num(t118947) - ((s2_57401 * num(get(o_57386, NM(145), SITE(79111)))) / (L3_57403 * 0.75))); set(t118945, NM(768), Value(t118948), SITE(79112)); t118948; });
(void)({ const Value t118950 = ({ const Value t118949 = get(g_57402, NM(772), SITE(79113)); !t118949.none() ? t118949 : Value(0.0); }); set(g_57402, NM(772), t118950, SITE(79114)); t118950; });
}
}
}
} else {
{
double k_57404 = (({ Value t118955 = ({ const Value t118951 = get(T5_57384, NM(4), SITE(79115)); ({ const Value t118952[] = {get(o_57386, NM(78), SITE(79116)), add(get(o_57386, NM(54), SITE(79117)), Value(0.01)), get(o_57386, NM(145), SITE(79118))}; invoke(t118951, NM(139), SITE(79119), t118952, uint32_t(3)); }); }); (num(t118955) - num(({ const Value t118953 = get(T5_57384, NM(4), SITE(79120)); ({ const Value t118954[] = {get(o_57386, NM(78), SITE(79121)), get(o_57386, NM(54), SITE(79122)), get(o_57386, NM(145), SITE(79123))}; invoke(t118953, NM(139), SITE(79124), t118954, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t118956 = o_57386; const Value t118958 = get(t118956, NM(54), SITE(79125)); const Value t118959 = add(t118958, Value(((-s2_57401) / ({ const double t118960 = k_57404; truthy(t118960) ? t118960 : 3.7; })))); set(t118956, NM(54), t118959, SITE(79126)); t118959; });
}
}
}
if ((({ Value t118962 = get(T5_57384, NM(154), SITE(79127)); (num(t118962) - num(({ const Value t118961 = get(o_57386, NM(1002), SITE(79128)); !t118961.none() ? t118961 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_57405 = ({ const Value t118963[] = {Value(({ double t118965 = (0.12 + (std::fabs(u_57390) * (truthy(({ const Value t118964 = get(x_57389, NM(387), SITE(79129)); !truthy(t118964) ? t118964 : Value(less(get(x_57389, NM(159), SITE(79130)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t118965 + (num(get(x_57389, NM(159), SITE(79131))) * 0.5)); }))}; call(G.clamp4_256, undefined, t118963, uint32_t(1)); });
({ const Value t118966 = self; const Value t118968 = get(t118966, NM(1888), SITE(79132)); const double t118969 = (num(t118968) + 1.0); set(t118966, NM(1888), Value(t118969), SITE(79133)); t118969; });
(void)({ const Value t118970 = made(SHAPE(1414), {hard_57405, Value(side7_57392), Value(std::fabs(u_57390)), o_57386}); set(self, NM(1762), t118970, SITE(79134)); t118970; });
(void)({ const double t118971 = ((-side7_57392) * num(hard_57405)); set(o_57386, NM(2828), Value(t118971), SITE(79135)); t118971; });
}
}
(void)({ const Value t118972 = get(T5_57384, NM(154), SITE(79136)); set(o_57386, NM(1002), t118972, SITE(79137)); t118972; });
}
} }
}
}
return undefined;
}
// touch 31780
Value w8782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58143 = c[0]; 
return Value((num(add(({ Value t121013 = ({ const Value t121011[] = {o_58143}; call(G.halfOf_1136, undefined, t121011, uint32_t(1)); }); add(t121013, ({ const Value t121012[] = {self}; call(G.halfOf_1136, undefined, t121012, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// back_ 31810
Value w8788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58159 = c[0]; 
return ({ Value t121041 = ({ Value t121039 = ({ Value t121038 = get(self, NM(78), SITE(81192)); add(t121038, Value((num(({ Value t121037 = get(self, NM(59), SITE(81193)); add(t121037, get(o_58159, NM(59), SITE(81194))); })) / 2.0))); }); add(t121039, Value(G.CLEAR2_1169)); }); add(t121041, Value((truthy(({ const Value t121040[] = {o_58159}; call(G.two2_845, undefined, t121040, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// wait 33058
Value w8835(const Call& c) { Globals& G = *now_; (void)c;     Value t_58567 = c[0]; 
return made(SHAPE(1440), {Value((0.03 * num(({ const Value t122555[] = {Value((num(t_58567) * 0.5))}; call(G.sin2_1192, undefined, t122555, uint32_t(1)); })))), Value((0.03 * num(({ const Value t122556[] = {Value((num(t_58567) * 0.35))}; call(G.sin2_1192, undefined, t122556, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1206, Value((0.12 * num(({ const Value t122557[] = {Value((num(t_58567) * 0.4))}; call(G.sin2_1192, undefined, t122557, uint32_t(1)); }))))});
}
// work 33082
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value t_58584 = c[0]; 
return made(SHAPE(1441), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t122594[] = {Value((num(t_58584) * 4.0))}; call(G.sin2_1192, undefined, t122594, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t122595[] = {Value(((num(t_58584) * 4.0) + 0.5))}; call(G.sin2_1192, undefined, t122595, uint32_t(1)); })))))}), Value(0.3)});
}
// cuffed 33189
Value w8898(const Call& c) { Globals& G = *now_; (void)c;     Value t_58653 = c[0]; 
return made(SHAPE(1464), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t122717[] = {t_58653}; call(G.sin2_1192, undefined, t122717, uint32_t(1)); })))))});
}
// M2 34390
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58821 = c[0]; 
return (G.DOM3_1224 ? ({ const Value t122993[] = {s2_58821}; construct(global(NM(397), SITE(83182)), t122993, uint32_t(1)); }) : s2_58821);
}
// out2 37227
Value w9020(const Call& c) { Globals& G = *now_; (void)c;     Value v_58997 = c[0]; 
return Value((255.0 * num(({ const Value t123289[] = {Value((less(v_58997, Value(0.0031308), 2) ? (12.92 * num(v_58997)) : ((1.055 * Jpow(num(v_58997), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_256, undefined, t123289, uint32_t(1)); }))));
}
// inner 37560
Value w9072(const Call& c) { Globals& G = *now_; (void)c;     Value d_59221 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t123729[] = {({ const Value t123730[] = {d_59221}; call(G.abs4_1340, undefined, t123730, uint32_t(1)); }), get(G.STOP_813, NM(534), SITE(83652)), add(get(G.STOP_813, NM(534), SITE(83653)), Value(30.0))}; call(G.ease_259, undefined, t123729, uint32_t(3)); })))));
}
// slope 37565
Value w9077(const Call& c) { Globals& G = *now_; (void)c;     Value d_59228 = c[0]; Value u_59229 = c[1]; 
return Value(std::atan(({ Value t123751 = ({ const Value t123749[] = {add(d_59228, Value(0.5)), u_59229}; call(G.lat_1353, undefined, t123749, uint32_t(2)); }); (num(t123751) - num(({ const Value t123750[] = {Value((num(d_59228) - 0.5)), u_59229}; call(G.lat_1353, undefined, t123750, uint32_t(2)); }))); })));
}
// laneZ 38869
Value w9181(const Call& c) { Globals& G = *now_; (void)c;     Value d_59687 = c[0]; Value off3_59688 = c[1]; 
return Value((30.0 - num(({ const Value t125184[] = {d_59687, off3_59688}; call(G.lat_1353, undefined, t125184, uint32_t(2)); }))));
}
// front 39138
Value w9189(const Call& c) { Globals& G = *now_; (void)c;     Value B13_59717 = c[0]; Value T5_59718 = c[1]; Value L3_59719 = c[2]; 
for (Walk t125255(L3_59719); t125255.next();) { const Value t125256 = listOf(t125255.now()); Value k_59720 = element(t125256, 0.0); Value x_59721 = element(t125256, 1.0);
{
if (equal(k_59720, TX(1691))) {
{
(void)({ const Value t125257 = B13_59717; ({ const Value t125258[] = {x_59721, Value(0.0), Value(1.3), Value(1.9), ({ const Value t125259 = T5_59718; ({ const Value t125260[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t125259, NM(794), SITE(84601), t125260, uint32_t(1)); }); })}; invoke(t125257, NM(245), SITE(84602), t125258, uint32_t(5)); }); });
(void)({ const Value t125261 = B13_59717; ({ const Value t125262[] = {add(x_59721, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t125263 = T5_59718; ({ const Value t125264[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t125263, NM(794), SITE(84603), t125264, uint32_t(1)); }); }), Value(false)}; invoke(t125261, NM(245), SITE(84604), t125262, uint32_t(6)); }); });
(void)({ const Value t125265 = B13_59717; ({ const Value t125266[] = {TX(6946), add(x_59721, Value(0.65)), Value(1.48), Value(0.3), TX(6960), Value(700.0), TX(11)}; invoke(t125265, NM(39), SITE(84605), t125266, uint32_t(7)); }); });
}
} else {
if (equal(k_59720, TX(4883))) {
{
(void)({ const Value t125267 = B13_59717; ({ const Value t125268[] = {x_59721, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t125267, NM(245), SITE(84606), t125268, uint32_t(5)); }); });
{ double e_59722 = 0.0;
for (; (e_59722 < 2.0); (e_59722 = (e_59722 + 1.0))) {
{ double q2_59723 = 0.0;
for (; (q2_59723 < 4.0); (q2_59723 = (q2_59723 + 1.0))) {
(void)({ const Value t125271 = B13_59717; ({ const Value t125272[] = {({ Value t125273 = add(x_59721, Value(0.08)); add(t125273, Value((q2_59723 * 0.35))); }), Value((0.06 + (e_59722 * 0.58))), Value(0.28), Value(0.46), ({ const Value t125274 = T5_59718; ({ const Value t125275[] = {(truthy(e_59722) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t125274, NM(794), SITE(84607), t125275, uint32_t(1)); }); }), Value(false)}; invoke(t125271, NM(245), SITE(84608), t125272, uint32_t(6)); }); });
} }
} }
(void)({ const Value t125276 = B13_59717; ({ const Value t125277[] = {listed({listed({listed({x_59721, Value(0.6)}), listed({add(x_59721, Value(1.5)), Value(0.6)})})})}; invoke(t125276, NM(276), SITE(84609), t125277, uint32_t(1)); }); });
}
} else {
if (equal(k_59720, TX(966))) {
{
(void)({ const Value t125278 = B13_59717; ({ const Value t125279[] = {x_59721, Value(0.0), Value(0.8), Value(1.25), ({ const Value t125280 = T5_59718; ({ const Value t125281[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t125280, NM(794), SITE(84610), t125281, uint32_t(1)); }); })}; invoke(t125278, NM(245), SITE(84611), t125279, uint32_t(5)); }); });
{ double e_59724 = 0.0;
for (; (e_59724 < 3.0); (e_59724 = (e_59724 + 1.0))) {
(void)({ const Value t125283 = B13_59717; ({ const Value t125284[] = {add(x_59721, Value(0.08)), Value((0.18 + (e_59724 * 0.36))), Value(0.64), Value(0.28), ({ const Value t125285 = T5_59718; ({ const Value t125286[] = {(truthy(double(i32(e_59724) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t125285, NM(794), SITE(84612), t125286, uint32_t(1)); }); }), Value(false)}; invoke(t125283, NM(245), SITE(84613), t125284, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_59720, TX(6961))) {
{
(void)({ const Value t125287 = B13_59717; ({ const Value t125288[] = {x_59721, Value(0.0), Value(0.6), Value(0.38), ({ const Value t125289 = T5_59718; ({ const Value t125290[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t125289, NM(794), SITE(84614), t125290, uint32_t(1)); }); })}; invoke(t125287, NM(245), SITE(84615), t125288, uint32_t(5)); }); });
{ double q2_59725 = 0.0;
for (; (q2_59725 < 5.0); (q2_59725 = (q2_59725 + 1.0))) {
(void)({ const Value t125292 = B13_59717; ({ const Value t125293[] = {({ Value t125294 = add(x_59721, Value(0.05)); add(t125294, Value((q2_59725 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_59725) & i32(1.0))))), Value(0.1), ({ const Value t125295 = T5_59718; ({ const Value t125296[] = {(truthy(Jmod(q2_59725, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t125297 = T5_59718; ({ const Value t125298[] = {Value(80.0)}; invoke(t125297, NM(158), SITE(84616), t125298, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t125295, NM(794), SITE(84617), t125296, uint32_t(1)); }); })}; invoke(t125292, NM(262), SITE(84618), t125293, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_59720, TX(1613))) {
{
(void)({ const Value t125299 = B13_59717; ({ const Value t125300[] = {x_59721, Value(0.0), Value(0.42), Value(0.85), ({ const Value t125301 = T5_59718; ({ const Value t125302[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t125301, NM(794), SITE(84619), t125302, uint32_t(1)); }); })}; invoke(t125299, NM(245), SITE(84620), t125300, uint32_t(5)); }); });
(void)({ const Value t125303 = B13_59717; ({ const Value t125304[] = {Value((num(x_59721) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t125305 = T5_59718; ({ const Value t125306[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t125305, NM(794), SITE(84621), t125306, uint32_t(1)); }); })}; invoke(t125303, NM(245), SITE(84622), t125304, uint32_t(5)); }); });
}
} else {
if (equal(k_59720, TX(6962))) {
{
(void)({ const Value t125307 = B13_59717; ({ const Value t125308[] = {x_59721, Value(0.0), Value(0.95), Value(1.85), ({ const Value t125309 = T5_59718; ({ const Value t125310[] = {get(T5_59718, NM(1011), SITE(84623))}; invoke(t125309, NM(794), SITE(84624), t125310, uint32_t(1)); }); })}; invoke(t125307, NM(245), SITE(84625), t125308, uint32_t(5)); }); });
(void)({ const Value t125311 = B13_59717; ({ const Value t125312[] = {add(x_59721, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t125313 = T5_59718; ({ const Value t125314[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t125313, NM(794), SITE(84626), t125314, uint32_t(1)); }); }), Value(false)}; invoke(t125311, NM(245), SITE(84627), t125312, uint32_t(6)); }); });
{ double e_59726 = 0.0;
for (; (e_59726 < 3.0); (e_59726 = (e_59726 + 1.0))) {
{ double q2_59727 = 0.0;
for (; (q2_59727 < 3.0); (q2_59727 = (q2_59727 + 1.0))) {
(void)({ const Value t125317 = B13_59717; ({ const Value t125318[] = {({ Value t125319 = add(x_59721, Value(0.14)); add(t125319, Value((q2_59727 * 0.17))); }), Value((0.64 + (e_59726 * 0.33))), Value(0.11), Value(0.22), ({ const Value t125320 = T5_59718; ({ const Value t125321[] = {({ Value t125323 = G.GOODS2_1425; element(t125323, Jmod(({ double t125322 = (e_59726 * 3.0); (t125322 + q2_59727); }), 7.0)); })}; invoke(t125320, NM(794), SITE(84628), t125321, uint32_t(1)); }); }), Value(false)}; invoke(t125317, NM(245), SITE(84629), t125318, uint32_t(6)); }); });
} }
} }
}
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
// function 40091
static Sleeper g9273(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_60055 = c.fn->held_()[0]; Value S37_60056 = c[0]; 
Value a2_60057 = ({ const Value t126550 = S37_60056; ({ const Value t126551[] = {({ Obj* t126552 = object(2); copyInto(t126552, ({ const Value t126553 = S37_60056; ({ const Value t126554[] = {({ const Value t126555 = get(o_60055, NM(696), SITE(85769)); truthy(t126555) ? t126555 : TX(996); })}; invoke(t126553, NM(696), SITE(85770), t126554, uint32_t(1)); }); })); copyInto(t126552, get(o_60055, NM(122), SITE(85771))); Value{t126552}; }), TX(13)}; invoke(t126550, NM(1064), SITE(85772), t126551, uint32_t(2)); }); });
(void)({ const Value t126556 = get(o_60055, NM(58), SITE(85773)); set(a2_60057, NM(58), t126556, SITE(85774)); t126556; });
bool st4_60058 = !equal(get(o_60055, NM(718), SITE(85775)), Value(false));
(void)(co_await Each{({ const Value t126557 = a2_60057; ({ const Value t126558[] = {get(S37_60056, NM(7), SITE(85776)), get(S37_60056, NM(139), SITE(85777))}; invoke(t126557, NM(1062), SITE(85778), t126558, uint32_t(2)); }); })});
Value t_60059 = ({ const bool t126561 = st4_60058; !t126561 ? Value(t126561) : ({ const Value t126559 = S37_60056; ({ const Value t126560[] = {TX(1375), get(S37_60056, NM(7), SITE(85779)), add(get(S37_60056, NM(139), SITE(85780)), Value(0.05))}; invoke(t126559, NM(684), SITE(85781), t126560, uint32_t(3)); }); }); }); Value h4_60060 = ({ const Value t126562 = S37_60056; ({ const Value t126563[] = {({ const Value t126564 = get(o_60055, NM(113), SITE(85782)); truthy(t126564) ? t126564 : TX(259); }), add(get(S37_60056, NM(7), SITE(85783)), Value(0.8)), Value((num(get(S37_60056, NM(139), SITE(85784))) - 0.08)), made(SHAPE(1510), {Value(0.0)})}; invoke(t126562, NM(684), SITE(85785), t126563, uint32_t(4)); }); });
(void)({ const double t126565 = 1.0; set(a2_60057, NM(145), Value(t126565), SITE(85786)); t126565; });
(void)({ const Value t126567 = ({ const Value t126566 = get(o_60055, NM(144), SITE(85787)); set(a2_60057, NM(144), t126566, SITE(85788)); t126566; }); set(a2_60057, NM(487), t126567, SITE(85789)); t126567; });
Value off3_60061 = ({ const Value t126568 = S37_60056; ({ const Value t126569[] = {get(o_60055, NM(1048), SITE(85790)), a2_60057, ({ const Value t126570 = get(o_60055, NM(1049), SITE(85791)); truthy(t126570) ? t126570 : Value((-12.0)); })}; invoke(t126568, NM(1079), SITE(85792), t126569, uint32_t(3)); }); }); Value more8_60062 = Value(array()); Value T5_60063 = ({ const Value t126571 = S37_60056; ({ const Value t126572[] = {({ const Value t126573 = get(o_60055, NM(131), SITE(85793)); truthy(t126573) ? t126573 : Value(45.0); }), ({ const Value t126574 = get(o_60055, NM(534), SITE(85794)); truthy(t126574) ? t126574 : Value(95.0); })}; invoke(t126571, NM(146), SITE(85795), t126572, uint32_t(2)); }); }); Value t0_60064 = get(S37_60056, NM(153), SITE(85796));
double n3_60065 = 0.0;
while (less(Value((num(get(S37_60056, NM(153), SITE(85797))) - num(t0_60064))), T5_60063, 0)) {
{
(void)(co_await Each{({ const Value t126575 = S37_60056; ({ const Value t126576[] = {({ const Value t126577 = S37_60056; ({ const Value t126578[] = {Value(3.0), Value(9.0)}; invoke(t126577, NM(146), SITE(85798), t126578, uint32_t(2)); }); })}; invoke(t126575, NM(1001), SITE(85799), t126576, uint32_t(1)); }); })});
if (truthy(({ const bool t126583 = less(lengthOf(({ const Value t126579 = more8_60062; ({ const Value t126580[] = {Value(function(w9274, "", 1, {}, 2))}; invoke(t126579, NM(53), SITE(85800), t126580, uint32_t(1)); }); }), SITE(85801)), Value(3.0), 0); !t126583 ? Value(t126583) : ({ const Value t126581 = S37_60056; ({ const Value t126582[] = {Value(0.75)}; invoke(t126581, NM(254), SITE(85802), t126582, uint32_t(1)); }); }); }))) {
{
double i_60067 = (n3_60065 = (n3_60065 + 1.0));
(void)({ const Value t126584 = more8_60062; ({ const Value t126585[] = {({ const Value t126586 = S37_60056; ({ const Value t126587[] = {({ const Value t126588 = Value(function(w9275, "", 0, {S37_60056, Value(i_60067), o_60055, h4_60060}, 0)); call(t126588, undefined, nullptr, uint32_t(0)); })}; invoke(t126586, NM(343), SITE(85803), t126587, uint32_t(1)); }); })}; invoke(t126584, NM(2), SITE(85804), t126585, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_60061, undefined, nullptr, uint32_t(0));
(void)({ const double t126589 = 0.0; set(a2_60057, NM(487), Value(t126589), SITE(85805)); t126589; });
(void)({ const Value t126590 = TX(70); set(a2_60057, NM(144), t126590, SITE(85806)); t126590; });
if (truthy(({ const Value t126591 = more8_60062; ({ const Value t126592[] = {Value(function(w9276, "", 1, {}, 2))}; invoke(t126591, NM(56), SITE(85807), t126592, uint32_t(1)); }); }))) {
(void)({ const Value t126593 = S37_60056; ({ const Value t126594[] = {TX(1297), Value((-16.0)), a2_60057}; invoke(t126593, NM(1048), SITE(85808), t126594, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t126595 = a2_60057; ({ const Value t126596[] = {TX(1241), Value(2.4)}; invoke(t126595, NM(1066), SITE(85809), t126596, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126597 = S37_60056; ({ const Value t126598[] = {Value(function(w9277, "", 0, {more8_60062}, 2)), Value(45.0)}; invoke(t126597, NM(1077), SITE(85810), t126598, uint32_t(2)); }); })});
(void)({ const bool t126599 = true; set(h4_60060, NM(1070), Value(t126599), SITE(85811)); t126599; });
if (truthy(t_60059)) {
(void)({ const bool t126600 = true; set(t_60059, NM(1070), Value(t126600), SITE(85812)); t126600; });
}
(void)(co_await Each{({ const Value t126601 = a2_60057; ({ const Value t126602[] = {TX(1111), Value(1.4)}; invoke(t126601, NM(1066), SITE(85813), t126602, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126603 = a2_60057; invoke(t126603, NM(581), SITE(85814), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// P8 43789
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value id_60166 = c[0]; Value r_60167 = c[1]; Value o_60168 = c[2]; Value play_60169 = c[3]; 
return ({ const Value t127010 = G.PLAYS_1491; ({ const Value t127011[] = {({ Obj* t127012 = object(4); t127012->put(NM(50), id_60166); t127012->put(NM(158), r_60167); copyInto(t127012, o_60168); t127012->put(NM(1037), play_60169); Value{t127012}; })}; invoke(t127010, NM(2), SITE(86106), t127011, uint32_t(1)); }); });
}
// snack 43890
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60178 = c[0]; 
Value L3_60179 = get(get(S37_60178, NM(577), SITE(86129)), NM(79), SITE(86130)); Value l_60180 = ({ Arr* t127035 = array(1); spread(t127035, G.FOOD_1500); Value{t127035}; });
if (less(get(get(S37_60178, NM(577), SITE(86131)), NM(135), SITE(86132)), Value(10.0), 0)) {
(void)({ const Value t127036 = l_60180; ({ const Value t127037[] = {Value(4.0), Value(1.0)}; invoke(t127036, NM(344), SITE(86133), t127037, uint32_t(2)); }); });
}
if ((equal(L3_60179, TX(36)) || equal(L3_60179, TX(43)))) {
(void)({ const Value t127038 = l_60180; ({ const Value t127039[] = {listed({TX(1007), TX(999)}), listed({TX(1025), TX(998)})}; invoke(t127038, NM(2), SITE(86134), t127039, uint32_t(2)); }); });
}
if (equal(L3_60179, TX(79))) {
(void)({ const Value t127040 = l_60180; ({ const Value t127041[] = {listed({TX(1156), TX(999)}), listed({TX(1013), TX(999)}), listed({TX(1163), TX(999)})}; invoke(t127040, NM(2), SITE(86135), t127041, uint32_t(3)); }); });
}
if (equal(L3_60179, TX(146))) {
(void)({ const Value t127042 = l_60180; ({ const Value t127043[] = {listed({TX(1156), TX(999)}), listed({TX(873), TX(1287)}), listed({TX(1163), TX(999)})}; invoke(t127042, NM(2), SITE(86136), t127043, uint32_t(3)); }); });
}
if (equal(L3_60179, TX(62))) {
(void)({ const Value t127044 = l_60180; ({ const Value t127045[] = {listed({TX(1013), TX(999)}), listed({TX(1163), TX(999)})}; invoke(t127044, NM(2), SITE(86137), t127045, uint32_t(2)); }); });
}
if (equal(L3_60179, TX(34))) {
(void)({ const Value t127046 = l_60180; ({ const Value t127047[] = {listed({TX(873), TX(1287)}), listed({TX(1163), TX(999)})}; invoke(t127046, NM(2), SITE(86138), t127047, uint32_t(2)); }); });
}
return ({ const Value t127048 = S37_60178; ({ const Value t127049[] = {l_60180}; invoke(t127048, NM(1063), SITE(86139), t127049, uint32_t(1)); }); });
}
// all 46577
Value w9510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_60783 = Value(array());
for (Walk t130197(get(self, NM(2930), SITE(88592))); t130197.next();) { Value S37_60784 = t130197.now();
(void)({ const Value t130198 = l_60783; ({ Arr* t130199 = array(1); spread(t130199, get(S37_60784, NM(204), SITE(88593))); const Value t130199r = invoke(t130198, NM(2), SITE(88594), t130199->a, uint32_t(t130199->n)); keep(t130199); t130199r; }); });
}
if (truthy(get(self, NM(2933), SITE(88595)))) {
(void)({ const Value t130200 = l_60783; ({ Arr* t130201 = array(1); spread(t130201, get(get(self, NM(2933), SITE(88596)), NM(204), SITE(88597))); const Value t130201r = invoke(t130200, NM(2), SITE(88598), t130201->a, uint32_t(t130201->n)); keep(t130201); t130201r; }); });
}
return l_60783;
}
// locked 46854
Value w9572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t130718 = ({ const Value t130716 = ({ const Value t130715 = self; invoke(t130715, NM(300), SITE(89067), nullptr, uint32_t(0)); }); ({ const Value t130717[] = {Value(function(w9573, "", 1, {}, 2))}; invoke(t130716, NM(53), SITE(89068), t130717, uint32_t(1)); }); }); ({ const Value t130719[] = {Value(function(w9574, "", 1, {self}, 2))}; invoke(t130718, NM(16), SITE(89069), t130719, uint32_t(1)); }); });
}
// wheel3 46998
Value w9600(const Call& c) { (void)c;     Value P15_61071 = c[0]; Value t_61072 = c[1]; Value x_61073 = c[2]; Value r_61074 = c[3]; Value t130878 = c[4]; if (t130878.undef()) t130878 = TX(766); Value col_61075 = t130878; 
(void)({ const Value t130879 = P15_61071; ({ const Value t130880[] = {x_61073, r_61074, r_61074, ({ const Value t130881[] = {col_61075}; call(t_61072, undefined, t130881, uint32_t(1)); })}; invoke(t130879, NM(262), SITE(89202), t130880, uint32_t(4)); }); });
(void)({ const Value t130882 = P15_61071; ({ const Value t130883[] = {x_61073, r_61074, Value((num(r_61074) * 0.55)), ({ const Value t130884[] = {TX(90)}; call(t_61072, undefined, t130884, uint32_t(1)); }), Value(false)}; invoke(t130882, NM(262), SITE(89203), t130883, uint32_t(5)); }); });
return undefined;
}
// skateboard 47236
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value K_61425 = c[0]; Value a2_61426 = c[1]; Value x_61427 = c[2]; Value y_61428 = c[3]; Value m3_61429 = c[4]; Value t_61430 = c[5]; 
Value P15_61431 = ({ const Value t131319[] = {K_61425, a2_61426, x_61427, y_61428, m3_61429}; call(G.pen2_1554, undefined, t131319, uint32_t(5)); });
(void)({ const Value t131320 = P15_61431; ({ const Value t131321[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t131322[] = {TX(761)}; call(t_61430, undefined, t131322, uint32_t(1)); }), Value(0.035)}; invoke(t131320, NM(49), SITE(89395), t131321, uint32_t(3)); }); });
(void)({ const Value t131323 = P15_61431; ({ const Value t131324[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t131325[] = {TX(89)}; call(t_61430, undefined, t131325, uint32_t(1)); }), Value(false)}; invoke(t131323, NM(262), SITE(89396), t131324, uint32_t(5)); }); });
(void)({ const Value t131326 = P15_61431; ({ const Value t131327[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t131328[] = {TX(89)}; call(t_61430, undefined, t131328, uint32_t(1)); }), Value(false)}; invoke(t131326, NM(262), SITE(89397), t131327, uint32_t(5)); }); });
return undefined;
}
// function 49576
Value w9906(const Call& c) { (void)c;     Value p_62428 = c[0]; Value q2_62429 = c[1]; 
return Value((num(p_62428) - num(q2_62429)));
}
// function 49803
Value w9922(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_62496 = c.fn->held_()[0]; const Value ox_62508 = c.fn->held_()[1]; const Value oy_62509 = c.fn->held_()[2]; const Value foot8_62501 = c.fn->held_()[3]; const Value torn_62503 = c.fn->held_()[4]; const Value crisp_62502 = c.fn->held_()[5]; const Value base10_62506 = c.fn->held_()[6]; const Value hazy2_62507 = c.fn->held_()[7]; const Value Z6_62497 = c.fn->held_()[8]; const Value dark5_62504 = c.fn->held_()[9]; const Value high4_62505 = c.fn->held_()[10]; const Value C6_62498 = c.fn->held_()[11];  Value x_62510 = c[0]; Value y_62511 = c[1]; Value o_62512 = c[2]; 
Value s2_62513 = element(S37_62496, o_62512);
if (less(s2_62513, Value((-0.075)), 0)) {
{
(void)(G.A_1634 = (G.H2_1635 = (G.O_1636 = Value(0.0))));
(void)(G.F__1637 = Value(0.0));
return undefined;
}
}
(void)(G.F__1637 = ({ const Value t133614[] = {s2_62513, Value((-0.012)), Value(0.035)}; call(G.ease_259, undefined, t133614, uint32_t(3)); }));
Value g_62514 = ({ const Value t133615[] = {add(Value((num(x_62510) * 0.95)), ox_62508), add(Value((num(y_62511) * 0.95)), oy_62509)}; call(G.wo_1633, undefined, t133615, uint32_t(2)); }); Value f3_62515 = ({ const Value t133616[] = {add(Value((num(x_62510) * 1.3)), ox_62508), add(Value((num(y_62511) * 1.3)), oy_62509)}; call(G.fb_1632, undefined, t133616, uint32_t(2)); }); Value f22_62516 = ({ const Value t133617[] = {add(Value((num(x_62510) * 4.3)), oy_62509), add(Value((num(y_62511) * 4.3)), ox_62508)}; call(G.fb_1632, undefined, t133617, uint32_t(2)); }); Value f32_62517 = ({ const Value t133618[] = {add(Value((num(x_62510) * 9.1)), ox_62508), add(Value((num(y_62511) * 9.1)), oy_62509)}; call(G.fb_1632, undefined, t133618, uint32_t(2)); }); double low9_62518 = (1.0 - num(({ const Value t133619[] = {y_62511, foot8_62501, add(foot8_62501, Value(0.22))}; call(G.ease_259, undefined, t133619, uint32_t(3)); }))); Value t_62519 = ({ const Value t133620[] = {add(torn_62503, Value((0.5 * low9_62518)))}; call(G.clamp4_256, undefined, t133620, uint32_t(1)); }); double q2_62520 = (num(({ Value t133623 = ({ Value t133622 = ({ Value t133621 = add(s2_62513, Value((0.012 * (num(g_62514) - 0.52)))); add(t133621, Value(((0.012 + (0.022 * num(t_62519))) * num(f22_62516)))); }); add(t133622, Value(((0.008 + (0.008 * num(t_62519))) * num(f32_62517)))); }); add(t133623, Value((num(torn_62503) * ((0.05 * num(f3_62515)) - 0.012)))); })) - (0.01 * low9_62518)); double e_62521 = ({ double t133624 = ((0.022 + (0.035 * (1.0 - num(crisp_62502)))) + (0.055 * low9_62518)); (t133624 + (0.045 * num(torn_62503))); });
(void)(G.A_1634 = Value(({ double t133638 = ({ double t133635 = ({ Value t133631 = ({ const Value t133625[] = {Value(q2_62520), Value((-0.004)), Value(e_62521)}; call(G.ease_259, undefined, t133625, uint32_t(3)); }); Jmax(num(t133631), ({ double t133630 = (0.42 * num(({ const Value t133626[] = {({ Value t133627 = add(s2_62513, Value((0.03 * num(f3_62515)))); add(t133627, Value((0.034 * num(f22_62516)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_259, undefined, t133626, uint32_t(3)); }))); (t133630 * num(({ const Value t133628[] = {({ Value t133629 = add(Value(0.55), f3_62515); add(t133629, Value((0.8 * num(f22_62516)))); })}; call(G.clamp4_256, undefined, t133628, uint32_t(1)); }))); })); }); (t133635 * num(({ const Value t133632[] = {y_62511, Value(({ double t133633 = (num(foot8_62501) - 0.016); (t133633 + (num(base10_62506) * num(f3_62515))); })), ({ Value t133634 = add(foot8_62501, Value(0.03)); add(t133634, Value((num(base10_62506) * num(add(Value(1.4), f3_62515))))); })}; call(G.ease_259, undefined, t133632, uint32_t(3)); }))); }); (t133638 * num(({ const Value t133636[] = {Value((1.0 - num(hazy2_62507))), Value(1.0), ({ const Value t133637[] = {y_62511, foot8_62501, add(foot8_62501, Value(0.3))}; call(G.ease_259, undefined, t133637, uint32_t(3)); })}; call(G.mix3_257, undefined, t133636, uint32_t(3)); }))); })));
(void)(G.H2_1635 = ({ Value t133640 = ({ Value t133639 = element(Z6_62497, o_62512); add(t133639, Value((0.004 * num(g_62514)))); }); add(t133640, Value((0.01 * num(f3_62515)))); }));
(void)(G.O_1636 = ({ const Value t133641[] = {({ Value t133647 = ({ Value t133646 = ({ Value t133645 = ({ double t133644 = (num(dark5_62504) * (1.0 - num(({ const Value t133642[] = {y_62511, foot8_62501, add(foot8_62501, high4_62505)}; call(G.ease_259, undefined, t133642, uint32_t(3)); })))); add(Value(t133644), ({ const Value t133643[] = {element(C6_62498, o_62512)}; call(G.clamp4_256, undefined, t133643, uint32_t(1)); })); }); add(t133645, Value((0.5 * Jmin(0.0, num(element(C6_62498, o_62512)))))); }); add(t133646, Value((0.05 * (1.0 - num(g_62514))))); }); add(t133647, Value((0.1 * num(f3_62515)))); })}; call(G.clamp4_256, undefined, t133641, uint32_t(1)); }));
return undefined;
}
// function 50075
Value w9943(const Call& c) { Globals& G = *now_; (void)c;   const Value l_62766 = c.fn->held_()[0]; const Value ph_62764 = c.fn->held_()[1]; const double d_62768 = num(c.fn->held_()[2]);  Value x_62772 = c[0]; Value y_62773 = c[1]; 
double a2_62774 = 0.0;
Value m3_62775 = ({ const Value t134022[] = {({ double t134023 = (num(x_62772) * 0.8); add(Value(t134023), element(element(l_62766, 0.0), 5.0)); }), Value(({ double t134024 = (num(y_62773) * 0.8); (t134024 + (num(ph_62764) * 0.012)); }))}; call(G.fb_1632, undefined, t134022, uint32_t(2)); }); Value m22_62776 = ({ const Value t134025[] = {Value((num(x_62772) * 1.9)), ({ double t134026 = (num(y_62773) * 1.9); add(Value(t134026), element(element(l_62766, 0.0), 5.0)); })}; call(G.fb_1632, undefined, t134025, uint32_t(2)); });
for (Walk t134027(l_62766); t134027.next();) { const Value t134028 = listOf(t134027.now()); Value hx7_62777 = element(t134028, 0.0); Value hy2_62778 = element(t134028, 1.0); Value L3_62779 = element(t134028, 2.0); Value drop4_62780 = element(t134028, 3.0); Value w_62781 = element(t134028, 4.0); Value s2_62782 = element(t134028, 5.0); Value k_62783 = element(t134028, 6.0);
{
double t_62784 = (((num(x_62772) - num(hx7_62777)) * d_62768) / num(L3_62779));
if (((t_62784 < (-0.16)) || (t_62784 > 1.05))) {
continue;
}
double p_62785 = Jmax(0.0, t_62784); double yc_62786 = ({ double t134029 = (num(hy2_62778) - ((num(drop4_62780) * (1.0 - std::exp(((-1.7) * p_62785)))) / 0.82)); (t134029 + ((t_62784 < 0.1) ? (((((0.5 * (0.1 - t_62784)) * (0.1 - t_62784)) * 8.0) * num(w_62781)) * 6.0) : 0.0)); }); double W_2_62787 = (num(w_62781) * ((1.0 - (0.1 * p_62785)) + ((0.9 * p_62785) * p_62785))); double v_62788 = (({ double t134030 = (num(y_62773) - yc_62786); (t134030 + (0.03 * num(m3_62775))); }) / W_2_62787);
if (((v_62788 < (-2.6)) || (v_62788 > 3.4))) {
continue;
}
Value th2_62789 = ({ const Value t134031[] = {add(Value((t_62784 * 0.13)), s2_62782), Value((({ double t134032 = ((v_62788 * 0.17) + (0.05 * num(m22_62776))); (t134032 + (num(s2_62782) * 0.713)); }) + 0.31))}; call(G.fb_1632, undefined, t134031, uint32_t(2)); }); double tuft3_62790 = std::exp((-Jpow(((t_62784 - 0.02) / 0.11), 2.0))); Value up6_62791 = ((v_62788 > 0.0) ? ({ const Value t134033[] = {Value(0.85), Value(0.3), Value(tuft3_62790)}; call(G.mix3_257, undefined, t134033, uint32_t(3)); }) : Value(1.5)); double e_62792 = ({ double t134037 = ({ double t134035 = std::exp((((-v_62788) * v_62788) * num(up6_62791))); (t134035 * num(({ const Value t134034[] = {Value(t_62784), Value((-0.16)), Value(0.03)}; call(G.ease_259, undefined, t134034, uint32_t(3)); }))); }); (t134037 * (1.0 - num(({ const Value t134036[] = {Value((t_62784 + (0.2 * num(m3_62775)))), Value(0.42), Value(1.02)}; call(G.ease_259, undefined, t134036, uint32_t(3)); })))); });
(void)(a2_62774 = ({ double t134041 = a2_62774; (t134041 + ({ double t134040 = (num(k_62783) * e_62792); (t134040 * num(({ const Value t134038[] = {Value(({ double t134039 = (0.4 + (1.25 * num(th2_62789))); (t134039 + ((1.1 * tuft3_62790) * num(add(Value(0.7), m22_62776)))); }))}; call(G.clamp4_256, undefined, t134038, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1634 = Value((1.0 - std::exp(((-1.6) * a2_62774)))));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.2 * (1.0 - num(G.A_1634)))));
return undefined;
}
// seeing 51458
Value w10007(const Call& c) { Globals& G = *now_; (void)c;     Value base10_63216 = c[0]; Value rain2_63217 = c[1]; Value snowy7_63218 = c[2]; Value fog_63219 = c[3]; Value sand3_63220 = c[4]; 
Value i_63221 = ({ const Value t134842[] = {rain2_63217}; call(G.mmh_1713, undefined, t134842, uint32_t(1)); });
double k_63222 = ({ double t134844 = ({ double t134843 = (3.912 / num(base10_63216)); (t134843 + (((1.0 - num(snowy7_63218)) * 0.00036) * Jpow(num(i_63221), 0.63))); }); (t134844 + ((num(snowy7_63218) * 0.009) * Jpow(num(rain2_63217), 1.5))); });
if (less(fog_63219, Value(0.0), 1)) {
(void)(k_63222 = ({ double t134848 = k_63222; (t134848 + ({ double t134847 = (num(({ const Value t134845[] = {fog_63219, Value(0.0), Value(0.12)}; call(G.ease_259, undefined, t134845, uint32_t(3)); })) * 3.912); (t134847 / std::exp(num(({ const Value t134846[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_63219), 0.55))}; call(G.mix3_257, undefined, t134846, uint32_t(3)); })))); })); }));
}
if (less(sand3_63220, Value(0.0), 1)) {
(void)(k_63222 = ({ double t134852 = k_63222; (t134852 + ({ double t134851 = (num(({ const Value t134849[] = {sand3_63220, Value(0.0), Value(0.12)}; call(G.ease_259, undefined, t134849, uint32_t(3)); })) * 3.912); (t134851 / std::exp(num(({ const Value t134850[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_63220), 0.6))}; call(G.mix3_257, undefined, t134850, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_63222));
}
// heavyOf 53254
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value o_63953 = c[0]; 
return (({ Value t137396 = get(o_63953, NM(479), SITE(93549)); equal(t137396, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t137388[] = {Value(({ double t137395 = ({ double t137394 = ({ double t137393 = ({ double t137391 = (1.05 * num(({ const Value t137389[] = {Value(({ Value t137390 = get(o_63953, NM(134), SITE(93542)); (num(t137390) * (1.0 - num(get(o_63953, NM(1036), SITE(93543))))); })), Value(0.2), Value(1.0)}; call(G.ease_259, undefined, t137389, uint32_t(3)); }))); (t137391 + (0.3 * num(get(o_63953, NM(479), SITE(93544))))); }); (t137393 + ({ double t137392 = (0.42 * num(get(o_63953, NM(1201), SITE(93545)))); (t137392 * (1.0 - num(get(o_63953, NM(1382), SITE(93546))))); })); }); (t137394 + (0.5 * num(get(o_63953, NM(1291), SITE(93547))))); }); (t137395 + (0.4 * num(get(o_63953, NM(1382), SITE(93548))))); }))}; call(G.clamp4_256, undefined, t137388, uint32_t(1)); }));
}
// front 53829
Value w10197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64450 = c[0]; Value A3_64451 = c[1]; 
(void)({ const Value t138337 = self; ({ const Value t138338[] = {K_64450}; invoke(t138337, NM(122), SITE(94403), t138338, uint32_t(1)); }); });
if (((({ Value t138339 = get(get(K_64450, NM(152), SITE(94404)), NM(57), SITE(94405)); !equal(t138339, ({ 0.0; undefined; })); }) && !truthy(get(get(K_64450, NM(151), SITE(94406)), NM(482), SITE(94407)))) && less(get(get(K_64450, NM(151), SITE(94408)), NM(134), SITE(94409)), Value(0.03), 1))) {
{
Value g_64473 = ({ const Value t138340 = self; ({ const Value t138341[] = {made(SHAPE(1625), {Value(true), get(get(K_64450, NM(152), SITE(94410)), NM(57), SITE(94411))})}; invoke(t138340, NM(296), SITE(94412), t138341, uint32_t(1)); }); });
if (truthy(({ Value t138343; t138343 = ({ const Value t138344 = g_64473; if (t138344.none()) goto L138342; get(t138344, NM(4), SITE(94413)); }); L138342: t138343; }))) {
{
const Value t138345 = K_64450; needObject(t138345); Value c3_64474 = get(t138345, NM(160), SITE(94414)); Value H6_64475 = get(get(self, NM(4), SITE(94415)), NM(42), SITE(94416));
(void)({ const Value t138346 = c3_64474; invoke(t138346, NM(35), SITE(94417), nullptr, uint32_t(0)); });
(void)({ const Value t138347 = c3_64474; ({ const Value t138348[] = {get(A3_64451, NM(1223), SITE(94418)), get(A3_64451, NM(1537), SITE(94419))}; invoke(t138347, NM(201), SITE(94420), t138348, uint32_t(2)); }); });
(void)({ const Value t138349 = c3_64474; ({ const Value t138350[] = {Value((-std::atan((({ Value t138353 = ({ const Value t138351[] = {add(get(K_64450, NM(994), SITE(94421)), Value(1.3))}; call(H6_64475, undefined, t138351, uint32_t(1)); }); (num(t138353) - num(({ const Value t138352[] = {Value((num(get(K_64450, NM(994), SITE(94422))) - 1.3))}; call(H6_64475, undefined, t138352, uint32_t(1)); }))); }) / 2.6))))}; invoke(t138349, NM(650), SITE(94423), t138350, uint32_t(1)); }); });
(void)({ const Value t138354 = get(self, NM(595), SITE(94424)); ({ const Value t138355[] = {K_64450, get(g_64473, NM(4), SITE(94425)), get(A3_64451, NM(994), SITE(94426)), Value((0.5 + (0.5 * std::sin(({ Value t138358 = ({ const Value t138356 = get(self, NM(595), SITE(94427)); ({ const Value t138357[] = {get(K_64450, NM(151), SITE(94428))}; invoke(t138356, NM(969), SITE(94429), t138357, uint32_t(1)); }); }); (num(t138358) * G.TAU28_1748); }))))), ({ const Value t138359[] = {get(get(K_64450, NM(151), SITE(94430)), NM(134), SITE(94431)), Value(0.03), Value(0.1)}; call(G.ease_259, undefined, t138359, uint32_t(3)); })}; invoke(t138354, NM(3009), SITE(94432), t138355, uint32_t(5)); }); });
(void)({ const Value t138360 = c3_64474; invoke(t138360, NM(40), SITE(94433), nullptr, uint32_t(0)); });
}
}
}
}
const Value t138361 = K_64450; needObject(t138361); Value c2_64452 = get(t138361, NM(160), SITE(94434)); Value box10_64453 = get(t138361, NM(113), SITE(94435)); Value t138362 = get(t138361, NM(4), SITE(94436)); if (t138362.undef()) t138362 = get(box10_64453, NM(4), SITE(94437)); Value w_64454 = t138362; Value right_64455 = get(t138361, NM(327), SITE(94438)); Value css12_64456 = get(t138361, NM(263), SITE(94439)); Value mixc17_64457 = get(t138361, NM(264), SITE(94440)); Value L3_64458 = get(t138361, NM(192), SITE(94441)); Value here3_64459 = get(t138361, NM(151), SITE(94442)); Value f3_64460 = get(t138361, NM(202), SITE(94443)); Value dz_64461 = get(t138361, NM(314), SITE(94444)); Value time_64462 = get(t138361, NM(154), SITE(94445)); Value WHITE34_64463 = get(t138361, NM(1162), SITE(94446)); Value LAMP9_64464 = get(t138361, NM(1367), SITE(94447)); Value PX_64465 = get(t138361, NM(323), SITE(94448)); Value PY_64466 = get(t138361, NM(324), SITE(94449)); Value world_64467 = get(t138361, NM(150), SITE(94450)); Value bot_64468 = get(t138361, NM(321), SITE(94451)); Value yh_64469 = get(t138361, NM(776), SITE(94452)); Value h4_64470 = get(box10_64453, NM(203), SITE(94453)); Value W_2_64471 = get(box10_64453, NM(4), SITE(94454));
(void)({ w_64454; undefined; });
(void)({ const Value t138363 = self; ({ const Value t138364[] = {K_64450, A3_64451}; invoke(t138363, NM(3020), SITE(94455), t138364, uint32_t(2)); }); });
Value V5_64472 = get(here3_64459, NM(205), SITE(94456));
if ((less(V5_64472, Value(1500.0), 0) && !truthy(get(here3_64459, NM(482), SITE(94457))))) {
{
Value k_64476 = ({ const Value t138365[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V5_64472)))))}; call(G.clamp4_256, undefined, t138365, uint32_t(1)); }); Value col_64477 = get(L3_64458, NM(303), SITE(94458));
Value g_64478 = ({ const Value t138366 = c2_64452; ({ const Value t138367[] = {get(box10_64453, NM(7), SITE(94459)), Value(0.0), right_64455, Value(0.0)}; invoke(t138366, NM(295), SITE(94460), t138367, uint32_t(4)); }); });
Value near13_64479 = ({ const Value t138368[] = {Value((({ Value t138369 = get(A3_64451, NM(1223), SITE(94461)); (num(t138369) - num(get(box10_64453, NM(7), SITE(94462)))); }) / num(W_2_64471))), Value(0.1), Value(0.9)}; call(G.clamp4_256, undefined, t138368, uint32_t(3)); });
(void)({ const Value t138370 = g_64478; ({ const Value t138371[] = {Value(0.0), ({ const Value t138372[] = {col_64477, Value((0.62 * num(k_64476)))}; call(css12_64456, undefined, t138372, uint32_t(2)); })}; invoke(t138370, NM(45), SITE(94463), t138371, uint32_t(2)); }); });
(void)({ const Value t138373 = g_64478; ({ const Value t138374[] = {Value(Jmax(0.0, (num(near13_64479) - 0.22))), ({ const Value t138375[] = {col_64477, Value((0.3 * num(k_64476)))}; call(css12_64456, undefined, t138375, uint32_t(2)); })}; invoke(t138373, NM(45), SITE(94464), t138374, uint32_t(2)); }); });
(void)({ const Value t138376 = g_64478; ({ const Value t138377[] = {near13_64479, ({ const Value t138378[] = {col_64477, Value((0.16 * num(k_64476)))}; call(css12_64456, undefined, t138378, uint32_t(2)); })}; invoke(t138376, NM(45), SITE(94465), t138377, uint32_t(2)); }); });
(void)({ const Value t138379 = g_64478; ({ const Value t138380[] = {Value(Jmin(1.0, num(add(near13_64479, Value(0.28))))), ({ const Value t138381[] = {col_64477, Value((0.36 * num(k_64476)))}; call(css12_64456, undefined, t138381, uint32_t(2)); })}; invoke(t138379, NM(45), SITE(94466), t138380, uint32_t(2)); }); });
(void)({ const Value t138382 = g_64478; ({ const Value t138383[] = {Value(1.0), ({ const Value t138384[] = {col_64477, Value((0.74 * num(k_64476)))}; call(css12_64456, undefined, t138384, uint32_t(2)); })}; invoke(t138382, NM(45), SITE(94467), t138383, uint32_t(2)); }); });
(void)({ const Value t138385 = g_64478; set(c2_64452, NM(27), t138385, SITE(94468)); t138385; });
(void)({ const Value t138386 = c2_64452; ({ const Value t138387[] = {get(box10_64453, NM(7), SITE(94469)), get(box10_64453, NM(8), SITE(94470)), W_2_64471, h4_64470}; invoke(t138386, NM(46), SITE(94471), t138387, uint32_t(4)); }); });
if (less(get(here3_64459, NM(821), SITE(94472)), Value(0.05), 1)) {
{
Value y_64480 = ({ const Value t138388 = get(K_64450, NM(321), SITE(94473)); !t138388.none() ? t138388 : add(get(box10_64453, NM(8), SITE(94474)), h4_64470); }); Value y02_64481 = ({ const Value t138389[] = {get(here3_64459, NM(42), SITE(94475)), Value(27.5)}; call(PY_64466, undefined, t138389, uint32_t(2)); });
(void)({ const Value t138393 = ({ const Value t138390[] = {({ const Value t138391 = L3_64458; ({ const Value t138392[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t138391, NM(297), SITE(94476), t138392, uint32_t(1)); }); }), Value((0.34 * num(get(here3_64459, NM(821), SITE(94477)))))}; call(css12_64456, undefined, t138390, uint32_t(2)); }); set(c2_64452, NM(27), t138393, SITE(94478)); t138393; });
(void)({ const Value t138394 = c2_64452; ({ const Value t138395[] = {get(box10_64453, NM(7), SITE(94479)), y02_64481, W_2_64471, Value(Jmax(0.0, (num(add(get(box10_64453, NM(8), SITE(94480)), h4_64470)) - num(y02_64481))))}; invoke(t138394, NM(46), SITE(94481), t138395, uint32_t(4)); }); });
(void)({ y_64480; undefined; });
}
}
if ((less(get(here3_64459, NM(1184), SITE(94482)), Value(0.2), 1) || less(get(here3_64459, NM(210), SITE(94483)), Value(0.1), 1))) {
{
Value lump2_64482 = (less(get(here3_64459, NM(210), SITE(94486)), Value(0.1), 1) ? get(here3_64459, NM(210), SITE(94484)) : ({ const Value t138396[] = {get(here3_64459, NM(1184), SITE(94485)), Value(0.2), Value(0.8)}; call(G.ease_259, undefined, t138396, uint32_t(3)); })); Value col2_64483 = ({ const Value t138397[] = {get(L3_64458, NM(303), SITE(94487)), (less(get(here3_64459, NM(210), SITE(94489)), Value(0.1), 1) ? get(L3_64458, NM(13), SITE(94488)) : WHITE34_64463), Value((less(get(here3_64459, NM(210), SITE(94491)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_64458, NM(293), SITE(94490))))))}; call(mixc17_64457, undefined, t138397, uint32_t(3)); });
{ double i_64484 = 0.0;
for (; (i_64484 < 7.0); (i_64484 = (i_64484 + 1.0))) {
{
double G17_64485 = (80.0 + (50.0 * num(({ const Value t138399[] = {Value(26.0), Value(i_64484)}; call(G.hash_260, undefined, t138399, uint32_t(2)); })))); const Value t138404 = listOf(({ const Value t138400[] = {({ const Value t138401[] = {Value(22.0), Value(i_64484)}; call(G.hash_260, undefined, t138401, uint32_t(2)); }), Value(G17_64485), Value(({ Value t138403 = ({ Value t138402 = get(self, NM(78), SITE(94492)); add(t138402, Value((num(get(self, NM(1228), SITE(94493))) * 0.6))); }); (num(t138403) - (num(time_64462) * 0.4)); }))}; call(G.pass_1745, undefined, t138400, uint32_t(3)); })); Value d_64486 = element(t138404, 0.0); Value j_64487 = element(t138404, 1.0); double X_64488 = ((num(d_64486) - (G17_64485 / 2.0)) + 12.0); double z_64489 = (15.0 + (26.0 * num(({ const Value t138405[] = {Value(21.0), Value(i_64484), j_64487}; call(G.hash_260, undefined, t138405, uint32_t(3)); })))); double m3_64490 = (num(f3_64460) / num(add(Value(z_64489), dz_64461))); Value x_64491 = add(get(A3_64451, NM(1223), SITE(94494)), Value((X_64488 * m3_64490))); Value y_64492 = ({ const Value t138406[] = {({ Value t138408 = add(get(here3_64459, NM(42), SITE(94495)), Value(1.2)); add(t138408, Value((2.6 * num(({ const Value t138407[] = {Value(23.0), Value(i_64484), j_64487}; call(G.hash_260, undefined, t138407, uint32_t(3)); }))))); }), Value(z_64489)}; call(PY_64466, undefined, t138406, uint32_t(2)); });
(void)({ double t138411 = ((12.0 + (18.0 * num(({ const Value t138409[] = {Value(24.0), Value(i_64484), j_64487}; call(G.hash_260, undefined, t138409, uint32_t(3)); })))) * m3_64490); double t138412 = ((1.4 + (2.6 * num(({ const Value t138410[] = {Value(25.0), Value(i_64484), j_64487}; call(G.hash_260, undefined, t138410, uint32_t(3)); })))) * m3_64490); f1856(c2_64452, x_64491, y_64492, Value(t138411), Value(t138412), col2_64483, Value((0.3 * num(lump2_64482)))); });
}
} }
}
}
if (truthy(({ const Value t138413 = get(A3_64451, NM(288), SITE(94496)); !truthy(t138413) ? t138413 : Value(!truthy(get(K_64450, NM(1507), SITE(94497)))); }))) {
{
Value x_64493 = ({ Value t138415 = get(A3_64451, NM(1223), SITE(94498)); add(t138415, Value(({ double t138414 = (num(get(A3_64451, NM(59), SITE(94499))) * 0.48); (t138414 * num(get(A3_64451, NM(994), SITE(94500)))); }))); }); double y_64494 = ({ Value t138416 = get(A3_64451, NM(1537), SITE(94501)); (num(t138416) - (0.7 * num(get(A3_64451, NM(994), SITE(94502))))); });
(void)({ Value t138418 = add(x_64493, Value((1.2 * num(get(A3_64451, NM(994), SITE(94503)))))); double t138419 = (3.4 * num(get(A3_64451, NM(994), SITE(94504)))); double t138420 = (1.8 * num(get(A3_64451, NM(994), SITE(94505)))); f1856(c2_64452, t138418, Value(y_64494), Value(t138419), Value(t138420), LAMP9_64464, Value(({ double t138417 = (0.5 * num(k_64476)); (t138417 * (0.35 + (0.65 * num(get(L3_64458, NM(224), SITE(94506)))))); }))); });
for (Walk t138421(get(A3_64451, NM(1121), SITE(94507))); t138421.next();) { Value o_64495 = t138421.now();
if ((less(get(o_64495, NM(145), SITE(94508)), Value(0.0), 0) && !truthy(get(o_64495, NM(706), SITE(94509))))) {
{
Value z_64496 = ({ const Value t138422 = A3_64451; ({ const Value t138423[] = {o_64495}; invoke(t138422, NM(1440), SITE(94510), t138423, uint32_t(1)); }); }); double m3_64497 = (num(f3_64460) / num(add(z_64496, dz_64461)));
(void)({ Value t138430 = ({ const Value t138424[] = {Value(({ Value t138425 = get(o_64495, NM(78), SITE(94511)); (num(t138425) - (num(get(o_64495, NM(59), SITE(94512))) * 0.5)); })), z_64496}; call(PX_64465, undefined, t138424, uint32_t(2)); }); Value t138431 = ({ const Value t138426[] = {add(({ const Value t138427 = world_64467; ({ const Value t138428[] = {get(o_64495, NM(78), SITE(94513))}; invoke(t138427, NM(42), SITE(94514), t138428, uint32_t(1)); }); }), Value(0.7)), z_64496}; call(PY_64466, undefined, t138426, uint32_t(2)); }); f1856(c2_64452, t138430, t138431, Value((3.2 * m3_64497)), Value((2.0 * m3_64497)), LAMP9_64464, Value(({ double t138429 = (0.55 * num(k_64476)); (t138429 * (0.35 + (0.65 * num(get(L3_64458, NM(224), SITE(94515)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_64459, NM(482), SITE(94516)))) {
{
if (less(get(here3_64459, NM(134), SITE(94517)), Value(0.015), 1)) {
(void)({ const Value t138432 = self; ({ const Value t138433[] = {K_64450, A3_64451}; invoke(t138432, NM(1898), SITE(94518), t138433, uint32_t(2)); }); });
}
if (less(get(here3_64459, NM(1291), SITE(94519)), Value(0.03), 1)) {
(void)({ const Value t138434 = self; ({ const Value t138435[] = {K_64450, A3_64451}; invoke(t138434, NM(3021), SITE(94520), t138435, uint32_t(2)); }); });
}
if (less(get(here3_64459, NM(210), SITE(94521)), Value(0.06), 1)) {
(void)({ const Value t138436 = self; ({ const Value t138437[] = {K_64450}; invoke(t138436, NM(3022), SITE(94522), t138437, uint32_t(1)); }); });
}
(void)({ const Value t138438 = self; ({ const Value t138439[] = {K_64450, A3_64451}; invoke(t138438, NM(3023), SITE(94523), t138439, uint32_t(2)); }); });
}
}
return undefined;
}
// state 55319
Value w10363(const Call& c) { (void)c;      
return made(SHAPE(1632), {Value(0.0)});
}
// function 55327
Value w10365(const Call& c) { (void)c;   const double L3_65341 = num(c.fn->held_()[0]); const Value R5_65339 = c.fn->held_()[1];  Value p2_65343 = c[0]; 
{ double a2_65344 = (-0.2);
for (; (a2_65344 < L3_65341); (void)(a2_65344 = (a2_65344 + 0.5))) {
(void)({ const Value t140215 = p2_65343; ({ const Value t140216[] = {Value(a2_65344), Value((0.3 + (num(call(R5_65339, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7372), Value(0.0)}; invoke(t140215, NM(143), SITE(95623), t140216, uint32_t(5)); }); });
} }
(void)({ const Value t140217 = p2_65343; ({ const Value t140218[] = {Value(0.0), Value(0.0), Value(L3_65341), Value(0.42), TX(7373), Value(0.0)}; invoke(t140217, NM(158), SITE(95624), t140218, uint32_t(6)); }); });
(void)({ const Value t140219 = p2_65343; ({ const Value t140220[] = {Value(0.0), Value(0.1), Value(L3_65341), Value(0.24), TX(1783), Value(0.0)}; invoke(t140219, NM(158), SITE(95625), t140220, uint32_t(6)); }); });
(void)({ const Value t140221 = p2_65343; ({ const Value t140222[] = {Value(0.0), Value(0.16), Value(L3_65341), Value(0.03), TX(1723), Value(0.0)}; invoke(t140221, NM(158), SITE(95626), t140222, uint32_t(6)); }); });
(void)({ const Value t140223 = p2_65343; ({ const Value t140224[] = {Value((L3_65341 * 0.3)), Value(0.3), Value(function(w10366, "", 1, {}, 2))}; invoke(t140223, NM(458), SITE(95627), t140224, uint32_t(3)); }); });
(void)({ const Value t140225 = p2_65343; ({ const Value t140226[] = {Value((L3_65341 - 1.0)), Value(0.3), Value(function(w10367, "", 1, {}, 2))}; invoke(t140225, NM(458), SITE(95628), t140226, uint32_t(3)); }); });
for (Walk t140227(listed({Value(0.4), Value((L3_65341 * 0.55)), Value((L3_65341 - 0.3))})); t140227.next();) { Value a2_65348 = t140227.now();
(void)({ const Value t140228 = p2_65343; ({ const Value t140229[] = {a2_65348, Value(0.3), Value(function(w10368, "", 1, {}, 2))}; invoke(t140228, NM(458), SITE(95629), t140229, uint32_t(3)); }); });
}
return undefined;
}
// cloud 55976
Value w10393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65482 = c[0]; 
const Value t140541 = K_65482; needObject(t140541); Value L3_65483 = get(t140541, NM(192), SITE(95835)); Value mixc17_65484 = get(t140541, NM(264), SITE(95836)); Value world_65485 = get(t140541, NM(150), SITE(95837)); Value S37_65486 = get(world_65485, NM(1810), SITE(95838)); Value t_65487 = get(S37_65486, NM(318), SITE(95839)); bool salt_65488 = equal(get(S37_65486, NM(515), SITE(95840)), TX(2483)); Value c2_65489 = ({ const Value t140542[] = {({ const Value t140543 = L3_65483; ({ const Value t140544[] = {(salt_65488 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t140545 = t_65487; ({ const Value t140546[] = {Value(function(w10394, "", 2, {}, 2))}; invoke(t140545, NM(16), SITE(95841), t140546, uint32_t(1)); }); }))}; invoke(t140543, NM(297), SITE(95842), t140544, uint32_t(1)); }); }), get(L3_65483, NM(303), SITE(95843)), Value((salt_65488 ? 0.06 : 0.08))}; call(mixc17_65484, undefined, t140542, uint32_t(3)); });
return ({ const Value t140547[] = {c2_65489, ({ const Value t140548 = t_65487; ({ const Value t140549[] = {Value(function(w10395, "", 1, {}, 2))}; invoke(t140548, NM(16), SITE(95844), t140549, uint32_t(1)); }); }), Value((0.8 * num(get(L3_65483, NM(224), SITE(95845)))))}; call(mixc17_65484, undefined, t140547, uint32_t(3)); });
}
// deepAt 57932
Value w10497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66059 = c[0]; Value z_66060 = c[1]; Value side7_66061 = c[2]; Value f3_66062 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(96582)), NM(79), SITE(96583)), NM(159), SITE(96584)))) {
return call(f3_66062, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t141678 = true; set(self, NM(124), Value(t141678), SITE(96585)); t141678; });
Value h4_66063 = call(f3_66062, undefined, nullptr, uint32_t(0));
(void)({ const bool t141679 = false; set(self, NM(124), Value(t141679), SITE(96586)); t141679; });
return Value((num(h4_66063) - num(({ const Value t141680 = self; ({ const Value t141681[] = {X_66059, z_66060, side7_66061}; invoke(t141680, NM(333), SITE(96587), t141681, uint32_t(3)); }); }))));
}
// p 64026
Value f10652(double u_67046, Value K_67033, Value i_67034, double d_67036) { 
return listed({({ const Value t144205 = K_67033; ({ const Value t144206[] = {f10650(u_67046, i_67034, d_67036), Value(f10649(u_67046))}; invoke(t144205, NM(323), SITE(98083), t144206, uint32_t(2)); }); }), ({ const Value t144207 = K_67033; ({ const Value t144208[] = {f10651(u_67046, K_67033, i_67034, d_67036), Value(f10649(u_67046))}; invoke(t144207, NM(324), SITE(98084), t144208, uint32_t(2)); }); })});
}
// Pk 64833
Value w10753(const Call& c) { (void)c;     Value K_67434 = c[0]; Value T5_67435 = c[1]; 
return ({ const Value t144840 = global(NM(51), SITE(98506)); ({ const Value t144841[] = {f139(K_67434, T5_67435, undefined), made(SHAPE(449), {K_67434})}; invoke(t144840, NM(454), SITE(98507), t144841, uint32_t(2)); }); });
}
// d 66944
Value f10933(Value q2_68393, Value K_68380, Value L3_68386) { 
return ({ const Value t147458 = K_68380; ({ const Value t147459[] = {({ const Value t147460 = K_68380; ({ const Value t147461[] = {({ const Value t147462 = L3_68386; ({ const Value t147463[] = {({ const Value t147464 = K_68380; ({ const Value t147465[] = {q2_68393}; invoke(t147464, NM(1511), SITE(100078), t147465, uint32_t(1)); }); })}; invoke(t147462, NM(297), SITE(100079), t147463, uint32_t(1)); }); }), get(L3_68386, NM(79), SITE(100080)), Value((0.2 * num(get(L3_68386, NM(224), SITE(100081)))))}; invoke(t147460, NM(264), SITE(100082), t147461, uint32_t(3)); }); })}; invoke(t147458, NM(263), SITE(100083), t147459, uint32_t(1)); }); });
}
// jeffrey 67611
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68842 = c[0]; 
double lean5_68843 = ((num(({ const Value t148495[] = {s2_68842, Value(1.0)}; call(G.hash_260, undefined, t148495, uint32_t(2)); })) - 0.5) * 0.03); Value m3_68844 = listed({({ const Value t148496[] = {Value(0.0), Value(0.0), Value(lean5_68843), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2234, undefined, t148496, uint32_t(6)); })});
{ double e_68846 = 0.0;
for (; (e_68846 < 9.0); (e_68846 = (e_68846 + 1.0))) {
{
double u_68847 = (e_68846 / 8.0); double w_68848 = ((0.155 - (0.115 * u_68847)) * (0.75 + (0.5 * num(({ const Value t148498[] = {s2_68842, Value(e_68846), Value(3.0)}; call(G.hash_260, undefined, t148498, uint32_t(3)); }))))); double d_68849 = (truthy(double(i32(e_68846) & i32(1.0))) ? 1.0 : (-1.0)); double y_68850 = (0.36 + (0.6 * u_68847));
(void)({ const Value t148499 = m3_68844; ({ const Value t148500[] = {({ const Value t148501 = listed({listed({Value(((d_68849 * w_68848) * 0.06)), Value((y_68850 + 0.045))}), listed({Value(((d_68849 * w_68848) * 0.6)), Value((y_68850 + 0.05))}), listed({Value(((d_68849 * w_68848) * 1.02)), Value((y_68850 + 0.012))}), listed({Value(((d_68849 * w_68848) * 0.84)), Value((y_68850 - 0.028))}), listed({Value(((d_68849 * w_68848) * 0.3)), Value((y_68850 - 0.034))}), listed({Value((((-d_68849) * w_68848) * 0.5)), Value((y_68850 - 0.02))}), listed({Value((((-d_68849) * w_68848) * 0.62)), Value((y_68850 + 0.014))}), listed({Value((((-d_68849) * w_68848) * 0.3)), Value((y_68850 + 0.04))})}); ({ const Value t148502[] = {Value(function(w11023, "", 1, {Value(lean5_68843), Value(y_68850)}, 2))}; invoke(t148501, NM(16), SITE(100733), t148502, uint32_t(1)); }); })}; invoke(t148499, NM(2), SITE(100734), t148500, uint32_t(1)); }); });
}
} }
(void)({ const Value t148503 = m3_68844; ({ const Value t148504[] = {listed({listed({Value(((-0.03) + lean5_68843)), Value(0.93)}), listed({Value(lean5_68843), Value(1.0)}), listed({Value((0.03 + lean5_68843)), Value(0.93)})})}; invoke(t148503, NM(2), SITE(100735), t148504, uint32_t(1)); }); });
Value g_68845 = ({ const Value t148505[] = {m3_68844}; call(G.group6_2235, undefined, t148505, uint32_t(1)); });
(void)({ const Value t148508 = listed({({ const Value t148506[] = {Value(0.0), Value(0.0), Value((lean5_68843 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2234, undefined, t148506, uint32_t(6)); }), ({ const Value t148507[] = {Value((lean5_68843 * 0.5)), Value(0.51), Value(lean5_68843), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2234, undefined, t148507, uint32_t(6)); })}); set(g_68845, NM(785), t148508, SITE(100736)); t148508; });
return g_68845;
}
// feather 67641
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68867 = c[0]; 
Value l_68868 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_68869 = 0.0;
for (; (e_68869 <= 14.0); (e_68869 = (e_68869 + 1.0))) {
{
double u_68870 = (e_68869 / 14.0);
(void)({ const Value t148529 = l_68868; ({ const Value t148530[] = {listed({Value(((u_68870 - 0.5) * 1.1)), Value(({ double t148532 = ((0.55 + (0.45 * std::sin((M_PI * u_68870)))) * (truthy(double(i32(e_68869) & i32(1.0))) ? 1.0 : 0.8)); (t148532 * (0.85 + (0.25 * num(({ const Value t148531[] = {s2_68867, Value(e_68869)}; call(G.hash_260, undefined, t148531, uint32_t(2)); }))))); }))})}; invoke(t148529, NM(2), SITE(100741), t148530, uint32_t(1)); }); });
}
} }
(void)({ const Value t148533 = l_68868; ({ const Value t148534[] = {listed({Value(0.3), Value(0.0)})}; invoke(t148533, NM(2), SITE(100742), t148534, uint32_t(1)); }); });
return l_68868;
}
// kindOf4 68237
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value K_69005 = c[0]; Value i_69006 = c[1]; 
return (equal(i_69006, element(({ const Value t148774[] = {get(K_69005, NM(150), SITE(100897)), ({ const Value t148775[] = {K_69005, Value((num(i_69006) * 24.0))}; call(G.townAt_433, undefined, t148775, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_432, undefined, t148774, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t148773 = G.ROW__2268; element(t148773, Jmod((Jmod(num(add(i_69006, Value(double(i32((num(({ const Value t148772[] = {get(get(K_69005, NM(150), SITE(100895)), NM(137), SITE(100896)), Value(1859.0), Value(std::floor((num(i_69006) / 13.0)))}; call(G.hash_260, undefined, t148772, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// function 69634
Value w11155(const Call& c) { (void)c;   const Value a2_69363 = c.fn->held_()[0]; const Value b_69364 = c.fn->held_()[1]; const Value h4_69366 = c.fn->held_()[2];  Value __69367 = c[0]; Value e_69368 = c[1]; 
return listed({listed({({ Value t149436 = add(a2_69363, Value(0.9)); add(t149436, Value((num(e_69368) * 1.6))); }), Value((num(add(b_69364, h4_69366)) - 0.8))}), listed({({ Value t149437 = add(a2_69363, Value(0.9)); add(t149437, Value((num(e_69368) * 1.6))); }), Value((num(add(b_69364, h4_69366)) - 0.55))})});
}
// archdam 70057
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K_69614 = c[0]; Value i_69615 = c[1]; Value T5_69616 = c[2]; 
Value o_69617 = ({ const Value t150177[] = {K_69614, i_69615, T5_69616, Value(40.0)}; call(G.across_2039, undefined, t150177, uint32_t(4)); });
if (!truthy(o_69617)) {
return undefined;
}
Value up6_69618 = (truthy(get(i_69615, NM(1660), SITE(101717))) ? Value(0.0) : ({ const Value t150178[] = {K_69614, get(i_69615, NM(78), SITE(101713)), get(o_69617, NM(139), SITE(101714)), get(get(o_69617, NM(121), SITE(101715)), NM(449), SITE(101716))}; call(G.hidden_2325, undefined, t150178, uint32_t(4)); }));
if (less(up6_69618, Value(60.0), 1)) {
return undefined;
}
Value P15_69619 = ({ const Value t150179[] = {K_69614, ({ Obj* t150180 = object(2); copyInto(t150180, get(o_69617, NM(562), SITE(101718))); t150180->put(NM(8), Value(({ Value t150181 = get(get(o_69617, NM(562), SITE(101719)), NM(8), SITE(101720)); (num(t150181) - (num(up6_69618) * num(get(get(o_69617, NM(562), SITE(101721)), NM(265), SITE(101722))))); }))); Value{t150180}; }), made(SHAPE(1332), {Value(Jmax(1.0, (0.95 / num(get(get(o_69617, NM(562), SITE(101723)), NM(265), SITE(101724)))))), Value((less(({ const Value t150182 = T5_69616; ({ const Value t150183[] = {Value(1.0)}; invoke(t150182, NM(158), SITE(101725), t150183, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150179, uint32_t(3)); }); Value rock3_69620 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_69621 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t150184 = P15_69619; ({ const Value t150185[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_69619, NM(265), SITE(101726))))))}; invoke(t150184, NM(276), SITE(101727), t150185, uint32_t(3)); }); });
Value arch4_69622 = Value(array()); Value st4_69623 = Value(array());
{ double e_69624 = 0.0;
for (; (e_69624 <= 20.0); (e_69624 = (e_69624 + 1.0))) {
{
double u_69625 = (((e_69624 / 20.0) * 2.0) - 1.0); double y_69626 = (14.0 + (58.0 * (1.0 - (u_69625 * u_69625))));
(void)({ const Value t150187 = arch4_69622; ({ const Value t150188[] = {listed({Value((u_69625 * 118.0)), Value(y_69626)})}; invoke(t150187, NM(2), SITE(101728), t150188, uint32_t(1)); }); });
if ((Jmod(e_69624, 2.0) == 0.0)) {
(void)({ const Value t150189 = st4_69623; ({ const Value t150190[] = {listed({listed({Value((u_69625 * 118.0)), Value(y_69626)}), listed({Value((u_69625 * 118.0)), Value(78.0)})})}; invoke(t150189, NM(2), SITE(101729), t150190, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t150191 = P15_69619; ({ const Value t150192[] = {listed({arch4_69622}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_69619, NM(265), SITE(101730))))))}; invoke(t150191, NM(276), SITE(101731), t150192, uint32_t(3)); }); });
(void)({ const Value t150193 = P15_69619; ({ const Value t150194[] = {st4_69623, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t150193, NM(276), SITE(101732), t150194, uint32_t(3)); }); });
for (Walk t150195(listed({Value((-1.0)), Value(1.0)})); t150195.next();) { Value d_69627 = t150195.now();
{
Value l_69628 = listed({listed({Value((num(d_69627) * 260.0)), Value((-20.0))})});
{ double e_69629 = 0.0;
for (; (e_69629 <= 10.0); (e_69629 = (e_69629 + 1.0))) {
(void)({ const Value t150197 = l_69628; ({ const Value t150198[] = {listed({Value((num(d_69627) * (250.0 - (e_69629 * 17.0)))), Value(({ double t150200 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_69629 / 10.0) * 0.62) + 0.02))))); (t150200 * (0.8 + (0.3 * num(({ const Value t150199[] = {get(i_69615, NM(137), SITE(101733)), Value(e_69629), add(d_69627, Value(1.0))}; call(G.hash_260, undefined, t150199, uint32_t(3)); }))))); }))})}; invoke(t150197, NM(2), SITE(101734), t150198, uint32_t(1)); }); });
} }
(void)({ const Value t150201 = l_69628; ({ const Value t150202[] = {listed({Value((num(d_69627) * 72.0)), Value(40.0)}), listed({Value((num(d_69627) * 66.0)), Value(18.0)}), listed({Value((num(d_69627) * 62.0)), Value((-20.0))})}; invoke(t150201, NM(2), SITE(101735), t150202, uint32_t(3)); }); });
(void)({ const Value t150203[] = {K_69614, P15_69619, l_69628, rock3_69620, Value(9.0), Value(0.13)}; call(G.beds_2329, undefined, t150203, uint32_t(6)); });
(void)({ const Value t150204 = P15_69619; ({ const Value t150205[] = {listed({listed({Value((num(d_69627) * 66.0)), Value((-2.0))}), listed({Value((num(d_69627) * 66.0)), Value(9.0)}), listed({Value((num(d_69627) * 250.0)), Value(9.0)}), listed({Value((num(d_69627) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t150204, NM(275), SITE(101736), t150205, uint32_t(3)); }); });
}
}
(void)({ const Value t150206 = P15_69619; ({ const Value t150207[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_69621}; invoke(t150206, NM(275), SITE(101737), t150207, uint32_t(2)); }); });
(void)({ const Value t150208 = P15_69619; ({ const Value t150209[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t150208, NM(113), SITE(101738), t150209, uint32_t(5)); }); });
for (Walk t150210(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t150210.next();) { Value a2_69630 = t150210.now();
{
(void)({ const Value t150211 = P15_69619; ({ const Value t150212[] = {Value((num(a2_69630) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_69621, Value(7.6)}; invoke(t150211, NM(285), SITE(101739), t150212, uint32_t(6)); }); });
(void)({ const Value t150213 = P15_69619; ({ const Value t150214[] = {Value((num(a2_69630) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t150213, NM(113), SITE(101740), t150214, uint32_t(5)); }); });
(void)({ const Value t150215 = P15_69619; ({ const Value t150216[] = {listed({listed({Value((num(a2_69630) - 3.0)), Value(25.0)}), listed({Value((num(a2_69630) - 1.4)), Value(28.6)}), listed({add(a2_69630, Value(1.4)), Value(28.6)}), listed({add(a2_69630, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t150215, NM(275), SITE(101741), t150216, uint32_t(2)); }); });
(void)({ const Value t150217 = P15_69619; ({ const Value t150218[] = {Value((num(a2_69630) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_69615, NM(137), SITE(101742)), a2_69630), made(SHAPE(455), {Value(1.0)})}; invoke(t150217, NM(284), SITE(101743), t150218, uint32_t(10)); }); });
(void)({ const Value t150219 = P15_69619; ({ const Value t150220[] = {listed({listed({Value((num(a2_69630) - 4.0)), Value(0.0)}), listed({Value((num(a2_69630) - 4.0)), Value(24.0)}), listed({add(a2_69630, Value(4.0)), Value(24.0)}), listed({add(a2_69630, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t150219, NM(282), SITE(101744), t150220, uint32_t(3)); }); });
}
}
{ double e_69631 = 0.0;
for (; (e_69631 < 9.0); (e_69631 = (e_69631 + 1.0))) {
(void)({ const Value t150222 = P15_69619; ({ const Value t150223[] = {Value(((-64.0) + (e_69631 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t150222, NM(287), SITE(101745), t150223, uint32_t(4)); }); });
} }
(void)({ const Value t150224[] = {K_69614, P15_69619, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_471, undefined, t150224, uint32_t(6)); });
return undefined;
}
// W9 70551
double f11236(double u_69900) { 
return (110.0 + (420.0 * Jpow(u_69900, 0.7)));
}
// stargazers 71066
Value w11303(const Call& c) { Globals& G = *now_; (void)c;     Value K_70263 = c[0]; Value q2_70264 = c[1]; Value T5_70265 = c[2]; 
Value P15_70266 = f139(K_70263, T5_70265, undefined);
if ((less(get(get(K_70263, NM(151), SITE(102829)), NM(134), SITE(102830)), Value(0.1), 1) || less(get(get(K_70263, NM(192), SITE(102831)), NM(378), SITE(102832)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t151941(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t151941.next();) { const Value t151942 = listOf(t151941.now()); Value a2_70267 = element(t151942, 0.0); Value d_70268 = element(t151942, 1.0);
{
(void)({ const Value t151943 = P15_70266; ({ const Value t151944[] = {listed({listed({listed({Value((num(a2_70267) - 0.5)), Value(0.0)}), listed({a2_70267, Value(1.1)}), listed({add(a2_70267, Value(0.5)), Value(0.0)})}), listed({listed({a2_70267, Value(1.1)}), listed({a2_70267, Value(0.1)})})}), get(P15_70266, NM(269), SITE(102833)), Value(1.0)}; invoke(t151943, NM(276), SITE(102834), t151944, uint32_t(3)); }); });
(void)({ const Value t151945 = P15_70266; ({ const Value t151946[] = {Value((num(a2_70267) - (0.5 * num(d_70268)))), Value(0.95), add(a2_70267, Value((0.7 * num(d_70268)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t151945, NM(277), SITE(102835), t151946, uint32_t(6)); }); });
(void)({ const Value t151947[] = {K_70263, q2_70264, Value((num(a2_70267) - (1.1 * num(d_70268)))), made(SHAPE(1719), {d_70268, TX(951), Value(3.0)}), Value((less(a2_70267, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2343, undefined, t151947, uint32_t(5)); });
}
}
(void)({ const Value t151948 = P15_70266; ({ const Value t151949[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t151948, NM(287), SITE(102836), t151949, uint32_t(5)); }); });
(void)({ const Value t151950[] = {K_70263, q2_70264, Value(0.4), made(SHAPE(1704), {TX(1197), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2343, undefined, t151950, uint32_t(5)); });
(void)({ const Value t151951[] = {K_70263, q2_70264, Value(7.6), TX(2133), Value(4.8), ({ Value t151952 = G.PAINT2_2347; element(t151952, Jmod(std::fabs(num(get(q2_70264, NM(141), SITE(102837)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2348, undefined, t151951, uint32_t(7)); });
return undefined;
}
// function 72387
Value w11448(const Call& c) { Globals& G = *now_; (void)c;   const double s2_71097 = num(c.fn->held_()[0]);  Value u_71101 = c[0]; 
return listed({Value((s2_71097 * ({ Value t154075 = f11445((num(u_71101) * 56.0)); (num(t154075) - num(({ const Value t154074[] = {Value(11.0), Value(7.0), u_71101}; call(G.mix3_257, undefined, t154074, uint32_t(3)); }))); }))), Value(({ double t154076 = (num(u_71101) * 56.0); (t154076 - (truthy(u_71101) ? 0.0 : 8.0)); }))});
}
// night3 73032
Value w11488(const Call& c) { (void)c;     Value e_71364 = c[0]; 
return Value(less(get(e_71364, NM(224), SITE(104590)), Value(0.75), 1));
}
// warm10 73035
Value w11491(const Call& c) { Globals& G = *now_; (void)c;     Value e_71367 = c[0]; 
return ({ const Value t154799 = ({ const Value t154798[] = {e_71367}; call(G.day9_2379, undefined, t154798, uint32_t(1)); }); !truthy(t154799) ? t154799 : Value(less(get(get(e_71367, NM(151), SITE(104599)), NM(135), SITE(104600)), Value(9.0), 1)); });
}
// quiver 73633
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71621 = c[0]; 
Value L3_71623 = Value(array()); Value W9_71624 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t155093(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t155093.next();) { Value d_71637 = t155093.now();
(void)f11539(0.0, 0.46, (num(d_71637) * 0.5), 0.19, 2.0, W9_71624, L3_71623, s2_71621);
}
return ({ const Value t155094[] = {L3_71623, W9_71624}; call(G.many2_2393, undefined, t155094, uint32_t(2)); });
}
// protea 73646
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71638 = c[0]; 
Value L3_71639 = Value(array()); Value W9_71640 = Value(array());
{ double i_71641 = 0.0;
for (; (i_71641 < 6.0); (i_71641 = (i_71641 + 1.0))) {
{
double a2_71642 = ((-1.0) + ((2.0 * i_71641) / 5.0)); double x_71643 = (std::sin(a2_71642) * 0.5); double y_71644 = (0.4 + ((std::cos(a2_71642) * 0.34) * (0.8 + (0.4 * num(({ const Value t155104[] = {s2_71638, Value(i_71641)}; call(G.hash_260, undefined, t155104, uint32_t(2)); }))))));
(void)({ const Value t155105 = L3_71639; ({ const Value t155106[] = {({ const Value t155107[] = {Value(({ double t155108 = (num(s2_71638) * 5.0); (t155108 + i_71641); })), Value(x_71643), Value(y_71644), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2395, undefined, t155107, uint32_t(7)); })}; invoke(t155105, NM(2), SITE(104666), t155106, uint32_t(1)); }); });
if (less(({ const Value t155109[] = {s2_71638, Value(i_71641), Value(7.0)}; call(G.hash_260, undefined, t155109, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t155110 = W9_71640; ({ const Value t155111[] = {listed({listed({Value((x_71643 - 0.05)), Value((y_71644 + 0.14))}), listed({Value((x_71643 - 0.07)), Value((y_71644 + 0.25))}), listed({Value(x_71643), Value((y_71644 + 0.3))}), listed({Value((x_71643 + 0.07)), Value((y_71644 + 0.25))}), listed({Value((x_71643 + 0.05)), Value((y_71644 + 0.14))})})}; invoke(t155110, NM(2), SITE(104667), t155111, uint32_t(1)); }); });
}
}
} }
return ({ const Value t155112[] = {L3_71639, W9_71640}; call(G.many2_2393, undefined, t155112, uint32_t(2)); });
}
// mango 73659
Value w11551(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155123[] = {Value(5.0), Value(function(w11552, "", 1, {}, 2))}; call(G.set6_2392, undefined, t155123, uint32_t(2)); });
}
// termites 74067
Value w11615(const Call& c) { Globals& G = *now_; (void)c;     Value K_71866 = c[0]; Value q2_71867 = c[1]; Value T5_71868 = c[2]; 
Value P15_71869 = ({ const Value t155450[] = {K_71866, q2_71867, T5_71868}; call(G.straight2_2436, undefined, t155450, uint32_t(3)); }); Value n3_71870 = ({ const Value t155451[] = {T5_71868, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2437, undefined, t155451, uint32_t(4)); });
{ double j_71871 = 0.0;
for (; less(Value(j_71871), n3_71870, 0); (j_71871 = (j_71871 + 1.0))) {
{
double x_71872 = (j_71871 * 3.4); double h4_71873 = (1.3 + (1.7 * num(({ const Value t155453 = T5_71868; ({ const Value t155454[] = {Value((3.0 + j_71871))}; invoke(t155453, NM(158), SITE(104847), t155454, uint32_t(1)); }); })))); Value l_71874 = Value(array()); Value r_71875 = Value(array());
{ double e_71876 = 0.0;
for (; (e_71876 <= 6.0); (e_71876 = (e_71876 + 1.0))) {
{
double u_71877 = (e_71876 / 6.0); double w_71878 = (((Jpow((1.0 - u_71877), 0.7) * h4_71873) * 0.36) + 0.05);
(void)({ const Value t155456 = l_71874; ({ const Value t155457[] = {listed({Value(((x_71872 - (w_71878 * (0.85 + (0.3 * num(({ const Value t155458 = T5_71868; ({ const Value t155459[] = {Value(({ double t155460 = (10.0 + (j_71871 * 9.0)); (t155460 + e_71876); }))}; invoke(t155458, NM(158), SITE(104848), t155459, uint32_t(1)); }); })))))) + (u_71877 * 0.14))), Value((u_71877 * h4_71873))})}; invoke(t155456, NM(2), SITE(104849), t155457, uint32_t(1)); }); });
(void)({ const Value t155461 = r_71875; ({ const Value t155462[] = {listed({Value(((x_71872 + (w_71878 * (0.85 + (0.3 * num(({ const Value t155463 = T5_71868; ({ const Value t155464[] = {Value(({ double t155465 = (40.0 + (j_71871 * 9.0)); (t155465 + e_71876); }))}; invoke(t155463, NM(158), SITE(104850), t155464, uint32_t(1)); }); })))))) + (u_71877 * 0.14))), Value((u_71877 * h4_71873))})}; invoke(t155461, NM(1116), SITE(104851), t155462, uint32_t(1)); }); });
}
} }
(void)({ const Value t155466 = T5_71868; ({ const Value t155467[] = {({ const Value t155468 = P15_71869; ({ const Value t155469[] = {Value(x_71872)}; invoke(t155468, NM(114), SITE(104852), t155469, uint32_t(1)); }); }), ({ const Value t155470 = P15_71869; ({ const Value t155471[] = {Value(0.0)}; invoke(t155470, NM(271), SITE(104853), t155471, uint32_t(1)); }); }), Value(0.9)}; invoke(t155466, NM(341), SITE(104854), t155467, uint32_t(3)); }); });
(void)({ const Value t155472 = P15_71869; ({ const Value t155473[] = {({ Arr* t155474 = array(2); spread(t155474, l_71874); spread(t155474, r_71875); Value{t155474}; }), ({ const Value t155475 = T5_71868; ({ const Value t155476[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t155475, NM(182), SITE(104855), t155476, uint32_t(1)); }); })}; invoke(t155472, NM(275), SITE(104856), t155473, uint32_t(2)); }); });
(void)({ const Value t155477 = P15_71869; ({ const Value t155478[] = {({ Arr* t155479 = array(3); t155479->push(listed({Value((x_71872 + 0.1)), Value((h4_71873 * 0.98))})); spread(t155479, ({ const Value t155480 = r_71875; ({ const Value t155481[] = {Value(0.0), Value(7.0)}; invoke(t155480, NM(232), SITE(104857), t155481, uint32_t(2)); }); })); t155479->push(listed({Value((x_71872 + 0.1)), Value(0.0)})); Value{t155479}; }), ({ const Value t155482 = K_71866; ({ const Value t155483[] = {G.BLACK9_2426, Value(0.15)}; invoke(t155482, NM(263), SITE(104858), t155483, uint32_t(2)); }); }), Value(false)}; invoke(t155477, NM(275), SITE(104859), t155478, uint32_t(3)); }); });
}
} }
return undefined;
}
// kopje 74642
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K_72299 = c[0]; Value i_72300 = c[1]; Value T5_72301 = c[2]; 
if (!truthy(({ const Value t156647[] = {K_72299, i_72300, Value((-40.0)), Value(40.0)}; call(G.wide2_2457, undefined, t156647, uint32_t(4)); }))) {
return undefined;
}
Value P15_72302 = ({ const Value t156648[] = {K_72299, i_72300, T5_72301}; call(G.at6_2456, undefined, t156648, uint32_t(3)); }); double k_72303 = (1.0 + (0.8 * num(({ const Value t156649 = T5_72301; ({ const Value t156650[] = {Value(1.0)}; invoke(t156649, NM(158), SITE(105603), t156650, uint32_t(1)); }); })))); Value l_72304 = Value(array());
{ double e_72306 = 0.0;
for (; (e_72306 < 13.0); (e_72306 = (e_72306 + 1.0))) {
{
double u_72307 = ((num(({ const Value t156652 = T5_72301; ({ const Value t156653[] = {Value((10.0 + e_72306))}; invoke(t156652, NM(158), SITE(105604), t156653, uint32_t(1)); }); })) * 2.0) - 1.0); double y_72308 = (((1.0 - std::fabs(u_72307)) * 13.0) * num(({ const Value t156654 = T5_72301; ({ const Value t156655[] = {Value((30.0 + e_72306))}; invoke(t156654, NM(158), SITE(105605), t156655, uint32_t(1)); }); })));
(void)({ const Value t156656 = l_72304; ({ const Value t156657[] = {listed({Value(((u_72307 * 17.0) * k_72303)), Value(y_72308), Value((((2.4 + (3.6 * num(({ const Value t156658 = T5_72301; ({ const Value t156659[] = {Value((50.0 + e_72306))}; invoke(t156658, NM(158), SITE(105606), t156659, uint32_t(1)); }); })))) * k_72303) * (1.0 - (0.3 * std::fabs(u_72307)))))})}; invoke(t156656, NM(2), SITE(105607), t156657, uint32_t(1)); }); });
}
} }
(void)({ const Value t156660 = l_72304; ({ const Value t156661[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_72303))}), listed({Value(((-6.0) * k_72303)), Value(1.6), Value((4.6 * k_72303))}), listed({Value((7.0 * k_72303)), Value(1.8), Value((5.0 * k_72303))}), listed({Value((0.9 * k_72303)), Value((7.6 * k_72303)), Value((3.4 * k_72303)), Value(0.9)})}; invoke(t156660, NM(2), SITE(105608), t156661, uint32_t(4)); }); });
double top3_72305 = num(({ const Value t156662 = global(NM(14), SITE(105609)); ({ Arr* t156663 = array(1); spread(t156663, ({ const Value t156664 = l_72304; ({ const Value t156665[] = {Value(function(w11698, "", 1, {Value(k_72303)}, 2))}; invoke(t156664, NM(16), SITE(105610), t156665, uint32_t(1)); }); })); const Value t156663r = invoke(t156662, NM(251), SITE(105611), t156663->a, uint32_t(t156663->n)); keep(t156663); t156663r; }); }));
(void)({ const Value t156666 = l_72304; ({ const Value t156667[] = {listed({Value(k_72303), Value((top3_72305 + (2.0 * k_72303))), Value((2.4 * k_72303)), Value(0.95)})}; invoke(t156666, NM(2), SITE(105612), t156667, uint32_t(1)); }); });
(void)({ const Value t156668 = l_72304; ({ const Value t156669[] = {Value(function(w11699, "", 2, {}, 2))}; invoke(t156668, NM(68), SITE(105613), t156669, uint32_t(1)); }); });
(void)({ const Value t156670[] = {K_72299, P15_72302, get(T5_72301, NM(270), SITE(105614)), l_72304, get(i_72300, NM(137), SITE(105615))}; call(G.rocks2_2461, undefined, t156670, uint32_t(5)); });
(void)({ double t156671 = (num(get(i_72300, NM(78), SITE(105616))) - (9.0 * k_72303)); double t156672 = (num(get(i_72300, NM(139), SITE(105617))) - 2.0); Value t156673 = get(i_72300, NM(137), SITE(105618)); f2757(K_72299, TX(8131), Value(t156671), Value(t156672), Value(8.0), t156673, get(T5_72301, NM(270), SITE(105619)), undefined, undefined); });
(void)({ Value t156674 = add(get(i_72300, NM(78), SITE(105620)), Value((13.0 * k_72303))); double t156675 = (num(get(i_72300, NM(139), SITE(105621))) - 3.0); Value t156676 = get(i_72300, NM(137), SITE(105622)); f2757(K_72299, TX(8132), t156674, Value(t156675), Value(3.0), t156676, get(T5_72301, NM(270), SITE(105623)), undefined, undefined); });
if (less(({ const Value t156677 = T5_72301; ({ const Value t156678[] = {Value(4.0)}; invoke(t156677, NM(158), SITE(105624), t156678, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156679[] = {K_72299, ({ const Value t156680[] = {K_72299, get(i_72300, NM(137), SITE(105625)), Value(0.0)}; call(G.day10_2419, undefined, t156680, uint32_t(3)); }), Value(function(w11700, "", 0, {K_72299, i_72300, P15_72302, Value(top3_72305), Value(k_72303)}, 2))}; call(G.show_2421, undefined, t156679, uint32_t(3)); });
}
return undefined;
}
// function 74656
Value w11700(const Call& c) { (void)c;   const Value K_72299 = c.fn->held_()[0]; const Value i_72300 = c.fn->held_()[1]; const Value P15_72302 = c.fn->held_()[2]; const double top3_72305 = num(c.fn->held_()[3]); const double k_72303 = num(c.fn->held_()[4]);   
(void)({ const Value t156686 = K_72299; ({ const Value t156687[] = {TX(1481), add(get(i_72300, NM(78), SITE(105626)), Value(1.4)), get(i_72300, NM(139), SITE(105627)), made(SHAPE(1011), {Value(1.0), ({ const Value t156688 = P15_72302; ({ const Value t156689[] = {Value((top3_72305 + (4.1 * k_72303)))}; invoke(t156688, NM(271), SITE(105628), t156689, uint32_t(1)); }); })})}; invoke(t156686, NM(1087), SITE(105629), t156687, uint32_t(4)); }); });
return undefined;
}
// onStreet 75831
Value w11790(const Call& c) { (void)c;     Value g_72839 = c[0]; Value t158481 = c[1]; if (t158481.undef()) t158481 = Value(12.0); Value w_72840 = t158481; Value t158482 = c[2]; if (t158482.undef()) t158482 = Value(false); Value always_72841 = t158482; Value t158483 = c[3]; if (t158483.undef()) t158483 = null; Value heap5_72842 = t158483; 
return Value(function(w11791, "", 3, {heap5_72842, w_72840, g_72839, always_72841}, 2));
}
// function 75865
Value w11810(const Call& c) { (void)c;   const Value K_72872 = c.fn->held_()[0];  Value key7_72890 = c[0]; Value x_72891 = c[1]; Value y_72892 = c[2]; Value m3_72893 = c[3]; Value box10_72894 = c[4]; Value paint4_72895 = c[5]; Value mk_72896 = c[6]; 
return ({ const Value t158565 = K_72872; ({ const Value t158566[] = {key7_72890, x_72891, y_72892, m3_72893, box10_72894, Value(function(w11811, "", 2, {paint4_72895}, 2)), mk_72896}; invoke(t158565, NM(673), SITE(106917), t158566, uint32_t(7)); }); });
}
// pane3 76518
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value K_73138 = c[0]; Value h4_73139 = c[1]; Value t159367 = c[2]; if (t159367.undef()) t159367 = G.WARM14_2504; Value col_73140 = t159367; 
return ({ const Value t159368 = K_73138; ({ const Value t159369[] = {({ const Value t159370 = K_73138; ({ const Value t159371[] = {({ const Value t159372 = K_73138; ({ const Value t159373[] = {({ const Value t159374 = get(K_73138, NM(192), SITE(107382)); ({ const Value t159375[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t159374, NM(297), SITE(107383), t159375, uint32_t(1)); }); }), get(get(K_73138, NM(192), SITE(107384)), NM(79), SITE(107385)), Value(0.3)}; invoke(t159372, NM(264), SITE(107386), t159373, uint32_t(3)); }); }), col_73140, Value((0.92 * num(({ const Value t159376 = get(K_73138, NM(192), SITE(107387)); ({ const Value t159377[] = {h4_73139, Value(Jmod((num(h4_73139) * 7.31), 1.0))}; invoke(t159376, NM(299), SITE(107388), t159377, uint32_t(2)); }); }))))}; invoke(t159370, NM(264), SITE(107389), t159371, uint32_t(3)); }); })}; invoke(t159368, NM(263), SITE(107390), t159369, uint32_t(1)); }); });
}
// squid 78018
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value K_73871 = c[0]; Value i_73872 = c[1]; Value T5_73873 = c[2]; 
const Value t161178 = K_73871; needObject(t161178); Value c2_73874 = get(t161178, NM(160), SITE(108448)); Value css12_73875 = get(t161178, NM(263), SITE(108449)); Value L3_73876 = get(t161178, NM(192), SITE(108450)); const Value t161179 = T5_73873; needObject(t161179); Value r_73877 = get(t161179, NM(158), SITE(108451)); Value y_73878 = ({ const Value t161180 = K_73871; ({ const Value t161181[] = {Value(0.0), get(i_73872, NM(139), SITE(108452))}; invoke(t161180, NM(324), SITE(108453), t161181, uint32_t(2)); }); }); double n3_73879 = 6.0;
{ double j_73880 = 0.0;
for (; (j_73880 < n3_73879); (j_73880 = (j_73880 + 1.0))) {
{
Value x_73881 = ({ Value t161186 = get(T5_73873, NM(114), SITE(108454)); add(t161186, Value(({ double t161185 = ({ double t161184 = ((j_73880 - (n3_73879 / 2.0)) * 240.0); (t161184 + (160.0 * num(({ const Value t161183[] = {Value(j_73880)}; call(r_73877, undefined, t161183, uint32_t(1)); })))); }); (t161185 * num(get(T5_73873, NM(265), SITE(108455)))); }))); });
if (less(get(L3_73876, NM(224), SITE(108456)), Value(0.9), 0)) {
{
(void)({ const Value t161189 = ({ const Value t161187 = T5_73873; ({ const Value t161188[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t161187, NM(270), SITE(108457), t161188, uint32_t(1)); }); }); set(c2_73874, NM(27), t161189, SITE(108458)); t161189; });
(void)({ const Value t161190 = c2_73874; ({ const Value t161191[] = {Value((num(x_73881) - 2.4)), Value((num(y_73878) - 1.6)), Value(4.8), Value(1.8)}; invoke(t161190, NM(46), SITE(108459), t161191, uint32_t(4)); }); });
(void)({ const Value t161192 = c2_73874; ({ const Value t161193[] = {Value((num(x_73881) - 1.0)), Value((num(y_73878) - 3.4)), Value(1.0), Value(2.0)}; invoke(t161192, NM(46), SITE(108460), t161193, uint32_t(4)); }); });
}
}
if (less(get(L3_73876, NM(224), SITE(108461)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t161194[] = {K_73871, x_73881, Value((num(y_73878) - 2.0)), Value(30.0), (less(({ const Value t161195[] = {Value((10.0 + j_73880))}; call(r_73877, undefined, t161195, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_73876, NM(224), SITE(108462)))))}; call(G.glow3_2514, undefined, t161194, uint32_t(6)); });
(void)({ const Value t161197 = ({ const Value t161196[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_73876, NM(224), SITE(108463))}; call(css12_73875, undefined, t161196, uint32_t(2)); }); set(c2_73874, NM(27), t161197, SITE(108464)); t161197; });
(void)({ const Value t161198 = c2_73874; ({ const Value t161199[] = {Value((num(x_73881) - 1.8)), Value((num(y_73878) - 2.4)), Value(3.6), Value(1.8)}; invoke(t161198, NM(46), SITE(108465), t161199, uint32_t(4)); }); });
(void)({ const Value t161201 = ({ const Value t161200[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_73876, NM(224), SITE(108466)))))}; call(css12_73875, undefined, t161200, uint32_t(2)); }); set(c2_73874, NM(27), t161201, SITE(108467)); t161201; });
(void)({ const Value t161202 = c2_73874; ({ const Value t161203[] = {Value((num(x_73881) - 0.8)), add(y_73878, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t161202, NM(46), SITE(108468), t161203, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 80347
Value w12146(const Call& c) { (void)c;     Value __75014 = c[0]; Value e_75015 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_75015) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_75015) * 2.2))), Value(10.8)})});
}
// tentsouk 81766
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value K_75783 = c[0]; Value i_75784 = c[1]; Value T5_75785 = c[2]; 
const Value t166593 = T5_75785; needObject(t166593); Value r_75786 = get(t166593, NM(158), SITE(111810)); Value P15_75787 = ({ const Value t166594[] = {K_75783, T5_75785}; call(G.P02_2627, undefined, t166594, uint32_t(2)); });
{ double y_75788 = 1.0;
for (; (y_75788 >= 0.0); (y_75788 = (y_75788 - 1.0))) {
{ double e_75789 = 0.0;
for (; (e_75789 < 8.0); (e_75789 = (e_75789 + 1.0))) {
{
double a2_75790 = ({ double t166597 = ((-30.0) + (e_75789 * 7.6)); (t166597 + (y_75788 * 3.0)); }); double b_75791 = (y_75788 * 1.4); Value q2_75792 = ({ Value t166600 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t166600, Jmod(num(({ double t166599 = ({ double t166598 = (e_75789 * 3.0); (t166598 + y_75788); }); add(Value(t166599), get(i_75784, NM(137), SITE(111811))); })), 4.0)); });
(void)({ const Value t166601 = P15_75787; ({ const Value t166602[] = {listed({listed({Value(a2_75790), Value((b_75791 + 1.6))}), listed({Value((a2_75790 + 1.4)), Value((b_75791 + 2.0)), Value((a2_75790 + 2.8)), Value((b_75791 + 3.2))}), listed({Value((a2_75790 + 4.2)), Value((b_75791 + 2.0)), Value((a2_75790 + 5.6)), Value((b_75791 + 1.6))})}), ({ const Value t166603 = T5_75785; ({ const Value t166604[] = {q2_75792}; invoke(t166603, NM(270), SITE(111812), t166604, uint32_t(1)); }); })}; invoke(t166601, NM(513), SITE(111813), t166602, uint32_t(2)); }); });
(void)({ const Value t166605 = P15_75787; ({ const Value t166606[] = {listed({listed({listed({Value(a2_75790), Value((b_75791 + 1.6))}), listed({Value((a2_75790 - 0.5)), Value(b_75791)})}), listed({listed({Value((a2_75790 + 5.6)), Value((b_75791 + 1.6))}), listed({Value((a2_75790 + 6.1)), Value(b_75791)})}), listed({listed({Value((a2_75790 + 2.8)), Value(b_75791)}), listed({Value((a2_75790 + 2.8)), Value((b_75791 + 3.0))})})}), ({ const Value t166607 = T5_75785; ({ const Value t166608[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t166607, NM(270), SITE(111814), t166608, uint32_t(1)); }); }), Value(0.9)}; invoke(t166605, NM(276), SITE(111815), t166606, uint32_t(3)); }); });
if (!truthy(y_75788)) {
{ double k_75793 = 0.0;
for (; (k_75793 < 6.0); (k_75793 = (k_75793 + 1.0))) {
(void)({ const Value t166610 = P15_75787; ({ const Value t166611[] = {Value(((a2_75790 + 0.6) + (k_75793 * 0.8))), Value(0.26), Value(0.3), ({ const Value t166612 = T5_75785; ({ const Value t166613[] = {({ Value t166615 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t166615, Jmod(({ double t166614 = e_75789; (t166614 + double(i32(k_75793) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t166612, NM(270), SITE(111816), t166613, uint32_t(1)); }); }), Value(less(get(T5_75785, NM(265), SITE(111817)), Value(3.0), 1))}; invoke(t166610, NM(262), SITE(111818), t166611, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t166616[] = {K_75783, ({ const Value t166617[] = {K_75783, get(i_75784, NM(137), SITE(111819))}; call(G.day10_2419, undefined, t166617, uint32_t(2)); }), Value(function(w12249, "", 0, {K_75783, i_75784}, 2))}; call(G.show_2421, undefined, t166616, uint32_t(3)); });
(void)({ r_75786; undefined; });
return undefined;
}
// species 84933
Value w12499(const Call& c) { (void)c;     Value r_76778 = c[0]; 
return (less(r_76778, Value(0.4), 0) ? listed({TX(8386), Value(8.0), Value(12.0)}) : (less(r_76778, Value(0.6), 0) ? listed({TX(1368), Value(2.6), Value(4.6)}) : (less(r_76778, Value(0.8), 0) ? listed({TX(7665), Value(8.0), Value(14.0)}) : listed({TX(8377), Value(9.0), Value(15.0)}))));
}
// function 85870
Value w12568(const Call& c) { (void)c;     Value y_77173 = c[0]; 
return listed({listed({Value((-17.0)), y_77173}), listed({Value((-13.0)), add(y_77173, Value(4.0))})});
}
// truckstop 86408
Value w12611(const Call& c) { Globals& G = *now_; (void)c;     Value K_77530 = c[0]; Value i_77531 = c[1]; Value T5_77532 = c[2]; 
Value P15_77533 = ({ const Value t171291[] = {K_77530, i_77531, T5_77532}; call(G.begin_2758, undefined, t171291, uint32_t(3)); }); Value q2_77534 = ({ const Value t171292 = T5_77532; ({ const Value t171293[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t171292, NM(270), SITE(114527), t171293, uint32_t(1)); }); }); const Value t171294 = K_77530; needObject(t171294); Value L3_77535 = get(t171294, NM(192), SITE(114528));
(void)({ const Value t171295 = P15_77533; ({ const Value t171296[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_77534}; invoke(t171295, NM(113), SITE(114529), t171296, uint32_t(5)); }); });
(void)({ const Value t171297 = P15_77533; ({ const Value t171298[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t171299 = T5_77532; ({ const Value t171300[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t171299, NM(270), SITE(114530), t171300, uint32_t(1)); }); })}; invoke(t171297, NM(113), SITE(114531), t171298, uint32_t(5)); }); });
(void)({ const Value t171301 = P15_77533; ({ const Value t171302[] = {TX(8455), Value(2.0), Value(3.66), Value(0.8), ({ const Value t171303 = K_77530; ({ const Value t171304[] = {G.WHITE16_2747, Value(0.95)}; invoke(t171303, NM(263), SITE(114532), t171304, uint32_t(2)); }); })}; invoke(t171301, NM(39), SITE(114533), t171302, uint32_t(5)); }); });
(void)({ const Value t171305 = P15_77533; ({ const Value t171306[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t171307 = K_77530; ({ const Value t171308[] = {({ const Value t171309 = K_77530; ({ const Value t171310[] = {({ const Value t171311 = L3_77535; ({ const Value t171312[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t171311, NM(297), SITE(114534), t171312, uint32_t(1)); }); }), G.WARM17_2748, Value((0.85 * num(get(L3_77535, NM(224), SITE(114535)))))}; invoke(t171309, NM(264), SITE(114536), t171310, uint32_t(3)); }); })}; invoke(t171307, NM(263), SITE(114537), t171308, uint32_t(1)); }); })}; invoke(t171305, NM(113), SITE(114538), t171306, uint32_t(5)); }); });
(void)({ const Value t171313 = P15_77533; ({ const Value t171314[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t171315 = T5_77532; ({ const Value t171316[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t171315, NM(270), SITE(114539), t171316, uint32_t(1)); }); }), Value(1.4)}; invoke(t171313, NM(276), SITE(114540), t171314, uint32_t(3)); }); });
(void)({ const Value t171317 = P15_77533; ({ const Value t171318[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t171319 = T5_77532; ({ const Value t171320[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t171319, NM(270), SITE(114541), t171320, uint32_t(1)); }); })}; invoke(t171317, NM(113), SITE(114542), t171318, uint32_t(5)); }); });
(void)({ const Value t171321[] = {K_77530, P15_77533, TX(7580), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2508, NM(1042), SITE(114543))}; call(G.neonText2_2516, undefined, t171321, uint32_t(7)); });
(void)({ const Value t171322[] = {K_77530, P15_77533, TX(8456), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2508, NM(358), SITE(114544))}; call(G.neonText2_2516, undefined, t171322, uint32_t(7)); });
(void)({ const Value t171323[] = {K_77530, i_77531, Value((num(get(i_77531, NM(139), SITE(114545))) - 5.0)), listed({listed({Value((-32.0)), TX(7583), TX(8124), Value(1.0)}), listed({Value((-52.0)), TX(2127), TX(8457), Value(1.0)}), listed({Value(38.0), TX(7583), TX(7046), Value((-1.0))})})}; call(G.cars4_2761, undefined, t171323, uint32_t(4)); });
(void)({ const Value t171324[] = {K_77530, P15_77533, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE16_2747}; call(G.lampRow_2569, undefined, t171324, uint32_t(4)); });
return undefined;
}
// function 87543
Value w12718(const Call& c) { Globals& G = *now_; (void)c;     Value i_78198 = c[0]; 
return ({ Value t173147 = G.SHORES2_2837; element(t173147, get(i_78198, NM(116), SITE(115775))); });
}
// function 88816
Value w12801(const Call& c) { (void)c;     const Value t174904 = listOf(c[0]); Value x_78773 = element(t174904, 0.0); Value y_78774 = element(t174904, 1.0); 
return listed({x_78773, Value((num(y_78774) - 3.0))});
}
// function 89115
Value w12825(const Call& c) { (void)c;   const Value x_78972 = c.fn->held_()[0];  Value __78973 = c[0]; Value e_78974 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_78974)) & i32(1.0))) ? add(Value((-12.0)), x_78972) : Value((num(x_78972) - 4.0))), Value((11.0 + (num(e_78974) * 9.0)))}), listed({Value((truthy(double(i32(num(e_78974)) & i32(1.0))) ? (num(x_78972) - 4.0) : (num(x_78972) - 12.0))), Value((20.0 + (num(e_78974) * 9.0)))})});
}
// bigwheel 89147
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value K_78988 = c[0]; Value i_78989 = c[1]; Value T5_78990 = c[2]; 
Value P15_78991 = ({ const Value t175650[] = {K_78988, T5_78990}; call(G.P04_2822, undefined, t175650, uint32_t(2)); }); const Value t175651 = T5_78990; needObject(t175651); Value mat5_78992 = get(t175651, NM(270), SITE(117053)); Value m3_78993 = get(t175651, NM(265), SITE(117054)); Value r_78994 = get(t175651, NM(158), SITE(117055)); double R5_78995 = 58.0; double H6_78996 = 64.0; Value w_78997 = ({ const Value t175652[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_78992, undefined, t175652, uint32_t(1)); }); double a0_78998 = (num(get(K_78988, NM(154), SITE(117056))) * 0.012); Value q2_78999 = ({ Value t175654 = listed({get(G.NEON3_2508, NM(957), SITE(117057)), get(G.NEON3_2508, NM(1574), SITE(117058)), get(G.NEON3_2508, NM(3105), SITE(117059)), get(G.NEON3_2508, NM(1042), SITE(117060))}); element(t175654, Jmod(std::floor(num(({ double t175653 = (num(get(K_78988, NM(154), SITE(117061))) / 9.0); add(Value(t175653), get(i_78989, NM(137), SITE(117062))); }))), 4.0)); });
(void)({ const Value t175655 = P15_78991; ({ const Value t175656[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_78996)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_78996)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_78996)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_78996)})})}), w_78997, Value(Jmax(1.3, (1.4 * num(m3_78993))))}; invoke(t175655, NM(276), SITE(117063), t175656, uint32_t(3)); }); });
(void)({ const Value t175657 = P15_78991; ({ const Value t175658[] = {({ const Value t175659 = global(NM(175), SITE(117064)); ({ const Value t175660[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w12830, "", 2, {Value(H6_78996), Value(a0_78998), Value(R5_78995)}, 2))}; invoke(t175659, NM(131), SITE(117065), t175660, uint32_t(2)); }); }), ({ const Value t175661 = K_78988; ({ const Value t175662[] = {({ const Value t175663 = K_78988; ({ const Value t175664[] = {({ const Value t175665 = K_78988; ({ const Value t175666[] = {get(i_78989, NM(139), SITE(117066)), ({ const Value t175667 = get(K_78988, NM(192), SITE(117067)); ({ const Value t175668[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t175667, NM(297), SITE(117068), t175668, uint32_t(1)); }); })}; invoke(t175665, NM(313), SITE(117069), t175666, uint32_t(2)); }); }), get(get(K_78988, NM(192), SITE(117070)), NM(79), SITE(117071)), Value((0.4 * (1.0 - num(get(get(K_78988, NM(192), SITE(117072)), NM(293), SITE(117073))))))}; invoke(t175663, NM(264), SITE(117074), t175664, uint32_t(3)); }); }), Value(0.6)}; invoke(t175661, NM(263), SITE(117075), t175662, uint32_t(2)); }); }), Value(0.7)}; invoke(t175657, NM(276), SITE(117076), t175658, uint32_t(3)); }); });

(void)({ const Value t175669 = P15_78991; ({ const Value t175670[] = {f12831(1.0, R5_78995, H6_78996), w_78997, Value(Jmax(1.4, (1.2 * num(m3_78993))))}; invoke(t175669, NM(276), SITE(117077), t175670, uint32_t(3)); }); });
(void)({ const Value t175671 = P15_78991; ({ const Value t175672[] = {f12831(0.94, R5_78995, H6_78996), w_78997, Value(1.0)}; invoke(t175671, NM(276), SITE(117078), t175672, uint32_t(3)); }); });
(void)({ const Value t175673[] = {K_78988, P15_78991, f12831(0.97, R5_78995, H6_78996), q2_78999, Value(1.4)}; call(G.tube4_2515, undefined, t175673, uint32_t(5)); });
{ double e_79009 = 0.0;
for (; (e_79009 < 30.0); (e_79009 = (e_79009 + 1.0))) {
{
const Value t175676 = listOf(f12829((a0_78998 + ({ double t175675 = (e_79009 / 30.0); (t175675 * G.TAU44_2813); })), 1.045, R5_78995, H6_78996)); Value x_79010 = element(t175676, 0.0); Value y_79011 = element(t175676, 1.0);
(void)({ const Value t175677 = P15_78991; ({ const Value t175678[] = {x_79010, y_79011, Value(1.9), ({ const Value t175679 = K_78988; ({ const Value t175680[] = {({ const Value t175681 = K_78988; ({ const Value t175682[] = {({ const Value t175683 = K_78988; ({ const Value t175684[] = {({ const Value t175685 = K_78988; ({ const Value t175686[] = {get(i_78989, NM(139), SITE(117079)), ({ const Value t175687 = get(K_78988, NM(192), SITE(117080)); ({ const Value t175688[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t175687, NM(297), SITE(117081), t175688, uint32_t(1)); }); })}; invoke(t175685, NM(313), SITE(117082), t175686, uint32_t(2)); }); }), get(get(K_78988, NM(192), SITE(117083)), NM(79), SITE(117084)), Value((0.3 * (1.0 - num(get(get(K_78988, NM(192), SITE(117085)), NM(293), SITE(117086))))))}; invoke(t175683, NM(264), SITE(117087), t175684, uint32_t(3)); }); }), q2_78999, Value((0.5 * num(get(get(K_78988, NM(192), SITE(117088)), NM(224), SITE(117089)))))}; invoke(t175681, NM(264), SITE(117090), t175682, uint32_t(3)); }); })}; invoke(t175679, NM(263), SITE(117091), t175680, uint32_t(1)); }); }), Value(less(m3_78993, Value(0.7), 1))}; invoke(t175677, NM(262), SITE(117092), t175678, uint32_t(5)); }); });
}
} }
(void)({ const Value t175689 = P15_78991; ({ const Value t175690[] = {Value(0.0), Value(H6_78996), Value(3.4), w_78997}; invoke(t175689, NM(262), SITE(117093), t175690, uint32_t(4)); }); });
(void)({ const Value t175691 = P15_78991; ({ const Value t175692[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t175693[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_78992, undefined, t175693, uint32_t(1)); })}; invoke(t175691, NM(113), SITE(117094), t175692, uint32_t(5)); }); });
(void)({ const Value t175694 = P15_78991; ({ const Value t175695[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t175696[] = {K_78988, Value(0.3)}; call(G.glass_2830, undefined, t175696, uint32_t(2)); })}; invoke(t175694, NM(113), SITE(117095), t175695, uint32_t(5)); }); });
if (less(get(get(K_78988, NM(192), SITE(117096)), NM(224), SITE(117097)), Value(0.01), 1)) {
(void)({ const Value t175697[] = {K_78988, ({ const Value t175698 = P15_78991; ({ const Value t175699[] = {Value(0.0)}; invoke(t175698, NM(114), SITE(117098), t175699, uint32_t(1)); }); }), ({ const Value t175700 = P15_78991; ({ const Value t175701[] = {Value(H6_78996)}; invoke(t175700, NM(271), SITE(117099), t175701, uint32_t(1)); }); }), Value((74.0 * num(m3_78993))), q2_78999, Value((0.34 * num(get(get(K_78988, NM(192), SITE(117100)), NM(224), SITE(117101)))))}; call(G.glow3_2514, undefined, t175697, uint32_t(6)); });
}
for (Walk t175702(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t175702.next();) { Value x_79012 = t175702.now();
(void)({ double t175705 = (13.0 + (3.0 * num(({ const Value t175703[] = {add(x_79012, Value(80.0))}; call(r_78994, undefined, t175703, uint32_t(1)); })))); double t175706 = double(i32(num(add(get(i_78989, NM(137), SITE(117102)), x_79012))) & i32(1023.0)); f3061(K_78988, P15_78991, x_79012, Value(t175705), Value(t175706), ({ const Value t175704[] = {G.LEAF2_2818}; call(mat5_78992, undefined, t175704, uint32_t(1)); }), TX(2124)); });
}
return undefined;
}
// domesNear 91279
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value w_79722 = c[0]; Value a2_79723 = c[1]; Value b_79724 = c[2]; 
Value l_79725 = construct(global(NM(483), SITE(118111)), nullptr, uint32_t(0));
for (Walk t177333(listed({a2_79723, Value((num(add(a2_79723, b_79724)) / 2.0)), b_79724})); t177333.next();) { Value s2_79726 = t177333.now();
{
Value c2_79727 = ({ const Value t177334[] = {w_79722, s2_79726}; call(G.chapter_2943, undefined, t177334, uint32_t(2)); });
if (truthy(({ const Value t177338 = ({ const Value t177336 = get(c2_79727, NM(992), SITE(118112)); !truthy(t177336) ? t177336 : Value(less(({ Value t177335 = get(get(c2_79727, NM(992), SITE(118113)), NM(613), SITE(118114)); add(t177335, get(get(c2_79727, NM(992), SITE(118115)), NM(121), SITE(118116))); }), a2_79723, 1)); }); !truthy(t177338) ? t177338 : Value(less(Value(({ Value t177337 = get(get(c2_79727, NM(992), SITE(118117)), NM(613), SITE(118118)); (num(t177337) - num(get(get(c2_79727, NM(992), SITE(118119)), NM(121), SITE(118120)))); })), b_79724, 0)); }))) {
(void)({ const Value t177339 = l_79725; ({ const Value t177340[] = {get(c2_79727, NM(992), SITE(118121))}; invoke(t177339, NM(241), SITE(118122), t177340, uint32_t(1)); }); });
}
}
}
return ({ Arr* t177341 = array(1); spread(t177341, l_79725); Value{t177341}; });
}
// hoop 92115
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80261 = c[0]; 
(void)({ const Value t178409 = B13_80261; ({ const Value t178410[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t178409, NM(49), SITE(118586), t178410, uint32_t(3)); }); });
(void)({ const Value t178411 = B13_80261; ({ const Value t178412[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE18_2982, Value(0.6)}; invoke(t178411, NM(113), SITE(118587), t178412, uint32_t(6)); }); });
(void)({ const Value t178413 = B13_80261; ({ const Value t178414[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t178413, NM(49), SITE(118588), t178414, uint32_t(3)); }); });
for (Walk t178415(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t178415.next();) { Value x_80262 = t178415.now();
(void)({ const Value t178416 = B13_80261; ({ const Value t178417[] = {listed({listed({x_80262, Value(6.2)}), listed({Value((1.32 + ((num(x_80262) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE18_2982, Value(0.03), Value(0.8)}; invoke(t178416, NM(49), SITE(118589), t178417, uint32_t(4)); }); });
}
(void)({ const Value t178418 = B13_80261; ({ const Value t178419[] = {TX(8658), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t178418, NM(39), SITE(118590), t178419, uint32_t(5)); }); });
return undefined;
}
// function 92525
Value w13168(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_80462 = c.fn->held_()[0]; const double k_80466 = num(c.fn->held_()[1]); const Value seed2_80463 = c.fn->held_()[2]; const double b_80465 = num(c.fn->held_()[3]);  Value e_80467 = c[0]; Value j_80468 = c[1]; 
return ({ const Value t178975 = ({ const Value t178971 = get(sq_80462, NM(467), SITE(118966)); ({ const Value t178972[] = {Value(function(w13169, "", 1, {e_80467}, 2))}; invoke(t178971, NM(56), SITE(118967), t178972, uint32_t(1)); }); }); !truthy(t178975) ? t178975 : Value((k_80466 == ({ double t178974 = ((num(j_80468) * 20.0) + 5.0); (t178974 + (2.0 * std::floor((5.0 * num(({ const Value t178973[] = {seed2_80463, add(Value(7460.0), j_80468), Value(b_80465)}; call(G.hash_260, undefined, t178973, uint32_t(3)); })))))); }))); });
}
// b 94301
Value w13242(const Call& c) { (void)c;   const Value q2_80646 = c.fn->held_()[0];  Value z_80664 = c[0]; 
return Value((num(({ Value t179277 = get(q2_80646, NM(613), SITE(119204)); add(t179277, Value(f13240(z_80664, q2_80646))); })) - 14.0));
}
// sum2 95015
Value w13280(const Call& c) { (void)c;     Value q2_80816 = c[0]; 
return Value(Jmod(Jround(num(get(q2_80816, NM(126), SITE(119377)))), 1000.0));
}
// watchers 95792
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value K_81067 = c[0]; Value i_81068 = c[1]; 
(void)({ const Value t180339 = K_81067; ({ const Value t180340[] = {made(SHAPE(504), {TX(2274), Value(Jmod(num(get(i_81068, NM(137), SITE(119792))), 90.0)), Value((num(get(i_81068, NM(78), SITE(119793))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8713), Value(0.0), Value(1.0), Value(true)}), get(i_81068, NM(139), SITE(119794)), Value(function(w13325, "", 1, {K_81067, i_81068}, 2))}; invoke(t180339, NM(1513), SITE(119795), t180340, uint32_t(3)); }); });
(void)({ const Value t180341[] = {K_81067, get(i_81068, NM(78), SITE(119796)), get(i_81068, NM(139), SITE(119797)), made(SHAPE(1941), {Value(1.0), element(G.HUE2_3185, 0.0)})}; call(G.standing_3125, undefined, t180341, uint32_t(4)); });
(void)({ const Value t180342[] = {K_81067, add(get(i_81068, NM(78), SITE(119798)), Value(1.6)), get(i_81068, NM(139), SITE(119799)), made(SHAPE(1942), {Value(1.0), element(G.HUE2_3185, 1.0), (truthy(Jmod(num(get(i_81068, NM(137), SITE(119800))), 3.0)) ? ({ 0.0; undefined; }) : TX(1291))})}; call(G.standing_3125, undefined, t180342, uint32_t(4)); });
return undefined;
}
// function 96730
Value w13387(const Call& c) { (void)c;   const Value K_81382 = c.fn->held_()[0];  Value q2_81386 = c[0]; 
return ({ const Value t181226 = K_81382; ({ const Value t181227[] = {({ const Value t181228 = get(K_81382, NM(192), SITE(120307)); ({ const Value t181229[] = {q2_81386}; invoke(t181228, NM(297), SITE(120308), t181229, uint32_t(1)); }); }), get(get(K_81382, NM(192), SITE(120309)), NM(79), SITE(120310)), Value((0.3 * num(get(get(K_81382, NM(192), SITE(120311)), NM(224), SITE(120312)))))}; invoke(t181226, NM(264), SITE(120313), t181227, uint32_t(3)); }); });
}
// panes4 97790
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value K_81940 = c[0]; Value P15_81941 = c[1]; Value a2_81942 = c[2]; Value b_81943 = c[3]; Value w_81944 = c[4]; Value h4_81945 = c[5]; Value cols3_81946 = c[6]; Value rows4_81947 = c[7]; Value seed2_81948 = c[8]; Value t182530 = c[9]; if (t182530.undef()) t182530 = Value(object()); Value o_81949 = t182530; 
const Value t182531 = K_81940; needObject(t182531); Value c2_81950 = get(t182531, NM(160), SITE(121074)); Value L3_81951 = get(t182531, NM(192), SITE(121075)); Value q2_81952 = Value(object()); double ww_81953 = (num(w_81944) / num(cols3_81946)); double hh_81954 = (num(h4_81945) / num(rows4_81947)); double W9_81955 = ({ double t182533 = (ww_81953 * num(({ const Value t182532 = get(o_81949, NM(4), SITE(121076)); truthy(t182532) ? t182532 : Value(0.66); }))); (t182533 * num(get(P15_81941, NM(265), SITE(121077)))); }); double H6_81956 = ({ double t182535 = (hh_81954 * num(({ const Value t182534 = get(o_81949, NM(203), SITE(121078)); truthy(t182534) ? t182534 : Value(0.52); }))); (t182535 * num(get(P15_81941, NM(265), SITE(121079)))); });
if (((W9_81955 < 0.6) || (H6_81956 < 0.5))) {
return undefined;
}
{ double e_81959 = 0.0;
for (; less(Value(e_81959), rows4_81947, 0); (e_81959 = (e_81959 + 1.0))) {
{ double k_81960 = 0.0;
for (; less(Value(k_81960), cols3_81946, 0); (k_81960 = (k_81960 + 1.0))) {
{
Value v_81961 = ({ const Value t182538[] = {seed2_81948, Value(((e_81959 * 31.0) + 7.0)), Value(k_81960)}; call(G.hash_260, undefined, t182538, uint32_t(3)); }); double g_81962 = std::floor((num(v_81961) * 6.0));
(void)({ const Value t182542 = ({ const Value t182540 = q2_81952; const Value t182541 = Value(g_81962); Value t182539 = element(t182540, t182541); if (!truthy(t182539)) { t182539 = Value(array()); put(t182540, t182541, t182539); } t182539; }); ({ const Value t182543[] = {Value((num(({ const Value t182544 = P15_81941; ({ const Value t182545[] = {add(a2_81942, Value((ww_81953 * (k_81960 + 0.5))))}; invoke(t182544, NM(114), SITE(121080), t182545, uint32_t(1)); }); })) - (W9_81955 / 2.0))), ({ const Value t182546 = P15_81941; ({ const Value t182547[] = {add(b_81943, Value((hh_81954 * ({ double t182549 = (e_81959 + 0.5); (t182549 + (num(({ const Value t182548 = get(o_81949, NM(203), SITE(121081)); truthy(t182548) ? t182548 : Value(0.52); })) / 2.0)); }))))}; invoke(t182546, NM(271), SITE(121082), t182547, uint32_t(1)); }); })}; invoke(t182542, NM(2), SITE(121083), t182543, uint32_t(2)); }); });
}
} }
} }
Value dark5_81957 = ({ const Value t182550 = get(o_81949, NM(224), SITE(121084)); truthy(t182550) ? t182550 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_81958 = ({ const Value t182551 = get(o_81949, NM(1678), SITE(121085)); !t182551.none() ? t182551 : Value(0.5); });
for (Keys t182552(q2_81952); t182552.next();) { Value g_81963 = t182552.now();
{
Value on13_81964 = ({ const Value t182553[] = {K_81940, Value(((num(g_81963) + 0.5) / 6.0)), Value((0.1 + (num(late3_81958) * (0.2 + (0.13 * num(g_81963))))))}; call(G.windows2_3243, undefined, t182553, uint32_t(3)); });
(void)({ const Value t182554 = c2_81950; invoke(t182554, NM(180), SITE(121086), nullptr, uint32_t(0)); });
{ double i_81965 = 0.0;
for (; ({ double t182556 = i_81965; less(Value(t182556), lengthOf(element(q2_81952, g_81963), SITE(121087)), 0); }); (void)(i_81965 = (i_81965 + 2.0))) {
(void)({ const Value t182557 = c2_81950; ({ const Value t182558[] = {({ Value t182559 = element(q2_81952, g_81963); element(t182559, i_81965); }), ({ Value t182560 = element(q2_81952, g_81963); element(t182560, (i_81965 + 1.0)); }), Value(W9_81955), Value(H6_81956)}; invoke(t182557, NM(245), SITE(121088), t182558, uint32_t(4)); }); });
} }
(void)({ const Value t182571 = ({ const Value t182561 = K_81940; ({ const Value t182562[] = {({ const Value t182563 = K_81940; ({ const Value t182564[] = {({ const Value t182565 = K_81940; ({ const Value t182566[] = {({ const Value t182567 = L3_81951; ({ const Value t182568[] = {dark5_81957}; invoke(t182567, NM(297), SITE(121089), t182568, uint32_t(1)); }); }), get(L3_81951, NM(303), SITE(121090)), ({ Value t182570 = ({ const Value t182569 = get(o_81949, NM(347), SITE(121091)); !t182569.none() ? t182569 : Value(0.2); }); add(t182570, Value((0.06 * num(g_81963)))); })}; invoke(t182565, NM(264), SITE(121092), t182566, uint32_t(3)); }); }), ((Jmod(num(g_81963), 3.0) == 1.0) ? G.COOL5_3224 : (looseEqual(g_81963, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM24_3223)), Value((0.92 * num(on13_81964)))}; invoke(t182563, NM(264), SITE(121093), t182564, uint32_t(3)); }); })}; invoke(t182561, NM(263), SITE(121094), t182562, uint32_t(1)); }); }); set(c2_81950, NM(27), t182571, SITE(121095)); t182571; });
(void)({ const Value t182572[] = {Value(function(w13497, "", 0, {c2_81950}, 2))}; call(G.plain_506, undefined, t182572, uint32_t(1)); });
}
}
return undefined;
}
// crown2 97927
Value w13515(const Call& c) { (void)c;     Value n3_82099 = c[0]; Value wide4_82100 = c[1]; Value low9_82101 = c[2]; Value high4_82102 = c[3]; Value rx_82103 = c[4]; Value ry_82104 = c[5]; Value t182821 = c[6]; if (t182821.undef()) t182821 = Value(0.0); Value lay3_82105 = t182821; 
return Value(function(w13516, "", 1, {low9_82101, n3_82099, wide4_82100, lay3_82105, high4_82102, rx_82103, ry_82104}, 2));
}
// lookAt2 98551
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value K_82311 = c[0]; Value X_82312 = c[1]; 
return ({ const Value t183197[] = {get(K_82311, NM(150), SITE(121350)), X_82312}; call(G.lookOf_373, undefined, t183197, uint32_t(2)); });
}
// lot2 100057
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value K_82604 = c[0]; Value i_82605 = c[1]; Value x02_82606 = c[2]; Value x12_82607 = c[3]; Value z0_82608 = c[4]; Value z1_82609 = c[5]; Value q2_82610 = c[6]; 
const Value t183609 = K_82604; needObject(t183609); Value c2_82611 = get(t183609, NM(160), SITE(121545)); double n3_82612 = 10.0;
(void)({ const Value t183610 = c2_82611; invoke(t183610, NM(180), SITE(121546), nullptr, uint32_t(0)); });
{ double e_82617 = 0.0;
for (; (e_82617 <= n3_82612); (e_82617 = (e_82617 + 1.0))) {
(void)({ const Value t183612 = c2_82611; const Value t183613 = element(t183612, (truthy(e_82617) ? TX(116) : TX(117))); ({ Arr* t183614 = array(1); spread(t183614, f13615(e_82617, z0_82608, i_82605, x02_82606, x12_82607, n3_82612, K_82604)); const Value t183614r = call(t183613, t183612, t183614->a, uint32_t(t183614->n)); keep(t183614); t183614r; }); });
} }
{ double e_82618 = n3_82612;
for (; (e_82618 >= 0.0); (e_82618 = (e_82618 - 1.0))) {
(void)({ const Value t183616 = c2_82611; ({ Arr* t183617 = array(1); spread(t183617, f13615(e_82618, z1_82609, i_82605, x02_82606, x12_82607, n3_82612, K_82604)); const Value t183617r = invoke(t183616, NM(186), SITE(121547), t183617->a, uint32_t(t183617->n)); keep(t183617); t183617r; }); });
} }
(void)({ const Value t183618 = c2_82611; invoke(t183618, NM(185), SITE(121548), nullptr, uint32_t(0)); });
(void)({ const Value t183622 = ({ const Value t183620 = ({ const Value t183619[] = {K_82604}; call(G.near6_2510, undefined, t183619, uint32_t(1)); }); ({ const Value t183621[] = {q2_82610}; call(t183620, undefined, t183621, uint32_t(1)); }); }); set(c2_82611, NM(27), t183622, SITE(121549)); t183622; });
(void)({ const Value t183623 = c2_82611; invoke(t183623, NM(182), SITE(121550), nullptr, uint32_t(0)); });
return undefined;
}
// konbini 100125
Value w13623(const Call& c) { Globals& G = *now_; (void)c;     Value K_82668 = c[0]; Value i_82669 = c[1]; Value T5_82670 = c[2]; 
const Value t183683 = T5_82670; needObject(t183683); Value r_82671 = get(t183683, NM(158), SITE(121584)); Value P15_82672 = ({ const Value t183684[] = {K_82668, T5_82670}; call(G.at7_3349, undefined, t183684, uint32_t(2)); }); Value f3_82673 = ({ const Value t183685[] = {K_82668}; call(G.near6_2510, undefined, t183685, uint32_t(1)); }); double w_82674 = (14.0 + (3.0 * num(({ const Value t183686[] = {Value(1.0)}; call(r_82671, undefined, t183686, uint32_t(1)); })))); Value s2_82675 = get(i_82669, NM(137), SITE(121585));
(void)({ const Value t183687 = P15_82672; ({ const Value t183688[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t183689[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_82673, undefined, t183689, uint32_t(1)); }), Value(false)}; invoke(t183687, NM(275), SITE(121586), t183688, uint32_t(3)); }); });
(void)({ Value t183690 = get(i_82669, NM(78), SITE(121587)); f3715(K_82668, P15_82672, ((-w_82674) / 2.0), w_82674, s2_82675, t183690, get(i_82669, NM(139), SITE(121588))); });
const Value t183693 = listOf(({ Value t183692 = G.KONBINI_3356; element(t183692, ({ const Value t183691[] = {s2_82675, Value(4.0)}; call(G.mod2_3296, undefined, t183691, uint32_t(2)); })); })); Value st4_82676 = element(t183693, 1.0);
(void)({ const Value t183694 = P15_82672; ({ const Value t183695[] = {listed({listed({listed({Value(((w_82674 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_82674 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t183696[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_82673, undefined, t183696, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_82672, NM(265), SITE(121589))))))}; invoke(t183694, NM(276), SITE(121590), t183695, uint32_t(3)); }); });
(void)({ const Value t183697 = st4_82676; ({ const Value t183698[] = {Value(function(w13624, "", 2, {P15_82672, Value(w_82674), K_82668}, 2))}; invoke(t183697, NM(21), SITE(121591), t183698, uint32_t(1)); }); });
(void)({ const Value t183699 = P15_82672; ({ const Value t183700[] = {Value(((w_82674 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t183699, NM(113), SITE(121592), t183700, uint32_t(5)); }); });
(void)({ const Value t183701 = P15_82672; ({ const Value t183702[] = {element(({ Value t183704 = G.KONBINI_3356; element(t183704, ({ const Value t183703[] = {s2_82675, Value(4.0)}; call(G.mod2_3296, undefined, t183703, uint32_t(2)); })); }), 0.0), Value(((w_82674 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t183705 = K_82668; ({ const Value t183706[] = {element(st4_82676, 0.0), Value(0.98)}; invoke(t183705, NM(263), SITE(121593), t183706, uint32_t(2)); }); })}; invoke(t183701, NM(39), SITE(121594), t183702, uint32_t(5)); }); });
(void)({ const Value t183707[] = {K_82668, P15_82672, Value(((w_82674 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8747), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(556), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate4_3248, undefined, t183707, uint32_t(9)); });
(void)({ const Value t183708[] = {K_82668, P15_82672, Value(((w_82674 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_82676, 0.0), Value(0.5)}; call(G.halo4_3247, undefined, t183708, uint32_t(8)); });
for (Walk t183709(listed({listed({Value((((-w_82674) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_82674 / 2.0) + 1.0)), Value(2.0)})})); t183709.next();) { const Value t183710 = listOf(t183709.now()); Value a2_82679 = element(t183710, 0.0); Value k_82680 = element(t183710, 1.0);
if (less(({ const Value t183711[] = {add(Value(10.0), k_82680)}; call(r_82671, undefined, t183711, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t183712[] = {K_82668, add(get(i_82669, NM(78), SITE(121595)), a2_82679), Value((num(get(i_82669, NM(139), SITE(121596))) - 3.2)), ({ Value t183714 = listed({TX(2324), TX(2325), TX(2328), TX(2417), TX(2327), TX(2381)}); element(t183714, double(i32((num(({ const Value t183713[] = {add(Value(14.0), k_82680)}; call(r_82671, undefined, t183713, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t183715[] = {add(Value(18.0), k_82680)}; call(r_82671, undefined, t183715, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_82675, k_82680)}; call(G.park3_3352, undefined, t183712, uint32_t(6)); });
}
}
return undefined;
}
// function 101072
Value w13659(const Call& c) { (void)c;   const double a2_82951 = num(c.fn->held_()[0]);  Value __82952 = c[0]; Value k_82953 = c[1]; 
return listed({listed({Value(a2_82951), Value((0.4 + (num(k_82953) * 0.42)))}), listed({Value((a2_82951 + 2.8)), Value((0.4 + (num(k_82953) * 0.42)))})});
}
// function 102152
Value w13762(const Call& c) { (void)c;     Value p_83655 = c[0]; 
return (equal(lengthOf(p_83655, SITE(123092)), Value(4.0)) ? p_83655 : p_83655);
}
// streetsign 102447
Value w13793(const Call& c) { Globals& G = *now_; (void)c;     Value K_83877 = c[0]; Value q2_83878 = c[1]; Value T5_83879 = c[2]; 
Value P15_83880 = ({ const Value t187233[] = {K_83877, T5_83879}; call(G.at8_3388, undefined, t187233, uint32_t(2)); }); Value f3_83881 = ({ const Value t187234[] = {K_83877}; call(G.near6_2510, undefined, t187234, uint32_t(1)); });
(void)({ const Value t187235[] = {K_83877, P15_83880, Value(0.0), Value(3.1)}; call(G.mast3_3397, undefined, t187235, uint32_t(4)); });
(void)({ const Value t187236[] = {K_83877, P15_83880, Value(0.0), Value(2.8), ({ const Value t187237[] = {K_83877, get(q2_83878, NM(78), SITE(123496))}; call(G.limitOf_3400, undefined, t187237, uint32_t(2)); })}; call(G.ring2_3396, undefined, t187236, uint32_t(5)); });
Value u_83882 = ({ const Value t187238 = T5_83879; ({ const Value t187239[] = {Value(1.0)}; invoke(t187238, NM(158), SITE(123497), t187239, uint32_t(1)); }); });
if (less(u_83882, Value(0.5), 0)) {
{
(void)({ const Value t187240 = P15_83880; ({ const Value t187241[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t187242[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_83881, undefined, t187242, uint32_t(1)); })}; invoke(t187240, NM(262), SITE(123498), t187241, uint32_t(4)); }); });
(void)({ const Value t187243 = P15_83880; ({ const Value t187244[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t187245[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_83881, undefined, t187245, uint32_t(1)); }), Value(false)}; invoke(t187243, NM(262), SITE(123499), t187244, uint32_t(5)); }); });
(void)({ const Value t187246 = P15_83880; ({ const Value t187247[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t187248[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_83881, undefined, t187248, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_83880, NM(265), SITE(123500))))))}; invoke(t187246, NM(276), SITE(123501), t187247, uint32_t(3)); }); });
}
} else {
if (less(u_83882, Value(0.75), 0)) {
{
(void)({ const Value t187249 = P15_83880; ({ const Value t187250[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t187251[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_83881, undefined, t187251, uint32_t(1)); })}; invoke(t187249, NM(113), SITE(123502), t187250, uint32_t(5)); }); });
(void)({ const Value t187252 = P15_83880; ({ const Value t187253[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t187254[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_83881, undefined, t187254, uint32_t(1)); }), Value(false)}; invoke(t187252, NM(275), SITE(123503), t187253, uint32_t(3)); }); });
}
}
}
return undefined;
}
// roof 103113
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value K_84310 = c[0]; Value i_84311 = c[1]; Value B13_84312 = c[2]; Value T5_84313 = c[3]; Value box10_84314 = c[4]; 
Value own9_84315 = ({ const Value t188428[] = {i_84311, T5_84313}; call(G.lark_3415, undefined, t188428, uint32_t(2)); }); Value P15_84316 = ({ const Value t188429[] = {K_84310, ({ const Value t188430 = B13_84312; ({ const Value t188431[] = {Value(0.0)}; invoke(t188430, NM(114), SITE(124169), t188431, uint32_t(1)); }); }), ({ const Value t188432 = B13_84312; ({ const Value t188433[] = {Value(0.0)}; invoke(t188432, NM(271), SITE(124170), t188433, uint32_t(1)); }); }), get(B13_84312, NM(265), SITE(124171)), get(T5_84313, NM(269), SITE(124172))}; call(G.pen6_3233, undefined, t188429, uint32_t(5)); }); Value F7_84317 = ({ const Value t188434[] = {Value(22.0)}; call(box10_84314, undefined, t188434, uint32_t(1)); }); double y_84318 = 4.9; const Value t188435 = K_84310; needObject(t188435); Value c2_84320 = get(t188435, NM(160), SITE(124173)); Value L3_84321 = get(t188435, NM(192), SITE(124174)); Value acc_84322 = f13864(get(T5_84313, NM(1011), SITE(124175)), K_84310, T5_84313);
(void)({ const Value t188436 = c2_84320; invoke(t188436, NM(180), SITE(124176), nullptr, uint32_t(0)); });
(void)({ const Value t188437 = c2_84320; ({ const Value t188438[] = {({ const Value t188439 = B13_84312; ({ const Value t188440[] = {Value((-13.0))}; invoke(t188439, NM(114), SITE(124177), t188440, uint32_t(1)); }); }), ({ const Value t188441 = B13_84312; ({ const Value t188442[] = {Value(y_84318)}; invoke(t188441, NM(271), SITE(124178), t188442, uint32_t(1)); }); })}; invoke(t188437, NM(187), SITE(124179), t188438, uint32_t(2)); }); });
(void)({ const Value t188443 = c2_84320; ({ const Value t188444[] = {({ const Value t188445 = B13_84312; ({ const Value t188446[] = {Value(13.0)}; invoke(t188445, NM(114), SITE(124180), t188446, uint32_t(1)); }); }), ({ const Value t188447 = B13_84312; ({ const Value t188448[] = {Value(y_84318)}; invoke(t188447, NM(271), SITE(124181), t188448, uint32_t(1)); }); })}; invoke(t188443, NM(186), SITE(124182), t188444, uint32_t(2)); }); });
(void)({ const Value t188449 = c2_84320; ({ const Value t188450[] = {({ const Value t188451 = F7_84317; ({ const Value t188452[] = {Value(13.0)}; invoke(t188451, NM(114), SITE(124183), t188452, uint32_t(1)); }); }), ({ const Value t188453 = F7_84317; ({ const Value t188454[] = {Value(y_84318)}; invoke(t188453, NM(271), SITE(124184), t188454, uint32_t(1)); }); })}; invoke(t188449, NM(186), SITE(124185), t188450, uint32_t(2)); }); });
(void)({ const Value t188455 = c2_84320; ({ const Value t188456[] = {({ const Value t188457 = F7_84317; ({ const Value t188458[] = {Value((-13.0))}; invoke(t188457, NM(114), SITE(124186), t188458, uint32_t(1)); }); }), ({ const Value t188459 = F7_84317; ({ const Value t188460[] = {Value(y_84318)}; invoke(t188459, NM(271), SITE(124187), t188460, uint32_t(1)); }); })}; invoke(t188455, NM(186), SITE(124188), t188456, uint32_t(2)); }); });
(void)({ const Value t188461 = c2_84320; invoke(t188461, NM(185), SITE(124189), nullptr, uint32_t(0)); });
(void)({ const Value t188469 = ({ const Value t188462 = K_84310; ({ const Value t188463[] = {({ const Value t188464 = K_84310; ({ const Value t188465[] = {({ const Value t188466 = T5_84313; ({ const Value t188467[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t188466, NM(794), SITE(124190), t188467, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t188468[] = {K_84310}; call(G.eve3_3242, undefined, t188468, uint32_t(1)); }))))}; invoke(t188464, NM(264), SITE(124191), t188465, uint32_t(3)); }); })}; invoke(t188462, NM(263), SITE(124192), t188463, uint32_t(1)); }); }); set(c2_84320, NM(27), t188469, SITE(124193)); t188469; });
(void)({ const Value t188470 = c2_84320; invoke(t188470, NM(182), SITE(124194), nullptr, uint32_t(0)); });
(void)({ const Value t188471 = P15_84316; ({ const Value t188472[] = {Value((-13.4)), Value((y_84318 - 0.05)), Value(26.8), Value(1.1), f13864(listed({Value(240.0), Value(240.0), Value(236.0)}), K_84310, T5_84313)}; invoke(t188471, NM(113), SITE(124195), t188472, uint32_t(5)); }); });
(void)({ const Value t188473 = P15_84316; ({ const Value t188474[] = {Value((-13.4)), Value((y_84318 - 0.05)), Value(26.8), Value(0.34), acc_84322, Value(false)}; invoke(t188473, NM(113), SITE(124196), t188474, uint32_t(6)); }); });
if (truthy(own9_84315)) {
{
(void)({ const Value t188475 = P15_84316; ({ const Value t188476[] = {Value((-13.4)), Value((y_84318 + 0.29)), Value(26.8), Value(0.09), f13864(G.PERSIMMON_615, K_84310, T5_84313), Value(false)}; invoke(t188475, NM(113), SITE(124197), t188476, uint32_t(6)); }); });
(void)({ const Value t188477 = P15_84316; ({ const Value t188478[] = {Value((-3.0)), Value((y_84318 + 0.02)), Value(6.0), Value(0.98), acc_84322, Value(false)}; invoke(t188477, NM(113), SITE(124198), t188478, uint32_t(6)); }); });
(void)({ const Value t188479 = P15_84316; ({ const Value t188480[] = {TX(6633), Value(0.0), Value((y_84318 + 0.22)), Value(0.72), ({ const Value t188481 = K_84310; ({ const Value t188482[] = {(less(({ const Value t188485[] = {K_84310}; call(G.eve3_3242, undefined, t188485, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE24_3222 : ({ const Value t188483 = L3_84321; ({ const Value t188484[] = {G.WHITE24_3222}; invoke(t188483, NM(297), SITE(124199), t188484, uint32_t(1)); }); })), Value(0.98)}; invoke(t188481, NM(263), SITE(124200), t188482, uint32_t(2)); }); })}; invoke(t188479, NM(39), SITE(124201), t188480, uint32_t(5)); }); });
}
}
for (Walk t188486(({ Arr* t188488 = array(3); t188488->push(listed({Value((-8.0)), TX(8888), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t188488, (truthy(own9_84315) ? Value(array()) : listed({listed({Value(0.0), TX(8889), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t188488->push(listed({Value(8.0), TX(8890), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t188488}; })); t188486.next();) { const Value t188487 = listOf(t188486.now()); Value a2_84324 = element(t188487, 0.0); Value t_84325 = element(t188487, 1.0); Value q2_84326 = element(t188487, 2.0);
(void)({ const Value t188489 = P15_84316; ({ const Value t188490[] = {t_84325, a2_84324, Value((y_84318 + 0.42)), Value(0.46), ({ const Value t188491 = K_84310; ({ const Value t188492[] = {(less(({ const Value t188497[] = {K_84310}; call(G.eve3_3242, undefined, t188497, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t188493 = K_84310; ({ const Value t188494[] = {q2_84326, G.WHITE24_3222, Value(0.1)}; invoke(t188493, NM(264), SITE(124202), t188494, uint32_t(3)); }); }) : ({ const Value t188495 = L3_84321; ({ const Value t188496[] = {q2_84326}; invoke(t188495, NM(297), SITE(124203), t188496, uint32_t(1)); }); })), Value(0.96)}; invoke(t188491, NM(263), SITE(124204), t188492, uint32_t(2)); }); })}; invoke(t188489, NM(39), SITE(124205), t188490, uint32_t(5)); }); });
}
if (less(({ const Value t188498[] = {K_84310}; call(G.eve3_3242, undefined, t188498, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t188503 = ({ const Value t188499 = K_84310; ({ const Value t188500[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t188501[] = {({ const Value t188502[] = {K_84310}; call(G.eve3_3242, undefined, t188502, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t188501, uint32_t(3)); }))))}; invoke(t188499, NM(263), SITE(124206), t188500, uint32_t(2)); }); }); set(c2_84320, NM(27), t188503, SITE(124207)); t188503; });
{ double e_84327 = (-11.0);
for (; (e_84327 <= 11.0); (void)(e_84327 = (e_84327 + 3.2))) {
(void)({ const Value t188505 = c2_84320; ({ const Value t188506[] = {({ const Value t188507 = B13_84312; ({ const Value t188508[] = {Value(e_84327)}; invoke(t188507, NM(114), SITE(124208), t188508, uint32_t(1)); }); }), ({ const Value t188509 = B13_84312; ({ const Value t188510[] = {Value((y_84318 - 0.12))}; invoke(t188509, NM(271), SITE(124209), t188510, uint32_t(1)); }); }), Value((1.7 * num(get(B13_84312, NM(265), SITE(124210))))), Value(1.7)}; invoke(t188505, NM(46), SITE(124211), t188506, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// open6 103381
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value w_84412 = c[0]; Value X_84413 = c[1]; 
if (!truthy(({ Value t188581; t188581 = ({ const Value t188582 = w_84412; if (t188582.none()) goto L188580; get(t188582, NM(75), SITE(124250)); }); L188580: t188581; }))) {
return Value(0.0);
}
Value m3_84414 = ({ const Value t188583 = G.VIEWS_3444; ({ const Value t188584[] = {w_84412}; invoke(t188583, NM(197), SITE(124251), t188584, uint32_t(1)); }); });
if (!truthy(m3_84414)) {
(void)({ const Value t188585 = G.VIEWS_3444; ({ const Value t188586[] = {w_84412, (m3_84414 = construct(global(NM(423), SITE(124252)), nullptr, uint32_t(0)))}; invoke(t188585, NM(200), SITE(124253), t188586, uint32_t(2)); }); });
}
double k_84415 = std::floor((num(X_84413) / 2000.0));
Value l_84416 = ({ const Value t188587 = m3_84414; ({ const Value t188588[] = {Value(k_84415)}; invoke(t188587, NM(197), SITE(124254), t188588, uint32_t(1)); }); });
if (!truthy(l_84416)) {
{
if (less(get(m3_84414, NM(198), SITE(124255)), Value(60.0), 1)) {
(void)({ const Value t188589 = m3_84414; invoke(t188589, NM(199), SITE(124256), nullptr, uint32_t(0)); });
}
(void)({ const Value t188590 = m3_84414; ({ const Value t188591[] = {Value(k_84415), (l_84416 = ({ const Value t188594 = ({ const Value t188592 = w_84412; ({ const Value t188593[] = {Value(((k_84415 * 2000.0) - 1100.0)), Value(((k_84415 * 2000.0) + 3100.0)), TX(42)}; invoke(t188592, NM(75), SITE(124257), t188593, uint32_t(3)); }); }); ({ const Value t188595[] = {Value(function(w13894, "", 1, {}, 2))}; invoke(t188594, NM(16), SITE(124258), t188595, uint32_t(1)); }); }))}; invoke(t188590, NM(200), SITE(124259), t188591, uint32_t(2)); }); });
}
}
double o_84417 = 0.0;
for (Walk t188596(l_84416); t188596.next();) { Value s2_84419 = t188596.now();
(void)(o_84417 = ({ double t188598 = o_84417; Jmax(t188598, (1.0 - num(({ const Value t188597[] = {Value(std::fabs((num(X_84413) - num(s2_84419)))), Value(330.0), Value(1050.0)}; call(G.ease_259, undefined, t188597, uint32_t(3)); })))); }));
}
return Value(o_84417);
}
// r 107823
Value w14182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85826 = restArgs(c, 0); 
return ({ Arr* t190692 = array(4); t190692->push(Value(({ double t190693 = (num(get(self, NM(146), SITE(125623))) * 2.0); (t190693 + (less(get(self, NM(78), SITE(125624)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t190692->push(Value(611.0)); spread(t190692, e_85826); t190692->push(Value(({ const Value t190694 = self; const double t190696 = num(get(t190694, NM(141), SITE(125625))); const double t190697 = (t190696 + 1.0); set(t190694, NM(141), Value(t190697), SITE(125626)); t190696; }))); const Value t190692r = call(G.hash_260, undefined, t190692->a, uint32_t(t190692->n)); keep(t190692); t190692r; });
}
// hut 108200
Value w14232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86175 = c[0]; Value d_86176 = c[1]; Value w_86177 = c[2]; Value h4_86178 = c[3]; Value c2_86179 = c[4]; Value trim_86180 = c[5]; Value t191283 = c[6]; if (t191283.undef()) t191283 = Value(object()); const Value t191284 = t191283; needObject(t191284); Value t191285 = get(t191284, NM(159), SITE(125920)); if (t191285.undef()) t191285 = Value(5.0); Value deep4_86181 = t191285; Value t191286 = get(t191284, NM(1005), SITE(125921)); if (t191286.undef()) t191286 = Value(0.24); Value door4_86182 = t191286; Value t191287 = get(t191284, NM(1596), SITE(125922)); if (t191287.undef()) t191287 = Value(0.0); Value porch_86183 = t191287; Value t191288 = get(t191284, NM(49), SITE(125923)); if (t191288.undef()) t191288 = Value(0.0); Value line9_86184 = t191288; Value t191289 = get(t191284, NM(548), SITE(125924)); if (t191289.undef()) t191289 = Value(0.0); Value tank3_86185 = t191289; 
(void)({ const Value t191290 = self; ({ const Value t191291[] = {add(X_86175, Value((num(w_86177) / 2.0))), d_86176}; invoke(t191290, NM(54), SITE(125925), t191291, uint32_t(2)); }); });
Value D10_86186 = add(d_86176, deep4_86181);
(void)({ const Value t191292 = self; ({ const Value t191293[] = {X_86175, add(X_86175, w_86177), d_86176, D10_86186, Value(0.0), h4_86178, c2_86179}; invoke(t191292, NM(113), SITE(125926), t191293, uint32_t(7)); }); });
(void)({ const Value t191294 = self; ({ const Value t191295[] = {X_86175, add(X_86175, w_86177), Value(0.0), Value(0.72), Value((num(d_86176) - 0.02)), ({ const Value t191296[] = {trim_86180, Value(0.82)}; call(G.dim8_3669, undefined, t191296, uint32_t(2)); })}; invoke(t191294, NM(367), SITE(125927), t191295, uint32_t(6)); }); });
(void)({ const Value t191297 = self; ({ const Value t191298[] = {Value((num(X_86175) - 0.02)), d_86176, D10_86186, Value(0.0), Value(0.72), ({ const Value t191299[] = {trim_86180, Value(0.68)}; call(G.dim8_3669, undefined, t191299, uint32_t(2)); })}; invoke(t191297, NM(115), SITE(125928), t191298, uint32_t(6)); }); });
Value q2_86187 = add(X_86175, Value((num(w_86177) * num(door4_86182))));
(void)({ const Value t191300 = self; ({ const Value t191301[] = {Value((num(q2_86187) - 0.5)), add(q2_86187, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_86176) - 0.04)), ({ const Value t191302[] = {trim_86180, Value(1.1)}; call(G.dim8_3669, undefined, t191302, uint32_t(2)); })}; invoke(t191300, NM(367), SITE(125929), t191301, uint32_t(6)); }); });
(void)({ const Value t191303 = self; ({ const Value t191304[] = {Value((num(q2_86187) - 0.42)), add(q2_86187, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_86176) - 0.05)), ({ const Value t191305[] = {get(G.C2_3670, NM(785), SITE(125930)), Value(0.7)}; call(G.dim8_3669, undefined, t191305, uint32_t(2)); })}; invoke(t191303, NM(367), SITE(125931), t191304, uint32_t(6)); }); });
for (Walk t191306((less(w_86177, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t191306.next();) { Value u_86189 = t191306.now();
{
Value x_86190 = add(X_86175, Value((num(w_86177) * num(u_86189))));
(void)({ const Value t191307 = self; ({ const Value t191308[] = {Value((num(x_86190) - 0.52)), add(x_86190, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_86176) - 0.04)), ({ const Value t191309[] = {trim_86180, Value(1.1)}; call(G.dim8_3669, undefined, t191309, uint32_t(2)); })}; invoke(t191307, NM(367), SITE(125932), t191308, uint32_t(6)); }); });
(void)({ const Value t191310 = self; ({ const Value t191311[] = {Value((num(x_86190) - 0.42)), add(x_86190, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_86176) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t191310, NM(367), SITE(125933), t191311, uint32_t(6)); }); });
{ double i_86191 = 1.0;
for (; (i_86191 < 4.0); (i_86191 = (i_86191 + 1.0))) {
(void)({ const Value t191313 = self; ({ const Value t191314[] = {Value((({ double t191315 = (num(x_86190) - 0.42); (t191315 + (i_86191 * 0.21)); }) - 0.012)), Value((({ double t191316 = (num(x_86190) - 0.42); (t191316 + (i_86191 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_86176) - 0.06)), get(G.C2_3670, NM(1758), SITE(125934))}; invoke(t191313, NM(367), SITE(125935), t191314, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t191317 = self; ({ const Value t191318[] = {Value((num(X_86175) - 0.03)), add(d_86176, Value((num(deep4_86181) * 0.4))), add(add(d_86176, Value((num(deep4_86181) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t191317, NM(115), SITE(125936), t191318, uint32_t(6)); }); });
double R5_86188 = 0.46;
(void)({ const Value t191319 = self; ({ const Value t191320[] = {X_86175, add(X_86175, w_86177), h4_86178, add(h4_86178, Value(R5_86188)), d_86176, ({ const Value t191321[] = {c2_86179, Value(0.98)}; call(G.dim8_3669, undefined, t191321, uint32_t(2)); })}; invoke(t191319, NM(367), SITE(125937), t191320, uint32_t(6)); }); });
(void)({ const Value t191322 = self; ({ const Value t191323[] = {X_86175, add(X_86175, w_86177), h4_86178, add(h4_86178, Value(R5_86188)), D10_86186, ({ const Value t191324[] = {c2_86179, Value(0.7)}; call(G.dim8_3669, undefined, t191324, uint32_t(2)); })}; invoke(t191322, NM(367), SITE(125938), t191323, uint32_t(6)); }); });
(void)({ const Value t191325 = self; ({ const Value t191326[] = {X_86175, d_86176, D10_86186, h4_86178, add(h4_86178, Value(R5_86188)), ({ const Value t191327[] = {c2_86179, Value(0.76)}; call(G.dim8_3669, undefined, t191327, uint32_t(2)); })}; invoke(t191325, NM(115), SITE(125939), t191326, uint32_t(6)); }); });
(void)({ const Value t191328 = self; ({ const Value t191329[] = {add(X_86175, w_86177), d_86176, D10_86186, h4_86178, add(h4_86178, Value(R5_86188)), ({ const Value t191330[] = {c2_86179, Value(0.82)}; call(G.dim8_3669, undefined, t191330, uint32_t(2)); })}; invoke(t191328, NM(115), SITE(125940), t191329, uint32_t(6)); }); });
(void)({ const Value t191331 = self; ({ const Value t191332[] = {Value((num(X_86175) - 0.04)), add(add(X_86175, w_86177), Value(0.04)), Value((num(h4_86178) - 0.1)), add(h4_86178, Value(0.02)), Value((num(d_86176) - 0.05)), ({ const Value t191333[] = {trim_86180, Value(0.95)}; call(G.dim8_3669, undefined, t191333, uint32_t(2)); })}; invoke(t191331, NM(367), SITE(125941), t191332, uint32_t(6)); }); });
{
Value x_86192 = add(X_86175, Value((num(w_86177) * 0.38))); double y_86193 = ((2.42 < (num(h4_86178) - 0.3)) ? 2.42 : 1.6);
{ double i_86194 = 0.0;
for (; (i_86194 < 5.0); (i_86194 = (i_86194 + 1.0))) {
{
double a2_86195 = (i_86194 * 1.2566);
(void)({ const Value t191335 = self; ({ const Value t191336[] = {add(x_86192, Value((std::cos(a2_86195) * 0.17))), Value((y_86193 + (std::sin(a2_86195) * 0.17))), Value(0.1), Value((num(d_86176) - 0.03)), ({ const Value t191337[] = {trim_86180, Value(1.15)}; call(G.dim8_3669, undefined, t191337, uint32_t(2)); })}; invoke(t191335, NM(262), SITE(125942), t191336, uint32_t(5)); }); });
}
} }
(void)({ const Value t191338 = self; ({ const Value t191339[] = {x_86192, Value(y_86193), Value(0.09), Value((num(d_86176) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t191338, NM(262), SITE(125943), t191339, uint32_t(5)); }); });
}
if (truthy(porch_86183)) {
{
for (Walk t191340(listed({Value(0.05), Value(0.5), Value(0.95)})); t191340.next();) { Value e_86196 = t191340.now();
(void)({ const Value t191341 = self; ({ const Value t191342[] = {add(X_86175, Value((num(w_86177) * num(e_86196)))), Value((num(d_86176) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t191343[] = {get(G.C2_3670, NM(785), SITE(125944)), Value(0.9)}; call(G.dim8_3669, undefined, t191343, uint32_t(2)); })}; invoke(t191341, NM(489), SITE(125945), t191342, uint32_t(6)); }); });
}
(void)({ const Value t191344 = self; ({ const Value t191345[] = {Value((num(X_86175) - 0.2)), add(add(X_86175, w_86177), Value(0.2)), Value((num(d_86176) - 2.2)), d_86176, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t191344, NM(445), SITE(125946), t191345, uint32_t(7)); }); });
{ double i_86197 = 0.0;
for (; ({ double t191347 = i_86197; (t191347 < (num(w_86177) / 0.5)); }); (i_86197 = (i_86197 + 1.0))) {
(void)({ const Value t191348 = self; ({ const Value t191349[] = {Value(({ double t191350 = (num(X_86175) - 0.15); (t191350 + (i_86197 * 0.5)); })), ({ Value t191351 = add(X_86175, Value(0.1)); add(t191351, Value((i_86197 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_86176) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t191348, NM(367), SITE(125947), t191349, uint32_t(6)); }); });
} }
(void)({ const Value t191352 = self; ({ const Value t191353[] = {add(X_86175, Value(0.2)), Value((num(add(X_86175, w_86177)) - 0.2)), Value((num(d_86176) - 1.6)), d_86176, Value(0.0), Value(0.3), ({ const Value t191354[] = {c2_86179, Value(0.8)}; call(G.dim8_3669, undefined, t191354, uint32_t(2)); })}; invoke(t191352, NM(113), SITE(125948), t191353, uint32_t(7)); }); });
}
}
if (truthy(tank3_86185)) {
{
(void)({ const Value t191355 = self; ({ const Value t191356[] = {Value((num(add(X_86175, w_86177)) - 1.5)), Value((num(add(X_86175, w_86177)) - 0.5)), add(d_86176, Value(2.0)), add(d_86176, Value(3.0)), h4_86178, add(h4_86178, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t191355, NM(113), SITE(125949), t191356, uint32_t(7)); }); });
}
}
if (truthy(line9_86184)) {
(void)({ const Value t191357 = self; ({ const Value t191358[] = {add(X_86175, Value(0.3)), Value((num(add(X_86175, w_86177)) - 1.9)), add(d_86176, Value(1.6)), add(h4_86178, Value(1.5)), h4_86178}; invoke(t191357, NM(3180), SITE(125950), t191358, uint32_t(5)); }); });
}
return undefined;
}
// rail 108577
Value w14261(const Call& c) { Globals& G = *now_; (void)c;     Value K_86431 = c[0]; Value a2_86432 = c[1]; Value b_86433 = c[2]; 
{ double X_86434 = (std::ceil((num(a2_86432) / 4.0)) * 4.0);
for (; less(Value(X_86434), b_86433, 0); (void)(X_86434 = (X_86434 + 4.0))) {
(void)({ const Value t191881 = K_86431; ({ const Value t191882[] = {Value(X_86434), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t191883[] = {get(G.C2_3670, NM(1758), SITE(126178)), Value(0.8)}; call(G.dim8_3669, undefined, t191883, uint32_t(2)); })}; invoke(t191881, NM(489), SITE(126179), t191882, uint32_t(6)); }); });
} }
(void)({ const Value t191884 = K_86431; ({ const Value t191885[] = {a2_86432, b_86433, Value(0.46), Value(0.62), Value(0.04), ({ const Value t191886[] = {get(G.C2_3670, NM(1758), SITE(126180)), Value(1.04)}; call(G.dim8_3669, undefined, t191886, uint32_t(2)); })}; invoke(t191884, NM(367), SITE(126181), t191885, uint32_t(6)); }); });
(void)({ const Value t191887 = K_86431; ({ const Value t191888[] = {a2_86432, b_86433, Value(0.62), Value(0.66), Value(0.06), ({ const Value t191889[] = {get(G.C2_3670, NM(1758), SITE(126182)), Value(0.72)}; call(G.dim8_3669, undefined, t191889, uint32_t(2)); })}; invoke(t191887, NM(367), SITE(126183), t191888, uint32_t(6)); }); });
(void)({ const Value t191890 = K_86431; ({ const Value t191891[] = {a2_86432, b_86433, Value(0.66), Value(0.82), Value(0.04), ({ const Value t191892[] = {get(G.C2_3670, NM(1758), SITE(126184)), Value(1.12)}; call(G.dim8_3669, undefined, t191892, uint32_t(2)); })}; invoke(t191890, NM(367), SITE(126185), t191891, uint32_t(6)); }); });
return undefined;
}
// curb 108730
Value w14290(const Call& c) { Globals& G = *now_; (void)c;     Value K_86586 = c[0]; Value a2_86587 = c[1]; Value b_86588 = c[2]; 
(void)({ const Value t192110 = K_86586; ({ const Value t192111[] = {a2_86587, b_86588, Value(0.0), Value(0.14), Value(0.1), ({ const Value t192112[] = {get(G.C2_3670, NM(3181), SITE(126261)), Value(0.8)}; call(G.dim8_3669, undefined, t192112, uint32_t(2)); })}; invoke(t192110, NM(367), SITE(126262), t192111, uint32_t(6)); }); });
(void)({ const Value t192113 = K_86586; ({ const Value t192114[] = {a2_86587, b_86588, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3670, NM(3181), SITE(126263))}; invoke(t192113, NM(445), SITE(126264), t192114, uint32_t(7)); }); });
return undefined;
}
// up 108806
Value w14297(const Call& c) { (void)c;     Value X_86640 = c[0]; 
return (less(X_86640, Value(170.0), 0) ? TX(8929) : TX(2475));
}
// function 109445
Value w14336(const Call& c) { Globals& G = *now_; (void)c;   const Value end_86841 = c.fn->held_()[0]; const Value K_86833 = c.fn->held_()[1]; const Value wallc_86837 = c.fn->held_()[2];  Value x_86850 = c[0]; Value i_86851 = c[1]; Value h4_86852 = c[2]; 
if (less(x_86850, end_86841, 1)) {
return undefined;
}
for (Walk t193314(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t193314.next();) { const Value t193315 = listOf(t193314.now()); Value d0_86853 = element(t193315, 0.0); Value d1_86854 = element(t193315, 1.0);
{
Value y_86855 = get(get(K_86833, NM(1810), SITE(126887)), NM(279), SITE(126888));
(void)({ const Value t193316 = K_86833; ({ const Value t193317[] = {x_86850, add(x_86850, Value(8.0)), d0_86853, d1_86854, y_86855, y_86855, ({ const Value t193318[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim8_3669, undefined, t193318, uint32_t(2)); })}; invoke(t193316, NM(445), SITE(126889), t193317, uint32_t(7)); }); });
(void)({ const Value t193319 = K_86833; ({ const Value t193320[] = {Value((num(x_86850) - 0.2)), add(x_86850, Value(0.2)), d0_86853, d1_86854, Value((num(y_86855) - 0.3)), Value((num(y_86855) - 0.3)), ({ const Value t193321[] = {wallc_86837, Value(0.5)}; call(G.dim8_3669, undefined, t193321, uint32_t(2)); })}; invoke(t193319, NM(445), SITE(126890), t193320, uint32_t(7)); }); });
}
}
(void)({ const Value t193322 = K_86833; ({ const Value t193323[] = {Value((num(x_86850) - 0.2)), add(x_86850, Value(0.2)), Value((num(get(get(K_86833, NM(1810), SITE(126891)), NM(279), SITE(126892))) - 0.3)), get(get(K_86833, NM(1810), SITE(126893)), NM(279), SITE(126894)), Value(0.0), ({ const Value t193324[] = {wallc_86837, Value(0.8)}; call(G.dim8_3669, undefined, t193324, uint32_t(2)); })}; invoke(t193322, NM(367), SITE(126895), t193323, uint32_t(6)); }); });
for (Walk t193325(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t193325.next();) { const Value t193326 = listOf(t193325.now()); Value d_86856 = element(t193326, 0.0); Value long4_86857 = element(t193326, 1.0);
{
bool on13_86858 = less(({ const Value t193327[] = {d_86856}; call(h4_86852, undefined, t193327, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t193328 = K_86833; ({ const Value t193329[] = {Value((num(add(x_86850, Value(4.0))) - num(long4_86857))), add(add(x_86850, Value(4.0)), long4_86857), d_86856, add(d_86856, Value(0.16)), Value((num(get(get(K_86833, NM(1810), SITE(126896)), NM(279), SITE(126897))) - 0.2)), Value((num(get(get(K_86833, NM(1810), SITE(126898)), NM(279), SITE(126899))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t193328, NM(113), SITE(126900), t193329, uint32_t(7)); }); });
(void)({ const Value t193330 = K_86833; ({ const Value t193331[] = {Value((num(add(x_86850, Value(4.0))) - num(long4_86857))), add(add(x_86850, Value(4.0)), long4_86857), d_86856, add(d_86856, Value(0.16)), Value((num(get(get(K_86833, NM(1810), SITE(126901)), NM(279), SITE(126902))) - 0.21)), Value((num(get(get(K_86833, NM(1810), SITE(126903)), NM(279), SITE(126904))) - 0.21)), (on13_86858 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_86858 ? 2.0 : 3.0))}; invoke(t193330, NM(445), SITE(126905), t193331, uint32_t(8)); }); });
(void)({ const Value t193332 = K_86833; ({ const Value t193333[] = {Value((num(add(x_86850, Value(4.0))) - num(long4_86857))), add(add(x_86850, Value(4.0)), long4_86857), Value((num(get(get(K_86833, NM(1810), SITE(126906)), NM(279), SITE(126907))) - 0.2)), Value((num(get(get(K_86833, NM(1810), SITE(126908)), NM(279), SITE(126909))) - 0.12)), Value((num(d_86856) - 0.01)), (on13_86858 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_86858 ? 2.0 : 3.0))}; invoke(t193332, NM(367), SITE(126910), t193333, uint32_t(7)); }); });
if ((on13_86858 && (Jmod(num(i_86851), 2.0) == 0.0))) {
(void)({ const Value t193334 = get(K_86833, NM(288), SITE(126911)); ({ const Value t193335[] = {made(SHAPE(2026), {add(x_86850, Value(4.0)), d_86856, Value((num(get(get(K_86833, NM(1810), SITE(126912)), NM(279), SITE(126913))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(629), {Value(1.0)})})}; invoke(t193334, NM(2), SITE(126914), t193335, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t193336[] = {Value(3.0)}; call(h4_86852, undefined, t193336, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t193337 = get(K_86833, NM(288), SITE(126915)); ({ const Value t193338[] = {made(SHAPE(2027), {add(x_86850, Value(2.0)), Value((-3.45)), Value((num(get(get(K_86833, NM(1810), SITE(126916)), NM(279), SITE(126917))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2028), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t193337, NM(2), SITE(126918), t193338, uint32_t(1)); }); });
}
return undefined;
}
// siteOf 109971
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value w_86909 = c[0]; 
return (truthy(({ Value t193434; t193434 = ({ const Value t193436 = ({ const Value t193435 = w_86909; if (t193435.none()) goto L193433; get(t193435, NM(1810), SITE(126965)); }); if (t193436.none()) goto L193433; get(t193436, NM(478), SITE(126966)); }); L193433: t193434; })) ? get(w_86909, NM(1810), SITE(126960)) : ({ const Value t193432 = ({ const Value t193431 = ({ Value t193425 = G.SITES_3684; element(t193425, ({ Value t193423; t193423 = ({ const Value t193424 = w_86909; if (t193424.none()) goto L193422; get(t193424, NM(1810), SITE(126961)); }); L193422: t193423; })); }); truthy(t193431) ? t193431 : ({ Value t193430 = G.SITES_3684; element(t193430, ({ Value t193429 = G.LANDS3_3685; element(t193429, ({ Value t193427; t193427 = get(({ const Value t193428 = w_86909; if (t193428.none()) goto L193426; get(t193428, NM(79), SITE(126962)); }), NM(50), SITE(126963)); L193426: t193427; })); })); }); }); truthy(t193432) ? t193432 : get(G.SITES_3684, NM(476), SITE(126964)); }));
}
// mixc9 110725
Value w14386(const Call& c) { (void)c;     Value a2_87035 = c[0]; Value b_87036 = c[1]; Value t_87037 = c[2]; 
return listed({({ Value t193608 = element(a2_87035, 0.0); add(t193608, Value((({ Value t193607 = element(b_87036, 0.0); (num(t193607) - num(element(a2_87035, 0.0))); }) * num(t_87037)))); }), ({ Value t193610 = element(a2_87035, 1.0); add(t193610, Value((({ Value t193609 = element(b_87036, 1.0); (num(t193609) - num(element(a2_87035, 1.0))); }) * num(t_87037)))); }), ({ Value t193612 = element(a2_87035, 2.0); add(t193612, Value((({ Value t193611 = element(b_87036, 2.0); (num(t193611) - num(element(a2_87035, 2.0))); }) * num(t_87037)))); })});
}
// build 111127
Value w14444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87328 = c[0]; Value L3_87329 = c[1]; Value out10_87330 = c[2]; Value M7_87331 = c[3]; Value len2_87332 = c[4]; Value step4_87333 = c[5]; Value fine_87334 = c[6]; 
Box* kit5_87346 = box();
Value S03_87335 = get(out10_87330, NM(78), SITE(127552)); Value S110_87336 = add(S03_87335, len2_87332); Value cache2_87337 = construct(global(NM(423), SITE(127553)), nullptr, uint32_t(0)); Value F7_87338 = Value(function(w14445, "F7", 1, {cache2_87337, sc_87328, out10_87330}, 2)); Value sheets2_87339 = construct(global(NM(483), SITE(127554)), nullptr, uint32_t(0));
(void)({ const Value t194184 = out10_87330; set(self, NM(581), t194184, SITE(127555)); t194184; });
Value pt_87340 = Value(function(w14446, "pt", 3, {out10_87330}, 2)); Value W9_87341 = Value(function(w14447, "W9", 2, {S03_87335}, 2));
Value band7_87342 = Value(function(w14448, "band7", 7, {F7_87338, L3_87329, pt_87340, W9_87341, cache2_87337, sc_87328, out10_87330, S03_87335}, 2));
Value across3_87343 = Value(function(w14450, "across3", 7, {F7_87338, L3_87329, pt_87340, cache2_87337, sc_87328, out10_87330}, 2));
Value line9_87344 = Value(function(w14451, "line9", 3, {}, 2));
Value bore2_87345 = Value(function(w14454, "bore2", 2, {M7_87331, Value(reinterpret_cast<uint64_t>(kit5_87346), 0), self}, 2)); kit5_87346->v = made(SHAPE(2038), {sc_87328, L3_87329, out10_87330, M7_87331, F7_87338, pt_87340, band7_87342, across3_87343, line9_87344, fine_87334, step4_87333, S03_87335, S110_87336, W9_87341});
(void)({ const Value t194185 = Value(array()); set(self, NM(572), t194185, SITE(127556)); t194185; });
if (truthy(get(M7_87331, NM(153), SITE(127557)))) {
{
Value t_87400 = get(M7_87331, NM(153), SITE(127558));
double x_87401 = Jmax(num(get(t_87400, NM(78), SITE(127559))), num(S03_87335));
for (Walk t194186(({ const Value t194188 = ({ Arr* t194187 = array(1); spread(t194187, get(M7_87331, NM(77), SITE(127560))); Value{t194187}; }); ({ const Value t194189[] = {Value(function(w14456, "", 2, {}, 2))}; invoke(t194188, NM(68), SITE(127561), t194189, uint32_t(1)); }); })); t194186.next();) { Value h4_87404 = t194186.now();
{
double a2_87405 = Jmax(num(get(h4_87404, NM(126), SITE(127562))), num(S03_87335)); double b_87406 = Jmin(num(get(h4_87404, NM(127), SITE(127563))), num(S110_87336));
if (({ Value t194190 = get(h4_87404, NM(126), SITE(127564)); less(t194190, Value(x_87401), 1); })) {
(void)({ const Value t194191[] = {Value(x_87401), Value(Jmin(num(get(h4_87404, NM(126), SITE(127565))), num(S110_87336)))}; call(bore2_87345, undefined, t194191, uint32_t(2)); });
}
if ((b_87406 > a2_87405)) {
(void)({ const Value t194192 = self; ({ const Value t194193[] = {kit5_87346->v, t_87400, h4_87404, Value(a2_87405), Value(b_87406)}; invoke(t194192, NM(1621), SITE(127566), t194193, uint32_t(5)); }); });
}
(void)(x_87401 = ({ double t194194 = x_87401; Jmax(t194194, num(get(h4_87404, NM(127), SITE(127567)))); }));
}
}
if (({ double t194195 = x_87401; (t194195 < Jmin(num(get(t_87400, NM(76), SITE(127568))), num(S110_87336))); })) {
(void)({ const Value t194196[] = {Value(x_87401), Value(Jmin(num(get(t_87400, NM(76), SITE(127569))), num(S110_87336)))}; call(bore2_87345, undefined, t194196, uint32_t(2)); });
}
}
}
for (Walk t194197(get(M7_87331, NM(3121), SITE(127570))); t194197.next();) { Value q2_87407 = t194197.now();
if ((less(get(q2_87407, NM(127), SITE(127571)), S03_87335, 1) && less(get(q2_87407, NM(126), SITE(127572)), S110_87336, 0))) {
(void)({ const Value t194198 = self; ({ const Value t194199[] = {kit5_87346->v, q2_87407}; invoke(t194198, NM(1119), SITE(127573), t194199, uint32_t(2)); }); });
}
}
for (Walk t194200(get(M7_87331, NM(3210), SITE(127574))); t194200.next();) { Value d_87408 = t194200.now();
(void)({ const Value t194201 = self; ({ const Value t194202[] = {kit5_87346->v, d_87408}; invoke(t194201, NM(992), SITE(127575), t194202, uint32_t(2)); }); });
}
Value add10_87347 = Value(function(w14457, "add10", 3, {sheets2_87339, S03_87335, S110_87336, out10_87330, self}, 2));
for (Walk t194203(get(M7_87331, NM(77), SITE(127576))); t194203.next();) { Value h4_87415 = t194203.now();
if ((less(get(h4_87415, NM(127), SITE(127577)), S03_87335, 1) && less(get(h4_87415, NM(126), SITE(127578)), S110_87336, 0))) {
(void)({ const Value t194204[] = {h4_87415, get(h4_87415, NM(126), SITE(127579)), get(h4_87415, NM(127), SITE(127580))}; call(add10_87347, undefined, t194204, uint32_t(3)); });
}
}
for (Walk t194205(get(M7_87331, NM(3210), SITE(127581))); t194205.next();) { Value d_87416 = t194205.now();
if ((less(({ Value t194206 = get(d_87416, NM(613), SITE(127582)); add(t194206, get(d_87416, NM(121), SITE(127583))); }), S03_87335, 1) && less(Value(({ Value t194207 = get(d_87416, NM(613), SITE(127584)); (num(t194207) - num(get(d_87416, NM(121), SITE(127585)))); })), S110_87336, 0))) {
(void)({ const Value t194208[] = {d_87416, Value(({ Value t194209 = get(d_87416, NM(613), SITE(127586)); (num(t194209) - num(get(d_87416, NM(121), SITE(127587)))); })), ({ Value t194210 = get(d_87416, NM(613), SITE(127588)); add(t194210, get(d_87416, NM(121), SITE(127589))); })}; call(add10_87347, undefined, t194208, uint32_t(3)); });
}
}
for (Walk t194211(get(M7_87331, NM(3121), SITE(127590))); t194211.next();) { Value q2_87417 = t194211.now();
if ((less(get(q2_87417, NM(127), SITE(127591)), S03_87335, 1) && less(get(q2_87417, NM(126), SITE(127592)), S110_87336, 0))) {
(void)({ const Value t194212[] = {q2_87417, get(q2_87417, NM(126), SITE(127593)), get(q2_87417, NM(127), SITE(127594))}; call(add10_87347, undefined, t194212, uint32_t(3)); });
}
}
(void)({ const Value t194214 = ({ Arr* t194213 = array(1); spread(t194213, sheets2_87339); Value{t194213}; }); set(out10_87330, NM(2646), t194214, SITE(127595)); t194214; });
if (truthy(lengthOf(get(self, NM(572), SITE(127596)), SITE(127597)))) {
(void)({ const Value t194215 = get(out10_87330, NM(467), SITE(127598)); ({ const Value t194216[] = {made(SHAPE(2039), {TX(8953), Value(true), Value(true), add(S03_87335, Value((num(len2_87332) / 2.0))), ({ const Value t194217 = get(self, NM(339), SITE(127599)); ({ const Value t194218[] = {TX(2452), ({ const Value t194219[] = {get(self, NM(572), SITE(127600))}; construct(global(NM(540), SITE(127601)), t194219, uint32_t(1)); })}; invoke(t194217, NM(1797), SITE(127602), t194218, uint32_t(2)); }); })})}; invoke(t194215, NM(2), SITE(127603), t194216, uint32_t(1)); }); });
}
(void)({ const Value t194220 = null; set(self, NM(572), t194220, SITE(127604)); t194220; });
return undefined;
}
// F7 111128
Value f14445(Value s2_87348, Value cache2_87337, Value sc_87328, Value out10_87330) { 
Value f3_87349 = ({ const Value t194221 = cache2_87337; ({ const Value t194222[] = {s2_87348}; invoke(t194221, NM(197), SITE(127605), t194222, uint32_t(1)); }); });
if (!truthy(f3_87349)) {
(void)({ const Value t194223 = cache2_87337; ({ const Value t194224[] = {s2_87348, (f3_87349 = ({ const Value t194225 = sc_87328; ({ const Value t194226[] = {s2_87348, out10_87330}; invoke(t194225, NM(194), SITE(127606), t194226, uint32_t(2)); }); }))}; invoke(t194223, NM(200), SITE(127607), t194224, uint32_t(2)); }); });
}
return f3_87349;
}
Value w14445(const Call& c) { (void)c; const Value cache2_87337 = c.fn->held_()[0]; const Value sc_87328 = c.fn->held_()[1]; const Value out10_87330 = c.fn->held_()[2]; return Value(f14445(c[0], cache2_87337, sc_87328, out10_87330)); }
// Q6 111472
Value f14527(Value x02_87790, Value x12_87791, double y02_87792, double y12_87793, Value col_87794, Value L3_87712, Value pt_87714, Value p_87787, Value s2_87788) { Globals& G = *now_; 
return ({ const Value t194915 = L3_87712; ({ const Value t194916[] = {({ const Value t194917[] = {p_87787, x02_87790, Value(y02_87792)}; call(pt_87714, undefined, t194917, uint32_t(3)); }), ({ const Value t194918[] = {p_87787, x12_87791, Value(y02_87792)}; call(pt_87714, undefined, t194918, uint32_t(3)); }), ({ const Value t194919[] = {p_87787, x12_87791, Value(y12_87793)}; call(pt_87714, undefined, t194919, uint32_t(3)); }), ({ const Value t194920[] = {p_87787, x02_87790, Value(y12_87793)}; call(pt_87714, undefined, t194920, uint32_t(3)); }), ({ const Value t194921[] = {col_87794, s2_87788}; call(G.dim10_3767, undefined, t194921, uint32_t(2)); }), Value(18.0)}; invoke(t194915, NM(1663), SITE(127892), t194916, uint32_t(6)); }); });
}
// function 111626
Value w14563(const Call& c) { (void)c;     Value v_88015 = c[0]; 
return Value((num(v_88015) / 255.0));
}
// function 111677
Value w14582(const Call& c) { (void)c;   const Value o_88084 = c.fn->held_()[0]; const double e_88088 = num(c.fn->held_()[1]);  Value f3_88095 = c[0]; 
return Value((num(({ const Value t195284[] = {f3_88095}; call(o_88084, undefined, t195284, uint32_t(1)); })) - e_88088));
}
// function 111739
Value w14618(const Call& c) { (void)c;   const Value o_88195 = c.fn->held_()[0]; const Value x_88201 = c.fn->held_()[1];  Value f3_88202 = c[0]; 
return Value((num(add(({ const Value t195385[] = {f3_88202}; call(o_88195, undefined, t195385, uint32_t(1)); }), x_88201)) - 0.06));
}
// function 111833
Value w14641(const Call& c) { (void)c;   const Value s2_88351 = c.fn->held_()[0];  Value p_88358 = c[0]; Value q2_88359 = c[1]; 
return Value(({ Value t195582 = ({ const Value t195578 = p_88358; ({ const Value t195579[] = {s2_88351}; invoke(t195578, NM(363), SITE(128364), t195579, uint32_t(1)); }); }); (num(t195582) - num(({ const Value t195580 = q2_88359; ({ const Value t195581[] = {s2_88351}; invoke(t195580, NM(363), SITE(128365), t195581, uint32_t(1)); }); }))); }));
}
// ROW5 114627
Value w14812(const Call& c) { (void)c;     Value i_89025 = c[0]; 
return Value((2.63 - (num(i_89025) * 0.275)));
}
// function 115867
Value w14869(const Call& c) { (void)c;   const Value l_89185 = c.fn->held_()[0]; const Value X_89182 = c.fn->held_()[1]; const Value z_89183 = c.fn->held_()[2];   
return ({ const Value t197339 = l_89185; ({ const Value t197340[] = {X_89182, z_89183}; invoke(t197339, NM(54), SITE(129801), t197340, uint32_t(2)); }); });
}
// function 116357
Value w14932(const Call& c) { (void)c;   const double k_89635 = num(c.fn->held_()[0]);  Value v_89644 = c[0]; 
return Value((num(v_89644) * k_89635));
}
// function 117102
Value w15084(const Call& c) { (void)c;   const Value X_90366 = c.fn->held_()[0]; const Value z_90356 = c.fn->held_()[1];  Value q3_90391 = c[0]; 
return Value(((less(X_90366, Value((num(get(q3_90391, NM(78), SITE(131779))) - 6.0)), 1) && less(X_90366, add(get(q3_90391, NM(76), SITE(131780)), Value(6.0)), 0)) && less(z_90356, Value(300.0), 0)));
}
// function 117371
Value w15124(const Call& c) { (void)c;      
return Value(0.0);
}
// u 117807
double f15174(Value m3_91075, Value c2_91064) { 
return ({ double t201089 = (num(m3_91075) - num(get(c2_91064, NM(255), SITE(133367)))); (t201089 / ({ Value t201088 = get(c2_91064, NM(256), SITE(133368)); (num(t201088) - num(get(c2_91064, NM(255), SITE(133369)))); })); });
}
Value w15174(const Call& c) { (void)c; const Value c2_91064 = c.fn->held_()[0]; return Value(f15174(c[0], c2_91064)); }
// led 118183
Value w15207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value goal_91259 = c[0]; 
return (truthy(element(get(self, NM(164), SITE(133916)), 1.0)) ? (equal(get(element(get(self, NM(164), SITE(133912)), 1.0), NM(564), SITE(133913)), goal_91259) ? get(self, NM(153), SITE(133911)) : Value(0.0)) : Value((equal(({ Value t201570; t201570 = ({ const Value t201571 = element(get(self, NM(164), SITE(133914)), 0.0); if (t201571.none()) goto L201569; get(t201571, NM(564), SITE(133915)); }); L201569: t201570; }), goal_91259) ? 1.0 : 0.0)));
}
// map 118325
Value f15216(Value e_91325, Value yaw_91304) { Globals& G = *now_; 
return listed({({ const Value t201902[] = {Value((num(yaw_91304) - num(get(e_91325, NM(126), SITE(134255)))))}; call(G.wrap_3990, undefined, t201902, uint32_t(1)); }), Value(0.0), Value(({ Value t201903 = get(e_91325, NM(312), SITE(134256)); (num(t201903) / num(get(e_91325, NM(924), SITE(134257)))); })), Value(({ Value t201904 = get(e_91325, NM(312), SITE(134258)); (num(t201904) / num(get(e_91325, NM(221), SITE(134259)))); }))});
}
// drv 119821
Value w15294(const Call& c) { (void)c;     Value P15_91619 = c[0]; Value q2_91620 = c[1]; 
return Value((equal(({ const Value t202382 = ({ const Value t202381 = get(get(P15_91619, NM(143), SITE(134517)), NM(115), SITE(134518)); truthy(t202381) ? t202381 : ({ const bool t202380 = !equal(get(get(P15_91619, NM(143), SITE(134519)), NM(734), SITE(134520)), TX(603)); !t202380 ? Value(t202380) : get(q2_91620, NM(115), SITE(134521)); }); }); truthy(t202382) ? t202382 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// nose 120155
Value w15313(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91677 = c[0]; 
(void)({ Value t202563 = ({ const Value t202562[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_4024, undefined, t202562, uint32_t(4)); }); f4912(P15_91677, t202563, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202564 = P15_91677; ({ const Value t202565[] = {TX(1937), ({ const Value t202566[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_4024, undefined, t202566, uint32_t(4)); })}; invoke(t202564, NM(287), SITE(134574), t202565, uint32_t(2)); }); });
Value d_91678 = ({ const Value t202567[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t202567, uint32_t(7)); });
(void)({ const Value t202568[] = {P15_91677, d_91678, Value(70.0), Value(88.0)}; call(G.hole2_4050, undefined, t202568, uint32_t(4)); });
(void)({ const Value t202569[] = {P15_91677, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2619), Value(0.6), Value(1.4)}; call(G.slats_4049, undefined, t202569, uint32_t(9)); });
(void)({ const Value t202570 = P15_91677; ({ const Value t202571[] = {d_91678, Value(1.1), TX(2619), Value(0.7)}; invoke(t202570, NM(204), SITE(134575), t202571, uint32_t(4)); }); });
(void)({ const Value t202572 = P15_91677; ({ const Value t202573[] = {({ const Value t202574[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_4027, undefined, t202574, uint32_t(5)); }), TX(2602), Value(0.8)}; invoke(t202572, NM(202), SITE(134576), t202573, uint32_t(3)); }); });
(void)({ const Value t202575 = P15_91677; ({ const Value t202576[] = {({ const Value t202577[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov2_4026, undefined, t202577, uint32_t(4)); }), TX(242)}; invoke(t202575, NM(127), SITE(134577), t202576, uint32_t(2)); }); });
(void)f4922(P15_91677, 74.0, 52.0, 4.2);
return undefined;
}
// back 120433
Value w15336(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91724 = c[0]; 
(void)({ const Value t202818 = P15_91724; ({ const Value t202819[] = {TX(9050), Value(0.5), TX(2576), Value(0.7)}; invoke(t202818, NM(204), SITE(134652), t202819, uint32_t(4)); }); });
(void)({ const Value t202820[] = {P15_91724, TX(9051)}; call(G.line5_4048, undefined, t202820, uint32_t(2)); });
(void)({ const Value t202821 = P15_91724; ({ const Value t202822[] = {({ const Value t202823[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx2_4025, undefined, t202823, uint32_t(4)); }), TX(2581), Value(0.8)}; invoke(t202821, NM(202), SITE(134653), t202822, uint32_t(3)); }); });
(void)({ const Value t202824[] = {P15_91724, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(9052), Value(false), Value(4.0)}; call(G.lam_7252, undefined, t202824, uint32_t(5)); });
(void)({ const Value t202825 = P15_91724; ({ const Value t202826[] = {({ const Value t202827[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx2_4025, undefined, t202827, uint32_t(5)); }), TX(2581), Value(0.8)}; invoke(t202825, NM(202), SITE(134654), t202826, uint32_t(3)); }); });
(void)({ const Value t202828 = P15_91724; ({ const Value t202829[] = {TX(362), ({ const Value t202830[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx2_4025, undefined, t202830, uint32_t(5)); })}; invoke(t202828, NM(287), SITE(134655), t202829, uint32_t(2)); }); });
(void)({ const Value t202831 = P15_91724; ({ const Value t202832[] = {({ const Value t202833[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov2_4026, undefined, t202833, uint32_t(4)); }), TX(46), Value(0.9)}; invoke(t202831, NM(127), SITE(134656), t202832, uint32_t(3)); }); });
return undefined;
}
// back 122351
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92046 = c[0]; 
Value l_92047 = ({ const Value t204813[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx2_4025, undefined, t204813, uint32_t(5)); });
(void)f4932(P15_92046, 104.0, 198.0, 312.0, made(SHAPE(2127), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t204814 = P15_92046; ({ const Value t204815[] = {l_92047, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t204814, NM(202), SITE(135216), t204815, uint32_t(2)); }); });
(void)({ const Value t204816 = P15_92046; ({ const Value t204817[] = {l_92047, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t204816, NM(266), SITE(135217), t204817, uint32_t(4)); }); });
{ double x_92048 = 8.0;
for (; (x_92048 < 104.0); (void)(x_92048 = (x_92048 + 12.0))) {
(void)({ const Value t204819 = P15_92046; ({ const Value t204820[] = {glue({TX(260), Value(x_92048), TX(9162), Value(x_92048), TX(9163)}), Value(0.8), TX(242), Value(0.22)}; invoke(t204819, NM(570), SITE(135218), t204820, uint32_t(4)); }); });
} }
(void)({ const Value t204821 = P15_92046; ({ const Value t204822[] = {l_92047, Value(0.9), TX(242), Value(0.7)}; invoke(t204821, NM(204), SITE(135219), t204822, uint32_t(4)); }); });
(void)({ const Value t204823 = P15_92046; ({ const Value t204824[] = {({ const Value t204825[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx2_4025, undefined, t204825, uint32_t(5)); }), TX(2581)}; invoke(t204823, NM(127), SITE(135220), t204824, uint32_t(2)); }); });
(void)({ const Value t204826 = P15_92046; ({ const Value t204827[] = {TX(9164), Value(3.0), TX(2619), Value(0.9)}; invoke(t204826, NM(570), SITE(135221), t204827, uint32_t(4)); }); });
(void)f4946(P15_92046, 92.0, made(SHAPE(1180), {Value(104.0)}));
(void)({ const Value t204828[] = {P15_92046, Value(100.0), Value(312.0)}; call(G.tops_4104, undefined, t204828, uint32_t(3)); });
(void)({ const Value t204829 = P15_92046; ({ const Value t204830[] = {({ const Value t204831[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_4024, undefined, t204831, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t204829, NM(127), SITE(135222), t204830, uint32_t(2)); }); });
return undefined;
}
// lid 122544
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92088 = c[0]; 
(void)({ const Value t205038 = P15_92088; ({ const Value t205039[] = {({ const Value t205040[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx2_4025, undefined, t205040, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t205038, NM(202), SITE(135290), t205039, uint32_t(3)); }); });
return undefined;
}
// nose 122685
Value w15499(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92120 = c[0]; 
(void)f4945(P15_92120, made(SHAPE(2139), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(363), listed({Value(92.0), Value(118.0), TX(363)}), Value(function(w15500, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_92121 = ({ const Value t205195[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_4024, undefined, t205195, uint32_t(8)); });
(void)({ const Value t205196 = P15_92120; ({ const Value t205197[] = {b_92121, TX(363)}; invoke(t205196, NM(202), SITE(135344), t205197, uint32_t(2)); }); });
(void)({ const Value t205198 = P15_92120; ({ const Value t205199[] = {b_92121, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.25), TX(263), Value(0.35)}), listed({Value(0.42), TX(242), Value(0.3)}), listed({Value(0.7), TX(263), Value(0.45)}), listed({Value(0.85), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t205198, NM(266), SITE(135345), t205199, uint32_t(4)); }); });
(void)({ const Value t205200 = P15_92120; ({ const Value t205201[] = {b_92121, Value(0.9), TX(242), Value(0.6)}; invoke(t205200, NM(204), SITE(135346), t205201, uint32_t(4)); }); });
for (Walk t205202(listed({Value(44.0), Value(70.0)})); t205202.next();) { Value y_92124 = t205202.now();
(void)({ const Value t205203 = P15_92120; ({ const Value t205204[] = {glue({TX(9192), y_92124, TX(9193), y_92124}), Value(0.9), TX(242), Value(0.4)}; invoke(t205203, NM(204), SITE(135347), t205204, uint32_t(4)); }); });
}
{ double x_92125 = 12.0;
for (; (x_92125 < 130.0); (void)(x_92125 = (x_92125 + 20.0))) {
(void)({ const Value t205206 = P15_92120; ({ const Value t205207[] = {({ const Value t205208[] = {Value(x_92125), Value(80.0), Value(3.6)}; call(G.ov2_4026, undefined, t205208, uint32_t(3)); }), TX(365)}; invoke(t205206, NM(127), SITE(135348), t205207, uint32_t(2)); }); });
} }
(void)({ const Value t205209 = P15_92120; ({ const Value t205210[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t205209, NM(631), SITE(135349), t205210, uint32_t(4)); }); });
(void)({ const Value t205211 = P15_92120; ({ const Value t205212[] = {({ const Value t205213[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx2_4025, undefined, t205213, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t205211, NM(202), SITE(135350), t205212, uint32_t(2)); }); });
{ double x_92126 = 9.0;
for (; (x_92126 < 120.0); (void)(x_92126 = (x_92126 + 18.0))) {
(void)({ const Value t205215 = P15_92120; ({ const Value t205216[] = {({ const Value t205217[] = {Value(x_92126), Value(312.0), Value(3.0)}; call(G.ov2_4026, undefined, t205217, uint32_t(3)); }), TX(365)}; invoke(t205215, NM(127), SITE(135351), t205216, uint32_t(2)); }); });
} }
(void)({ const Value t205218 = P15_92120; ({ const Value t205219[] = {({ const Value t205220[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx2_4025, undefined, t205220, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t205218, NM(202), SITE(135352), t205219, uint32_t(2)); }); });
(void)({ const Value t205221 = P15_92120; ({ const Value t205222[] = {({ const Value t205223[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx2_4025, undefined, t205223, uint32_t(5)); }), Value(2.0), TX(363), Value(0.9)}; invoke(t205221, NM(204), SITE(135353), t205222, uint32_t(4)); }); });
(void)({ const Value t205224 = P15_92120; ({ const Value t205225[] = {({ const Value t205226[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov2_4026, undefined, t205226, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t205224, NM(202), SITE(135354), t205225, uint32_t(2)); }); });
for (Walk t205227(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t205227.next();) { const Value t205228 = listOf(t205227.now()); Value x_92127 = element(t205228, 0.0); Value y_92128 = element(t205228, 1.0);
(void)({ const Value t205229 = P15_92120; ({ const Value t205230[] = {glue({TX(260), Value((num(x_92127) - 14.0)), TX(1), y_92128, TX(2599), Value((num(x_92127) - 7.0)), TX(1), add(y_92128, Value(10.0)), TX(231), x_92127, TX(1), add(y_92128, Value(2.0)), TX(231), add(x_92127, Value(14.0)), TX(1), add(y_92128, Value(6.0))}), Value(2.4), TX(263), Value(0.8)}; invoke(t205229, NM(204), SITE(135355), t205230, uint32_t(4)); }); });
}
for (Walk t205231(listed({Value(92.0), Value(114.0)})); t205231.next();) { Value x_92129 = t205231.now();
{
(void)({ const Value t205232 = P15_92120; ({ const Value t205233[] = {({ const Value t205234[] = {x_92129, Value(348.0), Value(9.4)}; call(G.ov2_4026, undefined, t205234, uint32_t(3)); }), TX(363)}; invoke(t205232, NM(127), SITE(135356), t205233, uint32_t(2)); }); });
(void)({ const Value t205235 = P15_92120; ({ const Value t205236[] = {({ const Value t205237[] = {x_92129, Value(348.0), Value(7.0)}; call(G.ov2_4026, undefined, t205237, uint32_t(3)); }), TX(365)}; invoke(t205235, NM(127), SITE(135357), t205236, uint32_t(2)); }); });
}
}
(void)({ const Value t205238 = P15_92120; ({ const Value t205239[] = {TX(9194), Value(5.0), TX(363), Value(1.0)}; invoke(t205238, NM(570), SITE(135358), t205239, uint32_t(4)); }); });
return undefined;
}
// face 123277
Value w15549(const Call& c) { (void)c;     Value P15_92236 = c[0]; 
(void)({ const Value t205868 = P15_92236; ({ const Value t205869[] = {TX(9227), TX(2632), Value(0.9)}; invoke(t205868, NM(202), SITE(135553), t205869, uint32_t(3)); }); });
return undefined;
}
// function 123722
Value w15574(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92336 = c.fn->held_()[0]; const Value s2_92338 = c.fn->held_()[1];  const Value t206483 = listOf(c[0]); Value x_92339 = element(t206483, 0.0); Value y_92340 = element(t206483, 1.0); Value t206484 = element(t206483, 2.0); if (t206484.undef()) t206484 = Value(0.0); Value c2_92341 = t206484; 
if (truthy(get(get(P15_92336, NM(143), SITE(135821)), NM(720), SITE(135822)))) {
return undefined;
}
Value d_92342 = glue({TX(260), ({ const Value t206485[] = {Value((num(x_92339) - (20.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206485, uint32_t(1)); }), TX(1), ({ const Value t206486[] = {Value((num(y_92340) - (44.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206486, uint32_t(1)); }), TX(2599), ({ const Value t206487[] = {Value((num(x_92339) - (21.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206487, uint32_t(1)); }), TX(1), ({ const Value t206488[] = {Value((num(y_92340) - (20.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206488, uint32_t(1)); }), TX(231), ({ const Value t206489[] = {Value((num(x_92339) - (10.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206489, uint32_t(1)); }), TX(1), ({ const Value t206490[] = {Value((num(y_92340) - (16.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206490, uint32_t(1)); }), TX(231), x_92339, TX(1), ({ const Value t206491[] = {Value((num(y_92340) - (15.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206491, uint32_t(1)); }), TX(2599), ({ const Value t206492[] = {add(x_92339, Value((10.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206492, uint32_t(1)); }), TX(1), ({ const Value t206493[] = {Value((num(y_92340) - (16.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206493, uint32_t(1)); }), TX(231), ({ const Value t206494[] = {add(x_92339, Value((21.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206494, uint32_t(1)); }), TX(1), ({ const Value t206495[] = {Value((num(y_92340) - (20.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206495, uint32_t(1)); }), TX(231), ({ const Value t206496[] = {add(x_92339, Value((20.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206496, uint32_t(1)); }), TX(1), ({ const Value t206497[] = {Value((num(y_92340) - (44.0 * num(s2_92338))))}; call(G.N4_4022, undefined, t206497, uint32_t(1)); }), TX(262)});
(void)({ const Value t206498 = P15_92336; ({ const Value t206499[] = {d_92342, ({ Value t206500 = G.COATS22_4139; element(t206500, Jmod(num(c2_92341), 5.0)); })}; invoke(t206498, NM(202), SITE(135823), t206499, uint32_t(2)); }); });
(void)({ const Value t206501 = P15_92336; ({ const Value t206502[] = {({ const Value t206503[] = {x_92339, y_92340, Value((7.8 * num(s2_92338))), Value((10.0 * num(s2_92338)))}; call(G.ov2_4026, undefined, t206503, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t206501, NM(202), SITE(135824), t206502, uint32_t(2)); }); });
(void)({ const Value t206504 = P15_92336; ({ const Value t206505[] = {d_92342, Value((num(y_92340) - (44.0 * num(s2_92338)))), Value((num(y_92340) - (14.0 * num(s2_92338)))), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.15)})})}; invoke(t206504, NM(266), SITE(135825), t206505, uint32_t(4)); }); });
return undefined;
}
// back 124032
Value w15591(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92395 = c[0]; 
(void)({ const Value t206882 = P15_92395; ({ const Value t206883[] = {({ const Value t206884[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx2_4025, undefined, t206884, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t206882, NM(202), SITE(135959), t206883, uint32_t(3)); }); });
(void)f4911(P15_92395, TX(47), Value(56.0), 76.0, 10.0, TX(2619), undefined);
(void)f4911(P15_92395, TX(1937), Value(56.0), 56.0, 4.6, TX(2581), undefined);
(void)({ const Value t206885 = P15_92395; ({ const Value t206886[] = {({ const Value t206887[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_4027, undefined, t206887, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.7)}; invoke(t206885, NM(204), SITE(135960), t206886, uint32_t(4)); }); });
(void)({ const Value t206888[] = {P15_92395, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_4088, undefined, t206888, uint32_t(6)); });
(void)({ const Value t206889[] = {P15_92395, Value(29.0), Value(42.0), TX(2603), Value(73.0), Value(66.0)}; call(G.bump2_7255, undefined, t206889, uint32_t(6)); });
(void)({ const Value t206890 = P15_92395; ({ const Value t206891[] = {TX(362), ({ const Value t206892[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx2_4025, undefined, t206892, uint32_t(5)); })}; invoke(t206890, NM(287), SITE(135961), t206891, uint32_t(2)); }); });
return undefined;
}
// s 124757
Value w15661(const Call& c) { Globals& G = *now_; (void)c;     Value t_92534 = c[0]; 
return ({ const Value t207591[] = {t_92534, Value(function(w15662, "", 0, {t_92534}, 2))}; call(G.memo_4153, undefined, t207591, uint32_t(2)); });
}
// rear 125500
Value w15695(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92710 = c[0]; 
Value B13_92711 = ({ const Value t209130[] = {G.S46_4171, TX(9695)}; call(G.hull4_4158, undefined, t209130, uint32_t(2)); });
(void)({ const Value t209131 = P15_92710; ({ const Value t209132[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t209131, NM(719), SITE(136694), t209132, uint32_t(3)); }); });
(void)({ const Value t209133 = P15_92710; ({ const Value t209134[] = {({ const Value t209135[] = {TX(9696)}; call(G.m_4157, undefined, t209135, uint32_t(1)); }), TX(242)}; invoke(t209133, NM(202), SITE(136695), t209134, uint32_t(2)); }); });
(void)({ const Value t209136 = P15_92710; ({ const Value t209137[] = {B13_92711}; invoke(t209136, NM(202), SITE(136696), t209137, uint32_t(1)); }); });
(void)({ const Value t209138[] = {P15_92710, B13_92711, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round11_4161, undefined, t209138, uint32_t(6)); });
(void)({ const Value t209139[] = {P15_92710, B13_92711, Value(112.0), Value(126.0), TX(289), Value(0.16)}; call(G.band5_4162, undefined, t209139, uint32_t(6)); });
Value K_92712 = ({ const Value t209140[] = {TX(9697)}; call(G.m_4157, undefined, t209140, uint32_t(1)); });
(void)({ const Value t209141 = P15_92710; ({ const Value t209142[] = {K_92712, TX(242)}; invoke(t209141, NM(202), SITE(136697), t209142, uint32_t(2)); }); });
(void)({ const Value t209143 = P15_92710; ({ const Value t209144[] = {({ const Value t209145[] = {TX(9698)}; call(G.m_4157, undefined, t209145, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(349)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t209143, NM(266), SITE(136698), t209144, uint32_t(4)); }); });
(void)({ const Value t209146 = P15_92710; ({ const Value t209147[] = {({ const Value t209148[] = {TX(9699)}; call(G.s_4156, undefined, t209148, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t209146, NM(570), SITE(136699), t209147, uint32_t(4)); }); });
{ double i_92717 = 0.0;
for (; (i_92717 < 9.0); (i_92717 = (i_92717 + 1.0))) {
{
double f3_92718 = (i_92717 / 9.0); double x_92719 = ((50.6 - (f3_92718 * 9.6)) - ((f3_92718 * f3_92718) * 1.2)); double y_92720 = (95.4 + (f3_92718 * 22.0));
(void)({ const Value t209150 = P15_92710; ({ const Value t209151[] = {({ const Value t209152[] = {glue({Value(x_92719), TX(1), Value(y_92720), TX(9386), Value((x_92719 + 4.6)), TX(1), Value((y_92720 + 0.4)), TX(9386), Value((x_92719 + 3.9)), TX(1), Value((y_92720 + 1.7)), TX(9386), Value((x_92719 - 0.6)), TX(1), Value((y_92720 + 1.4)), TX(9387)})}; call(G.s_4156, undefined, t209152, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t209150, NM(127), SITE(136700), t209151, uint32_t(2)); }); });
}
} }
(void)({ const Value t209153 = P15_92710; ({ const Value t209154[] = {({ const Value t209155[] = {TX(9700)}; call(G.m_4157, undefined, t209155, uint32_t(1)); }), TX(242)}; invoke(t209153, NM(202), SITE(136701), t209154, uint32_t(2)); }); });
(void)({ const Value t209156 = P15_92710; ({ const Value t209157[] = {TX(362), ({ const Value t209158[] = {TX(9701)}; call(G.m_4157, undefined, t209158, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t209156, NM(287), SITE(136702), t209157, uint32_t(3)); }); });
(void)({ const Value t209159 = P15_92710; ({ const Value t209160[] = {({ const Value t209161[] = {TX(9702)}; call(G.s_4156, undefined, t209161, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t209159, NM(1869), SITE(136703), t209160, uint32_t(4)); }); });
(void)({ const Value t209162 = P15_92710; ({ const Value t209163[] = {({ const Value t209164[] = {TX(9703)}; call(G.m_4157, undefined, t209164, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.55), TX(356), Value(0.0)}), listed({Value(0.8), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t209162, NM(266), SITE(136704), t209163, uint32_t(4)); }); });
(void)({ const Value t209165 = P15_92710; ({ const Value t209166[] = {({ const Value t209167[] = {TX(9704)}; call(G.s_4156, undefined, t209167, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t209165, NM(570), SITE(136705), t209166, uint32_t(4)); }); });
Value G17_92713 = ({ const Value t209168[] = {TX(9705)}; call(G.m_4157, undefined, t209168, uint32_t(1)); });
(void)({ const Value t209169 = P15_92710; ({ const Value t209170[] = {G17_92713, TX(242)}; invoke(t209169, NM(202), SITE(136706), t209170, uint32_t(2)); }); });
{ double x_92721 = 1.3;
for (; (x_92721 < 40.0); (void)(x_92721 = (x_92721 + 2.6))) {
(void)({ const Value t209172 = P15_92710; ({ const Value t209173[] = {glue({TX(260), ({ const Value t209174[] = {Value(x_92721)}; call(G.n2_4154, undefined, t209174, uint32_t(1)); }), TX(9706), ({ const Value t209175[] = {Value((x_92721 - 0.7))}; call(G.n2_4154, undefined, t209175, uint32_t(1)); }), TX(9038)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t209172, NM(570), SITE(136707), t209173, uint32_t(4)); }); });
} }
(void)({ const Value t209176 = P15_92710; ({ const Value t209177[] = {({ const Value t209178[] = {TX(9707)}; call(G.s_4156, undefined, t209178, uint32_t(1)); }), Value(0.4), TX(289), Value(0.5)}; invoke(t209176, NM(204), SITE(136708), t209177, uint32_t(4)); }); });
(void)({ const Value t209179 = P15_92710; ({ const Value t209180[] = {({ const Value t209181[] = {TX(9708)}; call(G.s_4156, undefined, t209181, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t209179, NM(204), SITE(136709), t209180, uint32_t(4)); }); });
Value L3_92714 = TX(9709);
(void)({ const Value t209182 = P15_92710; ({ const Value t209183[] = {({ const Value t209184[] = {L3_92714}; call(G.s_4156, undefined, t209184, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t209182, NM(127), SITE(136710), t209183, uint32_t(2)); }); });
(void)({ const Value t209185 = P15_92710; ({ const Value t209186[] = {({ const Value t209187[] = {L3_92714}; call(G.s_4156, undefined, t209187, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t209185, NM(1869), SITE(136711), t209186, uint32_t(4)); }); });
(void)({ const Value t209188 = P15_92710; ({ const Value t209189[] = {({ const Value t209190[] = {L3_92714}; call(G.s_4156, undefined, t209190, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.85)}; invoke(t209188, NM(570), SITE(136712), t209189, uint32_t(4)); }); });
(void)({ const Value t209191 = P15_92710; ({ const Value t209192[] = {TX(192), ({ const Value t209193[] = {TX(9710)}; call(G.s_4156, undefined, t209193, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t209191, NM(287), SITE(136713), t209192, uint32_t(3)); }); });
for (Walk t209194(listed({Value(60.4), Value(73.4)})); t209194.next();) { Value x_92722 = t209194.now();
{
(void)({ const Value t209195 = P15_92710; ({ const Value t209196[] = {({ const Value t209197[] = {glue({Value((num(x_92722) - 5.0)), TX(9711), add(x_92722, Value(4.6)), TX(9711), add(x_92722, Value(5.6)), TX(9712), add(x_92722, Value(4.0)), TX(9713), Value((num(x_92722) - 4.0)), TX(9714), Value((num(x_92722) - 5.4)), TX(9715)})}; call(G.s_4156, undefined, t209197, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t209195, NM(127), SITE(136714), t209196, uint32_t(2)); }); });
(void)({ const Value t209198 = P15_92710; ({ const Value t209199[] = {TX(4964), ({ const Value t209200[] = {glue({Value((num(x_92722) - 3.6)), TX(9716), add(x_92722, Value(3.4)), TX(9716), add(x_92722, Value(4.0)), TX(9717), add(x_92722, Value(2.8)), TX(9718), Value((num(x_92722) - 2.8)), TX(9719), Value((num(x_92722) - 3.8)), TX(9720)})}; call(G.s_4156, undefined, t209200, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t209198, NM(287), SITE(136715), t209199, uint32_t(3)); }); });
(void)({ const Value t209201 = P15_92710; ({ const Value t209202[] = {({ const Value t209203[] = {glue({Value((num(x_92722) - 1.9)), TX(9721), add(x_92722, Value(1.8)), TX(9721), add(x_92722, Value(1.8)), TX(9722), Value((num(x_92722) - 1.8)), TX(9723)})}; call(G.s_4156, undefined, t209203, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t209201, NM(127), SITE(136716), t209202, uint32_t(2)); }); });
}
}
(void)({ const Value t209204 = P15_92710; ({ const Value t209205[] = {TX(1937), ({ const Value t209206[] = {TX(9724)}; call(G.s_4156, undefined, t209206, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t209204, NM(287), SITE(136717), t209205, uint32_t(3)); }); });
(void)({ const Value t209207 = P15_92710; ({ const Value t209208[] = {TX(2595), ({ const Value t209209[] = {TX(9725)}; call(G.s_4156, undefined, t209209, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t209207, NM(287), SITE(136718), t209208, uint32_t(3)); }); });
Value D10_92715 = ({ const Value t209210[] = {TX(9726)}; call(G.m_4157, undefined, t209210, uint32_t(1)); });
(void)({ const Value t209211 = P15_92710; ({ const Value t209212[] = {D10_92715, TX(242)}; invoke(t209211, NM(202), SITE(136719), t209212, uint32_t(2)); }); });
(void)({ const Value t209213 = P15_92710; ({ const Value t209214[] = {D10_92715, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t209213, NM(266), SITE(136720), t209214, uint32_t(4)); }); });
(void)({ const Value t209215 = P15_92710; ({ const Value t209216[] = {({ const Value t209217[] = {TX(9727)}; call(G.s_4156, undefined, t209217, uint32_t(1)); }), Value(0.6), TX(363), Value(0.8)}; invoke(t209215, NM(204), SITE(136721), t209216, uint32_t(4)); }); });
(void)({ const Value t209218 = P15_92710; ({ const Value t209219[] = {({ const Value t209220[] = {TX(9728)}; call(G.s_4156, undefined, t209220, uint32_t(1)); }), Value(0.45), TX(289), Value(0.4)}; invoke(t209218, NM(570), SITE(136722), t209219, uint32_t(4)); }); });
(void)({ const Value t209221 = P15_92710; ({ const Value t209222[] = {({ const Value t209223[] = {TX(9729)}; call(G.s_4156, undefined, t209223, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t209221, NM(127), SITE(136723), t209222, uint32_t(2)); }); });
{ double y_92723 = 45.0;
for (; (y_92723 < 65.0); (void)(y_92723 = (y_92723 + 2.1))) {
(void)({ const Value t209225 = P15_92710; ({ const Value t209226[] = {glue({TX(260), ({ const Value t209227[] = {Value((42.6 + ((y_92723 - 43.0) * 0.14)))}; call(G.n2_4154, undefined, t209227, uint32_t(1)); }), TX(1), ({ const Value t209228[] = {Value(y_92723)}; call(G.n2_4154, undefined, t209228, uint32_t(1)); }), TX(9422), ({ const Value t209229[] = {Value((80.0 + ((y_92723 - 45.0) * 0.36)))}; call(G.n2_4154, undefined, t209229, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t209225, NM(570), SITE(136724), t209226, uint32_t(4)); }); });
} }
{ double x_92724 = 46.0;
for (; (x_92724 < 85.0); (void)(x_92724 = (x_92724 + 2.6))) {
(void)({ const Value t209231 = P15_92710; ({ const Value t209232[] = {glue({TX(260), ({ const Value t209233[] = {Value(x_92724)}; call(G.n2_4154, undefined, t209233, uint32_t(1)); }), TX(9730), ({ const Value t209234[] = {Value((x_92724 + 1.6))}; call(G.n2_4154, undefined, t209234, uint32_t(1)); }), TX(9731)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t209231, NM(570), SITE(136725), t209232, uint32_t(4)); }); });
} }
for (Walk t209235(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t209235.next();) { const Value t209236 = listOf(t209235.now()); Value y_92725 = element(t209236, 0.0); Value a2_92726 = element(t209236, 1.0); Value b_92727 = element(t209236, 2.0);
{
(void)({ const Value t209237 = P15_92710; ({ const Value t209238[] = {({ const Value t209239[] = {glue({a2_92726, TX(1), y_92725, TX(9386), b_92727, TX(1), add(y_92725, Value(0.5)), TX(9386), Value((num(b_92727) - 0.6)), TX(1), Value((num(y_92725) - 1.7)), TX(9386), Value((num(a2_92726) - 0.3)), TX(1), Value((num(y_92725) - 1.9)), TX(9387)})}; call(G.s_4156, undefined, t209239, uint32_t(1)); }), Value((num(y_92725) - 2.0)), add(y_92725, Value(0.5)), listed({listed({Value(0.0), TX(242)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(363)})})}; invoke(t209237, NM(1869), SITE(136726), t209238, uint32_t(4)); }); });
}
}
(void)({ const Value t209240 = P15_92710; ({ const Value t209241[] = {({ const Value t209242[] = {TX(9732)}; call(G.m_4157, undefined, t209242, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t209240, NM(202), SITE(136727), t209241, uint32_t(2)); }); });
(void)({ const Value t209243 = P15_92710; ({ const Value t209244[] = {({ const Value t209245[] = {TX(9732)}; call(G.m_4157, undefined, t209245, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t209243, NM(266), SITE(136728), t209244, uint32_t(4)); }); });
(void)({ const Value t209246 = P15_92710; ({ const Value t209247[] = {({ const Value t209248[] = {TX(9733)}; call(G.s_4156, undefined, t209248, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t209246, NM(570), SITE(136729), t209247, uint32_t(4)); }); });
(void)({ const Value t209249 = P15_92710; ({ const Value t209250[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t209249, NM(631), SITE(136730), t209250, uint32_t(4)); }); });
(void)({ const Value t209251 = P15_92710; ({ const Value t209252[] = {({ const Value t209253[] = {TX(9734)}; call(G.m_4157, undefined, t209253, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(356), Value(0.12)}), listed({Value(0.85), TX(289), Value(0.14)}), listed({Value(1.0), TX(289), Value(0.38)})})}; invoke(t209251, NM(266), SITE(136731), t209252, uint32_t(4)); }); });
(void)({ const Value t209254 = P15_92710; ({ const Value t209255[] = {({ const Value t209256[] = {TX(9735)}; call(G.s_4156, undefined, t209256, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t209254, NM(570), SITE(136732), t209255, uint32_t(4)); }); });
(void)({ const Value t209257 = P15_92710; ({ const Value t209258[] = {({ const Value t209259[] = {TX(9736)}; call(G.s_4156, undefined, t209259, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t209257, NM(127), SITE(136733), t209258, uint32_t(2)); }); });
for (Walk t209260(listed({Value((-1.0)), Value(1.0)})); t209260.next();) { Value k_92728 = t209260.now();
{
(void)({ const Value t209261 = P15_92710; ({ const Value t209262[] = {({ const Value t209263[] = {Value((num(k_92728) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring4_4159, undefined, t209263, uint32_t(4)); }), TX(356), Value(0.8)}; invoke(t209261, NM(202), SITE(136734), t209262, uint32_t(3)); }); });
(void)({ const Value t209264 = P15_92710; ({ const Value t209265[] = {({ const Value t209266[] = {Value((num(k_92728) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring4_4159, undefined, t209266, uint32_t(4)); }), TX(242)}; invoke(t209264, NM(202), SITE(136735), t209265, uint32_t(2)); }); });
(void)({ const Value t209267 = P15_92710; ({ const Value t209268[] = {({ const Value t209269[] = {Value((num(k_92728) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring4_4159, undefined, t209269, uint32_t(4)); }), Value(1.3), TX(363), Value(1.0)}; invoke(t209267, NM(204), SITE(136736), t209268, uint32_t(4)); }); });
(void)({ const Value t209270 = P15_92710; ({ const Value t209271[] = {({ const Value t209272[] = {Value((num(k_92728) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring4_4159, undefined, t209272, uint32_t(4)); }), Value(0.35), TX(263), Value(0.7)}; invoke(t209270, NM(204), SITE(136737), t209271, uint32_t(4)); }); });
(void)({ const Value t209273 = P15_92710; ({ const Value t209274[] = {({ const Value t209275[] = {Value((num(k_92728) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring4_4159, undefined, t209275, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t209273, NM(266), SITE(136738), t209274, uint32_t(4)); }); });
}
}
Value U2_92716 = ({ const Value t209276[] = {TX(9737)}; call(G.m_4157, undefined, t209276, uint32_t(1)); });
(void)({ const Value t209277 = P15_92710; ({ const Value t209278[] = {U2_92716, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209277, NM(202), SITE(136739), t209278, uint32_t(2)); }); });
(void)({ const Value t209279 = P15_92710; ({ const Value t209280[] = {U2_92716, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t209279, NM(266), SITE(136740), t209280, uint32_t(4)); }); });
(void)({ const Value t209281 = P15_92710; ({ const Value t209282[] = {({ const Value t209283[] = {TX(9738)}; call(G.s_4156, undefined, t209283, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t209281, NM(204), SITE(136741), t209282, uint32_t(4)); }); });
(void)({ const Value t209284 = P15_92710; ({ const Value t209285[] = {({ const Value t209286[] = {TX(9739)}; call(G.s_4156, undefined, t209286, uint32_t(1)); }), Value(0.45), TX(242), Value(0.9)}; invoke(t209284, NM(204), SITE(136742), t209285, uint32_t(4)); }); });
for (Walk t209287(listed({Value(15.0), Value(34.0)})); t209287.next();) { Value x_92729 = t209287.now();
{
(void)({ const Value t209288 = P15_92710; ({ const Value t209289[] = {({ const Value t209290[] = {glue({Value((num(x_92729) - 0.9)), TX(9740), add(x_92729, Value(0.9)), TX(9740), add(x_92729, Value(1.1)), TX(9741), Value((num(x_92729) - 1.1)), TX(9742)})}; call(G.s_4156, undefined, t209290, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t209288, NM(127), SITE(136743), t209289, uint32_t(2)); }); });
(void)({ const Value t209291 = P15_92710; ({ const Value t209292[] = {glue({TX(260), add(x_92729, Value(1.0)), TX(9743)}), Value(0.4), TX(242), Value(0.9)}; invoke(t209291, NM(570), SITE(136744), t209292, uint32_t(4)); }); });
}
}
for (Walk t209293(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t209293.next();) { const Value t209294 = listOf(t209293.now()); Value x_92730 = element(t209294, 0.0); Value y_92731 = element(t209294, 1.0);
(void)({ const Value t209295 = P15_92710; ({ const Value t209296[] = {({ const Value t209297[] = {x_92730, y_92731, Value(0.9)}; call(G.ring4_4159, undefined, t209297, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t209295, NM(570), SITE(136745), t209296, uint32_t(4)); }); });
}
return undefined;
}
// draw 129103
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93613 = c[0]; 
for (Walk t216480(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t216480.next();) { const Value t216481 = listOf(t216480.now()); Value x_93614 = element(t216481, 0.0); Value y_93615 = element(t216481, 1.0);
(void)({ const Value t216482 = P15_93613; ({ const Value t216483[] = {({ const Value t216484[] = {glue({x_93614, TX(1), y_93615, TX(11045)})}; call(G.run4_4184, undefined, t216484, uint32_t(1)); }), Value(0.8), TX(242), Value(0.9)}; invoke(t216482, NM(570), SITE(139178), t216483, uint32_t(4)); }); });
}
(void)({ const Value t216485[] = {P15_93613, ({ const Value t216486[] = {TX(11046)}; call(G.run4_4184, undefined, t216486, uint32_t(1)); }), Value(2.8), TX(2602)}; call(G.tube6_4207, undefined, t216485, uint32_t(4)); });
(void)({ const Value t216487 = P15_93613; ({ const Value t216488[] = {TX(11047), Value(2.0), TX(242), Value(0.8)}; invoke(t216487, NM(204), SITE(139179), t216488, uint32_t(4)); }); });
(void)({ const Value t216489 = P15_93613; ({ const Value t216490[] = {TX(11047), Value(1.5), TX(2602), Value(1.0)}; invoke(t216489, NM(204), SITE(139180), t216490, uint32_t(4)); }); });
(void)({ const Value t216491[] = {P15_93613, ({ const Value t216492[] = {TX(11048)}; call(G.run4_4184, undefined, t216492, uint32_t(1)); }), Value(1.2), TX(2602), Value(0.4)}; call(G.tube6_4207, undefined, t216491, uint32_t(5)); });
(void)({ const Value t216493 = P15_93613; ({ const Value t216494[] = {({ const Value t216495[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_4186, undefined, t216495, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216493, NM(127), SITE(139181), t216494, uint32_t(2)); }); });
(void)({ const Value t216496 = P15_93613; ({ const Value t216497[] = {({ const Value t216498[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov3_4185, undefined, t216498, uint32_t(3)); }), TX(46)}; invoke(t216496, NM(127), SITE(139182), t216497, uint32_t(2)); }); });
(void)({ const Value t216499[] = {P15_93613, TX(11049), Value(5.2), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216499, uint32_t(5)); });
{ double x_93616 = 41.0;
for (; (x_93616 < 57.0); (void)(x_93616 = (x_93616 + 2.0))) {
(void)({ const Value t216501 = P15_93613; ({ const Value t216502[] = {glue({TX(260), Value(x_93616), TX(1), ({ const Value t216503[] = {Value((6.2 - ((x_93616 - 39.0) * 0.21)))}; call(G.R_4177, undefined, t216503, uint32_t(1)); }), TX(11050)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t216501, NM(570), SITE(139183), t216502, uint32_t(4)); }); });
} }
return undefined;
}
// wheelM 130926
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94140 = c[0]; 
(void)({ const Value t219525[] = {P15_94140, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_4277, undefined, t219525, uint32_t(4)); });
(void)({ const Value t219526 = P15_94140; ({ const Value t219527[] = {TX(11673), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t219526, NM(127), SITE(140381), t219527, uint32_t(2)); }); });
(void)({ const Value t219528 = P15_94140; ({ const Value t219529[] = {TX(11674), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t219528, NM(202), SITE(140382), t219529, uint32_t(2)); }); });
(void)({ const Value t219530 = P15_94140; ({ const Value t219531[] = {TX(11675), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t219530, NM(202), SITE(140383), t219531, uint32_t(2)); }); });
(void)({ const Value t219532 = P15_94140; ({ const Value t219533[] = {TX(11676), TX(46)}; invoke(t219532, NM(202), SITE(140384), t219533, uint32_t(2)); }); });
(void)({ const Value t219534 = P15_94140; ({ const Value t219535[] = {TX(11677), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t219534, NM(202), SITE(140385), t219535, uint32_t(2)); }); });
(void)({ const Value t219536 = P15_94140; ({ const Value t219537[] = {TX(11677), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(2603), Value(0.3)})})}; invoke(t219536, NM(266), SITE(140386), t219537, uint32_t(4)); }); });
(void)({ const Value t219538 = P15_94140; ({ const Value t219539[] = {({ const Value t219540[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4267, undefined, t219540, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t219538, NM(204), SITE(140387), t219539, uint32_t(4)); }); });
(void)({ const Value t219541 = P15_94140; ({ const Value t219542[] = {({ const Value t219543[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_4266, undefined, t219543, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219541, NM(127), SITE(140388), t219542, uint32_t(2)); }); });
return undefined;
}
// rear 132059
Value w15980(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94363 = c[0]; 
(void)({ const Value t221498 = P15_94363; ({ const Value t221499[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t221498, NM(719), SITE(141140), t221499, uint32_t(3)); }); });
(void)({ const Value t221500 = P15_94363; ({ const Value t221501[] = {TX(12073), TX(242)}; invoke(t221500, NM(202), SITE(141141), t221501, uint32_t(2)); }); });
(void)({ const Value t221502[] = {P15_94363, ({ const Value t221503[] = {G.S322_4289}; call(G.hull5_4264, undefined, t221503, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2146), {Value(0.3)})}; call(G.shell3_4268, undefined, t221502, uint32_t(5)); });
(void)({ const Value t221504[] = {P15_94363, ({ const Value t221505[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_4264, undefined, t221505, uint32_t(1)); }), ({ const Value t221506[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_4264, undefined, t221506, uint32_t(1)); }), Value(91.0), Value(126.0)}; call(G.pane8_4269, undefined, t221504, uint32_t(5)); });
Value l_94364 = ({ const Value t221507[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_4264, undefined, t221507, uint32_t(1)); });
(void)({ const Value t221508 = P15_94363; ({ const Value t221509[] = {l_94364, TX(387)}; invoke(t221508, NM(202), SITE(141142), t221509, uint32_t(2)); }); });
(void)({ const Value t221510 = P15_94363; ({ const Value t221511[] = {l_94364, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t221510, NM(266), SITE(141143), t221511, uint32_t(4)); }); });
(void)({ const Value t221512 = P15_94363; ({ const Value t221513[] = {l_94364, Value(0.4), TX(2576), Value(0.7)}; invoke(t221512, NM(204), SITE(141144), t221513, uint32_t(4)); }); });
(void)({ const Value t221514 = P15_94363; ({ const Value t221515[] = {({ const Value t221516[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_4264, undefined, t221516, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.7), TX(289), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t221514, NM(266), SITE(141145), t221515, uint32_t(4)); }); });
(void)({ const Value t221517 = P15_94363; ({ const Value t221518[] = {TX(12074), Value(0.5), TX(2576), Value(0.8)}; invoke(t221517, NM(570), SITE(141146), t221518, uint32_t(4)); }); });
(void)({ const Value t221519 = P15_94363; ({ const Value t221520[] = {TX(12075), Value(0.45), TX(2576), Value(0.6)}; invoke(t221519, NM(204), SITE(141147), t221520, uint32_t(4)); }); });
(void)({ const Value t221521 = P15_94363; ({ const Value t221522[] = {({ const Value t221523[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_4267, undefined, t221523, uint32_t(3)); }), TX(242)}; invoke(t221521, NM(202), SITE(141148), t221522, uint32_t(2)); }); });
(void)({ const Value t221524 = P15_94363; ({ const Value t221525[] = {({ const Value t221526[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_4267, undefined, t221526, uint32_t(3)); }), TX(2619)}; invoke(t221524, NM(202), SITE(141149), t221525, uint32_t(2)); }); });
(void)({ const Value t221527 = P15_94363; ({ const Value t221528[] = {({ const Value t221529[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_4264, undefined, t221529, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.1)})})}; invoke(t221527, NM(266), SITE(141150), t221528, uint32_t(4)); }); });
(void)({ const Value t221530 = P15_94363; ({ const Value t221531[] = {TX(12076), TX(356)}; invoke(t221530, NM(202), SITE(141151), t221531, uint32_t(2)); }); });
(void)({ const Value t221532 = P15_94363; ({ const Value t221533[] = {TX(12076), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.85)})})}; invoke(t221532, NM(266), SITE(141152), t221533, uint32_t(4)); }); });
(void)({ const Value t221534 = P15_94363; ({ const Value t221535[] = {TX(12077), Value(0.4), TX(2576), Value(0.6)}; invoke(t221534, NM(570), SITE(141153), t221535, uint32_t(4)); }); });
(void)({ const Value t221536 = P15_94363; ({ const Value t221537[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t221536, NM(631), SITE(141154), t221537, uint32_t(4)); }); });
Value L3_94365 = TX(12078);
(void)({ const Value t221538 = P15_94363; ({ const Value t221539[] = {L3_94365, TX(242)}; invoke(t221538, NM(127), SITE(141155), t221539, uint32_t(2)); }); });
(void)({ const Value t221540 = P15_94363; ({ const Value t221541[] = {TX(12079), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t221540, NM(127), SITE(141156), t221541, uint32_t(2)); }); });
(void)({ const Value t221542 = P15_94363; ({ const Value t221543[] = {TX(192), TX(12080), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t221542, NM(287), SITE(141157), t221543, uint32_t(3)); }); });
(void)({ const Value t221544 = P15_94363; ({ const Value t221545[] = {TX(2595), TX(12081), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t221544, NM(287), SITE(141158), t221545, uint32_t(3)); }); });
(void)({ const Value t221546 = P15_94363; ({ const Value t221547[] = {TX(4964), TX(12082)}; invoke(t221546, NM(287), SITE(141159), t221547, uint32_t(2)); }); });
(void)({ const Value t221548 = P15_94363; ({ const Value t221549[] = {TX(1937), TX(12083)}; invoke(t221548, NM(287), SITE(141160), t221549, uint32_t(2)); }); });
for (Walk t221550(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t221550.next();) { Value y_94367 = t221550.now();
{
(void)({ const Value t221551 = P15_94363; ({ const Value t221552[] = {glue({TX(12084), y_94367, TX(9288), y_94367}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t221551, NM(570), SITE(141161), t221552, uint32_t(4)); }); });
(void)({ const Value t221553 = P15_94363; ({ const Value t221554[] = {glue({TX(12084), add(y_94367, Value(0.55)), TX(9288), add(y_94367, Value(0.55))}), Value(0.25), TX(263), Value(0.22)}; invoke(t221553, NM(570), SITE(141162), t221554, uint32_t(4)); }); });
}
}
(void)({ const Value t221555 = P15_94363; ({ const Value t221556[] = {L3_94365, Value(0.4), TX(242), Value(0.8)}; invoke(t221555, NM(570), SITE(141163), t221556, uint32_t(4)); }); });
(void)({ const Value t221557 = P15_94363; ({ const Value t221558[] = {({ const Value t221559[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4264, undefined, t221559, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.05)}), listed({Value(0.85), TX(289), Value(0.55)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t221557, NM(266), SITE(141164), t221558, uint32_t(4)); }); });
(void)({ const Value t221560 = P15_94363; ({ const Value t221561[] = {TX(12085), Value(0.8), TX(242), Value(0.8)}; invoke(t221560, NM(204), SITE(141165), t221561, uint32_t(4)); }); });
(void)({ const Value t221562 = P15_94363; ({ const Value t221563[] = {TX(12086), Value(0.7), TX(2576), Value(0.8)}; invoke(t221562, NM(204), SITE(141166), t221563, uint32_t(4)); }); });
(void)({ const Value t221564 = P15_94363; ({ const Value t221565[] = {({ const Value t221566[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_4264, undefined, t221566, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1850), Value(0.15)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; invoke(t221564, NM(266), SITE(141167), t221565, uint32_t(4)); }); });
Value s2_94366 = TX(12087);
(void)({ const Value t221567 = P15_94363; ({ const Value t221568[] = {s2_94366, TX(356)}; invoke(t221567, NM(202), SITE(141168), t221568, uint32_t(2)); }); });
(void)({ const Value t221569 = P15_94363; ({ const Value t221570[] = {s2_94366, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.75)})})}; invoke(t221569, NM(266), SITE(141169), t221570, uint32_t(4)); }); });
(void)({ const Value t221571 = P15_94363; ({ const Value t221572[] = {TX(12088), Value(0.4), TX(2576), Value(0.6)}; invoke(t221571, NM(204), SITE(141170), t221572, uint32_t(4)); }); });
(void)({ const Value t221573 = P15_94363; ({ const Value t221574[] = {TX(12089), TX(242)}; invoke(t221573, NM(202), SITE(141171), t221574, uint32_t(2)); }); });
(void)({ const Value t221575 = P15_94363; ({ const Value t221576[] = {({ const Value t221577[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_4267, undefined, t221577, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t221575, NM(202), SITE(141172), t221576, uint32_t(2)); }); });
(void)({ const Value t221578 = P15_94363; ({ const Value t221579[] = {({ const Value t221580[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_4267, undefined, t221580, uint32_t(4)); }), TX(242)}; invoke(t221578, NM(202), SITE(141173), t221579, uint32_t(2)); }); });
(void)({ const Value t221581 = P15_94363; ({ const Value t221582[] = {({ const Value t221583[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_4267, undefined, t221583, uint32_t(4)); }), Value(0.5), TX(2619), Value(0.7)}; invoke(t221581, NM(204), SITE(141174), t221582, uint32_t(4)); }); });
(void)({ const Value t221584 = P15_94363; ({ const Value t221585[] = {TX(12090), Value(0.4), TX(2576), Value(0.4)}; invoke(t221584, NM(570), SITE(141175), t221585, uint32_t(4)); }); });
(void)({ const Value t221586[] = {P15_94363, TX(12091), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.3)})})}; call(G.side4_4272, undefined, t221586, uint32_t(5)); });
if (!truthy(get(get(P15_94363, NM(143), SITE(141176)), NM(1120), SITE(141177)))) {
{
Value u_94368 = TX(12092);
(void)({ const Value t221587 = P15_94363; ({ const Value t221588[] = {u_94368, TX(387)}; invoke(t221587, NM(127), SITE(141178), t221588, uint32_t(2)); }); });
(void)({ const Value t221589 = P15_94363; ({ const Value t221590[] = {u_94368, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.2), TX(356), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.4)})})}; invoke(t221589, NM(1869), SITE(141179), t221590, uint32_t(4)); }); });
(void)({ const Value t221591 = P15_94363; ({ const Value t221592[] = {u_94368, Value(0.45), TX(2576), Value(0.8)}; invoke(t221591, NM(570), SITE(141180), t221592, uint32_t(4)); }); });
(void)({ const Value t221593 = P15_94363; ({ const Value t221594[] = {TX(12093), Value(0.5), TX(289), Value(0.45)}; invoke(t221593, NM(570), SITE(141181), t221594, uint32_t(4)); }); });
Value b_94369 = TX(12094);
(void)({ const Value t221595 = P15_94363; ({ const Value t221596[] = {b_94369, TX(387)}; invoke(t221595, NM(202), SITE(141182), t221596, uint32_t(2)); }); });
(void)({ const Value t221597 = P15_94363; ({ const Value t221598[] = {b_94369, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.75)})})}; invoke(t221597, NM(266), SITE(141183), t221598, uint32_t(4)); }); });
(void)({ const Value t221599 = P15_94363; ({ const Value t221600[] = {b_94369, Value(0.45), TX(2576), Value(0.8)}; invoke(t221599, NM(204), SITE(141184), t221600, uint32_t(4)); }); });
}
}
return undefined;
}
// form 132610
Value w16002(const Call& c) { (void)c;     Value x_94493 = c[0]; Value y_94494 = c[1]; Value w_94495 = c[2]; Value h4_94496 = c[3]; 
double c2_94497 = (Jmin(num(w_94495), num(h4_94496)) * 0.24);
return glue({TX(260), Value(((num(x_94493) - (num(w_94495) / 2.0)) + c2_94497)), TX(1), Value((num(y_94494) - (num(h4_94496) / 2.0))), TX(2577), Value((num(w_94495) - (2.0 * c2_94497))), TX(2622), Value(c2_94497), TX(1), Value(c2_94497), TX(2578), Value((num(h4_94496) - (2.0 * c2_94497))), TX(2622), Value((-c2_94497)), TX(1), Value(c2_94497), TX(2577), Value(((2.0 * c2_94497) - num(w_94495))), TX(2622), Value((-c2_94497)), TX(1), Value((-c2_94497)), TX(2578), Value(((2.0 * c2_94497) - num(h4_94496))), TX(262)});
}
// H6 133021
Value f16023(double k_94642) { 
return glue({TX(260), Value(((-9.6) * k_94642)), TX(1), Value((65.4 + ((k_94642 - 1.0) * 4.0))), TX(2599), Value(((-3.0) * k_94642)), TX(1), Value((66.4 + ((k_94642 - 1.0) * 4.0))), TX(231), Value((3.0 * k_94642)), TX(1), Value((66.4 + ((k_94642 - 1.0) * 4.0))), TX(231), Value((9.6 * k_94642)), TX(1), Value((65.4 + ((k_94642 - 1.0) * 4.0))), TX(2599), Value((10.6 * k_94642)), TX(1), Value(64.6), TX(231), Value((9.8 * k_94642)), TX(12418), Value((8.4 * k_94642)), TX(12419), Value((6.0 * k_94642)), TX(12420), Value((3.0 * k_94642)), TX(1), Value((52.6 - ((k_94642 - 1.0) * 6.0))), TX(2627), Value((50.4 - ((k_94642 - 1.0) * 12.0))), TX(2599), Value(((-3.0) * k_94642)), TX(1), Value((52.6 - ((k_94642 - 1.0) * 6.0))), TX(231), Value(((-6.0) * k_94642)), TX(12420), Value(((-8.4) * k_94642)), TX(12419), Value(((-9.8) * k_94642)), TX(12418), Value(((-10.6) * k_94642)), TX(1), Value(64.6), TX(231), Value(((-9.6) * k_94642)), TX(1), Value((65.4 + ((k_94642 - 1.0) * 4.0))), TX(262)});
}
// draw 133118
Value w16026(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94666 = c[0]; 
(void)({ const Value t223253 = P15_94666; ({ const Value t223254[] = {({ const Value t223255[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t223255, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t223253, NM(204), SITE(141829), t223254, uint32_t(4)); }); });
(void)({ const Value t223256 = P15_94666; ({ const Value t223257[] = {({ const Value t223258[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_4234, undefined, t223258, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t223256, NM(204), SITE(141830), t223257, uint32_t(4)); }); });
(void)({ const Value t223259 = P15_94666; ({ const Value t223260[] = {({ const Value t223261[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_4234, undefined, t223261, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t223259, NM(204), SITE(141831), t223260, uint32_t(4)); }); });
{ double i_94667 = 0.0;
for (; (i_94667 < 44.0); (i_94667 = (i_94667 + 1.0))) {
{
double a2_94668 = (i_94667 * 0.1428); double r_94669 = (18.3 + (Jmod(i_94667, 3.0) * 0.35));
(void)({ const Value t223263 = P15_94666; ({ const Value t223264[] = {glue({TX(260), ({ const Value t223265 = Value((r_94669 * std::cos(a2_94668))); ({ const Value t223266[] = {Value(2.0)}; invoke(t223265, NM(195), SITE(141832), t223266, uint32_t(1)); }); }), TX(1), ({ const Value t223267 = Value((r_94669 * std::sin(a2_94668))); ({ const Value t223268[] = {Value(2.0)}; invoke(t223267, NM(195), SITE(141833), t223268, uint32_t(1)); }); }), TX(241), ({ const Value t223269 = Value((r_94669 * std::cos((a2_94668 + 0.1)))); ({ const Value t223270[] = {Value(2.0)}; invoke(t223269, NM(195), SITE(141834), t223270, uint32_t(1)); }); }), TX(1), ({ const Value t223271 = Value((r_94669 * std::sin((a2_94668 + 0.1)))); ({ const Value t223272[] = {Value(2.0)}; invoke(t223271, NM(195), SITE(141835), t223272, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t223263, NM(204), SITE(141836), t223264, uint32_t(4)); }); });
}
} }
for (Walk t223273(listed({Value(8.0), Value(172.0), Value(270.0)})); t223273.next();) { Value a2_94670 = t223273.now();
{
double c2_94671 = std::cos(((num(a2_94670) * M_PI) / 180.0)); double s2_94672 = std::sin(((num(a2_94670) * M_PI) / 180.0)); Value S37_94674 = glue({TX(260), f16027(4.0, 3.4, c2_94671, s2_94672), TX(2599), f16027(9.0, 2.0, c2_94671, s2_94672), TX(231), f16027(13.0, 1.9, c2_94671, s2_94672), TX(231), f16027(18.2, 2.8, c2_94671, s2_94672), TX(241), f16027(18.2, (-2.8), c2_94671, s2_94672), TX(2599), f16027(13.0, (-1.9), c2_94671, s2_94672), TX(231), f16027(9.0, (-2.0), c2_94671, s2_94672), TX(231), f16027(4.0, (-3.4), c2_94671, s2_94672), TX(262)});
(void)({ const Value t223274 = P15_94666; ({ const Value t223275[] = {S37_94674, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t223274, NM(202), SITE(141837), t223275, uint32_t(2)); }); });
(void)({ const Value t223276 = P15_94666; ({ const Value t223277[] = {S37_94674, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t223276, NM(204), SITE(141838), t223277, uint32_t(4)); }); });
(void)({ const Value t223278 = P15_94666; ({ const Value t223279[] = {glue({TX(260), f16027(11.0, 0.8, c2_94671, s2_94672), TX(241), f16027(15.4, 0.9, c2_94671, s2_94672), TX(241), f16027(15.4, (-0.9), c2_94671, s2_94672), TX(241), f16027(11.0, (-0.8), c2_94671, s2_94672), TX(262)}), TX(242)}; invoke(t223278, NM(202), SITE(141839), t223279, uint32_t(2)); }); });
}
}
(void)({ const Value t223280 = P15_94666; ({ const Value t223281[] = {({ const Value t223282[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4234, undefined, t223282, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t223280, NM(202), SITE(141840), t223281, uint32_t(2)); }); });
(void)({ const Value t223283 = P15_94666; ({ const Value t223284[] = {({ const Value t223285[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4234, undefined, t223285, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t223283, NM(266), SITE(141841), t223284, uint32_t(4)); }); });
(void)({ const Value t223286 = P15_94666; ({ const Value t223287[] = {({ const Value t223288[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4234, undefined, t223288, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t223286, NM(204), SITE(141842), t223287, uint32_t(4)); }); });
(void)({ const Value t223289 = P15_94666; ({ const Value t223290[] = {({ const Value t223291[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_4234, undefined, t223291, uint32_t(3)); }), Value(0.25), TX(242), Value(0.6)}; invoke(t223289, NM(204), SITE(141843), t223290, uint32_t(4)); }); });
(void)({ const Value t223292 = P15_94666; ({ const Value t223293[] = {({ const Value t223294[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_4234, undefined, t223294, uint32_t(3)); }), TX(2619)}; invoke(t223292, NM(202), SITE(141844), t223293, uint32_t(2)); }); });
(void)({ const Value t223295 = P15_94666; ({ const Value t223296[] = {({ const Value t223297[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_4234, undefined, t223297, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t223295, NM(202), SITE(141845), t223296, uint32_t(2)); }); });
return undefined;
}
// bonnet 133257
Value w16030(const Call& c) { (void)c;     Value P15_94701 = c[0]; 
Value N8_94702 = TX(12486); Value T5_94703 = ({ const Value t223491 = N8_94702; ({ const Value t223492[] = {Value(0.0), Value((-2.0))}; invoke(t223491, NM(232), SITE(141924), t223492, uint32_t(2)); }); });
(void)({ const Value t223493 = P15_94701; ({ const Value t223494[] = {N8_94702, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t223493, NM(266), SITE(141925), t223494, uint32_t(4)); }); });
(void)({ const Value t223495 = P15_94701; ({ const Value t223496[] = {T5_94703, Value(0.4), TX(2576), Value(0.6)}; invoke(t223495, NM(204), SITE(141926), t223496, uint32_t(4)); }); });
(void)({ const Value t223497 = P15_94701; ({ const Value t223498[] = {TX(12487), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t223497, NM(266), SITE(141927), t223498, uint32_t(4)); }); });
(void)({ const Value t223499 = P15_94701; ({ const Value t223500[] = {TX(12488), Value(0.8), TX(356), Value(0.4)}; invoke(t223499, NM(204), SITE(141928), t223500, uint32_t(4)); }); });
for (Walk t223501(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t223501.next();) { const Value t223502 = listOf(t223501.now()); Value a2_94704 = element(t223502, 0.0); Value b_94705 = element(t223502, 1.0);
{ double i_94706 = 0.0;
for (; (i_94706 < 5.0); (i_94706 = (i_94706 + 1.0))) {
(void)({ const Value t223504 = P15_94701; ({ const Value t223505[] = {glue({TX(260), Value((num(a2_94704) - (6.0 * num(b_94705)))), TX(1), Value(((-12.4) - (i_94706 * 0.7))), TX(241), add(a2_94704, Value((9.0 * num(b_94705)))), TX(1), Value(((-12.6) - (i_94706 * 0.7)))}), Value(0.35), TX(356), Value(0.85)}; invoke(t223504, NM(204), SITE(141929), t223505, uint32_t(4)); }); });
} }
}
for (Walk t223506(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t223506.next();) { Value x_94707 = t223506.now();
(void)({ const Value t223507 = P15_94701; ({ const Value t223508[] = {glue({TX(260), x_94707, TX(12489), Value((num(x_94707) - 19.0)), TX(12490)}), Value(0.7), TX(2619), Value(0.95)}; invoke(t223507, NM(204), SITE(141930), t223508, uint32_t(4)); }); });
}
return undefined;
}
// function 133956
Value w16051(const Call& c) { (void)c;   const Value s2_94892 = c.fn->held_()[0];  const Value t224833 = listOf(c[0]); Value x_94896 = element(t224833, 0.0); Value y_94897 = element(t224833, 1.0); 
return glue({Value((num(s2_94892) * num(x_94896))), TX(1), y_94897});
}
// draw 136272
Value w16154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95552 = c[0]; Value L3_95553 = c[1]; Value X_95554 = c[2]; 
const Value t229141 = listOf(({ const Value t229140[] = {P15_95552, L3_95553, X_95554, made(SHAPE(2154), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_4355, undefined, t229140, uint32_t(4)); })); Value x_95555 = element(t229141, 0.0); Value y_95556 = element(t229141, 1.0);
(void)({ const Value t229142[] = {P15_95552, ({ const Value t229143[] = {Value((num(x_95555) * 0.74)), Value(0.0), Value((num(x_95555) * 0.3)), y_95556}; call(G.between4_4366, undefined, t229143, uint32_t(4)); }), Value(0.0), y_95556, Value(0.1)}; call(G.raise_4358, undefined, t229142, uint32_t(5)); });
(void)({ const Value t229144[] = {P15_95552, ({ const Value t229145[] = {Value((num(x_95555) * 0.74)), Value(0.0), Value((num(x_95555) * 0.3)), y_95556}; call(G.two7_4364, undefined, t229145, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4357, undefined, t229144, uint32_t(4)); });
(void)({ const Value t229146[] = {P15_95552, ({ const Value t229147[] = {Value((num(x_95555) * 1.34)), Value(0.0), Value((num(x_95555) * 1.22)), Value((num(y_95556) - 8.0)), Value(3.0)}; call(G.two7_4364, undefined, t229147, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_4357, undefined, t229146, uint32_t(4)); });
(void)({ const Value t229148[] = {P15_95552, Value((num(x_95555) * 1.62)), Value((num(x_95555) * 1.6)), Value(0.0), add(L3_95553, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229148, uint32_t(8)); });
(void)({ const Value t229149 = P15_95552; ({ const Value t229150[] = {glue({TX(260), ({ const Value t229151[] = {Value((num(x_95555) * 0.3))}; call(G.N5_4351, undefined, t229151, uint32_t(1)); }), TX(1), ({ const Value t229152[] = {add(y_95556, Value(11.0))}; call(G.N5_4351, undefined, t229152, uint32_t(1)); }), TX(241), ({ const Value t229153[] = {Value((num(x_95555) * 0.92))}; call(G.N5_4351, undefined, t229153, uint32_t(1)); }), TX(1), ({ const Value t229154[] = {add(y_95556, Value(5.0))}; call(G.N5_4351, undefined, t229154, uint32_t(1)); }), TX(241), ({ const Value t229155[] = {Value((num(x_95555) * 0.86))}; call(G.N5_4351, undefined, t229155, uint32_t(1)); }), TX(1), ({ const Value t229156[] = {add(y_95556, Value(9.0))}; call(G.N5_4351, undefined, t229156, uint32_t(1)); }), TX(241), ({ const Value t229157[] = {Value((num(x_95555) * 0.34))}; call(G.N5_4351, undefined, t229157, uint32_t(1)); }), TX(1), ({ const Value t229158[] = {add(y_95556, Value(15.0))}; call(G.N5_4351, undefined, t229158, uint32_t(1)); }), TX(262)}), TX(242), Value(0.9)}; invoke(t229149, NM(127), SITE(143969), t229150, uint32_t(3)); }); });
return undefined;
}
// T5 136928
Value f16266(double a3_96075, double b2_96076, double u_96077, Value d_96071, double C6_96072, double y_96056) { 
return listed({Value((num(d_96071) * ((18.0 + (a3_96075 * C6_96072)) + (b2_96076 * C6_96072)))), Value((((y_96056 + 34.0) - (a3_96075 * C6_96072)) + (b2_96076 * C6_96072))), Value(f16264(Value(u_96077)))});
}
// warm13 137280
Value w16306(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4395) && !equal(Value(kindOf(globalOr(NM(3355)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(1948)))), TX(0)))) {
(void)(G.spare2_4395 = call(G.born_4394, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t230490 = G.spare2_4395; !truthy(t230490) ? t230490 : Value(!truthy(G.spare22_4396)); }))) {
(void)(G.spare22_4396 = call(G.born_4394, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t230489) { (void)t230489; 
(void)(G.spare22_4396 = null);
} }
return undefined;
}
// list 138471
Value w16432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96893 = c[0]; Value K_96894 = c[1]; Value st4_96895 = c[2]; Value s2_96896 = c[3]; 
Value at15_96897 = get(self, NM(54), SITE(146043)); Value out10_96898 = Value(array()); Value time_96899 = ({ const Value t232207 = get(st4_96895, NM(154), SITE(146044)); truthy(t232207) ? t232207 : Value(0.0); }); Value dt_96900 = ({ const Value t232208[] = {Value(0.1), ({ const Value t232209[] = {Value(0.0), Value((num(time_96899) - num(get(self, NM(154), SITE(146045)))))}; call(G.max11_4443, undefined, t232209, uint32_t(2)); })}; call(G.min11_4442, undefined, t232208, uint32_t(2)); });
(void)({ const Value t232210 = time_96899; set(self, NM(154), t232210, SITE(146046)); t232210; });
if (!truthy(at15_96897)) {
{
(void)({ const Value t232211 = get(self, NM(204), SITE(146047)); invoke(t232211, NM(199), SITE(146048), nullptr, uint32_t(0)); });
return out10_96898;
}
}
if (({ Value t232212 = get(self, NM(78), SITE(146049)); !equal(t232212, get(at15_96897, NM(78), SITE(146050))); })) {
{
(void)({ const Value t232213 = get(self, NM(204), SITE(146051)); invoke(t232213, NM(199), SITE(146052), nullptr, uint32_t(0)); });
(void)({ const Value t232214 = get(at15_96897, NM(78), SITE(146053)); set(self, NM(78), t232214, SITE(146054)); t232214; });
}
}
Value life_96901 = get(get(K_96894, NM(79), SITE(146055)), NM(1015), SITE(146056)); const Value t232215 = A3_96893; needObject(t232215); Value T5_96902 = get(t232215, NM(1471), SITE(146057)); Value eye4_96903 = get(t232215, NM(954), SITE(146058)); Value w_96904 = get(t232215, NM(4), SITE(146059)); Value all6_96905 = ({ Arr* t232216 = array(2); spread(t232216, get(life_96901, NM(12), SITE(146060))); spread(t232216, ({ const Value t232217 = life_96901; invoke(t232217, NM(300), SITE(146061), nullptr, uint32_t(0)); })); Value{t232216}; }); Value seen2_96906 = construct(global(NM(483), SITE(146062)), nullptr, uint32_t(0));
for (Walk t232218(all6_96905); t232218.next();) { Value a2_96907 = t232218.now();
{
Value q2_96908 = ({ const Value t232219 = get(self, NM(204), SITE(146063)); ({ const Value t232220[] = {get(a2_96907, NM(50), SITE(146064))}; invoke(t232219, NM(197), SITE(146065), t232220, uint32_t(1)); }); }); Value inside12_96909 = ({ const Value t232223 = ({ const Value t232222 = ({ const Value t232221 = get(a2_96907, NM(458), SITE(146066)); truthy(t232221) ? t232221 : get(a2_96907, NM(1093), SITE(146067)); }); truthy(t232222) ? t232222 : get(a2_96907, NM(1070), SITE(146068)); }); truthy(t232223) ? t232223 : get(a2_96907, NM(1119), SITE(146069)); });
(void)({ const Value t232224 = seen2_96906; ({ const Value t232225[] = {get(a2_96907, NM(50), SITE(146070))}; invoke(t232224, NM(241), SITE(146071), t232225, uint32_t(1)); }); });
if (!truthy(q2_96908)) {
{
if (truthy(inside12_96909)) {
continue;
}
const Value t232228 = listOf(({ const Value t232226 = self; ({ const Value t232227[] = {a2_96907}; invoke(t232226, NM(3381), SITE(146072), t232227, uint32_t(1)); }); })); Value x_96910 = element(t232228, 0.0); Value o_96911 = element(t232228, 1.0);
(void)({ const Value t232229 = get(self, NM(204), SITE(146073)); ({ const Value t232230[] = {get(a2_96907, NM(50), SITE(146074)), (q2_96908 = made(SHAPE(2205), {a2_96907, x_96910, o_96911, x_96910, o_96911, Value(0.0), ({ const Value t232231 = get(a2_96907, NM(145), SITE(146075)); truthy(t232231) ? t232231 : Value(1.0); })}))}; invoke(t232229, NM(200), SITE(146076), t232230, uint32_t(2)); }); });
}
}
(void)({ const Value t232232 = a2_96907; set(q2_96908, NM(126), t232232, SITE(146077)); t232232; });
(void)({ const Value t232233 = inside12_96909; set(q2_96908, NM(1123), t232233, SITE(146078)); t232233; });
if (!truthy(inside12_96909)) {
(void)({ const Value t232234 = ({ const Value t232238 = self; ({ const Value t232239[] = {a2_96907}; invoke(t232238, NM(3381), SITE(146081), t232239, uint32_t(1)); }); }); const Value t232235 = listOf(t232234); ({ const Value t232236 = element(t232235, 0.0); set(q2_96908, NM(2626), t232236, SITE(146079)); t232236; }); ({ const Value t232237 = element(t232235, 1.0); set(q2_96908, NM(534), t232237, SITE(146080)); t232237; }); t232234; });
}
}
}
for (Walk t232240(get(self, NM(204), SITE(146082))); t232240.next();) { const Value t232241 = listOf(t232240.now()); Value id_96912 = element(t232241, 0.0); Value q2_96913 = element(t232241, 1.0);
{
Value a2_96914 = get(q2_96913, NM(126), SITE(146083));
if (!truthy(({ const Value t232242 = seen2_96906; ({ const Value t232243[] = {id_96912}; invoke(t232242, NM(58), SITE(146084), t232243, uint32_t(1)); }); }))) {
(void)({ const bool t232244 = true; set(q2_96913, NM(1123), Value(t232244), SITE(146085)); t232244; });
}
const Value t232253 = listOf((truthy(({ const Value t232252 = ({ const Value t232251 = get(a2_96914, NM(1078), SITE(146089)); truthy(t232251) ? t232251 : Value(equal(get(a2_96914, NM(57), SITE(146090)), TX(959))); }); truthy(t232252) ? t232252 : Value(less(get(a2_96914, NM(664), SITE(146091)), Value(0.4), 1)); })) ? ({ const Value t232245 = self; ({ const Value t232246[] = {q2_96913}; invoke(t232245, NM(15), SITE(146086), t232246, uint32_t(1)); }); }) : ({ const Value t232247 = self; ({ const Value t232248[] = {q2_96913, ({ const Value t232249 = self; ({ const Value t232250[] = {q2_96913}; invoke(t232249, NM(15), SITE(146087), t232250, uint32_t(1)); }); }), st4_96895, s2_96896}; invoke(t232247, NM(2831), SITE(146088), t232248, uint32_t(4)); }); }))); Value gx_96915 = element(t232253, 0.0); Value go__96916 = element(t232253, 1.0); double dx_96917 = (num(gx_96915) - num(get(q2_96913, NM(7), SITE(146092)))); double dz_96918 = (num(go__96916) - num(get(q2_96913, NM(143), SITE(146093)))); Value d_96919 = ({ const Value t232254[] = {Value(dx_96917), Value(dz_96918)}; call(G.hypot6_4441, undefined, t232254, uint32_t(2)); }); double pace5_96920 = (truthy(({ const Value t232257 = get(a2_96914, NM(1078), SITE(146095)); truthy(t232257) ? t232257 : ({ const Value t232256 = get(a2_96914, NM(664), SITE(146096)); !truthy(t232256) ? t232256 : get(a2_96914, NM(1087), SITE(146097)); }); })) ? 1000.0 : ({ double t232255 = (truthy(get(a2_96914, NM(362), SITE(146094))) ? 3.8 : 1.5); (t232255 * (less(d_96919, Value(7.0), 1) ? 1.7 : (less(d_96919, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_96921 = (truthy(({ const Value t232261 = ({ const Value t232260 = get(a2_96914, NM(1078), SITE(146099)); truthy(t232260) ? t232260 : Value(equal(get(a2_96914, NM(57), SITE(146100)), TX(959))); }); truthy(t232261) ? t232261 : Value(less(get(a2_96914, NM(664), SITE(146101)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t232258 = self; ({ const Value t232259[] = {q2_96913, st4_96895, s2_96896, Value((less(d_96919, Value(0.0001), 1) ? (dx_96917 / num(d_96919)) : 0.0)), Value((less(d_96919, Value(0.0001), 1) ? (dz_96918 / num(d_96919)) : 0.0))}; invoke(t232258, NM(136), SITE(146098), t232259, uint32_t(5)); }); })); Value go4_96922 = (less(ours3_96921, Value(0.0), 0) ? Value(0.0) : ({ const Value t232262[] = {d_96919, Value((pace5_96920 * num(dt_96900)))}; call(G.min11_4442, undefined, t232262, uint32_t(2)); }));
if (less(ours3_96921, Value(0.0), 1)) {
(void)({ const Value t232263 = q2_96913; const Value t232265 = get(t232263, NM(143), SITE(146102)); const Value t232266 = add(t232265, Value((((({ Value t232267 = get(q2_96913, NM(143), SITE(146103)); less(t232267, get(self, NM(549), SITE(146104)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_96900)))); set(t232263, NM(143), t232266, SITE(146105)); t232266; });
} else {
if (less(d_96919, Value(0.0001), 1)) {
{
(void)({ const Value t232268 = q2_96913; const Value t232270 = get(t232268, NM(7), SITE(146106)); const Value t232271 = add(t232270, Value(((dx_96917 / num(d_96919)) * num(go4_96922)))); set(t232268, NM(7), t232271, SITE(146107)); t232271; });
(void)({ const Value t232272 = q2_96913; const Value t232274 = get(t232272, NM(143), SITE(146108)); const Value t232275 = add(t232274, Value(((dz_96918 / num(d_96919)) * num(go4_96922)))); set(t232272, NM(143), t232275, SITE(146109)); t232275; });
}
}
}
(void)({ const Value t232276 = q2_96913; const Value t232278 = get(t232276, NM(111), SITE(146110)); const Value t232279 = add(t232278, (truthy(get(a2_96914, NM(1078), SITE(146111))) ? Value(0.0) : go4_96922)); set(t232276, NM(111), t232279, SITE(146112)); t232279; });
Value moves_96923 = (less(dt_96900, Value(0.0), 1) ? Value(((num(go4_96922) / num(dt_96900)) > 0.25)) : get(q2_96913, NM(2125), SITE(146113)));
(void)({ const Value t232280 = moves_96923; set(q2_96913, NM(2125), t232280, SITE(146114)); t232280; });
if (truthy(({ const Value t232281 = get(q2_96913, NM(1123), SITE(146115)); !truthy(t232281) ? t232281 : Value(((num(d_96919) - num(go4_96922)) < 0.05)); }))) {
{
(void)({ const Value t232282 = get(self, NM(204), SITE(146116)); ({ const Value t232283[] = {id_96912}; invoke(t232282, NM(528), SITE(146117), t232283, uint32_t(1)); }); });
continue;
}
}
Value X_96924 = ({ Value t232284 = get(at15_96897, NM(78), SITE(146118)); add(t232284, get(q2_96913, NM(7), SITE(146119))); }); Value lay3_96925 = (truthy(({ const Value t232285[] = {get(q2_96913, NM(7), SITE(146122)), Value(1.0)}; call(G.lat_1353, undefined, t232285, uint32_t(2)); })) ? get(q2_96913, NM(143), SITE(146120)) : get(q2_96913, NM(143), SITE(146121))); Value p_96926 = ({ const Value t232286 = T5_96902; ({ const Value t232287[] = {X_96924, Value(object())}; invoke(t232286, NM(54), SITE(146123), t232287, uint32_t(2)); }); }); double c2_96927 = std::cos(num(get(p_96926, NM(126), SITE(146124)))); double n3_96928 = std::sin(num(get(p_96926, NM(126), SITE(146125)))); double ex_96929 = ({ Value t232289 = ({ Value t232288 = get(p_96926, NM(7), SITE(146126)); add(t232288, Value((c2_96927 * num(lay3_96925)))); }); (num(t232289) - num(element(eye4_96903, 0.0))); }); double ez_96930 = ({ Value t232291 = ({ Value t232290 = get(p_96926, NM(139), SITE(146127)); add(t232290, Value((n3_96928 * num(lay3_96925)))); }); (num(t232291) - num(element(eye4_96903, 2.0))); }); Value r_96931 = ({ const Value t232293 = ({ const Value t232292[] = {Value(ex_96929), Value(ez_96930)}; call(G.hypot6_4441, undefined, t232292, uint32_t(2)); }); truthy(t232293) ? t232293 : Value(1.0); });
Value mx_96932 = (truthy(moves_96923) ? Value(dx_96917) : ({ const Value t232294 = get(a2_96914, NM(145), SITE(146128)); truthy(t232294) ? t232294 : Value(1.0); })); double mo_96933 = (truthy(moves_96923) ? dz_96918 : 0.0); double wx_96934 = ((n3_96928 * num(mx_96932)) + (c2_96927 * mo_96933)); double wz_96935 = (((-c2_96927) * num(mx_96932)) + (n3_96928 * mo_96933)); double see3_96936 = (((wx_96934 * (-ez_96930)) + (wz_96935 * ex_96929)) / num(r_96931));
if (({ Value t232297 = ({ const Value t232295[] = {Value(see3_96936)}; call(G.abs11_4440, undefined, t232295, uint32_t(1)); }); less(t232297, Value((0.12 * num(({ const Value t232296[] = {mx_96932, Value(mo_96933)}; call(G.hypot6_4441, undefined, t232296, uint32_t(2)); })))), 1); })) {
(void)({ const Value t232299 = ({ const Value t232298[] = {Value(see3_96936)}; call(G.sign3_4444, undefined, t232298, uint32_t(1)); }); set(q2_96913, NM(145), t232299, SITE(146129)); t232299; });
}
Value walk6_96937 = (!truthy(moves_96923) ? ({ 0.0; undefined; }) : (truthy(get(a2_96914, NM(1087), SITE(146134))) ? get(q2_96913, NM(111), SITE(146130)) : Value(({ double t232303 = ({ double t232301 = ({ Value t232300 = get(q2_96913, NM(111), SITE(146131)); (num(t232300) / (truthy(get(a2_96914, NM(362), SITE(146132))) ? 1.05 : 0.72)); }); (t232301 * num(G.PI9_4445)); }); (t232303 / num(({ const Value t232302 = get(a2_96914, NM(164), SITE(146133)); truthy(t232302) ? t232302 : Value(1.0); }))); })))); Value pose3_96938 = ((less(d_96919, Value(0.6), 1) && !truthy(get(a2_96914, NM(1087), SITE(146136)))) ? TX(70) : get(a2_96914, NM(144), SITE(146135)));
Value B13_96939 = ({ const Value t232305 = get(a2_96914, NM(1087), SITE(146137)); !truthy(t232305) ? t232305 : ({ Value t232304 = G.BEASTS_1298; element(t232304, get(a2_96914, NM(1087), SITE(146138))); }); }); Value k_96940 = ({ const Value t232306 = get(a2_96914, NM(164), SITE(146139)); truthy(t232306) ? t232306 : Value(1.0); }); Value air_96941 = (truthy(({ const Value t232307 = B13_96939; !truthy(t232307) ? t232307 : get(a2_96914, NM(664), SITE(146141)); })) ? get(a2_96914, NM(664), SITE(146140)) : Value(0.0)); double span7_96942 = (less(get(a2_96914, NM(662), SITE(146144)), Value(0.02), 1) ? (num(({ const Value t232312 = ({ Value t232309; t232309 = ({ const Value t232311 = ({ Value t232310 = G.FOWL_1263; element(t232310, get(a2_96914, NM(1087), SITE(146142))); }); if (t232311.none()) goto L232308; get(t232311, NM(189), SITE(146143)); }); L232308: t232309; }); truthy(t232312) ? t232312 : Value(0.0); })) * num(k_96940)) : 0.0); Value up6_96943 = (truthy(span7_96942) ? Value((((num(get(B13_96939, NM(455), SITE(146145))) * num(k_96940)) + (span7_96942 * 0.55)) + 0.1)) : (truthy(get(a2_96914, NM(1078), SITE(146150))) ? ({ const Value t232313[] = {Value(2.4), Value((num(({ const Value t232314 = get(a2_96914, NM(326), SITE(146146)); truthy(t232314) ? t232314 : Value(0.0); })) * 0.8))}; call(G.max11_4443, undefined, t232313, uint32_t(2)); }) : (truthy(B13_96939) ? Value(((num(({ const Value t232315[] = {({ const Value t232316 = get(B13_96939, NM(580), SITE(146147)); truthy(t232316) ? t232316 : Value(0.0); }), Value((num(get(B13_96939, NM(455), SITE(146148))) * 1.35))}; call(G.max11_4443, undefined, t232315, uint32_t(2)); })) * num(k_96940)) + 0.3)) : ({ double t232318 = (2.55 * num(k_96940)); add(Value(t232318), ({ const Value t232317 = get(a2_96914, NM(664), SITE(146149)); truthy(t232317) ? t232317 : Value(0.0); })); })))); Value wide4_96944 = (truthy(span7_96942) ? ({ const Value t232319[] = {Value(((num(get(B13_96939, NM(455), SITE(146151))) * 2.4) * num(k_96940))), Value((span7_96942 * 1.2))}; call(G.max11_4443, undefined, t232319, uint32_t(2)); }) : (truthy(get(a2_96914, NM(1078), SITE(146157))) ? ({ const Value t232320[] = {Value(3.0), Value((num(({ const Value t232321 = get(a2_96914, NM(326), SITE(146152)); truthy(t232321) ? t232321 : Value(0.0); })) * 1.2))}; call(G.max11_4443, undefined, t232320, uint32_t(2)); }) : Value((truthy(B13_96939) ? ((num(({ const Value t232322[] = {({ const Value t232323 = get(B13_96939, NM(326), SITE(146153)); truthy(t232323) ? t232323 : Value(0.0); }), get(B13_96939, NM(455), SITE(146154)), Value(0.5)}; call(G.max11_4443, undefined, t232322, uint32_t(3)); })) * 2.4) * num(k_96940)) : (truthy(({ const bool t232324 = equal(get(a2_96914, NM(58), SITE(146155)), TX(82)); t232324 ? Value(t232324) : get(a2_96914, NM(132), SITE(146156)); })) ? 3.0 : 2.3)))));
Value dir_96945 = get(q2_96913, NM(145), SITE(146158));
(void)({ const Value t232325 = out10_96898; ({ const Value t232326[] = {made(SHAPE(2206), {add(TX(2920), id_96912), X_96924, lay3_96925, ({ Value t232327 = get(at15_96897, NM(78), SITE(146159)); add(t232327, get(a2_96914, NM(7), SITE(146160))); }), get(a2_96914, NM(139), SITE(146161)), wide4_96944, up6_96943, Value((truthy(span7_96942) ? (0.25 + (span7_96942 * 0.3)) : 0.25)), ({ Value t232333 = ({ const Value t232328 = w_96904; ({ const Value t232329[] = {X_96924}; invoke(t232328, NM(42), SITE(146162), t232329, uint32_t(1)); }); }); add(t232333, ({ const Value t232332 = air_96941; truthy(t232332) ? t232332 : ({ const Value t232330 = self; ({ const Value t232331[] = {get(q2_96913, NM(7), SITE(146163)), lay3_96925}; invoke(t232330, NM(802), SITE(146164), t232331, uint32_t(2)); }); }); })); }), Value(function(w16433, "paint", 0, {life_96901, K_96894, a2_96914, dir_96945, air_96941, walk6_96937, pose3_96938}, 2))})}; invoke(t232325, NM(2), SITE(146165), t232326, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t232334 = get(st4_96895, NM(468), SITE(146166)); !truthy(t232334) ? t232334 : Value(!equal(get(at15_96897, NM(57), SITE(146167)), TX(42))); }))) {
{
Value len2_96946 = ({ const Value t232335 = get(st4_96895, NM(59), SITE(146168)); truthy(t232335) ? t232335 : Value(4.5); }); Value f3_96947 = f1094(K_96894, at15_96897, get(st4_96895, NM(468), SITE(146169)), s2_96896, len2_96946, Value(true));
if (truthy(f3_96947)) {
{
Value off3_96948 = (less(get(self, NM(1799), SITE(146172)), Value(6.0), 1) ? get(self, NM(1799), SITE(146170)) : ({ const Value t232336 = get(st4_96895, NM(706), SITE(146171)); truthy(t232336) ? t232336 : Value(9.0); })); const Value t232338 = listOf(({ const Value t232337[] = {len2_96946}; call(G.capOf_1444, undefined, t232337, uint32_t(1)); })); Value cap4_96949 = element(t232338, 0.0); Value near13_96950 = element(t232338, 1.0);
(void)({ const Value t232339 = out10_96898; ({ const Value t232340[] = {made(SHAPE(2207), {TX(13528), ({ Value t232341 = add(s2_96896, cap4_96949); add(t232341, Value((0.55 * (truthy(near13_96950) ? 0.0 : 1.0)))); }), add(off3_96948, Value(({ Value t232343 = ({ const Value t232342[] = {Value((11.8 - num(off3_96948)))}; call(G.sign3_4444, undefined, t232342, uint32_t(1)); }); (num(t232343) * (1.45 - num(near13_96950))); }))), add(add(s2_96896, cap4_96949), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_96947, 1.0)})}; invoke(t232339, NM(2), SITE(146173), t232340, uint32_t(1)); }); });
}
}
}
}
return out10_96898;
}
// feet2 139066
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value A3_97073 = c[0]; Value R5_97074 = c[1]; 
Value F7_97075 = ({ Value t232712; t232712 = ({ const Value t232714 = ({ const Value t232713 = get(get(A3_97073, NM(1121), SITE(146473)), NM(994), SITE(146474)); if (t232713.none()) goto L232711; get(t232713, NM(254), SITE(146475)); }); if (t232714.none()) goto L232711; get(t232714, NM(1764), SITE(146476)); }); L232711: t232712; }); double k_97076 = (0.46 * std::sqrt(num(({ const Value t232715 = get(R5_97074, NM(326), SITE(146477)); truthy(t232715) ? t232715 : Value(1.0); }))));
(void)({ Value t232719 = G.FEET2_4479; ({ const double t232718 = ({ Value t232717 = G.FEET2_4479; ({ const double t232716 = (truthy(get(R5_97074, NM(764), SITE(146478))) ? 0.0 : 0.75); put(t232717, Value(2.0), Value(t232716)); t232716; }); }); put(t232719, Value(0.0), Value(t232718)); t232718; }); });
(void)({ Value t232723 = G.FEET2_4479; ({ const double t232722 = ({ Value t232721 = G.FEET2_4479; ({ const double t232720 = (truthy(get(R5_97074, NM(764), SITE(146479))) ? 0.06 : 0.1); put(t232721, Value(3.0), Value(t232720)); t232720; }); }); put(t232723, Value(1.0), Value(t232722)); t232722; }); });
if (truthy(({ const Value t232725 = ({ const Value t232724 = get(R5_97074, NM(764), SITE(146480)); truthy(t232724) ? t232724 : Value(!truthy(F7_97075)); }); truthy(t232725) ? t232725 : Value(!truthy(lengthOf(F7_97075, SITE(146481)))); }))) {
return G.FEET2_4479;
}
Value a2_97077 = element(F7_97075, 0.0); Value b_97078 = element(F7_97075, 0.0);
for (Walk t232726(F7_97075); t232726.next();) { Value q2_97079 = t232726.now();
{
if (({ Value t232727 = element(q2_97079, 0.0); less(t232727, element(a2_97077, 0.0), 0); })) {
(void)(a2_97077 = q2_97079);
}
if (({ Value t232728 = element(q2_97079, 0.0); less(t232728, element(b_97078, 0.0), 1); })) {
(void)(b_97078 = q2_97079);
}
}
}
(void)({ Value t232730 = G.FEET2_4479; ({ const Value t232729 = element(a2_97077, 1.0); put(t232730, Value(0.0), t232729); t232729; }); });
(void)({ Value t232732 = G.FEET2_4479; ({ const double t232731 = (num(element(a2_97077, 2.0)) * k_97076); put(t232732, Value(1.0), Value(t232731)); t232731; }); });
(void)({ Value t232734 = G.FEET2_4479; ({ const Value t232733 = element(b_97078, 1.0); put(t232734, Value(2.0), t232733); t232733; }); });
(void)({ Value t232736 = G.FEET2_4479; ({ const double t232735 = (num(element(b_97078, 2.0)) * k_97076); put(t232736, Value(3.0), Value(t232735)); t232735; }); });
return G.FEET2_4479;
}
// tall 139748
Value w16508(const Call& c) { Globals& G = *now_; (void)c;     Value o_97404 = c[0]; 
return (truthy(get(o_97404, NM(1433), SITE(147322))) ? ({ const Value t233594 = ({ Value t233591; t233591 = ({ const Value t233593 = ({ Value t233592 = G.ART_971; element(t233592, get(o_97404, NM(164), SITE(147312))); }); if (t233593.none()) goto L233590; get(t233593, NM(42), SITE(147313)); }); L233590: t233591; }); truthy(t233594) ? t233594 : Value(1.3); }) : Value((truthy(({ const Value t233600 = regex(TX(13562), ""); ({ const Value t233601[] = {get(o_97404, NM(164), SITE(147320))}; invoke(t233600, NM(231), SITE(147321), t233601, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t233599 = get(o_97404, NM(755), SITE(147318)); !truthy(t233599) ? t233599 : Value(less(get(o_97404, NM(59), SITE(147319)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t233597 = regex(TX(13561), ""); ({ const Value t233598[] = {get(o_97404, NM(164), SITE(147316))}; invoke(t233597, NM(231), SITE(147317), t233598, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t233595 = regex(TX(13560), ""); ({ const Value t233596[] = {get(o_97404, NM(164), SITE(147314))}; invoke(t233595, NM(231), SITE(147315), t233596, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// constructor 140187
Value w16535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_97516 = c[0]; Value opt_97517 = c[1]; 
(void)({ const Value t233852 = ({ const Value t233851[] = {world_97516}; call(G.leftHand_3481, undefined, t233851, uint32_t(1)); }); set(self, NM(12), t233852, SITE(147500)); t233852; });
(void)({ const Value t233859 = ({ const Value t233853 = G.GL2_4459; ({ const Value t233854[] = {Value(!truthy(({ const bool t233858 = equal(get(get(world_97516, NM(79), SITE(147501)), NM(50), SITE(147502)), TX(64)); t233858 ? Value(t233858) : ({ Value t233856; t233856 = ({ const Value t233857 = opt_97517; if (t233857.none()) goto L233855; get(t233857, NM(1344), SITE(147503)); }); L233855: t233856; }); })))}; invoke(t233853, NM(596), SITE(147504), t233854, uint32_t(1)); }); }); set(self, NM(339), t233859, SITE(147505)); t233859; });
(void)({ const Value t233860 = get(get(self, NM(339), SITE(147506)), NM(792), SITE(147507)); set(self, NM(792), t233860, SITE(147508)); t233860; });
(void)({ const Value t233861 = world_97516; set(self, NM(4), t233861, SITE(147509)); t233861; });
(void)({ const Value t233863 = ({ const Value t233862[] = {world_97516}; construct(G.Track_3473, t233862, uint32_t(1)); }); set(self, NM(1471), t233863, SITE(147510)); t233863; });
(void)({ const Value t233865 = ({ const Value t233864[] = {get(self, NM(339), SITE(147511)), world_97516, opt_97517}; construct(G.Mirror_4402, t233864, uint32_t(3)); }); set(self, NM(1731), t233865, SITE(147512)); t233865; });
(void)({ const Value t233869 = ({ Value t233868 = get(self, NM(1731), SITE(147513)); ({ const Value t233867 = ({ const Value t233866[] = {Value(function(w16536, "", 1, {self}, 2))}; construct(G.Sky_3998, t233866, uint32_t(1)); }); set(t233868, NM(347), t233867, SITE(147514)); t233867; }); }); set(self, NM(347), t233869, SITE(147515)); t233869; });
(void)({ Value t233871 = get(self, NM(347), SITE(147518)); ({ const bool t233870 = !!truthy(get(get(self, NM(1731), SITE(147516)), NM(164), SITE(147517))); set(t233871, NM(1361), Value(t233870), SITE(147519)); t233870; }); });
(void)({ const double t233872 = 0.0; set(self, NM(146), Value(t233872), SITE(147520)); t233872; });
(void)({ const double t233873 = 0.0; set(self, NM(1311), Value(t233873), SITE(147521)); t233873; });
(void)({ const Value t233874 = construct(G.Others_4515, nullptr, uint32_t(0)); set(self, NM(1121), t233874, SITE(147522)); t233874; });
(void)({ const Value t233876 = ({ const Value t233875[] = {get(self, NM(339), SITE(147523))}; construct(G.Fall_4519, t233875, uint32_t(1)); }); set(self, NM(1721), t233876, SITE(147524)); t233876; });
(void)({ const Value t233877 = construct(G.Clouds_4520, nullptr, uint32_t(0)); set(self, NM(2954), t233877, SITE(147525)); t233877; });
(void)({ const Value t233879 = ({ const Value t233878[] = {get(self, NM(339), SITE(147526))}; construct(G.Herd_4423, t233878, uint32_t(1)); }); set(self, NM(1485), t233879, SITE(147527)); t233879; });
(void)({ const Value t233881 = ({ const Value t233880[] = {get(self, NM(339), SITE(147528))}; construct(G.Folk_4439, t233880, uint32_t(1)); }); set(self, NM(157), t233881, SITE(147529)); t233881; });
(void)({ const Value t233883 = ((equal(get(get(world_97516, NM(79), SITE(147530)), NM(50), SITE(147531)), TX(64)) && !truthy(get(world_97516, NM(123), SITE(147532)))) ? ({ const Value t233882[] = {self}; construct(G.MoonView_4430, t233882, uint32_t(1)); }) : null); set(self, NM(351), t233883, SITE(147533)); t233883; });
(void)({ const Value t233884 = construct(G.Yard_4446, nullptr, uint32_t(0)); set(self, NM(1454), t233884, SITE(147534)); t233884; });
(void)({ const Value t233885 = construct(G.Alive_3712, nullptr, uint32_t(0)); set(self, NM(2179), t233885, SITE(147535)); t233885; });
(void)({ const Value t233887 = ({ const Value t233886[] = {G.Heap_3984}; construct(G.Trains_3623, t233886, uint32_t(1)); }); set(self, NM(3400), t233887, SITE(147536)); t233887; });
(void)({ const Value t233889 = ({ const Value t233888[] = {get(self, NM(339), SITE(147537))}; construct(G.SunMap_4464, t233888, uint32_t(1)); }); set(self, NM(292), t233889, SITE(147538)); t233889; });
(void)({ const Value t233891 = ({ const Value t233890[] = {Value(48000.0)}; construct(global(NM(540), SITE(147539)), t233890, uint32_t(1)); }); set(self, NM(3418), t233891, SITE(147540)); t233891; });
(void)({ const Value t233893 = ({ const Value t233892[] = {Value(16384.0)}; construct(global(NM(540), SITE(147541)), t233892, uint32_t(1)); }); set(self, NM(3419), t233893, SITE(147542)); t233893; });
(void)({ const Value t233894 = null; set(self, NM(767), t233894, SITE(147543)); t233894; });
(void)({ const Value t233899 = ({ const Value t233897 = ({ const Value t233895 = global(NM(5), SITE(147544)); ({ const Value t233896[] = {TX(19)}; invoke(t233895, NM(41), SITE(147545), t233896, uint32_t(1)); }); }); ({ const Value t233898[] = {TX(20)}; invoke(t233897, NM(43), SITE(147546), t233898, uint32_t(1)); }); }); set(self, NM(3365), t233899, SITE(147547)); t233899; });
(void)({ const double t233900 = 64.0; set(get(get(self, NM(3365), SITE(147548)), NM(1535), SITE(147549)), NM(29), Value(t233900), SITE(147550)); t233900; });
(void)({ const double t233901 = 64.0; set(get(get(self, NM(3365), SITE(147551)), NM(1535), SITE(147552)), NM(42), Value(t233901), SITE(147553)); t233901; });
return self;
}
// function 140839
Value w16607(const Call& c) { (void)c;   const Value W9_97854 = c.fn->held_()[0];  Value v_97861 = c[0]; 
return Value((num(v_97861) / num(get(W9_97854, NM(362), SITE(148696)))));
}
// sail 141390
Value w16685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98394 = c[0]; Value b_98395 = c[1]; Value t236219 = c[2]; if (t236219.undef()) t236219 = TX(2581); Value col_98396 = t236219; 
const Value t236221 = listOf(({ const Value t236220 = get(get(self, NM(726), SITE(149435)), NM(326), SITE(149436)); truthy(t236220) ? t236220 : listed({Value(9.0)}); })); Value wf_98397 = element(t236221, 0.0); double u_98398 = (num(add(element(get(get(self, NM(726), SITE(149437)), NM(209), SITE(149438)), 0.0), wf_98397)) - 0.5); Value fr_98399 = (truthy(get(get(self, NM(726), SITE(149441)), NM(298), SITE(149442))) ? element(get(get(self, NM(726), SITE(149439)), NM(298), SITE(149440)), 0.0) : Value(0.0)); double t_98400 = (num(b_98395) / ({ Value t236222 = element(get(get(self, NM(726), SITE(149443)), NM(13), SITE(149444)), 1.0); (num(t236222) - num(element(get(get(self, NM(726), SITE(149445)), NM(209), SITE(149446)), 1.0))); })); Value e_98401 = ({ const Value t236223 = self; ({ const Value t236224[] = {Value(t_98400), Value(1.0)}; invoke(t236223, NM(1003), SITE(149447), t236224, uint32_t(2)); }); }); Value q2_98402 = listed({listed({Value((num(add(Value(u_98398), fr_98399)) - 4.0)), Value((num(({ const Value t236225 = self; ({ const Value t236226[] = {Value((num(add(Value(u_98398), fr_98399)) - 4.0))}; invoke(t236225, NM(13), SITE(149448), t236226, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_98398), fr_98399), a2_98394), Value((num(({ const Value t236227 = self; ({ const Value t236228[] = {add(add(Value(u_98398), fr_98399), a2_98394)}; invoke(t236227, NM(13), SITE(149449), t236228, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_98401, 0.0), fr_98399), Value(0.3)), element(e_98401, 1.0), Value(true)}), listed({Value((num(add(element(e_98401, 0.0), fr_98399)) - 4.0)), element(e_98401, 1.0), Value(true)})}); Value d_98403 = ({ const Value t236229 = self; ({ const Value t236230[] = {q2_98402}; invoke(t236229, NM(254), SITE(149450), t236230, uint32_t(1)); }); });
(void)({ const Value t236231 = get(self, NM(794), SITE(149451)); ({ const Value t236232[] = {d_98403, col_98396}; invoke(t236231, NM(202), SITE(149452), t236232, uint32_t(2)); }); });
(void)({ const Value t236233 = get(self, NM(794), SITE(149453)); ({ const Value t236234[] = {d_98403, Value((num(get(self, NM(78), SITE(149454))) * u_98398)), Value(({ Value t236235 = get(self, NM(78), SITE(149455)); (num(t236235) * num(add(Value(u_98398), a2_98394))); })), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t236233, NM(1868), SITE(149456), t236234, uint32_t(4)); }); });
(void)({ const Value t236236 = get(self, NM(794), SITE(149457)); ({ const Value t236237[] = {d_98403, Value(0.35), TX(242), Value(0.8)}; invoke(t236236, NM(204), SITE(149458), t236237, uint32_t(4)); }); });
return undefined;
}
// after 142151
Value w16732(const Call& c) { (void)c;     Value D10_98578 = c[0]; Value P15_98579 = c[1]; Value far7_98580 = c[2]; 
if (truthy(get(D10_98578, NM(305), SITE(149927)))) {
return undefined;
}
double m3_98581 = (truthy(far7_98580) ? 28.0 : 0.0); Value F7_98582 = ({ const Value t237185 = D10_98578; ({ const Value t237186[] = {({ const Value t237187 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t237188[] = {Value(function(w16733, "", 1, {Value(m3_98581)}, 2))}; invoke(t237187, NM(16), SITE(149928), t237188, uint32_t(1)); }); })}; invoke(t237185, NM(254), SITE(149929), t237186, uint32_t(1)); }); });
(void)({ const Value t237189 = P15_98579; ({ const Value t237190[] = {F7_98582, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t237189, NM(202), SITE(149930), t237190, uint32_t(2)); }); });
(void)({ const Value t237191 = P15_98579; ({ const Value t237192[] = {F7_98582, Value((num(get(D10_98578, NM(78), SITE(149931))) * (42.0 + m3_98581))), Value((num(get(D10_98578, NM(78), SITE(149932))) * (62.0 + m3_98581))), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t237191, NM(1868), SITE(149933), t237192, uint32_t(4)); }); });
(void)({ const Value t237193 = P15_98579; ({ const Value t237194[] = {({ const Value t237195 = D10_98578; ({ const Value t237196[] = {listed({listed({Value((50.0 + m3_98581)), Value(46.0)}), listed({Value((45.0 + m3_98581)), Value(24.0)}), listed({Value((42.0 + m3_98581)), Value(6.0)}), listed({Value((42.0 + m3_98581)), Value((-8.0))}), listed({Value((46.0 + m3_98581)), Value((-16.0))})}), Value(false)}; invoke(t237195, NM(254), SITE(149934), t237196, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t237193, NM(204), SITE(149935), t237194, uint32_t(4)); }); });
for (Walk t237197(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t237197.next();) { const Value t237198 = listOf(t237197.now()); Value x_98587 = element(t237198, 0.0); Value y_98588 = element(t237198, 1.0);
(void)({ const Value t237199 = P15_98579; ({ const Value t237200[] = {({ const Value t237201 = D10_98578; ({ const Value t237202[] = {({ const Value t237205 = ({ const Value t237203 = D10_98578; ({ const Value t237204[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t237203, NM(15), SITE(149936), t237204, uint32_t(3)); }); }); ({ const Value t237206[] = {Value(function(w16734, "", 1, {x_98587, Value(m3_98581), y_98588}, 2))}; invoke(t237205, NM(16), SITE(149937), t237206, uint32_t(1)); }); })}; invoke(t237201, NM(254), SITE(149938), t237202, uint32_t(1)); }); }), TX(2619)}; invoke(t237199, NM(202), SITE(149939), t237200, uint32_t(2)); }); });
}
if (truthy(far7_98580)) {
return undefined;
}

(void)f16735(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_98579, D10_98578);
(void)f16735(listed({({ const Value t237207 = D10_98578; ({ const Value t237208[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t237207, NM(54), SITE(149940), t237208, uint32_t(3)); }); }), ({ const Value t237209 = D10_98578; ({ const Value t237210[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t237209, NM(54), SITE(149941), t237210, uint32_t(3)); }); })}), 3.4, P15_98579, D10_98578);
(void)f16735(listed({({ const Value t237211 = D10_98578; ({ const Value t237212[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t237211, NM(54), SITE(149942), t237212, uint32_t(3)); }); }), ({ const Value t237213 = D10_98578; ({ const Value t237214[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t237213, NM(54), SITE(149943), t237214, uint32_t(3)); }); })}), 3.2, P15_98579, D10_98578);
return undefined;
}
// function 142184
Value w16738(const Call& c) { (void)c;   const Value u_98600 = c.fn->held_()[0]; const Value v_98601 = c.fn->held_()[1];  const Value t237277 = listOf(c[0]); Value a2_98602 = element(t237277, 0.0); Value b_98603 = element(t237277, 1.0); 
return listed({add(u_98600, a2_98602), add(v_98601, b_98603)});
}
// function 143781
Value w16863(const Call& c) { (void)c;     Value q2_99084 = c[0]; 
return Value(({ Value t239068 = get(q2_99084, NM(1173), SITE(151241)); less(t239068, get(q2_99084, NM(1015), SITE(151242)), 0); }));
}
// phone 144110
Value w16893(const Call& c) { Globals& G = *now_; (void)c;     Value o_99248 = c[0]; Value u_99249 = c[1]; 
return ({ const Value t239312[] = {o_99248, Value(G.STAND2_4666), Value((1.0 + (std::sin((num(u_99249) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_99249), 3.4) > 2.0) ? TX(2815) : TX(1086)), TX(7066)}; call(G.pose2_4682, undefined, t239312, uint32_t(6)); });
}
// stuck 145294
Value w16979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99639 = c[0]; 
return Value((((!!truthy(get(self, NM(2060), SITE(152444))) && less(get(get(self, NM(2060), SITE(152445)), NM(2026), SITE(152446)), Value(0.0), 1)) || less(get(t_99639, NM(1917), SITE(152447)), Value(0.0), 2)) || less(get(t_99639, NM(1924), SITE(152448)), Value(0.0), 2)));
}
// camera 145533
Value w16991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99775 = c[0]; Value dt_99776 = c[1]; 
Value c2_99777 = get(self, NM(1380), SITE(152919)); Value g_99778 = get(self, NM(3236), SITE(152920)); Value k_99779 = get(self, NM(57), SITE(152921)); bool big3_99780 = (equal(k_99779, TX(1615)) || equal(k_99779, TX(144))); bool small11_99781 = (equal(k_99779, TX(1555)) || equal(k_99779, TX(3958))); Value d_99782 = get(self, NM(267), SITE(152922)); Value v_99783 = get(self, NM(188), SITE(152923)); Value ph_99784 = ({ const Value t241307 = get(t_99775, NM(1820), SITE(152924)); truthy(t241307) ? t241307 : Value(0.0); }); double m3_99785 = (truthy(({ const Value t241309 = get(self, NM(1692), SITE(152928)); !truthy(t241309) ? t241309 : Value(!truthy(get(get(self, NM(1692), SITE(152929)), NM(1004), SITE(152930)))); })) ? ({ Value t241308 = get(get(self, NM(1692), SITE(152925)), NM(7), SITE(152926)); (num(t241308) - num(get(self, NM(716), SITE(152927)))); }) : 0.0);
Value zoom_99786 = Value(1.0); Value off3_99787 = Value(0.0); Value at15_99788 = Value(0.36); double fast_99789 = 2.6;
if (less(get(self, NM(449), SITE(152931)), Value(1.0), 1)) {
{
if (truthy(({ const Value t241311 = ({ const Value t241310 = get(self, NM(76), SITE(152932)); !truthy(t241310) ? t241310 : Value(less(ph_99784, Value(2.0), 0)); }); !truthy(t241311) ? t241311 : Value(less(get(self, NM(716), SITE(152933)), Value(3.0), 0)); }))) {
{
(void)(zoom_99786 = Value((big3_99780 ? 1.0 : (small11_99781 ? 1.8 : 1.35))));
(void)(at15_99788 = Value(0.6));
}
} else {
if ((equal(ph_99784, Value(2.0)) && less(get(self, NM(716), SITE(152934)), Value(14.0), 0))) {
{
Value f4_99791 = ({ const Value t241312[] = {Value((num(get(self, NM(716), SITE(152935))) / 14.0))}; call(G.clamp19_4647, undefined, t241312, uint32_t(1)); });
(void)(zoom_99786 = ({ const Value t241313[] = {Value((small11_99781 ? 1.8 : 1.35)), Value(1.0), f4_99791}; call(G.mix13_4648, undefined, t241313, uint32_t(3)); }));
(void)(at15_99788 = ({ const Value t241314[] = {Value(0.5), Value(0.36), f4_99791}; call(G.mix13_4648, undefined, t241314, uint32_t(3)); }));
(void)(fast_99789 = 4.0);
}
} else {
if (truthy(({ const Value t241316 = ({ const Value t241315 = get(self, NM(1837), SITE(152936)); !truthy(t241315) ? t241315 : Value(!truthy(get(get(self, NM(1837), SITE(152937)), NM(2167), SITE(152938)))); }); !truthy(t241316) ? t241316 : Value(less(v_99783, Value(3.0), 1)); }))) {
(void)(at15_99788 = Value(0.52));
} else {
if (truthy(({ const Value t241318 = get(self, NM(2060), SITE(152939)); !truthy(t241318) ? t241318 : ({ const double t241317 = m3_99785; truthy(t241317) ? Value(t241317) : Value(less(get(get(self, NM(2060), SITE(152940)), NM(153), SITE(152941)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_99786 = Value((big3_99780 ? 1.4 : 1.75)));
(void)(at15_99788 = Value(0.56));
(void)(off3_99787 = (truthy(m3_99785) ? ({ const Value t241319[] = {({ const Value t241320[] = {Value((num(d_99782) - 1.2)), Value(m3_99785), Value(0.55)}; call(G.mix13_4648, undefined, t241320, uint32_t(3)); }), Value((num(d_99782) - 14.0)), d_99782}; call(G.clamp19_4647, undefined, t241319, uint32_t(3)); }) : Value((num(d_99782) - 0.6))));
(void)(fast_99789 = (less(get(get(self, NM(2060), SITE(152942)), NM(153), SITE(152943)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_99785 < (num(d_99782) - 14.0))) {
(void)(zoom_99786 = Value(1.0));
}
if ((equal(k_99779, TX(1555)) && less(get(get(self, NM(2060), SITE(152944)), NM(153), SITE(152945)), Value(4.0), 0))) {
(void)(off3_99787 = Value((num(d_99782) - 0.3)));
}
}
} else {
if (truthy(m3_99785)) {
{
(void)(zoom_99786 = Value(((m3_99785 < (-14.0)) ? 1.0 : (big3_99780 ? 1.4 : 1.75))));
(void)(off3_99787 = ({ const Value t241321[] = {({ const Value t241322[] = {Value((({ Value t241323 = get(g_99778, NM(665), SITE(152946)); (num(t241323) - num(get(g_99778, NM(716), SITE(152947)))); }) / 2.0)), Value(m3_99785), Value(0.55)}; call(G.mix13_4648, undefined, t241322, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp19_4647, undefined, t241321, uint32_t(3)); }));
(void)(at15_99788 = Value(0.5));
}
} else {
if (truthy(get(self, NM(2748), SITE(152948)))) {
{
(void)(zoom_99786 = Value((big3_99780 ? 1.4 : 1.7)));
(void)(off3_99787 = Value((({ Value t241324 = get(g_99778, NM(665), SITE(152949)); (num(t241324) - num(get(g_99778, NM(716), SITE(152950)))); }) / 2.0)));
(void)(at15_99788 = Value(0.5));
}
} else {
if (truthy(({ const Value t241325 = get(self, NM(2173), SITE(152951)); !truthy(t241325) ? t241325 : Value(less(get(get(self, NM(2173), SITE(152952)), NM(153), SITE(152953)), Value(40.0), 0)); }))) {
{
(void)(zoom_99786 = Value(1.0));
(void)(off3_99787 = ({ double t241327 = ({ Value t241326 = get(g_99778, NM(665), SITE(152954)); (num(t241326) - num(get(g_99778, NM(716), SITE(152955)))); }); add(Value(t241327), get(get(self, NM(2173), SITE(152956)), NM(1486), SITE(152957))); }));
(void)(at15_99788 = Value(0.5));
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
double f3_99790 = (1.0 - std::exp(({ double t241328 = (-num(dt_99776)); (t241328 * fast_99789); })));
(void)({ const Value t241330 = ({ const Value t241329[] = {get(c2_99777, NM(1377), SITE(152958)), zoom_99786, Value(f3_99790)}; call(G.mix13_4648, undefined, t241329, uint32_t(3)); }); set(c2_99777, NM(1377), t241330, SITE(152959)); t241330; });
(void)({ const Value t241332 = ({ const Value t241331[] = {get(c2_99777, NM(54), SITE(152960)), at15_99788, Value(f3_99790)}; call(G.mix13_4648, undefined, t241331, uint32_t(3)); }); set(c2_99777, NM(54), t241332, SITE(152961)); t241332; });
(void)({ const Value t241334 = ({ const Value t241333[] = {get(c2_99777, NM(706), SITE(152962)), off3_99787, Value(f3_99790)}; call(G.mix13_4648, undefined, t241333, uint32_t(3)); }); set(c2_99777, NM(706), t241334, SITE(152963)); t241334; });
(void)({ const Value t241336 = ({ Value t241335 = get(self, NM(716), SITE(152964)); add(t241335, get(c2_99777, NM(706), SITE(152965))); }); set(c2_99777, NM(3521), t241336, SITE(152966)); t241336; });
(void)({ const double t241337 = Jmax(num(add(get(g_99778, NM(455), SITE(152967)), Value(0.5))), 2.2); set(c2_99777, NM(580), Value(t241337), SITE(152968)); t241337; });
return undefined;
}
// wants 145574
Value w16992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1380), SITE(152969));
}
// clear 146600
Value w17059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242705 = global(NM(51), SITE(154184)); ({ const Value t242706[] = {get(self, NM(254), SITE(154185)), G.REST2_4728}; invoke(t242705, NM(454), SITE(154186), t242706, uint32_t(2)); }); });
(void)({ const double t242707 = (-1.0); set(self, NM(153), Value(t242707), SITE(154187)); t242707; });
(void)({ const Value t242708 = TX(2); set(self, NM(57), t242708, SITE(154188)); t242708; });
(void)({ const bool t242709 = false; set(self, NM(511), Value(t242709), SITE(154189)); t242709; });
(void)({ const double t242710 = 0.0; set(get(self, NM(3598), SITE(154190)), NM(55), Value(t242710), SITE(154191)); t242710; });
(void)({ const double t242712 = ({ const double t242711 = 0.0; set(self, NM(705), Value(t242711), SITE(154192)); t242711; }); set(self, NM(1241), Value(t242712), SITE(154193)); t242712; });
(void)({ const Value t242715 = ({ const Value t242714 = ({ const Value t242713 = null; set(self, NM(640), t242713, SITE(154194)); t242713; }); set(self, NM(265), t242714, SITE(154195)); t242714; }); set(self, NM(125), t242715, SITE(154196)); t242715; });
(void)({ const Value t242716 = null; set(self, NM(1363), t242716, SITE(154197)); t242716; });
(void)({ const bool t242719 = ({ const bool t242718 = ({ const bool t242717 = false; set(self, NM(919), Value(t242717), SITE(154198)); t242717; }); set(self, NM(3599), Value(t242718), SITE(154199)); t242718; }); set(self, NM(3600), Value(t242719), SITE(154200)); t242719; });
(void)({ const Value t242720 = ({ 0.0; undefined; }); set(self, NM(209), t242720, SITE(154201)); t242720; });
(void)({ const Value t242721 = null; set(self, NM(1311), t242721, SITE(154202)); t242721; });
return undefined;
}
// pace 146717
Value w17066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100354 = c[0]; Value v_100355 = c[1]; 
Value m3_100356 = get(self, NM(265), SITE(154388));
if (truthy(m3_100356)) {
{
(void)({ const bool t242879 = true; set(self, NM(3600), Value(t242879), SITE(154389)); t242879; });
(void)({ const Value t242880 = x_100354; set(m3_100356, NM(7), t242880, SITE(154390)); t242880; });
(void)({ const Value t242881 = v_100355; set(m3_100356, NM(2716), t242881, SITE(154391)); t242881; });
(void)({ const double t242883 = ({ const double t242882 = 0.0; set(m3_100356, NM(4), Value(t242882), SITE(154392)); t242882; }); set(m3_100356, NM(3601), Value(t242883), SITE(154393)); t242883; });
}
}
return undefined;
}
// sparks 147036
Value w17085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100623 = c[0]; Value q2_100624 = c[1]; 
Value f3_100625 = get(self, NM(539), SITE(154866));
if (!truthy(({ Value t243423; t243423 = ({ const Value t243424 = f3_100625; if (t243424.none()) goto L243422; get(t243424, NM(1130), SITE(154867)); }); L243422: t243423; }))) {
return undefined;
}
Value l_100626 = get(A3_100623, NM(3418), SITE(154868)); Value e_100627 = get(A3_100623, NM(954), SITE(154869));
double n3_100628 = 0.0; double mx_100629 = 0.0; double my_100630 = 0.0; double mz_100631 = 0.0;
for (Walk t243425((truthy(({ const Value t243426 = get(self, NM(1652), SITE(154874)); !truthy(t243426) ? t243426 : Value(!truthy(get(self, NM(125), SITE(154875)))); })) ? listed({get(f3_100625, NM(1130), SITE(154870)), get(get(self, NM(1652), SITE(154871)), NM(1130), SITE(154872))}) : listed({get(f3_100625, NM(1130), SITE(154873))}))); t243425.next();) { Value K_100632 = t243425.now();
{ double i_100633 = 0.0;
for (; ({ double t243428 = i_100633; less(Value(t243428), lengthOf(K_100632, SITE(154876)), 0); }); (void)(i_100633 = (i_100633 + 6.0))) {
{
if (!less(element(K_100632, (i_100633 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_100634 = ({ Value t243429 = element(K_100632, (i_100633 + 4.0)); (num(t243429) / num(element(K_100632, (i_100633 + 5.0)))); }); double s2_100635 = (i_100633 / 6.0); double age2_100636 = ({ Value t243430 = element(K_100632, (i_100633 + 5.0)); (num(t243430) - num(element(K_100632, (i_100633 + 4.0)))); }); double sv_100637 = ((num(({ const Value t243431[] = {Value((s2_100635 + 3.0))}; call(G.rand_4726, undefined, t243431, uint32_t(1)); })) - 0.5) * 5.0); Value z_100638 = ({ double t243436 = ((equal(get(self, NM(57), SITE(154886)), TX(2706)) ? (({ double t243433 = (num(({ const Value t243432[] = {Value(s2_100635)}; call(G.rand_4726, undefined, t243432, uint32_t(1)); })) - 0.5); (t243433 * num(get(get(self, NM(160), SITE(154877)), NM(4), SITE(154878)))); }) * 0.8) : (equal(get(self, NM(57), SITE(154885)), TX(6987)) ? (num(get(get(self, NM(160), SITE(154879)), NM(4), SITE(154880))) * 0.42) : (truthy(get(self, NM(1363), SITE(154884))) ? ({ Value t243434 = element(get(self, NM(1363), SITE(154881)), 1.0); (num(t243434) - num(get(get(self, NM(254), SITE(154882)), NM(115), SITE(154883)))); }) : ((num(({ const Value t243435[] = {Value(s2_100635)}; call(G.rand_4726, undefined, t243435, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_100637 * age2_100636) * 0.6)); add(Value(t243436), get(get(self, NM(254), SITE(154887)), NM(115), SITE(154888))); }); Value p_100639 = ({ const Value t243437 = self; ({ const Value t243438[] = {A3_100623, q2_100624, element(K_100632, i_100633), z_100638, Value(Jmax(0.02, num(element(K_100632, (i_100633 + 1.0)))))}; invoke(t243437, NM(54), SITE(154889), t243438, uint32_t(5)); }); }); Value at15_100640 = get(({ const Value t243439 = get(A3_100623, NM(1471), SITE(154890)); ({ const Value t243440[] = {({ Value t243441 = get(q2_100624, NM(54), SITE(154891)); add(t243441, element(K_100632, i_100633)); }), Value(object())}; invoke(t243439, NM(54), SITE(154892), t243440, uint32_t(2)); }); }), NM(126), SITE(154893)); double x_100641 = ({ Value t243442 = element(p_100639, 0.0); (num(t243442) - num(element(e_100627, 0.0))); }); double y_100642 = ({ Value t243443 = element(p_100639, 1.0); (num(t243443) - num(element(e_100627, 1.0))); }); double w_100643 = ({ Value t243444 = element(p_100639, 2.0); (num(t243444) - num(element(e_100627, 2.0))); }); double deep4_100644 = ({ double t243445 = (x_100641 * num(element(get(A3_100623, NM(1733), SITE(154894)), 0.0))); (t243445 + (w_100643 * num(element(get(A3_100623, NM(1733), SITE(154895)), 2.0)))); });
(void)(n3_100628 = (n3_100628 + h4_100634));
(void)(mx_100629 = ({ double t243446 = mx_100629; (t243446 + (num(element(p_100639, 0.0)) * h4_100634)); }));
(void)(my_100630 = ({ double t243447 = my_100630; (t243447 + (num(z_100638) * h4_100634)); }));
(void)(mz_100631 = ({ double t243448 = mz_100631; (t243448 + (num(element(p_100639, 2.0)) * h4_100634)); }));
if (((deep4_100644 < 0.45) || ({ Value t243449 = add(get(A3_100623, NM(3422), SITE(154896)), Value(54.0)); less(t243449, lengthOf(l_100626, SITE(154897)), 1); }))) {
continue;
}
double len2_100645 = (0.014 + (0.01 * num(({ const Value t243450[] = {Value((s2_100635 + 9.0))}; call(G.rand_4726, undefined, t243450, uint32_t(1)); })))); double v_100646 = ({ Value t243453 = element(K_100632, (i_100633 + 2.0)); (num(t243453) - (num(({ const Value t243452 = ({ const Value t243451 = get(f3_100625, NM(188), SITE(154898)); truthy(t243451) ? t243451 : get(self, NM(1045), SITE(154899)); }); truthy(t243452) ? t243452 : Value(0.0); })) * 0.7)); }); Value d_100647 = listed({Value(((-((std::sin(num(at15_100640)) * v_100646) + (std::cos(num(at15_100640)) * sv_100637))) * len2_100645)), Value(((-num(element(K_100632, (i_100633 + 3.0)))) * len2_100645)), Value((((std::cos(num(at15_100640)) * v_100646) - (std::sin(num(at15_100640)) * sv_100637)) * len2_100645))}); Value c2_100648 = ((h4_100634 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_100634 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_100634 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_100649 = listed({Value((x_100641 + (num(element(d_100647, 0.0)) / 2.0))), Value((y_100642 + (num(element(d_100647, 1.0)) / 2.0))), Value((w_100643 + (num(element(d_100647, 2.0)) / 2.0)))});
Value X_100650 = listed({Value(({ double t243456 = ({ Value t243454 = element(d_100647, 1.0); (num(t243454) * num(element(m3_100649, 2.0))); }); (t243456 - ({ Value t243455 = element(d_100647, 2.0); (num(t243455) * num(element(m3_100649, 1.0))); })); })), Value(({ double t243459 = ({ Value t243457 = element(d_100647, 2.0); (num(t243457) * num(element(m3_100649, 0.0))); }); (t243459 - ({ Value t243458 = element(d_100647, 0.0); (num(t243458) * num(element(m3_100649, 2.0))); })); })), Value(({ double t243462 = ({ Value t243460 = element(d_100647, 0.0); (num(t243460) * num(element(m3_100649, 1.0))); }); (t243462 - ({ Value t243461 = element(d_100647, 1.0); (num(t243461) * num(element(m3_100649, 0.0))); })); }))});
double r_100651 = ((0.007 + (deep4_100644 * 0.0016)) / Jmax(0.000001, num(({ const Value t243463 = global(NM(14), SITE(154900)); ({ Arr* t243464 = array(1); spread(t243464, X_100650); const Value t243464r = invoke(t243463, NM(1789), SITE(154901), t243464->a, uint32_t(t243464->n)); keep(t243464); t243464r; }); }))));
(void)(X_100650 = ({ const Value t243465 = X_100650; ({ const Value t243466[] = {Value(function(w17086, "", 1, {Value(r_100651)}, 2))}; invoke(t243465, NM(16), SITE(154902), t243466, uint32_t(1)); }); }));
Value j_100652 = get(A3_100623, NM(3422), SITE(154903));
for (Walk t243467(G.CORN3_4729); t243467.next();) { const Value t243468 = listOf(t243467.now()); Value u_100654 = element(t243468, 0.0); Value t_100655 = element(t243468, 1.0);
{
double b_100656 = (less(t_100655, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t243472 = ({ const double t243470 = num(j_100652); j_100652 = Value((t243470 + 1.0)); t243470; }); ({ const double t243471 = ({ double t243469 = (x_100641 + ((num(element(X_100650, 0.0)) * num(u_100654)) * 2.4)); (t243469 + (num(element(d_100647, 0.0)) * b_100656)); }); put(l_100626, Value(t243472), Value(t243471)); t243471; }); });
(void)({ double t243476 = ({ const double t243474 = num(j_100652); j_100652 = Value((t243474 + 1.0)); t243474; }); ({ const double t243475 = ({ double t243473 = (y_100642 + ((num(element(X_100650, 1.0)) * num(u_100654)) * 2.4)); (t243473 + (num(element(d_100647, 1.0)) * b_100656)); }); put(l_100626, Value(t243476), Value(t243475)); t243475; }); });
(void)({ double t243480 = ({ const double t243478 = num(j_100652); j_100652 = Value((t243478 + 1.0)); t243478; }); ({ const double t243479 = ({ double t243477 = (w_100643 + ((num(element(X_100650, 2.0)) * num(u_100654)) * 2.4)); (t243477 + (num(element(d_100647, 2.0)) * b_100656)); }); put(l_100626, Value(t243480), Value(t243479)); t243479; }); });
(void)({ const Value t243482 = u_100654; put(l_100626, Value(({ const double t243481 = num(j_100652); j_100652 = Value((t243481 + 1.0)); t243481; })), t243482); t243482; });
(void)({ const double t243484 = 0.0; put(l_100626, Value(({ const double t243483 = num(j_100652); j_100652 = Value((t243483 + 1.0)); t243483; })), Value(t243484)); t243484; });
(void)({ double t243487 = ({ const double t243485 = num(j_100652); j_100652 = Value((t243485 + 1.0)); t243485; }); ({ const Value t243486 = element(c2_100648, 0.0); put(l_100626, Value(t243487), t243486); t243486; }); });
(void)({ double t243490 = ({ const double t243488 = num(j_100652); j_100652 = Value((t243488 + 1.0)); t243488; }); ({ const Value t243489 = element(c2_100648, 1.0); put(l_100626, Value(t243490), t243489); t243489; }); });
(void)({ double t243493 = ({ const double t243491 = num(j_100652); j_100652 = Value((t243491 + 1.0)); t243491; }); ({ const Value t243492 = element(c2_100648, 2.0); put(l_100626, Value(t243493), t243492); t243492; }); });
(void)({ const double t243495 = (truthy(b_100656) ? 0.0 : 1.0); put(l_100626, Value(({ const double t243494 = num(j_100652); j_100652 = Value((t243494 + 1.0)); t243494; })), Value(t243495)); t243495; });
}
}
(void)({ const Value t243496 = j_100652; set(A3_100623, NM(3422), t243496, SITE(154904)); t243496; });
}
} }
}
if ((n3_100628 > 0.5)) {
(void)({ const Value t243497 = A3_100623; ({ const Value t243498[] = {listed({Value(({ double t243499 = mx_100629; (t243499 / n3_100628); })), add(get(({ const Value t243500 = get(A3_100623, NM(1471), SITE(154905)); ({ const Value t243501[] = {get(q2_100624, NM(54), SITE(154906)), Value(object())}; invoke(t243500, NM(54), SITE(154907), t243501, uint32_t(2)); }); }), NM(8), SITE(154908)), Value(0.05)), Value(({ double t243502 = mz_100631; (t243502 / n3_100628); }))}), Value(Jmin(3.2, (0.6 + (n3_100628 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_100628 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t243497, NM(975), SITE(154909), t243498, uint32_t(5)); }); });
}
(void)({ my_100630; undefined; });
if (less(get(self, NM(1241), SITE(154910)), Value(0.03), 1)) {
{
Value p_100657 = ({ const Value t243503 = self; ({ const Value t243504[] = {A3_100623, q2_100624, ({ const Value t243505 = self; invoke(t243505, NM(1917), SITE(154911), nullptr, uint32_t(0)); }), get(get(self, NM(254), SITE(154912)), NM(115), SITE(154913)), Value(0.05)}; invoke(t243503, NM(54), SITE(154914), t243504, uint32_t(5)); }); });
(void)({ const Value t243506 = A3_100623; ({ const Value t243507[] = {p_100657, Value((2.4 + (3.0 * num(get(self, NM(1241), SITE(154915)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t243508[] = {Value((num(get(self, NM(1241), SITE(154916))) * 3.0))}; call(G.clamp20_4720, undefined, t243508, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t243506, NM(975), SITE(154917), t243507, uint32_t(5)); }); });
(void)({ const Value t243509 = A3_100623; ({ const Value t243510[] = {listed({element(p_100657, 0.0), add(element(p_100657, 1.0), Value(1.0)), element(p_100657, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1241), SITE(154918)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t243516 = (0.34 * num(({ const Value t243511[] = {Value((num(get(self, NM(1241), SITE(154919))) * 3.0))}; call(G.clamp20_4720, undefined, t243511, uint32_t(1)); }))); (t243516 * (0.25 + (0.75 * num(({ const Value t243512[] = {Value(((({ double t243515 = ({ Value t243513 = element(p_100657, 0.0); (num(t243513) - num(element(e_100627, 0.0))); }); Jhypot(t243515, ({ Value t243514 = element(p_100657, 2.0); (num(t243514) - num(element(e_100627, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp20_4720, undefined, t243512, uint32_t(1)); }))))); }))}; invoke(t243509, NM(975), SITE(154920), t243510, uint32_t(4)); }); });
}
}
return undefined;
}
// function 147513
Value w17131(const Call& c) { (void)c;   const Value st4_100840 = c.fn->held_()[0];  Value q3_100865 = c[0]; 
return Value(((({ Value t244131 = get(q3_100865, NM(78), SITE(155573)); (num(t244131) - num(get(st4_100840, NM(78), SITE(155574)))); }) < 400.0) && (({ Value t244132 = get(q3_100865, NM(76), SITE(155575)); (num(t244132) - num(get(st4_100840, NM(78), SITE(155576)))); }) > (-40.0))));
}
// shape10 147570
Value w17140(const Call& c) { (void)c;     Value i_100902 = c[0]; 
return i_100902;
}
// set 148391
Value w17214(const Call& c) { Globals& G = *now_; (void)c;     Value k_101250 = c[0]; Value v_101251 = c[1]; 
return ({ const Value t245385[] = {add(({ const Value t245386[] = {get(G.D8_4777, NM(577), SITE(156824))}; call(G.pre_4773, undefined, t245386, uint32_t(1)); }), k_101250), v_101251}; call(G.write_4771, undefined, t245385, uint32_t(2)); });
}
// function 148539
Value w17235(const Call& c) { (void)c;     Value c2_101279 = c[0]; 
return glue({TX(13963), ({ const Value t245506 = c2_101279; ({ const Value t245507[] = {Value(0.0)}; invoke(t245506, NM(172), SITE(156926), t245507, uint32_t(1)); }); }), TX(322)});
}
// function 148705
Value w17264(const Call& c) { (void)c;   const Value open11_101343 = c.fn->held_()[0];  Value __101364 = c[0]; Value g_101365 = c[1]; 
return ({ Value t245795 = add(TX(290), g_101365); f17260(t245795, add(TX(14065), add(g_101365, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_101343); });
}
// saw 148867
Value w17285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2383), SITE(157490)))) {
return undefined;
}
Value c2_101426 = ({ Value t246018 = get(get(self, NM(3636), SITE(157491)), NM(1431), SITE(157492)); element(t246018, get(self, NM(141), SITE(157493))); }); Value car3_101427 = ({ const Value t246019 = self; invoke(t246019, NM(1072), SITE(157494), nullptr, uint32_t(0)); });
(void)({ const Value t246020 = get(self, NM(2383), SITE(157495)); ({ const Value t246021[] = {car3_101427, get(car3_101427, NM(1942), SITE(157496)), get(car3_101427, NM(2376), SITE(157497)), get(({ Value t246022 = get(c2_101426, NM(1374), SITE(157498)); element(t246022, get(get(get(self, NM(3636), SITE(157499)), NM(3660), SITE(157500)), NM(1374), SITE(157501))); }), NM(1939), SITE(157502))}; invoke(t246020, NM(334), SITE(157503), t246021, uint32_t(4)); }); });
return undefined;
}
// here 149207
Value w17312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t246171 = ({ const Value t246170 = ({ const Value t246169 = self; invoke(t246169, NM(3702), SITE(157645), nullptr, uint32_t(0)); }); !truthy(t246170) ? t246170 : Value(equal(get(self, NM(1158), SITE(157646)), TX(39))); }); !truthy(t246171) ? t246171 : Value(less(get(self, NM(3689), SITE(157647)), Value(0.0), 1)); });
}
// doused 149501
Value w17326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101527 = get(self, NM(577), SITE(157922));
if (truthy(({ const Value t246501 = get(n3_101527, NM(2470), SITE(157923)); truthy(t246501) ? t246501 : Value((!truthy(get(n3_101527, NM(1241), SITE(157924))) && !truthy(get(get(n3_101527, NM(2409), SITE(157925)), NM(1241), SITE(157926))))); }))) {
return undefined;
}
(void)({ const bool t246502 = true; set(n3_101527, NM(2470), Value(t246502), SITE(157927)); t246502; });
(void)({ const bool t246503 = false; set(n3_101527, NM(1241), Value(t246503), SITE(157928)); t246503; });
(void)({ const Value t246504 = null; set(n3_101527, NM(3722), t246504, SITE(157929)); t246504; });
if ((less(get(self, NM(2216), SITE(157930)), Value(0.0), 1) && !truthy(get(n3_101527, NM(2126), SITE(157931))))) {
{
(void)({ const double t246505 = Jmin(num(get(self, NM(2216), SITE(157932))), 0.5); set(self, NM(2216), Value(t246505), SITE(157933)); t246505; });
(void)({ const double t246506 = Jmin(num(get(self, NM(1482), SITE(157934))), 3.0); set(self, NM(1482), Value(t246506), SITE(157935)); t246506; });
return ({ const Value t246507 = self; ({ const Value t246508[] = {Value(0.8), Value(3.0), listed({TX(14118), TX(14113)}), made(SHAPE(2344), {Value(0.15), Value(0.8)})}; invoke(t246507, NM(3706), SITE(157936), t246508, uint32_t(4)); }); });
}
}
double w_101528 = (truthy(({ const Value t246513 = ({ const Value t246509 = get(self, NM(1396), SITE(157937)); ({ const Value t246510[] = {Value(function(w17327, "", 1, {self}, 2))}; invoke(t246509, NM(56), SITE(157938), t246510, uint32_t(1)); }); }); truthy(t246513) ? t246513 : ({ const Value t246511 = get(self, NM(474), SITE(157939)); ({ const Value t246512[] = {Value(function(w17328, "", 1, {}, 2))}; invoke(t246511, NM(56), SITE(157940), t246512, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t246514 = self; ({ const Value t246515[] = {Value(0.2)}; invoke(t246514, NM(3451), SITE(157941), t246515, uint32_t(1)); }); });
(void)({ const Value t246518 = ({ const Value t246516 = get(self, NM(474), SITE(157942)); ({ const Value t246517[] = {Value(function(w17329, "", 1, {}, 2))}; invoke(t246516, NM(53), SITE(157943), t246517, uint32_t(1)); }); }); set(self, NM(474), t246518, SITE(157944)); t246518; });
(void)({ const Value t246519 = self; ({ const Value t246520[] = {Value(3.0), listed({TX(1306), TX(1306), TX(14126)}), made(SHAPE(2344), {Value(0.6), Value(w_101528)})}; invoke(t246519, NM(2841), SITE(157945), t246520, uint32_t(3)); }); });
(void)({ const Value t246521 = self; ({ const Value t246522[] = {Value((num(get(self, NM(595), SITE(157946))) * 0.5)), Value(2.0), listed({TX(1550), TX(14112)}), made(SHAPE(2341), {Value((w_101528 + 2.0))})}; invoke(t246521, NM(3706), SITE(157947), t246522, uint32_t(4)); }); });
return undefined;
}
// lim3 150149
Value w17406(const Call& c) { (void)c;     Value x_101793 = c[0]; Value t247595 = c[1]; if (t247595.undef()) t247595 = Value(0.0); Value a2_101794 = t247595; Value t247596 = c[2]; if (t247596.undef()) t247596 = Value(1.0); Value b_101795 = t247596; 
return (less(x_101793, a2_101794, 0) ? a2_101794 : (less(x_101793, b_101795, 1) ? b_101795 : x_101793));
}
// function 150338
Value w17577(const Call& c) { (void)c;     Value e_101975 = c[0]; 
return Value(({ double t248865 = ({ double t248864 = ({ Value t248861 = ({ const Value t248859 = e_101975; ({ const Value t248860[] = {TX(1934), TX(1882), TX(239)}; invoke(t248859, NM(54), SITE(159598), t248860, uint32_t(3)); }); }); (num(t248861) * num(get(e_101975, NM(352), SITE(159599)))); }); (t248864 * num(({ const Value t248862 = e_101975; ({ const Value t248863[] = {Value(345.0), Value(55.0)}; invoke(t248862, NM(422), SITE(159600), t248863, uint32_t(2)); }); }))); }); (t248865 * double(less(get(e_101975, NM(203), SITE(159601)), Value(1800.0), 0))); }));
}
// warm15 150367
Value w17606(const Call& c) { Globals& G = *now_; (void)c;     Value e_102006 = c[0]; 
return ({ const Value t249029[] = {get(e_102006, NM(135), SITE(159692)), Value(25.0), Value(30.0)}; call(G.up3_4828, undefined, t249029, uint32_t(3)); });
}
// function 150395
Value w17624(const Call& c) { (void)c;     Value e_102025 = c[0]; 
return Value(1.0);
}
// function 150521
Value w17698(const Call& c) { (void)c;     Value e_102104 = c[0]; 
return Value((({ Value t249541 = ({ const Value t249539 = e_102104; ({ const Value t249540[] = {TX(97), TX(61), TX(1882), TX(1982)}; invoke(t249539, NM(54), SITE(159946), t249540, uint32_t(4)); }); }); (num(t249541) * num(get(e_102104, NM(352), SITE(159947)))); }) * 1.0));
}
// function 150560
Value w17734(const Call& c) { (void)c;     Value e_102140 = c[0]; 
return Value(({ double t249772 = ({ Value t249769 = ({ Value t249765 = ({ const Value t249761 = e_102140; ({ const Value t249762[] = {TX(1934), TX(1845), TX(66)}; invoke(t249761, NM(54), SITE(160080), t249762, uint32_t(3)); }); }); add(t249765, Value((0.4 * num(({ const Value t249763 = e_102140; ({ const Value t249764[] = {TX(3405)}; invoke(t249763, NM(54), SITE(160081), t249764, uint32_t(1)); }); }))))); }); (num(t249769) * ({ double t249768 = ({ double t249767 = ({ double t249766 = (num(get(e_102140, NM(352), SITE(160082))) * 0.9); (t249766 + (num(get(e_102140, NM(3774), SITE(160083))) * 1.4)); }); (t249767 + (num(get(e_102140, NM(3773), SITE(160084))) * 1.2)); }); (t249768 + (0.12 * num(get(e_102140, NM(293), SITE(160085))))); })); }); (t249772 * num(add(({ const Value t249770 = e_102140; ({ const Value t249771[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t249770, NM(422), SITE(160086), t249771, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 150575
Value w17748(const Call& c) { (void)c;     Value e_102154 = c[0]; 
return Value((({ Value t249865 = ({ Value t249862 = get(e_102154, NM(352), SITE(160132)); add(t249862, Value((0.3 * num(get(e_102154, NM(3774), SITE(160133)))))); }); (num(t249865) * num(({ const Value t249863 = e_102154; ({ const Value t249864[] = {TX(14151), TX(2122)}; invoke(t249863, NM(54), SITE(160134), t249864, uint32_t(2)); }); }))); }) * 1.1));
}
// function 152677
Value w18014(const Call& c) { (void)c;     Value r_103110 = c[0]; 
return (truthy(get(r_103110, NM(1251), SITE(163444))) ? ({ const Value t253424 = r_103110; invoke(t253424, NM(1252), SITE(163443), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 152783
Value w18037(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_103187 = c.fn->held_()[0];   
return ({ const Value t253662 = self; ({ Arr* t253663 = array(2); t253663->push(element(L3_103187, 1.0)); spread(t253663, element(L3_103187, 2.0)); const Value t253663r = invoke(t253662, NM(1108), SITE(163604), t253663->a, uint32_t(t253663->n)); keep(t253663); t253663r; }); });
}
// function 152889
Value w18073(const Call& c) { (void)c;   const Value car3_103266 = c.fn->held_()[0]; const Value N8_103267 = c.fn->held_()[1];  Value q2_103279 = c[0]; 
return ({ const Value t253910 = car3_103266; ({ const Value t253911[] = {Value(function(w18074, "", 1, {N8_103267, q2_103279}, 2))}; invoke(t253910, NM(331), SITE(163774), t253911, uint32_t(1)); }); });
}
// desk 154049
Value w18175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103786 = c[0]; Value t_103787 = c[1]; 
const Value t255419 = get(self, NM(188), SITE(165029)); needObject(t255419); Value k_103788 = get(t255419, NM(164), SITE(165030)); Value X_103789 = get(t255419, NM(114), SITE(165031)); Value g_103790 = get(get(self, NM(188), SITE(165032)), NM(8), SITE(165033)); Value A3_103791 = ({ Value t255420 = G.ART_971; element(t255420, get(self, NM(141), SITE(165034))); }); bool plane2_103792 = equal(get(get(self, NM(2067), SITE(165035)), NM(57), SITE(165036)), TX(144)); Value l_103793 = ({ Value t255422 = ({ const Value t255421[] = {get(A3_103791, NM(716), SITE(165037))}; call(X_103789, undefined, t255421, uint32_t(1)); }); add(t255422, Value(((plane2_103792 ? 0.7 : 1.62) * num(k_103788)))); }); double B13_103794 = (num(g_103790) - (0.07 * num(k_103788)));
(void)({ Value t255423 = add(l_103793, Value((0.3 * num(k_103788)))); double t255424 = (0.48 * num(k_103788)); double t255425 = Jmax(2.0, (0.07 * num(k_103788))); f1856(x_103786, t255423, Value(B13_103794), Value(t255424), Value(t255425), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t255426 = add(l_103793, Value((0.06 * num(k_103788)))); double t255427 = (B13_103794 - (0.84 * num(k_103788))); double t255428 = (0.5 * num(k_103788)); f18176(t255426, t255427, t255428, (0.84 * num(k_103788)), TX(23), MISSING, x_103786); });
(void)({ Value t255429 = add(l_103793, Value((0.11 * num(k_103788)))); double t255430 = (B13_103794 - (0.66 * num(k_103788))); double t255431 = (0.4 * num(k_103788)); f18176(t255429, t255430, t255431, (0.52 * num(k_103788)), TX(14318), 0.5, x_103786); });
(void)({ double t255432 = (B13_103794 - (0.9 * num(k_103788))); double t255433 = (0.64 * num(k_103788)); f18176(l_103793, t255432, t255433, (0.07 * num(k_103788)), TX(2702), MISSING, x_103786); });
(void)({ Value t255434 = add(l_103793, Value((0.27 * num(k_103788)))); double t255435 = (B13_103794 - (1.02 * num(k_103788))); double t255436 = (0.05 * num(k_103788)); double t255437 = (0.12 * num(k_103788)); f18176(t255434, t255435, t255436, t255437, G.DARK13_4912, 0.0, x_103786); });
(void)({ Value t255438 = add(l_103793, Value((0.06 * num(k_103788)))); double t255439 = (B13_103794 - (1.4 * num(k_103788))); double t255440 = (0.5 * num(k_103788)); f18176(t255438, t255439, t255440, (0.38 * num(k_103788)), TX(14319), 1.1, x_103786); });
(void)({ const Value t255441 = x_103786; invoke(t255441, NM(35), SITE(165038), nullptr, uint32_t(0)); });
(void)({ const Value t255442 = x_103786; invoke(t255442, NM(180), SITE(165039), nullptr, uint32_t(0)); });
(void)({ const Value t255443 = x_103786; ({ const Value t255444[] = {add(l_103793, Value((0.09 * num(k_103788)))), Value((B13_103794 - (1.37 * num(k_103788)))), Value((0.44 * num(k_103788))), Value((0.32 * num(k_103788)))}; invoke(t255443, NM(245), SITE(165040), t255444, uint32_t(4)); }); });
(void)({ const Value t255445 = x_103786; invoke(t255445, NM(317), SITE(165041), nullptr, uint32_t(0)); });
Value n3_103796 = ({ const Value t255446[] = {Value(({ Value t255449 = ({ const Value t255447 = get(t_103787, NM(0), SITE(165042)); truthy(t255447) ? t255447 : Value(0.0); }); (num(t255449) / num(({ const Value t255448 = get(t_103787, NM(1922), SITE(165043)); truthy(t255448) ? t255448 : Value(6000.0); }))); }))}; call(G.clamp23_4905, undefined, t255446, uint32_t(1)); });
(void)({ const Value t255450 = get(G.C_30, NM(1545), SITE(165044)); set(x_103786, NM(179), t255450, SITE(165045)); t255450; });
(void)({ const double t255451 = Jmax(1.0, (0.025 * num(k_103788))); set(x_103786, NM(183), Value(t255451), SITE(165046)); t255451; });
(void)({ const Value t255452 = x_103786; invoke(t255452, NM(180), SITE(165047), nullptr, uint32_t(0)); });
(void)({ const Value t255453 = x_103786; ({ const Value t255454[] = {add(l_103793, Value((0.1 * num(k_103788)))), Value((B13_103794 - (1.09 * num(k_103788))))}; invoke(t255453, NM(187), SITE(165048), t255454, uint32_t(2)); }); });
(void)({ const Value t255455 = x_103786; ({ const Value t255456[] = {add(l_103793, Value(((0.1 + (0.24 * num(n3_103796))) * num(k_103788)))), Value((B13_103794 - ((1.12 + (0.1 * num(n3_103796))) * num(k_103788)))), add(l_103793, Value(((0.1 + (0.42 * num(n3_103796))) * num(k_103788)))), Value((B13_103794 - ((1.09 + (0.24 * num(n3_103796))) * num(k_103788))))}; invoke(t255455, NM(243), SITE(165049), t255456, uint32_t(4)); }); });
(void)({ const Value t255457 = x_103786; invoke(t255457, NM(184), SITE(165050), nullptr, uint32_t(0)); });
(void)({ const Value t255458 = x_103786; invoke(t255458, NM(40), SITE(165051), nullptr, uint32_t(0)); });
(void)({ const Value t255459 = TX(3998); set(x_103786, NM(27), t255459, SITE(165052)); t255459; });
(void)({ const Value t255460 = x_103786; ({ const Value t255461[] = {add(l_103793, Value((0.5 * num(k_103788)))), Value((B13_103794 - (0.955 * num(k_103788)))), Value((0.1 * num(k_103788))), Value((0.055 * num(k_103788)))}; invoke(t255460, NM(46), SITE(165053), t255461, uint32_t(4)); }); });
(void)({ const Value t255462 = TX(14320); set(x_103786, NM(27), t255462, SITE(165054)); t255462; });
(void)({ const Value t255463 = x_103786; invoke(t255463, NM(180), SITE(165055), nullptr, uint32_t(0)); });
(void)({ const Value t255464 = x_103786; ({ const Value t255465[] = {add(l_103793, Value((0.55 * num(k_103788)))), Value((B13_103794 - (0.955 * num(k_103788)))), Value((0.042 * num(k_103788))), Value(M_PI), Value(G.TAU65_4906)}; invoke(t255464, NM(196), SITE(165056), t255465, uint32_t(5)); }); });
(void)({ const Value t255466 = x_103786; invoke(t255466, NM(182), SITE(165057), nullptr, uint32_t(0)); });
(void)({ const Value t255467 = (less(get(t_103787, NM(2391), SITE(165058)), Value(0.0), 1) ? TX(7283) : TX(14321)); set(x_103786, NM(27), t255467, SITE(165059)); t255467; });
(void)({ const Value t255468 = x_103786; invoke(t255468, NM(180), SITE(165060), nullptr, uint32_t(0)); });
(void)({ const Value t255469 = x_103786; ({ const Value t255470[] = {add(l_103793, Value((0.17 * num(k_103788)))), Value((B13_103794 - (0.75 * num(k_103788)))), Value(Jmax(1.0, (0.025 * num(k_103788)))), Value(0.0), Value(G.TAU65_4906)}; invoke(t255469, NM(196), SITE(165061), t255470, uint32_t(5)); }); });
(void)({ const Value t255471 = x_103786; invoke(t255471, NM(182), SITE(165062), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1692), SITE(165063)), NM(2538), SITE(165064)))) {
(void)({ const Value t255472 = self; ({ const Value t255473[] = {x_103786}; invoke(t255472, NM(2057), SITE(165065), t255473, uint32_t(1)); }); });
}
return undefined;
}
// seen 154371
Value w18205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255928 = ({ Value t255926; t255926 = ({ const Value t255927 = get(self, NM(150), SITE(165476)); if (t255927.none()) goto L255925; get(t255927, NM(1123), SITE(165477)); }); L255925: t255926; }); truthy(t255928) ? t255928 : get(self, NM(150), SITE(165478)); });
}
// sc 154702
double f18253(Value d_104212, Value m3_104174) { Globals& G = *now_; 
return ({ double t256695 = (num(m3_104174) * G.Z02_4927); (t256695 / num(add(Value(G.Z02_4927), d_104212))); });
}
Value w18253(const Call& c) { (void)c; const Value m3_104174 = c.fn->held_()[0]; return Value(f18253(c[0], m3_104174)); }
// PX 154702
Value f18254(Value X_104213, Value d_104214, Value x02_104187, Value s2_104181, Value sc_104188, Value m3_104174) { 
return add(x02_104187, Value(({ double t256696 = (num(X_104213) - num(s2_104181)); (t256696 * f18253(d_104214, m3_104174)); })));
}
Value w18254(const Call& c) { (void)c; const Value x02_104187 = c.fn->held_()[0]; const Value s2_104181 = c.fn->held_()[1]; const Value sc_104188 = c.fn->held_()[2]; const Value m3_104174 = c.fn->held_()[3]; return Value(f18254(c[0], c[1], x02_104187, s2_104181, sc_104188, m3_104174)); }
// function 155990
Value w18377(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_104832 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at15_104829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_104828 = c.fn->held_()[2];  Value e_104835 = c[0]; 
if (!truthy(get(self, NM(2905), SITE(167770)))) {
{
(void)(go4_104832->v = made(SHAPE(2491), {get(e_104835, NM(2425), SITE(167771)), get(e_104835, NM(2420), SITE(167772)), get(e_104835, NM(2421), SITE(167773))}));
return undefined;
}
}
if (truthy(at15_104829->v)) {
return undefined;
}
(void)(at15_104829->v = made(SHAPE(2492), {get(e_104835, NM(2425), SITE(167774)), get(e_104835, NM(2420), SITE(167775)), get(self, NM(3908), SITE(167776)), ({ const Value t258310[] = {e_104835}; call(G.fingerTime_46, undefined, t258310, uint32_t(1)); })}));
{ try {
(void)({ const Value t258312 = el2_104828; ({ const Value t258313[] = {get(e_104835, NM(2425), SITE(167777))}; invoke(t258312, NM(2426), SITE(167778), t258313, uint32_t(1)); }); });
}
 catch (Thrown& t258311) { (void)t258311; 
} }
return undefined;
}
// function 156792
Value w18467(const Call& c) { (void)c;     Value q3_105246 = c[0]; 
return element(q3_105246, 1.0);
}
// function 157963
Value w18592(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_105749 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_105753 = c[0]; Value i_105754 = c[1]; 
if ((!truthy(hit3_105749->v) && (std::fabs((num(v_105753) - num(element(get(get(self, NM(119), SITE(170804)), NM(126), SITE(170805)), i_105754)))) > 0.6))) {
(void)(hit3_105749->v = ({ Value t261136 = add(TX(244), i_105754); add(t261136, (less(v_105753, element(get(get(self, NM(119), SITE(170806)), NM(126), SITE(170807)), i_105754), 1) ? TX(4862) : TX(306))); }));
}
return undefined;
}
// log 158874
Value w18637(const Call& c) { (void)c;     Value x_105863 = c[0]; Value k_105864 = c[1]; 
return glue({TX(14597), (equal(k_105864, TX(9)) ? TX(14598) : TX(14599)), TX(14600)});
}
// ask 159066
Value w18693(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14818), TX(14820), TX(14821)}), listed({TX(965), TX(14822), TX(14823)})})});
}
// log 159212
Value w18738(const Call& c) { (void)c;     Value x_105956 = c[0]; Value k_105957 = c[1]; 
return glue({TX(15031), (equal(k_105957, TX(2527)) ? TX(15032) : TX(15033))});
}
// round52 159971
Value w18917(const Call& c) { (void)c;     Value v_106136 = c[0]; 
return Value((less(v_106136, Value(200.0), 0) ? (Jround((num(v_106136) / 5.0)) * 5.0) : (less(v_106136, Value(5000.0), 0) ? (Jround((num(v_106136) / 25.0)) * 25.0) : (Jround((num(v_106136) / 250.0)) * 250.0))));
}
// hit 159983
Value w18923(const Call& c) { (void)c;     Value s2_106146 = c[0]; Value p_106147 = c[1]; 
return Value(less(Value(f5326(s2_106146)), p_106147, 0));
}
// ours2 160080
Value w18930(const Call& c) { Globals& G = *now_; (void)c;     Value i_106173 = c[0]; Value lent2_106174 = c[1]; 
return ({ const Value t261655 = ({ const bool t261653 = !truthy(lent2_106174); !t261653 ? Value(t261653) : ({ const Value t261652[] = {i_106173}; call(G.given_5077, undefined, t261652, uint32_t(1)); }); }); truthy(t261655) ? t261655 : ({ const Value t261654[] = {i_106173}; call(G.carName_5076, undefined, t261654, uint32_t(1)); }); });
}
// ok 160906
Value w19096(const Call& c) { (void)c;      
return Value(true);
}
// title 160908
Value w19103(const Call& c) { (void)c;      
return TX(15606);
}
// pays 162904
Value w19334(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106927 = c[0]; Value v_106928 = c[1]; 
return Value(Jround((num(v_106928) * num(({ Value t263728 = G.LEVELPAY_5109; element(t263728, get(s2_106927, NM(449), SITE(173022))); })))));
}
// function 163117
Value w19435(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value p_107139 = c[0]; 
return ({ const Value t264808 = element(G.PARTS2_5251, p_107139); ({ const Value t264809[] = {get(c2_107101, NM(141), SITE(174133))}; invoke(t264808, NM(2823), SITE(174134), t264809, uint32_t(1)); }); });
}
// constructor 163237
Value w19511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_107265 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_107266 = c[0]; 
(void)({ const Value t265182 = app_107266; set(self, NM(3636), t265182, SITE(174526)); t265182; });
(void)({ const Value t265183 = self; set(_Runs_107265->v, NM(577), t265183, SITE(174527)); t265183; });
(void)({ const Value t265184[] = {Value(function(w19512, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2407), SITE(174528)), undefined, t265184, uint32_t(2)); });
return self;
}
// function 163565
Value w19561(const Call& c) { (void)c;   const Value S37_107423 = c.fn->held_()[0]; const Value broke_107421 = c.fn->held_()[1];   
return ({ const Value t265718 = ({ Value t265716; t265716 = ({ const Value t265717 = get(S37_107423, NM(1847), SITE(175238)); if (t265717.none()) goto L265715; get(t265717, NM(2043), SITE(175239)); }); L265715: t265716; }); !truthy(t265718) ? t265718 : call(broke_107421, undefined, nullptr, uint32_t(0)); });
}
// handchain 165819
Value w19841(const Call& c) { (void)c;     Value x_108092 = c[0]; Value a2_108093 = c[1]; Value t_108094 = c[2]; 
return Value(function(w19842, "", 1, {t_108094, x_108092, a2_108093}, 2));
}
// at 167454
Value w20076(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108561 = c.fn->held_()[0]; const Value t0_108563 = c.fn->held_()[1];  Value t_108564 = c[0]; 
return made(SHAPE(2681), {({ const Value t268707 = w_108561; ({ const Value t268708[] = {t_108564}; invoke(t268707, NM(54), SITE(177627), t268708, uint32_t(1)); }); }), made(SHAPE(2682), {Value(less(t_108564, add(t0_108563, Value(0.4)), 3))}), made(SHAPE(2683), {Value((less(t_108564, add(t0_108563, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_108564, add(t0_108563, Value(0.4)), 0) ? ({ double t268710 = ((-0.24) * num(({ const Value t268709[] = {Value((num(t_108564) / num(t0_108563)))}; call(G.clamp39_5490, undefined, t268709, uint32_t(1)); }))); (t268710 + (0.012 * std::sin((num(t_108564) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t268711[] = {t_108564, add(t0_108563, Value(0.4)), add(t0_108563, Value(2.0))}; call(G.S18_5495, undefined, t268711, uint32_t(3)); }))))))})});
}
// function 167465
Value w20079(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108571 = c[0]; 
const Value t268730 = c2_108571; needObject(t268730); Value P15_108572 = get(t268730, NM(794), SITE(177644)); Value w_108573 = ({ const Value t268731[] = {TX(2952), get(P15_108572, NM(476), SITE(177645))}; construct(G.Way2_5384, t268731, uint32_t(2)); });
(void)({ const Value t268746 = ({ const Value t268744 = ({ const Value t268742 = ({ const Value t268740 = ({ const Value t268738 = ({ const Value t268736 = ({ const Value t268734 = ({ const Value t268732 = w_108573; ({ const Value t268733[] = {Value(1.0)}; invoke(t268732, NM(801), SITE(177646), t268733, uint32_t(1)); }); }); ({ const Value t268735[] = {TX(1258), Value(3.4), made(SHAPE(143), {TX(4382), TX(4138)})}; invoke(t268734, NM(1066), SITE(177647), t268735, uint32_t(3)); }); }); ({ const Value t268737[] = {TX(1320), Value(1.6)}; invoke(t268736, NM(1066), SITE(177648), t268737, uint32_t(2)); }); }); ({ const Value t268739[] = {TX(1258), Value(2.6), made(SHAPE(2685), {TX(4382), TX(4138), made(SHAPE(951), {Value(0.6)})})}; invoke(t268738, NM(1066), SITE(177649), t268739, uint32_t(3)); }); }); ({ const Value t268741[] = {TX(1259), Value(1.4)}; invoke(t268740, NM(1066), SITE(177650), t268741, uint32_t(2)); }); }); ({ const Value t268743[] = {TX(1258), Value(2.4), made(SHAPE(143), {TX(4382), TX(4138)})}; invoke(t268742, NM(1066), SITE(177651), t268743, uint32_t(3)); }); }); ({ const Value t268745[] = {TX(1138), Value(1.4)}; invoke(t268744, NM(1066), SITE(177652), t268745, uint32_t(2)); }); }); invoke(t268746, NM(76), SITE(177653), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108573, NM(153), SITE(177654)), Value(array()), Value(array()), Value(function(w20080, "at", 1, {w_108573, P15_108572}, 2))});
}
// function 169255
Value w20270(const Call& c) { Globals& G = *now_; (void)c;     const Value t269989 = listOf(c[0]); Value t_109089 = element(t269989, 0.0); Value q2_109090 = tail(t269989, 1); 
return ({ Arr* t269990 = array(2); t269990->push(Value(Jmax(0.6, (num(t_109089) - G.HALF8_5616)))); spread(t269990, q2_109090); Value{t269990}; });
}
// wideOf2 170680
Value w20489(const Call& c) { Globals& G = *now_; (void)c;     Value x_109657 = c[0]; Value text2_109658 = c[1]; 
(void)({ const Value t271531 = ({ const Value t271530[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t271530, uint32_t(2)); }); set(x_109657, NM(26), t271531, SITE(179734)); t271531; });
Value all6_109659 = get(({ const Value t271532 = x_109657; ({ const Value t271533[] = {text2_109658}; invoke(t271532, NM(28), SITE(179735), t271533, uint32_t(1)); }); }), NM(29), SITE(179736));
if (less(all6_109659, Value(118.0), 0)) {
return Value(128.0);
}
Value w_109660 = ({ const Value t271534 = text2_109658; ({ const Value t271535[] = {TX(231)}; invoke(t271534, NM(20), SITE(179737), t271535, uint32_t(1)); }); });
double best2_109661 = 1000000000.0;
{ double i_109662 = 1.0;
for (; ({ double t271537 = i_109662; less(Value(t271537), lengthOf(w_109660, SITE(179738)), 0); }); (i_109662 = (i_109662 + 1.0))) {
(void)(best2_109661 = ({ double t271551 = best2_109661; Jmin(t271551, ({ Value t271550 = get(({ const Value t271538 = x_109657; ({ const Value t271539[] = {({ const Value t271542 = ({ const Value t271540 = w_109660; ({ const Value t271541[] = {Value(0.0), Value(i_109662)}; invoke(t271540, NM(232), SITE(179739), t271541, uint32_t(2)); }); }); ({ const Value t271543[] = {TX(231)}; invoke(t271542, NM(17), SITE(179740), t271543, uint32_t(1)); }); })}; invoke(t271538, NM(28), SITE(179741), t271539, uint32_t(1)); }); }), NM(29), SITE(179742)); Jmax(num(t271550), num(get(({ const Value t271544 = x_109657; ({ const Value t271545[] = {({ const Value t271548 = ({ const Value t271546 = w_109660; ({ const Value t271547[] = {Value(i_109662)}; invoke(t271546, NM(232), SITE(179743), t271547, uint32_t(1)); }); }); ({ const Value t271549[] = {TX(231)}; invoke(t271548, NM(17), SITE(179744), t271549, uint32_t(1)); }); })}; invoke(t271544, NM(28), SITE(179745), t271545, uint32_t(1)); }); }), NM(29), SITE(179746)))); })); }));
} }
return Value((best2_109661 + 1.0));
}
// hang 171072
Value w20552(const Call& c) { (void)c;   const Value P15_109816 = c.fn->held_()[0]; const Value p_109835 = c.fn->held_()[1]; const Value X_109836 = c.fn->held_()[2]; const Value B13_109834 = c.fn->held_()[3]; const Value k_109817 = c.fn->held_()[4];  Value id_109847 = c[0]; Value f3_109848 = c[1]; 
Value q2_109849 = element(get(P15_109816, NM(54), SITE(180737)), id_109847);
if (truthy(q2_109849)) {
(void)({ const Value t272536 = p_109835; ({ const Value t272537[] = {({ const Value t272538[] = {get(q2_109849, NM(7), SITE(180738))}; call(X_109836, undefined, t272538, uint32_t(1)); }), Value((num(B13_109834) - (num(get(q2_109849, NM(8), SITE(180739))) * num(k_109817)))), f3_109848}; invoke(t272536, NM(54), SITE(180740), t272537, uint32_t(3)); }); });
}
return undefined;
}
// loose2 171335
Value w20597(const Call& c) { (void)c;     Value c2_109998 = c[0]; 
return ({ const Value t272799 = ({ Value t272795; t272795 = lengthOf(({ const Value t272797 = ({ const Value t272796 = c2_109998; if (t272796.none()) goto L272794; get(t272796, NM(1992), SITE(181009)); }); if (t272797.none()) goto L272794; ({ const Value t272798[] = {Value(function(w20598, "", 1, {}, 2))}; invoke(t272797, NM(53), SITE(181010), t272798, uint32_t(1)); }); }), SITE(181011)); L272794: t272795; }); truthy(t272799) ? t272799 : Value(0.0); });
}
// f3 171992
Value f20711(double a2_110270, double b_110271, double l_110272, double w_110273, Value p2_110267) { 
return ({ const Value t273463 = p2_110267; ({ const Value t273464[] = {Value(a2_110270), Value(b_110271), Value(function(w20712, "", 1, {Value(w_110273), Value(l_110272)}, 2))}; invoke(t273463, NM(458), SITE(181585), t273464, uint32_t(3)); }); });
}
// hens 172432
Value w20786(const Call& c) { Globals& G = *now_; (void)c;     Value p_110501 = c[0]; Value c2_110502 = c[1]; Value front6_110503 = c[2]; 
const Value t274031 = c2_110502; needObject(t274031); Value t_110504 = get(t274031, NM(153), SITE(181977)); Value T5_110505 = get(t274031, NM(562), SITE(181978));
(void)({ const Value t274032 = G.HENS_5773; ({ const Value t274033[] = {Value(function(w20787, "", 2, {T5_110505, t_110504, front6_110503, p_110501, c2_110502}, 2))}; invoke(t274032, NM(21), SITE(181979), t274033, uint32_t(1)); }); });
return undefined;
}
// function 172933
Value w20853(const Call& c) { Globals& G = *now_; (void)c;   const Value o_110817 = c.fn->held_()[0];  Value v_110819 = c[0]; Value i_110820 = c[1]; 
return Value(double(i32(num(({ const Value t274863[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_110820), v_110819, o_110817}; call(G.mix34_5741, undefined, t274863, uint32_t(3)); }))) | i32(0.0)));
}
// wob 173608
Value f20916(double v_111120, Value V5_111090, Value r_111115, Box* j_111113, double s2_111093) { 
return ({ Value t275825 = ({ Value t275821 = get(V5_111090, NM(7), SITE(183410)); add(t275821, Value(({ Value t275820 = ({ const Value t275819[] = {Value(1.0)}; call(r_111115, undefined, t275819, uint32_t(1)); }); (num(t275820) * num(get(V5_111090, NM(4), SITE(183411)))); }))); }); add(t275825, Value((({ double t275824 = (2.6 * std::sin(({ double t275822 = ((v_111120 * num(get(V5_111090, NM(203), SITE(183412)))) * 0.021); (t275822 + (num(j_111113->v) * 2.0)); }))); (t275824 + (1.1 * std::sin(num(({ double t275823 = ((v_111120 * num(get(V5_111090, NM(203), SITE(183413)))) * 0.057); add(Value(t275823), j_111113->v); }))))); }) * s2_111093))); });
}
// function 173819
Value w20949(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_111286 = c.fn->held_()[0]; const Value v_111287 = c.fn->held_()[1]; Box* i_111284 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_111281 = c.fn->held_()[3]; const Value r_111285 = c.fn->held_()[4];  Value p_111288 = c[0]; 
return ({ const Value t276188 = p_111288; ({ const Value t276189[] = {u_111286, v_111287, Value(function(w20950, "", 1, {Value(reinterpret_cast<uint64_t>(i_111284), 0), m3_111281, self}, 2)), r_111285}; invoke(t276188, NM(458), SITE(183644), t276189, uint32_t(4)); }); });
}
// busy 174030
Value w20990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(794), SITE(183737))) && ({ Value t276362 = get(self, NM(153), SITE(183738)); less(t276362, get(get(self, NM(794), SITE(183739)), NM(76), SITE(183740)), 0); })));
}
// function 174233
Value w21015(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111486 = c.fn->held_()[0];  Value p2_111487 = c[0]; 
(void)({ const Value t276647 = p2_111487; ({ const Value t276648[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t276647, NM(341), SITE(183987), t276648, uint32_t(4)); }); });
(void)({ const Value t276649 = p2_111487; ({ const Value t276650[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6296)}; invoke(t276649, NM(254), SITE(183988), t276650, uint32_t(2)); }); });
(void)({ const Value t276651 = p2_111487; ({ const Value t276652[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t276653 = p2_111487; ({ const Value t276654[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17401)}), listed({Value(0.5), TX(17402)}), listed({Value(1.0), TX(17403)})}; invoke(t276653, NM(266), SITE(183989), t276654, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t276651, NM(158), SITE(183990), t276652, uint32_t(7)); }); });
(void)({ const Value t276655 = p2_111487; ({ const Value t276656[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17404), G.INK19_5821, Value(0.0), Value(0.0016)}; invoke(t276655, NM(158), SITE(183991), t276656, uint32_t(8)); }); });
(void)({ const Value t276657 = p2_111487; ({ const Value t276658[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w21016, "", 1, {q2_111486}, 2))}; invoke(t276657, NM(317), SITE(183992), t276658, uint32_t(5)); }); });
(void)({ const Value t276659 = p2_111487; ({ const Value t276660[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1793), Value(0.003)}; invoke(t276659, NM(204), SITE(183993), t276660, uint32_t(3)); }); });
(void)({ const Value t276661 = p2_111487; ({ const Value t276662[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13868), Value(0.003)}; invoke(t276661, NM(204), SITE(183994), t276662, uint32_t(3)); }); });
return undefined;
}
// function 175259
Value w21160(const Call& c) { Globals& G = *now_; (void)c;   const double a2_112082 = num(c.fn->held_()[0]); const Value how_112076 = c.fn->held_()[1]; const Value t_112075 = c.fn->held_()[2];  Value p2_112083 = c[0]; 
return ({ const Value t278111[] = {p2_112083, Value(a2_112082), element(how_112076, 2.0), made(SHAPE(2819), {t_112075, element(how_112076, 3.0), (less(t_112075, Value(3.0), 0) ? TX(70) : ({ const Value t278112 = element(how_112076, 4.0); truthy(t278112) ? t278112 : TX(67); }))})}; call(G.man2_5878, undefined, t278111, uint32_t(4)); });
}
// function 175749
Value w21243(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112281 = c.fn->held_()[0];  Value p2_112289 = c[0]; 
(void)({ const Value t278703 = p2_112289; ({ const Value t278704[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t278703, NM(341), SITE(185009), t278704, uint32_t(3)); }); });
(void)({ const Value t278705 = p2_112289; ({ const Value t278706[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1723), G.INK21_5868, Value(0.03)}; invoke(t278705, NM(158), SITE(185010), t278706, uint32_t(7)); }); });
(void)({ const Value t278707 = p2_112289; ({ const Value t278708[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1722)}; invoke(t278707, NM(158), SITE(185011), t278708, uint32_t(5)); }); });
(void)({ const Value t278709 = p2_112289; ({ const Value t278710[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1722), Value(0.03)}; invoke(t278709, NM(196), SITE(185012), t278710, uint32_t(7)); }); });
(void)({ const Value t278711 = p2_112289; ({ const Value t278712[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_112281, Value(2.3), 1) ? TX(17552) : TX(4138)), Value(0.0)}; invoke(t278711, NM(143), SITE(185013), t278712, uint32_t(5)); }); });
(void)({ const Value t278713 = p2_112289; ({ const Value t278714[] = {TX(17652), Value(0.0), TX(5275), Value(0.03)}; invoke(t278713, NM(248), SITE(185014), t278714, uint32_t(4)); }); });
return undefined;
}
// function 176069
Value w21296(const Call& c) { (void)c;   const double W9_112409 = num(c.fn->held_()[0]); const double H6_112410 = num(c.fn->held_()[1]); const double Y_112408 = num(c.fn->held_()[2]);  Value p2_112430 = c[0]; 
(void)({ const Value t279143 = p2_112430; ({ const Value t279144[] = {Value(0.0), Value(0.0), Value(W9_112409), Value(H6_112410), TX(17515), Value(0.0)}; invoke(t279143, NM(158), SITE(185166), t279144, uint32_t(6)); }); });
{ double i_112431 = 0.0;
for (; ((i_112431 * 0.19) < H6_112410); (i_112431 = (i_112431 + 1.0))) {
(void)({ const Value t279146 = p2_112430; ({ const Value t279147[] = {listed({listed({Value(0.0), Value(((i_112431 * 0.19) - Y_112408))}), listed({Value(W9_112409), Value(((i_112431 * 0.19) - Y_112408))})}), TX(17516), Value(0.004)}; invoke(t279146, NM(204), SITE(185167), t279147, uint32_t(3)); }); });
} }
return undefined;
}
// hand7 176543
Value f21340(double q2_112623, double l_112624, double w_112625, Value c2_112626, Value p_112612, Value a2_112613, Value r_112615, Value b_112614) { Globals& G = *now_; if (missing(c2_112626)) c2_112626 = TX(17554); 
return ({ const Value t279472 = p_112612; ({ const Value t279473[] = {listed({listed({Value((num(a2_112613) - ((num(({ const Value t279474[] = {Value(q2_112623)}; call(G.sin11_5926, undefined, t279474, uint32_t(1)); })) * num(r_112615)) * 0.1))), Value((num(b_112614) - ((num(({ const Value t279475[] = {Value(q2_112623)}; call(G.cos10_5927, undefined, t279475, uint32_t(1)); })) * num(r_112615)) * 0.1)))}), listed({add(a2_112613, Value(((num(({ const Value t279476[] = {Value(q2_112623)}; call(G.sin11_5926, undefined, t279476, uint32_t(1)); })) * num(r_112615)) * l_112624))), add(b_112614, Value(((num(({ const Value t279477[] = {Value(q2_112623)}; call(G.cos10_5927, undefined, t279477, uint32_t(1)); })) * num(r_112615)) * l_112624)))})}), c2_112626, Value(w_112625)}; invoke(t279472, NM(204), SITE(185403), t279473, uint32_t(3)); }); });
}
// drops 176571
Value w21346(const Call& c) { Globals& G = *now_; (void)c;     Value p_112650 = c[0]; Value t_112651 = c[1]; Value w_112652 = c[2]; Value h4_112653 = c[3]; Value n3_112654 = c[4]; 
(void)({ const Value t279516[] = {p_112650, t_112651, w_112652, h4_112653, n3_112654, Value(3.0)}; call(G.rain_5883, undefined, t279516, uint32_t(6)); });
(void)({ const Value t279517[] = {p_112650, t_112651, w_112652, Value(Jround((num(n3_112654) / 4.0)))}; call(G.splash_5884, undefined, t279517, uint32_t(4)); });
return undefined;
}
// function 176642
Value w21357(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112712 = c[0]; 
return ({ const Value t279669[] = {p2_112712, TX(2), Value(object())}; call(G.box4_1810, undefined, t279669, uint32_t(3)); });
}
// live 176789
Value w21384(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112773 = c.fn->held_()[0];  Value p_112777 = c[0]; Value t_112778 = c[1]; Value q2_112779 = c[2]; 
if (truthy(({ const Value t279841 = q2_112779; ({ const Value t279842[] = {TX(2526)}; invoke(t279841, NM(58), SITE(185596), t279842, uint32_t(1)); }); }))) {
(void)({ const Value t279843 = q2_112779; ({ const Value t279844[] = {p_112777, t_112778, TX(2526), Value(1.2), made(SHAPE(578), {TX(69)})}; invoke(t279843, NM(2055), SITE(185597), t279844, uint32_t(5)); }); });
}
(void)({ const Value t279845 = q2_112779; ({ const Value t279846[] = {p_112777, t_112778, TX(2528), Value(3.55), made(SHAPE(1082), {TX(4760), Value(1.0)})}; invoke(t279845, NM(2055), SITE(185598), t279846, uint32_t(5)); }); });
if (truthy(get(o_112773, NM(1072), SITE(185599)))) {
{
(void)({ const Value t279847 = o_112773; ({ const Value t279848[] = {p_112777, t_112778, q2_112779}; invoke(t279847, NM(1072), SITE(185600), t279848, uint32_t(3)); }); });
}
}
(void)({ const Value t279849[] = {p_112777, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5939, undefined, t279849, uint32_t(5)); });
(void)({ const Value t279850[] = {p_112777, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5939, undefined, t279850, uint32_t(5)); });
if (truthy(get(o_112773, NM(942), SITE(185601)))) {
(void)({ const Value t279851 = o_112773; ({ const Value t279852[] = {p_112777, t_112778, q2_112779}; invoke(t279851, NM(942), SITE(185602), t279852, uint32_t(3)); }); });
}
return undefined;
}
// live 176894
Value w21403(const Call& c) { Globals& G = *now_; (void)c;     Value p_112821 = c[0]; Value t_112822 = c[1]; Value q2_112823 = c[2]; 
if (equal(get(q2_112823, NM(1063), SITE(185662)), TX(985))) {
(void)({ const Value t279980[] = {p_112821, Value(0.56), Value(0.03), TX(4143), Value(0.9)}; call(G.MUG_5983, undefined, t279980, uint32_t(5)); });
}
if (equal(get(q2_112823, NM(1063), SITE(185663)), TX(348))) {
{
(void)({ const Value t279981 = p_112821; ({ const Value t279982[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17811), G.INK22_5923, Value(0.003), Value(0.001)}; invoke(t279981, NM(158), SITE(185664), t279982, uint32_t(8)); }); });
(void)({ const Value t279983 = p_112821; ({ const Value t279984[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4547), Value(0.0)}; invoke(t279983, NM(158), SITE(185665), t279984, uint32_t(6)); }); });
}
}
return undefined;
}
// function 177362
Value w21486(const Call& c) { (void)c;     Value p2_113010 = c[0]; 
(void)({ const Value t280649 = p2_113010; ({ const Value t280650[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17485)}; invoke(t280649, NM(254), SITE(185929), t280650, uint32_t(2)); }); });
(void)({ const Value t280651 = p2_113010; ({ const Value t280652[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5436), Value(0.008)}; invoke(t280651, NM(204), SITE(185930), t280652, uint32_t(3)); }); });
(void)({ const Value t280653 = p2_113010; ({ const Value t280654[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5436), Value(0.008)}; invoke(t280653, NM(204), SITE(185931), t280654, uint32_t(3)); }); });
return undefined;
}
// live 177852
Value w21569(const Call& c) { Globals& G = *now_; (void)c;     Value p_113246 = c[0]; Value t_113247 = c[1]; Value q3_113248 = c[2]; 
Value gone2_113249 = (equal(get(q3_113248, NM(1063), SITE(186216)), TX(2557)) ? ({ const Value t281261[] = {({ const Value t281262[] = {q3_113248, t_113247}; call(G.now3_5972, undefined, t281262, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5825, undefined, t281261, uint32_t(3)); }) : Value(0.0));
(void)({ double t281266 = (0.98 + (0.3 * num(gone2_113249))); Value t281267 = ({ const Value t281263[] = {q3_113248, Value(1.35)}; call(G.pit2_5970, undefined, t281263, uint32_t(2)); }); f6342(p_113246, TX(2528), t281266, t281267, 1.35, made(SHAPE(2906), {t_113247, (truthy(gone2_113249) ? TX(4760) : TX(1273)), Value((less(gone2_113249, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_113249) ? TX(2797) : TX(2)), Value((truthy(gone2_113249) ? 0.0 : (-0.6))), ({ const Value t281264 = q3_113248; ({ const Value t281265[] = {TX(2528), t_113247}; invoke(t281264, NM(2357), SITE(186217), t281265, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t281268[] = {p_113246, Value(1.7), get(q3_113248, NM(221), SITE(186218))}; call(G.link_5979, undefined, t281268, uint32_t(3)); });
(void)({ const Value t281269 = p_113246; ({ const Value t281270[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_113248, NM(221), SITE(186219))})}), TX(4232), Value(0.045)}; invoke(t281269, NM(285), SITE(186220), t281270, uint32_t(3)); }); });
(void)({ double t281271 = (num(get(q3_113248, NM(221), SITE(186221))) * 0.46); f6350(p_113246, TX(4747), Value(0.235), Value(t281271), Value(0.12), 1.1, get(G.CUFF_5975, NM(2137), SITE(186222))); });
return undefined;
}
// live 178326
Value w21668(const Call& c) { Globals& G = *now_; (void)c;     Value p_113561 = c[0]; Value t_113562 = c[1]; Value q3_113563 = c[2]; 
double y_113564 = (num(get(q3_113563, NM(221), SITE(186586))) / 2.0); double d_113565 = (0.005 * num(({ const Value t282055[] = {Value((num(t_113562) * 1.1))}; call(G.sin11_5926, undefined, t282055, uint32_t(1)); }))); double out10_113566 = (equal(get(q3_113563, NM(1063), SITE(186587)), TX(2855)) ? (num(({ const Value t282056[] = {({ const Value t282057[] = {q3_113563, t_113562}; call(G.now3_5972, undefined, t282057, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5825, undefined, t282056, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6350(p_113561, TX(800), Value((0.1 - out10_113566)), Value(((y_113564 - 0.08) + d_113565)), Value(0.3), 1.0, get(G.CUFF_5975, NM(2081), SITE(186588)));
(void)f6350(p_113561, TX(194), Value((0.78 + out10_113566)), Value((y_113564 + 0.1)), Value(0.25), 0.95, ({ Obj* t282058 = object(2); copyInto(t282058, get(G.CUFF_5975, NM(4144), SITE(186589))); t282058->put(NM(145), Value((-1.0))); Value{t282058}; }));
(void)f6350(p_113561, TX(4747), Value((0.76 + out10_113566)), Value((y_113564 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t282059 = object(2); copyInto(t282059, get(G.CUFF_5975, NM(2335), SITE(186590))); t282059->put(NM(145), Value((-1.0))); Value{t282059}; }));
(void)({ const Value t282060[] = {p_113561, Value((0.665 + (out10_113566 * 0.8))), Value((y_113564 - 0.24)), TX(3926), Value(0.8)}; call(G.MUG_5983, undefined, t282060, uint32_t(5)); });
(void)({ const Value t282061 = p_113561; ({ const Value t282062[] = {Value((0.4 + (0.11 * num(({ const Value t282063[] = {Value((num(t_113562) * 1.7))}; call(G.cos10_5927, undefined, t282063, uint32_t(1)); }))))), Value((y_113564 + (0.1 * num(({ const Value t282064[] = {Value((num(t_113562) * 2.3))}; call(G.sin11_5926, undefined, t282064, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18216), Value(0.0)}; invoke(t282061, NM(247), SITE(186591), t282062, uint32_t(6)); }); });
(void)({ const Value t282065[] = {p_113561, t_113562, Value(0.42), Value((y_113564 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5920, undefined, t282065, uint32_t(6)); });
return undefined;
}
// function 178444
Value w21694(const Call& c) { Globals& G = *now_; (void)c;     Value p_113644 = c[0]; Value w_113645 = c[1]; Value h4_113646 = c[2]; 
(void)({ const Value t282244[] = {p_113644, w_113645, h4_113646, TX(4796), TX(18250)}; call(G.night10_5887, undefined, t282244, uint32_t(5)); });
(void)({ const Value t282245 = p_113644; ({ const Value t282246[] = {Value((-0.1)), Value((-0.1)), add(w_113645, Value(0.2)), Value((num(h4_113646) * 0.3)), TX(18027), Value(0.0)}; invoke(t282245, NM(158), SITE(186664), t282246, uint32_t(6)); }); });
return undefined;
}
// has 178663
Value w21738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_113762 = c[0]; 
return Value(!!truthy(({ Value t282551; t282551 = ({ const Value t282552 = get(self, NM(586), SITE(186864)); if (t282552.none()) goto L282550; ({ const Value t282553[] = {who3_113762}; invoke(t282552, NM(58), SITE(186865), t282553, uint32_t(1)); }); }); L282550: t282551; })));
}
// put 178830
Value w21756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_113838 = c[0]; Value S37_113839 = c[1]; 
Value x_113840 = ({ const Value t282797 = get(self, NM(3636), SITE(187097)); invoke(t282797, NM(2070), SITE(187098), nullptr, uint32_t(0)); });
(void)({ const Value t282798 = art2_113838; ({ const Value t282799[] = {made(SHAPE(2944), {({ const Value t282800 = listed({get(S37_113839, NM(50), SITE(187099)), get(S37_113839, NM(200), SITE(187100)), get(get(x_113840, NM(78), SITE(187101)), NM(137), SITE(187102)), get(x_113840, NM(146), SITE(187103)), get(get(get(x_113840, NM(78), SITE(187104)), NM(2062), SITE(187105)), NM(76), SITE(187106))}); invoke(t282800, NM(17), SITE(187107), nullptr, uint32_t(0)); }), get(S37_113839, NM(200), SITE(187108)), get(S37_113839, NM(50), SITE(187109)), get(x_113840, NM(146), SITE(187110)), ({ const Value t282801 = self; ({ const Value t282802[] = {S37_113839}; invoke(t282801, NM(696), SITE(187111), t282802, uint32_t(1)); }); }), x_113840, ({ const Value t282803 = get(self, NM(3636), SITE(187112)); invoke(t282803, NM(994), SITE(187113), nullptr, uint32_t(0)); }), get(S37_113839, NM(82), SITE(187114))})}; invoke(t282798, NM(477), SITE(187115), t282799, uint32_t(1)); }); });
return undefined;
}
// function 179207
Value w21821(const Call& c) { (void)c;     Value d_113930 = c[0]; 
return get(d_113930, NM(153), SITE(187663));
}
// function 179458
Value w21860(const Call& c) { (void)c;     Value a2_114014 = c[0]; Value q2_114015 = c[1]; 
return add(a2_114014, element(q2_114015, 1.0));
}
// function 179539
Value w21898(const Call& c) { (void)c;     Value c2_114103 = c[0]; 
return get(c2_114103, NM(2040), SITE(188480));
}
// here 179660
Value w21963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114241 = c[0]; 
Value who3_114242 = ({ const Value t284427 = ({ Value t284426 = made(SHAPE(1075), {TX(2952)}); element(t284426, get(get(self, NM(388), SITE(188875)), NM(446), SITE(188876))); }); truthy(t284427) ? t284427 : get(get(self, NM(388), SITE(188877)), NM(446), SITE(188878)); }); Value heard_114243 = ({ const Value t284428 = get(v_114241, NM(2034), SITE(188879)); ({ const Value t284429[] = {Value(function(w21964, "", 1, {}, 2))}; invoke(t284428, NM(381), SITE(188880), t284429, uint32_t(1)); }); }); Value l_114245 = Value(array());
if (!truthy(heard_114243)) {
return TX(2);
}
for (Walk t284430(get(v_114241, NM(2034), SITE(188881))); t284430.next();) { Value g_114256 = t284430.now();
for (Walk t284431(get(g_114256, NM(2031), SITE(188882))); t284431.next();) { Value c2_114257 = t284431.now();
if (truthy(({ const Value t284432 = get(c2_114257, NM(1066), SITE(188883)); !truthy(t284432) ? t284432 : Value(equal(f21965(get(c2_114257, NM(1066), SITE(188884))), who3_114242)); }))) {
{
Value k_114258 = element(get(c2_114257, NM(1066), SITE(188885)), 0.0);
(void)({ const Value t284433 = l_114245; ({ const Value t284434[] = {({ Obj* t284435 = object(3); copyInto(t284435, c2_114257); t284435->put(NM(507), (!equal(k_114258, TX(951)) ? get(c2_114257, NM(507), SITE(188886)) : (equal(who3_114242, TX(2952)) ? ({ const Value t284436 = get(c2_114257, NM(507), SITE(188887)); ({ const Value t284437[] = {regex(TX(18569), ""), TX(2)}; invoke(t284436, NM(1573), SITE(188888), t284437, uint32_t(2)); }); }) : (truthy(({ const Value t284438 = regex(TX(18571), ""); ({ const Value t284439[] = {get(c2_114257, NM(507), SITE(188889))}; invoke(t284438, NM(231), SITE(188890), t284439, uint32_t(1)); }); })) ? TX(18570) : TX(2))))); t284435->put(NM(2032), (equal(k_114258, TX(951)) ? get(g_114256, NM(82), SITE(188891)) : (equal(k_114258, TX(4600)) ? glue({element(({ const Value t284440 = get(c2_114257, NM(2032), SITE(188892)); ({ const Value t284441[] = {TX(1)}; invoke(t284440, NM(20), SITE(188893), t284441, uint32_t(1)); }); }), 0.0), TX(18572)}) : (equal(k_114258, TX(4599)) ? element(({ const Value t284442 = get(c2_114257, NM(2032), SITE(188894)); ({ const Value t284443[] = {TX(3608)}; invoke(t284442, NM(20), SITE(188895), t284443, uint32_t(1)); }); }), 0.0) : (equal(k_114258, TX(2937)) ? glue({TX(18573), element(({ const Value t284444 = get(g_114256, NM(39), SITE(188896)); ({ const Value t284445[] = {TX(2873)}; invoke(t284444, NM(20), SITE(188897), t284445, uint32_t(1)); }); }), 0.0)}) : get(c2_114257, NM(2032), SITE(188898))))))); Value{t284435}; })}; invoke(t284433, NM(2), SITE(188899), t284434, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t284448 = ({ const Value t284446 = get(heard_114243, NM(2031), SITE(188900)); ({ const Value t284447[] = {Value(function(w21966, "", 1, {who3_114242}, 2))}; invoke(t284446, NM(53), SITE(188901), t284447, uint32_t(1)); }); }); set(heard_114243, NM(2031), t284448, SITE(188902)); t284448; });
if (equal(who3_114242, TX(2952))) {
(void)({ const Value t284451 = ({ const Value t284449 = get(v_114241, NM(2034), SITE(188903)); ({ const Value t284450[] = {Value(function(w21967, "", 1, {}, 2))}; invoke(t284449, NM(53), SITE(188904), t284450, uint32_t(1)); }); }); set(v_114241, NM(2034), t284451, SITE(188905)); t284451; });
}
(void)({ const Value t284452 = l_114245; ({ const Value t284453[] = {Value(function(w21968, "", 2, {}, 2))}; invoke(t284452, NM(68), SITE(188906), t284453, uint32_t(1)); }); });
Value name_114246 = ({ Value t284455; t284455 = element(({ const Value t284457 = ({ const Value t284456 = element(G.HANDS_5104, who3_114242); if (t284456.none()) goto L284454; get(t284456, NM(65), SITE(188907)); }); ({ const Value t284458[] = {TX(231)}; invoke(t284457, NM(20), SITE(188908), t284458, uint32_t(1)); }); }), 0.0); L284454: t284455; }); Value head6_114247 = (equal(who3_114242, TX(2952)) ? TX(18574) : glue({TX(18575), name_114246, TX(18576)})); Value text2_114248 = get(heard_114243, NM(39), SITE(188909)); Value risk_114249 = ({ Arr* t284459 = array(1); spread(t284459, ({ const Value t284460[] = {({ const Value t284463 = ({ const Value t284461 = l_114245; ({ const Value t284462[] = {Value(function(w21969, "", 1, {}, 2))}; invoke(t284461, NM(53), SITE(188910), t284462, uint32_t(1)); }); }); ({ const Value t284464[] = {Value(function(w21970, "", 1, {}, 2))}; invoke(t284463, NM(16), SITE(188911), t284464, uint32_t(1)); }); })}; construct(global(NM(483), SITE(188912)), t284460, uint32_t(1)); })); Value{t284459}; }); Value once3_114250 = (!equal(who3_114242, TX(2952)) ? get(element(G.HANDS_5104, who3_114242), NM(49), SITE(188913)) : (equal(lengthOf(risk_114249, SITE(188914)), Value(1.0)) ? element(risk_114249, 0.0) : TX(2))); Value mine5_114251 = (truthy(({ const bool t284468 = equal(who3_114242, TX(2952)); !t284468 ? Value(t284468) : once3_114250; })) ? glue({TX(18577), ({ const Value t284465 = element(once3_114250, 0.0); invoke(t284465, NM(2058), SITE(188915), nullptr, uint32_t(0)); }), ({ const Value t284466 = once3_114250; ({ const Value t284467[] = {Value(1.0)}; invoke(t284466, NM(232), SITE(188916), t284467, uint32_t(1)); }); })}) : once3_114250);
if (truthy(({ const bool t284469 = equal(who3_114242, TX(2952)); !t284469 ? Value(t284469) : once3_114250; }))) {
{
for (Walk t284470(l_114245); t284470.next();) { Value c2_114265 = t284470.now();
if (equal(get(c2_114265, NM(507), SITE(188917)), once3_114250)) {
(void)({ const Value t284471 = TX(2); set(c2_114265, NM(507), t284471, SITE(188918)); t284471; });
}
}
}
}
Value first3_114252 = ({ const Value t284472 = l_114245; ({ const Value t284473[] = {Value(0.0), Value(5.0)}; invoke(t284472, NM(232), SITE(188919), t284473, uint32_t(2)); }); }); Value more8_114253 = ({ const Value t284474 = l_114245; ({ const Value t284475[] = {Value(5.0)}; invoke(t284474, NM(232), SITE(188920), t284475, uint32_t(1)); }); });
(void)({ const Value t284476 = TX(2); set(heard_114243, NM(39), t284476, SITE(188921)); t284476; });
(void)({ const Value t284477 = TX(18578); set(heard_114243, NM(82), t284477, SITE(188922)); t284477; });
return glue({TX(18579), ({ const Value t284478[] = {head6_114247}; call(G.h3_5999, undefined, t284478, uint32_t(1)); }), TX(18407), ({ const Value t284479[] = {text2_114248}; call(G.h3_5999, undefined, t284479, uint32_t(1)); }), TX(2722), (truthy(({ const Value t284481 = lengthOf(l_114245, SITE(188923)); !truthy(t284481) ? t284481 : mine5_114251; })) ? glue({TX(2780), ({ const Value t284480[] = {mine5_114251}; call(G.h3_5999, undefined, t284480, uint32_t(1)); }), TX(2722)}) : TX(2)), (truthy(({ const Value t284483 = lengthOf(l_114245, SITE(188924)); truthy(t284483) ? t284483 : Value(equal(who3_114242, TX(2952))); })) ? TX(2) : glue({TX(18580), ({ const Value t284482[] = {name_114246}; call(G.h3_5999, undefined, t284482, uint32_t(1)); }), TX(18581)})), ({ const Value t284486 = ({ const Value t284484 = first3_114252; ({ const Value t284485[] = {Value(function(w21971, "", 1, {self}, 2))}; invoke(t284484, NM(16), SITE(188925), t284485, uint32_t(1)); }); }); ({ const Value t284487[] = {TX(2)}; invoke(t284486, NM(17), SITE(188926), t284487, uint32_t(1)); }); }), (truthy(lengthOf(more8_114253, SITE(188929))) ? ({ const Value t284488 = self; ({ const Value t284489[] = {glue({TX(18582), who3_114242}), TX(18583), Value(toStr(lengthOf(more8_114253, SITE(188927)))), TX(2), Value(function(w21972, "", 0, {more8_114253, self}, 2)), Value(true)}; invoke(t284488, NM(4165), SITE(188928), t284489, uint32_t(6)); }); }) : TX(2)), TX(2767)});
}
// function 179794
Value w22000(const Call& c) { (void)c;     Value r_114319 = c[0]; 
return ({ const Value t284734 = r_114319; invoke(t284734, NM(1252), SITE(189151), nullptr, uint32_t(0)); });
}
// reach7 181162
Value w22144(const Call& c) { Globals& G = *now_; (void)c;     Value t_114495 = c[0]; 
double v_114496 = (num(get(t_114495, NM(1907), SITE(190051))) / 3.6);
if (truthy(({ const Value t285675 = ({ const Value t285674 = ({ const Value t285673 = G.back4_6186; !truthy(t285673) ? t285673 : Value(equal(get(G.S36_6039, NM(1158), SITE(190052)), TX(39))); }); !truthy(t285674) ? t285674 : Value(equal(get(t_114495, NM(1820), SITE(190053)), Value(0.0))); }); !truthy(t285675) ? t285675 : Value(((num(get(t_114495, NM(2464), SITE(190054))) - ((v_114496 * v_114496) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t285676[] = {G.backT_6188}; call(global(NM(1250), SITE(190055)), undefined, t285676, uint32_t(1)); });
(void)({ const Value t285677[] = {Value(false)}; call(G.walks_6190, undefined, t285677, uint32_t(1)); });
}
}
return undefined;
}
// function 181234
Value w22164(const Call& c) { (void)c;      
return undefined;
}
// function 181281
Value w22179(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114517 = c.fn->held_()[0];   
return ({ const Value t285799[] = {e_114517}; call(G.atLine_6211, undefined, t285799, uint32_t(1)); });
}
// esc2 181661
Value w22250(const Call& c) { (void)c;     Value s2_114630 = c[0]; 
return ({ const Value t286113 = Value(toStr(s2_114630)); ({ const Value t286114[] = {regex(TX(13962), "g"), Value(function(w22251, "", 1, {}, 2))}; invoke(t286113, NM(1573), SITE(190458), t286114, uint32_t(2)); }); });
}
// function 181867
Value w22337(const Call& c) { Globals& G = *now_; (void)c;     Value k_114754 = c[0]; 
return ({ const Value t286665 = ({ const Value t286662 = G.SKYSET_6310; ({ const Value t286663[] = {k_114754}; invoke(t286662, NM(306), SITE(190911), t286663, uint32_t(1)); }); }); truthy(t286665) ? t286665 : Value(({ Value t286664 = element(get(G.tour_6330, NM(200), SITE(190912)), k_114754); equal(t286664, element(G.TOUR_4963, k_114754)); })); });
}
// function 181870
Value w22348(const Call& c) { Globals& G = *now_; (void)c;     Value k_114761 = c[0]; 
return Value(({ Value t286702 = element(get(G.S36_6039, NM(750), SITE(190950)), k_114761); equal(t286702, element(G.MIX3_6035, k_114761)); }));
}
// function 181942
Value w22367(const Call& c) { Globals& G = *now_; (void)c;     Value e_114777 = c[0]; 
Value k_114778 = get(get(get(e_114777, NM(3658), SITE(191060)), NM(80), SITE(191061)), NM(78), SITE(191062));
if (!truthy(k_114778)) {
return undefined;
}
Value v_114779 = ({ const Value t286813[] = {get(e_114777, NM(3658), SITE(191063))}; call(G.worth2_6327, undefined, t286813, uint32_t(1)); });
if (truthy(({ const Value t286814 = k_114778; ({ const Value t286815[] = {TX(19151)}; invoke(t286814, NM(380), SITE(191064), t286815, uint32_t(1)); }); }))) {
{
if (equal(k_114778, TX(18907))) {
(void)({ const Value t286816 = null; set(G.tour_6330, NM(1159), t286816, SITE(191065)); t286816; });
(void)({ Value t286819 = G.tour_6330; ({ const Value t286818 = add(Value((std::floor((num(({ const Value t286817 = get(G.tour_6330, NM(133), SITE(191066)); truthy(t286817) ? t286817 : Value(0.0); })) / 24.0)) * 24.0)), v_114779); set(t286819, NM(133), t286818, SITE(191067)); t286818; }); });
} else {
(void)({ const Value t286820 = G.tour_6330; ({ const Value t286821[] = {({ const Value t286822 = k_114778; ({ const Value t286823[] = {Value(4.0)}; invoke(t286822, NM(232), SITE(191068), t286823, uint32_t(1)); }); }), v_114779}; invoke(t286820, NM(477), SITE(191069), t286821, uint32_t(2)); }); });
}
return call(G.labels_6328, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_114778, TX(5062))) {
{
(void)({ const Value t286824 = v_114779; set(G.S36_6039, NM(2399), t286824, SITE(191070)); t286824; });
(void)({ const Value t286825 = G.store4_4778; ({ const Value t286826[] = {TX(5062), v_114779}; invoke(t286825, NM(200), SITE(191071), t286826, uint32_t(2)); }); });
}
} else {
if (equal(k_114778, TX(41))) {
{
(void)({ const Value t286827 = G.store4_4778; ({ const Value t286828[] = {add(TX(14078), get(G.S36_6039, NM(141), SITE(191072))), ({ Obj* t286829 = object(2); copyInto(t286829, ({ const Value t286830 = G.store4_4778; ({ const Value t286831[] = {add(TX(14078), get(G.S36_6039, NM(141), SITE(191073))), Value(object())}; invoke(t286830, NM(197), SITE(191074), t286831, uint32_t(2)); }); })); t286829->put(NM(468), Value(Jmax(0.1, num(v_114779)))); Value{t286829}; })}; invoke(t286827, NM(200), SITE(191075), t286828, uint32_t(2)); }); });
(void)({ const double t286832 = Jmax(0.1, num(v_114779)); set(get(get(G.S36_6039, NM(1072), SITE(191076)), NM(2195), SITE(191077)), NM(468), Value(t286832), SITE(191078)); t286832; });
(void)({ const Value t286833 = G.host3_6020; ({ const Value t286834[] = {TX(2804), made(SHAPE(1096), {Value(13.0), Value(Jmax(0.1, num(v_114779)))})}; invoke(t286833, NM(2387), SITE(191079), t286834, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t286835 = v_114779; put(get(G.S36_6039, NM(750), SITE(191080)), k_114778, t286835); t286835; });
(void)({ const Value t286836 = G.store4_4778; ({ const Value t286837[] = {TX(2446), get(G.S36_6039, NM(750), SITE(191081))}; invoke(t286836, NM(200), SITE(191082), t286837, uint32_t(2)); }); });
}
}
}
if (!equal(k_114778, TX(41))) {
(void)f6382();
}
(void)call(G.labels_6328, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 182221
Value w22389(const Call& c) { (void)c;     Value e_114808 = c[0]; 
if (truthy(get(get(get(e_114808, NM(3658), SITE(191257)), NM(80), SITE(191258)), NM(1062), SITE(191259)))) {
(void)f6426(get(get(get(e_114808, NM(3658), SITE(191260)), NM(80), SITE(191261)), NM(1062), SITE(191262)), undefined);
}
return undefined;
}
// function 182473
Value w22436(const Call& c) { Globals& G = *now_; (void)c;     Value e_114841 = c[0]; 
Value k_114842 = get(e_114841, NM(1294), SITE(191385));
if ((!truthy(({ const Value t287191 = G.held5_6340; ({ const Value t287192[] = {k_114842}; invoke(t287191, NM(528), SITE(191386), t287192, uint32_t(1)); }); })) || !truthy(get(G.S36_6039, NM(2406), SITE(191387))))) {
return undefined;
}
if ((equal(k_114842, TX(19183)) || equal(k_114842, TX(19181)))) {
(void)({ const Value t287193[] = {Value(0.0)}; call(G.setGas_6100, undefined, t287193, uint32_t(1)); });
}
if ((equal(k_114842, TX(19184)) || equal(k_114842, TX(19182)))) {
(void)({ const Value t287194[] = {Value(0.0)}; call(G.setBrake_6101, undefined, t287194, uint32_t(1)); });
}
if ((equal(k_114842, TX(19185)) || equal(k_114842, TX(14492)))) {
(void)call(G.upUp_6127, undefined, nullptr, uint32_t(0));
}
if ((equal(k_114842, TX(19186)) || equal(k_114842, TX(14494)))) {
(void)call(G.downUp_6198, undefined, nullptr, uint32_t(0));
}
if (equal(k_114842, TX(19199))) {
(void)({ const Value t287195[] = {Value(false)}; call(G.crank6_6185, undefined, t287195, uint32_t(1)); });
}
if (equal(k_114842, TX(19189))) {
(void)call(G.handUp_6147, undefined, nullptr, uint32_t(0));
}
if (equal(k_114842, TX(19190))) {
(void)({ const Value t287196[] = {Value(false)}; call(G.horn2_6158, undefined, t287196, uint32_t(1)); });
}
if (equal(k_114842, TX(19191))) {
(void)f6433();
}
if (equal(k_114842, TX(19192))) {
(void)call(G.lampUp_6165, undefined, nullptr, uint32_t(0));
}
if (equal(k_114842, TX(19120))) {
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
}
if (equal(k_114842, TX(19187))) {
{
(void)(G.byKey2_6124 = 0.0);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 182592
Value w22488(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6218, undefined, nullptr, uint32_t(0));
}
// back 182628
Value w22500(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.hello_6240)) {
return ({ const Value t287378 = G.hello_6240; ({ const Value t287379[] = {Value((-1.0))}; invoke(t287378, NM(391), SITE(191494), t287379, uint32_t(1)); }); });
}
if ((!truthy(get(G.S36_6039, NM(2406), SITE(191495))) && !truthy(G.sheet9_6243))) {
return undefined;
}
if (truthy(G.openK_6248)) {
{
Value k_114875 = G.openK_6248;
(void)(G.openK_6248 = TX(2));
(void)f6419(G.sheet9_6243, Value(true));
return ({ const Value t287380[] = {({ const Value t287382 = ({ const Value t287381[] = {k_114875}; call(G.lineOf_6349, undefined, t287381, uint32_t(1)); }); truthy(t287382) ? t287382 : call(G.first2_6348, undefined, nullptr, uint32_t(0)); })}; call(G.point_6346, undefined, t287380, uint32_t(1)); });
}
}
if (truthy(({ const Value t287385 = G.sheet9_6243; !truthy(t287385) ? t287385 : Value(!truthy(({ const Value t287383 = listed({TX(4857), TX(3248), TX(3046)}); ({ const Value t287384[] = {G.sheet9_6243}; invoke(t287383, NM(306), SITE(191496), t287384, uint32_t(1)); }); }))); }))) {
{
Value k_114876 = G.sheet9_6243;
(void)f6419(TX(4857), Value(true));
return ({ const Value t287386[] = {({ const Value t287388 = ({ const Value t287387[] = {k_114876}; call(G.lineOf_6349, undefined, t287387, uint32_t(1)); }); truthy(t287388) ? t287388 : call(G.first2_6348, undefined, nullptr, uint32_t(0)); })}; call(G.point_6346, undefined, t287386, uint32_t(1)); });
}
}
if (truthy(G.sheet9_6243)) {
(void)f6419(G.sheet9_6243, undefined);
} else {
if (truthy(call(G.open9_6341, undefined, nullptr, uint32_t(0)))) {
(void)f6395(false);
} else {
if (truthy(call(G.ended_6081, undefined, nullptr, uint32_t(0)))) {
return ({ f6395(true); (({ const Value t287389[] = {call(G.first2_6348, undefined, nullptr, uint32_t(0))}; call(G.point_6346, undefined, t287389, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t287391 = equal(get(G.S36_6039, NM(348), SITE(191497)), TX(4868)); !t287391 ? Value(t287391) : ({ const Value t287390 = G.career_6339; invoke(t287390, NM(653), SITE(191498), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t287392[] = {call(G.first2_6348, undefined, nullptr, uint32_t(0))}; call(G.point_6346, undefined, t287392, uint32_t(1)); });
} else {
(void)f6426(get(G.S36_6039, NM(1158), SITE(191499)), undefined);
}
}
}
}
(void)({ const Value t287393[] = {null}; call(G.point_6346, undefined, t287393, uint32_t(1)); });
return undefined;
}
// state 183395
Value w22524(const Call& c) { Globals& G = *now_; (void)c;      
Value w_114920 = (equal(get(G.S36_6039, NM(1158), SITE(191663)), TX(39)) ? get(G.strip4_6031, NM(150), SITE(191661)) : get(G.tour_6330, NM(150), SITE(191662))); Value x_114921 = get(G.tour_6330, NM(2315), SITE(191664));
return made(SHAPE(2995), {get(G.S36_6039, NM(348), SITE(191665)), (equal(get(G.S36_6039, NM(1158), SITE(191671)), TX(2859)) ? (truthy(({ const Value t287520 = get(G.tour_6330, NM(1760), SITE(191666)); !truthy(t287520) ? t287520 : ({ Value t287518; t287518 = ({ const Value t287519 = get(G.tour_6330, NM(1512), SITE(191667)); if (t287519.none()) goto L287517; get(t287519, NM(2472), SITE(191668)); }); L287517: t287518; }); })) ? TX(19239) : TX(19240)) : (truthy(({ Value t287522; t287522 = ({ const Value t287523 = get(G.strip4_6031, NM(1512), SITE(191669)); if (t287523.none()) goto L287521; get(t287523, NM(2472), SITE(191670)); }); L287521: t287522; })) ? TX(19239) : TX(19240))), get(G.S36_6039, NM(881), SITE(191672)), ({ Value t287525; t287525 = ({ const Value t287527 = ({ const Value t287526 = w_114920; if (t287526.none()) goto L287524; get(t287526, NM(79), SITE(191673)); }); if (t287527.none()) goto L287524; get(t287527, NM(50), SITE(191674)); }); L287524: t287525; }), ({ Value t287529; t287529 = ({ const Value t287530 = get(G.tour_6330, NM(150), SITE(191675)); if (t287530.none()) goto L287528; get(t287530, NM(137), SITE(191676)); }); L287528: t287529; }), Value(Jround(num(get(G.tour_6330, NM(1819), SITE(191677))))), Value((Jround((num(({ const Value t287531 = get(G.tour_6330, NM(133), SITE(191678)); truthy(t287531) ? t287531 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t287533; t287533 = ({ const Value t287534 = x_114921; if (t287534.none()) goto L287532; get(t287534, NM(577), SITE(191679)); }); L287532: t287533; }), Value(Jround(num(({ const Value t287535 = get(get(G.host3_6020, NM(577), SITE(191680)), NM(1907), SITE(191681)); truthy(t287535) ? t287535 : Value(0.0); })))), get(G.S36_6039, NM(141), SITE(191682)), get(G.HUD_66, NM(249), SITE(191683)), Value((truthy(get(G.pad2_6356, NM(132), SITE(191684))) ? 1.0 : 0.0)), Value((truthy(({ const Value t287536 = get(G.body2_6013, NM(18), SITE(191685)); ({ const Value t287537[] = {TX(4957)}; invoke(t287536, NM(2414), SITE(191686), t287537, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t287538 = get(G.host3_6020, NM(2489), SITE(191687)); truthy(t287538) ? t287538 : Value(0.0); })) * 100.0))), get(G.host3_6020, NM(1019), SITE(191688)), get(get(G.S36_6039, NM(2357), SITE(191689)), NM(2357), SITE(191690))});
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)w43, "townfolk.js:46 function"},
{(const void*)f53, "townfolk.js:65 strider"},
{(const void*)f192, "waterface.js:27 hold"},
{(const void*)f263, "alpsview.js:115 crest2"},
{(const void*)f318, "road.js:10 safe"},
{(const void*)w351, "road.js:129 function"},
{(const void*)w468, "road.js:217 function"},
{(const void*)w616, "carart.js:1300 function"},
{(const void*)f665, "carart.js:1432 still12"},
{(const void*)f701, "roadfine.js:66 lower2"},
{(const void*)w720, "roadcars.js:119 function"},
{(const void*)f786, "figure.js:171 go4"},
{(const void*)f940, "fauna.js:287 wing3"},
{(const void*)w971, "wildkin.js:117 function"},
{(const void*)w1008, "stationroom.js:70 drawRoom"},
{(const void*)w1026, "stationroom.js:89 function"},
{(const void*)w1048, "stationkinds.js:146 rect"},
{(const void*)f1082, "roadstop.js:52 P15"}, {(const void*)w1082, "roadstop.js:52 P15"},
{(const void*)w1085, "roadstop.js:53 function"},
{(const void*)g1295, "stationlocal.js:134 function"}, {(const void*)w1295, "stationlocal.js:134 function"},
{(const void*)g1380, "stationwild.js:21 function"}, {(const void*)w1380, "stationwild.js:21 function"},
{(const void*)g1459, "stationwild.js:56 function"}, {(const void*)w1459, "stationwild.js:56 function"},
{(const void*)w1484, "stationwild.js:62 function"},
{(const void*)w1576, "stationrest.js:74 function"},
{(const void*)g1653, "stationmoon.js:13 function"}, {(const void*)w1653, "stationmoon.js:13 function"},
{(const void*)f1784, "roadposts.js:20 pinMark"},
{(const void*)f1887, "roadcut.js:17 band7"},
{(const void*)f1963, "roadpaint.js:49 g"}, {(const void*)w1963, "roadpaint.js:49 g"},
{(const void*)w2008, "roadpaint.js:79 function"},
{(const void*)w2009, "roadpaint.js:80 function"},
{(const void*)f2012, "roadpaint.js:86 in1"},
{(const void*)w2196, "roadview.js:506 function"},
{(const void*)f2239, "roadview.js:572 shade8"}, {(const void*)w2239, "roadview.js:572 shade8"},
{(const void*)f2302, "roadview.js:702 wallY"},
{(const void*)f2307, "roadview.js:717 street9"},
{(const void*)f2313, "roadview.js:725 lum2"},
{(const void*)f2334, "roadview.js:764 shines"},
{(const void*)w2420, "roadview.js:303 function"},
{(const void*)w2462, "roadview.js:658 tracks"},
{(const void*)w2501, "roadview.js:882 function"},
{(const void*)w2514, "alpsvillage.js:34 function"},
{(const void*)f2596, "nevadaview.js:318 sash"},
{(const void*)w2612, "nevadaland.js:46 function"},
{(const void*)w2664, "nevadaland.js:140 function"},
{(const void*)f2707, "nevadacity.js:125 corner"},
{(const void*)w2737, "nevadacity.js:160 r"},
{(const void*)f2769, "africalittles.js:105 camping"},
{(const void*)w2830, "stalls.js:53 function"},
{(const void*)f2907, "asiaview.js:170 ok2"},
{(const void*)w2923, "asiaview.js:393 function"},
{(const void*)w2987, "africaplaces.js:35 function"},
{(const void*)f3129, "floridaplaces.js:125 mover"},
{(const void*)f3130, "floridaplaces.js:126 at15"},
{(const void*)w3305, "mooncity.js:150 function"},
{(const void*)f3374, "mooncity.js:246 census"},
{(const void*)f3409, "moonsky.js:77 at15"},
{(const void*)w3429, "moonlockview.js:89 function"},
{(const void*)f3433, "moonlockview.js:93 sill2"},
{(const void*)f3440, "moonlockview.js:105 edgeOf2"},
{(const void*)f3469, "dreamview.js:16 suit"},
{(const void*)f3499, "dreamview.js:97 dishOn"},
{(const void*)f3555, "japankit.js:174 X2"},
{(const void*)w3565, "japantokyo.js:15 function"},
{(const void*)f3769, "japanplaces.js:91 steephouse"},
{(const void*)w3824, "coarse.js:58 function"},
{(const void*)w3832, "coarse.js:82 function"},
{(const void*)f3839, "gorge.js:5 lines"},
{(const void*)w3842, "gorge.js:13 function"},
{(const void*)w3961, "earth.js:82 function"},
{(const void*)w3977, "earth.js:86 function"},
{(const void*)f4092, "borewall.js:30 glow4"},
{(const void*)f4172, "sites.js:344 tape2"},
{(const void*)f4273, "form3.js:67 apart3"},
{(const void*)f4361, "form3.js:136 back5"},
{(const void*)f4362, "form3.js:136 r4"},
{(const void*)f4431, "houses.js:32 at15"}, {(const void*)w4431, "houses.js:32 at15"},
{(const void*)f4441, "houses.js:41 at15"}, {(const void*)w4441, "houses.js:41 at15"},
{(const void*)w4445, "houses.js:43 at"},
{(const void*)w4525, "meet.js:43 function"},
{(const void*)f4534, "meet.js:17 col"},
{(const void*)f4593, "lines.js:23 spot6"},
{(const void*)f4729, "solid.js:20 a2"},
{(const void*)w4738, "solid.js:24 front"},
{(const void*)f4786, "solid.js:67 pipe6"},
{(const void*)w4888, "solid.js:146 top"},
{(const void*)w4900, "traffic.js:20 function"},
{(const void*)f4954, "traffic.js:520 fend"},
{(const void*)w5003, "moonview.js:39 function"},
{(const void*)w5200, "builder.js:117 function"},
{(const void*)f5485, "career.js:794 myPart"},
{(const void*)f5897, "shophome.js:106 idle3"}, {(const void*)w5897, "shophome.js:106 idle3"},
{(const void*)w5925, "shopshed.js:121 view"},
{(const void*)w6066, "shopshed.js:280 function"},
{(const void*)w6067, "shopshed.js:280 function"},
{(const void*)w6155, "shopacts.js:62 draw"},
{(const void*)w6171, "shopacts.js:84 function"},
{(const void*)w6189, "shopacts.js:113 fx"},
{(const void*)f6240, "shopdeal.js:25 worn3"},
{(const void*)f6375, "main.js:67 tempOf"},
{(const void*)w6423, "main.js:503 function"},
{(const void*)w6608, "draw.js:248 function"},
{(const void*)w6648, "draw.js:314 function"},
{(const void*)w6649, "draw.js:316 function"},
{(const void*)f6681, "dials2.js:9 vmax"},
{(const void*)w6694, "dials2.js:24 back"},
{(const void*)w6748, "dials2.js:171 function"},
{(const void*)w6839, "dials2.js:392 max"},
{(const void*)w6870, "swaps.js:420 function"},
{(const void*)w6884, "dials.js:39 text"},
{(const void*)w6925, "dials.js:117 every"},
{(const void*)f7251, "clocks.js:211 of3"},
{(const void*)w7276, "clocks.js:239 angle"},
{(const void*)w7325, "report.js:13 way"},
{(const void*)w7334, "report.js:18 function"},
{(const void*)w7347, "report.js:36 look7"},
{(const void*)w7358, "report.js:46 function"},
{(const void*)w7389, "noise.js:2 mix3"},
{(const void*)w7621, "germanyview.js:29 function"},
{(const void*)f7649, "germanyview.js:91 hi"},
{(const void*)w7946, "alpsview.js:143 langlauf"},
{(const void*)w7982, "germanysights.js:6 function"},
{(const void*)w8013, "germanysights.js:81 bavfarm"},
{(const void*)w8090, "germanyland.js:41 saw"},
{(const void*)w8164, "germanyregions.js:23 species"},
{(const void*)w8320, "loads.js:29 end"},
{(const void*)w8358, "paint.js:75 draw"},
{(const void*)w8504, "roadcars.js:176 function"},
{(const void*)w8534, "roaddrivers.js:17 warm4"},
{(const void*)w8552, "roadfast.js:15 step"},
{(const void*)w8566, "roadfast.js:50 function"},
{(const void*)w8574, "roadfast.js:62 function"},
{(const void*)w8633, "roadknown.js:9 keep"},
{(const void*)w8650, "roadsolid.js:56 step"},
{(const void*)w8782, "traffic.js:70 touch"},
{(const void*)w8788, "traffic.js:82 back_"},
{(const void*)w8835, "figure.js:11 wait"},
{(const void*)w8849, "figure.js:26 work"},
{(const void*)w8898, "figure.js:76 cuffed"},
{(const void*)w8980, "fauna.js:116 M2"},
{(const void*)w9020, "nature.js:6 out2"},
{(const void*)w9072, "roadyard.js:12 inner"},
{(const void*)w9077, "roadyard.js:15 slope"},
{(const void*)w9181, "roadstop.js:11 laneZ"},
{(const void*)w9189, "roadstop.js:80 front"},
{(const void*)g9273, "stationlocal.js:24 function"}, {(const void*)w9273, "stationlocal.js:24 function"},
{(const void*)w9316, "stationplays.js:12 P8"},
{(const void*)w9321, "stationplays.js:29 snack"},
{(const void*)w9510, "stationlife.js:148 all"},
{(const void*)w9572, "stationlife.js:219 locked"},
{(const void*)w9600, "stationlife.js:249 wheel3"},
{(const void*)w9643, "stationlife.js:264 skateboard"},
{(const void*)w9906, "roadage.js:172 function"},
{(const void*)w9922, "cloudpaint.js:64 function"},
{(const void*)w9943, "cloudpaint.js:144 function"},
{(const void*)w10007, "weather.js:52 seeing"},
{(const void*)w10150, "weatherview.js:27 heavyOf"},
{(const void*)w10197, "weatherview.js:138 front"},
{(const void*)w10363, "shopwrecks.js:107 state"},
{(const void*)w10365, "shopwrecks.js:110 function"},
{(const void*)w10393, "roaddust.js:49 cloud"},
{(const void*)w10497, "roadview.js:122 deepAt"},
{(const void*)f10652, "alpsvillage.js:67 p"},
{(const void*)w10753, "alpslittles.js:9 Pk"},
{(const void*)f10933, "nevadaview.js:255 d"},
{(const void*)w11022, "nevadaland.js:28 jeffrey"},
{(const void*)w11026, "nevadaland.js:30 feather"},
{(const void*)w11064, "nevadaland.js:153 kindOf4"},
{(const void*)w11155, "nevadasights.js:40 function"},
{(const void*)w11196, "nevadasights.js:84 archdam"},
{(const void*)f11236, "nevadasights.js:133 W9"},
{(const void*)w11303, "nevadalittles.js:42 stargazers"},
{(const void*)w11448, "nevadacity.js:51 function"},
{(const void*)w11488, "nevada.js:4 night3"},
{(const void*)w11491, "nevada.js:4 warm10"},
{(const void*)w11537, "africaplants.js:29 quiver"},
{(const void*)w11540, "africaplants.js:30 protea"},
{(const void*)w11551, "africaplants.js:32 mango"},
{(const void*)w11615, "africalittles.js:42 termites"},
{(const void*)w11697, "africaview.js:18 kopje"},
{(const void*)w11700, "africaview.js:18 function"},
{(const void*)w11790, "stalls.js:14 onStreet"},
{(const void*)w11810, "stalls.js:23 function"},
{(const void*)w11890, "asiaview.js:10 pane3"},
{(const void*)w12000, "asiaview.js:286 squid"},
{(const void*)w12146, "asiaplaces.js:201 function"},
{(const void*)w12248, "africaplaces.js:156 tentsouk"},
{(const void*)w12499, "asia.js:109 species"},
{(const void*)w12568, "floridaview.js:158 function"},
{(const void*)w12611, "floridaview.js:212 truckstop"},
{(const void*)w12718, "floridaplaces.js:29 function"},
{(const void*)w12801, "floridaplaces.js:209 function"},
{(const void*)w12825, "floridaplaces.js:233 function"},
{(const void*)w12828, "floridaplaces.js:238 bigwheel"},
{(const void*)w13022, "moonplace.js:44 domesNear"},
{(const void*)w13116, "moontown.js:59 hoop"},
{(const void*)w13168, "moontown.js:134 function"},
{(const void*)w13242, "mooncity.js:242 b"},
{(const void*)w13280, "moonlockview.js:35 sum2"},
{(const void*)w13324, "moonsights.js:46 watchers"},
{(const void*)w13387, "dreamview.js:95 function"},
{(const void*)w13496, "japankit.js:53 panes4"},
{(const void*)w13515, "japankit.js:93 crown2"},
{(const void*)w13553, "japantokyo.js:10 lookAt2"},
{(const void*)w13614, "japansights.js:7 lot2"},
{(const void*)w13623, "japansights.js:23 konbini"},
{(const void*)w13659, "japanplaces.js:42 function"},
{(const void*)w13762, "japanlittles.js:65 function"},
{(const void*)w13793, "japanlittles.js:95 streetsign"},
{(const void*)w13863, "japancars.js:43 roof"},
{(const void*)w13893, "japan.js:18 open6"},
{(const void*)w14182, "sites.js:20 r"},
{(const void*)w14232, "sites.js:83 hut"},
{(const void*)w14261, "sites.js:131 rail"},
{(const void*)w14290, "sites.js:153 curb"},
{(const void*)w14297, "sites.js:171 up"},
{(const void*)w14336, "sites.js:256 function"},
{(const void*)w14345, "sites.js:357 siteOf"},
{(const void*)w14386, "close.js:5 mixc9"},
{(const void*)w14444, "moon.js:44 build"},
{(const void*)f14445, "moon.js:45 F7"}, {(const void*)w14445, "moon.js:45 F7"},
{(const void*)f14527, "moon.js:117 Q6"},
{(const void*)w14563, "moon.js:146 function"},
{(const void*)w14582, "moon.js:155 function"},
{(const void*)w14618, "moon.js:161 function"},
{(const void*)w14641, "moon.js:174 function"},
{(const void*)w14812, "meet.js:4 ROW5"},
{(const void*)w14869, "scene.js:51 function"},
{(const void*)w14932, "scene.js:171 function"},
{(const void*)w15084, "scene.js:300 function"},
{(const void*)w15124, "scene.js:356 function"},
{(const void*)f15174, "scene.js:436 u"}, {(const void*)w15174, "scene.js:436 u"},
{(const void*)w15207, "sky.js:43 led"},
{(const void*)f15216, "sky.js:67 map"},
{(const void*)w15294, "traffic.js:23 drv"},
{(const void*)w15313, "traffic.js:91 nose"},
{(const void*)w15336, "traffic.js:135 back"},
{(const void*)w15475, "traffic.js:404 back"},
{(const void*)w15488, "traffic.js:423 lid"},
{(const void*)w15499, "traffic.js:435 nose"},
{(const void*)w15549, "traffic.js:514 face"},
{(const void*)w15574, "traffic.js:568 function"},
{(const void*)w15591, "traffic.js:606 back"},
{(const void*)w15661, "eight.js:12 s"},
{(const void*)w15695, "eight.js:297 rear"},
{(const void*)w15842, "young.js:720 draw"},
{(const void*)w15939, "icons.js:34 wheelM"},
{(const void*)w15980, "icons.js:521 rear"},
{(const void*)w16002, "tells.js:6 form"},
{(const void*)f16023, "cars3.js:135 H6"},
{(const void*)w16026, "cars3.js:159 draw"},
{(const void*)w16030, "cars3.js:199 bonnet"},
{(const void*)w16051, "cars3.js:382 function"},
{(const void*)w16154, "hoods.js:38 draw"},
{(const void*)f16266, "out.js:62 T5"},
{(const void*)w16306, "mirror.js:7 warm13"},
{(const void*)w16432, "yard.js:31 list"},
{(const void*)w16458, "marks.js:9 feet2"},
{(const void*)w16508, "rear.js:6 tall"},
{(const void*)w16535, "view.js:7 constructor"},
{(const void*)w16607, "view.js:106 function"},
{(const void*)w16685, "room.js:60 sail"},
{(const void*)w16732, "eight.js:74 after"},
{(const void*)w16738, "eight.js:85 function"},
{(const void*)w16863, "heat.js:12 function"},
{(const void*)w16893, "scene.js:137 phone"},
{(const void*)w16979, "scene.js:423 stuck"},
{(const void*)w16991, "scene.js:504 camera"},
{(const void*)w16992, "scene.js:516 wants"},
{(const void*)w17059, "crash.js:14 clear"},
{(const void*)w17066, "crash.js:40 pace"},
{(const void*)w17085, "crash.js:102 sparks"},
{(const void*)w17131, "ride.js:67 function"},
{(const void*)w17140, "strip.js:6 shape10"},
{(const void*)w17214, "profile.js:8 set"},
{(const void*)w17235, "garage.js:13 function"},
{(const void*)w17264, "garage.js:60 function"},
{(const void*)w17285, "garage.js:89 saw"},
{(const void*)w17312, "crowd.js:58 here"},
{(const void*)w17326, "crowd.js:137 doused"},
{(const void*)w17406, "surroundlife.js:6 lim3"},
{(const void*)w17577, "surroundlife.js:183 function"},
{(const void*)w17606, "surroundlife.js:206 warm15"},
{(const void*)w17624, "surroundlife.js:210 function"},
{(const void*)w17698, "surround.js:99 function"},
{(const void*)w17734, "surround.js:137 function"},
{(const void*)w17748, "surround.js:152 function"},
{(const void*)w18014, "announcer.js:39 function"},
{(const void*)w18037, "announcer.js:65 function"},
{(const void*)w18073, "announcer.js:95 function"},
{(const void*)w18175, "stage.js:159 desk"},
{(const void*)w18205, "venue.js:50 seen"},
{(const void*)f18253, "venue.js:121 sc"}, {(const void*)w18253, "venue.js:121 sc"},
{(const void*)f18254, "venue.js:121 PX"}, {(const void*)w18254, "venue.js:121 PX"},
{(const void*)w18377, "tour.js:56 function"},
{(const void*)w18467, "tour.js:241 function"},
{(const void*)w18592, "pad.js:45 function"},
{(const void*)w18637, "story.js:40 log"},
{(const void*)w18693, "story.js:147 ask"},
{(const void*)w18738, "story.js:236 log"},
{(const void*)w18917, "career.js:16 round52"},
{(const void*)w18923, "career.js:21 hit"},
{(const void*)w18930, "career.js:79 ours2"},
{(const void*)w19096, "career.js:486 ok"},
{(const void*)w19103, "career.js:488 title"},
{(const void*)w19334, "career.js:912 pays"},
{(const void*)w19435, "career.js:1020 function"},
{(const void*)w19511, "careerrun.js:18 constructor"},
{(const void*)w19561, "careerrun.js:114 function"},
{(const void*)w19841, "shopollie.js:151 handchain"},
{(const void*)w20076, "shophome.js:132 at"},
{(const void*)w20079, "shophome.js:134 function"},
{(const void*)w20270, "shopacts.js:169 function"},
{(const void*)w20489, "shop.js:12 wideOf2"},
{(const void*)w20552, "shop.js:83 hang"},
{(const void*)w20597, "shopview.js:13 loose2"},
{(const void*)f20711, "shopbig.js:57 f3"},
{(const void*)w20786, "firstplaces.js:55 hens"},
{(const void*)w20853, "firstplaces.js:162 function"},
{(const void*)f20916, "firstevening.js:140 wob"},
{(const void*)w20949, "firstevening.js:176 function"},
{(const void*)w20990, "tin.js:43 busy"},
{(const void*)w21015, "tin.js:86 function"},
{(const void*)w21160, "weekcard.js:107 function"},
{(const void*)w21243, "weekcard.js:160 function"},
{(const void*)w21296, "weekcard.js:193 function"},
{(const void*)f21340, "storyart.js:34 hand7"},
{(const void*)w21346, "storyart.js:38 drops"},
{(const void*)w21357, "storyart.js:55 function"},
{(const void*)w21384, "storyart.js:76 live"},
{(const void*)w21403, "storyart.js:90 live"},
{(const void*)w21486, "storyart.js:130 function"},
{(const void*)w21569, "storyart.js:177 live"},
{(const void*)w21668, "storyart.js:211 live"},
{(const void*)w21694, "storyart.js:221 function"},
{(const void*)w21738, "storyart.js:254 has"},
{(const void*)w21756, "storyview.js:33 put"},
{(const void*)w21821, "careerview.js:96 function"},
{(const void*)w21860, "careerview.js:147 function"},
{(const void*)w21898, "careerview.js:193 function"},
{(const void*)w21963, "careerview.js:254 here"},
{(const void*)w22000, "main.js:20 function"},
{(const void*)w22144, "main.js:290 reach7"},
{(const void*)w22164, "main.js:301 function"},
{(const void*)w22179, "main.js:306 function"},
{(const void*)w22250, "main.js:387 esc2"},
{(const void*)w22337, "main.js:452 function"},
{(const void*)w22348, "main.js:452 function"},
{(const void*)w22367, "main.js:472 function"},
{(const void*)w22389, "main.js:500 function"},
{(const void*)w22436, "main.js:537 function"},
{(const void*)w22488, "main.js:554 function"},
{(const void*)w22500, "main.js:557 back"},
{(const void*)w22524, "main.js:711 state"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
